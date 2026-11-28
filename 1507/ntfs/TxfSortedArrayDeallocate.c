/*
 * XREFs of TxfSortedArrayDeallocate @ 0x1C01B754C
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfSortedArrayDeallocate(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *(void **)a1;
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  result = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
