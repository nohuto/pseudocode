/*
 * XREFs of PopBuildDeviceNotifyListWatchdog
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PnpBugcheckPowerTimeout
 */

void __fastcall __noreturn PopBuildDeviceNotifyListWatchdog(
        struct _KDPC *Dpc,
        _KEVENT *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KeSetEvent(DeferredContext, 0, 0);
  PnpBugcheckPowerTimeout((unsigned int)PopWatchdogSleepTimeout);
}
