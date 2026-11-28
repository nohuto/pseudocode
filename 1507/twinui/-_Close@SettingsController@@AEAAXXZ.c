/*
 * XREFs of ?_Close@SettingsController@@AEAAXXZ @ 0x18045FBC8
 * Callers:
 *     ?OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z @ 0x18045F7D0 (-OnDismissCommand@SettingsController@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x18045FEC4 (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x18045FF7C (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18045FB8C (-_CleanUp@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_Close(SettingsController *this)
{
  __int64 v2; // rdi

  *((_BYTE *)this + 234) = 1;
  SettingsController::_CleanUp((DirectUI::Element **)this);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 168LL))(*((_QWORD *)this + 7), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 296LL))(*((_QWORD *)this + 7));
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 7);
  }
}
