/*
 * XREFs of AllocCodePageHashTable @ 0x18002AED0
 * Callers:
 *     GetCPHashNode @ 0x18001B750 (GetCPHashNode.c)
 *     IsCPHashNodeLoaded @ 0x18002A820 (IsCPHashNodeLoaded.c)
 * Callees:
 *     <none>
 */

PVOID AllocCodePageHashTable()
{
  PVOID Heap; // rbx

  Heap = 0LL;
  if ( !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    Heap = TblPtrs;
    if ( !TblPtrs )
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x628uLL);
      TblPtrs = Heap;
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return Heap;
}
