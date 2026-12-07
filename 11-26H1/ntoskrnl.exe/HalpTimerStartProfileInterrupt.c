/*
 * XREFs of HalpTimerStartProfileInterrupt
 * Callers:
 *     DefaultEnableMonitoring
 * Callees:
 *     HalpSetTimer
 */

__int64 HalpTimerStartProfileInterrupt()
{
  __int64 result; // rax
  unsigned int Number; // edx
  unsigned __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  if ( !HalpProfileTimer )
  {
    return 3221225659LL;
  }
  if ( (*(_DWORD *)(HalpProfileTimer + 184) & 0x80u) != 0 )
  {
    return 3221225865LL;
  }
  Number = KeGetPcr()->Prcb.Number;
  if ( (*(_DWORD *)(HalpProfileTimer + 224) & 1) == 0 && (result = 0LL, Number)
    || (result = HalpSetTimer(
                   HalpProfileTimer,
                   2u,
                   *(unsigned int *)(296LL * Number + HalpProfileData + 24) + 1LL,
                   1,
                   &v2),
        (int)result >= 0) )
  {
    HalpProfilingActive = 1;
  }
  return result;
}
