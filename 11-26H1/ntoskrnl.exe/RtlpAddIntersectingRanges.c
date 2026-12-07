/*
 * XREFs of RtlpAddIntersectingRanges
 * Callers:
 *     RtlpAddRange
 * Callees:
 *     RtlpAddToMergedRange
 *     RtlpCopyRangeListEntry
 *     RtlpFreeRangeListEntry
 */

__int64 __fastcall RtlpAddIntersectingRanges(__int64 *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // rbx
  char v7; // r10
  unsigned __int64 v8; // r9
  __int64 i; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  bool v13; // cf
  _QWORD *v15; // r8
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 *v18; // rax
  __int64 v19; // rsi
  __int64 *v20; // rdi
  __int64 *v21; // rsi
  _QWORD *v22; // r14
  __int64 *v23; // rax
  __int64 *v24; // rdx
  __int64 v25; // r8
  __int64 **v26; // rcx
  __int64 v27; // rbp
  __int64 v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 *v32; // [rsp+70h] [rbp+8h]

  v32 = a1;
  v6 = a2;
  if ( (a4 & 1) == 0 )
  {
    v7 = *(_BYTE *)(a3 + 33) & 1;
    while ( 1 )
    {
      if ( a1 == (__int64 *)(a2 + 40) )
      {
        goto LABEL_21;
      }
      v8 = *(_QWORD *)(a3 + 8);
      if ( v8 < *(_QWORD *)a2 )
      {
        goto LABEL_21;
      }
      if ( (*(_BYTE *)(a2 + 34) & 1) != 0 )
      {
        break;
      }
      if ( !v7 || (*(_BYTE *)(a2 + 33) & 1) == 0 )
      {
        return 3221226114LL;
      }
LABEL_20:
      a2 = *(_QWORD *)(a2 + 40) - 40LL;
    }
    for ( i = *(_QWORD *)(a2 + 16); ; i = *(_QWORD *)(v10 + 40) )
    {
      v10 = i - 40;
      if ( a2 == v10 + 24 )
      {
        a1 = v32;
        goto LABEL_20;
      }
      v11 = *(_QWORD *)a3;
      v12 = *(_QWORD *)v10;
      v13 = *(_QWORD *)a3 < *(_QWORD *)v10;
      if ( *(_QWORD *)a3 > *(_QWORD *)v10 )
      {
        if ( *(_QWORD *)(v10 + 8) < v11 )
        {
          continue;
        }
        v13 = v11 < v12;
      }
      if ( (!v13 || v8 >= v12) && (!v7 || (*(_BYTE *)(v10 + 33) & 1) == 0) )
      {
        return 3221226114LL;
      }
    }
  }
LABEL_21:
  if ( (*(_BYTE *)(v6 + 34) & 1) == 0 )
  {
    v15 = RtlpCopyRangeListEntry(v6);
    if ( !v15 )
    {
      return 3221225626LL;
    }
    if ( (*(_BYTE *)(v6 + 33) & 0x10) != 0 )
    {
      --**(_DWORD **)(v6 + 16);
      *(_BYTE *)(v6 + 33) &= ~0x10u;
    }
    v16 = (_QWORD *)(v6 + 16);
    *(_QWORD *)(v6 + 24) = v6 + 16;
    *(_QWORD *)(v6 + 16) = v6 + 16;
    *(_WORD *)(v6 + 34) = 1;
    v17 = *(_QWORD *)(v6 + 16);
    if ( *(_QWORD *)(v17 + 8) != v6 + 16 )
    {
LABEL_44:
      __fastfail(3u);
    }
    v15[6] = v16;
    v15[5] = v17;
    *(_QWORD *)(v17 + 8) = v15 + 5;
    *v16 = v15 + 5;
    a1 = v32;
  }
  v18 = *(__int64 **)(v6 + 40);
  v19 = *v18;
  v20 = v18 - 5;
  while ( 1 )
  {
    v21 = (__int64 *)(v19 - 40);
    v22 = v20 + 5;
    if ( a1 == v20 + 5 || *(_QWORD *)(a3 + 8) < (unsigned __int64)*v20 )
    {
      return RtlpAddToMergedRange(v6, (__int64 *)a3, a4);
    }
    if ( (*((_BYTE *)v20 + 34) & 1) != 0 )
    {
      v23 = (__int64 *)v20[2];
      v24 = v23 - 5;
      while ( 1 )
      {
        v27 = *v23 - 40;
        if ( v20 + 2 == v23 )
        {
          break;
        }
        v25 = v24[5];
        if ( *(__int64 **)(v25 + 8) != v24 + 5 )
        {
          goto LABEL_44;
        }
        v26 = (__int64 **)v24[6];
        if ( *v26 != v24 + 5 )
        {
          goto LABEL_44;
        }
        *v26 = (__int64 *)v25;
        *(_QWORD *)(v25 + 8) = v26;
        RtlpAddToMergedRange(v6, v24, a4);
        v24 = (__int64 *)v27;
        v23 = (__int64 *)(v27 + 40);
      }
      v28 = *v22;
      if ( *(_QWORD **)(*v22 + 8LL) != v22 )
      {
        goto LABEL_44;
      }
      v29 = (_QWORD *)v20[6];
      if ( (_QWORD *)*v29 != v22 )
      {
        goto LABEL_44;
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      RtlpFreeRangeListEntry(v20);
    }
    else
    {
      v30 = *v22;
      if ( *(_QWORD **)(*v22 + 8LL) != v22 )
      {
        goto LABEL_44;
      }
      v31 = (_QWORD *)v20[6];
      if ( (_QWORD *)*v31 != v22 )
      {
        goto LABEL_44;
      }
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
      RtlpAddToMergedRange(v6, v20, a4);
    }
    a1 = v32;
    v20 = v21;
    v19 = v21[5];
  }
}
