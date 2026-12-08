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
  int PreviousMode; // r15d
  __int64 v8; // r8
  int ProcessAuditId; // edi
  unsigned int v10; // edi
  __int64 v11; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  char v13; // r13
  _WORD *i; // rdx
  struct _KTHREAD *CurrentThread; // rax
  int v16; // eax
  __int64 v18; // r8
  __int64 v19; // rcx
  char v20; // [rsp+40h] [rbp-148h]
  char v21; // [rsp+43h] [rbp-145h]
  BOOLEAN v22; // [rsp+46h] [rbp-142h]
  PVOID Object; // [rsp+48h] [rbp-140h] BYREF
  __int128 v24; // [rsp+50h] [rbp-138h] BYREF
  int v25; // [rsp+60h] [rbp-128h] BYREF
  int v26; // [rsp+64h] [rbp-124h]
  __int128 v27; // [rsp+68h] [rbp-120h] BYREF
  __int64 v28; // [rsp+80h] [rbp-108h] BYREF
  HANDLE v29; // [rsp+88h] [rbp-100h]
  struct _PRIVILEGE_SET *v30; // [rsp+90h] [rbp-F8h]
  __int64 v31; // [rsp+98h] [rbp-F0h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v33; // [rsp+C0h] [rbp-C8h]
  __int64 v34; // [rsp+D0h] [rbp-B8h]
  _OWORD v35[2]; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+F8h] [rbp-90h]
  __int128 v37; // [rsp+100h] [rbp-88h] BYREF
  __int64 v38; // [rsp+110h] [rbp-78h]
  __int128 v39; // [rsp+120h] [rbp-68h] BYREF
  unsigned __int64 v40[4]; // [rsp+130h] [rbp-58h] BYREF

  v29 = KeyHandle;
  v37 = 0LL;
  v38 = 0LL;
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  v28 = 0LL;
  v24 = 0LL;
  v27 = 0LL;
  v4 = 0LL;
  v30 = 0LL;
  v25 = 0;
  memset(v40, 0, sizeof(v40));
  v31 = 0LL;
  v21 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v40, 0x20000u);
    v5 = 1;
    v21 = 1;
  }
  else
  {
    v5 = 1;
  }
  v6 = 0;
  v20 = 0;
  Object = 0LL;
  *((_QWORD *)&v27 + 1) = &v27;
  *(_QWORD *)&v27 = &v27;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v37);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v22 = CmpAcquireShutdownRundown();
  if ( !v22 )
  {
    v5 = 0;
    ProcessAuditId = -1073741431;
    goto LABEL_48;
  }
  ProcessAuditId = CmObReferenceObjectByHandle(KeyHandle, 2u, v8, PreviousMode, &Object, &v28);
  if ( ProcessAuditId == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( CmpVEEnabled && !CmpIsSystemEntity(KeGetCurrentThread()->PreviousMode, &SubjectContext, &v25) )
    {
      ProcessAuditId = CmObReferenceObjectByHandle(v29, 0x20019u, v18, PreviousMode, &Object, &v28);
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
    v13 = 0;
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
    v31 = *((_QWORD *)Object + 1);
  }
  ProcessAuditId = CmpCaptureUnicodeString((__int64)&v24, (unsigned int *)&ValueName->Length, PreviousMode);
  v26 = ProcessAuditId;
  if ( ProcessAuditId < 0 )
  {
    v5 = v6;
    v6 = 0;
    v13 = 0;
    goto LABEL_25;
  }
  v10 = (unsigned __int16)v24;
  if ( (_WORD)v24 && CmpDoesBufferRequireCapturing(PreviousMode, *((const void **)&v24 + 1)) )
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v11, v10, 0x62634D43u);
    v4 = TransientPoolWithQuota;
    v30 = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      ProcessAuditId = -1073741670;
      v26 = -1073741670;
      v5 = v6;
      v6 = 0;
      v13 = 0;
      goto LABEL_25;
    }
    CmpCaptureUnicodeStringBuffer((unsigned __int16 *)&v24, TransientPoolWithQuota, PreviousMode);
    LOWORD(v10) = v24;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) == 0 )
  {
    for ( i = (_WORD *)(*((_QWORD *)&v24 + 1) - 2LL + 2 * ((unsigned __int64)(unsigned __int16)v10 >> 1));
          (_WORD)v10 && !*i;
          --i )
    {
      LOWORD(v10) = v10 - 2;
      LOWORD(v24) = v10;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = 1;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v35[0] = Object;
      *((_QWORD *)&v35[0] + 1) = &v24;
      v16 = CmpCallCallBacksEx(2, (__int64 *)v35, 0LL, 1, 17, (__int64)Object, (__int64)&v27);
      if ( v16 < 0 )
      {
        ProcessAuditId = 0;
        if ( v16 != -1073740541 )
        {
          ProcessAuditId = v16;
        }
        goto LABEL_24;
      }
      v20 = 1;
    }
    if ( v6 )
    {
      ProcessAuditId = CmKeyBodyRemapToVirtual((__int64 *)&Object, PreviousMode, 2, (int *)&SubjectContext, &v25);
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
    v39 = v24;
    ProcessAuditId = CmDeleteValueKey((__int64)Object, (unsigned __int16 *)&v39, (unsigned __int64)v29, (v28 & 4) != 0);
LABEL_24:
    v5 = v6;
    v6 = v20;
    goto LABEL_25;
  }
  ProcessAuditId = -1073741790;
  v5 = v6;
  v6 = 0;
  v13 = 0;
LABEL_25:
  if ( v5 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v6 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v27 != &v27 )
  {
    *((_DWORD *)&SubjectContext.ImpersonationLevel + 1) = 0;
    v33 = 0LL;
    v34 = 0LL;
    SubjectContext.ClientToken = Object;
    SubjectContext.ImpersonationLevel = ProcessAuditId;
    SubjectContext.ProcessAuditId = (PVOID)(unsigned int)ProcessAuditId;
    SubjectContext.PrimaryToken = v35;
    CmpCallCallBacksEx(17, (__int64 *)&SubjectContext, 0LL, 0, 17, (__int64)Object, (__int64)&v27);
    ProcessAuditId = (int)SubjectContext.ProcessAuditId;
  }
  if ( v13 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v21 && CmpTraceRoutine )
  {
    v19 = v31;
    LOBYTE(v19) = 15;
    guard_dispatch_icall_no_overrides(v19, v40, (unsigned int)ProcessAuditId, 0LL, v31, &v24);
  }
  if ( v4 )
  {
    CmSiFreeMemory(v4);
  }
  if ( v22 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v37);
  return ProcessAuditId;
}
