/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14008CB0C
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14008C790 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wi.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x140041A10 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14005D48C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestUxGate@@@details@wil@@QEAAX_NW4Report.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdminPCATelemetry@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x14008F8D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdminPCATelemetry@@@details.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // ecx
  int v11; // edi
  char v12; // si
  char IsEnabled; // al

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x397EF53,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = (FeatureEnabledState & 3) << 7;
  v7 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | v6;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v8 = 0LL;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
      v8 = 64LL;
    v9 = v7 | (unsigned int)v8;
  }
  else
  {
    v8 = 64LL;
    v9 = ((FeatureEnabledState & 0x80) != 0 ? 1088 : 64) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | (unsigned int)v6;
  }
  v10 = v8 | v7;
  *(_DWORD *)a2 = v9;
  v11 = 1;
  if ( (v10 & 0x400) != 0 && v10 >= 0x800 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    LOBYTE(v9) = 0;
    if ( (v10 & 0x40) == 0 )
      goto LABEL_13;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUxGate>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestUxGate>::GetImpl'::`2'::impl,
    v9,
    v8);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdminPCATelemetry>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdminPCATelemetry>::GetImpl'::`2'::impl);
  LOBYTE(v9) = IsEnabled != 0;
  if ( v12 && !IsEnabled )
    *(_DWORD *)a2 &= ~0x400u;
LABEL_13:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v9 )
    v11 = 0;
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
