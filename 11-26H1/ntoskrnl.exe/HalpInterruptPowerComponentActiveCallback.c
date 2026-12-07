/*
 * XREFs of HalpInterruptPowerComponentActiveCallback
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptPowerChange
 */

void __fastcall HalpInterruptPowerComponentActiveCallback(ULONG_PTR a1)
{
  HalpInterruptPowerChange(a1, 1);
}
