/*
 * XREFs of HalpTimerOnlyClockInterruptPending
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptGetHighestPriorityInterrupt
 */

bool HalpTimerOnlyClockInterruptPending()
{
  char v0; // bl
  char v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v2 = 0;
  v0 = 0;
  if ( (int)HalpInterruptGetHighestPriorityInterrupt(&v3, (__int64)&v2) >= 0 && v2 )
  {
    return ((v3 - 209) & 0xFFFFFFFD) == 0;
  }
  return v0;
}
