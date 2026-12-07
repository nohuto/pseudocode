/*
 * XREFs of ?NodeUsageTelemetryThread@DXGGLOBAL@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?SetNodeUsageTelemetryTimer@DXGGLOBAL@@AEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGGLOBAL::NodeUsageTelemetryThread(_QWORD *P)
{
  DXGGLOBAL *v1; // rsi
  int v3; // eax
  __int64 v4; // rbx

  v1 = (DXGGLOBAL *)P[4];
  v3 = DXGGLOBAL::IterateAdaptersWithCallback(
         (__int64)v1,
         (__int64 (__fastcall *)(_QWORD *, __int64))DXGGLOBAL::NodeUsageTelemetryCallback,
         0LL,
         2);
  if ( v3 < 0 )
  {
    v4 = v3;
    WdLogSingleEntry1(2LL, v3);
    WdLogGlobalForLineNumber = 1392;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to iterate adapters: 0x%I64x",
      v4,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGGLOBAL::SetNodeUsageTelemetryTimer(v1);
  ExFreePoolWithTag(P, 'KgxD');
}
