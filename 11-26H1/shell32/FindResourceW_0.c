/*
 * XREFs of FindResourceW_0 @ 0x1802AC7BB
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805865B4 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRSRC __stdcall FindResourceW_0(HMODULE hModule, LPCWSTR lpName, LPCWSTR lpType)
{
  return FindResourceW(hModule, lpName, lpType);
}
