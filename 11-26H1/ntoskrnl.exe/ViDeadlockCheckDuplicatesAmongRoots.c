/*
 * XREFs of ViDeadlockCheckDuplicatesAmongRoots
 * Callers:
 *     VfDeadlockAcquireResource
 * Callees:
 *     ViDeadlockMergeNodes
 *     ViDeadlockSimilarNodes
 */

void __fastcall ViDeadlockCheckDuplicatesAmongRoots(__int64 a1, __int64 *a2, __int64 a3)
{
  int v3; // esi
  _QWORD **v4; // rdi
  _QWORD *v7; // rbx
  _QWORD *v8; // r9
  __int64 v9; // r9

  v3 = 0;
  v4 = (_QWORD **)(*(_QWORD *)(a1 + 56) + 24LL);
  v7 = *v4;
  while ( v7 != v4 )
  {
    v8 = v7 - 5;
    v7 = (_QWORD *)*v7;
    if ( !*v8 && ViDeadlockSimilarNodes((__int64)v8, a1, a3, (__int64)v8) )
    {
      if ( v3 )
      {
        ViDeadlockMergeNodes(a1, v9, a2);
      }
      else
      {
        v3 = 1;
      }
    }
  }
}
