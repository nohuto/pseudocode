/*
 * XREFs of CmpSetKeySecurity
 * Callers:
 *     CmpSecurityMethod
 * Callees:
 *     __security_check_cookie
 *     CmLockHiveSecurityExclusive
 *     CmpAcquireShutdownRundown
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCheckKcbStackAccess
 *     CmpCleanupKcbStack
 *     CmpDetachFromRegistryProcess
 *     CmpGetEffectiveKcbSemantics
 *     CmpGetKeyNodeForKcb
 *     CmpLockIXLockExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPartialPromoteSubkeys
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPromoteKey
 *     CmpReleaseShutdownRundown
 *     CmpReportNotifyHelper
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSetSecurityDescriptorInfo
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     CmUnlockHiveSecurity
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeSetSecurityAccessMask
 */

__int64 __fastcall CmpSetKeySecurity(__int64 a1, unsigned int *a2, __int64 a3, ULONG_PTR a4, int a5, __int64 a6)
{
  struct _KLOCK_ENTRIES *v7; // r12
  char v8; // r13
  char v9; // r15
  _QWORD *v10; // r14
  ULONG_PTR v11; // rdi
  int started; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  char v16; // si
  PPRIVILEGE_SET v17; // rbx
  char v18; // di
  _QWORD *UnitOfWork; // rax
  unsigned __int64 KeyNodeForKcb; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  char v24; // r10
  __int64 v25; // r8
  BOOLEAN v26; // [rsp+51h] [rbp-AFh]
  unsigned int v27; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v28; // [rsp+58h] [rbp-A8h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+68h] [rbp-98h]
  ACCESS_MASK v30; // [rsp+78h] [rbp-88h] BYREF
  int v31; // [rsp+7Ch] [rbp-84h] BYREF
  void **v32; // [rsp+80h] [rbp-80h] BYREF
  __int64 v33; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v34[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_ENTRIES *v35; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v36; // [rsp+A8h] [rbp-58h]
  __int64 v37; // [rsp+B0h] [rbp-50h]
  ULONG_PTR v38; // [rsp+B8h] [rbp-48h]
  __int64 v39; // [rsp+C0h] [rbp-40h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C8h] [rbp-38h] BYREF
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-18h] BYREF

  v37 = a6;
  v38 = a4;
  v39 = a3;
  v36 = a2;
  v28 = 0LL;
  WORD1(v28) = -1;
  v27 = 0;
  v7 = 0LL;
  v32 = 0LL;
  v8 = 0;
  v33 = 0LL;
  v9 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v30 = 0;
  v10 = 0LL;
  v35 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v31 = 0;
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextInitialize((__int64)&v33);
  v34[0] = v34;
  v34[1] = v34;
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess(&ApcState);
  while ( 1 )
  {
    v26 = CmpAcquireShutdownRundown();
    if ( !v26 )
    {
      break;
    }
    if ( v8 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v11 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 32) + 160LL) & 0x100000) != 0 )
    {
LABEL_87:
      started = -1073741790;
      goto LABEL_34;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v28, v11);
    if ( started < 0 )
    {
      goto LABEL_34;
    }
    if ( !v8 )
    {
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v28);
      v9 = 1;
    }
    started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( started < 0 )
    {
      goto LABEL_34;
    }
    if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
    {
      started = CmpTransSearchAddTransFromKeyBody(a1, (char **)&v35);
      if ( started < 0 )
      {
        goto LABEL_34;
      }
      v7 = v35;
      started = CmpPerformKeyBodyDeletionCheck(a1, (__int64)v35);
      if ( started < 0 )
      {
        goto LABEL_34;
      }
    }
    if ( KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(*(_QWORD *)(v11 + 32) + 4120LL) & 0x20) != 0 )
    {
      goto LABEL_87;
    }
    if ( !*(_WORD *)(v11 + 66) || *(_BYTE *)(v11 + 65) || v8 )
    {
      if ( *(_WORD *)(a1 + 4) )
      {
        SeSetSecurityAccessMask(*v36, (int *)&v30);
        started = CmpCheckKcbStackAccess((__int64)&v28, (__int64)v7, v24, v30, 0);
        if ( started < 0 )
        {
          goto LABEL_34;
        }
      }
      if ( *(_WORD *)(v11 + 66) )
      {
        if ( !(unsigned int)CmpGetEffectiveKcbSemantics(v11, 0LL) )
        {
          started = CmpPromoteKey((__int64)&v28, 1, 0);
          if ( started < 0 )
          {
            goto LABEL_34;
          }
          started = CmpPartialPromoteSubkeys((__int64)&v28);
          if ( started < 0 )
          {
            goto LABEL_34;
          }
        }
      }
      if ( v7 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 32) + 160LL) & 2) != 0 )
        {
          started = -1072103423;
        }
        else
        {
          UnitOfWork = CmpAllocateUnitOfWork();
          v10 = UnitOfWork;
          if ( UnitOfWork )
          {
            CmpTransEnlistUowInKcb(UnitOfWork, v11);
            started = CmpTransEnlistUowInCmTrans(v10, v7);
            if ( started < 0 )
            {
              goto LABEL_62;
            }
            if ( !CmpLockIXLockExclusive(v11 + 248, v10, 0) || !CmpLockIXLockExclusive(v11 + 264, v10, 1) )
            {
              started = -1072103423;
              goto LABEL_62;
            }
LABEL_20:
            v16 = 0;
            if ( !v8 )
            {
              HvLockHiveFlusherShared(*(_QWORD *)(v11 + 32), v13, v14, v15);
              v16 = 1;
              CmLockHiveSecurityExclusive(*(_QWORD *)(v11 + 32));
            }
            started = CmpSetSecurityDescriptorInfo(
                        v11,
                        v36,
                        v39,
                        v38,
                        a5,
                        v37,
                        (__int64)v7,
                        (__int64)v10,
                        (__int64 *)&SubjectContext);
            if ( started < 0 )
            {
              if ( v16 )
              {
                CmUnlockHiveSecurity(*(_QWORD *)(v11 + 32));
                HvUnlockHiveFlusherShared(*(_QWORD *)(v11 + 32));
              }
              if ( v10 )
              {
LABEL_62:
                CmpRundownUnitOfWork(v10);
                ExFreePoolWithTag(v10, 'wUMC');
              }
            }
            else
            {
              if ( v16 )
              {
                CmUnlockHiveSecurity(*(_QWORD *)(v11 + 32));
              }
              if ( *(_WORD *)(v11 + 66) && !*(_BYTE *)(v11 + 65) )
              {
                KeyNodeForKcb = CmpGetKeyNodeForKcb(v11, (unsigned int *)&v33, v16);
                *(_BYTE *)(KeyNodeForKcb + 13) = *(_BYTE *)(KeyNodeForKcb + 13) & 0xFC | 2;
                v22 = *(_QWORD *)(v11 + 32);
                if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v22, (__int64)&v33);
                }
                else
                {
                  HvpReleaseCellPaged(v22, (unsigned int *)&v33);
                }
                *(_BYTE *)(v11 + 65) = 2;
              }
              if ( v16 )
              {
                HvUnlockHiveFlusherShared(*(_QWORD *)(v11 + 32));
              }
              _mm_lfence();
              if ( SWORD1(v28) >= 2 )
              {
                v17 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v28) - 2);
              }
              else
              {
                v17 = Privileges[SWORD1(v28) - 1];
              }
              CmpReportNotifyHelper((__int64)&v28, *(_QWORD *)&v17[1].Privilege[0].Luid.HighPart, (__int64)v7, 10, v34);
              if ( *(_QWORD *)&v17[1].Privilege[0].Luid.HighPart != CmpMasterHive )
              {
                CmpReportNotifyHelper((__int64)&v28, CmpMasterHive, (__int64)v7, 10, v34);
              }
              started = 0;
            }
          }
          else
          {
            started = -1073741670;
          }
        }
