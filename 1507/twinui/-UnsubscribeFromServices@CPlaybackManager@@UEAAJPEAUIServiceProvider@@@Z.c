/*
 * XREFs of ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801077C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1801075FC (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x1801076B4 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180107718 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall CPlaybackManager::UnsubscribeFromServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  CPlaybackManager *v2; // rdi

  v2 = (CPlaybackManager *)((char *)this - 32);
  CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 32), a2);
  CPlaybackManager::UnregisterAppCrusherNotification(v2, a2);
  CPlaybackManager::UnregisterSessionIdleNotification(v2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
  return 0LL;
}
