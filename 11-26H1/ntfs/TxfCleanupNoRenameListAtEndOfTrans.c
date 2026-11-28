/*
 * XREFs of TxfCleanupNoRenameListAtEndOfTrans @ 0x1401EA744
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 * Callees:
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfSortedArrayDeallocate @ 0x1401EA7B0 (TxfSortedArrayDeallocate.c)
 */

__int64 __fastcall TxfCleanupNoRenameListAtEndOfTrans(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *i; // rsi
  __int64 v4; // rcx

  v1 = 0LL;
  for ( i = (_QWORD *)(a1 + 160); (unsigned int)v1 < *(_DWORD *)(a1 + 168); v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(_QWORD *)(*i + 8 * v1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 128), 0xFFFFFFFF) == 1 )
      TxfDereferenceTxfFcb((_QWORD *)v4, 0);
  }
  return TxfSortedArrayDeallocate(i);
}
