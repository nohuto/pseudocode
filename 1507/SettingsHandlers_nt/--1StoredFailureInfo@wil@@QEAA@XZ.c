/*
 * XREFs of ??1StoredFailureInfo@wil@@QEAA@XZ @ 0x18001E4F4
 * Callers:
 *     _wil::ActivityBase_1_70368744177664_5_::ActivityData::_ActivityData_::_1_::dtor$2 @ 0x180087E4C (_wil--ActivityBase_1_70368744177664_5_--ActivityData--_ActivityData_--_1_--dtor$2.c)
 *     _wil::ActivityBase_1_35184372088832_5_::ActivityData::_ActivityData_::_1_::dtor$2 @ 0x1800B7DD0 (_wil--ActivityBase_1_35184372088832_5_--ActivityData--_ActivityData_--_1_--dtor$2.c)
 *     _wil::ActivityBase_1_140737488355328_5_::ActivityData::_ActivityData_::_1_::dtor$2 @ 0x1801BC3EC (_wil--ActivityBase_1_140737488355328_5_--ActivityData--_ActivityData_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::StoredFailureInfo::~StoredFailureInfo(wil::StoredFailureInfo *this)
{
  wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 144));
}
