/*
 * XREFs of NtCompressKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsWriteQueueActive
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmpWaitOnHiveWriteQueue
 *     HvLockHiveFlusherExclusive
 *     HvMarkBaseBlockDirty
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCompressKey(HANDLE KeyHandle)
{
  NTSTATUS v2; // ebx
  KPROCESSOR_MODE PreviousMode; // bl
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rdi
  __int64 v10; // r8
  _QWORD *v11; // rbx
  struct _KTHREAD *v12; // rsi
  __int64 v13; // rcx
  unsigned int v14; // eax
  int v15; // r14d
  PVOID Object; // [rsp+30h] [rbp-19h] BYREF
  __int128 v18; // [rsp+38h] [rbp-11h] BYREF
  __int64 v19; // [rsp+48h] [rbp-1h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+7h] BYREF

  v19 = 0LL;
  Object = 0LL;
  v18 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v18);
  v2 = CmCheckNoTxContext();
  if ( v2 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v5 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v4, PreviousMode, &Object, 0LL);
      v9 = Object;
      v2 = v5;
      if ( v5 >= 0 )
      {
        if ( (unsigned __int8)CmpAcquireShutdownRundown(v7, v6, v8) )
        {
          while ( 1 )
          {
            CmpLockRegistryExclusive();
            v2 = CmpPerformKeyBodyDeletionCheck((__int64)v9, 0LL);
            if ( v2 < 0 )
            {
              break;
            }
            v10 = v9[1];
            v11 = *(_QWORD **)(v10 + 32);
            if ( *(_DWORD *)(v10 + 40) != *(_DWORD *)(v11[8] + 36LL) )
            {
              v2 = STATUS_INVALID_PARAMETER;
              break;
            }
            v12 = (struct _KTHREAD *)(v11 + 527);
            if ( !CmpIsWriteQueueActive(v11 + 527) )
            {
              v12 = (struct _KTHREAD *)(v11 + 525);
              if ( !CmpIsWriteQueueActive(v11 + 525) )
              {
                CmpAttachToRegistryProcess(&ApcState);
                v13 = *(_QWORD *)(v9[1] + 32LL);
                if ( v13 == CmpMasterHive || !*(_QWORD *)(v13 + 1544) || (*(_DWORD *)(v13 + 160) & 0x8003) != 0 )
                {
                  v2 = STATUS_INVALID_PARAMETER;
                }
                else
                {
                  v14 = 0;
                  v15 = (unsigned __int8)KeyHandle & 3;
                  if ( v15 != 3 )
                  {
                    v14 = v15;
                  }
                  *(_QWORD *)(*(_QWORD *)(v13 + 64) + 168LL) = v14;
                  HvMarkBaseBlockDirty(v13);
                  v2 = 0;
                }
                CmpDetachFromRegistryProcess((__int64)&ApcState);
                break;
              }
            }
            HvLockHiveFlusherExclusive((__int64)v11);
            CmpWaitOnHiveWriteQueue((__int64)v11, v12);
          }
          CmpUnlockRegistry();
          CmpReleaseShutdownRundown();
        }
        else
        {
          v2 = STATUS_TOO_LATE;
        }
      }
      if ( v9 )
      {
        ObfDereferenceObject(v9);
      }
    }
    else
    {
      v2 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v18);
  return v2;
}
