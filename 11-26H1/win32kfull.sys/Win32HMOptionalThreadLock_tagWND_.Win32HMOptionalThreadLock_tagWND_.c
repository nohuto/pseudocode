/*
 * XREFs of ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     ?xxxImeWindowPosChanged@@YAXPEAUtagSMWP@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     NtUserCreateWindowEx
 *     NtUserDrawCaptionTemp
 *     NtUserGetMenuItemRect
 *     NtUserPaintMonitor
 *     NtUserRedrawWindow
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  *a1 = *(_QWORD *)(a2 + 448);
  *(_QWORD *)(a2 + 448) = a1;
  a1[1] = a3;
  if ( a3 )
  {
    HMLockObject(a3);
  }
  return a1;
}
