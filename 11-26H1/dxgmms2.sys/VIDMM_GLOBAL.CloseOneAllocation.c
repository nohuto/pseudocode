/*
 * XREFs of ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@_NU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 * Callers:
 *     ?CloseAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@_NPEAPEAUVIDMM_LOCAL_ALLOC@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CloseFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@UEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKW4_DXGK_PAGESIZE@@5KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyContextAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?OpenFenceStorageSlot@VIDMM_FENCE_STORAGE_PAGE@@UEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@QEAAPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@_N@Z
 *     AddDmaBufferToPool
 *     RemoveDmaBufferFromPool
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?CloseLocalAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_N@Z
 *     ?FreeAllocMappedVaRangeList@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?NotifyAllocationClosed@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?QueueSystemCleanupCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?UnfaultCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     _guard_dispatch_icall
 *     Feature_3358814523__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_VARangeRaceCondition__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_GLOBAL::CloseOneAllocation(
        VIDMM_GLOBAL *this,
        struct VIDMM_ALLOC *a2,
        struct VIDMM_LOCAL_ALLOC **a3,
        char a4,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a5,
        struct _KEVENT **a6)
{
  __int64 v6; // r15
  __int64 v10; // rsi
  __int64 v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rax
  VIDMM_DEVICE *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 result; // rax
  struct CVirtualAddressAllocator *v20; // rax
  CVirtualAddressAllocator *v21; // r15
  char v22; // r14
  char v23; // r8
  struct VIDMM_ALLOC **v24; // r8
  struct VIDMM_ALLOC **v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r14
  __int64 v28; // r14
  char **v29; // rax
  CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  char v31; // r8
  __int64 v32; // r12
  __int64 v33; // r13
  HANDLE CurrentProcessId; // rax
  unsigned __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  _QWORD v39[12]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v40[80]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v41; // [rsp+158h] [rbp+58h]
  __int64 v42; // [rsp+160h] [rbp+60h]
  __int64 v43; // [rsp+160h] [rbp+60h]
  unsigned int v44; // [rsp+168h] [rbp+68h]

  v6 = *((_QWORD *)a2 + 1);
  v42 = v6;
  v41 = 0;
  v10 = **(_QWORD **)a2;
  v44 = 0;
  v38 = 0LL;
  v37 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a2;
    WdLogGlobalForLineNumber = 5906;
  }
  if ( a3 )
  {
    *a3 = *(struct VIDMM_LOCAL_ALLOC **)a2;
  }
  if ( (byte_14008C2C1 & 0x10) != 0 )
  {
    v12 = *((_QWORD *)a2 + 2);
    if ( v12 )
    {
      v13 = *(_DWORD *)(v12 + 16);
      v14 = *(_QWORD *)(v12 + 40);
      v41 = v13;
      if ( v14 )
      {
        v38 = *(_QWORD *)(v14 + 48);
        v44 = *(_DWORD *)(v14 + 16);
      }
    }
    if ( (**(_DWORD **)(v10 + 392) & 8) != 0 )
    {
      v15 = *(_QWORD *)(v10 + 224);
    }
    else
    {
      v15 = *(_QWORD *)(*(_QWORD *)a2 + 16LL);
    }
    v37 = v15;
  }
  v16 = (VIDMM_DEVICE *)*((unsigned int *)a2 + 8);
  if ( ((unsigned __int8)v16 & 1) == 0 )
  {
    v17 = *((_QWORD *)a2 + 1);
    if ( v17 && *(_QWORD *)(v17 + 24) || (*(_DWORD *)(v10 + 32) & 4) != 0 )
    {
      if ( (*(_DWORD *)(v10 + 32) & 4) == 0 )
      {
        VIDMM_GLOBAL::TerminateOneAllocation(this, (__int64 ***)a2, (__int64)a3, a5, 0LL);
        goto LABEL_27;
      }
      *((_DWORD *)a2 + 7) |= 4u;
      *((_DWORD *)a2 + 8) = (unsigned int)v16 | 1;
    }
    else
    {
      *((_DWORD *)a2 + 7) |= 4u;
      if ( (*((_DWORD *)a2 + 7) & 3) == 1 )
      {
        VIDMM_DEVICE::UnfaultCommitment(v16, a2);
      }
      if ( (*(_DWORD *)(v10 + 24) & 4) != 0 )
      {
        v18 = *(_QWORD *)(*(_QWORD *)this + 16LL);
        if ( v18 )
        {
          if ( *(struct VIDMM_ALLOC **)(v18 + 248) == a2 )
          {
            *(_QWORD *)(v18 + 248) = 0LL;
          }
        }
      }
    }
    KeSetEvent((PRKEVENT)a2 + 3, 0, 0);
  }
LABEL_27:
  if ( a4 && (*((_DWORD *)a2 + 8) & 1) != 0 && !KeReadStateEvent((PRKEVENT)a2 + 3) )
  {
    WdLogSingleEntry2(4LL, (__int64)a2, -1071775486LL);
    result = 3223191810LL;
    WdLogGlobalForLineNumber = 6022;
    *a6 = (struct _KEVENT *)((char *)a2 + 72);
    return result;
  }
  KeWaitForSingleObject((char *)a2 + 72, Executive, 0, 0, 0LL);
  VIDMM_GLOBAL::WaitForAllPagingEngines(this, (struct VIDMM_GLOBAL_ALLOC *)v10);
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a2;
    WdLogGlobalForLineNumber = 6064;
  }
  if ( *((_QWORD *)a2 + 85) )
  {
    if ( (**(_DWORD **)(v10 + 392) & 0x10000008) != 0 && (*(_DWORD *)(*((_QWORD *)this + 3) + 444LL) & 0x10) == 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v10 + 232) + 64LL))(
        *(_QWORD *)(v10 + 232),
        *(_QWORD *)(v10 + 240));
    }
    *((_QWORD *)a2 + 85) = 0LL;
  }
  if ( !(unsigned int)Feature_3358814523__private_IsEnabledDeviceUsageNoInline() )
  {
    v29 = (char **)((char *)a2 + 648);
    goto LABEL_59;
  }
  if ( !(unsigned int)Feature_Servicing_VARangeRaceCondition__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *((struct VIDMM_ALLOC **)a2 + 81) != (struct VIDMM_ALLOC *)((char *)a2 + 648) )
    {
LABEL_60:
      if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
      {
        VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                    *(VIDMM_PROCESS **)(*(_QWORD *)a2 + 8LL),
                                    *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                                    (*(_DWORD *)(*(_QWORD *)v10 + 60LL) >> 2) & 0x3F);
        CVirtualAddressAllocator::FreeAllocMappedVaRangeList(VirtualAddressAllocator, a2);
      }
      else
      {
        memset(v39, 0, 0x58uLL);
        v39[0] = -4294967175LL;
        v39[2] = a2;
        VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v39, v31);
      }
      goto LABEL_48;
    }
    v29 = (char **)((char *)a2 + 664);
LABEL_59:
    if ( *v29 == (char *)v29 )
    {
      goto LABEL_48;
    }
    goto LABEL_60;
  }
  v20 = VIDMM_PROCESS::GetVirtualAddressAllocator(
          *(VIDMM_PROCESS **)(*(_QWORD *)a2 + 8LL),
          *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
          (*(_DWORD *)(*(_QWORD *)v10 + 60LL) >> 2) & 0x3F);
  v21 = v20;
  v22 = 0;
  if ( v20 )
  {
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
      (DXGAUTOPUSHLOCKEXCLUSIVE *)v40,
      (struct CVirtualAddressAllocator *)((char *)v20 + 64),
      *((_QWORD *)v20 + 9) != (_QWORD)KeGetCurrentThread());
    if ( *((struct VIDMM_ALLOC **)a2 + 81) != (struct VIDMM_ALLOC *)((char *)a2 + 648)
      || *((struct VIDMM_ALLOC **)a2 + 83) != (struct VIDMM_ALLOC *)((char *)a2 + 664) )
    {
      v22 = 1;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
    if ( v22 )
    {
      if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
      {
        CVirtualAddressAllocator::FreeAllocMappedVaRangeList(v21, a2);
      }
      else
      {
        memset(v39, 0, 0x58uLL);
        v39[0] = -4294967175LL;
        v39[2] = a2;
        VIDMM_GLOBAL::QueueSystemCleanupCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v39, v23);
      }
    }
  }
  v6 = v42;
LABEL_48:
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v10 + 136));
  v24 = (struct VIDMM_ALLOC **)*((_QWORD *)a2 + 5);
  if ( v24[1] != (struct VIDMM_ALLOC *)((char *)a2 + 40)
    || (v25 = (struct VIDMM_ALLOC **)*((_QWORD *)a2 + 6), *v25 != (struct VIDMM_ALLOC *)((char *)a2 + 40)) )
  {
    __fastfail(3u);
  }
  *v25 = (struct VIDMM_ALLOC *)v24;
  v24[1] = (struct VIDMM_ALLOC *)v25;
  v43 = *(_QWORD *)(v10 + 240);
  VIDMM_GLOBAL::CloseLocalAllocation(this, *(struct VIDMM_LOCAL_ALLOC **)a2, a3 == 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v10 + 136));
  if ( (byte_14008C2C1 & 0x10) == 0 )
  {
    goto LABEL_67;
  }
  v26 = *((_QWORD *)a2 + 2);
  if ( v26 )
  {
    v27 = *(_QWORD *)(v26 + 40);
    if ( v27 )
    {
      v28 = *(_QWORD *)(v27 + 56);
LABEL_63:
      v32 = *(_QWORD *)(v26 + 40);
      goto LABEL_64;
    }
  }
  v28 = 0LL;
  v32 = 0LL;
  if ( v26 )
  {
    goto LABEL_63;
  }
LABEL_64:
  v33 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    v6 = *(_QWORD *)(v6 + 24);
  }
  CurrentProcessId = PsGetCurrentProcessId();
  McTemplateK0ppppppppppppq_EtwWriteTransfer(
    v44,
    &EventDestroyDeviceAllocation,
    v38,
    CurrentProcessId,
    v6,
    v33,
    a2,
    v10,
    v32,
    v28,
    v41,
    v44,
    v38,
    v37,
    v43);
LABEL_67:
  v35 = *(_QWORD *)(*(_QWORD *)v10 + 16LL);
  _InterlockedIncrement((volatile signed __int32 *)this + 1912);
  _InterlockedAdd64((volatile signed __int64 *)this + 957, v35);
  VIDMM_DEVICE::NotifyAllocationClosed(*((VIDMM_DEVICE **)a2 + 1), a2);
  if ( *((_DWORD *)a2 + 174) )
  {
    v36 = *((int *)a2 + 174);
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 56LL, (__int64)a2, v36, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  operator delete(a2);
  return 0LL;
}
