/*
 * XREFs of ChangeIdleState @ 0x140006948
 * Callers:
 *     CheckParentIdleWorker @ 0x140005AB0 (CheckParentIdleWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x140006100 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1400063F0 (ParentIdleNotificationCallback.c)
 *     IdleFinishCompletionWorker @ 0x1400070E0 (IdleFinishCompletionWorker.c)
 *     CancelFdoIdleIrp @ 0x140007F40 (CancelFdoIdleIrp.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1400082D0 (WPP_RECORDER_SF_qLL.c)
 */

void __fastcall ChangeIdleState(__int64 a1, int a2, char a3)
{
  KIRQL v3; // si
  KSPIN_LOCK *v4; // rbp
  int v6; // edi

  v3 = 0;
  v4 = (KSPIN_LOCK *)(a1 + 696);
  v6 = a2;
  if ( a3 )
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      a2,
      7,
      55,
      (__int64)&WPP_dd1e712d547938a03f2007c63d036cf9_Traceguids,
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 688),
      v6);
  }
  if ( *(_DWORD *)(a1 + 688) == 4 )
  {
    if ( v6 == 5 )
      KeResetEvent((PRKEVENT)(a1 + 872));
  }
  else if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = v6;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = v6;
  if ( a3 )
    KeReleaseSpinLock(v4, v3);
}
