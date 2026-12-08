/*
 * XREFs of NtQueryValueKey
 * Callers:
 *     DifNtQueryValueKeyWrapper
 *     ExpWatchProductTypeInitialization
 *     ExpWatchProductTypeWork
 *     InitSafeBoot
 *     IoInitSystemPreDrivers
 *     IopLoadDriver
 *     IopProtectSystemPartition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpBounceContextCopyDataToCallerBuffer
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpCaptureUnicodeString
 *     CmpCaptureUnicodeStringBuffer
 *     CmpDoesBufferRequireCapturing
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
 *     RtlInitUnicodeString
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryValueKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING ValueName,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  KEY_VALUE_INFORMATION_CLASS v7; // r15d
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rsi
  void *v11; // r12
  __int64 v12; // r8
  NTSTATUS v13; // ebx
  void *v14; // r14
  int PreviousMode; // r15d
  SIZE_T v16; // rbx
  __int64 v17; // rcx
  ULONG v18; // r14d
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v21; // eax
  ULONG v22; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  char v26; // [rsp+45h] [rbp-263h]
  char v27; // [rsp+46h] [rbp-262h]
  char v28; // [rsp+47h] [rbp-261h]
  BOOLEAN v29; // [rsp+48h] [rbp-260h]
  void *v30; // [rsp+50h] [rbp-258h]
  ULONG v31; // [rsp+58h] [rbp-250h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-248h] BYREF
  PVOID v33; // [rsp+70h] [rbp-238h] BYREF
  PVOID Object; // [rsp+78h] [rbp-230h] BYREF
  int v35; // [rsp+80h] [rbp-228h]
  KEY_VALUE_INFORMATION_CLASS v36; // [rsp+88h] [rbp-220h]
  void *v37; // [rsp+90h] [rbp-218h] BYREF
  unsigned int *v38; // [rsp+98h] [rbp-210h]
  unsigned __int64 *p_PrivilegeCount; // [rsp+A0h] [rbp-208h]
  __int128 v40; // [rsp+A8h] [rbp-200h] BYREF
  __int128 Parameter; // [rsp+C0h] [rbp-1E8h] BYREF
  UNICODE_STRING v42; // [rsp+D0h] [rbp-1D8h]
  __m256i v43; // [rsp+E0h] [rbp-1C8h] BYREF
  __int128 v44; // [rsp+100h] [rbp-1A8h] BYREF
  __int128 v45; // [rsp+110h] [rbp-198h]
  __int128 v46; // [rsp+120h] [rbp-188h]
  __int128 v47; // [rsp+130h] [rbp-178h]
  __int64 v48; // [rsp+140h] [rbp-168h]
  PVOID v49; // [rsp+150h] [rbp-158h] BYREF
  NTSTATUS v50; // [rsp+158h] [rbp-150h]
  int v51; // [rsp+15Ch] [rbp-14Ch]
  __int128 *v52; // [rsp+160h] [rbp-148h]
  NTSTATUS v53; // [rsp+168h] [rbp-140h]
  __int128 v54; // [rsp+16Ch] [rbp-13Ch]
  __int64 v55; // [rsp+17Ch] [rbp-12Ch]
  int v56; // [rsp+184h] [rbp-124h]
  _KAFFINITY_EX v57; // [rsp+188h] [rbp-120h] BYREF

  v7 = KeyValueInformationClass;
  v36 = KeyValueInformationClass;
  v38 = ResultLength;
  memset(&v57, 0, 112);
  DestinationString = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v31 = 0;
  Parameter = 0LL;
  v42 = 0LL;
  memset(&v43, 0, 28);
  memset(&v57.StaticBitmap[14], 0, 32);
  v30 = 0LL;
  Object = 0LL;
  v28 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v57.StaticBitmap[14], 0x20000u);
    v28 = 1;
  }
  v26 = 0;
  v27 = 0;
  v33 = 0LL;
  v31 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  TransientPoolWithQuota = 0LL;
  p_PrivilegeCount = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  memset(&v57.StaticBitmap[2], 0, 17);
  *((_QWORD *)&v40 + 1) = &v40;
  *(_QWORD *)&v40 = &v40;
  CmpInitializeThreadInfo(&v57);
  v11 = 0LL;
  v37 = 0LL;
  v29 = CmpAcquireShutdownRundown();
  if ( !v29 )
  {
    v13 = STATUS_TOO_LATE;
    v14 = 0LL;
    goto LABEL_58;
  }
  if ( (unsigned int)v7 > KeyValuePartialInformationAlign64 )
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
          v30 = (void *)*((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    v13 = STATUS_INVALID_PARAMETER;
    goto LABEL_57;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v13 = CmObReferenceObjectByHandle(KeyHandle, 1u, v12, PreviousMode, &v33, 0LL);
  if ( v13 < 0 )
  {
    v14 = 0LL;
    v7 = KeyValueInformationClass;
    goto LABEL_58;
  }
  if ( CmpTraceRoutine && v33 )
  {
    v30 = (void *)*((_QWORD *)v33 + 1);
    Object = v30;
  }
  v13 = CmpCaptureUnicodeString(&DestinationString, (unsigned int *)&ValueName->Length, PreviousMode);
  v35 = v13;
  if ( v13 < 0 )
  {
    v14 = v30;
    v7 = KeyValueInformationClass;
    goto LABEL_58;
  }
  v16 = DestinationString.Length;
  if ( DestinationString.Length && CmpDoesBufferRequireCapturing(PreviousMode, DestinationString.Buffer) )
  {
    if ( (unsigned int)v16 > 0x40 )
    {
      TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v17, v16, 0x6E764D43u);
      p_PrivilegeCount = (unsigned __int64 *)&TransientPoolWithQuota->PrivilegeCount;
      if ( !TransientPoolWithQuota )
      {
        v13 = STATUS_INSUFFICIENT_RESOURCES;
        v35 = -1073741670;
        v14 = v30;
        v7 = KeyValueInformationClass;
        goto LABEL_58;
      }
    }
    else
    {
      TransientPoolWithQuota = (struct _PRIVILEGE_SET *)&v57.StaticBitmap[18];
      p_PrivilegeCount = &v57.StaticBitmap[18];
    }
    CmpCaptureUnicodeStringBuffer(&DestinationString.Length, TransientPoolWithQuota, PreviousMode);
    LOWORD(v16) = DestinationString.Length;
  }
  v18 = Length;
  if ( (_BYTE)PreviousMode )
  {
    ProbeForRead(KeyValueInformation, Length, 4u);
    v16 = (SIZE_T)v38;
    ULongFromUser = RtlReadULongFromUser(v38);
    RtlWriteULongToUser((_DWORD *)v16, ULongFromUser);
    LOWORD(v16) = DestinationString.Length;
  }
  while ( (_WORD)v16 && !DestinationString.Buffer[((unsigned __int64)(unsigned __int16)v16 >> 1) - 1] )
  {
    LOWORD(v16) = v16 - 2;
    DestinationString.Length = v16;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v27 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v44 = v33;
    *((_QWORD *)&v44 + 1) = &DestinationString;
    LODWORD(v45) = KeyValueInformationClass;
    *((_QWORD *)&v45 + 1) = KeyValueInformation;
    LODWORD(v46) = Length;
    *((_QWORD *)&v46 + 1) = v38;
    v21 = CmpCallCallBacksEx(8, (__int64 *)&v44, 0LL, 1, 23, (__int64)v33, (__int64)&v40);
    v13 = v21;
    if ( v21 < 0 )
    {
      v14 = v30;
      v7 = KeyValueInformationClass;
      if ( v21 == -1073740541 )
      {
        v13 = 0;
      }
      goto LABEL_58;
    }
    v26 = 1;
  }
  v13 = CmKeyBodyRemapToVirtualForEnum(&v33, PreviousMode, 1, (__int64 *)&v37);
  if ( v13 < 0
    || (v13 = CmpBounceContextStart((__int64)&v57.StaticBitmap[2], KeyValueInformation, Length, PreviousMode, 3), v13 < 0) )
  {
    v11 = v37;
    goto LABEL_56;
  }
  *(_QWORD *)&Parameter = 0LL;
  v42 = DestinationString;
  v43.m256i_i64[0] = (unsigned int)KeyValueInformationClass;
  v43.m256i_i64[1] = v57.StaticBitmap[3];
  v43.m256i_i64[2] = Length;
  v43.m256i_i64[3] = (__int64)&v31;
  v11 = v37;
  if ( !v37 )
  {
LABEL_43:
    *((_QWORD *)&Parameter + 1) = v33;
    v13 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
    if ( v13 >= 0 )
    {
      v13 = Parameter;
      if ( (int)Parameter < 0 && (_DWORD)Parameter != -1073741789 && (_DWORD)Parameter != -2147483643 )
      {
        v14 = v30;
        v7 = KeyValueInformationClass;
        goto LABEL_58;
      }
      goto LABEL_47;
    }
LABEL_56:
    v7 = KeyValueInformationClass;
LABEL_57:
    v14 = v30;
    goto LABEL_58;
  }
  *((_QWORD *)&Parameter + 1) = v37;
  v13 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
  if ( v13 < 0 )
  {
    goto LABEL_56;
  }
  v13 = Parameter;
  if ( (int)Parameter < 0 && (_DWORD)Parameter != -1073741789 && (_DWORD)Parameter != -2147483643 )
  {
    if ( (_DWORD)Parameter != -1073741772 )
    {
      goto LABEL_56;
    }
    goto LABEL_43;
  }
LABEL_47:
  v22 = v31;
  if ( (_BYTE)PreviousMode )
  {
    RtlWriteULongToUser(v38, v31);
    v22 = v31;
  }
  else
  {
    *v38 = v31;
  }
  if ( v13 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( v22 < Length )
    {
      v18 = v22;
    }
    CmpBounceContextCopyDataToCallerBuffer((__int64)&v57.StaticBitmap[2], v18);
  }
  v14 = v30;
  v7 = KeyValueInformationClass;
LABEL_58:
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  if ( v26 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v40 != &v40 )
  {
    v51 = 0;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0;
    v49 = v33;
    v50 = v13;
    v53 = v13;
    v52 = &v44;
    CmpCallCallBacksEx(23, (__int64 *)&v49, 0LL, 0, 23, (__int64)v33, (__int64)&v40);
    v13 = v53;
  }
  if ( v27 )
  {
    KiLeaveCriticalRegionUnsafe(KeGetCurrentThread());
  }
  if ( v33 )
  {
    ObfDereferenceObject(v33);
  }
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
  if ( v28 && CmpTraceRoutine )
  {
    p_DestinationString = &DestinationString;
    LOBYTE(p_DestinationString) = 16;
    guard_dispatch_icall_no_overrides(
      (__int64)p_DestinationString,
      &v57.StaticBitmap[14],
      (unsigned int)v13,
      (unsigned int)v7,
      v14,
      &DestinationString);
  }
  if ( TransientPoolWithQuota && TransientPoolWithQuota != (struct _PRIVILEGE_SET *)&v57.StaticBitmap[18] )
  {
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  if ( v29 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v57);
  return v13;
}
