/*
 * XREFs of PopEtEnergyTrackerEnumSnapshotCallback
 * Callers:
 *     PopEtEnumEnergyTrackers
 * Callees:
 *     PopEtProcessSnapshotUpdate
 */

__int64 __fastcall PopEtEnergyTrackerEnumSnapshotCallback(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)(a2 + 16) = a1;
  PopEtProcessSnapshotUpdate(a2);
  result = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  return result;
}
