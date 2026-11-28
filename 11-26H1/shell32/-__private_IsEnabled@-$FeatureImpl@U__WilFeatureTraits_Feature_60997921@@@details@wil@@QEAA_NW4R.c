/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804A4500
 * Callers:
 *     ?GetHandlerCreationContext@CPreviewHost@@UEAAJPEAUPreviewHandlerCreationContext@@@Z @ 0x1804A3EA0 (-GetHandlerCreationContext@CPreviewHost@@UEAAJPEAUPreviewHandlerCreationContext@@@Z.c)
 *     ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z @ 0x1804A4020 (-LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRich.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802065C4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023A9C8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::ReportUsage((__int64)a1, v7 & 1, 0);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_60997921__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
