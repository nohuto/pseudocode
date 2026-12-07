/*
 * XREFs of CmDeleteKey
 * Callers:
 *     CmDeleteKeyCallout
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmDeleteLayeredKey
 *     CmEqualTrans
 *     CmGetVisibleSubkeyCount
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanupDiscardReplacePost
 *     CmpCleanUpSubKeyInfo
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpDetachFromRegistryProcess
 *     CmpDiscardKcb
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpGetKeyNodeForKcb
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpMarkKeyUnbacked
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpReportNotifyForKcbStack
 *     CmpReportNotifyHelper
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 */

__int64 __fastcall CmDeleteKey(_QWORD *a1)
{
  char v2; // di
  char *v3; // r14
  _QWORD *UnitOfWork; // r12
  __int64 v5; // rbx
  _QWORD *v6; // r13
  ULONG_PTR v7; // rsi
  __int64 v8; // rdx
  char v9; // cl
  char v10; // r8
  int started; // edi
  __int64 v12; // rcx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rdx
  int *v17; // rcx
  ULONG_PTR v18; // rcx
  unsigned int v19; // edx
  __int64 CellFlat; // rax
  __int64 v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rax
  bool v24; // cc
  PPRIVILEGE_SET v25; // rdi
  char v26; // r14
  __int64 v27; // r14
  ULONG_PTR v28; // rcx
  unsigned int v29; // edx
  __int64 CellPaged; // rax
  __int64 v31; // rdi
  __int64 v32; // rcx
  struct _PRIVILEGE_SET *v33; // rbx
  __int64 v35; // r8
  __int64 v36; // r8
  PPRIVILEGE_SET v37; // rbx
  __int64 v38; // rcx
  unsigned __int64 KeyNodeForKcb; // rax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rdx
  char v43; // [rsp+41h] [rbp-BFh]
  char v44; // [rsp+42h] [rbp-BEh]
  char v45; // [rsp+43h] [rbp-BDh]
  char v46; // [rsp+44h] [rbp-BCh]
  struct _PRIVILEGE_SET *Privileges; // [rsp+48h] [rbp-B8h]
  unsigned int v48; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+60h] [rbp-A0h] BYREF
  int v50; // [rsp+68h] [rbp-98h] BYREF
  __int64 v51; // [rsp+70h] [rbp-90h] BYREF
  __int128 v52; // [rsp+78h] [rbp-88h] BYREF
  void **v53; // [rsp+88h] [rbp-78h] BYREF
  __int128 v54; // [rsp+90h] [rbp-70h] BYREF
  PPRIVILEGE_SET v55[2]; // [rsp+A0h] [rbp-60h]
  _QWORD v56[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v57; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v58; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v59; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v60; // [rsp+F0h] [rbp-10h]
  char *v61; // [rsp+100h] [rbp+0h] BYREF
  __int64 v62; // [rsp+108h] [rbp+8h]
  _QWORD *v63; // [rsp+110h] [rbp+10h]
  _KAPC_STATE ApcState; // [rsp+120h] [rbp+20h] BYREF

  v56[1] = v56;
  v51 = 0LL;
  v56[0] = v56;
  v49 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v53 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v48 = 0;
  v2 = 0;
  v45 = 0;
  v3 = 0LL;
  v44 = 0;
  UnitOfWork = 0LL;
  v52 = 0LL;
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v6 = 0LL;
  v54 = 0LL;
  WORD1(v54) = -1;
  v7 = 0LL;
  v59 = 0LL;
  WORD1(v59) = -1;
  v62 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v46 = 0;
  *(_OWORD *)v55 = 0LL;
  v43 = 0;
  v60 = 0LL;
  v61 = 0LL;
  v50 = 0;
  v63 = 0LL;
  HvpGetCellContextInitialize((__int64)&v51);
  HvpGetCellContextInitialize((__int64)&v49);
  *(_QWORD *)&v57 = v8;
  *((_QWORD *)&v58 + 1) = &v58;
  HIDWORD(v57) = v8;
  *(_QWORD *)&v58 = &v58;
  DWORD2(v57) = -1073741823;
  CmpInitializeDelayDerefContext(&v52);
  CmpAttachToRegistryProcess(&ApcState);
  Privileges = (struct _PRIVILEGE_SET *)*((_QWORD *)&v60 + 1);
  while ( 1 )
  {
    if ( CmpIsShutdownRundownActive() )
    {
      started = -1073741431;
      v26 = v9;
      goto LABEL_100;
    }
    if ( v2 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v7 = a1[1];
    v10 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 160LL) & 0x100000) != 0 )
    {
      break;
    }
    if ( !*(_QWORD *)(v7 + 72) )
    {
      v33 = Privileges;
      started = -1073741535;
      v26 = 1;
      v21 = 0LL;
      goto LABEL_50;
    }
    if ( *(_WORD *)(v7 + 66) )
    {
      started = CmDeleteLayeredKey((__int64)a1, v56, &v52);
      goto LABEL_87;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v59, v7);
    if ( started < 0 || (started = CmpStartKcbStackForTopLayerKcb((__int64)&v54, *(_QWORD *)(v7 + 72)), started < 0) )
    {
      v33 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v60 + 1);
      v26 = 1;
      v21 = 0LL;
      goto LABEL_49;
    }
    started = 0;
    Privileges = (struct _PRIVILEGE_SET *)*((_QWORD *)&v60 + 1);
    if ( !v45 )
    {
      CmpLockHashEntryExclusiveByKcb(v7);
      v44 = 1;
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v54);
      if ( (SWORD1(v59) & 0x8000u) == 0 )
      {
        do
        {
          if ( (__int16)started >= 2 )
          {
            v12 = *((_QWORD *)Privileges + (__int16)started - 2);
          }
          else
          {
            v12 = *((_QWORD *)&v59 + (__int16)started + 1);
          }
          CmpLockKcbExclusive(v12);
          LOWORD(started) = started + 1;
        }
        while ( (__int16)started <= SWORD1(v59) );
        v6 = v63;
        v5 = v62;
        UnitOfWork = v63;
      }
      v43 = 1;
      started = 0;
    }
    if ( CmpIsKeyDeletedForKeyBody((__int64)a1, 0LL) )
    {
      goto LABEL_87;
    }
    if ( a1[7] || a1[8] )
    {
      started = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v61);
      if ( started < 0 )
      {
        goto LABEL_87;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 160LL) & 2) != 0 )
      {
        goto LABEL_120;
      }
      v3 = v61;
      started = 0;
      if ( CmpIsKeyDeletedForKeyBody((__int64)a1, (__int64)v61) )
      {
        v26 = 1;
        v21 = 0LL;
        goto LABEL_48;
      }
      if ( v3 )
      {
        goto LABEL_21;
      }
    }
    v15 = *(_QWORD *)(v7 + 192);
    if ( !v15 || *(_QWORD *)(v15 + 32) == v15 + 32 || v45 )
    {
LABEL_21:
      v16 = *(_QWORD *)(v7 + 240);
      if ( v16 && !CmEqualTrans((__int64)v3, v16) )
      {
        started = -1073741535;
        goto LABEL_87;
      }
      if ( v3 )
      {
        UnitOfWork = CmpAllocateUnitOfWork();
        if ( UnitOfWork && (v6 = CmpAllocateUnitOfWork()) != 0LL )
        {
          CmpTransEnlistUowInKcb(UnitOfWork, *(_QWORD *)(v7 + 72));
          started = CmpTransEnlistUowInCmTrans(UnitOfWork, (__int64)v3);
          if ( started < 0
            || (CmpTransEnlistUowInKcb(v6, v7), started = CmpTransEnlistUowInCmTrans(v6, (__int64)v3), started < 0) )
          {
            v21 = 0LL;
            goto LABEL_47;
          }
          if ( CmpLockIXLockIntent((unsigned int *)(*(_QWORD *)(v7 + 72) + 248LL), (__int64)UnitOfWork)
            && CmpLockIXLockExclusive(v7 + 248, v6, 0) )
          {
            if ( !CmpLockIXLockExclusive(v7 + 264, v6, 1) )
            {
              started = -1072103423;
              v26 = 1;
              goto LABEL_88;
            }
LABEL_26:
            if ( !v45 )
            {
              HvLockHiveFlusherShared(*(_QWORD *)(v7 + 32), v16, v13, v14);
              v46 = 1;
            }
            v18 = *(_QWORD *)(v7 + 32);
            v19 = *(_DWORD *)(v7 + 40);
            if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(v18, v19, (unsigned int *)&v51);
            }
            else
            {
              CellFlat = HvpGetCellPaged(v18, v19, &v51);
            }
            v21 = CellFlat;
            CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v7 + 32), CellFlat, *(_DWORD *)(v7 + 40));
            if ( (unsigned int)CmGetVisibleSubkeyCount(v7, v21, (__int64)v3) || (*(_BYTE *)(v21 + 2) & 8) != 0 )
            {
              started = -1073741535;
            }
            else
            {
              v22 = *(_QWORD *)(v7 + 32);
              if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v22, (__int64)&v51);
              }
              else
              {
                HvpReleaseCellPaged(v22, (unsigned int *)&v51);
              }
              v21 = 0LL;
              if ( v3 )
              {
                *((_DWORD *)UnitOfWork + 17) = 3;
                UnitOfWork[11] = v7;
                *((_DWORD *)v6 + 17) = 2;
                v6[10] = UnitOfWork;
                HvUnlockHiveFlusherShared(*(_QWORD *)(v7 + 32));
                v46 = 0;
                started = CmAddLogForAction((__int64)v6, 1u, v36);
                if ( started >= 0 )
                {
                  v24 = SWORD1(v54) < 2;
                  v6 = 0LL;
                  UnitOfWork = 0LL;
                  _mm_lfence();
                  if ( v24 )
                  {
                    v37 = v55[SWORD1(v54) - 1];
                  }
                  else
                  {
                    v37 = (PPRIVILEGE_SET)*((_QWORD *)v55[1] + SWORD1(v54) - 2);
                  }
                  CmpReportNotifyHelper(
                    (__int64)&v54,
                    *(_QWORD *)&v37[1].Privilege[0].Luid.HighPart,
                    (__int64)v3,
                    1,
                    v56);
                  if ( *(_QWORD *)&v37[1].Privilege[0].Luid.HighPart != CmpMasterHive )
                  {
                    CmpReportNotifyHelper((__int64)&v54, CmpMasterHive, (__int64)v3, 1, v56);
                  }
                  goto LABEL_46;
                }
              }
              else
              {
                v23 = *(_QWORD *)(v7 + 192);
                if ( v23 && *(_QWORD *)(v23 + 32) != v23 + 32 )
                {
                  v41 = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers((char *)v7, (__int64)&v57);
                  started = v41;
                  if ( v41 >= 0 )
                  {
                    CmpReportNotifyForKcbStack((__int64)&v54, 0LL, 1, v56);
                    started = CmpFreeKeyByCell(*(_QWORD *)(v7 + 32), *(_DWORD *)(v7 + 40), 1);
                    if ( started >= 0 )
                    {
                      CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(v7, v42, (__int64)&v52, 1);
                      CmpFlushNotifiesOnKeyBodyList(v7, 8LL, (__int64)&v52, 0);
                      CmpCleanUpSubKeyInfo(*(_QWORD *)(v7 + 72), 1);
                      KeyNodeForKcb = CmpGetKeyNodeForKcb(*(_QWORD *)(v7 + 72), (unsigned int *)&v49, 1);
                      *(_WORD *)(*(_QWORD *)(v7 + 72) + 176LL) = *(_WORD *)(KeyNodeForKcb + 52);
                      ++*(_QWORD *)(*(_QWORD *)(v7 + 72) + 304LL);
                      *(_QWORD *)(KeyNodeForKcb + 4) = v5;
                      *(_QWORD *)(*(_QWORD *)(v7 + 72) + 168LL) = v5;
                      v40 = *(_QWORD *)(*(_QWORD *)(v7 + 72) + 32LL);
                      if ( (*(_BYTE *)(v40 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(v40, (__int64)&v49);
                      }
                      else
                      {
                        HvpReleaseCellPaged(v40, (unsigned int *)&v49);
                      }
                      CmpMarkKeyUnbacked(v7, (__int64)&v52);
                      CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers((_QWORD *)v7, (__int64)&v57, (__int64)&v52);
                      started = 0;
                    }
                  }
                  goto LABEL_47;
                }
                v24 = SWORD1(v54) < 2;
                _mm_lfence();
                if ( v24 )
                {
                  v25 = v55[SWORD1(v54) - 1];
                }
                else
                {
                  v25 = (PPRIVILEGE_SET)*((_QWORD *)v55[1] + SWORD1(v54) - 2);
                }
                v26 = 1;
                CmpReportNotifyHelper((__int64)&v54, *(_QWORD *)&v25[1].Privilege[0].Luid.HighPart, 0LL, 1, v56);
                if ( *(_QWORD *)&v25[1].Privilege[0].Luid.HighPart != CmpMasterHive )
                {
                  CmpReportNotifyHelper((__int64)&v54, CmpMasterHive, 0LL, 1, v56);
                }
                started = CmpFreeKeyByCell(*(_QWORD *)(v7 + 32), *(_DWORD *)(v7 + 40), 1);
                if ( started < 0 )
                {
LABEL_48:
                  v33 = Privileges;
LABEL_49:
                  v10 = 1;
                  goto LABEL_50;
                }
                CmpFlushNotifiesOnKeyBodyList(v7, 8LL, (__int64)&v52, 0);
                CmpCleanUpSubKeyInfo(*(_QWORD *)(v7 + 72), 1);
                v27 = *(_QWORD *)(v7 + 72);
                v28 = *(_QWORD *)(v27 + 32);
                v29 = *(_DWORD *)(v27 + 40);
                if ( (*(_BYTE *)(v28 + 140) & 1) != 0 )
                {
                  CellPaged = HvpGetCellFlat(v28, v29, (unsigned int *)&v49);
                }
                else
                {
                  CellPaged = HvpGetCellPaged(v28, v29, &v49);
                }
                v31 = CellPaged;
                CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v27 + 32), CellPaged, *(_DWORD *)(v27 + 40));
                *(_WORD *)(*(_QWORD *)(v7 + 72) + 176LL) = *(_WORD *)(v31 + 52);
                ++*(_QWORD *)(*(_QWORD *)(v7 + 72) + 304LL);
                *(_QWORD *)(v31 + 4) = v5;
                *(_QWORD *)(*(_QWORD *)(v7 + 72) + 168LL) = v5;
                v32 = *(_QWORD *)(*(_QWORD *)(v7 + 72) + 32LL);
                if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v32, (__int64)&v49);
                }
                else
                {
                  HvpReleaseCellPaged(v32, (unsigned int *)&v49);
                }
                CmpMarkKeyUnbacked(v7, (__int64)&v52);
                CmpDiscardKcb(v7);
