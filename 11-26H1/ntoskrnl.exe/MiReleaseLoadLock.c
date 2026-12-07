/*
 * XREFs of MiReleaseLoadLock
 * Callers:
 *     MmReleaseLoadLock
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall MiReleaseLoadLock(__int64 a1, int a2)
{
  bool v3; // zf

  --*(_WORD *)(a1 + 486);
  if ( a2 || *(_QWORD *)&stru_140E2D510.SavedApcStateFill[40] == a1 )
  {
    if ( !--*(_DWORD *)&stru_140E2D510.SchedulerApc.Type )
    {
      *(_QWORD *)&stru_140E2D510.SavedApcStateFill[40] = 0LL;
    }
  }
  else
  {
    --*(_DWORD *)(a1 + 1456);
  }
  ExReleaseResourceLite(&PsLoadedModuleResource);
  v3 = (*(_WORD *)(a1 + 486))++ == 0xFFFF;
  if ( v3 && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return KeLeaveCriticalRegionThread(a1);
}
