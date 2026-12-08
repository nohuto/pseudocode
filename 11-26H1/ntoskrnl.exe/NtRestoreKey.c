/*
 * XREFs of NtRestoreKey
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
 *     IoConvertFileHandleToKernelHandle
 *     KeExpandKernelStackAndCallout
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

NTSTATUS NtRestoreKey(HANDLE KeyHandle, HANDLE FileHandle, ULONG Flags)
{
  PVOID v4; // rsi
  HANDLE v5; // rdi
  KPROCESSOR_MODE PreviousMode; // r14
  int v9; // ebx
  __int64 v10; // r8
  NTSTATUS v11; // eax
  int v12; // eax
  struct _KTHREAD *CurrentThread; // rax
  char v14; // r15
  int v15; // eax
  HANDLE Handle; // [rsp+40h] [rbp-99h] BYREF
  _QWORD *v18; // [rsp+48h] [rbp-91h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-89h] BYREF
  _BYTE Parameter[28]; // [rsp+60h] [rbp-79h] BYREF
  KPROCESSOR_MODE v21; // [rsp+7Ch] [rbp-5Dh]
  __int16 v22; // [rsp+7Dh] [rbp-5Ch]
  char v23; // [rsp+7Fh] [rbp-5Ah]
  __int128 v24; // [rsp+80h] [rbp-59h] BYREF
  __int64 v25; // [rsp+90h] [rbp-49h]
  __int128 v26; // [rsp+98h] [rbp-41h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-31h]
  __int128 v28; // [rsp+B8h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+C8h] [rbp-11h] BYREF

  v25 = 0LL;
  v19[1] = v19;
  v4 = 0LL;
  memset(Parameter, 0, sizeof(Parameter));
  v5 = 0LL;
  v19[0] = v19;
  v18 = 0LL;
  Handle = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v24);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( CmpAcquireShutdownRundown() )
  {
    v9 = CmCheckNoTxContext();
    if ( v9 < 0 )
    {
      goto LABEL_24;
    }
    if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
    {
      v9 = -1073741727;
LABEL_29:
      CmpReleaseShutdownRundown();
      goto LABEL_30;
    }
    if ( PreviousMode )
    {
      v11 = IoConvertFileHandleToKernelHandle(FileHandle, PreviousMode, 1, 0, &Handle);
      v5 = Handle;
      v9 = v11;
      if ( v11 < 0 )
      {
LABEL_26:
        if ( v5 && v5 != FileHandle )
        {
          ZwClose(v5);
        }
        goto LABEL_29;
      }
    }
    else
    {
      v5 = FileHandle;
    }
    v12 = CmObReferenceObjectByHandle(KeyHandle, 0, v10, PreviousMode, (PVOID *)&v18, 0LL);
    v4 = v18;
    v9 = v12;
    if ( v12 < 0 )
    {
LABEL_24:
      if ( v4 )
      {
        ObfDereferenceObject(v4);
      }
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(v18[1] + 8LL) & 0x80u) != 0 )
    {
      v9 = -1073741790;
      goto LABEL_24;
    }
    CurrentThread = KeGetCurrentThread();
    v14 = 0;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v26 = v4;
      *((_QWORD *)&v26 + 1) = v5;
      LODWORD(v27) = Flags;
      v15 = CmpCallCallBacksEx(41, (__int64 *)&v26, 0LL, 1, 42, 0LL, (__int64)v19);
      v9 = v15;
      if ( v15 < 0 )
      {
        if ( v15 == -1073740541 )
        {
          v9 = 0;
        }
LABEL_23:
        KeLeaveCriticalRegion();
        goto LABEL_24;
      }
      v14 = 1;
    }
    CmpAttachToRegistryProcess(&ApcState);
    *(_QWORD *)Parameter = 0LL;
    v22 = 0;
    v23 = 0;
    *(_QWORD *)&Parameter[8] = v4;
    *(_QWORD *)&Parameter[16] = v5;
    *(_DWORD *)&Parameter[24] = Flags;
    v21 = PreviousMode;
    v9 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmRestoreKeyCallout, Parameter, 0x4800uLL);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( v9 >= 0 )
    {
      v9 = *(_DWORD *)Parameter;
    }
    if ( v14 )
    {
      v9 = CmPostCallbackNotificationEx(42, (__int64)v4, v9, (__int64)&v26, 0LL, v19);
    }
    goto LABEL_23;
  }
  v9 = -1073741431;
LABEL_30:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v24);
  return v9;
}
