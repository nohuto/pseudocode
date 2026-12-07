/*
 * XREFs of PfpServiceMainThreadUnboost
 * Callers:
 *     PfPowerActionNotify
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetActualBasePriorityThread
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall PfpServiceMainThreadUnboost(_DWORD *P)
{
  KIRQL v2; // si
  void *v3; // rbx
  ULONG_PTR v4; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&qword_140E674D8);
  if ( !P || (v3 = 0LL, dword_140E674E0 == P[41]) )
  {
    v3 = (void *)qword_140E674C8;
    if ( qword_140E674C8 )
    {
      v4 = qword_140E674C8;
      qword_140E674C8 = 0LL;
      KeSetActualBasePriorityThread(v4, dword_140E674D0);
    }
  }
  KeReleaseSpinLock(&qword_140E674D8, v2);
  if ( v3 )
  {
    ObDereferenceObjectDeferDeleteWithTag(v3, 'tlfD');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
