/*
 * XREFs of EQoSpTrimUserPolicyList
 * Callers:
 *     EQoSpProcessPolicyChange
 * Callees:
 *     EQoSIsUserLoggedOn
 *     EQoSLookupPolicyTableEx
 *     EQoSpCleanupNetPolicyBlocks
 *     EQoSpCleanupPolicyTableIfEmpty
 *     EQoSpCleanupUrlSection
 *     memmove
 *     RtlAcquireReadLock
 *     RtlAcquireWriteLock
 */

void EQoSpTrimUserPolicyList()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rsi
  PVOID *i; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v4; // r14
  void *v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  char *v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 NewIrql; // [rsp+80h] [rbp+38h] BYREF

  v0 = 0LL;
  LOBYTE(NewIrql) = 0;
  v1 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, (KIRQL *)&NewIrql);
  for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
  {
    if ( i[4] )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *((unsigned int *)i + 6) + 40LL, 'tSQE');
      v4 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      *Pool2 = 0LL;
      Pool2[1] = 0LL;
      Pool2[3] = 0LL;
      Pool2[4] = 0LL;
      Pool2[2] = Pool2 + 5;
      *((_DWORD *)Pool2 + 2) = *((_DWORD *)i + 6);
      memmove(Pool2 + 5, i[4], *((unsigned int *)i + 6));
      v4[3] = i[2];
      *v4 = v0;
      v0 = v4;
    }
  }
  _InterlockedDecrement(&dword_140233098);
  KeLowerIrql(NewIrql);
  while ( v0 )
  {
    v5 = (void *)v0[2];
    v6 = v0;
    v0 = (_QWORD *)*v0;
    if ( EQoSIsUserLoggedOn(v5) )
    {
      ExFreePoolWithTag(v6, 'tSQE');
    }
    else
    {
      *v6 = v1;
      v1 = v6;
    }
  }
  while ( v1 )
  {
    NewIrql = 0LL;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v7 = v1;
    RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
    v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v1[2], 0LL);
    v9 = v8;
    if ( v8 && v8[2] == v1[3] )
    {
      EQoSpCleanupNetPolicyBlocks((__int64)v8, qword_1402313A0, &NewIrql);
      v10 = (char *)v9[7];
      if ( v10 )
      {
        EQoSpCleanupUrlSection(v10, (__int64)&NewIrql);
        v9[7] = 0LL;
      }
      if ( !EQoSpCleanupPolicyTableIfEmpty(v9) )
      {
        v9[2] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    _InterlockedAdd(&EQoSpPolicyCount, HIDWORD(NewIrql));
    _InterlockedAdd(&EQoSpPolicyWithMinBwCount, NewIrql);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = (_QWORD *)*v1;
    ExFreePoolWithTag(v7, 'tSQE');
  }
}
