/*
 * XREFs of ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x1801CA4F0
 * Callers:
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803EED80 (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1803EFD3C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall IsSupportedImageFormatForExtractingIcons(const unsigned __int16 *a1)
{
  const WCHAR *ExtensionW; // rdi
  unsigned int i; // ebx

  ExtensionW = PathFindExtensionW(a1);
  if ( ExtensionW )
  {
    for ( i = 0; i < 4; ++i )
    {
      if ( CompareStringOrdinal(
             ExtensionW,
             -1,
             `IsSupportedImageFormatForExtractingIcons'::`2'::c_allowedImageTypes[i],
             -1,
             1) == 2 )
        return 1;
    }
  }
  return 0;
}
