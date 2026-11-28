/*
 * XREFs of ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z @ 0x18011E8F4
 * Callers:
 *     ?_EnsureDataEngineTimer@CSystemTileElement@@AEAAXXZ @ 0x18010DAC0 (-_EnsureDataEngineTimer@CSystemTileElement@@AEAAXXZ.c)
 *     ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70 (-_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ.c)
 *     ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0 (-StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV-$CSimpleHash.c)
 *     ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94 (-_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z.c)
 *     ?_AutoZoomTimerCallback@CTileRearrangeBehavior@@AEAAXXZ @ 0x180344878 (-_AutoZoomTimerCallback@CTileRearrangeBehavior@@AEAAXXZ.c)
 *     ?_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z @ 0x1803449C4 (-_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x180460470 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180463EB4 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804873D0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18048B58C (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804908B0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?ShowUntilDismissedOrUpdated@CSecondaryTilePopup@@UEAAJH@Z @ 0x1804E7280 (-ShowUntilDismissedOrUpdated@CSecondaryTilePopup@@UEAAJH@Z.c)
 *     ?_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18057D7D0 (-_OnEvent@CPressAndHoldGestureProvider@@MEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1805A4F18 (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::DelayedStart(DirectUI::SimpleTimer *this, float a2)
{
  int v4; // eax
  int v5; // xmm1_4
  _DWORD v6[6]; // [rsp+20h] [rbp-48h] BYREF
  void (__fastcall *v7)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-30h]
  DirectUI::SimpleTimer *v8; // [rsp+40h] [rbp-28h]

  DirectUI::SimpleTimer::Stop(this);
  v4 = *((_DWORD *)this + 5);
  v5 = *((_DWORD *)this + 4);
  v6[5] = -1;
  v6[4] = v4;
  v7 = DirectUI::SimpleTimer::s_ActionCallback;
  *(float *)&v6[1] = a2;
  v6[2] = 0;
  v6[3] = v5;
  v6[0] = 40;
  v8 = this;
  *(_QWORD *)this = CreateAction(v6);
}
