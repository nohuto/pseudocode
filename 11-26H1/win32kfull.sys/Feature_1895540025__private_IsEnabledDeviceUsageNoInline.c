/*
 * XREFs of Feature_1895540025__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     _anonymous_namespace_::xxxReplaceMouseCursorsWithPenCursors
 *     xxxUpdateSystemIconsFromRegistry
 * Callees:
 *     Feature_1895540025__private_IsEnabledFallback
 */

__int64 Feature_1895540025__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1895540025__private_featureState & 0x10) != 0 )
  {
    return Feature_1895540025__private_featureState & 1;
  }
  else
  {
    return Feature_1895540025__private_IsEnabledFallback((unsigned int)Feature_1895540025__private_featureState, 3);
  }
}
