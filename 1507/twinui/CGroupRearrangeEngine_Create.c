/*
 * XREFs of CGroupRearrangeEngine_Create @ 0x18011F9F4
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 * Callees:
 *     ??0CGroupRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@@Z @ 0x18011FEC0 (--0CGroupRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CGroupRearrangeEngine_Create(struct IGridRearrangeEngineHost *a1, CGroupRearrangeEngine **a2)
{
  unsigned int v4; // ebx
  CGroupRearrangeEngine *v5; // rax
  CGroupRearrangeEngine *v6; // rax

  v4 = 0;
  *a2 = 0LL;
  v5 = (CGroupRearrangeEngine *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CGroupRearrangeEngine::CGroupRearrangeEngine(v5, a1)) != 0LL )
    *a2 = v6;
  else
    return (unsigned int)-2147024882;
  return v4;
}
