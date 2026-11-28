/*
 * XREFs of Feature_1006627130__private_IsEnabledDeviceUsageNoInline @ 0x14004DB30
 * Callers:
 *     LfsIsRestartAreaValid @ 0x140117B54 (LfsIsRestartAreaValid.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1401B85F4 (LfsPinOrMapLogRecordHeader.c)
 *     InitializeRestartState @ 0x14020409C (InitializeRestartState.c)
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 *     LfsFindLastLsn @ 0x1402A7844 (LfsFindLastLsn.c)
 *     LfsIsLastRecordRestart @ 0x1402A9528 (LfsIsLastRecordRestart.c)
 * Callees:
 *     Feature_1006627130__private_IsEnabledFallback @ 0x14004DB6C (Feature_1006627130__private_IsEnabledFallback.c)
 */

__int64 Feature_1006627130__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1006627130__private_featureState & 0x10) != 0 )
    return Feature_1006627130__private_featureState & 1;
  else
    return Feature_1006627130__private_IsEnabledFallback((unsigned int)Feature_1006627130__private_featureState, 3LL);
}
