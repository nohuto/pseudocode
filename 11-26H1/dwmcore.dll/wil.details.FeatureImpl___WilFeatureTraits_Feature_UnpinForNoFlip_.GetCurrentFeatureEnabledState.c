/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnpinForNoFlip@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnpinForNoFlip@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLabVal@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnpinForNoFlip>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  char v6; // r8
  int v7; // ecx
  unsigned int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  int v11; // r8d
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // edx
  unsigned int v15; // r8d
  unsigned __int8 v17; // [rsp+38h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v18 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x35546EC,
                                        3LL,
                                        a3,
                                        a4);
  v6 = FeatureEnabledState;
  *a2 = 0LL;
  v7 = FeatureEnabledState & 0x80;
  v8 = FeatureEnabledState & 0xFFFFFF3F;
  v9 = (8 * (v7 | (4 * (v6 & 0x40)))) | ((v8 & 3) << 7);
  if ( v8 )
  {
    v10 = 0LL;
    if ( v8 == 2 )
    {
      v10 = 64LL;
    }
    v11 = v10;
  }
  else
  {
    v10 = 64LL;
    v11 = 64;
  }
  v12 = 1;
  v13 = v11 | v9;
  v14 = v10 | v9;
  *(_DWORD *)a2 = v13;
  LOBYTE(v10) = 0;
  if ( (v14 & 0x400) != 0 && v14 >= 0x800 || (v14 & 0x40) != 0 )
  {
    v15 = *(_DWORD *)Feature_TestLabVal__descriptor;
    if ( (*(_DWORD *)Feature_TestLabVal__descriptor & 4) == 0 )
    {
      v19 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestLabVal>::GetCachedFeatureEnabledState(
               (wil::details *)v10,
               &v19);
      v15 = v19;
    }
    LODWORD(v18) = 0;
    WORD2(v18) = 3;
    wil::details::ReportUsageToService(
      (volatile signed __int32 *)&unk_1803F90E8,
      0x33B9B19u,
      (v15 >> 10) & 1,
      (v15 >> 11) & 1,
      (__int64)&v18,
      1u,
      0,
      v17);
    LOBYTE(v10) = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v10 )
  {
    v12 = 0;
  }
  *(_DWORD *)a2 = v12 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
