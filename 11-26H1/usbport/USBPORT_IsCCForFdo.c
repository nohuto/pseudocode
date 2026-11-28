/*
 * XREFs of USBPORT_IsCCForFdo @ 0x1800403A8
 * Callers:
 *     USBPORT_FindCompanionControllers @ 0x18003FEF8 (USBPORT_FindCompanionControllers.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

bool __fastcall USBPORT_IsCCForFdo(__int64 a1, int *a2)
{
  int *v2; // rdi

  v2 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  USBPORT_AssertSig((ULONG_PTR)a2, *a2, 0x4F444648u);
  return v2[336] == a2[336] && v2[337] == a2[337];
}
