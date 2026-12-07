/*
 * XREFs of RtlTimeToSecondsSince1970
 * Callers:
 *     <none>
 * Callees:
 *     RtlExtendedMagicDivide
 */

BOOLEAN __stdcall RtlTimeToSecondsSince1970(PLARGE_INTEGER Time, PULONG ElapsedSeconds)
{
  LARGE_INTEGER v2; // rax
  LARGE_INTEGER v3; // r10

  v2 = RtlExtendedMagicDivide(*Time, Magic10000000, 23);
  if ( (unsigned __int64)(v2.QuadPart - 0x2B6109100LL) >> 32 )
  {
    return 0;
  }
  *(_DWORD *)v3.QuadPart = v2.LowPart + 1240428288;
  return 1;
}
