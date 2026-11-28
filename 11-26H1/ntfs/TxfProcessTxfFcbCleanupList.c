/*
 * XREFs of TxfProcessTxfFcbCleanupList @ 0x140025510
 * Callers:
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 * Callees:
 *     TxfUndoChangesToTxfFcb @ 0x140245A34 (TxfUndoChangesToTxfFcb.c)
 *     TxfApplyChangesToTxfFcb @ 0x140245D54 (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 */

void __fastcall TxfProcessTxfFcbCleanupList(__int64 a1, char a2, unsigned __int8 a3, char a4)
{
  _QWORD *v4; // rdi
  _QWORD *v6; // rbx
  unsigned __int8 v9; // si
  int v10; // edx
  _QWORD *v11; // rcx
  _QWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 440);
  v6 = *(_QWORD **)(a1 + 440);
  if ( v6 && v6 != v4 )
  {
    v9 = 1;
    if ( !a2 )
      v9 = a3;
    do
    {
      v10 = *((_DWORD *)v6 - 10);
      v11 = v6 - 7;
      v6 = (_QWORD *)*v6;
      v12 = v11;
      if ( (v10 & 0xF) == 5 )
      {
        if ( a4 )
        {
          *((_DWORD *)v11 + 4) = (unsigned __int8)v10;
          TxfRemoveTxfFcbCleanupStruct(v11, &v12, 0LL);
        }
      }
      else if ( !a4 )
      {
        if ( a2 )
          TxfUndoChangesToTxfFcb(a1, &v12, v9);
        else
          TxfApplyChangesToTxfFcb(v11, &v12, v9);
      }
    }
    while ( v6 != v4 );
  }
}
