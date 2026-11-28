/*
 * XREFs of TxfReleaseTempTxLock @ 0x140037ABC
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 */

__int64 __fastcall TxfReleaseTempTxLock(PVOID *a1)
{
  __int64 result; // rax

  ExAcquireResourceExclusiveLite(*((PERESOURCE *)*a1 + 17), 1u);
  *((_DWORD *)*a1 + 1) &= 0xF7BFFFFF;
  result = TxfDereferenceTxfFcb(*a1);
  *a1 = 0LL;
  return result;
}
