/*
 * XREFs of TxfCleanupNoRenameListAtEndOfTrans
 * Callers:
 *     TxfTransCleanupOnTransEnd
 * Callees:
 *     TxfDereferenceTxfFcb
 *     TxfSortedArrayDeallocate
 */

void __fastcall TxfCleanupNoRenameListAtEndOfTrans(__int64 a1)
{
  __int64 v1; // rbx
  void **i; // rsi
  __int64 v4; // rcx

  v1 = 0LL;
  for ( i = (void **)(a1 + 160); (unsigned int)v1 < *(_DWORD *)(a1 + 168); v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *((_QWORD *)*i + v1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 128), 0xFFFFFFFF) == 1 )
    {
      TxfDereferenceTxfFcb((_QWORD *)v4, 0);
    }
  }
  TxfSortedArrayDeallocate(i);
}
