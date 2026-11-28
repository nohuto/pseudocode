/*
 * XREFs of ?JobManagerpLock@@YAKXZ @ 0x140030E80
 * Callers:
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140030388 (-JobManagerUninitialize@@YAXXZ.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003056C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140030CEC (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x140065C40 (-JobManagerCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

ULONG JobManagerpLock(void)
{
  NTSTATUS v0; // eax

  v0 = RtlEnterCriticalSection(&JobManagerLock);
  return RtlNtStatusToDosError(v0);
}
