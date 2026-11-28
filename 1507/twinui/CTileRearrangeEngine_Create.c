/*
 * XREFs of CTileRearrangeEngine_Create @ 0x180135070
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 * Callees:
 *     ??0CTileRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18011D4B8 (--0CTileRearrangeEngine@@QEAA@PEAUIGridRearrangeEngineHost@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine_Create(
        struct IGridRearrangeEngineHost *a1,
        CTileRearrangeEngine **a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  unsigned int v5; // ebx
  CTileRearrangeEngine *v7; // rax
  CTileRearrangeEngine *v8; // rax

  v5 = 0;
  *a2 = 0LL;
  v7 = (CTileRearrangeEngine *)operator new(0x2A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CTileRearrangeEngine::CTileRearrangeEngine(v7, a1, a3)) != 0LL )
    *a2 = v8;
  else
    return (unsigned int)-2147024882;
  return v5;
}
