/*
 * XREFs of CmDeleteValueKey
 * Callers:
 *     NtDeleteValueKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmpAllocatePool
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCloneKCBValueListForTrans
 *     CmpDelayDerefKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpFindNameInListWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpFreeValue
 *     CmpFreeValueData
 *     CmpGetEffectiveKcbSemantics
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpGetValueForAudit
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpIsValueTombstone
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedWithChildName
 *     CmpMarkValueDataDirty
 *     CmpPromoteKey
 *     CmpRemoveValueFromList
 *     CmpReportNotifyHelper
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSetValueKeyTombstone
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvFreeCell
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     memmove
 *     SeAdtRegistryValueChangedAuditAlarm
 */

__int64 __fastcall CmDeleteValueKey(__int64 a1, unsigned __int16 *a2, unsigned __int64 a3, char a4)
{
  char v4; // r15
  __int64 v5; // r13
  ULONG_PTR v6; // rsi
  int started; // edi
  char v8; // r14
  __int64 v9; // rdi
  char *v10; // r14
  __int16 i; // r12
  PPRIVILEGE_SET v12; // r13
  unsigned int PrivilegeCount; // edx
  ULONG_PTR v14; // rcx
  unsigned __int64 CellFlat; // rax
  int v16; // eax
  __int64 v17; // rcx
  bool v18; // zf
  PPRIVILEGE_SET v19; // rdi
  unsigned int v20; // r12d
  ULONG_PTR v21; // rcx
  __int64 CellPaged; // rax
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  struct _KLOCK_ENTRIES *v27; // r9
  __int64 v28; // rcx
  char *v29; // rdi
  ULONG_PTR v30; // rcx
  unsigned int v31; // edx
  __int64 v32; // rax
  __int64 v33; // r14
  ULONG_PTR v34; // rcx
  int v35; // edx
  ULONG_PTR v36; // rcx
  __int64 v37; // rax
  PPRIVILEGE_SET v38; // r12
  __int64 v39; // rcx
  _DWORD *v40; // r12
  int v41; // ecx
  bool v42; // cc
  PPRIVILEGE_SET v43; // rbx
  char *v44; // rdi
  __int64 v45; // rcx
  char v46; // r12
  _QWORD *v47; // rbx
  char *v48; // rbx
  _DWORD *v50; // rcx
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // r8
  struct _KLOCK_ENTRIES *v54; // r9
  _QWORD *UnitOfWork; // rax
  _QWORD *v56; // rdi
  _QWORD *v57; // rdi
  __int64 v58; // rdx
  __int64 v59; // r8
  struct _KLOCK_ENTRIES *v60; // r9
  int NameInListWithStatus; // eax
  int *v62; // rcx
  __int64 v63; // r9
  unsigned int v64; // ebx
  __int64 v65; // r8
  int v66; // eax
  int v67; // eax
  unsigned __int8 **v68; // rcx
  unsigned int v69; // eax
  ULONG_PTR v70; // rdx
  __int64 SecurityCacheEntryForKcbStack; // rdi
  char *Pool; // rax
  ULONG_PTR v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rcx
  bool v76; // zf
  char v77[7]; // [rsp+41h] [rbp-BFh] BYREF
  __int64 v78; // [rsp+48h] [rbp-B8h]
  char v79; // [rsp+50h] [rbp-B0h]
  __int64 v80; // [rsp+58h] [rbp-A8h] BYREF
  PPRIVILEGE_SET v81; // [rsp+60h] [rbp-A0h]
  char *v82; // [rsp+68h] [rbp-98h]
  int v83; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v84; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID P; // [rsp+80h] [rbp-80h]
  __int64 v86; // [rsp+88h] [rbp-78h] BYREF
  __int128 v87; // [rsp+90h] [rbp-70h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+A0h] [rbp-60h]
  int v89; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v90; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int8 **v91; // [rsp+C0h] [rbp-40h]
  void **v92; // [rsp+C8h] [rbp-38h] BYREF
  char *v93; // [rsp+D0h] [rbp-30h]
  char *v94; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v95[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v96; // [rsp+F0h] [rbp-10h]
  __int128 v97; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v98[2]; // [rsp+108h] [rbp+8h] BYREF
  _KAPC_STATE ApcState; // [rsp+128h] [rbp+28h] BYREF

  v4 = 0;
  v78 = a1;
  v79 = a4;
  v96 = a3;
  v95[1] = v95;
  v5 = a1;
  v91 = (unsigned __int8 **)a2;
  v95[0] = v95;
  v83 = 0;
  v87 = 0LL;
  WORD1(v87) = -1;
  v6 = 0LL;
  v92 = 0LL;
  v82 = 0LL;
  v94 = 0LL;
  v86 = 0LL;
  v90 = 0LL;
  v80 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  P = 0LL;
  v77[0] = 0;
  v89 = 0;
  v97 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextInitialize((__int64)&v86);
  HvpGetCellContextInitialize((__int64)&v90);
  v81 = 0LL;
  HvpGetCellContextInitialize((__int64)&v80);
  v84 = -1LL;
  CmpInitializeDelayDerefContext(&v97);
  v93 = 0LL;
  memset(v98, 0, sizeof(v98));
  CmpAttachToRegistryProcess(&ApcState);
  while ( 1 )
  {
    if ( CmpIsShutdownRundownActive() )
    {
      started = -1073741431;
      v46 = 0;
      v8 = 0;
      goto LABEL_67;
    }
    CmpLockRegistry();
    v6 = *(_QWORD *)(v5 + 8);
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 32) + 160LL) & 0x100000) != 0 )
    {
      started = -1073741790;
      v8 = 0;
LABEL_170:
      v46 = 1;
      goto LABEL_67;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v87, v6);
    v8 = 0;
    if ( started < 0 )
    {
      goto LABEL_170;
    }
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v87);
    v9 = v78;
    v4 = 0;
    if ( !*(_QWORD *)(v78 + 56) && !*(_QWORD *)(v78 + 64) )
    {
      goto LABEL_7;
    }
    v8 = 1;
    if ( CmpIsKeyDeletedForKeyBody(v78, 0LL) )
    {
      v76 = (*(_BYTE *)(v9 + 48) & 1) == 0;
LABEL_160:
      v5 = v78;
      v46 = 1;
      if ( v76 )
      {
        started = -1073741444;
      }
      else
      {
        started = -1073740763;
      }
      goto LABEL_67;
    }
    started = CmpTransSearchAddTransFromKeyBody(v9, &v94);
    if ( started < 0 )
    {
      goto LABEL_66;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 32) + 160LL) & 2) != 0 )
    {
      started = -1072103423;
      goto LABEL_66;
    }
    v10 = v94;
    v9 = v78;
    v82 = v94;
