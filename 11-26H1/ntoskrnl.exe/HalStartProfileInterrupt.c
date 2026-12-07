/*
 * XREFs of HalStartProfileInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     HalpStartProfileInterruptEx
 */

__int64 __fastcall HalStartProfileInterrupt(unsigned int a1)
{
  return HalpStartProfileInterruptEx(a1, 0LL, 0LL, 0LL, 0LL);
}
