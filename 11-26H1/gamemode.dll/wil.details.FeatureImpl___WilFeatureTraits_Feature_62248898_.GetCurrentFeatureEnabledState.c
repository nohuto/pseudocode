/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62248898@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62248898@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61012860@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TestLoc03@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62248898>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v4; // edi
  int v5; // edx
  unsigned int v6; // r8d
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  int v10; // eax
  wil::details *v11; // rcx
  bool v12; // dl
  char v13; // si
  unsigned int v14; // r8d
  unsigned __int8 IsEnabled; // al
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  __int64 v18; // [rsp+68h] [rbp+10h] BYREF

  v17 = a1;
  v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState;
  v4 = 1;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v5 = v2(62248898LL, 1LL);
  }
  else
  {
    v5 = 0;
  }
  *a2 = 0LL;
  v6 = v5 & 0xFFFFFF3F;
  v7 = 8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3)))));
  if ( (v5 & 0xFFFFFF3F) != 0 )
  {
    v8 = 0;
    if ( v6 == 2 )
    {
      v8 = 64;
    }
    v9 = v8;
  }
  else
  {
    v8 = 64;
    v9 = 64;
  }
  v10 = v7;
  v11 = (wil::details *)(v8 | (unsigned int)v7);
  v12 = 0;
  *(_DWORD *)a2 = v9 | v10;
  if ( ((unsigned __int16)v11 & 0x400) != 0 && (unsigned int)v11 >= 0x800 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    if ( ((unsigned __int8)v11 & 0x40) == 0 )
    {
      goto LABEL_19;
    }
  }
  v14 = *(_DWORD *)Feature_TestLoc03__descriptor;
  if ( (*(_DWORD *)Feature_TestLoc03__descriptor & 4) == 0 )
  {
    v18 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestLoc03>::GetCachedFeatureEnabledState(v11, &v18);
    v14 = v18;
  }
  LODWORD(v17) = 0;
  WORD2(v17) = 3;
  wil::details::ReportUsageToService(
    (volatile signed __int32 *)&unk_18001B170,
    0x3841A79u,
    (v14 >> 10) & 1,
    (v14 >> 11) & 1,
    (__int64)&v17,
    1u,
    0);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61012860>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_61012860>::GetImpl'::`2'::impl);
  v12 = IsEnabled != 0;
  if ( v13 && !IsEnabled )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_19:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v12 )
  {
    v4 = 0;
  }
  *(_DWORD *)a2 = v4 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
