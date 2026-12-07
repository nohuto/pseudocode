/*
 * XREFs of HalpInterruptPowerCriticalTransitionCallback
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptPowerChange
 */

void __fastcall HalpInterruptPowerCriticalTransitionCallback(ULONG_PTR a1, __int64 a2, char a3)
{
  HalpInterruptPowerChange(a1, a3);
}
