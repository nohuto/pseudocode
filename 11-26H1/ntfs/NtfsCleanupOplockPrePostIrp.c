/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1400563F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x140004C00 (NtfsPrePostIrpInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  NtfsReleaseVcb((__int64)Context, Context[13]);
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
