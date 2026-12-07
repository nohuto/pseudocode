/*
 * XREFs of MiDeleteZeroValueSegments
 * Callers:
 *     MiRemoveUnusedSegments
 *     MiSegmentDereferenceWorker
 * Callees:
 *     MiDeleteCachedEntries
 *     MiDeleteControlAreaList
 */

void __fastcall MiDeleteZeroValueSegments(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v1 + 2448) != v1 + 2448 )
  {
    MiDeleteCachedEntries(a1, 0);
  }
  MiDeleteControlAreaList(v1);
}
