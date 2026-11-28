/*
 * XREFs of HidpFdoPowerUpPoCompletion @ 0x18001B7A0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1800018CC (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddHidsmEvent @ 0x180011484 (HIDSM_AddHidsmEvent.c)
 */

void __fastcall HidpFdoPowerUpPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context)
{
  KeQuerySystemTimePrecise(Context + 280);
  if ( *(_BYTE *)(Context[1] + 297LL) == 1 )
    HidpFdoCompleteSIrp(Context, 0LL);
  HIDSM_AddHidsmEvent((__int64)Context);
}
