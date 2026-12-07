/*
 * XREFs of TxfWriteTxfUsnLogRecord
 * Callers:
 *     TxfSaveUsnJournalEntryForCommit
 *     TxfTransMgrPrepareCommit
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TxfTransWriteLogArray
 */

__int64 __fastcall TxfWriteTxfUsnLogRecord(LONGLONG a1, char a2)
{
  int v2; // edi
  __int64 result; // rax
  NTSTATUS *v6; // rax
  unsigned __int16 v7; // cx
  int v8; // [rsp+58h] [rbp-59h] BYREF
  CLFS_WRITE_ENTRY v9; // [rsp+60h] [rbp-51h] BYREF
  __int64 v10; // [rsp+70h] [rbp-41h]
  int v11; // [rsp+78h] [rbp-39h]
  _QWORD v12[12]; // [rsp+88h] [rbp-29h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 412);
  v8 = 0;
  if ( !(_WORD)v2 )
  {
    return 0LL;
  }
  memset(v12, 0, sizeof(v12));
  v12[10] = *(_QWORD *)(a1 + 384);
  LOWORD(v12[0]) = 1;
  v9.Buffer = v12;
  v10 = *(_QWORD *)(a1 + 400);
  HIDWORD(v12[0]) = 23;
  v11 = v2;
  HIDWORD(v12[11]) = v2;
  v6 = &v8;
  if ( a2 )
  {
    v6 = 0LL;
  }
  v9.ByteLength = 96;
  LODWORD(v12[11]) = 96;
  *(_QWORD *)(a1 + 384) = TxfTransWriteLogArray(a1, &v9, 2u, 0, 0LL, 0, 0, 0, v6);
  result = (unsigned int)v8;
  if ( v8 >= 0 )
  {
    v7 = *(_WORD *)(a1 + 412);
    ++*(_WORD *)(a1 + 414);
    *(_DWORD *)(a1 + 410) = v7;
  }
  return result;
}
