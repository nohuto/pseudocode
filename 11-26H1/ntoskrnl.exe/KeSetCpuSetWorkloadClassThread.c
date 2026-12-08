/*
 * XREFs of KeSetCpuSetWorkloadClassThread
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiProcessDeferredReadyList
 *     KiUpdateThreadCpuSets
 */

void __fastcall KeSetCpuSetWorkloadClassThread(struct _KTHREAD *a1, char a2)
{
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v4 = 0LL;
  KiAcquireThreadLockRaiseToDpc((__int64)a1, &v5);
  a1->CpuSetWorkloadClass = a2;
  KiUpdateThreadCpuSets((__int64)a1, (__int64 *)&v4);
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v4, v5);
}
