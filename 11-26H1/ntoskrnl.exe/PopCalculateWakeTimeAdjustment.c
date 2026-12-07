/*
 * XREFs of PopCalculateWakeTimeAdjustment
 * Callers:
 *     PopValidateRTCWake
 * Callees:
 *     PopPowerTransitionTimesInMs
 *     PpmConvertTime
 */

unsigned __int64 PopCalculateWakeTimeAdjustment()
{
  unsigned __int64 result; // rax
  unsigned int v1; // [rsp+40h] [rbp+8h] BYREF

  result = 0LL;
  v1 = 0;
  if ( dword_140F1114C == 4 )
  {
    if ( !PoResumeFromHibernate )
    {
      PopPowerTransitionTimesInMs(0LL, 0LL, 0LL, 0LL, (__int64)&v1, 0LL);
      return v1;
    }
  }
  else if ( !PoResumeFromHibernate )
  {
    return result;
  }
  return PpmConvertTime(qword_140F118A8, PopQpcFrequency, 0x3E8uLL);
}
