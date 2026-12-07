/*
 * XREFs of PciBus_PoFxActive
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_ProcessDeferredPmeEvents
 *     PciRootPmeEventDispatcherRegisterEvent
 *     WPP_RECORDER_SF_i
 */

__int64 __fastcall PciBus_PoFxActive(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // [rsp+20h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_i(*(PVOID *)(a1 + 1256), a2, a3, 0xBu, v5);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1112), 0x100uLL);
  KeSetEvent((PRKEVENT)(a1 + 944), 0, 0);
  PciBus_ProcessDeferredPmeEvents(a1);
  PciRootPmeEventDispatcherRegisterEvent(a1, 5, 0LL);
  return PciRootPmeEventDispatcherRegisterEvent(a1, 9, 0LL);
}
