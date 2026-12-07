/*
 * XREFs of NtfsTxfIdCompareValues
 * Callers:
 *     BinarySearchIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     ReadIndexBuffer
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTxfIdCompareValues(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a4 + 16);
  if ( *a3 >= v4 )
  {
    return *a3 > v4;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
