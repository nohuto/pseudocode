/*
 * XREFs of ??1StoredCallContextInfo@details@wil@@QEAA@XZ @ 0x1800884A8
 * Callers:
 *     _wil::ActivityBase_1_70368744177664_5_::ActivityData::_ActivityData_::_1_::dtor$1 @ 0x180087E3C (_wil--ActivityBase_1_70368744177664_5_--ActivityData--_ActivityData_--_1_--dtor$1.c)
 *     _wil::ActivityBase_1_35184372088832_5_::ActivityData::_ActivityData_::_1_::dtor$1 @ 0x1800B7DC0 (_wil--ActivityBase_1_35184372088832_5_--ActivityData--_ActivityData_--_1_--dtor$1.c)
 *     _wil::ActivityBase_1_140737488355328_5_::ActivityData::_ActivityData_::_1_::dtor$1 @ 0x1801BC3DC (_wil--ActivityBase_1_140737488355328_5_--ActivityData--_ActivityData_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::StoredCallContextInfo::~StoredCallContextInfo(void **this)
{
  if ( *((_BYTE *)this + 24) )
  {
    free(this[2]);
    *((_BYTE *)this + 24) = 0;
  }
  this[2] = 0LL;
}
