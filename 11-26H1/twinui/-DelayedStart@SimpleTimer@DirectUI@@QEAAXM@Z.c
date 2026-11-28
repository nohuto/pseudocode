/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011D9A0
 * Callers:
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x1802E70FC (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1802EAE4C (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1803067D0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18030B7A8 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x180311700 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011EC20 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v4; // xmm1_4
  int v5; // [rsp+20h] [rbp-40h] BYREF
  __int128 v6; // [rsp+24h] [rbp-3Ch]
  _DWORD v7[7]; // [rsp+34h] [rbp-2Ch]

  DirectUI::SimpleTimer::Stop(this);
  v4 = *((_DWORD *)this + 4);
  v5 = 40;
  v6 = 0LL;
  HIDWORD(v6) = *((_DWORD *)this + 5);
  *(_QWORD *)&v7[1] = DirectUI::SimpleTimer::s_ActionCallback;
  *(_QWORD *)&v6 = LODWORD(a2);
  DWORD2(v6) = v4;
  v7[0] = -1;
  *(_QWORD *)&v7[3] = this;
  *(_QWORD *)this = CreateAction(&v5);
}
