/*
 * XREFs of VidMmSetExistingSysMemPages
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?SetExistingSysMemPages@VIDMM_PARAVIRTUALIZATION_HEAP@@QEAAJPEAUVIDMM_HEAP_ALLOC@@IIIPEB_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidMmSetExistingSysMemPages(
        __int64 **a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        void *Src)
{
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  VIDMM_PARAVIRTUALIZATION_HEAP *v12; // rcx
  unsigned int v13; // ebx
  _BYTE v14[16]; // [rsp+50h] [rbp-18h] BYREF

  v8 = **a1;
  if ( (*(_DWORD *)(v8 + 28) & 0x80u) != 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGFASTMUTEX *const)(v8 + 136), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
    v13 = VIDMM_PARAVIRTUALIZATION_HEAP::SetExistingSysMemPages(
            v12,
            *(struct VIDMM_HEAP_ALLOC **)(v8 + 240),
            a2,
            a3,
            a4,
            Src);
    DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v14);
    return v13;
  }
  else
  {
    WdLogSingleEntry1(1LL, **a1);
    WdLogGlobalForLineNumber = 2534;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Can only call SetExistingSysMemPages on ParavirtualizedExistingSysMem allocations. GlobalAlloc=0x%p",
      v8,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
