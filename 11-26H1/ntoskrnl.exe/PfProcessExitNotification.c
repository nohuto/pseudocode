/*
 * XREFs of PfProcessExitNotification
 * Callers:
 *     PspExitProcess
 * Callees:
 *     ExFreePoolWithTag
 *     PfLockExclusiveAcquire
 *     PfLockExclusiveRelease
 *     PfpLogApplicationEvent
 *     PfSnAltProfileCleanup
 *     PfSnAltProfileFindByProcess
 *     PfSnEndProcessTrace
 *     RtlRbRemoveNode
 */

void __fastcall PfProcessExitNotification(__int64 a1, __int64 a2, __int64 a3)
{
  _RTL_BALANCED_NODE *v4; // rax
  _RTL_BALANCED_NODE *v5; // rbx

  LOBYTE(a3) = 1;
  PfpLogApplicationEvent(a1, 0LL, a3);
  PfLockExclusiveAcquire((struct _KTHREAD *)&unk_140E67728);
  v4 = (_RTL_BALANCED_NODE *)PfSnAltProfileFindByProcess(a1);
  v5 = v4;
  if ( v4 )
  {
    RtlRbRemoveNode(&unk_140E67708, v4);
    RtlRbRemoveNode(&unk_140E67718, v5 + 1);
  }
  PfLockExclusiveRelease((volatile signed __int64 *)&unk_140E67728);
  if ( v5 )
  {
    PfSnAltProfileCleanup((__int64)v5);
    ExFreePoolWithTag(v5, 'fPcC');
  }
  if ( PfSnNumActiveTraces )
  {
    PfSnEndProcessTrace(a1, 2, 0LL);
  }
}
