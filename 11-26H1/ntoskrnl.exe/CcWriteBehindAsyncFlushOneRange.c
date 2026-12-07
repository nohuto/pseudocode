/*
 * XREFs of CcWriteBehindAsyncFlushOneRange
 * Callers:
 *     CcAsyncLazywriteWorkerMulti
 * Callees:
 *     CcFlushCacheAcquireRange
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcessOneRange
 */

char __fastcall CcWriteBehindAsyncFlushOneRange(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  char v4; // di

  v1 = *(_QWORD *)(a1 + 16);
  if ( !v1 || (*(_DWORD *)(v1 + 152) & 0x4000000) != 0 )
  {
    return 0;
  }
  v3 = *(_QWORD *)(a1 + 72);
  v4 = 0;
  *(_WORD *)v3 = 1;
  *(_BYTE *)(v3 + 2) = 6;
  *(_DWORD *)(v3 + 4) = 0;
  *(_QWORD *)(v3 + 16) = v3 + 8;
  *(_QWORD *)(v3 + 8) = v3 + 8;
  while ( CcFlushCacheAcquireRange(a1) )
  {
    CcFlushCacheOneRange((__int64 *)a1);
    if ( !*(_DWORD *)(a1 + 60) )
    {
      return 1;
    }
    if ( !CcFlushCachePostProcessOneRange(a1) )
    {
      return v4;
    }
  }
  return v4;
}
