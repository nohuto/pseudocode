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
  __int64 v51; // rdx
  __int64 v52; // r8
  struct _KLOCK_ENTRIES *v53; // r9
  _QWORD *UnitOfWork; // rax
  _QWORD *v55; // rdi
  _QWORD *v56; // rdi
  __int64 v57; // rdx
  __int64 v58; // r8
  struct _KLOCK_ENTRIES *v59; // r9
  int NameInListWithStatus; // eax
  int *v61; // rcx
  __int64 v62; // r9
  unsigned int v63; // ebx
  __int64 v64; // r8
  int v65; // eax
  int v66; // eax
  unsigned __int8 **v67; // rcx
  unsigned int v68; // eax
  ULONG_PTR v69; // rdx
  __int64 SecurityCacheEntryForKcbStack; // rdi
  char *Pool; // rax
  ULONG_PTR v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rcx
  bool v75; // zf
  char v76[7]; // [rsp+41h] [rbp-BFh] BYREF
  __int64 v77; // [rsp+48h] [rbp-B8h]
  char v78; // [rsp+50h] [rbp-B0h]
  __int64 v79; // [rsp+58h] [rbp-A8h] BYREF
  PPRIVILEGE_SET v80; // [rsp+60h] [rbp-A0h]
  char *v81; // [rsp+68h] [rbp-98h]
  int v82; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR v83; // [rsp+74h] [rbp-8Ch] BYREF
  PVOID P; // [rsp+80h] [rbp-80h]
  __int64 v85; // [rsp+88h] [rbp-78h] BYREF
  __int128 v86; // [rsp+90h] [rbp-70h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+A0h] [rbp-60h]
  int v88; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v89; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int8 **v90; // [rsp+C0h] [rbp-40h]
  void **v91; // [rsp+C8h] [rbp-38h] BYREF
  char *v92; // [rsp+D0h] [rbp-30h]
  char *v93; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v94[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v95; // [rsp+F0h] [rbp-10h]
  __int128 v96; // [rsp+F8h] [rbp-8h] BYREF
  _OWORD v97[2]; // [rsp+108h] [rbp+8h] BYREF
  _KAPC_STATE ApcState; // [rsp+128h] [rbp+28h] BYREF

  v4 = 0;
  v77 = a1;
  v78 = a4;
  v95 = a3;
  v94[1] = v94;
  v5 = a1;
  v90 = (unsigned __int8 **)a2;
  v94[0] = v94;
  v82 = 0;
  v86 = 0LL;
  WORD1(v86) = -1;
  v6 = 0LL;
  v91 = 0LL;
  v81 = 0LL;
  v93 = 0LL;
  v85 = 0LL;
  v89 = 0LL;
  v79 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  P = 0LL;
  v76[0] = 0;
  v88 = 0;
  v96 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextInitialize((__int64)&v85);
  HvpGetCellContextInitialize((__int64)&v89);
  v80 = 0LL;
  HvpGetCellContextInitialize((__int64)&v79);
  v83 = -1LL;
  CmpInitializeDelayDerefContext(&v96);
  v92 = 0LL;
  memset(v97, 0, sizeof(v97));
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
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v86, v6);
    v8 = 0;
    if ( started < 0 )
    {
      goto LABEL_170;
    }
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v86);
    v9 = v77;
    v4 = 0;
    if ( !*(_QWORD *)(v77 + 56) && !*(_QWORD *)(v77 + 64) )
    {
      goto LABEL_7;
    }
    v8 = 1;
    if ( CmpIsKeyDeletedForKeyBody(v77, 0LL) )
    {
      v75 = (*(_BYTE *)(v9 + 48) & 1) == 0;
LABEL_160:
      v5 = v77;
      v46 = 1;
      if ( v75 )
      {
        started = -1073741444;
      }
      else
      {
        started = -1073740763;
      }
      goto LABEL_67;
    }
    started = CmpTransSearchAddTransFromKeyBody(v9, &v93);
    if ( started < 0 )
    {
      goto LABEL_66;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 32) + 160LL) & 2) != 0 )
    {
      started = -1072103423;
      goto LABEL_66;
    }
    v10 = v93;
    v9 = v77;
    v81 = v93;
