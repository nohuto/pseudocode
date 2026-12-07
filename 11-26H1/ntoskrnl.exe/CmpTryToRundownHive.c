/*
 * XREFs of CmpTryToRundownHive
 * Callers:
 *     CmpLateUnloadHiveWorker
 * Callees:
 *     CmCloseRmHandle
 *     CmCloseTmHandle
 *     CmObliterateRMTxArray
 *     CmpAbortRollbackPacket
 *     CmpCleanupRollbackPacket
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpInitializeRollbackPacket
 *     CmpIsHiveLoadUnloadRundownActive
 *     CmpLockRegistryFreezeAware
 *     CmpLogTransactionAbortedForRollbackPacket
 *     CmpUnlockRegistry
 *     CmShutdownCmRM
 *     CmSnapshotRMTxArray
 *     ExpUnblockPushLock
 *     ExWaitForRundownProtectionRelease
 *     LOCK_HIVE_LOAD
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

char __fastcall CmpTryToRundownHive(_EX_RUNDOWN_REF *a1, __int64 a2)
{
  char v3; // r14
  char v4; // bp
  volatile __int64 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 Count; // rcx
  __int64 v13; // r9
  void *v14; // r15
  char v15; // dl
  void *v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct _KLOCK_ENTRIES *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  struct _KLOCK_ENTRIES *v24; // r9
  signed __int32 v25[8]; // [rsp+0h] [rbp-68h] BYREF
  unsigned int v26[18]; // [rsp+20h] [rbp-48h] BYREF
  char v27; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  v4 = 0;
  *(_OWORD *)v26 = 0LL;
  CmpInitializeRollbackPacket(v26);
  v6 = (volatile __int64 *)&a1[205];
  while ( 1 )
  {
    if ( CmpIsHiveLoadUnloadRundownActive()
      || *(_QWORD *)a2 != 2LL && (CmpDoesKeyHaveOpenSubkeys(a2) || *(_QWORD *)a2 != 2LL) )
    {
      if ( !v3 )
      {
LABEL_22:
        CmpCleanupRollbackPacket((__int64)v26);
        return 0;
      }
LABEL_30:
      *(_DWORD *)(a2 + 8) &= ~0x40000u;
      _InterlockedExchange64(v6, 0LL);
      if ( _InterlockedExchangeAdd(&CmpActiveHiveRundownCount, 0xFFFFFFFF) == 1 )
      {
        _InterlockedOr(v25, 0);
        if ( CmpActiveHiveRundownEvent )
        {
          ExpUnblockPushLock(&CmpActiveHiveRundownEvent, 0LL, 0);
        }
      }
      goto LABEL_22;
    }
    if ( !v3 )
    {
      *(_DWORD *)(a2 + 8) |= 0x40000u;
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      _InterlockedIncrement(&CmpActiveHiveRundownCount);
      ExWaitForRundownProtectionRelease(a1 + 205);
      v3 = 1;
      _InterlockedExchange64(v6, 1LL);
      LOCK_HIVE_LOAD(v8, v7, v9, v10);
      goto LABEL_6;
    }
    Count = a1[520].Count;
    if ( !Count || v4 )
    {
      break;
    }
    if ( (int)CmSnapshotRMTxArray(Count, v26) < 0 )
    {
      goto LABEL_30;
    }
    CmpLogTransactionAbortedForRollbackPacket(a2, 11, (int *)v26, v13);
    CmpUnlockRegistry();
    if ( v26[0] )
    {
      v27 = 0;
      UNLOCK_HIVE_LOAD();
      if ( (int)CmpAbortRollbackPacket((__int64)v26, &v27) < 0 )
      {
        LOCK_HIVE_LOAD(v22, v21, v23, v24);
        CmpLockRegistryFreezeAware(1);
        goto LABEL_30;
      }
      if ( v27 == 1 )
      {
        CmObliterateRMTxArray(a1[520].Count);
      }
      LOCK_HIVE_LOAD(v22, v21, v23, v24);
LABEL_6:
      CmpLockRegistryFreezeAware(1);
    }
    else
    {
      v14 = (void *)CmCloseRmHandle(a1[520].Count, 0);
      v16 = (void *)CmCloseTmHandle(a1[520].Count, v15);
      UNLOCK_HIVE_LOAD();
      if ( v14 )
      {
        ZwClose(v14);
      }
      if ( v16 )
      {
        ZwClose(v16);
      }
      LOCK_HIVE_LOAD(v18, v17, v19, v20);
      CmShutdownCmRM(a1[520].Count, 1);
      CmpLockRegistryFreezeAware(1);
      v4 = 1;
    }
  }
  if ( _InterlockedExchangeAdd(&CmpActiveHiveRundownCount, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v25, 0);
    if ( CmpActiveHiveRundownEvent )
    {
      ExpUnblockPushLock(&CmpActiveHiveRundownEvent, 0LL, 0);
    }
  }
  CmpCleanupRollbackPacket((__int64)v26);
  return 1;
}