LABEL_8:
    if ( CmpIsKeyDeletedForKeyBody(v9, (__int64)v10) )
    {
      v8 = 1;
      v76 = (*(_BYTE *)(v9 + 48) & 1) == 0;
      goto LABEL_160;
    }
    if ( v10 )
    {
      UnitOfWork = CmpAllocateUnitOfWork();
      P = UnitOfWork;
      v56 = UnitOfWork;
      if ( !UnitOfWork )
      {
        v5 = v78;
        v8 = 1;
        v46 = 1;
        started = -1073741670;
        goto LABEL_68;
      }
      CmpTransEnlistUowInKcb(UnitOfWork, v6);
      started = CmpTransEnlistUowInCmTrans(v56, (__int64)v10);
      v8 = 1;
      if ( started < 0 )
      {
        goto LABEL_140;
      }
      v57 = P;
      if ( !CmpLockIXLockIntent((unsigned int *)(v6 + 248), (__int64)P) || !CmpLockIXLockExclusive(v6 + 264, v57, 1) )
      {
        started = -1072103423;
        v4 = 0;
LABEL_140:
        v5 = v78;
        v46 = 1;
        v47 = P;
LABEL_141:
        CmpRundownUnitOfWork(v47);
        ExFreePoolWithTag(v47, 'wUMC');
        goto LABEL_68;
      }
      HvLockHiveFlusherShared(*(_QWORD *)(v6 + 32), v58, v59, v60);
      v4 = 1;
      started = CmpCloneKCBValueListForTrans(v6, (__int64)v82, v77);
      if ( started < 0 )
      {
        goto LABEL_140;
      }
      HvUnlockHiveFlusherShared(*(_QWORD *)(v6 + 32));
      v10 = v82;
      v4 = 0;
      v9 = v78;
      break;
    }
    if ( *(int *)(v6 + 248) < 0 )
    {
      v62 = (int *)(v6 + 248);
      goto LABEL_123;
    }
    if ( !*(_DWORD *)(v6 + 264) )
    {
      break;
    }
    v62 = (int *)(v6 + 264);
