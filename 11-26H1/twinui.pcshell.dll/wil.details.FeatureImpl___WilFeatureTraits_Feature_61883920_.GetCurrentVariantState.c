/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_61883920@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_61883920@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62353331@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_06_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 */

int *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61883920>::GetCurrentVariantState(
        __int64 a1,
        int *a2,
        int *a3)
{
  int FeatureVariant; // eax
  unsigned int v5; // ecx
  int v6; // esi
  unsigned int v7; // edi
  int v8; // eax
  int v9; // ecx
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = HIDWORD(a1);
  v11 = 0;
  v13 = 0;
  FeatureVariant = wil::details::WilApi_GetFeatureVariant((wil::details *)0x3B04610, 3LL, (__int64)&v13, &v11, a3);
  v5 = v11;
  *(_QWORD *)a2 = 0LL;
  v6 = FeatureVariant & 0x100;
  v7 = FeatureVariant & 0xFFFFFE7F;
  *a2 = (v5 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_06_NonSec>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_Standalone_26_06_NonSec>::GetImpl'::`2'::impl);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62353331>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62353331>::GetImpl'::`2'::impl) )
  {
    *a2 &= 0xFFFC0FFF;
    goto LABEL_8;
  }
  v8 = *a2;
  if ( !v7 )
  {
    *a2 = v8 & 0xFFFC0FFF | 0x1000;
LABEL_8:
    a2[1] = 1000;
    return a2;
  }
  v9 = 1000;
  *a2 = v8 ^ (v8 ^ (v7 << 12)) & 0x3F000;
  if ( v6 )
  {
    v9 = v13;
  }
  a2[1] = v9;
  return a2;
}
