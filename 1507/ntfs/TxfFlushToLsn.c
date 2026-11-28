/*
 * XREFs of TxfFlushToLsn @ 0x1C011B344
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C00EAF10 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     TxfAddLsnPair @ 0x1C01AA3FC (TxfAddLsnPair.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01C3E2C (TxfFlushUndoPriorToDiskWrite.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsCallFlushToLsnOnNewStack @ 0x1C00245FC (NtfsCallFlushToLsnOnNewStack.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 */

__int64 __fastcall TxfFlushToLsn(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx
  ULONG_PTR v4; // rdi
  NTSTATUS v5; // eax
  unsigned __int32 v6; // esi
  __int64 v8; // [rsp+20h] [rbp-298h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-290h] BYREF
  _BYTE v10[48]; // [rsp+30h] [rbp-288h] BYREF
  _BYTE v11[560]; // [rsp+60h] [rbp-258h] BYREF

  v8 = a2;
  memset(v10, 0, 40);
  v3 = 0LL;
  v4 = NtfsInitializeTopLevelIrp((__int64)v10, 0, 0);
  if ( !*(_QWORD *)(v4 + 32) )
  {
    v3 = v11;
    NtfsInitializeLocalIrpContext(0LL, (__int64)v11);
    NtfsSetIrpContextVcb((__int64)v11, *(_QWORD *)(a1 + 16));
    NtfsUpdateIrpContextWithTopLevel((__int64)v11, v4);
  }
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 396LL) |= 0x80u;
  NtfsPurgeFileRecordCache(*(_QWORD *)(v4 + 32));
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) |= 0x200u;
  v5 = NtfsCallFlushToLsnOnNewStack(a1, (__int64)&v8, (__int64)v9);
  v6 = v5;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 4LL) &= ~0x200u;
  *(_DWORD *)(*(_QWORD *)(v4 + 32) + 396LL) &= ~0x80u;
  if ( v5 )
    TxfHardErrorFcn((__int64)v3, a1, v5, 0x2843C4u);
  if ( v3 )
    NtfsCleanupIrpContext((__int64)v3, 0LL);
  return v6;
}
