/*
 * XREFs of ?AllocateGlobal@VIDMM_EXISTINGSYSMEM_HEAP@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@PEAXW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_EXISTINGSYSMEM_HEAP::AllocateGlobal(
        __int64 a1,
        __int64 a2,
        SIZE_T a3,
        __int64 a4,
        __int64 a5,
        void *Address,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        _BYTE *a10)
{
  int v12; // r13d
  _DWORD *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  BOOL v16; // r12d

  v12 = *(_DWORD *)(a2 + 24) & 0x80;
  v13 = operator new(0x28uLL, 0x66316956u, POOL_FLAG_PAGED);
  if ( v13 )
  {
    v16 = MmIsUserAddress(Address) != 0;
    if ( (**(_DWORD **)(a2 + 392) & 0x10) != 0 )
    {
      if ( v12 )
      {
        ProbeForRead(Address, a3, 1u);
      }
      else
      {
        ProbeForWrite(Address, a3, 1u);
      }
    }
    v13[8] = v16 | v13[8] & 0xFFFFFFFE;
    *((_QWORD *)v13 + 1) = Address;
    *a10 = 1;
    *a8 = v13;
    if ( (v13[8] & 1) == 0 )
    {
      *a9 = *((_QWORD *)v13 + 1);
    }
    *(_QWORD *)v13 = a3;
    return 0LL;
  }
  else
  {
    _InterlockedIncrement(&dword_14008C950);
    WdLogSingleEntry1(6LL, a2);
    WdLogGlobalForLineNumber = 538;
    DxgkLogInternalTriageEvent(
      v14,
      262145LL,
      v15,
      (__int64)L"Failed to allocate VIDMM_EXISTINGSYSMEM_HEAP_ALLOC for global alloc 0x%.16x",
      a2,
      0LL,
      0LL,
      0LL);
    *a10 = 0;
    *a8 = 0LL;
    *a9 = 0LL;
    return 3221225495LL;
  }
}
