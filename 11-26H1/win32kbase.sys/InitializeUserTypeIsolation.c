/*
 * XREFs of ?InitializeUserTypeIsolation@@YA_NXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?Initialize@UserTypeIsolationAllocators@@QEAA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

bool InitializeUserTypeIsolation(void)
{
  PVOID v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax

  v0 = Win32AllocPoolZInitImpl(256LL, 0xA8uLL, 1869834581LL);
  *(_QWORD *)(W32GetUserSessionState(v2, v1) + 20968) = v0;
  if ( !*(_QWORD *)(W32GetUserSessionState(v4, v3) + 20968) )
  {
    return 0;
  }
  UserSessionState = W32GetUserSessionState(v6, v5);
  return UserTypeIsolationAllocators::Initialize(*(UserTypeIsolationAllocators **)(UserSessionState + 20968));
}
