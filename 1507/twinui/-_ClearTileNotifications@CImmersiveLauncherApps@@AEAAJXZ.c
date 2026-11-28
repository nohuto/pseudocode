/*
 * XREFs of ?_ClearTileNotifications@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802923A0
 * Callers:
 *     ?ClearTilesNotifications@CImmersiveLauncherApps@@UEAAJXZ @ 0x18028DB40 (-ClearTilesNotifications@CImmersiveLauncherApps@@UEAAJXZ.c)
 *     ?Reset@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291020 (-Reset@CImmersiveLauncherApps@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_ClearTileNotifications(CImmersiveLauncherApps *this)
{
  int v2; // ebx
  LPVOID v3; // rdi
  __int64 v5; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &CLSID_CWindowsPushNotificationPlatform,
         0LL,
         0x15u,
         &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
         &ppv);
  if ( v2 >= 0 )
  {
    v5 = 0LL;
    v3 = ppv;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, &v5);
    if ( v2 >= 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_ClearTiles_ClearNotificationCache);
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 88LL))(v5);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
    if ( v2 >= 0 )
    {
      if ( *((_QWORD *)this + 71) )
      {
        v5 = 0LL;
        v2 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>((_QWORD *)this + 71, &v5);
        if ( v2 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_ClearTiles_ClearTilesCache);
          v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 88LL))(v5);
        }
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v5);
      }
      else
      {
        v2 = -2147467259;
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
