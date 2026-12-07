/*
 * XREFs of CreatePhysicalAllocation
 * Callers:
 *     ?CreatePhysicalAllocation@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K11W4_DXGK_PAGESIZE@@2IKKUVIDMM_SEGMENT_PREFERENCES@@I@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?PbmmCreatePhysicalAllocation@@YAJPEAUPBMM_ALLOCATOR@@PEAUVIDMM_PHYSICAL_ALLOC@@IW4PBMM_PAGE_SIZE@@2IUVIDMM_SEGMENT_PREFERENCES@@ITPBMM_PHYSICAL_ALLOC_FLAGS@@PEAPEAUPBMM_PHYSICAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

void *__fastcall CreatePhysicalAllocation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        __int64 a11,
        char a12)
{
  char *v16; // rax
  void *v17; // rbx
  int v18; // edx
  __int64 v20; // rcx
  __int64 v21; // r8

  v16 = (char *)operator new(0x78uLL, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
  v17 = v16;
  if ( v16 )
  {
    v18 = *((_DWORD *)v16 + 15) | 1;
    *(_QWORD *)v16 = a2;
    *((_QWORD *)v16 + 1) = a3;
    *((_QWORD *)v16 + 2) = a4;
    *((_DWORD *)v16 + 15) = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(4 * a12)) & 0xFC;
    *((_QWORD *)v16 + 3) = a5;
    *((_DWORD *)v16 + 9) = a10;
    *((_DWORD *)v16 + 8) = a8;
    *((_DWORD *)v16 + 10) = a9;
    *((_QWORD *)v16 + 6) = a11;
    *((_QWORD *)v16 + 14) = v16 + 104;
    *((_QWORD *)v16 + 13) = v16 + 104;
    if ( a4 == 4096 << a6 )
    {
      *((_DWORD *)v16 + 15) |= 2u;
    }
    if ( (int)PbmmCreatePhysicalAllocation(
                *(_QWORD *)(a1 + 1888),
                (__int64)v16,
                a4,
                a6,
                a7,
                a8,
                a11,
                a9,
                0,
                (_QWORD *)v16 + 11) >= 0 )
    {
      return v17;
    }
    operator delete(v17);
  }
  else
  {
    _InterlockedIncrement(&dword_14008C8F8);
    WdLogSingleEntry2(6LL, a2, a1);
    WdLogGlobalForLineNumber = 1188;
    DxgkLogInternalTriageEvent(
      v20,
      262145LL,
      v21,
      (__int64)L"Failed to create physical allocation for global alloc 0x%I64x, PhysicalAdapter=0x%I64x",
      a2,
      a1,
      0LL,
      0LL);
  }
  return 0LL;
}
