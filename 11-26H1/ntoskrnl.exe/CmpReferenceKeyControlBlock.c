/*
 * XREFs of CmpReferenceKeyControlBlock
 * Callers:
 *     CmpCleanUpHigherLayerKcbCaches
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpCreateKeyControlBlock
 *     CmpCreateLayerLink
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFindSubKeyByNumberEx
 *     CmpFindSubkeyInHashByChildCell
 *     CmpGetVirtualStoreRoot
 *     CmpPrepareDiscardReplacePost
 *     CmpResolveHiveLoadConflict
 *     CmpTransEnlistUowInKcb
 *     CmRenameKey
 * Callees:
 *     CmpRemoveFromDelayedClose
 */

void __fastcall CmpReferenceKeyControlBlock(ULONG_PTR BugCheckParameter2)
{
  if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 0x80000) != 0 )
  {
    KeBugCheckEx(0x51u, 0x20uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( !_InterlockedIncrement64((volatile signed __int64 *)BugCheckParameter2) )
  {
    KeBugCheckEx(0x51u, 0x24uLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 64) & 2) != 0 )
  {
    CmpRemoveFromDelayedClose(BugCheckParameter2);
  }
}
