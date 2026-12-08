/*
 * XREFs of NtSaveKeyEx
 * Callers:
 *     NtSaveKey
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmDumpKeyToFile
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     CmSaveKey
 *     IoConvertFileHandleToKernelHandle
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

NTSTATUS NtSaveKeyEx(HANDLE KeyHandle, HANDLE FileHandle, ULONG Format)
{
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v7; // ebx
  __int64 v8; // r8
  HANDLE v9; // rdi
  int v10; // eax
  PVOID v11; // rsi
  struct _KTHREAD *CurrentThread; // rax
  int v13; // r8d
  NTSTATUS v14; // eax
  NTSTATUS v15; // eax
  int v17; // eax
  void *v18; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h]
  __int128 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  __int128 v25; // [rsp+98h] [rbp-68h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int128 v27; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v28; // [rsp+C0h] [rbp-40h]
  __int128 v29; // [rsp+D0h] [rbp-30h]
  _KAPC_STATE ApcState; // [rsp+E0h] [rbp-20h] BYREF

  v26 = 0LL;
  Object = 0LL;
  v18 = 0LL;
  v19[1] = v19;
  v19[0] = v19;
  v25 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v25);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !CmpAcquireShutdownRundown() )
  {
    v7 = STATUS_TOO_LATE;
    goto LABEL_24;
  }
  v7 = CmCheckNoTxContext();
  if ( v7 >= 0 )
  {
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      if ( ((Format - 1) & 0xFFFFFFFC) == 0 && Format != 3 )
      {
        if ( PreviousMode )
        {
          v15 = IoConvertFileHandleToKernelHandle(FileHandle, PreviousMode, 2, 0, &v18);
          v9 = v18;
          v7 = v15;
          if ( v15 < 0 )
          {
LABEL_22:
            if ( v9 && v9 != FileHandle )
            {
              ZwClose(v9);
            }
            goto LABEL_23;
          }
        }
        else
        {
          v9 = FileHandle;
        }
        v10 = CmObReferenceObjectByHandle(KeyHandle, 0, v8, PreviousMode, &Object, 0LL);
        v11 = Object;
        v7 = v10;
        if ( v10 >= 0 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          if ( !CmpCallBackCount
            || (unsigned int)CmpIsRegistryLockAcquired()
            || (*(_QWORD *)&v27 = v11,
                *((_QWORD *)&v27 + 1) = v9,
                LODWORD(v28) = Format,
                v17 = CmpCallCallBacksEx(43, (__int64 *)&v27, 0LL, 1, 44, 0LL, (__int64)v19),
                v7 = v17,
                v17 >= 0) )
          {
            CmpAttachToRegistryProcess(&ApcState);
            if ( Format == 4 )
            {
              v14 = CmDumpKeyToFile((__int64)v11, PreviousMode, v9);
            }
            else
            {
              v13 = 5;
              if ( Format != 2 )
              {
                v13 = 3;
              }
              v14 = CmSaveKey((__int64)v11, (__int64)v9, v13, PreviousMode);
            }
            v7 = v14;
            CmpDetachFromRegistryProcess((__int64)&ApcState);
            if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (_QWORD *)v19[0] != v19 )
            {
              v24 = 0LL;
              v21[2] = (__int64)&v27;
              v21[0] = (__int64)v11;
              v23 = 0LL;
              v21[1] = (unsigned int)v7;
              v22 = (unsigned int)v7;
              CmpCallCallBacksEx(44, v21, 0LL, 0, 44, (__int64)v11, (__int64)v19);
              v7 = v22;
            }
          }
          else if ( v17 == -1073740541 )
          {
            v7 = 0;
          }
          KeLeaveCriticalRegion();
        }
        if ( v11 )
        {
          ObfDereferenceObject(v11);
        }
        goto LABEL_22;
      }
      v7 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v7 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
LABEL_23:
  CmpReleaseShutdownRundown();
LABEL_24:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v25);
  return v7;
}
