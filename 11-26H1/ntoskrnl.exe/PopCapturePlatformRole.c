/*
 * XREFs of PopCapturePlatformRole
 * Callers:
 *     NtPowerInformation
 *     PopConfigureHeteroPolicies
 *     PopDripsWatchdogInitialize
 * Callees:
 *     <none>
 */

__int64 PopCapturePlatformRole()
{
  __int64 result; // rax
  unsigned __int32 v1; // ecx

  result = PopPlatformRole;
  if ( !PopPlatformRole )
  {
    v1 = (dword_140F11430 != 0) + 1;
    result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)&PopPlatformRole, v1, 0);
    if ( !(_DWORD)result )
    {
      return v1;
    }
  }
  return result;
}
