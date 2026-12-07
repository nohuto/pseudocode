/*
 * XREFs of CmpDoParseKey
 * Callers:
 *     CmpParseKey
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpCheckCreateAccessOnKcbStack
 *     CmpCheckExeOwnerForPca
 *     CmpCheckKeyOwnerForPca
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCleanupPathInfo
 *     CmpComputeComponentHashes
 *     CmpConstructName
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpDelayDerefKeyControlBlock
 *     CmpDereferenceHive
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDetachFromRegistryProcess
 *     CmpDoesProcessBelongToServiceSession
 *     CmpDoWritethroughReparse
 *     CmpDrainDelayDerefContext
 *     CmpEnlistKeyBody
 *     CmpFreeTransientPoolWithTag
 *     CmpGetComponentHashAtIndex
 *     CmpGetComponentNameAtIndex
 *     CmpGetSymbolicLinkTarget
 *     CmpInitializeDelayDerefContext
 *     CmpIsKcbInvolvedInVirtualization
 *     CmpIsKeyDeleted
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsKeyStackDeleted
 *     CmpIsKeyStackSymlink
 *     CmpIsSystemEntity
 *     CmpLockHashEntryByIndexExclusive
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockHiveListShared
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 *     CmpLockKcbStackShared
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpLogUnsupportedOperation
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpPopulateKcbStack
 *     CmpPromoteKey
 *     CmpPublishEventForPcaResolver
 *     CmpRebuildKcbCache
 *     CmpRebuildKcbCacheFromNode
 *     CmpRecordParseFailure
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpRemoveFromDelayedClose
 *     CmpStartKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransReferenceTransaction
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTransFromRm
 *     CmpTransSilentIgnore
 *     CmpTryToLockHashEntryExclusive
 *     CmpUnlockHashEntry
 *     CmpUnlockHashEntryByIndex
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockHiveList
 *     CmpUnlockKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmpUpdateHiveRootCellFlags
 *     CmpUpdateKeyNodeAccessBits
 *     CmpVEExecuteCreateLogic
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 *     CmpWaitForHiveMount
 *     CmpWalkOneLevel
 *     CmRmIsKcbStackVisible
 *     CmSiFreeMemory
 *     ExfReleasePushLock
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvResetDirtyData
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveFlusherShared
 *     KeAbPostRelease
 *     memset_0
 *     ObfDereferenceObject
 *     PsGetCurrentServerSiloGlobals
 *     PsGetCurrentThreadProcess
 *     PsIsCurrentThreadInServerSilo
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpDoParseKey(
        __int64 a1,
        struct _ACCESS_STATE *a2,
        char a3,
        __int16 a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 *a9)
{
  __int64 v9; // r14
  __int64 v10; // r13
  volatile signed __int64 *v12; // rsi
  __int128 *v13; // rdx
  __int128 v14; // xmm0
  __int64 v15; // r8
  ULONG_PTR v16; // r12
  __int64 v17; // rbx
  unsigned __int16 *v18; // rsi
  int v19; // eax
  __int16 v20; // r15
  unsigned int j; // eax
  _WORD *v22; // rdx
  int v23; // r14d
  unsigned int v24; // edx
  __int16 v25; // ax
  int v26; // eax
  char v27; // al
  char v28; // di
  int *p_SubjectSecurityContext; // rdi
  NTSTATUS v30; // eax
  _QWORD *v31; // rdi
  __int64 v32; // rsi
  _QWORD *k; // rcx
  wchar_t **v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  struct _KLOCK_ENTRIES *v37; // r9
  __int64 v38; // r9
  char v39; // al
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 *v41; // r9
  __int64 v42; // r14
  unsigned __int16 v43; // r12
  __int64 v44; // rcx
  unsigned __int16 *v45; // r13
  unsigned __int16 *v46; // r9
  unsigned __int16 *v47; // rdi
  unsigned __int16 *v48; // rsi
  unsigned __int64 v49; // r10
  unsigned __int64 v50; // r11
  int v51; // eax
  int v52; // eax
  __int16 v53; // r12
  __int16 v54; // cx
  __int16 v55; // r8
  __int16 v56; // dx
  unsigned __int16 *v57; // r9
  unsigned __int16 *v58; // rax
  int v59; // edx
  int v60; // edi
  void *v61; // rsi
  int v62; // eax
  __int64 v63; // r8
  struct _KLOCK_ENTRIES *v64; // r9
  __int64 i; // rdx
  _WORD *v66; // rcx
  int v67; // esi
  struct _PRIVILEGE_SET *Pool; // rcx
  __int16 v69; // di
  __int64 v70; // rax
  char v71; // di
  void *v72; // rdi
  int started; // eax
  int v74; // eax
  __int64 v75; // r12
  __int64 *v76; // rdi
  __int64 v77; // r11
  __int16 v78; // dx
  __int16 m; // bx
  __int64 v80; // rcx
  __int64 v81; // rcx
  __int16 n; // dx
  __int64 v83; // rcx
  __int16 ii; // bx
  char *v85; // rcx
  __int64 v86; // rbx
  int v87; // ecx
  unsigned __int16 *v88; // r8
  char v89; // dl
  int SymbolicLinkTarget; // eax
  __int64 v91; // rcx
  volatile signed __int64 *v92; // rdx
  __int64 v93; // r10
  char *NextElement; // rax
  __int64 v95; // r9
  char v96; // si
  char v97; // r15
  __int16 mm; // bx
  char *v99; // rcx
  __int16 kk; // bx
  char *v101; // rcx
  __int64 v102; // rbx
  __int64 v103; // rdi
  __int64 *v104; // rbx
  signed __int64 v105; // rax
  signed __int64 v106; // r8
  __int64 v107; // rtt
  __int64 v108; // rdx
  __int64 v109; // r15
  __int64 v110; // rcx
  char v111; // bl
  int v112; // eax
  char v113; // r14
  UNICODE_STRING *v114; // rbx
  NTSTATUS v115; // eax
  struct _ACCESS_STATE *v116; // r15
  NTSTATUS v117; // eax
  int v118; // eax
  __int64 v119; // rbx
  bool v120; // zf
  __int64 v121; // rdx
  __int64 v122; // r8
  __int64 v123; // rcx
  int v124; // edi
  __int64 v125; // rcx
  int v126; // edx
  int v127; // r8d
  unsigned int v128; // edx
  __int64 v129; // rax
  char v130; // al
  ULONG_PTR v131; // rbx
  ULONG_PTR v132; // rcx
  int v133; // eax
  unsigned __int16 *v134; // rbx
  int v136; // edx
  int v137; // r8d
  __int64 v138; // rax
  __int64 v139; // rdx
  __int64 v140; // rbx
  char v141; // dl
  __int64 v142; // rax
  unsigned int v143; // ecx
  unsigned __int64 v144; // rax
  __int64 v145; // rax
  int v146; // eax
  __int64 v147; // rcx
  ULONG_PTR v148; // r14
  unsigned int v149; // r13d
  __int64 v150; // r12
  __int64 v151; // r8
  struct _KLOCK_ENTRIES *v152; // r9
  __int64 nn; // rsi
  __int64 i1; // rdi
  char *v155; // rbx
  __int64 *v156; // rdi
  UNICODE_STRING *v157; // rbx
  NTSTATUS v158; // eax
  __int64 v159; // rax
  __int64 v160; // r10
  NTSTATUS Logic; // eax
  __int64 v162; // rcx
  int v163; // edx
  int v164; // eax
  int v165; // eax
  UNICODE_STRING *v166; // rbx
  NTSTATUS v167; // eax
  NTSTATUS v168; // eax
  int v169; // eax
  int v170; // esi
  __int64 v171; // r15
  __int64 v172; // rcx
  int v173; // eax
  int v174; // r8d
  __m128i *ComponentNameAtIndex; // rax
  __int64 v176; // rdx
  __int64 v177; // r8
  __m128i *v178; // rax
  __int64 v179; // rdx
  __int64 v180; // r8
  __m128i *v181; // rax
  __int64 v182; // rdx
  __int64 v183; // r8
  int v184; // edx
  int v185; // r8d
  __int64 v186; // r8
  struct _KLOCK_ENTRIES *v187; // r9
  char v188; // bl
  unsigned __int16 *v189; // r14
  unsigned int v190; // r9d
  int ComponentHashAtIndex; // ebx
  __int64 v192; // rcx
  unsigned int v193; // edx
  int *v194; // rsi
  ULONG_PTR v195; // rcx
  int HiveRootCell; // eax
  __int64 v197; // r15
  ULONG_PTR v198; // r8
  int v199; // r8d
  __int64 v200; // rbx
  ULONG_PTR v201; // r15
  int v202; // eax
  char v203; // dl
  int v204; // eax
  __int64 v205; // rdx
  __int64 v206; // r8
  struct _KLOCK_ENTRIES *v207; // r9
  ULONG_PTR v208; // rcx
  int v209; // r15d
  int v210; // eax
  __int64 v211; // rcx
  unsigned int v212; // edx
  ULONG_PTR v213; // rcx
  __int64 CellFlat; // rax
  __int64 v215; // rsi
  __int64 v216; // rdx
  ULONG_PTR v217; // rcx
  __int64 v218; // rsi
  __int64 v219; // rcx
  int v220; // r8d
  __int16 jj; // bx
  char *v222; // rcx
  int v223; // r8d
  int v224; // edx
  int updated; // eax
  __int16 v226; // r14
  int v227; // edx
  __int64 v228; // rcx
  __m128i *v229; // rax
  __int64 v230; // rdx
  __int64 v231; // r8
  __m128i *v232; // rax
  __int64 v233; // rdx
  __int64 v234; // r8
  __int64 v235; // rcx
  int v236; // edx
  _KPROCESS *CurrentThreadProcess; // rax
  __int64 v238; // rdx
  __int64 v239; // r8
  __int64 v240; // rcx
  int v241; // eax
  _KPROCESS *v242; // rax
  __int64 v243; // rdx
  __int64 v244; // r8
  __int64 v245; // rcx
  int v246; // eax
  __int64 v247; // rcx
  __int64 v248; // [rsp+28h] [rbp-D8h]
  __int64 v249; // [rsp+28h] [rbp-D8h]
  __int64 v250; // [rsp+28h] [rbp-D8h]
  __int64 v251; // [rsp+30h] [rbp-D0h]
  __int64 v252; // [rsp+30h] [rbp-D0h]
  __int64 v253; // [rsp+30h] [rbp-D0h]
  __int64 v254; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v255; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v256; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v257; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v258; // [rsp+38h] [rbp-C8h]
  char v259; // [rsp+60h] [rbp-A0h]
  NTSTATUS Child; // [rsp+64h] [rbp-9Ch] BYREF
  char v261; // [rsp+68h] [rbp-98h] BYREF
  __int16 v262; // [rsp+6Ch] [rbp-94h] BYREF
  char v263; // [rsp+70h] [rbp-90h]
  char v264; // [rsp+71h] [rbp-8Fh]
  char v265; // [rsp+72h] [rbp-8Eh] BYREF
  __int16 v266[2]; // [rsp+74h] [rbp-8Ch] BYREF
  char v267; // [rsp+78h] [rbp-88h]
  char v268; // [rsp+79h] [rbp-87h] BYREF
  bool v269; // [rsp+7Ah] [rbp-86h]
  unsigned __int16 *v270; // [rsp+80h] [rbp-80h]
  __int64 v271; // [rsp+88h] [rbp-78h] BYREF
  bool v272; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR v273; // [rsp+98h] [rbp-68h]
  __int64 v274; // [rsp+A0h] [rbp-60h]
  PVOID Object; // [rsp+A8h] [rbp-58h]
  __int64 v276; // [rsp+B0h] [rbp-50h] BYREF
  int v277[2]; // [rsp+B8h] [rbp-48h]
  __int64 v278; // [rsp+C0h] [rbp-40h]
  struct _ACCESS_STATE *v279; // [rsp+C8h] [rbp-38h]
  __int64 v280; // [rsp+D0h] [rbp-30h]
  __int128 v281; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v282; // [rsp+E8h] [rbp-18h] BYREF
  PVOID Entry; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v284; // [rsp+F8h] [rbp-8h] BYREF
  int v285[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v286; // [rsp+108h] [rbp+8h]
  __int128 v287; // [rsp+110h] [rbp+10h] BYREF
  _DWORD *v288; // [rsp+120h] [rbp+20h]
  __int64 v289; // [rsp+128h] [rbp+28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp+30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+140h] [rbp+40h] BYREF
  __int64 v292; // [rsp+148h] [rbp+48h]
  __int64 *v293; // [rsp+150h] [rbp+50h]
  __int64 v294[2]; // [rsp+160h] [rbp+60h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+170h] [rbp+70h]
  __int128 v296; // [rsp+180h] [rbp+80h] BYREF
  PPRIVILEGE_SET v297[2]; // [rsp+190h] [rbp+90h]
  _KAPC_STATE ApcState; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v299; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v300; // [rsp+1E0h] [rbp+E0h]
  __int64 *v301; // [rsp+1F0h] [rbp+F0h]
  __int64 v302; // [rsp+1F8h] [rbp+F8h]

  v9 = a1;
  v10 = a7;
  v293 = a9;
  v278 = a1;
  v263 = a3;
  v279 = a2;
  v12 = 0LL;
  Object = 0LL;
  v276 = 0LL;
  v261 = 0;
  v268 = 0;
  v288 = (_DWORD *)a7;
  v280 = (__int64)a5;
  v289 = a6;
  v262 = 0;
  Child = 0;
  v271 = 0LL;
  DestinationString = 0LL;
  v284 = 0LL;
  v287 = 0LL;
  v282 = 0LL;
  v270 = 0LL;
  Entry = 0LL;
  *(_QWORD *)v285 = 0LL;
  v266[0] = 0;
  BugCheckParameter2 = 0LL;
  HvpGetCellContextInitialize((__int64)&v284);
  v14 = *v13;
  v265 = 0;
  v281 = v14;
  CmpInitializeDelayDerefContext(&v287);
  v286 = v15;
  *(_OWORD *)(a7 + 160) = 0LL;
  v269 = 0;
  v272 = 0;
  *(_OWORD *)(a7 + 176) = 0LL;
  v292 = -1LL;
  *(_OWORD *)v294 = 0LL;
  WORD1(v294[0]) = -1;
  v296 = 0LL;
  WORD1(v296) = -1;
  ApcState.ApcListHead[0] = 0LL;
  WORD1(ApcState.ApcListHead[0].Flink) = -1;
  *(_OWORD *)(a7 + 192) = 0LL;
  *(_QWORD *)(a7 + 208) = 0LL;
  *(_OWORD *)Privileges = 0LL;
  *(_OWORD *)v297 = 0LL;
  ApcState.ApcListHead[1] = 0LL;
  memset_0((void *)(a7 + 216), 0, 0xA8uLL);
  memset_0((void *)(a7 + 384), 0, 0x50uLL);
  v16 = *(_QWORD *)(a7 + 88);
  v273 = v16;
  if ( a7 )
  {
    *(_QWORD *)(a7 + 384) = v16;
  }
  else
  {
    v273 = v16;
  }
  if ( (a4 & 0x100) != 0 )
  {
    *(_DWORD *)a7 |= 0x200u;
  }
  v17 = *(_QWORD *)(a7 + 72);
  *(_QWORD *)(a7 + 88) = 0LL;
  if ( v17 )
  {
    v145 = *(_QWORD *)(v9 + 56);
    if ( v145 )
    {
      if ( v17 != v145 )
      {
        v264 = 0;
        Child = STATUS_INVALID_TRANSACTION;
        CmpRecordParseFailure(a7, 256, -1072103422);
        goto LABEL_264;
      }
    }
  }
  v267 = 0;
  if ( v17 )
  {
    *(_QWORD *)v277 = 0LL;
  }
  else
  {
    v17 = *(_QWORD *)(v9 + 56);
    *(_QWORD *)v277 = *(_QWORD *)(v9 + 64);
  }
  *(_DWORD *)(a7 + 20) = *(unsigned __int16 *)(v9 + 50);
  if ( *(_QWORD *)(v9 + 8) != *((_QWORD *)CmpRegistryRootObject + 1) )
  {
    if ( v16 )
    {
      CmpLockRegistry();
      CmpDereferenceKeyControlBlock(v16);
      v16 = 0LL;
      v273 = 0LL;
      CmpUnlockRegistry();
LABEL_11:
      v264 = 0;
      goto LABEL_12;
    }
LABEL_126:
    v273 = v16;
    goto LABEL_11;
  }
  if ( !v16 )
  {
    goto LABEL_126;
  }
  if ( (*(_DWORD *)a7 & 0x400) != 0 )
  {
    CmpLockRegistryExclusive();
  }
  else
  {
    CmpLockRegistry();
  }
  v38 = *(_QWORD *)(v16 + 296);
  if ( (v38 & 1) != 0 )
  {
    v39 = 1;
    v38 &= ~1uLL;
  }
  else
  {
    v39 = 0;
  }
  if ( !v38 || v39 )
  {
LABEL_79:
    CmpDereferenceKeyControlBlock(v16);
    v16 = 0LL;
    v273 = 0LL;
    CmpUnlockRegistry();
    v264 = 0;
    goto LABEL_12;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v42 = *v41;
  v43 = *a5;
  if ( *a5 < (unsigned __int16)v42 )
  {
LABEL_78:
    v9 = v278;
    v16 = v273;
    goto LABEL_79;
  }
  v44 = CurrentServerSiloGlobals[150];
  v45 = (unsigned __int16 *)*((_QWORD *)a5 + 1);
  v46 = (unsigned __int16 *)*((_QWORD *)v41 + 1);
  v47 = v45;
  v274 = v44;
  v48 = (unsigned __int16 *)((char *)v46 + v42);
  while ( v46 < v48 )
  {
    v49 = *v46;
    v50 = *v47;
    if ( (_WORD)v49 != (_WORD)v50 )
    {
      if ( (unsigned int)v49 >= 0x61 )
      {
        if ( (unsigned int)v49 > 0x7A )
        {
          if ( v44 && (unsigned __int16)v49 >= 0xC0u )
          {
            v51 = *(unsigned __int16 *)(v44 + 2 * (v49 >> 8));
            v44 = v274;
            LOWORD(v49) = *(_WORD *)(v274
                                   + 2
                                   * ((v49 & 0xF)
                                    + *(unsigned __int16 *)(v274
                                                          + 2LL * ((unsigned int)((unsigned __int8)v49 >> 4) + v51))))
                        + v49;
          }
        }
        else
        {
          LOWORD(v49) = v49 - 32;
        }
      }
      if ( (unsigned int)v50 >= 0x61 )
      {
        if ( (unsigned int)v50 > 0x7A )
        {
          if ( v44 && (unsigned __int16)v50 >= 0xC0u )
          {
            v52 = *(unsigned __int16 *)(v44 + 2 * (v50 >> 8));
            v44 = v274;
            LOWORD(v50) = *(_WORD *)(v274
                                   + 2
                                   * ((v50 & 0xF)
                                    + *(unsigned __int16 *)(v274
                                                          + 2LL * ((unsigned int)((unsigned __int8)v50 >> 4) + v52))))
                        + v50;
          }
        }
        else
        {
          LOWORD(v50) = v50 - 32;
        }
      }
      if ( (_WORD)v49 != (_WORD)v50 )
      {
        v10 = (__int64)v288;
        goto LABEL_78;
      }
    }
    ++v46;
    ++v47;
  }
  v53 = v43 - v42;
  LODWORD(v274) = 0;
  v54 = v53;
  v264 = 1;
  v55 = *(_WORD *)(v280 + 2) - v42;
  LOWORD(v281) = v53;
  v56 = v55;
  v57 = &v45[(unsigned __int64)(unsigned int)v42 >> 1];
  WORD1(v281) = v55;
  v58 = v57;
  *((_QWORD *)&v281 + 1) = v57;
  if ( v53 )
  {
    do
    {
      if ( *v58 != 92 )
      {
        break;
      }
      ++v58;
      v56 -= 2;
      v54 -= 2;
    }
    while ( v54 );
    LOWORD(v281) = v54;
    *((_QWORD *)&v281 + 1) = v58;
    WORD1(v281) = v56;
  }
  v10 = (__int64)v288;
  v59 = *(unsigned __int16 *)(v273 + 12);
  v60 = v59 - 1;
  if ( (*v288 & 1) == 0 || v54 )
  {
    v23 = v274;
  }
  else
  {
    v142 = *(_QWORD *)(v273 + 80);
    v143 = *(unsigned __int16 *)(v142 + 24);
    v120 = (*(_DWORD *)(v142 + 12) & 1) == 0;
    v144 = *(unsigned __int16 *)(v142 + 24);
    if ( v120 )
    {
      v144 = (unsigned __int64)v143 >> 1;
    }
    else
    {
      LOWORD(v143) = 2 * v143;
    }
    v60 = v59 - 2;
    v23 = 1;
    LOWORD(v281) = v143 + v53;
    WORD1(v281) = v143 + v55;
    LODWORD(v274) = 1;
    *((_QWORD *)&v281 + 1) = &v57[-v144];
  }
  v61 = v288 + 54;
  v62 = CmpComputeComponentHashes((__int16 *)&v281, v266, (__int64)(v288 + 54));
  Child = v62;
  if ( v62 < 0 )
  {
    CmpRecordParseFailure(v10, 512, v62);
    v16 = v273;
    goto LABEL_263;
  }
  v20 = v266[0];
  if ( (unsigned int)(v266[0] + v60) > 0x20 )
  {
    Child = STATUS_INVALID_PARAMETER;
    CmpRecordParseFailure(v10, 768, -1073741811);
    v16 = v273;
    goto LABEL_263;
  }
  for ( i = 0LL; (unsigned int)i < v266[0]; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 8 )
    {
      v66 = (_WORD *)(*(_QWORD *)(v10 + 376) + 96LL + 16LL * (unsigned int)(i - 8));
    }
    else
    {
      v66 = (_WORD *)(v10 + 16LL * (unsigned int)i + 248);
    }
    if ( *v66 > 0x200u )
    {
      Child = STATUS_INVALID_PARAMETER;
      CmpRecordParseFailure(v10, 1024, -1073741811);
      v16 = v273;
      goto LABEL_263;
    }
  }
  v16 = v273;
  Child = 0;
  if ( (_WORD)v23 == v266[0] )
  {
    CmpLockHashEntrySharedByKcb(v273, i, v63, v64);
    v267 = 1;
  }
  CmpLockKcbShared(v16);
  if ( (*(_DWORD *)(v16 + 8) & 0x20000) == 0 )
  {
    v67 = *(__int16 *)(v16 + 66);
    Pool = 0LL;
    v69 = -1;
    v299 = 0LL;
    WORD1(v299.Ptr) = -1;
    v300 = 0LL;
    if ( v67 < 2
      || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v67 - 1), 0x35364D43u)) != 0LL )
    {
      v69 = *(_WORD *)(v16 + 66);
      LOWORD(v299.Ptr) = v67;
      *((_QWORD *)&v300 + 1) = Pool;
      WORD1(v299.Ptr) = v69;
      if ( v69 )
      {
        v138 = *(_QWORD *)(v16 + 192);
        if ( v138 )
        {
          do
          {
            v139 = *(_QWORD *)(v138 + 16);
            if ( v69 >= 2 )
            {
              *((_QWORD *)Pool + v69 - 2) = v139;
            }
            else
            {
              *((_QWORD *)&v299.Size + v69) = v139;
              Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v300 + 1);
            }
            v138 = *(_QWORD *)(v138 + 24);
            --v69;
          }
          while ( v138 );
          v69 = WORD1(v299.Ptr);
        }
      }
      else
      {
        *(_QWORD *)&v299.Size = v16;
      }
    }
    else
    {
      Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v300 + 1);
    }
    while ( v69 >= 0 )
    {
      v70 = v69 >= 2 ? *((_QWORD *)Pool + v69 - 2) : *((_QWORD *)&v299.Size + v69);
      if ( *(_WORD *)(v70 + 66) && *(_BYTE *)(v70 + 65) == 1 )
      {
        break;
      }
      if ( *(_DWORD *)(v70 + 40) != -1 )
      {
        v71 = 0;
        goto LABEL_115;
      }
      --v69;
    }
    v71 = 1;
LABEL_115:
    if ( Pool )
    {
      CmSiFreeMemory(Pool);
    }
    if ( !v71 && (*(_DWORD *)(v16 + 8) & 0x40000) == 0 )
    {
      CmpUnlockKcb((char *)v16);
      v18 = (unsigned __int16 *)v16;
      v273 = v16;
      goto LABEL_21;
    }
    v61 = (void *)(v10 + 216);
  }
  CmpUnlockKcb((char *)v16);
  if ( v267 )
  {
    CmpUnlockHashEntryByKcb(v16);
    v267 = 0;
  }
  CmpDereferenceKeyControlBlock(v16);
  v16 = 0LL;
  v273 = 0LL;
  v281 = *(_OWORD *)v289;
  CmpCleanupPathInfo((__int64)v61);
  memset_0(v61, 0, 0xA8uLL);
  v9 = v278;
LABEL_12:
  v18 = *(unsigned __int16 **)(v9 + 8);
  v19 = CmpComputeComponentHashes((__int16 *)&v281, v266, v10 + 216);
  Child = v19;
  if ( v19 < 0 )
  {
    CmpRecordParseFailure(v10, 1280, v19);
    goto LABEL_261;
  }
  v20 = v266[0];
  for ( j = 0; j < v266[0]; ++j )
  {
    if ( j >= 8 )
    {
      v22 = (_WORD *)(*(_QWORD *)(v10 + 376) + 16LL * (j - 8) + 96);
    }
    else
    {
      v22 = (_WORD *)(v10 + 16LL * j + 248);
    }
    if ( *v22 > 0x200u )
    {
      Child = STATUS_INVALID_PARAMETER;
      CmpRecordParseFailure(v10, 1536, -1073741811);
      goto LABEL_261;
    }
  }
  Child = 0;
  v23 = 0;
  LODWORD(v274) = 0;
LABEL_21:
  *(_QWORD *)(v10 + 392) = v18;
  *(_QWORD *)(v10 + 416) = v18;
  v24 = v20;
  if ( v20 + v18[6] - (unsigned int)(unsigned __int16)v23 > 0x200 )
  {
    Child = STATUS_INVALID_PARAMETER;
    CmpRecordParseFailure(v10, 1792, -1073741811);
    goto LABEL_261;
  }
  if ( !v264 )
  {
    if ( (*(_DWORD *)v10 & 0x400) != 0 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v264 = 1;
    v24 = v20;
  }
  v25 = *(_WORD *)(v278 + 48);
  if ( (v25 & 9) != 0 )
  {
    v220 = -1073740763;
    if ( (v25 & 1) == 0 )
    {
      v220 = -1073741444;
    }
    Child = v220;
    CmpRecordParseFailure(v10, 2048, v220);
    goto LABEL_261;
  }
  if ( (_WORD)v23 == v20 )
  {
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v18);
    v270 = v18;
    if ( v18 == (unsigned __int16 *)v16 )
    {
      LOBYTE(v262) = v267;
      v267 = 0;
    }
    else
    {
      CmpLockHashEntrySharedByKcb((ULONG_PTR)v18, v35, v36, v37);
      LOBYTE(v262) = 1;
    }
  }
  else
  {
    v26 = CmpPerformCompleteKcbCacheLookup(
            (ULONG_PTR)v18,
            (unsigned __int16)v23,
            v24,
            (struct _KLOCK_ENTRIES *)(v10 + 216),
            (_DWORD *)v10,
            (ULONG_PTR *)&Entry,
            &v265,
            &v262);
    Child = v26;
    if ( v26 < 0 || v26 == 259 )
    {
      CmpRecordParseFailure(v10, 2432, v26);
      v18 = (unsigned __int16 *)Entry;
      v130 = v265;
      v270 = (unsigned __int16 *)Entry;
      goto LABEL_259;
    }
    v27 = v262;
    v18 = (unsigned __int16 *)Entry;
    LOWORD(v23) = v262 + v23;
    v28 = v265;
    LODWORD(v274) = v23;
    v270 = (unsigned __int16 *)Entry;
    *(_QWORD *)(v10 + 400) = Entry;
    *(_BYTE *)(v10 + 424) = v27;
    *(_QWORD *)(v10 + 416) = v18;
    LOBYTE(v262) = v28;
  }
  if ( (_WORD)v23 == v20 && (*(_DWORD *)v10 & 1) == 0 )
  {
    CmpUnlockHashEntryByKcb((__int64)v18);
    LOBYTE(v262) = 0;
  }
  CmpLockKcbShared((__int64)v18);
  if ( (__int16)v23 < v20 )
  {
    if ( (unsigned __int16)v23 >= 8u )
    {
      v34 = (wchar_t **)(*(_QWORD *)(v10 + 376) + 16LL * (unsigned int)((__int16)v23 - 8) + 104);
    }
    else
    {
      v34 = (wchar_t **)(v10 + 16LL * (unsigned int)(__int16)v23 + 256);
    }
    DestinationString.Buffer = *v34;
    DestinationString.Length = v281 - 2 * (((__int64)DestinationString.Buffer - *((_QWORD *)&v281 + 1)) >> 1);
    DestinationString.MaximumLength = DestinationString.Length;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  p_SubjectSecurityContext = (int *)&v279->SubjectSecurityContext;
  if ( CmpVEEnabled )
  {
    if ( (*(_DWORD *)(v10 + 24) & 0x10) != 0 )
    {
      v30 = STATUS_VALIDATE_CONTINUE;
    }
    else if ( v18[33] )
    {
      v30 = STATUS_VALIDATE_CONTINUE;
    }
    else if ( CmpIsKcbInvolvedInVirtualization((__int64)v18) )
    {
      if ( CmpIsSystemEntity(v263, (struct _SECURITY_SUBJECT_CONTEXT *)p_SubjectSecurityContext, (int *)(v10 + 16)) )
      {
        v30 = STATUS_VALIDATE_CONTINUE;
      }
      else if ( (*(_DWORD *)v10 & 8) != 0 )
      {
        v30 = STATUS_VALIDATE_CONTINUE;
      }
      else
      {
        if ( (*(_DWORD *)(v10 + 160) & 1) == 0 )
        {
          CmpAttachToRegistryProcess((PRKAPC_STATE)(v10 + 168));
          *(_DWORD *)(v10 + 160) |= 1u;
        }
        if ( (*((_DWORD *)v18 + 46) & 0x2000000) != 0 )
        {
          v30 = CmpVEExecuteVirtualStoreParseLogic(
                  (__int64)v18,
                  &DestinationString,
                  (_DWORD *)v10,
                  (UNICODE_STRING *)v280);
        }
        else
        {
          v30 = CmpVEExecuteRealStoreParseLogic(
                  (__int64)v18,
                  &DestinationString,
                  (_DWORD *)v10,
                  (UNICODE_STRING *)v280,
                  p_SubjectSecurityContext);
        }
      }
    }
    else
    {
      v30 = STATUS_VALIDATE_CONTINUE;
    }
  }
  else
  {
    v30 = STATUS_VALIDATE_CONTINUE;
  }
  Child = v30;
  CmpUnlockKcb((char *)v18);
  if ( Child != STATUS_VALIDATE_CONTINUE )
  {
    CmpRecordParseFailure(v10, 2496, Child);
    goto LABEL_258;
  }
  v31 = *(_QWORD **)(v10 + 64);
  if ( !v31 )
  {
    goto LABEL_127;
  }
  v32 = *((_QWORD *)v18 + 4);
  if ( v31 == (_QWORD *)v32 )
  {
    goto LABEL_305;
  }
  if ( (*(_DWORD *)(v32 + 4120) & 1) == 0 )
  {
LABEL_418:
    if ( PsIsCurrentThreadInServerSilo() )
    {
      v128 = dword_140E09FA8;
      if ( (unsigned int)dword_140E09FA8 > 5 )
      {
        if ( (*(_QWORD *)&qword_140E09FB8 & 0x200000010000LL) != 0
          && (qword_140E09FC0 & 0x200000010000LL) == qword_140E09FC0 )
        {
          v289 = 0x1000000LL;
          v301 = &v289;
          v302 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_140E09FA8,
            (unsigned __int8 *)&byte_140058DE5,
            0x200000010000LL,
            3u,
            (unsigned __int8 *)&v299);
          v128 = dword_140E09FA8;
        }
        if ( v128 > 5 )
        {
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E09FA8,
            (unsigned __int8 *)&byte_140058E37,
            0LL,
            0LL,
            2u,
            &v299);
        }
      }
    }
    v129 = *(unsigned __int8 *)(v10 + 426);
    v18 = v270;
    Child = STATUS_ACCESS_DENIED;
    if ( (unsigned __int8)v129 < 4u )
    {
      *(_DWORD *)(v10 + 8 * v129 + 428) = -1073741790;
      *(_DWORD *)(v10 + 8LL * (unsigned __int8)(*(_BYTE *)(v10 + 426))++ + 432) = 2560;
    }
    goto LABEL_258;
  }
  CmpLockHiveListShared();
  for ( k = *(_QWORD **)(v32 + 4128); ; k = (_QWORD *)*k )
  {
    if ( k == (_QWORD *)(v32 + 4128) )
    {
      CmpUnlockHiveList();
      goto LABEL_418;
    }
    if ( k - 516 == v31 )
    {
      break;
    }
  }
  CmpUnlockHiveList();
LABEL_305:
  v18 = v270;
LABEL_127:
  v265 = 0;
  if ( v17 || *(_QWORD *)v277 )
  {
    if ( *((_QWORD *)v18 + 4) == CmpMasterHive )
    {
      v17 = 0LL;
      v265 = 1;
      v72 = 0LL;
      *(_QWORD *)v277 = 0LL;
      goto LABEL_130;
    }
    if ( !v17 && !*(_QWORD *)v277 || !v18[33] )
    {
      v72 = *(void **)v277;
      goto LABEL_130;
    }
    CmpLogUnsupportedOperation(8u);
    if ( PsIsCurrentThreadInServerSilo() )
    {
      v17 = 0LL;
      v72 = 0LL;
      *(_QWORD *)v277 = 0LL;
      goto LABEL_130;
    }
    Child = STATUS_RM_NOT_ACTIVE;
    CmpRecordParseFailure(v10, 2816, -1072103419);
    goto LABEL_258;
  }
  v72 = 0LL;
LABEL_130:
  if ( CmpTransSilentIgnore() || !v17 && !v72 )
  {
    v271 = 0LL;
    goto LABEL_132;
  }
  v123 = *((_QWORD *)v18 + 4);
  if ( !v123 )
  {
    v170 = -1073741811;
    Child = STATUS_INVALID_PARAMETER;
LABEL_401:
    v171 = (__int64)v270;
    if ( (_BYTE)v262 )
    {
      CmpUnlockHashEntryByKcb((__int64)v270);
      LOBYTE(v262) = 0;
    }
    CmpUnlockRegistry();
    v172 = *(_QWORD *)(v171 + 32);
    if ( v172 )
    {
      if ( (v17 & 1) != 0 )
      {
        v173 = CmpTransSearchAddLightWeightTrans(v17, *(_QWORD *)(v171 + 32), 1, (char **)&v271);
      }
      else
      {
        v173 = CmpTransSearchAddTransFromRm(*(_QWORD **)(v172 + 4160), v17, v72, 1, (char **)&v271);
      }
      v170 = v173;
    }
    Child = v170;
    CmpLockRegistry();
    v174 = v170;
    v264 = 1;
    if ( v170 >= 0 )
    {
      v174 = -1073741267;
      Child = STATUS_RETRY;
    }
    CmpRecordParseFailure(v10, 3072, v174);
    v18 = v270;
    goto LABEL_258;
  }
  if ( (v17 & 1) != 0 )
  {
    v124 = CmpTransReferenceTransaction(v17);
    if ( v124 >= 0 )
    {
      if ( *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFEuLL) + 16) )
      {
        v271 = *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFEuLL) + 16);
        v124 = 0;
      }
      else
      {
        v124 = -1072103422;
      }
      if ( v17 )
      {
        ObfDereferenceObject((PVOID)(v17 & 0xFFFFFFFFFFFFFFFEuLL));
      }
    }
  }
  else
  {
    v124 = CmpTransSearchAddTransFromRm(*(_QWORD **)(v123 + 4160), v17, v72, 0, (char **)&v271);
  }
  Child = v124;
  if ( v124 < 0 )
  {
    v72 = *(void **)v277;
    v170 = -1073741811;
    goto LABEL_401;
  }
  v23 = v274;
LABEL_132:
  started = CmpStartKcbStack((__int64)v294, v18[33]);
  Child = started;
  if ( started < 0 )
  {
    CmpRecordParseFailure(v10, 3328, started);
    goto LABEL_258;
  }
  v74 = CmpStartKcbStack((__int64)&v296, v18[33]);
  Child = v74;
  if ( v74 < 0 )
  {
    CmpRecordParseFailure(v10, 3584, v74);
    goto LABEL_258;
  }
  v75 = 0LL;
  v259 = 0;
  LOBYTE(v266[0]) = 0;
  *(_QWORD *)v277 = &v296;
  v76 = v294;
  CmpPopulateKcbStack((__int64)v294, (__int64)v18);
  while ( (__int16)v23 < v20 )
  {
    v78 = *((_WORD *)v76 + 1);
    for ( m = 0; m <= v78; ++m )
    {
      if ( m >= 2 )
      {
        v80 = *(_QWORD *)(v76[3] + 8LL * m - 16);
      }
      else
      {
        v80 = v76[m + 1];
      }
      CmpLockKcbShared(v80);
      v78 = *((_WORD *)v76 + 1);
    }
    if ( (*((_DWORD *)v270 + 2) & 0x20000) != 0 )
    {
      Child = STATUS_OBJECT_NAME_NOT_FOUND;
      CmpRecordParseFailure(v10, 3968, -1073741772);
      v96 = 0;
      v97 = 0;
      goto LABEL_175;
    }
    Entry = 0LL;
    while ( 1 )
    {
      if ( v78 < 0 )
      {
        goto LABEL_173;
      }
      v81 = v78 >= 2 ? *(_QWORD *)(v76[3] + 8LL * v78 - 16) : v76[v78 + 1];
      if ( *(_WORD *)(v81 + 66) && *(_BYTE *)(v81 + 65) == 1 )
      {
        goto LABEL_173;
      }
      if ( *(_DWORD *)(v81 + 40) != -1 )
      {
        break;
      }
      --v78;
    }
    if ( v271 )
    {
      v93 = v76[1];
      do
      {
        NextElement = CmListGetNextElement((_QWORD **)(v93 + 208), (_QWORD **)&Entry, 32);
        if ( !NextElement )
        {
          goto LABEL_149;
        }
      }
      while ( *((_DWORD *)NextElement + 17) != 2 );
      if ( CmEqualTrans(*((_QWORD *)NextElement + 7), v95) )
      {
LABEL_173:
        if ( CmpLoadingSystemHivesActive
          && (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread()
          && *((_QWORD *)v270 + 4) == CmpMasterHive
          && v270[6] == 3
          && (__int16)v23 > 0
          && (ComponentNameAtIndex = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v23 - 1),
              CmpWaitForHiveMount(ComponentNameAtIndex, v176, v177, (_DWORD *)(v10 + 136))) )
        {
          *(_DWORD *)v10 |= 0x100u;
          Child = STATUS_PENDING;
          CmpRecordParseFailure(v10, 3840, 259);
          v96 = 0;
          v97 = 0;
        }
        else
        {
          Child = STATUS_OBJECT_NAME_NOT_FOUND;
          CmpRecordParseFailure(v10, 4096, -1073741772);
          v96 = 0;
          v97 = 0;
        }
        goto LABEL_175;
      }
    }
LABEL_149:
    for ( n = *((_WORD *)v76 + 1); ; --n )
    {
      if ( n < 0 )
      {
        goto LABEL_155;
      }
      v83 = n >= 2 ? *(_QWORD *)(v76[3] + 8LL * n - 16) : v76[n + 1];
      if ( *(_DWORD *)(v83 + 40) != -1 )
      {
        break;
      }
    }
    if ( (*(_DWORD *)(v83 + 184) & 0x100000) != 0 )
    {
      SymbolicLinkTarget = CmpGetSymbolicLinkTarget(
                             (__int64)v76,
                             v10 + 216,
                             v23,
                             v20,
                             v271,
                             v10,
                             (__int64)&v287,
                             v280,
                             (ULONG_PTR *)(v10 + 88),
                             &v282);
      Child = SymbolicLinkTarget;
      if ( SymbolicLinkTarget >= 0 )
      {
        *(_DWORD *)v10 &= ~8u;
        if ( !*(_QWORD *)(v10 + 64) )
        {
          v125 = *(_QWORD *)(v282 + 32);
          if ( (*(_DWORD *)(v125 + 4120) & 1) != 0 )
          {
            *(_QWORD *)(v10 + 64) = v125;
          }
        }
        Child = STATUS_REPARSE;
        v126 = 4864;
        v127 = 260;
        goto LABEL_249;
      }
      v126 = 4608;
LABEL_290:
      v127 = SymbolicLinkTarget;
LABEL_249:
      CmpRecordParseFailure(v10, v126, v127);
      v18 = v270;
      v16 = v273;
      goto LABEL_258;
    }
LABEL_155:
    for ( ii = 0; ii <= *((__int16 *)v76 + 1); ++ii )
    {
      if ( ii >= 2 )
      {
        v85 = *(char **)(v76[3] + 8LL * ii - 16);
      }
      else
      {
        v85 = (char *)v76[ii + 1];
      }
      CmpUnlockKcb(v85);
    }
    v86 = (unsigned int)(__int16)v23;
    if ( (unsigned __int16)v23 >= 8u )
    {
      v88 = (unsigned __int16 *)(*(_QWORD *)(v10 + 376) + 16LL * (unsigned int)(v86 - 8) + 96);
      v87 = *(_DWORD *)(*(_QWORD *)(v10 + 376) + 4LL * (unsigned int)(v86 - 8));
    }
    else
    {
      v87 = *(_DWORD *)(v10 + 4 * v86 + 216);
      v88 = (unsigned __int16 *)(v10 + 16LL * (unsigned int)v86 + 248);
    }
    v89 = (*(_DWORD *)v10 & 1) != 0 && (_DWORD)v86 == v20 - 1;
    LODWORD(v255) = v87 + 37 * *((_DWORD *)v270 + 4);
    SymbolicLinkTarget = CmpWalkOneLevel(
                           (__int64)v270,
                           (__int64)v76,
                           (ULONG_PTR *)v285,
                           *(__int64 *)v277,
                           (bool *)&v261,
                           v88,
                           v87,
                           v255,
                           v271,
                           v89,
                           v10);
    Child = SymbolicLinkTarget;
    if ( CmpLoadingSystemHivesActive && SymbolicLinkTarget == -1073741772 )
    {
      if ( (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread() )
      {
        v228 = (__int64)v270;
        if ( *((_QWORD *)v270 + 4) == CmpMasterHive )
        {
          if ( v270[6] == 3 && (__int16)v23 > 0 )
          {
            v229 = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, (int)v86 - 1);
            if ( CmpWaitForHiveMount(v229, v230, v231, (_DWORD *)(v10 + 136)) )
            {
              *(_DWORD *)v10 |= 0x100u;
              v126 = 5120;
              Child = STATUS_PENDING;
              v127 = 259;
              goto LABEL_249;
            }
            v228 = (__int64)v270;
          }
          if ( *(_WORD *)(v228 + 12) == 2 )
          {
            v232 = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, v86);
            if ( CmpWaitForHiveMount(v232, v233, v234, (_DWORD *)(v10 + 136)) )
            {
              *(_DWORD *)v10 |= 0x100u;
              v126 = 5376;
              Child = STATUS_PENDING;
              v127 = 259;
              goto LABEL_249;
            }
          }
        }
      }
      SymbolicLinkTarget = Child;
    }
    if ( SymbolicLinkTarget < 0 )
    {
      v126 = 5504;
      goto LABEL_290;
    }
    v91 = *(_QWORD *)v285;
    ++*(_BYTE *)(v10 + 425);
    v92 = (volatile signed __int64 *)v270;
    *(_QWORD *)(v10 + 408) = v91;
    *(_QWORD *)(v10 + 416) = v91;
    if ( _InterlockedExchangeAdd64(v92, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      KeBugCheckEx(0x51u, 0x1FuLL, 0LL, 0LL, 0LL);
    }
    v77 = (__int64)v76;
    v76 = *(__int64 **)v277;
    LOWORD(v23) = v23 + 1;
    LOBYTE(v262) = v261;
    *(_QWORD *)v277 = v77;
    v270 = (unsigned __int16 *)v91;
    *(_QWORD *)v285 = 0LL;
    v261 = 0;
  }
  v18 = v270;
  v108 = *((_QWORD *)v270 + 9);
  if ( v108 )
  {
    v75 = v77;
    CmpPopulateKcbStack(v77, v108);
  }
  v109 = v278;
  v110 = *(_QWORD *)(v278 + 8);
  if ( *((_QWORD *)v18 + 9) != v110 && v18 != (unsigned __int16 *)v110 )
  {
    CmpLockKcbShared(v110);
    LOBYTE(v266[0]) = 1;
  }
  if ( v75 )
  {
    CmpLockKcbStackShared(v75);
    v111 = 1;
    v259 = 1;
  }
  else
  {
    v111 = 0;
  }
  CmpLockKcbStackShared((__int64)v76);
  if ( CmpIsKeyDeletedForKeyBody(v109, 0LL) )
  {
    v223 = -1073740763;
    if ( (*(_BYTE *)(v109 + 48) & 1) == 0 )
    {
      v223 = -1073741444;
    }
    Child = v223;
    CmpRecordParseFailure(v10, 5888, v223);
    v96 = v259;
    v97 = 0;
    goto LABEL_175;
  }
  if ( (*((_DWORD *)v18 + 2) & 0x20000) != 0 )
  {
    v136 = 6016;
    goto LABEL_292;
  }
  if ( (*((_DWORD *)v18 + 46) & 0x20000) != 0 )
  {
    v136 = 6144;
    goto LABEL_292;
  }
  if ( !CmRmIsKcbStackVisible((__int64)v76, v271) )
  {
    v136 = 6400;
    goto LABEL_292;
  }
  v112 = *(_DWORD *)v10;
  LOWORD(v23) = v23 - 1;
  LODWORD(v274) = v23;
  if ( (v112 & 2) != 0 )
  {
    CmpUnlockKcbStack((__int64)v76);
    CmpUnlockKcbStack(v75);
    v188 = v266[0];
    if ( LOBYTE(v266[0]) )
    {
      CmpUnlockKcb(*(char **)(v109 + 8));
    }
    v261 = CmpTryToLockHashEntryExclusive(*(_QWORD *)(v10 + 48), 0LL, v186, v187);
    if ( v188 )
    {
      CmpLockKcbShared(*(_QWORD *)(v109 + 8));
    }
    CmpLockKcbStackTopExclusiveRestShared(v75);
    CmpLockKcbStackTopExclusiveRestShared((__int64)v76);
    v189 = (unsigned __int16 *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v23);
    ComponentHashAtIndex = CmpGetComponentHashAtIndex(v10 + 216, v190);
    if ( CmpIsKeyDeletedForKeyBody(v109, 0LL) )
    {
      v199 = -1073740763;
      v224 = 6656;
      if ( (*(_BYTE *)(v109 + 48) & 1) == 0 )
      {
        v199 = -1073741444;
      }
      Child = v199;
      goto LABEL_497;
    }
    if ( CmpIsKeyStackDeleted(v75, v271) )
    {
      Child = STATUS_OBJECT_NAME_NOT_FOUND;
      v224 = 6912;
      v199 = -1073741772;
    }
    else if ( CmpIsKeyStackDeleted((__int64)v76, v271) )
    {
      v192 = *((_QWORD *)v18 + 9);
      if ( *(_QWORD *)(v192 + 32) == CmpMasterHive )
      {
        if ( (*(_DWORD *)(v192 + 184) & 0x20000) != 0 )
        {
          Child = STATUS_OBJECT_NAME_NOT_FOUND;
          v224 = 7680;
          v199 = -1073741772;
        }
        else
        {
          if ( (*(_DWORD *)(v10 + 160) & 1) == 0 )
          {
            CmpAttachToRegistryProcess((PRKAPC_STATE)(v10 + 168));
            *(_DWORD *)(v10 + 160) |= 1u;
          }
          v193 = *(_DWORD *)(v10 + 40);
          v194 = (int *)(v10 + 40);
          v195 = *(_QWORD *)(v10 + 48);
          if ( v193 == -1 )
          {
            HiveRootCell = CmpCreateHiveRootCell(v195, (__int64)v279, v189, v10, (unsigned int *)(v10 + 40));
            Child = HiveRootCell;
            if ( HiveRootCell < 0 )
            {
              v199 = HiveRootCell;
              v224 = 7808;
              goto LABEL_497;
            }
          }
          else
          {
            updated = CmpUpdateHiveRootCellFlags(v195, v193);
            Child = updated;
            if ( updated < 0 )
            {
              v199 = updated;
              v224 = 7936;
              goto LABEL_497;
            }
          }
          v197 = (__int64)v270;
          LODWORD(v255) = 0;
          v198 = (ULONG_PTR)v270;
          LODWORD(v251) = ComponentHashAtIndex;
          v270[93] |= 2u;
          Child = CmpCreateKeyControlBlock(
                    *(_QWORD *)(v10 + 48),
                    -1,
                    v198,
                    *(_QWORD *)(v10 + 80),
                    1,
                    (__int64)v189,
                    v251,
                    v255,
                    &BugCheckParameter2);
          *(_WORD *)(v197 + 186) = HIWORD(*(_DWORD *)(v197 + 184)) & 0xFFFD;
          v199 = Child;
          if ( Child < 0 )
          {
            v224 = 0x2000;
          }
          else
          {
            v200 = v197;
            v201 = BugCheckParameter2;
            v270 = (unsigned __int16 *)BugCheckParameter2;
            CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v200);
            CmpUnlockHashEntryByKcb(v200);
            LOBYTE(v262) = 0;
            v202 = CmpStartKcbStackForTopLayerKcb((__int64)&ApcState, v201);
            Child = v202;
            if ( v202 >= 0 )
            {
              *(_WORD *)(v200 + 186) |= 2u;
              CmpLockKcbStackTopExclusiveRestShared((__int64)&ApcState);
              v203 = v263;
              *(_WORD *)(v200 + 186) = HIWORD(*(_DWORD *)(v200 + 184)) & 0xFFFD;
              v204 = CmpCreateKeyBody(
                       (volatile signed __int64 *)v201,
                       v203,
                       v10,
                       v271,
                       3,
                       (__int64)&ApcState,
                       &v276,
                       (__int64)&v268);
              Child = v204;
              if ( v204 < 0 )
              {
                CmpRecordParseFailure(v10, 8576, v204);
              }
              else
              {
                HvLockHiveFlusherShared(*(_QWORD *)(v200 + 32), v205, v206, v207);
                HvLockHiveFlusherExclusive(*(_QWORD *)(v201 + 32));
                v208 = *(_QWORD *)(v201 + 32);
                v209 = *(_DWORD *)(v208 + 104);
                v210 = HvpMarkCellDirty(v208, *v194, 0, 0);
                Child = v210;
                if ( v210 < 0 )
                {
                  CmpRecordParseFailure(v10, 8704, v210);
                }
                else
                {
                  LOBYTE(v258) = 1;
                  LODWORD(v254) = 0;
                  LOWORD(v250) = 10;
                  Child = CmpCreateChild(v75, v76, v279, v189, v10, v250, v254, v258, v271);
                  if ( Child >= 0 )
                  {
                    v211 = (__int64)v270;
                    v113 = 1;
                    v212 = *v194;
                    *((_DWORD *)v270 + 10) = *v194;
                    v213 = *(_QWORD *)(v211 + 32);
                    if ( (*(_BYTE *)(v213 + 140) & 1) != 0 )
                    {
                      CellFlat = HvpGetCellFlat(v213, v212, (unsigned int *)&v284);
                    }
                    else
                    {
                      CellFlat = HvpGetCellPaged(v213, v212, &v284);
                    }
                    v215 = CellFlat;
                    CmpUpdateKeyNodeAccessBits(*((_QWORD *)v270 + 4), CellFlat, *((_DWORD *)v270 + 10));
                    v216 = v215;
                    *(_DWORD *)(v215 + 16) = *(_DWORD *)(v200 + 40);
                    v217 = (ULONG_PTR)v270;
                    v218 = (__int64)v270;
                    ++*((_QWORD *)v270 + 38);
                    CmpRebuildKcbCacheFromNode(v217, v216, 0LL, 0);
                    v219 = *(_QWORD *)(v218 + 32);
                    if ( (*(_BYTE *)(v219 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v219, (__int64)&v284);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v219, (unsigned int *)&v284);
                    }
                    if ( !v209 )
                    {
                      HvResetDirtyData(*(_QWORD *)(v218 + 32));
                    }
                    HvUnlockHiveFlusherExclusive(*(_QWORD *)(v218 + 32));
                    HvUnlockHiveFlusherShared(*(_QWORD *)(v200 + 32));
                    *(_WORD *)(v200 + 8) |= 8u;
                    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v218);
                    *(_QWORD *)(v200 + 104) = v218;
                    CmpUnlockHashEntry(*(char **)(v10 + 48), 0);
                    v116 = v279;
                    v292 = WORD1(ApcState.ApcListHead[0].Flink);
                    *(_DWORD *)(v10 + 32) = 1;
                    goto LABEL_223;
                  }
                }
                HvUnlockHiveFlusherExclusive(*((_QWORD *)v270 + 4));
                HvUnlockHiveFlusherShared(*(_QWORD *)(v200 + 32));
              }
              v226 = WORD1(ApcState.ApcListHead[0].Flink);
              v96 = v259;
              v97 = v261;
              Object = (PVOID)v276;
LABEL_485:
              for ( jj = 0; jj <= v226; ++jj )
              {
                if ( jj >= 2 )
                {
                  v222 = (char *)*((_QWORD *)&ApcState.ApcListHead[1].Blink[-1].Flink + jj);
                }
                else
                {
                  v222 = (char *)*((_QWORD *)&ApcState.ApcListHead[0].Blink + jj);
                }
                CmpUnlockKcb(v222);
              }
              goto LABEL_175;
            }
            v199 = v202;
            v224 = 8448;
          }
        }
      }
      else
      {
        Child = STATUS_ACCESS_DENIED;
        v224 = 7424;
        v199 = -1073741790;
      }
    }
    else
    {
      Child = STATUS_ACCESS_DENIED;
      v224 = 7168;
      v199 = -1073741790;
    }
LABEL_497:
    CmpRecordParseFailure(v10, v224, v199);
    v96 = v259;
    v97 = v261;
    goto LABEL_175;
  }
  v113 = 0;
  if ( (v112 & 0x20) != 0 )
  {
    CmpUnlockKcbStack((__int64)v76);
    CmpUnlockKcbStack(v75);
    CmpLockKcbStackTopExclusiveRestShared(v75);
    CmpLockKcbStackTopExclusiveRestShared((__int64)v76);
    if ( CmpIsKeyStackDeleted(v75, v271) )
    {
      v136 = 8960;
    }
    else
    {
      if ( (*(_DWORD *)(*((_QWORD *)v18 + 9) + 184LL) & 0x20000) == 0 )
      {
        v140 = CmpGetComponentNameAtIndex(v10 + 216, (__int16)v274);
        if ( (*((_DWORD *)v18 + 46) & 0x400000) == 0 && (*((_DWORD *)v18 + 2) & 8) != 0 )
        {
          CmpDelayDerefKeyControlBlock(*((_QWORD *)v18 + 13), (__int64)&v287);
          *((_QWORD *)v18 + 13) = 0LL;
          v18[4] &= ~8u;
        }
        v18[93] |= 0x40u;
        v141 = v263;
        *((_DWORD *)v18 + 25) = -1;
        *((_DWORD *)v18 + 24) = *(_DWORD *)(v10 + 56);
        Child = CmpCreateKeyBody(
                  (volatile signed __int64 *)v18,
                  v141,
                  v10,
                  v271,
                  3,
                  (__int64)v76,
                  &v276,
                  (__int64)&v268);
        if ( Child >= 0 )
        {
          if ( !CmpIsKeyStackDeleted((__int64)v76, v271) )
          {
            v116 = v279;
            goto LABEL_223;
          }
          v116 = v279;
          LOBYTE(v256) = 0;
          LODWORD(v252) = 0;
          LOWORD(v248) = 64;
          Child = CmpCreateChild(v75, v76, v279, v140, v10, v248, v252, v256, v271);
          if ( Child >= 0 )
          {
            *(_DWORD *)(v10 + 32) = 1;
            goto LABEL_223;
          }
        }
        goto LABEL_353;
      }
      v136 = 9216;
    }
LABEL_292:
    Child = STATUS_OBJECT_NAME_NOT_FOUND;
    v137 = -1073741772;
    goto LABEL_293;
  }
  if ( !CmpIsKeyStackDeleted((__int64)v76, v271) )
  {
    if ( CmpIsKeyStackSymlink((__int64)v76) && (*(_DWORD *)v10 & 0x200) == 0 )
    {
      if ( (*(_DWORD *)(v10 + 24) & 2) == 0 )
      {
        if ( v111 )
        {
          CmpUnlockKcbStack(v75);
          v96 = 0;
        }
        else
        {
          v96 = v259;
        }
        if ( LOBYTE(v266[0]) )
        {
          CmpUnlockKcb(*(char **)(v109 + 8));
          LOBYTE(v266[0]) = 0;
        }
        if ( (_BYTE)v262 )
        {
          CmpUnlockHashEntryByKcb((__int64)v270);
          LOBYTE(v262) = 0;
        }
        v146 = CmpGetSymbolicLinkTarget(
                 (__int64)v76,
                 v10 + 216,
                 0,
                 0,
                 v271,
                 v10,
                 (__int64)&v287,
                 v280,
                 (ULONG_PTR *)(v10 + 88),
                 &v282);
        Child = v146;
        if ( v146 < 0 )
        {
          CmpRecordParseFailure(v10, 14336, v146);
          v97 = 0;
        }
        else
        {
          *(_DWORD *)v10 &= ~8u;
          if ( !*(_QWORD *)(v10 + 64) )
          {
            v147 = *(_QWORD *)(v282 + 32);
            if ( (*(_DWORD *)(v147 + 4120) & 1) != 0 )
            {
              *(_QWORD *)(v10 + 64) = v147;
            }
          }
          Child = STATUS_REPARSE;
          CmpRecordParseFailure(v10, 14592, 260);
          v97 = 0;
        }
LABEL_179:
        if ( v96 )
        {
          for ( kk = 0; kk <= *(__int16 *)(v75 + 2); ++kk )
          {
            if ( kk >= 2 )
            {
              v101 = *(char **)(*(_QWORD *)(v75 + 24) + 8LL * kk - 16);
            }
            else
            {
              v101 = *(char **)(v75 + 8LL * kk + 8);
            }
            CmpUnlockKcb(v101);
          }
        }
        v18 = v270;
LABEL_185:
        v102 = v278;
        goto LABEL_186;
      }
      Child = STATUS_OBJECT_NAME_COLLISION;
      v136 = 14080;
      v137 = -1073741771;
LABEL_293:
      CmpRecordParseFailure(v10, v136, v137);
      v96 = v259;
      v97 = 0;
LABEL_175:
      for ( mm = 0; mm <= *((__int16 *)v76 + 1); ++mm )
      {
        if ( mm >= 2 )
        {
          v99 = *(char **)(v76[3] + 8LL * mm - 16);
        }
        else
        {
          v99 = (char *)v76[mm + 1];
        }
        CmpUnlockKcb(v99);
      }
      goto LABEL_179;
    }
    if ( v265 )
    {
      v136 = 14848;
      Child = STATUS_INVALID_PARAMETER;
      v137 = -1073741811;
      goto LABEL_293;
    }
    if ( (*((_DWORD *)v18 + 46) & 0x20000) == 0 )
    {
      if ( (*(_DWORD *)(v10 + 24) & 2) != 0 )
      {
        Child = STATUS_OBJECT_NAME_COLLISION;
        v136 = 15360;
        v137 = -1073741771;
        goto LABEL_293;
      }
      v114 = (UNICODE_STRING *)v280;
      v115 = CmpDoWritethroughReparse((__int64)v18, (__int64)v76, v75, 0, 0LL, v10, (UNICODE_STRING *)v280);
      Child = v115;
      if ( v115 != STATUS_VALIDATE_CONTINUE )
      {
        v137 = v115;
        v136 = 15424;
        goto LABEL_293;
      }
      v116 = v279;
      v117 = CmpVEExecuteOpenLogic((__int64)v18, v10, 0, v114, v263, &v279->SubjectSecurityContext);
      Child = v117;
      if ( v117 != STATUS_VALIDATE_CONTINUE )
      {
        v137 = v117;
        v136 = 15488;
        goto LABEL_293;
      }
      v118 = CmpCreateKeyBody((volatile signed __int64 *)v18, v263, v10, v271, 2, (__int64)v76, &v276, (__int64)&v268);
      Child = v118;
      if ( v118 >= 0 )
      {
LABEL_223:
        v119 = v276;
        v96 = v259;
        Object = (PVOID)v276;
        goto LABEL_224;
      }
      if ( v118 == -1073741444 )
      {
        v118 = -1073741772;
        Child = STATUS_OBJECT_NAME_NOT_FOUND;
      }
      v227 = 15552;
LABEL_575:
      CmpRecordParseFailure(v10, v227, v118);
LABEL_353:
      v97 = 0;
      v96 = v259;
      Object = (PVOID)v276;
      goto LABEL_175;
    }
    v136 = 15104;
    goto LABEL_292;
  }
  if ( v265 )
  {
    v136 = 9728;
    Child = STATUS_INVALID_PARAMETER;
    v137 = -1073741811;
    goto LABEL_293;
  }
  if ( CmpIsKeyStackDeleted(v75, v271) || !CmRmIsKcbStackVisible(v75, v271) )
  {
    v136 = 9984;
    goto LABEL_292;
  }
  if ( (*(_DWORD *)(*((_QWORD *)v18 + 9) + 184LL) & 0x20000) != 0 )
  {
    v136 = 10240;
    goto LABEL_292;
  }
  if ( (*(_DWORD *)v10 & 1) == 0 )
  {
    if ( CmpLoadingSystemHivesActive )
    {
      if ( (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread()
        && *((_QWORD *)v18 + 4) == CmpMasterHive
        && v18[6] == 3 )
      {
        v178 = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v274);
        if ( CmpWaitForHiveMount(v178, v179, v180, (_DWORD *)(v10 + 136)) )
        {
          *(_DWORD *)v10 |= 0x100u;
          v136 = 10496;
          Child = STATUS_PENDING;
          v137 = 259;
          goto LABEL_293;
        }
      }
    }
    v136 = 10752;
    goto LABEL_292;
  }
  if ( *((_QWORD *)v18 + 4) == CmpMasterHive
    && CmpNoMasterCreates
    && (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread() )
  {
    if ( !CmpLoadingSystemHivesActive
      || v18[6] != 3
      || (v181 = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v274),
          !CmpWaitForHiveMount(v181, v182, v183, (_DWORD *)(v10 + 136))) )
    {
      Child = STATUS_INVALID_PARAMETER;
      CmpRecordParseFailure(v10, 11264, -1073741811);
      v96 = v259;
      v97 = 0;
      goto LABEL_175;
    }
    *(_DWORD *)v10 |= 0x100u;
    v136 = 11008;
    Child = STATUS_PENDING;
    v137 = 259;
    goto LABEL_293;
  }
  v157 = (UNICODE_STRING *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v274);
  v158 = CmpDoWritethroughReparse((__int64)v18, (__int64)v76, v75, 1, v157, v10, (UNICODE_STRING *)v280);
  Child = v158;
  if ( v158 != STATUS_VALIDATE_CONTINUE )
  {
    v137 = v158;
    v136 = 11392;
    goto LABEL_293;
  }
  v118 = CmpCreateKeyBody((volatile signed __int64 *)v18, v263, v10, v271, 0, (__int64)v76, &v276, (__int64)&v268);
  Child = v118;
  if ( v118 < 0 )
  {
    v227 = 11456;
    goto LABEL_575;
  }
  if ( (*(_DWORD *)(v10 + 160) & 1) == 0 )
  {
    CmpAttachToRegistryProcess((PRKAPC_STATE)(v10 + 168));
    *(_DWORD *)(v10 + 160) |= 1u;
  }
  v159 = *((_QWORD *)v18 + 9);
  Object = (PVOID)v276;
  if ( *(_DWORD *)(v159 + 40) == -1 )
  {
    v235 = *(unsigned int *)(v10 + 24);
    v236 = (v235 & 2) != 0 ? 0x20 : 0;
    LOBYTE(v235) = (v235 & 4) != 0;
    if ( !CmpCheckCreateAccessOnKcbStack(v235, v75, v10, v279, v263, v236, v235, (GUID *)v271, (void *)v276, 1, &Child) )
    {
      if ( KeGetCurrentThread()->PreviousMode == 1 )
      {
        CurrentThreadProcess = PsGetCurrentThreadProcess();
        if ( !CmpDoesProcessBelongToServiceSession((__int64)CurrentThreadProcess) )
        {
          if ( CmpCheckKeyOwnerForPca(v75, v271) )
          {
            v240 = *((_QWORD *)v18 + 9);
            v269 = 1;
            v286 = CmpConstructName(v240, v238, v239);
          }
        }
      }
      v137 = Child;
      v136 = 11520;
      goto LABEL_293;
    }
    CmpUnlockKcbStack((__int64)v76);
    CmpUnlockKcbStack(v75);
    if ( LOBYTE(v266[0]) )
    {
      CmpUnlockKcb(*(char **)(v109 + 8));
      LOBYTE(v266[0]) = 0;
    }
    v241 = CmpPromoteKey(v75, 0, 1);
    Child = v241;
    if ( v241 < 0 )
    {
      if ( v241 == -1073741444 )
      {
        v241 = -1073741772;
        Child = STATUS_OBJECT_NAME_NOT_FOUND;
      }
      CmpRecordParseFailure(v10, 11776, v241);
      v97 = 0;
      goto LABEL_185;
    }
  }
  else
  {
    CmpUnlockKcbStack((__int64)v76);
    CmpUnlockKcbStack(v75);
    CmpLockKcbStackTopExclusiveRestShared(v75);
  }
  CmpLockKcbStackTopExclusiveRestShared((__int64)v76);
  if ( !CmRmIsKcbStackVisible((__int64)v76, v271) )
  {
    v184 = 12032;
    goto LABEL_481;
  }
  if ( (*((_DWORD *)v18 + 2) & 0x20000) != 0 )
  {
    v184 = 12160;
    goto LABEL_481;
  }
  if ( CmpIsKeyStackDeleted((__int64)v76, v271) )
  {
    if ( CmpIsKeyStackDeleted(v75, v271) || !CmRmIsKcbStackVisible(v75, v271) )
    {
      v184 = 12288;
    }
    else
    {
      v160 = *((_QWORD *)v18 + 9);
      if ( (*(_DWORD *)(v160 + 184) & 0x20000) == 0 )
      {
        v116 = v279;
        Logic = CmpVEExecuteCreateLogic(
                  v160,
                  (char *)v18,
                  v157,
                  (__int64)v279,
                  v263,
                  (*(_DWORD *)(v10 + 24) & 2) != 0 ? 0x20 : 0,
                  v271,
                  v10,
                  (UNICODE_STRING *)v280);
        Child = Logic;
        if ( Logic == STATUS_LOCK_NOT_GRANTED )
        {
          *(_DWORD *)v10 |= 0x400u;
          v185 = -1073741267;
          Child = STATUS_RETRY;
          v184 = 12672;
        }
        else if ( Logic == STATUS_VALIDATE_CONTINUE )
        {
          v162 = *(unsigned int *)(v10 + 24);
          v163 = (v162 & 2) != 0 ? 0x20 : 0;
          LOBYTE(v162) = (v162 & 4) != 0;
          if ( CmpCheckCreateAccessOnKcbStack(v162, v75, v10, v116, v263, v163, v162, (GUID *)v271, Object, 0, &Child) )
          {
            v164 = CmpEnlistKeyBody((signed __int64)Object, (__int64)v18, v271, 1, (__int64)v76);
            Child = v164;
            if ( v164 < 0 )
            {
              v185 = v164;
              v184 = 12928;
            }
            else
            {
              LOBYTE(v257) = 0;
              LODWORD(v253) = 0;
              LOWORD(v249) = (*(_DWORD *)(v10 + 24) & 2) != 0 ? 0x10 : 0;
              v165 = CmpCreateChild(v75, v76, v116, v157, v10, v249, v253, v257, v271);
              Child = v165;
              if ( v165 >= 0 )
              {
                v119 = (__int64)Object;
                v96 = 1;
                *(_DWORD *)(v10 + 32) = 1;
                goto LABEL_224;
              }
              v185 = v165;
              v184 = 12992;
            }
          }
          else
          {
            if ( KeGetCurrentThread()->PreviousMode == 1 )
            {
              v242 = PsGetCurrentThreadProcess();
              if ( !CmpDoesProcessBelongToServiceSession((__int64)v242) )
              {
                if ( CmpCheckKeyOwnerForPca(v75, v271) )
                {
                  v245 = *((_QWORD *)v18 + 9);
                  v269 = 1;
                  v286 = CmpConstructName(v245, v243, v244);
                }
              }
            }
            v185 = Child;
            v184 = 12800;
          }
        }
        else
        {
          v185 = Logic;
          v184 = 12736;
        }
LABEL_482:
        CmpRecordParseFailure(v10, v184, v185);
        v97 = 0;
        v96 = 1;
        goto LABEL_175;
      }
      v184 = 12544;
    }
LABEL_481:
    Child = STATUS_OBJECT_NAME_NOT_FOUND;
    v185 = -1073741772;
    goto LABEL_482;
  }
  if ( !CmpIsKeyStackSymlink((__int64)v76) || (*(_DWORD *)v10 & 0x200) != 0 )
  {
    if ( (*((_DWORD *)v18 + 46) & 0x20000) != 0 )
    {
      v184 = 13568;
      goto LABEL_481;
    }
    if ( (*(_DWORD *)(v10 + 24) & 2) != 0 )
    {
      Child = STATUS_OBJECT_NAME_COLLISION;
      v184 = 13824;
      v185 = -1073741771;
      goto LABEL_482;
    }
    v166 = (UNICODE_STRING *)v280;
    v167 = CmpDoWritethroughReparse((__int64)v18, (__int64)v76, v75, 0, 0LL, v10, (UNICODE_STRING *)v280);
    Child = v167;
    if ( v167 != STATUS_VALIDATE_CONTINUE )
    {
      v185 = v167;
      v184 = 13888;
      goto LABEL_482;
    }
    v116 = v279;
    v168 = CmpVEExecuteOpenLogic((__int64)v18, v10, 1, v166, v263, &v279->SubjectSecurityContext);
    Child = v168;
    if ( v168 != STATUS_VALIDATE_CONTINUE )
    {
      v185 = v168;
      v184 = 13952;
      goto LABEL_482;
    }
    v119 = (__int64)Object;
    v169 = CmpEnlistKeyBody((signed __int64)Object, (__int64)v18, v271, 1, (__int64)v76);
    Child = v169;
    if ( v169 < 0 )
    {
      v185 = v169;
      v184 = 14016;
      goto LABEL_482;
    }
    v96 = 1;
LABEL_224:
    if ( *(_DWORD *)(v10 + 32) == 1 )
    {
      *(_WORD *)(v119 + 4) = *(_WORD *)(*(_QWORD *)(v119 + 8) + 66LL);
    }
    else
    {
      v120 = CmpCheckOpenAccessOnKeyBody(
               (_WORD *)v119,
               (__int64)v76,
               (_DWORD *)v10,
               v116,
               v263,
               (*(_DWORD *)(v10 + 24) & 4) != 0,
               (GUID *)v271,
               &v272,
               &Child) == 0;
      v269 = v272;
      if ( v120 )
      {
        if ( v272 )
        {
          if ( (*(_DWORD *)(v10 + 160) & 1) == 0 )
          {
            CmpAttachToRegistryProcess((PRKAPC_STATE)(v10 + 168));
            *(_DWORD *)(v10 + 160) |= 1u;
          }
          v286 = CmpConstructName((__int64)v270, v121, v122);
        }
        CmpRecordParseFailure(v10, 15584, Child);
        goto LABEL_558;
      }
    }
    *v293 = v119;
    Object = 0LL;
    if ( !*(_DWORD *)(v10 + 32) )
    {
      *(_DWORD *)(v10 + 32) = 2;
    }
    if ( v268 )
    {
      Child = STATUS_PREDEFINED_HANDLE;
    }
    else
    {
      Child = 0;
    }
LABEL_558:
    v97 = 0;
    if ( !v113 )
    {
      goto LABEL_175;
    }
    v226 = v292;
    goto LABEL_485;
  }
  if ( (*(_DWORD *)(v10 + 24) & 2) != 0 )
  {
    Child = STATUS_OBJECT_NAME_COLLISION;
    v184 = 13056;
    v185 = -1073741771;
    goto LABEL_482;
  }
  CmpUnlockKcbStack(v75);
  v102 = v109;
  if ( LOBYTE(v266[0]) )
  {
    CmpUnlockKcb(*(char **)(v109 + 8));
    LOBYTE(v266[0]) = 0;
  }
  if ( (_BYTE)v262 )
  {
    CmpUnlockHashEntryByKcb((__int64)v18);
    LOBYTE(v262) = 0;
  }
  v246 = CmpGetSymbolicLinkTarget(
           (__int64)v76,
           v10 + 216,
           0,
           0,
           v271,
           v10,
           (__int64)&v287,
           v280,
           (ULONG_PTR *)(v10 + 88),
           &v282);
  Child = v246;
  if ( v246 >= 0 )
  {
    *(_DWORD *)v10 &= ~8u;
    if ( !*(_QWORD *)(v10 + 64) )
    {
      v247 = *(_QWORD *)(v282 + 32);
      if ( (*(_DWORD *)(v247 + 4120) & 1) != 0 )
      {
        *(_QWORD *)(v10 + 64) = v247;
      }
    }
    Child = STATUS_REPARSE;
    CmpRecordParseFailure(v10, 13440, 260);
    v97 = 0;
  }
  else
  {
    CmpRecordParseFailure(v10, 13312, v246);
    v97 = 0;
  }
LABEL_186:
  if ( LOBYTE(v266[0]) )
  {
    CmpUnlockKcb(*(char **)(v102 + 8));
  }
  if ( v97 )
  {
    v103 = *(_QWORD *)(v10 + 48);
    v104 = *(__int64 **)(v103 + 1648);
    v104[1] = 0LL;
    _m_prefetchw(v104);
    v105 = *v104;
    v106 = *v104 - 16;
    if ( (unsigned __int64)*v104 >> 4 <= 1 )
    {
      v106 = 0LL;
    }
    if ( (v105 & 2) != 0 || (v107 = *v104, v107 != _InterlockedCompareExchange64(v104, v106, v105)) )
    {
      ExfReleasePushLock(v104);
    }
    KeAbPostRelease((ULONG_PTR)v104);
    CmpDereferenceHive((char *)v103);
  }
  v16 = v273;
LABEL_258:
  v130 = v262;
LABEL_259:
  if ( v130 )
  {
    CmpUnlockHashEntryByKcb((__int64)v18);
  }
LABEL_261:
  if ( v267 )
  {
    CmpUnlockHashEntryByKcb(v16);
  }
LABEL_263:
  v12 = (volatile signed __int64 *)v270;
LABEL_264:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v297[1] )
  {
    CmSiFreeMemory(v297[1]);
  }
  if ( ApcState.ApcListHead[1].Blink )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)ApcState.ApcListHead[1].Blink);
  }
  v131 = *(_QWORD *)v285;
  if ( *(_QWORD *)v285 )
  {
    CmpDereferenceKeyControlBlockUnsafe(v12);
    v132 = v131;
LABEL_273:
    CmpDereferenceKeyControlBlock(v132);
  }
  else if ( v12 )
  {
    v132 = (ULONG_PTR)v12;
    goto LABEL_273;
  }
  if ( v16 )
  {
    CmpDereferenceKeyControlBlock(v16);
  }
  v133 = *(_DWORD *)(v10 + 100);
  if ( v133 && (v133 & 2) != 0 )
  {
    v148 = *(_QWORD *)(v10 + 112);
    memset(&ApcState, 0, sizeof(ApcState));
    v149 = *(_DWORD *)(v148 + 1656);
    v150 = *(_QWORD *)(v148 + 1648);
    CmpAttachToRegistryProcess(&ApcState);
    for ( nn = 0LL; (unsigned int)nn < v149; nn = (unsigned int)(nn + 1) )
    {
      CmpLockHashEntryByIndexExclusive(v148, (unsigned int)nn, v151, v152);
      for ( i1 = *(_QWORD *)(v150 + 24 * nn + 16); i1; i1 = *v156 )
      {
        v155 = (char *)(i1 - 16);
        CmpLockKcbExclusive(i1 - 16);
        if ( *(_QWORD *)(i1 - 16) )
        {
          if ( *(_QWORD *)(i1 + 16) == v148
            && !CmpIsKeyDeleted(i1 - 16, 0LL)
            && *(_QWORD *)(i1 + 16)
            && (*(_DWORD *)(i1 + 168) & 0x100000) == 0 )
          {
            CmpRebuildKcbCache(i1 - 16, (__int64)&v287);
          }
          v156 = (__int64 *)(i1 + 8);
        }
        else
        {
          CmpRemoveFromDelayedClose(i1 - 16);
          CmpCleanUpKcbCacheWithLock(i1 - 16, (__int64)&v287);
          v156 = (__int64 *)(v150 + 8 * (3 * nn + 2));
        }
        CmpUnlockKcb(v155);
      }
      CmpUnlockHashEntryByIndex((char *)v148, nn);
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    v10 = (__int64)v288;
    v288[25] &= ~2u;
  }
  CmpDrainDelayDerefContext(&v287, 0);
  if ( v264 )
  {
    CmpUnlockRegistry();
  }
  v134 = (unsigned __int16 *)v286;
  if ( v286 )
  {
    if ( v269 && CmpCheckExeOwnerForPca() )
    {
      CmpPublishEventForPcaResolver(v10, v134);
    }
    CmpFreeTransientPoolWithTag(v134, 0x624E4D43u);
  }
  if ( (*(_DWORD *)(v10 + 160) & 1) != 0 )
  {
    CmpDetachFromRegistryProcess(v10 + 168);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmpCleanupPathInfo(v10 + 216);
  return (unsigned int)Child;
}
