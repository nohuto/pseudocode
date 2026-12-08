/*
 * XREFs of xxxSetWindowPos
 * Callers:
 *     ?CheckOnTop@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxEnableNonClientDpiScaling@@YA_NPEAUtagWND@@@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxNextWindow@@YAXPEAUtagQ@@K@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSendDpiChangedMessageToChildWindow@@YAHPEAUHWND__@@H@Z
 *     ?xxxSendDpiChangedMessageToTopLevelWindow@@YAHPEAUtagWND@@PEAUtagRECT@@@Z
 *     ?xxxSendGDIScaledDpiChangedMessage@@YAHPEAUHWND__@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxShowWindowViaSetWindowPos@@YAXPEAUtagWND@@I@Z
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 *     ?xxxUpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 *     NtUserMoveWindow
 *     NtUserRaiseLowerShellWindow
 *     NtUserRedrawFrame
 *     NtUserRedrawFrameAndHook
 *     NtUserSetWindowPos
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     xxxActivateEnabledPopup
 *     xxxAddShadow
 *     xxxCreateDesktopEx
 *     xxxDrawMenuBar
 *     xxxMenuWindowProc
 *     xxxMetricsRecalc
 *     xxxMNOpenHierarchy
 *     xxxMNUpdateShownMenu
 *     xxxSetInternalWindowPos
 *     xxxSetMenu
 *     xxxSetScrollBar
 *     xxxSetWindowPlacement
 *     xxxSetWindowStyle
 *     xxxShowScrollBar
 *     xxxSwitchDesktop
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 *     xxxUpdateShadowZorder
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline
 *     xxxSetWindowPosAndBand
 */

_BOOL8 __fastcall xxxSetWindowPos(struct tagWND *a1, __int64 a2, int a3, int a4, int a5, int a6, int a7)
{
  bool v11; // di
  int v12; // eax
  BOOL v13; // ebp
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  struct tagWND *CompositeAppFrameWindow; // rax
  struct tagWND *v18; // rsi
  int v19; // edi
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-28h] BYREF

  v11 = !a2 && (unsigned int)CoreWindowProp::IsComponent(a1, 0LL) && (a7 & 0xFFFFFFEF) == 3;
  v12 = a7 | 0x60400;
  if ( !v11 )
  {
    v12 = a7;
  }
  v13 = xxxSetWindowPosAndBand(a1, a2, a3, a4, a5, a6, v12);
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v13 )
    {
      if ( v11 && *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) == *(_QWORD *)(W32GetUserSessionState(v15, v14) + 20056) )
      {
        CompositeAppFrameWindow = CoreWindowProp::GetCompositeAppFrameWindow(a1, v16);
        v18 = CompositeAppFrameWindow;
        if ( CompositeAppFrameWindow )
        {
          v19 = 394259;
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
            BugCheckParameter3,
            (__int64)CompositeAppFrameWindow);
          if ( (*(_BYTE *)(*((_QWORD *)v18 + 5) + 24LL) & 8) == 0 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 8) == 0 )
          {
            v19 = 2491411;
          }
          xxxSetWindowPosAndBand(v18, (__int64)a1, 0, 0, 0, 0, v19);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
        }
      }
    }
  }
  return v13;
}
