/*
 * XREFs of RtlGetMultiTimePrecise
 * Callers:
 *     EtwpFixBootSystemTime
 *     EtwpGetTimeStampAndQpcDelta
 *     EtwpInitializeBootTimeStamps
 *     EtwpInitializeTimeStamp
 *     RtlConvertHostPerfCounterToPerfCounter
 * Callees:
 *     HvlGetSharedPageVa
 *     KeQueryPerformanceCounter
 *     RtlBeginReadTickLock
 */

__int64 __fastcall RtlGetMultiTimePrecise(LARGE_INTEGER *a1, int a2, int *a3)
{
  char v3; // si
  unsigned __int64 BaselineSystemTimeQpc; // r13
  __int64 v5; // rdi
  int v6; // ebx
  int v7; // r12d
  _QWORD *SharedPageVa; // r15
  LARGE_INTEGER PerformanceCounter; // rcx
  unsigned __int128 v11; // rax
  LONGLONG v12; // rdx
  unsigned __int64 QpcSystemTimeIncrement; // [rsp+20h] [rbp-68h]
  __int64 v14; // [rsp+28h] [rbp-60h]
  ULONGLONG TickLock; // [rsp+30h] [rbp-58h]
  unsigned __int8 QpcSystemTimeIncrementShift; // [rsp+98h] [rbp+10h]
  volatile unsigned __int64 QpcBias; // [rsp+A8h] [rbp+20h]

  v3 = a2;
  if ( a2 )
  {
    BaselineSystemTimeQpc = 0LL;
    v14 = 0LL;
    v5 = 0LL;
    QpcBias = 0LL;
    v6 = 0;
    QpcSystemTimeIncrement = 0LL;
    QpcSystemTimeIncrementShift = 0;
    v7 = a2 & 4;
    SharedPageVa = HvlGetSharedPageVa(0LL);
    while ( 1 )
    {
      TickLock = RtlBeginReadTickLock(&SharedUserData.TimeUpdateLock);
      if ( v7 )
      {
        BaselineSystemTimeQpc = SharedUserData.BaselineSystemTimeQpc;
        QpcSystemTimeIncrement = SharedUserData.QpcSystemTimeIncrement;
        QpcSystemTimeIncrementShift = SharedUserData.QpcSystemTimeIncrementShift;
        v14 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v3 & 2) != 0 && SharedPageVa )
      {
        do
        {
          v5 = SharedPageVa[3];
          QpcBias = SharedUserData.QpcBias;
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
        while ( v5 != SharedPageVa[3] );
      }
      else
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
      }
      if ( SharedUserData.TimeUpdateLock == TickLock )
      {
        break;
      }
      _mm_pause();
    }
    if ( (v3 & 1) != 0 )
    {
      *a1 = PerformanceCounter;
      v6 = 1;
    }
    if ( (v3 & 2) != 0 && v5 )
    {
      a1[1].QuadPart = PerformanceCounter.QuadPart + v5 - QpcBias;
      v6 |= 2u;
    }
    if ( v7 )
    {
      *((_QWORD *)&v11 + 1) = 0LL;
      if ( PerformanceCounter.QuadPart > BaselineSystemTimeQpc )
      {
        v12 = PerformanceCounter.QuadPart - BaselineSystemTimeQpc - 1;
        if ( QpcSystemTimeIncrementShift )
        {
          v12 <<= QpcSystemTimeIncrementShift;
        }
        v11 = (unsigned __int64)v12 * (unsigned __int128)QpcSystemTimeIncrement;
      }
      a1[2].QuadPart = *((_QWORD *)&v11 + 1) + v14;
      v6 |= 4u;
    }
    *a3 = v6;
  }
  else
  {
    *a3 = 0;
  }
  return 0LL;
}
