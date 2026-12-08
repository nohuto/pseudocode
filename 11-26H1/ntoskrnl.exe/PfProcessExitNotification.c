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

void __fastcall PfProcessExitNotification(__int64 a1)
{
  _RTL_BALANCED_NODE *v2; // rax
  _RTL_BALANCED_NODE *v3; // rbx

  PfpLogApplicationEvent(a1, 0LL);
  PfLockExclusiveAcquire((struct _KTHREAD *)&unk_140E67728);
  v2 = (_RTL_BALANCED_NODE *)PfSnAltProfileFindByProcess(a1);
  v3 = v2;
  if ( v2 )
  {
    RtlRbRemoveNode(&unk_140E67708, v2);
    RtlRbRemoveNode(&unk_140E67718, v3 + 1);
  }
  PfLockExclusiveRelease((volatile signed __int64 *)&unk_140E67728);
  if ( v3 )
  {
    PfSnAltProfileCleanup((__int64)v3);
    ExFreePoolWithTag(v3, 'fPcC');
  }
  if ( PfSnNumActiveTraces )
  {
    PfSnEndProcessTrace(a1, 2, 0LL);
  }
}
