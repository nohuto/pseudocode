/*
 * XREFs of CmpRemoveFromDelayedClose
 * Callers:
 *     CmpCleanUpKCBCacheTable
 *     CmpCommitDiscardReplacePost
 *     CmpDoParseKey
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpReferenceKeyControlBlock
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpSearchKeyControlBlockTreeEx
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 */

void __fastcall CmpRemoveFromDelayedClose(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rax
  _QWORD *v4; // rdx

  ExAcquireFastMutex(&CmpDelayedCloseTableLock);
  if ( (*(_BYTE *)(a1 + 64) & 2) != 0 )
  {
    v2 = (_QWORD *)(a1 + 224);
    v3 = *(_QWORD *)(a1 + 224);
    if ( (*(_BYTE *)(a1 + 64) & 4) != 0 )
    {
      *(_BYTE *)v3 = 1;
      *(_BYTE *)(a1 + 64) &= ~4u;
    }
    else
    {
      if ( *(_QWORD **)(v3 + 8) != v2 || (v4 = *(_QWORD **)(a1 + 232), (_QWORD *)*v4 != v2) )
      {
        __fastfail(3u);
      }
      --CmpDelayedCloseElements;
      *v4 = v3;
      *(_QWORD *)(v3 + 8) = v4;
      --qword_140FD9468;
    }
    *(_QWORD *)(a1 + 232) = v2;
    *v2 = v2;
    _InterlockedAnd8((volatile signed __int8 *)(a1 + 64), 0xFDu);
  }
  KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
}
