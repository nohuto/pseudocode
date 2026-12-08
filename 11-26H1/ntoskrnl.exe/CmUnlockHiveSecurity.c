/*
 * XREFs of CmUnlockHiveSecurity
 * Callers:
 *     CmDumpKeyToFile
 *     CmpAssignKeySecurity
 *     CmpAssignSecurityToKcb
 *     CmpCopyKeyPartial
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyControlBlock
 *     CmpCreateTombstone
 *     CmpDumpKeyToBuffer
 *     CmpFreeKeyByCell
 *     CmpLightWeightCommitAddKeyUoW
 *     CmpLightWeightCommitSetSecDescUoW
 *     CmpRebuildKcbCacheFromNode
 *     CmpSetKeySecurity
 *     CmpUndoDeleteKeyForTrans
 *     CmpUnlockTwoSecurityCaches
 *     CmRestoreKey
 *     CmSaveMergedKeys
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 */

__int64 __fastcall CmUnlockHiveSecurity(__int64 a1)
{
  struct _LIST_ENTRY *v1; // rbx
  unsigned __int64 v2; // rax
  signed __int64 v3; // rdx
  __int64 result; // rax

  v1 = (struct _LIST_ENTRY *)(a1 + 1792);
  _m_prefetchw((const void *)(a1 + 1792));
  v2 = *(_QWORD *)(a1 + 1792);
  v3 = v2 - 16;
  if ( v2 >> 4 <= 1 )
  {
    v3 = 0LL;
  }
  if ( (v2 & 2) != 0 || v2 != _InterlockedCompareExchange64((volatile signed __int64 *)v1, v3, v2) )
  {
    ExfReleasePushLock(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  return result;
}
