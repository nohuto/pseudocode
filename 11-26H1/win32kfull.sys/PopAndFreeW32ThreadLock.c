/*
 * XREFs of PopAndFreeW32ThreadLock
 * Callers:
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagQMSG@@$0A@$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagWINDOWSTATION@@$1?UserDereferenceObject@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@X$0A@$00$00$00@@AEAAX_N0@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 *     ?xxxbEnumerateRegistryFonts@@YAHKIPEBG0@Z
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDeferredDesktopRotation@@YA_KXZ
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     ?xxxImmLoadLayout@@YAPEAUtagIMEINFOEX@@PEAUHKL__@@@Z
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendLastFrameTouchUp@@YAXPEAUtagINJECTED_CONTACT@@PEAUDEVICEINFO@@IK@Z
 *     ?xxxSystemBroadcastMessage@@YAXI_K_JIPEATtagBROADCASTMSG@@HI@Z
 *     ?xxxWrapSendNotifyMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     EditionFreeIMEKeyboardLayouts
 *     EditionHandleAndPostKeyEvent
 *     NtUserSwitchDesktop
 *     RemoteDisableScreen
 *     RemoteRedrawScreen
 *     xxxAddShadow
 *     xxxBroadcastMessageEx
 *     xxxChangeClipboardChain
 *     xxxCloseClipboard
 *     xxxDDETrackWindowDying
 *     xxxDoPaint
 *     xxxDragObject
 *     xxxDrawMenuBarUnderlines
 *     xxxEmptyClipboard
 *     xxxGetDeviceChangeInfo
 *     xxxHardErrorControl
 *     xxxMessageEvent
 *     xxxProcessEventMessage
 *     xxxPSMGetTextExtent
 *     xxxQueryInformationThread
 *     xxxSendMessageBSM
 *     xxxSendMinRectMessages
 *     xxxSendNotifyMessage
 *     xxxSetClipboardViewer
 *     xxxSnapWindow
 *     xxxSwitchDesktop
 *     xxxSwitchDesktopWithFade
 *     xxxTrackMouseMove
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall PopAndFreeW32ThreadLock(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  __int64 result; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  result = *(_QWORD *)a1;
  *(_QWORD *)(v4 + 376) = *(_QWORD *)a1;
  if ( *(_QWORD *)(a1 + 8) )
  {
    return (*(__int64 (**)(void))(a1 + 16))();
  }
  return result;
}
