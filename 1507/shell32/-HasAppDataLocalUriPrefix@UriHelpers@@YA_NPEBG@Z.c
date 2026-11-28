/*
 * XREFs of ?HasAppDataLocalUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x180594D0C
 * Callers:
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x1805939E8 (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 *     ?_ResolveImageUri@@YAJPEAUIAppUriResolver@@W4FUIPACFOPTIONS@@PEBG2PEAPEAG@Z @ 0x1805949FC (-_ResolveImageUri@@YAJPEAUIAppUriResolver@@W4FUIPACFOPTIONS@@PEBG2PEAPEAG@Z.c)
 *     ?_ResolveLocalAppDataPath@@YAJPEBG0PEAPEAG@Z @ 0x180594B10 (-_ResolveLocalAppDataPath@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall UriHelpers::HasAppDataLocalUriPrefix(LPCWCH lpString2, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(L"ms-appdata:///local/", 20, lpString2, 20, 1) == 2;
}