LABEL_123:
    v8 = 1;
    started = CmpSnapshotTxOwnerArray(v62, (unsigned int *)&v83, &v92);
    if ( started < 0 )
    {
      goto LABEL_66;
    }
    v64 = v83;
    CmpLogTransactionAbortedWithChildName(v6, 0LL, 1, v63, v83);
    CmpUnlockKcbStack((__int64)&v87);
    v8 = 0;
    if ( Privileges[1] )
    {
      CmSiFreeMemory(Privileges[1]);
    }
    v87 = 0LL;
    WORD1(v87) = -1;
    *(_OWORD *)Privileges = 0LL;
    CmpUnlockRegistry();
    v46 = 0;
    v66 = CmpRollbackTransactionArray(v64, v92, v65, &v89);
    v4 = 0;
    v5 = v78;
    started = v66;
    if ( v66 < 0 )
    {
      goto LABEL_67;
    }
    v4 = 0;
  }
  for ( i = *(_WORD *)(v6 + 66); ; --i )
  {
    while ( 1 )
    {
      if ( i < 0
        || (i >= 2 ? (v12 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + i - 2)) : (v12 = Privileges[i - 1]),
            (unsigned int)CmpGetEffectiveKcbSemantics((__int64)v12, v9) == 1) )
      {
LABEL_27:
        v19 = v81;
        goto LABEL_28;
      }
      PrivilegeCount = v12[2].PrivilegeCount;
      if ( PrivilegeCount != -1 )
      {
        break;
      }
      --i;
    }
    if ( !v10 || (char *)v12[14].Privilege[0].Luid != v10 )
    {
      break;
    }
    NameInListWithStatus = CmpFindNameInListWithStatus(
                             *(_QWORD *)&v12[1].Privilege[0].Luid.HighPart,
                             (int *)&v12[14],
                             v91,
                             0LL,
                             (unsigned int *)&v84 + 1,
                             &v84);
    started = NameInListWithStatus;
    if ( NameInListWithStatus >= 0 )
    {
      goto LABEL_128;
    }
    v18 = NameInListWithStatus == -1073741772;
LABEL_25:
    v8 = 1;
    if ( !v18 )
    {
      goto LABEL_66;
    }
    v9 = v78;
    v4 = 0;
    if ( (unsigned int)CmpGetEffectiveKcbSemantics((__int64)v12, v78) )
    {
      goto LABEL_27;
    }
    v10 = v82;
  }
  v14 = *(_QWORD *)&v12[1].Privilege[0].Luid.HighPart;
  if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v14, PrivilegeCount, (unsigned int *)&v90);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v14, PrivilegeCount, &v90);
  }
  v16 = CmpFindNameInListWithStatus(
          *(_QWORD *)&v12[1].Privilege[0].Luid.HighPart,
          (int *)(CellFlat + 36),
          v91,
          0LL,
          (unsigned int *)&v84 + 1,
          &v84);
  v17 = *(_QWORD *)&v12[1].Privilege[0].Luid.HighPart;
  started = v16;
  if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v17, (__int64)&v90);
  }
  else
  {
    HvpReleaseCellPaged(v17, (unsigned int *)&v90);
  }
  if ( started < 0 )
  {
    v18 = started == -1073741772;
    goto LABEL_25;
  }
LABEL_128:
  v19 = v12;
  v81 = v12;
