/*
 * XREFs of ?GetVSyncStatsNumMonitorPowerTransitions@DXGADAPTER@@QEAAII@Z
 * Callers:
 *     ?VidSchiLogAggregatedTelemetry@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::GetVSyncStatsNumMonitorPowerTransitions(DXGADAPTER *this, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+28h] [rbp-30h]

  v2 = *((unsigned int *)this + 492);
  v4 = a2;
  if ( a2 >= (unsigned int)v2 )
  {
    v7 = a2;
    WdLogSingleEntry2(2LL, a2, v2);
    v10 = *((unsigned int *)this + 492);
    WdLogGlobalForLineNumber = 2501;
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"Invalid VidPnSourceId:%u. Should be less than :%u",
      v7,
      v10,
      0LL,
      0LL);
    return 0LL;
  }
  v5 = *((_QWORD *)this + 565);
  if ( !v5 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)this + 772) & 0x10) != 0 )
  {
    return *(unsigned int *)(112 * v4 + v5 + 8);
  }
  else
  {
    return *(unsigned int *)(v5 + 8);
  }
}
