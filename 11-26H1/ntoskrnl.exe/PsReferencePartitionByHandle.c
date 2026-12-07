/*
 * XREFs of PsReferencePartitionByHandle
 * Callers:
 *     EtwpSetPartitionContext
 *     IopSetFileMemoryPartitionInformation
 *     MiInitializeCreateSectionPacket
 *     MiInitializePartitionSpecialPurposeMemory
 *     MmAllocateUserStack
 *     MmAllocateVirtualMemory
 *     NtAllocateVirtualMemory
 *     NtManagePartition
 *     PfpPartitionFindByHandle
 *     PfSetSuperfetchInformation
 *     PsCreatePartition
 *     PspSetJobMemoryPartition
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessConfigRequest
 *     SmProcessListRequest
 *     SmProcessStatsRequest
 *     SmProcessSystemStoreTrimRequest
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsReferencePartitionSafe
 */

__int64 __fastcall PsReferencePartitionByHandle(ULONG_PTR a1, unsigned int a2, char a3, ULONG Tag, _QWORD *a5)
{
  unsigned int v5; // edi
  __int64 result; // rax
  char v9; // al
  void *v10; // r8
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  v11 = 0LL;
  if ( a1 == -1LL )
  {
    v9 = PsReferencePartitionSafe((__int64)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Blink);
  }
  else if ( a1 == -2LL )
  {
    v9 = PsReferencePartitionSafe((__int64)PspSystemPartition);
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(a1, a2, (__int64)PsPartitionType, a3, Tag, &v11, 0LL, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    v9 = PsReferencePartitionSafe(v11);
  }
  if ( v9 )
  {
    *a5 = v10;
  }
  else
  {
    v5 = -1073740640;
  }
  if ( a1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    ObfDereferenceObjectWithTag(v10, Tag);
  }
  return v5;
}
