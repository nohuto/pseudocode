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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r8
  char v14; // r15
  NTSTATUS v15; // ebx
  int PreviousMode; // r15d
  volatile void *v17; // rbx
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v20; // eax
  ULONG v21; // r14d
  ULONG v22; // eax
  __int64 v23; // rcx
  char v25; // [rsp+40h] [rbp-1E8h]
  char v26; // [rsp+41h] [rbp-1E7h]
  char v27; // [rsp+42h] [rbp-1E6h]
  char v28; // [rsp+43h] [rbp-1E5h]
  ULONG v30; // [rsp+4Ch] [rbp-1DCh] BYREF
  PVOID v31; // [rsp+50h] [rbp-1D8h] BYREF
  PVOID Object; // [rsp+58h] [rbp-1D0h] BYREF
  KEY_INFORMATION_CLASS v33; // [rsp+60h] [rbp-1C8h]
  ULONG v34; // [rsp+68h] [rbp-1C0h]
  __int128 v35; // [rsp+70h] [rbp-1B8h] BYREF
  volatile void *Address; // [rsp+88h] [rbp-1A0h]
  PVOID v37; // [rsp+90h] [rbp-198h] BYREF
  __int128 Parameter; // [rsp+98h] [rbp-190h] BYREF
  __int128 v39; // [rsp+A8h] [rbp-180h]
  __int128 v40; // [rsp+B8h] [rbp-170h]
  ULONG *v41; // [rsp+C8h] [rbp-160h]
  __int128 v42; // [rsp+D0h] [rbp-158h] BYREF
  __int128 v43; // [rsp+E0h] [rbp-148h]
  __int128 v44; // [rsp+F0h] [rbp-138h]
  __int128 v45; // [rsp+100h] [rbp-128h]
  PVOID v46; // [rsp+110h] [rbp-118h] BYREF
  NTSTATUS v47; // [rsp+118h] [rbp-110h]
  int v48; // [rsp+11Ch] [rbp-10Ch]
  __int128 *v49; // [rsp+120h] [rbp-108h]
  NTSTATUS v50; // [rsp+128h] [rbp-100h]
  __int128 v51; // [rsp+12Ch] [rbp-FCh]
  __int64 v52; // [rsp+13Ch] [rbp-ECh]
  int v53; // [rsp+144h] [rbp-E4h]
  _BYTE v54[224]; // [rsp+148h] [rbp-E0h] BYREF

  Address = KeyInformation;
  v33 = KeyInformationClass;
  v34 = Index;
  memset(v54, 0, 112);
  v35 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v30 = 0;
  Parameter = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  LODWORD(v41) = 0;
  memset(&v54[120], 0, 32);
  v8 = 0LL;
  Object = 0LL;
  v28 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)&v54[120], 0x20000u);
    v28 = 1;
  }
  v26 = 0;
  v27 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v9 = 0LL;
  v31 = 0LL;
  v30 = 0;
  memset(&v54[24], 0, 17);
  *((_QWORD *)&v35 + 1) = &v35;
  *(_QWORD *)&v35 = &v35;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)v54);
  v37 = 0LL;
  Parameter = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v14 = CmpAcquireShutdownRundown(v11, v10, v12);
  v25 = v14;
  if ( !v14 )
  {
    v15 = STATUS_TOO_LATE;
LABEL_39:
    v21 = Index;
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
    v15 = STATUS_INVALID_PARAMETER;
    goto LABEL_39;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v15 = CmObReferenceObjectByHandle(KeyHandle, 8u, v13, PreviousMode, &v31, 0LL);
  v9 = v31;
  if ( v15 < 0 )
  {
LABEL_38:
    v14 = v25;
    goto LABEL_39;
  }
  if ( CmpTraceRoutine && v31 )
  {
    v8 = (void *)*((_QWORD *)v31 + 1);
    Object = v8;
  }
  v17 = Address;
  if ( (_BYTE)PreviousMode )
  {
    ProbeForWrite(Address, Length, 4u);
    ULongFromUser = RtlReadULongFromUser(ResultLength);
    RtlWriteULongToUser(ResultLength, ULongFromUser);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v27 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v42 = v9;
    *((_QWORD *)&v42 + 1) = __PAIR64__(v33, Index);
    *(_QWORD *)&v43 = v17;
    DWORD2(v43) = Length;
    *(_QWORD *)&v44 = ResultLength;
    v20 = CmpCallCallBacksEx(5, (__int64 *)&v42, 0LL, 1, 20, (__int64)v9, (__int64)&v35);
    v15 = v20;
    if ( v20 < 0 )
    {
      v14 = v25;
      v21 = Index;
      if ( v20 == -1073740541 )
      {
        v15 = 0;
      }
      goto LABEL_40;
    }
    v26 = 1;
  }
  v15 = CmKeyBodyRemapToVirtualForEnum(&v31, PreviousMode, 8, (__int64 *)&v37);
  if ( v15 < 0 || (v15 = CmpBounceContextStart((__int64)&v54[24], (void *)Address, Length, PreviousMode, 0), v15 < 0) )
  {
    v9 = v31;
    goto LABEL_38;
  }
  v9 = v31;
  *((_QWORD *)&Parameter + 1) = v31;
  *(_QWORD *)&v39 = v37;
  *((_QWORD *)&v39 + 1) = __PAIR64__(v33, Index);
  *(_QWORD *)&v40 = *(_QWORD *)&v54[32];
  DWORD2(v40) = Length;
  v41 = &v30;
  v15 = KeExpandKernelStackAndCallout(CmEnumerateKeyCallout, &Parameter, 0x4800uLL);
  if ( v15 < 0 )
  {
    goto LABEL_38;
  }
  v15 = Parameter;
  if ( (int)Parameter < 0 && (_DWORD)Parameter != -1073741789 && (_DWORD)Parameter != -2147483643 )
  {
    goto LABEL_38;
  }
  v22 = v30;
  if ( (_BYTE)PreviousMode )
  {
    RtlWriteULongToUser(ResultLength, v30);
    v22 = v30;
  }
  else
  {
    *ResultLength = v30;
  }
  if ( v15 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( Length < v22 )
    {
      v22 = Length;
    }
    CmpBounceContextCopyDataToCallerBuffer((__int64)&v54[24], v22);
  }
  v14 = v25;
  v21 = Index;
LABEL_40:
  if ( v37 )
  {
    ObfDereferenceObject(v37);
  }
  if ( v26 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v35 != &v35 )
  {
    v48 = 0;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0;
    v46 = v9;
    v47 = v15;
    v50 = v15;
    v49 = &v42;
    CmpCallCallBacksEx(20, (__int64 *)&v46, 0LL, 0, 20, (__int64)v9, (__int64)&v35);
    v15 = v50;
  }
  if ( v27 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  v23 = *(_QWORD *)&v54[32];
  if ( *(_QWORD *)&v54[32] && *(_QWORD *)&v54[32] != *(_QWORD *)&v54[24] && *(_BYTE **)&v54[32] != &v54[41] )
  {
    if ( (v54[40] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, *(PVOID *)&v54[32]);
    }
    else
    {
      CmSiFreeMemory(*(PPRIVILEGE_SET *)&v54[32]);
    }
  }
  if ( v28 && CmpTraceRoutine )
  {
    LOBYTE(v23) = 17;
    guard_dispatch_icall_no_overrides(v23, &v54[120], (unsigned int)v15, v21, v8, 0LL);
  }
  if ( v14 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v54);
  return v15;
}
