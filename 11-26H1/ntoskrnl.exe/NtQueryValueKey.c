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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r8
  NTSTATUS v16; // ebx
  void *v17; // r14
  int PreviousMode; // r15d
  SIZE_T v19; // rbx
  __int64 v20; // rcx
  ULONG v21; // r14d
  int ULongFromUser; // eax
  struct _KTHREAD *CurrentThread; // rax
  int v24; // eax
  ULONG v25; // eax
  UNICODE_STRING *p_DestinationString; // rcx
  char v29; // [rsp+45h] [rbp-263h]
  char v30; // [rsp+46h] [rbp-262h]
  char v31; // [rsp+47h] [rbp-261h]
  char v32; // [rsp+48h] [rbp-260h]
  void *v33; // [rsp+50h] [rbp-258h]
  ULONG v34; // [rsp+58h] [rbp-250h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-248h] BYREF
  PVOID v36; // [rsp+70h] [rbp-238h] BYREF
  PVOID Object; // [rsp+78h] [rbp-230h] BYREF
  int v38; // [rsp+80h] [rbp-228h]
  KEY_VALUE_INFORMATION_CLASS v39; // [rsp+88h] [rbp-220h]
  void *v40; // [rsp+90h] [rbp-218h] BYREF
  unsigned int *v41; // [rsp+98h] [rbp-210h]
  unsigned __int64 *p_PrivilegeCount; // [rsp+A0h] [rbp-208h]
  __int128 v43; // [rsp+A8h] [rbp-200h] BYREF
  __int128 Parameter; // [rsp+C0h] [rbp-1E8h] BYREF
  UNICODE_STRING v45; // [rsp+D0h] [rbp-1D8h]
  __m256i v46; // [rsp+E0h] [rbp-1C8h] BYREF
  __int128 v47; // [rsp+100h] [rbp-1A8h] BYREF
  __int128 v48; // [rsp+110h] [rbp-198h]
  __int128 v49; // [rsp+120h] [rbp-188h]
  __int128 v50; // [rsp+130h] [rbp-178h]
  __int64 v51; // [rsp+140h] [rbp-168h]
  PVOID v52; // [rsp+150h] [rbp-158h] BYREF
  NTSTATUS v53; // [rsp+158h] [rbp-150h]
  int v54; // [rsp+15Ch] [rbp-14Ch]
  __int128 *v55; // [rsp+160h] [rbp-148h]
  NTSTATUS v56; // [rsp+168h] [rbp-140h]
  __int128 v57; // [rsp+16Ch] [rbp-13Ch]
  __int64 v58; // [rsp+17Ch] [rbp-12Ch]
  int v59; // [rsp+184h] [rbp-124h]
  _KAFFINITY_EX v60; // [rsp+188h] [rbp-120h] BYREF

  v7 = KeyValueInformationClass;
  v39 = KeyValueInformationClass;
  v41 = ResultLength;
  memset(&v60, 0, 112);
  DestinationString = 0LL;
  v43 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v34 = 0;
  Parameter = 0LL;
  v45 = 0LL;
  memset(&v46, 0, 28);
  memset(&v60.StaticBitmap[14], 0, 32);
  v33 = 0LL;
  Object = 0LL;
  v31 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(&v60.StaticBitmap[14], 0x20000u);
    v31 = 1;
  }
  v29 = 0;
  v30 = 0;
  v36 = 0LL;
  v34 = 0;
  RtlInitUnicodeString(&DestinationString, 0LL);
  TransientPoolWithQuota = 0LL;
  p_PrivilegeCount = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  memset(&v60.StaticBitmap[2], 0, 17);
  *((_QWORD *)&v43 + 1) = &v43;
  *(_QWORD *)&v43 = &v43;
  CmpInitializeThreadInfo(&v60);
  v11 = 0LL;
  v40 = 0LL;
  v32 = CmpAcquireShutdownRundown(v13, v12, v14);
  if ( !v32 )
  {
    v16 = STATUS_TOO_LATE;
    v17 = 0LL;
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
          v33 = (void *)*((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    v16 = STATUS_INVALID_PARAMETER;
    goto LABEL_57;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v16 = CmObReferenceObjectByHandle(KeyHandle, 1u, v15, PreviousMode, &v36, 0LL);
  if ( v16 < 0 )
  {
    v17 = 0LL;
    v7 = KeyValueInformationClass;
    goto LABEL_58;
  }
  if ( CmpTraceRoutine && v36 )
  {
    v33 = (void *)*((_QWORD *)v36 + 1);
    Object = v33;
  }
  v16 = CmpCaptureUnicodeString((__int64)&DestinationString, (unsigned int *)&ValueName->Length, PreviousMode);
  v38 = v16;
  if ( v16 < 0 )
  {
    v17 = v33;
    v7 = KeyValueInformationClass;
    goto LABEL_58;
  }
  v19 = DestinationString.Length;
  if ( DestinationString.Length && CmpDoesBufferRequireCapturing(PreviousMode, DestinationString.Buffer) )
  {
    if ( (unsigned int)v19 > 0x40 )
    {
      TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v20, v19, 0x6E764D43u);
      p_PrivilegeCount = (unsigned __int64 *)&TransientPoolWithQuota->PrivilegeCount;
      if ( !TransientPoolWithQuota )
      {
        v16 = STATUS_INSUFFICIENT_RESOURCES;
        v38 = -1073741670;
        v17 = v33;
        v7 = KeyValueInformationClass;
        goto LABEL_58;
      }
    }
    else
    {
      TransientPoolWithQuota = (struct _PRIVILEGE_SET *)&v60.StaticBitmap[18];
      p_PrivilegeCount = &v60.StaticBitmap[18];
    }
    CmpCaptureUnicodeStringBuffer(&DestinationString.Length, TransientPoolWithQuota, PreviousMode);
    LOWORD(v19) = DestinationString.Length;
  }
  v21 = Length;
  if ( (_BYTE)PreviousMode )
  {
    ProbeForRead(KeyValueInformation, Length, 4u);
    v19 = (SIZE_T)v41;
    ULongFromUser = RtlReadULongFromUser(v41);
    RtlWriteULongToUser((_DWORD *)v19, ULongFromUser);
    LOWORD(v19) = DestinationString.Length;
  }
  while ( (_WORD)v19 && !DestinationString.Buffer[((unsigned __int64)(unsigned __int16)v19 >> 1) - 1] )
  {
    LOWORD(v19) = v19 - 2;
    DestinationString.Length = v19;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v30 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v47 = v36;
    *((_QWORD *)&v47 + 1) = &DestinationString;
    LODWORD(v48) = KeyValueInformationClass;
    *((_QWORD *)&v48 + 1) = KeyValueInformation;
    LODWORD(v49) = Length;
    *((_QWORD *)&v49 + 1) = v41;
    v24 = CmpCallCallBacksEx(8, (__int64 *)&v47, 0LL, 1, 23, (__int64)v36, (__int64)&v43);
    v16 = v24;
    if ( v24 < 0 )
    {
      v17 = v33;
      v7 = KeyValueInformationClass;
      if ( v24 == -1073740541 )
      {
        v16 = 0;
      }
      goto LABEL_58;
    }
    v29 = 1;
  }
  v16 = CmKeyBodyRemapToVirtualForEnum(&v36, PreviousMode, 1, (__int64 *)&v40);
  if ( v16 < 0
    || (v16 = CmpBounceContextStart((__int64)&v60.StaticBitmap[2], KeyValueInformation, Length, PreviousMode, 3), v16 < 0) )
  {
    v11 = v40;
    goto LABEL_56;
  }
  *(_QWORD *)&Parameter = 0LL;
  v45 = DestinationString;
  v46.m256i_i64[0] = (unsigned int)KeyValueInformationClass;
  v46.m256i_i64[1] = v60.StaticBitmap[3];
  v46.m256i_i64[2] = Length;
  v46.m256i_i64[3] = (__int64)&v34;
  v11 = v40;
  if ( !v40 )
  {
LABEL_43:
    *((_QWORD *)&Parameter + 1) = v36;
    v16 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
    if ( v16 >= 0 )
    {
      v16 = Parameter;
      if ( (int)Parameter < 0 && (_DWORD)Parameter != -1073741789 && (_DWORD)Parameter != -2147483643 )
      {
        v17 = v33;
        v7 = KeyValueInformationClass;
        goto LABEL_58;
      }
      goto LABEL_47;
    }
LABEL_56:
    v7 = KeyValueInformationClass;
LABEL_57:
    v17 = v33;
    goto LABEL_58;
  }
  *((_QWORD *)&Parameter + 1) = v40;
  v16 = KeExpandKernelStackAndCallout(CmQueryValueKeyCallout, &Parameter, 0x4800uLL);
  if ( v16 < 0 )
  {
    goto LABEL_56;
  }
  v16 = Parameter;
  if ( (int)Parameter < 0 && (_DWORD)Parameter != -1073741789 && (_DWORD)Parameter != -2147483643 )
  {
    if ( (_DWORD)Parameter != -1073741772 )
    {
      goto LABEL_56;
    }
    goto LABEL_43;
  }
LABEL_47:
  v25 = v34;
  if ( (_BYTE)PreviousMode )
  {
    RtlWriteULongToUser(v41, v34);
    v25 = v34;
  }
  else
  {
    *v41 = v34;
  }
  if ( v16 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( v25 < Length )
    {
      v21 = v25;
    }
    CmpBounceContextCopyDataToCallerBuffer((__int64)&v60.StaticBitmap[2], v21);
  }
  v17 = v33;
  v7 = KeyValueInformationClass;
LABEL_58:
  if ( v11 )
  {
    ObfDereferenceObject(v11);
  }
  if ( v29 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v43 != &v43 )
  {
    v54 = 0;
    v57 = 0LL;
    v58 = 0LL;
    v59 = 0;
    v52 = v36;
    v53 = v16;
    v56 = v16;
    v55 = &v47;
    CmpCallCallBacksEx(23, (__int64 *)&v52, 0LL, 0, 23, (__int64)v36, (__int64)&v43);
    v16 = v56;
  }
  if ( v30 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
  }
  if ( v36 )
  {
    ObfDereferenceObject(v36);
  }
  if ( v60.StaticBitmap[3]
    && v60.StaticBitmap[3] != v60.StaticBitmap[2]
    && (_KAFFINITY_EX *)v60.StaticBitmap[3] != (_KAFFINITY_EX *)((char *)&v60.StaticBitmap[4] + 1) )
  {
    if ( (v60.StaticBitmap[4] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, (PVOID)v60.StaticBitmap[3]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)v60.StaticBitmap[3]);
    }
  }
  if ( v31 && CmpTraceRoutine )
  {
    p_DestinationString = &DestinationString;
    LOBYTE(p_DestinationString) = 16;
    guard_dispatch_icall_no_overrides(
      (__int64)p_DestinationString,
      &v60.StaticBitmap[14],
      (unsigned int)v16,
      (unsigned int)v7,
      v17,
      &DestinationString);
  }
  if ( TransientPoolWithQuota && TransientPoolWithQuota != (struct _PRIVILEGE_SET *)&v60.StaticBitmap[18] )
  {
    CmSiFreeMemory(TransientPoolWithQuota);
  }
  if ( v32 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v60);
  return v16;
}
