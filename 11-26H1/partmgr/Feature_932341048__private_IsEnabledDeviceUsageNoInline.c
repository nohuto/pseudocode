/*
 * XREFs of Feature_932341048__private_IsEnabledDeviceUsageNoInline @ 0x14000CA10
 * Callers:
 *     ?PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z @ 0x140021640 (-PmGetDriveGeometry@@YAJPEAU_DEVICE_OBJECT@@PEAU_DISK_GEOMETRY@@@Z.c)
 * Callees:
 *     Feature_932341048__private_IsEnabledFallback @ 0x14000CA4C (Feature_932341048__private_IsEnabledFallback.c)
 */

__int64 Feature_932341048__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_932341048__private_featureState & 0x10) != 0 )
    return Feature_932341048__private_featureState & 1;
  else
    return Feature_932341048__private_IsEnabledFallback((unsigned int)Feature_932341048__private_featureState, 3LL);
}
