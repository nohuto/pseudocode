/*
 * XREFs of VidSchiProcessDpcCompletedPacket
 * Callers:
 *     VidSchiProcessDpcDmaPacket
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidMmReleaseDmaBuffer@@YAXPEAUVIDMM_DMA_BUFFER@@_N@Z
 *     ?VidSchiAddGpuWorkEntry@@YAXPEAU_VIDSCH_CONTEXT@@_N@Z
 *     ?VidSchiAdvanceContextSubmissionId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiAllowToDebugPageFault@@YAXPEAU_VIDSCH_DMA_PACKET@@@Z
 *     ?VidSchiFreeHistoryBufferStorage@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiProcessHistoryBuffer@@YAXPEAU_VIDSCH_DMA_PACKET@@PEAU_VIDSCH_HISTORY_BUFFER_DATA@@@Z
 *     ?VidSchiQueueDeferredVisibilityWorkItem@@YAXPEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiStartExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K@Z
 *     ?VidSchiStopExecutionTimeAtThisPriority@@YAXPEAU_VIDSCH_NODE@@K_K1@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     VidMmUnreferenceDmaBuffer
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCheckYieldExitCondition
 *     VidSchiCompleteRewindPacket
 *     VidSchiFinishMeasuringPreemptionTime
 *     VidSchiMarkDeviceAsError
 *     VidSchiMonitorRefreshPeriodFromNode
 *     VidSchiProcessCompletedQueuePacket
 *     VidSchiProfilePerformanceTick
 *     VidSchiSetTransferContextRunningTime
 *     VidSchiSignalRegisteredEvent
 *     VidSchiStartNodeYield
 *     VidSchiUnwaitMonitoredFences
 *     VidSchiUpdateContextStatus
 */

