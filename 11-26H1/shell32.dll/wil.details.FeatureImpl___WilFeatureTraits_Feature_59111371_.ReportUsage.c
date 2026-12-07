/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  unsigned int v4; // r12d
  wil::details *v6; // rcx
  __int64 result; // rax
  volatile signed __int32 *v8; // r13
  __int64 v9; // r9
  unsigned int v10; // r10d
  unsigned __int8 v11; // dl
  unsigned int v12; // ebx
  __int64 v13; // r8
  unsigned __int32 v14; // eax
  BOOL v15; // r14d
  unsigned __int32 v16; // ett
  unsigned int v17; // r15d
  unsigned int v18; // edi
  BOOL v19; // esi
  int v20; // ecx
  signed __int32 i; // edx
  signed __int32 v22; // eax
  signed __int32 v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // r8d
  signed __int32 v29; // eax
  void (__fastcall *v30)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v31)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  __int64 v32; // rdx
  unsigned int v33; // [rsp+50h] [rbp-19h]
  __int128 v34; // [rsp+58h] [rbp-11h] BYREF
  _BOOL8 v35; // [rsp+68h] [rbp-1h]
  __int64 v36; // [rsp+70h] [rbp+7h] BYREF
  int v37; // [rsp+78h] [rbp+Fh] BYREF
  __int16 v38; // [rsp+7Ch] [rbp+13h]
  __int64 v39; // [rsp+80h] [rbp+17h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = (wil::details *)*(unsigned int *)Feature_59111371__descriptor;
  v33 = (unsigned int)v6;
  if ( ((unsigned __int8)v6 & 4) == 0 )
  {
    v39 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCachedFeatureEnabledState(v6, &v36);
    v33 = v39;
  }
  result = 0LL;
  v37 = 0;
  v38 = 2;
  LODWORD(v39) = v3;
  if ( (_BYTE)v3 )
  {
    v8 = (volatile signed __int32 *)(a1 + 8);
    v9 = 8LL;
    v10 = 1;
    switch ( v3 )
    {
      case 1:
        if ( (_BYTE)v4 )
        {
          v12 = 0;
          v13 = 4294966976LL;
        }
        else
        {
          v12 = 4;
          v13 = 4294966980LL;
        }
        break;
      case 2:
        if ( (_BYTE)v4 )
        {
          v12 = 1;
          v13 = 4294966977LL;
        }
        else
        {
          v12 = 5;
          v13 = 4294966981LL;
        }
        break;
      case 3:
        if ( (_BYTE)v4 )
        {
          v12 = 2;
          v13 = 4294966978LL;
        }
        else
        {
          v12 = 6;
          v13 = 4294966982LL;
        }
        break;
      case 4:
        if ( (_BYTE)v4 )
        {
          v12 = 3;
          v13 = 4294966979LL;
        }
        else
        {
          v12 = 7;
          v13 = 4294966983LL;
        }
        break;
      case 5:
        if ( (_BYTE)v4 )
        {
          v12 = 8;
          v13 = 4294966984LL;
        }
        else
        {
          v12 = 10;
          v13 = 4294966986LL;
        }
        break;
      case 6:
        if ( (_BYTE)v4 )
        {
          v12 = 9;
          v13 = 4294966985LL;
        }
        else
        {
          v12 = 11;
          v13 = 4294966987LL;
        }
        break;
      default:
        v11 = v3 - 100;
        if ( (unsigned __int8)(v3 - 100) > 0x31u )
        {
          v13 = 4294967231LL;
          v12 = 255;
        }
        else if ( (_BYTE)v4 )
        {
          v12 = v11 + 100;
          v13 = (unsigned int)v11 - 220;
        }
        else
        {
          v12 = v11 + 150;
          v13 = (unsigned int)v11 - 170;
        }
        break;
    }
    v34 = 0LL;
    v35 = 0LL;
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        goto LABEL_66;
      }
      if ( v12 == 2 || v12 == 3 )
      {
        goto LABEL_52;
      }
      if ( v12 != 4 )
      {
        if ( v12 != 5 )
        {
          if ( v12 - 6 >= 2 )
          {
            if ( v12 >= 0x180 )
            {
              v15 = v35;
            }
            else
            {
              v14 = *(_DWORD *)(a1 + 12);
              v9 = (unsigned int)(32 * v13);
              do
              {
                v15 = (v14 & 0x10) != 0 && ((v14 >> 5) & 0x3F) == (_DWORD)v13;
                v16 = v14;
                v14 = _InterlockedCompareExchange(
                        (volatile signed __int32 *)(a1 + 12),
                        v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)(32 * v13)) & 0x7E0 | 0x10,
                        v14);
              }
              while ( v16 != v14 );
              if ( v15 )
              {
                v17 = DWORD2(v34);
                v18 = DWORD1(v34);
LABEL_51:
                v19 = v34;
                goto LABEL_80;
              }
            }
            v17 = v12;
            v18 = 1;
            goto LABEL_51;
          }
