/*
 * XREFs of ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 * Callers:
 *     VidSchiProcessCompletedQueuePacket
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitSignalCommand
 *     VidSchiSubmitSoftwareCommand
 *     VidSchiSubmitWaitCommand
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?AddHistoryEntry@InterlockedCounterWithHistoryRelease@@AEAAXJ_K@Z
 *     ?DecrementNumberOfQueuedFlipPerSource@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?VidMmIncrementPeriodicTrimUniqueness@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PROCESS_ADAPTER_INFO@@@Z
 *     ?VidSchiAdvanceContextSubmissionId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiCheckPlaneIndependentFlipCondition@@YA_NPEAU_VIDSCH_GLOBAL@@II@Z
 *     ?VidSchiReleaseFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiReleasePrivateDataReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiUnreferencePrimaryAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II_N3PEAI@Z
 *     _guard_dispatch_icall
 *     Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pp_EtwWriteTransfer
 *     McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCompleteSignalCommmand
 *     VidSchiFlushPendingTokenList
 *     VidSchiFreeQueuePacket
 *     VidSchiProfilePerformanceTick
 *     VidSchiSignalRegisteredEvent
 *     VidSchiSubmitPresentHistoryToken
 *     VidSchiUpdateContextStatus
 *     VidSchiUpdateLastCompletedPresentTimestamp
 */

