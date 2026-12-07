/*
 * XREFs of IsCurrentSessionServiceSession
 * Callers:
 *     ??0CForegroundLaunch@@QEAA@XZ
 *     ?Initialize@ForegroundLaunch@@YAJXZ
 *     ?StartScreenSaver@@YAXH@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     EditionAllowProcessLaunchForegroundPolicy
 *     RawInputThread
 *     ReadCursorSuppressionConfig
 *     SetTimerCoalescingTolerance
 *     xxxDesktopThread
 * Callees:
 *     W32GetCurrentWin32kSessionId
 */

_BOOL8 IsCurrentSessionServiceSession()
{
  int CurrentWin32kSessionId; // ebx

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  return CurrentWin32kSessionId == RtlGetCurrentServiceSessionId();
}
