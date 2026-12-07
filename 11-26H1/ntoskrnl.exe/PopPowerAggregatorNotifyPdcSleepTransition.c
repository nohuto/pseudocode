/*
 * XREFs of PopPowerAggregatorNotifyPdcSleepTransition
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerAggregatorDiagTracePdcSleepTransition
 *     PopPowerAggregatorScheduleWorker
 *     PopReleaseRwLock
 */

__int64 __fastcall PopPowerAggregatorNotifyPdcSleepTransition(unsigned __int8 a1, int a2, int a3)
{
  unsigned int v6; // edi

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  if ( (_DWORD)qword_140F0E9B8 == 1 )
  {
    v6 = 0;
    if ( a1 )
    {
      goto LABEL_5;
    }
    goto LABEL_7;
  }
  if ( (_DWORD)qword_140F0E9B8 == 4 )
  {
    v6 = 0;
    if ( !a1 )
    {
LABEL_5:
      BYTE8(xmmword_140F0E9C0) = 0;
      *(_QWORD *)((char *)&xmmword_140F0E9C0 + 12) = 0LL;
      goto LABEL_8;
    }
LABEL_7:
    BYTE8(xmmword_140F0E9C0) = 1;
    HIDWORD(xmmword_140F0E9C0) = a2;
    LODWORD(qword_140F0E9D0) = a3;
    PopPowerAggregatorScheduleWorker((__int64)PopPowerAggregatorContext);
    v6 = 259;
    goto LABEL_8;
  }
  v6 = -1073741811;
LABEL_8:
  PopPowerAggregatorDiagTracePdcSleepTransition(a1, a2, (__int64)&xmmword_140F0E990, (__int64)&qword_140F0E9B8, v6);
  PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  return v6;
}
