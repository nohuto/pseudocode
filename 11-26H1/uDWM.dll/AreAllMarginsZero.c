/*
 * XREFs of ?AreAllMarginsZero@@YA_NAEBU_MARGINS@@@Z
 * Callers:
 *     ?GetCurrentStyle@CTopLevelWindow@@SA?AW4NCAREA_FLAGS@@PEBVCWindowData@@_N@Z
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     <none>
 */

bool __fastcall AreAllMarginsZero(const struct _MARGINS *a1)
{
  return !a1->cxLeftWidth && !a1->cyTopHeight && !a1->cxRightWidth && !a1->cyBottomHeight;
}
