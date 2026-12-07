/*
 * XREFs of RtlpWnfSetRetryTimer
 * Callers:
 *     RtlpWnfCalculateAndSetNextTimer
 * Callees:
 *     TpSetTimerEx
 */

NTSTATUS __fastcall RtlpWnfSetRetryTimer(unsigned __int64 a1)
{
  NTSTATUS result; // eax
  unsigned __int64 v2; // rdx
  __int64 v3; // rax
  LARGE_INTEGER v4; // rdx
  __int64 v5; // rcx
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp+10h] BYREF

  result = qword_1801C4200;
  if ( !*(_QWORD *)(qword_1801C4200 + 80) || *(_QWORD *)(qword_1801C4200 + 80) > a1 )
  {
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - RtlpFreezeTimeBias - SharedUserData.InterruptTimeBias;
    if ( v2 <= a1 )
    {
      v3 = a1 - v2;
      v4.QuadPart = v2 - a1;
    }
    else
    {
      v3 = 500000LL;
      v4.QuadPart = -500000LL;
    }
    v5 = qword_1801C4200;
    DueTime = v4;
    *(_QWORD *)(qword_1801C4200 + 80) = v3;
    return TpSetTimerEx(*(PTP_TIMER *)(v5 + 72), &DueTime, 0, 0x32u);
  }
  return result;
}
