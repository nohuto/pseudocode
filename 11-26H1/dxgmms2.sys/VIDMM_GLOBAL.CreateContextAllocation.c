/*
 * XREFs of ?CreateContextAllocation@VIDMM_GLOBAL@@QEAAJU_DXGK_CREATECONTEXTALLOCATIONFLAGS@@IPEAVDXGDEVICE@@PEAVDXGCONTEXT@@PEAX_KKW4_DXGK_PAGESIZE@@5KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@PEAPEAUVIDMM_CONTEXT_ALLOC@@@Z
 * Callers:
 *     VidMmCreateContextAllocation
 * Callees:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAUVIDMM_LOCAL_ALLOC@@_NU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KW4_DXGK_PAGESIZE@@2KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEBVDXGADAPTERALLOCATION@@PEAX77KE7PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAUVIDMM_CROSSADAPTER_ALLOC@@PEAVVIDMM_FENCE_STORAGE_PAGE@@PEAPEAUVIDMM_GLOBAL_ALLOC@@PEAE@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@PEAX_NPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchInsertContextAllocation
 *     VidSchRemoveContextAllocation
 */

__int64 __fastcall VIDMM_GLOBAL::CreateContextAllocation(
        VIDMM_GLOBAL *a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int64 a7,
        unsigned int a8,
        int a9,
        int a10,
        unsigned int a11,
        unsigned int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        void **a17)
{
  __int64 v17; // r13
  unsigned int v18; // r10d
  _QWORD *v21; // r14
  struct VIDMM_DEVICE *v22; // r15
  __int64 v23; // r14
  char v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  const wchar_t *v28; // r9
  int inserted; // esi
  char v30; // dl
  bool v31; // zf
  int v32; // ecx
  CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  const wchar_t *v41; // r9
  struct VIDMM_ALLOC *v42; // [rsp+D0h] [rbp-80h] BYREF
  struct VIDMM_GLOBAL_ALLOC *v43; // [rsp+D8h] [rbp-78h] BYREF
  _QWORD v44[18]; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v45; // [rsp+190h] [rbp+40h]
  void *v46; // [rsp+198h] [rbp+48h] BYREF

  v45 = a3;
  v17 = a4;
  v43 = 0LL;
  v18 = a3;
  v42 = 0LL;
  v46 = 0LL;
  v21 = 0LL;
  if ( !a4 )
  {
    v22 = 0LL;
    goto LABEL_21;
  }
  v22 = *(struct VIDMM_DEVICE **)(a4 + 792);
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 40) + 408LL) & 2) != 0 )
  {
LABEL_21:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2285;
    DxgkLogInternalTriageEvent(
      v37,
      0x40000LL,
      v38,
      (__int64)L"System device allocations are not supported yet.\n",
      2285LL,
      0LL,
      0LL,
      0LL);
    inserted = -1073741811;
    goto LABEL_22;
  }
  v23 = a5;
  v24 = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    if ( !a5 )
    {
      WdLogSingleEntry0(1LL);
      v27 = 2292LL;
      v28 = L"System context allocations are not supported yet.\n";
      goto LABEL_6;
    }
    v30 = -1;
    v31 = !_BitScanForward((unsigned int *)&v32, *(_DWORD *)(a5 + 384));
    a4 = a5;
    a15 = 0;
    if ( !v31 )
    {
      v30 = v32;
    }
    v18 = v30;
    v45 = v30;
