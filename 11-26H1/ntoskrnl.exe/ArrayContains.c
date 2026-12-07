/*
 * XREFs of ArrayContains
 * Callers:
 *     PropertyEval
 * Callees:
 *     <none>
 */

__int64 __fastcall ArrayContains(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // ecx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  unsigned __int64 i; // r10
  __int64 v10; // r8

  if ( !a2 || !a4 || !a1 || !a3 || a4 > a2 || (((unsigned __int8)a4 | (unsigned __int8)a2) & 0xF) != 0 )
  {
    return 0LL;
  }
  v6 = 0;
  v7 = a2;
  v8 = 0LL;
  do
  {
    if ( v8 >= v7 )
    {
      break;
    }
    for ( i = 0LL; i < a4; i += 16LL )
    {
      v10 = *(_QWORD *)(v8 + a1) - *(_QWORD *)(i + a3);
      if ( !v10 )
      {
        v10 = *(_QWORD *)(v8 + a1 + 8) - *(_QWORD *)(i + a3 + 8);
      }
      if ( !v10 )
      {
        v6 = 1;
      }
    }
    v8 += 16LL;
  }
  while ( !v6 );
  return v6;
}
