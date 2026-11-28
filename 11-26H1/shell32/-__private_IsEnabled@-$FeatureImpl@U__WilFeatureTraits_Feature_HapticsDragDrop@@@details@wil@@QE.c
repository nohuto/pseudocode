/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@details@wil@@QEAA_NXZ @ 0x180214870
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x18003D164 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180587330 (-DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802158F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@details@wil@@QEAAX_NW4R.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023C1D4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@detail.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  char v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::GetCachedFeatureEnabledState(a1, &v8);
  v2 = v8 & 1;
  LOBYTE(v3) = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::ReportUsage(a1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_HapticsDragDrop__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