// write access to const memory has been detected, the output may be wrong!
struct _VIDSCH_QUEUE_PACKET *__fastcall VidSchiProcessCompletedQueuePacketInternal(
        struct _VIDSCH_QUEUE_PACKET *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r15
  int v4; // eax
  int v6; // r12d
  __int64 v7; // r14
  __int64 v8; // r13
  __int64 v9; // rsi
  int v10; // eax
  struct _VIDSCH_QUEUE_PACKET **v11; // rdx
  struct _VIDSCH_QUEUE_PACKET **v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // r8d
  unsigned int v20; // r10d
  int v21; // eax
  int v22; // edx
  __int64 v23; // r8
  void *v24; // rcx
  void (__fastcall *v25)(_QWORD); // rax
  unsigned int v26; // r15d
  __int64 v27; // rcx
  volatile signed __int32 *v28; // rcx
  int v29; // edx
  int v30; // eax
  _KEVENT *v31; // r12
  _KEVENT *v32; // r13
  int Flink; // ecx
  BOOL v34; // eax
  _KEVENT *v35; // r12
  KIRQL v36; // r13
  _KEVENT *v37; // r15
  int v38; // ecx
  BOOL v39; // eax
  int v40; // eax
  int v41; // eax
  void *v42; // rcx
  _KEVENT *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  _DWORD *v47; // rdx
  __int64 v48; // r11
  unsigned int v49; // r10d
  bool v50; // zf
  int v51; // eax
  char v52; // cl
  int v53; // eax
  unsigned int v54; // r11d
  int v55; // eax
  char v56; // cl
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // rcx
  _DWORD *v67; // rax
  _KEVENT *v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rdx
  _KLOCK_QUEUE_HANDLE v73; // [rsp+60h] [rbp-59h] BYREF
  _KEVENT *v74; // [rsp+78h] [rbp-41h] BYREF
  _QWORD v75[2]; // [rsp+80h] [rbp-39h] BYREF
  char v76; // [rsp+90h] [rbp-29h]
  int v77; // [rsp+94h] [rbp-25h]
  __int64 v78; // [rsp+98h] [rbp-21h]
  __int64 v79; // [rsp+A0h] [rbp-19h]
  __int64 v80; // [rsp+A8h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-9h] BYREF
  int v82; // [rsp+120h] [rbp+67h]
  KIRQL v83; // [rsp+120h] [rbp+67h]
  KIRQL v84; // [rsp+128h] [rbp+6Fh]
  __int64 v85; // [rsp+128h] [rbp+6Fh]
  unsigned int v86; // [rsp+130h] [rbp+77h]
  PRKEVENT **v87; // [rsp+130h] [rbp+77h]
  unsigned int v88; // [rsp+130h] [rbp+77h]
  int v89; // [rsp+138h] [rbp+7Fh]
  unsigned int v90; // [rsp+138h] [rbp+7Fh]

  v3 = *((_QWORD *)a1 + 11);
  v78 = v3;
  v4 = *((_DWORD *)a1 + 16);
  v82 = 0;
  v6 = 0;
  v79 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = *(_QWORD *)(v3 + 96);
  v8 = *(_QWORD *)(v3 + 104);
  v9 = *(_QWORD *)(v7 + 24);
  if ( (v4 & 0x20) != 0 && (byte_14008C2C1 & 1) != 0 )
  {
    v69 = *(_QWORD *)(v3 + 56);
    if ( !v69 || (*(_DWORD *)(v3 + 112) & 0x40) != 0 )
    {
      v69 = v3;
    }
    McTemplateK0pp_EtwWriteTransfer(v69, &AbortQueuePacket, a3, a1, v69);
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    v24 = (void *)*((_QWORD *)a1 + 37);
    if ( v24 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(v24);
      *((_QWORD *)a1 + 37) = 0LL;
    }
    if ( (unsigned int)Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      v85 = *(_QWORD *)(v8 + 16);
      if ( v85 )
      {
        v87 = *(PRKEVENT ***)(v9 + 24);
        if ( (unsigned int)Feature_PeriodicTrimImprovements__private_IsEnabledDeviceUsageNoInline() )
        {
          VidMmIncrementPeriodicTrimUniqueness(*v87, *(struct VIDMM_PROCESS_ADAPTER_INFO **)(v85 + 16));
        }
      }
    }
  }
  v84 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2016), &LockHandle);
  v74 = (_KEVENT *)v9;
  v76 = 0;
  v75[1] = v75;
  v75[0] = v75;
  v10 = *((_DWORD *)a1 + 20);
  v77 = 2;
  if ( (v10 & 0x10) != 0 )
  {
    *((_DWORD *)a1 + 20) = v10 & 0xFFFFFFEF;
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 11) + 96LL) + 16520LL) != -1 )
    {
      v25 = *(void (__fastcall **)(_QWORD))(v9 + 3336);
      if ( v25 )
      {
        v25(*(_QWORD *)(v9 + 3368));
      }
    }
  }
  if ( *((_DWORD *)a1 + 13) == 16 || !*((_DWORD *)a1 + 13) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 512LL, v9, v3, (__int64)a1);
    WdLogGlobalForLineNumber = 916;
    JUMPOUT(0x14000928ELL);
  }
  if ( (*((_DWORD *)a1 + 20) & 0x20) != 0 )
  {
    VidSchiAdvanceContextSubmissionId((struct HwQueueStagingList *)&v74, a1);
  }
  *((_QWORD *)a1 + 7) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 13) = 16;
  v11 = (struct _VIDSCH_QUEUE_PACKET **)*((_QWORD *)a1 + 4);
  if ( v11[1] != (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 32)
    || (v12 = (struct _VIDSCH_QUEUE_PACKET **)*((_QWORD *)a1 + 5),
        *v12 != (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 32)) )
  {
    __fastfail(3u);
  }
  *v12 = (struct _VIDSCH_QUEUE_PACKET *)v11;
  v11[1] = (struct _VIDSCH_QUEUE_PACKET *)v12;
  v13 = *(_QWORD *)(v3 + 672);
  if ( v13 == v3 + 672 )
  {
    if ( (*(_DWORD *)(v3 + 192) & 0x200) != 0 )
    {
      v23 = 14017LL;
LABEL_165:
      v22 = 10;
      goto LABEL_39;
    }
    if ( (*(_DWORD *)(v3 + 192) & 0x10) == 0
      && (*(_DWORD *)(v3 + 192) & 0x40) == 0
      && (*(_DWORD *)(v3 + 192) & 0x100) == 0 )
    {
      v22 = 0;
      v23 = 14050LL;
LABEL_39:
      VidSchiUpdateContextStatus(v3, v22, v23);
    }
  }
  else
  {
    v14 = v13 - 32;
    v15 = *(_DWORD *)(v13 + 48);
    if ( (v15 & 3) == 1 )
    {
      v79 = v14;
      *(_DWORD *)(v14 + 80) = v15 | 2;
    }
    if ( (*(_DWORD *)(v3 + 192) & 0x200) != 0
      && (((unsigned __int8)(*(_DWORD *)(v3 + 192) >> 9) | *(_BYTE *)(v3 + 192)) & 2) == 0 )
    {
      v23 = 13998LL;
      goto LABEL_165;
    }
  }
  v16 = *((_DWORD *)a1 + 12);
  if ( v16 == 5 )
  {
    if ( (*((_DWORD *)a1 + 20) & 4) == 0 )
    {
      if ( (byte_14008C2C4 & 4) != 0 )
      {
        v63 = *((unsigned int *)a1 + 70);
        if ( (v63 & 0x10) != 0 )
        {
          v64 = *((_QWORD *)a1 + 11);
          if ( v64 )
          {
            v65 = *(_QWORD *)(v64 + 56);
            if ( !v65 || (*(_DWORD *)(v64 + 112) & 0x40) != 0 )
            {
              v65 = *((_QWORD *)a1 + 11);
            }
          }
          else
          {
            v65 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 48LL);
            if ( !v65 )
            {
              v65 = *((_QWORD *)a1 + 12);
            }
          }
          McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer(
            v63,
            v65,
            v64,
            1,
            v65,
            *((_DWORD *)a1 + 28),
            v63,
            *((_DWORD *)a1 + 71),
            (__int64)a1 + 288,
            (__int64)a1 + 544,
            (char)a1);
        }
      }
      VidSchiCompleteSignalCommmand((HwQueueStagingList *)&v74, (__int64)a1, 1);
    }
  }
  else if ( v16 == 3 )
  {
    VidSchiReleaseFlipFencesReference((struct _VIDSCH_GLOBAL *)v9, (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 880));
  }
  if ( (*((_DWORD *)a1 + 20) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 1044));
  }
  if ( !*((_DWORD *)a1 + 12) )
  {
    if ( (*((_DWORD *)a1 + 16) & 4) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 3008));
      RtlSetBitEx((PRTL_BITMAP_EX)(v9 + 552), *(unsigned __int16 *)(v7 + 4));
    }
    if ( *((_DWORD *)a1 + 120) )
    {
      v26 = 0;
      do
      {
        if ( v26 >= 0x10 )
        {
          break;
        }
        v27 = *((_QWORD *)a1 + v26 + 61);
        *((_QWORD *)a1 + v26 + 61) = 0LL;
        if ( v27 )
        {
          v28 = (volatile signed __int32 *)(v27 + 104);
          v29 = _InterlockedDecrement(v28);
          if ( a1 != (struct _VIDSCH_QUEUE_PACKET *)-616LL )
          {
            --*((_DWORD *)a1 + 154);
          }
          InterlockedCounterWithHistoryRelease::AddHistoryEntry((InterlockedCounterWithHistoryRelease *)v28, v29);
        }
        ++v26;
      }
      while ( v26 < *((_DWORD *)a1 + 120) );
      v3 = v78;
    }
  }
  v17 = *((unsigned int *)a1 + 18);
  v18 = *((_DWORD *)a1 + 18) & 0x4000;
  if ( (*((_DWORD *)a1 + 18) & 0x40020) == 0x40000 || v18 )
  {
    if ( (v17 & 0x400) == 0 || (v19 = 0, (v17 & 0x800) != 0) )
    {
      v19 = 1;
    }
    v20 = *((_DWORD *)a1 + 42);
    v86 = v20;
    v89 = v19;
    if ( (v17 & 0x40000) != 0 )
    {
      v21 = v19;
      if ( !v18 )
      {
        v21 = 0;
      }
    }
    else
    {
      if ( (v17 & 4) != 0 )
      {
        if ( *((_DWORD *)a1 + 100) != 1 )
        {
          if ( (*((_DWORD *)a1 + 16) & 2) != 0 )
          {
            v21 = 0;
            goto LABEL_64;
          }
          if ( v19 )
          {
            v6 = 1;
            v82 = 1;
            VidSchiUpdateLastCompletedPresentTimestamp(*((_QWORD *)a1 + 11), 1LL, 0);
            v20 = v86;
          }
          if ( (*((_DWORD *)a1 + 220) & 0x3FF) != 0 )
          {
            v70 = *(unsigned int *)(v3 + 88);
            v71 = *(_QWORD *)(v9 + 696);
            if ( (unsigned int)v70 < *(_DWORD *)(v9 + 768) )
            {
              v71 += 8 * v70;
            }
            VidSchiUnreferencePrimaryAllocations(
              (struct HwQueueStagingList *)&v74,
              (struct _VIDSCH_GLOBAL *)v9,
              v20,
              (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 880),
              *((_DWORD *)a1 + 104),
              1 << *(_BYTE *)(*(_QWORD *)v71 + 6LL),
              0,
              0,
              (unsigned int *)a1 + 224);
            v20 = v86;
          }
          v21 = v82;
          if ( !v82 )
          {
LABEL_64:
            v82 = v21;
            if ( (*((_DWORD *)a1 + 18) & 0x40080) != 0 && *((_QWORD *)a1 + 19) && *((_QWORD *)a1 + 20) && v89 )
            {
              VidSchiSubmitPresentHistoryToken((struct HwQueueStagingList *)&v74, a1, 0LL, 0LL, 0LL);
            }
            if ( v6 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v9 + 800));
              DecrementNumberOfQueuedFlipPerSource((struct _VIDSCH_GLOBAL *)v9, v86);
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 1836));
              _InterlockedDecrement((volatile signed __int32 *)(v8 + 4 * v72 + 1772));
            }
            VidSchiSignalRegisteredEvent(v9, (_KEVENT **)(v9 + 1960));
            if ( v82 )
            {
              goto LABEL_76;
            }
            goto LABEL_74;
          }
