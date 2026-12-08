/*
 * XREFs of _anonymous_namespace_::xxxSendFocusMessages
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?ManualLock@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     xxxSendMessage
 *     xxxSendNotifyMessage
 *     xxxWindowEvent
 *     zzzDelegateInputFocusLostWindowEvent
 *     zzzDelegateInputFocusReceivedWindowEvent
 *     zzzInputFocusLostWindowEvent
 */

__int64 __fastcall anonymous_namespace_::xxxSendFocusMessages(__int64 a1, struct tagWND *a2)
{
  __int64 *v4; // rbx
  _DWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  ULONG_PTR v10; // rdx
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 UserSessionState; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // r8
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v29; // [rsp+50h] [rbp-38h]

  *(_DWORD *)(*(_QWORD *)(a1 + 464) + 556LL) &= ~0x800u;
  if ( !a2 )
  {
    v25 = *(_QWORD *)(a1 + 464);
    if ( *(_QWORD *)(v25 + 144) )
    {
      *(_DWORD *)(v25 + 556) |= 0x800u;
    }
  }
  v4 = *(__int64 **)(*(_QWORD *)(a1 + 464) + 136LL);
  Win32HM_LockIntoThread<1>(a1, (__int64)v4, (__int64 *)BugCheckParameter3);
  if ( a2
    && *(_QWORD *)(a1 + 464) != *(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL)
    && *(char *)(*((_QWORD *)a2 + 5) + 19LL) >= 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 250);
  }
  tagQ::LockFocusWnd(*(_QWORD *)(a1 + 464), (__int64)a2, 1LL);
  if ( a2 )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20056);
    if ( *(_QWORD *)(a1 + 464) == v8 )
    {
      v29 = -1LL;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      v9 = PtiCurrent();
      v10 = *((_QWORD *)a2 + 2);
      if ( (struct tagTHREADINFO *)v10 != v9 )
      {
        Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, v10);
      }
      xxxSetForegroundThreadWithWindowHint(*((struct tagTHREADINFO **)a2 + 2), a2);
      if ( v29 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v7);
      }
    }
    v11 = *(_DWORD **)(W32GetUserSessionState(v8, v7) + 20056);
    if ( (*(_DWORD **)(a1 + 464) == v11 || (unsigned __int8)IsKeyboardDelegationTarget(a1))
      && a2 == *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 136LL) )
    {
      v11 = (_DWORD *)*(unsigned int *)(W32GetUserSessionState(v11, v5) + 68152);
      if ( (char)v11 >= 0 )
      {
        xxxApplyGlobalInputSettings();
      }
    }
    if ( v4 )
    {
      if ( *(_QWORD *)(a1 + 464) == *(_QWORD *)(W32GetUserSessionState(v11, v5) + 20056) )
      {
        zzzInputFocusLostWindowEvent(v4, 2LL);
      }
      else if ( (unsigned __int8)IsKeyboardDelegationTarget(v4[2])
             && *(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL) != *(_QWORD *)(v4[2] + 464) )
      {
        zzzDelegateInputFocusLostWindowEvent(v4, 16);
      }
      xxxSendMessage((_SLIST_HEADER **)v4, 8LL, *(_QWORD *)a2, 0LL);
      v11 = *(_DWORD **)(W32GetUserSessionState(v13, v12) + 21040);
      if ( (*v11 & 4) != 0 )
      {
        xxxFocusSetInputContext((struct tagWND *)v4, 0LL, 0);
      }
    }
    if ( a2 == *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 136LL) )
    {
      if ( (**(_DWORD **)(W32GetUserSessionState(v11, v5) + 21040) & 4) != 0 )
      {
        xxxFocusSetInputContext(a2, 1LL, 0);
      }
      xxxWindowEvent(0x8005u, (__int64 *)a2, -4, 0, 0);
      if ( (*(_DWORD *)(*((_QWORD *)a2 + 2) + 1360LL) & 0x40000) != 0
        && (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) != 0 )
      {
        v26 = 0LL;
        if ( v4 )
        {
          v26 = *v4;
        }
        xxxSendNotifyMessage(a2, 7u, v26, 0LL, 1);
      }
      else
      {
        v14 = 0LL;
        if ( v4 )
        {
          v14 = *v4;
        }
        xxxSendMessage((_SLIST_HEADER **)a2, 7LL, v14, 0LL);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v16, v15) + 20056)
        && (v21 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 20056), *(struct tagWND **)(v21 + 136) == a2) )
      {
        UserSessionState = W32GetUserSessionState(v21, v20);
        zzzInputFocusReceivedWindowEventImpl(*(__int64 **)(*(_QWORD *)(UserSessionState + 20056) + 136LL), 2LL);
      }
      else if ( (unsigned __int8)IsKeyboardDelegationTarget(a1)
             && a2 == *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 136LL) )
      {
        zzzDelegateInputFocusReceivedWindowEvent(0xFu);
      }
    }
  }
  else if ( v4 )
  {
    if ( *(_QWORD *)(a1 + 464) == *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20056) )
    {
      zzzInputFocusLostWindowEvent(v4, 3LL);
    }
    else if ( (unsigned __int8)IsKeyboardDelegationTarget(v4[2]) )
    {
      zzzDelegateInputFocusLostWindowEvent(v4, 16);
    }
    xxxWindowEvent(0x8005u, 0LL, -4, 0, 0);
    xxxSendMessage((_SLIST_HEADER **)v4, 8LL, 0LL, 0LL);
    v5 = *(_DWORD **)(W32GetUserSessionState(v24, v23) + 21040);
    if ( (*v5 & 4) != 0 )
    {
      xxxFocusSetInputContext((struct tagWND *)v4, 0LL, 0);
    }
  }
  return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v5);
}
