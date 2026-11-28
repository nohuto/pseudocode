/*
 * XREFs of TxfActOnAllStreamsForTransaction @ 0x1C01C2554
 * Callers:
 *     TxfFreezeRmForSnapshot @ 0x1C01AF7DC (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C01B7E78 (TxfThawRmForSnapshot.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 */

__int64 __fastcall TxfActOnAllStreamsForTransaction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        CLFS_LSN *plsn1)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 result; // rax
  int v10; // ebp
  __int64 v11; // rax

  *(_DWORD *)(a1 + 4) &= ~0x200u;
  v6 = (_QWORD *)(a2 + 192);
  v7 = *(_QWORD **)(a2 + 192);
  result = 0LL;
  *(_DWORD *)(a2 + 368) = 0;
  v10 = a1;
  if ( v7 != (_QWORD *)(a2 + 192) )
  {
    do
    {
      v11 = *(_QWORD *)(a2 + 208);
      ++*(_DWORD *)(a2 + 368);
      result = TxfActOnFile(v10, a5, plsn1, v11);
      if ( (_DWORD)result )
        break;
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != v6 );
  }
  return result;
}
