/*
 * XREFs of ?RegisterForApplicationStateChanges@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?CreateModalExperienceAsync_Dispatched@InputAppLifecycleController@KeyboardHosting@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterForApplicationStateChanges@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::InputAppLifecycleController::RegisterForApplicationStateChanges(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rdi
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rsi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 384) )
  {
    if ( !*(_QWORD *)(a1 + 400) )
    {
      v4 = -2147418113;
      v5 = 1092LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
    if ( !a2[2] )
    {
      v4 = -2147024809;
      v5 = 1093LL;
      goto LABEL_4;
    }
    v7 = a1 + 408;
    if ( *(_DWORD *)(a1 + 408) )
    {
      v8 = KeyboardHosting::InputAppLifecycleController::UnregisterForApplicationStateChanges((KeyboardHosting::InputAppLifecycleController *)a1);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1098LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
          (const char *)(unsigned int)v8);
      }
    }
    if ( v2[3] > 7uLL )
    {
      v2 = (_QWORD *)*v2;
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64, __int64))(**(_QWORD **)(a1 + 400) + 24LL))(
           *(_QWORD *)(a1 + 400),
           v2,
           15LL,
           (a1 + 8) & -(__int64)(a1 != 0),
           v7);
    if ( v4 < 0 )
    {
      v5 = 1105LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
