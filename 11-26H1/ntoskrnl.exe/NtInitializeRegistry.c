/*
 * XREFs of NtInitializeRegistry
 * Callers:
 *     <none>
 * Callees:
 *     CmCleanupThreadInfo
 *     CmCompleteRegistryInitialization
 *     CmpAcceptBoot
 *     CmpHandlePageFileOpenNotification
 *     CmpInitializeThreadInfo
 *     CmpSyncNextBackupHive
 *     SeSinglePrivilegeCheck
 *     ZwInitializeRegistry
 */

NTSTATUS NtInitializeRegistry(USHORT BootCondition)
{
  __int64 v1; // r8
  unsigned __int16 v2; // r10
  __int64 v3; // rdx
  NTSTATUS v4; // r8d
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v6 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v6);
  LOBYTE(v3) = KeGetCurrentThread()->PreviousMode;
  if ( (_BYTE)v3 )
  {
    if ( v2 == 5096 )
    {
      if ( SeSinglePrivilegeCheck(SeBackupPrivilege, v3) )
      {
        CmpSyncNextBackupHive();
      }
    }
    else
    {
      ZwInitializeRegistry(v2);
    }
  }
  else if ( (unsigned __int16)(v2 - 4096) > 0x3E7u )
  {
    if ( v2 == 2 )
    {
      CmpHandlePageFileOpenNotification(999LL, v3, v1);
    }
    else if ( v2 < 2u )
    {
      CmCompleteRegistryInitialization(v2);
    }
  }
  else
  {
    CmpAcceptBoot(v2);
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v6);
  return v4;
}
