/*
 * XREFs of ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18003F390
 * Callers:
 *     IsNonGroupableLibrary @ 0x18003F2B8 (IsNonGroupableLibrary.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180042310 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180043E38 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsItemTopViewAware@@YAHPEAUIShellItem@@@Z @ 0x18003F408 (-IsItemTopViewAware@@YAHPEAUIShellItem@@@Z.c)
 *     GetRootLibraryFromItemOrSearch @ 0x18015BA68 (GetRootLibraryFromItemOrSearch.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IsInLibrary(struct IShellItem *a1)
{
  return (unsigned int)IsItemTopViewAware(a1) && (int)GetRootLibraryFromItemOrSearch(a1) >= 0;
}
