//
// Generated file, do not edit! Created by opp_msgtool 6.4 from Task.msg.
//

// Disable warnings about unused variables, empty switch stmts, etc:
#ifdef _MSC_VER
#  pragma warning(disable:4101)
#  pragma warning(disable:4065)
#endif

#if defined(__clang__)
#  pragma clang diagnostic ignored "-Wshadow"
#  pragma clang diagnostic ignored "-Wconversion"
#  pragma clang diagnostic ignored "-Wunused-parameter"
#  pragma clang diagnostic ignored "-Wc++98-compat"
#  pragma clang diagnostic ignored "-Wunreachable-code-break"
#  pragma clang diagnostic ignored "-Wold-style-cast"
#elif defined(__GNUC__)
#  pragma GCC diagnostic ignored "-Wshadow"
#  pragma GCC diagnostic ignored "-Wconversion"
#  pragma GCC diagnostic ignored "-Wunused-parameter"
#  pragma GCC diagnostic ignored "-Wold-style-cast"
#  pragma GCC diagnostic ignored "-Wsuggest-attribute=noreturn"
#  pragma GCC diagnostic ignored "-Wfloat-conversion"
#endif

#include <iostream>
#include <sstream>
#include <memory>
#include <type_traits>
#include "Task_m.h"

namespace omnetpp {

// Template pack/unpack rules. They are declared *after* a1l type-specific pack functions for multiple reasons.
// They are in the omnetpp namespace, to allow them to be found by argument-dependent lookup via the cCommBuffer argument

// Packing/unpacking an std::vector
template<typename T, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::vector<T,A>& v)
{
    int n = v.size();
    doParsimPacking(buffer, n);
    for (int i = 0; i < n; i++)
        doParsimPacking(buffer, v[i]);
}

template<typename T, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::vector<T,A>& v)
{
    int n;
    doParsimUnpacking(buffer, n);
    v.resize(n);
    for (int i = 0; i < n; i++)
        doParsimUnpacking(buffer, v[i]);
}

// Packing/unpacking an std::list
template<typename T, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::list<T,A>& l)
{
    doParsimPacking(buffer, (int)l.size());
    for (typename std::list<T,A>::const_iterator it = l.begin(); it != l.end(); ++it)
        doParsimPacking(buffer, (T&)*it);
}

template<typename T, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::list<T,A>& l)
{
    int n;
    doParsimUnpacking(buffer, n);
    for (int i = 0; i < n; i++) {
        l.push_back(T());
        doParsimUnpacking(buffer, l.back());
    }
}

// Packing/unpacking an std::set
template<typename T, typename Tr, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::set<T,Tr,A>& s)
{
    doParsimPacking(buffer, (int)s.size());
    for (typename std::set<T,Tr,A>::const_iterator it = s.begin(); it != s.end(); ++it)
        doParsimPacking(buffer, *it);
}

template<typename T, typename Tr, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::set<T,Tr,A>& s)
{
    int n;
    doParsimUnpacking(buffer, n);
    for (int i = 0; i < n; i++) {
        T x;
        doParsimUnpacking(buffer, x);
        s.insert(x);
    }
}

// Packing/unpacking an std::map
template<typename K, typename V, typename Tr, typename A>
void doParsimPacking(omnetpp::cCommBuffer *buffer, const std::map<K,V,Tr,A>& m)
{
    doParsimPacking(buffer, (int)m.size());
    for (typename std::map<K,V,Tr,A>::const_iterator it = m.begin(); it != m.end(); ++it) {
        doParsimPacking(buffer, it->first);
        doParsimPacking(buffer, it->second);
    }
}

template<typename K, typename V, typename Tr, typename A>
void doParsimUnpacking(omnetpp::cCommBuffer *buffer, std::map<K,V,Tr,A>& m)
{
    int n;
    doParsimUnpacking(buffer, n);
    for (int i = 0; i < n; i++) {
        K k; V v;
        doParsimUnpacking(buffer, k);
        doParsimUnpacking(buffer, v);
        m[k] = v;
    }
}

// Default pack/unpack function for arrays
template<typename T>
void doParsimArrayPacking(omnetpp::cCommBuffer *b, const T *t, int n)
{
    for (int i = 0; i < n; i++)
        doParsimPacking(b, t[i]);
}

