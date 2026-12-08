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
  char *v6; // rdi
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
  GUID *v23; // rdx
  unsigned int v24; // ebx
  char *GuidEntryByGuid; // rax
  struct _KLOCK_ENTRIES *v26; // r9
  unsigned int v27; // r12d
  const EVENT_DESCRIPTOR *v28; // rbx
  __int64 v29; // r8
  struct _KTHREAD *v30; // rax
  AutoBoost *v31; // rax
  void *v32; // rdx
  AutoBoost *v33; // r14
  int v34; // r14d
  __int16 v35; // cx
  char v36; // dl
  __int64 v37; // r8
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  char v40; // r15
  __m256i *v41; // rbx
  int v42; // eax
  int v43; // ecx
  unsigned __int8 v44; // dl
  char *v45; // rcx
  unsigned int *v46; // rax
  unsigned int *v47; // rcx
  __int64 v48; // r14
  struct _KTHREAD *v49; // rax
  unsigned __int64 *v50; // r12
  AutoBoost *v51; // rax
  void *v52; // rdx
  AutoBoost *v53; // rbx
  __int64 v54; // r8
  char v55; // r15
  unsigned __int16 v56; // bx
  char v57; // al
  __int16 v58; // cx
  __int64 v59; // rax
  struct _LIST_ENTRY *v60; // rbx
  signed __int64 Flink; // rax
  signed __int64 v62; // r8
  struct _LIST_ENTRY *v63; // rtt
  struct _LIST_ENTRY *v64; // rbx
  unsigned __int64 v65; // rax
  signed __int64 v66; // r8
  __int64 v67; // rcx
  struct _KTHREAD *v68; // rax
  unsigned __int64 *v69; // r14
  AutoBoost *v70; // rax
  void *v71; // rdx
  AutoBoost *v72; // rbx
  __int64 v73; // rcx
  _EJOB *ProcessServerSilo; // rax
  _EJOB *v75; // rbx
  unsigned int ProcessId; // eax
  unsigned __int16 v77; // bx
  __int64 v78; // rcx
  __int64 v79; // rdx
  struct _LIST_ENTRY *v80; // rbx
  signed __int64 v81; // rax
  signed __int64 v82; // r8
  struct _LIST_ENTRY *v83; // rtt
  const EVENT_DESCRIPTOR *v84; // r14
  __int64 v85; // rcx
  __int64 v86; // r8
  unsigned __int64 v87; // rax
  signed __int64 v88; // r8
  __int64 v89; // rtt
  unsigned int v91; // [rsp+28h] [rbp-D8h]
  char v92; // [rsp+50h] [rbp-B0h] BYREF
  char v93; // [rsp+51h] [rbp-AFh]
  char v94; // [rsp+52h] [rbp-AEh]
  unsigned __int16 v95; // [rsp+54h] [rbp-ACh] BYREF
  int v96; // [rsp+58h] [rbp-A8h]
  unsigned int v97; // [rsp+5Ch] [rbp-A4h]
  unsigned __int16 v98; // [rsp+60h] [rbp-A0h] BYREF
  __m256i *v99; // [rsp+68h] [rbp-98h] BYREF
  int v100; // [rsp+70h] [rbp-90h]
  void *v101; // [rsp+78h] [rbp-88h] BYREF
  int v102; // [rsp+80h] [rbp-80h]
  __m256i *v103; // [rsp+88h] [rbp-78h]
  __m256i *v104; // [rsp+90h] [rbp-70h]
  void *Src; // [rsp+98h] [rbp-68h] BYREF
  unsigned int *v106; // [rsp+A0h] [rbp-60h] BYREF
  int v107; // [rsp+A8h] [rbp-58h]
  unsigned int *v108; // [rsp+B0h] [rbp-50h]
  __int64 v109; // [rsp+B8h] [rbp-48h]
  __int64 v110; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v111; // [rsp+C8h] [rbp-38h] BYREF
  int v112; // [rsp+D8h] [rbp-28h]
  unsigned int *v113; // [rsp+E0h] [rbp-20h]
  _QWORD v114[14]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v115[3]; // [rsp+160h] [rbp+60h] BYREF

  v110 = 0LL;
  v101 = 0LL;
  Src = 0LL;
  v112 = 0;
  v100 = 0;
  v95 = 0;
  v92 = 0;
  v6 = 0LL;
  v106 = 0LL;
  v7 = 0LL;
  v99 = 0LL;
  v111 = 0LL;
  v8 = 0LL;
  memset_0(v114, 0, 0x68uLL);
  v96 = *(_DWORD *)(a2 + 80);
  v98 = 0;
  v9 = EtwpValidateEnableNotification(a1, a2, a3, (__int64)&v111, &v106, (__int64)v114);
  v10 = v106;
  updated = v9;
  if ( v9 < 0 )
  {
    goto LABEL_192;
  }
  v12 = (_QWORD *)(a2 + 40);
  v13 = *(_DWORD *)(a2 + 72);
  v14 = v96 & 0x20;
  v96 = v14;
  v97 = v13;
  if ( v13 == 2 )
  {
    if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_CAPTURE_STATE) )
    {
      EtwpEventWriteCaptureState(0LL, a2 + 72, a2 + 40);
    }
    v13 = v97;
    v12 = (_QWORD *)(a2 + 40);
    v14 = v96;
  }
  v15 = *(_DWORD *)(a2 + 116);
  if ( v15 - 1 > 1 )
  {
    v15 = 0;
    HIDWORD(v115[0]) = 0;
  }
  else
  {
    for ( i = 0; i < v15; *((_QWORD *)v115 + v17) = v18 )
    {
      v17 = i++;
      v17 *= 2LL;
      v18 = a2 + *(_QWORD *)(a2 + 8 * v17 + 120);
      *((_DWORD *)v115 + 2 * v17 + 3) = *(_DWORD *)(a2 + 8 * v17 + 132);
      *((_DWORD *)v115 + 2 * v17 + 2) = *(_DWORD *)(a2 + 8 * v17 + 128);
    }
  }
  if ( v14 )
  {
    v20 = v97;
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
                (unsigned __int16 **)v115,
                v15,
                &v92);
    KeLeaveCriticalRegion();
    if ( v92 )
    {
      v92 = 0;
      goto LABEL_178;
    }
    v91 = v15;
    v20 = v97;
    updated = EtwpEnableMetaProviderGuid(
                (__int64)v10,
                (_QWORD *)(a2 + 40),
                v97,
                *(_QWORD *)(a2 + 88),
                (__int64)v115,
                v91);
    if ( updated != -1073741163 )
    {
      goto LABEL_191;
    }
    v14 = v96;
  }
  if ( (*(_WORD *)(a2 + 78) & 0xFFFD) == 0 )
  {
    updated = -1073741790;
    goto LABEL_191;
  }
  v94 = v14 != 0 ? 2 : 0;
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v22 = BYTE2(v112);
  v23 = (GUID *)&PrivateLoggerNotificationGuid;
  *(_DWORD *)(a2 + 36) = CurrentThreadProcessId;
  v24 = v96 != 0 ? 2 : 0;
  if ( !v22 )
  {
    v23 = (GUID *)(a2 + 40);
  }
  GuidEntryByGuid = (char *)EtwpFindGuidEntryByGuid(a1, v23, v96 != 0 ? 2 : 0);
  v26 = 0LL;
  v6 = GuidEntryByGuid;
  if ( GuidEntryByGuid )
  {
    v27 = v97;
    if ( v97 < 2
      && v10
      && *(_QWORD *)&EventTracingProvGuid.Data1 == *(_QWORD *)(a2 + 40)
      && *(_QWORD *)EventTracingProvGuid.Data4 == *(_QWORD *)(a2 + 48) )
    {
      v28 = (const EVENT_DESCRIPTOR *)ETW_EVENT_TRACING_PROVIDER_ENABLE_CHANGING;
      if ( v97 != 1 )
      {
        v28 = &ETW_EVENT_TRACING_PROVIDER_DISABLING;
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, v28) )
      {
        if ( v27 == 1 )
        {
          EtwpEventWriteProviderEnabled(
            (__int64)&EventTracingProvGuid,
            v28,
            v29,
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
            v28,
            v29,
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
      v6 = 0LL;
      goto LABEL_191;
    }
    v6 = EtwpAddGuidEntry(a1, (unsigned int *)(a2 + 40), v24);
    if ( !v6 )
    {
      updated = -1073741801;
      goto LABEL_191;
    }
    v27 = v97;
  }
  v30 = KeGetCurrentThread();
  --v30->KernelApcDisable;
  v31 = (AutoBoost *)KeAbPreAcquire((__int64)(v6 + 664), 0LL, 0LL, v26);
  v33 = v31;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v6 + 166, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v6 + 83, v31, (struct _KTHREAD *)(v6 + 664));
  }
  if ( v33 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v33, v32);
    }
    else
    {
      *((_BYTE *)v33 + 10) = 1;
    }
  }
  v34 = v96;
  *((_QWORD *)v6 + 84) = KeGetCurrentThread();
  if ( v27 == 1
    && (v6[91] & 1) != 0
    && !v34
    && *(_WORD *)(a2 + 78) != *((_WORD *)v6 + 44)
    && *((_QWORD *)v6 + 5) == 0x4719A4EB910C653DLL
    && *((_QWORD *)v6 + 6) == 0x91ECBAE3884509B9uLL )
  {
    updated = -1073741053;
    goto LABEL_184;
  }
  if ( v10 && (v10[204] & 0x40) != 0 )
  {
    updated = -1073741162;
    goto LABEL_184;
  }
  if ( v34 )
  {
    updated = EtwpAcquireTokenAccessInformation((__int64)v10);
    if ( updated )
    {
LABEL_184:
      *((_QWORD *)v6 + 84) = 0LL;
      _m_prefetchw(v6 + 664);
      v87 = *((_QWORD *)v6 + 83);
      v88 = v87 - 16;
      if ( v87 >> 4 <= 1 )
      {
        v88 = 0LL;
      }
      if ( (v87 & 2) != 0
        || (v89 = *((_QWORD *)v6 + 83),
            v89 != _InterlockedCompareExchange64((volatile signed __int64 *)v6 + 83, v88, v87)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)(v6 + 664));
      }
      KeAbPostRelease((ULONG_PTR)(v6 + 664));
      KeLeaveCriticalRegion();
      goto LABEL_191;
    }
  }
  *(_DWORD *)(a2 + 112) = v27;
  v35 = *(_WORD *)(a2 + 78);
  *(_WORD *)(a2 + 104) = v35;
  v36 = *(_BYTE *)(a2 + 76);
  *(_BYTE *)(a2 + 106) = v36;
  *(_DWORD *)(a2 + 108) = *(_DWORD *)(a2 + 88);
  v37 = *(_QWORD *)(a2 + 88);
  if ( v22 )
  {
    *(_BYTE *)(a2 + 107) = 1;
    *(_WORD *)(a2 + 104) = v35 & 0x7FFF;
  }
  if ( !v37 )
  {
    *(_QWORD *)(a2 + 88) = -1LL;
  }
  if ( !v36 )
  {
    *(_BYTE *)(a2 + 76) = -1;
  }
  if ( v27 != 2 && !v22 )
  {
    updated = EtwpUpdateGuidEnableInfo((ULONG_PTR)v6, a2, v37, (__int64)v114, &v95);
    if ( updated < 0 )
    {
      goto LABEL_184;
    }
    *(_OWORD *)(a2 + 72) = *((_OWORD *)v6 + 6);
    *(_OWORD *)(a2 + 88) = *((_OWORD *)v6 + 7);
    if ( (*(_DWORD *)(a2 + 80) & 4) == 0 )
    {
      goto LABEL_70;
    }
    EtwpPreallocateApcPool((__int64)(v10 + 208));
    _m_prefetchw(v10 + 204);
    v38 = v10[204];
    do
    {
      v39 = v38;
      v38 = _InterlockedCompareExchange((volatile signed __int32 *)v10 + 204, v38 | 0x2000, v38);
    }
    while ( v39 != v38 );
    if ( (v38 & 0x2000) != 0 )
    {
LABEL_70:
      v100 = v95;
    }
    else
    {
      EtwpReferenceStackLookasideList();
      v100 = v95;
    }
  }
  if ( *((char **)v6 + 7) == v6 + 56 && (*((_QWORD *)v6 + 82) || *((char **)v6 + 2) == v6 + 16) )
  {
    updated = 0;
    goto LABEL_184;
  }
  if ( *(_BYTE *)(a2 + 12) )
  {
    updated = EtwpCreateUmReplyObject((ULONG_PTR)v6, (__int64)&v110, &v101);
    if ( updated < 0 )
    {
      goto LABEL_184;
    }
    *(_QWORD *)(a2 + 24) = v101;
  }
  v40 = 1;
  v92 = 1;
  if ( (int)EtwpBuildNotificationPacket((__int64)v6, (_OWORD *)a2, 255, &Src) < 0 )
  {
    updated = -1073741801;
    goto LABEL_181;
  }
  v41 = (__m256i *)Src;
  v42 = EtwpAllocDataBlock(*((unsigned int *)Src + 1), Src, &v99);
  v8 = v99;
  if ( v42 < 0 )
  {
    goto LABEL_81;
  }
  v43 = 0;
  v102 = 0;
  v107 = 0;
  v44 = 0;
  v93 = 0;
  v104 = v99;
  do
  {
    if ( *(_DWORD *)&v6[32 * v44 + 128] )
    {
      v43 = (unsigned __int16)v43 | (1 << v44);
    }
    ++v44;
  }
  while ( v44 < 0x10u );
  v107 = v43;
  LOBYTE(v95) = 0;
  v109 = 0LL;
  if ( !*((_QWORD *)v6 + 82) )
  {
    v45 = (char *)*((_QWORD *)v6 + 2);
    if ( v45 != v6 + 16 )
    {
      v109 = (__int64)(v45 - 16);
    }
  }
  v46 = (unsigned int *)v6;
  v106 = (unsigned int *)v6;
  while ( 1 )
  {
    v47 = (unsigned int *)*((_QWORD *)v46 + 7);
    v113 = v46 + 14;
    v108 = v47;
    if ( v47 != v46 + 14 )
    {
      break;
    }
LABEL_139:
    if ( v46 != (unsigned int *)v6 )
    {
      *((_QWORD *)v46 + 84) = 0LL;
      v64 = (struct _LIST_ENTRY *)(v46 + 166);
      _m_prefetchw(v46 + 166);
      v65 = *((_QWORD *)v46 + 83);
      v66 = v65 - 16;
      if ( v65 >> 4 <= 1 )
      {
        v66 = 0LL;
      }
      if ( (v65 & 2) != 0 || v65 != _InterlockedCompareExchange64((volatile signed __int64 *)v64, v66, v65) )
      {
        ExfReleasePushLock(v64);
      }
      KeAbPostRelease((ULONG_PTR)v64);
      KeLeaveCriticalRegion();
    }
    v67 = v109;
    if ( !v109 )
    {
      updated = 0;
      *(_DWORD *)(a2 + 20) = v102;
      *(_QWORD *)(a2 + 24) = v110;
      if ( v10 && v27 <= 1 )
      {
        v84 = (const EVENT_DESCRIPTOR *)ETW_EVENT_PROVIDER_ENABLED;
        if ( v27 != 1 )
        {
          v84 = &ETW_EVENT_PROVIDER_DISABLED;
        }
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, v84) )
        {
          if ( v27 == 1 )
          {
            EtwpEventWriteProviderEnabled(
              v85,
              v84,
              v86,
              (unsigned __int16 *)v10 + 68,
              a2 + 40,
              *(_QWORD *)(a2 + 88),
              *(_QWORD *)(a2 + 96),
              *(_DWORD *)(a2 + 80),
              *(_BYTE *)(a2 + 76));
          }
          else
          {
            EtwpEventWriteTemplateSessAndProv(a2 + 40, v84, v86, 2, (unsigned __int16 *)v10 + 68, a2 + 40);
          }
        }
      }
      goto LABEL_178;
    }
    v68 = KeGetCurrentThread();
    LOBYTE(v95) = 1;
    v106 = (unsigned int *)v109;
    --v68->KernelApcDisable;
    v69 = (unsigned __int64 *)(v67 + 664);
    v70 = (AutoBoost *)KeAbPreAcquire(v67 + 664, 0LL, 0LL, 0LL);
    v72 = v70;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v69, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v69, v70, (struct _KTHREAD *)v69);
    }
    if ( v72 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v72, v71);
      }
      else
      {
        *((_BYTE *)v72 + 10) = 1;
      }
    }
    v78 = v109;
    v79 = 0LL;
    v41 = (__m256i *)Src;
    v34 = v96;
    *(_QWORD *)(v109 + 672) = KeGetCurrentThread();
    if ( (char *)(*(_QWORD *)(v78 + 16) - 16LL) != v6 )
    {
      v79 = *(_QWORD *)(v78 + 16) - 16LL;
    }
    v46 = (unsigned int *)v78;
    v109 = v79;
  }
  while ( 1 )
  {
    if ( v34 )
    {
      v49 = KeGetCurrentThread();
      v48 = (__int64)(v47 - 4);
      --v49->KernelApcDisable;
      v50 = (unsigned __int64 *)(*((_QWORD *)v47 + 2) + 664LL);
      v51 = (AutoBoost *)KeAbPreAcquire((__int64)v50, 0LL, 0LL, 0LL);
      v53 = v51;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v50, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v50, v51, (struct _KTHREAD *)v50);
      }
      if ( v53 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v53, v52);
        }
        else
        {
          *((_BYTE *)v53 + 10) = 1;
        }
      }
      v27 = v97;
      v41 = (__m256i *)Src;
      v93 = 1;
      *(_QWORD *)(*((_QWORD *)v108 + 2) + 672LL) = KeGetCurrentThread();
      v47 = v108;
    }
    else
    {
      v48 = (__int64)v47;
    }
    v108 = *(unsigned int **)v47;
    if ( EtwpIsRegEntryAllowed(v48, (__int64)v10, (__int64)&v111, a2, (__int64)v114, v95, v94) )
    {
      break;
    }
