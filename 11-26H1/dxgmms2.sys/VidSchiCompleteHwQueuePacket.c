/*
 * XREFs of ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 * Callers:
 *     ?SubmitPagingToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiRundownHardwarePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiTryCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_QUEUE@@PEB_KPEAU_VIDSCH_QUEUE_PACKET@@PEA_N@Z
 * Callees:
 *     ?AddHistoryEntry@InterlockedCounterWithHistoryRelease@@AEAAXJ_K@Z
 *     ?DdiNotifyFocusPresent@ADAPTER_RENDER@@QEAAJXZ
 *     ?VidMmReleaseDmaBuffer@@YAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiIsFocusHwContext@@YA_NPEAUVIDSCH_HW_CONTEXT@@@Z
 *     ?VidSchiReleaseFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiUnreferencePrimaryAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II_N3PEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pp_EtwWriteTransfer
 *     VidMmUnreferenceDmaBuffer
 *     VidSchiFlushPendingTokenList
 *     VidSchiSignalRegisteredEvent
 *     VidSchiSubmitPresentHistoryToken
 */

void __fastcall VidSchiCompleteHwQueuePacket(struct HwQueueStagingList ***a1, struct _VIDSCH_QUEUE_PACKET *a2, char a3)
{
  struct _VIDSCH_QUEUE_PACKET *v3; // r13
  __int64 v4; // r8
  __int64 v5; // r12
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // r14
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  _KEVENT *v16; // rdi
  _KEVENT *v17; // rsi
  int Flink; // ecx
  BOOL v19; // eax
  int v20; // eax
  unsigned int i; // edi
  __int64 v22; // rdi
  _KEVENT *v23; // rdi
  KIRQL v24; // r12
  _KEVENT *v25; // rsi
  int v26; // eax
  int v27; // eax
  unsigned int k; // edi
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // ecx
  BOOL v33; // eax
  struct HwQueueStagingList *v34; // rax
  struct HwQueueStagingList **v35; // r8
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r10
  unsigned int v39; // r9d
  bool v40; // zf
  int v41; // eax
  char v42; // cl
  int v43; // eax
  unsigned int v44; // edi
  int v45; // eax
  char v46; // cl
  __int64 v47; // r8
  char v48; // r9
  __int64 v49; // r11
  __int64 v50; // r10
  __int64 v51; // rax
  __int64 v52; // rdx
  int v53; // eax
  __int64 *v54; // rax
  volatile signed __int32 *v55; // rcx
  int v56; // edx
  int v57; // r10d
  LARGE_INTEGER PerformanceCounter; // rcx
  signed __int64 v59; // rax
  __int64 v60; // r10
  unsigned __int64 v61; // r9
  unsigned __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  char v65; // al
  __int64 v66; // rcx
  int v67; // eax
  PKSPIN_LOCK Lock; // rcx
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rcx
  _KEVENT **v73; // rdi
  KIRQL v74; // r12
  _KEVENT *j; // rsi
  int v76; // ecx
  BOOL v77; // eax
  _KEVENT *v78; // rdi
  KIRQL v79; // r12
  _KEVENT *v80; // rsi
  int v81; // ecx
  BOOL v82; // eax
  _KEVENT *v83; // rdi
  KIRQL v84; // r12
  _KEVENT *v85; // rsi
  int v86; // ecx
  BOOL v87; // eax
  __int64 v88; // r9
  __int64 v89; // rcx
  __int64 v90; // rax
  KIRQL v92; // [rsp+50h] [rbp-59h]
  int v93; // [rsp+54h] [rbp-55h]
  __int64 v94; // [rsp+58h] [rbp-51h]
  int v95; // [rsp+58h] [rbp-51h]
  char v96; // [rsp+58h] [rbp-51h]
  int v97; // [rsp+60h] [rbp-49h]
  __int64 v98; // [rsp+68h] [rbp-41h]
  int v99; // [rsp+70h] [rbp-39h]
  __int64 v100; // [rsp+78h] [rbp-31h]
  __int64 v102; // [rsp+88h] [rbp-21h]
  __int64 v103; // [rsp+90h] [rbp-19h]
  __int64 *v104; // [rsp+98h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-9h] BYREF
  int v106; // [rsp+B8h] [rbp+Fh]

  v3 = a2;
  v4 = *((_QWORD *)a2 + 12);
  v100 = v4;
  v97 = 0;
  v5 = *(_QWORD *)(v4 + 40);
  v102 = v5;
  v93 = 0;
  v99 = 0;
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_QWORD *)(v5 + 16);
  v98 = v7;
  v103 = v6;
  v8 = *(_QWORD *)(v6 + 48);
  v9 = *(_QWORD *)(v6 + 40);
  v94 = v8;
  if ( (*((_DWORD *)a2 + 16) & 0x20) != 0 && (byte_14008C2C1 & 1) != 0 )
  {
    v70 = *((_QWORD *)a2 + 11);
    if ( v70 )
    {
      v71 = *(_QWORD *)(v70 + 56);
      if ( !v71 || (*(_DWORD *)(v70 + 112) & 0x40) != 0 )
      {
        v71 = v70;
      }
    }
    else
    {
      v71 = *(_QWORD *)(v4 + 48);
      if ( !v71 )
      {
        v71 = v4;
      }
    }
    McTemplateK0pp_EtwWriteTransfer(v71, &AbortQueuePacket, v4, v3, v71);
    v4 = v100;
    v7 = v98;
  }
  v10 = *((_DWORD *)v3 + 12);
  if ( v10 )
  {
    if ( v10 == 8 )
    {
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        v88 = *(_QWORD *)(*((_QWORD *)v3 + 12) + 48LL);
        if ( !v88 )
        {
          v88 = *((_QWORD *)v3 + 12);
        }
        McTemplateK0pp_EtwWriteTransfer(*((_QWORD *)v3 + 37), &EventDmaCompleteByGpu, v4, v88, *((_QWORD *)v3 + 37));
      }
      --*(_DWORD *)(v100 + 152);
      _InterlockedIncrement64((volatile signed __int64 *)(v98 + 1752));
      if ( (*((_DWORD *)v3 + 70) & 0x100) != 0 )
      {
        VidMmReleaseDmaBuffer(*((struct VIDMM_DMA_BUFFER **)v3 + 36), 1);
      }
    }
    else if ( v10 == 3 )
    {
      VidSchiReleaseFlipFencesReference((struct _VIDSCH_GLOBAL *)v9, (struct _VIDSCH_QUEUE_PACKET *)((char *)v3 + 880));
    }
  }
  else
  {
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      v69 = *(_QWORD *)(*((_QWORD *)v3 + 12) + 48LL);
      if ( !v69 )
      {
        v69 = *((_QWORD *)v3 + 12);
      }
      McTemplateK0pp_EtwWriteTransfer(*((_QWORD *)v3 + 97), &EventDmaCompleteByGpu, v4, v69, *((_QWORD *)v3 + 97));
      v4 = v100;
      v7 = v98;
    }
    --*(_DWORD *)(v4 + 152);
    _InterlockedIncrement64((volatile signed __int64 *)(v7 + 1752));
    v7 = *((_QWORD *)v3 + 36);
    if ( v7 )
    {
      VidMmUnreferenceDmaBuffer(v7, 0);
      if ( (*((_DWORD *)v3 + 18) & 0x100) != 0 )
      {
        VidMmReleaseDmaBuffer(*((struct VIDMM_DMA_BUFFER **)v3 + 36), 0);
      }
    }
    for ( i = 0; i < *((_DWORD *)v3 + 120); *v54 = 0LL )
    {
      if ( i >= 0x10 )
      {
        break;
      }
      v54 = (__int64 *)((char *)v3 + 8 * i + 488);
      v104 = v54;
      v7 = *v54;
      if ( *v54 )
      {
        v55 = (volatile signed __int32 *)(v7 + 104);
        v56 = _InterlockedDecrement(v55);
        if ( v3 != (struct _VIDSCH_QUEUE_PACKET *)-616LL )
        {
          --*((_DWORD *)v3 + 154);
        }
        InterlockedCounterWithHistoryRelease::AddHistoryEntry((InterlockedCounterWithHistoryRelease *)v55, v56);
        v54 = v104;
      }
      ++i;
    }
    if ( (*((_DWORD *)v3 + 20) & 0x80u) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 876));
      v22 = *(_QWORD *)(v9 + 8LL * *((unsigned int *)v3 + 42) + 3448);
      if ( _InterlockedExchange((volatile __int32 *)(v22 + 44420), 0) )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v59 = _InterlockedCompareExchange64((volatile signed __int64 *)(v22 + 44432), 0LL, 0LL);
        v60 = *(_QWORD *)(v22 + 44304);
        v61 = v59;
        v62 = PerformanceCounter.QuadPart - v60;
        if ( v61 )
        {
          if ( v62 > v61 )
          {
            v63 = v62 / v61;
            v4 = v63;
            if ( (_DWORD)v63 )
            {
              v64 = v60 + v61 * v63;
              ++*(_DWORD *)(v22 + 44416);
              *(_QWORD *)(v22 + 44312) += (unsigned int)v63;
              if ( *(_DWORD *)(v22 + 44416) < *(_DWORD *)(v22 + 83092) )
              {
                v65 = 1;
              }
              else
              {
                *(_DWORD *)(v22 + 44328) += v63;
                v65 = 0;
                *(_DWORD *)(v22 + 44416) = 0;
                *(_QWORD *)(v22 + 44320) = v64;
              }
              *(_BYTE *)(v22 + 44344) = v65;
              *(_QWORD *)(v22 + 44304) = v64;
              if ( *(_BYTE *)(v22 + 8) )
              {
                if ( !*(_BYTE *)(v9 + 164) )
                {
                  v66 = *(_QWORD *)(v9 + 8);
                  v106 = 0;
                  memset(&LockHandle, 0, sizeof(LockHandle));
                  v67 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _KLOCK_QUEUE_HANDLE *))DxgCoreInterface[64])(
                          v66,
                          0LL,
                          0LL,
                          &LockHandle);
                  Lock = 0LL;
                  if ( v67 >= 0 )
                  {
                    Lock = LockHandle.LockQueue.Lock;
                  }
                  *(_QWORD *)(v22 + 44336) = Lock;
                }
              }
            }
          }
        }
      }
      a2 = (struct _VIDSCH_QUEUE_PACKET *)(v9 + 8LL * *((unsigned int *)v3 + 42));
      *((_QWORD *)v3 + 18) = *(_QWORD *)(*((_QWORD *)a2 + 431) + 44304LL);
      v7 = *(_QWORD *)(*((_QWORD *)a2 + 431) + 44312LL);
      *((_QWORD *)v3 + 17) = v7;
    }
    v8 = v94;
  }
  if ( a3 )
  {
    v20 = *((_DWORD *)v3 + 12);
    if ( !v20 || v20 == 8 )
    {
      ++*(_QWORD *)(v8 + 2848);
      if ( bTracingEnabled )
      {
        if ( (byte_14008C2C4 & 0x40) != 0
          && *(_BYTE *)(((__int64 (__fastcall *)(__int64, struct _VIDSCH_QUEUE_PACKET *, __int64, __int64))DxgCoreInterface[3])(
                          v7,
                          a2,
                          v4,
                          1LL)
                      + 305760)
          && !_InterlockedCompareExchange((volatile signed __int32 *)(v98 + 3080), 1, 0) )
        {
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v98 + 3048), NormalWorkQueue);
        }
      }
    }
  }
  v11 = *((_DWORD *)v3 + 18);
  *((_QWORD *)v3 + 7) = SharedUserData.TickCountQuad;
  *((_DWORD *)v3 + 13) = 16;
  if ( (v11 & 0x40020) == 0x40000 || (v11 & 0x4000) != 0 )
  {
    if ( (v11 & 0x400) == 0 || (v12 = 0, (v11 & 0x800) != 0) )
    {
      v12 = 1;
    }
    v13 = *((unsigned int *)v3 + 42);
    v95 = v12;
    if ( (v11 & 0x40000) != 0 )
    {
      v57 = v12;
      if ( (v11 & 0x4000) == 0 )
      {
        v57 = 0;
      }
    }
    else
    {
      if ( (v11 & 4) != 0 )
      {
        if ( *((_DWORD *)v3 + 100) != 1 )
        {
          if ( (*((_DWORD *)v3 + 16) & 2) != 0 )
          {
            goto LABEL_14;
          }
          if ( !v12 )
          {
LABEL_195:
            if ( (*((_DWORD *)v3 + 220) & 0x3FF) != 0 )
            {
              v89 = *(_QWORD *)(v9 + 696);
              v90 = *(unsigned __int16 *)(v98 + 4);
              if ( (unsigned int)v90 < *(_DWORD *)(v9 + 768) )
              {
                v89 += 8 * v90;
              }
              VidSchiUnreferencePrimaryAllocations(
                (struct HwQueueStagingList *)a1,
                (struct _VIDSCH_GLOBAL *)v9,
                v13,
                (struct _VIDSCH_QUEUE_PACKET *)((char *)v3 + 880),
                *((_DWORD *)v3 + 104),
                1 << *(_BYTE *)(*(_QWORD *)v89 + 6LL),
                0,
                0,
                (unsigned int *)v3 + 224);
            }
LABEL_150:
            if ( (_DWORD)v13 != -1 && v93 && (*((_DWORD *)v3 + 18) & 0x40000) == 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v6 + 4 * v13 + 1708));
              v72 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 48) + 32LL)
                                          + 8LL * *(unsigned int *)(*(_QWORD *)(v6 + 40) + 4LL))
                              + 8 * v13
                              + 88);
              if ( (*((_DWORD *)v3 + 18) & 0x80u) == 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v9 + 8 * v13 + 6728) + 8LL));
                ++**(_DWORD **)(v9 + 8 * v13 + 6728);
              }
              _InterlockedDecrement((volatile signed __int32 *)(v72 + 8));
              ++*(_DWORD *)v72;
              if ( (*((_DWORD *)v3 + 18) & 0x20000) != 0 )
              {
                memset(&LockHandle, 0, sizeof(LockHandle));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2024), &LockHandle);
                *(_DWORD *)(v6 + 4 * v13 + 516) = *((_DWORD *)v3 + 98);
                *(_QWORD *)(v6 + 8 * v13 + 584) = *((_QWORD *)v3 + 17);
                *(_QWORD *)(v6 + 8 * v13 + 712) = *((_QWORD *)v3 + 18);
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
            }
