/*
 * XREFs of PsComputeProcessPpmPolicy
 * Callers:
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspSetProcessBamPpmPolicy
 *     PsSetProcessPowerThrottlingState
 * Callees:
 *     Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PsComputeProcessPpmPolicy(__int64 a1)
{
  unsigned int v1; // ebx

  if ( (*(_DWORD *)(a1 + 2092) & 1) != 0 )
  {
    return (*(_BYTE *)(a1 + 2096) & 1) != 0 ? 8 : 3;
  }
  else
  {
    v1 = *(_DWORD *)(a1 + 2088);
    if ( (unsigned int)Feature_UserPresenceThrottling__private_IsEnabledDeviceUsageNoInline()
      && v1 == 9
      && (PspDisableWindowInFocusUserIdleQosByPolicy || PspDisableWindowInFocusUserIdleQos) )
    {
      return 7;
    }
  }
  return v1;
}
