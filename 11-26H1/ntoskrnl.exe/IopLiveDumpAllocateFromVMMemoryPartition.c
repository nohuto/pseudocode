/*
 * XREFs of IopLiveDumpAllocateFromVMMemoryPartition
 * Callers:
 *     IopLiveDumpAllocateDumpBuffers
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExFreePoolWithTag
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     MiFreePagesFromMdl
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 */

PVOID __fastcall IopLiveDumpAllocateFromVMMemoryPartition(__int64 a1, SIZE_T a2, PMDL *a3)
{
  PVOID MappedSystemVa; // rbx
  ULONG LowPart; // esi
  PMDL PartitionNodePagesForMdl; // r14
  bool v9; // al
  bool v11; // [rsp+40h] [rbp-59h] BYREF
  int v12; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-49h] BYREF
  char v14[32]; // [rsp+60h] [rbp-39h] BYREF
  _QWORD *v15; // [rsp+80h] [rbp-19h]
  __int64 v16; // [rsp+88h] [rbp-11h]
  bool *v17; // [rsp+90h] [rbp-9h]
  __int64 v18; // [rsp+98h] [rbp-1h]
  int *v19; // [rsp+A0h] [rbp+7h]
  __int64 v20; // [rsp+A8h] [rbp+Fh]

  *a3 = 0LL;
  if ( (*(_DWORD *)(a1 + 80) & 0xC) != 0 )
  {
    return 0LL;
  }
  MappedSystemVa = 0LL;
  LowPart = BufferChunkSizeInBytes.LowPart;
  PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               (PHYSICAL_ADDRESS)BufferChunkSizeInBytes.LowPart,
                               a2,
                               MmCached,
                               0,
                               0x65u,
                               *(PVOID *)(a1 + 1104));
  if ( PartitionNodePagesForMdl
    || (PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                     0LL,
                                     (PHYSICAL_ADDRESS)-1LL,
                                     (PHYSICAL_ADDRESS)LowPart,
                                     a2,
                                     MmCached,
                                     0,
                                     0x25u,
                                     *(PVOID *)(a1 + 1104))) != 0LL )
  {
    if ( (PartitionNodePagesForMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = PartitionNodePagesForMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(PartitionNodePagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
    }
    if ( MappedSystemVa )
    {
      *a3 = PartitionNodePagesForMdl;
    }
    else
    {
      MiFreePagesFromMdl((ULONG_PTR)PartitionNodePagesForMdl, 0, 0, 0LL);
      ExFreePoolWithTag(PartitionNodePagesForMdl, 0);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 80) |= 8u;
    v12 = -1073741801;
    if ( IopLiveDumpIsTracingEnabled() )
    {
      v13[1] = 4LL;
      v13[0] = &v12;
      IopLiveDumpTrace(
        (__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_BUFFER_ALLOCATION_FROM_VM_MEMORY_PARTITION_FAILURE,
        1LL,
        (__int64)v13);
    }
    if ( (unsigned int)dword_140E06D80 > 5 && tlgKeywordOn((__int64)&dword_140E06D80, 0x400000000000LL) )
    {
      v13[0] = 0x1000000LL;
      v15 = v13;
      v9 = (*(_DWORD *)(a1 + 80) & 8) != 0;
      v16 = 8LL;
      v11 = v9;
      v18 = 1LL;
      v17 = &v11;
      v19 = &v12;
      v12 = -1073741801;
      v20 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E06D80, &word_140048DBE, a1 + 968, a1 + 952, 5, v14);
    }
  }
  return MappedSystemVa;
}
