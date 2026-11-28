/*
 * XREFs of TxfTransDeallocate @ 0x1C01D7218
 * Callers:
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall TxfTransDeallocate(__int64 a1)
{
  void *v2; // rcx

  ExDeleteResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  ExFreeToNPagedLookasideList(&TxfTransSyncLookasideList, *(PVOID *)(a1 + 24));
  v2 = *(void **)(a1 + 392);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ExFreeToNPagedLookasideList(&TransObjectLookasideList, (PVOID)a1);
}
