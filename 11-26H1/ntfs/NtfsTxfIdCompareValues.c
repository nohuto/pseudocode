/*
 * XREFs of NtfsTxfIdCompareValues @ 0x1400C8B70
 * Callers:
 *     FindFirstIndexEntry @ 0x1401313F0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x140131A60 (BinarySearchIndex.c)
 *     ReadIndexBuffer @ 0x140132930 (ReadIndexBuffer.c)
 *     FindNextIndexEntry2 @ 0x1401511B0 (FindNextIndexEntry2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTxfIdCompareValues(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a4 + 16);
  if ( *a3 >= v4 )
    return *a3 > v4;
  else
    return 0xFFFFFFFFLL;
}
