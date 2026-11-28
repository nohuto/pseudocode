/*
 * XREFs of ??1SimpleTimer@DirectUI@@QEAA@XZ @ 0x18011E8A0
 * Callers:
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ??_ECHostedFlow@@UEAAPEAXI@Z @ 0x1801C47E0 (--_ECHostedFlow@@UEAAPEAXI@Z.c)
 *     ??1CTickle@@QEAA@XZ @ 0x1802CC9B0 (--1CTickle@@QEAA@XZ.c)
 *     ??1CTileView@@MEAA@XZ @ 0x1802CCA54 (--1CTileView@@MEAA@XZ.c)
 *     ??1CViewSwitchButtonManager@@UEAA@XZ @ 0x1802F1DF8 (--1CViewSwitchButtonManager@@UEAA@XZ.c)
 *     ??1FlowUIBase@@UEAA@XZ @ 0x18048E038 (--1FlowUIBase@@UEAA@XZ.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x18048E0C4 (--1SharingUI@@EEAA@XZ.c)
 *     ??1CPressAndHoldGestureProvider@@UEAA@XZ @ 0x18057CF8C (--1CPressAndHoldGestureProvider@@UEAA@XZ.c)
 *     ??_ECTapAndDwellGestureProvider@@UEAAPEAXI@Z @ 0x18057EED4 (--_ECTapAndDwellGestureProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall DirectUI::SimpleTimer::~SimpleTimer(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1]);
}
