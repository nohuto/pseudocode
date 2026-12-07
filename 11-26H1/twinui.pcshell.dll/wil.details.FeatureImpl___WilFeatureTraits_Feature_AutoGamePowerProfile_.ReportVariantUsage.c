/*
 * XREFs of ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAAX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_K@Z
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAA?AW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_N@Z
 * Callees:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 (__fastcall *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::ReportVariantUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        int a4,
        unsigned __int64 a5))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  int v6; // edi
  unsigned int v8; // esi
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v12; // ebx
  unsigned int v13; // edx
  unsigned int v14; // edx
  __int64 v15; // [rsp+30h] [rbp-38h]
  int v16; // [rsp+30h] [rbp-38h]
  int v17; // [rsp+70h] [rbp+8h] BYREF
  __int16 v18; // [rsp+74h] [rbp+Ch]
  int v19; // [rsp+78h] [rbp+10h] BYREF

  v6 = a3;
  v8 = a2;
  a5 = *(_QWORD *)Feature_AutoGamePowerProfile__descriptor;
  v9 = a5;
  if ( (a5 & 4) != 0 )
  {
    v10 = a5;
  }
  else
  {
    v10 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGamePowerProfile>::GetCachedVariantState(
                       (wil::details *)a1,
                       (__int64)&a5);
    a5 = v10;
    v9 = v10;
  }
  if ( (_BYTE)v6 )
  {
    result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))HIDWORD(v10);
  }
  else
  {
    result = 0LL;
  }
  v17 = 0;
  v18 = 3;
  v19 = a4;
  if ( !a4 )
  {
    return result;
  }
  v12 = a4 - 1;
  if ( v12 )
  {
    if ( v12 != 1 )
    {
      v13 = 255;
      goto LABEL_14;
    }
    v14 = v8 + 4;
  }
  else
  {
    v14 = v8 + 6;
  }
  v13 = v6 + (v14 << 6);
LABEL_14:
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil::details::ReportUsageToServiceDirect(
                                                                                                     a1 + 2,
                                                                                                     0xDA0F72u,
                                                                                                     (v9 >> 10) & 1,
                                                                                                     (v9 >> 11) & 1,
                                                                                                     v13,
                                                                                                     (int)result,
                                                                                                     v15,
                                                                                                     3u);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v16) = v6;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(14290802LL, &v17, 0LL, v8, 0LL, &v19, v16, 1LL);
    }
  }
  return result;
}
