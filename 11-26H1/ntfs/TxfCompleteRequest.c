/*
 * XREFs of TxfCompleteRequest @ 0x14001D340
 * Callers:
 *     NtfsUpdateAllInformation @ 0x14012BB38 (NtfsUpdateAllInformation.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1400020C0 (TxfProcessCancelList.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x140245930 (TxfCleanupIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x140245A34 (TxfUndoChangesToTxfFcb.c)
 *     TxfApplyChangesToTxfFcb @ 0x140245D54 (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfRestoreIsoSnapshots @ 0x14028F2CC (TxfRestoreIsoSnapshots.c)
 */

void __fastcall TxfCompleteRequest(_QWORD *a1, __int64 a2, unsigned __int8 a3)
{
  char v4; // bp
  void *v6; // rcx
  _QWORD **v7; // rdi
  _QWORD *v8; // r14
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  void *v11; // rcx
  unsigned __int8 v12; // r15
  _QWORD *v13; // rax
  _QWORD *v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  if ( a1[52] )
  {
    LOBYTE(a2) = (_BYTE)a2 == 0;
    TxfProcessCancelList((__int64)a1, a2);
  }
  v6 = (void *)a1[53];
  if ( v6 && !v4 )
  {
    TxfRestoreIsoSnapshots(v6);
    a1[53] = 0LL;
  }
  v7 = (_QWORD **)(a1 + 55);
  v8 = (_QWORD *)a1[55];
  if ( v8 && v8 != v7 )
  {
    v12 = 1;
    if ( v4 )
      v12 = a3;
    do
    {
      v13 = v8 - 7;
      v8 = (_QWORD *)*v8;
      v14 = v13;
      if ( (v13[2] & 0xF) != 5 )
      {
        if ( v4 )
          TxfApplyChangesToTxfFcb(v6, &v14, v12);
        else
          TxfUndoChangesToTxfFcb(a1, &v14, v12);
      }
    }
    while ( v8 != v7 );
  }
  if ( v4 )
  {
    if ( !a3 )
      return;
    goto LABEL_7;
  }
  if ( a3 )
  {
LABEL_7:
    v9 = *v7;
    if ( *v7 && v9 != v7 )
    {
      do
      {
        a2 = *((unsigned int *)v9 - 10);
        v10 = v9 - 7;
        v9 = (_QWORD *)*v9;
        v14 = v10;
        if ( (a2 & 0xF) == 5 )
        {
          *((_DWORD *)v10 + 4) = (unsigned __int8)a2;
          TxfRemoveTxfFcbCleanupStruct(v10, &v14, 0LL);
        }
      }
      while ( v9 != v7 );
    }
  }
  v11 = (void *)a1[53];
  if ( v11 )
  {
    TxfCleanupIsoSnapshots(v11);
    a1[53] = 0LL;
  }
  if ( a1[50] )
  {
    LOBYTE(a2) = 1;
    TxfDereferenceTransaction(a1 + 50, a2);
  }
}
