/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CadBugs@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  char v6; // r8
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // r8d
  int v12; // ebx
  int v13; // eax
  wil::details *v14; // rcx
  char v15; // dl
  unsigned int v16; // r8d
  unsigned __int8 v18; // [rsp+38h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF

  v19 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x2FBB714,
                                        0LL,
                                        a3,
                                        a4);
  v6 = FeatureEnabledState;
  *a2 = 0LL;
  v7 = FeatureEnabledState & 0x80;
  v8 = FeatureEnabledState & 0xFFFFFF3F;
  v9 = (8 * (v7 | (4 * (v6 & 0x40)))) | ((v8 & 3) << 7);
  if ( v8 )
  {
    v10 = 0;
    if ( v8 == 2 )
    {
      v10 = 64;
    }
    v11 = v10;
  }
  else
  {
    v10 = 64;
    v11 = 64;
  }
  v12 = 1;
  v13 = v11 | v9;
  v14 = (wil::details *)(v10 | (unsigned int)v9);
  *(_DWORD *)a2 = v13;
  v15 = 0;
  if ( ((unsigned __int16)v14 & 0x400) != 0 && (unsigned int)v14 >= 0x800 || ((unsigned __int8)v14 & 0x40) != 0 )
  {
    v16 = *(_DWORD *)Feature_CadBugs__descriptor;
    if ( (*(_DWORD *)Feature_CadBugs__descriptor & 4) == 0 )
    {
      v20 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_CadBugs>::GetCachedFeatureEnabledState(v14, &v20);
      v16 = v20;
    }
    LODWORD(v19) = 0;
    WORD2(v19) = 3;
    wil::details::ReportUsageToService(
      (volatile signed __int32 *)&unk_1803F9E90,
      0x2F83C81u,
      (v16 >> 10) & 1,
      (v16 >> 11) & 1,
      (__int64)&v19,
      1u,
      0,
      v18);
    v15 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v15 )
  {
    v12 = 0;
  }
  *(_DWORD *)a2 = v12 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
