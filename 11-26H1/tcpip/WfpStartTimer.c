/*
 * XREFs of WfpStartTimer @ 0x140186B58
 * Callers:
 *     WfpAleBfeWatchDogInitalize @ 0x14017E87C (WfpAleBfeWatchDogInitalize.c)
 *     IdpCreateStateEntry @ 0x1401A1AA4 (IdpCreateStateEntry.c)
 *     IPSecStartTimerSa @ 0x14026AA90 (IPSecStartTimerSa.c)
 *     IPsecCreateFwdStateHelper @ 0x14026F274 (IPsecCreateFwdStateHelper.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x140270790 (IPsecVerifyFwdStateIdleCallback.c)
 *     IPSecRebalanceOffloadedSas @ 0x140271C80 (IPSecRebalanceOffloadedSas.c)
 *     IPsecStartOffloadHeurestics @ 0x14027245C (IPsecStartOffloadHeurestics.c)
 *     IdpVerifyIdleCallback @ 0x1402869D0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140287490 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpStopTimer @ 0x140186CC0 (WfpStopTimer.c)
 */

__int64 __fastcall WfpStartTimer(__int64 a1, unsigned int a2, _LIST_ENTRY *a3, PNDIS_RW_LOCK_EX *a4, PKTIMER Timer)
{
  __int64 v9; // rdi
  bool v10; // r15
  PKTIMER v11; // rbx
  int Blink; // eax
  char v13; // bp
  unsigned int v14; // edx
  struct _LOCK_STATE_EX v16; // [rsp+98h] [rbp+20h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  v9 = 0LL;
  v10 = 0;
  WfpAcquireFastWriteLock(a4, &v16);
  v11 = Timer;
  Blink = (int)Timer[2].Header.WaitListHead.Blink;
  if ( Blink == 1 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    v10 = Blink == 3;
  }
  WfpReleaseFastWriteLock(a4, &v16);
  if ( !v13 || (v9 = WfpStopTimer(a4, v11)) == 0 )
  {
    *(_QWORD *)&v11[2].Header.Lock = a1;
    v11[2].Header.WaitListHead.Flink = a3;
    v11[2].DueTime.QuadPart = (ULONGLONG)a4;
    v11[2].TimerListEntry.Flink = (_LIST_ENTRY *)a4;
    if ( !v10 )
    {
      KeInitializeTimer(v11);
      KeInitializeDpc((PRKDPC)&v11[1], (PKDEFERRED_ROUTINE)WfpKernelModeTimerInternalCallback, v11);
    }
    if ( a2 <= 1 )
      v14 = 1;
    else
      v14 = 95 * a2 / 0x64;
    KeSetCoalescableTimer(v11, (LARGE_INTEGER)(-10000LL * (int)(1000 * v14)), 0, 1000 * a2 / 0x14, (PKDPC)&v11[1]);
    LODWORD(v11[2].Header.WaitListHead.Blink) = 1;
  }
  if ( v9 )
    WfpReportError(v9, "WfpStartTimer");
  return v9;
}
