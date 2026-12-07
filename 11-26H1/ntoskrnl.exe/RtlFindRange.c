/*
 * XREFs of RtlFindRange
 * Callers:
 *     ArbFindSuitableRange
 *     IopPortFindSuitableRange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall RtlFindRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        char a6,
        unsigned __int8 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 *a10)
{
  unsigned __int64 v14; // rdi
  char v15; // dl
  char v16; // cl
  unsigned __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // rbp
  __int64 v20; // rbx
  __int64 v21; // rsi
  unsigned __int64 v22; // rax
  bool v23; // cf
  char v24; // al
  __int64 v25; // rax
  unsigned __int64 v26; // rdi
  int v28; // [rsp+78h] [rbp+10h]
  char v29; // [rsp+90h] [rbp+28h]
  char v30; // [rsp+98h] [rbp+30h]

  if ( a2 > a3 )
  {
    return 3221225485LL;
  }
  if ( a3 - a2 < a4 - 1 )
  {
    return 3221225485LL;
  }
  if ( a2 + a5 < a2 )
  {
    return 3221225485LL;
  }
  v14 = a3 - a4 + 1 - (a3 - a4 + 1) % a5;
  if ( v14 < a2 || !a4 || !a5 )
  {
    return 3221225485LL;
  }
  v15 = a6 & 1;
  v28 = *(_DWORD *)(a1 + 24);
  v16 = a6 & 2;
  v29 = a6 & 1;
  v17 = v14 + a4 - 1;
  v30 = a6 & 2;
  if ( *(_QWORD *)a1 == a1 )
  {
    v18 = 0LL;
    v19 = 0LL;
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v20 - 6) & 1) != 0 )
    {
      v19 = v20 - 24;
      v20 = *(_QWORD *)(v20 - 16);
    }
    else
    {
      v19 = 0LL;
    }
    v18 = v20 - 40;
  }
LABEL_13:
  while ( 2 )
  {
    v21 = v18;
    while ( 1 )
    {
      if ( !v21 || !v19 && v14 > *(_QWORD *)(v21 + 8) )
      {
        *a10 = v14;
        return 0LL;
      }
      v22 = *(_QWORD *)v21;
      v23 = *(_QWORD *)v21 < v14;
      if ( *(_QWORD *)v21 <= v14 )
      {
        break;
      }
      if ( v17 >= v22 )
      {
        v23 = v22 < v14;
        break;
      }
LABEL_30:
      if ( *(_DWORD *)(a1 + 24) == v28 )
      {
        if ( v18 )
        {
          v25 = *(_QWORD *)(v18 + 48);
          v18 = v25 - 40;
          if ( v19 )
          {
            if ( v25 != v19 )
            {
              goto LABEL_13;
            }
            v18 = *(_QWORD *)(v19 + 32) - 40LL;
            v19 = 0LL;
          }
          if ( v18 + 40 != a1 )
          {
            if ( (*(_BYTE *)(v18 + 34) & 1) != 0 )
            {
              v19 = v18 + 16;
              v18 = *(_QWORD *)(v18 + 24) - 40LL;
            }
            goto LABEL_13;
          }
          v18 = 0LL;
        }
        v21 = 0LL;
      }
    }
    if ( v23 && *(_QWORD *)(v21 + 8) < v14
      || v15 && (*(_BYTE *)(v21 + 33) & 1) != 0
      || (*(_BYTE *)(v21 + 32) & a7) != 0
      || v16 && !*(_QWORD *)(v21 + 24) )
    {
      goto LABEL_30;
    }
    if ( a9 )
    {
      v24 = guard_dispatch_icall_no_overrides(a8, v21, v17);
      v16 = v30;
      if ( v24 )
      {
        v15 = v29;
        v17 = v14 + a4 - 1;
        goto LABEL_30;
      }
    }
    v26 = *(_QWORD *)v18 - a4;
    if ( v26 <= *(_QWORD *)v18 )
    {
      v14 = v26 - v26 % a5;
      if ( v14 >= a2 )
      {
        v15 = v29;
        v17 = v14 + a4 - 1;
        continue;
      }
    }
    return 3221225473LL;
  }
}
