/*
 * XREFs of Feature_545247546__private_IsEnabledDeviceUsageNoInline @ 0x140054F7C
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 *     NtfsValidateUsnPage @ 0x1402A6E60 (NtfsValidateUsnPage.c)
 * Callees:
 *     Feature_545247546__private_IsEnabledFallback @ 0x140054FB8 (Feature_545247546__private_IsEnabledFallback.c)
 */

__int64 Feature_545247546__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_545247546__private_featureState & 0x10) != 0 )
    return Feature_545247546__private_featureState & 1;
  else
    return Feature_545247546__private_IsEnabledFallback((unsigned int)Feature_545247546__private_featureState, 3LL);
}
