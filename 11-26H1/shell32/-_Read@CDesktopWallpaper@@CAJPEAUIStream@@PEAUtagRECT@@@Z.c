/*
 * XREFs of ?_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z @ 0x180509DB4
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x180509EB8 (-_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 *     ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18050A1A8 (-_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall CDesktopWallpaper::_Read(struct IStream *a1, struct tagRECT *a2)
{
  HRESULT result; // eax
  __int64 i; // rdx
  _WORD pv[4]; // [rsp+20h] [rbp-18h] BYREF

  result = IStream_Read(a1, pv, 8u);
  if ( result >= 0 )
  {
    for ( i = 0LL; i != 4; ++i )
      *(&a2->left + i) = (__int16)pv[i];
  }
  return result;
}
