/*
 * XREFs of ?Dismiss@CLauncherPersonalizeUI@@UEAAJXZ @ 0x1804542C0
 * Callers:
 *     ?_OnDismissCommandHandler@CLauncherPersonalizeUI@@AEAAJPEAUIPopupWindow@@@Z @ 0x1804581D0 (-_OnDismissCommandHandler@CLauncherPersonalizeUI@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RemoveButtonListeners@CLauncherPersonalizeUI@@AEAAXXZ @ 0x1804582B0 (-_RemoveButtonListeners@CLauncherPersonalizeUI@@AEAAXXZ.c)
 *     ?_SaveColorsAndMRUList@CLauncherPersonalizeUI@@AEAAXXZ @ 0x1804584A0 (-_SaveColorsAndMRUList@CLauncherPersonalizeUI@@AEAAXXZ.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::Dismiss(HWND *this)
{
  __int64 *v1; // rsi
  DirectUI::Element *v3; // rcx

  v1 = (__int64 *)(this + 18);
  if ( this[18] )
  {
    KillTimer(this[3], 1uLL);
    v3 = (DirectUI::Element *)this[29];
    CLauncherPersonalizeUI::_s_pInstance = 0LL;
    if ( v3 )
      DirectUI::Element::RemoveListener(v3, (struct DirectUI::IElementListener *)(this - 1));
    CLauncherPersonalizeUI::_RemoveButtonListeners((CLauncherPersonalizeUI *)(this - 1));
    CLauncherPersonalizeUI::_SaveColorsAndMRUList((CLauncherPersonalizeUI *)(this - 1));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 168LL))(*v1, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 296LL))(*v1);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v1);
  }
  return 0LL;
}
