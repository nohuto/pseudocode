/*
 * XREFs of ??1?$_TlgActivityBase@VActivityData@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@$0IAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1801BDEB0
 * Callers:
 *     _CCortanaExperienceManager::Show_::_1_::dtor$5 @ 0x180165F20 (_CCortanaExperienceManager--Show_--_1_--dtor$5.c)
 *     _wil::ActivityBase_1_140737488355328_5_::ActivityData::_ActivityData_::_1_::dtor$0 @ 0x1801BDE7B (_wil--ActivityBase_1_140737488355328_5_--ActivityData--_ActivityData_--_1_--dtor$0.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18024E5C0 (--$_TlgWriteActivityAutoStop@$0IAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

__int64 __fastcall _TlgActivityBase<wil::ActivityBase<1,140737488355328,5>::ActivityData,140737488355328,5>::~_TlgActivityBase<wil::ActivityBase<1,140737488355328,5>::ActivityData,140737488355328,5>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    result = _TlgWriteActivityAutoStop<140737488355328,5>(*(_QWORD *)(a1 + 40), a1 + 8);
  }
  *(_DWORD *)a1 = 3;
  return result;
}
