/*
 * XREFs of ?SetMargin@@YA_NPEAU_MARGINS@@AEBU1@PEBU1@@Z
 * Callers:
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 * Callees:
 *     ?SetMargin@@YA_NPEAU_MARGINS@@HHHHPEBU1@@Z
 */

char __fastcall SetMargin(struct _MARGINS *a1, const struct _MARGINS *a2, const struct _MARGINS *a3)
{
  return SetMargin(a1, a2->cxLeftWidth, a2->cxRightWidth, a2->cyTopHeight, a2->cyBottomHeight, a3);
}
