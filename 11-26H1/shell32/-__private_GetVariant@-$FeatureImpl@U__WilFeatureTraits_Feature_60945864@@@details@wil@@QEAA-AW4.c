/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA?AW4Variant_60945864@@W4VariantReportingKind@3@_N@Z @ 0x18034C24C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18016E8C0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18033A2B4 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@AEAA-AT.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAAX_NW4Variant_60945864@@W4VariantReportingKind@3@_K@Z @ 0x1803435E4 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAAX_NW4V.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_GetVariant(
        wil::details *a1)
{
  unsigned __int8 v2; // bl
  signed __int64 v4; // [rsp+58h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::GetCachedVariantState(a1, &v4);
  v2 = ((unsigned int)v4 >> 12) & 0x3F;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::ReportVariantUsage(
    (volatile signed __int32 *)a1,
    1u,
    v2,
    2);
  return v2;
}
