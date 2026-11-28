/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAA_NXZ @ 0x1802E3FA0
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180038100 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180147940 (-QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     CRegistryVerbsContextMenu_CreateInstance @ 0x18014A47C (CRegistryVerbsContextMenu_CreateInstance.c)
 *     CShellFileDefExt_CreateInstance @ 0x18014A530 (CShellFileDefExt_CreateInstance.c)
 *     ?QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016BCB0 (-QueryInterface@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180215018 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E167C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54113335@@@details@wil@@QEAAX_NW4Report.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54113335>::ReportUsage(
    (volatile signed __int32 *)a1,
    v7 & 1,
    3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_ID54113335__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
