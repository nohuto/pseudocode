/*
 * XREFs of Feature_222712123__private_IsEnabledDeviceUsageNoInline @ 0x14000B3FC
 * Callers:
 *     ?PartitionOverlapCount@@YAJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@_K2PEAX@Z @ 0x1400027E0 (-PartitionOverlapCount@@YAJW4_PM_OVERLAP_TYPE@@PEAU_PM_PATCH@@_K2PEAX@Z.c)
 *     ?PartitionIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400287D0 (-PartitionIoctlDsm@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     Feature_222712123__private_IsEnabledFallback @ 0x14000B438 (Feature_222712123__private_IsEnabledFallback.c)
 */

__int64 Feature_222712123__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_222712123__private_featureState & 0x10) != 0 )
    return Feature_222712123__private_featureState & 1;
  else
    return Feature_222712123__private_IsEnabledFallback((unsigned int)Feature_222712123__private_featureState, 3LL);
}
