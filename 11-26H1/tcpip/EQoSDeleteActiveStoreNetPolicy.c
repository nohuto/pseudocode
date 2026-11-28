/*
 * XREFs of EQoSDeleteActiveStoreNetPolicy @ 0x14017FF3C
 * Callers:
 *     UQoSDeleteAllPolicies @ 0x140182B10 (UQoSDeleteAllPolicies.c)
 *     UQoSDeletePolicy @ 0x140182B80 (UQoSDeletePolicy.c)
 *     UQoSDeletePolicyByNameInternal @ 0x140182C1C (UQoSDeletePolicyByNameInternal.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x14015231C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpIncrementPolicyEpoch @ 0x140152A1C (EQoSpIncrementPolicyEpoch.c)
 *     EQoSEqualUnicodeString @ 0x14017F520 (EQoSEqualUnicodeString.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x140180D9C (EQoSpCleanupPolicyTableIfEmpty.c)
 */

__int64 __fastcall EQoSDeleteActiveStoreNetPolicy(const void *a1, int a2, __int64 a3)
{
  char v4; // r12
  unsigned int v5; // r15d
  PVOID *v6; // rbx
  const void **v7; // rdi
  char v8; // r14
  const void *v9; // rdx
  const void **v10; // rax
  const void **v11; // rsi
  const void **v12; // rcx
  bool v13; // zf
  PVOID *v15; // [rsp+20h] [rbp-68h]
  PVOID *v16; // [rsp+28h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v20 = 0LL;
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = -1073741275;
  RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
  v6 = (PVOID *)EQoSPolicyTableList;
  v15 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_20;
  do
  {
    v7 = (const void **)v6[5];
    v8 = 0;
    v16 = (PVOID *)*v6;
LABEL_3:
    v9 = a1;
    while ( v7 != (const void **)(v6 + 5) )
    {
      v10 = v7;
      v11 = v7;
      v12 = v7;
      v7 = (const void **)*v7;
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
              goto LABEL_3;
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
              break;
          }
        }
      }
    }
    if ( v8 )
    {
      EQoSpCleanupPolicyTableIfEmpty(v15);
      if ( a2 != 2 )
        break;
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
