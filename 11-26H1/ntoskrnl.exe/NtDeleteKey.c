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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // di
  int v12; // ebx
  int v13; // eax
  struct _KLOCK_ENTRIES *v14; // r9
  __int64 v15; // r8
  _QWORD *v16; // rdi
  char v17; // si
  struct _KTHREAD *CurrentThread; // rax
  int v19; // eax
  AutoBoost *v20; // rbx
  signed __int64 v21; // rdx
  __int64 v22; // rax
  GUID *v23; // r8
  char v25; // [rsp+40h] [rbp-C0h]
  char v26; // [rsp+41h] [rbp-BFh]
  PVOID Object; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h]
  __int64 Parameter; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v31; // [rsp+68h] [rbp-98h]
  __int128 v32; // [rsp+70h] [rbp-90h] BYREF
  char *v33; // [rsp+80h] [rbp-80h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-78h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v36; // [rsp+B8h] [rbp-48h]
  _OWORD v37[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v38; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v39[2]; // [rsp+F0h] [rbp-10h] BYREF

  v1 = 0;
  LODWORD(v31) = 0;
  Parameter = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v3 = 0LL;
  *(_QWORD *)&v38 = 0LL;
  v4 = 0;
  v28 = 0;
  v32 = 0LL;
  v33 = 0LL;
  memset(v37, 0, sizeof(v37));
  v29 = 0LL;
  memset(v39, 0, sizeof(v39));
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)v39, 0x20000u);
    v4 = 1;
  }
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v35);
  Object = 0LL;
  *((_QWORD *)&v32 + 1) = &v32;
  *(_QWORD *)&v32 = &v32;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v26 = CmpAcquireShutdownRundown(v7, v6, v8);
  v11 = v26;
  if ( !v26 )
  {
    v12 = -1073741431;
    goto LABEL_67;
  }
  v25 = 0;
  v13 = CmObReferenceObjectByHandle(KeyHandle, 0x10000u, v10, PreviousMode, &Object, &v38);
  v12 = v13;
  if ( v13 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( !CmDoVirtualTest(&SubjectContext, &v28) )
    {
      v12 = -1073741790;
LABEL_8:
      v16 = Object;
      goto LABEL_59;
    }
    v12 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v15, PreviousMode, &Object, &v38);
    if ( v12 < 0 )
    {
      goto LABEL_8;
    }
    v16 = Object;
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
      v12 = -1073741790;
      goto LABEL_59;
    }
    v17 = 1;
LABEL_14:
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v1 = 1;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v37[0] = v16;
      v19 = CmpCallCallBacksEx(0, (__int64 *)v37, 0LL, 1, 15, (__int64)v16, (__int64)&v32);
      if ( v19 < 0 )
      {
        v12 = 0;
        if ( v19 != -1073740541 )
        {
          v12 = v19;
        }
        goto LABEL_58;
      }
      v25 = 1;
    }
    if ( CmpTraceRoutine && v16 )
    {
      v29 = v16[1];
    }
    v20 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpKeyManipLock, 0LL, 0LL, v14);
    v21 = 17LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&ExpKeyManipLock, 0, v20, (struct _KLOCK_ENTRIES *)&ExpKeyManipLock);
      v21 = 17LL;
    }
    if ( v20 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v20, (void *)0x11);
      }
      else
      {
        *((_BYTE *)v20 + 10) = 1;
      }
    }
    if ( ExpControlKey && v16[1] == *((_QWORD *)ExpControlKey + 1)
      || qword_140F039E8 && v16[1] == *((_QWORD *)qword_140F039E8 + 1) )
    {
      v12 = 0;
      if ( v21 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, v21) )
      {
        ExfReleasePushLockShared(&ExpKeyManipLock);
      }
      KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
    }
    else
    {
      if ( v21 != _InterlockedCompareExchange64((volatile signed __int64 *)&ExpKeyManipLock, 0LL, v21) )
      {
        ExfReleasePushLockShared(&ExpKeyManipLock);
      }
      KeAbPostRelease((ULONG_PTR)&ExpKeyManipLock);
      v9 = v16[1];
      if ( (*(_DWORD *)(v9 + 8) & 0x80u) != 0
        || (v22 = *(_QWORD *)(v9 + 72)) != 0 && (*(_DWORD *)(v22 + 8) & 0x80u) != 0 )
      {
        v12 = -1073741790;
      }
      else
      {
        if ( v17 )
        {
          v12 = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 0x10000, (int *)&SubjectContext, &v28);
          if ( v12 < 0 )
          {
            goto LABEL_8;
          }
          v16 = Object;
          if ( !CmpVEEnabled || (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) == 0 )
          {
            v12 = -1073741790;
            goto LABEL_59;
          }
        }
        Parameter = 0LL;
        v31 = v16;
        v12 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmDeleteKeyCallout, &Parameter, 0x4800uLL);
        if ( v12 >= 0 )
        {
          v12 = Parameter;
          if ( (int)Parameter >= 0 && (v38 & 4) != 0 )
          {
            if ( v16[7] || v16[8] )
            {
              v38 = 0LL;
              CmpLockRegistry();
              if ( (int)CmpTransSearchAddTransFromKeyBody((__int64)v16, &v33) < 0 )
              {
                CmpUnlockRegistry();
                goto LABEL_58;
              }
              v38 = *(_OWORD *)(v33 + 88);
              CmpUnlockRegistry();
              v23 = (GUID *)&v38;
            }
            else
            {
              v23 = 0LL;
            }
            SeDeleteObjectAuditAlarmWithTransaction(v16, KeyHandle, v23);
          }
        }
      }
    }
LABEL_58:
    if ( !v17 )
    {
LABEL_60:
      if ( v25 )
      {
        v12 = CmPostCallbackNotificationEx(15, (__int64)v16, v12, (__int64)v37, 0LL, &v32);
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
  v16 = Object;
  v17 = 0;
  if ( v13 >= 0 )
  {
    goto LABEL_14;
  }
LABEL_64:
  if ( v16 )
  {
    ObfDereferenceObject(v16);
  }
  v3 = v29;
  v11 = v26;
LABEL_67:
  if ( v4 && CmpTraceRoutine )
  {
    LOBYTE(v9) = 12;
    guard_dispatch_icall_no_overrides(v9, v39, (unsigned int)v12, 0LL, v3, 0LL);
  }
  if ( v11 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v35);
  return v12;
}