LABEL_28:
  v20 = v84;
  if ( (_DWORD)v84 == -1 )
  {
    started = -1073741772;
    goto LABEL_65;
  }
  v21 = *(_QWORD *)&v19[1].Privilege[0].Luid.HighPart;
  if ( (*(_BYTE *)(v21 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v21, v84, (unsigned int *)&v80);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v21, v84, &v80);
  }
  v23 = CellPaged;
  if ( CmpIsValueTombstone(*(_QWORD *)&v19[1].Privilege[0].Luid.HighPart, CellPaged) )
  {
    v33 = 0LL;
    started = -1073741772;
    goto LABEL_60;
  }
  if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v24, (__int64)&v80);
  }
  else
  {
    HvpReleaseCellPaged(v24, (unsigned int *)&v80);
  }
  v23 = 0LL;
  if ( *(_DWORD *)(v6 + 40) == -1 )
  {
    CmpUnlockKcbStack((__int64)&v87);
    v8 = 0;
    started = CmpPromoteKey((__int64)&v87, 0, 1);
    if ( started < 0 )
    {
      v5 = v78;
      goto LABEL_170;
    }
    v9 = v78;
    v4 = 0;
LABEL_7:
    v10 = v82;
    goto LABEL_8;
  }
  v28 = *(_QWORD *)(v6 + 32);
  ++*(_QWORD *)(v6 + 304);
  HvLockHiveFlusherShared(v28, v25, v26, v27);
  v29 = v82;
  v4 = 1;
  if ( v82 )
  {
    goto LABEL_38;
  }
  started = HvpMarkCellDirty(*(_QWORD *)(v6 + 32), *(_DWORD *)(v6 + 40), 0, 0);
  if ( started < 0 )
  {
    v8 = 1;
    goto LABEL_66;
  }
  v29 = v82;
LABEL_38:
  v30 = *(_QWORD *)(v6 + 32);
  v31 = *(_DWORD *)(v6 + 40);
  if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
  {
    v32 = HvpGetCellFlat(v30, v31, (unsigned int *)&v86);
  }
  else
  {
    v32 = HvpGetCellPaged(v30, v31, &v86);
  }
  v33 = v32;
  CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v6 + 32), v32, *(_DWORD *)(v6 + 40));
  if ( v79 )
  {
    SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack((__int64)&v87, (__int64)v29, 0LL);
    Pool = (char *)CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(SecurityCacheEntryForKcbStack + 24), 0x32414D43u);
    v94 = Pool;
    if ( Pool )
    {
      memmove(
        Pool,
        (const void *)(SecurityCacheEntryForKcbStack + 32),
        *(unsigned int *)(SecurityCacheEntryForKcbStack + 24));
      v93 = v94;
      started = CmpGetValueForAudit(*(_QWORD *)&v81[1].Privilege[0].Luid.HighPart, v20, (__int64)v98, 0x31414D43u);
      if ( started >= 0 )
      {
        goto LABEL_41;
      }
    }
    else
    {
      started = -1073741670;
    }
    goto LABEL_62;
  }
