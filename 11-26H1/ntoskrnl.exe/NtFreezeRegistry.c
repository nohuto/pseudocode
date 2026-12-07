/*
 * XREFs of NtFreezeRegistry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmFreezeRegistry
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtFreezeRegistry(ULONG TimeOutInSeconds)
{
  NTSTATUS v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+30h] [rbp-48h]
  _KAPC_STATE ApcState; // [rsp+38h] [rbp-40h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v6);
  if ( TimeOutInSeconds <= 0x384 )
  {
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, KeGetCurrentThread()->PreviousMode) )
    {
      CmpAttachToRegistryProcess(&ApcState);
      v2 = CmFreezeRegistry(TimeOutInSeconds, v3, v4);
      CmpDetachFromRegistryProcess((__int64)&ApcState);
    }
    else
    {
      v2 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  else
  {
    v2 = STATUS_INVALID_PARAMETER;
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v6);
  return v2;
}
