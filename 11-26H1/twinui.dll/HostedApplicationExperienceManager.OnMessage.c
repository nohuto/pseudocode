/*
 * XREFs of ?OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z
 */

__int64 __fastcall HostedApplicationExperienceManager::OnMessage(RTL_SRWLOCK *this, int a2, unsigned int a3)
{
  if ( a2 == HostedApplicationExperienceManager::s_resetActivationTimeoutPolicyMessage )
  {
    HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(this - 16, a3);
  }
  return 0LL;
}
