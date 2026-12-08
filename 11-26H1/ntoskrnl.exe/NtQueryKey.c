/*
 * XREFs of NtQueryKey
 * Callers:
 *     DifNtQueryKeyWrapper
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     IopLoadDriver
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgQueryPolicyStringList
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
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
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryKey(
        HANDLE KeyHandle,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  SIZE_T v5; // r13
  NTSTATUS v9; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int PreviousMode; // esi
  int ULongFromUser; // eax
  _QWORD *v13; // rbx
  struct _KTHREAD *v14; // rax
  int v15; // eax
  unsigned int v16; // eax
  int v17; // edx
  __int64 v18; // rcx
  char v20; // [rsp+41h] [rbp-1F7h]
  char v21; // [rsp+42h] [rbp-1F6h]
  char v22; // [rsp+43h] [rbp-1F5h]
  BOOLEAN v23; // [rsp+44h] [rbp-1F4h]
  ULONG v24; // [rsp+50h] [rbp-1E8h] BYREF
  int v25; // [rsp+54h] [rbp-1E4h]
  PVOID Object; // [rsp+58h] [rbp-1E0h] BYREF
  PVOID v27; // [rsp+60h] [rbp-1D8h] BYREF
  __int128 v28; // [rsp+68h] [rbp-1D0h] BYREF
  BOOL v29; // [rsp+7Ch] [rbp-1BCh]
  PVOID v30; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-1A8h]
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+98h] [rbp-1A0h] BYREF
  __int128 Parameter; // [rsp+A0h] [rbp-198h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-188h]
  __int128 v35; // [rsp+C0h] [rbp-178h]
  ULONG *v36; // [rsp+D0h] [rbp-168h]
  __int128 v37; // [rsp+E0h] [rbp-158h] BYREF
  __int128 v38; // [rsp+F0h] [rbp-148h]
  __int128 v39; // [rsp+100h] [rbp-138h]
  __int128 v40; // [rsp+110h] [rbp-128h]
  PVOID v41; // [rsp+120h] [rbp-118h] BYREF
  NTSTATUS v42; // [rsp+128h] [rbp-110h]
  int v43; // [rsp+12Ch] [rbp-10Ch]
  __int128 *v44; // [rsp+130h] [rbp-108h]
  NTSTATUS v45; // [rsp+138h] [rbp-100h]
  __int128 v46; // [rsp+13Ch] [rbp-FCh]
  __int64 v47; // [rsp+14Ch] [rbp-ECh]
  int v48; // [rsp+154h] [rbp-E4h]
  _BYTE v49[224]; // [rsp+158h] [rbp-E0h] BYREF

  v5 = Length;
  memset(v49, 0, 112);
  v28 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  HandleInformation = 0LL;
  v24 = 0;
  Parameter = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  LODWORD(v36) = 0;
  memset(&v49[120], 0, 32);
  v31 = 0LL;
  v22 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)&v49[120], 0x20000u);
    v22 = 1;
  }
  v20 = 0;
  v21 = 0;
  v27 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  memset(&v49[24], 0, 17);
  *((_QWORD *)&v28 + 1) = &v28;
  *(_QWORD *)&v28 = &v28;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)v49);
  v30 = 0LL;
  v23 = CmpAcquireShutdownRundown();
  if ( !v23 )
  {
    v9 = STATUS_TOO_LATE;
    goto LABEL_62;
  }
  if ( (unsigned int)KeyInformationClass > KeyTrustInformation )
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
          v31 = *((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    v9 = STATUS_INVALID_PARAMETER;
    goto LABEL_62;
  }
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( CurrentThread->PreviousMode )
  {
    ProbeForWrite(KeyInformation, v5, 4u);
    ULongFromUser = RtlReadULongFromUser(ResultLength);
    RtlWriteULongToUser(ResultLength, ULongFromUser);
  }
  v29 = ((KeyInformationClass - 3) & 0xFFFFFFFB) != 0;
  Object = 0LL;
  v9 = ObReferenceObjectByHandle(
         KeyHandle,
         v29,
         (POBJECT_TYPE)CmKeyObjectType,
         PreviousMode,
         &Object,
         &HandleInformation);
  v27 = Object;
  if ( v9 >= 0 )
  {
    v13 = Object;
    if ( *(_DWORD *)Object != 1803104306 )
    {
      if ( KeyInformationClass != KeyCachedInformation )
      {
        v9 = STATUS_INVALID_HANDLE;
        goto LABEL_62;
      }
      if ( (_BYTE)PreviousMode )
      {
        RtlWriteULongToUser(ResultLength, 40);
      }
      else
      {
        *ResultLength = 40;
      }
      if ( (unsigned int)v5 < 0x28 )
      {
        v9 = STATUS_BUFFER_TOO_SMALL;
        v25 = -1073741789;
        goto LABEL_62;
      }
      if ( (_BYTE)PreviousMode )
      {
        RtlSetUserMemory(KeyInformation, 0, 0x28uLL);
      }
      else
      {
        RtlSetVolatileMemory(KeyInformation, 0, 0x28uLL);
      }
      v17 = *(_DWORD *)(v13[1] + 96LL);
      if ( (_BYTE)PreviousMode )
      {
        RtlWriteULongToUser((_DWORD *)KeyInformation + 5, v17);
      }
      else
      {
        *((_DWORD *)KeyInformation + 5) = v17;
      }
LABEL_24:
      v9 = 0;
      goto LABEL_62;
    }
    if ( CmpTraceRoutine )
    {
      v31 = *((_QWORD *)Object + 1);
    }
    if ( ((KeyInformationClass - 3) & 0xFFFFFFFB) == 0 && !HandleInformation.GrantedAccess )
    {
      v9 = STATUS_ACCESS_DENIED;
      goto LABEL_62;
    }
    v14 = KeGetCurrentThread();
    --v14->KernelApcDisable;
    v21 = 1;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v37 = v13;
      DWORD2(v37) = KeyInformationClass;
      *(_QWORD *)&v38 = KeyInformation;
      DWORD2(v38) = v5;
      *(_QWORD *)&v39 = ResultLength;
      v15 = CmpCallCallBacksEx(7, (__int64 *)&v37, 0LL, 1, 22, (__int64)v13, (__int64)&v28);
      v9 = v15;
      if ( v15 < 0 )
      {
        if ( v15 != -1073740541 )
        {
          goto LABEL_62;
        }
        goto LABEL_24;
      }
      v20 = 1;
      v13 = Object;
    }
    if ( KeyInformationClass == KeyHandleTagsInformation )
    {
      if ( (_BYTE)PreviousMode )
      {
        RtlWriteULongToUser(ResultLength, 4);
      }
      else
      {
        *ResultLength = 4;
      }
      if ( (unsigned int)v5 < 4 )
      {
        v9 = STATUS_BUFFER_TOO_SMALL;
        v25 = -1073741789;
        goto LABEL_62;
      }
      if ( (_BYTE)PreviousMode )
      {
        RtlWriteULongToUser(KeyInformation, *((unsigned __int16 *)v13 + 25));
      }
      else
      {
        *(_DWORD *)KeyInformation = *((unsigned __int16 *)v13 + 25);
      }
      goto LABEL_24;
    }
    v9 = CmKeyBodyRemapToVirtualForEnum(&v27, PreviousMode, v29, (__int64 *)&v30);
    if ( v9 >= 0 )
    {
      v9 = CmpBounceContextStart((__int64)&v49[24], KeyInformation, v5, PreviousMode, 2);
      if ( v9 >= 0 )
      {
        *(_QWORD *)&Parameter = 0LL;
        *((_QWORD *)&Parameter + 1) = v27;
        *(_QWORD *)&v34 = v30;
        *((_QWORD *)&v34 + 1) = (unsigned int)KeyInformationClass;
        *(_QWORD *)&v35 = *(_QWORD *)&v49[32];
        *((_QWORD *)&v35 + 1) = (unsigned int)v5;
        v36 = &v24;
        v9 = KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)CmQueryKeyCallout, &Parameter, 0x4800uLL);
        if ( v9 >= 0 )
        {
          v9 = Parameter;
          if ( (int)Parameter >= 0 || (_DWORD)Parameter == -1073741789 || (_DWORD)Parameter == -2147483643 )
          {
            v16 = v24;
            if ( (_BYTE)PreviousMode )
            {
              RtlWriteULongToUser(ResultLength, v24);
              v16 = v24;
            }
            else
            {
              *ResultLength = v24;
            }
            if ( v9 != STATUS_BUFFER_TOO_SMALL )
            {
              if ( (unsigned int)v5 < v16 )
              {
                v16 = v5;
              }
              CmpBounceContextCopyDataToCallerBuffer((__int64)&v49[24], v16);
            }
          }
        }
      }
    }
  }
LABEL_62:
  if ( v30 )
  {
    ObfDereferenceObject(v30);
  }
  if ( v20 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v28 != &v28 )
  {
    v43 = 0;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0;
    v41 = v27;
    v42 = v9;
    v45 = v9;
    v44 = &v37;
    CmpCallCallBacksEx(22, (__int64 *)&v41, 0LL, 0, 22, (__int64)v27, (__int64)&v28);
    v9 = v45;
  }
  if ( v21 )
  {
    KiLeaveCriticalRegionUnsafe(KeGetCurrentThread());
  }
  if ( v27 )
  {
    ObfDereferenceObject(v27);
  }
  if ( *(_QWORD *)&v49[32] && *(_QWORD *)&v49[32] != *(_QWORD *)&v49[24] && *(_BYTE **)&v49[32] != &v49[41] )
  {
    if ( (v49[40] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, *(PVOID *)&v49[32]);
    }
    else
    {
      CmSiFreeMemory(*(PPRIVILEGE_SET *)&v49[32]);
    }
  }
  if ( v22 && CmpTraceRoutine )
  {
    v18 = v31;
    LOBYTE(v18) = 13;
    guard_dispatch_icall_no_overrides(v18, &v49[120], (unsigned int)v9, (unsigned int)KeyInformationClass, v31, 0LL);
  }
  if ( v23 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v49);
  return v9;
}
