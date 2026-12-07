/*
 * XREFs of ?MapHostVirtualAddressToGuest@VIDMM_PROCESS@@QEAAJPEAX_KKKPEAPEAXPEA_K2@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 *     ?AllocateGlobal@VIDMM_SYSTEM_HEAP@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 * Callees:
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetCpuVisibleBufferAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     MapChildVaSpace
 */

__int64 __fastcall VIDMM_PROCESS::MapHostVirtualAddressToGuest(
        VIDMM_PROCESS *this,
        __int64 a2,
        unsigned __int64 a3,
        int a4,
        unsigned int a5,
        void **a6,
        unsigned __int64 *a7,
        void **a8)
{
  struct _KTHREAD **CpuVisibleBufferAllocator; // rsi
  __int64 v13; // r8
  int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rax
  _RTL_BALANCED_NODE *v21; // r14
  __int64 v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  unsigned __int64 v27; // [rsp+50h] [rbp-28h] BYREF

  CpuVisibleBufferAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetCpuVisibleBufferAllocator(this);
  if ( !CpuVisibleBufferAllocator )
  {
    return 3221225495LL;
  }
  v27 = 0LL;
  v15 = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
          CpuVisibleBufferAllocator,
          a3,
          v13,
          0LL,
          0LL,
          0x1000u,
          &v27);
  if ( v15 >= 0 )
  {
    v18 = *((_QWORD *)this + 9);
    v19 = *(_DWORD *)(v18 + 408);
    if ( (v19 & 0x100) != 0 )
    {
      v20 = *(_QWORD *)(v18 + 592);
    }
    else
    {
      v20 = v18 & -(__int64)((v19 & 0x80u) != 0);
    }
    v21 = (_RTL_BALANCED_NODE *)v27;
    v22 = v27 + *(_QWORD *)(*(_QWORD *)(v20 + 592) + 256LL);
    LODWORD(v26) = a5;
    LODWORD(v25) = a4;
    v15 = MapChildVaSpace(v18, a2, v22, a3, v25, v26, (__int64)a6, (__int64)a8);
    if ( v15 >= 0 )
    {
      *a7 = v22;
    }
    else
    {
      WdLogSingleEntry1(1LL, a3);
      WdLogGlobalForLineNumber = 2607;
      DxgkLogInternalTriageEvent(
        v23,
        0x40000LL,
        v24,
        (__int64)L"Failed to map VA space for paravirtualized allocation 0x%I64x",
        a3,
        0LL,
        0LL,
        0LL);
      CVirtualAddressAllocator::FreeVirtualAddressRange(CpuVisibleBufferAllocator, v21);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, a3);
    WdLogGlobalForLineNumber = 2598;
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"Failed to allocate physical address range paravirtualized allocation 0x%I64x",
      a3,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v15;
}