LABEL_12:
    LOBYTE(a15) = 0;
    inserted = VIDMM_GLOBAL::CreateOneAllocation(
                 (__int64)a1,
                 v22,
                 v18,
                 a7,
                 a7,
                 a8,
                 a9,
                 a10,
                 a11,
                 a12,
                 a13,
                 a14,
                 a16,
                 0,
                 0LL,
                 0LL,
                 0LL,
                 a6,
                 -1610612736,
                 v24,
                 a4,
                 0LL,
                 0LL,
                 0LL,
                 &v43,
                 &a15);
    if ( inserted < 0 )
    {
      goto LABEL_24;
    }
    inserted = VIDMM_GLOBAL::OpenOneAllocation(a1, (struct VIDMM_PROCESS **)v22, v43, 0LL, 0, 0LL, &v42);
    if ( inserted < 0 )
    {
      goto LABEL_24;
    }
    inserted = VidSchInsertContextAllocation(*(_QWORD *)(*((_QWORD *)a1 + 2) + 744LL), v17, v23, (__int64 *)v42, &v46);
    if ( inserted < 0 )
    {
      v21 = v46;
      WdLogSingleEntry1(1LL, (__int64)v46);
      v41 = L"Falied to insert context allocation 0x%I64x.\n";
      WdLogGlobalForLineNumber = 2377;
    }
    else
    {
      if ( (a2 & 2) != 0 )
      {
        VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                    *(VIDMM_PROCESS **)(*(_QWORD *)v42 + 8LL),
                                    *(_DWORD *)(*((_QWORD *)a1 + 3) + 240LL),
                                    v45);
        if ( !CVirtualAddressAllocator::MapVirtualAddressRange(
                VirtualAddressAllocator,
                v42,
                0LL,
                1,
                *(_QWORD *)(*(_QWORD *)v43 + 16LL),
                0LL,
                0LL,
                0LL,
                *(_DWORD *)(*(_QWORD *)v43 + 32LL),
                (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)17LL,
                0LL,
                v45,
                0LL,
                0,
                0) )
        {
          v21 = v46;
          WdLogSingleEntry1(1LL, (__int64)v46);
          WdLogGlobalForLineNumber = 2403;
          DxgkLogInternalTriageEvent(
            v35,
            0x40000LL,
            v36,
            (__int64)L"Falied to map a virtual address range for the context allocation 0x%I64x.\n",
            (__int64)v21,
            0LL,
            0LL,
            0LL);
          inserted = -1073741801;
          goto LABEL_22;
        }
      }
      memset(v44, 0, 0x58uLL);
      v44[2] = v42;
      LODWORD(v44[0]) = 209;
      LODWORD(v44[4]) = a2;
      inserted = VIDMM_GLOBAL::QueueDeferredCommand(
                   (struct VIDMM_WORKER_THREAD **)a1,
                   *(struct VIDMM_PAGING_QUEUE **)(32LL * ((unsigned __int8)*(_DWORD *)(*(_QWORD *)v43 + 60LL) >> 2)
                                                 + *(_QWORD *)(*((_QWORD *)v42 + 1) + 72LL)),
                   (struct _VIDMM_DEFERRED_COMMAND *)v44,
                   1,
                   0LL);
      if ( inserted >= 0 )
      {
        *a17 = v46;
        return (unsigned int)inserted;
      }
      if ( inserted == -1071775232 )
      {
        v21 = v46;
        WdLogSingleEntry1(3LL, (__int64)v46);
        WdLogGlobalForLineNumber = 2419;
LABEL_22:
        if ( v21 )
        {
          VidSchRemoveContextAllocation(v21);
        }
        goto LABEL_24;
      }
      v21 = v46;
      WdLogSingleEntry1(1LL, (__int64)v46);
      v41 = L"Failed to init context allocation 0x%I64x.\n";
      WdLogGlobalForLineNumber = 2423;
    }
    DxgkLogInternalTriageEvent(v39, 0x40000LL, v40, (__int64)v41, (__int64)v21, 0LL, 0LL, 0LL);
    goto LABEL_22;
  }
  if ( !a5 )
  {
    goto LABEL_12;
  }
  WdLogSingleEntry0(1LL);
  v27 = 2299LL;
  v28 = L"The caller specified a non-NULL context for a cross context allocation, return an error to catch logical errors "
         "in caller's code.\n";
LABEL_6:
  WdLogGlobalForLineNumber = v27;
  DxgkLogInternalTriageEvent(v25, 0x40000LL, v26, (__int64)v28, v27, 0LL, 0LL, 0LL);
  inserted = -1073741811;
LABEL_24:
  if ( v42 )
  {
    VIDMM_GLOBAL::CloseOneAllocation(a1, v42, 0LL, 0, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1, 0LL);
  }
  if ( v43 )
  {
    VIDMM_GLOBAL::DestroyOneAllocation(a1, v22, v43, 1);
  }
  *a17 = 0LL;
  return (unsigned int)inserted;
}
