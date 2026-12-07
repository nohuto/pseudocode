/*
 * XREFs of EtwTraceTimedEvent
 * Callers:
 *     EtwpTraceFltTimedIo
 *     EtwTraceCpuCacheFlush
 *     HvlFlushRangeListTb
 *     HvlpFastFlushAddressSpaceTb
 *     HvlUpdatePerformanceStateCountersForLp
 *     IopTimerDispatch
 *     KeDisableTimer2
 *     KiExpireTimer2
 *     KiFinalizeTimer2Disablement
 *     KiLoadDirectoryTableBase
 *     KiProcessExpiredTimerList
 *     PerfInfoLogIpiReceive
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 */

__int64 __fastcall EtwTraceTimedEvent(__int16 a1, unsigned int a2, __int64 a3, int a4, int a5, __int64 a6)
{
  unsigned __int64 v7; // rsi
  unsigned int v8; // ebx
  bool v9; // zf
  __int64 v10; // rcx
  __int64 result; // rax
  __int64 v12; // rax
  _QWORD v13[3]; // [rsp+38h] [rbp-40h] BYREF
  int v14; // [rsp+50h] [rbp-28h]
  int i; // [rsp+54h] [rbp-24h]

  v13[2] = a3;
  v7 = a2;
  v8 = *(_DWORD *)(EtwpHostSiloState + 4520);
  v9 = !_BitScanForward((unsigned int *)&a3, v8);
  v14 = a4;
  for ( i = 0; !v9; v9 = !_BitScanForward((unsigned int *)&a3, v8) )
  {
    v8 &= v8 - 1;
    v10 = EtwpHostSiloState + 32LL * (unsigned int)a3;
    result = v10 + 4556;
    if ( v10 != -4556 )
    {
      result = v7 >> 29;
      if ( ((unsigned int)v7 & *(_DWORD *)(v10 + 4 * (v7 >> 29) + 4556) & 0x1FFFFFFF) != 0 )
      {
        v12 = *(unsigned __int8 *)(EtwpHostSiloState + 2 * a3 + 4505);
        v13[1] = 8LL;
        v13[0] = a6 - 8 + 8 * v12;
        result = EtwpLogKernelEvent(
                   (unsigned int)v13,
                   EtwpHostSiloState,
                   *(unsigned __int8 *)(EtwpHostSiloState + 2 * a3 + 4504),
                   2,
                   a1,
                   a5);
      }
    }
  }
  return result;
}
