/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801F6DE0
 * Callers:
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1800E9AE4 (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800EA6FC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804D7A70 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001EA40 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18001FE78 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001FEB0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x18002002C (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180020090 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1801E06F4 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023B670 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804D44B8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
        wil::details *a1,
        __int64 a2,
        __int64 a3)
{
  wil::details *v3; // r13
  signed __int32 v4; // edi
  unsigned int v5; // r12d
  int v6; // r14d
  __int64 v7; // rcx
  int v8; // esi
  signed __int32 i; // edx
  signed __int32 v10; // eax
  unsigned __int8 v11; // di
  volatile signed __int32 *v12; // rbx
  __int16 v13; // dx
  signed __int32 v14; // eax
  BOOL v15; // r15d
  __int64 v16; // rcx
  signed __int32 v17; // ett
  unsigned int v18; // r14d
  unsigned int v19; // esi
  signed __int32 j; // edx
  signed __int32 v21; // eax
  BOOL v22; // eax
  wil *v23; // rcx
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  void (__fastcall *v26)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v27)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v28; // rdx
  void (__fastcall *v29)(__int64, __int64, _QWORD, _QWORD); // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rtt
  int v34; // [rsp+50h] [rbp-39h]
  unsigned int v35; // [rsp+54h] [rbp-35h]
  __int128 v36; // [rsp+58h] [rbp-31h] BYREF
  __int64 v37; // [rsp+68h] [rbp-21h]
  _BYTE v38[8]; // [rsp+70h] [rbp-19h] BYREF
  int v39; // [rsp+78h] [rbp-11h] BYREF
  __int16 v40; // [rsp+7Ch] [rbp-Dh]
  int v41; // [rsp+80h] [rbp-9h] BYREF
  __int64 v42; // [rsp+88h] [rbp-1h] BYREF

  v3 = a1;
  v4 = *(_DWORD *)Feature_41486951__descriptor;
  v5 = 6;
  if ( (*(_BYTE *)Feature_41486951__descriptor & 6) != 6 )
  {
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v41 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::GetCurrentFeatureEnabledState(v7, &v39, &v41);
    v8 = v39 & 0x9C1;
    a1 = (wil::details *)(v39 & 0x400);
    for ( i = v4; ; i = v10 )
    {
      v4 = i | 0x40000;
      if ( v41 && (i & 2) == 0 )
        v4 = v8 | i & 0xFFFBF63E | 0x40000 | 2;
      if ( (i & 4) == 0 )
        v4 = (unsigned int)a1 | v4 & 0xFFFFFBFF | 4;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_41486951__descriptor, v4, i);
      if ( i == v10 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_41486951__descriptor,
        1,
        v6);
    if ( (v4 & 2) == 0 )
      LOBYTE(v4) = v4 & 0x3E | v8;
  }
  v11 = v4 & 1;
  v34 = *(_DWORD *)Feature_41486951__descriptor;
  if ( (*(_DWORD *)Feature_41486951__descriptor & 4) == 0 )
  {
    v42 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::GetCachedFeatureEnabledState(
                       a1,
                       v38);
    LOWORD(v34) = v42;
  }
  v12 = (volatile signed __int32 *)((char *)v3 + 8);
  v39 = 0;
  v40 = 1;
  LODWORD(v42) = 3;
  if ( v11 )
  {
    v5 = 2;
    v13 = -10176;
    v35 = -2147483646;
  }
  else
  {
    v13 = -10048;
    v35 = -2147483642;
  }
  v36 = 0LL;
  v37 = 0LL;
  if ( v5 == 2 || v5 - 6 < 2 )
  {
    if ( v5 == 2 )
      v16 = 2LL;
    else
      v16 = 4LL;
    for ( j = *v12; ; j = v21 )
    {
      v15 = (j | (unsigned int)v16) == j;
      a3 = j | (unsigned int)v16 | 1;
      if ( (j | (unsigned int)v16) == j )
        a3 = j | (unsigned int)v16;
      v21 = _InterlockedCompareExchange(v12, a3, j);
      if ( j == v21 )
        break;
    }
    v22 = (a3 & 1) != 0 && (j & 1) == 0;
    v18 = DWORD2(v36);
    v19 = DWORD1(v36);
  }
  else
  {
    v14 = *((_DWORD *)v3 + 3);
    do
    {
      v15 = 0;
      v16 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v13) & 0x7E0 | 0x10u;
      v17 = v14;
      v14 = _InterlockedCompareExchange((volatile signed __int32 *)v3 + 3, v16, v14);
    }
    while ( v17 != v14 );
    v18 = v5;
    v19 = 1;
    v22 = v36;
  }
  if ( v22 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v16) )
  {
    AcquireSRWLockExclusive(&stru_180724430);
    if ( wil::details::g_enabledStateManager )
    {
      if ( !wil::ProcessShutdownInProgress(v23) )
      {
        *(_QWORD *)&v36 = 41486951LL;
        *((_QWORD *)&v36 + 1) = (char *)v3 + 8;
        wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180724448, &v36, 0x10uLL);
        if ( !byte_180724440 )
        {
          if ( !qword_180724438 )
          {
            LastError = GetLastError();
            ThreadpoolTimer = CreateThreadpoolTimer(
                                (PTP_TIMER_CALLBACK)_lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                                &wil::details::g_enabledStateManager,
                                0LL);
            wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
              (_TP_TIMER **)&qword_180724438,
              ThreadpoolTimer);
            SetLastError(LastError);
          }
          wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_180724438, &byte_180724440, 300000LL);
        }
      }
    }
    ReleaseSRWLockExclusive(&stru_180724430);
  }
  if ( v19 )
  {
    v26 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v26 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v26(41486951LL, v18, v19, 0LL);
    }
  }
  if ( !v15 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_180724430);
    if ( !qword_180724490 )
    {
      qword_180724490 = 0LL;
      v27 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v27 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v27(&qword_180724490, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_180724430);
  }
  if ( (v34 & 0x400) != 0 )
  {
    v28 = v5;
    if ( (v34 & 0x800) != 0 )
      v28 = v35;
    v29 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v29 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v29(41486951LL, v28, 0LL, 0LL);
    }
  }
  if ( !v15 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(a3) = 1;
      g_wil_details_realtimeFeatureUsageHook(41486951LL, v5, a3);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(41486951LL, &v39, 0LL, v11, &v42, 0LL, 0, 1LL);
  }
  v30 = __rdtsc();
  v31 = 0LL;
  do
  {
    if ( v30 <= v31 )
      break;
    v32 = v31;
    v31 = _InterlockedCompareExchange64(&Feature_41486951__private_lastUsedTickCount, v30, v31);
  }
  while ( v32 != v31 );
  return v11;
}