template<typename T>
void doParsimArrayUnpacking(omnetpp::cCommBuffer *b, T *t, int n)
{
    for (int i = 0; i < n; i++)
        doParsimUnpacking(b, t[i]);
}

// Default rule to prevent compiler from choosing base class' doParsimPacking() function
template<typename T>
void doParsimPacking(omnetpp::cCommBuffer *, const T& t)
{
    throw omnetpp::cRuntimeError("Parsim error: No doParsimPacking() function for type %s", omnetpp::opp_typename(typeid(t)));
}

template<typename T>
void doParsimUnpacking(omnetpp::cCommBuffer *, T& t)
{
    throw omnetpp::cRuntimeError("Parsim error: No doParsimUnpacking() function for type %s", omnetpp::opp_typename(typeid(t)));
}

}  // namespace omnetpp


template<typename T>
std::string toStringIfPrintable(const T& t) {
    if constexpr (omnetpp::internal::is_printable<T>::value) {
        std::ostringstream os;
        os << t;
        return os.str();
    }
    return omnetpp::cClassDescriptor::UNPRINTABLE;
}

template<typename T>
bool fromStringIfExtractable(T& t, const char *s) {
    if constexpr (omnetpp::internal::is_extractable<T>::value) {
        std::istringstream is(s);
        is >> t;
        return true;
    }
    return false;
}

Register_Class(Task)

Task::Task(const char *name, short kind) : ::omnetpp::cMessage(name, kind)
{
}

Task::Task(const Task& other) : ::omnetpp::cMessage(other)
{
    copy(other);
}

Task::~Task()
{
}

Task& Task::operator=(const Task& other)
{
    if (this == &other) return *this;
    ::omnetpp::cMessage::operator=(other);
    copy(other);
    return *this;
}

void Task::copy(const Task& other)
{
    this->taskId = other.taskId;
    this->ownerDeviceId = other.ownerDeviceId;
    this->targetServer = other.targetServer;
    this->cpuDemand = other.cpuDemand;
    this->deadline = other.deadline;
    this->sizeBytes = other.sizeBytes;
    this->releaseTime = other.releaseTime;
    this->finishTime = other.finishTime;
    this->isAck_ = other.isAck_;
}

void Task::parsimPack(omnetpp::cCommBuffer *b) const
{
    ::omnetpp::cMessage::parsimPack(b);
    doParsimPacking(b,this->taskId);
    doParsimPacking(b,this->ownerDeviceId);
    doParsimPacking(b,this->targetServer);
    doParsimPacking(b,this->cpuDemand);
    doParsimPacking(b,this->deadline);
    doParsimPacking(b,this->sizeBytes);
    doParsimPacking(b,this->releaseTime);
    doParsimPacking(b,this->finishTime);
    doParsimPacking(b,this->isAck_);
}

void Task::parsimUnpack(omnetpp::cCommBuffer *b)
{
    ::omnetpp::cMessage::parsimUnpack(b);
    doParsimUnpacking(b,this->taskId);
    doParsimUnpacking(b,this->ownerDeviceId);
    doParsimUnpacking(b,this->targetServer);
    doParsimUnpacking(b,this->cpuDemand);
    doParsimUnpacking(b,this->deadline);
    doParsimUnpacking(b,this->sizeBytes);
    doParsimUnpacking(b,this->releaseTime);
    doParsimUnpacking(b,this->finishTime);
    doParsimUnpacking(b,this->isAck_);
}

int Task::getTaskId() const
{
    return this->taskId;
}

void Task::setTaskId(int taskId)
{
    this->taskId = taskId;
}

int Task::getOwnerDeviceId() const
{
    return this->ownerDeviceId;
}

void Task::setOwnerDeviceId(int ownerDeviceId)
{
    this->ownerDeviceId = ownerDeviceId;
}

int Task::getTargetServer() const
{
    return this->targetServer;
}

void Task::setTargetServer(int targetServer)
{
    this->targetServer = targetServer;
}

double Task::getCpuDemand() const
{
    return this->cpuDemand;
}

void Task::setCpuDemand(double cpuDemand)
{
    this->cpuDemand = cpuDemand;
}

