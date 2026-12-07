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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  int v16; // ebx
  __int64 v17; // r8
  char v18; // r14
  ULONG v19; // r12d
  ULONG Length; // r14d
  unsigned int v21; // ebx
  unsigned int v22; // edx
  unsigned __int64 *p_PrivilegeCount; // rcx
  bool v24; // zf
  struct _KTHREAD *CurrentThread; // rax
  int v26; // eax
  __int64 v27; // rcx
  char v29; // [rsp+40h] [rbp-1E8h]
  char v30; // [rsp+42h] [rbp-1E6h]
  char v31; // [rsp+44h] [rbp-1E4h]
  char v32; // [rsp+46h] [rbp-1E2h]
  PPRIVILEGE_SET Privileges; // [rsp+48h] [rbp-1E0h]
  PVOID Object; // [rsp+58h] [rbp-1D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-1C8h] BYREF
  volatile void *Address; // [rsp+70h] [rbp-1B8h]
  unsigned int v37; // [rsp+78h] [rbp-1B0h]
  int v38; // [rsp+7Ch] [rbp-1ACh] BYREF
  ULONG v39; // [rsp+80h] [rbp-1A8h]
  ULONG v40; // [rsp+84h] [rbp-1A4h]
  __int64 v41; // [rsp+90h] [rbp-198h] BYREF
  __int128 v42; // [rsp+98h] [rbp-190h] BYREF
  HANDLE v43; // [rsp+A8h] [rbp-180h]
  __int64 v44; // [rsp+B0h] [rbp-178h]
  struct _PRIVILEGE_SET *v45; // [rsp+B8h] [rbp-170h]
  __int128 Parameter; // [rsp+C0h] [rbp-168h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-158h]
  _OWORD v48[2]; // [rsp+E0h] [rbp-148h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+100h] [rbp-128h] BYREF
  _KAFFINITY_EX v50; // [rsp+120h] [rbp-108h] BYREF

  v39 = Type;
  v40 = TitleIndex;
  v43 = KeyHandle;
  Address = Data;
  memset(&v50, 0, 24);
  DestinationString = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  memset_0(&v50.StaticBitmap[3], 0, 0x40uLL);
  Parameter = 0LL;
  v47 = 0LL;
  memset(v48, 0, 28);
  memset(&v50.StaticBitmap[11], 0, 32);
  v44 = 0LL;
  v31 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v50.StaticBitmap[11], 0x20000u);
    v8 = 1;
    v31 = 1;
  }
  else
  {
    v8 = 1;
  }
  CmpInitializeThreadInfo(&v50);
  v9 = 0;
  v29 = 0;
  Object = 0LL;
  *((_QWORD *)&v42 + 1) = &v42;
  *(_QWORD *)&v42 = &v42;
  memset_0(&v50.StaticBitmap[3], 0, 0x40uLL);
  RtlInitUnicodeString(&DestinationString, 0LL);
  v38 = 0;
  TransientPoolWithQuota = 0LL;
  Privileges = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v30 = PreviousMode;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v32 = CmpAcquireShutdownRundown(v13, v12, v14);
  if ( !v32 )
  {
    v8 = 0;
    v16 = -1073741431;
LABEL_80:
    v18 = 0;
    goto LABEL_81;
  }
  v16 = CmObReferenceObjectByHandle(KeyHandle, 2u, v15, PreviousMode, &Object, &v41);
  if ( v16 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    if ( !CmDoVirtualTest(&SubjectContext, &v38) )
    {
      goto LABEL_8;
    }
    v16 = CmObReferenceObjectByHandle(v43, 0x20019u, v17, PreviousMode, &Object, &v41);
    if ( v16 < 0 )
    {
      goto LABEL_79;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object) )
    {
LABEL_8:
      v16 = -1073741790;
LABEL_79:
      v9 = 0;
      goto LABEL_80;
    }
    v9 = 1;
  }
  if ( v16 < 0 )
  {
    v8 = v9;
    goto LABEL_79;
  }
  if ( CmpTraceRoutine && Object )
  {
    v44 = *((_QWORD *)Object + 1);
  }
  v16 = CmpCaptureUnicodeString((__int64)&DestinationString, (unsigned int *)&ValueName->Length, PreviousMode);
  if ( v16 < 0 )
  {
    v8 = v9;
    TransientPoolWithQuota = 0LL;
    v9 = 0;
    v18 = 0;
    goto LABEL_81;
  }
  if ( PreviousMode )
  {
    v19 = DataSize;
    ProbeForRead(Address, DataSize, 1u);
  }
  else
  {
    v19 = DataSize;
    if ( DataSize && !MmIsKernelAddress((const void *)Address) )
    {
      goto LABEL_22;
    }
  }
  Length = DestinationString.Length;
  if ( DestinationString.Length > 0x7FFFu
    || v19 > 0x7FFFF000
    || (v21 = DestinationString.Length, v37 = (DestinationString.Length + 7) & 0xFFFFFFF8, v19 + v37 < v19) )
  {
LABEL_22:
    v16 = -1073741811;
    v8 = v9;
    TransientPoolWithQuota = 0LL;
    v9 = 0;
    v18 = 0;
    goto LABEL_81;
  }
  if ( CmpDoesBufferRequireCapturing(v30, DestinationString.Buffer)
    || CmpDoesBufferRequireCapturing(v30, (const void *)Address) )
  {
    v22 = v37;
    if ( v37 + v19 )
    {
      if ( v37 + v19 <= 0x40 )
      {
        goto LABEL_49;
      }
      if ( v19 > 0x40 )
      {
        v21 = v37 + v19;
        if ( (unsigned __int16)Length <= 0x40u )
        {
          v21 = v19;
        }
      }
      else if ( (unsigned __int16)Length <= 0x40u && v19 < Length )
      {
        v21 = v19;
      }
      if ( v21 )
      {
        TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(64LL, v21, 0x6E566D43u);
        Privileges = TransientPoolWithQuota;
        if ( !TransientPoolWithQuota )
        {
          v16 = -1073741670;
          v8 = v9;
          v9 = 0;
          v18 = 0;
          goto LABEL_81;
        }
        LOWORD(Length) = DestinationString.Length;
        v22 = v37;
      }
      else
      {
        TransientPoolWithQuota = 0LL;
      }
      if ( v21 )
      {
        if ( v21 == v19 )
        {
          p_PrivilegeCount = &v50.StaticBitmap[15];
        }
        else
        {
          p_PrivilegeCount = (unsigned __int64 *)&TransientPoolWithQuota->PrivilegeCount;
          if ( v21 == (unsigned __int16)Length )
          {
            TransientPoolWithQuota = (struct _PRIVILEGE_SET *)&v50.StaticBitmap[15];
          }
          else
          {
            TransientPoolWithQuota = (PPRIVILEGE_SET)((char *)Privileges + v22);
          }
        }
      }
      else
      {
LABEL_49:
        p_PrivilegeCount = &v50.StaticBitmap[15];
        TransientPoolWithQuota = (struct _PRIVILEGE_SET *)((char *)&v50.StaticBitmap[15] + v22);
      }
    }
    else
    {
      p_PrivilegeCount = 0LL;
    }
    if ( (_WORD)Length )
    {
      CmpCaptureUnicodeStringBuffer(&DestinationString.Length, p_PrivilegeCount, v30);
      LOWORD(Length) = DestinationString.Length;
    }
    else
    {
      DestinationString.Buffer = 0LL;
    }
    if ( v19 )
    {
      if ( v30 )
      {
        RtlCopyFromUser(TransientPoolWithQuota, Address, v19);
      }
      else
      {
        RtlCopyVolatileMemory(TransientPoolWithQuota, Address, v19);
      }
      v45 = TransientPoolWithQuota;
      LOWORD(Length) = DestinationString.Length;
    }
    else
    {
      TransientPoolWithQuota = 0LL;
      v45 = 0LL;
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
      v24 = (_WORD)Length == 2;
      LOWORD(Length) = Length - 2;
      DestinationString.Length = Length;
    }
    while ( !v24 );
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) != 0 )
  {
    v16 = -1073741790;
    v8 = v9;
    TransientPoolWithQuota = Privileges;
    v9 = 0;
    v18 = 0;
    goto LABEL_81;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v18 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    v50.StaticBitmap[3] = (unsigned __int64)Object;
    v50.StaticBitmap[4] = (unsigned __int64)&DestinationString;
    v50.StaticBitmap[5] = __PAIR64__(v39, v40);
    v50.StaticBitmap[6] = (unsigned __int64)TransientPoolWithQuota;
    LODWORD(v50.StaticBitmap[7]) = v19;
    v26 = CmpCallCallBacksEx(1, (__int64 *)&v50.StaticBitmap[3], 0LL, 1, 16, (__int64)Object, (__int64)&v42);
    if ( v26 < 0 )
    {
      v16 = 0;
      if ( v26 != -1073740541 )
      {
        v16 = v26;
      }
      goto LABEL_71;
    }
    v29 = 1;
  }
  if ( v9 )
  {
    v16 = CmKeyBodyReplicateToVirtual((__int64 **)&Object, v30, 2u, (int *)&SubjectContext, (__int64)&v38);
    if ( v16 < 0 )
    {
LABEL_71:
      v8 = v9;
      TransientPoolWithQuota = Privileges;
      v9 = v29;
      goto LABEL_81;
    }
  }
  memset_0(&Parameter, 0, 0x40uLL);
  *((_QWORD *)&Parameter + 1) = Object;
  *(_QWORD *)&v47 = &DestinationString;
  DWORD2(v47) = v39;
  *(_QWORD *)&v48[0] = TransientPoolWithQuota;
  DWORD2(v48[0]) = v19;
  *(_QWORD *)&v48[1] = v43;
  BYTE8(v48[1]) = (v41 & 4) != 0;
  v16 = KeExpandKernelStackAndCallout(CmSetValueKeyCallout, &Parameter, 0x4800uLL);
  v8 = v9;
  TransientPoolWithQuota = Privileges;
  v9 = v29;
  if ( v16 >= 0 )
  {
    v16 = Parameter;
  }
LABEL_81:
  if ( v8 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v9 )
  {
    v16 = CmPostCallbackNotificationEx(16, (__int64)Object, v16, (__int64)&v50.StaticBitmap[3], 0LL, &v42);
  }
  if ( v18 )
  {
    KeLeaveCriticalRegion();
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v31 && CmpTraceRoutine )
  {
    v27 = v44;
    LOBYTE(v27) = 14;
    guard_dispatch_icall_no_overrides(v27, &v50.StaticBitmap[11], (unsigned int)v16, 0LL, v44, &DestinationString);
  }
  if ( TransientPoolWithQuota )
  {
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  if ( v32 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v50);
  return v16;
}
