/*
 * XREFs of TxfProcessTxfFcbCleanupListInternal @ 0x14002B160
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     TxfUndoChangesToTxfFcb @ 0x140245A34 (TxfUndoChangesToTxfFcb.c)
 *     TxfApplyChangesToTxfFcb @ 0x140245D54 (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 */

__int64 __fastcall TxfProcessTxfFcbCleanupListInternal(__int64 a1, char a2, unsigned __int8 a3, char a4)
{
  __int64 result; // rax
  _QWORD *v5; // rdi
  unsigned __int8 v6; // si
  _QWORD *v7; // rbx
  int v11; // edx
  _QWORD *v12; // rcx
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF

  result = a3;
  v5 = (_QWORD *)(a1 + 440);
  v6 = 1;
  v7 = *(_QWORD **)(a1 + 440);
  if ( !a2 )
    v6 = a3;
  if ( v7 && v7 != v5 )
  {
    do
    {
      v11 = *((_DWORD *)v7 - 10);
      v12 = v7 - 7;
      v7 = (_QWORD *)*v7;
      result = v11 & 0xF;
      v13 = v12;
      if ( (_BYTE)result == 5 )
      {
        if ( a4 )
        {
          *((_DWORD *)v12 + 4) = (unsigned __int8)v11;
          result = TxfRemoveTxfFcbCleanupStruct(v12, &v13, 0LL);
        }
      }
      else if ( !a4 )
      {
        if ( a2 )
          result = TxfUndoChangesToTxfFcb(a1, &v13, v6);
        else
          result = TxfApplyChangesToTxfFcb(v12, &v13, v6);
      }
    }
    while ( v7 != v5 );
  }
  return result;
}
