/*
 * XREFs of CmSetValueKey
 * Callers:
 *     CmSetValueKeyCallout
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmEqualTrans
 *     CmpAddValueKeyNew
 *     CmpAddValueToListEx
 *     CmpAllocatePool
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCloneKCBValueListForTrans
 *     CmpCompareNewValueDataAgainstKCBCache
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpDelayDerefKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpFindNameInListWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpFreeValue
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpGetValueForAudit
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpIsValueTombstone
 *     CmpLockIXLockIntent
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedByName
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPromoteKey
 *     CmpRemoveValueFromList
 *     CmpReportNotifyHelper
 *     CmpRollbackLightWeightTransaction
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSetValueKeyExisting
 *     CmpSetValueKeyNew
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpSwapValueInList
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcb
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
 *     KeDelayExecutionThread
 *     memmove
 *     ObfDereferenceObject
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     RtlIsSandboxedToken
 *     SeAdtRegistryValueChangedAuditAlarm
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     TmRollbackEnlistment
 */

__int64 __fastcall CmSetValueKey(
        volatile signed __int64 *a1,
        const UNICODE_STRING *a2,
        int a3,
        void *a4,
        size_t a5,
        __int64 a6,
        char a7)
{
  int v7; // r12d
  char *v8; // r14
  LARGE_INTEGER v9; // r13
  __int64 *v10; // rcx
  __int64 v11; // rbx
  volatile signed __int64 *v12; // r9
  int v13; // edi
  struct _PRIVILEGE_SET *v14; // r8
  _QWORD *v15; // rsi
  __int16 v16; // di
  PVOID v17; // rcx
  char v18; // r14
  int v19; // edi
  char v20; // si
  int *v21; // r15
  PPRIVILEGE_SET v22; // rdx
  __int64 v23; // r8
  struct _KLOCK_ENTRIES *v24; // r9
  __int16 i; // cx
  _DWORD *v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  char *v29; // r15
  ULONG_PTR v30; // rcx
  unsigned int v31; // edx
  __int64 CellFlat; // rax
  __int64 v33; // rsi
  ULONG_PTR v34; // rcx
  unsigned int v35; // r12d
  ULONG_PTR v36; // rcx
  int v37; // r15d
  unsigned int v38; // r15d
  bool v39; // sf
  PCUNICODE_STRING v40; // rcx
  unsigned int Length; // eax
  bool v42; // zf
  int v43; // eax
  __int64 v44; // rcx
  _QWORD *v45; // rbx
  char *v46; // rdi
  __int64 v47; // rcx
  char v48; // r15
  _QWORD *v49; // rbx
  __int16 v50; // bx
  PPRIVILEGE_SET v51; // rdi
  char *v52; // rcx
  void *v53; // rbx
  int v55; // r15d
  __int16 v56; // bx
  PPRIVILEGE_SET v57; // r13
  char *v58; // rcx
  _QWORD *v59; // r12
  __int64 v60; // r14
  __int64 v61; // rbx
  void *v62; // rbx
  int v63; // eax
  int v64; // r15d
  __int16 v65; // di
  PPRIVILEGE_SET v66; // r15
  char *v67; // rcx
  __int16 v68; // si
  __int16 v69; // di
  PPRIVILEGE_SET v70; // r15
  char *v71; // rcx
  __int16 v72; // si
  PPRIVILEGE_SET v73; // r15
  PVOID v74; // rcx
  __int64 v75; // rax
  int v76; // eax
  __int64 v77; // rcx
  _QWORD *UnitOfWork; // rax
  _QWORD *v79; // rdi
  int v80; // eax
  _QWORD *v81; // rsi
  __int64 v82; // rdx
  __int64 v83; // r8
  struct _KLOCK_ENTRIES *v84; // r9
  _DWORD *v85; // rdi
  int v86; // eax
  ULONG_PTR v87; // rcx
  unsigned int *v88; // rbx
  unsigned int v89; // r13d
  unsigned int v90; // r8d
  unsigned int v91; // edi
  LARGE_INTEGER v92; // r14
  _DWORD *v93; // rcx
  int v94; // eax
  PVOID v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // r8
  struct _KLOCK_ENTRIES *v98; // r9
  __int64 v99; // rax
  void *v100; // rcx
  ULONG_PTR v101; // rdx
  __int64 v102; // r9
  __int16 v103; // di
  PPRIVILEGE_SET v104; // r15
  char *v105; // rcx
  PPRIVILEGE_SET v106; // r15
  PVOID v107; // rcx
  __int64 SecurityCacheEntryForKcbStack; // rdi
  PVOID Pool; // rax
  __int64 v110; // r15
  __int64 v111; // r9
  unsigned int v112; // ebx
  __int64 v113; // r8
  __int64 v114; // rcx
  ULONG_PTR v115; // rcx
  ULONG_PTR v116; // rcx
  __int64 CellPaged; // rax
  __int64 v118; // rcx
  bool IsValueTombstone; // di
  BOOL v120; // r15d
  int v121; // eax
  __int64 v122; // r8
  unsigned __int16 *v123; // rbx
  size_t Size; // [rsp+20h] [rbp-E0h]
  void *Src; // [rsp+28h] [rbp-D8h]
  size_t v126; // [rsp+30h] [rbp-D0h]
  int v127; // [rsp+30h] [rbp-D0h]
  int NameInListWithStatus; // [rsp+44h] [rbp-BCh]
  char v129; // [rsp+48h] [rbp-B8h]
  _BYTE v130[7]; // [rsp+49h] [rbp-B7h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+50h] [rbp-B0h]
  KPROCESSOR_MODE PreviousMode; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v133; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v134; // [rsp+68h] [rbp-98h]
  int v135; // [rsp+6Ch] [rbp-94h]
  volatile signed __int64 *v136; // [rsp+70h] [rbp-90h]
  unsigned int v137; // [rsp+78h] [rbp-88h] BYREF
  BOOL v138; // [rsp+7Ch] [rbp-84h]
  PVOID P; // [rsp+80h] [rbp-80h]
  int v140; // [rsp+88h] [rbp-78h] BYREF
  __int64 v141; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v142; // [rsp+98h] [rbp-68h] BYREF
  char *v143; // [rsp+A0h] [rbp-60h]
  PVOID Entry[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v145; // [rsp+B8h] [rbp-48h]
  PCUNICODE_STRING String2; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER Interval; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v148; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v149; // [rsp+E0h] [rbp-20h] BYREF
  void *v150; // [rsp+E8h] [rbp-18h]
  PVOID v151; // [rsp+F0h] [rbp-10h] BYREF
  void *v152; // [rsp+F8h] [rbp-8h]
  _QWORD v153[2]; // [rsp+100h] [rbp+0h] BYREF
  int v154; // [rsp+110h] [rbp+10h]
  char *v155; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v156; // [rsp+120h] [rbp+20h]
  __int128 v157; // [rsp+128h] [rbp+28h] BYREF
  __int128 v158; // [rsp+138h] [rbp+38h] BYREF
  __int128 v159; // [rsp+148h] [rbp+48h]
  UNICODE_STRING DestinationString; // [rsp+158h] [rbp+58h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+168h] [rbp+68h] BYREF
  _KAPC_STATE ApcState; // [rsp+188h] [rbp+88h] BYREF

  v156 = a6;
  v136 = a1;
  v153[1] = v153;
  v150 = a4;
  LOWORD(v7) = -1;
  v153[0] = v153;
  *(_OWORD *)Entry = 0LL;
  v135 = a3;
  v8 = 0LL;
  String2 = a2;
  v9.QuadPart = 0LL;
  v137 = 0;
  v151 = 0LL;
  v149 = 0LL;
  v141 = 0xFFFFFFFF00000000uLL;
  v142 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  WORD1(Entry[0]) = -1;
  P = 0LL;
  v130[0] = 0;
  v157 = 0LL;
  v140 = 0;
  v145 = 0LL;
  v143 = 0LL;
  v155 = 0LL;
  HvpGetCellContextInitialize((__int64)&v149);
  HvpGetCellContextInitialize((__int64)&v142);
  CmpInitializeDelayDerefContext(&v157);
  LODWORD(v148) = -1;
  v134 = -1;
  v158 = 0LL;
  v152 = 0LL;
  v159 = 0LL;
  v138 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess(&ApcState);
  v154 = a5 & 1;
LABEL_2:
  if ( CmpIsShutdownRundownActive() )
  {
    v19 = -1073741431;
    v48 = 0;
    v20 = 0;
    NameInListWithStatus = -1073741431;
    v18 = 0;
    goto LABEL_131;
  }
  v11 = *v10;
  CmpLockRegistry();
  v12 = v136;
  v9 = (LARGE_INTEGER)v136[1];
  Interval = v9;
  if ( (*(_DWORD *)(*(_QWORD *)(v9.QuadPart + 32) + 160LL) & 0x100000) != 0 )
  {
    v48 = 1;
    v19 = -1073741790;
    v20 = 0;
    NameInListWithStatus = -1073741790;
    v18 = 0;
    goto LABEL_131;
  }
  v13 = *(__int16 *)(v9.QuadPart + 66);
  v14 = 0LL;
  Privileges = 0LL;
  if ( v13 >= 2 )
  {
    Privileges = (PPRIVILEGE_SET)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v13 - 1), 0x35364D43u);
    v14 = Privileges;
    if ( !Privileges )
    {
      v48 = 1;
      v19 = -1073741670;
      v20 = 0;
      NameInListWithStatus = -1073741670;
      v18 = 0;
      goto LABEL_131;
    }
    v12 = v136;
  }
  LOWORD(Entry[0]) = v13;
  *((_QWORD *)&v145 + 1) = v14;
  v7 = *(unsigned __int16 *)(v9.QuadPart + 66);
  LODWORD(v133) = v7;
  WORD1(Entry[0]) = v7;
  if ( (_WORD)v7 )
  {
    v99 = *(_QWORD *)(v9.QuadPart + 192);
    if ( v99 )
    {
      do
      {
        v100 = *(void **)(v99 + 16);
        if ( (__int16)v7 >= 2 )
        {
          *((_QWORD *)v14 + (__int16)v7 - 2) = v100;
        }
        else
        {
          Entry[(__int16)v7 + 1] = v100;
          v14 = (struct _PRIVILEGE_SET *)*((_QWORD *)&v145 + 1);
        }
        v99 = *(_QWORD *)(v99 + 24);
        LOWORD(v7) = v7 - 1;
      }
      while ( v99 );
      LOWORD(v7) = WORD1(Entry[0]);
      LODWORD(v133) = WORD1(Entry[0]);
      Privileges = v14;
    }
  }
  else
  {
    Entry[1] = (PVOID)v9.QuadPart;
  }
  v15 = v12 + 8;
  if ( *((_QWORD *)v12 + 7) || *v15 )
  {
    CmpLockKcbStackTopExclusiveRestShared((__int64)Entry);
    v12 = v136;
    v129 = 1;
  }
  else
  {
    v16 = 0;
    if ( (v7 & 0x8000u) == 0 )
    {
      do
      {
        if ( v16 >= 2 )
        {
          v17 = (PVOID)*((_QWORD *)v14 + v16 - 2);
        }
        else
        {
          v17 = Entry[v16 + 1];
        }
        CmpLockKcbShared((__int64)v17);
        v14 = Privileges;
        ++v16;
      }
      while ( v16 <= (__int16)v7 );
      v12 = v136;
    }
    v129 = 0;
  }
  if ( *((_QWORD *)v12 + 7) || *v15 )
  {
    if ( CmpIsKeyDeletedForKeyBody((__int64)v12, 0LL) )
    {
LABEL_275:
      v20 = 1;
      v18 = 0;
      v48 = 1;
      if ( (v136[6] & 1) != 0 )
      {
        v19 = -1073740763;
        NameInListWithStatus = -1073740763;
      }
      else
      {
        v19 = -1073741444;
        NameInListWithStatus = -1073741444;
      }
      goto LABEL_69;
    }
    v18 = 0;
    NameInListWithStatus = CmpTransSearchAddTransFromKeyBody((__int64)v136, &v155);
    v19 = NameInListWithStatus;
    v20 = 1;
    if ( NameInListWithStatus < 0 )
    {
LABEL_279:
      v48 = 1;
      goto LABEL_69;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v9.QuadPart + 32) + 160LL) & 2) != 0 )
    {
      v19 = -1072103423;
      NameInListWithStatus = -1072103423;
      goto LABEL_257;
    }
    v8 = v155;
    v12 = v136;
    v143 = v155;
  }
  v21 = (int *)(v9.QuadPart + 248);
  while ( 1 )
  {
    if ( CmpIsKeyDeletedForKeyBody((__int64)v12, (__int64)v8) )
    {
      goto LABEL_275;
    }
    if ( *(_BYTE *)(v9.QuadPart + 65) == 1 )
    {
LABEL_253:
      v19 = -1073741790;
      v20 = 1;
      NameInListWithStatus = -1073741790;
      v48 = 1;
      v18 = 0;
      goto LABEL_69;
    }
    if ( !v8 )
    {
      if ( *v21 >= 0 )
      {
        if ( !*(_DWORD *)(v9.QuadPart + 264) )
        {
          goto LABEL_28;
        }
        v18 = 0;
        NameInListWithStatus = CmpSnapshotTxOwnerArray((int *)(v9.QuadPart + 264), &v137, (void ***)&v151);
        v19 = NameInListWithStatus;
        v20 = 1;
        if ( NameInListWithStatus >= 0 )
        {
          v112 = v137;
          CmpLogTransactionAbortedWithChildName(v9.QuadPart, 0LL, 1, v111, v137);
          CmpUnlockKcbStack((__int64)Entry);
          v20 = 0;
          if ( Privileges )
          {
            CmSiFreeMemory(Privileges);
          }
          LOWORD(v7) = -1;
          *(_OWORD *)Entry = 0LL;
          WORD1(Entry[0]) = -1;
          v145 = 0LL;
          CmpUnlockRegistry();
          v48 = 0;
          NameInListWithStatus = CmpRollbackTransactionArray(v112, v151, v113, &v140);
          v19 = NameInListWithStatus;
          if ( NameInListWithStatus < 0 )
          {
            goto LABEL_131;
          }
LABEL_111:
          v8 = v143;
          goto LABEL_2;
        }
LABEL_257:
        v48 = 1;
        goto LABEL_69;
      }
      v18 = 0;
      NameInListWithStatus = CmpSnapshotTxOwnerArray(v21, &v137, (void ***)&v151);
      v19 = NameInListWithStatus;
      v20 = 1;
      if ( NameInListWithStatus < 0 )
      {
        goto LABEL_279;
      }
      v55 = v137;
      v133 = 0LL;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, 0LL);
      if ( v55
        && (unsigned int)dword_140E09FA8 > 4
        && (qword_140E09FB8 & 1) != 0
        && (qword_140E09FC0 & 1) == qword_140E09FC0 )
      {
        v121 = CmpConstructNameFromKcbNameBlocks(v9.QuadPart, &v133);
        v123 = v133;
        if ( v121 >= 0 )
        {
          CmpLogTransactionAbortedByName(v133, 1, v122, v55);
        }
        if ( v123 )
        {
          CmpFreeTransientPoolWithTag(v123, 0x624E4D43u);
        }
      }
      if ( DestinationString.Buffer )
      {
        CmSiFreeMemory((PPRIVILEGE_SET)DestinationString.Buffer);
      }
      v56 = 0;
      if ( (v7 & 0x8000u) == 0 )
      {
        v57 = Privileges;
        do
        {
          if ( v56 >= 2 )
          {
            v58 = (char *)*((_QWORD *)v57 + v56 - 2);
          }
          else
          {
            v58 = (char *)Entry[v56 + 1];
          }
          CmpUnlockKcb(v58);
          ++v56;
        }
        while ( v56 <= (__int16)v7 );
        v9 = Interval;
      }
      v20 = 0;
      if ( Privileges )
      {
        CmSiFreeMemory(Privileges);
      }
      *(_OWORD *)Entry = 0LL;
      WORD1(Entry[0]) = -1;
      v145 = 0LL;
      LODWORD(v133) = -1;
      CmpUnlockRegistry();
      v59 = v151;
      v19 = 0;
      v60 = 0LL;
      if ( v55 )
      {
        do
        {
          v61 = v59[v60];
          if ( (v61 & 1) != 0 )
          {
            v62 = (void *)(v61 & 0xFFFFFFFFFFFFFFFEuLL);
            v63 = CmpRollbackLightWeightTransaction((__int64)v62);
          }
          else
          {
            v63 = TmRollbackEnlistment((PKENLISTMENT)v59[v60], 0LL);
            v62 = (void *)v59[v60];
          }
          v64 = v63;
          ObfDereferenceObject(v62);
          if ( v64 < 0 && v19 >= 0 && (((v64 + 1072103405) & 0xFFFFFFFC) != 0 || v64 == -1072103404) )
          {
            v19 = v64;
          }
          v60 = (unsigned int)(v60 + 1);
        }
        while ( (unsigned int)v60 < v137 );
        NameInListWithStatus = v19;
        ExFreePoolWithTag(v59, '64MC');
        v9 = Interval;
      }
      else
      {
        NameInListWithStatus = 0;
      }
      if ( (unsigned int)++v140 > 0xA )
      {
        Interval.QuadPart = -10000000LL;
        KeDelayExecutionThread(0, 0, &Interval);
        v140 = 0;
      }
      LOWORD(v7) = (_WORD)v133;
      v18 = 0;
      if ( v19 >= 0 )
      {
        goto LABEL_111;
      }
      v48 = 0;
LABEL_131:
      Privileges = (PPRIVILEGE_SET)*((_QWORD *)&v145 + 1);
      goto LABEL_69;
    }
    UnitOfWork = CmpAllocateUnitOfWork();
    P = UnitOfWork;
    v79 = UnitOfWork;
    if ( !UnitOfWork )
    {
      v19 = -1073741670;
      v20 = 1;
      NameInListWithStatus = -1073741670;
      v48 = 1;
      v18 = 0;
      goto LABEL_71;
    }
    CmpTransEnlistUowInKcb(UnitOfWork, v9.QuadPart);
    v80 = CmpTransEnlistUowInCmTrans(v79, (struct _KLOCK_ENTRIES *)v8);
    v18 = 0;
    NameInListWithStatus = v80;
    v19 = v80;
    v20 = 1;
    if ( v80 < 0 )
    {
      goto LABEL_278;
    }
    v81 = P;
    if ( !CmpLockIXLockIntent((unsigned int *)v21, (__int64)P) )
    {
LABEL_167:
      v49 = P;
      v19 = -1072103423;
      v20 = 1;
      NameInListWithStatus = -1072103423;
      v48 = 1;
      goto LABEL_70;
    }
    v85 = (_DWORD *)(v9.QuadPart + 264);
    v86 = *(_DWORD *)(v9.QuadPart + 264);
    if ( v86 )
    {
      if ( v86 >= 0 )
      {
        if ( v86 != 1 || !CmEqualTrans(*(_QWORD *)(*(_QWORD *)(v9.QuadPart + 272) + 56LL), v81[7]) )
        {
          goto LABEL_167;
        }
        *v85 |= 0x80000000;
      }
      else if ( !CmEqualTrans(*(_QWORD *)(*(_QWORD *)(v9.QuadPart + 272) + 56LL), v81[7]) )
      {
        goto LABEL_167;
      }
    }
    else
    {
      *v85 = -2147483647;
      *(_QWORD *)(v9.QuadPart + 272) = v81;
      v81[3] = v85;
    }
    HvLockHiveFlusherShared(*(_QWORD *)(v9.QuadPart + 32), v82, v83, v84);
    v18 = 1;
    NameInListWithStatus = CmpCloneKCBValueListForTrans(v9.QuadPart, (__int64)v143, v130);
    v19 = NameInListWithStatus;
    v20 = 1;
    if ( NameInListWithStatus < 0 )
    {
LABEL_278:
      v48 = 1;
      v49 = P;
      goto LABEL_70;
    }
    HvUnlockHiveFlusherShared(*(_QWORD *)(v9.QuadPart + 32));
    v8 = v143;
