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
  BOOLEAN v9; // r13
  struct _KTHREAD *CurrentThread; // rcx
  size_t v11; // rax
  KPROCESSOR_MODE PreviousMode; // r12
  ACCESS_MASK v13; // edx
  NTSTATUS v14; // edi
  struct _KTHREAD *v15; // rax
  int v16; // eax
  char v17; // al
  __int64 v19; // rcx
  int v20; // edx
  __int64 v21; // rcx
  HANDLE v22; // rax
  HANDLE v23; // rax
  char v24; // [rsp+40h] [rbp-158h]
  char v25; // [rsp+41h] [rbp-157h]
  char v26; // [rsp+42h] [rbp-156h]
  __int64 Destination; // [rsp+50h] [rbp-148h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-140h] BYREF
  volatile void *Source; // [rsp+60h] [rbp-138h] BYREF
  KEY_SET_INFORMATION_CLASS v30; // [rsp+68h] [rbp-130h]
  PVOID v31; // [rsp+70h] [rbp-128h] BYREF
  ULONG v32; // [rsp+78h] [rbp-120h]
  int v33; // [rsp+7Ch] [rbp-11Ch] BYREF
  __int64 v34; // [rsp+80h] [rbp-118h]
  __int128 v35; // [rsp+88h] [rbp-110h] BYREF
  _BYTE SubjectContext[44]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v37; // [rsp+CCh] [rbp-CCh]
  int v38; // [rsp+D4h] [rbp-C4h]
  __int128 v39; // [rsp+E0h] [rbp-B8h] BYREF
  __int128 v40; // [rsp+F0h] [rbp-A8h]
  __int128 v41; // [rsp+100h] [rbp-98h]
  __int64 v42; // [rsp+110h] [rbp-88h]
  __int128 v43; // [rsp+118h] [rbp-80h] BYREF
  __int64 v44; // [rsp+128h] [rbp-70h]
  unsigned __int64 v45[4]; // [rsp+130h] [rbp-68h] BYREF

  v32 = KeySetInformationLength;
  Source = KeySetInformation;
  v30 = KeySetInformationClass;
  Handle = KeyHandle;
  v43 = 0LL;
  v44 = 0LL;
  v35 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  Destination = 0LL;
  memset(v45, 0, sizeof(v45));
  v34 = 0LL;
  v5 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v45, 0x20000u);
    v5 = 1;
  }
  v6 = 0;
  v25 = 0;
  v24 = 0;
  v7 = 0LL;
  v31 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  *((_QWORD *)&v35 + 1) = &v35;
  *(_QWORD *)&v35 = &v35;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v43);
  v33 = 0;
  v8 = 0;
  memset(SubjectContext, 0, 32);
  v9 = CmpAcquireShutdownRundown();
  if ( !v9 )
  {
    v14 = STATUS_TOO_LATE;
    v17 = 0;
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
        v26 = 1;
LABEL_6:
        v11 = 4LL;
        goto LABEL_7;
      }
      if ( KeySetInformationClass != KeySetHandleTagsInformation )
      {
        if ( CmpTraceRoutine )
        {
          v22 = Handle;
          if ( Handle )
          {
            Handle = 0LL;
            if ( ObReferenceObjectByHandle(
                   v22,
                   0,
                   (POBJECT_TYPE)CmKeyObjectType,
                   KeGetCurrentThread()->PreviousMode,
                   &Handle,
                   0LL) >= 0 )
            {
              v34 = *((_QWORD *)Handle + 1);
              ObfDereferenceObject(Handle);
            }
          }
        }
        v14 = STATUS_INVALID_INFO_CLASS;
        v17 = 0;
        goto LABEL_26;
      }
    }
    v26 = 0;
    goto LABEL_6;
  }
  v11 = 8LL;
  v26 = 1;
