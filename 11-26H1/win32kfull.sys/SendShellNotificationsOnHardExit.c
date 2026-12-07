/*
 * XREFs of ?SendShellNotificationsOnHardExit@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?MarkActionForMoveSizeShellNotifications@@YAXPEAUMOVESIZEDATA@@PEAVCWindowAction@AdvancedWindowPos@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     __security_check_cookie
 */

void __fastcall SendShellNotificationsOnHardExit(struct MOVESIZEDATA *a1)
{
  _BYTE v2[184]; // [rsp+20h] [rbp-F8h] BYREF
  _BYTE v3[40]; // [rsp+D8h] [rbp-40h] BYREF

  AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v2, 0);
  MarkActionForMoveSizeShellNotifications(a1, (struct AdvancedWindowPos::CWindowAction *)v2);
  AdvancedWindowPos::xxxApplyWindowAction(*((_QWORD *)a1 + 2), (__int64)v2, 10);
  CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v3);
}
