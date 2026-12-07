/*
 * XREFs of Feature_IoMgr_Force_TransferCount_Update_Thread__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     Feature_IoMgr_Force_TransferCount_Update_Thread__private_IsEnabledFallback
 */

__int64 Feature_IoMgr_Force_TransferCount_Update_Thread__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_IoMgr_Force_TransferCount_Update_Thread__private_featureState & 0x10) != 0 )
  {
    return Feature_IoMgr_Force_TransferCount_Update_Thread__private_featureState & 1;
  }
  else
  {
    return Feature_IoMgr_Force_TransferCount_Update_Thread__private_IsEnabledFallback(
             (unsigned int)Feature_IoMgr_Force_TransferCount_Update_Thread__private_featureState,
             3);
  }
}
