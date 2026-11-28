/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18000B9F0
 * Callers:
 *     ?SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009D660 (-SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z @ 0x1800FEBB0 (-InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersi.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18000AB08 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x18000CA98 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18000CC0C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18000CF30 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@de.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x18011CA68 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_IsEnabledPreCheck(
        __int64 a1,
        char a2)
{
  int v3; // ebx
  __m128i *v4; // rax
  __m128i v5; // xmm1
  __int64 v6; // r8
  void (__fastcall *v8)(__int64, _QWORD, __int64, _QWORD); // rax
  __int64 v9; // rdx
  __m128i v10; // [rsp+50h] [rbp-58h]
  __int64 v11; // [rsp+70h] [rbp-38h]
  _BYTE v12[48]; // [rsp+78h] [rbp-30h] BYREF
  int v13; // [rsp+B0h] [rbp+8h] BYREF
  __int16 v14; // [rsp+B4h] [rbp+Ch]
  int v15; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+18h] BYREF

  LOBYTE(v15) = a2;
  v3 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v16 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
                       a1,
                       &v16);
    LOWORD(v3) = v16;
  }
  v14 = 3;
  v13 = 0;
  v15 = 3;
  v4 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(v12, a1 + 8, 2LL);
  v5 = *v4;
  v10 = *v4;
  v11 = v4[1].m128i_i64[0];
  if ( _mm_cvtsi128_si32(*v4) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x25F167Au,
      (struct wil_details_FeatureReportingCache *)(a1 + 8));
    v5 = v10;
  }
  v6 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v5, 4));
  if ( (_DWORD)v6 )
  {
    v8 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v8 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v8(39786106LL, (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v5, 8)), v6, 0LL);
    }
  }
  if ( !(_DWORD)v11 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v3 & 0x400) != 0 )
  {
    v9 = 2LL;
    if ( (v3 & 0x800) != 0 )
      v9 = 2147483650LL;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, v9, 0LL);
  }
  if ( !(_DWORD)v11 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v6) = 3;
      g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v6);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(39786106LL, &v13, 0LL, 1LL, &v15, 0LL, 0, 1LL);
  }
  return 1;
}
