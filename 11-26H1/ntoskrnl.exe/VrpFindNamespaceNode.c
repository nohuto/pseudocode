/*
 * XREFs of VrpFindNamespaceNode
 * Callers:
 *     VrpFindBestMatchNamespaceNode
 *     VrpFindExactNamespaceNode
 * Callees:
 *     _wcsnicmp
 */

unsigned __int16 *__fastcall VrpFindNamespaceNode(
        unsigned __int64 *a1,
        unsigned __int16 *a2,
        int a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v5; // rax
  unsigned __int16 *v6; // r13
  unsigned __int64 v7; // r12
  unsigned __int64 *v9; // r8
  unsigned __int64 v10; // rax
  unsigned __int16 **v11; // rcx
  unsigned __int64 v12; // r15
  int v13; // r10d
  __int64 v14; // rbx
  __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  unsigned __int16 v17; // bp
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // r11
  __int64 v21; // rax
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int16 v24; // si
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rax
  const wchar_t *v30; // rdx
  unsigned __int16 v31; // ax
  unsigned __int16 *result; // rax
  unsigned __int64 v33; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v34; // [rsp+28h] [rbp-50h]
  unsigned __int64 *v37; // [rsp+98h] [rbp+20h]

  v37 = a4;
  v5 = 0LL;
  v6 = 0LL;
  v33 = 0LL;
  v7 = 0LL;
  v34 = 0LL;
  v9 = a1;
  if ( a1[6] )
  {
    while ( 2 )
    {
      if ( v7 < v9[6] )
      {
        if ( !is_mul_ok(v9[5], v7)
          || (v10 = v9[9], v11 = (unsigned __int16 **)(v10 + v9[5] * v7), (unsigned __int64)v11 < v10) )
        {
          v11 = 0LL;
        }
        v6 = *v11;
        v12 = 0LL;
        v13 = 0;
        v14 = 0LL;
        v15 = 0LL;
        while ( 1 )
        {
          v16 = *a2;
          v17 = 0;
          if ( 2 * v14 < v16 )
          {
            do
            {
              v18 = 2 * v14;
              if ( *(_WORD *)(*((_QWORD *)a2 + 1) + 2 * v14) != 92 )
              {
                break;
              }
              ++v14;
            }
            while ( v18 + 2 < v16 );
          }
          v19 = *((_QWORD *)a2 + 1);
          v20 = 2 * v14;
          if ( 2 * v14 < v16 )
          {
            do
            {
              v21 = 2 * v14;
              if ( *(_WORD *)(v19 + 2 * v14) == 92 )
              {
                break;
              }
              v17 += 2;
              ++v14;
            }
            while ( v21 + 2 < v16 );
          }
          if ( 2 * v14 < v16 )
          {
            do
            {
              v22 = 2 * v14;
              if ( *(_WORD *)(v19 + 2 * v14) != 92 )
              {
                break;
              }
              ++v14;
            }
            while ( v22 + 2 < v16 );
          }
          v23 = *v6;
          v24 = 0;
          if ( 2 * v15 < v23 )
          {
            do
            {
              v25 = 2 * v15;
              if ( *(_WORD *)(*((_QWORD *)v6 + 1) + 2 * v15) != 92 )
              {
                break;
              }
              ++v15;
            }
            while ( v25 + 2 < v23 );
          }
          v26 = *((_QWORD *)v6 + 1);
          v27 = 2 * v15;
          if ( 2 * v15 < v23 )
          {
            do
            {
              v28 = 2 * v15;
              if ( *(_WORD *)(v26 + 2 * v15) == 92 )
              {
                break;
              }
              v24 += 2;
              ++v15;
            }
            while ( v28 + 2 < v23 );
          }
          if ( 2 * v15 < v23 )
          {
            do
            {
              v29 = 2 * v15;
              if ( *(_WORD *)(v26 + 2 * v15) != 92 )
              {
                break;
              }
              ++v15;
            }
            while ( v29 + 2 < v23 );
          }
          if ( !v17 && !v24 )
          {
            if ( !v13 )
            {
              v5 = v12;
              goto LABEL_45;
            }
            goto LABEL_37;
          }
          v30 = (const wchar_t *)(v27 + v26);
          v31 = v17;
          if ( v17 >= v24 )
          {
            v31 = v24;
          }
          v13 = wcsnicmp((const wchar_t *)(v20 + v19), v30, (unsigned __int64)v31 >> 1);
          if ( v13 )
          {
            goto LABEL_35;
          }
          v13 = v17 - v24;
          if ( v17 != v24 )
          {
            break;
          }
          ++v12;
        }
        if ( !v17 || v24 )
        {
LABEL_35:
          v12 = 0LL;
        }
LABEL_37:
        if ( a3 == 1 && v12 > v33 )
        {
          v33 = v12;
          v34 = v6;
        }
        if ( v13 >= 0 )
        {
          v9 = a1;
          ++v7;
          continue;
        }
      }
      break;
    }
    v6 = v34;
    v5 = v33;
LABEL_45:
    a4 = v37;
  }
  if ( a5 )
  {
    *a5 = v5;
  }
  result = v6;
  if ( a4 )
  {
    *a4 = v7;
  }
  return result;
}
