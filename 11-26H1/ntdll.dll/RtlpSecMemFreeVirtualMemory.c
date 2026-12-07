/*
 * XREFs of RtlpSecMemFreeVirtualMemory
 * Callers:
 *     RtlDebugDestroyHeap
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpCreateLowFragHeap
 *     RtlpDecommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpExtendHeap
 *     RtlpFreeHeap
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpReAllocateHeap
 *     RtlpValidateHeap
 * Callees:
 *     RtlpCallSecureMemoryCallbacks
 *     ZwFreeVirtualMemory
 *     ZwQueryVirtualMemory
 */

NTSTATUS __fastcall RtlpSecMemFreeVirtualMemory(__int64 a1, PVOID *a2, ULONG_PTR *a3, ULONG a4)
{
  NTSTATUS v7; // r14d
  __int64 v8; // rdx
  PVOID v9; // rbx
  __int128 MemoryInformation; // [rsp+30h] [rbp-58h] BYREF
  __int128 v12; // [rsp+40h] [rbp-48h]
  __int128 v13; // [rsp+50h] [rbp-38h]

  v7 = ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4);
  if ( v7 != STATUS_INVALID_PAGE_PROTECTION )
  {
    return v7;
  }
  MemoryInformation = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  if ( RtlpSecMemListHead == &RtlpSecMemListHead )
  {
    return v7;
  }
  v8 = *a3;
  v9 = *a2;
  if ( !*a3 )
  {
    if ( ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           v9,
           MemoryRegionInformation,
           &MemoryInformation,
           0x30uLL,
           0LL) < 0
      || HIDWORD(MemoryInformation) == 0x10000 )
    {
      return v7;
    }
    v8 = v12;
  }
  if ( RtlpCallSecureMemoryCallbacks((__int64)v9, v8) )
  {
    return ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4);
  }
  return v7;
}
