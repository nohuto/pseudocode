/*
 * XREFs of ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxDeferredDesktopRotation@@YA_KXZ
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     ?xxxForceUpdateProcessDpiAwarenessContext@@YAXPEAUtagWND@@K@Z
 *     NtUserGetClipboardData
 *     NtUserSwitchDesktop
 *     RemoteDisableScreen
 *     RemoteRedrawScreen
 *     xxxChangeClipboardChain
 *     xxxCloseClipboard
 *     xxxHardErrorControl
 *     xxxProcessEventMessage
 *     xxxSendMinRectMessages
 *     xxxSetClipboardViewer
 *     xxxSwitchDesktop
 *     zzzSetDesktop
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(_QWORD *a1, void *a2)
{
  struct tagTHREADINFO *v4; // rax

  v4 = PtiCurrent();
  *a1 = *((_QWORD *)v4 + 47);
  *((_QWORD *)v4 + 47) = a1;
  a1[2] = UserDereferenceObject;
  a1[1] = a2;
  if ( a2 )
  {
    ObfReferenceObject(a2);
  }
  return a1;
}
