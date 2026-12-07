/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_58933348@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContextMenu_FilterInvokeVerbs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 * Callees:
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        char a8)
{
  __int64 v8; // r9
  unsigned int v10; // r13d
  signed __int32 v11; // edx
  __int64 v12; // rcx
  unsigned int v13; // r15d
  unsigned int v14; // r11d
  unsigned int v15; // esi
  unsigned int v16; // eax
  unsigned int v17; // r9d
  signed __int32 v18; // eax
  BOOL v19; // ebx
  BOOL v20; // r14d
  void (__fastcall *v22)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  wil *v23; // rcx
  void (__fastcall *v24)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v27; // rdx
  void (__fastcall *v28)(_QWORD, __int64, _QWORD, _QWORD); // rax
  signed __int32 i; // edx
  signed __int32 v30; // eax
  unsigned int v31; // edx
  unsigned __int32 v32; // eax
  unsigned __int32 v33; // ett
  unsigned int v34; // eax
  int v35; // r8d
  __int128 v37; // [rsp+38h] [rbp-28h] BYREF
  _BOOL8 v38; // [rsp+48h] [rbp-18h]
  int v39; // [rsp+50h] [rbp-10h]
  int v40; // [rsp+54h] [rbp-Ch]

  v40 = a4;
  v39 = a3;
  v8 = a2;
  v37 = 0LL;
  v38 = 0LL;
  v10 = 1;
  if ( !a5 )
  {
LABEL_6:
    v11 = *a1;
    v12 = 4LL;
    v13 = DWORD2(v37);
    v14 = a7;
    while ( 1 )
    {
      v15 = 0;
      v16 = v11 | 1;
      if ( ((v11 & 0x4000) != 0) != (a5 == 4) )
      {
        if ( (v11 & 0x3FE0) != 0 )
        {
          v15 = (v16 >> 5) & 0x1FF;
          v13 = a5 == 0 ? 4 : 0;
          v16 = v11 & 0xFFFFC01E | 1;
        }
        v34 = v16 & 0xFFFFBFFF;
        v35 = 0;
        if ( a5 == 4 )
        {
          v35 = 0x4000;
        }
        v16 = v35 | v34;
      }
      a3 = (v16 >> 5) & 0x1FF;
      v17 = a7 + a3;
      if ( (unsigned int)(a7 + a3) > 0x1FF || v17 < (unsigned int)a3 )
      {
        LOWORD(v17) = a7;
        v13 = a5;
        v15 = (v16 >> 5) & 0x1FF;
      }
      v18 = _InterlockedCompareExchange(a1, v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(32 * v17)) & 0x3FE0, v11);
      if ( v11 == v18 )
      {
        break;
      }
      v11 = v18;
    }
    v19 = (v11 & 1) == 0;
    v20 = 0;
    goto LABEL_12;
  }
  if ( a5 != 1 )
  {
    if ( a5 == 2 || a5 == 3 )
    {
      goto LABEL_48;
    }
    if ( a5 == 4 )
    {
      goto LABEL_6;
    }
    if ( a5 != 5 )
    {
      v12 = a5 - 6;
      if ( (unsigned int)v12 > 1 )
      {
        v31 = a5 - 320;
        if ( (int)(a5 - 320) >= 64 )
        {
          v20 = v38;
        }
        else
        {
          v32 = *((_DWORD *)a1 + 1);
          a3 = 32 * v31;
          do
          {
            v20 = (v32 & 0x10) != 0 && ((v32 >> 5) & 0x3F) == v31;
            v12 = v32 ^ ((unsigned __int16)v32 ^ (unsigned __int16)(32 * v31)) & 0x7E0 | 0x10;
            v33 = v32;
            v32 = _InterlockedCompareExchange(a1 + 1, v12, v32);
          }
          while ( v33 != v32 );
          if ( v20 )
          {
            v19 = v37;
LABEL_56:
            v15 = DWORD1(v37);
            v13 = DWORD2(v37);
            v14 = a7;
            goto LABEL_13;
          }
        }
        v13 = a5;
        v14 = a7;
        v15 = a7;
        v19 = v37;
        goto LABEL_13;
      }
LABEL_48:
      v12 = 0LL;
      switch ( a5 )
      {
        case 2u:
          v12 = 2LL;
          break;
        case 3u:
          v12 = 8LL;
          break;
        case 6u:
          v12 = 4LL;
          break;
        case 7u:
          v12 = 16LL;
          break;
      }
      for ( i = *a1; ; i = v30 )
      {
        v20 = (i | (unsigned int)v12) == i;
        a3 = i | (unsigned int)v12 | 1;
        if ( (i | (unsigned int)v12) == i )
        {
          a3 = i | (unsigned int)v12;
        }
        v30 = _InterlockedCompareExchange(a1, a3, i);
        if ( i == v30 )
        {
          break;
        }
      }
      LOBYTE(v12) = (a3 & 1) != 0;
      v19 = ((unsigned __int8)v12 & ((i & 1) == 0)) != 0;
      goto LABEL_56;
    }
  }
  wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5, a7, &v37);
  v20 = v38;
  v13 = DWORD2(v37);
  v15 = DWORD1(v37);
  v19 = v37;
  v14 = a7;
LABEL_12:
  v8 = a2;
LABEL_13:
  if ( g_wil_details_RecordSRUMFeatureUsage )
  {
    v12 = a5 - 100;
    if ( (unsigned int)v12 <= 0x31 || !a5 )
    {
      g_wil_details_RecordSRUMFeatureUsage((unsigned int)v8, a5, v14);
    }
  }
  if ( v19 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v12) )
  {
    AcquireSRWLockExclusive(&stru_180724430);
    if ( wil::details::g_enabledStateManager )
    {
      if ( !wil::ProcessShutdownInProgress(v23) )
      {
        *(_QWORD *)&v37 = a2;
        *((_QWORD *)&v37 + 1) = a1;
        wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180724448, &v37, 0x10uLL);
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
  if ( v15 )
  {
    v24 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v24 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v24(a2, v13, v15, 0LL);
    }
  }
  if ( !v20 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_180724430);
    if ( !qword_180724490 )
    {
      qword_180724490 = 0LL;
      v22 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v22 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v22(&qword_180724490, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_180724430);
  }
  if ( v39 )
  {
    v27 = a5;
    if ( v40 )
    {
      LODWORD(v27) = a5 | 0x80000000;
    }
    v28 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v28 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v28(a2, v27, 0LL, 0LL);
    }
  }
  if ( v20 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook )
  {
    LOBYTE(a3) = a8;
    g_wil_details_realtimeFeatureUsageHook(a2, a5, a3, v8);
  }
  return v10;
}
