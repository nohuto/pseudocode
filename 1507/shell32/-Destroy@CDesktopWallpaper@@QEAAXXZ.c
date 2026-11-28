/*
 * XREFs of ?Destroy@CDesktopWallpaper@@QEAAXXZ @ 0x180151720
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1801513C0 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDesktopWallpaper::Destroy(CDesktopWallpaper *this)
{
  __int64 v1; // rsi

  v1 = *((_QWORD *)this + 5);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 5));
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)this + 5);
  }
  DestroyWindow(*((HWND *)this + 1));
}
