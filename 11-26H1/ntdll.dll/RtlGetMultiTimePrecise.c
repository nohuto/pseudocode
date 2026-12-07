/*
 * XREFs of RtlGetMultiTimePrecise
 * Callers:
 *     EtwpInitLoggerContext
 *     RtlConvertHostPerfCounterToPerfCounter
 * Callees:
 *     RtlBeginReadTickLock
 *     RtlQueryPerformanceCounter
 */

__int64 __fastcall RtlGetMultiTimePrecise(LARGE_INTEGER *a1, int a2, int *a3)
{
  int v3; // esi
  unsigned __int8 QpcSystemTimeIncrementShift; // r12
  __int64 v5; // r13
  __int64 v6; // r14
  int v7; // edi
  unsigned __int64 BaselineSystemTimeQpc; // r15
  ULONGLONG TickLock; // rbx
  LARGE_INTEGER v10; // rax
  int v11; // r14d
  __int64 v13; // rax
  unsigned __int128 v14; // rax
  __int64 v15; // rdx
  LARGE_INTEGER PerformanceCounter; // [rsp+28h] [rbp-70h] BYREF
  __int64 v17; // [rsp+30h] [rbp-68h]
  volatile unsigned __int64 QpcBias; // [rsp+38h] [rbp-60h]
  unsigned __int64 QpcSystemTimeIncrement; // [rsp+40h] [rbp-58h]
  char v21; // [rsp+A8h] [rbp+10h]
  int v23; // [rsp+B8h] [rbp+20h]

  v21 = a2;
  PerformanceCounter.QuadPart = 0LL;
  if ( a2 )
  {
    v3 = a2 & 4;
    QpcSystemTimeIncrementShift = 0;
    v5 = 0LL;
    v6 = RtlpHypervisorSharedUserVa;
    v7 = a2 & 2;
    BaselineSystemTimeQpc = 0LL;
    v17 = 0LL;
    QpcBias = 0LL;
    QpcSystemTimeIncrement = 0LL;
    v23 = v3;
    while ( 1 )
    {
      TickLock = RtlBeginReadTickLock(&SharedUserData.TimeUpdateLock);
      if ( v3 )
      {
        BaselineSystemTimeQpc = SharedUserData.BaselineSystemTimeQpc;
        QpcSystemTimeIncrementShift = SharedUserData.QpcSystemTimeIncrementShift;
        v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        QpcSystemTimeIncrement = SharedUserData.QpcSystemTimeIncrement;
      }
      if ( v7 && v6 )
      {
        do
        {
          v13 = *(_QWORD *)(v6 + 24);
          QpcBias = SharedUserData.QpcBias;
          v17 = v13;
          RtlQueryPerformanceCounter(&PerformanceCounter);
        }
        while ( v17 != *(_QWORD *)(v6 + 24) );
        v3 = v23;
      }
      else
      {
        RtlQueryPerformanceCounter(&PerformanceCounter);
      }
      if ( SharedUserData.TimeUpdateLock == TickLock )
      {
        break;
      }
      _mm_pause();
    }
    v10 = PerformanceCounter;
    v11 = 0;
    if ( (v21 & 1) != 0 )
    {
      *a1 = PerformanceCounter;
      v11 = 1;
    }
    if ( v7 && v17 )
    {
      a1[1].QuadPart = v10.QuadPart + v17 - QpcBias;
      v11 |= 2u;
    }
    if ( v3 )
    {
      *((_QWORD *)&v14 + 1) = 0LL;
      if ( v10.QuadPart > BaselineSystemTimeQpc )
      {
        v15 = v10.QuadPart - BaselineSystemTimeQpc - 1;
        if ( QpcSystemTimeIncrementShift )
        {
          v15 <<= QpcSystemTimeIncrementShift;
        }
        v14 = (unsigned __int64)v15 * (unsigned __int128)QpcSystemTimeIncrement;
      }
      v11 |= 4u;
      a1[2].QuadPart = *((_QWORD *)&v14 + 1) + v5;
    }
    *a3 = v11;
    return 0LL;
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