double Task::getDeadline() const
{
    return this->deadline;
}

void Task::setDeadline(double deadline)
{
    this->deadline = deadline;
}

int Task::getSizeBytes() const
{
    return this->sizeBytes;
}

void Task::setSizeBytes(int sizeBytes)
{
    this->sizeBytes = sizeBytes;
}

double Task::getReleaseTime() const
{
    return this->releaseTime;
}

void Task::setReleaseTime(double releaseTime)
{
    this->releaseTime = releaseTime;
}

double Task::getFinishTime() const
{
    return this->finishTime;
}

void Task::setFinishTime(double finishTime)
{
    this->finishTime = finishTime;
}

bool Task::isAck() const
{
    return this->isAck_;
}

void Task::setIsAck(bool isAck)
{
    this->isAck_ = isAck;
}

class TaskDescriptor : public omnetpp::cClassDescriptor
{
  private:
    mutable const char **propertyNames;
    enum FieldConstants {
        FIELD_taskId,
        FIELD_ownerDeviceId,
        FIELD_targetServer,
        FIELD_cpuDemand,
        FIELD_deadline,
        FIELD_sizeBytes,
        FIELD_releaseTime,
        FIELD_finishTime,
        FIELD_isAck,
    };
  public:
    TaskDescriptor();
    virtual ~TaskDescriptor();

    virtual bool doesSupport(omnetpp::cObject *obj) const override;
    virtual const char **getPropertyNames() const override;
    virtual const char *getProperty(const char *propertyName) const override;
    virtual std::string getValueAsString(omnetpp::any_ptr object) const override;
    virtual void setValueAsString(omnetpp::any_ptr object, const char *value) const override;
    virtual int getFieldCount() const override;
    virtual const char *getFieldName(int field) const override;
    virtual int findField(const char *fieldName) const override;
    virtual unsigned int getFieldTypeFlags(int field) const override;
    virtual const char *getFieldTypeString(int field) const override;
    virtual const char **getFieldPropertyNames(int field) const override;
    virtual const char *getFieldProperty(int field, const char *propertyName) const override;
    virtual int getFieldArraySize(omnetpp::any_ptr object, int field) const override;
    virtual void setFieldArraySize(omnetpp::any_ptr object, int field, int size) const override;

    virtual const char *getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const override;
    virtual std::string getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const override;
    virtual omnetpp::cValue getFieldValue(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const override;

    virtual const char *getFieldStructName(int field) const override;
    virtual omnetpp::any_ptr getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const override;
    virtual void setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const override;
};

Register_ClassDescriptor(TaskDescriptor)

TaskDescriptor::TaskDescriptor() : omnetpp::cClassDescriptor(omnetpp::opp_typename(typeid(Task)), "omnetpp::cMessage")
{
    propertyNames = nullptr;
}

TaskDescriptor::~TaskDescriptor()
{
    delete[] propertyNames;
}

bool TaskDescriptor::doesSupport(omnetpp::cObject *obj) const
{
    return dynamic_cast<Task *>(obj)!=nullptr;
}

const char **TaskDescriptor::getPropertyNames() const
{
    if (!propertyNames) {
        static const char *names[] = {  nullptr };
        omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
        const char **baseNames = base ? base->getPropertyNames() : nullptr;
        propertyNames = mergeLists(baseNames, names);
    }
    return propertyNames;
}

const char *TaskDescriptor::getProperty(const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? base->getProperty(propertyName) : nullptr;
}

std::string TaskDescriptor::getValueAsString(omnetpp::any_ptr object) const
{
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    return ((cObject*)pp)->str();
}

void TaskDescriptor::setValueAsString(omnetpp::any_ptr object, const char *value) const
{
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    if (!fromStringIfExtractable(*pp, value))
        cClassDescriptor::setValueAsString(object, value);
}

int TaskDescriptor::getFieldCount() const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    return base ? 9+base->getFieldCount() : 9;
}

