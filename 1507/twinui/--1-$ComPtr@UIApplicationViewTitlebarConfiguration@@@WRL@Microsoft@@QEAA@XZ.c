/*
 * XREFs of ??1?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCE14
 * Callers:
 *     _CDesktopPositioner::_RestorePosition_::_1_::dtor$2 @ 0x180162ADA (_CDesktopPositioner--_RestorePosition_--_1_--dtor$2.c)
 *     _FullScreenPositioner::ControlGainedHelper_::_1_::dtor$2 @ 0x18016554F (_FullScreenPositioner--ControlGainedHelper_--_1_--dtor$2.c)
 *     _WindowSizeConverter::ConvertWithViewInfo_::_1_::dtor$2 @ 0x1801661E2 (_WindowSizeConverter--ConvertWithViewInfo_--_1_--dtor$2.c)
 *     _FullScreenPositioner::FullScreenViewGetsFocus_::_1_::dtor$2 @ 0x180266EB8 (_FullScreenPositioner--FullScreenViewGetsFocus_--_1_--dtor$2.c)
 *     _FullScreenPositioner::TabletModeChanged_::_1_::dtor$1 @ 0x1802672BD (_FullScreenPositioner--TabletModeChanged_--_1_--dtor$1.c)
 *     _CDesktopPositioner::ControlGained_::_1_::dtor$7 @ 0x180494CA8 (_CDesktopPositioner--ControlGained_--_1_--dtor$7.c)
 *     _CDesktopPositioner::_FixRectForWorkArea_::_1_::dtor$1 @ 0x1804955A0 (_CDesktopPositioner--_FixRectForWorkArea_--_1_--dtor$1.c)
 *     _CDesktopPositioner::_GetDefaultSizeForRect_::_1_::dtor$0 @ 0x180495811 (_CDesktopPositioner--_GetDefaultSizeForRect_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::~ComPtr<IApplicationViewTitlebarConfiguration>(
        ApplicationViewTitlebarConfiguration **a1)
{
  return Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(a1);
}
