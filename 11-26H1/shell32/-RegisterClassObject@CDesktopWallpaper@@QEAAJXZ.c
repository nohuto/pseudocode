/*
 * XREFs of ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x180508200
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F992C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDesktopWallpaper::RegisterClassObject(DWORD *this)
{
  return CoRegisterClassObject(
           &CLSID_DesktopWallpaper,
           (LPUNKNOWN)((unsigned __int64)(this + 4) & -(__int64)(this != 0LL)),
           4u,
           1u,
           this + 179);
}
