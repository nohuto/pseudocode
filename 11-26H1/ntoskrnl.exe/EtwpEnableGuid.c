/*
 * XREFs of EtwpEnableGuid
 * Callers:
 *     EtwpEnableTrace
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddGuidEntry
 *     EtwpAllocDataBlock
 *     EtwpBuildNotificationPacket
 *     EtwpCalculateUpdateNotification
 *     EtwpCreateUmReplyObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpEnableDisableSpecialGuids
 *     EtwpEnableMetaProviderGuid
 *     EtwpEventWriteCaptureState
 *     EtwpEventWriteProviderEnabled
 *     EtwpEventWriteTemplateSessAndProv
 *     EtwpFindGuidEntryByGuid
 *     EtwpFreeFilterInfo
 *     EtwpIsRegEntryAllowed
 *     EtwpPreallocateApcPool
 *     EtwpProviderArrivalCallback
 *     EtwpReferenceStackLookasideList
 *     EtwpReleaseLoggerContext
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateGuidEnableInfo
 *     EtwpUpdateRegEntryEnableMask
 *     EtwpValidateEnableNotification
 *     ExAcquireRundownProtection_0
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     ObfDereferenceObject
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentThreadProcessId
 *     PsGetProcessId
 *     PsGetProcessServerSilo
 */

