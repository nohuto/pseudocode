/*
 * XREFs of UpdateTrustButtonMinWidthAndPadding
 * Callers:
 *     ?_EnsureTrustButton@CReadingPaneModuleInner@@IEAAXXZ
 *     ?TextSizeChanged@CReadingPaneModuleInner@@IEAAX_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall UpdateTrustButtonMinWidthAndPadding(__int64 a1)
{
  __int64 Rect; // rbx
  __int64 v3; // [rsp+20h] [rbp-18h]
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl);
  if ( a1 )
  {
    LODWORD(v3) = 0;
    Rect = DirectUI::Value::CreateRect(12LL, 12LL, 12LL, 12LL, v3);
    v4 = 0LL;
    CValuePtr::Release((CValuePtr *)&v4);
    v4 = Rect;
    DirectUI::Element::SetValue(a1, (__int64)DirectUI::Element::PaddingProp, 1LL, Rect);
    DirectUI::Element::SetMinSize(a1, 96LL, 0LL);
    CValuePtr::Release((CValuePtr *)&v4);
  }
}
