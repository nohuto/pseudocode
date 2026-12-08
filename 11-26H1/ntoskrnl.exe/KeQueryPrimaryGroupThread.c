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

__int64 __fastcall KeQueryPrimaryGroupThread(struct _KTHREAD *a1)
{
  return a1->AffinityPrimaryGroup;
}
