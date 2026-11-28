/*
 * XREFs of USBPORTSVC_InvalidateController @ 0x18000AA20
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_InvalidateController @ 0x18000AA60 (USBPORT_InvalidateController.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTSVC_InvalidateController(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168);
  return USBPORT_InvalidateController(*(PVOID *)(v1 + 16));
}