unsigned int TaskDescriptor::getFieldTypeFlags(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeFlags(field);
        field -= base->getFieldCount();
    }
    static unsigned int fieldTypeFlags[] = {
        FD_ISEDITABLE,    // FIELD_taskId
        FD_ISEDITABLE,    // FIELD_ownerDeviceId
        FD_ISEDITABLE,    // FIELD_targetServer
        FD_ISEDITABLE,    // FIELD_cpuDemand
        FD_ISEDITABLE,    // FIELD_deadline
        FD_ISEDITABLE,    // FIELD_sizeBytes
        FD_ISEDITABLE,    // FIELD_releaseTime
        FD_ISEDITABLE,    // FIELD_finishTime
        FD_ISEDITABLE,    // FIELD_isAck
    };
    return (field >= 0 && field < 9) ? fieldTypeFlags[field] : 0;
}

const char *TaskDescriptor::getFieldName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldName(field);
        field -= base->getFieldCount();
    }
    static const char *fieldNames[] = {
        "taskId",
        "ownerDeviceId",
        "targetServer",
        "cpuDemand",
        "deadline",
        "sizeBytes",
        "releaseTime",
        "finishTime",
        "isAck",
    };
    return (field >= 0 && field < 9) ? fieldNames[field] : nullptr;
}

int TaskDescriptor::findField(const char *fieldName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    int baseIndex = base ? base->getFieldCount() : 0;
    if (strcmp(fieldName, "taskId") == 0) return baseIndex + 0;
    if (strcmp(fieldName, "ownerDeviceId") == 0) return baseIndex + 1;
    if (strcmp(fieldName, "targetServer") == 0) return baseIndex + 2;
    if (strcmp(fieldName, "cpuDemand") == 0) return baseIndex + 3;
    if (strcmp(fieldName, "deadline") == 0) return baseIndex + 4;
    if (strcmp(fieldName, "sizeBytes") == 0) return baseIndex + 5;
    if (strcmp(fieldName, "releaseTime") == 0) return baseIndex + 6;
    if (strcmp(fieldName, "finishTime") == 0) return baseIndex + 7;
    if (strcmp(fieldName, "isAck") == 0) return baseIndex + 8;
    return base ? base->findField(fieldName) : -1;
}

const char *TaskDescriptor::getFieldTypeString(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldTypeString(field);
        field -= base->getFieldCount();
    }
    static const char *fieldTypeStrings[] = {
        "int",    // FIELD_taskId
        "int",    // FIELD_ownerDeviceId
        "int",    // FIELD_targetServer
        "double",    // FIELD_cpuDemand
        "double",    // FIELD_deadline
        "int",    // FIELD_sizeBytes
        "double",    // FIELD_releaseTime
        "double",    // FIELD_finishTime
        "bool",    // FIELD_isAck
    };
    return (field >= 0 && field < 9) ? fieldTypeStrings[field] : nullptr;
}

const char **TaskDescriptor::getFieldPropertyNames(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldPropertyNames(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

const char *TaskDescriptor::getFieldProperty(int field, const char *propertyName) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldProperty(field, propertyName);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    }
}

int TaskDescriptor::getFieldArraySize(omnetpp::any_ptr object, int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldArraySize(object, field);
        field -= base->getFieldCount();
    }
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    switch (field) {
        default: return 0;
    }
}

void TaskDescriptor::setFieldArraySize(omnetpp::any_ptr object, int field, int size) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldArraySize(object, field, size);
            return;
        }
        field -= base->getFieldCount();
    }
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set array size of field %d of class 'Task'", field);
    }
}

const char *TaskDescriptor::getFieldDynamicTypeString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldDynamicTypeString(object,field,i);
        field -= base->getFieldCount();
    }
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    switch (field) {
        default: return nullptr;
    }
}

std::string TaskDescriptor::getFieldValueAsString(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValueAsString(object,field,i);
        field -= base->getFieldCount();
    }
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    switch (field) {
        case FIELD_taskId: return long2string(pp->getTaskId());
        case FIELD_ownerDeviceId: return long2string(pp->getOwnerDeviceId());
        case FIELD_targetServer: return long2string(pp->getTargetServer());
        case FIELD_cpuDemand: return double2string(pp->getCpuDemand());
        case FIELD_deadline: return double2string(pp->getDeadline());
        case FIELD_sizeBytes: return long2string(pp->getSizeBytes());
        case FIELD_releaseTime: return double2string(pp->getReleaseTime());
        case FIELD_finishTime: return double2string(pp->getFinishTime());
        case FIELD_isAck: return bool2string(pp->isAck());
        default: return "";
    }
}

