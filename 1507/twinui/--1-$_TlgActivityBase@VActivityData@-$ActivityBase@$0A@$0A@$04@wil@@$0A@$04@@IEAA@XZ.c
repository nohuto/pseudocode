/*
 * XREFs of ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@$0A@$04@@IEAA@XZ @ 0x18005F040
 * Callers:
 *     _wil::ActivityBase_0_0_5_::ActivityData::_ActivityData_::_1_::dtor$0 @ 0x180163EDB (_wil--ActivityBase_0_0_5_--ActivityData--_ActivityData_--_1_--dtor$0.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180257AA8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall _TlgActivityBase<wil::ActivityBase<0,0,5>::ActivityData,0,5>::~_TlgActivityBase<wil::ActivityBase<0,0,5>::ActivityData,0,5>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    result = _TlgWriteActivityAutoStop<0,5>(*(_QWORD *)(a1 + 40), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
  return result;
}