LABEL_28:
          if ( v20 != -1 )
          {
            if ( (*((_DWORD *)a1 + 18) & 0x40000) != 0 )
            {
              goto LABEL_30;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v8 + 4LL * v20 + 1708));
            v66 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 32LL)
                                        + 8LL * *(unsigned int *)(*(_QWORD *)(v8 + 40) + 4LL))
                            + 8LL * v20
                            + 88);
            if ( (*((_DWORD *)a1 + 18) & 0x80u) == 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 8LL * v20 + 6728) + 8LL));
              v67 = *(_DWORD **)(v9 + 8LL * v20 + 6728);
              ++*v67;
            }
            _InterlockedDecrement((volatile signed __int32 *)(v66 + 8));
            ++*(_DWORD *)v66;
            if ( (*((_DWORD *)a1 + 18) & 0x20000) == 0 )
            {
LABEL_30:
              v21 = v82;
            }
            else
            {
              memset(&v73, 0, sizeof(v73));
              KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2024), &v73);
              *(_DWORD *)(v8 + 4LL * v86 + 516) = *((_DWORD *)a1 + 98);
              *(_QWORD *)(v8 + 8LL * v86 + 584) = *((_QWORD *)a1 + 17);
              *(_QWORD *)(v8 + 8LL * v86 + 712) = *((_QWORD *)a1 + 18);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
              v21 = v82;
            }
          }
          goto LABEL_64;
        }
        v6 = v19;
      }
      v21 = v19;
    }
    v82 = v21;
    if ( !v21 )
    {
      goto LABEL_64;
    }
    LOBYTE(v17) = 1;
    VidSchiUpdateLastCompletedPresentTimestamp(*((_QWORD *)a1 + 11), v17, 0);
    v21 = v82;
    v20 = v86;
    goto LABEL_28;
  }
