/*
 * XREFs of MiDeleteCachedKernelShadowStack
 * Callers:
 *     MiAdjustCachedStacks
 *     MiPruneCachedStackList
 *     MiRemoveNonIdealCachedStacks
 * Callees:
 *     MiDeleteKernelStackPages
 *     MiReleasePtes
 */

unsigned __int64 __fastcall MiDeleteCachedKernelShadowStack(int a1, unsigned __int64 a2)
{
  __int64 v2; // rbx

  v2 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  MiDeleteKernelStackPages(a1, ((a2 >> 9) & 0xFFFFFFF8) - 8, 1, 0, a2);
  return MiReleasePtes((__int64)&unk_140E34EC0, v2 - 8, 3u);
}