LABEL_46:
                started = 0;
              }
            }
LABEL_47:
            v26 = 1;
            goto LABEL_48;
          }
LABEL_120:
          started = -1072103423;
        }
        else
        {
          started = -1073741670;
        }
LABEL_87:
        v26 = 1;
LABEL_88:
        v21 = 0LL;
        goto LABEL_48;
      }
      v17 = (int *)(*(_QWORD *)(v7 + 72) + 248LL);
      if ( *v17 >= 0 )
      {
        v17 = (int *)(v7 + 248);
        if ( !*(_DWORD *)(v7 + 248) )
        {
          v17 = (int *)(v7 + 264);
          if ( !*(_DWORD *)(v7 + 264) )
          {
            goto LABEL_26;
          }
        }
      }
      started = CmpSnapshotTxOwnerArray(v17, &v48, &v53);
      if ( started < 0 )
      {
        goto LABEL_87;
      }
      if ( v43 )
      {
        CmpUnlockKcbStack((__int64)&v59);
        CmpUnlockKcbStack((__int64)&v54);
        v43 = 0;
      }
      if ( v44 )
      {
        CmpUnlockHashEntryByKcb(v7);
        v44 = 0;
      }
      CmpDrainDelayDerefContext(&v52, 0);
      CmpUnlockRegistry();
      started = CmpRollbackTransactionArray(v48, v53, v35, &v50);
      if ( started < 0 )
      {
        v26 = 0;
        v21 = 0LL;
        goto LABEL_48;
      }
      v2 = v45;
    }
    else
    {
      v2 = 1;
      v45 = 1;
      CmpUnlockKcbStack((__int64)&v59);
      CmpUnlockKcbStack((__int64)&v54);
      v43 = 0;
      CmpUnlockHashEntryByKcb(v7);
      v44 = 0;
      if ( Privileges )
      {
        CmSiFreeMemory(Privileges);
      }
      v59 = 0LL;
      WORD1(v59) = -1;
      v60 = 0LL;
      if ( v55[1] )
      {
        CmSiFreeMemory(v55[1]);
      }
      v54 = 0LL;
      WORD1(v54) = -1;
      *(_OWORD *)v55 = 0LL;
      CmpUnlockRegistry();
      Privileges = (struct _PRIVILEGE_SET *)*((_QWORD *)&v60 + 1);
    }
  }
  started = -1073741790;
  v26 = 1;
