/*
 * XREFs of ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGK_VIRTUAL_GPU@@QEAA@PEAVADAPTER_RENDER@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateStandardAllocation@DXGDEVICE@@QEAAJPEAU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DdiCreateVirtualGpu@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@@Z
 *     ?DdiSetVirtualGpuResources@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_SETVIRTUALGPURESOURCES@@@Z
 *     ?EnableDirtyBitTrackingForAllocation@DXGK_VIRTUAL_GPU_GPUP@@QEAAJI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetTargetPartitionId@DXGVIRTUALGPUMANAGER@@QEAAJIPEAI@Z
 *     ?GetVirtualGpuDevice@DXGPROCESS@@QEAAPEAVDXGDEVICE@@PEAVADAPTER_RENDER@@@Z
 *     ?InitializeDirtyBitplaneForAllocation@DXGK_VIRTUAL_GPU_GPUP@@QEAAJI@Z
 *     ?ReportState@DXGK_VIRTUAL_GPU@@QEAAXXZ
 *     ?VidMmGetPinnedAllocationInfo@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_GLOBAL_ALLOC@@PEAIPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmQuerySegmentStatistics@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@GIPEAU_D3DKMT_QUERYSTATISTICS_SEGMENT_INFORMATION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetGpuVirtualizationLock
 *     DpiKsrGetSavedAdapterState
 *     DpiKsrIsSoftBoot
 *     DxgkLogInternalTriageEvent
 *     memcmp
 *     memset
 */

__int64 __fastcall DXGVIRTUALGPUMANAGER_GPUP::CreateVirtualGpu(
        DXGVIRTUALGPUMANAGER_GPUP *this,
        struct _DXGKARG_CREATEVIRTUALGPU *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        void *a6)
{
  struct DXGPROCESS *Current; // r13
  struct DXGADAPTER *v9; // r12
  __int64 v10; // rbx
  __int64 StandardAllocation; // rdi
  int v12; // r12d
  struct _EX_PUSH_LOCK *GpuVirtualizationLock; // rax
  struct DXGDEVICE *v14; // r12
  __int64 v16; // r9
  int v17; // eax
  struct _EX_PUSH_LOCK *v18; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v20; // r8
  __int64 PartitionId; // rdx
  unsigned int v22; // eax
  DXGK_VIRTUAL_GPU *v23; // rsi
  char v24; // r13
  __int64 v25; // rdi
  DXGK_VIRTUAL_GPU *v26; // rax
  __int64 v27; // r10
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  _DWORD *v30; // rax
  int VirtualGpu; // eax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 NumMemorySegments; // rax
  __int64 v35; // r13
  __int64 v36; // rax
  bool v37; // cf
  SIZE_T v38; // rax
  char *v39; // rax
  char *v40; // rdi
  __int64 v41; // rax
  int SavedAdapterState; // eax
  _DWORD *v43; // rcx
  unsigned int i; // edx
  ULONG v45; // r10d
  ULONG v46; // r8d
  unsigned int v47; // edi
  DXGDEVICE *v48; // rdi
  _KPROCESS *v49; // rcx
  unsigned int v50; // edi
  unsigned int v51; // eax
  __int64 v52; // r8
  unsigned int v53; // ecx
  int v54; // ecx
  __int64 v55; // rdi
  _DWORD *v56; // r11
  int v57; // eax
  __int64 v58; // r8
  __int64 v59; // r13
  __int64 v60; // r8
  __int64 v61; // rdx
  ULONG v62; // ecx
  int SegmentStatistics; // eax
  char v64; // bl
  int v65; // eax
  int v66; // eax
  int v67; // eax
  struct DXGADAPTER *v68; // r13
  unsigned __int64 j; // rbx
  NTSTATUS v70; // eax
  PULONG_PTR v71; // rbx
  PULONG_PTR v72; // rcx
  __int64 Object; // [rsp+20h] [rbp-E0h]
  __int64 Objecta; // [rsp+20h] [rbp-E0h]
  __int64 HandleInformation; // [rsp+28h] [rbp-D8h]
  unsigned int v76; // [rsp+50h] [rbp-B0h] BYREF
  PULONG_PTR PushLock; // [rsp+58h] [rbp-A8h] BYREF
  DXGDEVICE *VirtualGpuDevice; // [rsp+60h] [rbp-A0h]
  struct DXGADAPTER *v79; // [rsp+68h] [rbp-98h]
  _DWORD *v80; // [rsp+70h] [rbp-90h]
  void *v81; // [rsp+78h] [rbp-88h]
  HANDLE Handle; // [rsp+80h] [rbp-80h]
  _BYTE v83[24]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v84[16]; // [rsp+A0h] [rbp-60h] BYREF
  union _LARGE_INTEGER v85; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v86[24]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v87[24]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v88[24]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v89[54]; // [rsp+100h] [rbp+0h] BYREF
  UINT64 Size; // [rsp+2B0h] [rbp+1B0h] BYREF
  UINT Alignment; // [rsp+2B8h] [rbp+1B8h]
  ULONG DriverSegmentId; // [rsp+2BCh] [rbp+1BCh]
  UINT PrivateDriverData; // [rsp+2C0h] [rbp+1C0h]
  int v94; // [rsp+2C4h] [rbp+1C4h]
  _KAPC_STATE ApcState; // [rsp+2C8h] [rbp+1C8h] BYREF
  _BYTE v96[160]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v97[144]; // [rsp+3A0h] [rbp+2A0h] BYREF
  _DXGKARG_SETVIRTUALGPURESOURCES v98; // [rsp+430h] [rbp+330h] BYREF
  _BYTE v99[992]; // [rsp+458h] [rbp+358h] BYREF

