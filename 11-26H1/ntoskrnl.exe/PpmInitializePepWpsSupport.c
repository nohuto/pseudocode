/*
 * XREFs of PpmInitializePepWpsSupport
 * Callers:
 *     <none>
 * Callees:
 *     KeInitializeDpc
 *     PopExecuteOnTargetProcessors
 *     PpmAcquireLock
 *     PpmReinitializeHeteroEngine
 */

__int64 __fastcall PpmInitializePepWpsSupport(char a1, char a2)
{
  if ( !a1 )
  {
    return 3221225659LL;
  }
  PpmHeteroHgsEnabled = a1;
  PpmHeteroRegisterWpsUpdates = (__int64)PpmHeteroRegisterWpsUpdatesPep;
  PpmHeteroHgsThreadEnabled = 1;
  PpmHeteroHgsCapabilityBits = 2;
  PpmHeteroHgsVendor = 3;
  PpmHeteroHgsDynamicUpdateEnabled = 1;
  PpmHeteroWpsParkingUpdateReasonEnabled = 1;
  PpmHeteroHgsParkingHintEnabled = 1;
  if ( a2 )
  {
    PpmHeteroHgsContainmentState |= 0x10u;
  }
  LODWORD(PpmHeteroWorkloadClasses) = 1;
  KeInitializeDpc(&PpmHeteroHgsUpdateDpc, (PKDEFERRED_ROUTINE)PpmHeteroHgsUpdateDpcRoutine, 0LL);
  PpmHeteroHgsUpdateDpc.Importance = 3;
  PpmHeteroHgsUpdateWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PpmHeteroHgsUpdateWorker;
  PpmHeteroHgsUpdateWorkItem.Parameter = 0LL;
  PpmHeteroHgsUpdateWorkItem.List.Flink = 0LL;
  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  PopExecuteOnTargetProcessors((__int64)&PpmCheckRegistered, (__int64)PpmWpsPepProcessorInit, 0LL, 0LL);
  PpmReinitializeHeteroEngine(1, 1, 0);
  return 0LL;
}
