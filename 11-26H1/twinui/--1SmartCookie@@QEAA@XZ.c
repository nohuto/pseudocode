/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x180032620
 * Callers:
 *     ??1QuietHoursService@@UEAA@XZ @ 0x1800325A0 (--1QuietHoursService@@UEAA@XZ.c)
 *     ??1?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ @ 0x18010369C (--1-$unique_ptr@VSmartCookie@@U-$default_delete@VSmartCookie@@@std@@@std@@QEAA@XZ.c)
 *     ??1CompactOverlayManager@@UEAA@XZ @ 0x18016FDD8 (--1CompactOverlayManager@@UEAA@XZ.c)
 *     ??1FullscreenEventListener@@UEAA@XZ @ 0x18016FE68 (--1FullscreenEventListener@@UEAA@XZ.c)
 *     ??1CEdgeInvoker@@UEAA@XZ @ 0x1801D261C (--1CEdgeInvoker@@UEAA@XZ.c)
 *     ??1EnterpriseChromeManager@@UEAA@XZ @ 0x1801D5710 (--1EnterpriseChromeManager@@UEAA@XZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1801F3240 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18022B398 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1803BFDE8 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1803BFE01 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1803BFE1A (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1803BFE33 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1803C3D5C (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$2 @ 0x1803C6BA7 (_QuietHoursService--QuietHoursService_--_1_--dtor$2.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$3 @ 0x1803C6BC0 (_QuietHoursService--QuietHoursService_--_1_--dtor$3.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180031A84 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  SmartCookie::Unregister(this);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)this);
}
