/*
 * XREFs of KeInvalidateRangeAllCachesNoIpiEx
 * Callers:
 *     KeInvalidateRangeAllCachesNoIpi
 *     MiBatchFlushCacheForAttributeChange
 *     MiFlushAndReleaseAttributeWindow
 * Callees:
 *     KeInvalidateAllCaches
 */

char __fastcall KeInvalidateRangeAllCachesNoIpiEx(__int64 a1, unsigned __int64 a2)
{
  __int64 CFlushSize; // rdx
  unsigned __int64 v7; // r9
  signed __int32 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 < (unsigned int)KiLargestCacheSize )
  {
    CFlushSize = KeGetCurrentPrcb()->CFlushSize;
    _RCX = (char *)(a1 & ~(CFlushSize - 1));
    v7 = a2 + a1;
    if ( _bittest64(&KeFeatureBits, 0x23u) )
    {
      do
      {
        __asm { clflushopt byte ptr [rcx] }
        _RCX += CFlushSize;
      }
      while ( (unsigned __int64)_RCX < v7 );
      _InterlockedOr(&v8, 0);
    }
    else
    {
      do
      {
        _mm_clflush(_RCX);
        _RCX += CFlushSize;
      }
      while ( (unsigned __int64)_RCX < v7 );
    }
    return 0;
  }
  else
  {
    KeInvalidateAllCaches();
    return 1;
  }
}
