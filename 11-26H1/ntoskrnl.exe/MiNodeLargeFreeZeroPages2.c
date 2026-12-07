/*
 * XREFs of MiNodeLargeFreeZeroPages2
 * Callers:
 *     MiAddPhysicalMemoryChunks
 * Callees:
 *     <none>
 */

__int64 __fastcall MiNodeLargeFreeZeroPages2(__int64 a1, int a2)
{
  __int64 v2; // r9
  __int64 i; // r8
  __int64 v4; // rsi
  __int64 v5; // r10
  unsigned __int8 j; // di
  __int64 v7; // rax

  v2 = 0LL;
  for ( i = 0LL; i != 2; ++i )
  {
    v4 = 0LL;
    v5 = 0LL;
    do
    {
      for ( j = 0;
            j < (unsigned __int8)byte_140E2DAD8;
            v4 += *(_QWORD *)(a1 + (i << 10) + 16 * (v5 + 2 * (a2 + 23LL)) + 8 * v7) )
      {
        v7 = j++;
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (int)v5 <= 1 );
    v2 += v4 * MiPageSizes[i];
  }
  return v2;
}
