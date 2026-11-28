/*
 * XREFs of LocalAlloc_0 @ 0x18000DA74
 * Callers:
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x1801EF0EC (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalAlloc_0(UINT uFlags, SIZE_T uBytes)
{
  return LocalAlloc(uFlags, uBytes);
}
