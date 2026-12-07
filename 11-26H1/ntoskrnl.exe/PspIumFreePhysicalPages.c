/*
 * XREFs of PspIumFreePhysicalPages
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MmFreeSecureKernelPages
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     PspIumFreePartitionPages
 */

void __fastcall PspIumFreePhysicalPages(__int64 a1, int a2, ULONG_PTR a3)
{
  PVOID v5; // rbx
  KIRQL v6; // si
  struct _MDL MemoryDescriptorList; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR v8[2]; // [rsp+60h] [rbp-10h] BYREF

  v8[0] = a3;
  MemoryDescriptorList.Next = 0LL;
  *(_DWORD *)&MemoryDescriptorList.Size = 131128;
  *(_QWORD *)&MemoryDescriptorList.ByteCount = 4096LL;
  memset(&MemoryDescriptorList.MdlFlags + 1, 0, 28);
  v5 = MmMapLockedPagesSpecifyCache(&MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
  if ( v5 )
  {
    v6 = 0;
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc(&PspIumFreeMappingLock);
    v5 = MmMapLockedPagesWithReservedMapping(PspIumFreeMapping, 'FmsV', &MemoryDescriptorList, MmCached);
  }
  if ( *((_DWORD *)v5 + 10) )
  {
    if ( a1 )
    {
      PspIumFreePartitionPages(
        a1,
        ((*((_DWORD *)v5 + 10) & 0xFFF) != 0) + (*((_DWORD *)v5 + 10) >> 12),
        (ULONG_PTR *)v5 + 6);
    }
    else
    {
      MmFreeSecureKernelPages((__int64)v5, a2);
    }
  }
  if ( v5 == PspIumFreeMapping )
  {
    MmUnmapReservedMapping(v5, 'FmsV', &MemoryDescriptorList);
    KeReleaseSpinLock(&PspIumFreeMappingLock, v6);
  }
  else
  {
    MmUnmapLockedPages(v5, &MemoryDescriptorList);
  }
  if ( a1 )
  {
    PspIumFreePartitionPages(a1, 1, v8);
  }
  else
  {
    MmFreeSecureKernelPages((__int64)&MemoryDescriptorList, 0);
  }
}
