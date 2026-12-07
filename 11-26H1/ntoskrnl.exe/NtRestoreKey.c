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
  struct _KTHREAD *CurrentThread; // rcx
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // ebx
  __int64 v13; // r8
  NTSTATUS v14; // eax
  int v15; // eax
  struct _KTHREAD *v16; // rax
  char v17; // r15
  int v18; // eax
  HANDLE Handle; // [rsp+40h] [rbp-99h] BYREF
  _QWORD *v21; // [rsp+48h] [rbp-91h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-89h] BYREF
  _BYTE Parameter[28]; // [rsp+60h] [rbp-79h] BYREF
  KPROCESSOR_MODE v24; // [rsp+7Ch] [rbp-5Dh]
  __int16 v25; // [rsp+7Dh] [rbp-5Ch]
  char v26; // [rsp+7Fh] [rbp-5Ah]
  __int128 v27; // [rsp+80h] [rbp-59h] BYREF
  __int64 v28; // [rsp+90h] [rbp-49h]
  __int128 v29; // [rsp+98h] [rbp-41h] BYREF
  __int128 v30; // [rsp+A8h] [rbp-31h]
  __int128 v31; // [rsp+B8h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+C8h] [rbp-11h] BYREF

  v28 = 0LL;
  v22[1] = v22;
  v4 = 0LL;
  memset(Parameter, 0, sizeof(Parameter));
  v5 = 0LL;
  v22[0] = v22;
  v21 = 0LL;
  Handle = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v27);
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( (unsigned __int8)CmpAcquireShutdownRundown(CurrentThread, v10, v11) )
  {
    v12 = CmCheckNoTxContext();
    if ( v12 < 0 )
    {
      goto LABEL_24;
    }
    if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
    {
      v12 = -1073741727;
LABEL_29:
      CmpReleaseShutdownRundown();
      goto LABEL_30;
    }
    if ( PreviousMode )
    {
      v14 = IoConvertFileHandleToKernelHandle(FileHandle, PreviousMode, 1, 0, &Handle);
      v5 = Handle;
      v12 = v14;
      if ( v14 < 0 )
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
    v15 = CmObReferenceObjectByHandle(KeyHandle, 0, v13, PreviousMode, (PVOID *)&v21, 0LL);
    v4 = v21;
    v12 = v15;
    if ( v15 < 0 )
    {
LABEL_24:
      if ( v4 )
      {
        ObfDereferenceObject(v4);
      }
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(v21[1] + 8LL) & 0x80u) != 0 )
    {
      v12 = -1073741790;
      goto LABEL_24;
    }
    v16 = KeGetCurrentThread();
    v17 = 0;
    --v16->KernelApcDisable;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v29 = v4;
      *((_QWORD *)&v29 + 1) = v5;
      LODWORD(v30) = Flags;
      v18 = CmpCallCallBacksEx(41, (__int64 *)&v29, 0LL, 1, 42, 0LL, (__int64)v22);
      v12 = v18;
      if ( v18 < 0 )
      {
        if ( v18 == -1073740541 )
        {
          v12 = 0;
        }
LABEL_23:
        KeLeaveCriticalRegion();
        goto LABEL_24;
      }
      v17 = 1;
    }
    CmpAttachToRegistryProcess(&ApcState);
    *(_QWORD *)Parameter = 0LL;
    v25 = 0;
    v26 = 0;
    *(_QWORD *)&Parameter[8] = v4;
    *(_QWORD *)&Parameter[16] = v5;
    *(_DWORD *)&Parameter[24] = Flags;
    v24 = PreviousMode;
    v12 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmRestoreKeyCallout, Parameter, 0x4800uLL);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( v12 >= 0 )
    {
      v12 = *(_DWORD *)Parameter;
    }
    if ( v17 )
    {
      v12 = CmPostCallbackNotificationEx(42, (__int64)v4, v12, (__int64)&v29, 0LL, v22);
    }
    goto LABEL_23;
  }
  v12 = -1073741431;
LABEL_30:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v27);
  return v12;
}
