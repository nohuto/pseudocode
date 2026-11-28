/*
 * XREFs of TxfMarshalTransactionForCreate @ 0x1401A64D0
 * Callers:
 *     NtfsCommonQueryOpen @ 0x1401A43D0 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall TxfMarshalTransactionForCreate(__int64 a1, __int64 a2)
{
  PVOID TransactionObject; // rdi
  USHORT *v5; // rbx
  PTXN_PARAMETER_BLOCK TransactionParameterBlock; // rax

  TransactionObject = 0LL;
  *(_QWORD *)(a2 + 184) = 0LL;
  v5 = (USHORT *)(a2 + 70);
  *(_WORD *)(a2 + 70) = -2;
  if ( (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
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
    else if ( *v5 != 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190024, 0x31082Cu);
      ExRaiseStatus(-1072103388);
    }
  }
}
