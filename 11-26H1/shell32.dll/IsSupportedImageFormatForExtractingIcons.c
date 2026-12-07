/*
 * XREFs of ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z
 * Callers:
 *     ?IconIndex@CAppInfo@@QEAAHXZ
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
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
      {
        return 1;
      }
    }
  }
  return 0;
}
