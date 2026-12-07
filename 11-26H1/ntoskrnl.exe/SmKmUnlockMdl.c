/*
 * XREFs of SmKmUnlockMdl
 * Callers:
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     SmKmStoreHelperCommandCleanup
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     KeSetEvent
 *     MiUnlockStoreLockedPages
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     SmFpFree
 *     SmpFpReleaseResource
 */

__int64 __fastcall SmKmUnlockMdl(PMDL MemoryDescriptorList, __int64 SpinLock, __int64 a3)
{
  PVOID MappedSystemVa; // rsi
  struct _MDL *Next; // r9

  if ( (MemoryDescriptorList->MdlFlags & 1) != 0 )
  {
    MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    if ( SpinLock
      && *(_QWORD *)(SpinLock + 112) == a3
      && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)SpinLock, 5, (__int64)MemoryDescriptorList->MappedSystemVa) )
    {
      MmUnmapReservedMapping(MappedSystemVa, 'mRms', MemoryDescriptorList);
      if ( !*(_BYTE *)(SpinLock + 94) )
      {
        _InterlockedExchange64((volatile __int64 *)(SpinLock + 112), 0LL);
        KeSetEvent((PRKEVENT)(SpinLock + 8), 0, 0);
      }
    }
    else
    {
      MmUnmapLockedPages(MappedSystemVa, MemoryDescriptorList);
    }
  }
  Next = MemoryDescriptorList->Next;
  if ( MemoryDescriptorList->Next )
  {
    SmFpFree(SpinLock, 4, a3, (__int64)Next);
    MemoryDescriptorList->Next = 0LL;
  }
  return MiUnlockStoreLockedPages((__int64)MemoryDescriptorList, SpinLock, a3, (__int64)Next);
}
