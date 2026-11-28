/*
 * XREFs of SizeofResource_0 @ 0x1802AC7C7
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805865B4 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SizeofResource_0(HMODULE hModule, HRSRC hResInfo)
{
  return SizeofResource(hModule, hResInfo);
}
