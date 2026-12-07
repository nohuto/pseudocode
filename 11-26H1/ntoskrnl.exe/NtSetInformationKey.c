/*
 * XREFs of NtSetInformationKey
 * Callers:
 *     DifNtSetInformationKeyWrapper
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyReplicateToVirtual
 *     CmpAcquireShutdownRundown
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     EtwGetKernelTraceTimestamp
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtSetInformationKey(
        HANDLE KeyHandle,
        KEY_SET_INFORMATION_CLASS KeySetInformationClass,
        PVOID KeySetInformation,
        ULONG KeySetInformationLength)
{
  char v5; // r15
  char v6; // r12
  _QWORD *v7; // rbx
  char v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char v12; // r13
  struct _KTHREAD *CurrentThread; // rcx
  size_t v14; // rax
  KPROCESSOR_MODE PreviousMode; // r12
  ACCESS_MASK v16; // edx
  NTSTATUS v17; // edi
  struct _KTHREAD *v18; // rax
  int v19; // eax
  char v20; // al
  __int64 v22; // rcx
  int v23; // edx
  __int64 v24; // rcx
  HANDLE v25; // rax
  HANDLE v26; // rax
  char v27; // [rsp+40h] [rbp-158h]
  char v28; // [rsp+41h] [rbp-157h]
  char v29; // [rsp+42h] [rbp-156h]
  __int64 Destination; // [rsp+50h] [rbp-148h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-140h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-138h] BYREF
  KEY_SET_INFORMATION_CLASS v33; // [rsp+68h] [rbp-130h]
  PVOID v34; // [rsp+70h] [rbp-128h] BYREF
  ULONG v35; // [rsp+78h] [rbp-120h]
  int v36; // [rsp+7Ch] [rbp-11Ch] BYREF
  __int64 v37; // [rsp+80h] [rbp-118h]
  __int128 v38; // [rsp+88h] [rbp-110h] BYREF
  _BYTE SubjectContext[44]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v40; // [rsp+CCh] [rbp-CCh]
  int v41; // [rsp+D4h] [rbp-C4h]
  __int128 v42; // [rsp+E0h] [rbp-B8h] BYREF
  __int128 v43; // [rsp+F0h] [rbp-A8h]
  __int128 v44; // [rsp+100h] [rbp-98h]
  __int64 v45; // [rsp+110h] [rbp-88h]
  __int128 v46; // [rsp+118h] [rbp-80h] BYREF
  __int64 v47; // [rsp+128h] [rbp-70h]
  unsigned __int64 v48[4]; // [rsp+130h] [rbp-68h] BYREF

  v35 = KeySetInformationLength;
  Source = KeySetInformation;
  v33 = KeySetInformationClass;
  Handle = KeyHandle;
  v46 = 0LL;
  v47 = 0LL;
  v38 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  Destination = 0LL;
  memset(v48, 0, sizeof(v48));
  v37 = 0LL;
  v5 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v48, 0x20000u);
    v5 = 1;
  }
  v6 = 0;
  v28 = 0;
  v27 = 0;
  v7 = 0LL;
  v34 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  *((_QWORD *)&v38 + 1) = &v38;
  *(_QWORD *)&v38 = &v38;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v46);
  v36 = 0;
  v8 = 0;
  memset(SubjectContext, 0, 32);
  v12 = CmpAcquireShutdownRundown(v10, v9, v11);
  if ( !v12 )
  {
    v17 = STATUS_TOO_LATE;
    v20 = 0;
    goto LABEL_26;
  }
  CurrentThread = KeGetCurrentThread();
  if ( KeySetInformationClass == KeyWow64FlagsInformation )
  {
    goto LABEL_5;
  }
  if ( KeySetInformationClass )
  {
    if ( KeySetInformationClass != KeyControlFlagsInformation
      && KeySetInformationClass != KeySetVirtualizationInformation )
    {
      if ( KeySetInformationClass == KeySetDebugInformation )
      {
LABEL_5:
        v29 = 1;
LABEL_6:
        v14 = 4LL;
        goto LABEL_7;
      }
      if ( KeySetInformationClass != KeySetHandleTagsInformation )
      {
        if ( CmpTraceRoutine )
        {
          v25 = Handle;
          if ( Handle )
          {
            Handle = 0LL;
            if ( ObReferenceObjectByHandle(
                   v25,
                   0,
                   (POBJECT_TYPE)CmKeyObjectType,
                   KeGetCurrentThread()->PreviousMode,
                   &Handle,
                   0LL) >= 0 )
            {
              v37 = *((_QWORD *)Handle + 1);
              ObfDereferenceObject(Handle);
            }
          }
        }
        v17 = STATUS_INVALID_INFO_CLASS;
        v20 = 0;
        goto LABEL_26;
      }
    }
    v29 = 0;
    goto LABEL_6;
  }
  v14 = 8LL;
  v29 = 1;
LABEL_7:
  if ( v35 == (_DWORD)v14 )
  {
    PreviousMode = CurrentThread->PreviousMode;
    Destination = 0LL;
    if ( PreviousMode )
    {
      RtlCopyFromUser(&Destination, Source, v14);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, Source, v14);
    }
    Source = 0LL;
    v16 = 0;
    if ( KeySetInformationClass != KeySetHandleTagsInformation )
    {
      v16 = 2;
    }
    v17 = ObReferenceObjectByHandle(Handle, v16, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, (PVOID *)&Source, 0LL);
    v7 = Source;
    v34 = (PVOID)Source;
    if ( v17 == STATUS_ACCESS_DENIED )
    {
      if ( !v29 )
      {
        goto LABEL_42;
      }
      SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
      v8 = 1;
      if ( !CmDoVirtualTest((struct _SECURITY_SUBJECT_CONTEXT *)SubjectContext, &v36) )
      {
        goto LABEL_42;
      }
      Source = 0LL;
      v17 = ObReferenceObjectByHandle(
              Handle,
              0x20019u,
              (POBJECT_TYPE)CmKeyObjectType,
              PreviousMode,
              (PVOID *)&Source,
              0LL);
      v7 = Source;
      v34 = (PVOID)Source;
      if ( v17 < 0 )
      {
        goto LABEL_43;
      }
      if ( !CmKeyBodyNeedsVirtualImage((__int64)Source) )
      {
        goto LABEL_42;
      }
      v17 = 0;
    }
    else
    {
      v8 = 0;
    }
    if ( v17 < 0 )
    {
LABEL_43:
      v6 = 0;
      v20 = 0;
      goto LABEL_26;
    }
    if ( CmpTraceRoutine && v7 )
    {
      v37 = v7[1];
    }
    if ( v33 != KeySetHandleTagsInformation )
    {
      v24 = v7[1];
      if ( (*(_DWORD *)(v24 + 8) & 0x80u) != 0 || (*(_DWORD *)(*(_QWORD *)(v24 + 32) + 160LL) & 0x100000) != 0 )
      {
LABEL_42:
        v17 = STATUS_ACCESS_DENIED;
        goto LABEL_43;
      }
    }
    v18 = KeGetCurrentThread();
    --v18->KernelApcDisable;
    v27 = 1;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v42 = v7;
      DWORD2(v42) = v33;
      *(_QWORD *)&v43 = &Destination;
      DWORD2(v43) = v35;
      v19 = CmpCallCallBacksEx(3, (__int64 *)&v42, 0LL, 1, 18, (__int64)v7, (__int64)&v38);
      if ( v19 < 0 )
      {
        v17 = 0;
        if ( v19 != -1073740541 )
        {
          v17 = v19;
        }
        v6 = 0;
        v20 = 1;
        goto LABEL_26;
      }
      v17 = v19;
      v28 = 1;
    }
    if ( v8 )
    {
      v17 = CmKeyBodyReplicateToVirtual((__int64 **)&v34, PreviousMode, 2u, (int *)SubjectContext, (__int64)&v36);
      v7 = v34;
      if ( v17 < 0 )
      {
        goto LABEL_25;
      }
    }
    if ( v33 == KeySetHandleTagsInformation )
    {
      *((_WORD *)v7 + 25) = Destination;
      v17 = 0;
      goto LABEL_25;
    }
    if ( v33 )
    {
      switch ( v33 )
      {
        case KeyWow64FlagsInformation:
          v23 = 1;
          break;
        case KeyControlFlagsInformation:
          v23 = 2;
          break;
        case KeySetVirtualizationInformation:
          v23 = 3;
          break;
        case KeySetDebugInformation:
          v23 = 4;
          break;
        default:
          goto LABEL_25;
      }
      v17 = CmSetKeyFlags(v7, v23, Destination);
LABEL_25:
      v6 = v28;
      v20 = 1;
      goto LABEL_26;
    }
    v17 = CmSetLastWriteTimeKey(v7, &Destination);
    v6 = v28;
    v20 = 1;
  }
  else
  {
    if ( CmpTraceRoutine )
    {
      v26 = Handle;
      if ( Handle )
      {
        Handle = 0LL;
        if ( ObReferenceObjectByHandle(
               v26,
               0,
               (POBJECT_TYPE)CmKeyObjectType,
               KeGetCurrentThread()->PreviousMode,
               &Handle,
               0LL) >= 0 )
        {
          v37 = *((_QWORD *)Handle + 1);
          ObfDereferenceObject(Handle);
        }
      }
    }
    v17 = STATUS_INFO_LENGTH_MISMATCH;
    v20 = 0;
  }
LABEL_26:
  if ( v8 )
  {
    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
    v20 = v27;
  }
  if ( v6 )
  {
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v38 != &v38 )
    {
      *(_OWORD *)&SubjectContext[28] = 0LL;
      v40 = 0LL;
      v41 = 0;
      *(_QWORD *)SubjectContext = v7;
      *(_QWORD *)&SubjectContext[8] = (unsigned int)v17;
      *(_DWORD *)&SubjectContext[24] = v17;
      *(_QWORD *)&SubjectContext[16] = &v42;
      CmpCallCallBacksEx(18, (__int64 *)SubjectContext, 0LL, 0, 18, (__int64)v7, (__int64)&v38);
      v17 = *(_DWORD *)&SubjectContext[24];
    }
    v20 = v27;
  }
  if ( v20 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( v5 && CmpTraceRoutine )
  {
    v22 = v37;
    LOBYTE(v22) = 20;
    guard_dispatch_icall_no_overrides(v22, v48, (unsigned int)v17, 0LL, v37, 0LL);
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v46);
  return v17;
}
