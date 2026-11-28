/*
 * XREFs of ?_GetStaticTile@UserTile@@AEAAJI_NPEAPEAVElement@DirectUI@@@Z @ 0x18010A484
 * Callers:
 *     ?_UpdateTile@UserTile@@AEAAJ_N0@Z @ 0x18010A838 (-_UpdateTile@UserTile@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?_EnsureUserTileStore@UserTile@@AEAAJXZ @ 0x18010A7F0 (-_EnsureUserTileStore@UserTile@@AEAAJXZ.c)
 *     ?CreateWicImageTile@@YAJPEBGIPEAPEAVElement@DirectUI@@@Z @ 0x18010AB78 (-CreateWicImageTile@@YAJPEBGIPEAPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetDefaultUserPicturePathBySize@@YAJ_NIPEAGK@Z @ 0x1805A99B4 (-_GetDefaultUserPicturePathBySize@@YAJ_NIPEAGK@Z.c)
 */

__int64 __fastcall UserTile::_GetStaticTile(UserTile *this, unsigned int a2, __int64 a3, struct DirectUI::Element **a4)
{
  bool v7; // cl
  unsigned int v8; // r9d
  HRESULT WicImageTile; // ebx
  void *v10; // rcx
  LPVOID pv[2]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR psz[264]; // [rsp+30h] [rbp-248h] BYREF

  *a4 = 0LL;
  pv[0] = 0LL;
  if ( (int)UserTile::_EnsureUserTileStore(this) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 33) + 88LL))(
         *((_QWORD *)this + 33),
         *((_QWORD *)this + 29),
         a2,
         pv) >= 0
    || (WicImageTile = _GetDefaultUserPicturePathBySize(v7, a2, (unsigned __int16 *)psz, v8), WicImageTile >= 0)
    && (WicImageTile = SHStrDupW(psz, (LPWSTR *)pv), WicImageTile >= 0) )
  {
    WicImageTile = CreateWicImageTile((const unsigned __int16 *)pv[0], a2, a4);
  }
  v10 = pv[0];
  pv[0] = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)WicImageTile;
}
