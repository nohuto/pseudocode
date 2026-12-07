/*
 * XREFs of ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 * Callers:
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?PollDisplayChildrenForAdapter@@YAJPEBU_D3DKMT_POLLDISPLAYCHILDREN@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_DESTROY_OUTPUTDUPL@@@@SAJIIPEAU_D3DKMT_DESTROY_OUTPUTDUPL@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_FRAMEINFO@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@@@SAJIIPEAU_D3DKMT_OUTPUTDUPL_RELEASE_FRAME@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     ?VmBusFlushAdapter@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkAdjustFullscreenGamma
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkCheckMonitorPowerState
 *     DxgkCheckVidPnExclusiveOwnership
 *     DxgkConfirmToken
 *     DxgkFlushHeapTransitions
 *     DxgkFlushPresentHistory
 *     DxgkFreeGpuVirtualAddress
 *     DxgkGetDisplayModeList
 *     DxgkGetMultiPlaneOverlayCaps
 *     DxgkGetMultisampleMethodList
 *     DxgkGetPostCompositionCaps
 *     DxgkGetPresentHistoryInternal
 *     DxgkGetPresentHistoryReadyEvent
 *     DxgkGetScanLine
 *     DxgkGetSharedPrimaryHandle
 *     DxgkInvalidateActiveVidPn
 *     DxgkModifyVSyncWaiterInternal
 *     DxgkOpenVerticalBlankEventInternal
 *     DxgkQueryClockCalibration
 *     DxgkQueryVideoMemoryInfo
 *     DxgkReserveGpuVirtualAddress
 *     DxgkSetDodIndirectSwapchain
 *     DxgkSetStablePowerState
 *     DxgkSetVidPnSourceHwProtection
 *     DxgpAcquireExclusiveEngineAccessImpl
 *     DxgpCheckEngineAccessImpl
 *     NtDxgkIsFeatureEnabled
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGADAPTERBYHANDLE *__fastcall DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE(
        DXGADAPTERBYHANDLE *this,
        unsigned int a2,
        struct DXGPROCESS *a3,
        struct DXGADAPTER **a4,
        bool a5)
{
  unsigned __int64 *v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rdi
  unsigned int v16; // ecx
  int v17; // ecx
  __int64 v18; // rdi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r13
  __int64 v27; // rdx
  __int64 v28; // rdi
  unsigned int v29; // ecx
  int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8

  *(_QWORD *)this = 0LL;
  if ( !a4 )
  {
    return this;
  }
  v9 = (unsigned __int64 *)((char *)a3 + 248);
  if ( a3 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)a3 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v21,
          v20,
          v22,
          0LL,
          2,
          -1,
          L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
          230,
          0,
          0,
          0,
          0);
      }
    }
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx(v9, 0) )
  {
    if ( bTracingEnabled )
    {
      v12 = *((_DWORD *)a3 + 68);
      if ( v12 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, (const EVENT_DESCRIPTOR *)"g", v11, v12);
      }
    }
    ExAcquirePushLockSharedEx(v9, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)a3 + 66);
  v13 = (a2 >> 6) & 0xFFFFFF;
  if ( (*((_DWORD *)a3 + 102) & 0x100) != 0 )
  {
    v26 = *((_QWORD *)a3 + 74);
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v26 + 248));
    if ( (unsigned int)v13 < *(_DWORD *)(v26 + 296) )
    {
      v27 = *(_QWORD *)(v26 + 280);
      v28 = 2 * v13;
      v29 = *(_DWORD *)(v27 + 8 * v28 + 8);
      if ( a2 >> 30 == ((v29 >> 5) & 3) && (v29 & 0x2000) == 0 )
      {
        v30 = v29 & 0x1F;
        if ( v30 )
        {
          if ( v30 == 1 )
          {
            v18 = *(_QWORD *)(v27 + 8 * v28);
LABEL_35:
            _InterlockedDecrement((volatile signed __int32 *)(v26 + 264));
            ExReleasePushLockSharedEx((PULONG_PTR)(v26 + 248), 0);
            KeLeaveCriticalRegion();
            goto LABEL_17;
          }
          if ( a5 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            if ( bTracingEnabled )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
              {
                McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                  v32,
                  v31,
                  v33,
                  0LL,
                  0,
                  -1,
                  L"Handle type mismatch",
                  62,
                  0,
                  0,
                  0,
                  0);
              }
            }
          }
        }
      }
    }
    v18 = 0LL;
    goto LABEL_35;
  }
  if ( (unsigned int)v13 >= *((_DWORD *)a3 + 74)
    || (v14 = *((_QWORD *)a3 + 35), v15 = 2 * v13, v16 = *(_DWORD *)(v14 + 8 * v15 + 8), a2 >> 30 != ((v16 >> 5) & 3))
    || (v16 & 0x2000) != 0
    || (v17 = v16 & 0x1F) == 0 )
  {
LABEL_21:
    v18 = 0LL;
    goto LABEL_17;
  }
  if ( v17 != 1 )
  {
    if ( a5 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v24, v23, v25, 0LL, 0, -1, L"Handle type mismatch", 62, 0, 0, 0, 0);
          v18 = 0LL;
          goto LABEL_17;
        }
      }
    }
    goto LABEL_21;
  }
  v18 = *(_QWORD *)(v14 + 8 * v15);
LABEL_17:
  *(_QWORD *)this = v18;
  if ( v18 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v18 + 24));
    *((_QWORD *)this + 1) = -1LL;
  }
  *a4 = *(struct DXGADAPTER **)this;
  _InterlockedDecrement((volatile signed __int32 *)a3 + 66);
  ExReleasePushLockSharedEx(v9, 0);
  KeLeaveCriticalRegion();
  return this;
}
