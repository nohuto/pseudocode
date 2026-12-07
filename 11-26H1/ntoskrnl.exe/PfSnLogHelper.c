/*
 * XREFs of PfSnLogHelper
 * Callers:
 *     PfSnLogVolumeCreate
 * Callees:
 *     ExReleaseRundownProtection_0
 *     PfSnFailProcessTrace
 *     PfSnReferenceProcessTrace
 *     PfSnTraceGetLogEntry
 */

_EX_RUNDOWN_REF *__fastcall PfSnLogHelper(__int64 a1, unsigned int a2, _QWORD *a3)
{
  __int64 v5; // rdi
  _EX_RUNDOWN_REF *v6; // rax
  _EX_RUNDOWN_REF *v7; // rbx

  v5 = 0LL;
  v6 = PfSnReferenceProcessTrace(a1);
  v7 = v6;
  if ( v6 )
  {
    if ( (int)PfSnTraceGetLogEntry((__int64)v6, a2, a3) < 0 )
    {
      PfSnFailProcessTrace((__int64)v7);
      ExReleaseRundownProtection_0(v7 + 45);
    }
    else
    {
      return v7;
    }
  }
  return (_EX_RUNDOWN_REF *)v5;
}
