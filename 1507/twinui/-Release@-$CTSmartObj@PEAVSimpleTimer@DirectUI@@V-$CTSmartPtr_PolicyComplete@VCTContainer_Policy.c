/*
 * XREFs of ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84
 * Callers:
 *     ?_EnsureDataEngineTimer@CSystemTileElement@@AEAAXXZ @ 0x18010DAC0 (-_EnsureDataEngineTimer@CSystemTileElement@@AEAAXXZ.c)
 *     ??_ECSystemTileElement@@UEAAPEAXI@Z @ 0x18010E7A0 (--_ECSystemTileElement@@UEAAPEAXI@Z.c)
 *     ??1CRearrangeBehavior@@UEAA@XZ @ 0x18027E010 (--1CRearrangeBehavior@@UEAA@XZ.c)
 *     ?OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18027E9B0 (-OnAttach@CRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??1CTileRearrangeBehavior@@UEAA@XZ @ 0x180343FC8 (--1CTileRearrangeBehavior@@UEAA@XZ.c)
 *     ?OnAttach@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180344500 (-OnAttach@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18045EF6C (--1SettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@SettingsController@@AEAAJXZ @ 0x180460470 (-_StartTimers@SettingsController@@AEAAJXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180462D40 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x180463EB4 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 *     ??_EProgressTile@@EEAAPEAXI@Z @ 0x18048AA80 (--_EProgressTile@@EEAAPEAXI@Z.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18048B58C (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 *     ??1CSecondaryTilePopup@@UEAA@XZ @ 0x1804E6338 (--1CSecondaryTilePopup@@UEAA@XZ.c)
 *     ?ShowUntilDismissedOrUpdated@CSecondaryTilePopup@@UEAAJH@Z @ 0x1804E7280 (-ShowUntilDismissedOrUpdated@CSecondaryTilePopup@@UEAAJH@Z.c)
 *     ??1DevicesUI@@UEAA@XZ @ 0x1805A1644 (--1DevicesUI@@UEAA@XZ.c)
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1805A4F18 (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011E8A0 (--1SimpleTimer@DirectUI@@QEAA@XZ.c)
 */

void __fastcall CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        void ***a1)
{
  void **v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    DirectUI::SimpleTimer::~SimpleTimer(v1);
    operator delete(v1);
  }
}
