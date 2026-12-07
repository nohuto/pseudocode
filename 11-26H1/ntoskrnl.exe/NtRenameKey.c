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
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // ebx
  char v12; // r13
  unsigned int v13; // ebx
  _WORD *v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r8
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  unsigned int i; // ecx
  __int64 v19; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v21; // eax
  char v23; // [rsp+44h] [rbp-124h]
  PVOID Object; // [rsp+50h] [rbp-118h] BYREF
  int v25; // [rsp+58h] [rbp-110h] BYREF
  __int128 v26; // [rsp+60h] [rbp-108h] BYREF
  __int128 v27; // [rsp+78h] [rbp-F0h] BYREF
  struct _PRIVILEGE_SET *v28; // [rsp+88h] [rbp-E0h]
  __int128 v29; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-C8h]
  __int64 v31; // [rsp+B0h] [rbp-B8h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B8h] [rbp-B0h] BYREF
  __int128 v33; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-80h]
  __int128 v35; // [rsp+F0h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+100h] [rbp-68h] BYREF

  v33 = 0LL;
  v34 = 0LL;
  v26 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v27 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v33);
  v4 = 0;
  Object = 0LL;
  v5 = 0LL;
  v28 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  *((_QWORD *)&v27 + 1) = &v27;
  *(_QWORD *)&v27 = &v27;
  v25 = 0;
  v7 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v23 = CmpAcquireShutdownRundown(v9, v8, v10);
  if ( !v23 )
  {
    v11 = -1073741431;
    v12 = 0;
    goto LABEL_37;
  }
  v11 = CmpCaptureUnicodeString((__int64)&v26, (unsigned int *)&NewName->Length, PreviousMode);
  if ( v11 < 0 )
  {
    v12 = 0;
    goto LABEL_37;
  }
  v13 = (unsigned __int16)v26;
  if ( (unsigned __int16)(v26 - 1) > 0x1FFu )
  {
    v11 = -1073741811;
    v12 = 0;
    goto LABEL_37;
  }
  v14 = (_WORD *)*((_QWORD *)&v26 + 1);
  if ( CmpDoesBufferRequireCapturing(PreviousMode, *((const void **)&v26 + 1)) )
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v15, v13, 0x426E4D43u);
    v5 = TransientPoolWithQuota;
    v28 = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v11 = -1073741670;
      v4 = 0;
      v12 = 0;
      goto LABEL_37;
    }
    CmpCaptureUnicodeStringBuffer((unsigned __int16 *)&v26, TransientPoolWithQuota, PreviousMode);
    v14 = (_WORD *)*((_QWORD *)&v26 + 1);
    LOWORD(v13) = v26;
  }
  if ( !*v14 )
  {
    v11 = -1073741811;
    v4 = 0;
    v12 = 0;
    goto LABEL_37;
  }
  for ( i = 0; i < (unsigned __int16)v13 >> 1; ++i )
  {
    if ( v14[i] == 92 )
    {
      v11 = -1073741811;
LABEL_17:
      v4 = 0;
      v12 = 0;
      goto LABEL_37;
    }
  }
  v7 = 0;
  v11 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v16, PreviousMode, &Object, 0LL);
  if ( v11 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v4 = 1;
    v7 = 1;
    if ( !CmDoVirtualTest(&SubjectContext, &v25) )
    {
      goto LABEL_20;
    }
    v11 = CmObReferenceObjectByHandle(KeyHandle, 0x20019u, v19, PreviousMode, &Object, 0LL);
    if ( v11 < 0 )
    {
      goto LABEL_17;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_20:
      v11 = -1073741790;
      goto LABEL_17;
    }
  }
  else
  {
    v4 = 1;
  }
  if ( v11 < 0 )
  {
    goto LABEL_17;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v12 = 1;
  if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() )
  {
    v4 = 0;
  }
  else
  {
    *(_QWORD *)&v29 = Object;
    *((_QWORD *)&v29 + 1) = &v26;
    v21 = CmpCallCallBacksEx(4, (__int64 *)&v29, 0LL, 1, 19, (__int64)Object, (__int64)&v27);
    if ( v21 < 0 )
    {
      v11 = 0;
      if ( v21 != -1073740541 )
      {
        v11 = v21;
      }
      v4 = 0;
      goto LABEL_37;
    }
  }
  if ( !v7
    || (v11 = CmKeyBodyReplicateToVirtual(
                (__int64 **)&Object,
                PreviousMode,
                0x20006u,
                (int *)&SubjectContext,
                (__int64)&v25),
        v11 >= 0) )
  {
    CmpAttachToRegistryProcess(&ApcState);
    v35 = v26;
    v11 = CmRenameKey((__int64)Object, (unsigned __int16 *)&v35, PreviousMode);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
LABEL_37:
  if ( v7 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v4 )
  {
    v11 = CmPostCallbackNotificationEx(19, (__int64)Object, v11, (__int64)&v29, 0LL, &v27);
  }
  if ( v12 )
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
  if ( v23 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v33);
  return v11;
}
