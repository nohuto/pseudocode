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
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ebx
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v12; // r8
  __int64 v13; // r8
  NTSTATUS v14; // eax
  struct _KTHREAD *CurrentThread; // rax
  char v17; // r12
  int v18; // eax
  PVOID v19; // [rsp+40h] [rbp-99h] BYREF
  PVOID v20; // [rsp+48h] [rbp-91h] BYREF
  void *v21; // [rsp+50h] [rbp-89h] BYREF
  _QWORD v22[2]; // [rsp+58h] [rbp-81h] BYREF
  HANDLE v23; // [rsp+68h] [rbp-71h]
  __int128 v24; // [rsp+70h] [rbp-69h] BYREF
  __int128 v25; // [rsp+80h] [rbp-59h]
  __int128 v26; // [rsp+90h] [rbp-49h]
  __int64 v27; // [rsp+A0h] [rbp-39h]
  __int128 v28; // [rsp+A8h] [rbp-31h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+C0h] [rbp-19h] BYREF

  v23 = HighPrecedenceKeyHandle;
  v3 = 0LL;
  v4 = 0LL;
  v29 = 0LL;
  v5 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v19 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v20 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v28);
  v22[0] = v22;
  v22[1] = v22;
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v22, v8, v9) )
  {
    v10 = -1073741431;
    goto LABEL_19;
  }
  v10 = CmCheckNoTxContext();
  if ( v10 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v10 = -1073741727;
      goto LABEL_12;
    }
    v10 = CmObReferenceObjectByHandle(v23, 0, v12, PreviousMode, &v19, 0LL);
    if ( v10 < 0 )
    {
LABEL_11:
      v3 = v19;
      goto LABEL_12;
    }
    v10 = CmObReferenceObjectByHandle(LowPrecedenceKeyHandle, 0, v13, PreviousMode, &v20, 0LL);
    if ( v10 >= 0 )
    {
      if ( PreviousMode )
      {
        v14 = IoConvertFileHandleToKernelHandle(FileHandle, PreviousMode, 2, 0, &v21);
        v5 = v21;
        v10 = v14;
        if ( v14 < 0 )
        {
          goto LABEL_10;
        }
      }
      else
      {
        v5 = FileHandle;
      }
      CurrentThread = KeGetCurrentThread();
      v17 = 0;
      --CurrentThread->KernelApcDisable;
      v3 = v19;
      v4 = v20;
      if ( !CmpCallBackCount
        || (unsigned int)CmpIsRegistryLockAcquired()
        || (*(_QWORD *)&v24 = 0LL,
            v17 = 1,
            *(_QWORD *)&v25 = v3,
            *((_QWORD *)&v25 + 1) = v4,
            *((_QWORD *)&v24 + 1) = v5,
            v18 = CmpCallCallBacksEx(49, (__int64 *)&v24, 0LL, 1, 50, 0LL, (__int64)v22),
            v10 = v18,
            v18 >= 0) )
      {
        CmpAttachToRegistryProcess(&ApcState);
        v10 = CmSaveMergedKeys((__int64)v3, (__int64)v4, (__int64)v5, PreviousMode);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        if ( v17 )
        {
          v10 = CmPostCallbackNotificationEx(50, 0LL, v10, (__int64)&v24, 0LL, v22);
        }
      }
      else if ( v18 == -1073740541 )
      {
        v10 = 0;
      }
      KeLeaveCriticalRegion();
      goto LABEL_12;
    }
LABEL_10:
    v4 = v20;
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
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v28);
  return v10;
}
