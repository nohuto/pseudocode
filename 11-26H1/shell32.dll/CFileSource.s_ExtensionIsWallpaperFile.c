/*
 * XREFs of ?s_ExtensionIsWallpaperFile@CFileSource@@CA_NPEBG@Z
 * Callers:
 *     ?s_IsItemValidWallpaper@CFileSource@@SA_NPEAUIShellItem@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CFileSource::s_ExtensionIsWallpaperFile(LPCWCH lpString1)
{
  bool v1; // bl
  unsigned __int64 i; // rdi

  v1 = 0;
  for ( i = 0LL; i < 0x17; ++i )
  {
    if ( v1 )
    {
      break;
    }
    v1 = CompareStringOrdinal(lpString1, -1, off_1805E9340[i], -1, 1) == 2;
  }
  return v1;
}
