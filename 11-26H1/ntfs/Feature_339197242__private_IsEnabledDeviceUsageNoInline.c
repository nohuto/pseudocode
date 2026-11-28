/*
 * XREFs of Feature_339197242__private_IsEnabledDeviceUsageNoInline @ 0x14004DCE8
 * Callers:
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     DoAction @ 0x14029BE64 (DoAction.c)
 *     PinAttributeForRestart @ 0x14029FAFC (PinAttributeForRestart.c)
 * Callees:
 *     Feature_339197242__private_IsEnabledFallback @ 0x14004DD24 (Feature_339197242__private_IsEnabledFallback.c)
 */

__int64 Feature_339197242__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_339197242__private_featureState & 0x10) != 0 )
    return Feature_339197242__private_featureState & 1;
  else
    return Feature_339197242__private_IsEnabledFallback((unsigned int)Feature_339197242__private_featureState, 3LL);
}
