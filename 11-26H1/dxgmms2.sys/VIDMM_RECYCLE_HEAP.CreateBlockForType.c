/*
 * XREFs of ?CreateBlockForType@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_BLOCK@@_KW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 * Callers:
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 * Callees:
 *     ??0VIDMM_RECYCLE_BLOCK@@QEAA@PEAVVIDMM_RECYCLE_HEAP@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KW4VIDMM_HEAP_ALLOCATE_FLAGS@@K@Z
 *     DxgkLogInternalTriageEvent
 */

VIDMM_RECYCLE_BLOCK *__fastcall VIDMM_RECYCLE_HEAP::CreateBlockForType(
        struct VIDMM_RECYCLE_HEAP *a1,
        ULONG_PTR a2,
        char a3,
        unsigned int a4)
{
  VIDMM_RECYCLE_BLOCK *v8; // rax
  VIDMM_RECYCLE_BLOCK *v9; // rax
  VIDMM_RECYCLE_BLOCK *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8

  v8 = (VIDMM_RECYCLE_BLOCK *)operator new(0xA0uLL, 0x31316956u, POOL_FLAG_PAGED);
  if ( v8 && (v9 = VIDMM_RECYCLE_BLOCK::VIDMM_RECYCLE_BLOCK(v8, a1), (v10 = v9) != 0LL) )
  {
    if ( *((_BYTE *)a1 + 16) )
    {
      a2 = (a2 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
    }
    if ( (int)VIDMM_RECYCLE_BLOCK::Allocate((__int64)v9, a2, a3, a4) >= 0 )
    {
      return v10;
    }
    _InterlockedIncrement(&dword_14008C7C4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9894;
    DxgkLogInternalTriageEvent(
      v11,
      262145LL,
      v12,
      (__int64)L"Couldn't assign virtual address space for for a new process heap block\n",
      9894LL,
      0LL,
      0LL,
      0LL);
    VIDMM_RECYCLE_BLOCK::`scalar deleting destructor'(v10);
  }
  else
  {
    _InterlockedIncrement(&dword_14008C7C4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 9876;
    DxgkLogInternalTriageEvent(
      v14,
      262145LL,
      v15,
      (__int64)L"Couldn't allocate a tracking structure for a new process heap block\n",
      9876LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
