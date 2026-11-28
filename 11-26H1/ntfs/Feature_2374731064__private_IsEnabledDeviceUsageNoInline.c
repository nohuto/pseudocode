/*
 * XREFs of Feature_2374731064__private_IsEnabledDeviceUsageNoInline @ 0x1400453F8
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 *     LfsValidateLogPageChecksum @ 0x1400568F8 (LfsValidateLogPageChecksum.c)
 * Callees:
 *     Feature_2374731064__private_IsEnabledFallback @ 0x140045434 (Feature_2374731064__private_IsEnabledFallback.c)
 */

__int64 Feature_2374731064__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2374731064__private_featureState & 0x10) != 0 )
    return Feature_2374731064__private_featureState & 1;
  else
    return Feature_2374731064__private_IsEnabledFallback((unsigned int)Feature_2374731064__private_featureState, 3LL);
}
