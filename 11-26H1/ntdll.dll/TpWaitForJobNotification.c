/*
 * XREFs of TpWaitForJobNotification
 * Callers:
 *     <none>
 * Callees:
 *     TppBarrierAdjust
 *     TppJobpRundownJob
 *     TppJobpValidateJob
 */

int __fastcall TpWaitForJobNotification(__int64 a1)
{
  int result; // eax

  result = TppJobpValidateJob(a1, 0);
  if ( result )
  {
    TppJobpRundownJob(a1);
    return TppBarrierAdjust((volatile signed __int64 *)(a1 + 128), 0, 1);
  }
  return result;
}
