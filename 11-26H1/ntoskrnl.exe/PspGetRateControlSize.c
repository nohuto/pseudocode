/*
 * XREFs of PspGetRateControlSize
 * Callers:
 *     PspAllocateRateControl
 *     PspFreeRateControl
 * Callees:
 *     KeGetSchedulingGroupSize
 */

__int64 __fastcall PspGetRateControlSize(int a1)
{
  if ( a1 )
  {
    return (unsigned int)KeGetSchedulingGroupSize() + 128;
  }
  else
  {
    return 72LL;
  }
}
