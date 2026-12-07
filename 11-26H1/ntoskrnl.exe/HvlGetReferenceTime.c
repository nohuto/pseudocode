/*
 * XREFs of HvlGetReferenceTime
 * Callers:
 *     PpmCheckSnapAllDeliveredPerformance
 *     PpmHvGetRuntimesForProcessor
 *     PpmHvSnapPerformanceAccumulation
 * Callees:
 *     HvlGetReferenceTimeUsingTscPage
 */

unsigned __int64 __fastcall HvlGetReferenceTime(__int64 a1, __int64 a2)
{
  if ( (HvlEnlightenments & 0x100) != 0 )
  {
    return HvlGetReferenceTimeUsingTscPage(0LL, a2);
  }
  else
  {
    return __readmsr(0x40000020u);
  }
}
