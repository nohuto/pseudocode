/*
 * XREFs of MiEmptyProcessorCommitCache
 * Callers:
 *     MiPartitionPeriodicTick
 * Callees:
 *     MiReturnCommit
 */

void __fastcall MiEmptyProcessorCommitCache(ULONG_PTR *a1)
{
  unsigned int v2; // edi
  __int64 i; // rbx
  __int64 v4; // rdx
  unsigned __int32 v5; // eax
  unsigned __int32 v6; // ett

  if ( a1 == &MiSystemPartition )
  {
    v2 = KeNumberProcessors_0;
    for ( i = 0LL; (unsigned int)i < v2; i = (unsigned int)(i + 1) )
    {
      v4 = KiProcessorBlock[i];
      _m_prefetchw((const void *)(v4 + 35928));
      v5 = *(_DWORD *)(v4 + 35928);
      do
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 35928), 0, v5);
      }
      while ( v6 != v5 );
      if ( v5 )
      {
        MiReturnCommit((__int64)a1, v5, 0);
      }
    }
  }
}
