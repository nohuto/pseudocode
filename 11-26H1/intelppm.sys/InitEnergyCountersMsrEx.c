/*
 * XREFs of InitEnergyCountersMsrEx
 * Callers:
 *     InitEnergyCounters
 * Callees:
 *     __security_check_cookie
 *     ActivateFixedFunctionCounters
 *     GetCpuIdInfo
 */

_DWORD *InitEnergyCountersMsrEx()
{
  _DWORD *result; // rax
  int v1; // r9d
  unsigned int v2; // r10d
  __int64 v3; // r9
  _DWORD v4[4]; // [rsp+20h] [rbp-28h] BYREF

  result = ActivateFixedFunctionCounters();
  if ( !v1 )
  {
    GetCpuIdInfo(0xAu, v4);
    v2 = unk_140021E64;
    v3 = 0LL;
    for ( unk_140021E10 = (1LL << (v4[3] >> 5)) - 1; (unsigned int)v3 < v2; v3 = (unsigned int)(v3 + 1) )
    {
      *(_QWORD *)&EnergyModelContext[2 * v3 + 10] = __readmsr(EnergyModelContext[v3 + 26]);
    }
    EnergyModelContext[0] |= 0x40u;
    qword_140019B00[0] = (__int64)SnapEnergyCounters;
    result = ComputeProcessorEnergyMsrEx;
    qword_140019AF8[0] = (__int64)ComputeProcessorEnergyMsrEx;
  }
  return result;
}
