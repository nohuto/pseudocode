/*
 * XREFs of RtlpTraverseParents
 * Callers:
 *     LdrpMergeParentBaseLanguagesToList
 *     RtlpIsQualifiedLanguage
 *     RtlpTraverseParents
 * Callees:
 *     RtlpCompareConfigNodeWithSpec
 *     RtlpTraverseParents
 */

char __fastcall RtlpTraverseParents(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  int v10; // ecx
  __int16 v11; // r13
  int v12; // edx
  __int16 i; // r12
  int v14; // r14d
  __int16 v15; // dx
  int v17; // ecx
  __int16 v18; // ax
  _WORD *v19; // rdx
  int v20; // r8d
  int v21; // r12d
  unsigned int v22; // r9d
  __int64 v23; // r13
  __int16 v24; // ax
  int v25; // [rsp+30h] [rbp-38h]
  __int64 v26; // [rsp+38h] [rbp-30h]
  char v27; // [rsp+70h] [rbp+8h]

  if ( !a1 || !a2 || !a3 || a5 > 4 || a6 <= 1 )
  {
    return 0;
  }
  v10 = *a1 & 7;
  if ( v10 != 2 )
  {
    v17 = v10 - 1;
    if ( !v17 )
    {
      *(_DWORD *)(a2 + 4) = 1;
      *(_WORD *)a2 = a1[2];
      *(_WORD *)(a2 + 2) = a1[3];
      return 1;
    }
    if ( v17 != 3 )
    {
      return 0;
    }
  }
  v27 = 0;
  if ( a4 )
  {
    v11 = a1[2];
    if ( (v11 & 0xEBFF) != 0 || v11 == 1024 )
    {
      v12 = 1;
      goto LABEL_10;
    }
    v11 = a1[3];
    if ( v11 > 0 )
    {
      v12 = 3;
LABEL_10:
      v25 = v12;
      for ( i = 0; i < (int)*(unsigned __int16 *)(a4 + 4); ++i )
      {
        v26 = 3LL * i;
        if ( RtlpCompareConfigNodeWithSpec(a3, v12, v11, (__int16 *)(*(_QWORD *)(a4 + 8) + 12LL * i)) )
        {
          if ( i != -1 )
          {
            v19 = (_WORD *)(a2 + 8);
            v20 = a6 - 1;
            v21 = 0;
            v22 = a5 + 1;
            v23 = *(_QWORD *)(a4 + 8) + 4 * v26;
            while ( v21 < 3 )
            {
              v24 = (*(_WORD *)(v23 + 2) >> (2 * v21)) & 3;
              if ( v24 )
              {
                if ( v24 != 2 )
                {
                  if ( v24 == 1 )
                  {
                    *v19 = *(_WORD *)(v23 + 2LL * v21 + 6);
                    *(_WORD *)(a2 + 10) = -1;
                  }
                  else
                  {
                    *v19 = 0;
                    *(_WORD *)(a2 + 10) = *(_WORD *)(v23 + 2LL * v21 + 6);
                  }
                  *(_DWORD *)(a2 + 12) = 1;
LABEL_35:
                  v27 = 1;
                  goto LABEL_12;
                }
                if ( (unsigned __int8)RtlpTraverseParents(
                                        *(_DWORD *)(*(_QWORD *)(a3 + 24) + 16LL)
                                      + 28 * *(__int16 *)(v23 + 2LL * v21 + 6),
                                        (_DWORD)v19,
                                        a3,
                                        a4,
                                        v22,
                                        v20) )
                {
                  goto LABEL_35;
                }
                v19 = (_WORD *)(a2 + 8);
                v20 = a6 - 1;
                v22 = a5 + 1;
              }
              ++v21;
            }
          }
          break;
        }
        v12 = v25;
      }
    }
  }
LABEL_12:
  v14 = 0;
  if ( v27 )
  {
    goto LABEL_16;
  }
  while ( 1 )
  {
    if ( v14 >= 4 )
    {
      return 0;
    }
    v15 = (a1[4] >> (2 * v14)) & 3;
    if ( v15 != 2 )
    {
      break;
    }
    if ( (unsigned __int8)RtlpTraverseParents(
                            *(_DWORD *)(*(_QWORD *)(a3 + 24) + 16LL) + 28 * (__int16)a1[v14 + 6],
                            (int)a2 + 8,
                            a3,
                            a4,
                            a5 + 1,
                            a6 - 1) )
    {
      goto LABEL_16;
    }
LABEL_26:
    ++v14;
  }
  if ( ((v15 - 1) & 0xFFFD) != 0 )
  {
    goto LABEL_26;
  }
  v18 = a1[v14 + 6];
  if ( v15 == 1 )
  {
    *(_WORD *)(a2 + 8) = v18;
  }
  else
  {
    *(_WORD *)(a2 + 10) = v18;
  }
  *(_DWORD *)(a2 + 12) = 1;
LABEL_16:
  *(_DWORD *)(a2 + 4) = 1;
  *(_WORD *)a2 = a1[2];
  *(_WORD *)(a2 + 2) = a1[3];
  return 1;
}
