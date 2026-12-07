/*
 * XREFs of ViIrqlLogCRStackTrace
 * Callers:
 *     ViIrqlKeEnterCriticalRegion_Exit
 *     ViIrqlKeLeaveCriticalRegion_Entry
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlCaptureStackBackTrace
 */

void ViIrqlLogCRStackTrace()
{
  char *v0; // rbx
  KIRQL v1; // al
  KIRQL v2; // si
  USHORT v3; // ax

  if ( VfKeCriticalRegionTraces )
  {
    v0 = (char *)VfKeCriticalRegionTraces
       + 80
       * (_InterlockedIncrement(&VfKeCriticalRegionTracesIndex) & (unsigned int)(VfKeCriticalRegionTracesLength - 1));
    v1 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v0 + 8);
    *((_DWORD *)v0 + 18) = 1;
    *(_QWORD *)v0 = KeGetCurrentThread();
    v2 = v1;
    v3 = RtlCaptureStackBackTrace(2u, 7u, (PVOID *)v0 + 1, 0LL);
    if ( v3 < 7u )
    {
      *(_QWORD *)&v0[8 * v3 + 8] = 0LL;
    }
    *((_DWORD *)v0 + 18) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)v0 + 8, v2);
  }
}
