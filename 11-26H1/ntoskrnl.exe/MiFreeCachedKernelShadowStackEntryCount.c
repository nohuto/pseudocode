/*
 * XREFs of MiFreeCachedKernelShadowStackEntryCount
 * Callers:
 *     MiCreatePartitionOffsets
 * Callees:
 *     <none>
 */

__int64 MiFreeCachedKernelShadowStackEntryCount()
{
  return 1536LL * (unsigned __int16)KeNumberNodes;
}
