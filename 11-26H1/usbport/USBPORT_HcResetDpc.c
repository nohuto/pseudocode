/*
 * XREFs of USBPORT_HcResetDpc @ 0x18002B750
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_HcReset @ 0x18002B530 (USBPORT_HcReset.c)
 */

void __fastcall USBPORT_HcResetDpc(
        struct _KDPC *Dpc,
        __int64 DeferredContext,
        __int64 *SystemArgument1,
        PVOID SystemArgument2)
{
  USBPORT_HcReset(DeferredContext, SystemArgument1, 0);
}