LABEL_74:
  if ( !*((_DWORD *)a1 + 12) )
  {
    VidSchiUpdateLastCompletedPresentTimestamp(v3, 0LL, 0);
  }
LABEL_76:
  if ( *((_DWORD *)a1 + 12) == 3 && *((_DWORD *)a1 + 42) != -1 )
  {
    v45 = *((_QWORD *)a1 + 11);
    if ( v45 )
    {
      v46 = *(_QWORD *)(v45 + 104);
    }
    else
    {
      v46 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 40LL) + 8LL);
    }
    v47 = (_DWORD *)((char *)a1 + 880);
    v48 = *(_QWORD *)(v46 + 40);
    if ( (*((_DWORD *)a1 + 18) & 0x800000) != 0 )
    {
      v49 = ((unsigned __int16)*v47 | (unsigned __int16)(*v47 >> 10)) & 0x3FF;
    }
    else
    {
      v49 = (1 << *(_DWORD *)(v48 + 160)) - 1;
    }
    v50 = !_BitScanForward((unsigned int *)&v51, v49);
    v52 = -1;
    if ( !v50 )
    {
      v52 = v51;
    }
    if ( v49 )
    {
      do
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v48 + 8LL * *((unsigned int *)a1 + 42) + 3448)
                                                        + 304LL * v52
                                                        + 192));
        v53 = 1 << v52;
        v52 = -1;
        v49 &= ~v53;
        v50 = !_BitScanForward((unsigned int *)&v53, v49);
        if ( !v50 )
        {
          v52 = v53;
        }
      }
      while ( v49 );
      v47 = (_DWORD *)((char *)a1 + 880);
    }
    if ( (*((_DWORD *)a1 + 18) & 0x800000) != 0 )
    {
      v54 = ((unsigned __int16)*v47 | (unsigned __int16)(*v47 >> 10)) & 0x3FF;
    }
    else
    {
      v54 = (1 << *(_DWORD *)(v9 + 160)) - 1;
    }
    v50 = !_BitScanForward((unsigned int *)&v55, v54);
    v56 = -1;
    v90 = v54;
    if ( !v50 )
    {
      v56 = v55;
    }
    while ( v54 )
    {
      v57 = *((unsigned int *)a1 + 42);
      v58 = (unsigned int)v56;
      v59 = 304 * v58;
      v88 = v58;
      v60 = *(_QWORD *)(v9 + 8 * v57 + 3448);
      v80 = v57;
      v61 = *(int *)(v60 + v59 + 188);
      if ( (int)v61 > -1
        && *(_DWORD *)(160 * v61 + *(_QWORD *)(v9 + 3576) + 112) == 1
        && VidSchiCheckPlaneIndependentFlipCondition((struct _VIDSCH_GLOBAL *)v9, v57, v88) )
      {
        VidSchiFlushPendingTokenList((struct HwQueueStagingList *)&v74, (struct _VIDSCH_GLOBAL *)v9, v80, v88);
        v54 = v90;
      }
      v56 = -1;
      v54 &= ~(1 << v88);
      v50 = !_BitScanForward((unsigned int *)&v62, v54);
      v90 = v54;
      if ( !v50 )
      {
        v56 = v62;
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v9 + 788));
  _InterlockedDecrement((volatile signed __int32 *)(v7 + 3020));
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 1844));
  v30 = *((_DWORD *)a1 + 12);
  if ( v30 != 4 && v30 != 5 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 1848));
  }
  if ( !*((_DWORD *)a1 + 12) && (*((_DWORD *)a1 + 18) & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 8LL * *((unsigned int *)a1 + 42) + 3448) + 3244LL));
  }
  _InterlockedDecrement((volatile signed __int32 *)(v3 + 792));
  VidSchiProfilePerformanceTick(9LL, v9, v7, 0LL, 0LL, (__int64)a1, 0LL, 0LL);
  VidSchiCheckPendingDeviceCommand((_QWORD *)v8);
  if ( v82 )
  {
    VidSchiSignalRegisteredEvent(v9, (_KEVENT **)(v8 + 128));
  }
  if ( v6 )
  {
    VidSchiSignalRegisteredEvent(v9, (_KEVENT **)(v8 + 144));
    VidSchiSignalRegisteredEvent(v9, (_KEVENT **)(v9 + 1944));
    *(_QWORD *)(v9 + 1888) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v9 + 1856), 0, 0);
  }
  v31 = (_KEVENT *)(v7 + 424);
  memset(&v73, 0, sizeof(v73));
  v83 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2032), &v73);
  v32 = *(_KEVENT **)(v7 + 424);
  if ( *(_KEVENT **)&v31->Header.Lock != v31 )
  {
    do
    {
      if ( LODWORD(v32->Header.WaitListHead.Blink) == 4 )
      {
        v34 = *(_DWORD *)(*(_QWORD *)&v32[1].Header.Lock + 4LL * LODWORD(v32[1].Header.WaitListHead.Blink) + 1708) < *(_DWORD *)(*(_QWORD *)&v32[1].Header.Lock + 252LL);
      }
      else
      {
        if ( ((__int64)v32[1].Header.WaitListHead.Flink & 0x10) == 0 )
        {
          goto LABEL_88;
        }
        Flink = (int)v32[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v32[5].Header.WaitListHead.Blink) = Flink;
        v34 = Flink == 0;
      }
      if ( v34 )
      {
LABEL_88:
        ++v32[5].Header.Lock;
        KeSetEvent(v32 + 4, 0, 0);
      }
      v32 = *(_KEVENT **)&v32->Header.Lock;
    }
    while ( v32 != v31 );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
  KeLowerIrql(v83);
  v35 = (_KEVENT *)(v9 + 1928);
  memset(&v73, 0, sizeof(v73));
  v36 = KfRaiseIrql(2u);
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2032), &v73);
  if ( *(_KEVENT **)&v35->Header.Lock == v35 )
  {
    goto LABEL_99;
  }
  v37 = *(_KEVENT **)&v35->Header.Lock;
  do
  {
    if ( LODWORD(v37->Header.WaitListHead.Blink) == 4 )
    {
      v39 = *(_DWORD *)(*(_QWORD *)&v37[1].Header.Lock + 4LL * LODWORD(v37[1].Header.WaitListHead.Blink) + 1708) < *(_DWORD *)(*(_QWORD *)&v37[1].Header.Lock + 252LL);
LABEL_95:
      if ( !v39 )
      {
        goto LABEL_97;
      }
      goto LABEL_96;
    }
    if ( ((__int64)v37[1].Header.WaitListHead.Flink & 0x10) != 0 )
    {
      v38 = (int)v37[1].Header.WaitListHead.Blink->Flink;
      HIDWORD(v37[5].Header.WaitListHead.Blink) = v38;
      v39 = v38 == 0;
      goto LABEL_95;
    }
LABEL_96:
    ++v37[5].Header.Lock;
    KeSetEvent(v37 + 4, 0, 0);
LABEL_97:
    v37 = *(_KEVENT **)&v37->Header.Lock;
  }
  while ( v37 != v35 );
  v3 = v78;
