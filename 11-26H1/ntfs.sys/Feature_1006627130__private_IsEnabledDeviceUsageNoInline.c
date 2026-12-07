/*
 * XREFs of Feature_1006627130__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     InitializeRestartState
 *     LfsFindLastLsn
 *     LfsIsLastRecordRestart
 *     LfsIsRestartAreaValid
 *     LfsPinOrMapLogRecordHeader
 *     LfsRestartLogFile
 * Callees:
 *     Feature_1006627130__private_IsEnabledFallback
 */

__int64 Feature_1006627130__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1006627130__private_featureState & 0x10) != 0 )
  {
    return Feature_1006627130__private_featureState & 1;
  }
  else
  {
    return Feature_1006627130__private_IsEnabledFallback((unsigned int)Feature_1006627130__private_featureState, 3);
  }
}
