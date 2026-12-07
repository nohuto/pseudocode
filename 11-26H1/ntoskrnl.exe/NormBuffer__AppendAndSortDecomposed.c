/*
 * XREFs of NormBuffer__AppendAndSortDecomposed
 * Callers:
 *     NormBuffer__ReplaceLastStartBase
 *     NormBuffer__ReplaceLastStartBasePair
 * Callees:
 *     Normalization__GetCharacterInfo
 *     NormBuffer__InsertAtBlockedLocation
 *     NormBuffer__SortBeforeSameClass
 */

char __fastcall NormBuffer__AppendAndSortDecomposed(_QWORD *a1, int a2)
{
  __int64 v3; // rcx
  __int64 v5; // r9
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF
  char v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v3 = a1[14];
  v8 = 0;
  Normalization__GetCharacterInfo(v3, a2, &v7, &v8);
  NormBuffer__SortBeforeSameClass(a1, v7);
  LOBYTE(v5) = v8;
  return NormBuffer__InsertAtBlockedLocation(a1, a2, v7, v5);
}