LABEL_14:
            if ( (*((_DWORD *)v3 + 18) & 0x40080) != 0 && v95 && *((_QWORD *)v3 + 19) && *((_QWORD *)v3 + 20) )
            {
              VidSchiSubmitPresentHistoryToken((struct HwQueueStagingList *)a1, v3, 0LL, 0LL, 0LL);
            }
            if ( v97 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v9 + 800));
              v14 = 4 * v13;
              if ( *(_BYTE *)(v9 + 2500) )
              {
                v15 = v9 + v14;
              }
              else
              {
                v15 = v9;
              }
              _InterlockedDecrement((volatile signed __int32 *)(v15 + 804));
              _InterlockedDecrement((volatile signed __int32 *)(v6 + 1836));
              _InterlockedDecrement((volatile signed __int32 *)(v14 + v6 + 1772));
            }
            v16 = (_KEVENT *)(v9 + 1960);
            memset(&LockHandle, 0, sizeof(LockHandle));
            v92 = KfRaiseIrql(2u);
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2032), &LockHandle);
            v17 = *(_KEVENT **)(v9 + 1960);
            if ( *(_KEVENT **)&v16->Header.Lock == v16 )
            {
LABEL_30:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              KeLowerIrql(v92);
              v6 = v103;
              goto LABEL_45;
            }
            while ( 1 )
            {
              if ( LODWORD(v17->Header.WaitListHead.Blink) == 4 )
              {
                v19 = *(_DWORD *)(*(_QWORD *)&v17[1].Header.Lock + 4LL * LODWORD(v17[1].Header.WaitListHead.Blink) + 1708) < *(_DWORD *)(*(_QWORD *)&v17[1].Header.Lock + 252LL);
              }
              else
              {
                if ( ((__int64)v17[1].Header.WaitListHead.Flink & 0x10) == 0 )
                {
                  goto LABEL_28;
                }
                Flink = (int)v17[1].Header.WaitListHead.Blink->Flink;
                HIDWORD(v17[5].Header.WaitListHead.Blink) = Flink;
                v19 = Flink == 0;
              }
              if ( v19 )
              {
LABEL_28:
                ++v17[5].Header.Lock;
                KeSetEvent(v17 + 4, 0, 0);
              }
              v17 = *(_KEVENT **)&v17->Header.Lock;
              if ( v17 == v16 )
              {
                goto LABEL_30;
              }
            }
          }
          v97 = 1;
          v93 = 1;
          v99 = 1;
