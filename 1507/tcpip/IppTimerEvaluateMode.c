/*
 * XREFs of IppTimerEvaluateMode @ 0x1C0057F4C
 * Callers:
 *     IppTimeout @ 0x1C0057220 (IppTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppTimerEvaluateMode(int a1)
{
  __int64 result; // rax
  unsigned int v3; // r8d
  unsigned int v4; // eax
  unsigned int v5; // edx
  int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF
  char v8; // [rsp+48h] [rbp+20h] BYREF

  result = ExGetCurrentProcessorCounts(&v7, &v6, &v8);
  v3 = v6 - IppTimerLastKandUCycleCount;
  if ( v6 == IppTimerLastKandUCycleCount )
  {
    v5 = IppTimerLastMeasuredCpuUsage;
  }
  else
  {
    IppTimerLastCpuMeasuredTick = a1;
    v4 = 100 * (v7 - IppTimerLastIdleCycleCount);
    IppTimerLastIdleCycleCount = v7;
    IppTimerLastKandUCycleCount = v6;
    result = v4 / v3;
    v5 = (unsigned int)(IppTimerLastMeasuredCpuUsage - result + 100) >> 1;
    IppTimerLastMeasuredCpuUsage = v5;
  }
  if ( IppTimerAperiodicMode )
  {
    if ( v5 >= 0x5A )
      IppTimerAperiodicMode = 0;
  }
  else
  {
    IppTimerAperiodicMode = v5 <= 0x46;
  }
  return result;
}
