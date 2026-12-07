/*
 * XREFs of ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     ?_ShowWindowAsync@@YAHPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@H_K@Z
 *     ?AsyncWindowPos@@YAXPEAUtagSMWP@@@Z
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?PositionWindowAsyncOld@ShellWindowPos@@YA?AW4PositionWindowAsyncResult@1@PEAUtagWND@@PEAUHWND__@@AEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K@Z
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?PostAsyncWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEBUWindowAction@1@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 *     ?PostMessagesForRecalcDisabledWindows@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@@Z
 *     ?PostRecalcMessages@CRecalcProp@@AEAAXPEAUtagWND@@PEBVCMonitorTopology@@1@Z
 *     ?SignalRecalcWork@CRecalcProp@@QEAAXW4SignalReason@DesktopRecalc@@@Z
 *     ?UserDisableImeForThread@@YAXPEAUtagTHREADINFO@@_N@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMouseActivate@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@PEBUtagQMSG@@H@Z
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     _ScheduleDispatchNotification
 *     EditionHandleAndPostKeyEvent
 *     EditionPostAccessibilitySettingChangedEvent
 *     EditionPostInputEvent
 *     EditionPostRitSound
 *     EditionPostThreadInputEvent
 *     EditionPostUpdateKeyStateEvent
 *     NtUserBroadcastThemeChangeEvent
 *     NtUserGetWindowTrackInfoAsync
 *     NtUserRegisterBSDRWindow
 *     NtUserSendEventMessage
 *     QueueShutdownData
 *     xxxBroadcastMessageEx
 *     xxxMinimizeHungWindow
 *     xxxProcessEventMessage
 *     xxxProcessNotifyWinEvent
 *     xxxTrackMouseMove
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@@@QEAA@AEAUtagObjLock@@0@Z
 *     ??1?$ObjectLock@UtagObjLock@@U1@@?$DomainExclusive@$$V@?$DomainShared@VDLT_THREADINFO@@VDLT_QUEUE@@@@QEAA@XZ
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?vAdjustDelegatePriority@@YAXPEAUtagTHREADINFO@@@Z
 *     __security_check_cookie
 *     ProcessSuspendedEventMessage
 *     PtiKbdFromQ
 *     SetWakeBit
 */

__int64 __fastcall PostEventMessageEx(
        struct tagTHREADINFO *a1,
        struct tagQ *a2,
        __int64 a3,
        struct tagWND *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7,
        ULONG *a8)
{
  unsigned int v8; // ebx
  ULONG v10; // r12d
  struct tagTHREADINFO *v12; // rdi
  char *v13; // rax
  __int64 v14; // r9
  _DWORD *v15; // rbp
  unsigned int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 UserSessionState; // rax
  char Base[80]; // [rsp+70h] [rbp-98h] BYREF

  v8 = 0;
  v10 = a3;
  v12 = a1;
  if ( a1 )
  {
    v13 = (char *)a1 + 424;
  }
  else
  {
    v13 = (char *)(W32GetUserSessionState(0LL, a2, a3, a4) + 43624);
  }
  DomainShared<DLT_THREADINFO,DLT_QUEUE>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock>::ObjectLock<tagObjLock,tagObjLock>(
    Base,
    (__int64)v13,
    (struct tagQ *)((char *)a2 + 16));
  if ( !v12
    || (_InterlockedCompareExchange((volatile signed __int32 *)v12 + 130, 0, 0) & 1) == 0
    && ((vAdjustDelegatePriority(v12), !(unsigned __int8)tagPROCESSINFO::SyncAndTestFreeze(*((_QWORD *)v12 + 57)))
     || (unsigned int)ProcessSuspendedEventMessage((__int64)v12, v10, (HWND *)a4, a5, a6, a7)) )
  {
    v15 = AllocQEntryEx((__int64)a2 + 40, 0LL, 1LL, v14);
    if ( v15 )
    {
      if ( a4 )
      {
        v16 = *(_DWORD *)(*((_QWORD *)a4 + 5) + 288LL);
      }
      else
      {
        v16 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)a2) + 456) + 268LL);
      }
      StoreQMessage((ULONG64)v15, a4, a5, a6, a7, 0, 0LL, v10, 0LL, 0, a8, v16, 0LL, 0LL);
      *((_QWORD *)v15 + 13) = v12;
      if ( v10 == 20 )
      {
        UserSessionState = W32GetUserSessionState(v18, v17, v19, v20);
        CTouchProcessor::ReferenceMsgDataExternal(*(_QWORD *)(UserSessionState + 3248), a7, 3LL, (__int64)v15);
      }
      if ( !v12 )
      {
        SetWakeBit(*((_QWORD *)a2 + 14), 8256LL, v19, v20);
        v12 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 15);
      }
      SetWakeBit((__int64)v12, 8256LL, v19, v20);
      v8 = 1;
    }
  }
  DomainShared<DLT_THREADINFO,DLT_QUEUE>::DomainExclusive<>::ObjectLock<tagObjLock,tagObjLock>::~ObjectLock<tagObjLock,tagObjLock>((__int64)Base);
  return v8;
}
