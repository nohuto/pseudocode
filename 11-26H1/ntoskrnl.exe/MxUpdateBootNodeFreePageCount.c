/*
 * XREFs of MxUpdateBootNodeFreePageCount
 * Callers:
 *     MxGetFreePageDescriptor
 *     MxGetPage
 *     MxInsertFreeZeroMemoryDescriptor
 *     MxRemoveFreeZeroMemoryDescriptor
 * Callees:
 *     <none>
 */

__int64 __fastcall MxUpdateBootNodeFreePageCount(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 176);
  if ( a3 )
  {
    result = a2 + v3;
    *(_QWORD *)(a1 + 176) = result;
    qword_141020BF0 += a2;
  }
  else
  {
    result = v3 - a2;
    *(_QWORD *)(a1 + 176) = result;
    qword_141020BF0 -= a2;
  }
  return result;
}
