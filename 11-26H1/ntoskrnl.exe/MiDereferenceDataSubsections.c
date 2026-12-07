/*
 * XREFs of MiDereferenceDataSubsections
 * Callers:
 *     MiInsertInSystemSpace
 * Callees:
 *     MiDecrementLargeSubsections
 *     MiLocateSubsectionNode
 *     MiOffsetToProtos
 *     MiRemoveViewsFromSectionWithPfn
 */

void __fastcall MiDereferenceDataSubsections(__int64 a1, unsigned __int64 *a2, __int64 a3, int a4)
{
  __int64 *v8; // rsi
  unsigned __int64 v9; // rbp
  __int64 *SubsectionNode; // rax
  unsigned __int64 v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = 0LL;
  v8 = (__int64 *)MiOffsetToProtos(a1, *a2, &v11);
  v9 = a3 + v11;
  if ( a4 )
  {
    SubsectionNode = (__int64 *)MiLocateSubsectionNode(a1, (a3 << 12) + *a2 - 1, 0);
    MiDecrementLargeSubsections(v8, SubsectionNode);
  }
  MiRemoveViewsFromSectionWithPfn(v8, v9, 70);
}
