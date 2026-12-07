/*
 * XREFs of ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z
 *     __security_check_cookie
 */

int __fastcall CDesktopWallpaper::_WriteMonitors(CDesktopWallpaper *this, struct IStream *a2)
{
  CWallpaperRenderer *v2; // rsi
  unsigned int v4; // edi
  int result; // eax
  unsigned int v6; // ebx
  unsigned int i; // ebx
  struct tagRECT v8; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-D0h] BYREF
  __int16 right; // [rsp+34h] [rbp-CCh]
  __int16 bottom; // [rsp+36h] [rbp-CAh]
  unsigned __int16 v12[128]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 88);
  pv = (unsigned int)CWallpaperRenderer::GetMonitorDevicePathCount((CDesktopWallpaper *)((char *)this + 88));
  v4 = pv;
  result = IStream_Write(a2, &pv, 4u);
  v6 = 0;
  v8 = 0LL;
  while ( result >= 0 && v6 < v4 )
  {
    if ( (int)CWallpaperRenderer::GetMonitorRECT(v2, v6, &v8) < 0 )
    {
      v8 = 0LL;
    }
    LOWORD(pv) = v8.left;
    HIWORD(pv) = v8.top;
    right = v8.right;
    bottom = v8.bottom;
    result = IStream_Write(a2, &pv, 8u);
    ++v6;
  }
  for ( i = 0; result >= 0 && i < v4; ++i )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt(v2, i, v12);
    if ( result >= 0 )
    {
      result = IStream_Write(a2, v12, 0x100u);
    }
  }
  return result;
}
