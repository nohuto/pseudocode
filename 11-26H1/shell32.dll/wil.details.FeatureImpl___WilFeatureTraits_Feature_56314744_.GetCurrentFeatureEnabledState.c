/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56859762@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ValAccTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // r8d
  int v7; // r10d
  int v8; // ecx
  int v9; // r8d
  unsigned int v10; // ecx
  int v11; // edi
  char v12; // si
  bool v13; // dl

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x35B4B78,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = (FeatureEnabledState & 3) << 7;
  v7 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | v6;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v8 = 0;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
    {
      v8 = 64;
    }
    v9 = v7 | v8;
  }
  else
  {
    v8 = 64;
    v9 = ((FeatureEnabledState & 0x80) != 0 ? 1088 : 64) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | v6;
  }
  v10 = v7 | v8;
  *(_DWORD *)a2 = v9;
  v11 = 1;
  if ( (v10 & 0x400) != 0 && v10 >= 0x800 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    if ( (v10 & 0x40) == 0 )
    {
      goto LABEL_18;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ValAccTest>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_ValAccTest>::GetImpl'::`2'::impl);
  v13 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedIXH>::GetImpl'::`2'::impl)
     && wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_51721485>::GetImpl'::`2'::impl)
     && wil::details::FeatureImpl<__WilFeatureTraits_Feature_56859762>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56859762>::GetImpl'::`2'::impl);
  if ( v12 && !v13 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_18:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v13 )
  {
    v11 = 0;
  }
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
