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
  __int64 v2; // r8
  __int64 v3; // r9
  struct tagQ *KeyboardDelegationTargetQ; // rdi
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rbx
  __int64 ProcessWindowStation; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( (GetDelegationFlags() & 1) != 0 )
  {
    KeyboardDelegationTargetQ = (struct tagQ *)GetKeyboardDelegationTargetQ();
  }
  else
  {
    KeyboardDelegationTargetQ = *(struct tagQ **)(W32GetUserSessionState(v1, v0, v2, v3) + 20056);
  }
  if ( KeyboardDelegationTargetQ )
  {
    v5 = *((_QWORD *)KeyboardDelegationTargetQ + 17);
    if ( v5 )
    {
      v6 = *(_QWORD *)(v5 + 16);
      if ( v6 )
      {
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 520), 0, 0) & 1) == 0
          && *(_QWORD *)(v6 + 816) )
        {
          v9 = PtiCurrent();
          if ( (struct tagTHREADINFO *)v6 == v9 )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v8, v7, v10, v11) + 15248) )
            {
              v17 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 15248);
              if ( v17 != *((_QWORD *)v9 + 59) )
              {
                UserSessionState = W32GetUserSessionState(v17, v16, v18, v19);
                Win32HM_LockIntoThread<0>((__int64)v9, *(_QWORD *)(UserSessionState + 15248), BugCheckParameter3);
                v25 = *(_QWORD *)(W32GetUserSessionState(v22, v21, v23, v24) + 15248);
                ProcessWindowStation = GetProcessWindowStation(0LL);
                xxxInternalActivateKeyboardLayout(ProcessWindowStation, v25, 0LL, 0LL);
                Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3);
              }
            }
          }
          else
          {
            PostEventMessageEx((struct tagTHREADINFO *)v6, KeyboardDelegationTargetQ, 18LL, 0LL, 0, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
}