LABEL_28:
    for ( i = v7; i >= 0; --i )
    {
      if ( i >= 2 )
      {
        v22 = Privileges;
        v26 = (_DWORD *)*((_QWORD *)Privileges + i - 2);
      }
      else
      {
        v26 = Entry[i + 1];
      }
      if ( v26[10] != -1 )
      {
        if ( (v26[46] & 0x100000) != 0
          && (v135 != 6
           || v154
           || (unsigned int)a5 > 0xFFFF
           || !String2
           || !RtlEqualUnicodeString(&CmSymbolicLinkValueName, String2, 1u)
           || RtlIsSandboxedToken(&SubjectContext, PreviousMode)) )
        {
          goto LABEL_253;
        }
        break;
      }
    }
    if ( *(_DWORD *)(v9.QuadPart + 40) == -1 )
    {
      v103 = 0;
      if ( (v7 & 0x8000u) == 0 )
      {
        v104 = Privileges;
        do
        {
          if ( v103 >= 2 )
          {
            v105 = (char *)*((_QWORD *)v104 + v103 - 2);
          }
          else
          {
            v105 = (char *)Entry[v103 + 1];
          }
          CmpUnlockKcb(v105);
          ++v103;
        }
        while ( v103 <= (__int16)v7 );
        v21 = (int *)(v9.QuadPart + 248);
      }
      v20 = 0;
      v18 = 0;
      NameInListWithStatus = CmpPromoteKey((__int64)Entry, 0, 1);
      v19 = NameInListWithStatus;
      if ( NameInListWithStatus >= 0 )
      {
        v8 = v143;
        v12 = v136;
        v129 = 1;
        continue;
      }
      goto LABEL_279;
    }
    if ( v129 )
    {
      goto LABEL_41;
    }
    v27 = CmpCompareNewValueDataAgainstKCBCache(v9.QuadPart, (unsigned __int8 **)String2, v135, v150, a5);
    if ( v27 != 1 )
    {
      break;
    }
    v69 = 0;
    if ( (v7 & 0x8000u) == 0 )
    {
      v70 = Privileges;
      do
      {
        if ( v69 >= 2 )
        {
          v71 = (char *)*((_QWORD *)v70 + v69 - 2);
        }
        else
        {
          v71 = (char *)Entry[v69 + 1];
        }
        CmpUnlockKcb(v71);
        ++v69;
      }
      while ( v69 <= (__int16)v7 );
      v21 = (int *)(v9.QuadPart + 248);
    }
    v72 = 0;
    if ( (__int16)v7 - 1 >= 0 )
    {
      v73 = Privileges;
      do
      {
        if ( v72 >= 2 )
        {
          v74 = (PVOID)*((_QWORD *)v73 + v72 - 2);
        }
        else
        {
          v74 = Entry[v72 + 1];
        }
        CmpLockKcbShared((__int64)v74);
        ++v72;
      }
      while ( v72 <= (__int16)v7 - 1 );
      goto LABEL_216;
    }
