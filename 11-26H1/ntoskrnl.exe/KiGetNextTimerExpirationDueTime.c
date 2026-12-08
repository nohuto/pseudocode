/*
 * XREFs of KiGetNextTimerExpirationDueTime
 * Callers:
 *     KeEstimateClockTickDuration
 *     KePrepareClockTimerForPlatformIdle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetNextWakeTimeForDeepSleep
 *     KeCheckProcessorAffinityEx
 *     KiFindNextTimerDueTime
 *     KiGetNextTimer2ExpirationDueTime
 *     KiGetPastDueIRTimerInfo
 */

_QWORD *__fastcall KiGetNextTimerExpirationDueTime(
        struct _KPRCB *a1,
        char a2,
        unsigned __int64 a3,
        char a4,
        char a5,
        char a6,
        unsigned __int64 *a7,
        int *a8,
        _QWORD *a9)
{
  char v10; // cl
  _KTHREAD *NextThread; // rax
  char v14; // r8
  unsigned __int64 v15; // rbx
  int v16; // edi
  int v17; // r15d
  __int64 NextTimerDueTime; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // rcx
  wchar_t *v21; // r8
  __int64 v22; // r9
  unsigned __int64 NextWakeTimeForDeepSleep; // rsi
  unsigned __int64 v24; // r10
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  _QWORD *result; // rax
  char v28; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v29[7]; // [rsp+31h] [rbp-1Fh] BYREF
  unsigned __int64 v30; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v31; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-8h] BYREF
  char v33; // [rsp+90h] [rbp+40h] BYREF
  char v34; // [rsp+98h] [rbp+48h]

  v34 = a2;
  v29[0] = 0;
  v10 = 0;
  v32 = 0LL;
  v30 = 0LL;
  v33 = 0;
  NextThread = a1->NextThread;
  v14 = 0;
  v31 = -1LL;
  v15 = 0LL;
  v28 = 0;
  if ( NextThread )
  {
    v16 = 1;
LABEL_47:
    v10 = v33;
    goto LABEL_48;
  }
  if ( a1->ClockOwner || KiSerializeTimerExpiration || (v16 = 2, PoSkipTickMode != 2) )
  {
    if ( a4 )
    {
      v16 = 0;
      v15 = -1LL;
      v17 = 12;
      NextWakeTimeForDeepSleep = ExGetNextWakeTimeForDeepSleep();
    }
    else
    {
      v17 = 0;
      v16 = 4;
      NextTimerDueTime = KiFindNextTimerDueTime((__int64)a1, a3, a2, &v31);
      NextWakeTimeForDeepSleep = v31;
      v15 = NextTimerDueTime;
    }
    if ( KiGroupSchedulingEnabled )
    {
      if ( v34 )
      {
        v19 = 0LL;
        v21 = KiGroupSchedulingOverQuotaMask;
        v20 = 1LL;
        while ( (unsigned __int16)v19 < KiGroupSchedulingOverQuotaMask[0] )
        {
          if ( *(_QWORD *)&KiGroupSchedulingOverQuotaMask[4 * (unsigned __int16)v19 + 4] )
          {
            goto LABEL_16;
          }
          LOWORD(v19) = v19 + 1;
        }
      }
      else if ( (unsigned int)KeCheckProcessorAffinityEx(KiGroupSchedulingOverQuotaMask, a1->Number) )
      {
LABEL_16:
        v20 = KiGenerationEndTick * KeMaximumIncrement;
        if ( v20 < NextWakeTimeForDeepSleep )
        {
          NextWakeTimeForDeepSleep = KiGenerationEndTick * KeMaximumIncrement;
          v17 = 5;
        }
      }
    }
    if ( a1->ClockOwner )
    {
      KiGetNextTimer2ExpirationDueTime(a4, a6, &v30, &v32, v29);
      if ( v30 < v15 )
      {
        v15 = v30;
        v16 = 6;
      }
      v20 = v32;
      if ( v32 < NextWakeTimeForDeepSleep )
      {
        NextWakeTimeForDeepSleep = v32;
        if ( v29[0] )
        {
          v17 = 7;
          KiGetPastDueIRTimerInfo(v32, a6, &v33, &v28);
        }
        else
        {
          v17 = 6;
        }
      }
    }
    if ( !KiGlobalTimerResolutionRequests )
    {
      v21 = (wchar_t *)KiLastNonHrTimerExpiration;
      v19 = (unsigned int)KePseudoHrTimeIncrement;
      if ( KePseudoHrTimeIncrement < (unsigned int)KeNonHrTimeIncrement )
      {
        v22 = (unsigned int)KeNonHrTimeIncrement;
        v20 = (unsigned int)KeNonHrTimeIncrement
            - (unsigned __int64)(unsigned int)(KeMinimumIncrement - 1)
            + KiLastNonHrTimerExpiration;
        if ( NextWakeTimeForDeepSleep < v20 )
        {
          v24 = (unsigned int)KeNonHrTimeIncrement + NextWakeTimeForDeepSleep;
          NextWakeTimeForDeepSleep = (unsigned int)KePseudoHrTimeIncrement + a3;
          if ( NextWakeTimeForDeepSleep < v20 )
          {
            v25 = (unsigned int)KePseudoHrTimeIncrement + a3;
            do
            {
              v25 += (unsigned int)KePseudoHrTimeIncrement;
              if ( v25 > v24 )
              {
                break;
              }
              NextWakeTimeForDeepSleep = v25;
            }
            while ( v25 < v20 );
          }
        }
      }
    }
    if ( NextWakeTimeForDeepSleep < v15 )
    {
      v15 = NextWakeTimeForDeepSleep;
      v16 = v17;
    }
    if ( v34 )
    {
      if ( !(_BYTE)KdDebuggerNotPresent )
      {
        if ( (_BYTE)KdDebuggerEnabled )
        {
          if ( a3 < v15 )
          {
            v20 = (unsigned int)(10000 * KiDebugPollInterval);
            if ( v15 - a3 > v20 )
            {
              v15 = v20 + a3;
              v16 = 8;
            }
          }
        }
      }
    }
    if ( !a1->ClockOwner || (LOBYTE(v20) = a5, (v26 = guard_dispatch_icall_no_overrides(v20, v19, v21, v22)) == 0) )
    {
      v14 = v28;
      goto LABEL_47;
    }
    v10 = v33;
    v14 = v28;
    if ( v15 > v26 )
    {
      v15 = v26;
      v16 = 9;
      if ( a3 > v26 )
      {
        v15 = a3;
      }
    }
  }
LABEL_48:
  *a7 = v15;
  *a8 = v16;
  result = a9;
  if ( a9 )
  {
    *a9 = 0LL;
    *(_DWORD *)result = v16;
    if ( v16 == 7 )
    {
      *((_BYTE *)result + 4) = v10;
      *((_BYTE *)result + 5) = v14;
    }
    else if ( !v16 )
    {
      *(_DWORD *)result = 11;
    }
  }
  return result;
}
