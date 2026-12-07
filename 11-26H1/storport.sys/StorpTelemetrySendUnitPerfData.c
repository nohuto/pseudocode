/*
 * XREFs of StorpTelemetrySendUnitPerfData
 * Callers:
 *     StorpLogPerUnitStatistics
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjqzqssszstxuxxqqxxxxxxxqqqzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer
 *     memmove
 *     memset_0
 *     RaidAllocatePool
 *     StorpTelemetryLogUnitPerfDataCriticalData
 *     StorpTelemetryLogUnitPerfDataMeasures
 *     StorpTelemetrySendAdapterDlrmStatistics
 *     StorpTelemetrySendUnitIoSizeDistributionData
 */

__int64 __fastcall StorpTelemetrySendUnitPerfData(__int64 a1)
{
  __int64 v2; // rdi
  const char *v3; // r12
  _QWORD *Pool; // r15
  _QWORD *v5; // r13
  unsigned int v6; // ebx
  ULONG RecommendedSharedDataAlignment; // ebx
  ULONG v8; // eax
  LARGE_INTEGER v9; // rax
  LARGE_INTEGER v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r11
  const void *v14; // rdx
  unsigned int i; // edx
  __int64 v16; // r8
  _QWORD *v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rbx
  _QWORD *v21; // r9
  char *v22; // r10
  char *v23; // r11
  __int64 v24; // rsi
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned __int64 v27; // r8
  unsigned int v28; // r9d
  _QWORD *v29; // r10
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // ebx
  unsigned __int16 v34; // r11
  __int64 v35; // r9
  int v36; // eax
  unsigned __int64 v37; // r10
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdx
  unsigned __int64 v41; // rax
  __int128 v42; // xmm2
  __m128i v43; // xmm1
  unsigned __int64 v44; // r10
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rsi
  const char *v49; // rdi
  const wchar_t *v50; // rbx
  __int64 v51; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+288h] [rbp-80h] BYREF
  __m128i v54; // [rsp+290h] [rbp-78h]
  __int128 v55; // [rsp+2A0h] [rbp-68h]
  const char *v56; // [rsp+2B0h] [rbp-58h]
  unsigned __int64 v57; // [rsp+2B8h] [rbp-50h] BYREF
  char v58[8]; // [rsp+2C0h] [rbp-48h] BYREF
  const wchar_t *v59; // [rsp+2C8h] [rbp-40h]
  __int64 v60; // [rsp+2D0h] [rbp-38h]
  _QWORD v61[2]; // [rsp+2D8h] [rbp-30h]
  __int64 v62; // [rsp+2E8h] [rbp-20h]
  __int64 v63; // [rsp+2F0h] [rbp-18h]
  __int64 v64; // [rsp+300h] [rbp-8h]
  __int64 v65; // [rsp+308h] [rbp+0h]
  __int64 v66; // [rsp+318h] [rbp+10h]
  __int64 v67; // [rsp+320h] [rbp+18h]
  __int64 v68; // [rsp+330h] [rbp+28h]
  __int64 v69; // [rsp+338h] [rbp+30h]
  __int64 v70; // [rsp+348h] [rbp+40h]
  __int64 v71; // [rsp+350h] [rbp+48h]
  __int64 v72; // [rsp+360h] [rbp+58h]
  __int64 v73; // [rsp+368h] [rbp+60h]
  __int64 v74; // [rsp+378h] [rbp+70h]
  __int64 v75; // [rsp+380h] [rbp+78h]
  __int64 v76; // [rsp+390h] [rbp+88h]
  __int64 v77; // [rsp+398h] [rbp+90h]
  __int64 v78; // [rsp+3A8h] [rbp+A0h]
  __int64 v79; // [rsp+3B0h] [rbp+A8h]
  __int64 v80; // [rsp+3C0h] [rbp+B8h]
  __int64 v81; // [rsp+3C8h] [rbp+C0h]
  __int64 v82; // [rsp+3D8h] [rbp+D0h]
  __int64 v83; // [rsp+3E0h] [rbp+D8h]
  __int64 v84; // [rsp+3F0h] [rbp+E8h]
  __int64 v85; // [rsp+3F8h] [rbp+F0h]
  __int64 v86; // [rsp+408h] [rbp+100h]
  __int64 v87; // [rsp+410h] [rbp+108h]
  __int64 v88; // [rsp+420h] [rbp+118h]
  _QWORD *v89; // [rsp+428h] [rbp+120h]
  unsigned __int64 v90; // [rsp+430h] [rbp+128h]
  unsigned __int64 v91; // [rsp+438h] [rbp+130h]
  __int64 v92; // [rsp+440h] [rbp+138h]

  PerformanceFrequency.QuadPart = 0LL;
  memset_0(v58, 0, 0x190uLL);
  v2 = (unsigned int)qword_1401780F0;
  v3 = 0LL;
  v56 = 0LL;
  Pool = 0LL;
  v5 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  if ( *(_QWORD *)(a1 + 2376) )
  {
    Pool = RaidAllocatePool(
             POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
             (unsigned int)Size,
             0x65546152u,
             *(void **)(a1 + 8));
    if ( Pool
      && (RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment(),
          v8 = KeGetRecommendedSharedDataAlignment(),
          (v5 = RaidAllocatePool(
                  POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                  -RecommendedSharedDataAlignment & (v8 + 24 * (_DWORD)v2 - 1),
                  0x65546152u,
                  *(void **)(a1 + 8))) != 0LL) )
    {
      if ( UseQPCTime )
      {
        v9 = KeQueryPerformanceCounter(&PerformanceFrequency);
      }
      else
      {
        v9.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      v10 = v9;
      if ( v9.QuadPart <= 0 || (v11 = *(_QWORD *)(a1 + 2392), v10.QuadPart >= v11) )
      {
        v12 = v10.QuadPart - *(_QWORD *)(a1 + 2392);
      }
      else
      {
        v12 = v10.QuadPart - v11 - 1;
      }
      if ( UseQPCTime )
      {
        v13 = 0LL;
        if ( PerformanceFrequency.QuadPart && v12 )
        {
          v13 = 10000
              * (1000 * (v12 % PerformanceFrequency.QuadPart) % PerformanceFrequency.QuadPart)
              / PerformanceFrequency.QuadPart
              + 10000
              * (1000 * (v12 % PerformanceFrequency.QuadPart) / PerformanceFrequency.QuadPart
               + 1000 * (v12 / PerformanceFrequency.QuadPart));
        }
      }
      else
      {
        v13 = v12;
      }
      qword_140178108 = v10.QuadPart;
      v14 = *(const void **)(a1 + 2376);
      *(LARGE_INTEGER *)(a1 + 2392) = v10;
      v57 = v13;
      memmove(Pool, v14, (unsigned int)Size);
      for ( i = 1; i < g_RaidNumberProcessors; ++i )
      {
        v16 = (unsigned int)dword_1401780F8 * i;
        if ( (_DWORD)v2 )
        {
          v17 = Pool + 1;
          v18 = v2;
          do
          {
            *(v17 - 1) += *(_QWORD *)((char *)v17 + v16 - 8);
            *v17 += *(_QWORD *)((char *)v17 + v16);
            v17[1] += *(_QWORD *)((char *)v17 + v16 + 8);
            v17 += 3;
            --v18;
          }
          while ( v18 );
        }
      }
      v19 = *(_QWORD *)(a1 + 2400);
      v20 = 0LL;
      if ( (_DWORD)v2 )
      {
        v21 = (_QWORD *)(v19 + 8);
        v22 = (char *)Pool - v19;
        v23 = (char *)v5 - v19;
        v24 = v2;
        do
        {
          v25 = *(_QWORD *)&v22[(_QWORD)v21 - 8] - *(v21 - 1);
          *(_QWORD *)&v23[(_QWORD)v21 - 8] = v25;
          v26 = *(_QWORD *)&v22[(_QWORD)v21] - *v21;
          *(_QWORD *)&v23[(_QWORD)v21] = v26;
          *(_QWORD *)&v23[(_QWORD)v21 + 8] = *(_QWORD *)&v22[(_QWORD)v21 + 8] - v21[1];
          v21 += 3;
          v20 += v26 + v25;
          --v24;
        }
        while ( v24 );
        v3 = v56;
      }
      memmove(*(void **)(a1 + 2400), Pool, (unsigned int)dword_1401780F8);
      if ( v20 )
      {
        v88 = 0LL;
        if ( (_WORD)TelemetryPerfContext )
        {
          if ( WORD1(TelemetryPerfContext) )
          {
            v28 = 0;
            if ( (_DWORD)v2 )
            {
              v29 = v5 + 2;
              do
              {
                if ( v28 >= dword_14017808C && v28 < *((_DWORD *)&xmmword_1401780B0 + 3) )
                {
                  v30 = v28 / (unsigned __int16)TelemetryPerfContext;
                  v31 = *(v29 - 2);
                  if ( (unsigned int)v30 >= 0xE )
                  {
                    v30 = 13LL;
                  }
                  v32 = *(v29 - 1);
                  v27 = 3 * v30;
                  v61[v27 + 1] += *v29;
                  v61[v27 - 1] += v31;
                  v61[v27] += v32;
                  v88 += v31 + v32;
                }
                ++v28;
                v29 += 3;
              }
              while ( v28 < (unsigned int)v2 );
            }
          }
        }
        if ( *(_QWORD *)(a1 + 2416) )
        {
          v33 = g_RaidNumberProcessors;
          v34 = 0;
          if ( g_RaidNumberProcessors )
          {
            v35 = v55;
            v36 = 0;
            v37 = v54.m128i_u64[1];
            v27 = v54.m128i_i64[0];
            do
            {
              v38 = (unsigned int)(dword_140178110 * v36);
              v39 = *(_QWORD *)(a1 + 2416);
              v40 = (unsigned int)v38;
              v41 = *(_QWORD *)(v38 + v39);
              *(_QWORD *)(v40 + v39) = 0LL;
              if ( v41 > v27 )
              {
                v27 = v41;
              }
              v37 += *(_QWORD *)(v40 + v39 + 8);
              v35 += *(_QWORD *)(v40 + v39 + 16);
              v36 = ++v34;
            }
            while ( v34 < v33 );
            v54.m128i_i64[0] = v27;
            v3 = 0LL;
            *(_QWORD *)&v55 = v35;
            v42 = v55;
            v54.m128i_i64[1] = v37;
            v43 = v54;
          }
          else
          {
            v43 = v54;
            v42 = v55;
            v27 = v54.m128i_i64[0];
            v35 = v55;
            v37 = _mm_srli_si128(v54, 8).m128i_u64[0];
          }
          v44 = v37 - *(_QWORD *)(a1 + 2432);
          v45 = v35 - *(_QWORD *)(a1 + 2440);
          *(__m128i *)(a1 + 2424) = v43;
          v92 = v45;
          *(_OWORD *)(a1 + 2440) = v42;
          v90 = v27;
          v91 = v44;
        }
        v46 = *(_QWORD *)(a1 + 160);
        if ( v46 )
        {
          v3 = (const char *)(v46 + 90);
        }
        else
        {
          v47 = *(_QWORD *)(a1 + 152);
          if ( v47 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 608LL) + 184LL) & 0x40) != 0 )
          {
            v3 = (const char *)(v47 + 41);
          }
        }
        v89 = v5;
        v59 = L"128us, 256us, 512us, 1ms, 4ms, 16ms, 64ms, 128ms, 256ms, 512ms, 1000ms, 2000ms, 10000ms, 10000+ms";
        v58[0] = 12;
        if ( g_StorpTraceLoggingCriticalEventEnabledSetByRegistry == 1 && !g_StorpTraceLoggingCriticalEventEnabled
          || g_StorpTraceLoggingCriticalEventsLogged >= (unsigned int)g_StorpTraceLoggingCriticalEventMaximum )
        {
          goto LABEL_63;
        }
        if ( (*(_DWORD *)(a1 + 2120) & 0x20) != 0 )
        {
          g_StorpTraceLoggingCriticalEventEnabled = -1;
        }
        if ( *(_BYTE *)(a1 + 2124) )
        {
          g_StorpTraceLoggingCriticalEventEnabled = -1;
        }
        if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
        {
          g_StorpTraceLoggingCriticalEventEnabled = -1;
        }
        if ( g_StorpTraceLoggingCriticalEventEnabled )
        {
          StorpTelemetryLogUnitPerfDataCriticalData(a1, (__int64)&v57, v27);
        }
        else
        {
LABEL_63:
          StorpTelemetryLogUnitPerfDataMeasures(a1, (__int64)&v57);
        }
        if ( (byte_1401784B4 & 8) != 0 )
        {
          v48 = *(_QWORD *)(a1 + 24);
          v49 = (const char *)&dword_14015881C;
          v50 = (const wchar_t *)&unk_1401572D4;
          if ( v3 )
          {
            v49 = v3;
          }
          if ( *(_QWORD *)(v48 + 5144) )
          {
            v50 = *(const wchar_t **)(v48 + 5144);
          }
          McTemplateK0quuujjqzqssszstxuxxqqxxxxxxxqqqzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            (__int64)&StorPortEventProvider_Context,
            (__int64)&EventUnitPerformance,
            0LL,
            *(_DWORD *)(v48 + 56),
            *(_BYTE *)(a1 + 104),
            *(_BYTE *)(a1 + 105),
            *(_BYTE *)(a1 + 106),
            a1 + 2104,
            v48 + 5128,
            *(_DWORD *)(a1 + 3432),
            *(const wchar_t **)(v48 + 4784),
            *(_DWORD *)(v48 + 4188),
            (const char *)(a1 + 168),
            (const char *)(a1 + 177),
            (const char *)(a1 + 242),
            v50,
            v49,
            *(_BYTE *)(a1 + 506) & 1,
            *(__int64 *)&g_SystemUptime_s,
            v58[0],
            v88,
            *(_QWORD *)(a1 + 2296),
            *(_DWORD *)(a1 + 900),
            *(_DWORD *)(a1 + 904),
            *(_QWORD *)(a1 + 2304),
            *(_QWORD *)(a1 + 2312),
            *(_QWORD *)(a1 + 2320),
            *(_QWORD *)(a1 + 2328),
            *(_QWORD *)(a1 + 2336),
            *(_QWORD *)(a1 + 2344),
            *(_QWORD *)(a1 + 2352),
            v90,
            *(_DWORD *)(a1 + 2456),
            *(_DWORD *)(a1 + 2464),
            v59,
            v60,
            v62,
            v64,
            v66,
            v68,
            v70,
            v72,
            v74,
            v76,
            v78,
            v80,
            v82,
            v84,
            v86,
            v61[0],
            v63,
            v65,
            v67,
            v69,
            v71,
            v73,
            v75,
            v77,
            v79,
            v81,
            v83,
            v85,
            v87);
        }
      }
      if ( g_StorpTraceLoggingIoSizeDistributionEnabled && (*(_BYTE *)(a1 + 507) & 0x10) != 0 )
      {
        StorpTelemetrySendUnitIoSizeDistributionData(a1);
      }
      v51 = *(_QWORD *)(a1 + 24);
      if ( *(_DWORD *)(v51 + 4340) == 17 && v51 && (*(_BYTE *)(v51 + 113) & 3) == 2 && *(_QWORD *)(v51 + 6288) )
      {
        StorpTelemetrySendAdapterDlrmStatistics(v51);
      }
      v6 = 0;
    }
    else
    {
      v6 = -1073741801;
    }
  }
  else
  {
    v6 = -1073741823;
  }
  *(_QWORD *)(a1 + 900) = 0LL;
  *(_QWORD *)(a1 + 2456) = 0LL;
  *(_QWORD *)(a1 + 2464) = 0LL;
  *(_QWORD *)(a1 + 2296) = 0LL;
  *(_QWORD *)(a1 + 2304) = 0LL;
  *(_QWORD *)(a1 + 2312) = 0LL;
  *(_QWORD *)(a1 + 2320) = 0LL;
  *(_QWORD *)(a1 + 2328) = 0LL;
  *(_QWORD *)(a1 + 2336) = 0LL;
  *(_QWORD *)(a1 + 2344) = 0LL;
  *(_QWORD *)(a1 + 2352) = 0LL;
  *(_DWORD *)(a1 + 2368) = 0;
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 'eTaR');
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'eTaR');
  }
  return v6;
}
