/*
 * XREFs of NormBuffer__Append
 * Callers:
 *     Normalization__Normalize
 *     Normalization__NormalizeCharacter
 *     NormBuffer__AppendEx
 * Callees:
 *     <none>
 */

char __fastcall NormBuffer__Append(__int64 a1, int a2)
{
  _WORD *v2; // r8
  int v3; // kr00_4
  _WORD *v4; // rax

  if ( a2 >= 0x10000 )
  {
    v2 = *(_WORD **)(a1 + 40);
    if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 32) )
    {
      return 0;
    }
    v3 = a2 - 0x10000;
    a2 = (a2 - 0x10000) >> 31;
    *v2 = __SPAIR64__(a2, v3) / 1024 - 10240;
    *(_QWORD *)(a1 + 40) = v2 + 1;
    LOWORD(a2) = __SPAIR64__(a2, v3) % 1024 - 9216;
  }
  v4 = *(_WORD **)(a1 + 40);
  if ( (unsigned __int64)v4 >= *(_QWORD *)(a1 + 32) )
  {
    return 0;
  }
  *v4 = a2;
  *(_QWORD *)(a1 + 40) = v4 + 1;
  return 1;
}
