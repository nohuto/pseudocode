/*
 * XREFs of ??$As@UITileHostPriv@@@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileHostPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040EE94
 * Callers:
 *     ?_HandleForwardedContextMenuKey@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292E40 (-_HandleForwardedContextMenuKey@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_HandleForwardedKeyNavigation@CImmersiveLauncherApps@@AEAAJH@Z @ 0x180292ED4 (-_HandleForwardedKeyNavigation@CImmersiveLauncherApps@@AEAAJH@Z.c)
 *     ?SetControl@CPickerController@@UEAAJPEAUIUnknown@@H@Z @ 0x1804186F0 (-SetControl@CPickerController@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?SetControl@CBasketActionBar@@UEAAJPEAUIUnknown@@H@Z @ 0x180433370 (-SetControl@CBasketActionBar@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?SetSuspendTileHostUpdates@CBasketActionBar@@UEAAJ_N@Z @ 0x180433B30 (-SetSuspendTileHostUpdates@CBasketActionBar@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDuiElementProvider>::As<ITileHostPriv>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_236708b4_daae_4ee8_aca2_d3e00827e089,
           a2);
}
