/*
 * XREFs of TxfMoveReparsePoint @ 0x1C01B1F14
 * Callers:
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfDeleteReparsePoint @ 0x1C01AEA24 (TxfDeleteReparsePoint.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01D365C (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015E308 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C015E478 (NtfsDeleteReparsePointInternal.c)
 */

void __fastcall TxfMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  PVOID v8; // rcx
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  int v10; // [rsp+48h] [rbp-80h] BYREF
  __int64 v11; // [rsp+50h] [rbp-78h] BYREF
  __int64 v12[12]; // [rsp+60h] [rbp-68h] BYREF

  Bcb = 0LL;
  memset(v12, 0, 0x58uLL);
  NtfsMapAttributeValue(a1, a2, &v11, &v10, &Bcb, (int **)a4);
  NtfsCreateReparsePointInternal(a1, a3, (void *)v11, v10, *(_DWORD *)(a2 + 164), 1, v12);
  if ( *(_QWORD *)(a4 + 16) )
  {
    if ( !Bcb )
      goto LABEL_6;
    CcUnpinData(Bcb);
  }
  else
  {
    *(_QWORD *)(a4 + 16) = Bcb;
  }
  Bcb = 0LL;
LABEL_6:
  NtfsDeleteReparsePointInternal(a1, a2, *(unsigned int *)(a2 + 164), 1, (int **)a4);
  v8 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v8, v12);
}
