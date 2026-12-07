/*
 * XREFs of ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 * Callees:
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 */

__int64 __fastcall AutoPlayTile::_GetIconFromPath(AutoPlayTile *this, char *a2, HBITMAP *a3)
{
  float v3; // xmm1_4
  WCHAR *v4; // rcx
  __int64 v7; // r9
  WCHAR v8; // ax
  WCHAR *v9; // rax
  __int64 result; // rax
  UINT nIconSize; // ebx
  int v12; // eax
  unsigned __int32 v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  void **v16; // r8
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v18; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v20[264]; // [rsp+250h] [rbp+150h] BYREF

  *a3 = 0LL;
  v4 = pszIconFile;
  phiconLarge = 0LL;
  v7 = 260LL;
  do
  {
    if ( v7 == -2147483386 )
    {
      break;
    }
    v8 = *(WCHAR *)((char *)v4 + a2 - (char *)pszIconFile);
    if ( !v8 )
    {
      break;
    }
    *v4++ = v8;
    --v7;
  }
  while ( v7 );
  v9 = v4 - 1;
  if ( v7 )
  {
    v9 = v4;
  }
  *v9 = 0;
  result = v7 == 0 ? 0x8007007A : 0;
  if ( v7 )
  {
    if ( (nIconSize = DirectUI::RelPixToPixel((DirectUI *)0x20, v3),
          v12 = PathParseIconLocationW(pszIconFile),
          !SHDefExtractIconW(pszIconFile, v12, 0x28u, &phiconLarge, 0LL, nIconSize))
      && phiconLarge
      || (result = StringCchCopyW((char *)pszIconFile, 260LL, a2), (int)result >= 0)
      && (result = SHExpandEnvironmentStringsW((__int64)pszIconFile, (__int64)v20, 260LL), (int)result >= 0)
      && (v13 = DirectUI::RelPixToPixel((DirectUI *)0x20, v3),
          result = CreateIconFromImagePathWithWIC(0LL, v20, v13, v14, &phiconLarge),
          (int)result >= 0)
      && phiconLarge )
    {
      v18.cx = DirectUI::RelPixToPixel((DirectUI *)0x20, v3);
      v18.cy = DirectUI::RelPixToPixel((DirectUI *)0x20, v3);
      return CreateBitmapFromIcon(phiconLarge, v15, v16, &v18, a3);
    }
  }
  return result;
}
