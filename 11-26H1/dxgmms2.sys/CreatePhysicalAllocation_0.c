/*
 * XREFs of CreatePhysicalAllocation_0
 * Callers:
 *     ?CreatePhysicalAllocation@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAPEAUVIDMM_PHYSICAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K11W4_DXGK_PAGESIZE@@2IKKUVIDMM_SEGMENT_PREFERENCES@@I@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

_DWORD *__fastcall CreatePhysicalAllocation_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10)
{
  int v11; // ebp
  int v15; // eax
  int v16; // edx
  int v17; // ebx
  _DWORD *result; // rax
  unsigned int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // r8

  v11 = a8;
  if ( (*(_BYTE *)(a1 + 572) & 0x48) != 0
    && (v15 = *(_DWORD *)(a2 + 24), v16 = 1 << *(_BYTE *)(a1 + 156), v11 = v16 | a8, (v15 & 1) != 0)
    && (**(_DWORD **)(a2 + 392) & 0x8000) == 0 )
  {
    v17 = v16 | a7;
  }
  else
  {
    v17 = a7;
  }
  result = operator new(0x100uLL, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
  if ( result )
  {
    v19 = result[15] & 0xFFFFFFFE;
    *(_QWORD *)result = a2;
    *((_QWORD *)result + 1) = a3;
    *((_QWORD *)result + 2) = a4;
    *((_QWORD *)result + 3) = a5;
    result[8] = a6;
    *((_QWORD *)result + 6) = a9;
    result[15] = v19 ^ ((unsigned __int8)v19 ^ (unsigned __int8)(4 * a10)) & 0xFC | 2;
    result[9] = v11;
    result[10] = v17;
  }
  else
  {
    _InterlockedIncrement(&dword_14008C8F8);
    WdLogSingleEntry2(6LL, a2, a1);
    WdLogGlobalForLineNumber = 1102;
    DxgkLogInternalTriageEvent(
      v20,
      262145LL,
      v21,
      (__int64)L"Failed to create physical allocation for global alloc 0x%I64x, PhysicalAdapter=0x%I64x",
      a2,
      a1,
      0LL,
      0LL);
    return 0LL;
  }
  return result;
}
