/*
 * XREFs of NtUserRegisterBSDRWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterBSDRWindow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rbp
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  HANDLE v9; // rbx
  __int64 v10; // rdx
  struct tagQ **v11; // rcx
  _QWORD v12[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = a2;
  v4 = 0LL;
  v5 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( !a1 || (v5 = ValidateHwnd(a1)) != 0 )
  {
    v9 = *(HANDLE *)(W32GetUserSessionState(v7, v6) + 64680);
    if ( PsGetCurrentProcessId() == v9
      || !*(_QWORD *)(W32GetUserSessionState(v11, v10) + 64680) && (unsigned __int8)HasTcbPrivilege() )
    {
      if ( v5 )
      {
        v12[1] = v5;
        v12[0] = W32GetUserSessionState(v11, v10) + 64616;
        HMAssignmentLock((__int64)v12, 0LL);
      }
      if ( (_DWORD)v2 )
      {
        v11 = *(struct tagQ ***)(W32GetUserSessionState(v11, v10) + 70408);
        if ( v11 )
        {
          PostEventMessageEx((struct tagTHREADINFO *)v11, v11[58], 0x13u, 0LL, 0x329u, v2, 0xFFFFFFFFLL, 0LL);
        }
      }
      v4 = 1LL;
    }
    else
    {
      UserSetLastError(5);
    }
    UserSessionSwitchLeaveCrit(v11, v10);
    return v4;
  }
  else
  {
    UserSessionSwitchLeaveCrit(v7, v6);
    return 0LL;
  }
}
