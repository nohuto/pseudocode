/*
 * XREFs of UpdateTrustButtonMinWidthAndPadding @ 0x180221510
 * Callers:
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z @ 0x18023C828 (-TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z.c)
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ @ 0x1802410A0 (-_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800631C8 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180214F50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_180214F50.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall UpdateTrustButtonMinWidthAndPadding(DirectUI::Element *a1)
{
  DirectUI::Value *Rect; // rbx
  DirectUI::Value *v3; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
  if ( a1 )
  {
    Rect = (DirectUI::Value *)DirectUI::Value::CreateRect(12LL, 12LL, 12LL, 12LL, 0);
    v3 = 0LL;
    CValuePtr::Release(&v3);
    v3 = Rect;
    DirectUI::Element::SetValue(
      a1,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
      1,
      Rect);
    DirectUI::Element::SetMinSize(a1, 96, 0);
    CValuePtr::Release(&v3);
  }
}