void TaskDescriptor::setFieldValueAsString(omnetpp::any_ptr object, int field, int i, const char *value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValueAsString(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    switch (field) {
        case FIELD_taskId: pp->setTaskId(string2long(value)); break;
        case FIELD_ownerDeviceId: pp->setOwnerDeviceId(string2long(value)); break;
        case FIELD_targetServer: pp->setTargetServer(string2long(value)); break;
        case FIELD_cpuDemand: pp->setCpuDemand(string2double(value)); break;
        case FIELD_deadline: pp->setDeadline(string2double(value)); break;
        case FIELD_sizeBytes: pp->setSizeBytes(string2long(value)); break;
        case FIELD_releaseTime: pp->setReleaseTime(string2double(value)); break;
        case FIELD_finishTime: pp->setFinishTime(string2double(value)); break;
        case FIELD_isAck: pp->setIsAck(string2bool(value)); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Task'", field);
    }
}

omnetpp::cValue TaskDescriptor::getFieldValue(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldValue(object,field,i);
        field -= base->getFieldCount();
    }
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    switch (field) {
        case FIELD_taskId: return pp->getTaskId();
        case FIELD_ownerDeviceId: return pp->getOwnerDeviceId();
        case FIELD_targetServer: return pp->getTargetServer();
        case FIELD_cpuDemand: return pp->getCpuDemand();
        case FIELD_deadline: return pp->getDeadline();
        case FIELD_sizeBytes: return pp->getSizeBytes();
        case FIELD_releaseTime: return pp->getReleaseTime();
        case FIELD_finishTime: return pp->getFinishTime();
        case FIELD_isAck: return pp->isAck();
        default: throw omnetpp::cRuntimeError("Cannot return field %d of class 'Task' as cValue -- field index out of range?", field);
    }
}

void TaskDescriptor::setFieldValue(omnetpp::any_ptr object, int field, int i, const omnetpp::cValue& value) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldValue(object, field, i, value);
            return;
        }
        field -= base->getFieldCount();
    }
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    switch (field) {
        case FIELD_taskId: pp->setTaskId(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_ownerDeviceId: pp->setOwnerDeviceId(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_targetServer: pp->setTargetServer(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_cpuDemand: pp->setCpuDemand(value.doubleValue()); break;
        case FIELD_deadline: pp->setDeadline(value.doubleValue()); break;
        case FIELD_sizeBytes: pp->setSizeBytes(omnetpp::checked_int_cast<int>(value.intValue())); break;
        case FIELD_releaseTime: pp->setReleaseTime(value.doubleValue()); break;
        case FIELD_finishTime: pp->setFinishTime(value.doubleValue()); break;
        case FIELD_isAck: pp->setIsAck(value.boolValue()); break;
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Task'", field);
    }
}

const char *TaskDescriptor::getFieldStructName(int field) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructName(field);
        field -= base->getFieldCount();
    }
    switch (field) {
        default: return nullptr;
    };
}

omnetpp::any_ptr TaskDescriptor::getFieldStructValuePointer(omnetpp::any_ptr object, int field, int i) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount())
            return base->getFieldStructValuePointer(object, field, i);
        field -= base->getFieldCount();
    }
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    switch (field) {
        default: return omnetpp::any_ptr(nullptr);
    }
}

void TaskDescriptor::setFieldStructValuePointer(omnetpp::any_ptr object, int field, int i, omnetpp::any_ptr ptr) const
{
    omnetpp::cClassDescriptor *base = getBaseClassDescriptor();
    if (base) {
        if (field < base->getFieldCount()){
            base->setFieldStructValuePointer(object, field, i, ptr);
            return;
        }
        field -= base->getFieldCount();
    }
    Task *pp = omnetpp::fromAnyPtr<Task>(object); (void)pp;
    switch (field) {
        default: throw omnetpp::cRuntimeError("Cannot set field %d of class 'Task'", field);
    }
}

namespace omnetpp {

}  // namespace omnetpp

