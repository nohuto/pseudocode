/*
 * XREFs of EQoSDeleteActiveStoreNetPolicy @ 0x1C00AEE04
 * Callers:
 *     UQoSDeletePolicy @ 0x1C00AEDB0 (UQoSDeletePolicy.c)
 *     UQoSDeleteAllPolicies @ 0x1C0151010 (UQoSDeleteAllPolicies.c)
 *     UQoSDeletePolicyByNameInternal @ 0x1C015107C (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C00AEF3C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x1C00AF3DC (EQoSpIncrementPolicyEpoch.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C00B017C (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSEqualUnicodeString @ 0x1C00B1CF0 (EQoSEqualUnicodeString.c)
 */

__int64 __fastcall EQoSDeleteActiveStoreNetPolicy(__int64 a1, int a2, __int64 *a3)
{
  char v4; // r12
  unsigned int v5; // r15d
  __int64 *v6; // rsi
  __int64 *v7; // rax
  char v8; // r13
  __int64 *v9; // r14
  __int64 *v10; // rdi
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 *v14; // [rsp+20h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v18; // [rsp+98h] [rbp+20h] BYREF
  unsigned int v19; // [rsp+9Ch] [rbp+24h]

  v18 = 0;
  v19 = 0;
  v4 = 0;
  v5 = -1073741275;
  RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
  v6 = (__int64 *)EQoSPolicyTableList;
  if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_15;
  while ( 1 )
  {
    v7 = v6;
    v8 = 0;
    v6 = (__int64 *)*v6;
    v14 = v7;
    v9 = v7 + 5;
    v10 = (__int64 *)v7[5];
    if ( v10 != v7 + 5 )
      break;
LABEL_9:
    if ( v6 == &EQoSPolicyTableList )
      goto LABEL_13;
  }
  v11 = a1;
  do
  {
    v12 = v10;
    v10 = (__int64 *)*v10;
    if ( v11 != v12[2] )
      continue;
    if ( !a2 )
    {
      if ( a3 != v12 )
        continue;
      goto LABEL_11;
    }
    if ( a2 != 1 )
    {
      if ( a3 != (__int64 *)v12[3] )
      {
LABEL_16:
        v11 = a1;
        continue;
      }
LABEL_11:
      EQoSpDeleteNetPolicyBlock(v12, &v18);
      v5 = 0;
      v4 = 1;
      v8 = 1;
      if ( a2 != 2 )
        goto LABEL_12;
      goto LABEL_16;
    }
    if ( v12[6] )
    {
      if ( !(unsigned __int8)EQoSEqualUnicodeString(v12 + 5, a3) )
        goto LABEL_16;
      goto LABEL_11;
    }
  }
  while ( v10 != v9 );
  if ( !v8 )
    goto LABEL_9;
LABEL_12:
  EQoSpCleanupPolicyTableIfEmpty(v14);
  if ( a2 == 2 )
    goto LABEL_9;
LABEL_13:
  if ( v4 )
    EQoSpIncrementPolicyEpoch(
      (unsigned int)_InterlockedExchangeAdd(&EQoSpPolicyCount, v19),
      (unsigned int)_InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v18));
LABEL_15:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
