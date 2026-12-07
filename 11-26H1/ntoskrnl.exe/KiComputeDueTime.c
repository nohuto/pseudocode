/*
 * XREFs of KiComputeDueTime
 * Callers:
 *     KeSetTimer
 *     KeSetTimerEx
 *     KiCommitThreadWait
 *     KiResumeThread
 *     KiSetTimerEx
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline
 */

__int64 __fastcall KiComputeDueTime(int *a1, __int64 a2, unsigned __int8 a3, _DWORD *a4)
{
  unsigned __int8 v5; // r10
  __int64 result; // rax
  unsigned __int64 v8; // rax
  __int16 v9; // r8
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rax
  int v13; // eax
  int v14; // [rsp+20h] [rbp-28h]

  v14 = *a1;
  v5 = a3;
  BYTE1(v14) = a3;
  if ( a2 < 0 || (v5 = a3 | 1, BYTE1(v14) = a3 | 1, a2 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - a2, a2 < 0) )
  {
    v8 = 0LL;
    if ( v5 >= 4u )
    {
      v9 = 8;
      if ( v5 < 0x20u )
      {
        v9 = 0;
      }
      v8 = 10000
         * ((unsigned __int64)(unsigned __int16)(((unsigned __int16)v9 | (v5 >> 2) & 7) << ((v5 < 0x20u) + 2 + (v5 >> 5))) >> 3);
    }
    v10 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2;
    *((_QWORD *)a1 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2;
    v11 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - a2 + v8;
    if ( (unsigned int)Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline() )
    {
      v12 = -1LL;
      if ( v11 >= v10 )
      {
        v12 = v11;
      }
    }
    else
    {
      v12 = v11;
    }
    HIBYTE(v14) |= 0x40u;
    v13 = (unsigned __int8)(v12 >> 18);
    *a4 = v13;
    BYTE2(v14) = v13;
    *a1 = v14;
    return 1LL;
  }
  else
  {
    *a1 = v14;
    result = 0LL;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  return result;
}
