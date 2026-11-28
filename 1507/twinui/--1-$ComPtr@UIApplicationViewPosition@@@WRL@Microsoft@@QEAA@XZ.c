/*
 * XREFs of ??1?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCDB4
 * Callers:
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800327E0 (-_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUVie.c)
 *     _CDesktopPositioner::_OnSizeConstraintsChanged_::_1_::dtor$1 @ 0x180162A02 (_CDesktopPositioner--_OnSizeConstraintsChanged_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$2 @ 0x180162A56 (_CDesktopPositioner--_GetRestorePosition_--_1_--dtor$2.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$0 @ 0x180162A7A (_CDesktopPositioner--_FixPosition_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_FixPosition_::_1_::dtor$1 @ 0x180162A86 (_CDesktopPositioner--_FixPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$0 @ 0x180162AC2 (_CDesktopPositioner--_RestorePosition_--_1_--dtor$0.c)
 *     _FullScreenPositioner::DisplaySettingsChange_::_1_::dtor$1 @ 0x1801634A9 (_FullScreenPositioner--DisplaySettingsChange_--_1_--dtor$1.c)
 *     _FullScreenPositioner::ControlGainedHelper_::_1_::dtor$1 @ 0x180165543 (_FullScreenPositioner--ControlGainedHelper_--_1_--dtor$1.c)
 *     _WindowSizeConverter::EnsurePosition_::_1_::dtor$0 @ 0x180166200 (_WindowSizeConverter--EnsurePosition_--_1_--dtor$0.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$1 @ 0x180266EAC (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$1.c)
 *     _FullScreenPositioner::GetPosition_::_1_::dtor$0 @ 0x180267073 (_FullScreenPositioner--GetPosition_--_1_--dtor$0.c)
 *     __lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_::operator()_::_1_::dtor$0 @ 0x1804948A9 (__lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_--operator()_--_1_--dtor$0.c)
 *     __lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_::operator()_::_1_::dtor$1 @ 0x1804948B5 (__lambda_3b88f3ef570ed2cdab76ecd4dea0e27f_--operator()_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_FixPositionForLayout_::_1_::dtor$0 @ 0x180495269 (_CDesktopPositioner--_FixPositionForLayout_--_1_--dtor$0.c)
 *     _CDesktopPositioner::_GetLaunchPosition_::_1_::dtor$1 @ 0x180495B07 (_CDesktopPositioner--_GetLaunchPosition_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_GetPreferredPosition_::_1_::dtor$1 @ 0x180495D21 (_CDesktopPositioner--_GetPreferredPosition_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationViewPosition>::~ComPtr<IApplicationViewPosition>(
        CCommonApplicationViewPosition **a1)
{
  return Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease(a1);
}
