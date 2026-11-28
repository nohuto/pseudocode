/*
 * XREFs of Feature_3010697528__private_IsEnabledDeviceUsageNoInline @ 0x14000EBDC
 * Callers:
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x140023C78 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 * Callees:
 *     Feature_3010697528__private_IsEnabledFallback @ 0x14000EC18 (Feature_3010697528__private_IsEnabledFallback.c)
 */

__int64 Feature_3010697528__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3010697528__private_featureState & 0x10) != 0 )
    return Feature_3010697528__private_featureState & 1;
  else
    return Feature_3010697528__private_IsEnabledFallback((unsigned int)Feature_3010697528__private_featureState, 3LL);
}
