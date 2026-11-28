/*
 * XREFs of ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x18046225C
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18045D540 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18045FD00 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180463350 (-OnListenedEvent@AccountsSettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall AccountsSettingsUI::Destroy(AccountsSettingsUI *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 296LL))(*((_QWORD *)this + 27));
}
