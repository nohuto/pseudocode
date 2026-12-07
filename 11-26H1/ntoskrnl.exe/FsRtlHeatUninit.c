/*
 * XREFs of FsRtlHeatUninit
 * Callers:
 *     <none>
 * Callees:
 *     FsRtlpHeatUnregisterVolume
 */

void __fastcall FsRtlHeatUninit(__int64 a1, _QWORD *a2)
{
  FsRtlpHeatUnregisterVolume(a2);
}