LABEL_130:
    if ( v93 )
    {
      *(_QWORD *)(*(_QWORD *)(v48 + 32) + 672LL) = 0LL;
      v60 = (struct _LIST_ENTRY *)(*(_QWORD *)(v48 + 32) + 664LL);
      _m_prefetchw(v60);
      Flink = (signed __int64)v60->Flink;
      v62 = (signed __int64)&v60->Flink[-1];
      if ( (unsigned __int64)v60->Flink >> 4 <= 1 )
      {
        v62 = 0LL;
      }
      if ( (Flink & 2) != 0
        || (v63 = v60->Flink,
            v63 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v60, v62, Flink)) )
      {
        ExfReleasePushLock(v60);
      }
      KeAbPostRelease((ULONG_PTR)v60);
      KeLeaveCriticalRegion();
      v93 = 0;
    }
    v47 = v108;
    v34 = v96;
    if ( v108 == v113 )
    {
      v46 = v106;
      goto LABEL_139;
    }
    v41 = (__m256i *)Src;
  }
  v103 = v41;
  if ( !BYTE2(v112) )
  {
    if ( v27 == 2 )
    {
      goto LABEL_120;
    }
    v55 = v95;
    if ( (_BYTE)v95 )
    {
      if ( v96 )
      {
        v56 = *(_WORD *)(v48 + 106);
      }
      else
      {
        v56 = *(_WORD *)(v48 + 104);
      }
    }
    else if ( v96 )
    {
      v56 = *(_WORD *)(v48 + 102);
    }
    else
    {
      v56 = *(_WORD *)(v48 + 100);
    }
    EtwpUpdateRegEntryEnableMask(v48, (__int64)v10, v100, v94, v95, v27);
    v57 = EtwpCalculateUpdateNotification(v48, v100, v56, v107, v94, v55, v27, &v99);
    v8 = v99;
    if ( !v57 )
    {
      if ( !v99 )
      {
        v8 = v104;
        v99 = v104;
      }
      goto LABEL_130;
    }
    if ( v99 )
    {
      v103 = v99;
      if ( v99 != v104 )
      {
        EtwpUnreferenceDataBlock(v104->m256i_i32);
        v104 = v8;
      }
    }
    else
    {
      v8 = v104;
      v99 = v104;
    }
    if ( v27 == 1 )
    {
LABEL_120:
      v58 = *(_WORD *)(v48 + 98);
      if ( (v58 & 8) != 0 || (v58 & 0x10) != 0 || (v58 & 0x400) != 0 || (v10[204] & 0x2000000) != 0 )
      {
        if ( (v58 & 1) != 0 )
        {
          EtwpProviderArrivalCallback((__int64)v10, 0, v48);
        }
        else if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(v48 + 80) + 488LL)) )
        {
          v73 = *(_QWORD *)(v48 + 80);
          memset(v115, 0, sizeof(v115));
          ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(v73);
          v75 = PsAttachSiloToCurrentThread(ProcessServerSilo);
          KiStackAttachProcess(*(_KPROCESS **)(v48 + 80), 0, (__int64)v115);
          EtwpProviderArrivalCallback((__int64)v10, 1, v48);
          KiUnstackDetachProcess((__int64)v115, 0);
          PsDetachSiloFromCurrentThread(v75);
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(*(_QWORD *)(v48 + 80) + 488LL));
        }
      }
    }
    v59 = (__int64)v103;
    goto LABEL_127;
  }
  ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v48 + 80));
  if ( (unsigned int)EtwpDemuxPrivateTraceHandle(ProcessId, *(_WORD *)(a2 + 78) & 0x7FFF, &v98) )
  {
    goto LABEL_130;
  }
  v77 = v98;
  if ( v98 == v8[2].m256i_i16[7] )
  {
LABEL_158:
    v59 = (__int64)v8;
LABEL_127:
    if ( (int)EtwpSendDataBlock(v48, v59, v54) >= 0 && (*(_BYTE *)(v48 + 98) & 2) != 0 )
    {
      ++v102;
    }
    goto LABEL_130;
  }
  if ( (int)EtwpAllocDataBlock(v103->m256i_u32[1], Src, &v99) >= 0 )
  {
    EtwpUnreferenceDataBlock(v104->m256i_i32);
    v8 = v99;
    v104 = v99;
    v99[2].m256i_i16[7] = v77 | 0x8000;
    v8[3].m256i_i16[4] = v77;
    goto LABEL_158;
  }
  v8 = v104;
  if ( v93 )
  {
    *(_QWORD *)(*(_QWORD *)(v48 + 32) + 672LL) = 0LL;
    v80 = (struct _LIST_ENTRY *)(*(_QWORD *)(v48 + 32) + 664LL);
    _m_prefetchw(v80);
    v81 = (signed __int64)v80->Flink;
    v82 = (signed __int64)&v80->Flink[-1];
    if ( (unsigned __int64)v80->Flink >> 4 <= 1 )
    {
      v82 = 0LL;
    }
    if ( (v81 & 2) != 0
      || (v83 = v80->Flink,
          v83 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v80, v82, v81)) )
    {
      ExfReleasePushLock(v80);
    }
    KeAbPostRelease((ULONG_PTR)v80);
    KeLeaveCriticalRegion();
  }
LABEL_81:
  updated = -1073741801;
LABEL_178:
  if ( v8 )
  {
    EtwpUnreferenceDataBlock(v8->m256i_i32);
  }
  v40 = v92;
LABEL_181:
  if ( Src )
  {
    EtwpUnreferenceDataBlock((volatile signed __int32 *)Src);
  }
  if ( v40 )
  {
    goto LABEL_184;
  }
LABEL_191:
  v7 = v101;
LABEL_192:
  if ( v10 )
  {
    EtwpReleaseLoggerContext(v10, 0);
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( v6 )
  {
    EtwpUnreferenceGuidEntry(v6);
  }
  EtwpFreeFilterInfo(v114);
  return (unsigned int)updated;
}
