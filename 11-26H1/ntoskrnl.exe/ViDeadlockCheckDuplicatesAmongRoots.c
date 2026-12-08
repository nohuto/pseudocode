/*
 * XREFs of ViDeadlockCheckDuplicatesAmongRoots
 * Callers:
 *     VfDeadlockAcquireResource
 * Callees:
 *     ViDeadlockMergeNodes
 *     ViDeadlockSimilarNodes
 */

void __fastcall ViDeadlockCheckDuplicatesAmongRoots(__int64 a1, __int64 *a2)
{
  int v2; // esi
  _QWORD **v3; // rdi
  _QWORD *v6; // rbx
  _QWORD *v7; // r9
  __int64 v8; // r9

  v2 = 0;
  v3 = (_QWORD **)(*(_QWORD *)(a1 + 56) + 24LL);
  v6 = *v3;
  while ( v6 != v3 )
  {
    v7 = v6 - 5;
    v6 = (_QWORD *)*v6;
    if ( !*v7 && ViDeadlockSimilarNodes((__int64)v7, a1) )
    {
      if ( v2 )
      {
        ViDeadlockMergeNodes(a1, v8, a2);
      }
      else
      {
        v2 = 1;
      }
    }
  }
}
