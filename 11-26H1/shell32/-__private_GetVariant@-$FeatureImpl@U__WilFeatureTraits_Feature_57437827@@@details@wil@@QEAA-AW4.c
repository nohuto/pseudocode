/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAA?AW4Variant_57437827@@W4VariantReportingKind@3@_N@Z @ 0x180316FAC
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180313E00 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180311830 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@AEAA-AT.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4Variant_57437827@@W4VariantReportingKind@3@_K@Z @ 0x18031515C (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4V.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::__private_GetVariant(wil::details *a1)
{
  char v2; // bl
  signed __int64 v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::GetCachedVariantState(a1, &v4);
  v2 = ((unsigned int)v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_57437827>::ReportVariantUsage(a1, 1u, v2);
  return v2;
}
