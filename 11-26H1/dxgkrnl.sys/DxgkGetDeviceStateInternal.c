/*
 * XREFs of DxgkGetDeviceStateInternal
 * Callers:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?VmBusGetDeviceState@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkGetDeviceState
 *     NtDxgkUpdateTrackedWorkload
 * Callees:
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDeviceExecutionState@DXGDEVICE@@QEBAJPEAW4_D3DKMT_DEVICEEXECUTION_STATE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryLastCompletedPresentId@DXGDEVICE@@QEAAJIPEAU_D3DKMT_PRESENT_STATS@@@Z
 *     ?QueryLastCompletedPresentIdDWM@DXGDEVICE@@QEAAJIPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 *     ?VidSchWaitForQueuedPresentLimit@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@IE@Z
 *     ?VmBusSendGetDeviceState@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_GETDEVICESTATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqxxt_EtwWriteTransfer
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkGetDeviceStateInternal(struct _D3DKMT_GETDEVICESTATE *Source, char a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // r13
  int LastCompletedPresentIdDWM; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  bool v11; // zf
  struct _D3DKMT_GETDEVICESTATE *v12; // rdi
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct DXGDEVICE *v18; // rsi
  __int64 v19; // r15
  _QWORD *v20; // rdx
  __int64 v21; // r8
  unsigned int v22; // ecx
  DXGGLOBAL *Global; // rax
  CSERIALIZEDWORKQUEUE ****v24; // r15
  unsigned int StateType; // ecx
  int DeviceExecutionState; // eax
  __int64 v27; // rax
  unsigned int VidPnSourceId; // ecx
  __int64 v29; // rax
  unsigned int v30; // ecx
  unsigned int SyncRefreshCount; // eax
  ADAPTER_RENDER **v32; // rcx
  LARGE_INTEGER SyncQPCTime; // [rsp+40h] [rbp-138h]
  LARGE_INTEGER SyncGPUTime; // [rsp+48h] [rbp-130h]
  int v35; // [rsp+50h] [rbp-128h]
  struct DXGDEVICE *v36; // [rsp+60h] [rbp-118h] BYREF
  char v37; // [rsp+68h] [rbp-110h]
  int v38; // [rsp+70h] [rbp-108h] BYREF
  __int64 v39; // [rsp+78h] [rbp-100h]
  char v40; // [rsp+80h] [rbp-F8h]
  struct DXGDEVICE *v41; // [rsp+88h] [rbp-F0h] BYREF
  volatile void *v42; // [rsp+90h] [rbp-E8h]
  __int64 v43; // [rsp+98h] [rbp-E0h]
  volatile signed __int32 *v44; // [rsp+A0h] [rbp-D8h]
  PULONG_PTR PushLock; // [rsp+A8h] [rbp-D0h]
  volatile signed __int64 *v46; // [rsp+B0h] [rbp-C8h]
  _OWORD Destination[3]; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-90h]
  __int128 v49; // [rsp+F0h] [rbp-88h] BYREF
  __int128 v50; // [rsp+100h] [rbp-78h]
  __int128 v51; // [rsp+110h] [rbp-68h]
  __int128 v52; // [rsp+120h] [rbp-58h]
  __int128 v53; // [rsp+130h] [rbp-48h]

  v37 = a2;
  v42 = Source;
  v38 = -1;
  v39 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v40 = 1;
    v38 = 2028;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2028);
    }
  }
  else
  {
    v40 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v38, 2028);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    LastCompletedPresentIdDWM = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4607;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    v11 = v40 == 0;
LABEL_86:
    if ( !v11 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v38);
    }
    return (unsigned int)LastCompletedPresentIdDWM;
  }
  memset(Destination, 0, sizeof(Destination));
  v48 = 0LL;
  v12 = (struct _D3DKMT_GETDEVICESTATE *)Destination;
  if ( a2 )
  {
    RtlCopyFromUser(Destination, Source, 0x38uLL);
  }
  else
  {
    v12 = Source;
  }
  if ( !a2 || v12->StateType != D3DKMT_DEVICESTATE_RESET )
  {
    v36 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v41, v12->hDevice, Current, &v36);
    v18 = v36;
    if ( !v36 )
    {
      LastCompletedPresentIdDWM = -1073741811;
      WdLogSingleEntry2(2LL, v12->hDevice, -1073741811LL);
      WdLogGlobalForLineNumber = 4665;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
        v12->hDevice,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
LABEL_82:
      v32 = (ADAPTER_RENDER **)v41;
      if ( v41 && _InterlockedExchangeAdd64((volatile signed __int64 *)v41 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(v32[2], (struct DXGDEVICE *)v32);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
      v11 = v40 == 0;
      goto LABEL_86;
    }
    LastCompletedPresentIdDWM = 0;
    v19 = *(_QWORD *)(*((_QWORD *)v36 + 2) + 16LL);
    v36 = (struct DXGDEVICE *)v19;
    v43 = v19;
    v46 = (volatile signed __int64 *)(v19 + 24);
    _InterlockedIncrement64((volatile signed __int64 *)(v19 + 24));
    KeEnterCriticalRegion();
    PushLock = (PULONG_PTR)(v19 + 136);
    ExAcquirePushLockSharedEx((PULONG_PTR)(v19 + 136), 0);
    v44 = (volatile signed __int32 *)(v19 + 152);
    _InterlockedIncrement((volatile signed __int32 *)(v19 + 152));
    if ( *(_BYTE *)(v19 + 209)
      && ((v22 = v12->StateType, ((v22 - 1) & 0xFFFFFFFA) == 0) && v22 != 2
       || *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) >= 0x20u
       && (Global = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(Global) + 4742))
       && v12->StateType == D3DKMT_DEVICESTATE_PRESENT_DWM) )
    {
      v24 = (CSERIALIZEDWORKQUEUE ****)v36;
      StateType = v12->StateType;
      if ( *((_DWORD *)v36 + 50) != 1 )
      {
        if ( StateType == 1 )
        {
          v12->PresentState.VidPnSourceId = 4;
        }
        else
        {
          LastCompletedPresentIdDWM = -1073741130;
        }
        goto LABEL_66;
      }
      if ( StateType == 1 )
      {
        if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 438) < 0x20u )
        {
          v12->PresentState.VidPnSourceId = 1;
          goto LABEL_66;
        }
        DeviceExecutionState = DXGDEVICE::GetDeviceExecutionState(v18, &v12->ExecutionState);
      }
      else
      {
        DeviceExecutionState = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendGetDeviceState(
                                 (struct DXGDEVICE *)((char *)v36 + 4776),
                                 Current,
                                 v18,
                                 v12);
      }
    }
    else
    {
      if ( v12->StateType == D3DKMT_DEVICESTATE_EXECUTION )
      {
        DeviceExecutionState = DXGDEVICE::GetDeviceExecutionState(v18, &v12->ExecutionState);
      }
      else
      {
        if ( v12->StateType != D3DKMT_DEVICESTATE_PRESENT )
        {
          switch ( v12->StateType )
          {
            case D3DKMT_DEVICESTATE_PRESENT_DWM:
              if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 2) + 16LL) + 200LL) == 1 )
              {
                v27 = *((_QWORD *)v18 + 237);
                if ( v27
                  && (VidPnSourceId = v12->PresentState.VidPnSourceId,
                      VidPnSourceId >= *(_DWORD *)(*(_QWORD *)(v27 + 3232) + 96LL)) )
                {
                  LastCompletedPresentIdDWM = -1073741811;
                  WdLogSingleEntry2(3LL, VidPnSourceId, -1073741811LL);
                  WdLogGlobalForLineNumber = 4784;
                  v24 = (CSERIALIZEDWORKQUEUE ****)v36;
                }
                else
                {
                  v49 = 0LL;
                  v50 = 0LL;
                  v51 = 0LL;
                  v52 = 0LL;
                  v53 = 0LL;
                  LastCompletedPresentIdDWM = DXGDEVICE::QueryLastCompletedPresentIdDWM(
                                                v18,
                                                v12->PresentState.VidPnSourceId,
                                                (struct _D3DKMT_PRESENT_STATS_DWM2 *)&v49);
                  *((_QWORD *)&v12->PresentQueueState + 1) = *(_QWORD *)((char *)&v49 + 4);
                  v12->PresentStateDWM.PresentStatsDWM.PresentQPCTime.QuadPart = v50;
                  v12->PresentState.PresentStats.SyncQPCTime.LowPart = DWORD2(v50);
                  v12->PresentState.PresentStats.SyncGPUTime.QuadPart = v51;
                  v12->PresentStateDWM.PresentStatsDWM.CustomPresentDuration = DWORD2(v51);
                  v24 = (CSERIALIZEDWORKQUEUE ****)v36;
                }
              }
              else
              {
                LastCompletedPresentIdDWM = -1073741130;
                v24 = (CSERIALIZEDWORKQUEUE ****)v36;
              }
              break;
            case D3DKMT_DEVICESTATE_PAGE_FAULT:
              if ( *((_DWORD *)v18 + 152) == 1 )
              {
                if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v18 + 2) + 16LL)) )
                {
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v21 + 736) + 8LL) + 216LL))(*((_QWORD *)v18 + 100));
                }
                else
                {
                  *v20 = -1LL;
                  v12->PresentState.PresentStats.PresentCount = 0;
                  v12->PresentState.PresentStats.PresentRefreshCount = -1;
                  v12->PresentState.PresentStats.SyncRefreshCount = 0;
                  v12->PresentState.PresentStats.SyncQPCTime.QuadPart = 0LL;
                }
                v24 = (CSERIALIZEDWORKQUEUE ****)v36;
              }
              else
              {
                LastCompletedPresentIdDWM = -1073741130;
                v24 = (CSERIALIZEDWORKQUEUE ****)v36;
              }
              break;
            case D3DKMT_DEVICESTATE_PRESENT_QUEUE:
              if ( *((_DWORD *)v18 + 152) == 1 )
              {
                LastCompletedPresentIdDWM = VIDSCH_EXPORT::VidSchWaitForQueuedPresentLimit(
                                              *(VIDSCH_EXPORT **)(*((_QWORD *)v18 + 2) + 736LL),
                                              *((struct _VIDSCH_DEVICE **)v18 + 100),
                                              v12->PresentState.VidPnSourceId,
                                              0);
                v12->PresentQueueState.bQueuedPresentLimitReached = 0;
                v24 = (CSERIALIZEDWORKQUEUE ****)v36;
                if ( LastCompletedPresentIdDWM == -1071775486 )
                {
                  v12->PresentQueueState.bQueuedPresentLimitReached = 1;
                  LastCompletedPresentIdDWM = 0;
                }
              }
              else
              {
                LastCompletedPresentIdDWM = -1073741130;
                v24 = (CSERIALIZEDWORKQUEUE ****)v36;
              }
              break;
            default:
              LastCompletedPresentIdDWM = -1073741811;
              v24 = (CSERIALIZEDWORKQUEUE ****)v36;
              break;
          }
LABEL_66:
          if ( !bTracingEnabled )
          {
            goto LABEL_77;
          }
          if ( v12->StateType == D3DKMT_DEVICESTATE_EXECUTION )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x40) != 0 )
            {
              McTemplateK0pt_EtwWriteTransfer(
                (REGHANDLE *)&DxgkControlGuid_Context,
                &DeviceStateEvent,
                v21,
                v18,
                v12->PresentState.VidPnSourceId);
            }
            goto LABEL_77;
          }
          if ( v12->StateType == D3DKMT_DEVICESTATE_PRESENT )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
            {
LABEL_77:
              if ( LastCompletedPresentIdDWM >= 0 && v37 )
              {
                RtlCopyToUser(v42, v12, 0x38uLL);
              }
              _InterlockedDecrement(v44);
              ExReleasePushLockSharedEx(PushLock, 0);
              KeLeaveCriticalRegion();
              if ( _InterlockedExchangeAdd64(v46, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
              {
                DXGGLOBAL::DestroyAdapter(v24[2], (struct DXGADAPTER *)v24);
              }
              goto LABEL_82;
            }
            v35 = 0;
            SyncGPUTime = v12->PresentState.PresentStats.SyncGPUTime;
            SyncQPCTime = v12->PresentState.PresentStats.SyncQPCTime;
            SyncRefreshCount = v12->PresentState.PresentStats.SyncRefreshCount;
          }
          else
          {
            if ( v12->StateType != D3DKMT_DEVICESTATE_PRESENT_DWM || (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
            {
              goto LABEL_77;
            }
            v35 = 1;
            SyncGPUTime.QuadPart = 0LL;
            SyncQPCTime = v12->PresentState.PresentStats.SyncGPUTime;
            SyncRefreshCount = v12->PresentState.PresentStats.SyncQPCTime.LowPart;
          }
          McTemplateK0pqqqqxxt_EtwWriteTransfer(
            (unsigned int)(v12->StateType - 2),
            (__int64)v20,
            v21,
            v18,
            v12->PresentState.VidPnSourceId,
            v12->PresentState.PresentStats.PresentCount,
            v12->PresentState.PresentStats.PresentRefreshCount,
            SyncRefreshCount,
            SyncQPCTime.QuadPart,
            SyncGPUTime.QuadPart,
            v35);
          goto LABEL_77;
        }
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 2) + 16LL) + 200LL) != 1 )
        {
          LastCompletedPresentIdDWM = -1073741130;
          v24 = (CSERIALIZEDWORKQUEUE ****)v36;
          goto LABEL_66;
        }
        v29 = *((_QWORD *)v18 + 237);
        if ( v29 )
        {
          v30 = v12->PresentState.VidPnSourceId;
          if ( v30 >= *(_DWORD *)(*(_QWORD *)(v29 + 3232) + 96LL) )
          {
            LastCompletedPresentIdDWM = -1073741811;
            WdLogSingleEntry2(3LL, v30, -1073741811LL);
            WdLogGlobalForLineNumber = 4759;
            v24 = (CSERIALIZEDWORKQUEUE ****)v36;
            goto LABEL_66;
          }
        }
        DeviceExecutionState = DXGDEVICE::QueryLastCompletedPresentId(
                                 v18,
                                 v12->PresentState.VidPnSourceId,
                                 &v12->PresentState.PresentStats);
      }
      v24 = (CSERIALIZEDWORKQUEUE ****)v36;
    }
    LastCompletedPresentIdDWM = DeviceExecutionState;
    goto LABEL_66;
  }
  LODWORD(v36) = 0;
  v13 = (*(__int64 (**)(void))(*((_QWORD *)Current + 11) + 224LL))();
  v14 = 0;
  if ( !v13 )
  {
    v14 = 1;
    LODWORD(v36) = 1;
  }
  RtlWriteULongToUser(&Source->PresentState.VidPnSourceId, v14);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
  if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v38);
  }
  return 0LL;
}
