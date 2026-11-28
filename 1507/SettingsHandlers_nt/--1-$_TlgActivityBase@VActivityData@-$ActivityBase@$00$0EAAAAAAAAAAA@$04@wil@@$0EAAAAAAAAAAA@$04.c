/*
 * XREFs of ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x180087D8C
 * Callers:
 *     _wil::ActivityBase_1_70368744177664_5_::ActivityData::_ActivityData_::_1_::dtor$0 @ 0x180087E30 (_wil--ActivityBase_1_70368744177664_5_--ActivityData--_ActivityData_--_1_--dtor$0.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800860FC (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<1,70368744177664,5>::ActivityData,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<1,70368744177664,5>::ActivityData,70368744177664,5>(
        __int64 a1)
{
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    _TlgWriteActivityAutoStop<70368744177664,5>(*(const struct _TlgProvider_t **)(a1 + 40));
  }
  *(_DWORD *)a1 = 3;
}
