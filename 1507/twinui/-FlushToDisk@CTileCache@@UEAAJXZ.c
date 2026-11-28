/*
 * XREFs of ?FlushToDisk@CTileCache@@UEAAJXZ @ 0x1800A8BE0
 * Callers:
 *     ?FlushCacheFiles@CTileCacheManager@@QEAAXXZ @ 0x1800A8B00 (-FlushCacheFiles@CTileCacheManager@@QEAAXXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CTileCache::FlushToDisk(RTL_SRWLOCK *this)
{
  unsigned int Error; // edi
  PVOID Ptr; // rcx

  Error = 0;
  AcquireSRWLockExclusive(this + 14);
  Ptr = this[13].Ptr;
  if ( Ptr && !FlushViewOfFile(Ptr, 0LL) )
    Error = ResultFromKnownLastError();
  ReleaseSRWLockExclusive(this + 14);
  return Error;
}
