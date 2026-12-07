/*
 * XREFs of CmpSearchAndRehashWorker
 * Callers:
 *     <none>
 * Callees:
 *     CmpRehashKcbSubtree
 */

__int64 __fastcall CmpSearchAndRehashWorker(__int64 a1, __int64 a2)
{
  if ( !CmpRehashKcbSubtree(*(_QWORD *)a2, a1) )
  {
    return 0LL;
  }
  ++*(_DWORD *)(a2 + 8);
  return 2LL;
}
