/*
 * XREFs of ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x18031520C
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4Variant_57437827@@W4VariantReportingKind@3@_K@Z @ 0x18031515C (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_57437827@@@details@wil@@QEAAX_NW4V.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAAX_NW4Variant_60945864@@W4VariantReportingKind@3@_K@Z @ 0x1803435E4 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAAX_NW4V.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_K@Z @ 0x180343694 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperim.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAAX_NW4Variant_FI45262758@@W4VariantReportingKind@3@_K@Z @ 0x180343744 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAAX_NW.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAAX_NW4Variant_61084166@@W4VariantReportingKind@3@_K@Z @ 0x180478498 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAAX_NW4V.c)
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAAX_NW4Variant_39071906@@W4VariantReportingKind@3@_K@Z @ 0x1804D60D8 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAAX_NW4V.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18001F968 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_UNKNOWN **__fastcall wil::details::ReportVariantUsageToService(
        volatile signed __int32 *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int8 a7,
        __int64 a8,
        int a9)
{
  _UNKNOWN **result; // rax
  unsigned int v12; // r8d
  int v13; // r8d
  __int64 v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  switch ( a9 )
  {
    case 0:
      return result;
    case 1:
      v13 = a6 != 0 ? 448 : 384;
      break;
    case 2:
      v13 = a6 != 0 ? 320 : 256;
      break;
    default:
      v12 = 255;
      goto LABEL_8;
  }
  v12 = a7 + v13;
LABEL_8:
  result = (_UNKNOWN **)wil::details::ReportUsageToServiceDirect(a1, a2, a3, a4, v12, v14, 1u, *(_BYTE *)(a5 + 4));
  if ( (_DWORD)result )
  {
    result = (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v15) = a7;
      return (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook(a2, a5, 0LL, a6, 0LL, &a9, v15, 1LL);
    }
  }
  return result;
}
