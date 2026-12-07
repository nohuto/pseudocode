/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@QEAA?AW4Variant_SETest@@W4VariantReportingKind@3@_N@Z
 * Callers:
 *     ?WindowFocusChanged@SnapEducationHandler@@AEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SETest@@@details@wil@@QEAAX_NW4Variant_SETest@@W4VariantReportingKind@3@_K@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::__private_GetVariant(
        wil::details *a1,
        __int64 a2,
        char a3)
{
  signed __int64 v4; // rbx
  unsigned int v5; // edi
  int v6; // r14d
  __int64 v7; // rcx
  int v8; // ecx
  unsigned int v9; // r9d
  unsigned __int8 v10; // di
  unsigned int v12; // r8d
  bool v13; // zf
  signed __int64 v14; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-38h]
  int v16; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  LOBYTE(v16) = a3;
  v4 = *(_QWORD *)Feature_SETest__descriptor;
  v17 = *(_QWORD *)Feature_SETest__descriptor;
  v5 = v17;
  if ( (v17 & 0xC) != 0xC )
  {
    v16 = 0;
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::GetCurrentVariantState(v7, (int *)&v17, &v16);
    v8 = v17;
    v9 = HIDWORD(v17);
    do
    {
      v17 = v4;
      if ( (v4 & 8) != 0 )
      {
        v5 = v17;
      }
      else
      {
        v5 = (v16 != 0 ? 8 : 0) | v8 & 0x800 | v8 & 0x3F000 | v4 & 0xFFFC07F7;
        v17 = __PAIR64__(v9, v5);
      }
      v12 = ((unsigned int)v4 >> 2) & 1;
      if ( !v12 )
      {
        v5 = v5 & 0xFFFFFBFF | v8 & 0x400 | 4;
        LODWORD(v17) = v5;
      }
      v14 = _InterlockedCompareExchange64((volatile signed __int64 *)Feature_SETest__descriptor, v17, v4);
      v13 = v4 == v14;
      v4 = v14;
    }
    while ( !v13 );
    if ( !v12 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_SETest__descriptor,
        3,
        v6);
    }
  }
  v10 = (v5 >> 12) & 0x3F;
  if ( v10 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SETest>::ReportVariantUsage(
      (volatile signed __int32 *)a1,
      1u,
      v10,
      2,
      v15);
  }
  return v10;
}