LABEL_34:
        v18 = 1;
        goto LABEL_35;
      }
      if ( *(_DWORD *)(v11 + 248) )
      {
        started = CmpSnapshotTxOwnerArray((int *)(v11 + 248), &v27, &v32);
        if ( started < 0 )
        {
          goto LABEL_34;
        }
        if ( v9 )
        {
          CmpUnlockKcbStack((__int64)&v28);
          v9 = 0;
        }
        CmpCleanupKcbStack((__int64)&v28);
        v28 = 0LL;
        WORD1(v28) = -1;
        *(_OWORD *)Privileges = 0LL;
        CmpUnlockRegistry();
        v18 = 0;
        CmpReleaseShutdownRundown();
        v26 = 0;
        started = CmpRollbackTransactionArray(v27, v32, v25, &v31);
        if ( started < 0 )
        {
          goto LABEL_37;
        }
      }
      else
      {
        if ( !*(_DWORD *)(v11 + 264) )
        {
          goto LABEL_20;
        }
        started = CmpSnapshotTxOwnerArray((int *)(v11 + 264), &v27, &v32);
        if ( started < 0 )
        {
          goto LABEL_34;
        }
        if ( v9 )
        {
          CmpUnlockKcbStack((__int64)&v28);
          v9 = 0;
        }
        if ( Privileges[1] )
        {
          CmSiFreeMemory(Privileges[1]);
        }
        v28 = 0LL;
        WORD1(v28) = -1;
        *(_OWORD *)Privileges = 0LL;
        CmpUnlockRegistry();
        v18 = 0;
        CmpReleaseShutdownRundown();
        v26 = 0;
        started = CmpRollbackTransactionArray(v27, v32, v23, &v31);
        if ( started < 0 )
        {
          goto LABEL_35;
        }
      }
    }
    else
    {
      v8 = 1;
      CmpUnlockKcbStack((__int64)&v28);
      v9 = 0;
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v28 = 0LL;
      WORD1(v28) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      CmpReleaseShutdownRundown();
    }
  }
  started = -1073741431;
  v18 = 0;
LABEL_35:
  if ( v9 )
  {
    CmpUnlockKcbStack((__int64)&v28);
  }
LABEL_37:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v18 )
  {
    CmpUnlockRegistry();
  }
  if ( (_QWORD *)v34[0] != v34 )
  {
    CmpSignalDeferredPosts(v34);
  }
  if ( v26 )
  {
    CmpReleaseShutdownRundown();
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  SeReleaseSubjectContext(&SubjectContext);
  return (unsigned int)started;
}