LABEL_52:
          v20 = 0;
          switch ( v12 )
          {
            case 2u:
              v20 = 2;
              break;
            case 3u:
              v20 = 8;
              break;
            case 6u:
              v20 = 4;
              break;
            case 7u:
              v20 = 16;
              break;
          }
          for ( i = *v8; ; i = v22 )
          {
            v15 = (i | v20) == i;
            v13 = i | v20 | 1u;
            if ( (i | v20) == i )
            {
              v13 = i | (unsigned int)v20;
            }
            v22 = _InterlockedCompareExchange(v8, v13, i);
            if ( i == v22 )
            {
              break;
            }
          }
          v19 = (v13 & 1) != 0 && (i & 1) == 0;
          v17 = DWORD2(v34);
          v18 = DWORD1(v34);
          goto LABEL_80;
        }
LABEL_66:
        wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)(a1 + 8), v12, 1, &v34);
        v15 = v35;
        v17 = DWORD2(v34);
        v18 = DWORD1(v34);
        v19 = v34;
        v10 = v13;
LABEL_80:
        if ( g_wil_details_RecordSRUMFeatureUsage && (v12 - 100 <= 0x31 || !v12) )
        {
          g_wil_details_RecordSRUMFeatureUsage(59111371LL, v12, v10);
        }
        if ( v19 )
        {
          wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
            (char *)&wil::details::g_enabledStateManager,
            59111371,
            (struct wil_details_FeatureReportingCache *)v8);
        }
        if ( v18 )
        {
          v30 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
          if ( g_wil_details_internalRecordFeatureUsage
            || (v30 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
          {
            v30(59111371LL, v17, v18, 0LL);
          }
        }
        if ( !v15 && wil::details::g_enabledStateManager )
        {
          AcquireSRWLockExclusive(&stru_180724430);
          if ( !qword_180724490 )
          {
            qword_180724490 = 0LL;
            v31 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
            if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
              || (v31 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
            {
              v31(&qword_180724490, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
            }
          }
          ReleaseSRWLockExclusive(&stru_180724430);
        }
        result = v33 >> 10;
        if ( (v33 & 0x400) != 0 )
        {
          v32 = v12;
          if ( (v33 & 0x800) != 0 )
          {
            LODWORD(v32) = v12 | 0x80000000;
          }
          result = g_wil_details_internalRecordFeatureUsage;
          if ( g_wil_details_internalRecordFeatureUsage || (result = g_wil_details_apiRecordFeatureUsage) != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))result)(59111371LL, v32, 0LL, 0LL);
          }
        }
        if ( !v15 )
        {
          if ( g_wil_details_realtimeFeatureUsageHook )
          {
            LOBYTE(v13) = 2;
            g_wil_details_realtimeFeatureUsageHook(59111371LL, v12, v13, v9);
          }
          result = (__int64)g_wil_details_pfnFeatureLoggingHook;
          if ( g_wil_details_pfnFeatureLoggingHook )
          {
            return g_wil_details_pfnFeatureLoggingHook(59111371LL, &v37, 0LL, v4, &v39, 0LL, 0, 1LL);
          }
        }
        return result;
      }
    }
    v23 = *v8;
    v9 = v12 == 4;
    v17 = DWORD2(v34);
    while ( 1 )
    {
      v18 = 0;
      v24 = v23 | 1;
      if ( ((v23 & 0x4000) != 0) != (_DWORD)v9 )
      {
        if ( (v23 & 0x3FE0) != 0 )
        {
          v18 = (v24 >> 5) & 0x1FF;
          v17 = v12 == 0 ? 4 : 0;
          v24 = v23 & 0xFFFFC01E | 1;
        }
        v25 = v24 & 0xFFFFBFFF;
        v26 = 0;
        if ( v12 == 4 )
        {
          v26 = 0x4000;
        }
        v24 = v26 | v25;
      }
      v27 = (v24 >> 5) & 0x1FF;
      v28 = v27 + 1;
      if ( v27 + 1 > 0x1FF || v28 < v27 )
      {
        v28 = 1;
        v17 = v12;
        v18 = (v24 >> 5) & 0x1FF;
      }
      v13 = v24 ^ (v24 ^ (32 * v28)) & 0x3FE0;
      v29 = _InterlockedCompareExchange(v8, v13, v23);
      if ( v23 == v29 )
      {
        break;
      }
      v23 = v29;
    }
    v19 = (v23 & 1) == 0;
    v15 = 0;
    goto LABEL_80;
  }
  return result;
}
