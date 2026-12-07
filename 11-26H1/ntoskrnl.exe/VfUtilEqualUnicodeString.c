/*
 * XREFs of VfUtilEqualUnicodeString
 * Callers:
 *     ViDifCheckCallbackInterception
 *     ViFaultsIsAppTarget
 * Callees:
 *     RtlCompareMemory
 */

_BOOL8 __fastcall VfUtilEqualUnicodeString(const void **a1, __int64 a2)
{
  int v2; // eax

  v2 = *(unsigned __int16 *)a1;
  return (_WORD)v2 == *(_WORD *)a2 && RtlCompareMemory(a1[1], *(const void **)(a2 + 8), *(unsigned __int16 *)a1) == v2;
}
