/*
 * XREFs of AllocateNewNVMePrpListBufferEntry
 * Callers:
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 *     NvmeSendSplitIo
 * Callees:
 *     memset_0
 *     NvmeAllocateContiguousMemoryWithPreferredNode
 *     RaidLogAllocationFailure
 */

PHYSICAL_ADDRESS *__fastcall AllocateNewNVMePrpListBufferEntry(__int64 a1, ULONG a2)
{
  __int64 v2; // rax
  void *v5; // rbp
  unsigned __int64 v6; // rdi
  PHYSICAL_ADDRESS *result; // rax
  PHYSICAL_ADDRESS *v8; // rbx
  NODE_REQUIREMENT NodeNumber; // r15d
  void *v10; // rax
  PHYSICAL_ADDRESS v11; // rdi
  _SYSTEM_LOGICAL_PROCESSOR_INFORMATION_EX Information; // [rsp+30h] [rbp-78h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+B0h] [rbp+8h] BYREF
  ULONG Length; // [rsp+C0h] [rbp+18h] BYREF
  PHYSICAL_ADDRESS v15; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 128);
  v15.QuadPart = 0LL;
  v5 = *(void **)(v2 + 8);
  v6 = (unsigned int)(g_RecommendedSharedDataAlignment - 1)
     + 64LL
     - ((unsigned __int64)(unsigned int)(g_RecommendedSharedDataAlignment - 1) + 64)
     % (unsigned int)g_RecommendedSharedDataAlignment;
  result = (PHYSICAL_ADDRESS *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v6, 'MNaR');
  v8 = result;
  if ( result || !v5 )
  {
    if ( !result )
    {
      return result;
    }
    ProcNumber = 0;
    NodeNumber = 0x80000000;
    memset_0(&Information, 0, sizeof(Information));
    Length = 80;
    if ( KeGetProcessorNumberFromIndex(a2, &ProcNumber) >= 0
      && KeQueryLogicalProcessorRelationship(&ProcNumber, RelationNumaNode, &Information, &Length) >= 0 )
    {
      NodeNumber = Information.NumaNode.NodeNumber;
    }
    v10 = NvmeAllocateContiguousMemoryWithPreferredNode(0x1000uLL, *(PHYSICAL_ADDRESS **)(a1 + 128), NodeNumber, &v15);
    v11.QuadPart = (__int64)v10;
    if ( !v10 )
    {
      ExFreePoolWithTag(v8, 'MNaR');
      return 0LL;
    }
    memset_0(v10, 0, 0x1000uLL);
    v8[3] = v15;
    v8[2] = v11;
    WORD2(v8[4].QuadPart) = 512;
  }
  else
  {
    RaidLogAllocationFailure(v5, 72LL, v6, 1296982354, 0x80000000);
  }
  return v8;
}
