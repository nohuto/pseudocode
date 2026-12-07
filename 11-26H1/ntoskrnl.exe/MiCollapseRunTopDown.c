/*
 * XREFs of MiCollapseRunTopDown
 * Callers:
 *     MiFindBestLargePageStealCandidates
 *     MiRebuildLargePage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCollapseRunTopDown(__int64 a1)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rax
  unsigned __int64 *v4; // r9
  __int64 v5; // rdx
  unsigned __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v10; // r11

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v1 - 1 > v2 )
  {
    v1 = v2 + 1;
    *(_QWORD *)(a1 + 8) = v2 + 1;
  }
  v3 = *(_QWORD *)(a1 + 16);
  v4 = (unsigned __int64 *)(a1 + 16);
  if ( *(_QWORD *)a1 >= v3 )
  {
    v4 = (unsigned __int64 *)a1;
  }
  else
  {
    *(_QWORD *)a1 = v3;
  }
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *v4;
  if ( v5 )
  {
    v7 = ~(v5 - 1);
    v6 = v7 & (v5 + v6 - 1);
    v1 &= v7;
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = v1;
  }
  while ( v6 < v1 && (*(_BYTE *)(a1 + 56) || *(_QWORD *)(a1 + 40) <= v1 - v6) )
  {
    v8 = *(_QWORD *)(a1 + 32);
    if ( v8 )
    {
      v10 = ~(v8 - 1);
      if ( (((v1 - 1) ^ (v1 - *(_QWORD *)(a1 + 40))) & v10) != 0 )
      {
        continue;
      }
    }
    return 1LL;
    if ( (v1 & v10) != v1 )
    {
      *(_QWORD *)(a1 + 8) = v1 & v10;
      v1 &= v10;
    }
    if ( (v6 & v10) != v6 )
    {
      v6 = v10 & (v8 + v6 - 1);
      *(_QWORD *)a1 = v6;
      if ( !v6 )
      {
        break;
      }
    }
  }
  return 0LL;
}
