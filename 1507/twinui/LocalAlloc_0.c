/*
 * XREFs of LocalAlloc_0 @ 0x18013BF6A
 * Callers:
 *     ResourceCStrToStrW @ 0x18000FC40 (ResourceCStrToStrW.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x1800E61AC (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalAlloc_0(UINT uFlags, SIZE_T uBytes)
{
  return LocalAlloc(uFlags, uBytes);
}
