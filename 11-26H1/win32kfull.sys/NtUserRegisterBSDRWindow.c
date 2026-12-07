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
  __int64 v8; // r8
  HANDLE v10; // rbx
  __int64 v11; // rdx
  struct tagQ **v12; // rcx
  __int64 v13; // r8
  _QWORD v14[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = a2;
  v4 = 0LL;
  v5 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( !a1 || (v5 = ValidateHwnd(a1)) != 0 )
  {
    v10 = *(HANDLE *)(W32GetUserSessionState(v7, v6, v8) + 64680);
    if ( PsGetCurrentProcessId() == v10
      || !*(_QWORD *)(W32GetUserSessionState((_DWORD)v12, v11, v13) + 64680) && (unsigned __int8)HasTcbPrivilege() )
    {
      if ( v5 )
      {
        v14[1] = v5;
        v14[0] = W32GetUserSessionState((_DWORD)v12, v11, v13) + 64616;
        HMAssignmentLock((__int64)v14, 0LL);
      }
      if ( (_DWORD)v2 )
      {
        v12 = *(struct tagQ ***)(W32GetUserSessionState((_DWORD)v12, v11, v13) + 70408);
        if ( v12 )
        {
          PostEventMessageEx((struct tagTHREADINFO *)v12, v12[58], 19LL, 0LL, 0x329u, v2, 0xFFFFFFFFLL, 0LL);
        }
      }
      v4 = 1LL;
    }
    else
    {
      UserSetLastError(5);
    }
    UserSessionSwitchLeaveCrit(v12, v11);
    return v4;
  }
  else
  {
    UserSessionSwitchLeaveCrit(v7, v6);
    return 0LL;
  }
}
