/*
 * XREFs of Feature_3446300984__private_IsEnabledDeviceUsageNoInline @ 0x14000B454
 * Callers:
 *     ?PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z @ 0x14001F518 (-PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z.c)
 * Callees:
 *     Feature_3446300984__private_IsEnabledFallback @ 0x14000B490 (Feature_3446300984__private_IsEnabledFallback.c)
 */

__int64 Feature_3446300984__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3446300984__private_featureState & 0x10) != 0 )
    return Feature_3446300984__private_featureState & 1;
  else
    return Feature_3446300984__private_IsEnabledFallback((unsigned int)Feature_3446300984__private_featureState, 3LL);
}
