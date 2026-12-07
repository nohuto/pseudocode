/*
 * XREFs of ?Init@DXGFIXEDQUEUE@@QEAAJXZ
 * Callers:
 *     ?InitializeSwapchainGlobalState@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESWAPCHAIN@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGFIXEDQUEUE::Init(DXGFIXEDQUEUE *this)
{
  SIZE_T v2; // rax
  PVOID v3; // rax
  __int64 v5; // [rsp+20h] [rbp-38h]

  v2 = 4LL * *((unsigned int *)this + 1);
  if ( !is_mul_ok(*((unsigned int *)this + 1), 4uLL) )
  {
    v2 = -1LL;
  }
  v3 = operator new[](v2, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 2) = v3;
  if ( v3 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(6LL, *((unsigned int *)this + 1));
  v5 = *((unsigned int *)this + 1);
  WdLogGlobalForLineNumber = 41;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Out of memory allocating memory for queue, size 0x%I64x",
    v5,
    0LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
