/*
 * XREFs of ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z
 * Callers:
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z
 * Callees:
 *     __security_check_cookie
 */

char __fastcall ImageFilepathIsDefaultSystemImage(LPCWCH lpString1)
{
  char v2; // bl
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", Dst, 0x104u) )
  {
    return 0;
  }
  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, Dst, -1, 1) != 2 )
  {
    return 0;
  }
  return v2;
}
