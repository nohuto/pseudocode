/*
 * XREFs of GetOemBitmapInfoForCurrentThread
 * Callers:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     BitBltSysBmp
 *     MNDrawArrow
 *     NtUserBitBltSysBmp
 *     NtUserGetOemBitmapSize
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxMNCompute
 *     xxxRealDrawMenuItem
 * Callees:
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 */

__int64 __fastcall GetOemBitmapInfoForCurrentThread(int a1)
{
  unsigned __int16 DpiForSystem; // ax

  DpiForSystem = GetDpiForSystem();
  return GetOemBitmapInfoForDpi(a1, DpiForSystem);
}
