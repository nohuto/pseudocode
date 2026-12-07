/*
 * XREFs of ?_Read@CDesktopWallpaper@@CAJPEAUIStream@@PEAUtagRECT@@@Z
 * Callers:
 *     ?_ReadImages@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 *     ?_ReadMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callees:
 *     __security_check_cookie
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
    {
      *(&a2->left + i) = (__int16)pv[i];
    }
  }
  return result;
}
