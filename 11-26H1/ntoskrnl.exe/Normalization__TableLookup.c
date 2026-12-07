/*
 * XREFs of Normalization__TableLookup
 * Callers:
 *     NormBuffer__GetLastChar
 *     NormBuffer__IsBlocked
 *     NormBuffer__SortBeforeSameClass
 * Callees:
 *     <none>
 */

char __fastcall Normalization__TableLookup(__int64 a1, char a2, unsigned __int8 a3)
{
  return *(_BYTE *)((a2 & 0x7F) + ((a3 - 1LL) << 7) + *(_QWORD *)(a1 + 40));
}
