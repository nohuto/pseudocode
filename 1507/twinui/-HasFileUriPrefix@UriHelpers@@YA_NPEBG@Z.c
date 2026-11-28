/*
 * XREFs of ?HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x18052DD98
 * Callers:
 *     ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1800286B0 (-GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z.c)
 *     ?_GetOutOfPackageSmallLogo@@YAJAEBVCPropertyStoreHelper@@PEBGPEAPEAG@Z @ 0x1803241E0 (-_GetOutOfPackageSmallLogo@@YAJAEBVCPropertyStoreHelper@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall UriHelpers::HasFileUriPrefix(LPCWCH lpString2, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(L"file:///", 8, lpString2, 8, 1) == 2;
}
