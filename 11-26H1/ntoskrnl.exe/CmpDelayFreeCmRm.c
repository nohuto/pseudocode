/*
 * XREFs of CmpDelayFreeCmRm
 * Callers:
 *     CmpRunDownCmRM
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KiSetTimerEx
 */

void __fastcall CmpDelayFreeCmRm(_QWORD *a1)
{
  _QWORD *v2; // rax
  bool v3; // zf

  ExAcquireFastMutex(&CmpDelayFreeRMLock);
  v2 = (_QWORD *)qword_140EFA1D8;
  if ( *(PVOID **)qword_140EFA1D8 != &CmpDelayFreeRMListHead )
  {
    __fastfail(3u);
  }
  v3 = CmpDelayFreeRMWorkItemActive == 0;
  *a1 = &CmpDelayFreeRMListHead;
  a1[1] = v2;
  *v2 = a1;
  qword_140EFA1D8 = (__int64)a1;
  if ( v3 )
  {
    CmpDelayFreeRMWorkItemActive = 1;
    KiSetTimerEx((unsigned __int64)&CmpDelayFreeRMTimer, -300000000LL, 0, 0, (__int64)&CmpDelayFreeRMDpc);
  }
  KeReleaseGuardedMutex(&CmpDelayFreeRMLock);
}
