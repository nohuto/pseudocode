/*
 * XREFs of AddDmaBufferToPool
 * Callers:
 *     VidMmAcquireDmaBuffer
 *     VidMmInitDmaPool
 *     VidMmResizeBuffersInPool
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireProcessAdapterInfoLock@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?AllocatePagingBufferResources@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@_NU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ReleaseProcessAdapterInfoLock@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppxxxp_EtwWriteTransfer
 */

__int64 __fastcall AddDmaBufferToPool(__int64 a1, unsigned int a2, int a3, unsigned int a4)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // r13
  unsigned __int64 v6; // r12
  int v8; // r15d
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  const wchar_t *v14; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  char *v18; // rsi
  unsigned int v19; // r8d
  int v20; // eax
  __int64 v21; // r10
  int v22; // edx
  struct VIDMM_DEVICE *v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  const wchar_t *v27; // r9
  __int64 v28; // rdx
  struct VIDMM_ALLOC **v29; // rdi
  unsigned int v30; // ecx
  SIZE_T v31; // rax
  PVOID v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  const wchar_t *v36; // r9
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  struct _VIDSCH_SYNC_OBJECT **v40; // r13
  VIDMM_GLOBAL *v41; // rcx
  int Resident; // eax
  VIDMM_GLOBAL *v43; // rcx
  PHYSICAL_ADDRESS v44; // r8
  PVOID ContiguousNodeMemory; // rax
  SIZE_T v46; // rax
  PVOID v47; // rax
  SIZE_T v48; // rax
  PVOID v49; // rax
  unsigned int v50; // eax
  PVOID v51; // rax
  _QWORD *v52; // r8
  VIDMM_PROCESS_ADAPTER_INFO *v53; // rdi
  __int64 v54; // rax
  _ERESOURCE *v55; // rcx
  char **v56; // rax
  __int64 v57; // rdx
  CVirtualAddressAllocator *VirtualAddressAllocator; // rdi
  VIDMM_MAPPED_VA_RANGE *v59; // rax
  VIDMM_MAPPED_VA_RANGE *v60; // r13
  __int64 v61; // rax
  _ERESOURCE *v62; // rcx
  struct VIDMM_ALLOC *v63; // rdx
  struct VIDMM_GLOBAL_ALLOC *v64; // r8
  void *v65; // rcx
  unsigned __int64 v66; // [rsp+D8h] [rbp+7h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v67; // [rsp+E0h] [rbp+Fh] BYREF
  struct VIDMM_MULTI_ALLOC *v68[8]; // [rsp+E8h] [rbp+17h] BYREF
  char v69; // [rsp+138h] [rbp+67h] BYREF
  SIZE_T NumberOfBytes; // [rsp+140h] [rbp+6Fh]
  unsigned int v71; // [rsp+150h] [rbp+7Fh]

  v71 = a4;
  LODWORD(NumberOfBytes) = a2;
  v4 = a4;
  v5 = a2;
  LODWORD(v6) = a3;
  v8 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = a1;
    WdLogGlobalForLineNumber = 429;
  }
  if ( *(_DWORD *)(a1 + 84) > (unsigned int)dword_14008CB28 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    if ( !v9
      || (v10 = *(_QWORD *)(v9 + 24), *(_DWORD *)(v10 + 464) != 2)
      && (*(_DWORD *)(*(_QWORD *)(v10 + 40) + 408LL) & 4) == 0 )
    {
      if ( qword_14008CB10 > qword_14008CB08 || qword_14008CAE0 > qword_14008CAD8 || qword_14008CAB0 > qword_14008CAA8 )
      {
        _InterlockedIncrement(&dword_14008C828);
        WdLogSingleEntry0(6LL);
        v13 = 445LL;
        v14 = L"Reach the maximum size for the DMA pools.\n";
LABEL_11:
        WdLogGlobalForLineNumber = v13;
        DxgkLogInternalTriageEvent(v11, 262145LL, v12, (__int64)v14, v13, 0LL, 0LL, 0LL);
        return 3221225495LL;
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 36) & 1) == 0 && !(_DWORD)v6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 456;
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"Can't create regular DMA buffer with no associated allocation list",
      456LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v18 = (char *)operator new(0xA0uLL, 0x32326956u, POOL_FLAG_NON_PAGED);
  if ( !v18 )
  {
    _InterlockedIncrement(&dword_14008C780);
    WdLogSingleEntry0(6LL);
    v13 = 468LL;
    v14 = L"Couldn't allocate memory for DMA buffer object.";
    goto LABEL_11;
  }
  v19 = *(_DWORD *)(a1 + 40);
  if ( v19 )
  {
    if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
    {
      v20 = ((~*(_BYTE *)(*(_QWORD *)(a1 + 16) + 572LL) & 0x80) << 8) | 0x10000040;
    }
    else
    {
      v20 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 434LL) != 0 ? 72 : 32840;
    }
    v21 = *(_QWORD *)a1;
    v22 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 444LL);
    if ( (v22 & 8) != 0 || (v22 & 0x10) != 0 )
    {
      v20 |= 4u;
    }
    v23 = *(struct VIDMM_DEVICE **)(a1 + 8);
    v69 = 0;
    v8 = VIDMM_GLOBAL::CreateOneAllocation(
           v21,
           v23,
           *(_DWORD *)(a1 + 32),
           v5,
           v5,
           0,
           0,
           0,
           v19,
           0,
           0,
           0,
           v20,
           0,
           0LL,
           0LL,
           0LL,
           0LL,
           -1610612736,
           0,
           0LL,
           0LL,
           0LL,
           0LL,
           v18 + 48,
           &v69);
    if ( v8 < 0 )
    {
      _InterlockedAdd(&dword_14008C788, 1u);
      WdLogSingleEntry0(6LL);
      v26 = 538LL;
      v27 = L"Couldn't create a global allocation for DMA the buffer.";
LABEL_26:
      WdLogGlobalForLineNumber = v26;
      v28 = 262145LL;
LABEL_27:
      DxgkLogInternalTriageEvent(v24, v28, v25, (__int64)v27, v26, 0LL, 0LL, 0LL);
      goto LABEL_79;
    }
    v29 = (struct VIDMM_ALLOC **)(v18 + 56);
    v8 = VIDMM_GLOBAL::OpenOneAllocation(
           *(VIDMM_GLOBAL **)a1,
           *(struct VIDMM_PROCESS ***)(a1 + 8),
           *((struct VIDMM_GLOBAL_ALLOC **)v18 + 6),
           0LL,
           0,
           0LL,
           (struct VIDMM_ALLOC **)v18 + 7);
    if ( v8 < 0 )
    {
      _InterlockedAdd(&dword_14008C78C, 1u);
      WdLogSingleEntry0(6LL);
      v26 = 556LL;
      v27 = L"Couldn't open the global allocation for the DMA buffer.";
      goto LABEL_26;
    }
    if ( (*((_DWORD *)*v29 + 7) & 3) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
      {
        VIDMM_GLOBAL::AllocatePagingBufferResources(*(VIDMM_GLOBAL **)a1, *v29);
      }
      else
      {
        v37 = *((_QWORD *)*v29 + 1);
        v38 = 32LL * *(unsigned int *)(a1 + 32);
        v68[0] = *v29;
        v39 = *(_QWORD *)(v37 + 72);
        v66 = 0LL;
        v40 = *(struct _VIDSCH_SYNC_OBJECT ***)(v38 + v39);
        v41 = *(VIDMM_GLOBAL **)a1;
        v67 = 0LL;
        Resident = VIDMM_GLOBAL::MakeResident(
                     v41,
                     (struct VIDMM_PAGING_QUEUE *)v40,
                     v68,
                     1LL,
                     3,
                     &v66,
                     (unsigned __int64 *)&v67);
        v8 = Resident;
        if ( Resident == 259 )
        {
          v43 = *(VIDMM_GLOBAL **)a1;
          v67 = v40[11];
          v68[0] = (struct VIDMM_MULTI_ALLOC *)v66;
          VIDMM_GLOBAL::WaitForFences(v43, &v67, (const unsigned __int64 *)v68, 1u, 0LL, 0LL);
          v8 = 0;
        }
        else if ( Resident < 0 )
        {
          WdLogSingleEntry1(1LL, (__int64)*v29);
          v26 = (__int64)*v29;
          v27 = L"Couldn't page in the new DMA buffer 0x%p.";
          v28 = 0x40000LL;
          WdLogGlobalForLineNumber = 588;
          goto LABEL_27;
        }
      }
    }
    LODWORD(v5) = NumberOfBytes;
    v4 = v71;
  }
  else
  {
    v44 = *(PHYSICAL_ADDRESS *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 2512LL);
    *((_DWORD *)v18 + 18) = 2;
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v5, 0LL, v44, 0LL, 0x404u, 0x80000000);
    *((_QWORD *)v18 + 8) = ContiguousNodeMemory;
    if ( !ContiguousNodeMemory )
    {
      _InterlockedAdd(&dword_14008C794, 1u);
      WdLogSingleEntry0(6LL);
      v35 = 619LL;
      v36 = L"Couldn't allocate a contiguous buffer for the DMA buffer.";
      goto LABEL_77;
    }
    *((PHYSICAL_ADDRESS *)v18 + 10) = MmGetPhysicalAddress(ContiguousNodeMemory);
  }
  if ( (_DWORD)v6 )
  {
    v30 = 3;
    if ( (unsigned int)v6 > 3 )
    {
      v30 = v6;
    }
    v6 = v30;
    v31 = 8LL * v30;
    if ( !is_mul_ok(v30, 8uLL) )
    {
      v31 = -1LL;
    }
    v32 = operator new[](v31, 0x33326956u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)v18 + 12) = v32;
    if ( !v32 )
    {
      _InterlockedAdd(&dword_14008C7A0, 1u);
      WdLogSingleEntry0(6LL);
      v35 = 646LL;
      v36 = L"Couldn't allocate memory for the DMA buffer allocation table.";
LABEL_77:
      WdLogGlobalForLineNumber = v35;
      DxgkLogInternalTriageEvent(v33, 262145LL, v34, (__int64)v36, v35, 0LL, 0LL, 0LL);
      goto LABEL_78;
    }
    v46 = 24 * v6;
    if ( !is_mul_ok(v6, 0x18uLL) )
    {
      v46 = -1LL;
    }
    v47 = operator new[](v46, 0x34326956u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)v18 + 13) = v47;
    if ( !v47 )
    {
      _InterlockedAdd(&dword_14008C798, 1u);
      WdLogSingleEntry0(6LL);
      v35 = 659LL;
      v36 = L"Couldn't allocate memory for the DMA buffer allocation list.";
      goto LABEL_77;
    }
  }
  if ( v4 )
  {
    v48 = 24LL * v4;
    if ( !is_mul_ok(v4, 0x18uLL) )
    {
      v48 = -1LL;
    }
    v49 = operator new[](v48, 0x35326956u, POOL_FLAG_PAGED);
    *((_QWORD *)v18 + 14) = v49;
    if ( !v49 )
    {
      _InterlockedAdd(&dword_14008C79C, 1u);
      WdLogSingleEntry0(6LL);
      v35 = 675LL;
      v36 = L"Couldn't allocate memory for the DMA buffer patch location list.\n";
      goto LABEL_77;
    }
  }
  v50 = *(_DWORD *)(a1 + 80);
  if ( v50 )
  {
    v51 = operator new[](v50, 0x32336956u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)v18 + 15) = v51;
    if ( !v51 )
    {
      _InterlockedAdd(&dword_14008C800, 1u);
      WdLogSingleEntry0(6LL);
      v35 = 688LL;
      v36 = L"Couldn't allocate the private data for the DMA buffer.\n";
      goto LABEL_77;
    }
  }
  *((_DWORD *)v18 + 9) = v5;
  *((_DWORD *)v18 + 10) = v6;
  *((_DWORD *)v18 + 11) = v4;
  *((_QWORD *)v18 + 16) = a1;
  *((_QWORD *)v18 + 19) = 0LL;
  if ( (*(_DWORD *)(a1 + 36) & 0x10) == 0 )
  {
    goto LABEL_62;
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 435LL) )
  {
    *((_QWORD *)v18 + 11) = *(_QWORD *)(*((_QWORD *)v18 + 7) + 680LL);
    goto LABEL_62;
  }
  VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                              *(VIDMM_PROCESS **)(*(_QWORD *)(a1 + 8) + 8LL),
                              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 240LL),
                              *(_DWORD *)(a1 + 32));
  if ( !VirtualAddressAllocator )
  {
LABEL_78:
    v8 = -1073741801;
    goto LABEL_79;
  }
  v59 = (VIDMM_MAPPED_VA_RANGE *)CVirtualAddressAllocator::MapVirtualAddressRange(
                                   VirtualAddressAllocator,
                                   *((struct _RTL_AVL_TREE **)v18 + 7),
                                   0LL,
                                   1,
                                   (unsigned int)v5,
                                   0LL,
                                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 3064LL),
                                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 3072LL),
                                   0x1000u,
                                   (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)((*(_DWORD *)(*(_QWORD *)a1 + 40LL) < 0x6000u) | 0x12LL),
                                   0LL,
                                   *(_DWORD *)(a1 + 32),
                                   0LL,
                                   1,
                                   0);
  v60 = v59;
  if ( !v59 )
  {
    v8 = -1073741823;
    if ( g_IsInternalReleaseOrDbg )
    {
      v61 = WdLogNewEntry5_WdTrace();
      *(_QWORD *)(v61 + 24) = v18;
      *(_QWORD *)(v61 + 32) = a1;
      WdLogGlobalForLineNumber = 750;
    }
    goto LABEL_79;
  }
  *((_QWORD *)v18 + 11) = *((_QWORD *)v59 + 13);
  v8 = VIDMM_GLOBAL::CommitVirtualAddressRange(
         *(VIDMM_GLOBAL **)a1,
         VirtualAddressAllocator,
         *(struct VIDMM_PAGING_QUEUE **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v18 + 7) + 8LL) + 72LL)
                                       + 32LL * *(unsigned int *)(a1 + 32)),
         v59,
         KeGetCurrentThread() == *(struct _KTHREAD **)(**(_QWORD **)a1 + 8LL),
         (const struct _DXGK_ADL *)&xmmword_140062AB8,
         0LL,
         0LL);
  VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(v60, (struct _KTHREAD **)VirtualAddressAllocator);
  if ( v8 >= 0 )
  {
LABEL_62:
    *(_DWORD *)(a1 + 36) &= ~8u;
    *(_DWORD *)(a1 + 120) += *((_DWORD *)v18 + 9);
    v52 = *(_QWORD **)(a1 + 8);
    *(_DWORD *)(a1 + 124) += 24 * *((_DWORD *)v18 + 10);
    *(_DWORD *)(a1 + 128) += 24 * *((_DWORD *)v18 + 11);
    if ( v52 )
    {
      v53 = *(VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(v52[1] + 32LL)
                                           + 8LL * *(unsigned int *)(*(_QWORD *)(*v52 + 24LL) + 240LL));
      VIDMM_PROCESS_ADAPTER_INFO::AcquireProcessAdapterInfoLock(v53);
      v54 = *((_QWORD *)v53 + 23);
      *(_QWORD *)(v54 + 8) += *((unsigned int *)v18 + 9);
      ++*(_DWORD *)v54;
      *(_DWORD *)(*((_QWORD *)v53 + 23) + 16LL) += 24 * *((_DWORD *)v18 + 10);
      *(_DWORD *)(*((_QWORD *)v53 + 23) + 20LL) += 24 * *((_DWORD *)v18 + 11);
      VIDMM_PROCESS_ADAPTER_INFO::ReleaseProcessAdapterInfoLock(v53);
    }
    _InterlockedAdd64(&qword_14008CB10, *((unsigned int *)v18 + 9));
    _InterlockedAdd64(&qword_14008CAE0, 24LL * *((unsigned int *)v18 + 10));
    _InterlockedAdd64(&qword_14008CAB0, 24LL * *((unsigned int *)v18 + 11));
    v55 = Resource;
    ++*(_DWORD *)(a1 + 84);
    ExAcquireResourceSharedLite(v55, 1u);
    v56 = (char **)(a1 + 88);
    v57 = *(_QWORD *)(a1 + 88);
    if ( *(_QWORD *)(v57 + 8) != a1 + 88 )
    {
      __fastfail(3u);
    }
    v62 = Resource;
    *(_QWORD *)v18 = v57;
    *((_QWORD *)v18 + 1) = v56;
    *(_QWORD *)(v57 + 8) = v18;
    *v56 = v18;
    ExReleaseResourceLite(v62);
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = v18;
      WdLogGlobalForLineNumber = 822;
    }
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0pppxxxp_EtwWriteTransfer(
        *((unsigned int *)v18 + 11),
        &EventAddDmaBuffer,
        *((unsigned int *)v18 + 9),
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(*(_QWORD *)a1 + 24LL),
        v18,
        *((unsigned int *)v18 + 9),
        *((unsigned int *)v18 + 10),
        *((unsigned int *)v18 + 11),
        *((_QWORD *)v18 + 6));
    }
    return (unsigned int)v8;
  }
LABEL_79:
  operator delete(*((void **)v18 + 15));
  operator delete(*((void **)v18 + 14));
  operator delete(*((void **)v18 + 13));
  operator delete(*((void **)v18 + 12));
  v63 = (struct VIDMM_ALLOC *)*((_QWORD *)v18 + 7);
  if ( v63 )
  {
    VIDMM_GLOBAL::CloseOneAllocation(*(VIDMM_GLOBAL **)a1, v63, 0LL, 0, 0, 0LL);
  }
  v64 = (struct VIDMM_GLOBAL_ALLOC *)*((_QWORD *)v18 + 6);
  if ( v64 )
  {
    VIDMM_GLOBAL::DestroyOneAllocation(*(VIDMM_GLOBAL **)a1, *(struct VIDMM_DEVICE **)(a1 + 8), v64, 1);
  }
  v65 = (void *)*((_QWORD *)v18 + 8);
  if ( v65 )
  {
    MmFreeContiguousMemorySpecifyCache(v65, (unsigned int)NumberOfBytes, *((MEMORY_CACHING_TYPE *)v18 + 18));
  }
  operator delete(v18);
  return (unsigned int)v8;
}
