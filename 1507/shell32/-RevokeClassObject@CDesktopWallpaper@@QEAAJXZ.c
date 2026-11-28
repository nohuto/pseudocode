/*
 * XREFs of ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x180151788
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1801513C0 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1801517BC (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RevokeClassObject(CDesktopWallpaper *this)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *((_DWORD *)this + 208);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *((_DWORD *)this + 208) = 0;
  }
  return result;
}
