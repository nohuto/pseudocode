/*
 * XREFs of CmRenameKey
 * Callers:
 *     NtRenameKey
 * Callees:
 *     __security_check_cookie
 *     CmpAbortRollbackPacket
 *     CmpAddSubKeyToList
 *     CmpAllocateLayerInfoForKcb
 *     CmpCheckKcbStackAccess
 *     CmpCleanupKcbStack
 *     CmpCleanupRollbackPacket
 *     CmpCleanUpSubKeyInfo
 *     CmpCopyName
 *     CmpCreateKeyControlBlock
 *     CmpCreateLayerLink
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDereferenceSecurityNode
 *     CmpDiscardKcb
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpDrainDelayDerefContext
 *     CmpDuplicateIndex
 *     CmpFindKcbInHashEntryByName
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeIndexByCell
 *     CmpFreeKeyByCell
 *     CmpGetEffectiveKcbSemantics
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpGetKcbAtLayerHeight
 *     CmpGetKeyNodeForKcb
 *     CmpGetNameControlBlock
 *     CmpHashUnicodeComponent
 *     CmpInitializeDelayDerefContext
 *     CmpInsertKeyHash
 *     CmpInvalidateAllHigherLayerKcbs
 *     CmpInvalidateSubtree
 *     CmpIsKeyStackDeleted
 *     CmpIsShutdownRundownActive
 *     CmpKeyEnumStackReset
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpLockRegistryExclusive
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpMarkAllChildrenDirty
 *     CmpMarkEntireIndexDirty
 *     CmpMarkKeyDirty
 *     CmpMarkKeyUnbacked
 *     CmpNameSize
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpPromoteKey
 *     CmpPromoteSubtree
 *     CmpReferenceKeyControlBlock
 *     CmpReferenceSecurityNode
 *     CmpRemoveKeyHash
 *     CmpRemoveSubKeyFromList
 *     CmpReportNotify
 *     CmpResetKeyNodeStack
 *     CmpSearchForOpenSubKeys
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpSubtreeEnumeratorAdvance
 *     CmpSubtreeEnumeratorBeginForKcbStack
 *     CmpSubtreeEnumeratorCleanup
 *     CmpSubtreeEnumeratorGetCurrentKeyStacks
 *     CmpSubtreeEnumeratorInitialize
 *     CmpSubtreeEnumeratorStartForKcbStack
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockRegistry
 *     CmpUpdateParentForEachSon
 *     ExFreePoolWithTag
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 */