LABEL_147:
          if ( VidSchiIsFocusHwContext((struct VIDSCH_HW_CONTEXT *)v5) )
          {
            ADAPTER_RENDER::DdiNotifyFocusPresent(*(ADAPTER_RENDER **)(*(_QWORD *)(v6 + 40) + 8LL));
          }
          if ( !v99 )
          {
            goto LABEL_150;
          }
          goto LABEL_195;
        }
        v97 = v12;
      }
      v57 = v12;
    }
    v93 = v57;
    if ( !v57 )
    {
      goto LABEL_14;
    }
    goto LABEL_147;
  }
LABEL_45:
  if ( *((_DWORD *)v3 + 12) == 3 && *((_DWORD *)v3 + 42) != -1 )
  {
    v36 = *((_QWORD *)v3 + 11);
    if ( v36 )
    {
      v37 = *(_QWORD *)(v36 + 104);
    }
    else
    {
      v37 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v3 + 12) + 40LL) + 8LL);
    }
    v38 = *(_QWORD *)(v37 + 40);
    if ( (*((_DWORD *)v3 + 18) & 0x800000) != 0 )
    {
      v39 = ((unsigned __int16)*((_DWORD *)v3 + 220) | (unsigned __int16)(*((_DWORD *)v3 + 220) >> 10)) & 0x3FF;
    }
    else
    {
      v39 = (1 << *(_DWORD *)(v38 + 160)) - 1;
    }
    v40 = !_BitScanForward((unsigned int *)&v41, v39);
    v42 = -1;
    if ( !v40 )
    {
      v42 = v41;
    }
    while ( v39 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v38 + 8LL * *((unsigned int *)v3 + 42) + 3448)
                                                      + 304LL * v42
                                                      + 192));
      v43 = 1 << v42;
      v42 = -1;
      v39 &= ~v43;
      v40 = !_BitScanForward((unsigned int *)&v43, v39);
      if ( !v40 )
      {
        v42 = v43;
      }
    }
    if ( (*((_DWORD *)v3 + 18) & 0x800000) != 0 )
    {
      v44 = ((unsigned __int16)*((_DWORD *)v3 + 220) | (unsigned __int16)(*((_DWORD *)v3 + 220) >> 10)) & 0x3FF;
    }
    else
    {
      v44 = (1 << *(_DWORD *)(v9 + 160)) - 1;
    }
    v40 = !_BitScanForward((unsigned int *)&v45, v44);
    v46 = -1;
    if ( !v40 )
    {
      v46 = v45;
    }
    while ( v44 )
    {
      v47 = *((unsigned int *)v3 + 42);
      v48 = v46;
      v49 = 304LL * (unsigned int)v46;
      v50 = *(_QWORD *)(v9 + 8 * v47 + 3448);
      v96 = v46;
      v51 = *(int *)(v49 + v50 + 188);
      if ( (int)v51 > -1 )
      {
        v52 = *(_QWORD *)(v9 + 3576) + 160 * v51;
        if ( *(_DWORD *)(v52 + 112) == 1
          && (_DWORD)v47 != -1
          && (!v52
           || *(_BYTE *)(v52 + 98)
           && !*(_DWORD *)(v50 + v49 + 192)
           && *(_BYTE *)(v52 + 96)
           && !*(_DWORD *)(304LL * (unsigned int)v46 + v50 + 196)) )
        {
          VidSchiFlushPendingTokenList((struct HwQueueStagingList *)a1, (struct _VIDSCH_GLOBAL *)v9, v47, v46);
          v48 = v96;
        }
      }
      v46 = -1;
      v44 &= ~(1 << v48);
      v40 = !_BitScanForward((unsigned int *)&v53, v44);
      if ( !v40 )
      {
        v46 = v53;
      }
    }
  }
  if ( (unsigned int)(*((_DWORD *)v3 + 12) - 4) > 1 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 1848));
  }
  if ( v93 )
  {
    v23 = (_KEVENT *)(v6 + 128);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v24 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2032), &LockHandle);
    v25 = *(_KEVENT **)(v6 + 128);
    if ( *(_KEVENT **)&v23->Header.Lock == v23 )
    {
LABEL_50:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeLowerIrql(v24);
      v5 = v102;
      goto LABEL_51;
    }
    while ( 1 )
    {
      if ( LODWORD(v25->Header.WaitListHead.Blink) == 4 )
      {
        v33 = *(_DWORD *)(*(_QWORD *)&v25[1].Header.Lock + 4LL * LODWORD(v25[1].Header.WaitListHead.Blink) + 1708) < *(_DWORD *)(*(_QWORD *)&v25[1].Header.Lock + 252LL);
      }
      else
      {
        if ( ((__int64)v25[1].Header.WaitListHead.Flink & 0x10) == 0 )
        {
          goto LABEL_73;
        }
        v32 = (int)v25[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v25[5].Header.WaitListHead.Blink) = v32;
        v33 = v32 == 0;
      }
      if ( v33 )
      {
LABEL_73:
        ++v25[5].Header.Lock;
        KeSetEvent(v25 + 4, 0, 0);
      }
      v25 = *(_KEVENT **)&v25->Header.Lock;
      if ( v25 == v23 )
      {
        goto LABEL_50;
      }
    }
  }
