/*
 * XREFs of SHCopyUserTile @ 0x1804E39A8
 * Callers:
 *     ?NetGetUserPicture@@YAJPEBG0PEAGK1K@Z @ 0x180292EFC (-NetGetUserPicture@@YAJPEBG0PEAGK1K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHGetUserPictureBytes @ 0x1804E421C (SHGetUserPictureBytes.c)
 */

__int64 __fastcall SHCopyUserTile(
        PCNZWCH lpString2,
        PCNZWCH lpString1,
        LPCWSTR lpFileName,
        unsigned __int16 *a4,
        DWORD nNumberOfBytesToWrite)
{
  if ( a4 )
    *a4 = 0;
  if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, L"bmp", -1) == 2 )
  {
    nNumberOfBytesToWrite = 0;
    SHGetUserPictureBytes(lpString2, &nNumberOfBytesToWrite, a4, 0x104u);
    LocalFree(0LL);
  }
  return 2147943406LL;
}
