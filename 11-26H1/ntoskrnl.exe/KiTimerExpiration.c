/*
 * XREFs of KiTimerExpiration
 * Callers:
 *     KiRetireDpcList
 *     KiTimerExpirationDpc
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeQueryPerformanceCounter
 *     KiExpireTimerTable
 */

__int64 __fastcall KiTimerExpiration(struct _KPRCB *a1, int a2, unsigned __int64 a3, char a4, _DWORD *a5)
{
  __int64 result; // rax
  __int64 v9; // r12
  __int64 TimerExpirationTraceCount; // rbx
  unsigned __int64 v11; // rbp
  __int64 v12; // rsi
  unsigned int v13; // ebx
  int v14; // r14d
  int v15; // ebp
  _QWORD v17[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v18; // [rsp+60h] [rbp-58h] BYREF

  result = (__int64)a5;
  v18 = 0LL;
  if ( KiSerializeTimerExpiration )
  {
    if ( !a1->ClockOwner )
    {
      return result;
    }
    result = KiProcessorBlock[0];
  }
  else
  {
    result = (__int64)a1;
  }
  v9 = result + 16768;
  if ( result != -16768 )
  {
    TimerExpirationTraceCount = a1->TimerExpirationTraceCount;
    a1->TimerExpirationTraceCount = ((unsigned __int8)a1->TimerExpirationTraceCount + 1) & 0xF;
    a1->TimerExpirationTrace[TimerExpirationTraceCount].InterruptTime = a3;
    a1->TimerExpirationTrace[TimerExpirationTraceCount].PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v11 = a3 >> 18;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
    {
      *(_QWORD *)&v18 = a3;
      v17[0] = &v18;
      BYTE8(v18) = 0;
      v17[1] = 16LL;
      EtwTraceKernelEvent((__int64)v17, 1u, 0x40020000u, 3920, 0x602u);
    }
    v12 = 0LL;
    v13 = v11 - a2 + 1;
    if ( v13 > 0x100 )
    {
      v12 = ((v11 - v13) << 18) + 0x40000;
    }
    do
    {
      if ( v13 > 0x100 )
      {
        v12 += 0x4000000LL;
        v14 = 256;
        v15 = 0;
      }
      else
      {
        v14 = v13;
        v15 = 256 - v13;
        v12 = a3;
        if ( 256 - v13 > 0x18 )
        {
          v15 = 24;
        }
      }
      KiExpireTimerTable((__int64)a1, v9, a2, v14, v15, v12, 0, a5);
      if ( a4 )
      {
        KiExpireTimerTable((__int64)a1, v9, a2, v14, v15, v12, 1u, a5);
      }
      v13 -= v14;
      a2 += v14;
      result = 24LL;
    }
    while ( v13 );
    if ( (a1->DpcRequestSummary & 8) == 0 )
    {
      a1->PeriodicCount = 0;
      result = a1->PeriodicBias;
      if ( (unsigned int)result >= KePseudoHrTimeIncrement )
      {
        result = (unsigned int)(result - KePseudoHrTimeIncrement);
        a1->PeriodicBias = result;
      }
      else
      {
        a1->PeriodicBias = 0;
      }
    }
  }
  return result;
}
