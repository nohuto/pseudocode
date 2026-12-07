/*
 * XREFs of NtDeleteValueKey
 * Callers:
 *     DifNtDeleteValueKeyWrapper
 *     ExpWatchProductTypeWork
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmDeleteValueKey
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpCaptureUnicodeString
 *     CmpCaptureUnicodeStringBuffer
 *     CmpDoesBufferRequireCapturing
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpIsSystemEntity
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtDeleteValueKey(HANDLE KeyHandle, PCUNICODE_STRING ValueName)
{
  struct _PRIVILEGE_SET *v4; // r12
  char v5; // si
  char v6; // r14
  struct _KTHREAD *CurrentThread; // rcx
  int PreviousMode; // r15d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  int ProcessAuditId; // edi
  unsigned int v13; // edi
  __int64 v14; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  char v16; // r13
  _WORD *i; // rdx
  struct _KTHREAD *v18; // rax
  int v19; // eax
  __int64 v21; // r8
  __int64 v22; // rcx
  char v23; // [rsp+40h] [rbp-148h]
  char v24; // [rsp+43h] [rbp-145h]
  char v25; // [rsp+46h] [rbp-142h]
  PVOID Object; // [rsp+48h] [rbp-140h] BYREF
  __int128 v27; // [rsp+50h] [rbp-138h] BYREF
  int v28; // [rsp+60h] [rbp-128h] BYREF
  int v29; // [rsp+64h] [rbp-124h]
  __int128 v30; // [rsp+68h] [rbp-120h] BYREF
  __int64 v31; // [rsp+80h] [rbp-108h] BYREF
  HANDLE v32; // [rsp+88h] [rbp-100h]
  struct _PRIVILEGE_SET *v33; // [rsp+90h] [rbp-F8h]
  __int64 v34; // [rsp+98h] [rbp-F0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-C8h]
  __int64 v37; // [rsp+D0h] [rbp-B8h]
  _OWORD v38[2]; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-90h]
  __int128 v40; // [rsp+100h] [rbp-88h] BYREF
  __int64 v41; // [rsp+110h] [rbp-78h]
  __int128 v42; // [rsp+120h] [rbp-68h] BYREF
  unsigned __int64 v43[4]; // [rsp+130h] [rbp-58h] BYREF

  v32 = KeyHandle;
  v40 = 0LL;
  v41 = 0LL;
  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  v31 = 0LL;
  v27 = 0LL;
  v30 = 0LL;
  v4 = 0LL;
  v33 = 0LL;
  v28 = 0;
  memset(v43, 0, sizeof(v43));
  v34 = 0LL;
  v24 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v43, 0x20000u);
    v5 = 1;
    v24 = 1;
  }
  else
  {
    v5 = 1;
  }
  v6 = 0;
  v23 = 0;
  Object = 0LL;
  *((_QWORD *)&v30 + 1) = &v30;
  *(_QWORD *)&v30 = &v30;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v40);
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v25 = CmpAcquireShutdownRundown(CurrentThread, v9, v10);
  if ( !v25 )
  {
    v5 = 0;
    ProcessAuditId = -1073741431;
    goto LABEL_48;
  }
  ProcessAuditId = CmObReferenceObjectByHandle(KeyHandle, 2u, v11, PreviousMode, &Object, &v31);
  if ( ProcessAuditId == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( CmpVEEnabled && !CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &SubjectContext, &v28) )
    {
      ProcessAuditId = CmObReferenceObjectByHandle(v32, 0x20019u, v21, PreviousMode, &Object, &v31);
      if ( ProcessAuditId < 0 )
      {
        goto LABEL_47;
      }
      if ( CmKeyBodyNeedsVirtualImage((__int64)Object) )
      {
        v6 = 1;
        goto LABEL_5;
      }
    }
    ProcessAuditId = -1073741790;
LABEL_47:
    v6 = 0;
LABEL_48:
    v16 = 0;
    goto LABEL_25;
  }
LABEL_5:
  if ( ProcessAuditId < 0 )
  {
    v5 = v6;
    goto LABEL_47;
  }
  if ( CmpTraceRoutine && Object )
  {
    v34 = *((_QWORD *)Object + 1);
  }
  ProcessAuditId = CmpCaptureUnicodeString((__int64)&v27, (unsigned int *)&ValueName->Length, PreviousMode);
  v29 = ProcessAuditId;
  if ( ProcessAuditId < 0 )
  {
    v5 = v6;
    v6 = 0;
    v16 = 0;
    goto LABEL_25;
  }
  v13 = (unsigned __int16)v27;
  if ( (_WORD)v27 && CmpDoesBufferRequireCapturing(PreviousMode, *((const void **)&v27 + 1)) )
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v14, v13, 0x62634D43u);
    v4 = TransientPoolWithQuota;
    v33 = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      ProcessAuditId = -1073741670;
      v29 = -1073741670;
      v5 = v6;
      v6 = 0;
      v16 = 0;
      goto LABEL_25;
    }
    CmpCaptureUnicodeStringBuffer((unsigned __int16 *)&v27, TransientPoolWithQuota, PreviousMode);
    LOWORD(v13) = v27;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) == 0 )
  {
    for ( i = (_WORD *)(*((_QWORD *)&v27 + 1) - 2LL + 2 * ((unsigned __int64)(unsigned __int16)v13 >> 1));
          (_WORD)v13 && !*i;
          --i )
    {
      LOWORD(v13) = v13 - 2;
      LOWORD(v27) = v13;
    }
    v18 = KeGetCurrentThread();
    --v18->KernelApcDisable;
    v16 = 1;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v38[0] = Object;
      *((_QWORD *)&v38[0] + 1) = &v27;
      v19 = CmpCallCallBacksEx(2, (__int64 *)v38, 0LL, 1, 17, (__int64)Object, (__int64)&v30);
      if ( v19 < 0 )
      {
        ProcessAuditId = 0;
        if ( v19 != -1073740541 )
        {
          ProcessAuditId = v19;
        }
        goto LABEL_24;
      }
      v23 = 1;
    }
    if ( v6 )
    {
      ProcessAuditId = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 2, (int *)&SubjectContext, &v28);
      if ( ProcessAuditId < 0 )
      {
        goto LABEL_24;
      }
      if ( !CmpVEEnabled || (*(_DWORD *)(*((_QWORD *)Object + 1) + 184LL) & 0x1000000) == 0 )
      {
        ProcessAuditId = -1073741790;
        goto LABEL_24;
      }
    }
    v42 = v27;
    ProcessAuditId = CmDeleteValueKey((__int64)Object, (unsigned __int16 *)&v42, (unsigned __int64)v32, (v31 & 4) != 0);
LABEL_24:
    v5 = v6;
    v6 = v23;
    goto LABEL_25;
  }
  ProcessAuditId = -1073741790;
  v5 = v6;
  v6 = 0;
  v16 = 0;
LABEL_25:
  if ( v5 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v6 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v30 != &v30 )
  {
    *((_DWORD *)&SubjectContext.ImpersonationLevel + 1) = 0;
    v36 = 0LL;
    v37 = 0LL;
    SubjectContext.ClientToken = Object;
    SubjectContext.ImpersonationLevel = ProcessAuditId;
    SubjectContext.ProcessAuditId = (PVOID)(unsigned int)ProcessAuditId;
    SubjectContext.PrimaryToken = v38;
    CmpCallCallBacksEx(17, (__int64 *)&SubjectContext, 0LL, 0, 17, (__int64)Object, (__int64)&v30);
    ProcessAuditId = (int)SubjectContext.ProcessAuditId;
  }
  if ( v16 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v24 && CmpTraceRoutine )
  {
    v22 = v34;
    LOBYTE(v22) = 15;
    guard_dispatch_icall_no_overrides(v22, v43, (unsigned int)ProcessAuditId, 0LL, v34, &v27);
  }
  if ( v4 )
  {
    CmSiFreeMemory(v4);
  }
  if ( v25 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v40);
  return ProcessAuditId;
}
