/*
 * XREFs of ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 * Callers:
 *     ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKW4_DXGK_PAGESIZE@@5KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 *     ?CreateVidMmDirtyBitplane@VIDMM_DIRTY_BITPLANE@@SAJPEAVVIDMM_GLOBAL@@PEAVDXGK_DIRTY_BITPLANE@@_KPEAPEAV1@@Z
 *     ?CreateVidMmTransportBuffer@VIDMM_TRANSPORT_BUFFER@@SAJPEAVVIDMM_GLOBAL@@_KPEAPEAV1@PEAPEAX@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapGpuVaVidMmAlloc@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapPageTableToGpuVa@@YAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGE_TABLE_BASE@@I@Z
 *     ?MapScratchAreaVaRange@VIDMM_PAGING_PROCESS@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@I_KPEAUVIDMM_GLOBAL_ALLOC@@0I0PEBU_DXGK_ADL@@PEAE0UVIDMM_PAGING_PARAMETERS@@@Z
 *     ?VidMmMapGpuVirtualAddressInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_N@Z
 *     ?VidMmUpdateContextAllocationCb@VIDMM_GLOBAL@@QEAAJPEBU_DXGKARGCB_UPDATECONTEXTALLOCATION@@E@Z
 *     AddDmaBufferToPool
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?CompareVadAddressInsideAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 *     ?InsertVadToReservedListForNewVaRange@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@@Z
 *     ?MapVadVaRange@CVirtualAddressAllocator@@AEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAUVIDMM_VAD@@IW4VIDMM_VAD_OWNER_TYPE@@PEAX_KU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@333_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CVirtualAddressAllocator::MapVirtualAddressRange(
        CVirtualAddressAllocator *a1,
        struct _RTL_AVL_TREE *a2,
        __int64 a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned int a9,
        _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE a10,
        __int64 a11,
        unsigned int a12,
        void **a13,
        char a14,
        char a15)
{
  bool v16; // zf
  unsigned __int64 v17; // r12
  __int64 v18; // r14
  unsigned __int64 Value; // rbx
  char v20; // r13
  int v21; // eax
  struct VIDMM_VAD *v22; // rdi
  void **v23; // rsi
  PVOID v24; // rax
  int v25; // eax
  char v27; // al
  __int64 v28; // rax
  char *v29; // rdi
  char **v30; // rcx
  char *v31; // rax
  unsigned __int64 v32; // rsi
  int v33; // eax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // r9
  __int64 v36; // rsi
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  char v41[8]; // [rsp+68h] [rbp-21h] BYREF
  _QWORD *v42; // [rsp+70h] [rbp-19h]
  int v43; // [rsp+78h] [rbp-11h]
  struct VIDMM_VAD *v44; // [rsp+D8h] [rbp+4Fh] BYREF
  struct _RTL_AVL_TREE *v45; // [rsp+E0h] [rbp+57h]
  __int64 v46; // [rsp+E8h] [rbp+5Fh]
  int v47; // [rsp+F0h] [rbp+67h]

  v47 = a4;
  v46 = a3;
  v45 = a2;
  v16 = *((_QWORD *)a1 + 9) == (_QWORD)KeGetCurrentThread();
  v43 = 0;
  v42 = (_QWORD *)((char *)a1 + 64);
  if ( !v16 )
  {
    DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v41);
  }
  v17 = a6;
  v18 = 0LL;
  Value = a10.Value;
  v20 = 0;
  v44 = 0LL;
  if ( !a6 )
  {
    goto LABEL_4;
  }
  a2 = (struct _RTL_AVL_TREE *)a6;
  v22 = (struct VIDMM_VAD *)*((_QWORD *)a1 + 7);
  v32 = a6 + a5;
  if ( !v22 )
  {
    goto LABEL_4;
  }
  while ( 1 )
  {
    v33 = CompareVadAddressInsideAvl((_RTL_BALANCED_NODE **)&a6, (struct _RTL_BALANCED_NODE *)v22);
    if ( v33 >= 0 )
    {
      break;
    }
    v22 = *(struct VIDMM_VAD **)v22;
LABEL_27:
    if ( !v22 )
    {
      goto LABEL_28;
    }
  }
  if ( v33 > 0 )
  {
    v22 = (struct VIDMM_VAD *)*((_QWORD *)v22 + 1);
    goto LABEL_27;
  }
LABEL_28:
  a2 = (struct _RTL_AVL_TREE *)a6;
  if ( !v22 )
  {
LABEL_4:
    v21 = CVirtualAddressAllocator::AllocateVirtualAddressRange(a1, a2, a5, v17, a7, a8, a9, &v44, 1u);
    v22 = v44;
    if ( v21 >= 0 )
    {
      v20 = 1;
      CVirtualAddressAllocator::InsertVadToReservedListForNewVaRange(
        a1,
        v44,
        (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)Value);
    }
    goto LABEL_6;
  }
  v34 = *((_QWORD *)v22 + 4) - 4096LL;
  if ( (*((_DWORD *)v22 + 18) & 0x1000) == 0 )
  {
    v34 = *((_QWORD *)v22 + 4);
  }
  if ( v34 < v32 )
  {
    WdLogSingleEntry3(3LL, a6, v32, (__int64)v22);
    WdLogGlobalForLineNumber = 2277;
    goto LABEL_34;
  }
  v35 = ((unsigned __int64)*((unsigned int *)v22 + 18) >> 11) & 1;
  v36 = (Value >> 4) & 1;
  if ( v35 != v36 )
  {
    WdLogSingleEntry2(1LL, (unsigned int)v35, (Value >> 4) & 1);
    WdLogGlobalForLineNumber = 2302;
    DxgkLogInternalTriageEvent(
      v37,
      0x40000LL,
      v38,
      (__int64)L"Mapped VA range has inconsistent protection with VAD",
      (*((_DWORD *)v22 + 18) >> 11) & 1,
      v36,
      0LL,
      0LL);
    goto LABEL_34;
  }
LABEL_6:
  if ( v22 )
  {
    v23 = a13;
    if ( !a13 || (v24 = operator new(0x18uLL, 0x39346956u, POOL_FLAG_PAGED), (*v23 = v24) != 0LL) )
    {
      v25 = *((_DWORD *)v22 + 18) & 0xF;
      if ( v25 == 3 && (Value & 0xC) != 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 2324;
        goto LABEL_41;
      }
      v27 = a15 && v25 == 2;
      if ( v20 )
      {
        v17 = *((_QWORD *)v22 + 3);
      }
      v28 = CVirtualAddressAllocator::MapVadVaRange(
              (struct _KTHREAD **)a1,
              v22,
              a12,
              v47,
              (__int64)v45,
              v46,
              Value,
              a11,
              v17,
              a5,
              v27);
      v18 = v28;
      if ( v28 )
      {
        if ( v23 )
        {
          v29 = (char *)v22 + 80;
          *((_QWORD *)*v23 + 2) = v28;
          v30 = (char **)*((_QWORD *)v29 + 1);
          v31 = (char *)*v23;
          if ( *v30 != v29 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v31 = v29;
          *((_QWORD *)v31 + 1) = v30;
          *v30 = v31;
          *((_QWORD *)v29 + 1) = v31;
        }
        if ( a14 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v18 + 136));
        }
        goto LABEL_15;
      }
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2346;
      DxgkLogInternalTriageEvent(
        v39,
        0x40000LL,
        v40,
        (__int64)L"Failed to create a mapped VA range",
        2346LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_41:
    if ( v20 )
    {
      CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(a1, v22);
    }
    if ( v23 )
    {
      operator delete(*v23);
      *v23 = 0LL;
    }
LABEL_34:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v41);
    return 0LL;
  }
  else
  {
LABEL_15:
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v41);
    return v18;
  }
}
