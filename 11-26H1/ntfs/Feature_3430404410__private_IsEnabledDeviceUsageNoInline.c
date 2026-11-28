/*
 * XREFs of Feature_3430404410__private_IsEnabledDeviceUsageNoInline @ 0x140046DE8
 * Callers:
 *     NtfsQueryEaIndexSpecified @ 0x1400D2C64 (NtfsQueryEaIndexSpecified.c)
 *     NtfsQueryEaSimpleScan @ 0x1401AB2A0 (NtfsQueryEaSimpleScan.c)
 *     NtfsLookupEasOnFile @ 0x1401AB510 (NtfsLookupEasOnFile.c)
 *     NtfsLocateEaByName @ 0x1402172A0 (NtfsLocateEaByName.c)
 *     NtfsQueryEaUserEaList @ 0x140222F80 (NtfsQueryEaUserEaList.c)
 * Callees:
 *     Feature_3430404410__private_IsEnabledFallback @ 0x140046E24 (Feature_3430404410__private_IsEnabledFallback.c)
 */

__int64 Feature_3430404410__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3430404410__private_featureState & 0x10) != 0 )
    return Feature_3430404410__private_featureState & 1;
  else
    return Feature_3430404410__private_IsEnabledFallback((unsigned int)Feature_3430404410__private_featureState, 3LL);
}
