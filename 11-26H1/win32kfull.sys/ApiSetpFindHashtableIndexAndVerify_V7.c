/*
 * XREFs of ApiSetpFindHashtableIndexAndVerify_V7
 * Callers:
 *     ApiSetpSearchForSectionIndex_V7
 * Callees:
 *     <none>
 */

char __fastcall ApiSetpFindHashtableIndexAndVerify_V7(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        int a4,
        __int16 *a5)
{
  __int64 v5; // rbx
  unsigned int v7; // ecx
  __int64 v9; // r13
  __int16 v10; // si
  unsigned int v11; // edx
  int v12; // r8d
  unsigned int v13; // eax
  int v14; // ecx
  __int64 v15; // r15
  __int64 v16; // r12
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r11
  _DWORD *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  bool v25; // zf
  unsigned int v26; // [rsp+40h] [rbp+10h]

  v5 = *((unsigned __int16 *)a2 + 2);
  v7 = *a2;
  v9 = *((unsigned __int8 *)a2 + 8);
  v10 = -1;
  v11 = 0;
  v26 = v7;
  v12 = v5 - 1;
  *a5 = -1;
  v13 = v7 + v5 * v9;
  v14 = 0;
  if ( (int)v5 - 1 < 0 )
  {
    return 0;
  }
  v15 = *(unsigned __int16 *)(a1 + 18);
  v16 = v13;
  while ( 1 )
  {
    v17 = (v14 + v12) >> 1;
    v18 = v17;
    v19 = v16 + 8LL * v17 - v15;
    if ( a3 >= *(_DWORD *)(v19 + a1) )
    {
      break;
    }
    v12 = v17 - 1;
LABEL_7:
    if ( v14 > v12 )
    {
      return 0;
    }
  }
  if ( a3 > *(_DWORD *)(v19 + a1) )
  {
    v14 = v17 + 1;
    goto LABEL_7;
  }
  if ( v17 > 0 )
  {
    v21 = (_DWORD *)(v19 + a1 - 8);
    do
    {
      if ( *v21 != a3 )
      {
        break;
      }
      --v17;
      --v18;
      v21 -= 2;
    }
    while ( v18 > 0 );
  }
  if ( v17 >= (int)v5 )
  {
    return 0;
  }
  v22 = v17;
  v23 = 8LL * v17;
  do
  {
    v24 = v23 + v16 - v15;
    if ( *(_DWORD *)(v24 + a1) != a3 )
    {
      break;
    }
    if ( *(_DWORD *)(v26 + v9 * *(unsigned __int16 *)(v24 + a1 + 4) - v15 + a1) == a4 )
    {
      ++v11;
      v10 = *(_WORD *)(v24 + a1 + 4);
      v25 = v11 == 1;
      if ( v11 > 1 )
      {
        goto LABEL_20;
      }
    }
    ++v22;
    v23 += 8LL;
  }
  while ( v22 < v5 );
  v25 = v11 == 1;
LABEL_20:
  if ( !v25 )
  {
    return 0;
  }
  *a5 = v10;
  return 1;
}
