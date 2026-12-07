/*
 * XREFs of KeGetNextClockTickDuration
 * Callers:
 *     HalpTimerClockPowerChange
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     RtlGetInterruptTimePrecise
 */

ULONGLONG __fastcall KeGetNextClockTickDuration(bool *a1)
{
  struct _KPRCB *CurrentPrcb; // rdi
  unsigned __int8 ClockActive; // dl
  LARGE_INTEGER NextTickDueTime; // rdi
  ULONGLONG v5; // rbx
  ULONGLONG InterruptTimePrecise; // rax
  bool v7; // zf
  bool v9; // [rsp+30h] [rbp-59h] BYREF
  bool v10; // [rsp+31h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-51h] BYREF
  ULONGLONG v12; // [rsp+40h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+50h] [rbp-39h] BYREF
  bool *v14; // [rsp+70h] [rbp-19h]
  __int64 v15; // [rsp+78h] [rbp-11h]
  ULONGLONG *v16; // [rsp+80h] [rbp-9h]
  __int64 v17; // [rsp+88h] [rbp-1h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+90h] [rbp+7h]
  __int64 v19; // [rsp+98h] [rbp+Fh]
  bool *v20; // [rsp+A0h] [rbp+17h]
  __int64 v21; // [rsp+A8h] [rbp+1Fh]

  CurrentPrcb = KeGetCurrentPrcb();
  if ( KiClockTimerPerCpuTickScheduling )
  {
    ClockActive = CurrentPrcb->ClockTimerState.ClockActive;
    if ( ClockActive )
    {
      NextTickDueTime = (LARGE_INTEGER)CurrentPrcb->ClockTimerState.NextTickDueTime;
    }
    else
    {
      NextTickDueTime.QuadPart = 0LL;
    }
    v5 = 0LL;
    *a1 = ClockActive == 0;
    if ( !ClockActive )
    {
      goto LABEL_10;
    }
  }
  else
  {
    NextTickDueTime.QuadPart = KiClockTimerNextTickTime;
    *a1 = 0;
  }
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  v5 = 0LL;
  if ( NextTickDueTime.QuadPart > InterruptTimePrecise )
  {
    v5 = NextTickDueTime.QuadPart - InterruptTimePrecise;
  }
LABEL_10:
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    v9 = *a1;
    v15 = 1LL;
    v14 = &v9;
    v16 = &v12;
    p_PerformanceCounter = &PerformanceCounter;
    v12 = v5;
    v17 = 8LL;
    PerformanceCounter = NextTickDueTime;
    v19 = 8LL;
    v7 = (_DWORD)KiClockTimerOwner == KeGetPcr()->Prcb.Number;
    v20 = &v10;
    v10 = v7;
    v21 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06F48, (unsigned __int8 *)word_14004A6AA, 0LL, 0LL, 6u, &v13);
  }
  return v5;
}
