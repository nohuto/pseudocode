/*
 * XREFs of ?RecommitSystemGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@I@Z
 * Callers:
 *     ?RecommitPagingQueueSystemGpuVAs@VIDMM_DEVICE@@QEAAJI@Z
 *     ?RecommitSystemFenceGpuVA@VIDMM_GLOBAL@@QEAAJI@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     ?WaitForFences@VIDMM_GLOBAL@@QEAAXPEAPEAU_VIDSCH_SYNC_OBJECT@@PEB_KI1PEAU_KEVENT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::RecommitSystemGpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_GLOBAL *a2,
        struct VIDMM_DEVICE *a3,
        struct VIDMM_PROCESS *a4,
        unsigned int a5)
{
  int v8; // r15d
  __int64 v9; // rsi
  __int64 v10; // r13
  struct VIDMM_DEVICE **v11; // rbx
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // rax
  __int64 v13; // rcx
  struct VIDMM_MAPPED_VA_RANGE *v14; // r9
  struct _VIDSCH_SYNC_OBJECT **v15; // rdi
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 *v19; // rbx
  __int64 i; // rax
  __int64 *j; // rax
  struct CVirtualAddressAllocator *v22; // rbx
  unsigned __int64 LogicalAddress; // rax
  int v24; // edi
  struct _VIDSCH_SYNC_OBJECT *v25; // [rsp+68h] [rbp-1h] BYREF
  struct VIDMM_ALLOC *v26; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int64 *v27[2]; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v28; // [rsp+88h] [rbp+1Fh] BYREF
  unsigned __int64 v29; // [rsp+C8h] [rbp+5Fh] BYREF
  VIDMM_PROCESS *v30; // [rsp+E0h] [rbp+77h]

  v30 = a4;
  v8 = 1 << a5;
  v9 = 0LL;
  v10 = 0LL;
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v27,
    (VIDMM_FENCE_STORAGE_PAGE *)((char *)this + 80),
    1);
  if ( *((_BYTE *)this + 200) )
  {
    v11 = (struct VIDMM_DEVICE **)*((_QWORD *)this + 19);
    if ( v11 && v11[2] == a3 )
    {
      VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(
                                  v30,
                                  *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL),
                                  a5);
      v13 = *((_QWORD *)a3 + 9);
      v14 = v11[6];
      v29 = 0LL;
      v15 = *(struct _VIDSCH_SYNC_OBJECT ***)(32LL * a5 + v13);
      if ( (unsigned int)VIDMM_GLOBAL::CommitVirtualAddressRange(
                           a2,
                           VirtualAddressAllocator,
                           (struct VIDMM_PAGING_QUEUE *)v15,
                           v14,
                           1,
                           (const struct _DXGK_ADL *)&xmmword_140062AB8,
                           &v29,
                           0LL) == 259
        && (*((_DWORD *)*v11 + 7) & 0x20) != 0 )
      {
        *((_QWORD *)*v11 + 98) = v15;
        *((_QWORD *)*v11 + 101) = v29;
        v25 = v15[11];
        VIDMM_GLOBAL::WaitForFences(a2, &v25, &v29, 1u, 0LL, 0LL);
      }
LABEL_7:
      DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v27);
      return 0LL;
    }
    WdLogSingleEntry1(1LL, (__int64)a3);
    WdLogGlobalForLineNumber = 2211;
    DxgkLogInternalTriageEvent(
      v17,
      0x40000LL,
      v18,
      (__int64)L"VIDMM_FENCE_STORAGE_PAGE_DEV is not found for VIDMM_DEVICE: 0x%I64x",
      (__int64)a3,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v27);
    return 3221225473LL;
  }
  else
  {
    v19 = (__int64 *)((char *)this + 64);
    for ( i = *v19; (__int64 *)i != v19; i = *(_QWORD *)i )
    {
      if ( a2 == *(struct VIDMM_GLOBAL **)(i + 48) )
      {
        v9 = i;
        break;
      }
    }
    for ( j = *(__int64 **)(v9 + 32); j != (__int64 *)(v9 + 32); j = (__int64 *)*j )
    {
      if ( v30 == (VIDMM_PROCESS *)*(j - 1) && *((_DWORD *)j + 5) == v8 )
      {
        v10 = (__int64)(j - 5);
        break;
      }
    }
    v22 = VIDMM_PROCESS::GetVirtualAddressAllocator(v30, *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL), a5);
    v28 = 0LL;
    LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(v9 + 64));
    VidMmiInitializeAdlForPfnArray(
      (struct _DXGK_ADL *)&v28,
      (const unsigned __int64 *)(*(_QWORD *)(v9 + 56) + 48LL),
      *(_DWORD *)(*(_QWORD *)(v9 + 56) + 40LL) >> 12,
      LogicalAddress);
    v26 = 0LL;
    v24 = CVirtualAddressAllocator::CommitVirtualAddressRange(
            (__int64)v22,
            *(_QWORD *)(v10 + 16),
            a5,
            0,
            0LL,
            (struct _DXGK_ADL *)&v28,
            0,
            &v26,
            0LL,
            0,
            0,
            0LL);
    if ( v24 >= 0 )
    {
      goto LABEL_7;
    }
    WdLogSingleEntry3(3LL, (__int64)v22, v9, v10);
    WdLogGlobalForLineNumber = 2303;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v27);
    return (unsigned int)v24;
  }
}