LABEL_8:
    if ( CmpIsKeyDeletedForKeyBody(v9, (__int64)v10) )
    {
      v8 = 1;
      v75 = (*(_BYTE *)(v9 + 48) & 1) == 0;
      goto LABEL_160;
    }
    if ( v10 )
    {
      UnitOfWork = CmpAllocateUnitOfWork();
      P = UnitOfWork;
      v55 = UnitOfWork;
      if ( !UnitOfWork )
      {
        v5 = v77;
        v8 = 1;
        v46 = 1;
        started = -1073741670;
        goto LABEL_68;
      }
      CmpTransEnlistUowInKcb(UnitOfWork, v6);
      started = CmpTransEnlistUowInCmTrans(v55, (__int64)v10);
      v8 = 1;
      if ( started < 0 )
      {
        goto LABEL_140;
      }
      v56 = P;
      if ( !CmpLockIXLockIntent((unsigned int *)(v6 + 248), (__int64)P) || !CmpLockIXLockExclusive(v6 + 264, v56, 1) )
      {
        started = -1072103423;
        v4 = 0;
LABEL_140:
        v5 = v77;
        v46 = 1;
        v47 = P;
LABEL_141:
        CmpRundownUnitOfWork(v47);
        ExFreePoolWithTag(v47, 'wUMC');
        goto LABEL_68;
      }
      HvLockHiveFlusherShared(*(_QWORD *)(v6 + 32), v57, v58, v59);
      v4 = 1;
      started = CmpCloneKCBValueListForTrans(v6, (__int64)v81, v76);
      if ( started < 0 )
      {
        goto LABEL_140;
      }
      HvUnlockHiveFlusherShared(*(_QWORD *)(v6 + 32));
      v10 = v81;
      v4 = 0;
      v9 = v77;
      break;
    }
    if ( *(int *)(v6 + 248) < 0 )
    {
      v61 = (int *)(v6 + 248);
      goto LABEL_123;
    }
    if ( !*(_DWORD *)(v6 + 264) )
    {
      break;
    }
    v61 = (int *)(v6 + 264);
