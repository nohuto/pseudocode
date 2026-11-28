/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18000CC84
 * Callers:
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18000B770 (-PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 *     ?SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009D660 (-SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z @ 0x1800FEBB0 (-InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersi.c)
 *     ?InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x180313820 (-InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18000AB08 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18000B6D0 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x18000CA98 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18000CC0C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18000D01C (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18000D0B4 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@.c)
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18000D86C (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@w.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x18011CA68 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(
        wil::details *a1,
        __int64 a2,
        char a3)
{
  wil::details *v3; // r15
  signed __int64 v4; // rbx
  unsigned int v5; // edi
  int v6; // r14d
  __int64 v7; // rcx
  unsigned int v8; // r9d
  unsigned __int8 v9; // di
  __int16 v10; // bx
  unsigned int v11; // r14d
  __m128i *v12; // rax
  __m128i v13; // xmm1
  __int64 v14; // r8
  unsigned int v16; // r8d
  bool v17; // zf
  signed __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // [rsp+70h] [rbp+7h]
  _BYTE v21[72]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int64 v22; // [rsp+D0h] [rbp+67h] BYREF
  int v23; // [rsp+E0h] [rbp+77h] BYREF
  signed __int64 v24; // [rsp+E8h] [rbp+7Fh] BYREF

  LOBYTE(v23) = a3;
  v3 = a1;
  v4 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  v22 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  v5 = v22;
  if ( (v22 & 0xC) != 0xC )
  {
    v23 = 0;
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCurrentVariantState(v7, &v22, &v23);
    a1 = (wil::details *)v22;
    v8 = HIDWORD(v22);
    v24 = v4;
    do
    {
      v22 = v4;
      if ( (v4 & 8) != 0 )
      {
        v5 = v22;
      }
      else
      {
        v5 = (v23 != 0 ? 8 : 0) | (unsigned __int16)a1 & 0x800 | (unsigned int)a1 & 0x3F000 | v4 & 0xFFFC07F7;
        v22 = __PAIR64__(v8, v5);
      }
      v16 = ((unsigned int)v4 >> 2) & 1;
      if ( !v16 )
      {
        v5 = v5 & 0xFFFFFBFF | (unsigned __int16)a1 & 0x400 | 4;
        LODWORD(v22) = v5;
      }
      v18 = _InterlockedCompareExchange64((volatile signed __int64 *)Feature_HSHELL_IAM_Delivery__descriptor, v22, v4);
      v17 = v4 == v18;
      v4 = v18;
    }
    while ( !v17 );
    if ( !v16 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        &wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_HSHELL_IAM_Delivery__descriptor,
        3,
        v6);
  }
  v9 = (v5 >> 12) & 0x3F;
  v24 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  v10 = v24;
  if ( (v24 & 4) == 0 )
  {
    v24 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedVariantState(
                       a1,
                       &v24);
    v10 = v24;
  }
  v11 = v9 + 320;
  LODWORD(v22) = 0;
  WORD2(v22) = 3;
  v23 = 2;
  v12 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(v21, (char *)v3 + 8, v11);
  v13 = *v12;
  v20 = v12[1].m128i_i64[0];
  if ( _mm_cvtsi128_si32(*v12) )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      39786106,
      (wil::details *)((char *)v3 + 8));
  v14 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v13, 4));
  if ( (_DWORD)v14 )
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x25F167A,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v13, 8)),
      v14);
  if ( !(_DWORD)v20 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v10 & 0x400) != 0 )
  {
    v19 = v11;
    if ( (v10 & 0x800) != 0 )
      LODWORD(v19) = v11 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, v19, 0LL);
  }
  if ( !(_DWORD)v20 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v14) = 3;
      g_wil_details_realtimeFeatureUsageHook(39786106LL, v11, v14);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(39786106LL, &v22, 0LL, 1LL, 0LL, &v23, v9, 1LL);
  }
  return v9;
}
