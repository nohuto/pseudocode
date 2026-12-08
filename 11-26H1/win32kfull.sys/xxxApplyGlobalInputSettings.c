/*
 * XREFs of ?xxxApplyGlobalInputSettings@@YAXH@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     EditionKeyboardInputDelegationChanged
 *     xxxProcessEventMessage
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetProcessWindowStation
 */

void __fastcall xxxApplyGlobalInputSettings()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  struct tagQ *KeyboardDelegationTargetQ; // rdi
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 ProcessWindowStation; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( (GetDelegationFlags() & 1) != 0 )
  {
    KeyboardDelegationTargetQ = (struct tagQ *)GetKeyboardDelegationTargetQ();
  }
  else
  {
    KeyboardDelegationTargetQ = *(struct tagQ **)(W32GetUserSessionState(v1, v0) + 20056);
  }
  if ( KeyboardDelegationTargetQ )
  {
    v3 = *((_QWORD *)KeyboardDelegationTargetQ + 17);
    if ( v3 )
    {
      v4 = *(_QWORD *)(v3 + 16);
      if ( v4 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 520), 0, 0) & 1) == 0
          && *(_QWORD *)(v4 + 816) )
        {
          v7 = PtiCurrent();
          if ( (struct tagTHREADINFO *)v4 == v7 )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 15248) )
            {
              v11 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 15248);
              if ( v11 != *((_QWORD *)v7 + 59) )
              {
                UserSessionState = W32GetUserSessionState(v11, v10);
                Win32HM_LockIntoThread<0>((__int64)v7, *(_QWORD *)(UserSessionState + 15248), BugCheckParameter3);
                v15 = *(_QWORD *)(W32GetUserSessionState(v14, v13) + 15248);
                ProcessWindowStation = GetProcessWindowStation(0LL);
                xxxInternalActivateKeyboardLayout(ProcessWindowStation, v15, 0LL, 0LL);
                Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
              }
            }
          }
          else
          {
            PostEventMessageEx((struct tagTHREADINFO *)v4, KeyboardDelegationTargetQ, 0x12u, 0LL, 0, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
}
