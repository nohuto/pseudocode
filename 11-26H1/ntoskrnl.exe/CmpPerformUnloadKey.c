/*
 * XREFs of CmpPerformUnloadKey
 * Callers:
 *     CmUnloadKey
 * Callees:
 *     __security_check_cookie
 *     CmObliterateRMTxArray
 *     CmpAttachToRegistryProcess
 *     CmpCleanupRollbackPacket
 *     CmpCompleteUnloadKey
 *     CmpDetachFromRegistryProcess
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateAllOpenSubKeys
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreezeHive
 *     CmpInitializeDelayDerefContext
 *     CmpLockRegistryFreezeAware
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPostNotify
 *     CmpPrepareForSubtreeInvalidation
 *     CmpReportNotifyHelper
 *     CmpRollbackLightWeightTransaction
 *     CmpSignalDeferredPosts
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransDereferenceTransaction
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnfreezeHive
 *     CmpUnlockRegistry
 *     CmShutdownCmRM
 *     CmSiFreeMemory
 *     CmSnapshotRMTxArray
 *     ExFreePoolWithTag
 *     ExfUnblockPushLock
 *     ExWaitForRundownProtectionRelease
 *     LOCK_HIVE_LOAD
 *     ObfDereferenceObject
 *     SeReleaseSubjectContext
 *     TmRollbackEnlistment
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 __fastcall CmpPerformUnloadKey(__int64 a1, char a2, char a3, void *a4)
{
  char v5; // bl
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  ULONG_PTR v15; // r14
  char v16; // si
  __int64 v17; // r12
  int v18; // eax
  int v19; // edi
  bool v20; // cc
  PPRIVILEGE_SET v21; // rbx
  __int64 v22; // rcx
  char *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  struct _KLOCK_ENTRIES *v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v31; // rax
  int v32; // eax
  int v33; // eax
  char v34; // bl
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  struct _KLOCK_ENTRIES *v38; // r9
  __int64 v39; // rax
  void *v40; // rdi
  __int64 v41; // rax
  void *v42; // rbx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  struct _KLOCK_ENTRIES *v46; // r9
  __int64 v47; // r12
  __int64 v48; // r12
  __int64 v49; // rbx
  int v50; // r15d
  __int64 v51; // rbx
  int v52; // r15d
  __int64 v53; // r12
  __int64 v54; // rbx
  int v55; // r15d
  signed __int32 v56[8]; // [rsp+0h] [rbp-D9h] BYREF
  __int64 v57; // [rsp+20h] [rbp-B9h]
  __int64 v58; // [rsp+28h] [rbp-B1h]
  __int64 v59; // [rsp+30h] [rbp-A9h]
  char v60; // [rsp+40h] [rbp-99h]
  char v61; // [rsp+41h] [rbp-98h]
  __int128 v62; // [rsp+48h] [rbp-91h] BYREF
  __int64 v63; // [rsp+58h] [rbp-81h]
  void *v64; // [rsp+60h] [rbp-79h] BYREF
  _QWORD v65[2]; // [rsp+68h] [rbp-71h] BYREF
  __int128 v66; // [rsp+78h] [rbp-61h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+88h] [rbp-51h]
  __int128 v68; // [rsp+98h] [rbp-41h] BYREF
  _QWORD v69[3]; // [rsp+A8h] [rbp-31h] BYREF
  _KAPC_STATE ApcState; // [rsp+C0h] [rbp-19h] BYREF

  v64 = a4;
  v61 = a3;
  v65[1] = v65;
  v65[0] = v65;
  v5 = 0;
  v66 = 0LL;
  WORD1(v66) = -1;
  memset(&ApcState, 0, sizeof(ApcState));
  v60 = 0;
  v68 = 0LL;
  v62 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  CmpInitializeDelayDerefContext(&v68);
  LOCK_HIVE_LOAD(v8, v7, v9, v10);
  CmpLockRegistryFreezeAware(1);
  v15 = *(_QWORD *)(a1 + 8);
  v16 = 6;
  v17 = *(_QWORD *)(v15 + 32);
  v18 = *(_DWORD *)(v15 + 8);
  v63 = v17;
  if ( (v18 & 0x80u) != 0 )
  {
    v19 = -1073741790;
    goto LABEL_64;
  }
  v19 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( v19 < 0 )
  {
    goto LABEL_64;
  }
  if ( (*(_DWORD *)(v15 + 8) & 0x40000) != 0 )
  {
    v19 = -1073740763;
    goto LABEL_64;
  }
  if ( *(_BYTE *)(v17 + 2952) && ((a2 & 1) == 0 || (*(_DWORD *)(v17 + 4120) & 0x20) == 0) )
  {
    v19 = -1073741431;
    goto LABEL_64;
  }
  if ( (int)CmpStartKcbStackForTopLayerKcb((__int64)&v66, v15) < 0 )
  {
    v19 = -1073741670;
    goto LABEL_64;
  }
  v20 = SWORD1(v66) < 2;
  _mm_lfence();
  if ( v20 )
  {
    v21 = Privileges[SWORD1(v66) - 1];
  }
  else
  {
    v21 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v66) - 2);
  }
  CmpReportNotifyHelper((__int64)&v66, *(_QWORD *)&v21[1].Privilege[0].Luid.HighPart, 0LL, 4, v65);
  v11 = CmpMasterHive;
  if ( *(_QWORD *)&v21[1].Privilege[0].Luid.HighPart != CmpMasterHive )
  {
    CmpReportNotifyHelper((__int64)&v66, CmpMasterHive, 0LL, 4, v65);
  }
  v22 = *(_QWORD *)(a1 + 16);
  if ( v22 )
  {
    if ( *(_QWORD *)(v22 + 16) != v22 + 16 )
    {
      CmpPostNotify(v22, v11, v13, 0x10Bu, 0, 0LL, v65);
    }
    v23 = *(char **)(a1 + 16);
    if ( v23 )
    {
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v23 + 56));
      **((_QWORD **)v23 + 1) = *(_QWORD *)v23;
      if ( *(_QWORD *)v23 )
      {
        *(_QWORD *)(*(_QWORD *)v23 + 8LL) = *((_QWORD *)v23 + 1);
      }
      *(_QWORD *)(a1 + 16) = 0LL;
      ExFreePoolWithTag(v23, 0);
    }
  }
  v12 = *(_QWORD *)(v15 + 32);
  if ( v12 == CmpMasterHive || (*(_DWORD *)(v15 + 184) & 0x40000) == 0 )
  {
    v19 = -1073741811;
    goto LABEL_78;
  }
  if ( (*(_DWORD *)(v12 + 4120) & 4) != 0 )
  {
    v19 = -1073741790;
LABEL_78:
    v5 = 0;
    goto LABEL_64;
  }
  if ( (a2 & 1) != 0 )
  {
    v31 = *(_QWORD *)(v15 + 192);
    if ( v31 && *(_QWORD *)(v31 + 32) != v31 + 32 )
    {
      CmpLogUnsupportedOperation(3u);
      goto LABEL_68;
    }
    v32 = CmpTryAcquireKcbIXLocks(v15, 1, v13, (unsigned int *)&v62);
    v19 = v32;
    if ( v32 != -1073741267 )
    {
      if ( v32 < 0 )
      {
        goto LABEL_63;
      }
      v33 = CmpPrepareForSubtreeInvalidation(v15, 0, (__int64)&v62);
      v19 = v33;
      if ( v33 != -1073741267 )
      {
        if ( v33 < 0 )
        {
          goto LABEL_63;
        }
        v69[0] = 1LL;
        v69[2] = &v68;
        v69[1] = 1LL;
        CmpEnumerateAllOpenSubKeys(v15, 1, (__int64)CmpInvalidateSubtreeWorker, (__int64)v69, v57, v58, v59);
        CmpFlushNotifiesOnKeyBodyList(v15, 1LL, (__int64)&v68, 1);
        goto LABEL_23;
      }
      CmpLogTransactionAbortedWithChildName(v15, 0LL, 10, (__int64)v14, v62);
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      v16 = 0;
      v19 = 0;
      v47 = 0LL;
      if ( !(_DWORD)v62 )
      {
        goto LABEL_61;
      }
      while ( 1 )
      {
        v51 = *(_QWORD *)(*((_QWORD *)&v62 + 1) + 8 * v47);
        if ( v51 )
        {
          break;
        }
LABEL_112:
        v47 = (unsigned int)(v47 + 1);
        if ( (unsigned int)v47 >= (unsigned int)v62 )
        {
          goto LABEL_79;
        }
      }
      if ( (v51 & 1) != 0 )
      {
        v52 = CmpRollbackLightWeightTransaction(v51 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( v52 >= 0 )
        {
          CmpTransDereferenceTransaction(v51);
          v12 = *((_QWORD *)&v62 + 1);
          *(_QWORD *)(*((_QWORD *)&v62 + 1) + 8 * v47) = 0LL;
LABEL_109:
          if ( v19 >= 0 && v52 < 0 )
          {
            v19 = v52;
          }
          goto LABEL_112;
        }
      }
      else
      {
        v52 = TmRollbackEnlistment(*(PKENLISTMENT *)(*((_QWORD *)&v62 + 1) + 8 * v47), 0LL);
        if ( v52 >= 0 )
        {
          ObfDereferenceObject((PVOID)v51);
          *(_QWORD *)(*((_QWORD *)&v62 + 1) + 8 * v47) = 0LL;
          goto LABEL_109;
        }
      }
      if ( ((v52 + 1072103405) & 0xFFFFFFFD) == 0 || v52 == -1072103402 )
      {
        v52 = 0;
      }
      goto LABEL_109;
    }
    CmpLogTransactionAbortedWithChildName(v15, 0LL, 10, (__int64)v14, v62);
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    v16 = 0;
    v19 = 0;
    v48 = 0LL;
    if ( !(_DWORD)v62 )
    {
      goto LABEL_61;
    }
    while ( 1 )
    {
      v49 = *(_QWORD *)(*((_QWORD *)&v62 + 1) + 8 * v48);
      if ( v49 )
      {
        break;
      }
LABEL_102:
      v48 = (unsigned int)(v48 + 1);
      if ( (unsigned int)v48 >= (unsigned int)v62 )
      {
LABEL_79:
        if ( v19 >= 0 )
        {
LABEL_61:
          v19 = -1073741267;
        }
        v17 = v63;
LABEL_63:
        v5 = v60;
LABEL_64:
        if ( (v16 & 4) == 0 )
        {
          LOCK_HIVE_LOAD(v12, v11, v13, v14);
          v16 |= 4u;
        }
        if ( (v16 & 2) == 0 )
        {
          CmpLockRegistryFreezeAware(1);
          v16 |= 2u;
        }
        if ( v5 )
        {
          _InterlockedExchange64((volatile __int64 *)(v17 + 1640), 0LL);
          *(_DWORD *)(v15 + 8) &= ~0x40000u;
          goto LABEL_27;
        }
        goto LABEL_30;
      }
    }
    if ( (v49 & 1) != 0 )
    {
      v50 = CmpRollbackLightWeightTransaction(v49 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( v50 >= 0 )
      {
        CmpTransDereferenceTransaction(v49);
        v12 = *((_QWORD *)&v62 + 1);
        *(_QWORD *)(*((_QWORD *)&v62 + 1) + 8 * v48) = 0LL;
LABEL_99:
        if ( v19 >= 0 && v50 < 0 )
        {
          v19 = v50;
        }
        goto LABEL_102;
      }
    }
    else
    {
      v50 = TmRollbackEnlistment(*(PKENLISTMENT *)(*((_QWORD *)&v62 + 1) + 8 * v48), 0LL);
      if ( v50 >= 0 )
      {
        ObfDereferenceObject((PVOID)v49);
        *(_QWORD *)(*((_QWORD *)&v62 + 1) + 8 * v48) = 0LL;
        goto LABEL_99;
      }
    }
    if ( ((v50 + 1072103405) & 0xFFFFFFFD) == 0 || v50 == -1072103402 )
    {
      v50 = 0;
    }
    goto LABEL_99;
  }
  if ( CmpDoesKeyHaveOpenSubkeys(v15) || *(_QWORD *)v15 != 2LL )
  {
    if ( v61 )
    {
      v19 = CmpFreezeHive(v15, v64);
      if ( v19 >= 0 )
      {
        v19 = 259;
        goto LABEL_30;
      }
      goto LABEL_63;
    }
LABEL_68:
    v19 = -1073741535;
    goto LABEL_63;
  }
LABEL_23:
  *(_DWORD *)(v15 + 8) |= 0x40000u;
  if ( *(_BYTE *)(v17 + 2952) == 1 )
  {
    CmpUnfreezeHive(v17);
    ++CmpActiveAppHiveUnloadCount;
  }
  CmpDrainDelayDerefContext(&v68, 0);
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  _InterlockedIncrement(&CmpActiveHiveRundownCount);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v17 + 1640));
  _InterlockedExchange64((volatile __int64 *)(v17 + 1640), 1LL);
  LOCK_HIVE_LOAD(v25, v24, v26, v27);
  CmpLockRegistryFreezeAware(1);
  v28 = *(_QWORD *)(v17 + 4160);
  v16 = 6;
  LODWORD(v64) = 6;
  if ( !v28 )
  {
    goto LABEL_26;
  }
  v5 = 1;
  v60 = 1;
  v19 = CmSnapshotRMTxArray(v28, (unsigned int *)&v62);
  if ( v19 < 0 )
  {
    goto LABEL_64;
  }
  CmpLogTransactionAbortedWithChildName(v15, 0LL, 9, (__int64)v14, v62);
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  v16 = 0;
  v34 = 0;
  if ( !(_DWORD)v62 )
  {
    goto LABEL_48;
  }
  v19 = 0;
  v61 = 0;
  v53 = 0LL;
  do
  {
    v54 = *(_QWORD *)(*((_QWORD *)&v62 + 1) + 8 * v53);
    if ( !v54 )
    {
      goto LABEL_126;
    }
    if ( (v54 & 1) != 0 )
    {
      v55 = CmpRollbackLightWeightTransaction(v54 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( v55 < 0 )
      {
        goto LABEL_120;
      }
      CmpTransDereferenceTransaction(v54);
      v12 = *((_QWORD *)&v62 + 1);
      *(_QWORD *)(*((_QWORD *)&v62 + 1) + 8 * v53) = 0LL;
    }
    else
    {
      v55 = TmRollbackEnlistment(*(PKENLISTMENT *)(*((_QWORD *)&v62 + 1) + 8 * v53), 0LL);
      if ( v55 < 0 )
      {
LABEL_120:
        if ( ((v55 + 1072103405) & 0xFFFFFFFD) == 0 || v55 == -1072103402 )
        {
          v55 = 0;
          v61 = 1;
        }
        goto LABEL_123;
      }
      ObfDereferenceObject((PVOID)v54);
      *(_QWORD *)(*((_QWORD *)&v62 + 1) + 8 * v53) = 0LL;
    }
LABEL_123:
    if ( v19 >= 0 && v55 < 0 )
    {
      v19 = v55;
    }
LABEL_126:
    v53 = (unsigned int)(v53 + 1);
  }
  while ( (unsigned int)v53 < (unsigned int)v62 );
  v17 = v63;
  if ( v19 < 0 )
  {
    goto LABEL_63;
  }
  v34 = v61;
LABEL_48:
  CmpCleanupRollbackPacket((__int64)&v62);
  v62 = 0LL;
  if ( v34 )
  {
    CmObliterateRMTxArray(*(_QWORD *)(v17 + 4160));
  }
  LOCK_HIVE_LOAD(v36, v35, v37, v38);
  v39 = *(_QWORD *)(v17 + 4160);
  v40 = 0LL;
  if ( v39 && *(_DWORD *)(v39 + 64) == 1 )
  {
    v40 = *(void **)(v39 + 48);
    *(_QWORD *)(v39 + 48) = 0LL;
  }
  v41 = *(_QWORD *)(v17 + 4160);
  v42 = 0LL;
  if ( v41 && *(_DWORD *)(v41 + 64) == 1 )
  {
    v42 = *(void **)(v41 + 32);
    *(_QWORD *)(v41 + 32) = 0LL;
  }
  UNLOCK_HIVE_LOAD();
  if ( v40 )
  {
    ZwClose(v40);
  }
  if ( v42 )
  {
    ZwClose(v42);
  }
  LOCK_HIVE_LOAD(v44, v43, v45, v46);
  CmShutdownCmRM(*(_QWORD *)(v17 + 4160), 1);
  CmpLockRegistryFreezeAware(1);
  LODWORD(v64) = 6;
LABEL_26:
  CmpAttachToRegistryProcess(&ApcState);
  CmpCompleteUnloadKey(v15, v29, (int *)&v64);
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  v16 = (char)v64;
  v19 = 0;
LABEL_27:
  if ( _InterlockedExchangeAdd(&CmpActiveHiveRundownCount, 0xFFFFFFFF) == 1 )
  {
    _InterlockedOr(v56, 0);
    if ( CmpActiveHiveRundownEvent )
    {
      ExfUnblockPushLock((__int64)&CmpActiveHiveRundownEvent, 0LL);
    }
  }
LABEL_30:
  if ( (v16 & 2) != 0 )
  {
    CmpUnlockRegistry();
  }
  if ( (v16 & 4) != 0 )
  {
    UNLOCK_HIVE_LOAD();
  }
  if ( (_QWORD *)v65[0] != v65 )
  {
    CmpSignalDeferredPosts(v65);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v62);
  return (unsigned int)v19;
}
