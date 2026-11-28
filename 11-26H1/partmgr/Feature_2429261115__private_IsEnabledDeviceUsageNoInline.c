/*
 * XREFs of Feature_2429261115__private_IsEnabledDeviceUsageNoInline @ 0x14000EB84
 * Callers:
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x140023C78 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 * Callees:
 *     Feature_2429261115__private_IsEnabledFallback @ 0x14000EBC0 (Feature_2429261115__private_IsEnabledFallback.c)
 */

__int64 Feature_2429261115__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2429261115__private_featureState & 0x10) != 0 )
    return Feature_2429261115__private_featureState & 1;
  else
    return Feature_2429261115__private_IsEnabledFallback((unsigned int)Feature_2429261115__private_featureState, 3LL);
}
