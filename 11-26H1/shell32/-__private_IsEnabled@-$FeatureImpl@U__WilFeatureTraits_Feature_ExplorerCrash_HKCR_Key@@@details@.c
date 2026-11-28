/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@wil@@QEAA_NXZ @ 0x1802E3F3C
 * Callers:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DC908 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1802DD88C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E15CC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key@@@details@wil@@QEA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExplorerCrash_HKCR_Key>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7 & 1);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_ExplorerCrash_HKCR_Key__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
