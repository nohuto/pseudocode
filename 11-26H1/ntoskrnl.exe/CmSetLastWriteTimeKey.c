/*
 * XREFs of CmSetLastWriteTimeKey
 * Callers:
 *     NtSetInformationKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmpAbortRollbackPacket
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanupKcbStack
 *     CmpCleanupRollbackPacket
 *     CmpDetachFromRegistryProcess
 *     CmpGetKeyNodeForKcb
 *     CmpIsShutdownRundownActive
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPromoteKey
 *     CmpRetryBackOff
 *     CmpRundownUnitOfWork
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 */

__int64 __fastcall CmSetLastWriteTimeKey(__int64 *a1, _QWORD *a2)
{
  __int64 v4; // rdi
  char v5; // r15
  int started; // ebx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r14
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _KLOCK_ENTRIES *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *UnitOfWork; // rax
  __int64 v16; // rsi
  __int64 v18; // [rsp+30h] [rbp-49h] BYREF
  __int128 v19; // [rsp+38h] [rbp-41h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+48h] [rbp-31h]
  int v21; // [rsp+58h] [rbp-21h] BYREF
  __int128 v22; // [rsp+60h] [rbp-19h] BYREF
  struct _KLOCK_ENTRIES *v23; // [rsp+70h] [rbp-9h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-1h] BYREF

  v18 = 0LL;
  v23 = 0LL;
  v21 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  HvpGetCellContextInitialize((__int64)&v18);
  v19 = 0LL;
  WORD1(v19) = -1;
  *(_OWORD *)Privileges = 0LL;
  v22 = 0LL;
  CmpAttachToRegistryProcess(&ApcState);
  while ( !CmpIsShutdownRundownActive() )
  {
    CmpLockRegistry();
    v4 = a1[1];
    v5 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 32) + 160LL) & 0x100000) != 0 )
    {
      started = -1073741790;
      goto LABEL_40;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v19, a1[1]);
    if ( started < 0 )
    {
      goto LABEL_40;
    }
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v19);
    started = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
    if ( started < 0 )
    {
      goto LABEL_37;
    }
    if ( *(_BYTE *)(v4 + 65) == 1 )
    {
      started = -1073741790;
      goto LABEL_37;
    }
    if ( a1[7] || a1[8] )
    {
      started = CmpTransSearchAddTransFromKeyBody((__int64)a1, (char **)&v23);
      if ( started < 0 )
      {
        goto LABEL_37;
      }
      v8 = v23;
      started = CmpPerformKeyBodyDeletionCheck((__int64)a1, (__int64)v23);
      if ( started < 0 )
      {
        goto LABEL_37;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v4 + 32) + 160LL) & 2) != 0 )
      {
        started = -1072103423;
        goto LABEL_37;
      }
      if ( v8 )
      {
        UnitOfWork = CmpAllocateUnitOfWork();
        v16 = (__int64)UnitOfWork;
        if ( !UnitOfWork )
        {
          started = -1073741670;
LABEL_37:
          CmpUnlockKcbStack((__int64)&v19);
          goto LABEL_40;
        }
        CmpTransEnlistUowInKcb(UnitOfWork, v4);
        started = CmpTransEnlistUowInCmTrans((_QWORD *)v16, v8);
        if ( started >= 0 )
        {
          if ( CmpLockIXLockIntent((unsigned int *)(v4 + 248), v16)
            && CmpLockIXLockExclusive(v4 + 264, (_QWORD *)v16, 1) )
          {
            *(_DWORD *)(v16 + 68) = 8;
            *(_QWORD *)(v16 + 88) = *a2;
            started = CmAddLogForAction(v16, 1u);
            if ( started >= 0 )
            {
              started = 0;
              goto LABEL_37;
            }
          }
          else
          {
            started = -1072103423;
          }
        }
        CmpRundownUnitOfWork((_QWORD *)v16);
        ExFreePoolWithTag((PVOID)v16, 'wUMC');
        goto LABEL_37;
      }
    }
    v9 = CmpTryAcquireKcbIXLocks(v4, 0, v7, (unsigned int *)&v22);
    started = v9;
    if ( v9 == -1073741267 )
    {
      CmpLogTransactionAbortedWithChildName(v4, 0LL, 2, (__int64)v12, v22);
      CmpUnlockKcbStack((__int64)&v19);
      CmpCleanupKcbStack((__int64)&v19);
      v19 = 0LL;
      WORD1(v19) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      v5 = 0;
      started = CmpAbortRollbackPacket((__int64)&v22, 0LL);
      if ( started < 0 )
      {
        goto LABEL_40;
      }
      CmpRetryBackOff(&v21);
      CmpCleanupRollbackPacket((__int64)&v22);
      v22 = 0LL;
    }
    else
    {
      if ( v9 < 0 )
      {
        goto LABEL_37;
      }
      if ( *(_DWORD *)(v4 + 40) != -1 )
      {
        HvLockHiveFlusherShared(*(_QWORD *)(v4 + 32), v10, v11, v12);
        started = HvpMarkCellDirty(*(_QWORD *)(v4 + 32), *(_DWORD *)(v4 + 40), 0, 0);
        if ( started >= 0 )
        {
          *(_QWORD *)(CmpGetKeyNodeForKcb(v4, (unsigned int *)&v18, 1) + 4) = *a2;
          v13 = *a2;
          v14 = *(_QWORD *)(v4 + 32);
          ++*(_QWORD *)(v4 + 304);
          *(_QWORD *)(v4 + 168) = v13;
          if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v14, (__int64)&v18);
          }
          else
          {
            HvpReleaseCellPaged(v14, (unsigned int *)&v18);
          }
          started = 0;
        }
        HvUnlockHiveFlusherShared(*(_QWORD *)(v4 + 32));
        goto LABEL_37;
      }
      CmpUnlockKcbStack((__int64)&v19);
      started = CmpPromoteKey((__int64)&v19, 0, 0);
      if ( started < 0 )
      {
        goto LABEL_40;
      }
      CmpUnlockRegistry();
      CmpCleanupKcbStack((__int64)&v19);
      v19 = 0LL;
      WORD1(v19) = -1;
      *(_OWORD *)Privileges = 0LL;
    }
  }
  started = -1073741431;
  v5 = 0;
LABEL_40:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v22);
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)started;
}
