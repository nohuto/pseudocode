/*
 * XREFs of ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180013360
 * Callers:
 *     _wil::ActivityBase_1_70368744177664_5_::ActivityData::_ActivityData_::_1_::dtor$0 @ 0x180163FF2 (_wil--ActivityBase_1_70368744177664_5_--ActivityData--_ActivityData_--_1_--dtor$0.c)
 *     _wil::ActivityBase_1_70368744177664_5_::_ActivityBase_1_70368744177664_5__::_1_::dtor$4 @ 0x180165CF1 (_wil--ActivityBase_1_70368744177664_5_--_ActivityBase_1_70368744177664_5__--_1_--dtor$4.c)
 *     _CCortanaExperienceManager::Hide_::_1_::dtor$4 @ 0x180165E85 (_CCortanaExperienceManager--Hide_--_1_--dtor$4.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18024E554 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall _TlgActivityBase<wil::ActivityBase<1,70368744177664,5>::ActivityData,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<1,70368744177664,5>::ActivityData,70368744177664,5>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    result = _TlgWriteActivityAutoStop<70368744177664,5>(*(_QWORD *)(a1 + 40), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
  return result;
}
