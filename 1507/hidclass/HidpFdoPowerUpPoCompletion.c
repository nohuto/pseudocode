/*
 * XREFs of HidpFdoPowerUpPoCompletion @ 0x1C00053D0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C000468C (HidpFdoCompleteSIrp.c)
 *     HIDSM_AddEvent @ 0x1C0005924 (HIDSM_AddEvent.c)
 */

void __fastcall HidpFdoPowerUpPoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context)
{
  if ( *(_BYTE *)(Context[1] + 297LL) == 1 )
    HidpFdoCompleteSIrp((__int64)Context, 0LL);
  HIDSM_AddEvent(Context + 76);
}
