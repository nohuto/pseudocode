/*
 * XREFs of NtEnumerateValueKey
 * Callers:
 *     AdtpObjsInitialize
 *     DifNtEnumerateValueKeyWrapper
 *     RtlInitFunctionalityCache
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpBounceContextCopyDataToCallerBuffer
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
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
 *     ProbeForRead
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtEnumerateValueKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  void *v8; // r13
  PVOID v9; // rdi
  PVOID v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r8
  char v15; // r12
  NTSTATUS v16; // ebx
  int PreviousMode; // r12d
  unsigned int *v18; // rbx
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v21; // eax
  ULONG v22; // r15d
  unsigned int v23; // eax
  __int64 v24; // rcx
  char v26; // [rsp+40h] [rbp-238h]
  char v28; // [rsp+48h] [rbp-230h]
  char v29; // [rsp+49h] [rbp-22Fh]
  char v30; // [rsp+4Ah] [rbp-22Eh]
  unsigned int v31; // [rsp+4Ch] [rbp-22Ch] BYREF
  PVOID v32; // [rsp+50h] [rbp-228h] BYREF
  KEY_VALUE_INFORMATION_CLASS v33; // [rsp+58h] [rbp-220h]
  PVOID Object; // [rsp+60h] [rbp-218h] BYREF
  ULONG v35; // [rsp+68h] [rbp-210h]
  PVOID v36; // [rsp+70h] [rbp-208h] BYREF
  unsigned int *v37; // [rsp+78h] [rbp-200h]
  __int128 v38; // [rsp+80h] [rbp-1F8h] BYREF
  volatile void *Address; // [rsp+98h] [rbp-1E0h]
  __int128 Parameter; // [rsp+A0h] [rbp-1D8h] BYREF
  __int128 v41; // [rsp+B0h] [rbp-1C8h]
  __int128 v42; // [rsp+C0h] [rbp-1B8h]
  __int128 v43; // [rsp+D0h] [rbp-1A8h]
  __int64 v44; // [rsp+E0h] [rbp-198h]
  __int128 v45; // [rsp+F0h] [rbp-188h] BYREF
  __int128 v46; // [rsp+100h] [rbp-178h]
  __int128 v47; // [rsp+110h] [rbp-168h]
  __int128 v48; // [rsp+120h] [rbp-158h]
  PVOID v49; // [rsp+130h] [rbp-148h] BYREF
  NTSTATUS v50; // [rsp+138h] [rbp-140h]
  int v51; // [rsp+13Ch] [rbp-13Ch]
  __int128 *v52; // [rsp+140h] [rbp-138h]
  NTSTATUS v53; // [rsp+148h] [rbp-130h]
  __int128 v54; // [rsp+14Ch] [rbp-12Ch]
  __int64 v55; // [rsp+15Ch] [rbp-11Ch]
  int v56; // [rsp+164h] [rbp-114h]
  _KAFFINITY_EX v57; // [rsp+168h] [rbp-110h] BYREF

  Address = KeyValueInformation;
  v33 = KeyValueInformationClass;
  v35 = Index;
  v37 = ResultLength;
  memset(&v57, 0, 112);
  v38 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v31 = 0;
  memset(&v57.StaticBitmap[14], 0, 80);
  v8 = 0LL;
  Object = 0LL;
  v30 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v57.StaticBitmap[14], 0x20000u);
    v30 = 1;
  }
  v28 = 0;
  v29 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v9 = 0LL;
  v32 = 0LL;
  v31 = 0;
  memset(&v57.StaticBitmap[2], 0, 17);
  *((_QWORD *)&v38 + 1) = &v38;
  *(_QWORD *)&v38 = &v38;
  CmpInitializeThreadInfo(&v57);
  v10 = 0LL;
  v36 = 0LL;
  v15 = CmpAcquireShutdownRundown(v12, v11, v13);
  v26 = v15;
  if ( !v15 )
  {
    v16 = STATUS_TOO_LATE;
LABEL_43:
    v22 = Index;
    goto LABEL_44;
  }
  if ( (unsigned int)KeyValueInformationClass > KeyValuePartialInformation )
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
    v16 = STATUS_INVALID_PARAMETER;
    goto LABEL_43;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v16 = CmObReferenceObjectByHandle(KeyHandle, 1u, v14, PreviousMode, &v32, 0LL);
  v9 = v32;
  if ( v16 < 0 )
  {
LABEL_42:
    v15 = v26;
    goto LABEL_43;
  }
  if ( CmpTraceRoutine && v32 )
  {
    v8 = (void *)*((_QWORD *)v32 + 1);
    Object = v8;
  }
  if ( (_BYTE)PreviousMode )
  {
    ProbeForRead(Address, Length, 4u);
    v18 = v37;
    ULongFromUser = RtlReadULongFromUser(v37);
    RtlWriteULongToUser(v18, ULongFromUser);
  }
  else
  {
    v18 = v37;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v29 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v45 = v9;
    *((_QWORD *)&v45 + 1) = __PAIR64__(v33, Index);
    *(_QWORD *)&v46 = Address;
    DWORD2(v46) = Length;
    *(_QWORD *)&v47 = v18;
    v21 = CmpCallCallBacksEx(6, (__int64 *)&v45, 0LL, 1, 21, (__int64)v9, (__int64)&v38);
    v16 = v21;
    if ( v21 < 0 )
    {
      v15 = v26;
      v22 = Index;
      if ( v21 == -1073740541 )
      {
        v16 = 0;
      }
      goto LABEL_44;
    }
    v28 = 1;
  }
  v16 = CmKeyBodyRemapToVirtualForEnum(&v32, PreviousMode, 1, (__int64 *)&v36);
  if ( v16 < 0
    || (v16 = CmpBounceContextStart((__int64)&v57.StaticBitmap[2], (void *)Address, Length, PreviousMode, 1), v16 < 0) )
  {
    v9 = v32;
    v10 = v36;
    goto LABEL_42;
  }
  v10 = v36;
  if ( v36 )
  {
    Parameter = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    LODWORD(v44) = 0;
    CmpAttachToRegistryProcess((PRKAPC_STATE)&v57.StaticBitmap[18]);
    *(_QWORD *)&Parameter = 0LL;
    *(_WORD *)((char *)&v41 + 9) = 0;
    BYTE11(v41) = 0;
    v9 = v32;
    *((_QWORD *)&Parameter + 1) = v32;
    *(_QWORD *)&v41 = v10;
    BYTE8(v41) = 0;
    HIDWORD(v41) = Index;
    *(_QWORD *)&v42 = (unsigned int)v33;
    *((_QWORD *)&v42 + 1) = v57.StaticBitmap[3];
    *(_QWORD *)&v43 = Length;
    *((_QWORD *)&v43 + 1) = &v31;
    v44 = 0LL;
    v16 = KeExpandKernelStackAndCallout(CmEnumerateValueKeyFromMergedViewCallout, &Parameter, 0x4800uLL);
    CmpDetachFromRegistryProcess((__int64)&v57.StaticBitmap[18]);
  }
  else
  {
    *(_QWORD *)&Parameter = 0LL;
    v9 = v32;
    *((_QWORD *)&Parameter + 1) = v32;
    *(_QWORD *)&v41 = __PAIR64__(v33, Index);
    *((_QWORD *)&v41 + 1) = v57.StaticBitmap[3];
    *(_QWORD *)&v42 = Length;
    *((_QWORD *)&v42 + 1) = &v31;
    v16 = KeExpandKernelStackAndCallout(CmEnumerateValueKeyCallout, &Parameter, 0x4800uLL);
  }
  if ( v16 < 0 )
  {
    goto LABEL_42;
  }
  v16 = Parameter;
  if ( (int)Parameter < 0 && (_DWORD)Parameter != -1073741789 && (_DWORD)Parameter != -2147483643 )
  {
    goto LABEL_42;
  }
  v23 = v31;
  if ( (_BYTE)PreviousMode )
  {
    RtlWriteULongToUser(v37, v31);
    v23 = v31;
  }
  else
  {
    *v37 = v31;
  }
  if ( v16 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( Length < v23 )
    {
      v23 = Length;
    }
    CmpBounceContextCopyDataToCallerBuffer((__int64)&v57.StaticBitmap[2], v23);
  }
  v15 = v26;
  v22 = Index;
LABEL_44:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  if ( v28 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v38 != &v38 )
  {
    v51 = 0;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0;
    v49 = v9;
    v50 = v16;
    v53 = v16;
    v52 = &v45;
    CmpCallCallBacksEx(21, (__int64 *)&v49, 0LL, 0, 21, (__int64)v9, (__int64)&v38);
    v16 = v53;
  }
  if ( v29 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  v24 = v57.StaticBitmap[3];
  if ( v57.StaticBitmap[3]
    && v57.StaticBitmap[3] != v57.StaticBitmap[2]
    && (_KAFFINITY_EX *)v57.StaticBitmap[3] != (_KAFFINITY_EX *)((char *)&v57.StaticBitmap[4] + 1) )
  {
    if ( (v57.StaticBitmap[4] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, (PVOID)v57.StaticBitmap[3]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v57.StaticBitmap[3]);
    }
  }
  if ( v30 && CmpTraceRoutine )
  {
    LOBYTE(v24) = 18;
    guard_dispatch_icall_no_overrides(v24, &v57.StaticBitmap[14], (unsigned int)v16, v22, v8, 0LL);
  }
  if ( v15 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v57);
  return v16;
}
