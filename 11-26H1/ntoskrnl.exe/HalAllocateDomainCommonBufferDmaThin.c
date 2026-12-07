/*
 * XREFs of HalAllocateDomainCommonBufferDmaThin
 * Callers:
 *     <none>
 * Callees:
 *     HalpAllocateCommonBufferDmaThin
 */

__int64 __fastcall HalAllocateDomainCommonBufferDmaThin(
        __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        int a4,
        char a5,
        MEMORY_CACHING_TYPE *a6,
        MM_NODE_NUMBER_ZERO_BASED IdealNode,
        PHYSICAL_ADDRESS *a8,
        _RTL_BALANCED_NODE **a9)
{
  return HalpAllocateCommonBufferDmaThin(*(_QWORD *)(a1 + 512), 0LL, a3, a4, a5, a6, IdealNode, a8, a9);
}
