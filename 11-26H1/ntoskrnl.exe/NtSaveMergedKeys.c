/*
 * XREFs of NtSaveMergedKeys
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmSaveMergedKeys
 *     IoConvertFileHandleToKernelHandle
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

NTSTATUS NtSaveMergedKeys(HANDLE HighPrecedenceKeyHandle, HANDLE LowPrecedenceKeyHandle, HANDLE FileHandle)
{
  PVOID v3; // rsi
  PVOID v4; // r14
  HANDLE v5; // rdi
  int v8; // ebx
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v10; // r8
  __int64 v11; // r8
  NTSTATUS v12; // eax
  struct _KTHREAD *CurrentThread; // rax
  char v15; // r12
  int v16; // eax
  PVOID v17; // [rsp+40h] [rbp-99h] BYREF
  PVOID v18; // [rsp+48h] [rbp-91h] BYREF
  void *v19; // [rsp+50h] [rbp-89h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-81h] BYREF
  HANDLE v21; // [rsp+68h] [rbp-71h]
  __int128 v22; // [rsp+70h] [rbp-69h] BYREF
  __int128 v23; // [rsp+80h] [rbp-59h]
  __int128 v24; // [rsp+90h] [rbp-49h]
  __int64 v25; // [rsp+A0h] [rbp-39h]
  __int128 v26; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+C0h] [rbp-19h] BYREF

  v21 = HighPrecedenceKeyHandle;
  v3 = 0LL;
  v4 = 0LL;
  v27 = 0LL;
  v5 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v17 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v18 = 0LL;
  v19 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v26);
  v20[0] = v20;
  v20[1] = v20;
  if ( !CmpAcquireShutdownRundown() )
  {
    v8 = -1073741431;
    goto LABEL_19;
  }
  v8 = CmCheckNoTxContext();
  if ( v8 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v8 = -1073741727;
      goto LABEL_12;
    }
    v8 = CmObReferenceObjectByHandle(v21, 0, v10, PreviousMode, &v17, 0LL);
    if ( v8 < 0 )
    {
LABEL_11:
      v3 = v17;
      goto LABEL_12;
    }
    v8 = CmObReferenceObjectByHandle(LowPrecedenceKeyHandle, 0, v11, PreviousMode, &v18, 0LL);
    if ( v8 >= 0 )
    {
      if ( PreviousMode )
      {
        v12 = IoConvertFileHandleToKernelHandle(FileHandle, PreviousMode, 2, 0, &v19);
        v5 = v19;
        v8 = v12;
        if ( v12 < 0 )
        {
          goto LABEL_10;
        }
      }
      else
      {
        v5 = FileHandle;
      }
      CurrentThread = KeGetCurrentThread();
      v15 = 0;
      --CurrentThread->KernelApcDisable;
      v3 = v17;
      v4 = v18;
      if ( !CmpCallBackCount
        || (unsigned int)CmpIsRegistryLockAcquired()
        || (*(_QWORD *)&v22 = 0LL,
            v15 = 1,
            *(_QWORD *)&v23 = v3,
            *((_QWORD *)&v23 + 1) = v4,
            *((_QWORD *)&v22 + 1) = v5,
            v16 = CmpCallCallBacksEx(49, (__int64 *)&v22, 0LL, 1, 50, 0LL, (__int64)v20),
            v8 = v16,
            v16 >= 0) )
      {
        CmpAttachToRegistryProcess(&ApcState);
        v8 = CmSaveMergedKeys((__int64)v3, (__int64)v4, (__int64)v5, PreviousMode);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        if ( v15 )
        {
          v8 = CmPostCallbackNotificationEx(50, 0LL, v8, (__int64)&v22, 0LL, v20);
        }
      }
      else if ( v16 == -1073740541 )
      {
        v8 = 0;
      }
      KeLeaveCriticalRegion();
      goto LABEL_12;
    }
LABEL_10:
    v4 = v18;
    goto LABEL_11;
  }
LABEL_12:
  CmpReleaseShutdownRundown();
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( v5 && v5 != FileHandle )
  {
    ZwClose(v5);
  }
LABEL_19:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v26);
  return v8;
}
