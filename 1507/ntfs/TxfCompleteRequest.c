/*
 * XREFs of TxfCompleteRequest @ 0x1C0040134
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1C00F0410 (NtfsUpdateAllInformation.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C0002E54 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00252EC (TxfProcessTxfFcbCleanupListInternal.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01045EC (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01B498C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall TxfCompleteRequest(_QWORD *a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  char v4; // si
  void *v6; // rcx
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  _QWORD *v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  _QWORD *v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = a3;
  v4 = a2;
  if ( a1[47] )
    TxfProcessCancelList((__int64)a1, (_BYTE)a2 == 0);
  v6 = (void *)a1[48];
  if ( v6 && !v4 )
  {
    TxfRestoreIsoSnapshots(v6);
    a1[48] = 0LL;
  }
  v7 = a1 + 50;
  if ( a1[50] && (_QWORD *)*v7 != v7 )
  {
    LOBYTE(a3) = v3;
    TxfProcessTxfFcbCleanupListInternal((__int64)a1, v4 == 0, a3, 0);
  }
  if ( !v4 || v3 )
  {
    if ( v3 )
    {
      v8 = (_QWORD *)*v7;
      if ( *v7 )
      {
        while ( v8 != v7 )
        {
          v9 = v8 - 7;
          v8 = (_QWORD *)*v8;
          a2 = *((unsigned int *)v9 + 4);
          v10 = v9[2] & 0xF;
          v12 = v9;
          if ( (_BYTE)v10 == 5 )
          {
            *((_DWORD *)v9 + 4) = (unsigned __int8)a2;
            TxfRemoveTxfFcbCleanupStruct(v9, &v12, 0LL);
          }
        }
      }
    }
    v11 = a1[48];
    if ( v11 )
    {
      TxfCleanupIsoSnapshots(v11, a2);
      a1[48] = 0LL;
    }
    if ( a1[45] )
    {
      LOBYTE(a2) = 1;
      TxfDereferenceTransaction(a1 + 45, a2);
    }
  }
}
