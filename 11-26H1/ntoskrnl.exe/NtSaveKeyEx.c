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
  struct _KTHREAD *CurrentThread; // rcx
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  NTSTATUS v10; // ebx
  __int64 v11; // r8
  HANDLE v12; // rdi
  int v13; // eax
  PVOID v14; // rsi
  struct _KTHREAD *v15; // rax
  int v16; // r8d
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  int v20; // eax
  void *v21; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int128 v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  __int128 v28; // [rsp+98h] [rbp-68h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-58h]
  __int128 v30; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v31; // [rsp+C0h] [rbp-40h]
  __int128 v32; // [rsp+D0h] [rbp-30h]
  _KAPC_STATE ApcState; // [rsp+E0h] [rbp-20h] BYREF

  v29 = 0LL;
  Object = 0LL;
  v21 = 0LL;
  v22[1] = v22;
  v22[0] = v22;
  v28 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v28);
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(CurrentThread, v8, v9) )
  {
    v10 = STATUS_TOO_LATE;
    goto LABEL_24;
  }
  v10 = CmCheckNoTxContext();
  if ( v10 >= 0 )
  {
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      if ( ((Format - 1) & 0xFFFFFFFC) == 0 && Format != 3 )
      {
        if ( PreviousMode )
        {
          v18 = IoConvertFileHandleToKernelHandle(FileHandle, PreviousMode, 2, 0, &v21);
          v12 = v21;
          v10 = v18;
          if ( v18 < 0 )
          {
LABEL_22:
            if ( v12 && v12 != FileHandle )
            {
              ZwClose(v12);
            }
            goto LABEL_23;
          }
        }
        else
        {
          v12 = FileHandle;
        }
        v13 = CmObReferenceObjectByHandle(KeyHandle, 0, v11, PreviousMode, &Object, 0LL);
        v14 = Object;
        v10 = v13;
        if ( v13 >= 0 )
        {
          v15 = KeGetCurrentThread();
          --v15->KernelApcDisable;
          if ( !CmpCallBackCount
            || (unsigned int)CmpIsRegistryLockAcquired()
            || (*(_QWORD *)&v30 = v14,
                *((_QWORD *)&v30 + 1) = v12,
                LODWORD(v31) = Format,
                v20 = CmpCallCallBacksEx(43, (__int64 *)&v30, 0LL, 1, 44, 0LL, (__int64)v22),
                v10 = v20,
                v20 >= 0) )
          {
            CmpAttachToRegistryProcess(&ApcState);
            if ( Format == 4 )
            {
              v17 = CmDumpKeyToFile((__int64)v14, PreviousMode, v12);
            }
            else
            {
              v16 = 5;
              if ( Format != 2 )
              {
                v16 = 3;
              }
              v17 = CmSaveKey((__int64)v14, (__int64)v12, v16, PreviousMode);
            }
            v10 = v17;
            CmpDetachFromRegistryProcess((__int64)&ApcState);
            if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (_QWORD *)v22[0] != v22 )
            {
              v27 = 0LL;
              v24[2] = (__int64)&v30;
              v24[0] = (__int64)v14;
              v26 = 0LL;
              v24[1] = (unsigned int)v10;
              v25 = (unsigned int)v10;
              CmpCallCallBacksEx(44, v24, 0LL, 0, 44, (__int64)v14, (__int64)v22);
              v10 = v25;
            }
          }
          else if ( v20 == -1073740541 )
          {
            v10 = 0;
          }
          KeLeaveCriticalRegion();
        }
        if ( v14 )
        {
          ObfDereferenceObject(v14);
        }
        goto LABEL_22;
      }
      v10 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v10 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
LABEL_23:
  CmpReleaseShutdownRundown();
LABEL_24:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v28);
  return v10;
}
