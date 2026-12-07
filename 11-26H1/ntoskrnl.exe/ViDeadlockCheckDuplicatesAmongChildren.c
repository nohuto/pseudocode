/*
 * XREFs of ViDeadlockCheckDuplicatesAmongChildren
 * Callers:
 *     VfDeadlockAcquireResource
 * Callees:
 *     ViDeadlockMergeNodes
 *     ViDeadlockSimilarNodes
 */

void __fastcall ViDeadlockCheckDuplicatesAmongChildren(__int64 a1, __int64 a2, __int64 *a3)
{
  _QWORD *v3; // rdi
  _QWORD *v5; // rbx
  int v7; // esi
  __int64 v8; // r9
  __int64 v9; // r9

  v3 = (_QWORD *)(a1 + 8);
  v5 = *(_QWORD **)(a1 + 8);
  v7 = 0;
  while ( v5 != v3 )
  {
    v8 = (__int64)(v5 - 3);
    v5 = (_QWORD *)*v5;
    if ( ViDeadlockSimilarNodes(v8, a2, (__int64)a3, v8) )
    {
      if ( v7 )
      {
        ViDeadlockMergeNodes(a2, v9, a3);
      }
      else
      {
        v7 = 1;
      }
    }
  }
}
