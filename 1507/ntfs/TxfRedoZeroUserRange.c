/*
 * XREFs of TxfRedoZeroUserRange @ 0x1C01D4A3C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01B4284 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoZeroUserRange(_QWORD *Context, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  _QWORD *v8; // rbx
  __int64 v9; // rax
  LARGE_INTEGER v10; // rcx
  __int64 v11; // rdx
  _BYTE v12[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v13; // [rsp+58h] [rbp-30h] BYREF
  LARGE_INTEGER v14; // [rsp+60h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp-20h] BYREF

  v12[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  if ( (int)TxfOpenFileCheckId(
              (__int64)Context,
              a2,
              a3,
              a3 + 80,
              (unsigned __int16 *)(a3 + 96),
              2,
              *(_BYTE *)(a3 + 74) & 8,
              v12,
              &v15,
              &v13) >= 0 )
  {
    v8 = *(_QWORD **)(v13 + 24);
    NtfsAcquireExclusiveScbEx((__int64)Context, (__int64)v8);
    if ( !ClfsLsnLess(a4, (const CLFS_LSN *)(v8[21] + 232LL)) )
    {
      if ( v12[0] )
      {
        ClfsLsnLess(a4, (const CLFS_LSN *)(v8[21] + 216LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery((__int64)Context, (__int64)v8, a2, 0LL);
        v9 = v8[64];
        if ( !*(_QWORD *)(v9 + 88) )
          *(_QWORD *)(v9 + 88) = v8;
        *(_DWORD *)(v8[64] + 24LL) = *(_DWORD *)(v8[64] + 24LL);
        if ( !v8[33] )
          NtfsCreateInternalAttributeStream((__int64)Context, (__int64)v8, 0, 0, 0LL, 0LL);
        NtfsReleaseFcb((__int64)Context, v8[21]);
        v10 = *(LARGE_INTEGER *)(a3 + 104);
        v14 = v10;
        v11 = v10.QuadPart + *(_QWORD *)(a3 + 112);
        if ( v10.QuadPart < 0 || v11 < 0 || v10.QuadPart > v11 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream((__int64)Context, v8[33], (__int64)v8, &v14, v11, 0);
        *(_QWORD *)(v8[64] + 96LL) = v8[5];
        *(_QWORD *)(v8[64] + 104LL) = v8[4];
        *(_DWORD *)(v8[64] + 24LL) = *(_DWORD *)(v8[64] + 24LL);
        NtfsCheckpointCurrentTransaction((__int64)Context);
      }
    }
  }
  Context[45] = 0LL;
}
