/*
 * XREFs of PiDmObjectManagerAcquireExclusiveLock
 * Callers:
 *     PiDmAddCacheReferenceForObject
 *     PiDmListAddObjectWorker
 *     PiDmListRemoveObjectWorker
 *     PiDmRemoveCacheReferenceForObject
 *     PopDripsWatchdogCallbackWorker
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogStartWatchdog
 *     PopDripsWatchdogStopWatchdog
 *     PopPowerAggregatorEngageModernStandby
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN __fastcall PiDmObjectManagerAcquireExclusiveLock(_ERESOURCE *a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceExclusiveLite(a1, 1u);
}
