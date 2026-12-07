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
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  ULONG_PTR v16; // rdx
  _DWORD *v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 UserSessionState; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r9
  __int64 v51; // rax
  unsigned __int64 v52; // r8
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v55; // [rsp+50h] [rbp-38h]

  *(_DWORD *)(*(_QWORD *)(a1 + 464) + 556LL) &= ~0x800u;
  if ( !a2 )
  {
    v51 = *(_QWORD *)(a1 + 464);
    if ( *(_QWORD *)(v51 + 144) )
    {
      *(_DWORD *)(v51 + 556) |= 0x800u;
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
    v10 = *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20056);
    if ( *(_QWORD *)(a1 + 464) == v10 )
    {
      v55 = -1LL;
      *(_OWORD *)BugCheckParameter2 = 0LL;
      v13 = PtiCurrent();
      v16 = *((_QWORD *)a2 + 2);
      if ( (struct tagTHREADINFO *)v16 != v13 )
      {
        Win32RawLockedW32Thread::ManualLock(BugCheckParameter2, v16);
      }
      xxxSetForegroundThreadWithWindowHint(*((struct tagTHREADINFO **)a2 + 2), a2, v14, v15);
      if ( v55 != -1 )
      {
        PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v9);
      }
    }
    v17 = *(_DWORD **)(W32GetUserSessionState(v10, v9, v11, v12) + 20056);
    if ( (*(_DWORD **)(a1 + 464) == v17 || (unsigned __int8)IsKeyboardDelegationTarget(a1))
      && a2 == *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 136LL) )
    {
      v17 = (_DWORD *)*(unsigned int *)(W32GetUserSessionState(v17, v5, v18, v19) + 68152);
      if ( (char)v17 >= 0 )
      {
        xxxApplyGlobalInputSettings();
      }
    }
    if ( v4 )
    {
      if ( *(_QWORD *)(a1 + 464) == *(_QWORD *)(W32GetUserSessionState(v17, v5, v18, v19) + 20056) )
      {
        zzzInputFocusLostWindowEvent(v4, 2LL, v20, v21);
      }
      else if ( (unsigned __int8)IsKeyboardDelegationTarget(v4[2])
             && *(_QWORD *)(*((_QWORD *)a2 + 2) + 464LL) != *(_QWORD *)(v4[2] + 464) )
      {
        zzzDelegateInputFocusLostWindowEvent(v4, 0x10u);
      }
      xxxSendMessage(v4, 8LL, *(_QWORD *)a2, 0LL);
      v17 = *(_DWORD **)(W32GetUserSessionState(v23, v22, v24, v25) + 21040);
      if ( (*v17 & 4) != 0 )
      {
        xxxFocusSetInputContext((struct tagWND *)v4, 0LL, 0LL, v19);
      }
    }
    if ( a2 == *(struct tagWND **)(*(_QWORD *)(a1 + 464) + 136LL) )
    {
      if ( (**(_DWORD **)(W32GetUserSessionState(v17, v5, v18, v19) + 21040) & 4) != 0 )
      {
        xxxFocusSetInputContext(a2, 1LL, 0LL, v26);
      }
      xxxWindowEvent(0x8005u, (__int64 *)a2, 0xFFFFFFFC, 0, 0);
      if ( (*(_DWORD *)(*((_QWORD *)a2 + 2) + 1360LL) & 0x40000) != 0
        && (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 1) != 0 )
      {
        v52 = 0LL;
        if ( v4 )
        {
          v52 = *v4;
        }
        xxxSendNotifyMessage(a2, 7u, v52, 0LL, 1);
      }
      else
      {
        v27 = 0LL;
        if ( v4 )
        {
          v27 = *v4;
        }
        xxxSendMessage(a2, 7LL, v27, 0LL);
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v29, v28, v30, v31) + 20056)
        && (v38 = *(_QWORD *)(W32GetUserSessionState(v33, v32, v34, v35) + 20056), *(struct tagWND **)(v38 + 136) == a2) )
      {
        UserSessionState = W32GetUserSessionState(v38, v37, v39, v40);
        zzzInputFocusReceivedWindowEventImpl(
          *(__int64 **)(*(_QWORD *)(UserSessionState + 20056) + 136LL),
          2LL,
          v42,
          v43);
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
    if ( *(_QWORD *)(a1 + 464) == *(_QWORD *)(W32GetUserSessionState(v6, v5, v7, v8) + 20056) )
    {
      zzzInputFocusLostWindowEvent(v4, 3LL, v44, v45);
    }
    else if ( (unsigned __int8)IsKeyboardDelegationTarget(v4[2]) )
    {
      zzzDelegateInputFocusLostWindowEvent(v4, 0x10u);
    }
    xxxWindowEvent(0x8005u, 0LL, 0xFFFFFFFC, 0, 0);
    xxxSendMessage(v4, 8LL, 0LL, 0LL);
    v5 = *(_DWORD **)(W32GetUserSessionState(v47, v46, v48, v49) + 21040);
    if ( (*v5 & 4) != 0 )
    {
      xxxFocusSetInputContext((struct tagWND *)v4, 0LL, 0LL, v50);
    }
  }
  return Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v5);
}
