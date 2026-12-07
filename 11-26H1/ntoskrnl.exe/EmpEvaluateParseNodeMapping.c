/*
 * XREFs of EmpEvaluateParseNodeMapping
 * Callers:
 *     EmpEvaluateNodeLink
 * Callees:
 *     <none>
 */

char __fastcall EmpEvaluateParseNodeMapping(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        unsigned int a10,
        __int64 a11,
        unsigned int a12,
        __int64 a13,
        unsigned int a14)
{
  char v14; // r10
  __int64 j; // rdx
  __int64 v16; // rax
  __int64 k; // rdx
  __int64 v18; // rax
  __int64 i; // rdx
  __int64 v21; // rax

  v14 = 0;
  if ( a1 && a2 == a10 + a12 + a14 )
  {
    if ( a9 )
    {
      for ( i = 0LL; (unsigned int)i < a10; i = (unsigned int)(i + 1) )
      {
        v21 = *(unsigned int *)(a1 + 4 * i);
        if ( (unsigned int)v21 >= a4 )
        {
          return v14;
        }
        *(_QWORD *)(a9 + 8 * i) = *(_QWORD *)(a3 + 8 * v21);
      }
    }
    if ( a11 )
    {
      for ( j = 0LL; (unsigned int)j < a12; j = (unsigned int)(j + 1) )
      {
        v16 = *(unsigned int *)(a1 + 4LL * ((unsigned int)j + a10));
        if ( (unsigned int)v16 >= a6 )
        {
          return v14;
        }
        *(_DWORD *)(a11 + 4 * j) = *(_DWORD *)(a5 + 4 * v16);
      }
    }
    if ( a13 )
    {
      for ( k = 0LL; (unsigned int)k < a14; k = (unsigned int)(k + 1) )
      {
        v18 = *(unsigned int *)(a1 + 4LL * ((unsigned int)k + a10 + a12));
        if ( (unsigned int)v18 >= a8 )
        {
          return v14;
        }
        *(_QWORD *)(a13 + 8 * k) = *(_QWORD *)(a7 + 8 * v18);
      }
    }
    return 1;
  }
  return v14;
}
