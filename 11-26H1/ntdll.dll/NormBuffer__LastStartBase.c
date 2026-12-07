/*
 * XREFs of NormBuffer__LastStartBase
 * Callers:
 *     Normalization__NormalizeCharacter
 *     NormBuffer__LastStartBasePair
 * Callees:
 *     Normalization__GetFirstDecomposedCharPlane0
 */

__int64 __fastcall NormBuffer__LastStartBase(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 96);
  if ( !(_DWORD)result )
  {
    result = Normalization__GetFirstDecomposedCharPlane0(*(_QWORD *)(a1 + 112), *(_DWORD *)(a1 + 88));
    *(_DWORD *)(a1 + 96) = result;
  }
  return result;
}
