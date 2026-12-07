/*
 * XREFs of StorpTelemetrySendUnitDeviceStatistics
 * Callers:
 *     StorpDeviceHealthWorkItemRoutine
 * Callees:
 *     McTemplateK0quuujjzsssstxqqbr14qbr16qbr18qbr20qbr22qbr24qbr26_EtwWriteTransfer
 *     memset_0
 *     RaidAllocatePool
 *     StorpTelemetryDeviceStatisticsCommand
 *     StorpTelemetryLogUnitDeviceStatisticsCriticalData
 *     StorpTelemetryLogUnitDeviceStatisticsMeasures
 */

void __fastcall StorpTelemetrySendUnitDeviceStatistics(__int64 a1)
{
  int v1; // eax
  const char *v3; // rdi
  char *Pool; // rax
  int v5; // eax
  __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  const char *v12; // rax
  int v13; // [rsp+78h] [rbp-108h]
  char *v14; // [rsp+100h] [rbp-80h] BYREF
  void *v15; // [rsp+108h] [rbp-78h]
  void *v16; // [rsp+110h] [rbp-70h]
  void *v17; // [rsp+118h] [rbp-68h]
  void *v18; // [rsp+120h] [rbp-60h]
  void *v19; // [rsp+128h] [rbp-58h]
  void *v20; // [rsp+130h] [rbp-50h]
  void *v21; // [rsp+138h] [rbp-48h]
  __int128 v22; // [rsp+140h] [rbp-40h]
  PVOID P; // [rsp+1B8h] [rbp+38h]

  v1 = *(_DWORD *)(a1 + 2120);
  v22 = 0LL;
  v3 = 0LL;
  if ( (v1 & 4) != 0 )
  {
    return;
  }
  Pool = (char *)RaidAllocatePool(POOL_FLAG_PAGED, 0x1000uLL, 0x65546152u, *(void **)(a1 + 8));
  P = Pool;
  if ( !Pool )
  {
    return;
  }
  v14 = Pool;
  v15 = Pool + 512;
  v16 = Pool + 1024;
  v17 = Pool + 1536;
  v18 = Pool + 2048;
  v19 = Pool + 2560;
  v20 = Pool + 3072;
  v21 = Pool + 3584;
  v5 = StorpTelemetryDeviceStatisticsCommand(a1, (__int64)Pool, 0LL);
  if ( v5 < 0 )
  {
    if ( v5 != -1073741670 )
    {
      v7 = *(_DWORD *)(a1 + 2120);
      if ( (v7 & 1) == 0 )
      {
        *(_DWORD *)(a1 + 2120) = v7 | 4;
      }
    }
    goto LABEL_61;
  }
  if ( (unsigned __int8)v14[8] <= 1u )
  {
    goto LABEL_61;
  }
  v8 = 0;
  while ( v8 <= 7 )
  {
    v6 = (unsigned __int8)v14[v8 + 9];
    switch ( v14[v8 + 9] )
    {
      case 1:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v15, v6) >= 0 )
        {
          LOWORD(v22) = 88;
          break;
        }
        v9 = v15;
        goto LABEL_37;
      case 2:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v16, v6) < 0 )
        {
          v9 = v16;
          goto LABEL_37;
        }
        WORD1(v22) = 24;
        break;
      case 3:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v17, v6) < 0 )
        {
          v9 = v17;
          goto LABEL_37;
        }
        WORD2(v22) = 72;
        break;
      case 4:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v18, v6) < 0 )
        {
          v9 = v18;
          goto LABEL_37;
        }
        WORD3(v22) = 24;
        break;
      case 5:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v19, v6) < 0 )
        {
          v9 = v19;
          goto LABEL_37;
        }
        WORD4(v22) = 112;
        break;
      case 6:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v20, v6) < 0 )
        {
          v9 = v20;
          goto LABEL_37;
        }
        WORD5(v22) = 32;
        break;
      case 7:
        if ( (int)StorpTelemetryDeviceStatisticsCommand(a1, (__int64)v21, v6) < 0 )
        {
          v9 = v21;
LABEL_37:
          memset_0(v9, 0, 0x200uLL);
          break;
        }
        WORD6(v22) = 16;
        break;
    }
    if ( ++v8 >= (unsigned __int8)v14[8] )
    {
      break;
    }
  }
  if ( g_StorpTraceLoggingCriticalEventEnabledSetByRegistry == 1 && !g_StorpTraceLoggingCriticalEventEnabled
    || g_StorpTraceLoggingCriticalEventsLogged >= (unsigned int)g_StorpTraceLoggingCriticalEventMaximum )
  {
    goto LABEL_51;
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
    StorpTelemetryLogUnitDeviceStatisticsMeasures(a1, (__int64)&v14, v6);
  }
  else
  {
LABEL_51:
    StorpTelemetryLogUnitDeviceStatisticsCriticalData(a1, (__int64)&v14, v6);
  }
  v10 = *(_QWORD *)(a1 + 160);
  if ( v10 )
  {
    v3 = (const char *)(v10 + 90);
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 152);
    if ( v11 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 608LL) + 184LL) & 0x40) != 0 )
    {
      v3 = (const char *)(v11 + 41);
    }
  }
  if ( (byte_1401784B4 & 0x40) != 0 )
  {
    v12 = (const char *)&dword_14015881C;
    if ( v3 )
    {
      v12 = v3;
    }
    McTemplateK0quuujjzsssstxqqbr14qbr16qbr18qbr20qbr22qbr24qbr26_EtwWriteTransfer(
      a1,
      WORD5(v22),
      WORD4(v22),
      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
      *(_BYTE *)(a1 + 104),
      *(_BYTE *)(a1 + 105),
      *(_BYTE *)(a1 + 106),
      a1 + 2104,
      *(_QWORD *)(a1 + 24) + 5128LL,
      *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4784LL),
      (const char *)(a1 + 168),
      (const char *)(a1 + 177),
      (const char *)(a1 + 242),
      v12,
      *(_BYTE *)(a1 + 506) & 1,
      v13,
      *(_WORD *)v14,
      (unsigned __int16)v22,
      (__int64)v15,
      WORD1(v22),
      (__int64)v16,
      WORD2(v22),
      (__int64)v17,
      WORD3(v22),
      (__int64)v18,
      WORD4(v22),
      (__int64)v19,
      WORD5(v22),
      (__int64)v20,
      WORD6(v22),
      (__int64)v21);
  }
LABEL_61:
  ExFreePoolWithTag(P, 'eTaR');
}
