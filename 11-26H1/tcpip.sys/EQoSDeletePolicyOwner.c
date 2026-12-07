/*
 * XREFs of EQoSDeletePolicyOwner
 * Callers:
 *     EQoSDereferencePolicyOwner
 * Callees:
 *     RtlAcquireWriteLock
 */

void __fastcall EQoSDeletePolicyOwner(_QWORD *P)
{
  _QWORD *v2; // rax
  PVOID *v3; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLock((__int64)&EQoSPolicyOwnerCacheListLock, &LockHandle);
  if ( !*((_DWORD *)P + 4) )
  {
    v2 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P || (v3 = (PVOID *)P[1], *v3 != P) )
    {
      __fastfail(3u);
    }
    *v3 = v2;
    v2[1] = v3;
    ExFreePoolWithTag(P, 'wOQE');
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
