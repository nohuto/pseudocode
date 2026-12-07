/*
 * XREFs of StorpTelemetrySendUnitQos
 * Callers:
 *     StorpLogPerUnitStatistics
 * Callees:
 *     McTemplateK0zqjuuujsssxxuxxqqq_EtwWriteTransfer
 *     StorpTelemetryLogUnitQosDataMeasures
 */

__int64 __fastcall StorpTelemetrySendUnitQos(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // edi
  unsigned __int64 v6; // rdx
  bool v7; // zf
  __int64 v8; // r9
  __int64 result; // rax
  __int64 v10; // [rsp+B0h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+B8h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 24);
  v10 = 0LL;
  if ( v3 )
  {
    v5 = *(_DWORD *)(v3 + 5412);
    LODWORD(v10) = v5;
  }
  else
  {
    LOBYTE(v5) = v10;
  }
  v6 = *(_QWORD *)(a1 + 3408) / 0x989680uLL;
  if ( v6 > 0xFF )
  {
    v6 = 255LL;
  }
  v7 = *(_QWORD *)(a1 + 2248) == 0LL;
  v11 = v6;
  if ( !v7 || *(_QWORD *)(a1 + 2256) || *(_DWORD *)(a1 + 2264) || (*(_BYTE *)(a1 + 506) & 2) != 0 )
  {
    if ( (g_StorpTraceLoggingCriticalEventEnabledSetByRegistry != 1 || g_StorpTraceLoggingCriticalEventEnabled)
      && g_StorpTraceLoggingCriticalEventsLogged < (unsigned int)g_StorpTraceLoggingCriticalEventMaximum )
    {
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
    }
    StorpTelemetryLogUnitQosDataMeasures(a1, (__int64)&v10, a3);
    if ( (byte_1401784B4 & 4) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 24);
      McTemplateK0zqjuuujsssxxuxxqqq_EtwWriteTransfer(
        a1 + 242,
        a1 + 177,
        a1 + 168,
        *(const wchar_t **)(v8 + 4784),
        *(_DWORD *)(v8 + 56),
        v8 + 5128,
        *(_BYTE *)(a1 + 104),
        *(_BYTE *)(a1 + 105),
        *(_BYTE *)(a1 + 106),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        *(_QWORD *)(a1 + 2232),
        *(_QWORD *)(a1 + 2240),
        v11,
        *(_QWORD *)(a1 + 2256),
        *(_QWORD *)(a1 + 2248),
        *(_DWORD *)(a1 + 2264),
        *(_DWORD *)(a1 + 2268),
        v5);
    }
  }
  *(_QWORD *)(a1 + 2232) = 0LL;
  result = 0LL;
  *(_QWORD *)(a1 + 2240) = 0LL;
  *(_QWORD *)(a1 + 2248) = 0LL;
  *(_QWORD *)(a1 + 2256) = 0LL;
  *(_DWORD *)(a1 + 2268) = 0;
  return result;
}
