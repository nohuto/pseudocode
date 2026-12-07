/*
 * XREFs of NtQueryObject
 * Callers:
 *     DifNtQueryObjectWrapper
 *     IopLoadDriver
 *     IopQueryRegistryKeySystemPath
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     OBJECT_HEADER_TO_QUOTA_INFO
 *     ObQueryNameStringMode
 *     ObQueryTypeInfo
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULongFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 */

NTSTATUS __stdcall NtQueryObject(
        HANDLE Handle,
        OBJECT_INFORMATION_CLASS ObjectInformationClass,
        PVOID ObjectInformation,
        ULONG ObjectInformationLength,
        PULONG ReturnLength)
{
  ULONG HandleAttributes; // ebx
  KPROCESSOR_MODE PreviousMode; // r15
  ULONG v10; // r8d
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  NTSTATUS v13; // esi
  __int64 *v14; // r13
  ACCESS_MASK GrantedAccess; // r11d
  __int64 v16; // r10
  __int64 v17; // rcx
  __int64 v18; // rdx
  ULONG_PTR v19; // r12
  __int32 v20; // r14d
  NTSTATUS v21; // eax
  PULONG v22; // rcx
  __int32 v23; // r14d
  _QWORD *v24; // r14
  _QWORD *v25; // rax
  struct _OBJECT_TYPE *v26; // r10
  __int64 v27; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v29; // rbx
  signed __int64 v30; // rdx
  PVOID *v31; // r14
  int v32; // r14d
  __int32 v33; // r14d
  _BYTE *v34; // r12
  char v35; // bl
  char *v36; // rbx
  int v37; // r14d
  void *v38; // r15
  struct _KTHREAD *v39; // rax
  volatile signed __int64 *v40; // r12
  void *v41; // rdx
  AutoBoost *v42; // rcx
  __int64 v43; // rcx
  signed __int64 v44; // rax
  NTSTATUS v45; // ebx
  unsigned int v46; // r8d
  int v47; // edx
  unsigned int i; // ecx
  _BYTE *v49; // r12
  unsigned int v50; // r14d
  __int64 v51; // rcx
  unsigned int v52; // [rsp+58h] [rbp-120h] BYREF
  KPROCESSOR_MODE v53; // [rsp+5Eh] [rbp-11Ah]
  ULONG v54; // [rsp+64h] [rbp-114h]
  int v55; // [rsp+68h] [rbp-110h]
  PVOID Object; // [rsp+70h] [rbp-108h] BYREF
  volatile void *Destination; // [rsp+78h] [rbp-100h]
  unsigned int v58; // [rsp+80h] [rbp-F8h]
  NTSTATUS v59; // [rsp+84h] [rbp-F4h]
  ACCESS_MASK v60; // [rsp+88h] [rbp-F0h]
  int v61; // [rsp+8Ch] [rbp-ECh] BYREF
  PULONG v62; // [rsp+90h] [rbp-E8h]
  AutoBoost *v63; // [rsp+98h] [rbp-E0h]
  int v64; // [rsp+A8h] [rbp-D0h]
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+B0h] [rbp-C8h] BYREF
  PULONG v66; // [rsp+B8h] [rbp-C0h]
  _QWORD *v67; // [rsp+C8h] [rbp-B0h]
  __int64 v68; // [rsp+D0h] [rbp-A8h]
  __int64 v69; // [rsp+D8h] [rbp-A0h]
  __int128 Source; // [rsp+100h] [rbp-78h] BYREF
  __int128 v71; // [rsp+110h] [rbp-68h]
  __int128 v72; // [rsp+120h] [rbp-58h]
  __int64 v73; // [rsp+130h] [rbp-48h]

  v54 = ObjectInformationLength;
  Destination = ObjectInformation;
  v62 = ReturnLength;
  v66 = ReturnLength;
  HandleAttributes = 0;
  HandleInformation = 0LL;
  Source = 0LL;
  v71 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v55 = 0;
  v61 = 0;
  v52 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v53 = PreviousMode;
  if ( PreviousMode )
  {
    v10 = 4;
    if ( ObjectInformationClass == ObjectHandleFlagInformation )
    {
      v10 = 1;
    }
    ProbeForWrite(ObjectInformation, ObjectInformationLength, v10);
    if ( ReturnLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, ULongFromUser);
    }
  }
  if ( ObjectInformationClass == ObjectTypesInformation )
  {
    GrantedAccess = 0;
    v60 = 0;
    v14 = 0LL;
    v67 = 0LL;
    v16 = 0LL;
    v68 = 0LL;
    v13 = 0;
    v59 = 0;
    v17 = 27LL;
    v18 = 8LL;
    v19 = 16LL;
    v63 = (AutoBoost *)26;
    v69 = 40LL;
  }
  else
  {
    Object = 0LL;
    result = ObReferenceObjectByHandle(Handle, 0, 0LL, PreviousMode, &Object, &HandleInformation);
    v13 = result;
    v59 = result;
    if ( result < 0 )
    {
      return result;
    }
    v14 = (__int64 *)Object;
    GrantedAccess = HandleInformation.GrantedAccess;
    v60 = HandleInformation.GrantedAccess;
    v67 = (char *)Object - 48;
    v16 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
    v68 = v16;
    v17 = (__int64)Object - 21;
    v18 = (__int64)Object - 40;
    v19 = (ULONG_PTR)Object - 32;
    v63 = (AutoBoost *)((char *)Object - 22);
    v69 = (__int64)Object - 8;
    HandleAttributes = HandleInformation.HandleAttributes;
  }
  Object = v14;
  if ( ObjectInformationClass == ObjectBasicInformation )
  {
    if ( v54 == 56 )
    {
      Source = 0LL;
      v71 = 0LL;
      v72 = 0LL;
      v73 = 0LL;
      LODWORD(Source) = HandleAttributes;
      if ( (*(_BYTE *)v17 & 0x10) != 0 )
      {
        HandleAttributes |= 0x10u;
        LODWORD(Source) = HandleAttributes;
      }
      if ( (*(_BYTE *)v17 & 8) != 0 )
      {
        LODWORD(Source) = HandleAttributes | 0x20;
      }
      DWORD1(Source) = GrantedAccess;
      DWORD2(Source) = *(_QWORD *)v18;
      v24 = v67;
      HIDWORD(Source) = *v67;
      v25 = (_QWORD *)OBJECT_HEADER_TO_QUOTA_INFO((__int64)v67);
      if ( v25 )
      {
        *(_QWORD *)&v71 = *v25;
      }
      else
      {
        *(_QWORD *)&v71 = 0LL;
      }
      if ( v26 == ObpSymbolicLinkObjectType )
      {
        v27 = *v14;
      }
      else
      {
        v27 = 0LL;
      }
      v73 = v27;
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v29 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v19, 0LL);
      v30 = 17LL;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v19, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v19, 0LL, v29, v19);
        v30 = 17LL;
      }
      if ( v29 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v29, (void *)0x11);
        }
        else
        {
          *((_BYTE *)v29 + 10) = 1;
        }
      }
      if ( (*(_BYTE *)v63 & 2) != 0 )
      {
        v31 = (PVOID *)((char *)v24 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)v63 & 3]);
      }
      else
      {
        v31 = 0LL;
      }
      if ( v31 && (v36 = (char *)*v31) != 0LL )
      {
        PsReferenceSiloContext(*v31);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v19, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v19);
        }
        KeAbPostRelease(v19);
        KeLeaveCriticalRegion();
        v37 = *((unsigned __int16 *)v31 + 4) + 2;
        while ( 1 )
        {
          v38 = v36;
          v39 = KeGetCurrentThread();
          --v39->KernelApcDisable;
          v40 = (volatile signed __int64 *)(v36 - 32);
          v42 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v36 - 32), 0LL);
          v63 = v42;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)v36 - 4, 17LL, 0LL) )
          {
            ExfAcquirePushLockSharedEx(v36 - 32, 0LL, v42, v36 - 32);
            v42 = v63;
          }
          if ( v42 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v42, v41);
            }
            else
            {
              *((_BYTE *)v42 + 10) = 1;
            }
          }
          v43 = (*(v36 - 22) & 2) != 0
              ? (__int64)&v36[-(unsigned __int8)ObpInfoMaskToOffset[*(v36 - 22) & 3] - 48]
              : 0LL;
          if ( !v43 || !*(_QWORD *)v43 )
          {
            break;
          }
          v37 += *(unsigned __int16 *)(v43 + 8) + 2;
          v36 = *(char **)v43;
          PsReferenceSiloContext(*(PVOID *)v43);
          if ( _InterlockedCompareExchange64(v40, 0LL, 17LL) != 17 )
          {
            ExfReleasePushLockShared(v40);
          }
          KeAbPostRelease((ULONG_PTR)v40);
          KeLeaveCriticalRegion();
          ObfDereferenceObject(v38);
        }
        v44 = _InterlockedCompareExchange64((volatile signed __int64 *)v36 - 4, 0LL, 17LL);
        v13 = v59;
        PreviousMode = v53;
        v14 = (__int64 *)Object;
        if ( v44 != 17 )
        {
          ExfReleasePushLockShared(v36 - 32);
        }
        KeAbPostRelease((ULONG_PTR)(v36 - 32));
        KeLeaveCriticalRegion();
        if ( v36 )
        {
          ObfDereferenceObject(v36);
        }
        v32 = v37 + 18;
      }
      else
      {
        if ( v30 != _InterlockedCompareExchange64((volatile signed __int64 *)v19, 0LL, v30) )
        {
          ExfReleasePushLockShared(v19);
        }
        KeAbPostRelease(v19);
        KeLeaveCriticalRegion();
        v32 = 0;
      }
      DWORD1(v72) = v32;
      DWORD2(v72) = *(unsigned __int16 *)(v68 + 16) + 106;
      if ( (v60 & 0x20000) != 0 && *(_QWORD *)v69 )
      {
        v61 = 15;
        v55 = 0;
        guard_dispatch_icall_no_overrides((__int64)v14, 1LL, &v61);
      }
      else
      {
        v55 = 0;
      }
      HIDWORD(v72) = 0;
      if ( PreviousMode )
      {
        RtlCopyToUser(Destination, &Source, 0x38uLL);
      }
      else
      {
        RtlCopyVolatileMemory(Destination, &Source, 0x38uLL);
      }
      v52 = 56;
      v22 = v62;
      goto LABEL_13;
    }
    v45 = STATUS_INFO_LENGTH_MISMATCH;
    goto LABEL_85;
  }
  v20 = ObjectInformationClass - 1;
  if ( !v20 )
  {
    v21 = ObQueryNameStringMode(v14, (__int64)Destination, v54, &v52, PreviousMode);
LABEL_12:
    v13 = v21;
    v22 = v62;
    goto LABEL_13;
  }
  v23 = v20 - 1;
  if ( !v23 )
  {
    v21 = ObQueryTypeInfo(v16, Destination, v54, &v52, PreviousMode);
    goto LABEL_12;
  }
  v33 = v23 - 1;
  if ( v33 )
  {
    if ( v33 == 1 )
    {
      v52 = 2;
      if ( v54 < 2 )
      {
        v13 = STATUS_INFO_LENGTH_MISMATCH;
      }
      else
      {
        v34 = Destination;
        if ( PreviousMode )
        {
          RtlWriteUCharToUser(Destination, (HandleAttributes & 2) != 0);
        }
        else
        {
          *(_BYTE *)Destination = (HandleAttributes & 2) != 0;
        }
        v35 = HandleAttributes & 1;
        if ( PreviousMode )
        {
          RtlWriteUCharToUser(v34 + 1, v35);
        }
        else
        {
          v34[1] = v35;
        }
      }
      v22 = v62;
      goto LABEL_13;
    }
    v45 = STATUS_INVALID_INFO_CLASS;
LABEL_85:
    ObfDereferenceObject(v14);
    return v45;
  }
  v52 = 8;
  v46 = v54;
  if ( v54 < 4 )
  {
    v13 = STATUS_INFO_LENGTH_MISMATCH;
  }
  else
  {
    v47 = 0;
    v64 = 0;
    for ( i = 0; ; ++i )
    {
      v58 = i;
      if ( i >= 0x100 || !ObpObjectTypes[i] )
      {
        break;
      }
      v64 = ++v47;
    }
    v49 = Destination;
    if ( PreviousMode )
    {
      RtlWriteULongToUser(Destination, v47);
      v46 = v54;
    }
    else
    {
      *(_DWORD *)Destination = v47;
    }
    v50 = 0;
    v58 = 0;
    while ( v50 < 0x100 )
    {
      v51 = ObpObjectTypes[v50];
      if ( !v51 )
      {
        break;
      }
      v13 = ObQueryTypeInfo(v51, &v49[v52], v46, &v52, PreviousMode);
      if ( (int)(v13 + 0x80000000) >= 0 && v13 != STATUS_INFO_LENGTH_MISMATCH )
      {
        break;
      }
      v58 = ++v50;
      v46 = v54;
    }
  }
  v22 = v62;
LABEL_13:
  if ( v22 )
  {
    if ( PreviousMode )
    {
      RtlWriteULongToUser(v22, v52);
    }
    else
    {
      *v22 = v52;
    }
  }
  if ( v14 )
  {
    ObfDereferenceObject(v14);
  }
  return v13;
}
