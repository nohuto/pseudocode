/*
 * XREFs of HvlReadPerformanceStateCounters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HvlReadPerformanceStateCounters(unsigned int a1, unsigned int a2, _QWORD *a3, _QWORD *a4)
{
  __int128 *v5; // r8
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned int i; // eax

  if ( a2 < 2 )
  {
    if ( a1 < (unsigned int)HvlpLogicalProcessorCount
      && (v5 = (__int128 *)((char *)HvlpLogicalProcessorRegions + 104 * a1), *((_DWORD *)v5 + 1) == a1) )
    {
LABEL_4:
      if ( v5 )
      {
LABEL_5:
        _mm_lfence();
        v6 = *((_QWORD *)v5 + 3);
        v7 = a2;
        v8 = *((unsigned int *)&xmmword_140E3F048 + 2 * a2 + 7);
        *a3 = *(_QWORD *)(v6 + 8LL * *((unsigned int *)&xmmword_140E3F048 + 2 * v7 + 6));
        *a4 = *(_QWORD *)(v6 + 8 * v8);
        return;
      }
    }
    else
    {
      v5 = (__int128 *)HvlpLogicalProcessorRegions;
      for ( i = 0; i < (unsigned int)HvlpLogicalProcessorCount; ++i )
      {
        if ( *((_DWORD *)v5 + 1) == a1 )
        {
          goto LABEL_4;
        }
        v5 = (__int128 *)((char *)v5 + 104);
      }
      if ( !a1 )
      {
        v5 = &xmmword_140E3EFE0;
        goto LABEL_5;
      }
    }
  }
  *a3 = 0LL;
  *a4 = 0LL;
}
