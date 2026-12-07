/*
 * XREFs of ?IsUnspecifiedFrequency@@YA_NAEBU_D3DDDI_RATIONAL@@@Z
 * Callers:
 *     ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 *     ?_FillEntry@CDS_JOURNAL@@CAXPEAU_ENTRY@1@AEBUD3DKMT_AUGMENT_CDSJ@@PEAVDXGADAPTER@@@Z
 *     BmlCompareTargetModesWithConstraint
 *     BmlCompareTargetModeWithVirtualRefreshRate
 *     BmlDoesTargetModeObeyConstraint
 * Callees:
 *     <none>
 */

bool __fastcall IsUnspecifiedFrequency(const struct _D3DDDI_RATIONAL *a1)
{
  int v1; // edx
  bool result; // al

  v1 = -2;
  result = (a1->Numerator == -2 || (v1 = -1, a1->Numerator == -1)) && a1->Denominator == v1;
  return result;
}
