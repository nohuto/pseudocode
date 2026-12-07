/*
 * XREFs of NormBuffer__Append
 * Callers:
 *     Normalization__NormalizeCharacter
 *     NormBuffer__AppendEx
 * Callees:
 *     <none>
 */

char __fastcall NormBuffer__Append(__int64 a1, int a2)
{
  __int16 v2; // r9
  _WORD *v3; // rax
  _WORD *v5; // r10
  int v6; // kr00_4
  int v7; // edx

  if ( a2 >= 0x10000 )
  {
    v5 = *(_WORD **)(a1 + 40);
    if ( (unsigned __int64)v5 >= *(_QWORD *)(a1 + 32) )
    {
      return 0;
    }
    v6 = a2 - 0x10000;
    v7 = ((a2 - 0x10000) >> 31) & 0x3FF;
    *(_QWORD *)(a1 + 40) = v5 + 1;
    v2 = ((v7 + v6) & 0x3FF) - v7 - 9216;
    *v5 = ((v7 + v6) >> 10) - 10240;
  }
  else
  {
    v2 = a2;
  }
  v3 = *(_WORD **)(a1 + 40);
  if ( (unsigned __int64)v3 < *(_QWORD *)(a1 + 32) )
  {
    *v3 = v2;
    *(_QWORD *)(a1 + 40) = v3 + 1;
    return 1;
  }
  return 0;
}
