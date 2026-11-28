/*
 * XREFs of ??1?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1800F54F4
 * Callers:
 *     ??1CAutoPlayHandlerChooser@@UEAA@XZ @ 0x1800F53F4 (--1CAutoPlayHandlerChooser@@UEAA@XZ.c)
 *     ??1CLockScreenApplicationFlyout@@AEAA@XZ @ 0x180251A3C (--1CLockScreenApplicationFlyout@@AEAA@XZ.c)
 *     ??1CSharableItemSelectorFlyout@@MEAA@XZ @ 0x180312DB8 (--1CSharableItemSelectorFlyout@@MEAA@XZ.c)
 * Callees:
 *     ?ReleaseListener@?$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ @ 0x1800F5514 (-ReleaseListener@-$CSafeElementListenerPtr@VTouchSlider@DirectUI@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSafeElementListenerPtr<DirectUI::Element>::~CSafeElementListenerPtr<DirectUI::Element>(_QWORD *a1)
{
  *a1 = &CSafeElementListenerPtr<DirectUI::TouchSlider>::`vftable';
  return CSafeElementListenerPtr<DirectUI::TouchSlider>::ReleaseListener();
}
