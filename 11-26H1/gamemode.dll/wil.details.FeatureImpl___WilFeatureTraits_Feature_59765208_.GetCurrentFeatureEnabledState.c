/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59799270@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_04_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v4; // ebx
  int v5; // edx
  int v6; // r9d
  int v7; // ecx
  int v8; // edx
  wil::details *v9; // rcx
  int v10; // eax
  char v11; // dl
  unsigned int v12; // r8d
  wil::details *v13; // rcx
  unsigned int v14; // r8d
  __int64 v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 v17; // [rsp+68h] [rbp+28h] BYREF

  v16 = a1;
  v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState;
  v4 = 1;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v5 = v2(59765208LL, 1LL);
  }
  else
  {
    v5 = 0;
  }
  *a2 = 0LL;
  v6 = 8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3)))));
  if ( (v5 & 0xFFFFFF3F) != 0 )
  {
    v7 = 0;
    if ( (v5 & 0xFFFFFF3F) == 2 )
    {
      v7 = 64;
    }
    v8 = v7;
  }
  else
  {
    v7 = 64;
    v8 = 64;
  }
  v9 = (wil::details *)(v6 | (unsigned int)v7);
  v10 = v8 | v6;
  v11 = 0;
  *(_DWORD *)a2 = v10;
  if ( ((unsigned __int16)v9 & 0x400) != 0 && (unsigned int)v9 >= 0x800 || ((unsigned __int8)v9 & 0x40) != 0 )
  {
    v12 = *(_DWORD *)Feature_59799270__descriptor;
    if ( (*(_DWORD *)Feature_59799270__descriptor & 4) == 0 )
    {
      v17 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_59799270>::GetCachedFeatureEnabledState(v9, &v17);
      v12 = v17;
    }
    LODWORD(v16) = 0;
    WORD2(v16) = 3;
    wil::details::ReportUsageToService(
      (volatile signed __int32 *)&unk_18001B160,
      0x39076E6u,
      (v12 >> 10) & 1,
      (v12 >> 11) & 1,
      (__int64)&v16,
      1u,
      0);
    v14 = *(_DWORD *)Feature_Standalone_26_04_NonSec__descriptor;
    if ( (*(_DWORD *)Feature_Standalone_26_04_NonSec__descriptor & 4) == 0 )
    {
      v17 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_04_NonSec>::GetCachedFeatureEnabledState(
               v13,
               &v17);
      v14 = v17;
    }
    LODWORD(v16) = 0;
    WORD2(v16) = 3;
    wil::details::ReportUsageToService(
      (volatile signed __int32 *)&unk_18001B1A0,
      0x37E2887u,
      (v14 >> 10) & 1,
      (v14 >> 11) & 1,
      (__int64)&v16,
      1u,
      0);
    v11 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v11 )
  {
    v4 = 0;
  }
  *(_DWORD *)a2 = v4 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
