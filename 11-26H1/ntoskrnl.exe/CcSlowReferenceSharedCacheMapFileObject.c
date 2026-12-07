/*
 * XREFs of CcSlowReferenceSharedCacheMapFileObject
 * Callers:
 *     CcReferenceSharedCacheMapFileObject
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfReferenceObjectWithTag
 */

unsigned __int64 __fastcall CcSlowReferenceSharedCacheMapFileObject(__int64 a1)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rbx

  v2 = KeAbPreAcquire((struct _KTHREAD *)&CcChangeSharedCacheMapFileLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&CcChangeSharedCacheMapFileLock, 0LL, v2, &CcChangeSharedCacheMapFileLock);
  }
  if ( v2 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v2 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v2 + 10) = 1;
    }
  }
  v3 = *(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v3 )
  {
    ObfReferenceObjectWithTag((PVOID)(*(_QWORD *)(a1 + 96) & 0xFFFFFFFFFFFFFFF0uLL), 'cScC');
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&CcChangeSharedCacheMapFileLock);
  }
  KeAbPostRelease((ULONG_PTR)&CcChangeSharedCacheMapFileLock);
  return v3;
}
