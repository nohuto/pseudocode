/*
 * XREFs of NdisSetSessionCompartmentId
 * Callers:
 *     ?ndisNsiSetAllSessionInformation@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callees:
 *     ?ndisCmGetThreadSessionId@@YAKPEAU_ETHREAD@@@Z
 *     ?ndisCmValidateCompartmentChange@@YAPEAXII@Z
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     memmove
 *     memset
 *     NdisGetSessionCompartmentId
 */

__int64 __fastcall NdisSetSessionCompartmentId(unsigned int a1, unsigned int a2)
{
  _DWORD *v2; // r14
  unsigned int ThreadSessionId; // ebp
  _DWORD *v5; // rdi
  __int64 v6; // r13
  int v7; // r15d
  KIRQL v8; // r12
  char *Pool2; // rbx
  unsigned int SessionCompartmentId; // eax
  PVOID v12; // r12
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v2 = 0LL;
  ThreadSessionId = a1;
  if ( a1 == -1 )
  {
    ThreadSessionId = ndisCmGetThreadSessionId(KeGetCurrentThread());
  }
  if ( a2 )
  {
    SessionCompartmentId = NdisGetSessionCompartmentId(ThreadSessionId);
    v5 = ndisCmValidateCompartmentChange(SessionCompartmentId, a2);
    if ( !v5 )
    {
      return 3221225485LL;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v6 = ThreadSessionId + 1;
  v7 = 1;
  v8 = KeAcquireSpinLockRaiseToDpc(&qword_140124928);
  NewIrql = v8;
  if ( ThreadSessionId < dword_140124878 )
  {
    Pool2 = (char *)qword_1401249B0;
  }
  else
  {
    if ( !_InterlockedCompareExchange(&dword_1401252B4, 1, 0) )
    {
      KeSetCoalescableTimer(&stru_140124930, (LARGE_INTEGER)-300000000LL, 0x7530u, 0x1D4Cu, &stru_140124970);
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 24 * v6, 'mcDN');
    if ( !Pool2 )
    {
      KeReleaseSpinLock(&qword_140124928, v8);
      if ( v5 )
      {
        ndisIfDereferenceCompartmentForUser(v5);
      }
      return 3221225626LL;
    }
    v12 = qword_1401249B0;
    if ( qword_1401249B0 )
    {
      memmove(Pool2, qword_1401249B0, 24LL * (unsigned int)dword_140124878);
      ExFreePoolWithTag(v12, 0);
    }
    memset(&Pool2[24 * dword_140124878], 0, 24LL * (ThreadSessionId + 1 - dword_140124878));
    dword_140124878 = ThreadSessionId + 1;
    v8 = NewIrql;
    qword_1401249B0 = Pool2;
  }
  if ( *(_QWORD *)&Pool2[24 * ThreadSessionId + 8] )
  {
    v2 = *(_DWORD **)&Pool2[24 * ThreadSessionId + 16];
    if ( a2 )
    {
      v7 = a2;
    }
    else
    {
      *(_QWORD *)&Pool2[24 * ThreadSessionId + 8] = 0LL;
      v5 = 0LL;
    }
    *(_QWORD *)&Pool2[24 * ThreadSessionId + 16] = v5;
    *(_DWORD *)&Pool2[24 * ThreadSessionId] = v7;
  }
  else if ( a2 )
  {
    *(_QWORD *)&Pool2[24 * ThreadSessionId + 8] = v6;
    *(_QWORD *)&Pool2[24 * ThreadSessionId + 16] = v5;
    *(_DWORD *)&Pool2[24 * ThreadSessionId] = a2;
  }
  KeReleaseSpinLock(&qword_140124928, v8);
  if ( v2 )
  {
    ndisIfDereferenceCompartmentForUser(v2);
  }
  _InterlockedAdd(&dword_1401252BC, 2u);
  return 0LL;
}