__int64 __fastcall EtwpEnableGuid(__int64 a1, __int64 a2, char a3)
{
  unsigned int *GuidEntryByGuid; // rdi
  void *v7; // r14
  __m256i *v8; // r15
  int v9; // eax
  unsigned int *v10; // r13
  int updated; // ebx
  _QWORD *v12; // r11
  int v13; // r9d
  int v14; // r10d
  unsigned int v15; // r14d
  unsigned int i; // r8d
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v20; // r14d
  int CurrentThreadProcessId; // eax
  char v22; // r15
  __int128 *v23; // rdx
  unsigned int v24; // ebx
  unsigned int v25; // r12d
  const EVENT_DESCRIPTOR *v26; // rbx
  __int64 v27; // r8
  struct _KTHREAD *v28; // rax
  AutoBoost *v29; // rax
  void *v30; // rdx
  AutoBoost *v31; // r14
  int v32; // r14d
  __int16 v33; // cx
  char v34; // dl
  __int64 v35; // r8
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  char v38; // r15
  __m256i *v39; // rbx
  int v40; // eax
  int v41; // ecx
  unsigned __int8 v42; // dl
  unsigned int *v43; // rcx
  unsigned int *v44; // rax
  unsigned int *v45; // rcx
  __int64 v46; // r14
  struct _KTHREAD *v47; // rax
  struct _KTHREAD *v48; // r12
  AutoBoost *v49; // rax
  void *v50; // rdx
  AutoBoost *v51; // rbx
  __int64 v52; // r8
  char v53; // r15
  unsigned __int16 v54; // bx
  char v55; // al
  __int16 v56; // cx
  __int64 v57; // rax
  __int64 *v58; // rbx
  signed __int64 v59; // rax
  signed __int64 v60; // r8
  __int64 v61; // rtt
  volatile signed __int64 *v62; // rbx
  unsigned __int64 v63; // rax
  signed __int64 v64; // r8
  __int64 v65; // rcx
  struct _KTHREAD *v66; // rax
  unsigned __int64 *v67; // r14
  AutoBoost *v68; // rax
  void *v69; // rdx
  AutoBoost *v70; // rbx
  __int64 v71; // rcx
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v73; // rbx
  unsigned int ProcessId; // eax
  unsigned __int16 v75; // bx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 *v78; // rbx
  signed __int64 v79; // rax
  signed __int64 v80; // r8
  __int64 v81; // rtt
  const EVENT_DESCRIPTOR *v82; // r14
  __int64 v83; // rcx
  __int64 v84; // r8
  unsigned __int64 v85; // rax
  signed __int64 v86; // r8
  __int64 v87; // rtt
  unsigned int v89; // [rsp+28h] [rbp-D8h]
  char v90; // [rsp+50h] [rbp-B0h] BYREF
  char v91; // [rsp+51h] [rbp-AFh]
  char v92; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v93; // [rsp+54h] [rbp-ACh] BYREF
  int v94; // [rsp+58h] [rbp-A8h]
  unsigned int v95; // [rsp+5Ch] [rbp-A4h]
  unsigned __int16 v96; // [rsp+60h] [rbp-A0h] BYREF
  __m256i *v97; // [rsp+68h] [rbp-98h] BYREF
  int v98; // [rsp+70h] [rbp-90h]
  void *v99; // [rsp+78h] [rbp-88h] BYREF
  int v100; // [rsp+80h] [rbp-80h]
  __m256i *v101; // [rsp+88h] [rbp-78h]
  __m256i *v102; // [rsp+90h] [rbp-70h]
  void *Src; // [rsp+98h] [rbp-68h] BYREF
  unsigned int *v104; // [rsp+A0h] [rbp-60h] BYREF
  int v105; // [rsp+A8h] [rbp-58h]
  unsigned int *v106; // [rsp+B0h] [rbp-50h]
  __int64 v107; // [rsp+B8h] [rbp-48h]
  __int64 v108; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v109; // [rsp+C8h] [rbp-38h] BYREF
  int v110; // [rsp+D8h] [rbp-28h]
  unsigned int *v111; // [rsp+E0h] [rbp-20h]
  _QWORD v112[14]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v113[3]; // [rsp+160h] [rbp+60h] BYREF

  v108 = 0LL;
  v99 = 0LL;
  Src = 0LL;
  v110 = 0;
  v98 = 0;
  v93 = 0;
  v90 = 0;
  GuidEntryByGuid = 0LL;
  v104 = 0LL;
  v7 = 0LL;
  v97 = 0LL;
  v109 = 0LL;
  v8 = 0LL;
  memset_0(v112, 0, 0x68uLL);
  v94 = *(_DWORD *)(a2 + 80);
  v96 = 0;
  v9 = EtwpValidateEnableNotification(a1, a2, a3, (__int64)&v109, &v104, (__int64)v112);
  v10 = v104;
  updated = v9;
  if ( v9 < 0 )
  {
    goto LABEL_192;
  }
  v12 = (_QWORD *)(a2 + 40);
  v13 = *(_DWORD *)(a2 + 72);
  v14 = v94 & 0x20;
  v94 = v14;
  v95 = v13;
  if ( v13 == 2 )
  {
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_CAPTURE_STATE) )
    {
      EtwpEventWriteCaptureState(0LL, a2 + 72, a2 + 40);
    }
    v13 = v95;
    v12 = (_QWORD *)(a2 + 40);
    v14 = v94;
  }
  v15 = *(_DWORD *)(a2 + 116);
  if ( v15 - 1 > 1 )
  {
    v15 = 0;
    HIDWORD(v113[0]) = 0;
  }
  else
  {
    for ( i = 0; i < v15; *((_QWORD *)v113 + v17) = v18 )
    {
      v17 = i++;
      v17 *= 2LL;
      v18 = a2 + *(_QWORD *)(a2 + 8 * v17 + 120);
      *((_DWORD *)v113 + 2 * v17 + 3) = *(_DWORD *)(a2 + 8 * v17 + 132);
      *((_DWORD *)v113 + 2 * v17 + 2) = *(_DWORD *)(a2 + 8 * v17 + 128);
    }
  }
  if ( v14 )
  {
    v20 = v95;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    updated = EtwpEnableDisableSpecialGuids(
                a1,
                v12,
                *(_WORD *)(a2 + 78),
                v13,
                *(_DWORD *)(a2 + 88),
                (unsigned __int16 **)v113,
                v15,
                &v90);
    KeLeaveCriticalRegion();
    if ( v90 )
    {
      v90 = 0;
      goto LABEL_178;
    }
    v89 = v15;
    v20 = v95;
    updated = EtwpEnableMetaProviderGuid(
                (__int64)v10,
                (_QWORD *)(a2 + 40),
                v95,
                *(_QWORD *)(a2 + 88),
                (__int64)v113,
                v89);
    if ( updated != -1073741163 )
    {
      goto LABEL_191;
    }
    v14 = v94;
  }
  if ( (*(_WORD *)(a2 + 78) & 0xFFFD) == 0 )
  {
    updated = -1073741790;
    goto LABEL_191;
  }
  v92 = v14 != 0 ? 2 : 0;
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v22 = BYTE2(v110);
  v23 = &PrivateLoggerNotificationGuid;
  *(_DWORD *)(a2 + 36) = CurrentThreadProcessId;
  v24 = v94 != 0 ? 2 : 0;
  if ( !v22 )
  {
    v23 = (__int128 *)(a2 + 40);
  }
  GuidEntryByGuid = (unsigned int *)EtwpFindGuidEntryByGuid(a1, v23, v94 != 0 ? 2 : 0);
  if ( GuidEntryByGuid )
  {
    v25 = v95;
    if ( v95 < 2
      && v10
      && *(_QWORD *)&EventTracingProvGuid.Data1 == *(_QWORD *)(a2 + 40)
      && *(_QWORD *)EventTracingProvGuid.Data4 == *(_QWORD *)(a2 + 48) )
    {
      v26 = (const EVENT_DESCRIPTOR *)ETW_EVENT_TRACING_PROVIDER_ENABLE_CHANGING;
      if ( v95 != 1 )
      {
        v26 = &ETW_EVENT_TRACING_PROVIDER_DISABLING;
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, v26) )
      {
        if ( v25 == 1 )
        {
          EtwpEventWriteProviderEnabled(
            (__int64)&EventTracingProvGuid,
            v26,
            v27,
            (unsigned __int16 *)v10 + 68,
            (ULONGLONG)&EventTracingProvGuid,
            *(_QWORD *)(a2 + 88),
            *(_QWORD *)(a2 + 96),
            *(_DWORD *)(a2 + 80),
            *(_BYTE *)(a2 + 76));
        }
        else
        {
          EtwpEventWriteTemplateSessAndProv(
            (__int64)&EventTracingProvGuid,
            v26,
            v27,
            2,
            (unsigned __int16 *)v10 + 68,
            (ULONGLONG)&EventTracingProvGuid);
        }
      }
    }
  }
  else
  {
    if ( v22 || v20 != 1 )
    {
      updated = -1073741163;
      GuidEntryByGuid = 0LL;
      goto LABEL_191;
    }
    GuidEntryByGuid = (unsigned int *)EtwpAddGuidEntry(a1, (unsigned int *)(a2 + 40), v24);
    if ( !GuidEntryByGuid )
    {
      updated = -1073741801;
      goto LABEL_191;
    }
    v25 = v95;
  }
  v28 = KeGetCurrentThread();
  --v28->KernelApcDisable;
  v29 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(GuidEntryByGuid + 166), 0LL);
  v31 = v29;
  if ( _interlockedbittestandset64((volatile signed __int32 *)GuidEntryByGuid + 166, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)GuidEntryByGuid + 83,
      v29,
      (struct _KTHREAD *)(GuidEntryByGuid + 166));
  }
  if ( v31 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v31, v30);
    }
    else
    {
      *((_BYTE *)v31 + 10) = 1;
    }
  }
  v32 = v94;
  *((_QWORD *)GuidEntryByGuid + 84) = KeGetCurrentThread();
  if ( v25 == 1
    && (*((_BYTE *)GuidEntryByGuid + 91) & 1) != 0
    && !v32
    && *(_WORD *)(a2 + 78) != *((_WORD *)GuidEntryByGuid + 44)
    && *((_QWORD *)GuidEntryByGuid + 5) == 0x4719A4EB910C653DLL
    && *((_QWORD *)GuidEntryByGuid + 6) == 0x91ECBAE3884509B9uLL )
  {
    updated = -1073741053;
    goto LABEL_184;
  }
  if ( v10 && (v10[204] & 0x40) != 0 )
  {
    updated = -1073741162;
    goto LABEL_184;
  }
  if ( v32 )
  {
    updated = EtwpAcquireTokenAccessInformation((__int64)v10);
    if ( updated )
    {
LABEL_184:
      *((_QWORD *)GuidEntryByGuid + 84) = 0LL;
      _m_prefetchw(GuidEntryByGuid + 166);
      v85 = *((_QWORD *)GuidEntryByGuid + 83);
      v86 = v85 - 16;
      if ( v85 >> 4 <= 1 )
      {
        v86 = 0LL;
      }
      if ( (v85 & 2) != 0
        || (v87 = *((_QWORD *)GuidEntryByGuid + 83),
            v87 != _InterlockedCompareExchange64((volatile signed __int64 *)GuidEntryByGuid + 83, v86, v85)) )
      {
        ExfReleasePushLock((_QWORD *)GuidEntryByGuid + 83);
      }
      KeAbPostRelease((ULONG_PTR)(GuidEntryByGuid + 166));
      KeLeaveCriticalRegion();
      goto LABEL_191;
    }
  }
  *(_DWORD *)(a2 + 112) = v25;
  v33 = *(_WORD *)(a2 + 78);
  *(_WORD *)(a2 + 104) = v33;
  v34 = *(_BYTE *)(a2 + 76);
  *(_BYTE *)(a2 + 106) = v34;
  *(_DWORD *)(a2 + 108) = *(_DWORD *)(a2 + 88);
  v35 = *(_QWORD *)(a2 + 88);
  if ( v22 )
  {
    *(_BYTE *)(a2 + 107) = 1;
    *(_WORD *)(a2 + 104) = v33 & 0x7FFF;
  }
  if ( !v35 )
  {
    *(_QWORD *)(a2 + 88) = -1LL;
  }
  if ( !v34 )
  {
    *(_BYTE *)(a2 + 76) = -1;
  }
  if ( v25 != 2 && !v22 )
  {
    updated = EtwpUpdateGuidEnableInfo((ULONG_PTR)GuidEntryByGuid, a2, v35, (__int64)v112, &v93);
    if ( updated < 0 )
    {
      goto LABEL_184;
    }
    *(_OWORD *)(a2 + 72) = *((_OWORD *)GuidEntryByGuid + 6);
    *(_OWORD *)(a2 + 88) = *((_OWORD *)GuidEntryByGuid + 7);
    if ( (*(_DWORD *)(a2 + 80) & 4) == 0 )
    {
      goto LABEL_70;
    }
    EtwpPreallocateApcPool((__int64)(v10 + 208));
    _m_prefetchw(v10 + 204);
    v36 = v10[204];
    do
    {
      v37 = v36;
      v36 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 204, v36 | 0x2000, v36);
    }
    while ( v37 != v36 );
    if ( (v36 & 0x2000) != 0 )
    {
LABEL_70:
      v98 = v93;
    }
    else
    {
      EtwpReferenceStackLookasideList();
      v98 = v93;
    }
  }
  if ( *((unsigned int **)GuidEntryByGuid + 7) == GuidEntryByGuid + 14
    && (*((_QWORD *)GuidEntryByGuid + 82) || *((unsigned int **)GuidEntryByGuid + 2) == GuidEntryByGuid + 4) )
  {
    updated = 0;
    goto LABEL_184;
  }
  if ( *(_BYTE *)(a2 + 12) )
  {
    updated = EtwpCreateUmReplyObject((ULONG_PTR)GuidEntryByGuid, (__int64)&v108, &v99);
    if ( updated < 0 )
    {
      goto LABEL_184;
    }
    *(_QWORD *)(a2 + 24) = v99;
  }
  v38 = 1;
  v90 = 1;
  if ( (int)EtwpBuildNotificationPacket((__int64)GuidEntryByGuid, (_OWORD *)a2, 255, &Src) < 0 )
  {
    updated = -1073741801;
    goto LABEL_181;
  }
  v39 = (__m256i *)Src;
  v40 = EtwpAllocDataBlock(*((unsigned int *)Src + 1), Src, &v97);
  v8 = v97;
  if ( v40 < 0 )
  {
    goto LABEL_81;
  }
  v41 = 0;
  v100 = 0;
  v105 = 0;
  v42 = 0;
  v91 = 0;
  v102 = v97;
  do
  {
    if ( GuidEntryByGuid[8 * v42 + 32] )
    {
      v41 = (unsigned __int16)v41 | (1 << v42);
    }
    ++v42;
  }
  while ( v42 < 0x10u );
  v105 = v41;
  LOBYTE(v93) = 0;
  v107 = 0LL;
  if ( !*((_QWORD *)GuidEntryByGuid + 82) )
  {
    v43 = (unsigned int *)*((_QWORD *)GuidEntryByGuid + 2);
    if ( v43 != GuidEntryByGuid + 4 )
    {
      v107 = (__int64)(v43 - 4);
    }
  }
  v44 = GuidEntryByGuid;
  v104 = GuidEntryByGuid;
  while ( 1 )
  {
    v45 = (unsigned int *)*((_QWORD *)v44 + 7);
    v111 = v44 + 14;
    v106 = v45;
    if ( v45 != v44 + 14 )
    {
      break;
    }
LABEL_139:
    if ( v44 != GuidEntryByGuid )
    {
      *((_QWORD *)v44 + 84) = 0LL;
      v62 = (volatile signed __int64 *)(v44 + 166);
      _m_prefetchw(v44 + 166);
      v63 = *((_QWORD *)v44 + 83);
      v64 = v63 - 16;
      if ( v63 >> 4 <= 1 )
      {
        v64 = 0LL;
      }
      if ( (v63 & 2) != 0 || v63 != _InterlockedCompareExchange64(v62, v64, v63) )
      {
        ExfReleasePushLock(v62);
      }
      KeAbPostRelease((ULONG_PTR)v62);
      KeLeaveCriticalRegion();
    }
    v65 = v107;
    if ( !v107 )
    {
      updated = 0;
      *(_DWORD *)(a2 + 20) = v100;
      *(_QWORD *)(a2 + 24) = v108;
      if ( v10 && v25 <= 1 )
      {
        v82 = (const EVENT_DESCRIPTOR *)ETW_EVENT_PROVIDER_ENABLED;
        if ( v25 != 1 )
        {
          v82 = &ETW_EVENT_PROVIDER_DISABLED;
        }
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, v82) )
        {
          if ( v25 == 1 )
          {
            EtwpEventWriteProviderEnabled(
              v83,
              v82,
              v84,
              (unsigned __int16 *)v10 + 68,
              a2 + 40,
              *(_QWORD *)(a2 + 88),
              *(_QWORD *)(a2 + 96),
              *(_DWORD *)(a2 + 80),
              *(_BYTE *)(a2 + 76));
          }
          else
          {
            EtwpEventWriteTemplateSessAndProv(a2 + 40, v82, v84, 2, (unsigned __int16 *)v10 + 68, a2 + 40);
          }
        }
      }
      goto LABEL_178;
    }
    v66 = KeGetCurrentThread();
    LOBYTE(v93) = 1;
    v104 = (unsigned int *)v107;
    --v66->KernelApcDisable;
    v67 = (unsigned __int64 *)(v65 + 664);
    v68 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v65 + 664), 0LL);
    v70 = v68;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v67, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v67, v68, (struct _KTHREAD *)v67);
    }
    if ( v70 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v70, v69);
      }
      else
      {
        *((_BYTE *)v70 + 10) = 1;
      }
    }
    v76 = v107;
    v77 = 0LL;
    v39 = (__m256i *)Src;
    v32 = v94;
    *(_QWORD *)(v107 + 672) = KeGetCurrentThread();
    if ( (unsigned int *)(*(_QWORD *)(v76 + 16) - 16LL) != GuidEntryByGuid )
    {
      v77 = *(_QWORD *)(v76 + 16) - 16LL;
    }
    v44 = (unsigned int *)v76;
    v107 = v77;
  }
  while ( 1 )
  {
    if ( v32 )
    {
      v47 = KeGetCurrentThread();
      v46 = (__int64)(v45 - 4);
      --v47->KernelApcDisable;
      v48 = (struct _KTHREAD *)(*((_QWORD *)v45 + 2) + 664LL);
      v49 = (AutoBoost *)KeAbPreAcquire(v48, 0LL);
      v51 = v49;
      if ( _interlockedbittestandset64(&v48->Header.Lock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v48, v49, v48);
      }
      if ( v51 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v51, v50);
        }
        else
        {
          *((_BYTE *)v51 + 10) = 1;
        }
      }
      v25 = v95;
      v39 = (__m256i *)Src;
      v91 = 1;
      *(_QWORD *)(*((_QWORD *)v106 + 2) + 672LL) = KeGetCurrentThread();
      v45 = v106;
    }
    else
    {
      v46 = (__int64)v45;
    }
    v106 = *(unsigned int **)v45;
    if ( EtwpIsRegEntryAllowed(v46, (__int64)v10, (__int64)&v109, a2, (__int64)v112, v93, v92) )
    {
      break;
    }
