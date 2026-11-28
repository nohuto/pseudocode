/*
 * XREFs of NtfsBackgroundBitmapScanWorker @ 0x140139FC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 */

__int64 __fastcall NtfsBackgroundBitmapScanWorker(__int64 a1)
{
  return NtfsScanEntireBitmap(a1, *(_QWORD *)(a1 + 104), 16LL);
}
