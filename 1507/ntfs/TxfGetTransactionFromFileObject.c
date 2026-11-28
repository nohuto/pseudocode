/*
 * XREFs of TxfGetTransactionFromFileObject @ 0x1C00F27E0
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfGetTransactionFromFileObject(_FILE_OBJECT *a1, __int16 *a2)
{
  PVOID TransactionObject; // rdi
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax
  __int16 TxFsContext; // ax

  TransactionObject = 0LL;
  TransactionParameterBlock = IoGetTransactionParameterBlock(a1);
  if ( TransactionParameterBlock )
  {
    TransactionObject = TransactionParameterBlock->TransactionObject;
    if ( !a2 )
      return TransactionObject;
    TxFsContext = TransactionParameterBlock->TxFsContext;
LABEL_7:
    *a2 = TxFsContext;
    return TransactionObject;
  }
  if ( a2 )
  {
    TxFsContext = -2;
    goto LABEL_7;
  }
  return TransactionObject;
}
