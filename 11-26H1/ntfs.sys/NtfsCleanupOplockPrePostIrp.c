/*
 * XREFs of NtfsCleanupOplockPrePostIrp
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrpInternal
 *     NtfsReleaseVcb
 */

void __fastcall NtfsCleanupOplockPrePostIrp(_QWORD *a1, PIRP a2)
{
  NtfsReleaseVcb((__int64)a1, a1[13]);
  NtfsPrePostIrpInternal((__int64)a1, a2, 1, 1, 1);
}