LABEL_123:
    v8 = 1;
    started = CmpSnapshotTxOwnerArray(v61, (unsigned int *)&v82, &v91);
    if ( started < 0 )
    {
      goto LABEL_66;
    }
    v63 = v82;
    CmpLogTransactionAbortedWithChildName(v6, 0LL, 1, v62, v82);
    CmpUnlockKcbStack((__int64)&v86);
    v8 = 0;
    if ( Privileges[1] )
    {
      CmSiFreeMemory(Privileges[1]);
    }
    v86 = 0LL;
    WORD1(v86) = -1;
    *(_OWORD *)Privileges = 0LL;
    CmpUnlockRegistry();
    v46 = 0;
    v65 = CmpRollbackTransactionArray(v63, v91, v64, &v88);
    v4 = 0;
    v5 = v77;
    started = v65;
    if ( v65 < 0 )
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
        v19 = v80;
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
                             v90,
                             0LL,
                             (unsigned int *)&v83 + 1,
                             &v83);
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
    v9 = v77;
    v4 = 0;
    if ( (unsigned int)CmpGetEffectiveKcbSemantics((__int64)v12, v77) )
    {
      goto LABEL_27;
    }
    v10 = v81;
  }
  v14 = *(_QWORD *)&v12[1].Privilege[0].Luid.HighPart;
  if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v14, PrivilegeCount, (unsigned int *)&v89);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v14, PrivilegeCount, &v89);
  }
  v16 = CmpFindNameInListWithStatus(
          *(_QWORD *)&v12[1].Privilege[0].Luid.HighPart,
          (int *)(CellFlat + 36),
          v90,
          0LL,
          (unsigned int *)&v83 + 1,
          &v83);
  v17 = *(_QWORD *)&v12[1].Privilege[0].Luid.HighPart;
  started = v16;
  if ( (*(_BYTE *)(v17 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v17, (__int64)&v89);
  }
  else
  {
    HvpReleaseCellPaged(v17, (unsigned int *)&v89);
  }
  if ( started < 0 )
  {
    v18 = started == -1073741772;
    goto LABEL_25;
  }
LABEL_128:
  v19 = v12;
  v80 = v12;
LABEL_28:
  v20 = v83;
  if ( (_DWORD)v83 == -1 )
  {
    started = -1073741772;
    goto LABEL_65;
  }
  v21 = *(_QWORD *)&v19[1].Privilege[0].Luid.HighPart;
  if ( (*(_BYTE *)(v21 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v21, v83, (unsigned int *)&v79);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v21, v83, &v79);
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
    HvpReleaseCellFlat(v24, (__int64)&v79);
  }
  else
  {
    HvpReleaseCellPaged(v24, (unsigned int *)&v79);
  }
  v23 = 0LL;
  if ( *(_DWORD *)(v6 + 40) == -1 )
  {
    CmpUnlockKcbStack((__int64)&v86);
    v8 = 0;
    started = CmpPromoteKey((__int64)&v86, 0, 1);
    if ( started < 0 )
    {
      v5 = v77;
      goto LABEL_170;
    }
    v9 = v77;
    v4 = 0;
LABEL_7:
    v10 = v81;
    goto LABEL_8;
  }
  v28 = *(_QWORD *)(v6 + 32);
  ++*(_QWORD *)(v6 + 304);
  HvLockHiveFlusherShared(v28, v25, v26, v27);
  v29 = v81;
  v4 = 1;
  if ( v81 )
  {
    goto LABEL_38;
  }
  started = HvpMarkCellDirty(*(_QWORD *)(v6 + 32), *(_DWORD *)(v6 + 40), 0, 0);
  if ( started < 0 )
  {
    v8 = 1;
    goto LABEL_66;
  }
  v29 = v81;
LABEL_38:
  v30 = *(_QWORD *)(v6 + 32);
  v31 = *(_DWORD *)(v6 + 40);
  if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
  {
    v32 = HvpGetCellFlat(v30, v31, (unsigned int *)&v85);
  }
  else
  {
    v32 = HvpGetCellPaged(v30, v31, &v85);
  }
  v33 = v32;
  CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v6 + 32), v32, *(_DWORD *)(v6 + 40));
  if ( v78 )
  {
    SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack((__int64)&v86, (__int64)v29, 0LL);
    Pool = (char *)CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(SecurityCacheEntryForKcbStack + 24), 0x32414D43u);
    v93 = Pool;
    if ( Pool )
    {
      memmove(
        Pool,
        (const void *)(SecurityCacheEntryForKcbStack + 32),
        *(unsigned int *)(SecurityCacheEntryForKcbStack + 24));
      v92 = v93;
      started = CmpGetValueForAudit(*(_QWORD *)&v80[1].Privilege[0].Luid.HighPart, v20, (__int64)v97, 0x31414D43u);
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
  if ( v81 )
  {
    if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v34, (__int64)&v85);
    }
    else
    {
      HvpReleaseCellPaged(v34, (unsigned int *)&v85);
    }
    HvUnlockHiveFlusherShared(*(_QWORD *)(v6 + 32));
    v50 = P;
    *((_DWORD *)P + 17) = 6;
    v50[22] = v20;
    started = CmAddLogForAction((__int64)v50, 1u);
    if ( started < 0 )
    {
      v4 = 0;
      goto LABEL_65;
    }
    v33 = 0LL;
    HvLockHiveFlusherShared(*(_QWORD *)(v6 + 32), v51, v52, v53);
    CmpRemoveValueFromList(*(_QWORD *)(v6 + 32), HIDWORD(v83), (unsigned int *)(v6 + 280));
    goto LABEL_55;
  }
  v35 = *(_DWORD *)(v6 + 40);
  if ( *(_WORD *)(v6 + 66) )
  {
    v66 = HvpMarkCellDirty(v34, v35, 0, 0);
    started = v66;
    if ( (PPRIVILEGE_SET)v6 == v80 )
    {
      if ( v66 < 0 )
      {
        goto LABEL_62;
      }
      started = HvpMarkCellDirty(*(_QWORD *)(v6 + 32), v20, 0, 0);
      if ( started < 0 )
      {
        goto LABEL_62;
      }
      v72 = *(_QWORD *)(v6 + 32);
      if ( (*(_BYTE *)(v72 + 140) & 1) != 0 )
      {
        v73 = HvpGetCellFlat(v72, v20, (unsigned int *)&v79);
      }
      else
      {
        v73 = HvpGetCellPaged(v72, v20, &v79);
      }
      v23 = v73;
      started = CmpMarkValueDataDirty(*(_QWORD *)(v6 + 32), v73);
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
      v38 = v80;
      goto LABEL_61;
    }
    if ( v66 < 0 )
    {
      goto LABEL_62;
    }
    v40 = (_DWORD *)(v33 + 36);
    started = CmpSetValueKeyTombstone(
                *(_QWORD *)(v6 + 32),
                v33,
                (const void **)v90,
                *(_DWORD *)(v33 + 36),
                *(_DWORD *)(v6 + 40) >> 31);
    if ( started < 0 )
    {
      goto LABEL_62;
    }
    v67 = v90;
    *(_QWORD *)(v33 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_QWORD *)(v6 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v68 = *(unsigned __int16 *)v67;
    if ( *(_DWORD *)(v33 + 60) < v68 )
    {
      *(_DWORD *)(v33 + 60) = v68;
      *(_WORD *)(v6 + 178) = *(_WORD *)v67;
    }
LABEL_53:
    if ( (*(_DWORD *)(v6 + 184) & 0x400000) == 0 && (*(_DWORD *)(v6 + 8) & 8) != 0 )
    {
      CmpDelayDerefKeyControlBlock(*(_QWORD *)(v6 + 104), (__int64)&v96);
      *(_QWORD *)(v6 + 104) = 0LL;
      *(_WORD *)(v6 + 8) &= ~8u;
    }
    v41 = *(_DWORD *)(v33 + 40);
    *(_DWORD *)(v6 + 96) = *v40;
    *(_DWORD *)(v6 + 100) = v41;
LABEL_55:
    HvUnlockHiveFlusherShared(*(_QWORD *)(v6 + 32));
    P = 0LL;
    v42 = SWORD1(v86) < 2;
    v4 = 0;
    v76[0] = 0;
    _mm_lfence();
    if ( v42 )
    {
      v43 = Privileges[SWORD1(v86) - 1];
    }
    else
    {
      v43 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v86) - 2);
    }
    v44 = v81;
    CmpReportNotifyHelper((__int64)&v86, *(_QWORD *)&v43[1].Privilege[0].Luid.HighPart, (__int64)v81, 4, v94);
    if ( *(_QWORD *)&v43[1].Privilege[0].Luid.HighPart != CmpMasterHive )
    {
      CmpReportNotifyHelper((__int64)&v86, CmpMasterHive, (__int64)v44, 4, v94);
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
        v36 = *(_QWORD *)&v80[1].Privilege[0].Luid.HighPart;
        if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
        {
          v37 = HvpGetCellFlat(v36, v20, (unsigned int *)&v79);
        }
        else
        {
          v37 = HvpGetCellPaged(v36, v20, &v79);
        }
        v38 = v80;
        v23 = v37;
        started = CmpMarkValueDataDirty(*(_QWORD *)&v80[1].Privilege[0].Luid.HighPart, v37);
        if ( started >= 0 )
        {
          v39 = *(_QWORD *)&v38[1].Privilege[0].Luid.HighPart;
          if ( (*(_BYTE *)(v39 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v39, (__int64)&v79);
          }
          else
          {
            HvpReleaseCellPaged(v39, (unsigned int *)&v79);
          }
          v40 = (_DWORD *)(v33 + 36);
          v23 = 0LL;
          CmpRemoveValueFromList(*(_QWORD *)(v6 + 32), HIDWORD(v83), (unsigned int *)(v33 + 36));
          CmpFreeValue(*(_QWORD *)(v6 + 32), (unsigned int)v83);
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
          v74 = *(_QWORD *)&v38[1].Privilege[0].Luid.HighPart;
          if ( (*(_BYTE *)(v74 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v74, (__int64)&v79);
          }
          else
          {
            HvpReleaseCellPaged(v74, (unsigned int *)&v79);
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
      HvpReleaseCellFlat(v45, (__int64)&v85);
    }
    else
    {
      HvpReleaseCellPaged(v45, (unsigned int *)&v85);
    }
  }
LABEL_65:
  v8 = 1;
LABEL_66:
  v5 = v77;
  v46 = 1;
LABEL_67:
  v47 = P;
  if ( P )
  {
    goto LABEL_141;
  }
LABEL_68:
  if ( v76[0] )
  {
    v69 = *(unsigned int *)(v6 + 284);
    if ( (_DWORD)v69 != -1 )
    {
      HvFreeCell(*(_QWORD *)(v6 + 32), v69);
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
    CmpUnlockKcbStack((__int64)&v86);
  }
  CmpDrainDelayDerefContext(&v96, 0);
  if ( v46 )
  {
    CmpUnlockRegistry();
  }
  if ( (_QWORD *)v94[0] != v94 )
  {
    CmpSignalDeferredPosts(v94);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( started >= 0 )
  {
    v48 = v92;
    if ( v78 && v92 )
    {
      SeAdtRegistryValueChangedAuditAlarm(
        0LL,
        (__int64)v92,
        0LL,
        (unsigned __int16 *)v90,
        (volatile signed __int64 *)v5,
        v95,
        (__int64)v97,
        2);
    }
  }
  else
  {
    v48 = v92;
  }
  if ( *((_QWORD *)&v97[0] + 1) )
  {
    CmpFreeTransientPoolWithTag(*((void **)&v97[0] + 1), 0x34414D43u);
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
