/*
 * XREFs of ?UnsubscribeFromServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180106280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CLayoutManager::UnsubscribeFromServices(
        CImmersiveLauncherWrapper **this,
        struct IServiceProvider *a2)
{
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(this + 9);
  *((_DWORD *)this + 17) = 0;
  return 0LL;
}
