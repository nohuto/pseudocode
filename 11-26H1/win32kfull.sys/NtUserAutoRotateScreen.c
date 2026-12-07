/*
 * XREFs of NtUserAutoRotateScreen
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserAutoRotateScreen(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagTHREADINFO *v11; // rax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 UserSessionState; // rax

  UserSessionSwitchEnterCrit();
  if ( (unsigned int)DispBrokerGetCurrentMode() == 3 )
  {
    if ( !(unsigned int)UserUnsafeIsCurrentProcessDwm(v3, v2, v4) )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v6 = *(_QWORD *)(W32GetUserGdiSessionState(v3) + 40);
    if ( PsGetCurrentProcess(v8, v7, v9, v10) != v6 )
    {
      goto LABEL_3;
    }
  }
  v11 = PtiCurrent();
  if ( (unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v11 + 57), 16LL) )
  {
    UserSessionState = W32GetUserSessionState(v13, v12, v14);
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(UserSessionState + 67200) + 56LL))(
           *(_QWORD *)(UserSessionState + 67200),
           a1);
    goto LABEL_7;
  }
LABEL_3:
  v5 = -1;
  UserSetLastError(5);
LABEL_7:
  LeaveCrit();
  return v5;
}
