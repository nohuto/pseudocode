/*
 * XREFs of ApiSetpFindHashInsertionPoint_V7
 * Callers:
 *     ApiSetpInsertHashEntry
 * Callees:
 *     <none>
 */

__int64 __fastcall ApiSetpFindHashInsertionPoint_V7(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _WORD *a4,
        _WORD *a5,
        _WORD *a6)
{
  int v7; // eax
  int v11; // ecx
  int v12; // ebx
  int v13; // r8d
  __int64 v14; // rbp
  __int64 v15; // rdi
  int v16; // edx
  unsigned int *v17; // r9
  unsigned int v18; // eax
  int v19; // ecx
  int i; // eax
  int v21; // eax
  int v22; // eax

  v7 = *(unsigned __int16 *)(a2 + 4);
  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  if ( !(_WORD)v7 )
  {
    return 0LL;
  }
  v11 = v7 - 1;
  v12 = v7;
  if ( v7 - 1 >= 0 )
  {
    v13 = 0;
    v14 = *(unsigned __int16 *)(a1 + 18);
    v15 = *(_DWORD *)a2 + v7 * (unsigned int)*(unsigned __int8 *)(a2 + 8);
    do
    {
      v16 = (v13 + v11) >> 1;
      v17 = (unsigned int *)(a1 + v15 + 8LL * v16 - v14);
      v18 = *v17;
      if ( a3 == *v17 )
      {
        v19 = (v13 + v11) >> 1;
        for ( i = v16 + 1; i < v12 && *(_DWORD *)(a1 + v15 + 8LL * v19 - v14 + 8) == a3; i = v21 + 2 )
        {
          v21 = v19++;
        }
        if ( v16 - 1 >= 0 )
        {
          do
          {
            if ( *(_DWORD *)(a1 + v15 + 8LL * v16 - v14 - 8) != a3 )
            {
              break;
            }
            v22 = v16--;
          }
          while ( v22 - 2 >= 0 );
        }
        *a5 = v16;
        *a4 = v19 + 1;
        *a6 = v19 - v16 + 1;
        return 0LL;
      }
      if ( v13 == v11 )
      {
        break;
      }
      if ( a3 >= v18 )
      {
        if ( a3 > v18 )
        {
          v13 = v16 + 1;
        }
      }
      else
      {
        v11 = v16 - 1;
      }
    }
    while ( v13 <= v11 );
    if ( !v17 )
    {
      return 3221225701LL;
    }
    if ( v13 <= v16 )
    {
      if ( v11 >= v16 )
      {
        if ( v13 != v11 )
        {
          return 3221225701LL;
        }
        if ( a3 >= *v17 )
        {
          LOWORD(v16) = v16 + 1;
        }
      }
      else if ( a3 >= v18 )
      {
        return 3221225701LL;
      }
    }
    else
    {
      if ( a3 >= *(_DWORD *)(v15 + 8LL * v16 - *(unsigned __int16 *)(a1 + 18) + a1 + 8) )
      {
        return 3221225701LL;
      }
      LOWORD(v16) = v16 + 1;
    }
    *a4 = v16;
    return 0LL;
  }
  return 3221225701LL;
}
