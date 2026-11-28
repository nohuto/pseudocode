/*
 * XREFs of PciBus_PoFxActive @ 0x140011770
 * Callers:
 *     <none>
 * Callees:
 *     PciRootPmeEventDispatcherRegisterEvent @ 0x1400118F0 (PciRootPmeEventDispatcherRegisterEvent.c)
 *     PciBus_ProcessDeferredPmeEvents @ 0x1400121A4 (PciBus_ProcessDeferredPmeEvents.c)
 *     WPP_RECORDER_SF_i @ 0x1400122A4 (WPP_RECORDER_SF_i.c)
 */

__int64 __fastcall PciBus_PoFxActive(__int64 a1, int a2, int a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1256), a2, a3, 11);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 944), 0, 0);
  PciBus_ProcessDeferredPmeEvents(a1);
  PciRootPmeEventDispatcherRegisterEvent(a1, 5LL);
  return PciRootPmeEventDispatcherRegisterEvent(a1, 9LL);
}
