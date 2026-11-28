/*
 * XREFs of ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1800C8430
 * Callers:
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C1220 (-SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800CAA00 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 *     ?SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800CB070 (-SubscribeToServices@TabletModePositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?SubscribeToServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800EBE50 (-SubscribeToServices@CPerMonitorDesktopVisibilityService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBandWorkArea::AddClient(CBandWorkArea *this, struct IUnknown *a2, unsigned int *a3)
{
  return CGITRegistrationList::Register((CBandWorkArea *)((char *)this + 88), a2, a3);
}
