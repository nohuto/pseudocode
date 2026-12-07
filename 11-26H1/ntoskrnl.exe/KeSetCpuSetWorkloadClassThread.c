/*
 * XREFs of KeSetCpuSetWorkloadClassThread
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KiAcquireThreadLockRaiseToDpc
 *     KiProcessDeferredReadyList
 *     KiUpdateThreadCpuSets
 */

void __fastcall KeSetCpuSetWorkloadClassThread(__int64 a1, char a2)
{
  _QWORD *v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v4 = 0LL;
  KiAcquireThreadLockRaiseToDpc(a1, &v5);
  *(_BYTE *)(a1 + 959) = a2;
  KiUpdateThreadCpuSets(a1, (__int64 *)&v4);
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v4, v5);
}
