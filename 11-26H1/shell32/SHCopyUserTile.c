/*
 * XREFs of SHCopyUserTile @ 0x180535804
 * Callers:
 *     SHGetUserPicturePathEx @ 0x18035D950 (SHGetUserPicturePathEx.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     SHGetUserPictureBytes @ 0x180535EE8 (SHGetUserPictureBytes.c)
 */

__int64 __fastcall SHCopyUserTile(
        PCNZWCH lpString2,
        PCNZWCH lpString1,
        LPCWSTR lpFileName,
        unsigned __int16 *a4,
        DWORD nNumberOfBytesToWrite)
{
  HANDLE hTemplateFile; // [rsp+30h] [rbp-28h]

  if ( a4 )
    *a4 = 0;
  if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, L"bmp", -1) == 2 )
  {
    nNumberOfBytesToWrite = 0;
    SHGetUserPictureBytes(lpString2, &nNumberOfBytesToWrite, a4, (size_t)hTemplateFile);
    LocalFree(0LL);
  }
  return 2147943406LL;
}
