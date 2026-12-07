/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59771790@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59771790@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61294227@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62353331@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_06_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59771790>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // ecx
  int v7; // r8d
  unsigned int v8; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  __int16 v12; // cx
  bool v13; // dl
  int v14; // edi
  char v15; // si

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3900B8E,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = FeatureEnabledState & 0x80;
  v7 = 4 * (FeatureEnabledState & 0x40);
  v8 = FeatureEnabledState & 0xFFFFFF3F;
  v9 = (8 * (v6 | v7)) | ((v8 & 3) << 7);
  v10 = 0;
  if ( v8 )
  {
    if ( v8 == 2 )
    {
      v10 = 64;
    }
    v11 = v9 | v10;
  }
  else
  {
    v11 = v9;
  }
  v12 = v9 | v10;
  *(_DWORD *)a2 = v11;
  v13 = 0;
  v14 = 1;
  if ( (v12 & 0xC00) == 0xC00 )
  {
    v15 = 1;
  }
  else
  {
    v15 = 0;
    if ( (v12 & 0x40) == 0 )
    {
      goto LABEL_16;
    }
  }
  v13 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61294227>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61294227>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_06_NonSec>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_Standalone_26_06_NonSec>::GetImpl'::`2'::impl);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62353331>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62353331>::GetImpl'::`2'::impl) )
    {
      v13 = 1;
    }
  }
  if ( v15 && !v13 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_16:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v13 )
  {
    v14 = 0;
  }
  *(_DWORD *)a2 = v14 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
