/*
 * XREFs of ?InitGlobalStorage@VIDMM_PROCESS_FENCE_STORAGE@@SAJXZ
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ??0VIDMM_PROCESS_FENCE_STORAGE@@QEAA@PEAVVIDMM_PROCESS@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 VIDMM_PROCESS_FENCE_STORAGE::InitGlobalStorage(void)
{
  VIDMM_PROCESS_FENCE_STORAGE *v0; // rax
  __int64 v2; // rcx
  __int64 v3; // r8

  v0 = (VIDMM_PROCESS_FENCE_STORAGE *)operator new(0x88uLL, 0x34346956u, POOL_FLAG_NON_PAGED);
  if ( v0 )
  {
    VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage = VIDMM_PROCESS_FENCE_STORAGE::VIDMM_PROCESS_FENCE_STORAGE(v0, 0LL);
    if ( VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage )
    {
      return 0LL;
    }
  }
  else
  {
    VIDMM_PROCESS_FENCE_STORAGE::_GlobalFenceStorage = 0LL;
  }
  _InterlockedIncrement(&dword_14008C7DC);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1151;
  DxgkLogInternalTriageEvent(
    v2,
    262145LL,
    v3,
    (__int64)L"Couldn't allocate global fence storage.",
    1151LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
