/*
 * XREFs of IppGetMillisecondsFromMidnight
 * Callers:
 *     Ipv4pHandleTimestampRequest
 *     Ipv4pProcessTimestampOption
 * Callees:
 *     __security_check_cookie
 */

__int64 IppGetMillisecondsFromMidnight()
{
  LARGE_INTEGER v1; // [rsp+20h] [rbp-28h] BYREF
  TIME_FIELDS v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0LL;
  v1 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
  RtlTimeToTimeFields(&v1, &v2);
  return (unsigned int)(v2.Milliseconds + 1000 * (v2.Second + 60 * (v2.Minute + 60 * v2.Hour)));
}
