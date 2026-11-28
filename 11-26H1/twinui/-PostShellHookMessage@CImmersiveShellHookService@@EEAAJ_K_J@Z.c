/*
 * XREFs of ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18000BBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18000AB08 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ??$ShellHookTrayDeliveryTrayThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z @ 0x18000BE80 (--$ShellHookTrayDeliveryTrayThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPE.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x18000CA98 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18000CC0C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18000CF30 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@de.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x18011CA68 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessage(
        CImmersiveShellHookService *this,
        __int64 a2,
        __int64 a3)
{
  CImmersiveShellHookService **v3; // r10
  __int64 v4; // rdi
  CImmersiveShellHookService **v5; // rbx
  __int64 v6; // r11
  __int64 v7; // r9
  CImmersiveShellHookService *v10; // rsi
  int v12; // edi
  __m128i *v13; // rax
  __m128i v14; // xmm1
  __int64 v15; // r8
  void (__fastcall *v16)(__int64, _QWORD, __int64, _QWORD); // rax
  __int64 v17; // rdx
  __m128i v18; // [rsp+50h] [rbp-68h]
  __int64 v19; // [rsp+70h] [rbp-48h]
  _BYTE v20[64]; // [rsp+78h] [rbp-40h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+10h] BYREF
  int v23; // [rsp+D8h] [rbp+20h] BYREF
  __int16 v24; // [rsp+DCh] [rbp+24h]

  v22 = a2;
  v3 = (CImmersiveShellHookService **)&unk_18041B760;
  v4 = 0LL;
  v5 = (CImmersiveShellHookService **)&v22;
  v6 = 0LL;
  v7 = 0LL;
  v10 = this;
  while ( (unsigned __int64)(v7 >> 3) < 0x2C )
  {
    this = *v5;
    if ( *v3 == *v5 )
    {
      v4 |= 1LL << (v7 >> 3);
      ++v3;
      v7 += 8LL;
LABEL_10:
      ++v5;
      v6 += 8LL;
      goto LABEL_6;
    }
    if ( *v3 >= *v5 )
      goto LABEL_10;
    ++v3;
    v7 += 8LL;
LABEL_6:
    if ( (unsigned int)(v6 >> 3) )
      break;
  }
  if ( (*((_QWORD *)v10 + 27) & v4) != 0 && *((_QWORD *)v10 + 32) )
  {
    v12 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
    if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
    {
      v21 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
                         this,
                         &v21);
      LOWORD(v12) = v21;
    }
    v23 = 0;
    v24 = 3;
    LODWORD(v21) = 3;
    v13 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(v20, &unk_1804E0698, 2LL);
    v14 = *v13;
    v18 = *v13;
    v19 = v13[1].m128i_i64[0];
    if ( _mm_cvtsi128_si32(*v13) )
    {
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        &wil::details::g_enabledStateManager,
        0x25F167Au,
        (struct wil_details_FeatureReportingCache *)&unk_1804E0698);
      v14 = v18;
    }
    v15 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 4));
    if ( (_DWORD)v15 )
    {
      v16 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage
        || (v16 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
      {
        v16(39786106LL, (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v14, 8)), v15, 0LL);
      }
    }
    if ( !(_DWORD)v19 )
      wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
    if ( (v12 & 0x400) != 0 )
    {
      v17 = 2LL;
      if ( (v12 & 0x800) != 0 )
        v17 = 2147483650LL;
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, v17, 0LL);
    }
    if ( !(_DWORD)v19 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v15) = 3;
        g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v15);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(39786106LL, &v23, 0LL, 1LL, &v21, 0LL, 0, 1LL);
    }
    v21 = a3;
    ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryTrayThread<unsigned __int64 &,void *>(&v22, &v21);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**((_QWORD **)v10 + 32) + 48LL))(
      *((_QWORD *)v10 + 32),
      *((unsigned int *)v10 + 52),
      a2,
      a3);
  }
  return 0LL;
}
