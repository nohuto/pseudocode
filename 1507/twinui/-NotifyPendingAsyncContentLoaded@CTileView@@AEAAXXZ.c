/*
 * XREFs of ?NotifyPendingAsyncContentLoaded@CTileView@@AEAAXXZ @ 0x1802CF7AC
 * Callers:
 *     ?ScheduleUiaAsyncContentLoadedEvent@CTileView@@UEAAXXZ @ 0x1802D1AF0 (-ScheduleUiaAsyncContentLoadedEvent@CTileView@@UEAAXXZ.c)
 *     ?_OnAnimationComplete@CTileView@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802D6704 (-_OnAnimationComplete@CTileView@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?s_PendingAsyncContentLoadedCallback@CTileView@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x1802DBF60 (-s_PendingAsyncContentLoadedCallback@CTileView@@CAXPEAUGMA_ACTIONINFO@@@Z.c)
 * Callees:
 *     ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x1805479D4 (-DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z.c)
 */

void __fastcall CTileView::NotifyPendingAsyncContentLoaded(CTileView *this)
{
  if ( *((_BYTE *)this + 1358) )
  {
    *((_BYTE *)this + 1358) = 0;
    DUI_UiaRaiseAutomationEvent(*((struct DirectUI::Element **)this + 2 * *((int *)this + 254) + 40), 20006);
  }
}
