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
  __int64 v11; // r8
  BOOLEAN v12; // r12
  NTSTATUS v13; // ebx
  int PreviousMode; // r12d
  unsigned int *v15; // rbx
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v18; // eax
  ULONG v19; // r15d
  unsigned int v20; // eax
  __int64 v21; // rcx
  BOOLEAN v23; // [rsp+40h] [rbp-238h]
  char v25; // [rsp+48h] [rbp-230h]
  char v26; // [rsp+49h] [rbp-22Fh]
  char v27; // [rsp+4Ah] [rbp-22Eh]
  unsigned int v28; // [rsp+4Ch] [rbp-22Ch] BYREF
  PVOID v29; // [rsp+50h] [rbp-228h] BYREF
  KEY_VALUE_INFORMATION_CLASS v30; // [rsp+58h] [rbp-220h]
  PVOID Object; // [rsp+60h] [rbp-218h] BYREF
  ULONG v32; // [rsp+68h] [rbp-210h]
  PVOID v33; // [rsp+70h] [rbp-208h] BYREF
  unsigned int *v34; // [rsp+78h] [rbp-200h]
  __int128 v35; // [rsp+80h] [rbp-1F8h] BYREF
  volatile void *Address; // [rsp+98h] [rbp-1E0h]
  __int128 Parameter; // [rsp+A0h] [rbp-1D8h] BYREF
  __int128 v38; // [rsp+B0h] [rbp-1C8h]
  __int128 v39; // [rsp+C0h] [rbp-1B8h]
  __int128 v40; // [rsp+D0h] [rbp-1A8h]
  __int64 v41; // [rsp+E0h] [rbp-198h]
  __int128 v42; // [rsp+F0h] [rbp-188h] BYREF
  __int128 v43; // [rsp+100h] [rbp-178h]
  __int128 v44; // [rsp+110h] [rbp-168h]
  __int128 v45; // [rsp+120h] [rbp-158h]
  PVOID v46; // [rsp+130h] [rbp-148h] BYREF
  NTSTATUS v47; // [rsp+138h] [rbp-140h]
  int v48; // [rsp+13Ch] [rbp-13Ch]
  __int128 *v49; // [rsp+140h] [rbp-138h]
  NTSTATUS v50; // [rsp+148h] [rbp-130h]
  __int128 v51; // [rsp+14Ch] [rbp-12Ch]
  __int64 v52; // [rsp+15Ch] [rbp-11Ch]
  int v53; // [rsp+164h] [rbp-114h]
  _KAFFINITY_EX v54; // [rsp+168h] [rbp-110h] BYREF

  Address = KeyValueInformation;
  v30 = KeyValueInformationClass;
  v32 = Index;
  v34 = ResultLength;
  memset(&v54, 0, 112);
  v35 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v28 = 0;
  memset(&v54.StaticBitmap[14], 0, 80);
  v8 = 0LL;
  Object = 0LL;
  v27 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v54.StaticBitmap[14], 0x20000u);
    v27 = 1;
  }
  v25 = 0;
  v26 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  v28 = 0;
  memset(&v54.StaticBitmap[2], 0, 17);
  *((_QWORD *)&v35 + 1) = &v35;
  *(_QWORD *)&v35 = &v35;
  CmpInitializeThreadInfo(&v54);
  v10 = 0LL;
  v33 = 0LL;
  v12 = CmpAcquireShutdownRundown();
  v23 = v12;
  if ( !v12 )
  {
    v13 = STATUS_TOO_LATE;
LABEL_43:
    v19 = Index;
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
    v13 = STATUS_INVALID_PARAMETER;
    goto LABEL_43;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v13 = CmObReferenceObjectByHandle(KeyHandle, 1u, v11, PreviousMode, &v29, 0LL);
  v9 = v29;
  if ( v13 < 0 )
  {
LABEL_42:
    v12 = v23;
    goto LABEL_43;
  }
  if ( CmpTraceRoutine && v29 )
  {
    v8 = (void *)*((_QWORD *)v29 + 1);
    Object = v8;
  }
  if ( (_BYTE)PreviousMode )
  {
    ProbeForRead(Address, Length, 4u);
    v15 = v34;
    ULongFromUser = RtlReadULongFromUser(v34);
    RtlWriteULongToUser(v15, ULongFromUser);
  }
  else
  {
    v15 = v34;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v26 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v42 = v9;
    *((_QWORD *)&v42 + 1) = __PAIR64__(v30, Index);
    *(_QWORD *)&v43 = Address;
    DWORD2(v43) = Length;
    *(_QWORD *)&v44 = v15;
    v18 = CmpCallCallBacksEx(6, (__int64 *)&v42, 0LL, 1, 21, (__int64)v9, (__int64)&v35);
    v13 = v18;
    if ( v18 < 0 )
    {
      v12 = v23;
      v19 = Index;
      if ( v18 == -1073740541 )
      {
        v13 = 0;
      }
      goto LABEL_44;
    }
    v25 = 1;
  }
  v13 = CmKeyBodyRemapToVirtualForEnum(&v29, PreviousMode, 1, (__int64 *)&v33);
  if ( v13 < 0
    || (v13 = CmpBounceContextStart((__int64)&v54.StaticBitmap[2], (void *)Address, Length, PreviousMode, 1), v13 < 0) )
  {
    v9 = v29;
    v10 = v33;
    goto LABEL_42;
  }
  v10 = v33;
  if ( v33 )
  {
    Parameter = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
    LODWORD(v41) = 0;
    CmpAttachToRegistryProcess((PRKAPC_STATE)&v54.StaticBitmap[18]);
    *(_QWORD *)&Parameter = 0LL;
    *(_WORD *)((char *)&v38 + 9) = 0;
    BYTE11(v38) = 0;
    v9 = v29;
    *((_QWORD *)&Parameter + 1) = v29;
    *(_QWORD *)&v38 = v10;
    BYTE8(v38) = 0;
    HIDWORD(v38) = Index;
    *(_QWORD *)&v39 = (unsigned int)v30;
    *((_QWORD *)&v39 + 1) = v54.StaticBitmap[3];
    *(_QWORD *)&v40 = Length;
    *((_QWORD *)&v40 + 1) = &v28;
    v41 = 0LL;
    v13 = KeExpandKernelStackAndCallout(
            (PEXPAND_STACK_CALLOUT)CmEnumerateValueKeyFromMergedViewCallout,
            &Parameter,
            0x4800uLL);
    CmpDetachFromRegistryProcess((__int64)&v54.StaticBitmap[18]);
  }
  else
  {
    *(_QWORD *)&Parameter = 0LL;
    v9 = v29;
    *((_QWORD *)&Parameter + 1) = v29;
    *(_QWORD *)&v38 = __PAIR64__(v30, Index);
    *((_QWORD *)&v38 + 1) = v54.StaticBitmap[3];
    *(_QWORD *)&v39 = Length;
    *((_QWORD *)&v39 + 1) = &v28;
    v13 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmEnumerateValueKeyCallout, &Parameter, 0x4800uLL);
  }
  if ( v13 < 0 )
  {
    goto LABEL_42;
  }
  v13 = Parameter;
  if ( (int)Parameter < 0 && (_DWORD)Parameter != -1073741789 && (_DWORD)Parameter != -2147483643 )
  {
    goto LABEL_42;
  }
  v20 = v28;
  if ( (_BYTE)PreviousMode )
  {
    RtlWriteULongToUser(v34, v28);
    v20 = v28;
  }
  else
  {
    *v34 = v28;
  }
  if ( v13 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( Length < v20 )
    {
      v20 = Length;
    }
    CmpBounceContextCopyDataToCallerBuffer((__int64)&v54.StaticBitmap[2], v20);
  }
  v12 = v23;
  v19 = Index;
LABEL_44:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  if ( v25 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v35 != &v35 )
  {
    v48 = 0;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0;
    v46 = v9;
    v47 = v13;
    v50 = v13;
    v49 = &v42;
    CmpCallCallBacksEx(21, (__int64 *)&v46, 0LL, 0, 21, (__int64)v9, (__int64)&v35);
    v13 = v50;
  }
  if ( v26 )
  {
    KiLeaveCriticalRegionUnsafe(KeGetCurrentThread());
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  v21 = v54.StaticBitmap[3];
  if ( v54.StaticBitmap[3]
    && v54.StaticBitmap[3] != v54.StaticBitmap[2]
    && (_KAFFINITY_EX *)v54.StaticBitmap[3] != (_KAFFINITY_EX *)((char *)&v54.StaticBitmap[4] + 1) )
  {
    if ( (v54.StaticBitmap[4] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, (PVOID)v54.StaticBitmap[3]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v54.StaticBitmap[3]);
    }
  }
  if ( v27 && CmpTraceRoutine )
  {
    LOBYTE(v21) = 18;
    guard_dispatch_icall_no_overrides(v21, &v54.StaticBitmap[14], (unsigned int)v13, v19, v8, 0LL);
  }
  if ( v12 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v54);
  return v13;
}
