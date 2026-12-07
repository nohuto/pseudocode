/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3)
{
  int v6; // esi
  __int64 v7; // rbx
  __m128i *v8; // rax
  __int64 v9; // rdx
  __m128i v10; // xmm1
  __int64 v11; // xmm0_8
  __int64 v12; // r8
  WPARAM *v13; // r8
  __int64 v14; // rcx
  WPARAM *v15; // r9
  __int64 v16; // rdx
  __int64 v18; // rdx
  int v19; // [rsp+58h] [rbp-19h] BYREF
  __int16 v20; // [rsp+5Ch] [rbp-15h]
  __m128i v21; // [rsp+60h] [rbp-11h]
  __int64 v22; // [rsp+80h] [rbp+Fh]
  char v23[32]; // [rsp+88h] [rbp+17h] BYREF
  WPARAM v24; // [rsp+E0h] [rbp+6Fh] BYREF
  __int64 v25; // [rsp+F0h] [rbp+7Fh] BYREF

  v24 = a2;
  v6 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v25 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
             this,
             &v25);
    LOWORD(v6) = v25;
  }
  v7 = 0LL;
  v20 = 3;
  v19 = 0;
  LODWORD(v25) = 3;
  v8 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(
                    (__int64)v23,
                    (volatile signed __int32 *)&unk_1804E0698,
                    2LL,
                    0);
  v10 = *v8;
  v11 = v8[1].m128i_i64[0];
  LODWORD(v8) = _mm_cvtsi128_si32(*v8);
  v21 = v10;
  v22 = v11;
  if ( (_DWORD)v8 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      39786106,
      (struct wil_details_FeatureReportingCache *)&unk_1804E0698);
    v10 = v21;
  }
  v12 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
  if ( (_DWORD)v12 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x25F167A,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)),
      v12);
  }
  if ( !(_DWORD)v22 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v6 & 0x400) != 0 )
  {
    v18 = 2LL;
    if ( (v6 & 0x800) != 0 )
    {
      v18 = 2147483650LL;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, v18, 0LL);
  }
  if ( !(_DWORD)v22 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v12) = 3;
      g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v12);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(39786106LL, &v19, 0LL, 1LL, &v25, 0LL, 0, 1LL);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::__private_GetVariant(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetImpl'::`2'::impl,
         v9,
         v12) == 2
    || !*((_QWORD *)this + 31) )
  {
    (*(void (__fastcall **)(CImmersiveShellHookService *, WPARAM, LPARAM))(*(_QWORD *)this + 40LL))(this, a2, a3);
    return 0LL;
  }
  v13 = (WPARAM *)&unk_18041B760;
  v14 = 0LL;
  v15 = &v24;
  v16 = 0LL;
  while ( (unsigned __int64)(v16 >> 3) < 0x2C )
  {
    if ( *v13 == *v15 )
    {
      v7 |= 1LL << (v16 >> 3);
      ++v13;
      v16 += 8LL;
LABEL_23:
      ++v15;
      v14 += 8LL;
      goto LABEL_18;
    }
    if ( *v13 >= *v15 )
    {
      goto LABEL_23;
    }
    ++v13;
    v16 += 8LL;
LABEL_18:
    if ( (unsigned int)(v14 >> 3) )
    {
      break;
    }
  }
  if ( (*((_QWORD *)this + 27) & v7) != 0 )
  {
    PostMessageW(*((HWND *)this + 31), *((_DWORD *)this + 52), a2, a3);
  }
  return 0LL;
}