LABEL_100:
  v33 = Privileges;
  v21 = 0LL;
LABEL_50:
  if ( (_QWORD)v57 )
  {
    if ( (__int128 *)v58 != &v58 )
    {
      CmpEnumerateAllHigherLayerKcbs(
        v57,
        (__int64)CmpCleanupDiscardReplacePre,
        (__int64)CmpCleanupDiscardReplacePost,
        (__int64)&v52,
        (__int64)&v57,
        v10,
        0);
      if ( (__int128 *)v58 != &v58 )
      {
        CmpCleanupDiscardReplacePost((char *)v57, (__int64)&v52, (__int64)&v57);
      }
    }
  }
  if ( v21 )
  {
    v38 = *(_QWORD *)(v7 + 32);
    if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v38, (__int64)&v51);
    }
    else
    {
      HvpReleaseCellPaged(v38, (unsigned int *)&v51);
    }
  }
  if ( v46 )
  {
    HvUnlockHiveFlusherShared(*(_QWORD *)(v7 + 32));
  }
  if ( v6 )
  {
    CmpRundownUnitOfWork(v6);
    ExFreePoolWithTag(v6, 'wUMC');
  }
  if ( UnitOfWork )
  {
    CmpRundownUnitOfWork(UnitOfWork);
    ExFreePoolWithTag(UnitOfWork, 'wUMC');
  }
  if ( v43 )
  {
    CmpUnlockKcbStack((__int64)&v59);
    CmpUnlockKcbStack((__int64)&v54);
  }
  if ( v44 )
  {
    CmpUnlockHashEntryByKcb(v7);
  }
  if ( v33 )
  {
    CmSiFreeMemory(v33);
  }
  if ( v55[1] )
  {
    CmSiFreeMemory(v55[1]);
  }
  CmpDrainDelayDerefContext(&v52, 0);
  if ( v26 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( (_QWORD *)v56[0] != v56 )
  {
    CmpSignalDeferredPosts(v56);
  }
  return (unsigned int)started;
}
