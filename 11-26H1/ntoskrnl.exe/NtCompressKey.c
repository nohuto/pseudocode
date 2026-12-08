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
  _QWORD *v6; // rdi
  __int64 v7; // r8
  _QWORD *v8; // rbx
  struct _KTHREAD *v9; // rsi
  __int64 v10; // rcx
  unsigned int v11; // eax
  int v12; // r14d
  PVOID Object; // [rsp+30h] [rbp-19h] BYREF
  __int128 v15; // [rsp+38h] [rbp-11h] BYREF
  __int64 v16; // [rsp+48h] [rbp-1h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+7h] BYREF

  v16 = 0LL;
  Object = 0LL;
  v15 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v15);
  v2 = CmCheckNoTxContext();
  if ( v2 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v5 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v4, PreviousMode, &Object, 0LL);
      v6 = Object;
      v2 = v5;
      if ( v5 >= 0 )
      {
        if ( CmpAcquireShutdownRundown() )
        {
          while ( 1 )
          {
            CmpLockRegistryExclusive();
            v2 = CmpPerformKeyBodyDeletionCheck((__int64)v6, 0LL);
            if ( v2 < 0 )
            {
              break;
            }
            v7 = v6[1];
            v8 = *(_QWORD **)(v7 + 32);
            if ( *(_DWORD *)(v7 + 40) != *(_DWORD *)(v8[8] + 36LL) )
            {
              v2 = STATUS_INVALID_PARAMETER;
              break;
            }
            v9 = (struct _KTHREAD *)(v8 + 527);
            if ( !CmpIsWriteQueueActive(v8 + 527) )
            {
              v9 = (struct _KTHREAD *)(v8 + 525);
              if ( !CmpIsWriteQueueActive(v8 + 525) )
              {
                CmpAttachToRegistryProcess(&ApcState);
                v10 = *(_QWORD *)(v6[1] + 32LL);
                if ( v10 == CmpMasterHive || !*(_QWORD *)(v10 + 1544) || (*(_DWORD *)(v10 + 160) & 0x8003) != 0 )
                {
                  v2 = STATUS_INVALID_PARAMETER;
                }
                else
                {
                  v11 = 0;
                  v12 = (unsigned __int8)KeyHandle & 3;
                  if ( v12 != 3 )
                  {
                    v11 = v12;
                  }
                  *(_QWORD *)(*(_QWORD *)(v10 + 64) + 168LL) = v11;
                  HvMarkBaseBlockDirty(v10);
                  v2 = 0;
                }
                CmpDetachFromRegistryProcess((__int64)&ApcState);
                break;
              }
            }
            HvLockHiveFlusherExclusive((__int64)v8);
            CmpWaitOnHiveWriteQueue((__int64)v8, v9);
          }
          CmpUnlockRegistry();
          CmpReleaseShutdownRundown();
        }
        else
        {
          v2 = STATUS_TOO_LATE;
        }
      }
      if ( v6 )
      {
        ObfDereferenceObject(v6);
      }
    }
    else
    {
      v2 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v15);
  return v2;
}
