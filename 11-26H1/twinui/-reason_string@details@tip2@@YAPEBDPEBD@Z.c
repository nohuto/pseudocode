/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18013C220
 * Callers:
 *     ?TIP_FailWithReason@_tip_ShowStoreSACDialogTest@TipTests@@QEAAXXZ @ 0x180139624 (-TIP_FailWithReason@_tip_ShowStoreSACDialogTest@TipTests@@QEAAXXZ.c)
 *     ?evaluate@_tip_ShareSheetCloseTest@@QEAAXXZ @ 0x1801FB464 (-evaluate@_tip_ShareSheetCloseTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ShareSheetResizeTest@@QEAAXXZ @ 0x1801FB520 (-evaluate@_tip_ShareSheetResizeTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_ShareSheetViewCreationTest@@QEAAXXZ @ 0x1801FB608 (-evaluate@_tip_ShareSheetViewCreationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXXZ @ 0x1803211C4 (-evaluate@_tip_TwinuiGuidedTourAnchorValidationTest@@QEAAXXZ.c)
 *     ?evaluate@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXXZ @ 0x180321414 (-evaluate@_tip_TwinuiGuidedTourInitialAnchorLookupTest@@QEAAXXZ.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x18032BB10 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 *     ?evaluate@_tip_TwinuiNotificationDecayShowACTest@@QEAAXXZ @ 0x18032FBC4 (-evaluate@_tip_TwinuiNotificationDecayShowACTest@@QEAAXXZ.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$102 @ 0x1803C868A (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeC_ea_1803C868A.c)
 * Callees:
 *     <none>
 */

tip2::details *__fastcall tip2::details::reason_string(tip2::details *this, const char *a2)
{
  tip2::details *v2; // rdx
  char v3; // al

LABEL_3:
  v2 = this;
  while ( 1 )
  {
    v3 = *(_BYTE *)this;
    if ( !*(_BYTE *)this )
      return v2;
    this = (tip2::details *)((char *)this + 1);
    if ( v3 == 58 )
      goto LABEL_3;
  }
}