__int64 __fastcall CmRenameKey(__int64 a1, unsigned __int16 *a2, char a3)
{
  char *v3; // rbx
  char v4; // r13
  _QWORD *v5; // rdi
  __int64 v6; // r15
  __int64 v7; // r12
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  int started; // esi
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // r8
  char v17; // r13
  int v18; // eax
  __int64 v19; // r9
  unsigned __int16 *p_Length; // r14
  unsigned int v21; // eax
  int v22; // edi
  __int64 v23; // rcx
  unsigned int v24; // ebx
  unsigned int v25; // edi
  void *KcbInHashEntryByName; // rax
  ULONG_PTR v27; // r9
  __int64 v28; // rsi
  __int64 v29; // r8
  PVOID v30; // r11
  __int16 i; // r9
  __int64 KcbAtLayerHeight; // rax
  __int64 v33; // r10
  __int16 v34; // r9
  int v35; // eax
  int v36; // eax
  __int16 v37; // r12
  __int64 v38; // r13
  __int64 v39; // r10
  unsigned __int64 KeyNodeForKcb; // rax
  int SubKeyByNameWithStatus; // eax
  __int64 v42; // rcx
  ULONG_PTR v43; // r13
  __int16 v44; // si
  __int64 CellFlat; // rax
  __int64 v46; // rcx
  __int64 v47; // r9
  _DWORD *v48; // rdi
  PVOID v49; // rsi
  int v50; // eax
  __int64 v51; // rax
  UNICODE_STRING *v52; // r14
  ULONG_PTR v53; // r13
  char *v54; // rax
  ULONG_PTR v55; // rsi
  __int64 *v56; // r12
  int v57; // edx
  unsigned __int64 v58; // rax
  int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rbx
  __int64 v62; // rcx
  unsigned __int64 v63; // r14
  int v64; // edx
  int v65; // edx
  unsigned __int64 v66; // r13
  const void **v67; // r14
  unsigned __int16 v68; // ax
  _OWORD *v69; // rax
  __int64 v70; // rsi
  __int64 v71; // rcx
  __int64 EntryAtLayerHeight; // rax
  unsigned __int16 v73; // ax
  unsigned int v74; // r14d
  __int64 v75; // rcx
  unsigned __int64 v76; // rbx
  unsigned int v77; // edx
  unsigned int v78; // edx
  unsigned __int64 v79; // rbx
  unsigned __int64 v80; // rsi
  unsigned int v81; // ecx
  unsigned int v82; // eax
  unsigned __int64 v83; // rax
  char v84; // cl
  __int64 v85; // rcx
  _QWORD *v86; // rax
  __int64 v87; // rdx
  _QWORD *v88; // rcx
  ULONG_PTR v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // rcx
  char v92; // r8
  void *v93; // rcx
  __int64 j; // rbx
  int v95; // eax
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rcx
  __int64 v101; // [rsp+30h] [rbp-D0h]
  __int64 v102; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v103; // [rsp+50h] [rbp-B0h]
  char v104; // [rsp+58h] [rbp-A8h]
  __int64 v105; // [rsp+60h] [rbp-A0h]
  _DWORD *NameControlBlock; // [rsp+68h] [rbp-98h]
  char v107; // [rsp+70h] [rbp-90h]
  char v108; // [rsp+71h] [rbp-8Fh]
  int v110[3]; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v111; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v112; // [rsp+84h] [rbp-7Ch] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+88h] [rbp-78h] BYREF
  PVOID Entry; // [rsp+90h] [rbp-70h]
  _QWORD *v115; // [rsp+98h] [rbp-68h]
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp-60h]
  __int128 v117; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v118; // [rsp+B8h] [rbp-48h]
  __int64 v119; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v120; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v121; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v122; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v123; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v124; // [rsp+F0h] [rbp-10h] BYREF
  char *v125; // [rsp+F8h] [rbp-8h] BYREF
  UNICODE_STRING *v126; // [rsp+100h] [rbp+0h]
  unsigned __int64 v127; // [rsp+108h] [rbp+8h]
  __int64 v128; // [rsp+110h] [rbp+10h] BYREF
  __int64 v129; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v130; // [rsp+120h] [rbp+20h] BYREF
  __int64 v131; // [rsp+128h] [rbp+28h]
  _OWORD v132[2]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v133[2]; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v134[2]; // [rsp+170h] [rbp+70h] BYREF
  __int16 v135; // [rsp+190h] [rbp+90h] BYREF
  __int64 v136; // [rsp+198h] [rbp+98h]
  __int16 v137[40]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v138; // [rsp+1F0h] [rbp+F0h]

  v3 = 0LL;
  v4 = a3;
  v126 = (UNICODE_STRING *)a2;
  v5 = (_QWORD *)a1;
  v115 = (_QWORD *)a1;
  v125 = 0LL;
  v121 = 0LL;
  v119 = 0LL;
  v124 = 0LL;
  v122 = 0LL;
  v120 = 0LL;
  v123 = 0LL;
  memset_0(&v135, 0, 0x68uLL);
  v128 = 0LL;
  Entry = 0LL;
  BugCheckParameter2 = 0LL;
  memset(v132, 0, sizeof(v132));
  WORD1(v132[0]) = -1;
  memset(v133, 0, sizeof(v133));
  WORD1(v133[0]) = -1;
  v6 = 0LL;
  memset(v134, 0, sizeof(v134));
  WORD1(v134[0]) = -1;
  v7 = 0LL;
  v117 = 0LL;
  v103 = 0LL;
  HvpGetCellContextInitialize((__int64)&v121);
  HvpGetCellContextInitialize((__int64)&v119);
  v105 = 0LL;
  BugCheckParameter3 = 0xFFFFFFFFLL;
  v129 = 0LL;
  HvpGetCellContextInitialize((__int64)&v124);
  HvpGetCellContextInitialize((__int64)&v120);
  v118 = v8;
  v127 = 0LL;
  HvpGetCellContextInitialize((__int64)&v123);
  NameControlBlock = 0LL;
  v111 = v9;
  v112 = v9;
  v104 = 0;
  CmpSubtreeEnumeratorInitialize((__int64)&v135);
  CmpInitializeDelayDerefContext(&v122);
  while ( 1 )
  {
    v131 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( CmpIsShutdownRundownActive() )
    {
      started = -1073741431;
      v108 = (char)v3;
      v11 = (__int64)v3;
      goto LABEL_111;
    }
    CmpLockRegistryExclusive();
    v6 = v5[1];
    v108 = 1;
    v7 = *(_QWORD *)(v6 + 72);
    *(_QWORD *)&v110[1] = v7;
    started = CmpStartKcbStackForTopLayerKcb((__int64)v132, v6);
    v11 = (__int64)v3;
    if ( started < 0 )
    {
      goto LABEL_111;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)v133, v7);
    if ( started < 0 )
    {
      v43 = v103;
      v48 = 0LL;
      goto LABEL_213;
    }
    if ( (*(_DWORD *)(v6 + 8) & 0x180) != 0
      || (*(_DWORD *)(*(_QWORD *)(v6 + 32) + 160LL) & 0x100000) != 0
      || *(_QWORD *)(v6 + 32) == CmpMasterHive
      || (*(_DWORD *)(v6 + 184) & 0x40000) != 0 )
    {
      started = -1073741790;
      goto LABEL_111;
    }
    started = CmpPerformKeyBodyDeletionCheck((__int64)v5, 0LL);
    if ( started < 0 )
    {
      goto LABEL_111;
    }
    if ( (char *)v5[7] == v3 && (char *)v5[8] == v3 )
    {
      v125 = v3;
    }
    else
    {
      started = CmpTransSearchAddTransFromKeyBody((__int64)v5, &v125);
      if ( started < 0 )
      {
        goto LABEL_111;
      }
      v3 = v125;
      started = CmpPerformKeyBodyDeletionCheck((__int64)v5, (__int64)v125);
      v11 = 0LL;
      if ( started < 0 )
      {
        goto LABEL_209;
      }
      if ( v3 )
      {
        CmpLogUnsupportedOperation(0x18u);
        started = -1073741822;
        goto LABEL_85;
      }
    }
    started = CmpCheckKcbStackAccess((__int64)v133, 0LL, v4, 4u, (char)v3);
    v11 = (__int64)v3;
    if ( started < 0 )
    {
      goto LABEL_111;
    }
    started = CmpDoAccessCheckOnLayeredSubtree(
                (__int64)v132,
                v12,
                0LL,
                v4,
                *(_WORD *)(v6 + 66) != 0 ? 196633 : 0x10000,
                1);
    if ( started < 0 )
    {
      goto LABEL_111;
    }
    CmpFlushNotifiesOnKeyBodyList(v6, 0LL, (__int64)&v122, 1);
    CmpReportNotify(v6, v13, 1, 0LL);
    v15 = CmpTryAcquireKcbIXLocks(v6, 1, v14, (unsigned int *)&v117);
    started = v15;
    if ( v15 == -1073741267 )
    {
      v17 = 1;
      v107 = 1;
    }
    else
    {
      v107 = (char)v3;
      v17 = (char)v3;
      v11 = (__int64)v3;
      if ( v15 < 0 )
      {
        goto LABEL_111;
      }
    }
    v18 = CmpTryAcquireKcbIXLocks(v7, 1, v16, (unsigned int *)&v117);
    started = v18;
    if ( v18 != -1073741267 )
    {
      v11 = (__int64)v3;
      if ( v18 < 0 )
      {
        goto LABEL_111;
      }
      if ( !v17 )
      {
        break;
      }
    }
    CmpLogTransactionAbortedWithChildName(v6, 0LL, 4, v19, v117);
    CmpDrainDelayDerefContext(&v122, 0);
    CmpUnlockRegistry();
    v108 = (char)v3;
    started = CmpAbortRollbackPacket((__int64)&v117, 0LL);
    v11 = (__int64)v3;
    if ( started < 0 )
    {
      goto LABEL_111;
    }
    CmpCleanupRollbackPacket((__int64)&v117);
    v117 = 0LL;
    CmpCleanupKcbStack((__int64)v132);
    CmpCleanupKcbStack((__int64)v133);
