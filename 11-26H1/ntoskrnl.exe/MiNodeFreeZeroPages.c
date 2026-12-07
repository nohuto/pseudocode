/*
 * XREFs of MiNodeFreeZeroPages
 * Callers:
 *     MiCheckZeroFreeRebalance
 *     MiFreeZeroPagesNeeded
 *     MiNodeAvailablePages
 *     MiPruneStandbyPages
 *     MiRebuildLargePage
 *     MiRebuildLargePages
 *     MiReplenishPageSlist
 *     MiSignalLargePageRebuild
 * Callees:
 *     <none>
 */

__int64 __fastcall MiNodeFreeZeroPages(__int64 a1, unsigned __int8 a2, int a3)
{
  int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // r15
  int v7; // r12d
  int v8; // r8d
  __int64 v9; // rcx
  __int64 v10; // r11
  __int64 i; // rax
  __int64 v12; // rdx
  __int64 v13; // r10
  __int64 v14; // rbx
  __int64 j; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  int v19; // [rsp+58h] [rbp+18h]

  v3 = 0;
  v4 = a2;
  v5 = 0LL;
  v7 = (a3 & 0x10) == 0;
  v8 = a3 & 0x80000;
  v19 = v7;
  do
  {
    if ( (unsigned __int8)byte_140E2DAD8 > 1u )
    {
      v9 = *(_QWORD *)(a1 + 16 * (v4 + 879) + 8LL * v3);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 8LL * v3 + 3080);
    }
    v5 += v9;
    if ( v8 )
    {
      v10 = 0LL;
      for ( i = 0LL; i != 3; ++i )
      {
        v12 = i << 10;
        v13 = 0LL;
        if ( (_BYTE)v4 == 2 )
        {
          if ( v3 == 2 )
          {
            v13 = *(_QWORD *)(v12 + a1 + 8);
            v17 = (_QWORD *)(a1 + (v12 | 0x10));
          }
          else
          {
            v17 = (_QWORD *)(a1 + 8LL * v3 + (v12 | 8));
          }
          v13 += *v17;
        }
        else
        {
          v14 = 16LL * v3 + v12 + a1 + 8 * v4;
          for ( j = 0LL; j != 2; ++j )
          {
            v16 = j;
            v13 += *(_QWORD *)(32 * v16 + v14 + 736);
          }
        }
        v10 += v13 * MiPageSizes[i];
      }
      v7 = v19;
      v5 += v10;
    }
    ++v3;
  }
  while ( v3 <= v7 );
  return v5;
}
