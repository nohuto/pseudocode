/*
 * XREFs of ?RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall HostedApplicationExperienceManager::RevokeActivationTimeoutPolicy(
        RTL_SRWLOCK *this,
        unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(this - 15, a2);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    735LL,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