LABEL_51:
  if ( v97 )
  {
    VidSchiSignalRegisteredEvent(v9, (_KEVENT **)(v103 + 144));
    VidSchiSignalRegisteredEvent(v9, (_KEVENT **)(v9 + 1944));
    *(_QWORD *)(v9 + 1888) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v9 + 1856), 0, 0);
  }
  v26 = *((_DWORD *)v3 + 12);
  if ( !v26 || v26 == 8 )
  {
    v34 = (struct HwQueueStagingList *)(v100 + 176);
    if ( !*(_QWORD *)(v100 + 176) )
    {
      v35 = a1[2];
      if ( *v35 != (struct HwQueueStagingList *)(a1 + 1) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v34 = a1 + 1;
      *(_QWORD *)(v100 + 184) = v35;
      *v35 = v34;
      a1[2] = (struct HwQueueStagingList **)v34;
      *((_BYTE *)a1 + 24) = 0;
    }
    v73 = (_KEVENT **)(v5 + 400);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v74 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2032), &LockHandle);
    for ( j = *v73; j != (_KEVENT *)v73; j = *(_KEVENT **)&j->Header.Lock )
    {
      if ( LODWORD(j->Header.WaitListHead.Blink) == 4 )
      {
        v77 = *(_DWORD *)(*(_QWORD *)&j[1].Header.Lock + 4LL * LODWORD(j[1].Header.WaitListHead.Blink) + 1708) < *(_DWORD *)(*(_QWORD *)&j[1].Header.Lock + 252LL);
      }
      else
      {
        if ( ((__int64)j[1].Header.WaitListHead.Flink & 0x10) == 0 )
        {
          goto LABEL_163;
        }
        v76 = (int)j[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(j[5].Header.WaitListHead.Blink) = v76;
        v77 = v76 == 0;
      }
      if ( v77 )
      {
LABEL_163:
        ++j[5].Header.Lock;
        KeSetEvent(j + 4, 0, 0);
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeLowerIrql(v74);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v78 = (_KEVENT *)(v98 + 408);
    v79 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2032), &LockHandle);
    v80 = *(_KEVENT **)(v98 + 408);
    if ( *(_KEVENT **)&v78->Header.Lock != v78 )
    {
      do
      {
        if ( LODWORD(v80->Header.WaitListHead.Blink) == 4 )
        {
          v82 = *(_DWORD *)(*(_QWORD *)&v80[1].Header.Lock + 4LL * LODWORD(v80[1].Header.WaitListHead.Blink) + 1708) < *(_DWORD *)(*(_QWORD *)&v80[1].Header.Lock + 252LL);
        }
        else
        {
          if ( ((__int64)v80[1].Header.WaitListHead.Flink & 0x10) == 0 )
          {
            goto LABEL_170;
          }
          v81 = (int)v80[1].Header.WaitListHead.Blink->Flink;
          HIDWORD(v80[5].Header.WaitListHead.Blink) = v81;
          v82 = v81 == 0;
        }
        if ( v82 )
        {
LABEL_170:
          ++v80[5].Header.Lock;
          KeSetEvent(v80 + 4, 0, 0);
        }
        v80 = *(_KEVENT **)&v80->Header.Lock;
      }
      while ( v80 != v78 );
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeLowerIrql(v79);
    v83 = (_KEVENT *)(v9 + 1912);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v84 = KfRaiseIrql(2u);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v9 + 2032), &LockHandle);
    v85 = *(_KEVENT **)(v9 + 1912);
    if ( *(_KEVENT **)&v83->Header.Lock == v83 )
    {
LABEL_179:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      KeLowerIrql(v84);
      v5 = v102;
      *(_QWORD *)(v102 + 376) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v102 + 344), 0, 0);
      *(_QWORD *)(v98 + 272) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v98 + 240), 0, 0);
      *(_QWORD *)(v9 + 1720) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(v9 + 1688), 0, 0);
      goto LABEL_55;
    }
    while ( 1 )
    {
      if ( LODWORD(v85->Header.WaitListHead.Blink) == 4 )
      {
        v87 = *(_DWORD *)(*(_QWORD *)&v85[1].Header.Lock + 4LL * LODWORD(v85[1].Header.WaitListHead.Blink) + 1708) < *(_DWORD *)(*(_QWORD *)&v85[1].Header.Lock + 252LL);
      }
      else
      {
        if ( ((__int64)v85[1].Header.WaitListHead.Flink & 0x10) == 0 )
        {
          goto LABEL_177;
        }
        v86 = (int)v85[1].Header.WaitListHead.Blink->Flink;
        HIDWORD(v85[5].Header.WaitListHead.Blink) = v86;
        v87 = v86 == 0;
      }
      if ( v87 )
      {
LABEL_177:
        ++v85[5].Header.Lock;
        KeSetEvent(v85 + 4, 0, 0);
      }
      v85 = *(_KEVENT **)&v85->Header.Lock;
      if ( v85 == v83 )
      {
        goto LABEL_179;
      }
    }
  }
