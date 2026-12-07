/*
 * XREFs of CmSetKeyFlags
 * Callers:
 *     NtSetInformationKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmpAbortRollbackPacket
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanupRollbackPacket
 *     CmpDetachFromRegistryProcess
 *     CmpGetEffectiveKcbSemantics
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
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 */

__int64 __fastcall CmSetKeyFlags(_QWORD *a1, int a2, int a3)
{
  char *v4; // r14
  ULONG_PTR v7; // rdi
  int v8; // ebx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  ULONG_PTR v14; // rcx
  unsigned int v15; // edx
  __int64 CellFlat; // rax
  __int64 v17; // rbx
  int v18; // esi
  int v19; // esi
  int v20; // esi
  __int16 v21; // ax
  __int16 v22; // cx
  __int64 v23; // rcx
  _QWORD *UnitOfWork; // rax
  __int64 v26; // rsi
  __int64 v27; // r8
  __int64 v28; // [rsp+30h] [rbp-69h] BYREF
  int v29; // [rsp+38h] [rbp-61h] BYREF
  char *v30; // [rsp+40h] [rbp-59h] BYREF
  __int128 v31; // [rsp+48h] [rbp-51h] BYREF
  __int128 v32; // [rsp+58h] [rbp-41h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+68h] [rbp-31h]
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-21h] BYREF

  v28 = 0LL;
  v4 = 0LL;
  v32 = 0LL;
  WORD1(v32) = -1;
  v30 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextInitialize((__int64)&v28);
  v29 = 0;
  v31 = 0LL;
  CmpAttachToRegistryProcess(&ApcState);
  if ( a2 == 1 && (a3 & 0xFFFFFFF0) != 0 )
  {
    v8 = -1073741811;
  }
  else
  {
    while ( !CmpIsShutdownRundownActive() )
    {
      CmpLockRegistry();
      v7 = a1[1];
      CmpStartKcbStackForTopLayerKcb((__int64)&v32, v7);
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v32);
      v8 = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
      if ( v8 < 0 )
      {
        goto LABEL_27;
      }
      if ( a1[7] || a1[8] )
      {
        v8 = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v30);
        if ( v8 < 0 )
        {
          goto LABEL_27;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 160LL) & 2) != 0 )
        {
          v8 = -1072103423;
          goto LABEL_27;
        }
        v4 = v30;
        v8 = CmpPerformKeyBodyDeletionCheck((__int64)a1, (__int64)v30);
        if ( v8 < 0 )
        {
          goto LABEL_27;
        }
      }
      if ( (unsigned int)CmpGetEffectiveKcbSemantics(v7, (__int64)a1) == 1 )
      {
        v8 = -1073741790;
        goto LABEL_27;
      }
      if ( (unsigned int)(a2 - 2) <= 2 )
      {
        v4 = 0LL;
      }
      v30 = v4;
      if ( v4 )
      {
        UnitOfWork = CmpAllocateUnitOfWork();
        v26 = (__int64)UnitOfWork;
        if ( UnitOfWork )
        {
          CmpTransEnlistUowInKcb(UnitOfWork, v7);
          v8 = CmpTransEnlistUowInCmTrans((_QWORD *)v26, (__int64)v4);
          if ( v8 >= 0 )
          {
            if ( CmpLockIXLockIntent((unsigned int *)(v7 + 248), v26)
              && CmpLockIXLockExclusive(v7 + 264, (_QWORD *)v26, 1) )
            {
              *(_DWORD *)(v26 + 68) = 7;
              *(_DWORD *)(v26 + 88) = a3;
              v8 = CmAddLogForAction(v26, 1u, v27);
              if ( v8 >= 0 )
              {
                v8 = 0;
                goto LABEL_27;
              }
            }
            else
            {
              v8 = -1072103423;
            }
          }
          CmpRundownUnitOfWork((_QWORD *)v26);
          ExFreePoolWithTag((PVOID)v26, 'wUMC');
          goto LABEL_27;
        }
        v8 = -1073741670;
LABEL_27:
        CmpUnlockKcbStack((__int64)&v32);
LABEL_32:
        CmpUnlockRegistry();
        goto LABEL_33;
      }
      v10 = CmpTryAcquireKcbIXLocks(v7, 0, v9, (unsigned int *)&v31);
      v8 = v10;
      if ( v10 == -1073741267 )
      {
        CmpLogTransactionAbortedWithChildName(v7, 0LL, 3, (__int64)v13, v31);
        CmpUnlockKcbStack((__int64)&v32);
        CmpUnlockRegistry();
        v8 = CmpAbortRollbackPacket((__int64)&v31, 0LL);
        if ( v8 < 0 )
        {
          goto LABEL_33;
        }
        CmpRetryBackOff(&v29);
        CmpCleanupRollbackPacket((__int64)&v31);
        v31 = 0LL;
      }
      else
      {
        if ( v10 < 0 )
        {
          goto LABEL_27;
        }
        if ( *(_DWORD *)(v7 + 40) != -1 )
        {
          HvLockHiveFlusherShared(*(_QWORD *)(v7 + 32), v11, v12, v13);
          v8 = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), *(_DWORD *)(v7 + 40), 0, 0);
          if ( v8 >= 0 )
          {
            v14 = *(_QWORD *)(v7 + 32);
            v15 = *(_DWORD *)(v7 + 40);
            if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(v14, v15, (unsigned int *)&v28);
            }
            else
            {
              CellFlat = HvpGetCellPaged(v14, v15, &v28);
            }
            v17 = CellFlat;
            CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v7 + 32), CellFlat, *(_DWORD *)(v7 + 40));
            v18 = a2 - 1;
            if ( v18 )
            {
              v19 = v18 - 1;
              if ( v19 )
              {
                v20 = v19 - 1;
                if ( v20 )
                {
                  if ( v20 == 1 )
                  {
                    *(_BYTE *)(v17 + 55) = a3;
                    *(_BYTE *)(v7 + 185) = HIBYTE(*(_DWORD *)(v17 + 52));
                  }
                }
                else
                {
                  v21 = *(_WORD *)(v17 + 2);
                  if ( (a3 & 4) != 0 )
                  {
                    *(_WORD *)(v17 + 2) = v21 | 0x80;
                    *(_WORD *)(v7 + 186) |= 0x80u;
                  }
                  else
                  {
                    if ( (a3 & 1) != 0 )
                    {
                      *(_WORD *)(v17 + 2) = v21 | 0x300;
                      v22 = *(_WORD *)(v7 + 186) | 0x300;
                    }
                    else
                    {
                      *(_WORD *)(v17 + 2) = v21 & 0xFEFF;
                      v22 = HIWORD(*(_DWORD *)(v7 + 184)) & 0xFEFF;
                    }
                    *(_WORD *)(v7 + 186) = v22;
                    if ( (a3 & 2) != 0 )
                    {
                      *(_WORD *)(v17 + 2) |= 0x200u;
                      *(_WORD *)(v7 + 186) |= 0x200u;
                    }
                  }
                }
              }
              else
              {
                *(_DWORD *)(v17 + 52) ^= (*(_DWORD *)(v17 + 52) ^ (a3 << 20)) & 0xF00000;
                *(_DWORD *)(v7 + 184) ^= ((unsigned __int8)*(_DWORD *)(v7 + 184) ^ (unsigned __int8)*(_WORD *)(v17 + 54)) & 0xF0;
                if ( (a3 & 2) != 0 )
                {
                  *(_WORD *)(v17 + 2) &= ~0x80u;
                  *(_WORD *)(v7 + 186) = *(_WORD *)(v17 + 2);
                }
              }
            }
            else
            {
              *(_DWORD *)(v17 + 52) ^= (*(_DWORD *)(v17 + 52) ^ (a3 << 16)) & 0xF0000;
              *(_DWORD *)(v7 + 184) ^= ((unsigned __int8)a3 ^ (unsigned __int8)*(_DWORD *)(v7 + 184)) & 0xF;
            }
            *(_QWORD *)(v17 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            ++*(_QWORD *)(v7 + 304);
            v8 = 0;
            *(_QWORD *)(v7 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v23 = *(_QWORD *)(v7 + 32);
            if ( (*(_BYTE *)(v23 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v23, (__int64)&v28);
            }
            else
            {
              HvpReleaseCellPaged(v23, (unsigned int *)&v28);
            }
          }
          HvUnlockHiveFlusherShared(*(_QWORD *)(v7 + 32));
          goto LABEL_27;
        }
        CmpUnlockKcbStack((__int64)&v32);
        v8 = CmpPromoteKey((__int64)&v32, 0, 0);
        if ( v8 < 0 )
        {
          goto LABEL_32;
        }
        CmpUnlockRegistry();
        if ( Privileges[1] )
        {
          CmSiFreeMemory(Privileges[1]);
        }
        v32 = 0LL;
        WORD1(v32) = -1;
        *(_OWORD *)Privileges = 0LL;
      }
    }
    v8 = -1073741431;
  }
LABEL_33:
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v31);
  return (unsigned int)v8;
}
