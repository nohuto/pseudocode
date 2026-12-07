/*
 * XREFs of ?CreateVaAllocator@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     ??0CVirtualAddressAllocator@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PAGING_PROCESS::CreateVaAllocator(VIDMM_PAGING_PROCESS *this, struct VIDMM_GLOBAL *a2)
{
  __int64 i; // rdi
  CVirtualAddressAllocator *v5; // rax
  CVirtualAddressAllocator *v6; // r10
  int v7; // eax
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  struct VIDMM_PROCESS *v14; // [rsp+20h] [rbp-38h]

  *((_QWORD *)this + 2) = a2;
  if ( (*((_BYTE *)a2 + 41080) & 0xE) != 0 )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a2 + 1738); i = (unsigned int)(i + 1) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 5041) + 8 * i) + 572LL) & 0x34) != 0 )
      {
        v5 = (CVirtualAddressAllocator *)operator new(0xA0uLL, 0x4B677844u, POOL_FLAG_PAGED);
        if ( v5 )
        {
          v6 = CVirtualAddressAllocator::CVirtualAddressAllocator(v5);
        }
        else
        {
          v6 = 0LL;
        }
        *((_QWORD *)this + i + 4) = v6;
        if ( !v6 )
        {
          _InterlockedIncrement(&dword_14008C928);
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 9882;
          DxgkLogInternalTriageEvent(
            v12,
            262145LL,
            v13,
            (__int64)L"Failed to allocate CVirtualAddressAllocator",
            9882LL,
            0LL,
            0LL,
            0LL);
          return 3221225495LL;
        }
        v7 = CVirtualAddressAllocator::InitializeVaAllocator(
               v6,
               1LL << *((_DWORD *)a2 + 10264),
               4096 << *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 5041) + 8 * i) + 204LL),
               a2,
               g_pVidMmSystemProcess);
        v8 = v7;
        if ( v7 < 0 )
        {
          WdLogSingleEntry2(1LL, *((_QWORD *)this + i + 4), v7);
          v14 = (struct VIDMM_PROCESS *)*((_QWORD *)this + i + 4);
          WdLogGlobalForLineNumber = 9892;
          DxgkLogInternalTriageEvent(
            v9,
            0x40000LL,
            v10,
            (__int64)L"Failed to initialize CVirtualAddressAllocator 0x%p. Status=0x%.8x",
            (__int64)v14,
            v8,
            0LL,
            0LL);
          return (unsigned int)v8;
        }
      }
    }
  }
  return 0LL;
}
