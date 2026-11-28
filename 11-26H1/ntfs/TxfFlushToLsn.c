/*
 * XREFs of TxfFlushToLsn @ 0x14020F1C8
 * Callers:
 *     TxfFlushUndoPriorToDiskWrite @ 0x1401BB724 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFlushTxfLsnForNtfsLsn @ 0x14020ED70 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfAddLsnPair @ 0x140248DF8 (TxfAddLsnPair.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x14003550C (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall TxfFlushToLsn(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  _BYTE *v4; // rbx
  ULONG_PTR v5; // rdi
  int v6; // eax
  unsigned int v7; // esi
  _BYTE *v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _OWORD v12[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h]
  _BYTE v14[656]; // [rsp+60h] [rbp-A0h] BYREF

  v11 = a2;
  v13 = 0LL;
  memset(v12, 0, sizeof(v12));
  memset(v14, 0, sizeof(v14));
  v3 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  v10 = 0LL;
  v5 = NtfsInitializeTopLevelIrp((__int64)v12, 0, v3);
  if ( !*(_QWORD *)(v5 + 32) )
  {
    v9 = v14;
    v4 = v14;
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v9) )
      *((_WORD *)v9 + 1) = 656;
    NtfsSetIrpContextVcb((__int64)v14, *(_QWORD *)(a1 + 16));
    NtfsUpdateIrpContextWithTopLevel((__int64)v14, v5);
  }
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 436LL) |= 0x80u;
  NtfsPurgeFileRecordCache(*(_QWORD *)(v5 + 32));
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 4LL) |= 0x200u;
  v6 = NtfsCallFlushToLsnOnNewStack(a1, (__int64)&v11, (__int64)&v10);
  v7 = v6;
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 4LL) &= ~0x200u;
  *(_DWORD *)(*(_QWORD *)(v5 + 32) + 436LL) &= ~0x80u;
  if ( v6 )
    TxfHardErrorFcn((__int64)v4, a1, v6, 0x2843B9u);
  if ( v4 )
    NtfsCleanupIrpContext((__int64)v4, 0);
  return v7;
}
