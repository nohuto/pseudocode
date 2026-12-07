/*
 * XREFs of ProbeFixedFunctionCounters
 * Callers:
 *     InitEnergyCounters
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

char ProbeFixedFunctionCounters()
{
  _DWORD v1[4]; // [rsp+30h] [rbp-28h] BYREF

  GetCpuIdInfo(0xAu, v1);
  if ( (v1[0] & 0xFE) == 0 )
  {
    return 0;
  }
  __writemsr(0x309u, __readmsr(0x309u));
  __writemsr(0x30Au, __readmsr(0x30Au));
  __writemsr(0x30Bu, __readmsr(0x30Bu));
  __writemsr(0x38Du, __readmsr(0x38Du));
  __writemsr(0x38Fu, __readmsr(0x38Fu));
  return 1;
}
