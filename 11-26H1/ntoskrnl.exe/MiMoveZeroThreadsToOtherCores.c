/*
 * XREFs of MiMoveZeroThreadsToOtherCores
 * Callers:
 *     MiReduceZeroingThreads
 * Callees:
 *     MiEngineAffinity
 *     MiGetIdleProcessorCount
 *     MiZeroThreadContending
 */

__int64 __fastcall MiMoveZeroThreadsToOtherCores(__int64 a1)
{
  unsigned int v2; // r14d
  unsigned int v3; // r12d
  __int64 v4; // rbp
  unsigned int i; // esi
  int IdleProcessorCount; // r15d
  _QWORD *j; // rdi

  v2 = 0;
  v3 = *((_DWORD *)MiEngineAffinity(a1) + 2);
  if ( v3 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    for ( i = 0; i < v3; ++i )
    {
      IdleProcessorCount = MiGetIdleProcessorCount(a1, i);
      for ( j = *(_QWORD **)(v4 + 16); j != (_QWORD *)(v4 + 16); j = (_QWORD *)*j )
      {
        if ( (unsigned int)MiZeroThreadContending((__int64)(j - 22)) )
        {
          ++*(_DWORD *)(a1 + 200);
          if ( IdleProcessorCount )
          {
            --IdleProcessorCount;
            v2 = 1;
            ++*(_DWORD *)(a1 + 208);
            *(j - 8) = 0LL;
          }
        }
      }
      v4 += 48LL;
    }
  }
  return v2;
}