LABEL_7:
  if ( v32 == (_DWORD)v11 )
  {
    PreviousMode = CurrentThread->PreviousMode;
    Destination = 0LL;
    if ( PreviousMode )
    {
      RtlCopyFromUser(&Destination, Source, v11);
    }
    else
    {
      RtlCopyVolatileMemory(&Destination, Source, v11);
    }
    Source = 0LL;
    v13 = 0;
    if ( KeySetInformationClass != KeySetHandleTagsInformation )
    {
      v13 = 2;
    }
    v14 = ObReferenceObjectByHandle(Handle, v13, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, (PVOID *)&Source, 0LL);
    v7 = Source;
    v31 = (PVOID)Source;
    if ( v14 == STATUS_ACCESS_DENIED )
    {
      if ( !v26 )
      {
        goto LABEL_42;
      }
      SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
      v8 = 1;
      if ( !CmDoVirtualTest((struct _SECURITY_SUBJECT_CONTEXT *)SubjectContext, &v33) )
      {
        goto LABEL_42;
      }
      Source = 0LL;
      v14 = ObReferenceObjectByHandle(
              Handle,
              0x20019u,
              (POBJECT_TYPE)CmKeyObjectType,
              PreviousMode,
              (PVOID *)&Source,
              0LL);
      v7 = Source;
      v31 = (PVOID)Source;
      if ( v14 < 0 )
      {
        goto LABEL_43;
      }
      if ( !CmKeyBodyNeedsVirtualImage((__int64)Source) )
      {
        goto LABEL_42;
      }
      v14 = 0;
    }
    else
    {
      v8 = 0;
    }
    if ( v14 < 0 )
    {
LABEL_43:
      v6 = 0;
      v17 = 0;
      goto LABEL_26;
    }
    if ( CmpTraceRoutine && v7 )
    {
      v34 = v7[1];
    }
    if ( v30 != KeySetHandleTagsInformation )
    {
      v21 = v7[1];
      if ( (*(_DWORD *)(v21 + 8) & 0x80u) != 0 || (*(_DWORD *)(*(_QWORD *)(v21 + 32) + 160LL) & 0x100000) != 0 )
      {
LABEL_42:
        v14 = STATUS_ACCESS_DENIED;
        goto LABEL_43;
      }
    }
    v15 = KeGetCurrentThread();
    --v15->KernelApcDisable;
    v24 = 1;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v39 = v7;
      DWORD2(v39) = v30;
      *(_QWORD *)&v40 = &Destination;
      DWORD2(v40) = v32;
      v16 = CmpCallCallBacksEx(3, (__int64 *)&v39, 0LL, 1, 18, (__int64)v7, (__int64)&v35);
      if ( v16 < 0 )
      {
        v14 = 0;
        if ( v16 != -1073740541 )
        {
          v14 = v16;
        }
        v6 = 0;
        v17 = 1;
        goto LABEL_26;
      }
      v14 = v16;
      v25 = 1;
    }
    if ( v8 )
    {
      v14 = CmKeyBodyReplicateToVirtual((__int64 **)&v31, PreviousMode, 2u, (int *)SubjectContext, (__int64)&v33);
      v7 = v31;
      if ( v14 < 0 )
      {
        goto LABEL_25;
      }
    }
    if ( v30 == KeySetHandleTagsInformation )
    {
      *((_WORD *)v7 + 25) = Destination;
      v14 = 0;
      goto LABEL_25;
    }
    if ( v30 )
    {
      switch ( v30 )
      {
        case KeyWow64FlagsInformation:
          v20 = 1;
          break;
        case KeyControlFlagsInformation:
          v20 = 2;
          break;
        case KeySetVirtualizationInformation:
          v20 = 3;
          break;
        case KeySetDebugInformation:
          v20 = 4;
          break;
        default:
          goto LABEL_25;
      }
      v14 = CmSetKeyFlags(v7, v20, Destination);
LABEL_25:
      v6 = v25;
      v17 = 1;
      goto LABEL_26;
    }
    v14 = CmSetLastWriteTimeKey(v7, &Destination);
    v6 = v25;
    v17 = 1;
  }
  else
  {
    if ( CmpTraceRoutine )
    {
      v23 = Handle;
      if ( Handle )
      {
        Handle = 0LL;
        if ( ObReferenceObjectByHandle(
               v23,
               0,
               (POBJECT_TYPE)CmKeyObjectType,
               KeGetCurrentThread()->PreviousMode,
               &Handle,
               0LL) >= 0 )
        {
          v34 = *((_QWORD *)Handle + 1);
          ObfDereferenceObject(Handle);
        }
      }
    }
    v14 = STATUS_INFO_LENGTH_MISMATCH;
    v17 = 0;
  }
LABEL_26:
  if ( v8 )
  {
    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)SubjectContext);
    v17 = v24;
  }
  if ( v6 )
  {
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v35 != &v35 )
    {
      *(_OWORD *)&SubjectContext[28] = 0LL;
      v37 = 0LL;
      v38 = 0;
      *(_QWORD *)SubjectContext = v7;
      *(_QWORD *)&SubjectContext[8] = (unsigned int)v14;
      *(_DWORD *)&SubjectContext[24] = v14;
      *(_QWORD *)&SubjectContext[16] = &v39;
      CmpCallCallBacksEx(18, (__int64 *)SubjectContext, 0LL, 0, 18, (__int64)v7, (__int64)&v35);
      v14 = *(_DWORD *)&SubjectContext[24];
    }
    v17 = v24;
  }
  if ( v17 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( v5 && CmpTraceRoutine )
  {
    v19 = v34;
    LOBYTE(v19) = 20;
    guard_dispatch_icall_no_overrides(v19, v45, (unsigned int)v14, 0LL, v34, 0LL);
  }
  if ( v9 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v43);
  return v14;
}
