/*
 * XREFs of TxfMarshalTransactionForCreate @ 0x1C00CC4D0
 * Callers:
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 *     NtfsNetworkOpenCreate @ 0x1C00FB690 (NtfsNetworkOpenCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall TxfMarshalTransactionForCreate(__int64 a1, __int64 a2)
{
  PVOID TransactionObject; // rdi
  USHORT *v5; // rsi
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax

  TransactionObject = 0LL;
  *(_QWORD *)(a2 + 184) = 0LL;
  v5 = (USHORT *)(a2 + 192);
  *(_WORD *)(a2 + 192) = -2;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
  {
    TransactionParameterBlock = IoGetTransactionParameterBlock(*(PFILE_OBJECT *)(*(_QWORD *)(a2 + 176) + 48LL));
    if ( TransactionParameterBlock )
    {
      TransactionObject = TransactionParameterBlock->TransactionObject;
      if ( v5 )
        *v5 = TransactionParameterBlock->TxFsContext;
    }
    else if ( v5 )
    {
      *v5 = -2;
    }
    if ( TransactionObject )
    {
      ObfReferenceObject(TransactionObject);
      *(_QWORD *)(a2 + 184) = TransactionObject;
    }
    else if ( *(_WORD *)(a2 + 192) != 0xFFFE )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1072103388, 3213401);
      ExRaiseStatus(-1072103388);
    }
  }
}