LABEL_127:
    if ( (__int16)v7 >= 2 )
    {
      CmpLockKcbExclusive(*((_QWORD *)Privileges + (__int16)v7 - 2));
    }
    else
    {
      CmpLockKcbExclusive((__int64)Entry[(__int16)v7 + 1]);
    }
    v12 = v136;
  }
  if ( !v27 )
  {
    v19 = 0;
    v20 = 1;
    NameInListWithStatus = 0;
    v18 = 0;
    v48 = 1;
    goto LABEL_69;
  }
  if ( *(struct _KTHREAD **)(v9.QuadPart + 56) == KeGetCurrentThread() )
  {
    goto LABEL_41;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v9.QuadPart + 48), 1LL, 17LL) != 17 )
  {
    v65 = 0;
    v129 = 1;
    if ( (v7 & 0x8000u) == 0 )
    {
      v66 = Privileges;
      do
      {
        if ( v65 >= 2 )
        {
          v67 = (char *)*((_QWORD *)v66 + v65 - 2);
        }
        else
        {
          v67 = (char *)Entry[v65 + 1];
        }
        CmpUnlockKcb(v67);
        ++v65;
      }
      while ( v65 <= (__int16)v7 );
      v21 = (int *)(v9.QuadPart + 248);
    }
    v68 = 0;
    if ( (__int16)v7 - 1 < 0 )
    {
      goto LABEL_127;
    }
    v106 = Privileges;
    do
    {
      if ( v68 >= 2 )
      {
        v107 = (PVOID)*((_QWORD *)v106 + v68 - 2);
      }
      else
      {
        v107 = Entry[v68 + 1];
      }
      CmpLockKcbShared((__int64)v107);
      ++v68;
    }
    while ( v68 <= (__int16)v7 - 1 );
LABEL_216:
    v21 = (int *)(v9.QuadPart + 248);
    goto LABEL_127;
  }
  *(_QWORD *)(v9.QuadPart + 56) = KeGetCurrentThread();