  Handle = a6;
  Current = DXGPROCESS::GetCurrent((__int64)this, (__int64)a2);
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1344;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != nullptr", 1344LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_DWORD *)Current + 102) |= 0x40u;
  v79 = *(struct DXGADAPTER **)(*((_QWORD *)this + 4) + 16LL);
  v9 = v79;
  v10 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 173);
  memset(&ApcState, 0, sizeof(ApcState));
  PushLock = (PULONG_PTR)(v10 + 216);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 216), 0);
  *(_QWORD *)(v10 + 224) = KeGetCurrentThread();
  StandardAllocation = *((_QWORD *)this + 4);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(StandardAllocation + 24), 0);
  *(_QWORD *)(StandardAllocation + 32) = KeGetCurrentThread();
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v83, v9, 1);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v97, v9, 0LL);
  v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v97, 0LL);
  if ( v12 < 0 )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v97);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v83);
    *(_QWORD *)(StandardAllocation + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(StandardAllocation + 24), 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v10 + 224) = 0LL;
LABEL_7:
    ExReleasePushLockExclusiveEx(PushLock, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v12;
  }
  GpuVirtualizationLock = (struct _EX_PUSH_LOCK *)DpiGetGpuVirtualizationLock(*((_QWORD *)v79 + 27));
  DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE((DXGAUTOEXPUSHLOCKEXCLUSIVE *)v88, GpuVirtualizationLock);
  KeStackAttachProcess(*(PRKPROCESS *)(v10 + 56), &ApcState);
  VirtualGpuDevice = DXGPROCESS::GetVirtualGpuDevice((DXGPROCESS *)v10, *((struct ADAPTER_RENDER **)this + 4));
  v14 = VirtualGpuDevice;
  KeUnstackDetachProcess(&ApcState);
  if ( !VirtualGpuDevice )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1389;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create partitioned GPU device 0x%I64x",
      1389LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v88);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v97);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v83);
    *(_QWORD *)(StandardAllocation + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(StandardAllocation + 24), 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v10 + 224) = 0LL;
    v12 = -1073741801;
    goto LABEL_7;
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v88);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v97);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v83);
  *(_QWORD *)(StandardAllocation + 32) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(StandardAllocation + 24), 0);
  KeLeaveCriticalRegion();
  *(_QWORD *)(v10 + 224) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v10 + 216), 0);
  KeLeaveCriticalRegion();
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::DXGDEVICELOCKONAPPROPRIATETHREADMODEL(
    (DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v84,
    v14);
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v83, v79, 1);
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v96, (__int64)VirtualGpuDevice, 2, v16, 0);
  v17 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v96, 0LL);
  LODWORD(StandardAllocation) = v17;
  if ( v17 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)VirtualGpuDevice, v17);
    WdLogGlobalForLineNumber = 1404;
