/*
 * XREFs of ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18000C340
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18000AB08 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___ @ 0x18000C8B0 (CEventSource_IImmersiveShellHookNotificationInternal_--s_CallSinksAdaptor__lambda_393f0bebc8c8d0.c)
 *     ??$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEAX@Z @ 0x18000C8E0 (--$ShellHookTrayDeliveryIAMThread@AEA_KPEAX@ShellExperienceDispatcherTelemetry@@SAXAEA_K$$QEAPEA.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x18000CA98 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z @ 0x18000CB98 (--$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTeleme.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18000CC0C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18000CF30 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@de.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x18011CA68 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveShellHookService::OnMessage(CImmersiveShellHookService *this, int a2, __int64 a3, HWND a4)
{
  int v7; // ebx
  unsigned __int64 v8; // rdi
  __m128i *v9; // rax
  __m128i v10; // xmm1
  __int64 v11; // xmm0_8
  __int64 v12; // r8
  int v13; // ebp
  _QWORD *v14; // rdx
  __int64 *v15; // r11
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rbx
  void (__fastcall *v21)(__int64, _QWORD, __int64, _QWORD); // rax
  __int64 v22; // rdx
  __m128i v23; // [rsp+50h] [rbp-88h] BYREF
  HWND v24; // [rsp+60h] [rbp-78h]
  __int64 v25; // [rsp+70h] [rbp-68h] BYREF
  __int64 v26; // [rsp+88h] [rbp-50h]
  char v27[32]; // [rsp+90h] [rbp-48h] BYREF
  HWND v28; // [rsp+E0h] [rbp+8h] BYREF
  int v29; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v30; // [rsp+F0h] [rbp+18h] BYREF

  v30 = a3;
  if ( a2 != *((_DWORD *)this + 24) )
  {
    if ( a2 == *((_DWORD *)this + 28) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, HWND))(**((_QWORD **)this + 16) + 56LL))(*((_QWORD *)this + 16), a3, a4);
    }
    else if ( a2 == *((_DWORD *)this + 30) )
    {
      (*(void (__fastcall **)(_QWORD, __int64, HWND))(**((_QWORD **)this + 16) + 64LL))(*((_QWORD *)this + 16), a3, a4);
      return 0LL;
    }
    return 0LL;
  }
  v7 = *(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor;
  if ( (*(_DWORD *)Feature_HSHELL_IAM_Delivery__descriptor & 4) == 0 )
  {
    v23.m128i_i64[0] = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HSHELL_IAM_Delivery>::GetCachedFeatureEnabledState(
                                    this,
                                    &v23);
    LOWORD(v7) = v23.m128i_i16[0];
  }
  v8 = 0LL;
  WORD2(v28) = 3;
  LODWORD(v28) = 0;
  v29 = 3;
  v9 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(v27, &unk_1804E0698, 2LL);
  v10 = *v9;
  v11 = v9[1].m128i_i64[0];
  LODWORD(v9) = _mm_cvtsi128_si32(*v9);
  v23 = v10;
  v26 = v11;
  if ( (_DWORD)v9 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x25F167Au,
      (struct wil_details_FeatureReportingCache *)&unk_1804E0698);
    v10 = v23;
  }
  v12 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
  if ( (_DWORD)v12 )
  {
    v21 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v21 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v21(39786106LL, (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)), v12, 0LL);
    }
  }
  v13 = v26;
  if ( !(_DWORD)v26 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v7 & 0x400) != 0 )
  {
    v22 = 2LL;
    if ( (v7 & 0x800) != 0 )
      v22 = 2147483650LL;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x25F167A, v22, 0LL);
  }
  if ( !v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v12) = 3;
      g_wil_details_realtimeFeatureUsageHook(39786106LL, 2LL, v12);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(39786106LL, &v28, 0LL, 1LL, &v29, 0LL, 0, 1LL);
  }
  v28 = a4;
  ShellExperienceDispatcherTelemetry::ShellHookTrayDeliveryIAMThread<unsigned __int64 &,void *>(&v30, &v28);
  v14 = &unk_18041B760;
  v25 = a3;
  v15 = &v25;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  while ( (unsigned __int64)(v17 >> 3) < 0x2C )
  {
    if ( *v14 == *v15 )
    {
      v18 |= 1LL << (v17 >> 3);
      ++v14;
      v17 += 8LL;
LABEL_26:
      ++v15;
      v16 += 8LL;
      goto LABEL_16;
    }
    if ( *v14 >= (unsigned __int64)*v15 )
      goto LABEL_26;
    ++v14;
    v17 += 8LL;
LABEL_16:
    if ( (unsigned int)(v16 >> 3) )
      break;
  }
  if ( v18 )
  {
    if ( a3 == 38 )
    {
      v28 = a4;
      if ( GetPropW(a4, L"WindowShouldReportLayoutCompletedTelemetryProp") )
        ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(&v28);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
    v23.m128i_i64[0] = v18;
    v23.m128i_i64[1] = a3;
    v24 = a4;
    if ( *((_QWORD *)this + 7) )
    {
      do
      {
        v19 = *(_QWORD *)(*((_QWORD *)this + 6) + 8 * v8);
        if ( v19 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v19 + 8LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 8 * v8));
          CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___(
            v19,
            &v23);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ++v8;
      }
      while ( v8 < *((_QWORD *)this + 7) );
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  }
  return 0LL;
}
