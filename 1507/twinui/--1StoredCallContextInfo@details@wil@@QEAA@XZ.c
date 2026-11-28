/*
 * XREFs of ??1StoredCallContextInfo@details@wil@@QEAA@XZ @ 0x1801BC374
 * Callers:
 *     _wil::ActivityThreadWatcher::_ActivityThreadWatcher_::_1_::dtor$0 @ 0x1801629B0 (_wil--ActivityThreadWatcher--_ActivityThreadWatcher_--_1_--dtor$0.c)
 *     _wil::ActivityBase_0_0_5_::ActivityData::_ActivityData_::_1_::dtor$1 @ 0x180163EE7 (_wil--ActivityBase_0_0_5_--ActivityData--_ActivityData_--_1_--dtor$1.c)
 *     _wil::ActivityBase_1_70368744177664_5_::ActivityData::_ActivityData_::_1_::dtor$1 @ 0x180163FFE (_wil--ActivityBase_1_70368744177664_5_--ActivityData--_ActivityData_--_1_--dtor$1.c)
 *     __lambda_6e6de6877d08971766f2d1283feebc0c_::operator()_::_1_::dtor$3 @ 0x180165C56 (__lambda_6e6de6877d08971766f2d1283feebc0c_--operator()_--_1_--dtor$3.c)
 *     _wil::ActivityBase_1_70368744177664_5_::_ActivityBase_1_70368744177664_5__::_1_::dtor$5 @ 0x180165CFD (_wil--ActivityBase_1_70368744177664_5_--_ActivityBase_1_70368744177664_5__--_1_--dtor$5.c)
 *     _CCortanaExperienceManager::Hide_::_1_::dtor$5 @ 0x180165E91 (_CCortanaExperienceManager--Hide_--_1_--dtor$5.c)
 *     _CCortanaExperienceManager::Show_::_1_::dtor$6 @ 0x180165F2C (_CCortanaExperienceManager--Show_--_1_--dtor$6.c)
 *     _wil::ActivityBase_1_140737488355328_5_::ActivityData::_ActivityData_::_1_::dtor$1 @ 0x1801BDE87 (_wil--ActivityBase_1_140737488355328_5_--ActivityData--_ActivityData_--_1_--dtor$1.c)
 * Callees:
 *     free_0 @ 0x18013AC14 (free_0.c)
 */

void __fastcall wil::details::StoredCallContextInfo::~StoredCallContextInfo(void **this)
{
  if ( *((_BYTE *)this + 24) )
  {
    free_0(this[2]);
    *((_BYTE *)this + 24) = 0;
  }
  this[2] = 0LL;
}
