/*
 * XREFs of NtFlushKey
 * Callers:
 *     ExpWatchProductTypeWork
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpDoFlushAll
 *     CmpFlushHive
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockKcbShared
 *     CmpLockRegistryFreezeAware
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     EtwGetKernelTraceTimestamp
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 */

NTSTATUS NtFlushKey(HANDLE KeyHandle)
{
  __int64 v2; // r13
  char v3; // r15
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // r12
  KPROCESSOR_MODE PreviousMode; // si
  int v11; // eax
  __int64 *v12; // rdi
  NTSTATUS v13; // ebx
  struct _KTHREAD *CurrentThread; // rax
  char v15; // si
  __int64 v16; // rcx
  _EX_RUNDOWN_REF *v17; // rbx
  _EX_RUNDOWN_REF *v18; // r14
  int v20; // eax
  __int128 v21; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  __int128 v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  __int128 v28; // [rsp+98h] [rbp-68h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-58h]
  _OWORD v30[2]; // [rsp+B0h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v32[2]; // [rsp+100h] [rbp+0h] BYREF

  v23 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v2 = 0LL;
  v3 = 0;
  v21 = 0LL;
  memset(v30, 0, sizeof(v30));
  memset(&ApcState, 0, sizeof(ApcState));
  memset(v32, 0, sizeof(v32));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v32, 0x20000u);
    v3 = 1;
  }
  Object = 0LL;
  *((_QWORD *)&v21 + 1) = &v21;
  *(_QWORD *)&v21 = &v21;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v28);
  v9 = CmpAcquireShutdownRundown(v5, v4, v6);
  if ( !v9 )
  {
    v13 = STATUS_TOO_LATE;
    goto LABEL_22;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v11 = CmObReferenceObjectByHandle(KeyHandle, 0, v8, PreviousMode, &Object, &v23);
  v12 = (__int64 *)Object;
  v13 = v11;
  if ( v11 >= 0 )
  {
    if ( CmpTraceRoutine && Object )
    {
      v2 = *((_QWORD *)Object + 1);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( (*(_DWORD *)(*(_QWORD *)(v12[1] + 32) + 160LL) & 2) != 0 && PreviousMode && (~HIDWORD(v23) & 0x20006) != 0 )
    {
      v13 = STATUS_ACCESS_DENIED;
LABEL_19:
      KeLeaveCriticalRegion();
      goto LABEL_20;
    }
    v15 = 0;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v30[0] = v12;
      v20 = CmpCallCallBacksEx(30, (__int64 *)v30, 0LL, 1, 31, (__int64)v12, (__int64)&v21);
      v13 = v20;
      if ( v20 < 0 )
      {
        if ( v20 == -1073740541 )
        {
          v13 = 0;
        }
        goto LABEL_19;
      }
      v15 = 1;
    }
    CmpLockRegistryFreezeAware(0);
    CmpLockKcbShared(v12[1]);
    v13 = CmpPerformKeyBodyDeletionCheck((__int64)v12, 0LL);
    if ( v13 >= 0 )
    {
      v16 = v12[1];
      v17 = *(_EX_RUNDOWN_REF **)(v16 + 32);
      if ( v17 == (_EX_RUNDOWN_REF *)CmpMasterHive )
      {
        CmpUnlockKcb((char *)v16);
        CmpUnlockRegistry();
        CmpAttachToRegistryProcess(&ApcState);
        CmpDoFlushAll(0);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        v13 = 0;
LABEL_14:
        if ( v15 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v21 != &v21 )
        {
          v27 = 0LL;
          v24[2] = (__int64)v30;
          v24[0] = (__int64)v12;
          v26 = 0LL;
          v24[1] = (unsigned int)v13;
          v25 = (unsigned int)v13;
          CmpCallCallBacksEx(31, v24, 0LL, 0, 31, (__int64)v12, (__int64)&v21);
          v13 = v25;
        }
        goto LABEL_19;
      }
      v18 = v17 + 205;
      if ( ExAcquireRundownProtection_0(v17 + 205) )
      {
        CmpUnlockKcb((char *)v12[1]);
        CmpUnlockRegistry();
        CmpAttachToRegistryProcess(&ApcState);
        v13 = CmpFlushHive((ULONG_PTR)v17, 0);
        if ( v13 < 0 )
        {
          v13 = STATUS_REGISTRY_IO_FAILED;
        }
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        ExReleaseRundownProtection_0(v18);
        goto LABEL_14;
      }
      v13 = STATUS_HIVE_UNLOADED;
    }
    CmpUnlockKcb((char *)v12[1]);
    CmpUnlockRegistry();
    goto LABEL_14;
  }
LABEL_20:
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
LABEL_22:
  if ( v3 && CmpTraceRoutine )
  {
    LOBYTE(v7) = 21;
    guard_dispatch_icall_no_overrides(v7, v32, (unsigned int)v13, 0LL, v2, 0LL);
  }
  if ( v9 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v28);
  return v13;
}
