/*
 * XREFs of PciPowerStateCallback @ 0x14009F8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPowerStateCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  if ( Argument1 == (PVOID)3 )
    BYTE2(WPP_MAIN_CB.AlignmentRequirement) = Argument2 == 0LL;
}