LABEL_130:
    if ( v91 )
    {
      *(_QWORD *)(*(_QWORD *)(v46 + 32) + 672LL) = 0LL;
      v58 = (__int64 *)(*(_QWORD *)(v46 + 32) + 664LL);
      _m_prefetchw(v58);
      v59 = *v58;
      v60 = *v58 - 16;
      if ( (unsigned __int64)*v58 >> 4 <= 1 )
      {
        v60 = 0LL;
      }
      if ( (v59 & 2) != 0 || (v61 = *v58, v61 != _InterlockedCompareExchange64(v58, v60, v59)) )
      {
        ExfReleasePushLock(v58);
      }
      KeAbPostRelease((ULONG_PTR)v58);
      KeLeaveCriticalRegion();
      v91 = 0;
    }
    v45 = v106;
    v32 = v94;
    if ( v106 == v111 )
    {
      v44 = v104;
      goto LABEL_139;
    }
    v39 = (__m256i *)Src;
  }
  v101 = v39;
  if ( !BYTE2(v110) )
  {
    if ( v25 == 2 )
    {
      goto LABEL_120;
    }
    v53 = v93;
    if ( (_BYTE)v93 )
    {
      if ( v94 )
      {
        v54 = *(_WORD *)(v46 + 106);
      }
      else
      {
        v54 = *(_WORD *)(v46 + 104);
      }
    }
    else if ( v94 )
    {
      v54 = *(_WORD *)(v46 + 102);
    }
    else
    {
      v54 = *(_WORD *)(v46 + 100);
    }
    EtwpUpdateRegEntryEnableMask(v46, (__int64)v10, v98, v92, v93, v25);
    v55 = EtwpCalculateUpdateNotification(v46, v98, v54, v105, v92, v53, v25, &v97);
    v8 = v97;
    if ( !v55 )
    {
      if ( !v97 )
      {
        v8 = v102;
        v97 = v102;
      }
      goto LABEL_130;
    }
    if ( v97 )
    {
      v101 = v97;
      if ( v97 != v102 )
      {
        EtwpUnreferenceDataBlock(v102->m256i_i32);
        v102 = v8;
      }
    }
    else
    {
      v8 = v102;
      v97 = v102;
    }
    if ( v25 == 1 )
    {
LABEL_120:
      v56 = *(_WORD *)(v46 + 98);
      if ( (v56 & 8) != 0 || (v56 & 0x10) != 0 || (v56 & 0x400) != 0 || (v10[204] & 0x2000000) != 0 )
      {
        if ( (v56 & 1) != 0 )
        {
          EtwpProviderArrivalCallback((__int64)v10, 0, v46);
        }
        else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(v46 + 80) + 488LL)) )
        {
          v71 = *(_QWORD *)(v46 + 80);
          memset(v113, 0, sizeof(v113));
          ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(v71);
          v73 = PsAttachSiloToCurrentThread(ProcessServerSilo);
          KiStackAttachProcess(*(_KPROCESS **)(v46 + 80), 0, (__int64)v113);
          EtwpProviderArrivalCallback((__int64)v10, 1, v46);
          KiUnstackDetachProcess((__int64)v113, 0);
          PsDetachSiloFromCurrentThread(v73);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(v46 + 80) + 488LL));
        }
      }
    }
    v57 = (__int64)v101;
    goto LABEL_127;
  }
  ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v46 + 80));
  if ( (unsigned int)EtwpDemuxPrivateTraceHandle(ProcessId, *(_WORD *)(a2 + 78) & 0x7FFF, &v96) )
  {
    goto LABEL_130;
  }
  v75 = v96;
  if ( v96 == v8[2].m256i_i16[7] )
  {
LABEL_158:
    v57 = (__int64)v8;
LABEL_127:
    if ( (int)EtwpSendDataBlock(v46, v57, v52) >= 0 && (*(_BYTE *)(v46 + 98) & 2) != 0 )
    {
      ++v100;
    }
    goto LABEL_130;
  }
  if ( (int)EtwpAllocDataBlock(v101->m256i_u32[1], Src, &v97) >= 0 )
  {
    EtwpUnreferenceDataBlock(v102->m256i_i32);
    v8 = v97;
    v102 = v97;
    v97[2].m256i_i16[7] = v75 | 0x8000;
    v8[3].m256i_i16[4] = v75;
    goto LABEL_158;
  }
  v8 = v102;
  if ( v91 )
  {
    *(_QWORD *)(*(_QWORD *)(v46 + 32) + 672LL) = 0LL;
    v78 = (__int64 *)(*(_QWORD *)(v46 + 32) + 664LL);
    _m_prefetchw(v78);
    v79 = *v78;
    v80 = *v78 - 16;
    if ( (unsigned __int64)*v78 >> 4 <= 1 )
    {
      v80 = 0LL;
    }
    if ( (v79 & 2) != 0 || (v81 = *v78, v81 != _InterlockedCompareExchange64(v78, v80, v79)) )
    {
      ExfReleasePushLock(v78);
    }
    KeAbPostRelease((ULONG_PTR)v78);
    KeLeaveCriticalRegion();
  }
LABEL_81:
  updated = -1073741801;
LABEL_178:
  if ( v8 )
  {
    EtwpUnreferenceDataBlock(v8->m256i_i32);
  }
  v38 = v90;
LABEL_181:
  if ( Src )
  {
    EtwpUnreferenceDataBlock((volatile signed __int32 *)Src);
  }
  if ( v38 )
  {
    goto LABEL_184;
  }
LABEL_191:
  v7 = v99;
LABEL_192:
  if ( v10 )
  {
    EtwpReleaseLoggerContext(v10, 0);
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( GuidEntryByGuid )
  {
    EtwpUnreferenceGuidEntry(GuidEntryByGuid);
  }
  EtwpFreeFilterInfo(v112);
  return (unsigned int)updated;
}
