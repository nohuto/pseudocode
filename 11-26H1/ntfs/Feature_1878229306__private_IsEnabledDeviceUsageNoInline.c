/*
 * XREFs of Feature_1878229306__private_IsEnabledDeviceUsageNoInline @ 0x140042248
 * Callers:
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsGetObjectIdInternal @ 0x140189810 (NtfsGetObjectIdInternal.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     Feature_1878229306__private_IsEnabledFallback @ 0x140042284 (Feature_1878229306__private_IsEnabledFallback.c)
 */

__int64 Feature_1878229306__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1878229306__private_featureState & 0x10) != 0 )
    return Feature_1878229306__private_featureState & 1;
  else
    return Feature_1878229306__private_IsEnabledFallback((unsigned int)Feature_1878229306__private_featureState, 3LL);
}
