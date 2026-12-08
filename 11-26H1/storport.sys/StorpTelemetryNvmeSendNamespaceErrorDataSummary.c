/*
 * XREFs of StorpTelemetryNvmeSendNamespaceErrorDataSummary
 * Callers:
 *     StorpIterateAndLogNvmeNamespaceStatistics
 * Callees:
 *     McTemplateK0qjzshqusssjqqqqqhuhuuqqqqqiqbr27qbr29_EtwWriteTransfer
 *     memset_0
 *     StorpNvmeAreTelemetryErrorsEqual
 *     StorpTelemetryLogNvmeNamespaceErrorDataCriticalData
 *     StorpTelemetryLogNvmeNamespaceErrorDataMeasures
 */

__int64 __fastcall StorpTelemetryNvmeSendNamespaceErrorDataSummary(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // r14
  __int16 v5; // si
  unsigned __int8 i; // di
  __int64 v7; // r15
  const char *v8; // r12
  __int64 v9; // rsi
  unsigned __int16 v10; // r11
  __int64 v11; // r14
  bool v12; // cf
  __int64 v13; // [rsp+68h] [rbp-128h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-80h] BYREF
  _BYTE v15[176]; // [rsp+130h] [rbp-60h] BYREF
  int v17; // [rsp+1F8h] [rbp+68h] BYREF
  __int64 v18; // [rsp+200h] [rbp+70h]
  __int64 v19; // [rsp+208h] [rbp+78h]

  result = 0LL;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 608);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v17 = 0;
  if ( *(_DWORD *)(v3 + 112) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 104), &LockHandle);
    v4 = *(_QWORD *)(v2 + 608);
    LOWORD(v17) = *(_WORD *)(v4 + 112) - 1;
    if ( (unsigned __int16)v17 >= 0xAu )
    {
      LOWORD(v17) = 10;
    }
    v5 = HIWORD(v17);
    for ( i = 0; i < 0xAu; ++i )
    {
      memset_0(v15, 0, 0x68uLL);
      if ( StorpNvmeAreTelemetryErrorsEqual(v4 + 104LL * i + 1264, (__int64)v15) )
      {
        break;
      }
      ++v5;
    }
    HIWORD(v17) = v5;
    if ( (g_StorpTraceLoggingCriticalEventEnabledSetByRegistry != 1 || g_StorpTraceLoggingCriticalEventEnabled)
      && g_StorpTraceLoggingCriticalEventsLogged < (unsigned int)g_StorpTraceLoggingCriticalEventMaximum
      && g_StorpTraceLoggingCriticalEventEnabled )
    {
      StorpTelemetryLogNvmeNamespaceErrorDataCriticalData(v2, (__int64)&v17);
    }
    else
    {
      StorpTelemetryLogNvmeNamespaceErrorDataMeasures(v2, (__int64)&v17);
    }
    if ( (byte_1401784BA & 0x20) != 0 )
    {
      v7 = *(_QWORD *)(v2 + 608);
      v8 = (const char *)&dword_14015881C;
      v9 = *(_QWORD *)(v2 + 16);
      v18 = v9;
      v10 = *(_WORD *)(v7 + 198);
      v11 = *(_QWORD *)(v9 + 128);
      v12 = (*(_BYTE *)(v9 + 136) & 2) != 0;
      v19 = v11;
      if ( *(_QWORD *)(v9 + 752) )
      {
        v8 = *(const char **)(v9 + 752);
      }
      v13 = v2 + 160;
      v2 = a1;
      McTemplateK0qjzshqusssjqqqqqhuhuuqqqqqiqbr27qbr29_EtwWriteTransfer(
        v18,
        104 * (unsigned int)HIWORD(v17),
        v7 + 224,
        *(_DWORD *)(v11 + 56),
        v11 + 1048,
        *(const wchar_t **)(v11 + 1032),
        *(const char **)(v18 + 792),
        *(_WORD *)(v18 + 4),
        *(_DWORD *)(a1 + 56),
        *(_BYTE *)(v18 + 744),
        v8,
        (const char *)(v9 + 800),
        (const char *)(v9 + 841),
        v13,
        v12 ? 20 : 17,
        *(_DWORD *)(v7 + 112),
        *(_DWORD *)(v7 + 116),
        *(_DWORD *)(v7 + 204),
        *(_DWORD *)(v7 + 208),
        *(_WORD *)(v7 + 194),
        *(_BYTE *)(v7 + 120),
        *(_WORD *)(v7 + 122),
        v10 >> 1,
        (v10 >> 9) & 7,
        *(_DWORD *)(v7 + 184),
        *(_DWORD *)(v7 + 188),
        *(_DWORD *)(v7 + 192),
        *(_DWORD *)(v7 + 196),
        *(_DWORD *)(v7 + 200),
        *(_QWORD *)(v7 + 216),
        104 * (unsigned __int16)v17,
        v7 + 224,
        104 * HIWORD(v17),
        v7 + 1264);
    }
    memset_0((void *)(*(_QWORD *)(v2 + 608) + 112LL), 0, 0x480uLL);
    memset_0((void *)(*(_QWORD *)(v2 + 608) + 1264LL), 0, 0x410uLL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  return result;
}
