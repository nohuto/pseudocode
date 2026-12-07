/*
 * XREFs of KiRcuStartGracePeriod
 * Callers:
 *     CcDecrementVolumeUseCountWithDelete
 *     KeRcuFreePool
 *     KeRcuSynchronize
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiRcuFlushCompleted
 *     KiRcuForEachParticipatingCpu
 */

void __fastcall KiRcuStartGracePeriod(_QWORD *a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(&qword_140F16418);
  v3 = qword_140F16428 + 1;
  a1[2] = qword_140F16428 + 1;
  v4 = (_QWORD *)qword_140F16438;
  if ( *(__int64 **)qword_140F16438 != &qword_140F16430 )
  {
    __fastfail(3u);
  }
  a1[1] = qword_140F16438;
  *a1 = &qword_140F16430;
  *v4 = a1;
  qword_140F16438 = (__int64)a1;
  qword_140F16428 = v3;
  KeReleaseSpinLock(&qword_140F16418, v2);
  v6 = 0;
  KiRcuForEachParticipatingCpu(v5, &v6);
  if ( v6 )
  {
    KiRcuFlushCompleted(a1[3] < 8uLL);
  }
}
