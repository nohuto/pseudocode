/*
 * XREFs of TxfRedoModifySecurityFile @ 0x14010D7C8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 */

char __fastcall TxfRedoModifySecurityFile(__int64 a1, int a2, __int64 a3, const CLFS_LSN *a4)
{
  bool v4; // cf
  int v6; // ebx
  int v8; // eax
  int v9; // ebp
  const CLFS_LSN *v10; // rsi
  int v11; // r9d
  int v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+70h] [rbp-28h] BYREF
  __int64 ullOffset; // [rsp+78h] [rbp-20h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a3 + 64) < 0x94u;
  v6 = a3;
  v14 = 0LL;
  v16 = 0LL;
  if ( v4 )
    TxfRaiseBoundsCheckFailure();
  v8 = TxfOpenFileCheckId(a1, a2, a3, (int)a3 + 80, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, (__int64)&v14, (__int64)&v16);
  if ( v8 >= 0 )
  {
    v9 = v16;
    v10 = *(const CLFS_LSN **)(*(_QWORD *)(v16 + 24) + 184LL);
    LOBYTE(v8) = ClfsLsnLess(v10 + 30, a4);
    if ( (_BYTE)v8 )
    {
      LOBYTE(v11) = 1;
      ullOffset = a4->ullOffset;
      TxfDoModifySecurityWork(a1, v9, v6, v11, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (int)v10,
        v13,
        0,
        (v10->offset.cidContainer & 0x100000) == 0,
        (__int64)&ullOffset,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      LOBYTE(v8) = NtfsCheckpointCurrentTransaction(a1);
    }
  }
  return v8;
}
