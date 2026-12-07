/*
 * XREFs of ?IsUtilitySession@@YAHXZ
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     InitVideo
 *     RIMDiscoverDevicesOfInputType
 *     UserThreadCallout
 *     xxxRemoteConnect
 * Callees:
 *     Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline
 */

__int64 IsUtilitySession(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx

  v3 = 0;
  if ( !(unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0LL;
  }
  LOBYTE(v3) = *(_DWORD *)(W32GetUserSessionState(v1, v0, v2) + 69984) != 0;
  return v3;
}
