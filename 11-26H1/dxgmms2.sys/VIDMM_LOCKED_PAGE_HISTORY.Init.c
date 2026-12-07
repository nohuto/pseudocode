/*
 * XREFs of ?Init@VIDMM_LOCKED_PAGE_HISTORY@@QEAAJK@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_LOCKED_PAGE_HISTORY::Init(VIDMM_LOCKED_PAGE_HISTORY *this, unsigned int a2)
{
  SIZE_T v3; // rax
  PVOID v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8

  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  if ( !a2 )
  {
    return 0LL;
  }
  v3 = 16LL * a2;
  if ( !is_mul_ok(a2, 0x10uLL) )
  {
    v3 = -1LL;
  }
  v4 = operator new[](v3, 0x36336956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 1) = v4;
  if ( v4 )
  {
    return 0LL;
  }
  *(_DWORD *)this = 0;
  _InterlockedIncrement(dword_14008C85C);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 31498;
  DxgkLogInternalTriageEvent(
    v5,
    262145LL,
    v6,
    (__int64)L"Couldn't allocate memory for segment pages history buffer",
    31498LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
