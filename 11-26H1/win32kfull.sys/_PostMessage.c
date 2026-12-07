/*
 * XREFs of _PostMessage
 * Callers:
 *     ?_PostEdgyInertia@Edgy@@YAXPEAUHWND__@@W4tagEDGY_LOCATION@@K@Z
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?AbnormalDDEPost@@YAKPEAUtagDDECONV@@K@Z
 *     ?DismissTooltips@TooltipDismiss@@YAXXZ
 *     ?EnsureGreTrailsTimer@CursorApiRouter@@AEBAXXZ
 *     ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxDrawClipboard@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     ?xxxImmProcessKey@@YAKPEAUtagQ@@PEAUtagWND@@I_K_J@Z
 *     ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxUpdateWindow2@@YAXPEAUtagWND@@K@Z
 *     _anonymous_namespace_::SeverWindowManagementConnectionToShell
 *     _PostMessageCheckIL
 *     _SetMagnificationInputTransform
 *     EditionPostInertiaMessage
 *     MagpClearDesktopMonitorInputTransforms
 *     MagpSetInputTransformList
 *     NtUserEndMenu
 *     PostDeviceNotification
 *     PostIAMShellHookMessageEx
 *     PostPointerEventMessage
 *     PowerOffGdi
 *     PsW32ScreenSaver_Show
 *     SetMouseTrails
 *     TrackMouseEvent
 *     TryDetachShellFrame
 *     xxxCancelMouseMoveTracking
 *     xxxCancelTrackingForThread
 *     xxxDDETrackSendHook
 *     xxxDDETrackWindowDying
 *     xxxFreeDdeConv
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNLoop
 *     xxxRealDefWindowProc
 *     xxxSysCommand
 * Callees:
 *     _PostMessageExtended
 */

__int64 __fastcall PostMessage(struct tagWND *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  struct tagQMSG *v5; // rdi

  v4 = 0;
  v5 = PostMessageExtended(a1, a2, a3, a4, 0LL);
  if ( !MmIsKernelAddress(v5) )
  {
    return (unsigned int)v5;
  }
  LOBYTE(v4) = v5 != 0LL;
  return v4;
}
