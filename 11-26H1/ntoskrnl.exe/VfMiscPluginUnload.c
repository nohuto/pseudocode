/*
 * XREFs of VfMiscPluginUnload
 * Callers:
 *     <none>
 * Callees:
 *     VfDeleteLookasideTree
 *     VfDeleteResourceTree
 */

__int64 VfMiscPluginUnload()
{
  if ( (VfRuleClasses & 0x400000) == 0 )
  {
    _InterlockedAnd64(&ExpPoolFlags, 0xFFFFFFFFFFFFFDF9uLL);
  }
  VfDeleteResourceTree();
  return VfDeleteLookasideTree();
}
