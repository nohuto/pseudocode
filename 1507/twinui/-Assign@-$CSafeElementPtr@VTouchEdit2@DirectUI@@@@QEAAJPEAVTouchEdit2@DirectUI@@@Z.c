/*
 * XREFs of ?Assign@?$CSafeElementPtr@VTouchEdit2@DirectUI@@@@QEAAJPEAVTouchEdit2@DirectUI@@@Z @ 0x180438E6C
 * Callers:
 *     ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C (-_CreateDuiTree@CQuickAccess@@AEAAJXZ.c)
 *     ?OnHosted@UIUNCBar@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18043D300 (-OnHosted@UIUNCBar@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180441EB0 (-_CreateAndInitializeCommandBar@CNavigationBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4 (-_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_SetUpAndInitializeEditBox@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E8640 (-_SetUpAndInitializeEditBox@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ?Unassign@?$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ @ 0x180347DA4 (-Unassign@-$CSafeElementPtr@VModernProgressRing@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSafeElementPtr<DirectUI::TouchEdit2>::Assign(__int64 a1, __int64 a2)
{
  CSafeElementPtr<DirectUI::ModernProgressRing>::Unassign(a1);
  return CSafeElementPtrBase<DirectUI::TouchEdit2>::_Assign(a1, a2);
}
