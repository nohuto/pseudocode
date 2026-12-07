/*
 * XREFs of GetOemBitmapSetForIndex
 * Callers:
 *     CleanupOEMBitmaps
 *     CreateGlobalDpiBitmapStrip
 *     GetOemBitmapInfoForDpi
 *     PrepareHDCBITSBitmap
 * Callees:
 *     <none>
 */

__int64 __fastcall GetOemBitmapSetForIndex(int a1)
{
  return 760LL * a1 + 9096 + *(_QWORD *)(W32GetUserSessionState() + 21040);
}
