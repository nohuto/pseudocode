/*
 * XREFs of NtfsPrePostIrp @ 0x1C004A8A0
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1C01740C0 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 0, 1);
}
