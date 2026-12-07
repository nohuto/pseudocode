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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  NTSTATUS v12; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int PreviousMode; // esi
  int ULongFromUser; // eax
  _QWORD *v16; // rbx
  struct _KTHREAD *v17; // rax
  int v18; // eax
  unsigned int v19; // eax
  int v20; // edx
  __int64 v21; // rcx
  char v23; // [rsp+41h] [rbp-1F7h]
  char v24; // [rsp+42h] [rbp-1F6h]
  char v25; // [rsp+43h] [rbp-1F5h]
  char v26; // [rsp+44h] [rbp-1F4h]
  ULONG v27; // [rsp+50h] [rbp-1E8h] BYREF
  int v28; // [rsp+54h] [rbp-1E4h]
  PVOID Object; // [rsp+58h] [rbp-1E0h] BYREF
  PVOID v30; // [rsp+60h] [rbp-1D8h] BYREF
  __int128 v31; // [rsp+68h] [rbp-1D0h] BYREF
  BOOL v32; // [rsp+7Ch] [rbp-1BCh]
  PVOID v33; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v34; // [rsp+90h] [rbp-1A8h]
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+98h] [rbp-1A0h] BYREF
  __int128 Parameter; // [rsp+A0h] [rbp-198h] BYREF
  __int128 v37; // [rsp+B0h] [rbp-188h]
  __int128 v38; // [rsp+C0h] [rbp-178h]
  ULONG *v39; // [rsp+D0h] [rbp-168h]
  __int128 v40; // [rsp+E0h] [rbp-158h] BYREF
  __int128 v41; // [rsp+F0h] [rbp-148h]
  __int128 v42; // [rsp+100h] [rbp-138h]
  __int128 v43; // [rsp+110h] [rbp-128h]
  PVOID v44; // [rsp+120h] [rbp-118h] BYREF
  NTSTATUS v45; // [rsp+128h] [rbp-110h]
  int v46; // [rsp+12Ch] [rbp-10Ch]
  __int128 *v47; // [rsp+130h] [rbp-108h]
  NTSTATUS v48; // [rsp+138h] [rbp-100h]
  __int128 v49; // [rsp+13Ch] [rbp-FCh]
  __int64 v50; // [rsp+14Ch] [rbp-ECh]
  int v51; // [rsp+154h] [rbp-E4h]
  _BYTE v52[224]; // [rsp+158h] [rbp-E0h] BYREF

  v5 = Length;
  memset(v52, 0, 112);
  v31 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  HandleInformation = 0LL;
  v27 = 0;
  Parameter = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  LODWORD(v39) = 0;
  memset(&v52[120], 0, 32);
  v34 = 0LL;
  v25 = 0;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((unsigned __int64 *)&v52[120], 0x20000u);
    v25 = 1;
  }
  v23 = 0;
  v24 = 0;
  v30 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  memset(&v52[24], 0, 17);
  *((_QWORD *)&v31 + 1) = &v31;
  *(_QWORD *)&v31 = &v31;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)v52);
  v33 = 0LL;
  v26 = CmpAcquireShutdownRundown(v10, v9, v11);
  if ( !v26 )
  {
    v12 = STATUS_TOO_LATE;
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
          v34 = *((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    v12 = STATUS_INVALID_PARAMETER;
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
  v32 = ((KeyInformationClass - 3) & 0xFFFFFFFB) != 0;
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(
          KeyHandle,
          v32,
          (POBJECT_TYPE)CmKeyObjectType,
          PreviousMode,
          &Object,
          &HandleInformation);
  v30 = Object;
  if ( v12 >= 0 )
  {
    v16 = Object;
    if ( *(_DWORD *)Object != 1803104306 )
    {
      if ( KeyInformationClass != KeyCachedInformation )
      {
        v12 = STATUS_INVALID_HANDLE;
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
        v12 = STATUS_BUFFER_TOO_SMALL;
        v28 = -1073741789;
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
      v20 = *(_DWORD *)(v16[1] + 96LL);
      if ( (_BYTE)PreviousMode )
      {
        RtlWriteULongToUser((_DWORD *)KeyInformation + 5, v20);
      }
      else
      {
        *((_DWORD *)KeyInformation + 5) = v20;
      }
LABEL_24:
      v12 = 0;
      goto LABEL_62;
    }
    if ( CmpTraceRoutine )
    {
      v34 = *((_QWORD *)Object + 1);
    }
    if ( ((KeyInformationClass - 3) & 0xFFFFFFFB) == 0 && !HandleInformation.GrantedAccess )
    {
      v12 = STATUS_ACCESS_DENIED;
      goto LABEL_62;
    }
    v17 = KeGetCurrentThread();
    --v17->KernelApcDisable;
    v24 = 1;
    if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v40 = v16;
      DWORD2(v40) = KeyInformationClass;
      *(_QWORD *)&v41 = KeyInformation;
      DWORD2(v41) = v5;
      *(_QWORD *)&v42 = ResultLength;
      v18 = CmpCallCallBacksEx(7, (__int64 *)&v40, 0LL, 1, 22, (__int64)v16, (__int64)&v31);
      v12 = v18;
      if ( v18 < 0 )
      {
        if ( v18 != -1073740541 )
        {
          goto LABEL_62;
        }
        goto LABEL_24;
      }
      v23 = 1;
      v16 = Object;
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
        v12 = STATUS_BUFFER_TOO_SMALL;
        v28 = -1073741789;
        goto LABEL_62;
      }
      if ( (_BYTE)PreviousMode )
      {
        RtlWriteULongToUser(KeyInformation, *((unsigned __int16 *)v16 + 25));
      }
      else
      {
        *(_DWORD *)KeyInformation = *((unsigned __int16 *)v16 + 25);
      }
      goto LABEL_24;
    }
    v12 = CmKeyBodyRemapToVirtualForEnum(&v30, PreviousMode, v32, (__int64 *)&v33);
    if ( v12 >= 0 )
    {
      v12 = CmpBounceContextStart((__int64)&v52[24], KeyInformation, v5, PreviousMode, 2);
      if ( v12 >= 0 )
      {
        *(_QWORD *)&Parameter = 0LL;
        *((_QWORD *)&Parameter + 1) = v30;
        *(_QWORD *)&v37 = v33;
        *((_QWORD *)&v37 + 1) = (unsigned int)KeyInformationClass;
        *(_QWORD *)&v38 = *(_QWORD *)&v52[32];
        *((_QWORD *)&v38 + 1) = (unsigned int)v5;
        v39 = &v27;
        v12 = KeExpandKernelStackAndCallout(CmQueryKeyCallout, &Parameter, 0x4800uLL);
        if ( v12 >= 0 )
        {
          v12 = Parameter;
          if ( (int)Parameter >= 0 || (_DWORD)Parameter == -1073741789 || (_DWORD)Parameter == -2147483643 )
          {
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
              if ( (unsigned int)v5 < v19 )
              {
                v19 = v5;
              }
              CmpBounceContextCopyDataToCallerBuffer((__int64)&v52[24], v19);
            }
          }
        }
      }
    }
  }
LABEL_62:
  if ( v33 )
  {
    ObfDereferenceObject(v33);
  }
  if ( v23 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (__int128 *)v31 != &v31 )
  {
    v46 = 0;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0;
    v44 = v30;
    v45 = v12;
    v48 = v12;
    v47 = &v40;
    CmpCallCallBacksEx(22, (__int64 *)&v44, 0LL, 0, 22, (__int64)v30, (__int64)&v31);
    v12 = v48;
  }
  if ( v24 )
  {
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
  }
  if ( v30 )
  {
    ObfDereferenceObject(v30);
  }
  if ( *(_QWORD *)&v52[32] && *(_QWORD *)&v52[32] != *(_QWORD *)&v52[24] && *(_BYTE **)&v52[32] != &v52[41] )
  {
    if ( (v52[40] & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, *(PVOID *)&v52[32]);
    }
    else
    {
      CmSiFreeMemory(*(PPRIVILEGE_SET *)&v52[32]);
    }
  }
  if ( v25 && CmpTraceRoutine )
  {
    v21 = v34;
    LOBYTE(v21) = 13;
    guard_dispatch_icall_no_overrides(v21, &v52[120], (unsigned int)v12, (unsigned int)KeyInformationClass, v34, 0LL);
  }
  if ( v26 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)v52);
  return v12;
}
