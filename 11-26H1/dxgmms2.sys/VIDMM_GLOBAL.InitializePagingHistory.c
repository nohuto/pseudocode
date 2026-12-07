/*
 * XREFs of ?InitializePagingHistory@VIDMM_GLOBAL@@QEAAXK@Z
 * Callers:
 *     ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 */

void __fastcall VIDMM_GLOBAL::InitializePagingHistory(VIDMM_GLOBAL *this, unsigned int a2)
{
  SIZE_T v4; // rax
  PVOID v5; // rax

  if ( a2 )
  {
    v4 = 360LL * a2;
    if ( !is_mul_ok(a2, 0x168uLL) )
    {
      v4 = -1LL;
    }
    v5 = operator new[](v4, 0x6D4D6956u, POOL_FLAG_NON_PAGED);
    *((_QWORD *)this + 979) = v5;
    if ( v5 )
    {
      *((_DWORD *)this + 1956) = a2;
      *((_QWORD *)this + 980) = 0LL;
    }
  }
}
