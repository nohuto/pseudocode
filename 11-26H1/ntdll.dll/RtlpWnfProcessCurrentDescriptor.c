/*
 * XREFs of RtlpWnfProcessCurrentDescriptor
 * Callers:
 *     RtlpWnfNotificationThread
 *     RtlpWnfRetryTimerCallback
 * Callees:
 *     memcmp
 *     NtGetCompleteWnfStateSubscription
 *     RtlAcquireSRWLockExclusive
 *     RtlAcquireSRWLockShared
 *     RtlFreeHeap_0
 *     RtlpDereferenceWnfNameSubscription
 *     RtlpWnfCalculateRetryTime
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpWnfProcessCurrentDescriptor(_WNF_STATE_NAME *OldSubscriptionId, int a2, _DWORD *a3, _DWORD *a4)
{
  _RTL_SRWLOCK *v6; // rcx
  _RTL_SRWLOCK *v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v11; // esi
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  ULONG64 *v15; // rdi
  __int64 **v16; // r14
  __int64 *i; // rax
  ULONG64 *v18; // rax
  int v19; // ecx
  void *v20; // r8

  *a3 = 1;
  v6 = (_RTL_SRWLOCK *)(qword_1801C4200 + 8);
  *a4 = 0;
  RtlAcquireSRWLockShared(v6);
  v8 = (_RTL_SRWLOCK *)qword_1801C4200;
  v9 = *(_QWORD *)(qword_1801C4200 + 24);
  v10 = *(_QWORD *)(qword_1801C4200 + 16);
  if ( (v9 & 1) != 0 )
  {
    if ( !v10 )
    {
      goto LABEL_36;
    }
    v10 ^= qword_1801C4200 + 16;
  }
  v11 = v9 & 1;
  if ( !v10 )
  {
    goto LABEL_36;
  }
  do
  {
    v12 = memcmp(&OldSubscriptionId[1], (const void *)(v10 - 16), 8uLL);
    if ( v12 < 0 )
    {
      v13 = *(_QWORD *)v10;
      if ( v11 && v13 )
      {
        goto LABEL_32;
      }
      goto LABEL_5;
    }
    if ( v12 <= 0 )
    {
      break;
    }
    v13 = *(_QWORD *)(v10 + 8);
    if ( v11 && v13 )
    {
LABEL_32:
      v10 ^= v13;
      continue;
    }
LABEL_5:
    v10 = v13;
  }
  while ( v10 );
  if ( !v10 || v10 == 32 || *(_QWORD *)(v10 - 24) != *OldSubscriptionId )
  {
LABEL_36:
    RtlReleaseSRWLockShared(v8 + 1);
    return;
  }
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v10 + 32));
  v14 = *(_DWORD *)(v10 + 92);
  if ( !v14 )
  {
    goto LABEL_11;
  }
  if ( v14 == 1 )
  {
    if ( !a2 )
    {
      v20 = *(void **)(v10 + 96);
      if ( v20 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v20);
      }
      *(_QWORD *)(v10 + 96) = OldSubscriptionId;
      *a3 = 0;
    }
LABEL_35:
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v10 + 32));
    v8 = (_RTL_SRWLOCK *)qword_1801C4200;
    goto LABEL_36;
  }
  if ( a2 )
  {
    goto LABEL_35;
  }
  RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(v10 + 96));
  *(_QWORD *)(v10 + 96) = 0LL;
  *(_DWORD *)(v10 + 92) = 0;
LABEL_11:
  v15 = 0LL;
  *(_DWORD *)(v10 + 92) = 1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 56)) <= 1 )
  {
    __fastfail(0xEu);
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v10 + 32));
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(qword_1801C4200 + 8));
  v16 = (__int64 **)(v10 + 40);
  while ( 1 )
  {
    if ( (unsigned int)RtlpWnfWalkUserSubscriptionList(OldSubscriptionId, (_RTL_SRWLOCK *)(v10 - 32), 0) == -1073741267 )
    {
      *a4 = 1;
    }
    if ( (unsigned int)RtlpWnfWalkUserSubscriptionList(OldSubscriptionId, (_RTL_SRWLOCK *)(v10 - 32), 1) == -1073741267 )
    {
      *a4 = 1;
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v10 + 32));
    for ( i = *v16; i != (__int64 *)v16; i = (__int64 *)*i )
    {
      *((_DWORD *)i + 37) = 0;
    }
    v18 = *(ULONG64 **)(v10 + 96);
    if ( !v18 )
    {
      break;
    }
    *(_QWORD *)(v10 + 96) = 0LL;
    OldSubscriptionId = (_WNF_STATE_NAME *)v18;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v10 + 32));
    if ( v15 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v15);
    }
    v15 = (ULONG64 *)OldSubscriptionId;
    *a4 = 0;
  }
  if ( *a4 )
  {
    *(_QWORD *)(v10 + 96) = OldSubscriptionId;
    *(_DWORD *)(v10 + 92) = 2;
    if ( OldSubscriptionId == (_WNF_STATE_NAME *)v15 )
    {
      v15 = 0LL;
    }
    RtlpWnfCalculateRetryTime(v10 - 32);
    *a3 = 0;
  }
  else
  {
    v19 = *(_DWORD *)(v10 - 8);
    *(_DWORD *)(v10 + 92) = 0;
    if ( !v19 || (signed int)(OldSubscriptionId[2].Data[0] - v19) > 0 )
    {
      *(_DWORD *)(v10 - 8) = OldSubscriptionId[2].Data[0];
    }
  }
  NtGetCompleteWnfStateSubscription(
    OldSubscriptionId + 1,
    (ULONG64 *)OldSubscriptionId,
    OldSubscriptionId[3].Data[0],
    *a4 != 0 ? 0xC000022D : 0,
    0LL,
    0);
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v10 + 32));
  RtlpDereferenceWnfNameSubscription((char *)(v10 - 32));
  if ( v15 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v15);
  }
}
