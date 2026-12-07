/*
 * XREFs of LdrApplyDynamicRelocations
 * Callers:
 *     MiApplyDynamicRelocations
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrApplyDynamicRelocations(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  unsigned __int64 v10; // r10
  unsigned __int64 i; // rcx
  unsigned int *v12; // r8
  unsigned int *j; // rdx
  __int64 v14; // rax
  unsigned int *v15; // r10
  unsigned __int64 v16; // r11
  unsigned int v17; // r9d
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  unsigned __int64 v20; // rax

  if ( *a2 != 1 )
  {
    return 3221225659LL;
  }
  v10 = (unsigned __int64)a2 + (unsigned int)a2[1] + 8;
  if ( v10 < (unsigned __int64)(a2 + 2) )
  {
    return 3221225595LL;
  }
  for ( i = (unsigned __int64)(a2 + 2); i != v10; i += *(unsigned int *)(i + 8) + 12LL )
  {
    if ( i < (unsigned __int64)(a2 + 2) )
    {
      return 3221225595LL;
    }
    v12 = (unsigned int *)(i + *(unsigned int *)(i + 8) + 12LL);
    if ( (unsigned __int64)v12 > v10 || (unsigned __int64)v12 < i )
    {
      return 3221225595LL;
    }
    if ( *(_QWORD *)i == a7 )
    {
      for ( j = (unsigned int *)(i + 12); j != v12; j = v15 )
      {
        v14 = j[1];
        if ( (unsigned int)v14 < 0xA )
        {
          return 3221225595LL;
        }
        if ( (v14 & 1) != 0 )
        {
          return 3221225595LL;
        }
        if ( (unsigned __int64)j <= i )
        {
          return 3221225595LL;
        }
        v15 = (unsigned int *)((char *)j + v14);
        if ( (unsigned int *)((char *)j + v14) > v12 || v15 < j )
        {
          return 3221225595LL;
        }
        v16 = a1 + *j;
        v17 = 0;
        v18 = (unsigned __int64)(v14 - 8) >> 1;
        while ( v17 < (unsigned int)v18 )
        {
          v19 = *((unsigned __int16 *)j + v17 + 4);
          if ( !(_WORD)v19 )
          {
            if ( v17 )
            {
              break;
            }
          }
          if ( (unsigned __int16)v19 >= 0x1000u )
          {
            return 3221225595LL;
          }
          v20 = v16 | v19;
          v16 = v20 & 0xFFFFFFFFFFFFF000uLL;
          *(_QWORD *)v20 += a8 - a7;
          ++v17;
        }
      }
      return 0LL;
    }
  }
  return 0LL;
}
