/*
 * XREFs of MiProcessWsInSwapSupport
 * Callers:
 *     MiInSwapSharedWorkingSetWorker
 *     MmInSwapVirtualAddresses
 *     MmInSwapWorkingSet
 * Callees:
 *     MiProcessWsInSwapRanges
 */

void __fastcall MiProcessWsInSwapSupport(__int64 a1, char a2)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  unsigned __int64 *v6; // r9
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r14
  unsigned __int64 v11; // rdx

  v2 = *(unsigned __int64 **)a1;
  v4 = *(_QWORD *)a1 + 16LL * *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)a1 < v4 )
  {
    v5 = 0LL;
    v6 = *(unsigned __int64 **)a1;
    do
    {
      v7 = v2[1] >> 12;
      if ( v7 + v5 >= 0x1000 )
      {
        v9 = 4096 - v5;
        if ( (a2 & 4) != 0 )
        {
          v11 = 0x1000000 - (v5 << 12) + *v2;
          if ( *v2 >> 21 != (v11 - 1) >> 21 )
          {
            v9 -= (v11 >> 12) & 0x1FF;
          }
        }
        v10 = v7 - v9;
        v2[1] = v9 << 12;
        MiProcessWsInSwapRanges(v6, (unsigned __int64)v2, a2);
        if ( v10 )
        {
          v6 = v2;
          *v2 += v2[1];
          v2[1] = v10 << 12;
          v2 -= 2;
        }
        else
        {
          v6 = v2 + 2;
        }
        v5 = 0LL;
      }
      else
      {
        v5 += v7;
      }
      v8 = (unsigned __int64)v2;
      v2 += 2;
    }
    while ( (unsigned __int64)v2 < v4 );
    if ( v5 )
    {
      MiProcessWsInSwapRanges(v6, v8, a2);
    }
  }
}
