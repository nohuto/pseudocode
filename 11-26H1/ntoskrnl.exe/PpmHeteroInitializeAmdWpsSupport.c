/*
 * XREFs of PpmHeteroInitializeAmdWpsSupport
 * Callers:
 *     PoInitHeteroDetection
 * Callees:
 *     PoGetWorkloadClassCount
 */

__int64 PpmHeteroInitializeAmdWpsSupport()
{
  int v1; // r9d
  int v6; // r8d
  char v7; // di

  _RAX = 2147483686LL;
  v1 = 0;
  __asm { cpuid }
  v6 = _RAX;
  if ( !(_WORD)_RBX )
  {
    return 3221225659LL;
  }
  v7 = 1;
  while ( BYTE1(_RCX) != 1 )
  {
    ++v1;
    _RAX = 2147483686LL;
    __asm { cpuid }
    v6 = _RAX;
    if ( !(_WORD)_RBX )
    {
      return 3221225659LL;
    }
  }
  if ( (v6 & 0x40000000) == 0 )
  {
    return 3221225659LL;
  }
  _RAX = 2147483681LL;
  __asm { cpuid }
  if ( (_RAX & 0x400000) == 0 )
  {
    return 3221225659LL;
  }
  PpmHeteroHgsCapabilityBits = 2;
  PpmHeteroRegisterWpsUpdates = (__int64)PpmHeteroRegisterWpsUpdatesAmd;
  PpmHeteroHgsDynamicUpdateEnabled = 0;
  PpmHeteroHgsUpdateDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)PpmHeteroHgsUpdateDpcRoutine;
  PpmHeteroHgsUpdateWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PpmHeteroHgsUpdateWorker;
  PpmHeteroHgsDynamicUpdateReasonEnabled = 0;
  PpmHeteroHgsParkingHintEnabled = 0;
  PpmHeteroWpsParkingUpdateReasonEnabled = 0;
  PpmHeteroHgsEnabled = 1;
  PpmHeteroHgsVendor = 1;
  PpmHeteroHgsUpdateDpc.TargetInfoAsUlong = 787;
  PpmHeteroHgsUpdateDpc.DeferredContext = 0LL;
  PpmHeteroHgsUpdateDpc.DpcData = 0LL;
  PpmHeteroHgsUpdateDpc.ProcessorHistory = 0LL;
  PpmHeteroHgsUpdateWorkItem.Parameter = 0LL;
  PpmHeteroHgsUpdateWorkItem.List.Flink = 0LL;
  if ( PoGetWorkloadClassCount((int *)&PpmHeteroWorkloadClasses) )
  {
    KiHgsPlusEnabled = 1;
  }
  else
  {
    LODWORD(PpmHeteroWorkloadClasses) = 1;
    v7 = 0;
  }
  PpmHeteroHgsThreadEnabled = v7;
  return 0LL;
}
