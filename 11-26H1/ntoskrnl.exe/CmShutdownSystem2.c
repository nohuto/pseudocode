/*
 * XREFs of CmShutdownSystem2
 * Callers:
 *     CmShutdownSystem
 * Callees:
 *     __security_check_cookie
 *     CmFcShutdownSystem
 *     CmpAttachToRegistryProcess
 *     CmpCmdHiveClose
 *     CmpDetachFromRegistryProcess
 *     CmpDoFileSetSizeEx
 *     CmpFlushTraceLoggingProvider
 *     CmpFreeAllMemory
 *     CmpGetNextActiveHive
 *     CmpLockRegistryExclusive
 *     CmpTraceShutdownRundownComplete
 *     CmpTraceShutdownStop
 *     CmpUnJoinClassOfTrust
 *     CmpUnlockRegistry
 *     CmpVERemoveHiveFromSIDMappingTable
 *     CmpVolumeContextDecrementRefCount
 *     CmpWaitForShutdownRundownRelease
 *     HvHiveCleanup
 *     LOCK_HIVE_LOAD
 *     ObfDereferenceObjectWithTag
 *     UNLOCK_HIVE_LOAD
 */

BOOLEAN __fastcall CmShutdownSystem2(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct _KLOCK_ENTRIES *v7; // r9
  _EX_RUNDOWN_REF *i; // rcx
  int v9; // edi
  unsigned __int64 v10; // r8
  struct _PRIVILEGE_SET *v11; // rcx
  _EX_RUNDOWN_REF *NextActiveHive; // rax
  __int64 v13; // rbx
  int v14; // ebx
  __int64 **v15; // rax
  struct _PRIVILEGE_SET *v16; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  CmFcShutdownSystem(2LL, a2, a3, a4);
  CmpWaitForShutdownRundownRelease();
  CmpTraceShutdownRundownComplete();
  if ( CmpRegistryRootObject )
  {
    ObfDereferenceObjectWithTag(CmpRegistryRootObject, 'tlfD');
  }
  CmpFlushTraceLoggingProvider();
  LOCK_HIVE_LOAD(v5, v4, v6, v7);
  CmpLockRegistryExclusive();
  for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v13 )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    v13 = (__int64)NextActiveHive;
    if ( !NextActiveHive )
    {
      break;
    }
    CmpUnJoinClassOfTrust((__int64)NextActiveHive);
    CmpVERemoveHiveFromSIDMappingTable(v13);
    v9 = *(_DWORD *)(v13 + 280);
    CmpAttachToRegistryProcess(&ApcState);
    HvHiveCleanup(v13);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( *(_BYTE *)(v13 + 4792) )
    {
      if ( (*(_DWORD *)(v13 + 160) & 0x8000) == 0 )
      {
        v10 = (unsigned int)(v9 + 4096);
        if ( (__int64)(*(_QWORD *)(v13 + 1808) - v10) > 0x100000 )
        {
          CmpDoFileSetSizeEx(v13, 0, v10, 0);
        }
      }
    }
    CmpCmdHiveClose(v13);
    v11 = *(struct _PRIVILEGE_SET **)(v13 + 4800);
    if ( v11 )
    {
      CmpVolumeContextDecrementRefCount(v11);
    }
  }
  HvShutdownComplete = 1;
  if ( (PopShutdownCleanly & 8) != 0 && !(_BYTE)CmFirstTime )
  {
    CmpFreeAllMemory();
  }
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  v14 = 0;
  v15 = &CmpWellKnownVolumeList;
  if ( CmpWellKnownVolumeList )
  {
    do
    {
      v16 = (struct _PRIVILEGE_SET *)v15[1];
      if ( v16 )
      {
        CmpVolumeContextDecrementRefCount(v16);
      }
      v15 = &(&CmpWellKnownVolumeList)[2 * (unsigned int)++v14];
    }
    while ( *v15 );
  }
  return CmpTraceShutdownStop();
}
