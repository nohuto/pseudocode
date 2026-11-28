/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001EA60
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x180046B08 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180087870 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BB100 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1801364F8 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1801817EC (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801B9570 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001EA40 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18001FE78 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001FEB0 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x18002002C (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180020090 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1801E06F4 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3)
{
  int v3; // r15d
  unsigned __int8 v4; // r8
  wil::details *v5; // r9
  signed __int32 v6; // r12d
  unsigned int v7; // edi
  volatile signed __int32 *v8; // r13
  int v9; // edx
  __int64 v10; // rcx
  unsigned int v11; // r14d
  unsigned int v12; // esi
  unsigned int v13; // eax
  unsigned int v14; // edx
  unsigned __int32 v15; // eax
  BOOL v16; // ebx
  BOOL v17; // r15d
  void (__fastcall *v18)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  wil *v19; // rcx
  void (__fastcall *v20)(__int64, _QWORD, _QWORD, _QWORD); // rax
  signed __int32 v21; // edi
  unsigned int v22; // r14d
  __int64 (__fastcall *v23)(__int64, _QWORD, int *); // rax
  int v24; // ecx
  int v25; // edx
  int v26; // ebx
  int v27; // r10d
  int v28; // ebx
  int v29; // edx
  bool v30; // zf
  signed __int32 v31; // eax
  DWORD LastError; // ebx
  PTP_TIMER ThreadpoolTimer; // rax
  __int64 v34; // rdx
  void (__fastcall *v35)(__int64, __int64, _QWORD, _QWORD); // rax
  signed __int32 i; // edx
  signed __int32 v37; // eax
  unsigned __int8 v38; // dl
  unsigned __int32 v39; // eax
  unsigned __int32 v40; // ett
  int v41; // eax
  unsigned int v42; // eax
  int v43; // edx
  __int128 v45; // [rsp+58h] [rbp-11h] BYREF
  _BOOL8 v46; // [rsp+68h] [rbp-1h]
  int v47; // [rsp+70h] [rbp+7h] BYREF
  int v48; // [rsp+74h] [rbp+Bh] BYREF
  __int16 v49; // [rsp+78h] [rbp+Fh]
  wil::details *v50; // [rsp+80h] [rbp+17h] BYREF

  v3 = (unsigned __int8)a3;
  v4 = a2;
  v5 = a1;
  v50 = a1;
  v6 = *(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor;
  if ( (*(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor & 4) == 0 )
  {
    v21 = *(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor;
    if ( (*(_BYTE *)Feature_DesktopWorkAreaDPIAware__descriptor & 6) == 6 )
    {
      LOWORD(v6) = *(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor;
    }
    else
    {
      v22 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
      v47 = 0;
      v23 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
      if ( g_wil_details_internalGetFeatureEnabledState
        || (v23 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
      {
        v24 = v23(8278123LL, 0LL, &v47);
      }
      else
      {
        v24 = 0;
      }
      v25 = 64;
      v26 = (v24 & 3 | ((v24 & 0x40) != 0 ? 0x10 : 0)) << 7;
      if ( (v24 & 0xFFFFFF3F) != 0 )
      {
        v41 = 0;
        if ( (v24 & 0xFFFFFF3F) == 2 )
          v41 = 64;
        v25 = v41;
      }
      v27 = v25 | ((v24 & 0x80) != 0 ? 0x400 : 0) | v26;
      a3 = -(v24 & 0x80);
      v28 = v25 | ((v24 & 0x80) != 0 ? 1025 : 1) | v26;
      if ( !v22 )
        v47 = 0;
      do
      {
        v6 = v21 | 0x40000;
        if ( v47 && (v21 & 2) == 0 )
          v6 = (v6 ^ v28) & 0x9C1 ^ v6 | 2;
        v29 = v21 & 4;
        if ( (v21 & 4) == 0 )
          v6 = (v6 ^ v27) & 0x400 ^ v6 | 4;
        v31 = _InterlockedCompareExchange(
                (volatile signed __int32 *)Feature_DesktopWorkAreaDPIAware__descriptor,
                v6,
                v21);
        v30 = v21 == v31;
        v21 = v31;
      }
      while ( !v30 );
      if ( !v29 )
        wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
          Feature_DesktopWorkAreaDPIAware__descriptor,
          0LL,
          v22);
      v5 = v50;
      v4 = a2;
      if ( (v6 & 2) == 0 )
        LOWORD(v6) = (v6 ^ v28) & 0x9C1 ^ v6;
    }
  }
  v7 = 7;
  v48 = 7;
  v49 = 3;
  LODWORD(v50) = v3;
  if ( (_BYTE)v3 )
  {
    v8 = (volatile signed __int32 *)((char *)v5 + 8);
    switch ( v3 )
    {
      case 1:
        if ( v4 )
        {
          v7 = 0;
          v9 = -320;
        }
        else
        {
          v7 = 4;
          v9 = -316;
        }
        break;
      case 2:
        if ( v4 )
        {
          v7 = 1;
          v9 = -319;
        }
        else
        {
          v7 = 5;
          v9 = -315;
        }
        break;
      case 3:
        if ( v4 )
        {
          v7 = 2;
          v9 = -318;
        }
        else
        {
          v7 = 6;
          v9 = -314;
        }
        break;
      case 4:
        if ( v4 )
        {
          v7 = 3;
          v9 = -317;
        }
        else
        {
          v9 = -313;
        }
        break;
      case 5:
        if ( v4 )
        {
          v7 = 8;
          v9 = -312;
        }
        else
        {
          v7 = 10;
          v9 = -310;
        }
        break;
      case 6:
        if ( v4 )
        {
          v7 = 9;
          v9 = -311;
        }
        else
        {
          v7 = 11;
          v9 = -309;
        }
        break;
      default:
        v38 = v3 - 100;
        if ( (unsigned __int8)(v3 - 100) > 0x31u )
        {
          v9 = -65;
          v7 = 255;
        }
        else if ( v4 )
        {
          v7 = v38 + 100;
          v9 = v38 - 220;
        }
        else
        {
          v7 = v38 + 150;
          v9 = v38 - 170;
        }
        break;
    }
    v45 = 0LL;
    v46 = 0LL;
    switch ( v7 )
    {
      case 0u:
LABEL_15:
        v10 = *(unsigned int *)v8;
        v11 = DWORD2(v45);
        while ( 1 )
        {
          v12 = 0;
          v13 = v10 | 1;
          if ( ((v10 & 0x4000) != 0) != (v7 == 4) )
          {
            if ( (v10 & 0x3FE0) != 0 )
            {
              v12 = (v13 >> 5) & 0x1FF;
              v11 = v7 == 0 ? 4 : 0;
              v13 = v10 & 0xFFFFC01E | 1;
            }
            v42 = v13 & 0xFFFFBFFF;
            v43 = 0;
            if ( v7 == 4 )
              v43 = 0x4000;
            v13 = v43 | v42;
          }
          a3 = (v13 >> 5) & 0x1FF;
          v14 = a3 + 1;
          if ( (unsigned int)(a3 + 1) > 0x1FF || v14 < (unsigned int)a3 )
          {
            v14 = 1;
            v11 = v7;
            v12 = (v13 >> 5) & 0x1FF;
          }
          v15 = _InterlockedCompareExchange(v8, v13 ^ (v13 ^ (32 * v14)) & 0x3FE0, v10);
          if ( (_DWORD)v10 == v15 )
            break;
          v10 = v15;
        }
        LOBYTE(v10) = ~(_BYTE)v10;
        v16 = v10 & 1;
        v17 = 0;
        goto LABEL_21;
      case 1u:
        goto LABEL_130;
      case 2u:
      case 3u:
        goto LABEL_74;
      case 4u:
        goto LABEL_15;
      case 5u:
LABEL_130:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v8, v7, 1LL, &v45);
        v17 = v46;
        break;
      default:
        v10 = v7 - 6;
        if ( (unsigned int)v10 <= 1 )
        {
LABEL_74:
          v10 = 0LL;
          switch ( v7 )
          {
            case 2u:
              v10 = 2LL;
              break;
            case 3u:
              v10 = 8LL;
              break;
            case 6u:
              v10 = 4LL;
              break;
            case 7u:
              v10 = 16LL;
              break;
          }
          for ( i = *v8; ; i = v37 )
          {
            a3 = i | (unsigned int)v10;
            v17 = a3 == i;
            if ( (_DWORD)a3 != i )
              a3 = i | (unsigned int)v10 | 1;
            v37 = _InterlockedCompareExchange(v8, a3, i);
            if ( i == v37 )
              break;
          }
          LOBYTE(v10) = (a3 & 1) != 0;
          v16 = ((unsigned __int8)v10 & ((i & 1) == 0)) != 0;
          v11 = DWORD2(v45);
          v12 = DWORD1(v45);
          goto LABEL_21;
        }
        if ( v7 >= 0x180 )
        {
          v17 = v46;
LABEL_96:
          v11 = v7;
          v12 = 1;
LABEL_97:
          v16 = v45;
LABEL_21:
          if ( g_wil_details_RecordSRUMFeatureUsage )
          {
            v10 = v7 - 100;
            if ( (unsigned int)v10 <= 0x31 || !v7 )
              g_wil_details_RecordSRUMFeatureUsage(8278123LL, v7, 1LL);
          }
          if ( v16 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v10) )
          {
            AcquireSRWLockExclusive(&stru_180724430);
            if ( wil::details::g_enabledStateManager )
            {
              if ( !wil::ProcessShutdownInProgress(v19) )
              {
                *(_QWORD *)&v45 = 8278123LL;
                *((_QWORD *)&v45 + 1) = v8;
                wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180724448, &v45, 0x10uLL);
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
                      &qword_180724438,
                      ThreadpoolTimer);
                    SetLastError(LastError);
                  }
                  wil::details::EnsureCoalescedTimer_SetTimer(&qword_180724438, &byte_180724440, 300000LL);
                }
              }
            }
            ReleaseSRWLockExclusive(&stru_180724430);
          }
          if ( v12 )
          {
            v20 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
            if ( g_wil_details_internalRecordFeatureUsage
              || (v20 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
            {
              v20(8278123LL, v11, v12, 0LL);
            }
          }
          if ( !v17 && wil::details::g_enabledStateManager )
          {
            AcquireSRWLockExclusive(&stru_180724430);
            if ( !qword_180724490 )
            {
              qword_180724490 = 0LL;
              v18 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
              if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
                || (v18 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
              {
                v18(&qword_180724490, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
              }
            }
            ReleaseSRWLockExclusive(&stru_180724430);
          }
          if ( (v6 & 0x400) != 0 )
          {
            v34 = v7;
            if ( (v6 & 0x800) != 0 )
              LODWORD(v34) = v7 | 0x80000000;
            v35 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
            if ( g_wil_details_internalRecordFeatureUsage
              || (v35 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
            {
              v35(8278123LL, v34, 0LL, 0LL);
            }
          }
          if ( !v17 )
          {
            if ( g_wil_details_realtimeFeatureUsageHook )
            {
              LOBYTE(a3) = 3;
              g_wil_details_realtimeFeatureUsageHook(8278123LL, v7, a3);
            }
            if ( g_wil_details_pfnFeatureLoggingHook )
              g_wil_details_pfnFeatureLoggingHook(8278123LL, &v48, 0LL, a2, &v50, 0LL, 0, 1LL);
          }
          return;
        }
        v39 = *((_DWORD *)v5 + 3);
        a3 = (unsigned int)(32 * v9);
        do
        {
          v17 = (v39 & 0x10) != 0 && ((v39 >> 5) & 0x3F) == v9;
          v10 = v39 ^ ((unsigned __int16)v39 ^ (unsigned __int16)(32 * v9)) & 0x7E0 | 0x10;
          v40 = v39;
          v39 = _InterlockedCompareExchange((volatile signed __int32 *)v5 + 3, v10, v39);
        }
        while ( v40 != v39 );
        if ( !v17 )
          goto LABEL_96;
        break;
    }
    v11 = DWORD2(v45);
    v12 = DWORD1(v45);
    goto LABEL_97;
  }
}
