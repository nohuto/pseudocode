/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18000B770
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18000AB08 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x18000CA98 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18000CC0C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18000CC84 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wi.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18000CF30 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@de.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x18011CA68 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3)
{
  int v6; // esi
  __int64 v7; // rbx
  __m128i *v8; // rax
  __m128i v9; // xmm1
  __int64 v10; // xmm0_8
  __int64 v11; // r8
  WPARAM *v12; // r8
  __int64 v13; // rcx
  WPARAM *v14; // r9
  __int64 v15; // rdx
  __int64 v17; // rdx
  int v18; // [rsp+58h] [rbp-19h] BYREF
  __int16 v19; // [rsp+5Ch] [rbp-15h]
  __m128i v20; // [rsp+60h] [rbp-11h]
  __int64 v21; // [rsp+80h] [rbp+Fh]
  char v22[32]; // [rsp+88h] [rbp+17h] BYREF
  WPARAM v23; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v24; // [rsp+F0h] [rbp+7Fh] BYREF

  v23 = a2;
  v6 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v24 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
                       this,
                       &v24);
    LOWORD(v6) = v24;
  }
  v7 = 0LL;
  v19 = 3;
  v18 = 0;
  LODWORD(v24) = 3;
  v8 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(v22, &unk_1804E0698, 2LL);
  v9 = *v8;
  v10 = v8[1].m128i_i64[0];
  LODWORD(v8) = _mm_cvtsi128_si32(*v8);
  v20 = v9;
  v21 = v10;
  if ( (_DWORD)v8 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x25F167Au,
      (struct wil_details_FeatureReportingCache *)&unk_1804E0698);
    v9 = v20;
  }
  v11 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v9, 4));
  if ( (_DWORD)v11 )
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x25F167A,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v9, 8)),
      v11);
  if ( !(_DWORD)v21 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v6 & 0x400) != 0 )
  {
    v17 = 2LL;
    if ( (v6 & 0x800) != 0 )
      v17 = 2147483650LL;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, v17, 0LL);
  }
  if ( !(_DWORD)v21 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v11) = 3;
      g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v11);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(39786106LL, &v18, 0LL, 1LL, &v24, 0LL, 0, 1LL);
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl) == 2
    || !*((_QWORD *)this + 31) )
  {
    (*(void (__fastcall **)(CImmersiveShellHookService *, WPARAM, LPARAM))(*(_QWORD *)this + 40LL))(this, a2, a3);
    return 0LL;
  }
  v12 = (WPARAM *)&unk_18041B760;
  v13 = 0LL;
  v14 = &v23;
  v15 = 0LL;
  while ( (unsigned __int64)(v15 >> 3) < 0x2C )
  {
    if ( *v12 == *v14 )
    {
      v7 |= 1LL << (v15 >> 3);
      ++v12;
      v15 += 8LL;
LABEL_23:
      ++v14;
      v13 += 8LL;
      goto LABEL_18;
    }
    if ( *v12 >= *v14 )
      goto LABEL_23;
    ++v12;
    v15 += 8LL;
LABEL_18:
    if ( (unsigned int)(v13 >> 3) )
      break;
  }
  if ( (*((_QWORD *)this + 27) & v7) != 0 )
    PostMessageW(*((HWND *)this + 31), *((_DWORD *)this + 52), a2, a3);
  return 0LL;
}
