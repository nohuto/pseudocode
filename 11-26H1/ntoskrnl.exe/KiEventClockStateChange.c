/*
 * XREFs of KiEventClockStateChange
 * Callers:
 *     KeClockInterruptNotify
 *     KePrepareClockTimerForPlatformIdle
 *     KeResumeClockTimerFromIdle
 *     KiResumeClockTimer
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall KiEventClockStateChange(int a1, char a2, _QWORD *a3, __int64 *a4)
{
  __int64 result; // rax
  int v5; // ecx
  __int128 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h]
  _QWORD v8[2]; // [rsp+48h] [rbp-18h] BYREF

  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
  {
    v7 = 0LL;
    v6 = 0LL;
    LOBYTE(v6) = a1;
    BYTE1(v6) = a2;
    if ( a1 && (v5 = a1 - 1) != 0 )
    {
      if ( v5 == 1 )
      {
        *((_QWORD *)&v6 + 1) = KiClockTimerNextTickTime;
      }
    }
    else
    {
      *((_QWORD *)&v6 + 1) = *a3;
      v7 = *a4;
    }
    v8[1] = 24LL;
    v8[0] = &v6;
    return EtwTraceKernelEvent((unsigned int)v8, 1, 1074790400, 3927, 1538);
  }
  return result;
}
