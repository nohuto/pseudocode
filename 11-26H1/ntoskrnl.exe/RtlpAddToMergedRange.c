/*
 * XREFs of RtlpAddToMergedRange
 * Callers:
 *     RtlpAddIntersectingRanges
 *     RtlpDeleteFromMergedRange
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpAddToMergedRange(__int64 a1, __int64 *a2, char a3)
{
  char v3; // di
  __int64 *v4; // rbx
  __int64 *v6; // r11
  __int64 v7; // rdx
  char v8; // di
  int v9; // esi
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r8
  bool v12; // cf
  __int64 *v14; // rdx
  __int64 **v15; // rax
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  char v18; // al

  v3 = *((_BYTE *)a2 + 33);
  v4 = (__int64 *)(a1 + 16);
  v6 = 0LL;
  v7 = *(_QWORD *)(a1 + 16) - 40LL;
  v8 = v3 & 1;
  v9 = a3 & 1;
  while ( a1 != v7 + 24 )
  {
    v10 = *a2;
    v11 = *(_QWORD *)v7;
    v12 = (unsigned __int64)*a2 < *(_QWORD *)v7;
    if ( (unsigned __int64)*a2 > *(_QWORD *)v7 )
    {
      if ( *(_QWORD *)(v7 + 8) < v10 )
      {
        goto LABEL_12;
      }
      v12 = v10 < v11;
    }
    if ( (!v12 || a2[1] >= v11) && (!v8 || (*(_BYTE *)(v7 + 33) & 1) == 0) )
    {
      if ( !v9 )
      {
        return 3221226114LL;
      }
      *(_BYTE *)(v7 + 33) |= 2u;
      *((_BYTE *)a2 + 33) |= 2u;
      v11 = *(_QWORD *)v7;
      v10 = *a2;
    }
LABEL_12:
    if ( !v6 && v11 > v10 )
    {
      v6 = *(__int64 **)(v7 + 48);
    }
    v7 = *(_QWORD *)(v7 + 40) - 40LL;
  }
  v14 = a2 + 5;
  if ( v6 )
  {
    v16 = *v6;
    *v14 = *v6;
    a2[6] = (__int64)v6;
    *(_QWORD *)(v16 + 8) = v14;
    *v6 = (__int64)v14;
  }
  else
  {
    v15 = *(__int64 ***)(a1 + 24);
    if ( *v15 != v4 )
    {
      __fastfail(3u);
    }
    *v14 = (__int64)v4;
    a2[6] = (__int64)v15;
    *v15 = v14;
    *(_QWORD *)(a1 + 24) = v14;
  }
  if ( (unsigned __int64)*a2 < *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = *a2;
  }
  v17 = a2[1];
  if ( v17 > *(_QWORD *)(a1 + 8) )
  {
    *(_QWORD *)(a1 + 8) = v17;
  }
  v18 = *(_BYTE *)(a1 + 33);
  if ( (v18 & 1) != 0 && !v8 )
  {
    *(_BYTE *)(a1 + 33) = v18 & 0xFE;
  }
  return 0LL;
}
