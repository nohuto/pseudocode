/*
 * XREFs of NtfsRepairDeferRedirectFRNArray @ 0x1400BCD00
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1400EB230 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400EE000 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1402A1700 (NtfsProcessRepairVerbOrphanChildFRS.c)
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