LABEL_41:
  v28 = *(_QWORD *)(v9.QuadPart + 32);
  ++*(_QWORD *)(v9.QuadPart + 304);
  HvLockHiveFlusherShared(v28, (__int64)v22, v23, v24);
  v29 = v143;
  v18 = 1;
  if ( !v143 )
  {
    NameInListWithStatus = HvpMarkCellDirty(*(_QWORD *)(v9.QuadPart + 32), *(_DWORD *)(v9.QuadPart + 40), 0, 0);
    v19 = NameInListWithStatus;
    if ( NameInListWithStatus < 0 )
    {
      v20 = 1;
      v48 = 1;
      goto LABEL_69;
    }
  }
  v30 = *(_QWORD *)(v9.QuadPart + 32);
  v31 = *(_DWORD *)(v9.QuadPart + 40);
  if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v30, v31, (unsigned int *)&v149);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v30, v31, &v149);
  }
  v33 = CellFlat;
  CmpUpdateKeyNodeAccessBits(*(_QWORD *)(v9.QuadPart + 32), CellFlat, *(_DWORD *)(v9.QuadPart + 40));
  v34 = *(_QWORD *)(v9.QuadPart + 32);
  if ( !v29 )
  {
    NameInListWithStatus = CmpFindNameInListWithStatus(
                             v34,
                             (int *)(v33 + 36),
                             (unsigned __int8 **)String2,
                             0LL,
                             (unsigned int *)&v141,
                             &v148);
    v19 = NameInListWithStatus;
    if ( (int)(NameInListWithStatus + 0x80000000) >= 0 )
    {
      goto LABEL_133;
    }
    goto LABEL_47;
  }
  NameInListWithStatus = CmpFindNameInListWithStatus(
                           v34,
                           (int *)(v9.QuadPart + 280),
                           (unsigned __int8 **)String2,
                           0LL,
                           (unsigned int *)&v141,
                           &v148);
  v19 = NameInListWithStatus;
  if ( (int)(NameInListWithStatus + 0x80000000) < 0 )
  {
    goto LABEL_47;
  }
