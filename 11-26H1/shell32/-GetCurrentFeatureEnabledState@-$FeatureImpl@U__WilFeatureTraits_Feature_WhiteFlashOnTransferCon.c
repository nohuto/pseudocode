/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180382DBC
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180382604 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WhiteFlashOnTransferConf.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LocPerfVal@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180384320 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LocPerfVal@@@details@wil@@QEAAX_NW4Report.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WhiteFlashOnTransferConfirmationDialog>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  int v7; // r8d
  int v8; // r9d
  int v9; // ecx
  __int64 v10; // rdx
  int v11; // r8d
  unsigned int v12; // ecx

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3B68C91,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = (FeatureEnabledState & 3) << 7;
  v8 = (FeatureEnabledState & 0x40) != 0 ? 0x800 : 0;
  v9 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | v8 | v7;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v10 = 0LL;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
      v10 = 64LL;
    v11 = v9 | v10;
  }
  else
  {
    v10 = 64LL;
    v11 = ((FeatureEnabledState & 0x80) != 0 ? 1088 : 64) | v8 | v7;
  }
  v12 = v10 | v9;
  *(_DWORD *)a2 = v11;
  if ( (v12 & 0x400) != 0 && v12 >= 0x800 || (LOBYTE(v10) = 0, (v12 & 0x40) != 0) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LocPerfVal>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_LocPerfVal>::GetImpl'::`2'::impl,
      v10);
    LOBYTE(v10) = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v10 )
    v5 = 0;
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
