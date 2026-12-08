/*
 * XREFs of NtSetValueKey
 * Callers:
 *     CmpAddDockingInfo
 *     DifNtSetValueKeyWrapper
 *     ExpUpdateProductSuiteTypeInRegistry
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeWork
 *     InitSafeBoot
 *     IopStoreSystemPartitionInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyReplicateToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpCaptureUnicodeString
 *     CmpCaptureUnicodeStringBuffer
 *     CmpDoesBufferRequireCapturing
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     KeExpandKernelStackAndCallout
 *     KeLeaveCriticalRegion
 *     memset_0
 *     MmIsKernelAddress
 *     ObfDereferenceObject
 *     ProbeForRead
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtSetValueKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING ValueName,
        ULONG TitleIndex,
        ULONG Type,
        PVOID Data,
        ULONG DataSize)
{
  char v8; // si
  char v9; // r15
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // r13
  KPROCESSOR_MODE PreviousMode; // r12
  __int64 v12; // r8
  int v13; // ebx
  __int64 v14; // r8
  char v15; // r14
  ULONG v16; // r12d
  ULONG Length; // r14d
  unsigned int v18; // ebx
  unsigned int v19; // edx
  unsigned __int64 *p_PrivilegeCount; // rcx
  bool v21; // zf
  struct _KTHREAD *CurrentThread; // rax
  int v23; // eax
  __int64 v24; // rcx
  char v26; // [rsp+40h] [rbp-1E8h]
  char v27; // [rsp+42h] [rbp-1E6h]
  char v28; // [rsp+44h] [rbp-1E4h]
  BOOLEAN v29; // [rsp+46h] [rbp-1E2h]
  PPRIVILEGE_SET Privileges; // [rsp+48h] [rbp-1E0h]
  PVOID Object; // [rsp+58h] [rbp-1D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-1C8h] BYREF
  volatile void *Address; // [rsp+70h] [rbp-1B8h]
  unsigned int v34; // [rsp+78h] [rbp-1B0h]
  int v35; // [rsp+7Ch] [rbp-1ACh] BYREF
  ULONG v36; // [rsp+80h] [rbp-1A8h]
  ULONG v37; // [rsp+84h] [rbp-1A4h]
  __int64 v38; // [rsp+90h] [rbp-198h] BYREF
  __int128 v39; // [rsp+98h] [rbp-190h] BYREF
  HANDLE v40; // [rsp+A8h] [rbp-180h]
  __int64 v41; // [rsp+B0h] [rbp-178h]
  struct _PRIVILEGE_SET *v42; // [rsp+B8h] [rbp-170h]
  __int128 Parameter; // [rsp+C0h] [rbp-168h] BYREF
  __int128 v44; // [rsp+D0h] [rbp-158h]
  _OWORD v45[2]; // [rsp+E0h] [rbp-148h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+100h] [rbp-128h] BYREF
  _KAFFINITY_EX v47; // [rsp+120h] [rbp-108h] BYREF

  v36 = Type;
  v37 = TitleIndex;
  v40 = KeyHandle;
  Address = Data;
  memset(&v47, 0, 24);
  DestinationString = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset_0(&v47.StaticBitmap[3], 0, 0x40uLL);
  Parameter = 0LL;
  v44 = 0LL;
  memset(v45, 0, 28);
  memset(&v47.StaticBitmap[11], 0, 32);
  v41 = 0LL;
  v28 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v47.StaticBitmap[11], 0x20000u);
    v8 = 1;
    v28 = 1;
  }
  else
  {
    v8 = 1;
  }
  CmpInitializeThreadInfo(&v47);
  v9 = 0;
  v26 = 0;
  Object = 0LL;
  *((_QWORD *)&v39 + 1) = &v39;
  *(_QWORD *)&v39 = &v39;
  memset_0(&v47.StaticBitmap[3], 0, 0x40uLL);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v35 = 0;
  TransientPoolWithQuota = 0LL;
  Privileges = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v27 = PreviousMode;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v29 = CmpAcquireShutdownRundown();
  if ( !v29 )
  {
    v8 = 0;
    v13 = -1073741431;
LABEL_80:
    v15 = 0;
    goto LABEL_81;
  }
  v13 = CmObReferenceObjectByHandle(KeyHandle, 2u, v12, PreviousMode, &Object, &v38);
  if ( v13 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( !CmDoVirtualTest(&SubjectContext, &v35) )
    {
      goto LABEL_8;
    }
    v13 = CmObReferenceObjectByHandle(v40, 0x20019u, v14, PreviousMode, &Object, &v38);
    if ( v13 < 0 )
    {
      goto LABEL_79;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_8:
      v13 = -1073741790;
LABEL_79:
      v9 = 0;
      goto LABEL_80;
    }
    v9 = 1;
  }
  if ( v13 < 0 )
  {
    v8 = v9;
    goto LABEL_79;
  }
  if ( CmpTraceRoutine && Object )
  {
    v41 = *((_QWORD *)Object + 1);
  }
  v13 = CmpCaptureUnicodeString(&DestinationString, (unsigned int *)&ValueName->Length, PreviousMode);
  if ( v13 < 0 )
  {
    v8 = v9;
    TransientPoolWithQuota = 0LL;
    v9 = 0;
    v15 = 0;
    goto LABEL_81;
  }
  if ( PreviousMode )
  {
    v16 = DataSize;
    ProbeForRead(Address, DataSize, 1u);
  }
  else
  {
    v16 = DataSize;
    if ( DataSize && !MmIsKernelAddress((const void *)Address) )
    {
      goto LABEL_22;
    }
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length > 0x7FFFu
    || v16 > 0x7FFFF000
    || (v18 = DestinationString.Length, v34 = (DestinationString.Length + 7) & 0xFFFFFFF8, v16 + v34 < v16) )
  {
LABEL_22:
    v13 = -1073741811;
    v8 = v9;
    TransientPoolWithQuota = 0LL;
    v9 = 0;
    v15 = 0;
    goto LABEL_81;
  }
  if ( CmpDoesBufferRequireCapturing(v27, DestinationString.Buffer)
    || CmpDoesBufferRequireCapturing(v27, (const void *)Address) )
  {
    v19 = v34;
    if ( v34 + v16 )
    {
      if ( v34 + v16 <= 0x40 )
      {
        goto LABEL_49;
      }
      if ( v16 > 0x40 )
      {
        v18 = v34 + v16;
        if ( (unsigned __int16)Length <= 0x40u )
        {
          v18 = v16;
        }
      }
      else if ( (unsigned __int16)Length <= 0x40u && v16 < Length )
      {
        v18 = v16;
      }
      if ( v18 )
      {
        TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(64LL, v18, 0x6E566D43u);
        Privileges = TransientPoolWithQuota;
        if ( !TransientPoolWithQuota )
        {
          v13 = -1073741670;
          v8 = v9;
          v9 = 0;
          v15 = 0;
          goto LABEL_81;
        }
        LOWORD(Length) = DestinationString.Length;
        v19 = v34;
      }
      else
      {
        TransientPoolWithQuota = 0LL;
      }
      if ( v18 )
      {
        if ( v18 == v16 )
        {
          p_PrivilegeCount = &v47.StaticBitmap[15];
        }
        else
        {
          p_PrivilegeCount = (unsigned __int64 *)&TransientPoolWithQuota->PrivilegeCount;
          if ( v18 == (unsigned __int16)Length )
          {
            TransientPoolWithQuota = (struct _PRIVILEGE_SET *)&v47.StaticBitmap[15];
          }
          else
          {
            TransientPoolWithQuota = (PPRIVILEGE_SET)((char *)Privileges + v19);
          }
        }
      }
      else
      {
LABEL_49:
        p_PrivilegeCount = &v47.StaticBitmap[15];
        TransientPoolWithQuota = (struct _PRIVILEGE_SET *)((char *)&v47.StaticBitmap[15] + v19);
      }
    }
    else
    {
      p_PrivilegeCount = 0LL;
    }
    if ( (_WORD)Length )
    {
      CmpCaptureUnicodeStringBuffer(&DestinationString.Length, p_PrivilegeCount, v27);
      LOWORD(Length) = DestinationString.Length;
    }
    else
    {
      DestinationString.Buffer = 0LL;
    }
    if ( v16 )
    {
      if ( v27 )
      {
        RtlCopyFromUser(TransientPoolWithQuota, Address, v16);
      }
      else
      {
        RtlCopyVolatileMemory(TransientPoolWithQuota, Address, v16);
      }
      v42 = TransientPoolWithQuota;
      LOWORD(Length) = DestinationString.Length;
    }
    else
    {
      TransientPoolWithQuota = 0LL;
      v42 = 0LL;
    }
  }
  else
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)Address;
  }
  if ( (_WORD)Length )
  {
    do
    {
      if ( DestinationString.Buffer[((unsigned __int64)(unsigned __int16)Length >> 1) - 1] )
      {
        break;
      }
      v21 = (_WORD)Length == 2;
      LOWORD(Length) = Length - 2;
      DestinationString.Length = Length;
    }
    while ( !v21 );
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) != 0 )
  {
    v13 = -1073741790;
    v8 = v9;
    TransientPoolWithQuota = Privileges;
    v9 = 0;
    v15 = 0;
    goto LABEL_81;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v15 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    v47.StaticBitmap[3] = (unsigned __int64)Object;
    v47.StaticBitmap[4] = (unsigned __int64)&DestinationString;
    v47.StaticBitmap[5] = __PAIR64__(v36, v37);
    v47.StaticBitmap[6] = (unsigned __int64)TransientPoolWithQuota;
    LODWORD(v47.StaticBitmap[7]) = v16;
    v23 = CmpCallCallBacksEx(1, (__int64 *)&v47.StaticBitmap[3], 0LL, 1, 16, (__int64)Object, (__int64)&v39);
    if ( v23 < 0 )
    {
      v13 = 0;
      if ( v23 != -1073740541 )
      {
        v13 = v23;
      }
      goto LABEL_71;
    }
    v26 = 1;
  }
  if ( v9 )
  {
    v13 = CmKeyBodyReplicateToVirtual((__int64 **)&Object, v27, 2u, (int *)&SubjectContext, (__int64)&v35);
    if ( v13 < 0 )
    {
LABEL_71:
      v8 = v9;
      TransientPoolWithQuota = Privileges;
      v9 = v26;
      goto LABEL_81;
    }
  }
  memset_0(&Parameter, 0, 0x40uLL);
  *((_QWORD *)&Parameter + 1) = Object;
  *(_QWORD *)&v44 = &DestinationString;
  DWORD2(v44) = v36;
  *(_QWORD *)&v45[0] = TransientPoolWithQuota;
  DWORD2(v45[0]) = v16;
  *(_QWORD *)&v45[1] = v40;
  BYTE8(v45[1]) = (v38 & 4) != 0;
  v13 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmSetValueKeyCallout, &Parameter, 0x4800uLL);
  v8 = v9;
  TransientPoolWithQuota = Privileges;
  v9 = v26;
  if ( v13 >= 0 )
  {
    v13 = Parameter;
  }
LABEL_81:
  if ( v8 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v9 )
  {
    v13 = CmPostCallbackNotificationEx(16, (__int64)Object, v13, (__int64)&v47.StaticBitmap[3], 0LL, &v39);
  }
  if ( v15 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v28 && CmpTraceRoutine )
  {
    v24 = v41;
    LOBYTE(v24) = 14;
    guard_dispatch_icall_no_overrides(v24, &v47.StaticBitmap[11], (unsigned int)v13, 0LL, v41, &DestinationString);
  }
  if ( TransientPoolWithQuota )
  {
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  if ( v29 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v47);
  return v13;
}
