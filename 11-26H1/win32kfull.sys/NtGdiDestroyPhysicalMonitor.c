/*
 * XREFs of NtGdiDestroyPhysicalMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyPhysicalMonitor@CMonitorAPI@@QEAAJPEAX@Z
 */

__int64 __fastcall NtGdiDestroyPhysicalMonitor(void *a1)
{
  __int64 SessionState; // rax

  SessionState = W32GetSessionState(a1);
  return CMonitorAPI::DestroyPhysicalMonitor(*(CMonitorAPI **)(*(_QWORD *)(SessionState + 96) + 128LL), a1);
}
