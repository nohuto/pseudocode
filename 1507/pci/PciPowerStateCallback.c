/*
 * XREFs of PciPowerStateCallback @ 0x1C003D900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPowerStateCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  if ( Argument1 == (PVOID)3 )
    LOBYTE(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters) = Argument2 == 0LL;
}
