/*
 * XREFs of EQoSDeleteActiveStoreNetPolicy
 * Callers:
 *     UQoSDeleteAllPolicies
 *     UQoSDeletePolicy
 *     UQoSDeletePolicyByNameInternal
 * Callees:
 *     EQoSEqualUnicodeString
 *     EQoSpCleanupPolicyTableIfEmpty
 *     EQoSpDeleteNetPolicyBlock
 *     EQoSpIncrementPolicyEpoch
 *     RtlAcquireWriteLock
 */

__int64 __fastcall EQoSDeleteActiveStoreNetPolicy(void *a1, int a2, __int64 a3)
{
  char v4; // r12
  unsigned int v5; // r15d
  PVOID *v6; // rbx
  PVOID *v7; // rdi
  char v8; // r14
  PVOID v9; // rdx
  PVOID *v10; // rax
  const void **v11; // rsi
  PVOID *v12; // rcx
  bool v13; // zf
  PVOID *v15; // [rsp+20h] [rbp-68h]
  PVOID *v16; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v20 = 0LL;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = -1073741275;
  RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
  v6 = (PVOID *)EQoSPolicyTableList;
  v15 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList == &EQoSPolicyTableList )
  {
    goto LABEL_20;
  }
  do
  {
    v7 = (PVOID *)v6[5];
    v8 = 0;
    v16 = (PVOID *)*v6;
LABEL_3:
    v9 = a1;
    while ( v7 != v6 + 5 )
    {
      v10 = v7;
      v11 = (const void **)v7;
      v12 = v7;
      v7 = (PVOID *)*v7;
      if ( v9 == v10[2] )
      {
        if ( a2 )
        {
          if ( a2 != 1 )
          {
            v13 = a3 == (_QWORD)v10[3];
            goto LABEL_13;
          }
          if ( v12[6] )
          {
            if ( !EQoSEqualUnicodeString(v11 + 5, a3) )
            {
              goto LABEL_3;
            }
            goto LABEL_14;
          }
        }
        else
        {
          v13 = a3 == (_QWORD)v12;
LABEL_13:
          if ( v13 )
          {
LABEL_14:
            EQoSpDeleteNetPolicyBlock(v11, &v20);
            v9 = a1;
            v5 = 0;
            v4 = 1;
            v8 = 1;
            if ( a2 != 2 )
            {
              break;
            }
          }
        }
      }
    }
    if ( v8 )
    {
      EQoSpCleanupPolicyTableIfEmpty(v15);
      if ( a2 != 2 )
      {
        break;
      }
    }
    v6 = v16;
    v15 = v16;
  }
  while ( v16 != &EQoSPolicyTableList );
  if ( v4 )
  {
    _InterlockedAdd(&EQoSpPolicyCount, HIDWORD(v20));
    _InterlockedAdd(&EQoSpPolicyWithMinBwCount, v20);
    EQoSpIncrementPolicyEpoch();
  }
LABEL_20:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
