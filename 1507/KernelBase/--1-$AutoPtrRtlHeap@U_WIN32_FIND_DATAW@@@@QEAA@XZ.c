/*
 * XREFs of ??1?$AutoPtrRtlHeap@U_WIN32_FIND_DATAW@@@@QEAA@XZ @ 0x1800B5754
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800B5F8C (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AutoPtrRtlHeap<_WIN32_FIND_DATAW>::~AutoPtrRtlHeap<_WIN32_FIND_DATAW>(PVOID *a1)
{
  return AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*a1);
}
