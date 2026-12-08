/*
 * XREFs of ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 * Callers:
 *     ?AllocateGlobal@VIDMM_PARAVIRTUALIZATION_HEAP@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 *     ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEAVVIDMM_PROCESS@@IPEAX@Z
 * Callees:
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetCpuVisibleBufferAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     MapChildMmioSpace
 */

__int64 __fastcall VIDMM_PROCESS::MapHostAddressesToGuest(
        VIDMM_PROCESS *this,
        struct _MDL *a2,
        unsigned __int64 a3,
        void **a4,
        unsigned __int64 *a5)
{
  __int64 v5; // rbx
  int v9; // eax
  __int64 v10; // rax
  VIDMM_PROCESS *v11; // rcx
  struct _KTHREAD **CpuVisibleBufferAllocator; // rbp
  __int64 v13; // r8
  int v14; // esi
  int v15; // eax
  __int64 v16; // rax
  _RTL_BALANCED_NODE *v17; // r15
  unsigned __int64 v18; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // [rsp+80h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 9);
  v22 = 0LL;
  v9 = *(_DWORD *)(v5 + 408);
  if ( (v9 & 0x100) != 0 )
  {
    v5 = *(_QWORD *)(v5 + 592);
  }
  else if ( (v9 & 0x80u) == 0 )
  {
    return 3221225473LL;
  }
  if ( !v5 )
  {
    return 3221225473LL;
  }
  v10 = *(_QWORD *)(v5 + 64);
  v11 = v10 ? *(VIDMM_PROCESS **)(v10 + 8) : 0LL;
  CpuVisibleBufferAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetCpuVisibleBufferAllocator(v11);
  if ( !CpuVisibleBufferAllocator )
  {
    return 3221225473LL;
  }
  if ( a3 > a2->ByteCount )
  {
    return 3221225485LL;
  }
  v14 = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
          CpuVisibleBufferAllocator,
          a3,
          v13,
          0LL,
          0LL,
          0x1000u,
          &v22);
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(1LL, a3);
    WdLogGlobalForLineNumber = 2518;
    DxgkLogInternalTriageEvent(
      v20,
      0x40000LL,
      v21,
      (__int64)L"Failed to allocate space for paravirtualized allocation 0x%I64x",
      a3,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v15 = *(_DWORD *)(v5 + 408);
    if ( (v15 & 0x100) != 0 )
    {
      v16 = *(_QWORD *)(v5 + 592);
    }
    else
    {
      v16 = v5 & -(__int64)((v15 & 0x80u) != 0);
    }
    v17 = (_RTL_BALANCED_NODE *)v22;
    v18 = v22 + *(_QWORD *)(*(_QWORD *)(v16 + 592) + 256LL);
    v14 = MapChildMmioSpace(v5, (__int64)a2, a3, v18, (__int64)a4);
    if ( v14 >= 0 )
    {
      *a5 = v18;
    }
    else
    {
      CVirtualAddressAllocator::FreeVirtualAddressRange(CpuVisibleBufferAllocator, v17);
    }
  }
  return (unsigned int)v14;
}