LABEL_55:
  v27 = *((_DWORD *)v3 + 12);
  if ( !v27 || ((v27 - 3) & 0xFFFFFFFB) == 0 )
  {
    if ( !*(_BYTE *)(v5 + 150) )
    {
      for ( k = 0; k < *(_DWORD *)(v9 + 160); ++k )
      {
        v29 = 8 * k * (*((_DWORD *)v3 + 222) + 28);
        v30 = *(_QWORD *)((char *)v3 + v29 + 1088);
        if ( v30 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 12), 0xFFFFFFFF) == 1 )
          {
            if ( *(_QWORD *)v30 )
            {
              ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v30, (PVOID)v30);
            }
            else
            {
              ExFreePoolWithTag((PVOID)v30, 0);
            }
          }
          *(_QWORD *)((char *)v3 + v29 + 1088) = 0LL;
        }
      }
    }
    v31 = *((_QWORD *)v3 + 39);
    if ( v31 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v31 + 12), 0xFFFFFFFF) == 1 )
      {
        if ( *(_QWORD *)v31 )
        {
          ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v31, (PVOID)v31);
        }
        else
        {
          ExFreePoolWithTag((PVOID)v31, 0);
        }
      }
      *((_QWORD *)v3 + 39) = 0LL;
    }
  }
  VidSchiFreeCompletedHwQueuePacket(v3);
}
