/*
 * XREFs of NtfsCleanupOplockPrePostIrp @ 0x1C004A850
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *Context, __int64 Irp)
{
  ExReleaseResourceLite((PERESOURCE)(Context[8] + 2176LL));
  NtfsPrePostIrpInternal((__int64)Context, Irp, 1, 1, 1);
}
