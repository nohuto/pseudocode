/*
 * XREFs of ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z
 * Callers:
 *     ?InvokeHandler@ShellHotkeyRegistrationImpl@@QEAAXW4SHELLHOTKEYADDITIONACTIONRESULT@@PEAUIImmersiveShellHookService@@@Z
 *     ?InvokeShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z
 *     ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z
 *     ?SubscribeToServices@WindowManagementEvents@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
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
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r9
  unsigned int v13; // r14d
  __m128i *v14; // rax
  __m128i v15; // xmm1
  __int64 v16; // r8
  unsigned int v18; // r8d
  bool v19; // zf
  signed __int64 v20; // rax
  __int64 v21; // rdx
  __m128i v22; // [rsp+50h] [rbp-19h]
  __int64 v23; // [rsp+70h] [rbp+7h]
  char v24[72]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned __int64 v25; // [rsp+D0h] [rbp+67h] BYREF
  int v26; // [rsp+E0h] [rbp+77h] BYREF
  signed __int64 v27; // [rsp+E8h] [rbp+7Fh] BYREF

  LOBYTE(v26) = a3;
  v3 = a1;
  v4 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  v25 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  v5 = v25;
  if ( (v25 & 0xC) != 0xC )
  {
    v26 = 0;
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCurrentVariantState(
      v7,
      (int *)&v25,
      (__int64)&v26);
    a1 = (wil::details *)v25;
    v8 = HIDWORD(v25);
    v27 = v4;
    do
    {
      v25 = v4;
      if ( (v4 & 8) != 0 )
      {
        v5 = v25;
      }
      else
      {
        v5 = (v26 != 0 ? 8 : 0) | (unsigned __int16)a1 & 0x800 | (unsigned int)a1 & 0x3F000 | v4 & 0xFFFC07F7;
        v25 = __PAIR64__(v8, v5);
      }
      v18 = ((unsigned int)v4 >> 2) & 1;
      if ( !v18 )
      {
        v5 = v5 & 0xFFFFFBFF | (unsigned __int16)a1 & 0x400 | 4;
        LODWORD(v25) = v5;
      }
      v20 = _InterlockedCompareExchange64((volatile signed __int64 *)Feature_HSHELL_IAM_Delivery__descriptor, v25, v4);
      v19 = v4 == v20;
      v4 = v20;
    }
    while ( !v19 );
    if ( !v18 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_HSHELL_IAM_Delivery__descriptor,
        3,
        v6);
    }
  }
  v9 = (v5 >> 12) & 0x3F;
  v27 = *(_QWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  v10 = v27;
  if ( (v27 & 4) != 0 )
  {
    v11 = v27;
  }
  else
  {
    v11 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedVariantState(
                       a1,
                       (__int64)&v27);
    v27 = v11;
    v10 = v11;
  }
  if ( v9 )
  {
    v12 = HIDWORD(v11);
  }
  else
  {
    LODWORD(v12) = 0;
  }
  v13 = v9 + 320;
  LODWORD(v25) = 0;
  WORD2(v25) = 3;
  v26 = 2;
  v14 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v24,
                     (volatile signed __int32 *)v3 + 2,
                     v13,
                     v12);
  v15 = *v14;
  v22 = *v14;
  v23 = v14[1].m128i_i64[0];
  if ( _mm_cvtsi128_si32(*v14) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      39786106,
      (wil::details *)((char *)v3 + 8));
    v15 = v22;
  }
  v16 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v15, 4));
  if ( (_DWORD)v16 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x25F167A,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v15, 8)),
      v16);
  }
  if ( !(_DWORD)v23 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v10 & 0x400) != 0 )
  {
    v21 = v13;
    if ( (v10 & 0x800) != 0 )
    {
      LODWORD(v21) = v13 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, v21, 0LL);
  }
  if ( !(_DWORD)v23 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v16) = 3;
      g_wil_details_realtimeFeatureUsageHook(39786106LL, v13, v16);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(39786106LL, &v25, 0LL, 1LL, 0LL, &v26, v9, 1LL);
    }
  }
  return v9;
}
