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
  char *v7; // r12
  char v8; // r13
  char v9; // r15
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG_PTR v14; // rdi
  int started; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  char v19; // si
  PPRIVILEGE_SET v20; // rbx
  char v21; // di
  _QWORD *UnitOfWork; // rax
  unsigned __int64 KeyNodeForKcb; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  char v27; // r10
  __int64 v28; // r8
  char v29; // [rsp+51h] [rbp-AFh]
  unsigned int v30; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v31; // [rsp+58h] [rbp-A8h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+68h] [rbp-98h]
  ACCESS_MASK v33; // [rsp+78h] [rbp-88h] BYREF
  int v34; // [rsp+7Ch] [rbp-84h] BYREF
  void **v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v37[2]; // [rsp+90h] [rbp-70h] BYREF
  char *v38; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int *v39; // [rsp+A8h] [rbp-58h]
  __int64 v40; // [rsp+B0h] [rbp-50h]
  ULONG_PTR v41; // [rsp+B8h] [rbp-48h]
  __int64 v42; // [rsp+C0h] [rbp-40h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C8h] [rbp-38h] BYREF
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-18h] BYREF

  v40 = a6;
  v41 = a4;
  v42 = a3;
  v39 = a2;
  v31 = 0LL;
  WORD1(v31) = -1;
  v30 = 0;
  v7 = 0LL;
  v35 = 0LL;
  v8 = 0;
  v36 = 0LL;
  v9 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v33 = 0;
  v10 = 0LL;
  v38 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v34 = 0;
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextInitialize((__int64)&v36);
  v37[0] = v37;
  v37[1] = v37;
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess(&ApcState);
  while ( 1 )
  {
    v29 = CmpAcquireShutdownRundown(v12, v11, v13);
    if ( !v29 )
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
    v14 = *(_QWORD *)(a1 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 160LL) & 0x100000) != 0 )
    {
LABEL_87:
      started = -1073741790;
      goto LABEL_34;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v31, v14);
    if ( started < 0 )
    {
      goto LABEL_34;
    }
    if ( !v8 )
    {
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v31);
      v9 = 1;
    }
    started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
    if ( started < 0 )
    {
      goto LABEL_34;
    }
    if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
    {
      started = CmpTransSearchAddTransFromKeyBody(a1, &v38);
      if ( started < 0 )
      {
        goto LABEL_34;
      }
      v7 = v38;
      started = CmpPerformKeyBodyDeletionCheck(a1, (__int64)v38);
      if ( started < 0 )
      {
        goto LABEL_34;
      }
    }
    if ( KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 4120LL) & 0x20) != 0 )
    {
      goto LABEL_87;
    }
    if ( !*(_WORD *)(v14 + 66) || *(_BYTE *)(v14 + 65) || v8 )
    {
      if ( *(_WORD *)(a1 + 4) )
      {
        SeSetSecurityAccessMask(*v39, (int *)&v33);
        started = CmpCheckKcbStackAccess((__int64)&v31, (__int64)v7, v27, v33, 0);
        if ( started < 0 )
        {
          goto LABEL_34;
        }
      }
      if ( *(_WORD *)(v14 + 66) )
      {
        if ( !(unsigned int)CmpGetEffectiveKcbSemantics(v14, 0LL) )
        {
          started = CmpPromoteKey((__int64)&v31, 1, 0);
          if ( started < 0 )
          {
            goto LABEL_34;
          }
          started = CmpPartialPromoteSubkeys((__int64)&v31);
          if ( started < 0 )
          {
            goto LABEL_34;
          }
        }
      }
      if ( v7 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 160LL) & 2) != 0 )
        {
          started = -1072103423;
        }
        else
        {
          UnitOfWork = CmpAllocateUnitOfWork();
          v10 = UnitOfWork;
          if ( UnitOfWork )
          {
            CmpTransEnlistUowInKcb(UnitOfWork, v14);
            started = CmpTransEnlistUowInCmTrans(v10, (__int64)v7);
            if ( started < 0 )
            {
              goto LABEL_62;
            }
            if ( !CmpLockIXLockExclusive(v14 + 248, v10, 0) || !CmpLockIXLockExclusive(v14 + 264, v10, 1) )
            {
              started = -1072103423;
              goto LABEL_62;
            }
LABEL_20:
            v19 = 0;
            if ( !v8 )
            {
              HvLockHiveFlusherShared(*(_QWORD *)(v14 + 32), v16, v17, v18);
              v19 = 1;
              CmLockHiveSecurityExclusive(*(_QWORD *)(v14 + 32));
            }
            started = CmpSetSecurityDescriptorInfo(
                        v14,
                        v39,
                        v42,
                        v41,
                        a5,
                        v40,
                        (__int64)v7,
                        (__int64)v10,
                        (__int64 *)&SubjectContext);
            if ( started < 0 )
            {
              if ( v19 )
              {
                CmUnlockHiveSecurity(*(_QWORD *)(v14 + 32));
                HvUnlockHiveFlusherShared(*(_QWORD *)(v14 + 32));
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
              if ( v19 )
              {
                CmUnlockHiveSecurity(*(_QWORD *)(v14 + 32));
              }
              if ( *(_WORD *)(v14 + 66) && !*(_BYTE *)(v14 + 65) )
              {
                KeyNodeForKcb = CmpGetKeyNodeForKcb(v14, (unsigned int *)&v36, v19);
                *(_BYTE *)(KeyNodeForKcb + 13) = *(_BYTE *)(KeyNodeForKcb + 13) & 0xFC | 2;
                v25 = *(_QWORD *)(v14 + 32);
                if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v25, (__int64)&v36);
                }
                else
                {
                  HvpReleaseCellPaged(v25, (unsigned int *)&v36);
                }
                *(_BYTE *)(v14 + 65) = 2;
              }
              if ( v19 )
              {
                HvUnlockHiveFlusherShared(*(_QWORD *)(v14 + 32));
              }
              _mm_lfence();
              if ( SWORD1(v31) >= 2 )
              {
                v20 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v31) - 2);
              }
              else
              {
                v20 = Privileges[SWORD1(v31) - 1];
              }
              CmpReportNotifyHelper((__int64)&v31, *(_QWORD *)&v20[1].Privilege[0].Luid.HighPart, (__int64)v7, 10, v37);
              if ( *(_QWORD *)&v20[1].Privilege[0].Luid.HighPart != CmpMasterHive )
              {
                CmpReportNotifyHelper((__int64)&v31, CmpMasterHive, (__int64)v7, 10, v37);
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
        v21 = 1;
        goto LABEL_35;
      }
      if ( *(_DWORD *)(v14 + 248) )
      {
        started = CmpSnapshotTxOwnerArray((int *)(v14 + 248), &v30, &v35);
        if ( started < 0 )
        {
          goto LABEL_34;
        }
        if ( v9 )
        {
          CmpUnlockKcbStack((__int64)&v31);
          v9 = 0;
        }
        CmpCleanupKcbStack((__int64)&v31);
        v31 = 0LL;
        WORD1(v31) = -1;
        *(_OWORD *)Privileges = 0LL;
        CmpUnlockRegistry();
        v21 = 0;
        CmpReleaseShutdownRundown();
        v29 = 0;
        started = CmpRollbackTransactionArray(v30, v35, v28, &v34);
        if ( started < 0 )
        {
          goto LABEL_37;
        }
      }
      else
      {
        if ( !*(_DWORD *)(v14 + 264) )
        {
          goto LABEL_20;
        }
        started = CmpSnapshotTxOwnerArray((int *)(v14 + 264), &v30, &v35);
        if ( started < 0 )
        {
          goto LABEL_34;
        }
        if ( v9 )
        {
          CmpUnlockKcbStack((__int64)&v31);
          v9 = 0;
        }
        if ( Privileges[1] )
        {
          CmSiFreeMemory(Privileges[1]);
        }
        v31 = 0LL;
        WORD1(v31) = -1;
        *(_OWORD *)Privileges = 0LL;
        CmpUnlockRegistry();
        v21 = 0;
        CmpReleaseShutdownRundown();
        v29 = 0;
        started = CmpRollbackTransactionArray(v30, v35, v26, &v34);
        if ( started < 0 )
        {
          goto LABEL_35;
        }
      }
    }
    else
    {
      v8 = 1;
      CmpUnlockKcbStack((__int64)&v31);
      v9 = 0;
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v31 = 0LL;
      WORD1(v31) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      CmpReleaseShutdownRundown();
    }
  }
  started = -1073741431;
  v21 = 0;
LABEL_35:
  if ( v9 )
  {
    CmpUnlockKcbStack((__int64)&v31);
  }
LABEL_37:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v21 )
  {
    CmpUnlockRegistry();
  }
  if ( (_QWORD *)v37[0] != v37 )
  {
    CmpSignalDeferredPosts(v37);
  }
  if ( v29 )
  {
    CmpReleaseShutdownRundown();
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  SeReleaseSubjectContext(&SubjectContext);
  return (unsigned int)started;
}
