/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAAX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_K@Z
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        unsigned __int8 a8)
{
  int *v12; // rax
  __m128i v13; // xmm1
  __int64 v14; // r8
  __int64 v16; // rdx
  __m128i v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+50h] [rbp-28h]
  _BYTE v19[24]; // [rsp+58h] [rbp-20h] BYREF

  v12 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v19, a1, a5, a6);
  v13 = *(__m128i *)v12;
  v18 = *((_QWORD *)v12 + 2);
  v17 = *(__m128i *)v12;
  if ( g_wil_details_RecordSRUMFeatureUsage && (a5 - 100 <= 0x31 || !a5) )
  {
    g_wil_details_RecordSRUMFeatureUsage(a2, a5, 1LL);
    v13 = v17;
  }
  if ( _mm_cvtsi128_si32(v13) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      a2,
      (struct wil_details_FeatureReportingCache *)a1);
    v13 = v17;
  }
  v14 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v13, 4));
  if ( (_DWORD)v14 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)a2,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v13, 8)),
      v14);
  }
  if ( !(_DWORD)v18 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( a3 )
  {
    v16 = a5;
    LODWORD(v16) = a5 | 0x80000000;
    if ( !a4 )
    {
      v16 = a5;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v16, 0LL);
  }
  if ( (_DWORD)v18 )
  {
    return 0LL;
  }
  if ( g_wil_details_realtimeFeatureUsageHook )
  {
    g_wil_details_realtimeFeatureUsageHook(a2, a5, a8);
  }
  return 1LL;
}