LABEL_99:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
  KeLowerIrql(v36);
  *(_QWORD *)(v7 + 328) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v7 + 296), 0, 0);
  *(_QWORD *)(v9 + 1776) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v9 + 1744), 0, 0);
  if ( (*((_DWORD *)a1 + 16) & 1) == 0 )
  {
    v40 = *((_DWORD *)a1 + 12);
    if ( !v40 || v40 == 7 )
    {
      v44 = (_KEVENT *)*((_QWORD *)a1 + 46);
      if ( v44 )
      {
        KeSetEvent(v44, 0, 0);
        ObfDereferenceObject(*((PVOID *)a1 + 46));
      }
    }
    else if ( v40 == 6 )
    {
      v68 = (_KEVENT *)*((_QWORD *)a1 + 39);
      if ( v68 )
      {
        KeSetEvent(v68, 0, 0);
      }
    }
  }
  v41 = *((_DWORD *)a1 + 12);
  if ( !v41 || ((v41 - 3) & 0xFFFFFFFB) == 0 )
  {
    if ( !*(_BYTE *)(v3 + 917) )
    {
      VidSchiReleasePrivateDataReference((struct _VIDSCH_GLOBAL *)v9, (struct _VIDSCH_QUEUE_PACKET *)((char *)a1 + 880));
    }
    v42 = (void *)*((_QWORD *)a1 + 39);
    if ( v42 )
    {
      CRefCountedBuffer::RefCountedBufferRelease(v42);
      *((_QWORD *)a1 + 39) = 0LL;
    }
  }
  VidSchiFreeQueuePacket(v3, (__int64)a1);
  HwQueueStagingList::ProcessHwQueues(&v74, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeLowerIrql(v84);
  HwQueueStagingList::~HwQueueStagingList(&v74);
  return (struct _VIDSCH_QUEUE_PACKET *)v79;
}
