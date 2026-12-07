/*
 * XREFs of VfDeleteResourceTree
 * Callers:
 *     VfMiscPluginUnload
 * Callees:
 *     VfAvlDeleteAllTreeNodes
 */

__int64 VfDeleteResourceTree()
{
  __int64 result; // rax

  VfAvlDeleteAllTreeNodes(qword_140FF20A0);
  result = (unsigned int)_InterlockedExchange(&ViResourceInitialized, 0);
  _InterlockedExchange(&ViResourceNotTracked, 0);
  return result;
}