void __fastcall VidSchiProcessDpcCompletedPacket(struct _VIDSCH_DMA_PACKET *a1)
{
  signed __int64 v2; // r14
  int v3; // eax
  __int64 v4; // r12
  __int64 v5; // rbx
  __int64 v6; // r13
  __int64 v7; // rsi
  int v8; // r15d
  LARGE_INTEGER PerformanceCounter; // r15
  LARGE_INTEGER *v10; // rax
  bool v11; // zf
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rcx
  int refreshed; // eax
  char v20; // al
  LONGLONG *v21; // r8
  signed __int64 v22; // rcx
  struct _VIDSCH_QUEUE_PACKET *v23; // rdx
  struct VIDMM_DMA_BUFFER *v24; // r15
  char v25; // dl
  __int64 v26; // rax
  __int64 v27; // r15
  unsigned int v28; // r12d
  struct _VIDSCH_HISTORY_BUFFER_DATA *v29; // rdx
  __int64 v30; // r8
  char v31; // r15
  LARGE_INTEGER *v32; // rax
  int v33; // eax
  _BYTE *v34; // r8
  __int64 v35; // rdx
  _BYTE *v36; // rcx
  __int64 v37; // rdx
  char v38; // al
  _BYTE *v39; // rax
  _BYTE *v40; // r8
  __int64 v41; // rdx
  _BYTE *v42; // rcx
  __int64 v43; // rdx
  char v44; // al
  _BYTE *v45; // rax
  unsigned int v46; // r12d
  _KEVENT *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // r8
  struct _VIDSCH_QUEUE_PACKET *v50; // rcx
  unsigned int v51; // ebx
  unsigned __int64 QuadPart; // [rsp+50h] [rbp-49h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+58h] [rbp-41h] BYREF
  LARGE_INTEGER *v54; // [rsp+60h] [rbp-39h]
  signed __int64 v55; // [rsp+68h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-29h] BYREF
  _KEVENT *v57; // [rsp+88h] [rbp-11h] BYREF
  _QWORD v58[2]; // [rsp+90h] [rbp-9h] BYREF
  char v59; // [rsp+A0h] [rbp+7h]
  int v60; // [rsp+A4h] [rbp+Bh]
  char v61; // [rsp+100h] [rbp+67h] BYREF
  char v62; // [rsp+108h] [rbp+6Fh]
  int v63; // [rsp+110h] [rbp+77h]
  unsigned int v64; // [rsp+118h] [rbp+7Fh]

  v62 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = *((_QWORD *)a1 + 6);
  v3 = *((_DWORD *)a1 + 18);
  v4 = 15LL;
  v55 = v2;
  LOBYTE(v63) = 0;
  v5 = *(_QWORD *)(v2 + 96);
  v6 = *(_QWORD *)(v2 + 104);
  v7 = *(_QWORD *)(v5 + 24);
  if ( v3 == 18 )
  {
    v64 = 9;
    v8 = 15;
    VidSchiAllowToDebugPageFault(a1);
  }
  else
  {
    v64 = 0;
    v8 = 13;
  }
  *((_QWORD *)a1 + 10) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 18) = v8;
  if ( *((_QWORD *)a1 + 7) )
  {
    *(_QWORD *)(*((_QWORD *)a1 + 7) + 56LL) = SharedUserData.TickCountQuad;
    *(_DWORD *)(*((_QWORD *)a1 + 7) + 52LL) = v8;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 2016), &LockHandle);
  v57 = (_KEVENT *)v7;
  v59 = 0;
  PerformanceFrequency.QuadPart = 0LL;
  v58[1] = v58;
  v60 = 2;
  v58[0] = v58;
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  PerformanceCounter.QuadPart = QuadPart;
  v54 = (LARGE_INTEGER *)(*(_QWORD *)(v5 + 184) + 112LL * *(unsigned int *)(v5 + 196));
  memset(v54, 0, 0x70uLL);
  *(_DWORD *)(v5 + 196) = (*(_DWORD *)(v5 + 196) + 1) & (*(_DWORD *)(v5 + 192) - 1);
  if ( !QuadPart )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  v10 = v54;
  v54[1] = PerformanceCounter;
  v11 = bTracingEnabled == 0;
  v10->LowPart = 4;
  if ( !v11
    && (byte_14008C2C4 & 0x40) != 0
    && *((_BYTE *)DXGGLOBAL::GetGlobal() + 305760)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 3080), 1, 0) )
  {
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v5 + 3048), NormalWorkQueue);
  }
  v12 = *(unsigned int *)(v5 + 1584);
  if ( v2 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8 * v12 + 1592), 0LL, v2) )
  {
    WdLogSingleEntry2(1LL, v7, v6);
    WdLogGlobalForLineNumber = 12263;
    DxgkLogInternalTriageEvent(v13, 0x40000LL, v14, (__int64)L"Context running queue is inconsistant", v7, v6, 0LL, 0LL);
  }
  *(_QWORD *)(v5 + 224) = v2;
  *(_DWORD *)(v5 + 1584) = (v12 + 1) & 0xF;
  if ( (*((_DWORD *)a1 + 23) & 0x200) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v7 + 876), 0xFFFFFFFF);
  }
  _InterlockedAdd((volatile signed __int32 *)(v7 + 792), 0xFFFFFFFF);
  _InterlockedAdd((volatile signed __int32 *)(v5 + 3024), 0xFFFFFFFF);
  VidSchiStopExecutionTimeAtThisPriority(v5, *(_DWORD *)(v2 + 412), QuadPart, PerformanceFrequency.QuadPart);
  v15 = *(_QWORD *)(v5 + 8LL * *(unsigned int *)(v5 + 1584) + 1592);
  if ( v15 )
  {
    VidSchiStartExecutionTimeAtThisPriority((struct _VIDSCH_NODE *)v5, *(_DWORD *)(v15 + 412), QuadPart);
  }
  if ( *(int *)(v5 + 3008) > 0 )
  {
    RtlSetBitEx((PRTL_BITMAP_EX)(v7 + 552), *(unsigned __int16 *)(v5 + 4));
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 796), 0xFFFFFFFF) == 1 )
  {
    *(_DWORD *)(v2 + 192) &= ~2u;
    if ( (*(_DWORD *)(v2 + 192) & 8) != 0 )
    {
      *(_DWORD *)(v2 + 192) &= ~8u;
      v16 = VidSchiCompleteRewindPacket(v2, 1);
      v17 = (unsigned __int8)v63;
      if ( v16 )
      {
        v17 = 1;
      }
      v63 = v17;
    }
    if ( v6 == *(_QWORD *)(v7 + 264) )
    {
      VidSchiUpdateContextStatus(v2, 0, 12341LL);
    }
    else
    {
      VidSchiSetTransferContextRunningTime(v2, 0LL, 1);
    }
    --*(_DWORD *)(v5 + 4LL * *(unsigned int *)(v2 + 412) + 1904);
    v18 = *(unsigned int *)(v2 + 412);
    if ( !*(_DWORD *)(v5 + 4 * v18 + 1904) )
    {
      *(_DWORD *)(v5 + 1900) &= ~(1 << v18);
    }
    VidSchiFinishMeasuringPreemptionTime(v2);
  }
  if ( *(_BYTE *)(v5 + 2152) )
  {
    if ( *(_QWORD *)(v5 + 2128) )
    {
      v61 = 0;
      VidSchiCheckYieldExitCondition(v5, QuadPart, &v61);
      v20 = v63;
      if ( v61 )
      {
        v20 = 1;
      }
      LOBYTE(v63) = v20;
    }
    else if ( ((-1 << (*(_BYTE *)(v7 + 224) + 1)) & *(_DWORD *)(v5 + 1900)) == 0 )
    {
      refreshed = VidSchiMonitorRefreshPeriodFromNode(v5);
      VidSchiStartNodeYield(v5, QuadPart, PerformanceFrequency.QuadPart, refreshed);
      LOBYTE(v63) = 1;
    }
  }
  v21 = (LONGLONG *)v54;
  v54[2] = *(LARGE_INTEGER *)((char *)a1 + 104);
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 16) + 444LL) & 0x200) != 0
    && *(_DWORD *)(v5 + 496)
    && *((_QWORD *)a1 + 13) != *(_QWORD *)(v5 + 472) )
  {
    *(_DWORD *)(v5 + 496) = 0;
  }
  _m_prefetchw((const void *)(v5 + 96));
  do
  {
    v22 = *((_QWORD *)a1 + 13);
  }
  while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 96), v22, *(_QWORD *)(v5 + 96)) != v22 );
  v23 = (struct _VIDSCH_QUEUE_PACKET *)*((_QWORD *)a1 + 7);
  if ( v23 )
  {
    v21[3] = *((_QWORD *)v23 + 14);
    VidSchiAdvanceContextSubmissionId((struct HwQueueStagingList *)&v57, v23);
    *((_DWORD *)a1 + 23) |= 0x80u;
    v62 = 1;
  }
  v24 = (struct VIDMM_DMA_BUFFER *)*((_QWORD *)a1 + 8);
  if ( (*((_DWORD *)a1 + 23) & 2) != 0 )
  {
    VidMmUnreferenceDmaBuffer(*((_QWORD *)a1 + 8), 0);
  }
  v25 = 1;
  if ( (*((_DWORD *)a1 + 23) & 1) != 0 )
  {
    v26 = *((_QWORD *)a1 + 7);
    if ( !v26 || *(_DWORD *)(v26 + 48) != 8 )
    {
      v25 = 0;
    }
    VidMmReleaseDmaBuffer(v24, v25);
  }
  v27 = *((_QWORD *)a1 + 7);
  if ( v27 && *(_QWORD *)(v27 + 272) )
  {
    if ( *(_DWORD *)(v27 + 632) )
    {
      v28 = 0;
      do
      {
        v29 = (struct _VIDSCH_HISTORY_BUFFER_DATA *)(*(_QWORD *)(v27 + 272) + 16LL * v28);
        if ( *(_QWORD *)v29 )
        {
          VidSchiProcessHistoryBuffer(a1, v29);
        }
        ++v28;
      }
      while ( v28 < *(_DWORD *)(v27 + 632) );
      v2 = v55;
      v4 = 15LL;
    }
    VidSchiFreeHistoryBufferStorage((struct _VIDSCH_QUEUE_PACKET *)v27);
  }
  VidSchiUnwaitMonitoredFences((HwQueueStagingList *)&v57, *(_QWORD *)(v6 + 40), 0LL);
  VidSchiCheckPendingDeviceCommand((_QWORD *)v6);
  v31 = v63;
  if ( _bittest64(*(const signed __int64 **)(v7 + 512), *(unsigned __int16 *)(v5 + 4)) )
  {
    v31 = 1;
  }
  if ( bTracingEnabled )
  {
    VidSchiAddGpuWorkEntry(*((struct _VIDSCH_CONTEXT **)a1 + 6), 0, v30);
  }
  if ( v64 )
  {
    v32 = v54;
    LOBYTE(v54[4].LowPart) = 1;
    *(_OWORD *)&v32[5].LowPart = *(_OWORD *)(v6 + 216);
    *(_OWORD *)&v32[7].LowPart = *(_OWORD *)(v6 + 232);
    v33 = *(_DWORD *)(v6 + 232);
    if ( (v33 & 4) != 0 )
    {
      if ( !*(_DWORD *)(v5 + 2160) )
      {
        v34 = (_BYTE *)(v7 + 3285);
        v35 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 2648LL);
        if ( !v35 )
        {
          goto LABEL_78;
        }
        v36 = (_BYTE *)(v7 + 3285);
        v37 = v35 - (_QWORD)v34;
        do
        {
          if ( v4 == -2147483631 )
          {
            break;
          }
          v38 = v36[v37];
          if ( !v38 )
          {
            break;
          }
          *v36++ = v38;
          --v4;
        }
        while ( v4 );
        v39 = v36 - 1;
        if ( v4 )
        {
          v39 = v36;
        }
        *v39 = 0;
        if ( !v4 )
        {
LABEL_78:
          *v34 = 0;
        }
        *(_DWORD *)(v7 + 3300) = *(_DWORD *)(v2 + 144);
        *(_DWORD *)(v5 + 2160) = 1;
      }
    }
    else if ( (v33 & 8) != 0 && !*(_DWORD *)(v5 + 2156) )
    {
      v40 = (_BYTE *)(v5 + 2164);
      v41 = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 2648LL);
      if ( !v41 )
      {
        goto LABEL_90;
      }
      v42 = (_BYTE *)(v5 + 2164);
      v43 = v41 - (_QWORD)v40;
      do
      {
        if ( v4 == -2147483631 )
        {
          break;
        }
        v44 = v42[v43];
        if ( !v44 )
        {
          break;
        }
        *v42++ = v44;
        --v4;
      }
      while ( v4 );
      v45 = v42 - 1;
      if ( v4 )
      {
        v45 = v42;
      }
      *v45 = 0;
      if ( !v4 )
      {
LABEL_90:
        *v40 = 0;
      }
      *(_DWORD *)(v5 + 2180) = *(_DWORD *)(v2 + 144);
      *(_QWORD *)(v5 + 2184) = *(_QWORD *)(*(_QWORD *)(v6 + 48) + 2656LL);
      *(_DWORD *)(v5 + 2156) = 1;
      if ( (unsigned int)Feature_ProcessDebugBlobCollection__private_IsEnabledDeviceUsageNoInline() )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v6 + 32), 1uLL);
        *(_QWORD *)(v5 + 1424) = v6;
      }
    }
    VidSchiMarkDeviceAsError((struct HwQueueStagingList *)&v57, v6, v64, 0LL);
    v46 = 13;
  }
  else
  {
    v46 = 9;
  }
  HwQueueStagingList::ProcessHwQueues(&v57, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  VidSchiProfilePerformanceTick(v46, v7, v5, 0LL, 0LL, 0LL, (__int64)a1, 0LL);
  VidSchiSignalRegisteredEvent(v7, (_KEVENT **)(v2 + 384));
  VidSchiSignalRegisteredEvent(v7, (_KEVENT **)(v5 + 408));
  VidSchiSignalRegisteredEvent(v7, (_KEVENT **)(v7 + 1912));
  *(_QWORD *)(v2 + 360) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v2 + 328), 0, 0);
  *(_QWORD *)(v5 + 272) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v5 + 240), 0, 0);
  *(_QWORD *)(v7 + 1720) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(v7 + 1688), 0, 0);
  if ( v31 )
  {
    *(_QWORD *)(v7 + 1496) = SharedUserData.TickCountQuad;
    KeSetEvent((PRKEVENT)(v7 + 1464), 0, 0);
  }
  v47 = (_KEVENT *)*((_QWORD *)a1 + 25);
  if ( v47 )
  {
    KeSetEvent(v47, 0, 0);
  }
  VidSchiSignalRegisteredEvent(v7, (_KEVENT **)(v7 + 1960));
  v50 = (struct _VIDSCH_QUEUE_PACKET *)*((_QWORD *)a1 + 7);
  v51 = -1;
  if ( v50 )
  {
    v51 = *((_DWORD *)v50 + 42);
  }
  if ( v62 )
  {
    VidSchiProcessCompletedQueuePacket(v50, v48, v49);
  }
  *((_QWORD *)a1 + 10) = SharedUserData.TickCountQuad;
  *((_DWORD *)a1 + 18) = 16;
  if ( v51 != -1 && (*((_DWORD *)a1 + 23) & 0x10) != 0 )
  {
    VidSchiQueueDeferredVisibilityWorkItem(
      *(struct _VIDSCH_PRESENT_INFO **)(v7 + 8LL * v51 + 3448),
      (struct _VIDSCH_GLOBAL *)v7);
  }
  HwQueueStagingList::~HwQueueStagingList(&v57);
}
