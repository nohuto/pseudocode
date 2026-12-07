/*
 * XREFs of VidMmSetExistingSysMemStore
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SetExistingSysMemStore@VIDMM_PARAVIRTUALIZATION_HEAP@@QEAAJPEAUVIDMM_HEAP_ALLOC@@I@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidMmSetExistingSysMemStore(__int64 **a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // r8
  VIDMM_PARAVIRTUALIZATION_HEAP *v7; // rcx
  unsigned int v8; // ebx
  _BYTE v9[24]; // [rsp+50h] [rbp-18h] BYREF

  v3 = **a1;
  if ( (*(_DWORD *)(v3 + 28) & 0x80u) != 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v9, (struct DXGFASTMUTEX *const)(v3 + 136), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v9);
    v8 = VIDMM_PARAVIRTUALIZATION_HEAP::SetExistingSysMemStore(v7, *(struct VIDMM_HEAP_ALLOC **)(v3 + 240), a2);
    DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v9);
    return v8;
  }
  else
  {
    WdLogSingleEntry1(1LL, **a1);
    WdLogGlobalForLineNumber = 2507;
    DxgkLogInternalTriageEvent(
      v4,
      0x40000LL,
      v5,
      (__int64)L"Can only call SetExistingSysMemStore on ParavirtualizedExistingSysMem allocations. GlobalAlloc=0x%p",
      v3,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
