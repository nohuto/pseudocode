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
  int v5; // edi
  __int16 v6; // bx
  int v9; // r10d
  __int64 v10; // r12
  int v11; // ecx
  __int64 v12; // r13
  __int64 v13; // rbp
  __int64 v14; // r15
  int v15; // edx
  __int64 v16; // rax
  unsigned int v18; // r8d
  __int64 v19; // rax

  v5 = *((unsigned __int16 *)a2 + 2);
  v6 = -1;
  v9 = v5 - 1;
  *a5 = -1;
  if ( v5 - 1 < 0 )
  {
    return 0;
  }
  v10 = *((unsigned __int8 *)a2 + 8);
  v11 = 0;
  v12 = *a2;
  v13 = *(unsigned __int16 *)(a1 + 18);
  v14 = (unsigned int)v12 + v5 * *((unsigned __int8 *)a2 + 8);
  while ( 1 )
  {
    v15 = (v11 + v9) >> 1;
    v16 = v14 + 8LL * v15 - v13;
    if ( a3 >= *(_DWORD *)(a1 + v16) )
    {
      break;
    }
    v9 = v15 - 1;
LABEL_7:
    if ( v11 > v9 )
    {
      return 0;
    }
  }
  if ( a3 > *(_DWORD *)(a1 + v16) )
  {
    v11 = v15 + 1;
    goto LABEL_7;
  }
  for ( ; v15 > 0; --v15 )
  {
    if ( *(_DWORD *)(a1 + v14 + 8LL * (unsigned int)v15 - v13 - 8) != a3 )
    {
      break;
    }
  }
  v18 = 0;
  if ( v15 >= v5 )
  {
    return 0;
  }
  do
  {
    v19 = v14 + 8LL * v15 - v13;
    if ( *(_DWORD *)(a1 + v19) != a3 )
    {
      break;
    }
    if ( *(_DWORD *)(a1 + v12 + v10 * *(unsigned __int16 *)(a1 + v19 + 4) - v13) == a4 )
    {
      ++v18;
      v6 = *(_WORD *)(a1 + v19 + 4);
      if ( v18 > 1 )
      {
        return 0;
      }
    }
    ++v15;
  }
  while ( v15 < v5 );
  if ( v18 != 1 )
  {
    return 0;
  }
  *a5 = v6;
  return 1;
}
