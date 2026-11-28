/*
 * XREFs of ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C79A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C7788 (-RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C7834 (-RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C78EC (-RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1801075FC (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x1801076B4 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x180107718 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPlaybackManager::SubscribeToServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int v4; // ebx

  Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 15, (__int64)a2);
  v4 = CPlaybackManager::RegisterApplicationNotification((CPlaybackManager *)((char *)this - 32), a2);
  if ( v4 < 0
    || (v4 = CPlaybackManager::RegisterAppCrusherNotification((CPlaybackManager *)((char *)this - 32), a2), v4 < 0)
    || (v4 = CPlaybackManager::RegisterSessionIdleNotification((CPlaybackManager *)((char *)this - 32), a2), v4 < 0)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16),
        v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
               a2,
               &IID_IImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               (char *)this + 128),
        v4 < 0) )
  {
    if ( *((_DWORD *)this + 38) )
      CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 32), a2);
    if ( *((_DWORD *)this + 39) )
      CPlaybackManager::UnregisterAppCrusherNotification((CPlaybackManager *)((char *)this - 32), a2);
    if ( *((_DWORD *)this + 40) )
      CPlaybackManager::UnregisterSessionIdleNotification((CPlaybackManager *)((char *)this - 32));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
  }
  return (unsigned int)v4;
}
