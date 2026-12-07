/*
 * XREFs of NormBuffer__Insert
 * Callers:
 *     Normalization__NormalizeCharacter
 *     NormBuffer__AppendAndSortDecomposed
 *     NormBuffer__Insert
 * Callees:
 *     NormBuffer__Insert
 */

char __fastcall NormBuffer__Insert(_QWORD *a1, int a2, __int16 *a3)
{
  int v5; // esi
  __int16 *v7; // rcx
  __int16 v8; // ax

  if ( a2 < 0x10000 )
  {
    v7 = (__int16 *)a1[5];
    if ( (unsigned __int64)v7 >= a1[4] )
    {
      return 0;
    }
    while ( a3 != v7 )
    {
      v8 = *a3;
      *a3 = a2;
      LOWORD(a2) = v8;
      ++a3;
    }
    *v7 = a2;
    a1[5] = v7 + 1;
    if ( (__int16 *)a1[8] == v7 - 1 )
    {
      a1[8] = v7;
    }
  }
  else
  {
    v5 = (a2 - 0x10000) / 1024;
    if ( !(unsigned __int8)NormBuffer__Insert(a1, (unsigned __int16)((a2 - 0x10000) % 1024 - 9216))
      || !(unsigned __int8)NormBuffer__Insert(a1, (unsigned __int16)(v5 - 10240)) )
    {
      return 0;
    }
  }
  return 1;
}
