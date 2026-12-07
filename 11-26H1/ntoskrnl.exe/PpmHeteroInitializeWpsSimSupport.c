/*
 * XREFs of PpmHeteroInitializeWpsSimSupport
 * Callers:
 *     PoInitHeteroDetection
 * Callees:
 *     <none>
 */

__int64 PpmHeteroInitializeWpsSimSupport()
{
  __int64 result; // rax

  PpmHeteroHgsUpdateWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PpmHeteroHgsUpdateWorker;
  PpmHeteroHgsUpdateWorkItem.Parameter = 0LL;
  PpmHeteroHgsEnabled = PpmWpsSimulationOverride & 1;
  PpmHeteroRegisterWpsUpdates = (__int64)PpmHeteroRegisterWpsUpdatesSim;
  PpmHeteroHgsUpdateWorkItem.List.Flink = 0LL;
  PpmHeteroHgsDynamicUpdateEnabled = (PpmWpsSimulationOverride & 8) != 0;
  PpmHeteroHgsVendor = 15;
  LODWORD(PpmHeteroWorkloadClasses) = ((unsigned __int64)PpmWpsSimulationOverride >> 52) & 0xF;
  if ( (((unsigned __int64)PpmWpsSimulationOverride >> 52) & 8) != 0 )
  {
    LODWORD(PpmHeteroWorkloadClasses) = 8;
  }
  result = 0LL;
  PpmHeteroHgsThreadEnabled = 1;
  PpmHeteroHgsCapabilityBits = HIBYTE(PpmWpsSimulationOverride) & 0xF;
  return result;
}
