/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F7330
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NXZ @ 0x1804D82D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NXZ.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800E510C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1801E06F4 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023CECC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  unsigned int v4; // r12d
  __int64 v6; // rcx
  __int64 result; // rax
  volatile signed __int32 *v8; // r13
  unsigned int v9; // r10d
  unsigned __int8 v10; // dl
  unsigned int v11; // ebx
  __int64 v12; // r8
  unsigned __int32 v13; // eax
  BOOL v14; // r14d
  unsigned __int32 v15; // ett
  unsigned int v16; // r15d
  unsigned int v17; // edi
  BOOL v18; // esi
  int v19; // ecx
  signed __int32 i; // edx
  signed __int32 v21; // eax
  signed __int32 v22; // ecx
  unsigned int v23; // eax
  unsigned int v24; // eax
  int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // r8d
  signed __int32 v28; // eax
  void (__fastcall *v29)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v30)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v31; // rdx
  unsigned int v32; // [rsp+50h] [rbp-19h]
  __int128 v33; // [rsp+58h] [rbp-11h] BYREF
  _BOOL8 v34; // [rsp+68h] [rbp-1h]
  _BYTE v35[8]; // [rsp+70h] [rbp+7h] BYREF
  int v36; // [rsp+78h] [rbp+Fh] BYREF
  __int16 v37; // [rsp+7Ch] [rbp+13h]
  __int64 v38; // [rsp+80h] [rbp+17h] BYREF

  v3 = a3;
  v4 = a2;
  v6 = *(unsigned int *)Feature_59111371__descriptor;
  v32 = v6;
  if ( (v6 & 4) == 0 )
  {
    v38 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCachedFeatureEnabledState(
                       v6,
                       v35);
    v32 = v38;
  }
  result = 0LL;
  v36 = 0;
  v37 = 2;
  LODWORD(v38) = v3;
  if ( (_BYTE)v3 )
  {
    v8 = (volatile signed __int32 *)(a1 + 8);
    v9 = 1;
    switch ( v3 )
    {
      case 1:
        if ( (_BYTE)v4 )
        {
          v11 = 0;
          v12 = 4294966976LL;
        }
        else
        {
          v11 = 4;
          v12 = 4294966980LL;
        }
        break;
      case 2:
        if ( (_BYTE)v4 )
        {
          v11 = 1;
          v12 = 4294966977LL;
        }
        else
        {
          v11 = 5;
          v12 = 4294966981LL;
        }
        break;
      case 3:
        if ( (_BYTE)v4 )
        {
          v11 = 2;
          v12 = 4294966978LL;
        }
        else
        {
          v11 = 6;
          v12 = 4294966982LL;
        }
        break;
      case 4:
        if ( (_BYTE)v4 )
        {
          v11 = 3;
          v12 = 4294966979LL;
        }
        else
        {
          v11 = 7;
          v12 = 4294966983LL;
        }
        break;
      case 5:
        if ( (_BYTE)v4 )
        {
          v11 = 8;
          v12 = 4294966984LL;
        }
        else
        {
          v11 = 10;
          v12 = 4294966986LL;
        }
        break;
      case 6:
        if ( (_BYTE)v4 )
        {
          v11 = 9;
          v12 = 4294966985LL;
        }
        else
        {
          v11 = 11;
          v12 = 4294966987LL;
        }
        break;
      default:
        v10 = v3 - 100;
        if ( (unsigned __int8)(v3 - 100) > 0x31u )
        {
          v12 = 4294967231LL;
          v11 = 255;
        }
        else if ( (_BYTE)v4 )
        {
          v11 = v10 + 100;
          v12 = (unsigned int)v10 - 220;
        }
        else
        {
          v11 = v10 + 150;
          v12 = (unsigned int)v10 - 170;
        }
        break;
    }
    v33 = 0LL;
    v34 = 0LL;
    if ( v11 )
    {
      if ( v11 == 1 )
        goto LABEL_66;
      if ( v11 == 2 || v11 == 3 )
        goto LABEL_52;
      if ( v11 != 4 )
      {
        if ( v11 != 5 )
        {
          if ( v11 - 6 >= 2 )
          {
            if ( v11 >= 0x180 )
            {
              v14 = v34;
            }
            else
            {
              v13 = *(_DWORD *)(a1 + 12);
              do
              {
                v14 = (v13 & 0x10) != 0 && ((v13 >> 5) & 0x3F) == (_DWORD)v12;
                v15 = v13;
                v13 = _InterlockedCompareExchange(
                        (volatile signed __int32 *)(a1 + 12),
                        v13 ^ ((unsigned __int16)v13 ^ (unsigned __int16)(32 * v12)) & 0x7E0 | 0x10,
                        v13);
              }
              while ( v15 != v13 );
              if ( v14 )
              {
                v16 = DWORD2(v33);
                v17 = DWORD1(v33);
LABEL_51:
                v18 = v33;
                goto LABEL_80;
              }
            }
            v16 = v11;
            v17 = 1;
            goto LABEL_51;
          }
LABEL_52:
          v19 = 0;
          switch ( v11 )
          {
            case 2u:
              v19 = 2;
              break;
            case 3u:
              v19 = 8;
              break;
            case 6u:
              v19 = 4;
              break;
            case 7u:
              v19 = 16;
              break;
          }
          for ( i = *v8; ; i = v21 )
          {
            v14 = (i | v19) == i;
            v12 = i | v19 | 1u;
            if ( (i | v19) == i )
              v12 = i | (unsigned int)v19;
            v21 = _InterlockedCompareExchange(v8, v12, i);
            if ( i == v21 )
              break;
          }
          v18 = (v12 & 1) != 0 && (i & 1) == 0;
          v16 = DWORD2(v33);
          v17 = DWORD1(v33);
          goto LABEL_80;
        }
LABEL_66:
        wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)(a1 + 8), v11, 1, &v33);
        v14 = v34;
        v16 = DWORD2(v33);
        v17 = DWORD1(v33);
        v18 = v33;
        v9 = v12;
LABEL_80:
        if ( g_wil_details_RecordSRUMFeatureUsage && (v11 - 100 <= 0x31 || !v11) )
          g_wil_details_RecordSRUMFeatureUsage(59111371LL, v11, v9);
        if ( v18 )
          wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
            (char *)&wil::details::g_enabledStateManager,
            59111371,
            (struct wil_details_FeatureReportingCache *)v8);
        if ( v17 )
        {
          v29 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
          if ( g_wil_details_internalRecordFeatureUsage
            || (v29 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
          {
            v29(59111371LL, v16, v17, 0LL);
          }
        }
        if ( !v14 && wil::details::g_enabledStateManager )
        {
          AcquireSRWLockExclusive(&stru_180724430);
          if ( !qword_180724490 )
          {
            qword_180724490 = 0LL;
            v30 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
            if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
              || (v30 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
            {
              v30(&qword_180724490, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
            }
          }
          ReleaseSRWLockExclusive(&stru_180724430);
        }
        result = v32 >> 10;
        if ( (v32 & 0x400) != 0 )
        {
          v31 = v11;
          if ( (v32 & 0x800) != 0 )
            LODWORD(v31) = v11 | 0x80000000;
          result = g_wil_details_internalRecordFeatureUsage;
          if ( g_wil_details_internalRecordFeatureUsage || (result = g_wil_details_apiRecordFeatureUsage) != 0 )
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))result)(59111371LL, v31, 0LL, 0LL);
        }
        if ( !v14 )
        {
          if ( g_wil_details_realtimeFeatureUsageHook )
          {
            LOBYTE(v12) = 2;
            g_wil_details_realtimeFeatureUsageHook(59111371LL, v11, v12);
          }
          result = (__int64)g_wil_details_pfnFeatureLoggingHook;
          if ( g_wil_details_pfnFeatureLoggingHook )
            return g_wil_details_pfnFeatureLoggingHook(59111371LL, &v36, 0LL, v4, &v38, 0LL, 0, 1LL);
        }
        return result;
      }
    }
    v22 = *v8;
    v16 = DWORD2(v33);
    while ( 1 )
    {
      v17 = 0;
      v23 = v22 | 1;
      if ( ((v22 & 0x4000) != 0) != (v11 == 4) )
      {
        if ( (v22 & 0x3FE0) != 0 )
        {
          v17 = (v23 >> 5) & 0x1FF;
          v16 = v11 == 0 ? 4 : 0;
          v23 = v22 & 0xFFFFC01E | 1;
        }
        v24 = v23 & 0xFFFFBFFF;
        v25 = 0;
        if ( v11 == 4 )
          v25 = 0x4000;
        v23 = v25 | v24;
      }
      v26 = (v23 >> 5) & 0x1FF;
      v27 = v26 + 1;
      if ( v26 + 1 > 0x1FF || v27 < v26 )
      {
        v27 = 1;
        v16 = v11;
        v17 = (v23 >> 5) & 0x1FF;
      }
      v12 = v23 ^ (v23 ^ (32 * v27)) & 0x3FE0;
      v28 = _InterlockedCompareExchange(v8, v12, v22);
      if ( v22 == v28 )
        break;
      v22 = v28;
    }
    v18 = (v22 & 1) == 0;
    v14 = 0;
    goto LABEL_80;
  }
  return result;
}