LABEL_41:
  v34 = *(_QWORD *)(v6 + 32);
  if ( v82 )
  {
    if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v34, (__int64)&v86);
    }
    else
    {
      HvpReleaseCellPaged(v34, (unsigned int *)&v86);
    }
    HvUnlockHiveFlusherShared(*(_QWORD *)(v6 + 32));
    v50 = P;
    *((_DWORD *)P + 17) = 6;
    v50[22] = v20;
    started = CmAddLogForAction((__int64)v50, 1u, v51);
    if ( started < 0 )
    {
      v4 = 0;
      goto LABEL_65;
    }
    v33 = 0LL;
    HvLockHiveFlusherShared(*(_QWORD *)(v6 + 32), v52, v53, v54);
    CmpRemoveValueFromList(*(_QWORD *)(v6 + 32), HIDWORD(v84), (unsigned int *)(v6 + 280));
    goto LABEL_55;
  }
  v35 = *(_DWORD *)(v6 + 40);
  if ( *(_WORD *)(v6 + 66) )
  {
    v67 = HvpMarkCellDirty(v34, v35, 0, 0);
    started = v67;
    if ( (PPRIVILEGE_SET)v6 == v81 )
    {
      if ( v67 < 0 )
      {
        goto LABEL_62;
      }
      started = HvpMarkCellDirty(*(_QWORD *)(v6 + 32), v20, 0, 0);
      if ( started < 0 )
      {
        goto LABEL_62;
      }
      v73 = *(_QWORD *)(v6 + 32);
      if ( (*(_BYTE *)(v73 + 140) & 1) != 0 )
      {
        v74 = HvpGetCellFlat(v73, v20, (unsigned int *)&v80);
      }
      else
      {
        v74 = HvpGetCellPaged(v73, v20, &v80);
      }
      v23 = v74;
      started = CmpMarkValueDataDirty(*(_QWORD *)(v6 + 32), v74);
      if ( started >= 0 )
      {
        CmpFreeValueData(*(_QWORD *)(v6 + 32), *(_DWORD *)(v23 + 8), *(_DWORD *)(v23 + 4));
        *(_DWORD *)(v23 + 12) = 0;
        *(_WORD *)(v23 + 16) |= 2u;
        *(_DWORD *)(v23 + 4) = 0;
        v40 = (_DWORD *)(v33 + 36);
        *(_DWORD *)(v23 + 8) = -1;
        *(_QWORD *)(v33 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *(_QWORD *)(v6 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        goto LABEL_53;
      }
LABEL_60:
      v38 = v81;
      goto LABEL_61;
    }
    if ( v67 < 0 )
    {
      goto LABEL_62;
    }
    v40 = (_DWORD *)(v33 + 36);
    started = CmpSetValueKeyTombstone(
                *(_QWORD *)(v6 + 32),
                v33,
                (const void **)v91,
                *(_DWORD *)(v33 + 36),
                *(_DWORD *)(v6 + 40) >> 31);
    if ( started < 0 )
    {
      goto LABEL_62;
    }
    v68 = v91;
    *(_QWORD *)(v33 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_QWORD *)(v6 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v69 = *(unsigned __int16 *)v68;
    if ( *(_DWORD *)(v33 + 60) < v69 )
    {
      *(_DWORD *)(v33 + 60) = v69;
      *(_WORD *)(v6 + 178) = *(_WORD *)v68;
    }
LABEL_53:
    if ( (*(_DWORD *)(v6 + 184) & 0x400000) == 0 && (*(_DWORD *)(v6 + 8) & 8) != 0 )
    {
      CmpDelayDerefKeyControlBlock(*(_QWORD *)(v6 + 104), (__int64)&v97);
      *(_QWORD *)(v6 + 104) = 0LL;
      *(_WORD *)(v6 + 8) &= ~8u;
    }
    v41 = *(_DWORD *)(v33 + 40);
    *(_DWORD *)(v6 + 96) = *v40;
    *(_DWORD *)(v6 + 100) = v41;
LABEL_55:
    HvUnlockHiveFlusherShared(*(_QWORD *)(v6 + 32));
    P = 0LL;
    v42 = SWORD1(v87) < 2;
    v4 = 0;
    v77[0] = 0;
    _mm_lfence();
    if ( v42 )
    {
      v43 = Privileges[SWORD1(v87) - 1];
    }
    else
    {
      v43 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v87) - 2);
    }
    v44 = v82;
    CmpReportNotifyHelper((__int64)&v87, *(_QWORD *)&v43[1].Privilege[0].Luid.HighPart, (__int64)v82, 4, v95);
    if ( *(_QWORD *)&v43[1].Privilege[0].Luid.HighPart != CmpMasterHive )
    {
      CmpReportNotifyHelper((__int64)&v87, CmpMasterHive, (__int64)v44, 4, v95);
    }
    started = 0;
    goto LABEL_60;
  }
  started = HvpMarkCellDirty(v34, v35, 0, 0);
  if ( started >= 0 )
  {
    started = HvpMarkCellDirty(*(_QWORD *)(v6 + 32), *(_DWORD *)(v6 + 100), 0, 0);
    if ( started >= 0 )
    {
      started = HvpMarkCellDirty(*(_QWORD *)(v6 + 32), v20, 0, 0);
      if ( started >= 0 )
      {
        v36 = *(_QWORD *)&v81[1].Privilege[0].Luid.HighPart;
        if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
        {
          v37 = HvpGetCellFlat(v36, v20, (unsigned int *)&v80);
        }
        else
        {
          v37 = HvpGetCellPaged(v36, v20, &v80);
        }
        v38 = v81;
        v23 = v37;
        started = CmpMarkValueDataDirty(*(_QWORD *)&v81[1].Privilege[0].Luid.HighPart, v37);
        if ( started >= 0 )
        {
          v39 = *(_QWORD *)&v38[1].Privilege[0].Luid.HighPart;
          if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v39, (__int64)&v80);
          }
          else
          {
            HvpReleaseCellPaged(v39, (unsigned int *)&v80);
          }
          v40 = (_DWORD *)(v33 + 36);
          v23 = 0LL;
          CmpRemoveValueFromList(*(_QWORD *)(v6 + 32), HIDWORD(v84), (unsigned int *)(v33 + 36));
          CmpFreeValue(*(_QWORD *)(v6 + 32), (unsigned int)v84);
          *(_QWORD *)(v33 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(v6 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          if ( !*(_DWORD *)(v33 + 36) )
          {
            *(_DWORD *)(v33 + 60) = 0;
            *(_WORD *)(v6 + 178) = 0;
            *(_DWORD *)(v33 + 64) = 0;
            *(_DWORD *)(v6 + 180) = 0;
          }
          goto LABEL_53;
        }
LABEL_61:
        if ( v23 )
        {
          v75 = *(_QWORD *)&v38[1].Privilege[0].Luid.HighPart;
          if ( (*(_BYTE *)(v75 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v75, (__int64)&v80);
          }
          else
          {
            HvpReleaseCellPaged(v75, (unsigned int *)&v80);
          }
        }
      }
    }
  }
LABEL_62:
  if ( v33 )
  {
    v45 = *(_QWORD *)(v6 + 32);
    if ( (*(_BYTE *)(v45 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v45, (__int64)&v86);
    }
    else
    {
      HvpReleaseCellPaged(v45, (unsigned int *)&v86);
    }
  }
LABEL_65:
  v8 = 1;
LABEL_66:
  v5 = v78;
  v46 = 1;
LABEL_67:
  v47 = P;
  if ( P )
  {
    goto LABEL_141;
  }
LABEL_68:
  if ( v77[0] )
  {
    v70 = *(unsigned int *)(v6 + 284);
    if ( (_DWORD)v70 != -1 )
    {
      HvFreeCell(*(_QWORD *)(v6 + 32), v70);
    }
    *(_DWORD *)(v6 + 284) = -1;
    *(_DWORD *)(v6 + 280) = 0;
    *(_QWORD *)(v6 + 288) = 0LL;
  }
  if ( v4 )
  {
    HvUnlockHiveFlusherShared(*(_QWORD *)(v6 + 32));
  }
  if ( v8 )
  {
    CmpUnlockKcbStack((__int64)&v87);
  }
  CmpDrainDelayDerefContext(&v97, 0);
  if ( v46 )
  {
    CmpUnlockRegistry();
  }
  if ( (_QWORD *)v95[0] != v95 )
  {
    CmpSignalDeferredPosts(v95);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( started >= 0 )
  {
    v48 = v93;
    if ( v79 && v93 )
    {
      SeAdtRegistryValueChangedAuditAlarm(
        0LL,
        (__int64)v93,
        0LL,
        (unsigned __int16 *)v91,
        (volatile signed __int64 *)v5,
        v96,
        (__int64)v98,
        2);
    }
  }
  else
  {
    v48 = v93;
  }
  if ( *((_QWORD *)&v98[0] + 1) )
  {
    CmpFreeTransientPoolWithTag(*((void **)&v98[0] + 1), 0x34414D43u);
  }
  if ( v48 )
  {
    CmpFreeTransientPoolWithTag(v48, 0x33414D43u);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  return (unsigned int)started;
}
