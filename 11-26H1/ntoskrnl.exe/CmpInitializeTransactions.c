/*
 * XREFs of CmpInitializeTransactions
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 */

__int64 *CmpInitializeTransactions()
{
  unsigned __int64 v0; // rax
  unsigned int v1; // ecx
  __int64 v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rax
  const char *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  bool v8; // zf
  __int64 *result; // rax
  _BYTE v10[2]; // [rsp+20h] [rbp-18h] BYREF
  _QWORD *v11; // [rsp+22h] [rbp-16h]

  CmpRmListLock.Count = 1;
  CmpRmListLock.Owner = 0LL;
  qword_140EFA2C8 = (__int64)&CmpRmListHead;
  CmpRmListHead = (__int64)&CmpRmListHead;
  CmpRmListLock.Event.Header.WaitListHead.Blink = &CmpRmListLock.Event.Header.WaitListHead;
  CmpRmListLock.Event.Header.WaitListHead.Flink = &CmpRmListLock.Event.Header.WaitListHead;
  CmpTransactionListLock.Event.Header.WaitListHead.Blink = &CmpTransactionListLock.Event.Header.WaitListHead;
  CmpTransactionListLock.Event.Header.WaitListHead.Flink = &CmpTransactionListLock.Event.Header.WaitListHead;
  CmpLazyCommitWorkItem.WorkerRoutine = (void (__fastcall *)(void *))CmpLazyCommitWorker;
  qword_140EFA338 = (__int64)&CmpLazyCommitListHead;
  CmpLazyCommitListHead = (__int64)&CmpLazyCommitListHead;
  CmpRmListLock.Contention = 0;
  LOWORD(CmpRmListLock.Event.Header.Lock) = 1;
  CmpRmListLock.Event.Header.Size = 6;
  CmpRmListLock.Event.Header.SignalState = 0;
  CmpTransactionListLock.Count = 1;
  CmpTransactionListLock.Owner = 0LL;
  CmpTransactionListLock.Contention = 0;
  LOWORD(CmpTransactionListLock.Event.Header.Lock) = 1;
  CmpTransactionListLock.Event.Header.Size = 6;
  CmpTransactionListLock.Event.Header.SignalState = 0;
  CmpTransactionInitializingEvent = 0LL;
  CmpLazyCommitWorkItem.Parameter = 0LL;
  CmpLazyCommitWorkItem.List.Flink = 0LL;
  _mm_lfence();
  if ( (void *)qword_140E629B0 == CmpRmListLock.Owner )
  {
    v0 = __rdtsc();
    v1 = 41929663 * ((((unsigned __int64)HIDWORD(v0) << 32) | (unsigned int)v0) >> 4);
    v2 = v1 ^ 0xFA5LL;
    qword_140E629B0 = v2;
    if ( v1 == 4005 )
    {
      v2 = 1LL;
      qword_140E629B0 = 1LL;
    }
    v3 = (41929663 * (unsigned int)(__rdtsc() >> 4)) ^ 0x537LL;
    qword_140E629B8 = v3;
    __sidt(v10);
    v4 = v11;
    v5 = (const char *)v11;
    if ( v11 < v11 + 106 )
    {
      do
      {
        _mm_prefetch(v5, 0);
        v5 += 64;
      }
      while ( v5 < (const char *)v11 + 848 );
    }
    LODWORD(v6) = 106;
    do
    {
      v7 = (unsigned int)v3;
      v2 = __ROR8__(v2 - *v4++, v3);
      v8 = (_DWORD)v6 == 1;
      v6 = (unsigned int)(v6 - 1);
    }
    while ( !v8 );
    LOBYTE(v7) = 1;
    qword_140E629C8 = v2;
    qword_140E629C0 = KiQueryUnbiasedInterruptTime(v7, v3, v2, v6)
                    + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                    + 288000000000LL;
  }
  CmpLazyCommitTimer = 8LL;
  qword_140EFA3B8 = (__int64)CmpLazyCommitDpcRoutine;
  qword_140EFA370 = (__int64)&qword_140EFA368;
  qword_140EFA368 = (__int64)&qword_140EFA368;
  qword_140EFA1D8 = (__int64)&CmpDelayFreeRMListHead;
  CmpDelayFreeRMListHead = &CmpDelayFreeRMListHead;
  CmpDelayFreeRMLock.Event.Header.WaitListHead.Blink = &CmpDelayFreeRMLock.Event.Header.WaitListHead;
  CmpDelayFreeRMLock.Event.Header.WaitListHead.Flink = &CmpDelayFreeRMLock.Event.Header.WaitListHead;
  CmpDelayFreeRMWorkItem.WorkerRoutine = (void (__fastcall *)(void *))CmpDelayFreeRMWorker;
  qword_140EFA278 = (__int64)CmpDelayFreeRMDpcRoutine;
  qword_140EFA2F0 = (__int64)&qword_140EFA2E8;
  qword_140EFA2E8 = (__int64)&qword_140EFA2E8;
  result = &CmpLightTransactionList;
  CmpDelayFreeRMTimer = 8LL;
  qword_140EFA3E8 = (__int64)&CmpLightTransactionList;
  CmpLightTransactionList = (__int64)&CmpLightTransactionList;
  CmpLazyCommitDpc = 275;
  qword_140EFA3C0 = 0LL;
  qword_140EFA3D8 = 0LL;
  qword_140EFA3B0 = 0LL;
  qword_140EFA378 = 0LL;
  dword_140EFA39C = 0;
  word_140EFA398 = 0;
  byte_140EFA39B = 0;
  CmpDelayFreeRMLock.Count = 1;
  CmpDelayFreeRMLock.Owner = 0LL;
  CmpDelayFreeRMLock.Contention = 0;
  LOWORD(CmpDelayFreeRMLock.Event.Header.Lock) = 1;
  CmpDelayFreeRMLock.Event.Header.Size = 6;
  CmpDelayFreeRMLock.Event.Header.SignalState = 0;
  CmpDelayFreeRMWorkItem.Parameter = 0LL;
  CmpDelayFreeRMWorkItem.List.Flink = 0LL;
  CmpDelayFreeRMDpc = 275;
  qword_140EFA280 = 0LL;
  qword_140EFA298 = 0LL;
  qword_140EFA270 = 0LL;
  qword_140EFA2F8 = 0LL;
  dword_140EFA31C = 0;
  word_140EFA318 = 0;
  byte_140EFA31B = 0;
  return result;
}
