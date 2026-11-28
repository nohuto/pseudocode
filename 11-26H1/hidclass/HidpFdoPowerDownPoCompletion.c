/*
 * XREFs of HidpFdoPowerDownPoCompletion @ 0x18001B660
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1800018CC (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddHidsmEvent @ 0x180011484 (HIDSM_AddHidsmEvent.c)
 */

void __fastcall HidpFdoPowerDownPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context)
{
  KeQuerySystemTimePrecise(Context + 2232);
  HidpFdoCompleteSIrp(Context, 0LL);
  HIDSM_AddHidsmEvent((__int64)Context);
}
