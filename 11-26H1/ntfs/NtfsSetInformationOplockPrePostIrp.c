/*
 * XREFs of NtfsSetInformationOplockPrePostIrp @ 0x140038930
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x140004C00 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsSetInformationOplockPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 1, 1);
}
