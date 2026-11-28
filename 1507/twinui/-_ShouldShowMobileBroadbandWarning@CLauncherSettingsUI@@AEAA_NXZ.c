/*
 * XREFs of ?_ShouldShowMobileBroadbandWarning@CLauncherSettingsUI@@AEAA_NXZ @ 0x18045352C
 * Callers:
 *     ?OnListenedEvent@CLauncherSettingsUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1804524D0 (-OnListenedEvent@CLauncherSettingsUI@@EEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?OnSettingChange@CLauncherSettingsUI@@UEAAJHW4WPN_SETTING_POLICY@@@Z @ 0x180452760 (-OnSettingChange@CLauncherSettingsUI@@UEAAJHW4WPN_SETTING_POLICY@@@Z.c)
 *     ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4 (-_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CLauncherSettingsUI::_ShouldShowMobileBroadbandWarning(CLauncherSettingsUI *this)
{
  char v1; // si
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 28)
    && (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 10) + 112LL))(
         *((_QWORD *)this + 10),
         &v4) >= 0 )
  {
    return *((unsigned int *)this + 28) <= v4;
  }
  return v1;
}
