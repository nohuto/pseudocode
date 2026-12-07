/*
 * XREFs of Feature_627728697__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtAddAtomEx
 *     NtDeleteAtom
 *     NtFindAtom
 *     NtQueryInformationAtom
 *     SeCaptureAtomTableCallout
 * Callees:
 *     Feature_627728697__private_IsEnabledFallback
 */

__int64 Feature_627728697__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_627728697__private_featureState & 0x10) != 0 )
  {
    return Feature_627728697__private_featureState & 1;
  }
  else
  {
    return Feature_627728697__private_IsEnabledFallback((unsigned int)Feature_627728697__private_featureState, 3);
  }
}
