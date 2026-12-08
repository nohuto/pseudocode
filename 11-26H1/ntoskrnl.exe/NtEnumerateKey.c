/*
 * XREFs of NtEnumerateKey
 * Callers:
 *     AdtpObjsInitialize
 *     DifNtEnumerateKeyWrapper
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpBounceContextCopyDataToCallerBuffer
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExFreeToLookasideListEx
 *     KeExpandKernelStackAndCallout
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtEnumerateKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  void *v8; // r12
  PVOID v9; // rdi
  __int64 v10; // r8
  BOOLEAN v11; // r15
  NTSTATUS v12; // ebx
  int PreviousMode; // r15d
  volatile void *v14; // rbx
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v17; // eax
  ULONG v18; // r14d
  ULONG v19; // eax
  __int64 v20; // rcx
  BOOLEAN v22; // [rsp+40h] [rbp-1E8h]
  char v23; // [rsp+41h] [rbp-1E7h]
  char v24; // [rsp+42h] [rbp-1E6h]
  char v25; // [rsp+43h] [rbp-1E5h]
  ULONG v27; // [rsp+4Ch] [rbp-1DCh] BYREF
  PVOID v28; // [rsp+50h] [rbp-1D8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-1D0h] BYREF
  KEY_INFORMATION_CLASS v30; // [rsp+60h] [rbp-1C8h]
  ULONG v31; // [rsp+68h] [rbp-1C0h]
  __int128 v32; // [rsp+70h] [rbp-1B8h] BYREF
  volatile void *Address; // [rsp+88h] [rbp-1A0h]
  PVOID v34; // [rsp+90h] [rbp-198h] BYREF
  __int128 Parameter; // [rsp+98h] [rbp-190h] BYREF
  __int128 v36; // [rsp+A8h] [rbp-180h]
  __int128 v37; // [rsp+B8h] [rbp-170h]
  ULONG *v38; // [rsp+C8h] [rbp-160h]
  __int128 v39; // [rsp+D0h] [rbp-158h] BYREF
  __int128 v40; // [rsp+E0h] [rbp-148h]
  __int128 v41; // [rsp+F0h] [rbp-138h]
  __int128 v42; // [rsp+100h] [rbp-128h]
  PVOID v43; // [rsp+110h] [rbp-118h] BYREF
  NTSTATUS v44; // [rsp+118h] [rbp-110h]
  int v45; // [rsp+11Ch] [rbp-10Ch]
  __int128 *v46; // [rsp+120h] [rbp-108h]
  NTSTATUS v47; // [rsp+128h] [rbp-100h]
  __int128 v48; // [rsp+12Ch] [rbp-FCh]
  __int64 v49; // [rsp+13Ch] [rbp-ECh]
  int v50; // [rsp+144h] [rbp-E4h]
  _BYTE v51[224]; // [rsp+148h] [rbp-E0h] BYREF

  Address = KeyInformation;
  v30 = KeyInformationClass;
  v31 = Index;
  memset(v51, 0, 112);
  v32 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v27 = 0;
  Parameter = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  LODWORD(v38) = 0;
  memset(&v51[120], 0, 32);
  v8 = 0LL;
  Object = 0LL;
  v25 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)&v51[120], 0x20000u);
    v25 = 1;
  }
  v23 = 0;
  v24 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v9 = 0LL;
  v28 = 0LL;
  v27 = 0;
  memset(&v51[24], 0, 17);
  *((_QWORD *)&v32 + 1) = &v32;
  *(_QWORD *)&v32 = &v32;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)v51);
  v34 = 0LL;
  Parameter = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v11 = CmpAcquireShutdownRundown();
  v22 = v11;
  if ( !v11 )
  {
    v12 = STATUS_TOO_LATE;
LABEL_39:
    v18 = Index;
    goto LABEL_40;
  }
  if ( (unsigned int)KeyInformationClass > KeyFullInformation )
  {
    if ( CmpTraceRoutine )
    {
      if ( KeyHandle )
      {
        Object = 0LL;
        if ( ObReferenceObjectByHandle(
               KeyHandle,
               0,
               (POBJECT_TYPE)CmKeyObjectType,
               KeGetCurrentThread()->PreviousMode,
               &Object,
               0LL) >= 0 )
        {
          v8 = (void *)*((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    v12 = STATUS_INVALID_PARAMETER;
    goto LABEL_39;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v12 = CmObReferenceObjectByHandle(KeyHandle, 8u, v10, PreviousMode, &v28, 0LL);
  v9 = v28;
  if ( v12 < 0 )
  {
LABEL_38:
    v11 = v22;
    goto LABEL_39;
  }
  if ( CmpTraceRoutine && v28 )
  {
    v8 = (void *)*((_QWORD *)v28 + 1);
    Object = v8;
  }
  v14 = Address;
  if ( (_BYTE)PreviousMode )
  {
    ProbeForWrite(Address, Length, 4u);
    ULongFromUser = RtlReadULongFromUser(ResultLength);
    RtlWriteULongToUser(ResultLength, ULongFromUser);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v24 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v39 = v9;
    *((_QWORD *)&v39 + 1) = __PAIR64__(v30, Index);
    *(_QWORD *)&v40 = v14;
    DWORD2(v40) = Length;
    *(_QWORD *)&v41 = ResultLength;
    v17 = CmpCallCallBacksEx(5, (__int64 *)&v39, 0LL, 1, 20, (__int64)v9, (__int64)&v32);
    v12 = v17;
    if ( v17 < 0 )
    {
      v11 = v22;
      v18 = Index;
      if ( v17 == -1073740541 )
      {
        v12 = 0;
      }
      goto LABEL_40;
    }
    v23 = 1;
  }
  v12 = CmKeyBodyRemapToVirtualForEnum(&v28, PreviousMode, 8, (__int64 *)&v34);
  if ( v12 < 0 || (v12 = CmpBounceContextStart((__int64)&v51[24], (void *)Address, Length, PreviousMode, 0), v12 < 0) )
  {
    v9 = v28;
    goto LABEL_38;
  }
  v9 = v28;
  *((_QWORD *)&Parameter + 1) = v28;
  *(_QWORD *)&v36 = v34;
  *((_QWORD *)&v36 + 1) = __PAIR64__(v30, Index);
  *(_QWORD *)&v37 = *(_QWORD *)&v51[32];
  DWORD2(v37) = Length;
  v38 = &v27;
  v12 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmEnumerateKeyCallout, &Parameter, 0x4800uLL);
  if ( v12 < 0 )
  {
    goto LABEL_38;
  }
  v12 = Parameter;
  if ( (int)Parameter < 0 && (_DWORD)Parameter != -1073741789 && (_DWORD)Parameter != -2147483643 )
  {
    goto LABEL_38;
  }
  v19 = v27;
  if ( (_BYTE)PreviousMode )
  {
    RtlWriteULongToUser(ResultLength, v27);
    v19 = v27;
  }
  else
  {
    *ResultLength = v27;
  }
  if ( v12 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( Length < v19 )
    {
      v19 = Length;
    }
    CmpBounceContextCopyDataToCallerBuffer((__int64)&v51[24], v19);
  }
  v11 = v22;
  v18 = Index;
LABEL_40:
  if ( v34 )
  {
    ObfDereferenceObject(v34);
  }
  if ( v23 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v32 != &v32 )
  {
    v45 = 0;
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0;
    v43 = v9;
    v44 = v12;
    v47 = v12;
    v46 = &v39;
    CmpCallCallBacksEx(20, (__int64 *)&v43, 0LL, 0, 20, (__int64)v9, (__int64)&v32);
    v12 = v47;
  }
  if ( v24 )
  {
    KiLeaveCriticalRegionUnsafe(KeGetCurrentThread());
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  v20 = *(_QWORD *)&v51[32];
  if ( *(_QWORD *)&v51[32] && *(_QWORD *)&v51[32] != *(_QWORD *)&v51[24] && *(_BYTE **)&v51[32] != &v51[41] )
  {
    if ( (v51[40] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, *(PVOID *)&v51[32]);
    }
    else
    {
      CmSiFreeMemory(*(PPRIVILEGE_SET *)&v51[32]);
    }
  }
  if ( v25 && CmpTraceRoutine )
  {
    LOBYTE(v20) = 17;
    guard_dispatch_icall_no_overrides(v20, &v51[120], (unsigned int)v12, v18, v8, 0LL);
  }
  if ( v11 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v51);
  return v12;
}
