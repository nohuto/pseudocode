/*
 * XREFs of MmAllocateContiguousMemoryEx
 * Callers:
 *     DifMmAllocateContiguousMemoryExWrapper
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateMapRegisterFrame
 * Callees:
 *     __security_check_cookie
 *     MiAllocateContiguousMemory
 *     MiConvertContiguousMemoryParameters
 *     MiPartitionObjectToPartition
 *     PsDereferencePartition
 */

NTSTATUS MmAllocateContiguousMemoryEx(
        PSIZE_T NumberOfBytes,
        PHYSICAL_ADDRESS LowestAcceptableAddress,
        PHYSICAL_ADDRESS HighestAcceptableAddress,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        NODE_REQUIREMENT PreferredNode,
        ULONG Protect,
        PVOID PartitionObject,
        ULONG Tag,
        ULONG Flags,
        PVOID *BaseAddress)
{
  NTSTATUS v11; // ebx
  ULONG_PTR *v12; // rax
  ULONG_PTR *v13; // rdi
  void *ContiguousMemory; // rax
  char v16[8]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v17; // [rsp+58h] [rbp-60h] BYREF
  __int128 v18; // [rsp+68h] [rbp-50h]

  v16[0] = 0;
  v17 = 0LL;
  *BaseAddress = 0LL;
  v18 = 0LL;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !Tag || Tag == 1416523587 || Tag == 1953394499 )
  {
    v13 = 0LL;
    v11 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v11 = MiConvertContiguousMemoryParameters(
            *NumberOfBytes,
            LowestAcceptableAddress.QuadPart,
            HighestAcceptableAddress.QuadPart,
            BoundaryAddressMultiple.QuadPart,
            Protect,
            PreferredNode,
            &v17);
    if ( v11 < 0 )
    {
      return v11;
    }
    v12 = MiPartitionObjectToPartition((ULONG_PTR **)PartitionObject, 0, v16);
    v13 = v12;
    if ( v12 )
    {
      ContiguousMemory = MiAllocateContiguousMemory(
                           (__int64 *)NumberOfBytes,
                           v17,
                           *((unsigned __int64 *)&v17 + 1),
                           v18,
                           DWORD2(v18),
                           PreferredNode,
                           v12,
                           Tag,
                           Flags);
      *BaseAddress = ContiguousMemory;
      v11 = ContiguousMemory == 0LL ? 0xC000009A : 0;
    }
    else
    {
      v11 = STATUS_PARTITION_TERMINATING;
    }
  }
  if ( v16[0] )
  {
    PsDereferencePartition(v13[32]);
  }
  return v11;
}
