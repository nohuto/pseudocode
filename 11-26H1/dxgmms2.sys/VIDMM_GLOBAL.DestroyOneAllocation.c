/*
 * XREFs of ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 * Callers:
 *     ?CloseFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@UEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKW4_DXGK_PAGESIZE@@5KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@@Z
 *     ?DestroyContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?OpenFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@UEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     AddDmaBufferToPool
 *     RemoveDmaBufferFromPool
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GVIDMM_GLOBAL_ALLOC@@QEAAPEAXI@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@_NU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?DestroyCrossAdapterAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_CROSSADAPTER_ALLOC@@@Z
 *     ?FreeCrossAdapterDataDpc@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?ReleaseReference@VIDMM_FLIP_QUEUE_REFERENCES@@QEAAXI@Z
 *     ?RemoveAllocationFromDecommitList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveAllocationFromOfferList@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReturnPinnedBackingStore@VIDMM_GLOBAL@@QEAAX_K@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_LOCAL_ALLOC@@@Z
 *     ?VidMmDereferenceResourcePool@@YAXPEBUVIDMM_RESOURCE_POOL@@@Z
 *     ?VidMmGetAllocationHint@@YAPEBU_DXGK_ALLOCATIONUSAGEHINT@@PEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiClosePartition@@YAXPEAUVIDMM_PARTITION@@@Z
 *     ?VidMmSynchronizeWithWorkerThreadRun@@YAXPEBUVIDMM_WORKER_THREAD@@@Z
 *     ?VidSchiValidateAllocationNotDisplayed@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDMM_GLOBAL_ALLOC_NONPAGED@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SystemCommitMdlLeakInstrumentation__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer
 *     McTemplateK0puu_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     VidSchDestroySyncObject
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::DestroyOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_DEVICE *a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        char a4)
{
  __int64 v4; // r14
  __int64 v9; // rax
  bool v10; // bl
  struct VIDMM_GLOBAL_ALLOC *v11; // rbx
  int v12; // eax
  char v13; // r8
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  KSPIN_LOCK *v20; // rdx
  __int64 v21; // rdx
  const struct _DXGK_ALLOCATIONUSAGEHINT *AllocationHint; // rax
  int *v23; // rdx
  __int64 v24; // rbx
  int v25; // r15d
  char v26; // r12
  int v27; // r13d
  HANDLE CurrentProcessId; // rax
  __int64 v29; // r8
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rdx
  char *v32; // rax
  struct VIDMM_GLOBAL_ALLOC_NONPAGED *v33; // rdx
  __int64 i; // rbx
  struct _VIDSCH_SYNC_OBJECT *v35; // rcx
  int *v36; // rcx
  void *v37; // rdx
  __int64 v38; // rcx
  int *v39; // r9
  __int64 v40; // rcx
  struct _D3DDDICB_DESTROYALLOCATION2FLAGS v41[2]; // [rsp+20h] [rbp-170h]
  struct _KEVENT **v42; // [rsp+28h] [rbp-168h]
  int v43; // [rsp+48h] [rbp-148h]
  int v44; // [rsp+60h] [rbp-130h]
  int v45; // [rsp+88h] [rbp-108h]
  UINT SlicePitch; // [rsp+110h] [rbp-80h]
  UINT Depth; // [rsp+114h] [rbp-7Ch]
  UINT Pitch; // [rsp+118h] [rbp-78h]
  UINT Height; // [rsp+11Ch] [rbp-74h]
  UINT Width; // [rsp+120h] [rbp-70h]
  UINT ByteOffset; // [rsp+124h] [rbp-6Ch]
  UINT SwizzledFormat; // [rsp+128h] [rbp-68h]
  D3DDDIFORMAT Format; // [rsp+12Ch] [rbp-64h]
  UINT Value; // [rsp+130h] [rbp-60h]
  UINT Version; // [rsp+134h] [rbp-5Ch]
  int v56; // [rsp+138h] [rbp-58h]
  int v57; // [rsp+13Ch] [rbp-54h]
  int v58; // [rsp+140h] [rbp-50h]
  int v59; // [rsp+144h] [rbp-4Ch]
  int v60; // [rsp+148h] [rbp-48h]
  int v61; // [rsp+14Ch] [rbp-44h]
  __int64 v63; // [rsp+158h] [rbp-38h]
  __int64 v64; // [rsp+160h] [rbp-30h]
  __int64 v65; // [rsp+168h] [rbp-28h]
  __int64 v66; // [rsp+170h] [rbp-20h]
  _QWORD v67[12]; // [rsp+180h] [rbp-10h] BYREF
  _KAPC_STATE ApcState; // [rsp+1E0h] [rbp+50h] BYREF

  v4 = *(_QWORD *)a3;
  if ( g_IsInternalReleaseOrDbg )
  {
    v9 = WdLogNewEntry5_WdTrace();
    *(_QWORD *)(v9 + 24) = a3;
    *(_QWORD *)(v9 + 32) = a2;
    WdLogGlobalForLineNumber = 4679;
  }
  v10 = 0;
  if ( (*((_DWORD *)a3 + 6) & 4) == 0 )
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)&ApcState,
      (struct _KTHREAD **)this + 5031);
    if ( *((_QWORD *)a3 + 34) )
    {
      VIDMM_GLOBAL::RemoveAllocationFromOfferList(this, a3);
    }
    if ( *((_QWORD *)a3 + 36) )
    {
      VIDMM_GLOBAL::RemoveAllocationFromDecommitList(this, a3);
    }
    v11 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)this + 5656);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&ApcState);
    v10 = v11 == a3;
  }
  if ( (*((_DWORD *)a3 + 8) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v4 + 64) & 0x40) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( (*(_DWORD *)(v4 + 64) & 0x41) != 0 )
    {
      memset(v67, 0, 0x58uLL);
      v12 = (*(_DWORD *)(v4 + 60) >> 2) & 0x3F;
      LODWORD(v67[0]) = 112;
      HIDWORD(v67[0]) = v12;
      v67[5] = a3;
      LODWORD(v67[6]) = 0;
      VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v67, v13);
      v10 = 0;
    }
    else
    {
      v10 = 1;
    }
    v14 = *(_QWORD *)(*((_QWORD *)a3 + 6) + 32LL);
    if ( (*((_DWORD *)a3 + 8) & 2) != 0 )
    {
      VIDMM_SEGMENT::UnlockAllocationBackingStore((VIDMM_GLOBAL ***)this, (struct VIDMM_LOCAL_ALLOC **)a3, 0LL);
      VIDMM_GLOBAL::ReturnPinnedBackingStore(this, *(_QWORD *)(v4 + 16));
      *((_DWORD *)a3 + 8) &= ~2u;
    }
    v15 = *((_QWORD *)a3 + 6);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v15 + 8) + 16LL), &ApcState);
    VIDMM_GLOBAL::CloseOneAllocation(this, (struct VIDMM_ALLOC *)(v14 - 40), 0LL, 0, 0, 0LL);
    KeUnstackDetachProcess(&ApcState);
    *((_QWORD *)a3 + 6) = 0LL;
  }
  if ( v10 )
  {
    VidMmSynchronizeWithWorkerThreadRun(*(const struct VIDMM_WORKER_THREAD **)this);
  }
  if ( a4 )
  {
    VIDMM_GLOBAL::WaitForAllPagingEngines(this, a3);
  }
  if ( (unsigned int)Feature_SystemCommitMdlLeakInstrumentation__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = *((_QWORD *)a3 + 7);
    if ( v17 )
    {
      LOBYTE(v42) = 5;
      DxgCreateLiveDumpWithWdLogs(403LL, 2083LL, (__int64)this, (__int64)a3, v17, (__int64)v42);
    }
  }
  if ( (*((_DWORD *)a3 + 8) & 0x20) != 0 )
  {
    VIDMM_GLOBAL::UncommitGlobalBackingStore(this, a3, 1, v16);
  }
  if ( g_Feature_IntelligentCarveout )
  {
    VidMmDereferenceResourcePool(**((const struct VIDMM_RESOURCE_POOL ***)a3 + 44));
  }
  else
  {
    VidMmiClosePartition(**((struct VIDMM_PARTITION ***)a3 + 43));
  }
  v20 = (KSPIN_LOCK *)*((_QWORD *)a3 + 45);
  if ( v20 )
  {
    VIDMM_GLOBAL::FreeCrossAdapterDataDpc((VIDMM_GLOBAL *)v18, v20, a3);
    v18 = (unsigned int)_InterlockedDecrement(*((volatile signed __int32 **)a3 + 45));
    if ( (_DWORD)v18 )
    {
      if ( (int)v18 < 0 )
      {
        v39 = (int *)*((_QWORD *)a3 + 45);
        v40 = *v39;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 66LL, (__int64)v39, v40, 0LL);
        WdLogGlobalForLineNumber = 217;
        goto LABEL_60;
      }
    }
    else
    {
      VIDMM_GLOBAL::DestroyCrossAdapterAllocation((VIDMM_GLOBAL *)v18, *((struct VIDMM_CROSSADAPTER_ALLOC **)a3 + 45));
    }
    *((_QWORD *)a3 + 45) = 0LL;
  }
  v21 = *((_QWORD *)a3 + 49);
  if ( *(_WORD *)(v21 + 8) && (byte_14008C2C1 & 1) != 0 )
  {
    LOBYTE(v42) = *((_BYTE *)a3 + 304);
    *(_BYTE *)&v41[0].0 = *(_BYTE *)(v21 + 8);
    McTemplateK0puu_EtwWriteTransfer(v18, &EventReportOfferAllocation, v19, a3, *(_QWORD *)&v41[0].0, v42);
  }
  AllocationHint = VidMmGetAllocationHint(a3);
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    LOBYTE(v24) = (_BYTE)a2;
    v63 = *(_QWORD *)a3;
    SlicePitch = AllocationHint->v1.SlicePitch;
    Depth = AllocationHint->v1.Depth;
    Pitch = AllocationHint->v1.Pitch;
    Height = AllocationHint->v1.Height;
    Width = AllocationHint->v1.Width;
    ByteOffset = AllocationHint->v1.ByteOffset;
    SwizzledFormat = AllocationHint->v1.SwizzledFormat;
    v25 = (*((_DWORD *)a3 + 6) >> 2) & 1;
    v26 = (*(_DWORD *)(v4 + 60) >> 2) & 0x3F;
    Format = AllocationHint->v1.Format;
    v27 = (*((_DWORD *)a3 + 8) >> 1) & 1;
    Version = AllocationHint->Version;
    v64 = *((_QWORD *)a3 + 1);
    v56 = *(_DWORD *)(v4 + 56);
    v57 = *(_DWORD *)(v4 + 36);
    v58 = *(_DWORD *)(v4 + 48);
    v59 = *(_DWORD *)(v4 + 40);
    v60 = *(_DWORD *)(v4 + 32);
    v65 = *(_QWORD *)(v4 + 16);
    v61 = *v23;
    v66 = *((_QWORD *)this + 3);
    Value = AllocationHint->v1.Flags.Value;
    if ( a2 )
    {
      v24 = *((_QWORD *)a2 + 3);
    }
    CurrentProcessId = PsGetCurrentProcessId();
    McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtphtp_EtwWriteTransfer(
      v66,
      &EventDestroyAdapterAllocation,
      v29,
      (__int64)CurrentProcessId,
      v24,
      v66,
      v61,
      v65,
      v60,
      v43,
      v59,
      v58,
      v44,
      v57,
      v56,
      (char)a3,
      v64,
      v45,
      Version,
      Value,
      Format,
      SwizzledFormat,
      ByteOffset,
      Width,
      Height,
      Pitch,
      Depth,
      SlicePitch,
      v27,
      0,
      v26,
      v25,
      v63);
  }
  v30 = *(_QWORD *)(v4 + 16);
  _InterlockedIncrement((volatile signed __int32 *)this + 1904);
  _InterlockedAdd64((volatile signed __int64 *)this + 953, v30);
  v31 = *(_QWORD *)(v4 + 16);
  v32 = (char *)this + 7744;
  if ( (**((_DWORD **)a3 + 49) & 0x20000000) == 0 )
  {
    v32 = (char *)this + 7760;
  }
  _InterlockedIncrement((volatile signed __int32 *)v32);
  _InterlockedAdd64((volatile signed __int64 *)v32 + 1, v31);
  _InterlockedAdd64((volatile signed __int64 *)this + 5036, -*(_QWORD *)(v4 + 16));
  v33 = (struct VIDMM_GLOBAL_ALLOC_NONPAGED *)*((_QWORD *)a3 + 49);
  if ( v33 )
  {
    if ( *((_QWORD *)v33 + 4) )
    {
      VidSchiValidateAllocationNotDisplayed(*(struct _VIDSCH_GLOBAL **)(*((_QWORD *)this + 2) + 744LL), v33);
      for ( i = 0LL; i < 16; i += 8LL )
      {
        v35 = *(struct _VIDSCH_SYNC_OBJECT **)(i + *(_QWORD *)(*((_QWORD *)a3 + 49) + 32LL));
        if ( v35 )
        {
          VidSchDestroySyncObject(v35);
          *(_QWORD *)(i + *(_QWORD *)(*((_QWORD *)a3 + 49) + 32LL)) = 0LL;
        }
      }
      operator delete(*(void **)(*((_QWORD *)a3 + 49) + 32LL));
      *(_QWORD *)(*((_QWORD *)a3 + 49) + 32LL) = 0LL;
    }
    v36 = *(int **)(*((_QWORD *)a3 + 49) + 24LL);
    if ( v36 )
    {
      VIDMM_FLIP_QUEUE_REFERENCES::ReleaseReference(v36);
      *(_QWORD *)(*((_QWORD *)a3 + 49) + 24LL) = 0LL;
    }
  }
  v37 = (void *)*((_QWORD *)a3 + 46);
  if ( v37 )
  {
    SysMmFreeLogicalMemory(*(struct SYSMM_ADAPTER **)(*((_QWORD *)this + 3) + 224LL), v37);
  }
  if ( *(_QWORD *)a3 )
  {
    v38 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * (((unsigned __int64)*(unsigned int *)(v4 + 60) >> 2) & 0x3F));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 40LL))(v38);
    *(_QWORD *)a3 = 0LL;
  }
  if ( !*((_DWORD *)a3 + 62) )
  {
    operator delete(*((void **)a3 + 49));
    *((_DWORD *)a3 + 6) |= 0x40000u;
    VIDMM_GLOBAL_ALLOC::`scalar deleting destructor'(a3);
    return;
  }
LABEL_60:
  *((_DWORD *)a3 + 6) |= 0x80000u;
}
