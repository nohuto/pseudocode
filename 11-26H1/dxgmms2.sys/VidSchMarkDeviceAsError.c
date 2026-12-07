/*
 * XREFs of VidSchMarkDeviceAsError
 * Callers:
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?MarkAllDevicesAsError@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@W4_VIDSCH_ERROR_CODE@@@Z
 *     ?MoveOneResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 *     ?ReferenceDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 *     ?RestoreResourceCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     UpdateAllocationProperty
 *     ValidateAllocationReferences
 *     VidMmValidateHistoryBuffers
 *     VidMmWorkerThreadProc
 *     VidSchFlushDevice
 *     VidSchiMarkDevicesInError
 *     VidSchiMarkTdrFaultingDevice
 *     VidSchInvalidateHwContext
 *     VidSchiSendToExecutionQueue
 *     VidSchiSubmitRenderCommand
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     VidSchiMarkDeviceAsError
 *     VidSchSuspendResumeDevice
 */

void __fastcall VidSchMarkDeviceAsError(struct _VIDSCH_DEVICE *a1, int a2, _OWORD *a3)
{
  bool v3; // bl
  _KEVENT *v7; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-48h] BYREF
  char v9; // [rsp+38h] [rbp-38h]
  int v10; // [rsp+3Ch] [rbp-34h]
  _BYTE v11[48]; // [rsp+40h] [rbp-30h] BYREF

  v3 = 0;
  if ( *((_DWORD *)a1 + 52) )
  {
    goto LABEL_10;
  }
  v3 = a2 == 14 || a2 < 0;
  if ( (unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline() && a2 == 28 )
  {
    v3 = 1;
  }
  else if ( !v3 )
  {
    goto LABEL_10;
  }
  VidSchSuspendResumeDevice(a1, 1, 0, 0);
LABEL_10:
  AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v11, (unsigned __int64 *)(*((_QWORD *)a1 + 5) + 2016LL), 1, 0);
  v7 = (_KEVENT *)*((_QWORD *)a1 + 5);
  v9 = 0;
  v8[1] = v8;
  v10 = 2;
  v8[0] = v8;
  VidSchiMarkDeviceAsError((struct HwQueueStagingList *)&v7, (__int64)a1, (unsigned int)a2, a3);
  HwQueueStagingList::~HwQueueStagingList(&v7);
  AcquireSpinLock::Release((AcquireSpinLock *)v11);
  if ( v3 )
  {
    VidSchSuspendResumeDevice(a1, 0, 0, 0);
  }
}