LABEL_10:
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v96);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v83);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v84);
    return (unsigned int)StandardAllocation;
  }
  v18 = (struct _EX_PUSH_LOCK *)DpiGetGpuVirtualizationLock(*((_QWORD *)v79 + 27));
  DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE((DXGAUTOEXPUSHLOCKEXCLUSIVE *)v87, v18);
  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v86, (struct _KTHREAD **)this + 5);
  Global = DXGGLOBAL::GetGlobal();
  PartitionId = a2->PartitionId;
  if ( *((_BYTE *)Global + 305653) )
  {
    if ( (_DWORD)PartitionId == 0xFFFF )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1497;
      LODWORD(StandardAllocation) = -1073741637;
      goto LABEL_111;
    }
    v22 = *((_DWORD *)this + 3);
    if ( (unsigned int)PartitionId >= v22 )
    {
      WdLogSingleEntry2(2LL, PartitionId, v22);
      HandleInformation = *((unsigned int *)this + 3);
      Object = a2->PartitionId;
      WdLogGlobalForLineNumber = 1477;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The PartitionId supplied is greater that the number of available GPU partitions: 0x%I64x 0x%I64x",
        Object,
        HandleInformation,
        0LL,
        0LL,
        0LL);
LABEL_15:
      LODWORD(StandardAllocation) = -1073741811;
LABEL_111:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v86);
      DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v87);
      goto LABEL_10;
    }
    v23 = *(DXGK_VIRTUAL_GPU **)(*((_QWORD *)this + 3) + 8 * PartitionId);
    if ( !v23 )
    {
      WdLogSingleEntry1(2LL, PartitionId);
      Objecta = a2->PartitionId;
      WdLogGlobalForLineNumber = 1486;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The PartitionId refers to a vGPU that has not yet been created: 0x%I64x",
        Objecta,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_15;
    }
    v81 = 0LL;
    v24 = 1;
