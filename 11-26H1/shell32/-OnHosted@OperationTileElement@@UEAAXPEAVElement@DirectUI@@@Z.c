/*
 * XREFs of ?OnHosted@OperationTileElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x1803F64C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1800CDE44 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z @ 0x1802177D0 (-UpdateProgressBarTheme@OperationTileElement@@QEAAX_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x180242E34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperation_ea_180242E34.c)
 */

void __fastcall OperationTileElement::OnHosted(OperationTileElement *this, struct DirectUI::Element *a2)
{
  HWND ProgressHWND; // rax

  DirectUI::Element::OnHosted(this, a2);
  ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(this);
  SendMessageW(ProgressHWND, 0x401u, 0LL, 65536000LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    OperationTileElement::UpdateProgressBarTheme(this, 1);
}
