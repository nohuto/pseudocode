/*
 * XREFs of CmpDelayDerefKeyControlBlock
 * Callers:
 *     CmDeleteValueKey
 *     CmpCleanUpHigherLayerKcbCaches
 *     CmpCleanUpKcbCachedSymlink
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDoParseKey
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFindSubKeyByNumberFromMergedView
 *     CmpKeyEnumStackFreeResumeContext
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpRemoveLayerLinkForDiscardedKcb
 *     CmRestoreKey
 *     CmSetValueKey
 * Callees:
 *     CmpDoQueueLateUnloadWorker
 */

_QWORD *__fastcall CmpDelayDerefKeyControlBlock(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  __int64 v2; // r8
  _QWORD *result; // rax
  unsigned __int64 v4; // r9
  _QWORD *v5; // r11
  bool v6; // r10
  _QWORD *v7; // r8

  v2 = *(_QWORD *)(BugCheckParameter2 + 32);
  result = *(_QWORD **)BugCheckParameter2;
  while ( (unsigned __int64)result > 1 )
  {
    v4 = (unsigned __int64)result - 1;
    v5 = result;
    v6 = result == (_QWORD *)3 && (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 && *(_BYTE *)(v2 + 2952) == 1;
    result = (_QWORD *)_InterlockedCompareExchange64(
                         (volatile signed __int64 *)BugCheckParameter2,
                         v4,
                         (signed __int64)result);
    if ( result == v5 )
    {
      if ( (unsigned __int64)result < v4 )
      {
        KeBugCheckEx(0x51u, 0x25uLL, BugCheckParameter2, 0LL, 0LL);
      }
      if ( v6 )
      {
        return (_QWORD *)CmpDoQueueLateUnloadWorker(v2);
      }
      return result;
    }
  }
  result = (_QWORD *)(BugCheckParameter2 + 224);
  if ( (_QWORD *)*result != result )
  {
    KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter2, 1uLL, 0LL);
  }
  v7 = *(_QWORD **)(a2 + 8);
  if ( *v7 != a2 )
  {
    __fastfail(3u);
  }
  *result = a2;
  *(_QWORD *)(BugCheckParameter2 + 232) = v7;
  *v7 = result;
  *(_QWORD *)(a2 + 8) = result;
  *(_BYTE *)(BugCheckParameter2 + 64) |= 1u;
  return result;
}
