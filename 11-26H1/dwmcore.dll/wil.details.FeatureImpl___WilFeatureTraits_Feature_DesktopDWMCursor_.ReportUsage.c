/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // r14d
  unsigned int v6; // edi
  int v7; // ebx
  volatile signed __int32 *v8; // rsi
  unsigned int v9; // r15d
  unsigned int v10; // edi
  __int64 v11; // rdx
  signed __int32 i; // ecx
  signed __int32 v13; // r8d
  BOOL v14; // r14d
  signed __int32 v15; // eax
  __int64 v16; // r8
  void (__fastcall *v17)(__int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned __int8 v18; // r14
  int v19; // edi
  __int64 v20; // rdx
  unsigned __int32 v21; // eax
  unsigned __int32 v22; // ett
  __int64 v23; // [rsp+50h] [rbp-20h] BYREF
  __int128 v24; // [rsp+58h] [rbp-18h] BYREF
  _BOOL8 v25; // [rsp+68h] [rbp-8h]
  int v26; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+58h] BYREF

  v27 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_DesktopDWMCursor__descriptor;
  if ( (*(_DWORD *)Feature_DesktopDWMCursor__descriptor & 4) == 0 )
  {
    v7 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetCachedFeatureEnabledState(a1, &v23);
  }
  WORD2(v27) = 1;
  v8 = (volatile signed __int32 *)((char *)a1 + 8);
  LODWORD(v27) = 0;
  v9 = v6;
  v26 = v5;
  if ( (_BYTE)v5 )
  {
    if ( v5 == 3 )
    {
      v10 = 6;
      if ( v9 )
      {
        v10 = 2;
      }
    }
    else
    {
      switch ( v5 )
      {
        case 0:
          goto LABEL_56;
        case 1:
          v10 = 4 * (v6 ^ 1);
          break;
        case 2:
          v10 = 4 * (v6 ^ 1) + 1;
          break;
        case 4:
          v10 = 4 * (v6 ^ 1) + 3;
          break;
        case 5:
          v10 = 2 * (v6 ^ 1) + 8;
          break;
        case 6:
          v10 = 2 * (v6 ^ 1) + 9;
          break;
        default:
          v18 = v5 - 100;
          if ( v18 > 0x31u )
          {
LABEL_56:
            v10 = 255;
          }
          else
          {
            v19 = 100;
            if ( !v9 )
            {
              v19 = 150;
            }
            v10 = v18 + v19;
          }
          break;
      }
    }
    v25 = 0LL;
    v24 = 0LL;
    if ( v10 == 7 )
    {
LABEL_8:
      v11 = 0LL;
      switch ( v10 )
      {
        case 2u:
          v11 = 2LL;
          break;
        case 3u:
          v11 = 8LL;
          break;
        case 6u:
          v11 = 4LL;
          break;
        case 7u:
          v11 = 16LL;
          break;
      }
      for ( i = *v8; ; i = v15 )
      {
        v13 = i | v11;
        v14 = (i | (unsigned int)v11) == i;
        if ( (i | (unsigned int)v11) != i )
        {
          v13 = i | v11 | 1;
        }
        v15 = _InterlockedCompareExchange(v8, v13, i);
        if ( i == v15 )
        {
          break;
        }
      }
      if ( (v13 & 1) == 0 || (LODWORD(v24) = 1, (i & 1) != 0) )
      {
        LODWORD(v24) = 0;
      }
LABEL_16:
      if ( g_wil_details_RecordSRUMFeatureUsage && (v10 - 100 <= 0x31 || !v10) )
      {
        g_wil_details_RecordSRUMFeatureUsage(27829265LL, v10, 1LL, a4);
      }
      if ( (_DWORD)v24 )
      {
        wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
          (char *)&wil::details::g_enabledStateManager,
          27829265,
          (struct wil_details_FeatureReportingCache *)v8);
      }
      v16 = DWORD1(v24);
      if ( DWORD1(v24) )
      {
        v17 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
        if ( g_wil_details_internalRecordFeatureUsage
          || (v17 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
        {
          v17(27829265LL, DWORD2(v24), DWORD1(v24), 0LL);
        }
      }
      if ( !v14 )
      {
        wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
          (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
          (RTL_SRWLOCK *)v11);
      }
      if ( (v7 & 0x400) != 0 )
      {
        v20 = v10;
        if ( (v7 & 0x800) != 0 )
        {
          LODWORD(v20) = v10 | 0x80000000;
        }
        wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1A8A411, v20, 0LL);
      }
      if ( !v14 )
      {
        if ( g_wil_details_realtimeFeatureUsageHook )
        {
          LOBYTE(v16) = 1;
          g_wil_details_realtimeFeatureUsageHook(27829265LL, v10, v16, a4);
        }
        if ( g_wil_details_pfnFeatureLoggingHook )
        {
          g_wil_details_pfnFeatureLoggingHook(27829265LL, &v27, 0LL, v9, &v26, 0LL, 0, 1LL);
        }
      }
      return;
    }
    switch ( v10 )
    {
      case 0u:
      case 4u:
        wil_details_FeatureReporting_IncrementUsageInCache(v8, v10, 2LL, &v24);
        v14 = v25;
        goto LABEL_16;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v8, v10, 2LL, &v24);
        v14 = v25;
        goto LABEL_16;
      case 2u:
      case 3u:
      case 6u:
        goto LABEL_8;
      default:
        v11 = v10 - 320;
        if ( (int)v11 >= 64 )
        {
          v14 = v25;
        }
        else
        {
          v21 = *((_DWORD *)v8 + 1);
          do
          {
            if ( (v21 & 0x10) == 0 || (v14 = 1, ((v21 >> 5) & 0x3F) != (_DWORD)v11) )
            {
              v14 = 0;
            }
            v22 = v21;
            v21 = _InterlockedCompareExchange(
                    v8 + 1,
                    v21 ^ ((unsigned __int16)v21 ^ (unsigned __int16)(32 * (v10 - 320))) & 0x7E0 | 0x10,
                    v21);
          }
          while ( v22 != v21 );
          if ( v14 )
          {
            goto LABEL_16;
          }
        }
        DWORD2(v24) = v10;
        DWORD1(v24) = 1;
        goto LABEL_16;
    }
  }
}
