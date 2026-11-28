/*
 * XREFs of TxfSortedArrayDeallocate @ 0x1401EA7B0
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfCleanupNoRenameListAtEndOfTrans @ 0x1401EA744 (TxfCleanupNoRenameListAtEndOfTrans.c)
 * Callees:
 *     <none>
 */

void __fastcall TxfSortedArrayDeallocate(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  *(_OWORD *)a1 = 0LL;
}
