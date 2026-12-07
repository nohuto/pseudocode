/*
 * XREFs of RtlTimeToSecondsSince1980
 * Callers:
 *     <none>
 * Callees:
 *     RtlExtendedMagicDivide
 */

BOOLEAN RtlTimeToSecondsSince1980(PLARGE_INTEGER Time, PULONG ElapsedSeconds)
{
  unsigned __int64 v2; // rax
  _DWORD *v3; // r10

  v2 = RtlExtendedMagicDivide(Time->QuadPart, Magic10000000, 23);
  if ( (v2 - 0x2C8DF3700LL) >> 32 )
  {
    return 0;
  }
  *v3 = v2 + 924895488;
  return 1;
}
