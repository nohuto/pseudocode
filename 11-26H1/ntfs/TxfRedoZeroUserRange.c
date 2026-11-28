/*
 * XREFs of TxfRedoZeroUserRange @ 0x140110FAC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

char __fastcall TxfRedoZeroUserRange(PVOID Context, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  int v8; // eax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h]
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  v8 = TxfOpenFileCheckId(
         (_DWORD)Context,
         a2,
         a3,
         (int)a3 + 80,
         a3 + 96,
         2,
         *(_BYTE *)(a3 + 74) & 8,
         (__int64)v14,
         (__int64)&v17,
         (__int64)&v15);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD **)(v15 + 24);
    NtfsAcquireExclusiveScbEx((__int64)Context, (__int64)v9, 0);
    LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[23] + 256LL));
    if ( !(_BYTE)v8 )
    {
      if ( v14[0] )
      {
        LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[23] + 240LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery(Context, v9, a2, 0LL);
        v10 = v9[66];
        if ( !*(_QWORD *)(v10 + 88) )
          *(_QWORD *)(v10 + 88) = v9;
        *(_DWORD *)(v9[66] + 24LL) = *(_DWORD *)(v9[66] + 24LL);
        if ( !v9[35] )
          NtfsCreateInternalAttributeStream((_DWORD)Context, 0LL, 0LL);
        NtfsReleaseFcbEx((__int64)Context, v9[23], 0);
        v11 = *(_QWORD *)(a3 + 104);
        v16 = v11;
        v12 = v11 + *(_QWORD *)(a3 + 112);
        if ( v11 < 0 || v12 < 0 || v11 > v12 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream(Context, v12, 0);
        *(_QWORD *)(v9[66] + 96LL) = v9[5];
        *(_QWORD *)(v9[66] + 104LL) = v9[4];
        *(_DWORD *)(v9[66] + 24LL) = *(_DWORD *)(v9[66] + 24LL);
        LOBYTE(v8) = NtfsCheckpointCurrentTransaction(Context);
      }
    }
  }
  *((_QWORD *)Context + 50) = 0LL;
  return v8;
}
