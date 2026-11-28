/*
 * XREFs of ?Dismiss@CLauncherSettingsUI@@UEAAJXZ @ 0x1804523E0
 * Callers:
 *     ?_OnDismissCommandHandler@CLauncherSettingsUI@@AEAAJPEAUIPopupWindow@@@Z @ 0x180453130 (-_OnDismissCommandHandler@CLauncherSettingsUI@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_OnFlyoutClosing@CLauncherSettingsUI@@AEAAJXZ @ 0x180453140 (-_OnFlyoutClosing@CLauncherSettingsUI@@AEAAJXZ.c)
 */

__int64 __fastcall CLauncherSettingsUI::Dismiss(CLauncherSettingsUI *this)
{
  __int64 *v1; // rsi
  unsigned int v3; // r15d
  __int64 v4; // r14
  DirectUI::Element *v5; // rcx

  v1 = (__int64 *)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
  {
    CLauncherSettingsUI::_OnFlyoutClosing((CLauncherSettingsUI *)((char *)this - 8));
    v3 = *((_DWORD *)this + 27);
    if ( v3 )
    {
      v4 = *((_QWORD *)this + 9);
      if ( v4 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 80LL))(*((_QWORD *)this + 9), v3);
        *((_DWORD *)this + 27) = 0;
      }
    }
    v5 = (DirectUI::Element *)*((_QWORD *)this + 6);
    if ( v5 )
      DirectUI::Element::RemoveListener(v5, (CLauncherSettingsUI *)((char *)this - 8));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v1 + 168LL))(*v1, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 296LL))(*v1);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v1);
  }
  return 0LL;
}
