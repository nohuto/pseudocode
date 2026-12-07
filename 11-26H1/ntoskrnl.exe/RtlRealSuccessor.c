/*
 * XREFs of RtlRealSuccessor
 * Callers:
 *     FsRtlCheckNoExclusiveConflict
 *     FsRtlDeleteKeyFromTunnelCache
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlGetNextFileLock
 *     FsRtlPrivateCheckForSharedLockAccess
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPrivateInsertExclusiveLock
 *     FsRtlPrivateInsertSharedLock
 *     FsRtlPrivateLock
 *     FsRtlSplitLocks
 *     RtlEnumerateGenericTable
 *     RtlEnumerateGenericTableWithoutSplaying
 *     RtlNextUnicodePrefix
 * Callees:
 *     <none>
 */

PRTL_SPLAY_LINKS __stdcall RtlRealSuccessor(PRTL_SPLAY_LINKS Links)
{
  PRTL_SPLAY_LINKS result; // rax

  result = Links->RightChild;
  if ( result )
  {
    while ( result->LeftChild )
    {
      result = result->LeftChild;
    }
  }
  else
  {
    while ( Links->Parent->RightChild == Links )
    {
      Links = Links->Parent;
    }
    result = 0LL;
    if ( Links->Parent->LeftChild == Links )
    {
      return Links->Parent;
    }
  }
  return result;
}
