/*
 * XREFs of TxfRedoModifySecurityFile
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     TxfDoModifySecurityWork
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfUpdateTxfDataAttributeMembers
 */

char __fastcall TxfRedoModifySecurityFile(_DWORD *a1, PRTL_AVL_TABLE *a2, __int64 a3, const CLFS_LSN *a4)
{
  bool v4; // cf
  int v8; // eax
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  int v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+70h] [rbp-28h] BYREF
  __int64 Internal; // [rsp+78h] [rbp-20h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 64) < 0x94u;
  v15 = 0LL;
  v17 = 0LL;
  if ( v4 )
  {
    TxfRaiseBoundsCheckFailure();
  }
  v8 = TxfOpenFileCheckId(
         (__int64)a1,
         a2,
         a3,
         (unsigned __int64 *)(a3 + 80),
         0LL,
         2,
         *(_BYTE *)(a3 + 74) & 8,
         0LL,
         &v15,
         &v17);
  if ( v8 >= 0 )
  {
    v9 = v17;
    v10 = *(_QWORD *)(*(_QWORD *)(v17 + 24) + 184LL);
    LOBYTE(v8) = ClfsLsnLess((const CLFS_LSN *)(v10 + 240), a4);
    if ( (_BYTE)v8 )
    {
      Internal = a4->Internal;
      TxfDoModifySecurityWork((__int64)a1, v9, a3, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (LARGE_INTEGER *)v10,
        v11,
        v12,
        v14,
        0,
        (*(_DWORD *)(v10 + 4) & 0x100000) == 0,
        &Internal,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LOBYTE(v8) = NtfsCheckpointCurrentTransaction((__int64)a1);
    }
  }
  return v8;
}
