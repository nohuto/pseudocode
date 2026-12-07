/*
 * XREFs of ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 * Callers:
 *     ?DxgkCddPresent@@YAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEBD@Z
 *     ?DxgkCreateHwQueueForUserModeSubmissionInternal@@YAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@_N@Z
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?DxgkPresentVirtualFrameBuffer@@YAJIIIPEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     ?HandleAsyncCommandError@@YAXPEAUDXGADAPTER_VMBUS_PACKET@@JIW4DXGERRORHANDLETYPE@@@Z
 *     ?OutputDuplPresentToHwQueue@@YAJPEAU_D3DKMT_OUTPUTDUPLPRESENTTOHWQUEUE@@PEAVDXGPROCESS@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     ?SubmitPresentHistoryTokenFromVm@DXGADAPTER@@QEAAJIU_VIDSCH_SUBMIT_FLAGS@@PEAVDXGPRESENTHISTORYTOKENQUEUE@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@2PEAVCRefCountedBuffer@@II3K@Z
 *     ?VmBusBlt@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     DxgkCreateHwQueueInternal
 *     DxgkGetContextInProcessSchedulingPriority
 *     DxgkGetContextSchedulingPriority
 *     DxgkPresent
 *     DxgkPresentMultiPlaneOverlay
 *     DxgkPresentMultiPlaneOverlay2
 *     DxgkPresentMultiPlaneOverlay3
 *     DxgkRender
 *     DxgkSetContextInProcessSchedulingPriority
 *     DxgkSetContextSchedulingPriority
 *     DxgkSignalSynchronizationObjectFromGpuByReference
 *     DxgkUpdateGpuVirtualAddress
 *     NtDxgkGetContextQos
 *     NtDxgkSetContextQosOverride
 *     OutputDuplPresent
 * Callees:
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

DXGCONTEXTBYHANDLE *__fastcall DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE(
        DXGCONTEXTBYHANDLE *this,
        unsigned int a2,
        struct DXGPROCESS *a3,
        struct DXGCONTEXT **a4,
        bool a5,
        bool a6)
{
  unsigned __int64 *v6; // rbp
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r9d
  unsigned int v14; // eax
  __int64 v15; // r8
  unsigned int v16; // ecx
  int v17; // ecx
  __int64 v18; // rdx
  signed __int64 v19; // rax
  signed __int64 v20; // rtt
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8

  v6 = (unsigned __int64 *)((char *)a3 + 248);
  if ( a3 != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)a3 + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1510;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v23,
          v22,
          v24,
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
  if ( !ExTryAcquirePushLockSharedEx(v6, 0) )
  {
    if ( bTracingEnabled )
    {
      v13 = *((_DWORD *)a3 + 68);
      if ( v13 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, (const EVENT_DESCRIPTOR *)"g", v12, v13);
      }
    }
    ExAcquirePushLockSharedEx(v6, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)a3 + 66);
  v14 = (a2 >> 6) & 0xFFFFFF;
  if ( v14 >= *((_DWORD *)a3 + 74) )
  {
    goto LABEL_20;
  }
  v15 = *((_QWORD *)a3 + 35);
  v16 = *(_DWORD *)(v15 + 16LL * v14 + 8);
  if ( a2 >> 30 != ((v16 >> 5) & 3) )
  {
    goto LABEL_20;
  }
  if ( (v16 & 0x2000) != 0 )
  {
    goto LABEL_20;
  }
  v17 = v16 & 0x1F;
  if ( !v17 )
  {
    goto LABEL_20;
  }
  if ( v17 != 7 )
  {
    if ( a6 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v26, v25, v27, 0LL, 0, -1, L"Handle type mismatch", 62, 0, 0, 0, 0);
        }
      }
    }
LABEL_20:
    *((_BYTE *)this + 8) = a5;
LABEL_21:
    *(_QWORD *)this = 0LL;
    goto LABEL_22;
  }
  v18 = *(_QWORD *)(v15 + 16LL * v14);
  *(_QWORD *)this = v18;
  *((_BYTE *)this + 8) = a5;
  if ( v18 && !a5 )
  {
    _m_prefetchw((const void *)(v18 + 32));
    v19 = *(_QWORD *)(v18 + 32);
    while ( v19 )
    {
      v20 = v19;
      v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 32), v19 + 1, v19);
      if ( v20 == v19 )
      {
        goto LABEL_22;
      }
    }
    goto LABEL_21;
  }
LABEL_22:
  *a4 = *(struct DXGCONTEXT **)this;
  _InterlockedDecrement((volatile signed __int32 *)a3 + 66);
  ExReleasePushLockSharedEx(v6, 0);
  KeLeaveCriticalRegion();
  return this;
}
