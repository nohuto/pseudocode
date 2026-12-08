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

__int64 __fastcall GetOemBitmapSetForIndex(__int64 a1, __int64 a2)
{
  return 760LL * (int)a1 + 9096 + *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040);
}
