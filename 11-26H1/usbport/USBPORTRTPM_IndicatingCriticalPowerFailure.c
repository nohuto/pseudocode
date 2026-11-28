/*
 * XREFs of USBPORTRTPM_IndicatingCriticalPowerFailure @ 0x180044DA0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_InvalidateController @ 0x18000AA60 (USBPORT_InvalidateController.c)
 */

__int64 __fastcall USBPORTRTPM_IndicatingCriticalPowerFailure(__int64 a1)
{
  USBPORT_InvalidateController(*(_QWORD **)(a1 + 968), 2);
  return 2009LL;
}
