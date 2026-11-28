/*
 * XREFs of NtfsSetInformationOplockPrePostIrp @ 0x1C0037AD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsSetInformationOplockPrePostIrp(__int64 Context, __int64 Irp)
{
  NtfsPrePostIrpInternal(Context, Irp, 1, 1, 1);
}
