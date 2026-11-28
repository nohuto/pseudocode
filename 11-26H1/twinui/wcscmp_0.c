/*
 * XREFs of wcscmp_0 @ 0x1803BD450
 * Callers:
 *     ?IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z @ 0x180201C8C (-IsTaskbarWindow@CSoftLandingExperienceManager@@CA_NPEAUHWND__@@@Z.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803623A0 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x1803A0FBC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x1803A2DE0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x1803A781C (-IsRunning@Accommodation@@QEAAHXZ.c)
 *     ?IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z @ 0x1803A9614 (-IsColorFiltering@StartList@@AEAA_NPEAVAccommodation@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1803AA3C8 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x1803AA7B4 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1803AE124 (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
