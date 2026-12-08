/*
 * XREFs of NtDeleteKey
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpLockRegistry
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockRegistry
 *     EtwGetKernelTraceTimestamp
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeExpandKernelStackAndCallout
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeCaptureSubjectContext
 *     SeDeleteObjectAuditAlarmWithTransaction
 *     SeReleaseSubjectContext
 */

NTSTATUS NtDeleteKey(HANDLE KeyHandle)
{
  char v1; // r12
  __int64 v3; // rsi
  char v4; // r13
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v6; // rcx
  __int64 v7; // r8
  BOOLEAN v8; // di
  int v9; // ebx
  int v10; // eax
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 v12; // r8
  _QWORD *v13; // rdi
  char v14; // si
  struct _KTHREAD *CurrentThread; // rax
  int v16; // eax
  AutoBoost *v17; // rbx
  signed __int64 v18; // rdx
  __int64 v19; // rax
  GUID *v20; // r8
  char v22; // [rsp+40h] [rbp-C0h]
  BOOLEAN v23; // [rsp+41h] [rbp-BFh]
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 Parameter; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h] BYREF
  char *v30; // [rsp+80h] [rbp-80h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-78h] BYREF
  __int128 v32; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-48h]
  _OWORD v34[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v35; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v36[2]; // [rsp+F0h] [rbp-10h] BYREF

  v1 = 0;
  LODWORD(v28) = 0;
  Parameter = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v3 = 0LL;
  *(_QWORD *)&v35 = 0LL;
  v4 = 0;
  v25 = 0;
  v29 = 0LL;
  v30 = 0LL;
  memset(v34, 0, sizeof(v34));
  v26 = 0LL;
  memset(v36, 0, sizeof(v36));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v36, 0x20000u);
    v4 = 1;
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v32);
  Object = 0LL;
  *((_QWORD *)&v29 + 1) = &v29;
  *(_QWORD *)&v29 = &v29;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v23 = CmpAcquireShutdownRundown();
  v8 = v23;
  if ( !v23 )
  {
    v9 = -1073741431;
    goto LABEL_67;
  }
  v22 = 0;
  v10 = CmObReferenceObjectByHandle(KeyHandle, 0x10000u, v7, PreviousMode, &Object, &v35);
  v9 = v10;
  if ( v10 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( !CmDoVirtualTest(&SubjectContext, &v25) )
    {
      v9 = -1073741790;
LABEL_8:
      v13 = Object;
      goto LABEL_59;
    }
    v9 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v12, PreviousMode, &Object, &v35);
    if ( v9 < 0 )
    {
      goto LABEL_8;
    }
    v13 = Object;
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
      v9 = -1073741790;
      goto LABEL_59;
    }
    v14 = 1;
LABEL_14:
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v1 = 1;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v34[0] = v13;
      v16 = CmpCallCallBacksEx(0, (__int64 *)v34, 0LL, 1, 15, (__int64)v13, (__int64)&v29);
      if ( v16 < 0 )
      {
        v9 = 0;
        if ( v16 != -1073740541 )
        {
          v9 = v16;
        }
        goto LABEL_58;
      }
      v22 = 1;
    }
    if ( CmpTraceRoutine && v13 )
    {
      v26 = v13[1];
    }
    v17 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL, 0LL, v11);
    v18 = 17LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&ExpKeyManipLock, 0, v17, (struct _KLOCK_ENTRIES *)&ExpKeyManipLock);
      v18 = 17LL;
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, (void *)0x11);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    if ( ExpControlKey && v13[1] == *((_QWORD *)ExpControlKey + 1)
      || qword_140F039E8 && v13[1] == *((_QWORD *)qword_140F039E8 + 1) )
    {
      v9 = 0;
      if ( v18 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, v18) )
      {
        ExfReleasePushLockShared(&ExpKeyManipLock);
      }
      KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
    }
    else
    {
      if ( v18 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, v18) )
      {
        ExfReleasePushLockShared(&ExpKeyManipLock);
      }
      KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
      v6 = v13[1];
      if ( (*(_DWORD *)(v6 + 8) & 0x80u) != 0
        || (v19 = *(_QWORD *)(v6 + 72)) != 0 && (*(_DWORD *)(v19 + 8) & 0x80u) != 0 )
      {
        v9 = -1073741790;
      }
      else
      {
        if ( v14 )
        {
          v9 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 0x10000, (int *)&SubjectContext, &v25);
          if ( v9 < 0 )
          {
            goto LABEL_8;
          }
          v13 = Object;
          if ( !CmpVEEnabled || (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) == 0 )
          {
            v9 = -1073741790;
            goto LABEL_59;
          }
        }
        Parameter = 0LL;
        v28 = v13;
        v9 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmDeleteKeyCallout, &Parameter, 0x4800uLL);
        if ( v9 >= 0 )
        {
          v9 = Parameter;
          if ( (int)Parameter >= 0 && (v35 & 4) != 0 )
          {
            if ( v13[7] || v13[8] )
            {
              v35 = 0LL;
              CmpLockRegistry();
              if ( (int)CmpTransSearchAddTransFromKeyBody((__int64)v13, &v30) < 0 )
              {
                CmpUnlockRegistry();
                goto LABEL_58;
              }
              v35 = *(_OWORD *)(v30 + 88);
              CmpUnlockRegistry();
              v20 = (GUID *)&v35;
            }
            else
            {
              v20 = 0LL;
            }
            SeDeleteObjectAuditAlarmWithTransaction(v13, KeyHandle, v20);
          }
        }
      }
    }
LABEL_58:
    if ( !v14 )
    {
LABEL_60:
      if ( v22 )
      {
        v9 = CmPostCallbackNotificationEx(15, (__int64)v13, v9, (__int64)v34, 0LL, &v29);
      }
      if ( v1 )
      {
        KeLeaveCriticalRegion();
      }
      goto LABEL_64;
    }
LABEL_59:
    SeReleaseSubjectContext(&SubjectContext);
    goto LABEL_60;
  }
  v13 = Object;
  v14 = 0;
  if ( v10 >= 0 )
  {
    goto LABEL_14;
  }
LABEL_64:
  if ( v13 )
  {
    ObfDereferenceObject(v13);
  }
  v3 = v26;
  v8 = v23;
LABEL_67:
  if ( v4 && CmpTraceRoutine )
  {
    LOBYTE(v6) = 12;
    guard_dispatch_icall_no_overrides(v6, v36, (unsigned int)v9, 0LL, v3, 0LL);
  }
  if ( v8 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v32);
  return v9;
}
