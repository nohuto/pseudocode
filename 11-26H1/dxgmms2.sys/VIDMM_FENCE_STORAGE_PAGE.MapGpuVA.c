/*
 * XREFs of ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 * Callers:
 *     ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 * Callees:
 *     ?AllocateStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@PEAVVIDMM_GLOBAL@@@Z
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?CommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEBU_DXGK_ADL@@PEA_KPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?MapGpuVaVidMmAlloc@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?QueueLazySystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?ReleaseStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAXPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 *     ?ReleaseVaRangeReferenceSafe@VIDMM_MAPPED_VA_RANGE@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::MapGpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        VIDMM_GLOBAL **a2,
        struct VIDMM_MONITORED_FENCE_STORAGE *a3,
        unsigned __int64 *a4,
        unsigned int a5,
        bool a6)
{
  VIDMM_GLOBAL *v7; // r15
  VIDMM_PROCESS *v8; // r12
  unsigned int v9; // ecx
  char v10; // dl
  unsigned int v11; // edi
  char *v12; // rbx
  struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *i; // rsi
  int v14; // edi
  char v15; // r14
  __int64 *j; // rcx
  CVirtualAddressAllocator *v17; // r10
  char v18; // r14
  int v19; // ecx
  unsigned int v20; // r14d
  unsigned int k; // eax
  __int64 result; // rax
  char *Pool2; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // r9
  struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA **v27; // rdx
  struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *v28; // rax
  struct VIDMM_MAPPED_VA_RANGE *v29; // rdi
  void *v30; // rcx
  unsigned __int64 LogicalAddress; // rax
  int v32; // eax
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // r8
  VIDMM_FENCE_STORAGE_PAGE *v37; // rcx
  VIDMM_FENCE_STORAGE_PAGE **v38; // rax
  VIDMM_FENCE_STORAGE_PAGE **v39; // rdx
  struct _KTHREAD **v40; // rax
  unsigned int v41; // [rsp+88h] [rbp-80h]
  unsigned int v42; // [rsp+8Ch] [rbp-7Ch]
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // [rsp+90h] [rbp-78h]
  unsigned __int64 v44; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v45; // [rsp+A8h] [rbp-60h] BYREF
  VIDMM_MAPPED_VA_RANGE *v46; // [rsp+B8h] [rbp-50h]
  _QWORD v47[18]; // [rsp+C8h] [rbp-40h] BYREF

  if ( (*((_BYTE *)a3 + 40) & 4) != 0 )
  {
    return VIDMM_FENCE_STORAGE_PAGE::MapGpuVaVidMmAlloc(this, a2, a3, a4, a5, a6);
  }
  *a4 = 0LL;
  v7 = *a2;
  v8 = a2[1];
  if ( (*((_BYTE *)*a2 + 41080) & 0x10) == 0 )
  {
    return 0LL;
  }
  v9 = *((_DWORD *)v7 + 1738);
  v10 = -1;
  if ( v9 > 1 )
  {
    v11 = a5;
    if ( a5 )
    {
      if ( ((-1 << v9) & a5) != 0 )
      {
        WdLogSingleEntry0(3LL);
        result = 3221225485LL;
        WdLogGlobalForLineNumber = 1857;
        return result;
      }
    }
    else
    {
      v11 = (1 << v9) - 1;
    }
  }
  else
  {
    v11 = 1;
  }
  v42 = 0;
  if ( a6 )
  {
    if ( _BitScanForward((unsigned int *)&v34, v11) )
    {
      v10 = v34;
    }
    v42 = v10;
  }
  v12 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 10, 0);
  *((_QWORD *)this + 11) = KeGetCurrentThread();
  for ( i = (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *)*((_QWORD *)this + 8);
        i != (VIDMM_FENCE_STORAGE_PAGE *)((char *)this + 64);
        i = *(struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA **)i )
  {
    if ( v7 == *((VIDMM_GLOBAL **)i + 6) )
    {
      goto LABEL_11;
    }
  }
  i = VIDMM_FENCE_STORAGE_PAGE::AllocateStoragePageGpuData(this, v7);
  if ( !i )
  {
    v14 = -1073741801;
    v15 = 0;
    goto LABEL_70;
  }
LABEL_11:
  for ( j = (__int64 *)*((_QWORD *)i + 4); j != (__int64 *)((char *)i + 32); j = (__int64 *)*j )
  {
    if ( v8 == (VIDMM_PROCESS *)*(j - 1) && (!a6 || *((_DWORD *)j + 5) == v11) )
    {
      ++*((_DWORD *)j + 4);
      v12 = (char *)(j - 5);
      break;
    }
  }
  VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(v8, *(_DWORD *)(*((_QWORD *)v7 + 3) + 240LL), v42);
  v17 = VirtualAddressAllocator;
  if ( !VirtualAddressAllocator || (v18 = 1, *(_BYTE *)(*((_QWORD *)v7 + 3) + 3154LL)) )
  {
    v18 = 0;
  }
  if ( v12 )
  {
    v19 = *((_DWORD *)v12 + 15);
    *((_DWORD *)v12 + 15) = v11 | v19;
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'eaiV');
    v12 = Pool2;
    if ( !Pool2 )
    {
      _InterlockedIncrement(&dword_14008C924);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1966;
      DxgkLogInternalTriageEvent(
        v35,
        262145LL,
        v36,
        (__int64)L"Failed to allocate fence storage GPU mapping",
        1966LL,
        0LL,
        0LL,
        0LL);
      v15 = 0;
      v14 = -1073741801;
      goto LABEL_70;
    }
    *((_DWORD *)Pool2 + 14) = 1;
    *((_QWORD *)Pool2 + 4) = v8;
    *((_QWORD *)Pool2 + 1) = i;
    *((_DWORD *)Pool2 + 15) = v11;
    ++*((_DWORD *)i + 18);
    if ( v18 )
    {
      v24 = 0LL;
      v25 = *((_QWORD *)v7 + 3);
      if ( a6 )
      {
        v12[25] = 1;
        v26 = *((_QWORD *)v7 + 5142);
      }
      else
      {
        v26 = *(_QWORD *)(v25 + 3064);
        v24 = *(_QWORD *)(v25 + 3072);
      }
      v44 = 0LL;
      v14 = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
              (struct _KTHREAD **)VirtualAddressAllocator,
              0x1000uLL,
              0LL,
              v26,
              v24,
              0x1000u,
              &v44);
      if ( v14 < 0 )
      {
        WdLogSingleEntry0(3LL);
        v15 = 0;
        WdLogGlobalForLineNumber = 2021;
        goto LABEL_63;
      }
      *(_QWORD *)v12 = v44;
      v12[24] = 1;
      VIDMM_PROCESS::OpenAdapter((struct _KTHREAD **)v8, v7);
    }
    else
    {
      *(_QWORD *)Pool2 = *(_QWORD *)(*((_QWORD *)this + 16) + 48LL) << 12;
      Pool2[24] = 0;
    }
    v27 = (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA **)*((_QWORD *)i + 5);
    v28 = (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *)(v12 + 40);
    if ( *v27 != (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *)((char *)i + 32) )
    {
      goto LABEL_35;
    }
    v17 = VirtualAddressAllocator;
    *(_QWORD *)v28 = (char *)i + 32;
    *((_QWORD *)v12 + 6) = v27;
    *v27 = v28;
    *((_QWORD *)i + 5) = v28;
    v19 = 0;
  }
  if ( !v18 )
  {
LABEL_23:
    *a4 = *(_QWORD *)v12 + *((unsigned int *)a3 + 4);
    *((_QWORD *)this + 11) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 10, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v20 = ~v19 & *((_DWORD *)v12 + 15);
  for ( k = 0; ; ++k )
  {
    v41 = k;
    if ( !v20 )
    {
      goto LABEL_23;
    }
    if ( (v20 & 1) == 0 )
    {
      goto LABEL_42;
    }
    v46 = (VIDMM_MAPPED_VA_RANGE *)CVirtualAddressAllocator::MapVirtualAddressRange(
                                     v17,
                                     i,
                                     0LL,
                                     2,
                                     0x1000uLL,
                                     *(_QWORD *)v12,
                                     0LL,
                                     0LL,
                                     0x1000u,
                                     (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)17LL,
                                     0LL,
                                     k,
                                     0LL,
                                     1,
                                     0);
    v29 = v46;
    if ( !v46 )
    {
      break;
    }
    v30 = (void *)*((_QWORD *)i + 8);
    v45 = 0LL;
    LogicalAddress = SysMmGetLogicalAddress(v30);
    VidMmiInitializeAdlForPfnArray(
      (struct _DXGK_ADL *)&v45,
      (const unsigned __int64 *)(*((_QWORD *)i + 7) + 48LL),
      *(_DWORD *)(*((_QWORD *)i + 7) + 40LL) >> 12,
      LogicalAddress);
    if ( v12[25] )
    {
      *((_QWORD *)v12 + 2) = v29;
      if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)v7 + 8LL) )
      {
        v44 = 0LL;
        v32 = CVirtualAddressAllocator::CommitVirtualAddressRange(
                (__int64)VirtualAddressAllocator,
                (__int64)v29,
                v41,
                0,
                0LL,
                (struct _DXGK_ADL *)&v45,
                0,
                (struct VIDMM_ALLOC **)&v44,
                0LL,
                0,
                0,
                0LL);
      }
      else
      {
        memset(v47, 0, 0x58uLL);
        v47[5] = VirtualAddressAllocator;
        HIDWORD(v47[0]) = v41;
        *(_OWORD *)&v47[7] = v45;
        LODWORD(v47[0]) = 113;
        v47[6] = v29;
        v32 = VIDMM_GLOBAL::QueueLazySystemCommandAndWait(v7, (struct _VIDMM_SYSTEM_COMMAND *)v47);
      }
    }
    else
    {
      v32 = VIDMM_GLOBAL::CommitVirtualAddressRange(
              v7,
              VirtualAddressAllocator,
              *((struct VIDMM_PAGING_QUEUE **)a2[9] + 4 * v41),
              v29,
              0,
              (const struct _DXGK_ADL *)&v45,
              0LL,
              0LL);
    }
    v14 = v32;
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReferenceSafe(v46, (struct _KTHREAD **)VirtualAddressAllocator);
    if ( v14 < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2136;
      goto LABEL_62;
    }
    k = v41;
LABEL_42:
    v17 = VirtualAddressAllocator;
    v20 >>= 1;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 2078;
  v14 = -1073741823;
LABEL_62:
  v15 = 0;
  if ( !v12 )
  {
    goto LABEL_70;
  }
LABEL_63:
  if ( *((_DWORD *)v12 + 14) != 1 )
  {
    goto LABEL_69;
  }
  v37 = (VIDMM_FENCE_STORAGE_PAGE *)(v12 + 40);
  v15 = 1;
  v38 = (VIDMM_FENCE_STORAGE_PAGE **)*((_QWORD *)v12 + 5);
  if ( !v38 )
  {
    goto LABEL_68;
  }
  if ( v38[1] != v37 || (v39 = (VIDMM_FENCE_STORAGE_PAGE **)*((_QWORD *)v12 + 6), *v39 != v37) )
  {
LABEL_35:
    __fastfail(3u);
  }
  *v39 = (VIDMM_FENCE_STORAGE_PAGE *)v38;
  v38[1] = (VIDMM_FENCE_STORAGE_PAGE *)v39;
LABEL_68:
  VIDMM_FENCE_STORAGE_PAGE::ReleaseStoragePageGpuData(v37, (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA ***)i);
LABEL_69:
  --*((_DWORD *)v12 + 14);
LABEL_70:
  *((_QWORD *)this + 11) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 10, 0);
  KeLeaveCriticalRegion();
  if ( v15 )
  {
    if ( v12[24] )
    {
      v40 = (struct _KTHREAD **)VIDMM_PROCESS::GetVirtualAddressAllocator(
                                  v8,
                                  *(_DWORD *)(*((_QWORD *)v7 + 3) + 240LL),
                                  v42);
      CVirtualAddressAllocator::FreeVirtualAddressRange(v40, *(_RTL_BALANCED_NODE **)v12);
      VIDMM_PROCESS::CloseAdapter((struct _KTHREAD **)v8, v7);
    }
    ExFreePoolWithTag(v12, 0);
  }
  return (unsigned int)v14;
}
