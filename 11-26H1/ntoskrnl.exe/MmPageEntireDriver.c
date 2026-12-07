/*
 * XREFs of MmPageEntireDriver
 * Callers:
 *     DifMmPageEntireDriverWrapper
 * Callees:
 *     KeFlushQueuedDpcs
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCancelPhase0Locking
 *     MiGetPteAddress
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiSetPagingOfDriver
 *     MmUnlockLoadedDataTableEntry
 */

PVOID __stdcall MmPageEntireDriver(PVOID AddressWithinSection)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  void *v4; // rbp
  unsigned __int64 PteAddress; // rdi
  unsigned __int64 v6; // rbx
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)AddressWithinSection) )
  {
    return 0LL;
  }
  v2 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinSection, &v8);
  v3 = (__int64)v2;
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = (void *)v2[6];
  if ( (dword_140FC0204 & 1) == 0 )
  {
    KeFlushQueuedDpcs();
    PteAddress = MiGetPteAddress((unsigned __int64)v4);
    v6 = PteAddress + 8 * ((unsigned __int64)*(unsigned int *)(v3 + 64) >> 12);
    MiCancelPhase0Locking(v3);
    MiSetPagingOfDriver(v3, PteAddress, (__int64 *)(v6 - 8));
  }
  if ( v8 )
  {
    MmUnlockLoadedDataTableEntry(v3);
  }
  return v4;
}
