/*
 * XREFs of EQoSpTrimUserPolicyList @ 0x140151958
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1401516F0 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     EQoSLookupPolicyTableEx @ 0x140115230 (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x140155920 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x140180D9C (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpCleanupUrlSection @ 0x140180DD8 (EQoSpCleanupUrlSection.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     EQoSIsUserLoggedOn @ 0x14025B660 (EQoSIsUserLoggedOn.c)
 */

void EQoSpTrimUserPolicyList()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rsi
  PVOID *i; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v4; // r14
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  void *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  __int64 NewIrql; // [rsp+80h] [rbp+38h] BYREF

  v0 = 0LL;
  LOBYTE(NewIrql) = 0;
  v1 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, (KIRQL *)&NewIrql);
  for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
  {
    if ( i[4] )
    {
      Pool2 = (_QWORD *)ExAllocatePool2(64LL, *((unsigned int *)i + 6) + 40LL, 1951617349LL);
      v4 = Pool2;
      if ( !Pool2 )
        break;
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
    v5 = v0[2];
    v6 = v0;
    v0 = (_QWORD *)*v0;
    if ( (unsigned __int8)EQoSIsUserLoggedOn(v5) )
    {
      ExFreePoolWithTag(v6, 0x74535145u);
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
      EQoSpCleanupNetPolicyBlocks(v8, qword_1402313A0, &NewIrql);
      v10 = (void *)v9[7];
      if ( v10 )
      {
        EQoSpCleanupUrlSection(v10);
        v9[7] = 0LL;
      }
      if ( !(unsigned __int8)EQoSpCleanupPolicyTableIfEmpty(v9) )
        v9[2] = MEMORY[0xFFFFF78000000014];
    }
    _InterlockedAdd(&EQoSpPolicyCount, HIDWORD(NewIrql));
    _InterlockedAdd(&EQoSpPolicyWithMinBwCount, NewIrql);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = (_QWORD *)*v1;
    ExFreePoolWithTag(v7, 0x74535145u);
  }
}
