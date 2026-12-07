/*
 * XREFs of ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 * Callers:
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCEFROMNTHANDLE@@@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ?ConvertHostVidPnTargetIdToVidPnSourceId@DXG_HOST_VIRTUALGPU_VMBUS@@CAJIIPEAI@Z
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?DxgkCddCreateAllocation@@YAJIW4_D3DDDIFORMAT@@U_DXGKCDD_CREATE_ALLOCATION_FLAGS@@IIW4_D3DKMDT_GDISURFACETYPE@@P6APEAXPEBXI@ZPEAX5IPEAI6PEAPEAX6@Z
 *     ?DxgkCddDestroyAllocation@@YAJII@Z
 *     ?DxgkCddEvict@@YAJIEPEAU_D3DKMT_EVICT@@PEBD@Z
 *     ?DxgkCddIssueSyncObjectOpForDevice@@YAJII_KH@Z
 *     ?DxgkCddLock@@YAJPEAU_D3DKMT_LOCK@@I@Z
 *     ?DxgkCddMakeResident@@YAJIEPEAUD3DDDI_MAKERESIDENT@@PEBD@Z
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCddQueryResourceInfo@@YAJPEAU_D3DKMT_QUERYRESOURCEINFO@@@Z
 *     ?DxgkCddQueryResourceInfoFromNtHandle@@YAJPEAU_D3DKMT_QUERYRESOURCEINFOFROMNTHANDLE@@@Z
 *     ?DxgkCddUnlock@@YAJPEAU_D3DKMT_UNLOCK@@I@Z
 *     ?DxgkCreateAllocationInternal@@YAJPEAU_D3DKMT_CREATEALLOCATION@@PEAIPEA_K@Z
 *     ?DxgkCreateContextVirtualImpl@@YAJPEAU_D3DKMT_CREATECONTEXTVIRTUAL@@E@Z
 *     ?DxgkCreatePagingQueueInternal@@YAJPEAU_D3DKMT_CREATEPAGINGQUEUE@@H@Z
 *     ?DxgkCreateSynchronizationObjectImpl@@YAJPEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@HPEAX2@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEBD@Z
 *     ?DxgkGetDWMVerticalBlankEventInternal@@YAJIIIPEAPEAU_KEVENT@@@Z
 *     ?DxgkOpenSyncObjectFromNtHandle2Impl@@YAJPEAU_D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2@@EEEPEAX@Z
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?DxgkSetSyncRefreshCountWaitTargetInternal@@YAJIIII@Z
 *     ?DxgkWaitForSynchronizationObjectFromCpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@HPEAX1@Z
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?NtDxgkOpenNativeFenceFromNtHandleInternal@@YAJPEAU_D3DKMT_OPENNATIVEFENCEFROMNTHANDLE@@_N@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusFlushDevice@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusGetAllocationPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusMakeResident@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusMapGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusOpenSyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSetAllocationPriority@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSetExistingSysMemPages@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSetExistingSysMemStore@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusSignalSyncObject@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkCheckMultiPlaneOverlaySupport
 *     DxgkCheckMultiPlaneOverlaySupport2
 *     DxgkCheckMultiPlaneOverlaySupport3
 *     DxgkCheckSinglePlaneForMultiPlaneOverlaySupport
 *     DxgkConfigureSharedResource
 *     DxgkCreateContext
 *     DxgkCreateOverlay
 *     DxgkCreateProtectedSession
 *     DxgkCreateSwapChain
 *     DxgkDestroyOverlay
 *     DxgkEnableUnorderedWaitsForDevice
 *     DxgkFlipOverlay
 *     DxgkGetAllocationPriority
 *     DxgkGetDeviceStateInternal
 *     DxgkGetOverlayState
 *     DxgkGetResourcePresentPrivateDriverData
 *     DxgkInvalidateCache
 *     DxgkLock
 *     DxgkLock2
 *     DxgkMarkDeviceAsError
 *     DxgkOfferAllocations
 *     DxgkOpenSwapChain
 *     DxgkPresentRedirected
 *     DxgkQueryAllocationResidency
 *     DxgkQueryResourceInfo
 *     DxgkQueryResourceInfoFromNtHandle
 *     DxgkReclaimAllocations
 *     DxgkSetAllocationPriority
 *     DxgkSetDisplayMode
 *     DxgkSetDodIndirectSwapchain
 *     DxgkSetGammaRamp
 *     DxgkSetQueuedLimit
 *     DxgkShutdownBootGraphics
 *     DxgkSignalSynchronizationObjectFromCpu
 *     DxgkSubmitPresentToHwQueue
 *     DxgkUnlock
 *     DxgkUnlock2
 *     DxgkUpdateGpuVirtualAddress
 *     DxgkUpdateOverlay
 *     DxgkWaitForIdle
 *     NtDxgkCancelPresents
 *     NtDxgkCreateNativeFenceInternal
 *     NtDxgkUnpinResources
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGDEVICEBYHANDLE *__fastcall DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE(
        DXGDEVICEBYHANDLE *this,
        unsigned int a2,
        struct DXGPROCESS *a3,
        struct DXGDEVICE **a4)
{
  unsigned __int64 *v4; // rsi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r9d
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8

  v4 = (unsigned __int64 *)((char *)a3 + 248);
  if ( a3 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)a3 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v22,
          v21,
          v23,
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
  if ( !ExTryAcquirePushLockSharedEx(v4, 0) )
  {
    if ( bTracingEnabled )
    {
      v11 = *((_DWORD *)a3 + 68);
      if ( v11 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, (const EVENT_DESCRIPTOR *)"g", v10, v11);
      }
    }
    ExAcquirePushLockSharedEx(v4, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)a3 + 66);
  v12 = (a2 >> 6) & 0xFFFFFF;
  if ( v12 >= *((_DWORD *)a3 + 74) )
  {
    goto LABEL_20;
  }
  v13 = *((_QWORD *)a3 + 35);
  v14 = *(_DWORD *)(v13 + 16LL * v12 + 8);
  if ( a2 >> 30 != ((v14 >> 5) & 3) )
  {
    goto LABEL_20;
  }
  if ( (v14 & 0x2000) != 0 )
  {
    goto LABEL_20;
  }
  v15 = v14 & 0x1F;
  if ( !v15 )
  {
    goto LABEL_20;
  }
  if ( v15 != 3 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 318;
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(v19, v18, v20, 0LL, 0, -1, L"Handle type mismatch", 62, 0, 0, 0, 0);
    }
LABEL_20:
    *(_QWORD *)this = 0LL;
    goto LABEL_16;
  }
  v16 = *(_QWORD *)(v13 + 16LL * v12);
  *(_QWORD *)this = v16;
  if ( v16 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(v16 + 64));
  }
LABEL_16:
  *a4 = *(struct DXGDEVICE **)this;
  _InterlockedDecrement((volatile signed __int32 *)a3 + 66);
  ExReleasePushLockSharedEx(v4, 0);
  KeLeaveCriticalRegion();
  return this;
}
