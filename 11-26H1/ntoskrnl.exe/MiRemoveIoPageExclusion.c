/*
 * XREFs of MiRemoveIoPageExclusion
 * Callers:
 *     MiMapNewPfns
 * Callees:
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemoveIoPageExclusion(__int64 a1)
{
  KIRQL v2; // bl

  v2 = MiLockIoPfnTree(2);
  RtlAvlRemoveNode((struct _LIST_ENTRY *)((char *)&xmmword_140E36280 + 8), a1);
  MiUnlockIoPfnTree(v2, 2);
}
