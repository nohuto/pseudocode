/*
 * XREFs of KeQueryPrimaryGroupThread
 * Callers:
 *     NtCreateProfile
 *     NtPowerInformation
 *     NtQuerySystemInformation
 *     NtSetInformationJobObject
 * Callees:
 *     <none>
 */

__int64 __fastcall KeQueryPrimaryGroupThread(__int64 a1)
{
  return *(unsigned __int16 *)(a1 + 584);
}
