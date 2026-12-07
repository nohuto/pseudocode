/*
 * XREFs of MiUnlockClonePageTable
 * Callers:
 *     MiBuildForkPte
 *     MiCloneVad
 *     MiDuplicateCloneLeaf
 *     MiHandleForkTransitionPte
 *     MiReplenishCloneLeafPage
 * Callees:
 *     MiFlushTbList
 *     MiReleaseProcessorFlushList
 *     MiUnlockPageTableInternal
 */

void __fastcall MiUnlockClonePageTable(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 352);
  if ( v4 )
  {
    MiFlushTbList(v4);
    MiReleaseProcessorFlushList();
    *(_QWORD *)(a1 + 352) = 0LL;
  }
  MiUnlockPageTableInternal(*(_QWORD *)(a1 + 32), a2);
}
