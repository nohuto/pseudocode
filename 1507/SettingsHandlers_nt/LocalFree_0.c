/*
 * XREFs of LocalFree_0 @ 0x18000D9A4
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1801ED420 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x1801ED58C (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 *     ?AllocAndCopySid@@YAJPEAXPEAPEAX@Z @ 0x1801EF0EC (-AllocAndCopySid@@YAJPEAXPEAPEAX@Z.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x1801EF28C (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
