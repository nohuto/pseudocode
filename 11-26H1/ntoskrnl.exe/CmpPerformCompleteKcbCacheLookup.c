/*
 * XREFs of CmpPerformCompleteKcbCacheLookup
 * Callers:
 *     CmpDoParseKey
 *     CmpGetSymbolicLinkTarget
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmLockHive
 *     CmpArmDelayedCloseTimer
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCompareUnicodeString
 *     CmpDecommisssionKcb
 *     CmpDelayDerefKeyControlBlock
 *     CmpDeleteKcbCache
 *     CmpDereferenceHive
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDoQueueLateUnloadWorker
 *     CmpDrainDelayDerefContext
 *     CmpEtwDumpKcb
 *     CmpGetComponentNameAtIndex
 *     CmpInitializeDelayDerefContext
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockHiveListExclusive
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 *     CmpRecordParseFailure
 *     CmpReferenceHive
 *     CmpReleaseGlobalQuota
 *     CmpRemoveFromDelayedClose
 *     CmpRemoveKeyHashFromDeletedKcbTable
 *     CmpUnlockDeletedHashEntryByKcb
 *     CmpUnlockHiveList
 *     CmpUnlockKcb
 *     CmpWaitForHiveMount
 *     CmUnlockHive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExpAcquireFastMutexContended
 *     ExQueueWorkItem
 *     HvFreeDirtyData
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeReleaseGuardedMutex
 *     KiRaiseIrqlProcessIrqlFlags
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpPerformCompleteKcbCacheLookup(
        ULONG_PTR BugCheckParameter4,
        unsigned int a2,
        unsigned int a3,
        struct _KLOCK_ENTRIES *a4,
        _DWORD *a5,
        ULONG_PTR *a6,
        char *a7,
        _WORD *a8)
{
  struct _KLOCK_ENTRIES *v8; // r13
  ULONG_PTR v9; // rsi
  _DWORD *v10; // r14
  signed __int64 v11; // rax
  unsigned int v12; // ebx
  int v13; // edi
  ULONG_PTR v14; // r15
  __int64 i; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  UNICODE_STRING *v19; // r12
  WCHAR **v20; // r13
  unsigned __int64 *v21; // rsi
  void *v22; // rdx
  AutoBoost *v23; // rdi
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  ULONG_PTR v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rcx
  ULONG_PTR v30; // r15
  int v31; // eax
  unsigned __int8 *v32; // rdx
  unsigned __int16 Length; // r14
  WCHAR *v34; // r13
  __int16 v35; // r12
  __int16 v36; // r14
  signed __int64 v37; // rax
  signed __int64 v38; // rtt
  int v39; // ecx
  __int64 v40; // rcx
  __int64 v41; // rax
  struct _LIST_ENTRY *v42; // rdi
  signed __int64 v43; // rax
  signed __int64 v44; // r8
  struct _LIST_ENTRY *v45; // rtt
  _DWORD *v46; // rdi
  __int64 v47; // rcx
  _QWORD *v48; // rax
  void *v49; // rcx
  void *v50; // rcx
  void *v51; // rcx
  void *v52; // rcx
  WCHAR v53; // ax
  int v54; // r15d
  volatile signed __int32 *v55; // r14
  __int64 v56; // rcx
  __int64 v57; // rax
  struct _LIST_ENTRY *v58; // rbx
  signed __int64 Flink; // rax
  signed __int64 v60; // r8
  struct _LIST_ENTRY *v61; // rtt
  volatile signed __int32 *v62; // rbx
  __int64 v63; // rcx
  volatile signed __int32 **v64; // rax
  void *v65; // rcx
  void *v66; // rcx
  void *v67; // rcx
  void *v68; // rcx
  int v69; // edx
  unsigned int v70; // edi
  __int64 v72; // rcx
  _RTL_BALANCED_NODE *Root; // rdx
  __int64 v74; // r8
  unsigned __int16 v75; // ax
  signed __int64 v76; // rax
  __int64 v77; // rcx
  unsigned int v78; // edx
  volatile signed __int32 *v79; // rbx
  struct _LIST_ENTRY *v80; // rdi
  signed __int64 v81; // rax
  signed __int64 v82; // r8
  struct _LIST_ENTRY *v83; // rtt
  volatile signed __int32 *v84; // rdi
  __int64 v85; // rax
  volatile signed __int32 **v86; // rcx
  void *v87; // rcx
  void *v88; // rcx
  void *v89; // rcx
  void *v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rbx
  unsigned __int64 v93; // rax
  unsigned __int64 v94; // rcx
  __int64 v95; // r8
  _DWORD *v96; // r12
  _DWORD *v97; // rbx
  unsigned int v98; // r13d
  unsigned __int64 *v99; // rdi
  AutoBoost *v100; // rax
  void *v101; // rdx
  struct _KLOCK_ENTRIES *v102; // r9
  AutoBoost *v103; // rsi
  signed __int32 v104; // eax
  signed __int32 v105; // ett
  unsigned __int64 *v106; // rdi
  AutoBoost *v107; // rax
  void *v108; // rdx
  struct _KLOCK_ENTRIES *v109; // r9
  AutoBoost *v110; // rsi
  ULONG_PTR v111; // r14
  __int64 v112; // r15
  __int64 v113; // rax
  __int64 v114; // rcx
  signed __int64 v115; // rax
  int v116; // ecx
  bool v117; // dl
  void *v118; // rdx
  __int64 v119; // rdi
  unsigned __int8 v120; // si
  _QWORD *v121; // rax
  ULONG_PTR v122; // rdi
  _QWORD *v123; // rcx
  ULONG_PTR v124; // rsi
  __int64 *k; // rdx
  __int64 v126; // rax
  __int64 v127; // r9
  unsigned __int64 v128; // rax
  unsigned __int64 v129; // rcx
  unsigned __int64 v130; // r8
  bool v131; // dl
  _QWORD *v132; // rax
  __int64 v133; // rcx
  struct _KLOCK_ENTRIES *v134; // r9
  AutoBoost *v135; // rax
  void *v136; // rdx
  struct _KLOCK_ENTRIES *v137; // r9
  AutoBoost *v138; // r14
  AutoBoost *v139; // rax
  void *v140; // rdx
  AutoBoost *v141; // rsi
  __int64 v142; // r8
  __int64 v143; // rdx
  _QWORD *v144; // rax
  __int64 v145; // rdi
  int v146; // eax
  __int64 v147; // rcx
  __int64 v148; // rax
  struct _LIST_ENTRY *v149; // rdi
  signed __int64 v150; // rax
  signed __int64 v151; // r8
  struct _LIST_ENTRY *v152; // rtt
  _DWORD *v153; // rdi
  __int64 v154; // rcx
  _QWORD *v155; // rax
  void *v156; // rcx
  void *v157; // rcx
  void *v158; // rcx
  void *v159; // rcx
  __m128i *ComponentNameAtIndex; // rax
  __int64 v161; // rdx
  __int64 v162; // r8
  int v163; // edx
  volatile signed __int32 *v164; // rbx
  struct _LIST_ENTRY *v165; // rsi
  signed __int64 v166; // rax
  signed __int64 v167; // r8
  struct _LIST_ENTRY *v168; // rtt
  volatile signed __int32 *v169; // rsi
  __int64 v170; // rcx
  volatile signed __int32 **v171; // rax
  void *v172; // rcx
  void *v173; // rcx
  void *v174; // rcx
  void *v175; // rcx
  struct _KLOCK_ENTRIES *v176; // r9
  __int64 v177; // rbx
  unsigned __int64 v178; // rax
  unsigned __int64 v179; // rcx
  unsigned __int64 v180; // r8
  bool v181; // dl
  _DWORD *v182; // r13
  _DWORD *v183; // rbx
  unsigned int v184; // r12d
  unsigned __int64 *v185; // rsi
  AutoBoost *v186; // rax
  void *v187; // rdx
  struct _KLOCK_ENTRIES *v188; // r9
  AutoBoost *v189; // r14
  signed __int32 v190; // eax
  signed __int32 v191; // ett
  AutoBoost *v192; // rax
  void *v193; // rdx
  struct _KLOCK_ENTRIES *v194; // r9
  AutoBoost *v195; // r14
  ULONG_PTR v196; // r14
  char *v197; // r15
  __int64 v198; // rax
  __int64 v199; // rcx
  signed __int64 v200; // rax
  int v201; // ecx
  bool v202; // dl
  void *v203; // rdx
  __int64 v204; // rsi
  unsigned __int8 CurrentIrql; // r14
  unsigned int v206; // eax
  _QWORD *v207; // rax
  ULONG_PTR v208; // rsi
  _QWORD *v209; // rcx
  ULONG_PTR v210; // r9
  ULONG_PTR v211; // r14
  __int64 *j; // rdx
  __int64 v213; // rax
  __int64 v214; // r9
  unsigned __int64 v215; // rax
  unsigned __int64 v216; // rcx
  unsigned __int64 v217; // r8
  bool v218; // dl
  _QWORD *v219; // rax
  __int64 v220; // rcx
  __int64 v221; // r8
  __int64 v222; // rdx
  _QWORD *v223; // rax
  __int64 v224; // rsi
  int v225; // eax
  __int64 v226; // rcx
  __int64 v227; // rax
  struct _LIST_ENTRY *v228; // rsi
  signed __int64 v229; // rax
  signed __int64 v230; // r8
  struct _LIST_ENTRY *v231; // rtt
  _DWORD *v232; // rsi
  __int64 v233; // rax
  _QWORD *v234; // rcx
  void *v235; // rcx
  void *v236; // rcx
  void *v237; // rcx
  void *v238; // rcx
  __int64 v239; // rdx
  __int64 v240; // r9
  unsigned __int64 v241; // rax
  unsigned __int64 v242; // rcx
  unsigned __int64 v243; // r8
  bool v244; // dl
  _QWORD *v245; // rax
  __int64 v246; // r8
  unsigned __int64 v247; // rax
  unsigned __int64 v248; // rcx
  unsigned __int64 v249; // r9
  bool v250; // dl
  _QWORD *v251; // rax
  _QWORD *v252; // rcx
  _QWORD *v253; // rcx
  _QWORD *v254; // rcx
  _QWORD *v255; // rcx
  char v256; // [rsp+30h] [rbp-91h]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-89h]
  int v258; // [rsp+40h] [rbp-81h]
  int v259; // [rsp+44h] [rbp-7Dh]
  unsigned int v260; // [rsp+48h] [rbp-79h]
  int v261; // [rsp+4Ch] [rbp-75h]
  __int128 v262; // [rsp+50h] [rbp-71h] BYREF
  __int128 v263; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v264; // [rsp+70h] [rbp-51h]
  PVOID P; // [rsp+78h] [rbp-49h]
  ULONG_PTR v266; // [rsp+80h] [rbp-41h]
  unsigned __int8 *v267; // [rsp+88h] [rbp-39h]
  UNICODE_STRING *v268; // [rsp+90h] [rbp-31h]
  WCHAR **v269; // [rsp+98h] [rbp-29h]
  UNICODE_STRING v270; // [rsp+A0h] [rbp-21h] BYREF
  ULONG_PTR v271; // [rsp+B0h] [rbp-11h]
  unsigned int v273; // [rsp+118h] [rbp+57h]
  unsigned int v274; // [rsp+120h] [rbp+5Fh]

  v274 = a3;
  v273 = a2;
  v266 = BugCheckParameter4;
  v264 = a3 - 1;
  v8 = a4;
  v9 = BugCheckParameter4;
  v261 = 0;
  while ( 2 )
  {
    v10 = *(_DWORD **)(v9 + 32);
    P = v10;
    v11 = _InterlockedIncrement64((volatile signed __int64 *)v9);
    if ( !v11 )
    {
      KeBugCheckEx(0x51u, 0x24uLL, v9, 0LL, 0LL);
    }
    if ( v11 == 1 )
    {
      goto LABEL_4;
    }
    v12 = *(_DWORD *)(v9 + 16);
    LOWORD(v13) = 0;
    v259 = 0;
    v14 = v9;
    v256 = 0;
    BugCheckParameter2 = v9;
    for ( i = a2; ; i = (unsigned int)(v39 + 1) )
    {
      v258 = i;
      if ( (unsigned int)i >= a3 )
      {
        break;
      }
      if ( (unsigned int)i >= 8 )
      {
        Root = v8[1].Entries[0].OwnerTree.Root;
        v74 = 2LL * (unsigned int)(i - 8);
        v18 = *((_DWORD *)Root->Children + (unsigned int)(i - 8));
        v19 = (UNICODE_STRING *)((char *)&Root[4] + v74 * 8);
        v20 = (WCHAR **)&Root[4].Children[v74 + 1];
      }
      else
      {
        v16 = (unsigned int)i;
        v17 = 2 * i;
        v18 = *((_DWORD *)&v8->Thread + v16);
        v19 = (UNICODE_STRING *)((char *)&v8->Entries[0].TreeNode + v17 * 8);
        v20 = (WCHAR **)&v8->Entries[0].TreeNode.Children[v17 + 1];
      }
      v269 = v20;
      v268 = v19;
      v12 = v18 + 37 * v12;
      v260 = (101027 * (v12 ^ (v12 >> 9))) ^ ((101027 * (v12 ^ (v12 >> 9))) >> 9);
      v21 = (unsigned __int64 *)(*((_QWORD *)v10 + 206) + 24LL * (v260 & (v10[414] - 1)));
      v23 = (AutoBoost *)KeAbPreAcquire((__int64)v21, 0LL, 0LL, a4);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v21, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v21, 0, v23, (struct _KLOCK_ENTRIES *)v21);
      }
      if ( v23 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v23, v22);
        }
        else
        {
          *((_BYTE *)v23 + 10) = 1;
        }
      }
      _m_prefetchw(v10 + 1060);
      v24 = v10[1060];
      do
      {
        if ( !v24 )
        {
          KeBugCheckEx(0x51u, 0x17uLL, (ULONG_PTR)v10, 9uLL, v12);
        }
        v25 = v24;
        v24 = _InterlockedCompareExchange(v10 + 1060, v24 + 1, v24);
      }
      while ( v25 != v24 );
      v26 = 0LL;
      v27 = v260 & (v10[414] - 1);
      v270 = 0LL;
      v28 = *(_QWORD *)(*((_QWORD *)v10 + 206) + 24 * v27 + 16);
      while ( v28 )
      {
        if ( *(_DWORD *)v28 == v12 && *(_QWORD *)(v28 + 56) == v14 )
        {
          v29 = *(_QWORD *)(v28 + 64);
          v30 = v28 - 16;
          v271 = v28 - 16;
          v31 = *(_DWORD *)(v29 + 12);
          v32 = (unsigned __int8 *)(v29 + 26);
          v267 = (unsigned __int8 *)(v29 + 26);
          if ( (v31 & 1) != 0 )
          {
            Length = v19->Length;
            v34 = *v20;
            v35 = *(_WORD *)(v29 + 24);
            v36 = Length >> 1;
            while ( v36 && v35 )
            {
              v53 = *v34;
              v54 = *v32;
              if ( *v34 != (_WORD)v54 )
              {
                if ( v53 >= 0x61u )
                {
                  if ( v53 > 0x7Au )
                  {
                    v53 = RtlUpcaseUnicodeChar(v53);
                    v32 = v267;
                  }
                  else
                  {
                    v53 -= 32;
                  }
                }
                if ( v53 != v54 )
                {
                  goto LABEL_26;
                }
              }
              ++v32;
              --v36;
              v267 = v32;
              ++v34;
              --v35;
            }
            if ( v36 == v35 )
            {
              v30 = v271;
LABEL_29:
              v26 = v30;
              v14 = BugCheckParameter2;
              break;
            }
          }
          else
          {
            v75 = *(_WORD *)(v29 + 24);
            v270.Buffer = (wchar_t *)(v29 + 26);
            v270.Length = v75;
            v270.MaximumLength = v75;
            if ( !(unsigned int)CmpCompareUnicodeString(v19, &v270, 2) )
            {
              goto LABEL_29;
            }
          }
LABEL_26:
          v14 = BugCheckParameter2;
        }
        v28 = *(_QWORD *)(v28 + 8);
        v19 = v268;
        v20 = v269;
      }
      if ( !v26 )
      {
        v55 = (volatile signed __int32 *)P;
        v56 = 3LL * (v260 & (*((_DWORD *)P + 414) - 1));
        v57 = *((_QWORD *)P + 206);
        *(_QWORD *)(v57 + 8 * v56 + 8) = 0LL;
        v58 = (struct _LIST_ENTRY *)(v57 + 8 * v56);
        _m_prefetchw(v58);
        Flink = (signed __int64)v58->Flink;
        v60 = (signed __int64)&v58->Flink[-1];
        if ( (unsigned __int64)v58->Flink >> 4 <= 1 )
        {
          v60 = 0LL;
        }
        if ( (Flink & 2) != 0
          || (v61 = v58->Flink,
              v61 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v58, v60, Flink)) )
        {
          ExfReleasePushLock(v58);
        }
        KeAbPostRelease((ULONG_PTR)v58);
        if ( _InterlockedExchangeAdd(v55 + 1060, 0xFFFFFFFF) == 1 )
        {
          v62 = v55 + 402;
          if ( *(volatile signed __int32 **)v62 != v62 )
          {
            CmpLockHiveListExclusive();
            v63 = *(_QWORD *)v62;
            if ( *(volatile signed __int32 **)(*(_QWORD *)v62 + 8LL) != v62 )
            {
              goto LABEL_91;
            }
            v64 = (volatile signed __int32 **)*((_QWORD *)v55 + 202);
            if ( *v64 != v62 )
            {
              goto LABEL_91;
            }
            *v64 = (volatile signed __int32 *)v63;
            *(_QWORD *)(v63 + 8) = v64;
            CmpUnlockHiveList();
          }
          *v55 = -1160724768;
          HvFreeDirtyData((__int64)v55);
          CmpDeleteKcbCache((__int64)v55);
          v65 = (void *)*((_QWORD *)v55 + 232);
          if ( v65 )
          {
            ExFreePoolWithTag(v65, 'bNMC');
          }
          v66 = (void *)*((_QWORD *)v55 + 230);
          if ( v66 )
          {
            ExFreePoolWithTag(v66, '  MC');
          }
          v67 = (void *)*((_QWORD *)v55 + 234);
          if ( v67 )
          {
            ExFreePoolWithTag(v67, 0);
          }
          v68 = (void *)*((_QWORD *)v55 + 603);
          if ( v68 )
          {
            ExFreePoolWithTag(v68, 0);
          }
          CmpReleaseGlobalQuota(0x12E0u);
          ExFreePoolWithTag((PVOID)v55, 0);
        }
        v8 = a4;
        LOWORD(v13) = v259;
        break;
      }
      v37 = *(_QWORD *)v26;
      while ( v37 )
      {
        if ( v37 == -1 )
        {
          goto LABEL_101;
        }
        v38 = v37;
        v37 = _InterlockedCompareExchange64((volatile signed __int64 *)v26, v37 + 1, v37);
        if ( v38 == v37 )
        {
          goto LABEL_35;
        }
      }
      CmpLockKcbShared(v26);
      if ( (*(_DWORD *)(v26 + 8) & 0x80000) != 0 )
      {
        KeBugCheckEx(0x51u, 0x20uLL, v26, 0LL, 0LL);
      }
      if ( !_InterlockedIncrement64((volatile signed __int64 *)v26) )
      {
LABEL_101:
        KeBugCheckEx(0x51u, 0x24uLL, v26, 0LL, 0LL);
      }
      if ( (*(_BYTE *)(v26 + 64) & 2) != 0 )
      {
        CmpRemoveFromDelayedClose(v26);
      }
      CmpUnlockKcb((char *)v26);
LABEL_35:
      v39 = v258;
      v10 = P;
      if ( v258 == v264 )
      {
        v256 = 1;
      }
      else
      {
        v40 = 3LL * (v260 & (*((_DWORD *)P + 414) - 1));
        v41 = *((_QWORD *)P + 206);
        *(_QWORD *)(v41 + 8 * v40 + 8) = 0LL;
        v42 = (struct _LIST_ENTRY *)(v41 + 8 * v40);
        _m_prefetchw(v42);
        v43 = (signed __int64)v42->Flink;
        v44 = (signed __int64)&v42->Flink[-1];
        if ( (unsigned __int64)v42->Flink >> 4 <= 1 )
        {
          v44 = 0LL;
        }
        if ( (v43 & 2) != 0
          || (v45 = v42->Flink,
              v45 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v42, v44, v43)) )
        {
          ExfReleasePushLock(v42);
        }
        KeAbPostRelease((ULONG_PTR)v42);
        if ( _InterlockedExchangeAdd(v10 + 1060, 0xFFFFFFFF) == 1 )
        {
          v46 = v10 + 402;
          if ( *(_DWORD **)v46 != v46 )
          {
            CmpLockHiveListExclusive();
            v47 = *(_QWORD *)v46;
            if ( *(_DWORD **)(*(_QWORD *)v46 + 8LL) != v46 )
            {
              goto LABEL_91;
            }
            v48 = (_QWORD *)*((_QWORD *)v10 + 202);
            if ( (_DWORD *)*v48 != v46 )
            {
              goto LABEL_91;
            }
            *v48 = v47;
            *(_QWORD *)(v47 + 8) = v48;
            CmpUnlockHiveList();
          }
          *v10 = -1160724768;
          HvFreeDirtyData((__int64)v10);
          CmpDeleteKcbCache((__int64)v10);
          v49 = (void *)*((_QWORD *)v10 + 232);
          if ( v49 )
          {
            ExFreePoolWithTag(v49, 'bNMC');
          }
          v50 = (void *)*((_QWORD *)v10 + 230);
          if ( v50 )
          {
            ExFreePoolWithTag(v50, '  MC');
          }
          v51 = (void *)*((_QWORD *)v10 + 234);
          if ( v51 )
          {
            ExFreePoolWithTag(v51, 0);
          }
          v52 = (void *)*((_QWORD *)v10 + 603);
          if ( v52 )
          {
            ExFreePoolWithTag(v52, 0);
          }
          CmpReleaseGlobalQuota(0x12E0u);
          ExFreePoolWithTag(v10, 0);
        }
        v39 = v258;
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        goto LABEL_56;
      }
      HIWORD(v13) = HIWORD(v259);
      v14 = v26;
      v8 = a4;
      LOWORD(v13) = v259 + 1;
      BugCheckParameter2 = v26;
      v259 = v13;
      if ( (*(_DWORD *)(v26 + 184) & 0x100000) != 0 )
      {
        break;
      }
      a3 = v274;
    }
    if ( v266 != BugCheckParameter4
      && _InterlockedExchangeAdd64((volatile signed __int64 *)v266, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      goto LABEL_56;
    }
    HIWORD(v69) = HIWORD(v261);
    LOWORD(v69) = v13 + v261;
    v261 = v69;
    if ( (*(_DWORD *)(v14 + 184) & 0x20000) == 0 )
    {
      goto LABEL_86;
    }
    CmpLockKcbShared(v14);
    if ( (*(_DWORD *)(v14 + 184) & 0x20000) == 0 )
    {
      goto LABEL_261;
    }
    v9 = *(_QWORD *)(v14 + 104);
    v266 = v9;
    v76 = _InterlockedIncrement64((volatile signed __int64 *)v9);
    if ( !v76 )
    {
      KeBugCheckEx(0x51u, 0x24uLL, v9, 0LL, 0LL);
    }
    if ( v76 == 1 )
    {
LABEL_4:
      KeBugCheckEx(0x51u, 0x15uLL, 0LL, 0LL, 0LL);
    }
    v77 = *(_QWORD *)(v9 + 32);
    v78 = (__int16)v13 + v273;
    v273 = v78;
    if ( (*(_DWORD *)(v77 + 160) & 0x20) != 0 && *(struct _KTHREAD **)(v77 + 4176) != KeGetCurrentThread() )
    {
      if ( CmpLoadingSystemHivesActive
        && (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread()
        && a5
        && (ComponentNameAtIndex = (__m128i *)CmpGetComponentNameAtIndex((__int64)v8, v78 - 1),
            CmpWaitForHiveMount(ComponentNameAtIndex, v161, v162, a5 + 34)) )
      {
        *a5 |= 0x100u;
        v70 = 259;
        v163 = 393984;
      }
      else
      {
        v70 = -1073741772;
        v163 = 394240;
      }
LABEL_272:
      CmpRecordParseFailure((__int64)a5, v163, v70);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) != 1 )
      {
        CmpUnlockKcb((char *)v14);
        if ( v256 )
        {
          v164 = *(volatile signed __int32 **)(v14 + 32);
          *(_QWORD *)(*((_QWORD *)v164 + 206)
                    + 24LL
                    * (((101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) ^ ((unsigned int)(101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) >> 9)) & (*((_DWORD *)v164 + 414) - 1))
                    + 8) = 0LL;
          v165 = (struct _LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 1648LL)
                                      + 24LL
                                      * (((101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) ^ ((unsigned int)(101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) >> 9)) & (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 1656LL) - 1)));
          _m_prefetchw(v165);
          v166 = (signed __int64)v165->Flink;
          v167 = (signed __int64)&v165->Flink[-1];
          if ( (unsigned __int64)v165->Flink >> 4 <= 1 )
          {
            v167 = 0LL;
          }
          if ( (v166 & 2) != 0
            || (v168 = v165->Flink,
                v168 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v165, v167, v166)) )
          {
            ExfReleasePushLock(v165);
          }
          KeAbPostRelease((ULONG_PTR)v165);
          if ( _InterlockedExchangeAdd(v164 + 1060, 0xFFFFFFFF) == 1 )
          {
            v169 = v164 + 402;
            if ( *(volatile signed __int32 **)v169 != v169 )
            {
              CmpLockHiveListExclusive();
              v170 = *(_QWORD *)v169;
              if ( *(volatile signed __int32 **)(*(_QWORD *)v169 + 8LL) != v169 )
              {
                goto LABEL_91;
              }
              v171 = (volatile signed __int32 **)*((_QWORD *)v164 + 202);
              if ( *v171 != v169 )
              {
                goto LABEL_91;
              }
              *v171 = (volatile signed __int32 *)v170;
              *(_QWORD *)(v170 + 8) = v171;
              CmpUnlockHiveList();
            }
            *v164 = -1160724768;
            HvFreeDirtyData((__int64)v164);
            CmpDeleteKcbCache((__int64)v164);
            v172 = (void *)*((_QWORD *)v164 + 232);
            if ( v172 )
            {
              ExFreePoolWithTag(v172, 'bNMC');
            }
            v173 = (void *)*((_QWORD *)v164 + 230);
            if ( v173 )
            {
              ExFreePoolWithTag(v173, '  MC');
            }
            v174 = (void *)*((_QWORD *)v164 + 234);
            if ( v174 )
            {
              ExFreePoolWithTag(v174, 0);
            }
            v175 = (void *)*((_QWORD *)v164 + 603);
            if ( v175 )
            {
              ExFreePoolWithTag(v175, 0);
            }
            CmpReleaseGlobalQuota(0x12E0u);
            ExFreePoolWithTag((PVOID)v164, 0);
          }
        }
        v263 = 0LL;
        CmpInitializeDelayDerefContext(&v263);
        v177 = *(_QWORD *)(v14 + 32);
        v178 = *(_QWORD *)v14;
        while ( v178 > 1 )
        {
          v179 = v178 - 1;
          v180 = v178;
          v181 = v178 == 3 && (*(_DWORD *)(v14 + 184) & 0x40000) != 0 && *(_BYTE *)(v177 + 2952) == 1;
          v178 = _InterlockedCompareExchange64((volatile signed __int64 *)v14, v179, v178);
          if ( v178 == v180 )
          {
            if ( v178 < v179 )
            {
              KeBugCheckEx(0x51u, 0x25uLL, v14, 0LL, 0LL);
            }
            if ( v181 )
            {
              CmLockHive(v177);
              *(_DWORD *)(v177
                        + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v177 + 4244), 1u) & 0x7F)
                        + 4248) = 19;
              if ( **(_QWORD **)(v177 + 2944) == 2LL )
              {
                *(_DWORD *)(v177
                          + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v177 + 4244), 1u) & 0x7F)
                          + 4248) = 20;
                if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v177 + 4808), 1, 0) )
                {
                  *(_DWORD *)(v177
                            + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v177 + 4244), 1u) & 0x7F)
                            + 4248) = 21;
                  CmpReferenceHive(v177);
                  ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(v177 + 4824), DelayedWorkQueue);
                }
              }
              CmUnlockHive(v177);
            }
            return v70;
          }
        }
        v182 = (_DWORD *)(v14 + 16);
        v183 = *(_DWORD **)(v14 + 32);
        v184 = (101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) ^ ((unsigned int)(101027
                                                                                                 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) >> 9);
        v185 = (unsigned __int64 *)(*((_QWORD *)v183 + 206) + 24LL * (v184 & (v183[414] - 1)));
        v186 = (AutoBoost *)KeAbPreAcquire((__int64)v185, 0LL, 0LL, v176);
        v189 = v186;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v185, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v185, v186, (struct _KTHREAD *)v185);
        }
        if ( v189 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v189, v187);
          }
          else
          {
            *((_BYTE *)v189 + 10) = 1;
          }
        }
        v185[1] = (unsigned __int64)KeGetCurrentThread();
        _m_prefetchw(v183 + 1060);
        v190 = v183[1060];
        do
        {
          if ( !v190 )
          {
            KeBugCheckEx(0x51u, 0x17uLL, (ULONG_PTR)v183, 8uLL, v14);
          }
          v191 = v190;
          v190 = _InterlockedCompareExchange(v183 + 1060, v190 + 1, v190);
        }
        while ( v191 != v190 );
        v192 = (AutoBoost *)KeAbPreAcquire(v14 + 48, 0LL, 0LL, v188);
        v195 = v192;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 48), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v14 + 48), v192, (struct _KTHREAD *)(v14 + 48));
        }
        if ( v195 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v195, v193);
          }
          else
          {
            *((_BYTE *)v195 + 10) = 1;
          }
        }
        v196 = BugCheckParameter2;
        *(_QWORD *)(v14 + 56) = KeGetCurrentThread();
        v197 = 0LL;
        v198 = *(_QWORD *)(BugCheckParameter2 + 192);
        if ( v198 )
        {
          v220 = *(_QWORD *)(v198 + 24);
          if ( v220 )
          {
            v197 = *(char **)(v220 + 16);
            CmpUnlockKcb((char *)BugCheckParameter2);
            CmpLockKcbExclusive((__int64)v197);
            CmpLockKcbExclusive(BugCheckParameter2);
          }
        }
        v199 = *(_QWORD *)(BugCheckParameter2 + 32);
        v200 = _InterlockedDecrement64((volatile signed __int64 *)BugCheckParameter2);
        if ( v200 == 2 )
        {
          if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 && *(_BYTE *)(v199 + 2952) == 1 )
          {
            CmpDoQueueLateUnloadWorker(v199);
          }
          goto LABEL_378;
        }
        if ( v200 )
        {
          goto LABEL_378;
        }
        if ( (*(_DWORD *)(BugCheckParameter2 + 184) & 0x40000) != 0 )
        {
          v224 = *(_QWORD *)(BugCheckParameter2 + 32);
          CmpCleanUpKcbCacheWithLock(BugCheckParameter2, (__int64)&v263);
          *(_QWORD *)(v224 + 4184) = KeGetCurrentThread();
          *(_DWORD *)(v224 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v224 + 4244), 1u) & 0x7F) + 4248) = 31;
          if ( (*(_DWORD *)(v224 + 160) & 0x20) == 0 )
          {
            CmpDereferenceHive((char *)v224);
          }
          goto LABEL_378;
        }
        v201 = *(_DWORD *)(BugCheckParameter2 + 8);
        v202 = 0;
        if ( (v201 & 0x20) == 0 )
        {
          v202 = (v201 & 0x20000) == 0;
        }
        if ( CmpHoldLazyFlush
          && (*(_BYTE *)(BugCheckParameter2 + 8) & 8) == 0
          && (*(_DWORD *)(BugCheckParameter2 + 184) & 0x100000) == 0
          || !v202 )
        {
          if ( *(_QWORD *)BugCheckParameter2 )
          {
            goto LABEL_452;
          }
          v208 = 0LL;
          if ( CmpTraceRoutine )
          {
            CmpEtwDumpKcb(BugCheckParameter2, 0x17u);
          }
          if ( (*(_BYTE *)(BugCheckParameter2 + 8) & 8) != 0 && (*(_DWORD *)(BugCheckParameter2 + 184) & 0x400000) == 0 )
          {
            CmpDelayDerefKeyControlBlock(*(_QWORD *)(BugCheckParameter2 + 104), (__int64)&v263);
            *(_QWORD *)(BugCheckParameter2 + 104) = 0LL;
            *(_WORD *)(BugCheckParameter2 + 8) &= ~8u;
          }
          CmpDereferenceNameControlBlockWithLock(*(_DWORD **)(BugCheckParameter2 + 80));
          if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 4) != 0 )
          {
            ExFreePoolWithTag(*(PVOID *)(BugCheckParameter2 + 112), 'nIMC');
          }
          v209 = *(_QWORD **)(BugCheckParameter2 + 192);
          if ( v209 )
          {
            v221 = v209[3];
            if ( v221 )
            {
              v222 = *v209;
              if ( *(_QWORD **)(*v209 + 8LL) != v209 )
              {
                goto LABEL_91;
              }
              v223 = (_QWORD *)v209[1];
              if ( (_QWORD *)*v223 != v209 )
              {
                goto LABEL_91;
              }
              v208 = *(_QWORD *)(v221 + 16);
              *v223 = v222;
              *(_QWORD *)(v222 + 8) = v223;
            }
            ExFreePoolWithTag(v209, 0);
            *(_QWORD *)(BugCheckParameter2 + 192) = 0LL;
          }
          v210 = BugCheckParameter2;
          v211 = *(_QWORD *)(BugCheckParameter2 + 72);
          if ( (*(_DWORD *)(BugCheckParameter2 + 8) & 0x20000) != 0 )
          {
            CmpLockDeletedHashEntryExclusiveByKcb(BugCheckParameter2);
            CmpRemoveKeyHashFromDeletedKcbTable(*(_QWORD *)(BugCheckParameter2 + 32), v182);
            CmpUnlockDeletedHashEntryByKcb(BugCheckParameter2);
            v210 = BugCheckParameter2;
          }
          else
          {
            for ( j = (__int64 *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 32) + 1648LL)
                                + 8
                                * (3
                                 * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*v182 ^ (*v182 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v182 ^ (*v182 >> 9))) >> 9)))
                                 + 2)); ; j = (__int64 *)(v213 + 8) )
            {
              if ( !j )
              {
                goto LABEL_352;
              }
              v213 = *j;
              if ( !*j )
              {
                goto LABEL_352;
              }
              if ( (_DWORD *)v213 == v182 )
              {
                break;
              }
            }
            *j = *(_QWORD *)(v213 + 8);
          }
LABEL_352:
          *(_DWORD *)(v210 + 8) |= 0x80000u;
          if ( v208 )
          {
            v214 = *(_QWORD *)(v208 + 32);
            v215 = *(_QWORD *)v208;
            do
            {
              if ( v215 <= 1 )
              {
                v219 = (_QWORD *)(v208 + 224);
                if ( (_QWORD *)*v219 != v219 )
                {
                  KeBugCheckEx(0x51u, 0x34uLL, v208, 1uLL, 0LL);
                }
                v254 = (_QWORD *)*((_QWORD *)&v263 + 1);
                if ( **((__int128 ***)&v263 + 1) != &v263 )
                {
                  goto LABEL_91;
                }
                *(_QWORD *)(v208 + 232) = *((_QWORD *)&v263 + 1);
                *v219 = &v263;
                *v254 = v219;
                *((_QWORD *)&v263 + 1) = v208 + 224;
                *(_BYTE *)(v208 + 64) |= 1u;
                goto LABEL_432;
              }
              v216 = v215 - 1;
              v217 = v215;
              v218 = v215 == 3 && (*(_DWORD *)(v208 + 184) & 0x40000) != 0 && *(_BYTE *)(v214 + 2952) == 1;
              v215 = _InterlockedCompareExchange64((volatile signed __int64 *)v208, v216, v215);
            }
            while ( v215 != v217 );
            if ( v215 < v216 )
            {
              KeBugCheckEx(0x51u, 0x25uLL, v208, 0LL, 0LL);
            }
            if ( v218 )
            {
              CmpDoQueueLateUnloadWorker(v214);
            }
          }
LABEL_432:
          if ( !v211 )
          {
            goto LABEL_451;
          }
          v246 = *(_QWORD *)(v211 + 32);
          v247 = *(_QWORD *)v211;
          do
          {
            if ( v247 <= 1 )
            {
              v251 = (_QWORD *)(v211 + 224);
              if ( (_QWORD *)*v251 != v251 )
              {
                KeBugCheckEx(0x51u, 0x34uLL, v211, 1uLL, 0LL);
              }
              v255 = (_QWORD *)*((_QWORD *)&v263 + 1);
              if ( **((__int128 ***)&v263 + 1) == &v263 )
              {
                *(_QWORD *)(v211 + 232) = *((_QWORD *)&v263 + 1);
                *v251 = &v263;
                *v255 = v251;
                *((_QWORD *)&v263 + 1) = v211 + 224;
                *(_BYTE *)(v211 + 64) |= 1u;
                goto LABEL_451;
              }
              goto LABEL_91;
            }
            v248 = v247 - 1;
            v249 = v247;
            v250 = v247 == 3 && (*(_DWORD *)(v211 + 184) & 0x40000) != 0 && *(_BYTE *)(v246 + 2952) == 1;
            v247 = _InterlockedCompareExchange64((volatile signed __int64 *)v211, v248, v247);
          }
          while ( v247 != v249 );
          if ( v247 < v248 )
          {
            KeBugCheckEx(0x51u, 0x25uLL, v211, 0LL, 0LL);
          }
          if ( v250 )
          {
            CmpDoQueueLateUnloadWorker(v246);
          }
LABEL_451:
          v196 = BugCheckParameter2;
LABEL_452:
          if ( *(struct _KTHREAD **)(v196 + 56) != KeGetCurrentThread() )
          {
            CmpDecommisssionKcb((PVOID *)v196);
          }
LABEL_378:
          CmpUnlockKcb((char *)v196);
          if ( v197 )
          {
            CmpUnlockKcb(v197);
          }
          v226 = 3LL * (v184 & (v183[414] - 1));
          v227 = *((_QWORD *)v183 + 206);
          *(_QWORD *)(v227 + 8 * v226 + 8) = 0LL;
          v228 = (struct _LIST_ENTRY *)(v227 + 8 * v226);
          _m_prefetchw(v228);
          v229 = (signed __int64)v228->Flink;
          v230 = (signed __int64)&v228->Flink[-1];
          if ( (unsigned __int64)v228->Flink >> 4 <= 1 )
          {
            v230 = 0LL;
          }
          if ( (v229 & 2) != 0
            || (v231 = v228->Flink,
                v231 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v228, v230, v229)) )
          {
            ExfReleasePushLock(v228);
          }
          KeAbPostRelease((ULONG_PTR)v228);
          if ( _InterlockedExchangeAdd(v183 + 1060, 0xFFFFFFFF) != 1 )
          {
            goto LABEL_398;
          }
          v232 = v183 + 402;
          if ( *(_DWORD **)v232 == v232 )
          {
            goto LABEL_389;
          }
          CmpLockHiveListExclusive();
          v233 = *(_QWORD *)v232;
          if ( *(_DWORD **)(*(_QWORD *)v232 + 8LL) == v232 )
          {
            v234 = (_QWORD *)*((_QWORD *)v183 + 202);
            if ( (_DWORD *)*v234 == v232 )
            {
              *v234 = v233;
              *(_QWORD *)(v233 + 8) = v234;
              CmpUnlockHiveList();
LABEL_389:
              *v183 = -1160724768;
              HvFreeDirtyData((__int64)v183);
              CmpDeleteKcbCache((__int64)v183);
              v235 = (void *)*((_QWORD *)v183 + 232);
              if ( v235 )
              {
                ExFreePoolWithTag(v235, 'bNMC');
              }
              v236 = (void *)*((_QWORD *)v183 + 230);
              if ( v236 )
              {
                ExFreePoolWithTag(v236, '  MC');
              }
              v237 = (void *)*((_QWORD *)v183 + 234);
              if ( v237 )
              {
                ExFreePoolWithTag(v237, 0);
              }
              v238 = (void *)*((_QWORD *)v183 + 603);
              if ( v238 )
              {
                ExFreePoolWithTag(v238, 0);
              }
              CmpReleaseGlobalQuota(0x12E0u);
              ExFreePoolWithTag(v183, 0);
LABEL_398:
              CmpDrainDelayDerefContext(&v263, 0);
              return v70;
            }
          }
        }
        else
        {
          v204 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL, 0LL, v194);
          CurrentIrql = KeGetCurrentIrql();
          if ( CurrentIrql != 1 )
          {
            __writecr8(1uLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v203) = 1;
            KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v203);
          }
          if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
          {
            ExpAcquireFastMutexContended(&CmpDelayedCloseTableLock, (struct AutoBoost::_AB_THREAD_ENTRY *)v204);
          }
          if ( v204 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire((AutoBoost *)v204, v203);
            }
            else
            {
              *(_BYTE *)(v204 + 10) = 1;
            }
          }
          CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
          v206 = CurrentIrql;
          v196 = BugCheckParameter2;
          CmpDelayedCloseTableLock.OldIrql = v206;
          v207 = (_QWORD *)(BugCheckParameter2 + 224);
          if ( (_QWORD *)*v207 != v207 )
          {
            KeBugCheckEx(0x51u, 0x34uLL, BugCheckParameter2, 0LL, 0LL);
          }
          v239 = CmpDelayedLRUListHead;
          if ( *(__int64 **)(CmpDelayedLRUListHead + 8) == &CmpDelayedLRUListHead )
          {
            *v207 = CmpDelayedLRUListHead;
            *(_QWORD *)(BugCheckParameter2 + 232) = &CmpDelayedLRUListHead;
            *(_QWORD *)(v239 + 8) = v207;
            CmpDelayedLRUListHead = BugCheckParameter2 + 224;
            v225 = CmpDelayedCloseElements;
            *(_BYTE *)(BugCheckParameter2 + 64) |= 2u;
            ++qword_140FD9468;
            CmpDelayedCloseElements = v225 + 1;
            if ( v225 + 1 <= (unsigned int)CmpDelayedCloseSize )
            {
              KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
            }
            else
            {
              KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
              CmpArmDelayedCloseTimer();
            }
            goto LABEL_378;
          }
        }
LABEL_91:
        __fastfail(3u);
      }
LABEL_56:
      KeBugCheckEx(0x51u, 0x1FuLL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v9 + 8) & 0x40000) != 0 )
    {
      v70 = -1073740763;
      v163 = 394496;
      goto LABEL_272;
    }
    CmpUnlockKcb((char *)v14);
    if ( v256 )
    {
      v79 = *(volatile signed __int32 **)(v14 + 32);
      *(_QWORD *)(*((_QWORD *)v79 + 206)
                + 24LL
                * (((101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) ^ ((unsigned int)(101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) >> 9)) & (*((_DWORD *)v79 + 414) - 1))
                + 8) = 0LL;
      v80 = (struct _LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 1648LL)
                                 + 24LL
                                 * (((101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) ^ ((unsigned int)(101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) >> 9)) & (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 1656LL) - 1)));
      _m_prefetchw(v80);
      v81 = (signed __int64)v80->Flink;
      v82 = (signed __int64)&v80->Flink[-1];
      if ( (unsigned __int64)v80->Flink >> 4 <= 1 )
      {
        v82 = 0LL;
      }
      if ( (v81 & 2) != 0
        || (v83 = v80->Flink,
            v83 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v80, v82, v81)) )
      {
        ExfReleasePushLock(v80);
      }
      KeAbPostRelease((ULONG_PTR)v80);
      if ( _InterlockedExchangeAdd(v79 + 1060, 0xFFFFFFFF) == 1 )
      {
        v84 = v79 + 402;
        if ( *(volatile signed __int32 **)v84 != v84 )
        {
          CmpLockHiveListExclusive();
          v85 = *(_QWORD *)v84;
          if ( *(volatile signed __int32 **)(*(_QWORD *)v84 + 8LL) != v84 )
          {
            goto LABEL_91;
          }
          v86 = (volatile signed __int32 **)*((_QWORD *)v79 + 202);
          if ( *v86 != v84 )
          {
            goto LABEL_91;
          }
          *v86 = (volatile signed __int32 *)v85;
          *(_QWORD *)(v85 + 8) = v86;
          CmpUnlockHiveList();
        }
        *v79 = -1160724768;
        HvFreeDirtyData((__int64)v79);
        CmpDeleteKcbCache((__int64)v79);
        v87 = (void *)*((_QWORD *)v79 + 232);
        if ( v87 )
        {
          ExFreePoolWithTag(v87, 'bNMC');
        }
        v88 = (void *)*((_QWORD *)v79 + 230);
        if ( v88 )
        {
          ExFreePoolWithTag(v88, '  MC');
        }
        v89 = (void *)*((_QWORD *)v79 + 234);
        if ( v89 )
        {
          ExFreePoolWithTag(v89, 0);
        }
        v90 = (void *)*((_QWORD *)v79 + 603);
        if ( v90 )
        {
          ExFreePoolWithTag(v90, 0);
        }
        CmpReleaseGlobalQuota(0x12E0u);
        ExFreePoolWithTag((PVOID)v79, 0);
      }
    }
    v262 = 0LL;
    CmpInitializeDelayDerefContext(&v262);
    v92 = *(_QWORD *)(v14 + 32);
    v93 = *(_QWORD *)v14;
    while ( v93 > 1 )
    {
      v94 = v93 - 1;
      v95 = v93;
      if ( v93 == 3 && (*(_DWORD *)(v14 + 184) & 0x40000) != 0 && *(_BYTE *)(v92 + 2952) == 1 )
      {
        v91 = 1LL;
      }
      else
      {
        LOBYTE(v91) = 0;
      }
      v93 = _InterlockedCompareExchange64((volatile signed __int64 *)v14, v94, v93);
      if ( v93 == v95 )
      {
        if ( v93 < v94 )
        {
          KeBugCheckEx(0x51u, 0x25uLL, v14, 0LL, 0LL);
        }
        if ( (_BYTE)v91 )
        {
          CmLockHive(v92);
          *(_DWORD *)(v92 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v92 + 4244), 1u) & 0x7F) + 4248) = 19;
          if ( **(_QWORD **)(v92 + 2944) == 2LL )
          {
            *(_DWORD *)(v92 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v92 + 4244), 1u) & 0x7F) + 4248) = 20;
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v92 + 4808), 1, 0) )
            {
              *(_DWORD *)(v92
                        + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v92 + 4244), 1u) & 0x7F)
                        + 4248) = 21;
              CmpReferenceHive(v92);
              ExQueueWorkItem(*(PWORK_QUEUE_ITEM *)(v92 + 4824), DelayedWorkQueue);
            }
          }
          CmUnlockHive(v92);
        }
        goto LABEL_257;
      }
    }
    v96 = (_DWORD *)(v14 + 16);
    v97 = *(_DWORD **)(v14 + 32);
    v98 = (101027 * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) ^ ((unsigned int)(101027
                                                                                            * (*(_DWORD *)(v14 + 16) ^ (*(_DWORD *)(v14 + 16) >> 9))) >> 9);
    v99 = (unsigned __int64 *)(*((_QWORD *)v97 + 206) + 24LL * (v98 & (v97[414] - 1)));
    v100 = (AutoBoost *)KeAbPreAcquire((__int64)v99, 0LL, 0LL, a4);
    v103 = v100;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v99, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v99, v100, (struct _KTHREAD *)v99);
    }
    if ( v103 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v103, v101);
      }
      else
      {
        *((_BYTE *)v103 + 10) = 1;
      }
    }
    v99[1] = (unsigned __int64)KeGetCurrentThread();
    _m_prefetchw(v97 + 1060);
    v104 = v97[1060];
    do
    {
      if ( !v104 )
      {
        KeBugCheckEx(0x51u, 0x17uLL, (ULONG_PTR)v97, 8uLL, v14);
      }
      v105 = v104;
      v104 = _InterlockedCompareExchange(v97 + 1060, v104 + 1, v104);
    }
    while ( v105 != v104 );
    v106 = (unsigned __int64 *)(v14 + 48);
    v107 = (AutoBoost *)KeAbPreAcquire(v14 + 48, 0LL, 0LL, v102);
    v110 = v107;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 48), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v14 + 48), v107, (struct _KTHREAD *)(v14 + 48));
    }
    if ( v110 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v110, v108);
      }
      else
      {
        *((_BYTE *)v110 + 10) = 1;
      }
    }
    v111 = BugCheckParameter2;
    *(_QWORD *)(v14 + 56) = KeGetCurrentThread();
    v112 = 0LL;
    v113 = *(_QWORD *)(BugCheckParameter2 + 192);
    if ( v113 )
    {
      v133 = *(_QWORD *)(v113 + 24);
      if ( v133 )
      {
        v112 = *(_QWORD *)(v133 + 16);
        CmpUnlockKcb((char *)BugCheckParameter2);
        v135 = (AutoBoost *)KeAbPreAcquire(v112 + 48, 0LL, 0LL, v134);
        v138 = v135;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v112 + 48), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v112 + 48), v135, (struct _KTHREAD *)(v112 + 48));
        }
        if ( v138 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v138, v136);
          }
          else
          {
            *((_BYTE *)v138 + 10) = 1;
          }
        }
        *(_QWORD *)(v112 + 56) = KeGetCurrentThread();
        v139 = (AutoBoost *)KeAbPreAcquire((__int64)v106, 0LL, 0LL, v137);
        v141 = v139;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v106, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v106, v139, (struct _KTHREAD *)v106);
        }
        if ( v141 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v141, v140);
          }
          else
          {
            *((_BYTE *)v141 + 10) = 1;
          }
        }
        v111 = BugCheckParameter2;
        *(_QWORD *)(BugCheckParameter2 + 56) = KeGetCurrentThread();
      }
    }
    v114 = *(_QWORD *)(v111 + 32);
    v115 = _InterlockedDecrement64((volatile signed __int64 *)v111);
    if ( v115 == 2 )
    {
      if ( (*(_DWORD *)(v111 + 184) & 0x40000) != 0 && *(_BYTE *)(v114 + 2952) == 1 )
      {
        CmpDoQueueLateUnloadWorker(v114);
      }
      goto LABEL_231;
    }
    if ( v115 )
    {
      goto LABEL_231;
    }
    if ( (*(_DWORD *)(v111 + 184) & 0x40000) != 0 )
    {
      v145 = *(_QWORD *)(v111 + 32);
      CmpCleanUpKcbCacheWithLock(v111, (__int64)&v262);
      *(_QWORD *)(v145 + 4184) = KeGetCurrentThread();
      *(_DWORD *)(v145 + 4LL * (_InterlockedExchangeAdd((volatile signed __int32 *)(v145 + 4244), 1u) & 0x7F) + 4248) = 31;
      if ( (*(_DWORD *)(v145 + 160) & 0x20) == 0 )
      {
        CmpDereferenceHive((char *)v145);
      }
      goto LABEL_231;
    }
    v116 = *(_DWORD *)(v111 + 8);
    v117 = 0;
    if ( (v116 & 0x20) == 0 )
    {
      v117 = (v116 & 0x20000) == 0;
    }
    if ( (!CmpHoldLazyFlush || (*(_BYTE *)(v111 + 8) & 8) != 0 || (*(_DWORD *)(v111 + 184) & 0x100000) != 0) && v117 )
    {
      v119 = KeAbPreAcquire((__int64)&CmpDelayedCloseTableLock, 0LL, 0LL, v109);
      v120 = KeGetCurrentIrql();
      if ( v120 != 1 )
      {
        __writecr8(1uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v118) = 1;
        KiRaiseIrqlProcessIrqlFlags(v120, (int)v118);
      }
      if ( !_interlockedbittestandreset((volatile signed __int32 *)&CmpDelayedCloseTableLock, 0) )
      {
        ExpAcquireFastMutexContended(&CmpDelayedCloseTableLock, (struct AutoBoost::_AB_THREAD_ENTRY *)v119);
      }
      if ( v119 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire((AutoBoost *)v119, v118);
        }
        else
        {
          *(_BYTE *)(v119 + 10) = 1;
        }
      }
      CmpDelayedCloseTableLock.Owner = KeGetCurrentThread();
      CmpDelayedCloseTableLock.OldIrql = v120;
      v121 = (_QWORD *)(v111 + 224);
      if ( (_QWORD *)*v121 != v121 )
      {
        KeBugCheckEx(0x51u, 0x34uLL, v111, 0LL, 0LL);
      }
      v72 = CmpDelayedLRUListHead;
      if ( *(__int64 **)(CmpDelayedLRUListHead + 8) == &CmpDelayedLRUListHead )
      {
        *v121 = CmpDelayedLRUListHead;
        *(_QWORD *)(v111 + 232) = &CmpDelayedLRUListHead;
        *(_QWORD *)(v72 + 8) = v121;
        CmpDelayedLRUListHead = v111 + 224;
        v146 = CmpDelayedCloseElements;
        *(_BYTE *)(v111 + 64) |= 2u;
        ++qword_140FD9468;
        CmpDelayedCloseElements = v146 + 1;
        if ( v146 + 1 <= (unsigned int)CmpDelayedCloseSize )
        {
          KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
        }
        else
        {
          KeReleaseGuardedMutex(&CmpDelayedCloseTableLock);
          CmpArmDelayedCloseTimer();
        }
        goto LABEL_231;
      }
      goto LABEL_91;
    }
    if ( *(_QWORD *)v111 )
    {
      goto LABEL_447;
    }
    v122 = 0LL;
    if ( CmpTraceRoutine )
    {
      CmpEtwDumpKcb(v111, 0x17u);
    }
    if ( (*(_BYTE *)(v111 + 8) & 8) != 0 && (*(_DWORD *)(v111 + 184) & 0x400000) == 0 )
    {
      CmpDelayDerefKeyControlBlock(*(_QWORD *)(v111 + 104), (__int64)&v262);
      *(_QWORD *)(v111 + 104) = 0LL;
      *(_WORD *)(v111 + 8) &= ~8u;
    }
    CmpDereferenceNameControlBlockWithLock(*(_DWORD **)(v111 + 80));
    if ( (*(_DWORD *)(v111 + 8) & 4) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(v111 + 112), 'nIMC');
    }
    v123 = *(_QWORD **)(v111 + 192);
    if ( v123 )
    {
      v142 = v123[3];
      if ( v142 )
      {
        v143 = *v123;
        if ( *(_QWORD **)(*v123 + 8LL) != v123 )
        {
          goto LABEL_91;
        }
        v144 = (_QWORD *)v123[1];
        if ( (_QWORD *)*v144 != v123 )
        {
          goto LABEL_91;
        }
        v122 = *(_QWORD *)(v142 + 16);
        *v144 = v143;
        *(_QWORD *)(v143 + 8) = v144;
      }
      ExFreePoolWithTag(v123, 0);
      *(_QWORD *)(v111 + 192) = 0LL;
    }
    v124 = *(_QWORD *)(v111 + 72);
    if ( (*(_DWORD *)(v111 + 8) & 0x20000) != 0 )
    {
      CmpLockDeletedHashEntryExclusiveByKcb(v111);
      CmpRemoveKeyHashFromDeletedKcbTable(*(_QWORD *)(v111 + 32), v96);
      CmpUnlockDeletedHashEntryByKcb(v111);
    }
    else
    {
      for ( k = (__int64 *)(*(_QWORD *)(*(_QWORD *)(v111 + 32) + 1648LL)
                          + 8
                          * (3
                           * ((unsigned int)(*(_DWORD *)(*(_QWORD *)(v111 + 32) + 1656LL) - 1) & ((unsigned int)(101027 * (*v96 ^ (*v96 >> 9))) ^ ((unsigned __int64)(unsigned int)(101027 * (*v96 ^ (*v96 >> 9))) >> 9)))
                           + 2)); k; k = (__int64 *)(v126 + 8) )
      {
        v126 = *k;
        if ( !*k )
        {
          break;
        }
        if ( (_DWORD *)v126 == v96 )
        {
          *k = *(_QWORD *)(v126 + 8);
          break;
        }
      }
    }
    *(_DWORD *)(v111 + 8) |= 0x80000u;
    if ( !v122 )
    {
      goto LABEL_417;
    }
    v127 = *(_QWORD *)(v122 + 32);
    v128 = *(_QWORD *)v122;
    do
    {
      if ( v128 <= 1 )
      {
        v132 = (_QWORD *)(v122 + 224);
        if ( (_QWORD *)*v132 != v132 )
        {
          KeBugCheckEx(0x51u, 0x34uLL, v122, 1uLL, 0LL);
        }
        v252 = (_QWORD *)*((_QWORD *)&v262 + 1);
        if ( **((__int128 ***)&v262 + 1) == &v262 )
        {
          *(_QWORD *)(v122 + 232) = *((_QWORD *)&v262 + 1);
          *v132 = &v262;
          *v252 = v132;
          *((_QWORD *)&v262 + 1) = v122 + 224;
          *(_BYTE *)(v122 + 64) |= 1u;
          goto LABEL_417;
        }
        goto LABEL_91;
      }
      v129 = v128 - 1;
      v130 = v128;
      v131 = v128 == 3 && (*(_DWORD *)(v122 + 184) & 0x40000) != 0 && *(_BYTE *)(v127 + 2952) == 1;
      v128 = _InterlockedCompareExchange64((volatile signed __int64 *)v122, v129, v128);
    }
    while ( v128 != v130 );
    if ( v128 < v129 )
    {
      KeBugCheckEx(0x51u, 0x25uLL, v122, 0LL, 0LL);
    }
    if ( v131 )
    {
      CmpDoQueueLateUnloadWorker(v127);
    }
LABEL_417:
    if ( !v124 )
    {
      goto LABEL_447;
    }
    v240 = *(_QWORD *)(v124 + 32);
    v241 = *(_QWORD *)v124;
    while ( 2 )
    {
      if ( v241 <= 1 )
      {
        v245 = (_QWORD *)(v124 + 224);
        if ( (_QWORD *)*v245 != v245 )
        {
          KeBugCheckEx(0x51u, 0x34uLL, v124, 1uLL, 0LL);
        }
        v253 = (_QWORD *)*((_QWORD *)&v262 + 1);
        if ( **((__int128 ***)&v262 + 1) == &v262 )
        {
          *(_QWORD *)(v124 + 232) = *((_QWORD *)&v262 + 1);
          *v245 = &v262;
          *v253 = v245;
          *((_QWORD *)&v262 + 1) = v124 + 224;
          *(_BYTE *)(v124 + 64) |= 1u;
          goto LABEL_447;
        }
        goto LABEL_91;
      }
      v242 = v241 - 1;
      v243 = v241;
      v244 = v241 == 3 && (*(_DWORD *)(v124 + 184) & 0x40000) != 0 && *(_BYTE *)(v240 + 2952) == 1;
      v241 = _InterlockedCompareExchange64((volatile signed __int64 *)v124, v242, v241);
      if ( v241 != v243 )
      {
        continue;
      }
      break;
    }
    if ( v241 < v242 )
    {
      KeBugCheckEx(0x51u, 0x25uLL, v124, 0LL, 0LL);
    }
    if ( v244 )
    {
      CmpDoQueueLateUnloadWorker(v240);
    }
LABEL_447:
    if ( *(struct _KTHREAD **)(v111 + 56) != KeGetCurrentThread() )
    {
      CmpDecommisssionKcb((PVOID *)v111);
    }
LABEL_231:
    CmpUnlockKcb((char *)v111);
    if ( v112 )
    {
      CmpUnlockKcb((char *)v112);
    }
    v147 = 3LL * (v98 & (v97[414] - 1));
    v148 = *((_QWORD *)v97 + 206);
    *(_QWORD *)(v148 + 8 * v147 + 8) = 0LL;
    v149 = (struct _LIST_ENTRY *)(v148 + 8 * v147);
    _m_prefetchw(v149);
    v150 = (signed __int64)v149->Flink;
    v151 = (signed __int64)&v149->Flink[-1];
    if ( (unsigned __int64)v149->Flink >> 4 <= 1 )
    {
      v151 = 0LL;
    }
    if ( (v150 & 2) != 0
      || (v152 = v149->Flink,
          v152 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v149, v151, v150)) )
    {
      ExfReleasePushLock(v149);
    }
    KeAbPostRelease((ULONG_PTR)v149);
    if ( _InterlockedExchangeAdd(v97 + 1060, 0xFFFFFFFF) != 1 )
    {
      goto LABEL_251;
    }
    v153 = v97 + 402;
    if ( *(_DWORD **)v153 == v153 )
    {
      goto LABEL_242;
    }
    CmpLockHiveListExclusive();
    v154 = *(_QWORD *)v153;
    if ( *(_DWORD **)(*(_QWORD *)v153 + 8LL) != v153 )
    {
      goto LABEL_91;
    }
    v155 = (_QWORD *)*((_QWORD *)v97 + 202);
    if ( (_DWORD *)*v155 != v153 )
    {
      goto LABEL_91;
    }
    *v155 = v154;
    *(_QWORD *)(v154 + 8) = v155;
    CmpUnlockHiveList();
LABEL_242:
    *v97 = -1160724768;
    HvFreeDirtyData((__int64)v97);
    CmpDeleteKcbCache((__int64)v97);
    v156 = (void *)*((_QWORD *)v97 + 232);
    if ( v156 )
    {
      ExFreePoolWithTag(v156, 'bNMC');
    }
    v157 = (void *)*((_QWORD *)v97 + 230);
    if ( v157 )
    {
      ExFreePoolWithTag(v157, '  MC');
    }
    v158 = (void *)*((_QWORD *)v97 + 234);
    if ( v158 )
    {
      ExFreePoolWithTag(v158, 0);
    }
    v159 = (void *)*((_QWORD *)v97 + 603);
    if ( v159 )
    {
      ExFreePoolWithTag(v159, 0);
    }
    CmpReleaseGlobalQuota(0x12E0u);
    ExFreePoolWithTag(v97, 0);
LABEL_251:
    CmpDrainDelayDerefContext(&v262, 0);
    v9 = v266;
LABEL_257:
    if ( !v256 )
    {
      v8 = a4;
      a3 = v274;
      a2 = v273;
      continue;
    }
    break;
  }
  v14 = v9;
  CmpLockHashEntrySharedByKcb(v9, v91, v95, a4);
  CmpLockKcbShared(v9);
LABEL_261:
  CmpUnlockKcb((char *)v14);
  LOWORD(v69) = v261;
LABEL_86:
  v70 = 0;
  *a6 = v14;
  *a7 = v256;
  *a8 = v69;
  return v70;
}