LABEL_133:
  if ( v19 == -1073741772 )
  {
LABEL_47:
    v35 = v148;
    if ( a7 )
    {
      SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack((__int64)Entry, (__int64)v29, 0LL);
      Pool = CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(SecurityCacheEntryForKcbStack + 24), 0x33414D43u);
      v110 = (__int64)Pool;
      if ( !Pool )
      {
        LOWORD(v7) = (_WORD)v133;
        v19 = -1073741670;
        NameInListWithStatus = -1073741670;
        goto LABEL_63;
      }
      memmove(
        Pool,
        (const void *)(SecurityCacheEntryForKcbStack + 32),
        *(unsigned int *)(SecurityCacheEntryForKcbStack + 24));
      v152 = (void *)v110;
      if ( v35 == -1 )
      {
        v138 = 0;
      }
      else
      {
        v116 = *(_QWORD *)(v9.QuadPart + 32);
        if ( (*(_BYTE *)(v116 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(v116, v35, (unsigned int *)&v142);
        }
        else
        {
          CellPaged = HvpGetCellPaged(v116, v35, &v142);
        }
        IsValueTombstone = CmpIsValueTombstone(*(_QWORD *)(v9.QuadPart + 32), CellPaged);
        v120 = !IsValueTombstone;
        v138 = v120;
        if ( (*(_BYTE *)(v118 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v118, (__int64)&v142);
        }
        else
        {
          HvpReleaseCellPaged(v118, (unsigned int *)&v142);
        }
        if ( IsValueTombstone )
        {
          v138 = 0;
        }
        else
        {
          NameInListWithStatus = CmpGetValueForAudit(*(_QWORD *)(v9.QuadPart + 32), v35, (__int64)&v158, 0x34414D43u);
          v19 = NameInListWithStatus;
          if ( NameInListWithStatus < 0 )
          {
            v138 = v120;
            goto LABEL_238;
          }
        }
      }
    }
    v36 = *(_QWORD *)(v9.QuadPart + 32);
    v37 = *(_DWORD *)(v9.QuadPart + 40) >> 31;
    if ( v143 )
    {
      LODWORD(Size) = a5;
      NameInListWithStatus = CmpAddValueKeyNew(v36, (const void **)String2, v135, v150, Size, 1, (_DWORD *)&v141 + 1);
      v19 = NameInListWithStatus;
      if ( NameInListWithStatus < 0 )
      {
        LOWORD(v7) = (_WORD)v133;
        v134 = HIDWORD(v141);
        goto LABEL_63;
      }
      v87 = *(_QWORD *)(v9.QuadPart + 32);
      v88 = (unsigned int *)(v9.QuadPart + 280);
      if ( v35 == -1 )
      {
        v89 = *v88;
        v90 = *v88;
        v134 = HIDWORD(v141);
        NameInListWithStatus = CmpAddValueToListEx(v87, SHIDWORD(v141), v90, 1LL, v88, 1);
        v19 = NameInListWithStatus;
        if ( NameInListWithStatus < 0 )
        {
          v9 = Interval;
          goto LABEL_238;
        }
        v91 = v134;
      }
      else
      {
        v91 = HIDWORD(v141);
        v102 = v9.QuadPart + 280;
        v89 = v141;
        v134 = HIDWORD(v141);
        CmpSwapValueInList(v87, SHIDWORD(v141), v141, v102);
      }
      v92 = Interval;
      HvUnlockHiveFlusherShared(*(_QWORD *)(Interval.QuadPart + 32));
      v93 = P;
      if ( v35 == -1 )
      {
        v94 = 4;
      }
      else
      {
        *((_DWORD *)P + 22) = v35;
        v94 = 5;
      }
      v93[17] = v94;
      v93[18] = v37;
      v95 = P;
      *((_DWORD *)P + 23) = v91;
      NameInListWithStatus = CmAddLogForAction((__int64)v95, 1u);
      v19 = NameInListWithStatus;
      if ( NameInListWithStatus >= 0 )
      {
        v9 = v92;
LABEL_58:
        LOWORD(v7) = (_WORD)v133;
        v134 = -1;
        P = 0LL;
        v130[0] = 0;
        _mm_lfence();
        if ( (__int16)v7 >= 2 )
        {
          v45 = (_QWORD *)*((_QWORD *)Privileges + (__int16)v133 - 2);
        }
        else
        {
          v45 = Entry[(__int16)v133 + 1];
        }
        v46 = v143;
        CmpReportNotifyHelper((__int64)Entry, v45[4], (__int64)v143, 4, v153);
        if ( v45[4] != CmpMasterHive )
        {
          CmpReportNotifyHelper((__int64)Entry, CmpMasterHive, (__int64)v46, 4, v153);
        }
        v19 = 0;
        NameInListWithStatus = 0;
        v18 = 0;
        goto LABEL_63;
      }
      if ( v33 )
      {
        v114 = *(_QWORD *)(v92.QuadPart + 32);
        if ( (*(_BYTE *)(v114 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v114, (__int64)&v149);
        }
        else
        {
          HvpReleaseCellPaged(v114, (unsigned int *)&v149);
        }
        v33 = 0LL;
      }
      HvLockHiveFlusherShared(*(_QWORD *)(v92.QuadPart + 32), v96, v97, v98);
      v115 = *(_QWORD *)(v92.QuadPart + 32);
      if ( v35 == -1 )
      {
        CmpRemoveValueFromList(v115, v89, v88);
      }
      else
      {
        CmpSwapValueInList(v115, v35, v89, (__int64)v88);
      }
      v9 = v92;
      HvUnlockHiveFlusherShared(*(_QWORD *)(v92.QuadPart + 32));
      v18 = 0;
    }
    else
    {
      if ( v35 == -1 )
      {
        v38 = a5;
        LODWORD(v126) = a5;
        v19 = CmpSetValueKeyNew(v36, v33, &String2->Length, v141, v135, v150, v126, *(_DWORD *)(v9.QuadPart + 40) >> 31);
        NameInListWithStatus = v19;
        v39 = v19 < 0;
      }
      else
      {
        if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
        {
          v75 = HvpGetCellFlat(v36, v35, (unsigned int *)&v142);
        }
        else
        {
          v75 = HvpGetCellPaged(v36, v35, &v142);
        }
        v127 = v37;
        v38 = a5;
        LODWORD(Src) = a5;
        v76 = CmpSetValueKeyExisting(*(_QWORD *)(v9.QuadPart + 32), v35, v75, v135, v150, (size_t)Src, v127);
        v77 = *(_QWORD *)(v9.QuadPart + 32);
        v19 = v76;
        NameInListWithStatus = v76;
        if ( (*(_BYTE *)(v77 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v77, (__int64)&v142);
        }
        else
        {
          HvpReleaseCellPaged(v77, (unsigned int *)&v142);
        }
        v39 = v19 < 0;
      }
      if ( !v39 )
      {
        v40 = String2;
        Length = String2->Length;
        if ( *(_DWORD *)(v33 + 60) < Length )
        {
          *(_DWORD *)(v33 + 60) = Length;
          *(_WORD *)(v9.QuadPart + 178) = v40->Length;
        }
        if ( *(_DWORD *)(v33 + 64) < v38 )
        {
          *(_DWORD *)(v33 + 64) = v38;
          *(_DWORD *)(v9.QuadPart + 180) = v38;
        }
        *(_QWORD *)(v33 + 4) = v11;
        v42 = (*(_DWORD *)(v9.QuadPart + 184) & 0x400000) == 0;
        *(_QWORD *)(v9.QuadPart + 168) = v11;
        if ( v42 && (*(_DWORD *)(v9.QuadPart + 8) & 8) != 0 )
        {
          CmpDelayDerefKeyControlBlock(*(_QWORD *)(v9.QuadPart + 104), (__int64)&v157);
          *(_QWORD *)(v9.QuadPart + 104) = 0LL;
          *(_WORD *)(v9.QuadPart + 8) &= ~8u;
        }
        v43 = *(_DWORD *)(v33 + 36);
        *(_DWORD *)(v9.QuadPart + 100) = *(_DWORD *)(v33 + 40);
        v44 = *(_QWORD *)(v9.QuadPart + 32);
        *(_DWORD *)(v9.QuadPart + 96) = v43;
        HvUnlockHiveFlusherShared(v44);
        goto LABEL_58;
      }
    }
LABEL_238:
    LOWORD(v7) = (_WORD)v133;
  }
LABEL_63:
  if ( v33 )
  {
    v47 = *(_QWORD *)(v9.QuadPart + 32);
    if ( (*(_BYTE *)(v47 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v47, (__int64)&v149);
    }
    else
    {
      HvpReleaseCellPaged(v47, (unsigned int *)&v149);
    }
  }
  if ( v134 != -1 )
  {
    CmpFreeValue(*(_QWORD *)(v9.QuadPart + 32), v134);
  }
  v20 = 1;
  v48 = 1;
LABEL_69:
  v49 = P;
  if ( P )
  {
LABEL_70:
    CmpRundownUnitOfWork(v49);
    ExFreePoolWithTag(v49, 'wUMC');
  }
LABEL_71:
  if ( v130[0] )
  {
    v101 = *(unsigned int *)(v9.QuadPart + 284);
    if ( (_DWORD)v101 != -1 )
    {
      HvFreeCell(*(_QWORD *)(v9.QuadPart + 32), v101);
    }
    *(_DWORD *)(v9.QuadPart + 284) = -1;
    *(_DWORD *)(v9.QuadPart + 280) = 0;
    *(_QWORD *)(v9.QuadPart + 288) = 0LL;
  }
  if ( v18 )
  {
    HvUnlockHiveFlusherShared(*(_QWORD *)(v9.QuadPart + 32));
  }
  if ( v20 )
  {
    v50 = 0;
    if ( (v7 & 0x8000u) == 0 )
    {
      v51 = Privileges;
      do
      {
        if ( v50 >= 2 )
        {
          v52 = (char *)*((_QWORD *)v51 + v50 - 2);
        }
        else
        {
          v52 = (char *)Entry[v50 + 1];
        }
        CmpUnlockKcb(v52);
        ++v50;
      }
      while ( v50 <= (__int16)v7 );
      v19 = NameInListWithStatus;
    }
  }
  CmpDrainDelayDerefContext(&v157, 0);
  if ( v48 )
  {
    CmpUnlockRegistry();
  }
  if ( (_QWORD *)v153[0] != v153 )
  {
    CmpSignalDeferredPosts(v153);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  SeReleaseSubjectContext(&SubjectContext);
  v53 = v152;
  if ( v19 >= 0 && a7 && v152 )
  {
    LODWORD(v159) = v135;
    DWORD1(v159) = a5;
    *((_QWORD *)&v159 + 1) = v150;
    SeAdtRegistryValueChangedAuditAlarm(0LL, (__int64)v152, 0LL, &String2->Length, v136, v156, (__int64)&v158, v138);
  }
  if ( *((_QWORD *)&v158 + 1) )
  {
    CmpFreeTransientPoolWithTag(*((void **)&v158 + 1), 0x34414D43u);
  }
  if ( v53 )
  {
    CmpFreeTransientPoolWithTag(v53, 0x33414D43u);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  return (unsigned int)v19;
}
