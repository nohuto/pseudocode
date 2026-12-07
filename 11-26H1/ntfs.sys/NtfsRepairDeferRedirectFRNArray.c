/*
 * XREFs of NtfsRepairDeferRedirectFRNArray
 * Callers:
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairDeferRedirectFRNArray(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // r10

  result = (unsigned int)*a3;
  if ( (unsigned int)result < a2 )
  {
    v4 = *(_QWORD *)(a1 + 8LL * a2);
    *(_QWORD *)(a1 + 8LL * a2) = *(_QWORD *)(a1 + 8 * result);
    result = (unsigned int)*a3;
    *(_QWORD *)(a1 + 8 * result) = v4;
  }
  ++*a3;
  return result;
}
