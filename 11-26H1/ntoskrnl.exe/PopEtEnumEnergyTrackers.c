/*
 * XREFs of PopEtEnumEnergyTrackers
 * Callers:
 *     PoEnergyContextCleanup
 *     PopEtEnergyContextProcessStateUpdate
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PopEtEnergyTrackerEnumSnapshotCallback
 *     PopEtGetNextEnergyTracker
 */

__int64 __fastcall PopEtEnumEnergyTrackers(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rcx
  _QWORD *NextEnergyTracker; // rax
  _QWORD **v5; // rbx
  int v6; // edi

  v3 = 0LL;
  while ( 1 )
  {
    NextEnergyTracker = PopEtGetNextEnergyTracker(v3);
    v5 = (_QWORD **)NextEnergyTracker;
    if ( !NextEnergyTracker )
    {
      break;
    }
    v6 = PopEtEnergyTrackerEnumSnapshotCallback((__int64)NextEnergyTracker, a2);
    v3 = v5;
    if ( v6 < 0 )
    {
      ObfDereferenceObjectWithTag(v5, 'tEoP');
      return (unsigned int)v6;
    }
  }
  return 0;
}
