/*
 * XREFs of KeRecomputeCpuSetAffinityProcess
 * Callers:
 *     NtSetInformationProcess
 *     PspAssignCpuPartitionsToProcess
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiAcquireProcessLockExclusive
 *     KiProcessDeferredReadyList
 *     KiUpdateThreadCpuSetAffinitiesProcess
 */

void __fastcall KeRecomputeCpuSetAffinityProcess(__int64 a1)
{
  unsigned __int8 v2; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v3; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 0LL;
  KiAcquireProcessLockExclusive((struct _KPROCESS *)a1, &v2);
  KiUpdateThreadCpuSetAffinitiesProcess(a1, (__int64 *)&v3);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v3, v2);
}
