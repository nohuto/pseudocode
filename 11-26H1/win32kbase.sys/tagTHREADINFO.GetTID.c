/*
 * XREFs of ?GetTID@tagTHREADINFO@@QEBAKXZ
 * Callers:
 *     ?ClearForegroundActivate@tagTHREADINFO@@QEAAXW4AllowForegroundActivateReason@@@Z
 *     ?ClearPriorityFloor@tagTHREADINFO@@QEAAXW4tagThreadPriorityFloor@@@Z
 *     ?ComputeAndTestForegroundActivate@tagTHREADINFO@@QEAA_NXZ
 *     ?SetForegroundActivate@tagTHREADINFO@@QEAAXW4AllowForegroundActivateReason@@@Z
 *     GetKeyboardInputThreadId
 *     IsKeyboardDelegationTarget
 * Callees:
 *     <none>
 */

HANDLE __fastcall tagTHREADINFO::GetTID(PETHREAD *this)
{
  return PsGetThreadId(*this);
}
