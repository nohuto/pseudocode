/*
 * XREFs of ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1801F0780
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1801EE2EC (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CreateBitmapFromIcon @ 0x18012CA14 (CreateBitmapFromIcon.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1801EEC64 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180518A90 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall AutoPlayTile::_GetIconFromPath(AutoPlayTile *this, char *a2, HBITMAP *a3)
{
  __int64 result; // rax
  UINT nIconSize; // ebx
  int v7; // eax
  unsigned int v8; // eax
  bool v9; // r9
  __int64 v10; // r8
  HICON phiconLarge; // [rsp+38h] [rbp-D0h] BYREF
  int v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v14[264]; // [rsp+258h] [rbp+150h] BYREF

  *a3 = 0LL;
  phiconLarge = 0LL;
  result = StringCchCopyW((char *)pszIconFile, 260LL, a2);
  if ( (int)result >= 0 )
  {
    if ( (nIconSize = DirectUI::RelPixToPixel((DirectUI *)0x20),
          v7 = PathParseIconLocationW(pszIconFile),
          !SHDefExtractIconW(pszIconFile, v7, 0x28u, &phiconLarge, 0LL, nIconSize))
      && phiconLarge
      || (result = StringCchCopyW((char *)pszIconFile, 260LL, a2), (int)result >= 0)
      && (result = SHExpandEnvironmentStringsW(pszIconFile, v14, 260LL), (int)result >= 0)
      && (v8 = DirectUI::RelPixToPixel((DirectUI *)0x20),
          result = CreateIconFromImagePathWithWIC(0LL, v14, v8, v9, &phiconLarge),
          (int)result >= 0)
      && phiconLarge )
    {
      v12[0] = DirectUI::RelPixToPixel((DirectUI *)0x20);
      v12[1] = DirectUI::RelPixToPixel((DirectUI *)0x20);
      return CreateBitmapFromIcon(phiconLarge, 0, v10, v12, a3);
    }
  }
  return result;
}
