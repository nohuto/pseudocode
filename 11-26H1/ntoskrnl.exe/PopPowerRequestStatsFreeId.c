/*
 * XREFs of PopPowerRequestStatsFreeId
 * Callers:
 *     PopPowerRequestStatsCreate
 *     PopPowerRequestStatsGetIdForRequest
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopPowerRequestStatsFreeId(PVOID *P)
{
  if ( (*(_DWORD *)P & 2) != 0 )
  {
    ExFreePoolWithTag(P[2], 'TQWP');
  }
  ExFreePoolWithTag(P, 'TQWP');
}
