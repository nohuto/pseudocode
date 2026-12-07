/*
 * XREFs of AlpcpAcceptConnectPort
 * Callers:
 *     NtAcceptConnectPort
 *     NtAlpcAcceptConnectPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     AlpcpCancelMessage
 *     AlpcpCaptureAttributes
 *     AlpcpCreatePort
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpFlushResourcesPort
 *     AlpcpInitializePort
 *     AlpcpLockBlobExclusive
 *     AlpcpLookupMessage
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpMapLegacyPortView
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpReferenceBlob
 *     AlpcpReleaseAttributes
 *     AlpcpSetOwnerProcessPort
 *     AlpcpSetupMessageDataForDeferredCopy
 *     AlpcpUnlockBlobUncachedExclusive
 *     AlpcpUnlockMessage
 *     AlpcpValidateAndSetPortAttributes
 *     AlpcpValidateConnectionMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     NtClose
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     PsReleaseProcessWakeCounter
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

NTSTATUS __fastcall AlpcpAcceptConnectPort(
        HANDLE *a1,
        int a2,
        void *a3,
        volatile void *a4,
        _OWORD *a5,
        void *a6,
        __int128 *a7,
        __int64 a8,
        char a9,
        volatile void *a10,
        volatile void *a11,
        char a12)
{
  __int64 v14; // r9
  _DWORD *v15; // r15
  KPROCESSOR_MODE PreviousMode; // al
  char v17; // r14
  __int64 ULong64FromUser; // rax
  NTSTATUS result; // eax
  int ULongFromUser; // eax
  int v21; // edx
  PVOID v22; // r12
  int v23; // r8d
  __int64 v24; // rdx
  signed int inserted; // esi
  __int64 v26; // r8
  struct _KLOCK_ENTRIES *v27; // r9
  ULONG_PTR v28; // r14
  char v29; // al
  __int64 v30; // r13
  bool v31; // cf
  __int64 v32; // rdx
  __int64 v33; // r8
  struct _KLOCK_ENTRIES *v34; // r9
  _QWORD *v35; // rdx
  int v36; // ecx
  __int64 v37; // rcx
  __int64 v38; // rcx
  HANDLE v39; // rax
  int v40; // r13d
  int v41; // eax
  int v42; // eax
  int v43; // ebx
  _QWORD *v44; // rax
  AutoBoost *v45; // rax
  void *v46; // rdx
  AutoBoost *v47; // rsi
  int v48; // ecx
  __int64 v49; // rax
  unsigned __int64 *v50; // r13
  AutoBoost *v51; // rcx
  signed __int64 v52; // rdx
  bool v53; // [rsp+40h] [rbp-248h]
  KPROCESSOR_MODE AccessMode; // [rsp+41h] [rbp-247h]
  int v55; // [rsp+44h] [rbp-244h]
  PVOID Object; // [rsp+50h] [rbp-238h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-230h] BYREF
  HANDLE *v59; // [rsp+60h] [rbp-228h]
  PVOID SiloContext; // [rsp+68h] [rbp-220h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+70h] [rbp-218h] BYREF
  __int64 v62; // [rsp+80h] [rbp-208h]
  volatile void *v63; // [rsp+88h] [rbp-200h]
  volatile void *Destination; // [rsp+90h] [rbp-1F8h]
  volatile void *Address; // [rsp+98h] [rbp-1F0h]
  __int128 v66; // [rsp+A0h] [rbp-1E8h] BYREF
  __int128 v67; // [rsp+B0h] [rbp-1D8h]
  __int64 v68; // [rsp+C0h] [rbp-1C8h]
  AutoBoost *v69; // [rsp+C8h] [rbp-1C0h]
  __int64 v70; // [rsp+D0h] [rbp-1B8h]
  volatile void *v71; // [rsp+D8h] [rbp-1B0h]
  int v72[2]; // [rsp+E0h] [rbp-1A8h]
  PVOID v73; // [rsp+E8h] [rbp-1A0h]
  PVOID v74; // [rsp+F0h] [rbp-198h]
  __int128 v75; // [rsp+F8h] [rbp-190h] BYREF
  __int64 v76; // [rsp+108h] [rbp-180h]
  __int128 v77; // [rsp+110h] [rbp-178h] BYREF
  __int64 v78; // [rsp+120h] [rbp-168h]
  _OWORD Source[2]; // [rsp+128h] [rbp-160h] BYREF
  __int128 v80; // [rsp+148h] [rbp-140h]
  _QWORD v81[6]; // [rsp+160h] [rbp-128h] BYREF
  int v82; // [rsp+190h] [rbp-F8h]
  __int16 v83; // [rsp+194h] [rbp-F4h]
  __int16 v84; // [rsp+196h] [rbp-F2h]
  _OWORD v85[4]; // [rsp+1A0h] [rbp-E8h] BYREF
  __int64 v86; // [rsp+1E0h] [rbp-A8h]
  _OWORD v87[4]; // [rsp+1F0h] [rbp-98h] BYREF
  __int64 v88; // [rsp+230h] [rbp-58h]

  v71 = a4;
  v59 = a1;
  v62 = (__int64)a5;
  v63 = a7;
  *(_QWORD *)v72 = a8;
  Destination = a10;
  Address = a11;
  memset_0(v81, 0, 0x40uLL);
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  memset_0(v87, 0, 0x48uLL);
  memset_0(v85, 0, 0x48uLL);
  memset(Source, 0, sizeof(Source));
  v80 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v15 = 0LL;
  SiloContext = 0LL;
  BugCheckParameter2[0] = 0LL;
  Handle = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  AccessMode = PreviousMode;
  if ( PreviousMode )
  {
    v17 = a12;
    if ( a12 || a9 )
    {
      if ( a2 < 0 )
      {
        ULongFromUser = RtlReadULongFromUser((unsigned int *)a1);
        RtlWriteULongToUser(a1, ULongFromUser);
      }
      else
      {
        ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
        RtlWriteULong64ToUser(a1, ULong64FromUser);
      }
    }
    AlpcpProbeAndCaptureMessageHeader(v63, &v66, a2);
    if ( a5 )
    {
      RtlCopyFromUser(v87, a5, 0x48uLL);
    }
    if ( a10 )
    {
      RtlCopyFromUser(Source, a10, 0x30uLL);
      if ( LODWORD(Source[0]) != 48 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      ProbeForWrite(a10, 0x30uLL, 4u);
    }
    if ( Address )
    {
      if ( (unsigned int)RtlReadULongFromUser((unsigned int *)Address) != 24 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      ProbeForWrite(Address, 0x18uLL, 4u);
    }
    PreviousMode = AccessMode;
  }
  else
  {
    if ( a5 )
    {
      v87[0] = *a5;
      v87[1] = a5[1];
      v87[2] = a5[2];
      v87[3] = a5[3];
      v88 = *((_QWORD *)a5 + 8);
    }
    v66 = *a7;
    v67 = a7[1];
    v68 = *((_QWORD *)a7 + 4);
    v17 = a12;
  }
  v21 = DWORD2(v67);
  if ( !DWORD2(v67) )
  {
    return STATUS_REPLY_MESSAGE_MISMATCH;
  }
  if ( a3 )
  {
    Object = 0LL;
    result = ObReferenceObjectByHandle(a3, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
    if ( result < 0 )
    {
      return result;
    }
    v22 = Object;
    v23 = v68;
    v21 = DWORD2(v67);
  }
  else
  {
    if ( !v17 )
    {
      return STATUS_INVALID_CONNECTION;
    }
    v22 = 0LL;
    v23 = 0;
    LODWORD(v68) = 0;
  }
  v55 = 0;
  v74 = v22;
  inserted = AlpcpLookupMessage((__int64)v22, v21, v23, v14, BugCheckParameter2);
  v28 = BugCheckParameter2[0];
  if ( inserted < 0 )
  {
    goto LABEL_108;
  }
  v24 = *(_QWORD *)(BugCheckParameter2[0] + 16);
  inserted = -1073740030;
  if ( !v24 )
  {
    inserted = *(_QWORD *)(BugCheckParameter2[0] + 16) == 0LL ? 0xC0000702 : 0;
    goto LABEL_108;
  }
  if ( !v22 )
  {
    v22 = *(PVOID *)(BugCheckParameter2[0] + 16);
  }
  v73 = v22;
  if ( (*(_DWORD *)(BugCheckParameter2[0] + 40) & 0x80u) != 0 )
  {
    inserted = -1073740029;
    goto LABEL_103;
  }
  if ( (*(unsigned __int16 *)(BugCheckParameter2[0] + 244) & 0xFFFF00FF) != 0xA )
  {
LABEL_149:
    inserted = -1073741281;
    goto LABEL_108;
  }
  if ( v24 != *(_QWORD *)(BugCheckParameter2[0] + 192) )
  {
    goto LABEL_108;
  }
  if ( (PVOID)v24 == v22 )
  {
    goto LABEL_30;
  }
  if ( (*(_DWORD *)(BugCheckParameter2[0] + 40) & 7) != 0 )
  {
    if ( (*((_BYTE *)v22 + 416) & 6) != 6 )
    {
      goto LABEL_108;
    }
    v44 = (_QWORD *)*((_QWORD *)v22 + 2);
    if ( !v44 || *v44 != v24 )
    {
      goto LABEL_108;
    }
LABEL_30:
    v24 = *(unsigned int *)(BugCheckParameter2[0] + 40);
    if ( (*(_BYTE *)(BugCheckParameter2[0] + 40) & 7) != 3 || (v24 & 0x2000) != 0 )
    {
      goto LABEL_108;
    }
    v29 = 1;
    goto LABEL_33;
  }
  v49 = *(_QWORD *)(BugCheckParameter2[0] + 24);
  v70 = v49;
  if ( !v49 )
  {
    goto LABEL_108;
  }
  Object = *(PVOID *)(v49 + 16);
  v50 = (unsigned __int64 *)((char *)Object - 16);
  v51 = (AutoBoost *)KeAbPreAcquire((__int64)Object - 16, 0LL, 0LL, v27);
  v69 = v51;
  v52 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v50, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v50, 0, v51, (struct _KLOCK_ENTRIES *)v50);
    v51 = v69;
    v52 = 17LL;
  }
  if ( v51 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v51, (void *)0x11);
    }
    else
    {
      *((_BYTE *)v51 + 10) = 1;
    }
  }
  if ( ((*(_DWORD *)(v70 + 416) >> 1) & 3) == 2 )
  {
    v53 = *(PVOID *)Object == v22 || *((PVOID *)Object + 1) == v22;
  }
  else
  {
    v53 = *((_QWORD *)Object + 2) == (_QWORD)v22;
  }
  if ( v52 != _InterlockedCompareExchange64((volatile signed __int64 *)v50, 0LL, v52) )
  {
    ExfReleasePushLockShared(v50);
  }
  KeAbPostRelease((ULONG_PTR)v50);
  v29 = v53;
LABEL_33:
  if ( !v29 )
  {
    goto LABEL_108;
  }
  inserted = AlpcpValidateConnectionMessage((__int64)v22, (unsigned __int16 *)&v66, a12);
  if ( inserted < 0 )
  {
    goto LABEL_108;
  }
  v30 = *(_QWORD *)(v28 + 24);
  if ( (*(_DWORD *)(v30 + 416) & 0x20) != 0 )
  {
    inserted = -1073741769;
LABEL_103:
    v40 = 1;
    goto LABEL_92;
  }
  if ( (*((_DWORD *)v22 + 64) & 0x100000) == 0
    && KeGetCurrentThread()->ApcState.Process != (_KPROCESS *)*((_QWORD *)v22 + 3) )
  {
    goto LABEL_149;
  }
  if ( !a9 )
  {
    v45 = (AutoBoost *)KeAbPreAcquire(v30 + 352, 0LL, 0LL, v27);
    v47 = v45;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 352), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v30 + 352), v45, (struct _KTHREAD *)(v30 + 352));
    }
    if ( v47 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v47, v46);
      }
      else
      {
        *((_BYTE *)v47 + 10) = 1;
      }
    }
    v48 = *(_DWORD *)(v30 + 416);
    *(_DWORD *)(v30 + 416) = v48 | 0x10;
    if ( (v48 & 0x100) != 0 )
    {
      *(_QWORD *)(v30 + 56) = a6;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 352), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v30 + 352));
    }
    KeAbPostRelease(v30 + 352);
    v40 = 1;
    inserted = 0;
    goto LABEL_79;
  }
  Object = *(PVOID *)(v30 + 16);
  inserted = AlpcpCreatePort(AccessMode, v71, &SiloContext);
  v15 = SiloContext;
  if ( inserted < 0 )
  {
LABEL_108:
    v40 = 0;
    v42 = 0;
    goto LABEL_80;
  }
  inserted = AlpcpInitializePort((__int64)SiloContext, 3, 0, v27);
  if ( inserted < 0 )
  {
    goto LABEL_91;
  }
  inserted = AlpcpValidateAndSetPortAttributes(
               (__int64)v15,
               (int *)((unsigned __int64)v87 & ((unsigned __int128)-(__int128)(unsigned __int64)v62 >> 64)),
               (__int64)v22,
               0LL,
               0,
               0,
               a12);
  if ( inserted < 0 )
  {
    goto LABEL_91;
  }
  v31 = v62 != 0;
  v62 = -v62;
  AlpcpSetOwnerProcessPort((__int64)v15, (_DWORD *)((unsigned __int64)v87 & -(__int64)v31));
  if ( a12 )
  {
    v15[104] |= 0x1000u;
  }
  AlpcpReferenceBlob((ULONG_PTR)Object);
  AlpcpLockBlobExclusive((__int64)Object, v32, v33, v34);
  v35 = Object;
  *((_QWORD *)v15 + 2) = Object;
  v35[1] = v15;
  *(_QWORD *)(v30 + 424) = v22;
  *(_QWORD *)(v30 + 432) = v15;
  *((_QWORD *)v15 + 53) = v30;
  *((_QWORD *)v15 + 54) = v30;
  v36 = *(_DWORD *)(v30 + 416);
  if ( (v36 & 0x1000) != 0 && (v15[104] & 0x1000) != 0 )
  {
    *(_DWORD *)(v30 + 416) = v36 | 0x2000;
    v15[104] |= 0x2000u;
  }
  AlpcpUnlockBlobUncachedExclusive((__int64)v35);
  v83 = v66 + 40;
  v84 = 11;
  inserted = AlpcpSetupMessageDataForDeferredCopy(v28, (__int64)v63, a2, v66, 0, AccessMode);
  if ( inserted < 0 )
  {
    goto LABEL_91;
  }
  if ( a12 && *(_QWORD *)(v28 + 144) )
  {
    inserted = AlpcpMapLegacyPortRemoteView((unsigned __int64 *)v15, v28 + 104, (__int64)&v77, v27);
    if ( inserted < 0 )
    {
LABEL_91:
      v40 = 0;
LABEL_92:
      v42 = v55;
      goto LABEL_80;
    }
    *(_DWORD *)(v28 + 40) |= 0x4000u;
  }
  v55 = 1;
  if ( Destination )
  {
    v75 = 0LL;
    LODWORD(v76) = 0;
    inserted = AlpcpMapLegacyPortView((char *)v15, (__int64)Source, (__int64)v85);
    if ( inserted >= 0 )
    {
      inserted = AlpcpMapLegacyPortRemoteView((unsigned __int64 *)v30, (__int64)v85, (__int64)&v75, v27);
      if ( inserted >= 0 )
      {
        *((_QWORD *)&v80 + 1) = v76;
      }
    }
  }
  else
  {
    inserted = AlpcpCaptureAttributes((__int64)v22, a2, *(unsigned int **)v72, v28, v85);
  }
  if ( inserted < 0 )
  {
    goto LABEL_91;
  }
  PsReferenceSiloContext(v15);
  inserted = ObInsertObjectEx(v15, 0LL, 2031617, 0, 0, 0LL, (__int64 *)&Handle);
  if ( inserted < 0 )
  {
    goto LABEL_91;
  }
  AlpcpReleaseAttributes(v28, (_QWORD *)(v28 + 104));
  *(_OWORD *)(v28 + 104) = v85[0];
  *(_OWORD *)(v28 + 120) = v85[1];
  *(_OWORD *)(v28 + 136) = v85[2];
  *(_OWORD *)(v28 + 152) = v85[3];
  *(_QWORD *)(v28 + 168) = v86;
  v37 = *(_QWORD *)(v28 + 208);
  if ( v37 )
  {
    PsReleaseProcessWakeCounter(v37, *(unsigned int *)(v28 + 264));
    *(_QWORD *)(v28 + 208) = 0LL;
  }
  v38 = *(_QWORD *)(v28 + 216);
  if ( v38 )
  {
    PsReleaseProcessWakeCounter(v38, *(unsigned int *)(v28 + 264));
    *(_QWORD *)(v28 + 216) = 0LL;
  }
  if ( a2 < 0 )
  {
    if ( AccessMode )
    {
      RtlWriteULongToUser(v59, (int)Handle);
    }
    else
    {
      *(_DWORD *)v59 = (_DWORD)Handle;
    }
  }
  else if ( AccessMode )
  {
    RtlWriteULong64ToUser(v59, (__int64)Handle);
  }
  else
  {
    *v59 = Handle;
  }
  v39 = a6;
  if ( !a6 )
  {
    v39 = Handle;
  }
  *((_QWORD *)v15 + 7) = v39;
  if ( Destination )
  {
    if ( AccessMode )
    {
      RtlCopyToUser(Destination, Source, 0x30uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, Source, 0x30uLL);
    }
  }
  if ( Address )
  {
    if ( AccessMode )
    {
      RtlCopyToUser(Address, &v77, 0x18uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Address, &v77, 0x18uLL);
    }
  }
  v40 = 0;
  v81[0] = v15;
  v81[1] = v28;
  v82 = 0x10000;
  if ( *(_QWORD *)(v28 + 24) )
  {
    if ( *(_QWORD *)(v28 + 32) )
    {
      v41 = AlpcpDispatchReplyToWaitingThread((__int64)v81);
    }
    else
    {
      v41 = AlpcpDispatchReplyToPort((__int64)v81);
    }
  }
  else
  {
    v41 = AlpcpDispatchNewMessage((__int64)v81);
  }
  inserted = v41;
  if ( v41 >= 0 )
  {
    Handle = 0LL;
  }
  v28 = 0LL;
LABEL_79:
  v42 = 0;
LABEL_80:
  v43 = 0;
  if ( v28 )
  {
    if ( v42 )
    {
      AlpcpReleaseAttributes(0LL, v85);
      v43 = 1;
    }
    if ( v40 )
    {
      AlpcpCancelMessage((__int64)v22, v28, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v28);
    }
  }
  if ( v74 )
  {
    ObfDereferenceObject(v74);
  }
  if ( v15 )
  {
    if ( v43 )
    {
      AlpcpFlushResourcesPort((__int64)v15, v24, v26, v27);
    }
    ObfDereferenceObject(v15);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  return inserted;
}
