/*
 * XREFs of TxfRedoZeroUserRange
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsReleaseFcbEx
 *     NtfsZeroRangeInStream
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfRebuildTxfStructuresForRecovery
 */

char __fastcall TxfRedoZeroUserRange(_QWORD *Context, PRTL_AVL_TABLE *a2, __int64 a3, const CLFS_LSN *a4)
{
  int v8; // eax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  LONGLONG v12; // rdx
  _BYTE v14[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h] BYREF
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
  {
    TxfRaiseBoundsCheckFailure(Context, a2);
  }
  v8 = TxfOpenFileCheckId(
         (__int64)Context,
         a2,
         a3,
         (unsigned __int64 *)(a3 + 80),
         (unsigned __int16 *)(a3 + 96),
         2,
         *(_BYTE *)(a3 + 74) & 8,
         v14,
         &v17,
         &v15);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD **)(v15 + 24);
    NtfsAcquireExclusiveScbEx(Context, (__int64)v9, 0);
    LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[23] + 256LL));
    if ( !(_BYTE)v8 )
    {
      if ( v14[0] )
      {
        LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[23] + 240LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery((__int64)Context, (__int64)v9, (__int64)a2, 0LL);
        v10 = v9[66];
        if ( !*(_QWORD *)(v10 + 88) )
        {
          *(_QWORD *)(v10 + 88) = v9;
        }
        *(_DWORD *)(v9[66] + 24LL) = *(_DWORD *)(v9[66] + 24LL);
        if ( !v9[35] )
        {
          NtfsCreateInternalAttributeStream((__int64)Context, (__int64)v9, 0, 0, 0LL, 0LL);
        }
        NtfsReleaseFcbEx((__int64)Context, v9[23], 0);
        v11 = *(_QWORD *)(a3 + 104);
        v16 = v11;
        v12 = v11 + *(_QWORD *)(a3 + 112);
        if ( v11 < 0 || v12 < 0 || v11 > v12 )
        {
          TxfRaiseBoundsCheckFailure(v11, v12);
        }
        NtfsZeroRangeInStream(Context, v9[35], (unsigned __int64)v9, &v16, v12, 0);
        *(_QWORD *)(v9[66] + 96LL) = v9[5];
        *(_QWORD *)(v9[66] + 104LL) = v9[4];
        *(_DWORD *)(v9[66] + 24LL) = *(_DWORD *)(v9[66] + 24LL);
        LOBYTE(v8) = NtfsCheckpointCurrentTransaction((__int64)Context);
      }
    }
  }
  Context[50] = 0LL;
  return v8;
}
