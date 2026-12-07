/*
 * XREFs of RtlTimeToSecondsSince1970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall RtlTimeToSecondsSince1970(PLARGE_INTEGER Time, PULONG ElapsedSeconds)
{
  __int64 QuadPart; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  QuadPart = Time->QuadPart;
  v4 = -Time->QuadPart;
  if ( v4 < 0 )
  {
    v4 = QuadPart;
  }
  v5 = v4 / 0x989680uLL;
  if ( QuadPart < 0 )
  {
    v5 = -(__int64)v5;
  }
  if ( (v5 - 0x2B6109100LL) >> 32 )
  {
    return 0;
  }
  *ElapsedSeconds = v5 + 1240428288;
  return 1;
}
