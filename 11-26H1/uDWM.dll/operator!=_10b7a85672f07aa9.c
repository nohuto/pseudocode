/*
 * XREFs of ??9@YA_NAEBU_MARGINS@@0@Z
 * Callers:
 *     ?GetFrameMargins@CTopLevelWindow@@QEBAXPEAU_MARGINS@@@Z
 *     ?SetInsetFromParent@CPrimitive@@QEAAXAEBU_MARGINS@@@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall operator!=(struct _MARGINS *a1, struct _MARGINS *a2)
{
  return a1->cxLeftWidth != a2->cxLeftWidth
      || a1->cxRightWidth != a2->cxRightWidth
      || a1->cyTopHeight != a2->cyTopHeight
      || a1->cyBottomHeight != a2->cyBottomHeight;
}