LABEL_27:
    VirtualGpu = ADAPTER_RENDER::DdiCreateVirtualGpu(*((ADAPTER_RENDER **)this + 4), a2, v20);
    LODWORD(StandardAllocation) = VirtualGpu;
    if ( VirtualGpu < 0 )
    {
      WdLogSingleEntry1(3LL, VirtualGpu);
      WdLogGlobalForLineNumber = 1505;
LABEL_105:
      if ( v81 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v81);
      }
      if ( v23 )
      {
        (*(void (__fastcall **)(DXGVIRTUALGPUMANAGER_GPUP *, DXGK_VIRTUAL_GPU *))(*(_QWORD *)this + 24LL))(this, v23);
      }
      goto LABEL_111;
    }
    if ( v24 )
    {
      if ( memcmp(
             &a2->UserModeVirtualDeviceProvider,
             (const void *)(*(_QWORD *)(*((_QWORD *)this + 3) + 8LL * a2->PartitionId) + 36LL),
             0x10uLL) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1512;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pArgs->UserModeVirtualDeviceProvider == m_pVirtualGpu[pArgs->PartitionId]->UserModeDllId",
          1512LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v33 = *(_QWORD *)(*((_QWORD *)this + 3) + 8LL * a2->PartitionId);
      if ( a2->VirtualGpuLuid.LowPart != *(_DWORD *)(v33 + 28) || a2->VirtualGpuLuid.HighPart != *(_DWORD *)(v33 + 32) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1513;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"RtlEqualLuid(&pArgs->VirtualGpuLuid, &m_pVirtualGpu[pArgs->PartitionId]->VirtualGpuLuid)",
          1513LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( Handle )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1514;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"vGPUHandle == nullptr", 1514LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      *((_BYTE *)v23 + 192) = 1;
      *(CLSID *)((char *)v23 + 36) = a2->UserModeVirtualDeviceProvider;
      RtlCopyLuid((PLUID)((char *)v23 + 28), &a2->VirtualGpuLuid);
      NumMemorySegments = a2->NumMemorySegments;
      if ( (unsigned int)NumMemorySegments > 0x20 )
      {
        WdLogSingleEntry1(3LL, (unsigned int)NumMemorySegments);
        WdLogGlobalForLineNumber = 1523;
        LODWORD(StandardAllocation) = -1073741811;
        goto LABEL_105;
      }
      LODWORD(v35) = 0;
      if ( (_DWORD)NumMemorySegments )
      {
        v35 = a2->NumMemorySegments;
        v36 = 112 * NumMemorySegments;
        if ( !is_mul_ok(v35, 0x70uLL) )
        {
          v36 = -1LL;
        }
        v37 = __CFADD__(v36, 8LL);
        v38 = v36 + 8;
        if ( v37 )
        {
          v38 = -1LL;
        }
        v39 = (char *)operator new[](v38, 0x4B677844u, POOL_FLAG_PAGED);
        if ( v39 )
        {
          v40 = v39 + 8;
          *(_QWORD *)v39 = v35;
          `vector constructor iterator'(
            v39 + 8,
            112LL,
            v35,
            (void (__fastcall *)(char *))DXGK_GPUP_ALLOCATION_INFO::DXGK_GPUP_ALLOCATION_INFO);
          LODWORD(v35) = 0;
        }
        else
        {
          LODWORD(v35) = 0;
          v40 = 0LL;
        }
        *((_QWORD *)v23 + 23) = v40;
        if ( !v40 )
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 1532;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate allocations array",
            1532LL,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(StandardAllocation) = -1073741801;
          goto LABEL_105;
        }
        *((_DWORD *)v23 + 42) = a2->NumMemorySegments;
      }
      v80 = 0LL;
      if ( !DpiKsrIsSoftBoot() )
      {
        goto LABEL_67;
      }
      v41 = *((_QWORD *)this + 4);
      v76 = 0;
      PushLock = 0LL;
      SavedAdapterState = DpiKsrGetSavedAdapterState(
                            *(_QWORD *)(*(_QWORD *)(v41 + 16) + 216LL),
                            (__int64)&v76,
                            (__int64)&PushLock);
      StandardAllocation = SavedAdapterState;
      if ( SavedAdapterState < 0 )
      {
        WdLogSingleEntry1(2LL, SavedAdapterState);
        WdLogGlobalForLineNumber = 1555;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find saved GPU-P state. Status: 0x%I64x",
          StandardAllocation,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_105;
      }
      if ( !PushLock )
      {
        goto LABEL_67;
      }
      v43 = (_DWORD *)PushLock + 1;
      for ( i = 0; ; ++i )
      {
        if ( i >= *(_DWORD *)PushLock )
        {
          goto LABEL_67;
        }
        if ( *v43 == a2->PartitionId )
        {
          break;
        }
        v43 = (_DWORD *)((char *)v43 + (unsigned int)v43[3]);
      }
      v45 = a2->NumMemorySegments;
      if ( v43[2] != v45 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1568;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"NumMemorySegments in saved virtual function and new vGPU is different",
          1568LL,
          0LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_105;
      }
      v46 = 0;
      v80 = v43 + 4;
      while ( v46 < v45 )
      {
        if ( v43[6 * v46 + 4] != a2->SegmentInfo[v46].DriverSegmentId
          || *(_QWORD *)&v43[6 * v46 + 8] != a2->SegmentInfo[v46].Size
          || v43[6 * v46 + 5] != a2->SegmentInfo[v46].Alignment )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 1578;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Segment parameters in the saved data do not match",
            1578LL,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_105;
        }
        ++v46;
      }
LABEL_67:
      while ( 1 )
      {
        v47 = a2->NumMemorySegments;
        v76 = v35;
        if ( (unsigned int)v35 >= v47 )
        {
          break;
        }
        v94 = 0;
        memset(v89, 0, 0x1A8uLL);
        v48 = VirtualGpuDevice;
        v35 = (unsigned int)v35;
        LODWORD(v89[2]) = 5;
        PushLock = (PULONG_PTR)v35;
        HIDWORD(v89[0]) = *((_DWORD *)VirtualGpuDevice + 117);
        LODWORD(v89[0]) = 512;
        v89[3] = &Size;
        Size = a2->SegmentInfo[(unsigned int)v35].Size;
        Alignment = a2->SegmentInfo[(unsigned int)v35].Alignment;
        DriverSegmentId = a2->SegmentInfo[(unsigned int)v35].DriverSegmentId;
        v49 = *(_KPROCESS **)(v10 + 56);
        PrivateDriverData = a2->SegmentInfo[(unsigned int)v35].PrivateDriverData;
        KeStackAttachProcess(v49, &ApcState);
        StandardAllocation = (int)DXGDEVICE::CreateStandardAllocation(
                                    v48,
                                    (struct _D3DKM_CREATESTANDARDALLOCATION *)v89,
                                    0LL);
        KeUnstackDetachProcess(&ApcState);
        if ( (int)StandardAllocation < 0 )
        {
          WdLogSingleEntry1(3LL, StandardAllocation);
          WdLogGlobalForLineNumber = 1618;
          goto LABEL_105;
        }
        v50 = HIDWORD(v89[6]);
        DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v10 + 248));
        v51 = (v50 >> 6) & 0xFFFFFF;
        if ( v51 < *(_DWORD *)(v10 + 296)
          && (v52 = *(_QWORD *)(v10 + 280), v53 = *(_DWORD *)(v52 + 16LL * v51 + 8), v50 >> 30 == ((v53 >> 5) & 3))
          && (v53 & 0x2000) == 0
          && (v54 = v53 & 0x1F) != 0 )
        {
          if ( v54 == 5 )
          {
            v55 = *(_QWORD *)(v52 + 16LL * v51);
          }
          else
          {
            WdLogSingleEntry0(2LL);
            v55 = 0LL;
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
        else
        {
          v55 = 0LL;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v10 + 264));
        ExReleasePushLockSharedEx((PULONG_PTR)(v10 + 248), 0);
        KeLeaveCriticalRegion();
        v56 = v80;
        v35 = 112LL * (unsigned int)v35;
        *(_QWORD *)(*((_QWORD *)v23 + 23) + v35) = v55;
        if ( v56 )
        {
          v57 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)VirtualGpuDevice + 2)
                                                                                                  + 760LL)
                                                                                      + 8LL)
                                                                          + 1192LL))(
                  *(_QWORD *)(*((_QWORD *)this + 4) + 768LL),
                  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v23 + 23) + v35) + 24LL),
                  (unsigned int)v56[6 * (_QWORD)PushLock],
                  *(_QWORD *)&v56[6 * (_QWORD)PushLock + 2]);
        }
        else
        {
          v57 = VIDMM_EXPORT::VidMmPinAllocation(
                  *(VIDMM_EXPORT **)(*((_QWORD *)VirtualGpuDevice + 2) + 760LL),
                  *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 4) + 768LL),
                  *(struct VIDMM_MULTI_ALLOC **)(*(_QWORD *)(*((_QWORD *)v23 + 23) + v35) + 24LL),
                  0LL,
                  0LL,
                  0LL,
                  0LL);
        }
        LODWORD(StandardAllocation) = v57;
        if ( v57 < 0 )
        {
          WdLogSingleEntry1(2LL, v57);
          WdLogGlobalForLineNumber = 1670;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to pin virtual GPU allocation. Status = 0x%I64x",
            (int)StandardAllocation,
            0LL,
            0LL,
            0LL,
            0LL);
          goto LABEL_105;
        }
        *(_QWORD *)(*((_QWORD *)v23 + 23) + v35 + 16) = Size;
        *(_DWORD *)(*((_QWORD *)v23 + 23) + v35 + 24) = Alignment;
        LODWORD(v35) = v76 + 1;
      }
      memset(v98.MemoryInfo, 0, sizeof(v98.MemoryInfo));
      memset(v99, 0, sizeof(v99));
      v59 = 0LL;
      v98.PartitionId = a2->PartitionId;
      v98.NumMemoryAllocations = v47;
      while ( (unsigned int)v59 < a2->NumMemorySegments )
      {
        v76 = 0;
        v85.QuadPart = 0LL;
        PushLock = 0LL;
        LODWORD(v80) = *((_DWORD *)v79 + 1312);
        memset(v89, 0, 0x98uLL);
        StandardAllocation = 112LL * (unsigned int)v59;
        VIDMM_EXPORT::VidMmGetPinnedAllocationInfo(
          *(VIDMM_EXPORT **)(*((_QWORD *)VirtualGpuDevice + 2) + 760LL),
          *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 4) + 768LL),
          *(struct VIDMM_MULTI_GLOBAL_ALLOC **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v23 + 23) + StandardAllocation)
                                                          + 48LL)
                                              + 8LL),
          &v76,
          &v85,
          (unsigned __int64 *)&PushLock);
        v60 = *((_QWORD *)v23 + 23);
        v61 = (unsigned int)v59;
        v62 = v76;
        v98.MemoryInfo[v61].DriverAllocationHandle = *(HANDLE *)(*(_QWORD *)(*(_QWORD *)(v60 + StandardAllocation) + 48LL)
                                                               + 16LL);
        v98.MemoryInfo[v61].AllocationAddress.MemorySegmentOffset = (UINT64)PushLock;
        v98.MemoryInfo[v61].AllocationAddress.MemorySegmentId = v62;
        v98.MemoryInfo[v61].AllocationSize = a2->SegmentInfo[v59].Size;
        *(_DWORD *)(v60 + StandardAllocation + 28) = v62;
        *(_QWORD *)(*((_QWORD *)v23 + 23) + StandardAllocation + 8) = PushLock;
        SegmentStatistics = VIDMM_EXPORT::VidMmQuerySegmentStatistics(
                              *(VIDMM_EXPORT **)(*((_QWORD *)VirtualGpuDevice + 2) + 760LL),
                              *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 4) + 768LL),
                              0,
                              v76 - 1,
                              (struct _D3DKMT_QUERYSTATISTICS_SEGMENT_INFORMATION *)v89);
        LODWORD(StandardAllocation) = SegmentStatistics;
        if ( SegmentStatistics < 0 )
        {
          WdLogSingleEntry1(3LL, SegmentStatistics);
          WdLogGlobalForLineNumber = 1715;
          goto LABEL_105;
        }
        v64 = (char)v80;
        if ( ((unsigned __int8)v80 & 1) != 0 && !LODWORD(v89[5]) )
        {
          v65 = DXGK_VIRTUAL_GPU_GPUP::InitializeDirtyBitplaneForAllocation(v23, v59);
          LODWORD(StandardAllocation) = v65;
          if ( v65 < 0 )
          {
            WdLogSingleEntry1(3LL, v65);
            WdLogGlobalForLineNumber = 1724;
            goto LABEL_105;
          }
          if ( (v64 & 2) != 0 )
          {
            v66 = DXGK_VIRTUAL_GPU_GPUP::EnableDirtyBitTrackingForAllocation(v23, v59, v58);
            LODWORD(StandardAllocation) = v66;
            if ( v66 < 0 )
            {
              WdLogSingleEntry1(3LL, v66);
              WdLogGlobalForLineNumber = 1733;
              goto LABEL_105;
            }
          }
        }
        v59 = (unsigned int)(v59 + 1);
      }
      v67 = ADAPTER_RENDER::DdiSetVirtualGpuResources(*((ADAPTER_RENDER **)this + 4), &v98, v58);
      StandardAllocation = v67;
      if ( bTracingEnabled )
      {
        v68 = v79;
        DxgkLogInternalTriageEvent(
          (__int64)v79,
          196610LL,
          a2->PartitionId,
          L"Setting vGPU resources with %1 segments returns %2",
          a2->NumMemorySegments,
          v67,
          0LL,
          0LL,
          0LL);
        for ( j = 0LL; j < a2->NumMemorySegments; ++j )
        {
          DxgkLogInternalTriageEvent(
            (__int64)v68,
            196610LL,
            a2->PartitionId,
            L"vGPU has a resource set on segment %1 at offset %2 with a size of %3",
            v98.MemoryInfo[j].AllocationAddress.MemorySegmentId,
            v98.MemoryInfo[j].AllocationAddress.MemorySegmentOffset,
            v98.MemoryInfo[j].AllocationSize,
            0LL,
            0LL);
        }
      }
      if ( (int)StandardAllocation < 0 )
      {
        WdLogSingleEntry1(3LL, StandardAllocation);
        WdLogGlobalForLineNumber = 1766;
        goto LABEL_105;
      }
      PushLock = 0LL;
      v70 = ObReferenceObjectByHandle(Handle, 0x20000u, (POBJECT_TYPE)IoFileObjectType, 0, (PVOID *)&PushLock, 0LL);
      LODWORD(StandardAllocation) = v70;
      if ( v70 < 0 )
      {
        WdLogSingleEntry1(3LL, v70);
        WdLogGlobalForLineNumber = 1776;
        goto LABEL_105;
      }
      v71 = PushLock;
      if ( PushLock[4] )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1784;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"The device file handle to bind to the new vGPU has already been bound to some other object.",
          1784LL,
          0LL,
          0LL,
          0LL,
          0LL);
        LODWORD(StandardAllocation) = -1073741816;
        ObfDereferenceObject(v71);
        goto LABEL_105;
      }
      v72 = PushLock;
      PushLock[4] = (unsigned __int64)v81;
      *((_QWORD *)v23 + 20) = v71;
      ObfDereferenceObject(v72);
    }
    DXGK_VIRTUAL_GPU::ReportState(v23, v33, v32);
    LODWORD(StandardAllocation) = 0;
    goto LABEL_111;
  }
  v76 = 0xFFFF;
  LODWORD(StandardAllocation) = DXGVIRTUALGPUMANAGER::GetTargetPartitionId(this, PartitionId, &v76);
  if ( (int)StandardAllocation < 0 )
  {
    goto LABEL_111;
  }
  v25 = v76;
  a2->PartitionId = v76;
  v26 = (DXGK_VIRTUAL_GPU *)operator new(0x168uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v23 = v26;
  if ( v26 )
  {
    DXGK_VIRTUAL_GPU::DXGK_VIRTUAL_GPU(v26, *((struct ADAPTER_RENDER **)this + 4), 0);
    *(_QWORD *)v23 = &DXGK_VIRTUAL_GPU_GPUP::`vftable';
    *((_QWORD *)v23 + 25) = v27;
    *((_QWORD *)v23 + 26) = v27;
    *((_DWORD *)v23 + 54) = v27;
    *((_DWORD *)v23 + 55) = 32;
    *((_DWORD *)v23 + 56) = -1;
    `vector constructor iterator'(
      (char *)v23 + 232,
      (unsigned int)(v27 + 48),
      2LL,
      (void (__fastcall *)(char *))DXGK_TRANSPORT_BUFFER::DXGK_TRANSPORT_BUFFER);
    v81 = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v81 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1451;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Not enough memory to allocate the DXGSHAREDVGPUOBJECT for handle tracking.",
        1451LL,
        0LL,
        0LL,
        0LL,
        0LL);
      (**(void (__fastcall ***)(DXGK_VIRTUAL_GPU *, __int64))v23)(v23, 1LL);
      LODWORD(StandardAllocation) = -1073741801;
      goto LABEL_111;
    }
    *((_QWORD *)v23 + 22) = VirtualGpuDevice;
    *((_QWORD *)v23 + 11) = Current;
    *((_DWORD *)v23 + 6) = v25;
    *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v25) = v23;
    ++*((_DWORD *)this + 4);
    DXGPUSHLOCK::AcquireExclusive((DXGVIRTUALGPUMANAGER_GPUP *)((char *)this + 72));
    v28 = (_QWORD *)((char *)this + 104);
    v29 = *((_QWORD *)this + 13);
    if ( *(DXGVIRTUALGPUMANAGER_GPUP **)(v29 + 8) != (DXGVIRTUALGPUMANAGER_GPUP *)((char *)this + 104) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)v23 + 16) = v28;
    *((_QWORD *)v23 + 15) = v29;
    *(_QWORD *)(v29 + 8) = (char *)v23 + 120;
    *v28 = (char *)v23 + 120;
    *((_QWORD *)this + 10) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
    KeLeaveCriticalRegion();
    v30 = v81;
    v24 = 0;
    *(_QWORD *)v81 = v79;
    v30[2] = v25;
    goto LABEL_27;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v86);
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v87);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v96);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v83);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)v84);
  return 3221225495LL;
}
