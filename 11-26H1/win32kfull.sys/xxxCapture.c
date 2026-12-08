/*
 * XREFs of ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxCancelTrackingForThread
 *     xxxHelpLoop
 *     xxxMNSetCapture
 *     xxxReleaseCapture
 *     xxxSBTrackInit
 *     xxxSetCapture
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SetCapture@Mouse@InputTraceLogging@@SAXPEBUtagQ@@PEAUtagWND@@_N@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsMiPEnabledForThread
 *     IsMiPEnabledForWindow
 *     LockCaptureWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxCancelMouseMoveTracking
 *     xxxSendMessageCallback
 *     xxxWindowEvent
 */

void __fastcall xxxCapture(struct tagTHREADINFO *a1, struct tagWND *a2, int a3)
{
  const struct tagQ **v3; // r14
  __int64 *v5; // rdi
  __int64 *v6; // rsi
  __int64 v7; // rcx
  int v8; // ebp
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  const struct tagQ *v12; // r14
  __int64 v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // r15d
  __int64 v21; // rbp
  struct tagQ *v22; // rbx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  v3 = (const struct tagQ **)((char *)a1 + 464);
  v5 = (__int64 *)a2;
  v6 = 0LL;
  v7 = 2LL;
  if ( a3 == 6 )
  {
    BugCheckParameter3[1] = (ULONG_PTR)a2;
    BugCheckParameter3[0] = W32GetUserSessionState(2LL, a2) + 17272;
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    InputTraceLogging::Mouse::SetCapture(*v3, (struct tagWND *)v5, 1u);
    v7 = 2LL;
    v8 = 2;
  }
  else
  {
    v8 = a3;
    if ( !a3 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(2LL, a2) + 17272) )
      {
        v10 = *(_QWORD *)(W32GetUserSessionState(v9, a2) + 17272);
        if ( a1 == *(struct tagTHREADINFO **)(v10 + 16) )
        {
          UserSessionState = W32GetUserSessionState(v10, a2);
          HMAssignmentUnlock(UserSessionState + 17272);
          InputTraceLogging::Mouse::SetCapture(*v3, 0LL, 1u);
        }
      }
      v7 = 2LL;
    }
  }
  v12 = *v3;
  if ( v12 )
  {
    v13 = *((_QWORD *)a1 + 61);
    if ( (*(_DWORD *)(v13 + 48) & 0xC0) != 0 && *(_DWORD *)(v13 + 200) == 1 )
    {
      if ( (v14 = *(__int64 **)(v13 + 192), v14 == v5) && v8 != 2
        || v14 == *((__int64 **)v12 + 16) && *((_DWORD *)v12 + 43) != 2 )
      {
        LOBYTE(BugCheckParameter3[0]) = 0;
        BugCheckParameter3[1] = 0LL;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)BugCheckParameter3, (__int64)a2);
        xxxCancelMouseMoveTracking(*(_DWORD *)(v13 + 48), *(HWND *)(v13 + 192), *(_DWORD *)(v13 + 200), 192);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
      }
    }
    v15 = LockCaptureWindow(v12, (struct tagWND *)v5);
    *((_DWORD *)v12 + 43) = v8;
    v6 = (__int64 *)v15;
    if ( v5 )
    {
      if ( IsMiPEnabledForThread(v5[2]) && !IsMiPEnabledForWindow((__int64)v5) )
      {
        a2 = *(struct tagWND **)(v16 + 1536);
        if ( a2 )
        {
          v7 = *(unsigned int *)a2;
          if ( (v7 & 4) == 0 && (v7 & 2) == 0 && (v7 & 0x10) == 0 && (v7 & 1) != 0 )
          {
            if ( (v7 & 0x20) != 0 || (*((_DWORD *)a2 + 9) & 0x1F0) != 0 )
            {
              v7 = (unsigned int)v7 | 4;
            }
            else
            {
              v7 = (unsigned int)v7 | 2;
            }
            *(_DWORD *)a2 = v7;
            **(_DWORD **)(v16 + 1536) &= ~0x10u;
          }
        }
      }
    }
  }
  v17 = W32GetUserSessionState(v7, a2);
  ++*(_DWORD *)(v17 + 71872);
  v20 = 3;
  if ( v5 )
  {
    if ( !v6 )
    {
LABEL_43:
      if ( !*(_DWORD *)(W32GetUserSessionState(v19, v18) + 71872) )
      {
        v20 = 1;
      }
      xxxWindowEvent(8u, v5, 0, 0, v20);
      goto LABEL_46;
    }
  }
  else
  {
    if ( !v6 )
    {
LABEL_56:
      zzzEndDeferWinEventNotify();
      return;
    }
    v21 = v6[2];
    if ( _bittest64((const signed __int64 *)(v21 + 680), 0x3Cu) )
    {
      v22 = *(struct tagQ **)(v21 + 464);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        SetSystemPendingMouseMoveData((__int64)v22);
        *((_DWORD *)v22 + 139) |= 0x20u;
      }
      else
      {
        *((_DWORD *)v22 + 139) |= 0x20u;
        if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
        {
          SetSystemPendingMouseMoveData((__int64)v22);
        }
        else
        {
          SetSystemInputSource((__int64)v22 + 580);
        }
      }
      WakeSomeone(v22, (struct tagTHREADINFO *)v21, 0x200u, 0LL);
    }
    GenerateMouseMove(0LL);
  }
  v23 = W32GetUserSessionState(v19, v18);
  v24 = 3;
  if ( !*(_DWORD *)(v23 + 71872) )
  {
    v24 = 1;
  }
  xxxWindowEvent(9u, v6, 0, 0, v24);
  if ( v5 )
  {
    goto LABEL_43;
  }
LABEL_46:
  if ( !v6 || *(__int16 *)(v6[5] + 42) < 0 )
  {
    goto LABEL_56;
  }
  if ( *((_QWORD *)a1 + 80) && v5 )
  {
    *((_DWORD *)v12 + 139) |= 0x100000u;
  }
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v6);
  zzzEndDeferWinEventNotify();
  v25 = 0LL;
  if ( v5 )
  {
    v25 = *v5;
  }
  xxxSendMessageCallback((struct tagTHREADINFO **)v6, 0x215uLL, 0LL, v25, 0LL, 0LL, 0, 0, 1);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v26);
  v27 = *((_QWORD *)a1 + 58);
  if ( !v27 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 374);
  }
  *(_DWORD *)(v27 + 556) &= ~0x100000u;
}
