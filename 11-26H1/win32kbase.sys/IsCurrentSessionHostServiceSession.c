/*
 * XREFs of IsCurrentSessionHostServiceSession
 * Callers:
 *     ?InitializeInputGlobals@@YAJXZ
 *     ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     InitializeWin32KSyscallFilter
 *     UserIsCurrentSessionHostServiceSession
 *     Win32kBaseDriverEntry
 * Callees:
 *     IsHostServiceSession
 *     W32GetCurrentWin32kSessionId
 */

_BOOL8 IsCurrentSessionHostServiceSession()
{
  int CurrentWin32kSessionId; // eax

  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  return IsHostServiceSession(CurrentWin32kSessionId);
}
