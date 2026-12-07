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

void __fastcall xxxCapture(struct tagTHREADINFO *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  const struct tagQ **v4; // r14
  __int64 *v6; // rdi
  __int64 *v7; // rsi
  __int64 v8; // rcx
  int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  const struct tagQ *v13; // r14
  __int64 v14; // rbx
  __int64 *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r15d
  __int64 v23; // rbp
  struct tagQ *v24; // rbx
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-38h] BYREF

  v4 = (const struct tagQ **)((char *)a1 + 464);
  v6 = (__int64 *)a2;
  v7 = 0LL;
  v8 = 2LL;
  if ( (_DWORD)a3 == 6 )
  {
    BugCheckParameter3[1] = (ULONG_PTR)a2;
    BugCheckParameter3[0] = W32GetUserSessionState(2LL, a2, a3, a4) + 17272;
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    InputTraceLogging::Mouse::SetCapture(*v4, (struct tagWND *)v6, 1u);
    v8 = 2LL;
    v9 = 2;
  }
  else
  {
    v9 = a3;
    if ( !(_DWORD)a3 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(2LL, a2, a3, a4) + 17272) )
      {
        v11 = *(_QWORD *)(W32GetUserSessionState(v10, a2, a3, a4) + 17272);
        if ( a1 == *(struct tagTHREADINFO **)(v11 + 16) )
        {
          UserSessionState = W32GetUserSessionState(v11, a2, a3, a4);
          HMAssignmentUnlock(UserSessionState + 17272);
          InputTraceLogging::Mouse::SetCapture(*v4, 0LL, 1u);
        }
      }
      v8 = 2LL;
    }
  }
  v13 = *v4;
  if ( v13 )
  {
    v14 = *((_QWORD *)a1 + 61);
    if ( (*(_DWORD *)(v14 + 48) & 0xC0) != 0 && *(_DWORD *)(v14 + 200) == 1 )
    {
      if ( (v15 = *(__int64 **)(v14 + 192), v15 == v6) && v9 != 2
        || v15 == *((__int64 **)v13 + 16) && *((_DWORD *)v13 + 43) != 2 )
      {
        LOBYTE(BugCheckParameter3[0]) = 0;
        BugCheckParameter3[1] = 0LL;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)BugCheckParameter3, (__int64)a2, a3, a4);
        xxxCancelMouseMoveTracking(*(_DWORD *)(v14 + 48), *(HWND *)(v14 + 192), *(_DWORD *)(v14 + 200), 192);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)BugCheckParameter3);
      }
    }
    v16 = LockCaptureWindow(v13, (struct tagWND *)v6, a3, a4);
    *((_DWORD *)v13 + 43) = v9;
    v7 = (__int64 *)v16;
    if ( v6 )
    {
      if ( IsMiPEnabledForThread(v6[2]) && !IsMiPEnabledForWindow((__int64)v6) )
      {
        a2 = *(struct tagWND **)(a4 + 1536);
        if ( a2 )
        {
          v8 = *(unsigned int *)a2;
          if ( (v8 & 4) == 0 )
          {
            a3 = 2LL;
            if ( (v8 & 2) == 0 && (v8 & 0x10) == 0 && (v8 & 1) != 0 )
            {
              if ( (v8 & 0x20) != 0 || (*((_DWORD *)a2 + 9) & 0x1F0) != 0 )
              {
                v8 = (unsigned int)v8 | 4;
              }
              else
              {
                v8 = (unsigned int)v8 | 2;
              }
              *(_DWORD *)a2 = v8;
              **(_DWORD **)(a4 + 1536) &= ~0x10u;
            }
          }
        }
      }
    }
  }
  v17 = W32GetUserSessionState(v8, a2, a3, a4);
  ++*(_DWORD *)(v17 + 71872);
  v22 = 3;
  if ( v6 )
  {
    if ( !v7 )
    {
LABEL_43:
      if ( !*(_DWORD *)(W32GetUserSessionState(v19, v18, v20, v21) + 71872) )
      {
        v22 = 1;
      }
      xxxWindowEvent(8u, v6, 0, 0, v22);
      goto LABEL_46;
    }
  }
  else
  {
    if ( !v7 )
    {
LABEL_54:
      zzzEndDeferWinEventNotify();
      return;
    }
    v23 = v7[2];
    if ( _bittest64((const signed __int64 *)(v23 + 680), 0x3Cu) )
    {
      v24 = *(struct tagQ **)(v23 + 464);
      if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        SetSystemPendingMouseMoveData((__int64)v24);
        *((_DWORD *)v24 + 139) |= 0x20u;
      }
      else
      {
        *((_DWORD *)v24 + 139) |= 0x20u;
        if ( (unsigned int)Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline() )
        {
          SetSystemPendingMouseMoveData((__int64)v24);
        }
        else
        {
          SetSystemInputSource((__int64)v24 + 580);
        }
      }
      WakeSomeone(v24, (struct tagTHREADINFO *)v23, 512LL, 0LL);
    }
    GenerateMouseMove(0LL);
  }
  v25 = W32GetUserSessionState(v19, v18, v20, v21);
  v26 = 3;
  if ( !*(_DWORD *)(v25 + 71872) )
  {
    v26 = 1;
  }
  xxxWindowEvent(9u, v7, 0, 0, v26);
  if ( v6 )
  {
    goto LABEL_43;
  }
LABEL_46:
  if ( !v7 || *(__int16 *)(v7[5] + 42) < 0 )
  {
    goto LABEL_54;
  }
  if ( *((_QWORD *)a1 + 80) && v6 )
  {
    *((_DWORD *)v13 + 139) |= 0x100000u;
  }
  Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v7);
  zzzEndDeferWinEventNotify();
  xxxSendMessageCallback((struct tagWND *)v7, 0x215u, 0LL, 0, 0, 0, 1);
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v27);
  v28 = *((_QWORD *)a1 + 58);
  if ( !v28 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 374);
  }
  *(_DWORD *)(v28 + 556) &= ~0x100000u;
}