LABEL_83:
    v4 = a3;
  }
  p_Length = &v126->Length;
  v21 = CmpHashUnicodeComponent(&v126->Length);
  v22 = 37 * *(_DWORD *)(v7 + 16);
  v23 = *(_QWORD *)(v7 + 32);
  v24 = v21;
  v130 = v21;
  v25 = v21 + v22;
  KcbInHashEntryByName = (void *)CmpFindKcbInHashEntryByName(v23, v25, v7, (__int64)p_Length);
  LOBYTE(v27) = 0;
  Entry = KcbInHashEntryByName;
  v28 = (__int64)KcbInHashEntryByName;
  if ( KcbInHashEntryByName )
  {
    CmpReferenceKeyControlBlock((ULONG_PTR)KcbInHashEntryByName);
    v110[0] = *(_DWORD *)(v28 + 40);
    started = CmpStartKcbStackForTopLayerKcb((__int64)v134, v28);
    v11 = 0LL;
    if ( started < 0 )
    {
      goto LABEL_209;
    }
    if ( CmpIsKeyStackDeleted((__int64)v134, 0LL) )
    {
      v30 = Entry;
      for ( i = *((_WORD *)Entry + 33); i >= 0; i = v34 - 1 )
      {
        KcbAtLayerHeight = CmpGetKcbAtLayerHeight((__int64)v134, i);
        if ( (unsigned int)CmpGetEffectiveKcbSemantics(KcbAtLayerHeight, v33) == 1 )
        {
          v104 = 1;
          break;
        }
      }
      v35 = CmpTryAcquireKcbIXLocks((__int64)v30, 1, v29, (unsigned int *)&v117);
      started = v35;
      if ( v35 == -1073741267 )
      {
        v17 = 1;
      }
      else if ( v35 < 0 )
      {
LABEL_207:
        v7 = *(_QWORD *)&v110[1];
        goto LABEL_85;
      }
      v36 = CmpPrepareToInvalidateAllHigherLayerKcbs((__int64)Entry, 2, (__int64)&v117);
      started = v36;
      if ( v36 == -1073741267 )
      {
        v17 = 1;
      }
      else if ( v36 < 0 )
      {
        v7 = *(_QWORD *)&v110[1];
        goto LABEL_111;
      }
      started = CmpPrepareForSubtreeInvalidation((__int64)Entry, 0, (__int64)&v117);
      v7 = *(_QWORD *)&v110[1];
      if ( started == -1073741267 )
      {
        v17 = 1;
      }
      else
      {
        v11 = 0LL;
        if ( started < 0 )
        {
          goto LABEL_209;
        }
      }
      goto LABEL_70;
    }
    started = -1073741535;
LABEL_85:
    v48 = 0LL;
    goto LABEL_112;
  }
  v37 = *(_WORD *)(v7 + 66);
  v110[0] = -1;
  v103 = 0LL;
  while ( 1 )
  {
    if ( v37 < 0
      || (v38 = CmpGetKcbAtLayerHeight((__int64)v133, v37), (unsigned int)CmpGetEffectiveKcbSemantics(v38, v39) == 1) )
    {
      v43 = 0LL;
      goto LABEL_57;
    }
    if ( *(_DWORD *)(v38 + 40) != -1 )
    {
      break;
    }
LABEL_53:
    --v37;
  }
  KeyNodeForKcb = CmpGetKeyNodeForKcb(v38, (unsigned int *)&v119, 1);
  SubKeyByNameWithStatus = CmpFindSubKeyByNameWithStatus(*(_QWORD *)(v38 + 32), KeyNodeForKcb, p_Length, v110);
  v42 = *(_QWORD *)(v38 + 32);
  started = SubKeyByNameWithStatus;
  if ( (*(_BYTE *)(v42 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v42, (__int64)&v119);
  }
  else
  {
    HvpReleaseCellPaged(v42, (unsigned int *)&v119);
  }
  LOBYTE(v27) = 0;
  if ( started >= 0 )
  {
    v43 = *(_QWORD *)(v38 + 32);
    v44 = v37;
    v103 = v43;
    goto LABEL_58;
  }
  v11 = 0LL;
  if ( started != -1073741772 )
  {
    v7 = *(_QWORD *)&v110[1];
    v43 = 0LL;
    v48 = 0LL;
LABEL_213:
    v61 = 0LL;
    goto LABEL_114;
  }
  if ( !(unsigned int)CmpGetEffectiveKcbSemantics(v38, (__int64)v115) )
  {
    p_Length = &v126->Length;
    goto LABEL_53;
  }
  v43 = v27;
LABEL_57:
  v44 = -1;
LABEL_58:
  if ( v110[0] == -1 )
  {
    v7 = *(_QWORD *)&v110[1];
    v104 = v27;
  }
  else
  {
    if ( (*(_BYTE *)(v43 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v43, v110[0], (unsigned int *)&v121);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v43, v110[0], &v121);
    }
    v11 = CellFlat;
    if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(v43, CellFlat) != 1 )
    {
      v7 = *(_QWORD *)&v110[1];
      started = -1073741535;
      v61 = 0LL;
      v48 = 0LL;
      goto LABEL_114;
    }
    if ( (*(_BYTE *)(v43 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v46, (__int64)&v121);
    }
    else
    {
      HvpReleaseCellPaged(v46, (unsigned int *)&v121);
    }
    v7 = *(_QWORD *)&v110[1];
    v104 = 1;
    if ( v44 != *(_WORD *)(*(_QWORD *)&v110[1] + 66LL) )
    {
      v103 = 0LL;
      v110[0] = -1;
    }
  }
  v17 = v107;
LABEL_70:
  started = CmpPrepareToInvalidateAllHigherLayerKcbs(v6, 2, (__int64)&v117);
  if ( started == -1073741267 )
  {
    v17 = 1;
  }
  else
  {
    v11 = 0LL;
    if ( started < 0 )
    {
      goto LABEL_209;
    }
  }
  if ( *(_WORD *)(v6 + 66) )
  {
    started = CmpPrepareForSubtreeInvalidation(v6, 0, (__int64)&v117);
    if ( started != -1073741267 )
    {
      v11 = 0LL;
      if ( started < 0 )
      {
        goto LABEL_209;
      }
      goto LABEL_76;
    }
LABEL_77:
    CmpLogTransactionAbortedWithChildName(v6, 0LL, 4, v47, v117);
    v3 = (char *)Entry;
    if ( Entry )
    {
      CmpDereferenceKeyControlBlockWithLock((char *)Entry, (__int64)&v122, 0);
      v3 = 0LL;
      Entry = 0LL;
    }
    CmpDrainDelayDerefContext(&v122, 0);
    CmpUnlockRegistry();
    v108 = (char)v3;
    started = CmpAbortRollbackPacket((__int64)&v117, 0LL);
    v11 = (__int64)v3;
    if ( started >= 0 )
    {
      CmpCleanupRollbackPacket((__int64)&v117);
      v117 = 0LL;
      CmpCleanupKcbStack((__int64)v132);
      CmpCleanupKcbStack((__int64)v133);
      v5 = v115;
      goto LABEL_83;
    }
    goto LABEL_111;
  }
LABEL_76:
  if ( v17 )
  {
    goto LABEL_77;
  }
  v49 = Entry;
  if ( Entry )
  {
    CmpInvalidateAllHigherLayerKcbs((__int64)Entry, 8, 2, (__int64)&v122);
    CmpInvalidateSubtree((__int64)v49, 8u, 0, (__int64)&v122, 0LL);
    CmpFlushNotifiesOnKeyBodyList((__int64)v49, 8LL, (__int64)&v122, 1);
    CmpMarkKeyUnbacked((__int64)v49, (__int64)&v122);
    CmpDiscardKcb((ULONG_PTR)v49);
  }
  CmpInvalidateAllHigherLayerKcbs(v6, 8, 2, (__int64)&v122);
  if ( *(_WORD *)(v6 + 66) )
  {
    CmpInvalidateSubtree(v6, 8u, 0, (__int64)&v122, 0LL);
  }
  v50 = 0;
  while ( 2 )
  {
    LODWORD(v115) = v50;
    if ( (__int16)v50 >= *(__int16 *)(v6 + 66) )
    {
      if ( BugCheckParameter2 )
      {
        started = CmpAllocateLayerInfoForKcb(BugCheckParameter2);
        if ( started < 0 )
        {
          goto LABEL_110;
        }
      }
      if ( *(_WORD *)(v6 + 66) )
      {
        started = CmpPromoteKey((__int64)v132, 1, 0);
        if ( started < 0 )
        {
          goto LABEL_110;
        }
        started = CmpPromoteSubtree((__int64)v132, 0LL);
        if ( started < 0 )
        {
          goto LABEL_110;
        }
      }
      started = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), *(_DWORD *)(v7 + 40), 1, 0);
      if ( started < 0 )
      {
        goto LABEL_110;
      }
      v63 = CmpGetKeyNodeForKcb(v7, (unsigned int *)&v123, 1);
      v127 = v63;
      v64 = *(_DWORD *)(v63 + 28);
      if ( v64 != -1 )
      {
        started = CmpMarkEntireIndexDirty(*(_QWORD *)(v7 + 32), v64);
        if ( started < 0 )
        {
          goto LABEL_110;
        }
      }
      if ( (v65 = *(_DWORD *)(v63 + 32), v65 != -1)
        && (started = CmpMarkEntireIndexDirty(*(_QWORD *)(v7 + 32), v65), started < 0)
        || (started = HvpMarkCellDirty(*(_QWORD *)(v6 + 32), *(_DWORD *)(v6 + 40), 1, 0), started < 0) )
      {
LABEL_110:
        v11 = 0LL;
        goto LABEL_111;
      }
      v66 = (unsigned int)v110[0];
      if ( v110[0] == -1 )
      {
        v11 = 0LL;
      }
      else
      {
        v11 = 0LL;
        started = CmpMarkKeyDirty(*(_QWORD *)(v7 + 32), v110[0], 1);
        if ( started < 0 )
        {
          goto LABEL_85;
        }
      }
      if ( v104 )
      {
        started = CmpSubtreeEnumeratorStartForKcbStack((__int64)&v135, (__int64)v132);
        if ( started < 0 )
        {
          goto LABEL_111;
        }
        while ( (unsigned int)CmpSubtreeEnumeratorAdvance(&v135) != -2147483622 )
        {
          CmpSubtreeEnumeratorGetCurrentKeyStacks(&v135, 0LL, &v128);
          EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight(v128, *(_WORD *)(v6 + 66));
          started = HvpMarkCellDirty(*(_QWORD *)EntryAtLayerHeight, *(_DWORD *)(EntryAtLayerHeight + 8), 1, 0);
          if ( started < 0 )
          {
            goto LABEL_111;
          }
          v11 = 0LL;
        }
      }
      else
      {
        started = CmpMarkAllChildrenDirty(*(_QWORD *)(v6 + 32));
        if ( started < 0 )
        {
          goto LABEL_111;
        }
      }
      v67 = (const void **)v126;
      v68 = CmpNameSize(&v126->Length);
      started = HvAllocateCell(
                  *(_QWORD *)(v6 + 32),
                  (unsigned int)v68 + 76,
                  *(_DWORD *)(v6 + 40) >> 31,
                  (unsigned int *)&BugCheckParameter3,
                  &v129,
                  (__int64)&v124);
      if ( started < 0 )
      {
        v61 = v129;
        v11 = 0LL;
      }
      else
      {
        v69 = (_OWORD *)CmpGetKeyNodeForKcb(v6, (unsigned int *)&v120, 1);
        v70 = v129;
        v105 = v129;
        *(_OWORD *)v129 = *v69;
        *(_OWORD *)(v70 + 16) = v69[1];
        *(_OWORD *)(v70 + 32) = v69[2];
        *(_OWORD *)(v70 + 48) = v69[3];
        *(_OWORD *)(v70 + 60) = *(_OWORD *)((char *)v69 + 60);
        v71 = *(_QWORD *)(v6 + 32);
        if ( (*(_BYTE *)(v71 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v71, (__int64)&v120);
        }
        else
        {
          HvpReleaseCellPaged(v71, (unsigned int *)&v120);
        }
        v73 = CmpCopyName((_BYTE *)(v70 + 76), v67);
        v74 = *(unsigned __int16 *)v67;
        *(_WORD *)(v70 + 72) = v73;
        if ( v73 >= (unsigned __int16)v74 )
        {
          *(_WORD *)(v70 + 2) &= ~0x20u;
        }
        else
        {
          *(_WORD *)(v70 + 2) |= 0x20u;
        }
        *(_QWORD *)(v70 + 4) = v131;
        if ( v104 )
        {
          *(_BYTE *)(v70 + 13) |= 3u;
        }
        v61 = 0LL;
        if ( *(_WORD *)(v6 + 66) )
        {
          started = CmpReferenceSecurityNode(*(_QWORD *)(v6 + 32), *(_DWORD *)(v70 + 44));
          if ( started < 0 )
          {
            v11 = 0LL;
            goto LABEL_85;
          }
          v118 = *(_DWORD *)(v105 + 44);
        }
        v75 = *(_QWORD *)(v6 + 32);
        if ( (*(_BYTE *)(v75 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v75, (__int64)&v124);
        }
        else
        {
          HvpReleaseCellPaged(v75, (unsigned int *)&v124);
        }
        v105 = 0LL;
        NameControlBlock = CmpGetNameControlBlock(&v126->Length, &v130);
        if ( NameControlBlock )
        {
          v76 = v127;
          v77 = *(_DWORD *)(v127 + 28);
          if ( v77 == -1 || (started = CmpDuplicateIndex(*(_QWORD *)(v7 + 32), v77, 0, &v111), started >= 0) )
          {
            v78 = *(_DWORD *)(v76 + 32);
            if ( v78 == -1 || (started = CmpDuplicateIndex(*(_QWORD *)(v7 + 32), v78, 1, &v112), started >= 0) )
            {
              if ( (_DWORD)v66 == -1 || CmpRemoveSubKeyFromList(*(_QWORD *)(v7 + 32), (int *)&v111 + (v66 >> 31), v66) )
              {
                v79 = (unsigned __int64)(unsigned int)BugCheckParameter3 >> 31;
                started = CmpAddSubKeyToList(*(_QWORD *)(v7 + 32), &v111 + v79, BugCheckParameter3);
                if ( started >= 0 )
                {
                  if ( *(_WORD *)(v6 + 66)
                    || CmpRemoveSubKeyFromList(
                         *(_QWORD *)(v7 + 32),
                         (int *)&v111 + ((unsigned __int64)*(unsigned int *)(v6 + 40) >> 31),
                         *(_DWORD *)(v6 + 40)) )
                  {
                    v80 = v127;
                    v81 = *(_DWORD *)(v127 + 28);
                    *(_DWORD *)(v127 + 28) = v111;
                    v82 = v112;
                    v111 = v81;
                    v112 = *(_DWORD *)(v80 + 32);
                    *(_DWORD *)(v80 + 32) = v82;
                    if ( (_DWORD)v66 != -1 )
                    {
                      --*(_DWORD *)(v80 + 4 * (v66 >> 31) + 20);
                    }
                    ++*(_DWORD *)(v80 + 4 * v79 + 20);
                    if ( !*(_WORD *)(v6 + 66) )
                    {
                      --*(_DWORD *)(v80 + 4 * ((unsigned __int64)*(unsigned int *)(v6 + 40) >> 31) + 20);
                    }
                    CmpCleanUpSubKeyInfo(v7, 1);
                    if ( (unsigned __int16)*(_DWORD *)(v80 + 52) < v74 )
                    {
                      *(_WORD *)(v80 + 52) = v74;
                      *(_WORD *)(v7 + 176) = v74;
                    }
                    v11 = 0LL;
                    if ( *(_WORD *)(v6 + 66) )
                    {
                      v83 = CmpGetKeyNodeForKcb(v6, (unsigned int *)&v120, 1);
                      v84 = *(_BYTE *)(v83 + 13);
                      *(_WORD *)(v83 + 2) &= 0x20u;
                      *(_WORD *)(v83 + 52) = 0;
                      *(_DWORD *)(v83 + 52) &= 0xFF00FFFF;
                      *(_BYTE *)(v83 + 13) = v84 & 0x7C | 1;
                      *(_QWORD *)(v83 + 20) = 0LL;
                      *(_DWORD *)(v83 + 28) = -1;
                      *(_DWORD *)(v83 + 32) = -1;
                      *(_DWORD *)(v83 + 40) = -1;
                      *(_DWORD *)(v83 + 48) = -1;
                      *(_DWORD *)(v83 + 36) = 0;
                      *(_BYTE *)(v83 + 55) = 0;
                      *(_QWORD *)(v83 + 56) = 0LL;
                      *(_DWORD *)(v83 + 64) = 0;
                      *(_WORD *)(v83 + 74) = 0;
                      v85 = *(_QWORD *)(v6 + 32);
                      if ( (*(_BYTE *)(v85 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(v85, (__int64)&v120);
                      }
                      else
                      {
                        HvpReleaseCellPaged(v85, (unsigned int *)&v120);
                      }
                    }
                    else
                    {
                      HvFreeCell(*(_QWORD *)(v6 + 32), *(unsigned int *)(v6 + 40));
                    }
                    *(_DWORD *)(v6 + 40) = BugCheckParameter3;
                    LODWORD(BugCheckParameter3) = -1;
                    if ( *(_WORD *)(v6 + 66) )
                    {
                      v86 = *(_QWORD **)(v6 + 192);
                      v87 = *v86;
                      if ( *(_QWORD **)(*v86 + 8LL) != v86 || (v88 = (_QWORD *)v86[1], (_QWORD *)*v88 != v86) )
                      {
                        __fastfail(3u);
                      }
                      *v88 = v87;
                      *(_QWORD *)(v87 + 8) = v88;
                      CmpDereferenceKeyControlBlockWithLock(
                        *(char **)(*(_QWORD *)(*(_QWORD *)(v6 + 192) + 24LL) + 16LL),
                        (__int64)&v122,
                        0);
                      v89 = BugCheckParameter2;
                      *(_QWORD *)(*(_QWORD *)(v6 + 192) + 24LL) = 0LL;
                      CmpCreateLayerLink(v89, v6);
                    }
                    v90 = *(_QWORD *)(v6 + 32);
                    v118 = -1;
                    CmpRemoveKeyHash(v90, (_DWORD *)(v6 + 16));
                    v91 = *(_QWORD *)(v6 + 32);
                    *(_DWORD *)(v6 + 16) = v25;
                    CmpInsertKeyHash(v91, (_DWORD *)(v6 + 16));
                    v48 = *(_DWORD **)(v6 + 80);
                    *(_QWORD *)(v6 + 80) = NameControlBlock;
                    if ( *(_QWORD *)(v6 + 296) )
                    {
                      _InterlockedOr64((volatile signed __int64 *)(v6 + 296), 1uLL);
                    }
                    v93 = *(void **)(v6 + 200);
                    if ( (unsigned __int64)v93 >= 2 )
                    {
                      ExFreePoolWithTag(v93, 'bNMC');
                    }
                    *(_QWORD *)(v6 + 200) = 0LL;
                    if ( v104 )
                    {
                      *(_BYTE *)(v6 + 65) = 3;
                    }
                    CmpUpdateParentForEachSon(*(_QWORD *)(v6 + 32), *(_DWORD *)(v6 + 40), v92);
                    if ( v104 )
                    {
                      for ( j = 0LL; j != 512; ++j )
                      {
                        CmpKeyEnumStackReset(v138 + 56 + 408 * j);
                      }
                      v136 = 0LL;
                      v135 = -2;
                      CmpResetKeyNodeStack(v137);
                      CmpSubtreeEnumeratorBeginForKcbStack((__int64)&v135, (__int64)v132);
                      v95 = CmpSubtreeEnumeratorAdvance(&v135);
                      LODWORD(v66) = v110[0];
                      while ( v95 != -2147483622 )
                      {
                        CmpSubtreeEnumeratorGetCurrentKeyStacks(&v135, 0LL, &v128);
                        v96 = CmpKeyNodeStackGetEntryAtLayerHeight(v128, *(_WORD *)(v6 + 66));
                        *(_BYTE *)(*(_QWORD *)(v96 + 16) + 13LL) |= 3u;
                        v95 = CmpSubtreeEnumeratorAdvance(&v135);
                      }
                    }
                    v97 = v131;
                    *(_QWORD *)(v80 + 4) = v131;
                    v98 = *(_QWORD *)(v7 + 32);
                    *(_QWORD *)(v7 + 168) = v97;
                    if ( (*(_BYTE *)(v98 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v98, (__int64)&v123);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v98, (unsigned int *)&v123);
                    }
                    v127 = 0LL;
                    CmpSearchForOpenSubKeys((_QWORD *)v6, 1, 0LL);
                    ++*(_QWORD *)(v7 + 304);
                    ++*(_QWORD *)(v6 + 304);
                    if ( (_DWORD)v66 != -1 )
                    {
                      CmpFreeKeyByCell(*(_QWORD *)(v7 + 32), v66, 0);
                    }
                    started = 0;
                    goto LABEL_112;
                  }
                  started = -1073741443;
                }
                v11 = 0LL;
                goto LABEL_111;
              }
              started = -1073741443;
            }
          }
          v11 = 0LL;
LABEL_111:
          v48 = NameControlBlock;
          goto LABEL_112;
        }
        started = -1073741670;
        v11 = 0LL;
      }
      v48 = 0LL;
      goto LABEL_113;
    }
    v51 = CmpGetKcbAtLayerHeight((__int64)v133, v50);
    v52 = v126;
    v53 = v51;
    v54 = (char *)CmpFindKcbInHashEntryByName(*(_QWORD *)(v7 + 32), v25, v7, (__int64)v126);
    v125 = v54;
    v55 = (ULONG_PTR)v54;
    if ( v54 )
    {
      CmpReferenceKeyControlBlock((ULONG_PTR)v54);
      CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)BugCheckParameter2);
      BugCheckParameter2 = v55;
LABEL_107:
      HIWORD(v50) = WORD1(v115);
      LOWORD(v50) = (_WORD)v115 + 1;
      continue;
    }
    break;
  }
  v56 = (__int64 *)(v53 + 32);
  if ( *(_DWORD *)(v53 + 40) == -1 )
  {
    v57 = -1;
    HIDWORD(BugCheckParameter3) = -1;
LABEL_103:
    LODWORD(v102) = v25;
    LODWORD(v101) = v24;
    started = CmpCreateKeyControlBlock(*v56, v57, v53, BugCheckParameter2, 0, v52, v101, v102, &v125);
    v11 = 0LL;
    if ( started < 0 )
    {
      goto LABEL_207;
    }
    if ( BugCheckParameter2 )
    {
      CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)BugCheckParameter2);
    }
    v7 = *(_QWORD *)&v110[1];
    BugCheckParameter2 = (ULONG_PTR)v125;
    goto LABEL_107;
  }
  v58 = CmpGetKeyNodeForKcb(v53, (unsigned int *)&v119, 1);
  v59 = CmpFindSubKeyByNameWithStatus(*v56, v58, &v52->Length, (int *)&BugCheckParameter3 + 1);
  v60 = *v56;
  started = v59;
  if ( (*(_BYTE *)(*v56 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v60, (__int64)&v119);
  }
  else
  {
    HvpReleaseCellPaged(v60, (unsigned int *)&v119);
  }
  if ( started == -1073741772 )
  {
    v57 = -1;
    HIDWORD(BugCheckParameter3) = -1;
    goto LABEL_103;
  }
  v11 = 0LL;
  if ( started >= 0 )
  {
    v57 = HIDWORD(BugCheckParameter3);
    v52 = v126;
    goto LABEL_103;
  }
  v7 = *(_QWORD *)&v110[1];
LABEL_209:
  v48 = 0LL;
LABEL_112:
  v61 = v105;
LABEL_113:
  v43 = v103;
LABEL_114:
  CmpSubtreeEnumeratorCleanup((__int64)&v135);
  if ( v127 )
  {
    v62 = *(_QWORD *)(v7 + 32);
    if ( (*(_BYTE *)(v62 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v62, (__int64)&v123);
    }
    else
    {
      HvpReleaseCellPaged(v62, (unsigned int *)&v123);
    }
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)(v43 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v43, (__int64)&v121);
    }
    else
    {
      HvpReleaseCellPaged(v43, (unsigned int *)&v121);
    }
  }
  if ( v118 != -1 )
  {
    CmpDereferenceSecurityNode(*(_QWORD *)(v6 + 32), v118);
  }
  if ( v61 )
  {
    v99 = *(_QWORD *)(v6 + 32);
    if ( (*(_BYTE *)(v99 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v99, (__int64)&v124);
    }
    else
    {
      HvpReleaseCellPaged(v99, (unsigned int *)&v124);
    }
  }
  if ( v111 != -1 )
  {
    CmpFreeIndexByCell(*(_QWORD *)(v7 + 32), v111);
  }
  if ( v112 != -1 )
  {
    CmpFreeIndexByCell(*(_QWORD *)(v7 + 32), v112);
  }
  if ( (_DWORD)BugCheckParameter3 != -1 )
  {
    HvFreeCell(*(_QWORD *)(v6 + 32), (unsigned int)BugCheckParameter3);
  }
  if ( v48 )
  {
    CmpDereferenceNameControlBlockWithLock(v48);
  }
  if ( BugCheckParameter2 )
  {
    CmpDereferenceKeyControlBlockWithLock((char *)BugCheckParameter2, (__int64)&v122, 0);
  }
  if ( Entry )
  {
    CmpDereferenceKeyControlBlockWithLock((char *)Entry, (__int64)&v122, 0);
  }
  CmpDrainDelayDerefContext(&v122, 0);
  if ( v108 )
  {
    CmpUnlockRegistry();
  }
  CmpCleanupKcbStack((__int64)v132);
  CmpCleanupKcbStack((__int64)v133);
  CmpCleanupKcbStack((__int64)v134);
  CmpCleanupRollbackPacket((__int64)&v117);
  return (unsigned int)started;
}
