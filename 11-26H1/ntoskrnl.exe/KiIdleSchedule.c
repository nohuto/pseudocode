/*
 * XREFs of KiIdleSchedule
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCaptureTotalCyclesCurrentThread
 *     KiResumeThreadCycleAccumulation
 *     KiSearchForNewThread
 *     KiSendHeteroRescheduleIntRequest
 *     KiUpdatePriorityMatrixForRunningTransition
 */

_KTHREAD *__fastcall KiIdleSchedule(struct _KPRCB *a1)
{
  _KTHREAD *v2; // rdi
  char v3; // cl
  unsigned __int64 v4; // rdx
  unsigned __int8 *v5; // rax
  __int64 *v6; // r8
  _KTHREAD *IdleThread; // rdx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  KiAcquirePrcbLocksForIsolationUnit(a1, 1, &v9);
  a1->IdleSchedule = 0;
  if ( a1->NextThread == a1->IdleThread )
  {
    a1->NextThread = 0LL;
  }
  v2 = KiSearchForNewThread(a1, 1, &v9);
  if ( !v2 )
  {
    goto LABEL_4;
  }
  KiCaptureTotalCyclesCurrentThread(a1, (__int64)a1->IdleThread);
  a1->NextThread = 0LL;
  KiUpdatePriorityMatrixForRunningTransition(a1, v2);
  v3 = v9;
  v4 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
  v9 &= ~1uLL;
  if ( (v3 & 1) == 0 )
  {
    v6 = &v9;
    LODWORD(v4) = 1;
    do
    {
LABEL_9:
      v4 = (unsigned int)(v4 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v6[v4] + 48), 0LL);
    }
    while ( (_DWORD)v4 );
    goto LABEL_10;
  }
  v5 = *(unsigned __int8 **)(v4 + 36632);
  LODWORD(v4) = *v5;
  v6 = (__int64 *)(v5 + 8);
  if ( (_BYTE)v4 )
  {
    goto LABEL_9;
  }
LABEL_10:
  IdleThread = a1->IdleThread;
  if ( v2 != IdleThread )
  {
    return v2;
  }
  v2 = 0LL;
  LOBYTE(v6) = 1;
  KiResumeThreadCycleAccumulation((__int64)a1, (__int64)IdleThread, (__int64)v6);
LABEL_4:
  if ( KeHeteroSystem && !KeHeteroSystemVirtual )
  {
    KiSendHeteroRescheduleIntRequest(a1);
  }
  return v2;
}
