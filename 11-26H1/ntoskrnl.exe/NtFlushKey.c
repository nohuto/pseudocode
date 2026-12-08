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
  __int64 v4; // rcx
  __int64 v5; // r8
  BOOLEAN v6; // r12
  KPROCESSOR_MODE PreviousMode; // si
  int v8; // eax
  __int64 *v9; // rdi
  NTSTATUS v10; // ebx
  struct _KTHREAD *CurrentThread; // rax
  char v12; // si
  __int64 v13; // rcx
  _EX_RUNDOWN_REF *v14; // rbx
  _EX_RUNDOWN_REF *v15; // r14
  int v17; // eax
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+78h] [rbp-88h]
  __int128 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  __int128 v25; // [rsp+98h] [rbp-68h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-58h]
  _OWORD v27[2]; // [rsp+B0h] [rbp-50h] BYREF
  _KAPC_STATE ApcState; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v29[2]; // [rsp+100h] [rbp+0h] BYREF

  v20 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  v2 = 0LL;
  v3 = 0;
  v18 = 0LL;
  memset(v27, 0, sizeof(v27));
  memset(&ApcState, 0, sizeof(ApcState));
  memset(v29, 0, sizeof(v29));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v29, 0x20000u);
    v3 = 1;
  }
  Object = 0LL;
  *((_QWORD *)&v18 + 1) = &v18;
  *(_QWORD *)&v18 = &v18;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v25);
  v6 = CmpAcquireShutdownRundown();
  if ( !v6 )
  {
    v10 = STATUS_TOO_LATE;
    goto LABEL_22;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = CmObReferenceObjectByHandle(KeyHandle, 0, v5, PreviousMode, &Object, &v20);
  v9 = (__int64 *)Object;
  v10 = v8;
  if ( v8 >= 0 )
  {
    if ( CmpTraceRoutine && Object )
    {
      v2 = *((_QWORD *)Object + 1);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    if ( (*(_DWORD *)(*(_QWORD *)(v9[1] + 32) + 160LL) & 2) != 0 && PreviousMode && (~HIDWORD(v20) & 0x20006) != 0 )
    {
      v10 = STATUS_ACCESS_DENIED;
LABEL_19:
      KeLeaveCriticalRegion();
      goto LABEL_20;
    }
    v12 = 0;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v27[0] = v9;
      v17 = CmpCallCallBacksEx(30, (__int64 *)v27, 0LL, 1, 31, (__int64)v9, (__int64)&v18);
      v10 = v17;
      if ( v17 < 0 )
      {
        if ( v17 == -1073740541 )
        {
          v10 = 0;
        }
        goto LABEL_19;
      }
      v12 = 1;
    }
    CmpLockRegistryFreezeAware(0);
    CmpLockKcbShared(v9[1]);
    v10 = CmpPerformKeyBodyDeletionCheck((__int64)v9, 0LL);
    if ( v10 >= 0 )
    {
      v13 = v9[1];
      v14 = *(_EX_RUNDOWN_REF **)(v13 + 32);
      if ( v14 == (_EX_RUNDOWN_REF *)CmpMasterHive )
      {
        CmpUnlockKcb((char *)v13);
        CmpUnlockRegistry();
        CmpAttachToRegistryProcess(&ApcState);
        CmpDoFlushAll(0);
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        v10 = 0;
LABEL_14:
        if ( v12 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v18 != &v18 )
        {
          v24 = 0LL;
          v21[2] = (__int64)v27;
          v21[0] = (__int64)v9;
          v23 = 0LL;
          v21[1] = (unsigned int)v10;
          v22 = (unsigned int)v10;
          CmpCallCallBacksEx(31, v21, 0LL, 0, 31, (__int64)v9, (__int64)&v18);
          v10 = v22;
        }
        goto LABEL_19;
      }
      v15 = v14 + 205;
      if ( ExAcquireRundownProtection_0(v14 + 205) )
      {
        CmpUnlockKcb((char *)v9[1]);
        CmpUnlockRegistry();
        CmpAttachToRegistryProcess(&ApcState);
        v10 = CmpFlushHive((ULONG_PTR)v14, 0);
        if ( v10 < 0 )
        {
          v10 = STATUS_REGISTRY_IO_FAILED;
        }
        CmpDetachFromRegistryProcess((__int64)&ApcState);
        ExReleaseRundownProtection_0(v15);
        goto LABEL_14;
      }
      v10 = STATUS_HIVE_UNLOADED;
    }
    CmpUnlockKcb((char *)v9[1]);
    CmpUnlockRegistry();
    goto LABEL_14;
  }
LABEL_20:
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
LABEL_22:
  if ( v3 && CmpTraceRoutine )
  {
    LOBYTE(v4) = 21;
    guard_dispatch_icall_no_overrides(v4, v29, (unsigned int)v10, 0LL, v2, 0LL);
  }
  if ( v6 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v25);
  return v10;
}
