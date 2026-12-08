/*
 * XREFs of NtRenameKey
 * Callers:
 *     DifNtRenameKeyWrapper
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyReplicateToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpCaptureUnicodeString
 *     CmpCaptureUnicodeStringBuffer
 *     CmpDetachFromRegistryProcess
 *     CmpDoesBufferRequireCapturing
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmRenameKey
 *     CmSiFreeMemory
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtRenameKey(HANDLE KeyHandle, PCUNICODE_STRING NewName)
{
  char v4; // r12
  struct _PRIVILEGE_SET *v5; // r15
  int PreviousMode; // r14d
  char v7; // si
  int v8; // ebx
  char v9; // r13
  unsigned int v10; // ebx
  _WORD *v11; // r12
  __int64 v12; // rcx
  __int64 v13; // r8
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  unsigned int i; // ecx
  __int64 v16; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v18; // eax
  BOOLEAN v20; // [rsp+44h] [rbp-124h]
  PVOID Object; // [rsp+50h] [rbp-118h] BYREF
  int v22; // [rsp+58h] [rbp-110h] BYREF
  __int128 v23; // [rsp+60h] [rbp-108h] BYREF
  __int128 v24; // [rsp+78h] [rbp-F0h] BYREF
  struct _PRIVILEGE_SET *v25; // [rsp+88h] [rbp-E0h]
  __int128 v26; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+A0h] [rbp-C8h]
  __int64 v28; // [rsp+B0h] [rbp-B8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B8h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-80h]
  __int128 v32; // [rsp+F0h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+100h] [rbp-68h] BYREF

  v30 = 0LL;
  v31 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v24 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v30);
  v4 = 0;
  Object = 0LL;
  v5 = 0LL;
  v25 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  *((_QWORD *)&v24 + 1) = &v24;
  *(_QWORD *)&v24 = &v24;
  v22 = 0;
  v7 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v20 = CmpAcquireShutdownRundown();
  if ( !v20 )
  {
    v8 = -1073741431;
    v9 = 0;
    goto LABEL_37;
  }
  v8 = CmpCaptureUnicodeString((__int64)&v23, (unsigned int *)&NewName->Length, PreviousMode);
  if ( v8 < 0 )
  {
    v9 = 0;
    goto LABEL_37;
  }
  v10 = (unsigned __int16)v23;
  if ( (unsigned __int16)(v23 - 1) > 0x1FFu )
  {
    v8 = -1073741811;
    v9 = 0;
    goto LABEL_37;
  }
  v11 = (_WORD *)*((_QWORD *)&v23 + 1);
  if ( CmpDoesBufferRequireCapturing(PreviousMode, *((const void **)&v23 + 1)) )
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v12, v10, 0x426E4D43u);
    v5 = TransientPoolWithQuota;
    v25 = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v8 = -1073741670;
      v4 = 0;
      v9 = 0;
      goto LABEL_37;
    }
    CmpCaptureUnicodeStringBuffer((unsigned __int16 *)&v23, TransientPoolWithQuota, PreviousMode);
    v11 = (_WORD *)*((_QWORD *)&v23 + 1);
    LOWORD(v10) = v23;
  }
  if ( !*v11 )
  {
    v8 = -1073741811;
    v4 = 0;
    v9 = 0;
    goto LABEL_37;
  }
  for ( i = 0; i < (unsigned __int16)v10 >> 1; ++i )
  {
    if ( v11[i] == 92 )
    {
      v8 = -1073741811;
LABEL_17:
      v4 = 0;
      v9 = 0;
      goto LABEL_37;
    }
  }
  v7 = 0;
  v8 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v13, PreviousMode, &Object, 0LL);
  if ( v8 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v4 = 1;
    v7 = 1;
    if ( !CmDoVirtualTest(&SubjectContext, &v22) )
    {
      goto LABEL_20;
    }
    v8 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v16, PreviousMode, &Object, 0LL);
    if ( v8 < 0 )
    {
      goto LABEL_17;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_20:
      v8 = -1073741790;
      goto LABEL_17;
    }
  }
  else
  {
    v4 = 1;
  }
  if ( v8 < 0 )
  {
    goto LABEL_17;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = 1;
  if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() )
  {
    v4 = 0;
  }
  else
  {
    *(_QWORD *)&v26 = Object;
    *((_QWORD *)&v26 + 1) = &v23;
    v18 = CmpCallCallBacksEx(4, (__int64 *)&v26, 0LL, 1, 19, (__int64)Object, (__int64)&v24);
    if ( v18 < 0 )
    {
      v8 = 0;
      if ( v18 != -1073740541 )
      {
        v8 = v18;
      }
      v4 = 0;
      goto LABEL_37;
    }
  }
  if ( !v7
    || (v8 = CmKeyBodyReplicateToVirtual(
               (__int64 **)&Object,
               PreviousMode,
               0x20006u,
               (int *)&SubjectContext,
               (__int64)&v22),
        v8 >= 0) )
  {
    CmpAttachToRegistryProcess(&ApcState);
    v32 = v23;
    v8 = CmRenameKey((__int64)Object, (unsigned __int16 *)&v32, PreviousMode);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
LABEL_37:
  if ( v7 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v4 )
  {
    v8 = CmPostCallbackNotificationEx(19, (__int64)Object, v8, (__int64)&v26, 0LL, &v24);
  }
  if ( v9 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v5 )
  {
    CmSiFreeMemory(v5);
  }
  if ( v20 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v30);
  return v8;
}
