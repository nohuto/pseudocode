/*
 * XREFs of NormBuffer__AppendEx
 * Callers:
 *     Normalization__NormalizeCharacter
 *     NormBuffer__AppendAndSortDecomposed
 * Callees:
 *     NormBuffer__Append
 */

char __fastcall NormBuffer__AppendEx(__int64 a1, int a2, char a3, char a4)
{
  __int64 v6; // rcx
  int v7; // r11d
  __int64 v8; // rax
  char result; // al

  if ( !NormBuffer__Append(a1, a2) )
  {
    return 0;
  }
  v8 = *(_QWORD *)(v6 + 40) - 2LL;
  *(_DWORD *)(v6 + 56) = v7;
  *(_QWORD *)(v6 + 64) = v8;
  result = 1;
  *(_BYTE *)(v6 + 72) = a3;
  *(_BYTE *)(v6 + 73) = a4;
  return result;
}
