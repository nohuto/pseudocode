/*
 * XREFs of ?GetVSyncTimeCounters@DXGADAPTER@@QEAAXIW4VSYNC_TIME_STATS_TYPE@@PEAUVSYNC_TIME_COUNTERS@@@Z
 * Callers:
 *     ?VidSchiLogAggregatedTelemetry@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     VidSchQueryVidPnSourceStatistics
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::GetVSyncTimeCounters(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // xmm1_8
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // [rsp+28h] [rbp-30h]

  result = *(unsigned int *)(a1 + 1968);
  if ( a2 >= (unsigned int)result )
  {
    v9 = a2;
    WdLogSingleEntry2(2LL, a2, *(unsigned int *)(a1 + 1968));
    v12 = *(unsigned int *)(a1 + 1968);
    WdLogGlobalForLineNumber = 2467;
    return DxgkLogInternalTriageEvent(
             v10,
             0x40000LL,
             v11,
             (__int64)L"Invalid VidPnSourceId:%u. Should be less than :%u",
             v9,
             v12,
             0LL,
             0LL);
  }
  else if ( a4 )
  {
    v6 = *(_QWORD *)(a1 + 4520);
    if ( v6 )
    {
      if ( (*(_DWORD *)(a1 + 3088) & 0x10) != 0 )
      {
        v7 = v6 + 112LL * a2;
      }
      else
      {
        v7 = v6;
      }
      result = a3;
      v8 = *(_QWORD *)(v7 + 24LL * a3 + 32);
      *(_OWORD *)a4 = *(_OWORD *)(v7 + 24LL * a3 + 16);
      *(_QWORD *)(a4 + 16) = v8;
    }
  }
  return result;
}
