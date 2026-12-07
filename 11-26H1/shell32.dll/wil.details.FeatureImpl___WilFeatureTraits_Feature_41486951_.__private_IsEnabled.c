/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z
 * Callees:
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
        wil::details *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details *v4; // r13
  signed __int32 v5; // edi
  unsigned int v6; // r12d
  int v7; // r14d
  __int64 v8; // rcx
  int *v9; // r9
  int v10; // esi
  signed __int32 i; // edx
  signed __int32 v12; // eax
  unsigned __int8 v13; // di
  volatile signed __int32 *v14; // rbx
  __int16 v15; // dx
  signed __int32 v16; // eax
  BOOL v17; // r15d
  __int64 v18; // rcx
  signed __int32 v19; // ett
  unsigned int v20; // r14d
  unsigned int v21; // esi
  signed __int32 j; // edx
  signed __int32 v23; // eax
  BOOL v24; // eax
  wil *v25; // rcx
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  void (__fastcall *v28)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v29)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  __int64 v30; // rdx
  void (__fastcall *v31)(__int64, __int64, _QWORD, _QWORD); // rax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rtt
  int v36; // [rsp+50h] [rbp-39h]
  unsigned int v37; // [rsp+54h] [rbp-35h]
  __int128 v38; // [rsp+58h] [rbp-31h] BYREF
  __int64 v39; // [rsp+68h] [rbp-21h]
  __int64 v40; // [rsp+70h] [rbp-19h] BYREF
  __int64 v41; // [rsp+78h] [rbp-11h] BYREF
  int v42; // [rsp+80h] [rbp-9h] BYREF
  __int64 v43; // [rsp+88h] [rbp-1h] BYREF

  v4 = a1;
  v5 = *(_DWORD *)Feature_41486951__descriptor;
  v6 = 6;
  if ( (*(_BYTE *)Feature_41486951__descriptor & 6) != 6 )
  {
    v7 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v42 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::GetCurrentFeatureEnabledState(
      v8,
      &v41,
      (__int64)&v42,
      v9);
    v10 = v41 & 0x9C1;
    a1 = (wil::details *)(v41 & 0x400);
    for ( i = v5; ; i = v12 )
    {
      v5 = i | 0x40000;
      if ( v42 && (i & 2) == 0 )
      {
        v5 = v10 | i & 0xFFFBF63E | 0x40000 | 2;
      }
      if ( (i & 4) == 0 )
      {
        v5 = (unsigned int)a1 | v5 & 0xFFFFFBFF | 4;
      }
      v12 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_41486951__descriptor, v5, i);
      if ( i == v12 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_41486951__descriptor,
        1,
        v7);
    }
    if ( (v5 & 2) == 0 )
    {
      LOBYTE(v5) = v5 & 0x3E | v10;
    }
  }
  v13 = v5 & 1;
  v36 = *(_DWORD *)Feature_41486951__descriptor;
  if ( (*(_DWORD *)Feature_41486951__descriptor & 4) == 0 )
  {
    v43 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::GetCachedFeatureEnabledState(a1, &v40);
    LOWORD(v36) = v43;
  }
  v14 = (volatile signed __int32 *)((char *)v4 + 8);
  LODWORD(v41) = 0;
  WORD2(v41) = 1;
  LODWORD(v43) = 3;
  if ( v13 )
  {
    v6 = 2;
    v15 = -10176;
    v37 = -2147483646;
  }
  else
  {
    v15 = -10048;
    v37 = -2147483642;
  }
  v38 = 0LL;
  v39 = 0LL;
  if ( v6 == 2 || v6 - 6 < 2 )
  {
    if ( v6 == 2 )
    {
      v18 = 2LL;
    }
    else
    {
      v18 = 4LL;
    }
    for ( j = *v14; ; j = v23 )
    {
      v17 = (j | (unsigned int)v18) == j;
      a3 = j | (unsigned int)v18 | 1;
      if ( (j | (unsigned int)v18) == j )
      {
        a3 = j | (unsigned int)v18;
      }
      v23 = _InterlockedCompareExchange(v14, a3, j);
      if ( j == v23 )
      {
        break;
      }
    }
    v24 = (a3 & 1) != 0 && (j & 1) == 0;
    v20 = DWORD2(v38);
    v21 = DWORD1(v38);
  }
  else
  {
    v16 = *((_DWORD *)v4 + 3);
    do
    {
      v17 = 0;
      v18 = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)v15) & 0x7E0 | 0x10u;
      v19 = v16;
      v16 = _InterlockedCompareExchange((volatile signed __int32 *)v4 + 3, v18, v16);
    }
    while ( v19 != v16 );
    v20 = v6;
    v21 = 1;
    v24 = v38;
  }
  if ( v24 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v18) )
  {
    AcquireSRWLockExclusive(&stru_180724430);
    if ( wil::details::g_enabledStateManager )
    {
      if ( !wil::ProcessShutdownInProgress(v25) )
      {
        *(_QWORD *)&v38 = 41486951LL;
        *((_QWORD *)&v38 + 1) = (char *)v4 + 8;
        wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180724448, &v38, 0x10uLL);
        if ( !byte_180724440 )
        {
          if ( !qword_180724438 )
          {
            LastError = GetLastError();
            ThreadpoolTimer = CreateThreadpoolTimer(
                                _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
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
  if ( v21 )
  {
    v28 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v28 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v28(41486951LL, v20, v21, 0LL);
    }
  }
  if ( !v17 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_180724430);
    if ( !qword_180724490 )
    {
      qword_180724490 = 0LL;
      v29 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v29 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v29(&qword_180724490, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_180724430);
  }
  if ( (v36 & 0x400) != 0 )
  {
    v30 = v6;
    if ( (v36 & 0x800) != 0 )
    {
      v30 = v37;
    }
    v31 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v31 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v31(41486951LL, v30, 0LL, 0LL);
    }
  }
  if ( !v17 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(a3) = 1;
      g_wil_details_realtimeFeatureUsageHook(41486951LL, v6, a3, a4);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(41486951LL, &v41, 0LL, v13, &v43, 0LL, 0, 1LL);
    }
  }
  v32 = __rdtsc();
  v33 = 0LL;
  do
  {
    if ( v32 <= v33 )
    {
      break;
    }
    v34 = v33;
    v33 = _InterlockedCompareExchange64(&Feature_41486951__private_lastUsedTickCount, v32, v33);
  }
  while ( v34 != v33 );
  return v13;
}
