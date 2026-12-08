/*
 * XREFs of StorpTelemetrySendUnitQos
 * Callers:
 *     StorpLogPerUnitStatistics
 * Callees:
 *     McTemplateK0zqjuuujsssxxuxxqqq_EtwWriteTransfer
 *     StorpTelemetryLogUnitQosDataMeasures
 */

__int64 __fastcall StorpTelemetrySendUnitQos(__int64 a1)
{
  __int64 v1; // rax
  int v3; // edi
  unsigned __int64 v4; // rdx
  bool v5; // zf
  __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+B0h] [rbp-18h] BYREF
  unsigned __int64 v9; // [rsp+B8h] [rbp-10h]

  v1 = *(_QWORD *)(a1 + 24);
  v8 = 0LL;
  if ( v1 )
  {
    v3 = *(_DWORD *)(v1 + 5412);
    LODWORD(v8) = v3;
  }
  else
  {
    LOBYTE(v3) = v8;
  }
  v4 = *(_QWORD *)(a1 + 3408) / 0x989680uLL;
  if ( v4 > 0xFF )
  {
    v4 = 255LL;
  }
  v5 = *(_QWORD *)(a1 + 2248) == 0LL;
  v9 = v4;
  if ( !v5 || *(_QWORD *)(a1 + 2256) || *(_DWORD *)(a1 + 2264) || (*(_BYTE *)(a1 + 506) & 2) != 0 )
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
    StorpTelemetryLogUnitQosDataMeasures(a1, (__int64)&v8);
    if ( (byte_1401784B4 & 4) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 24);
      McTemplateK0zqjuuujsssxxuxxqqq_EtwWriteTransfer(
        a1 + 242,
        a1 + 177,
        a1 + 168,
        *(const wchar_t **)(v6 + 4784),
        *(_DWORD *)(v6 + 56),
        v6 + 5128,
        *(_BYTE *)(a1 + 104),
        *(_BYTE *)(a1 + 105),
        *(_BYTE *)(a1 + 106),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        *(_QWORD *)(a1 + 2232),
        *(_QWORD *)(a1 + 2240),
        v9,
        *(_QWORD *)(a1 + 2256),
        *(_QWORD *)(a1 + 2248),
        *(_DWORD *)(a1 + 2264),
        *(_DWORD *)(a1 + 2268),
        v3);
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
