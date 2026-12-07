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
  __int64 v7; // r8
  __int64 v8; // r15
  const char *v9; // r12
  __int64 v10; // rsi
  unsigned __int16 v11; // r11
  __int64 v12; // r14
  bool v13; // cf
  __int64 v14; // [rsp+68h] [rbp-128h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-80h] BYREF
  _BYTE v16[176]; // [rsp+130h] [rbp-60h] BYREF
  int v18; // [rsp+1F8h] [rbp+68h] BYREF
  __int64 v19; // [rsp+200h] [rbp+70h]
  __int64 v20; // [rsp+208h] [rbp+78h]

  result = 0LL;
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 608);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v18 = 0;
  if ( *(_DWORD *)(v3 + 112) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 104), &LockHandle);
    v4 = *(_QWORD *)(v2 + 608);
    LOWORD(v18) = *(_WORD *)(v4 + 112) - 1;
    if ( (unsigned __int16)v18 >= 0xAu )
    {
      LOWORD(v18) = 10;
    }
    v5 = HIWORD(v18);
    for ( i = 0; i < 0xAu; ++i )
    {
      memset_0(v16, 0, 0x68uLL);
      if ( StorpNvmeAreTelemetryErrorsEqual(v4 + 104LL * i + 1264, (__int64)v16) )
      {
        break;
      }
      ++v5;
    }
    HIWORD(v18) = v5;
    if ( (g_StorpTraceLoggingCriticalEventEnabledSetByRegistry != 1 || g_StorpTraceLoggingCriticalEventEnabled)
      && g_StorpTraceLoggingCriticalEventsLogged < (unsigned int)g_StorpTraceLoggingCriticalEventMaximum
      && g_StorpTraceLoggingCriticalEventEnabled )
    {
      StorpTelemetryLogNvmeNamespaceErrorDataCriticalData(v2, (__int64)&v18, v7);
    }
    else
    {
      StorpTelemetryLogNvmeNamespaceErrorDataMeasures(v2, (__int64)&v18, v7);
    }
    if ( (byte_1401784BA & 0x20) != 0 )
    {
      v8 = *(_QWORD *)(v2 + 608);
      v9 = (const char *)&dword_14015881C;
      v10 = *(_QWORD *)(v2 + 16);
      v19 = v10;
      v11 = *(_WORD *)(v8 + 198);
      v12 = *(_QWORD *)(v10 + 128);
      v13 = (*(_BYTE *)(v10 + 136) & 2) != 0;
      v20 = v12;
      if ( *(_QWORD *)(v10 + 752) )
      {
        v9 = *(const char **)(v10 + 752);
      }
      v14 = v2 + 160;
      v2 = a1;
      McTemplateK0qjzshqusssjqqqqqhuhuuqqqqqiqbr27qbr29_EtwWriteTransfer(
        v19,
        104 * (unsigned int)HIWORD(v18),
        v8 + 224,
        *(_DWORD *)(v12 + 56),
        v12 + 1048,
        *(const wchar_t **)(v12 + 1032),
        *(const char **)(v19 + 792),
        *(_WORD *)(v19 + 4),
        *(_DWORD *)(a1 + 56),
        *(_BYTE *)(v19 + 744),
        v9,
        (const char *)(v10 + 800),
        (const char *)(v10 + 841),
        v14,
        v13 ? 20 : 17,
        *(_DWORD *)(v8 + 112),
        *(_DWORD *)(v8 + 116),
        *(_DWORD *)(v8 + 204),
        *(_DWORD *)(v8 + 208),
        *(_WORD *)(v8 + 194),
        *(_BYTE *)(v8 + 120),
        *(_WORD *)(v8 + 122),
        v11 >> 1,
        (v11 >> 9) & 7,
        *(_DWORD *)(v8 + 184),
        *(_DWORD *)(v8 + 188),
        *(_DWORD *)(v8 + 192),
        *(_DWORD *)(v8 + 196),
        *(_DWORD *)(v8 + 200),
        *(_QWORD *)(v8 + 216),
        104 * (unsigned __int16)v18,
        v8 + 224,
        104 * HIWORD(v18),
        v8 + 1264);
    }
    memset_0((void *)(*(_QWORD *)(v2 + 608) + 112LL), 0, 0x480uLL);
    memset_0((void *)(*(_QWORD *)(v2 + 608) + 1264LL), 0, 0x410uLL);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return 0LL;
  }
  return result;
}
