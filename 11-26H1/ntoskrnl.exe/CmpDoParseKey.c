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
  UNICODE_STRING *v13; // rdx
  UNICODE_STRING v14; // xmm0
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
  unsigned __int16 v53; // r12
  unsigned __int16 v54; // cx
  unsigned __int16 v55; // r8
  unsigned __int16 v56; // dx
  wchar_t *v57; // r9
  wchar_t *v58; // rax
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
  struct _LIST_ENTRY *v104; // rbx
  signed __int64 Flink; // rax
  signed __int64 v106; // r8
  struct _LIST_ENTRY *v107; // rtt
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
  __int64 v121; // rcx
  int v122; // edi
  __int64 v123; // rcx
  int v124; // edx
  int v125; // r8d
  unsigned int v126; // edx
  __int64 v127; // rax
  char v128; // al
  ULONG_PTR v129; // rbx
  ULONG_PTR v130; // rcx
  int v131; // eax
  unsigned __int16 *v132; // rbx
  int v134; // edx
  int v135; // r8d
  __int64 v136; // rax
  __int64 v137; // rdx
  __int64 v138; // rbx
  char v139; // dl
  __int64 v140; // rax
  unsigned int v141; // ecx
  unsigned __int64 v142; // rax
  __int64 v143; // rax
  int v144; // eax
  __int64 v145; // rcx
  ULONG_PTR v146; // r14
  unsigned int v147; // r13d
  __int64 v148; // r12
  __int64 v149; // r8
  struct _KLOCK_ENTRIES *v150; // r9
  __int64 nn; // rsi
  __int64 i1; // rdi
  char *v153; // rbx
  __int64 *v154; // rdi
  UNICODE_STRING *v155; // rbx
  NTSTATUS v156; // eax
  __int64 v157; // rax
  __int64 v158; // r10
  NTSTATUS Logic; // eax
  __int64 v160; // rcx
  int v161; // edx
  int v162; // eax
  int v163; // eax
  UNICODE_STRING *v164; // rbx
  NTSTATUS v165; // eax
  NTSTATUS v166; // eax
  int v167; // eax
  int v168; // esi
  __int64 v169; // r15
  __int64 v170; // rcx
  int v171; // eax
  int v172; // r8d
  __m128i *ComponentNameAtIndex; // rax
  __int64 v174; // rdx
  __int64 v175; // r8
  __m128i *v176; // rax
  __int64 v177; // rdx
  __int64 v178; // r8
  __m128i *v179; // rax
  __int64 v180; // rdx
  __int64 v181; // r8
  int v182; // edx
  int v183; // r8d
  __int64 v184; // r8
  struct _KLOCK_ENTRIES *v185; // r9
  char v186; // bl
  UNICODE_STRING *v187; // r14
  unsigned int v188; // r9d
  int ComponentHashAtIndex; // ebx
  __int64 v190; // rcx
  unsigned int v191; // edx
  int *v192; // rsi
  ULONG_PTR v193; // rcx
  int HiveRootCell; // eax
  __int64 v195; // r15
  ULONG_PTR v196; // r8
  int v197; // r8d
  __int64 v198; // rbx
  ULONG_PTR v199; // r15
  int v200; // eax
  char v201; // dl
  int v202; // eax
  __int64 v203; // rdx
  __int64 v204; // r8
  struct _KLOCK_ENTRIES *v205; // r9
  ULONG_PTR v206; // rcx
  int v207; // r15d
  int v208; // eax
  __int64 v209; // rcx
  unsigned int v210; // edx
  ULONG_PTR v211; // rcx
  __int64 CellFlat; // rax
  __int64 v213; // rsi
  __int64 v214; // rdx
  ULONG_PTR v215; // rcx
  __int64 v216; // rsi
  __int64 v217; // rcx
  int v218; // r8d
  __int16 jj; // bx
  char *v220; // rcx
  int v221; // r8d
  int v222; // edx
  int updated; // eax
  __int16 v224; // r14
  int v225; // edx
  __int64 v226; // rcx
  __m128i *v227; // rax
  __int64 v228; // rdx
  __int64 v229; // r8
  __m128i *v230; // rax
  __int64 v231; // rdx
  __int64 v232; // r8
  __int64 v233; // rcx
  int v234; // edx
  _KPROCESS *CurrentThreadProcess; // rax
  __int64 v236; // rcx
  int v237; // eax
  _KPROCESS *v238; // rax
  __int64 v239; // rcx
  int v240; // eax
  __int64 v241; // rcx
  __int64 v242; // [rsp+28h] [rbp-D8h]
  __int64 v243; // [rsp+28h] [rbp-D8h]
  __int64 v244; // [rsp+28h] [rbp-D8h]
  __int64 v245; // [rsp+30h] [rbp-D0h]
  __int64 v246; // [rsp+30h] [rbp-D0h]
  __int64 v247; // [rsp+30h] [rbp-D0h]
  __int64 v248; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v249; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v250; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v251; // [rsp+38h] [rbp-C8h]
  ULONG_PTR v252; // [rsp+38h] [rbp-C8h]
  char v253; // [rsp+60h] [rbp-A0h]
  NTSTATUS Child; // [rsp+64h] [rbp-9Ch] BYREF
  char v255; // [rsp+68h] [rbp-98h] BYREF
  __int16 v256; // [rsp+6Ch] [rbp-94h] BYREF
  char v257; // [rsp+70h] [rbp-90h]
  char v258; // [rsp+71h] [rbp-8Fh]
  char v259; // [rsp+72h] [rbp-8Eh] BYREF
  __int16 v260[2]; // [rsp+74h] [rbp-8Ch] BYREF
  char v261; // [rsp+78h] [rbp-88h]
  char v262; // [rsp+79h] [rbp-87h] BYREF
  bool v263; // [rsp+7Ah] [rbp-86h]
  unsigned __int16 *v264; // [rsp+80h] [rbp-80h]
  __int64 v265; // [rsp+88h] [rbp-78h] BYREF
  bool v266; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR v267; // [rsp+98h] [rbp-68h]
  __int64 v268; // [rsp+A0h] [rbp-60h]
  PVOID Object; // [rsp+A8h] [rbp-58h]
  __int64 v270; // [rsp+B0h] [rbp-50h] BYREF
  int v271[2]; // [rsp+B8h] [rbp-48h]
  __int64 v272; // [rsp+C0h] [rbp-40h]
  struct _ACCESS_STATE *v273; // [rsp+C8h] [rbp-38h]
  __int64 v274; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING v275; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v276; // [rsp+E8h] [rbp-18h] BYREF
  PVOID Entry; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v278; // [rsp+F8h] [rbp-8h] BYREF
  int v279[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v280; // [rsp+108h] [rbp+8h]
  __int128 v281; // [rsp+110h] [rbp+10h] BYREF
  _DWORD *v282; // [rsp+120h] [rbp+20h]
  __int64 v283; // [rsp+128h] [rbp+28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp+30h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+140h] [rbp+40h] BYREF
  __int64 v286; // [rsp+148h] [rbp+48h]
  __int64 *v287; // [rsp+150h] [rbp+50h]
  __int64 v288[2]; // [rsp+160h] [rbp+60h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+170h] [rbp+70h]
  __int128 v290; // [rsp+180h] [rbp+80h] BYREF
  PPRIVILEGE_SET v291[2]; // [rsp+190h] [rbp+90h]
  _KAPC_STATE ApcState; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v293; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v294; // [rsp+1E0h] [rbp+E0h]
  __int64 *v295; // [rsp+1F0h] [rbp+F0h]
  __int64 v296; // [rsp+1F8h] [rbp+F8h]

  v9 = a1;
  v10 = a7;
  v287 = a9;
  v272 = a1;
  v257 = a3;
  v273 = a2;
  v12 = 0LL;
  Object = 0LL;
  v270 = 0LL;
  v255 = 0;
  v262 = 0;
  v282 = (_DWORD *)a7;
  v274 = (__int64)a5;
  v283 = a6;
  v256 = 0;
  Child = 0;
  v265 = 0LL;
  DestinationString = 0LL;
  v278 = 0LL;
  v281 = 0LL;
  v276 = 0LL;
  v264 = 0LL;
  Entry = 0LL;
  *(_QWORD *)v279 = 0LL;
  v260[0] = 0;
  BugCheckParameter2 = 0LL;
  HvpGetCellContextInitialize((__int64)&v278);
  v14 = *v13;
  v259 = 0;
  v275 = v14;
  CmpInitializeDelayDerefContext(&v281);
  v280 = v15;
  *(_OWORD *)(a7 + 160) = 0LL;
  v263 = 0;
  v266 = 0;
  *(_OWORD *)(a7 + 176) = 0LL;
  v286 = -1LL;
  *(_OWORD *)v288 = 0LL;
  WORD1(v288[0]) = -1;
  v290 = 0LL;
  WORD1(v290) = -1;
  ApcState.ApcListHead[0] = 0LL;
  WORD1(ApcState.ApcListHead[0].Flink) = -1;
  *(_OWORD *)(a7 + 192) = 0LL;
  *(_QWORD *)(a7 + 208) = 0LL;
  *(_OWORD *)Privileges = 0LL;
  *(_OWORD *)v291 = 0LL;
  ApcState.ApcListHead[1] = 0LL;
  memset_0((void *)(a7 + 216), 0, 0xA8uLL);
  memset_0((void *)(a7 + 384), 0, 0x50uLL);
  v16 = *(_QWORD *)(a7 + 88);
  v267 = v16;
  if ( a7 )
  {
    *(_QWORD *)(a7 + 384) = v16;
  }
  else
  {
    v267 = v16;
  }
  if ( (a4 & 0x100) != 0 )
  {
    *(_DWORD *)a7 |= 0x200u;
  }
  v17 = *(_QWORD *)(a7 + 72);
  *(_QWORD *)(a7 + 88) = 0LL;
  if ( v17 )
  {
    v143 = *(_QWORD *)(v9 + 56);
    if ( v143 )
    {
      if ( v17 != v143 )
      {
        v258 = 0;
        Child = STATUS_INVALID_TRANSACTION;
        CmpRecordParseFailure(a7, 256, -1072103422);
        goto LABEL_264;
      }
    }
  }
  v261 = 0;
  if ( v17 )
  {
    *(_QWORD *)v271 = 0LL;
  }
  else
  {
    v17 = *(_QWORD *)(v9 + 56);
    *(_QWORD *)v271 = *(_QWORD *)(v9 + 64);
  }
  *(_DWORD *)(a7 + 20) = *(unsigned __int16 *)(v9 + 50);
  if ( *(_QWORD *)(v9 + 8) != *((_QWORD *)CmpRegistryRootObject + 1) )
  {
    if ( v16 )
    {
      CmpLockRegistry();
      CmpDereferenceKeyControlBlock(v16);
      v16 = 0LL;
      v267 = 0LL;
      CmpUnlockRegistry();
LABEL_11:
      v258 = 0;
      goto LABEL_12;
    }
LABEL_126:
    v267 = v16;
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
    v267 = 0LL;
    CmpUnlockRegistry();
    v258 = 0;
    goto LABEL_12;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v42 = *v41;
  v43 = *a5;
  if ( *a5 < (unsigned __int16)v42 )
  {
LABEL_78:
    v9 = v272;
    v16 = v267;
    goto LABEL_79;
  }
  v44 = CurrentServerSiloGlobals[150];
  v45 = (unsigned __int16 *)*((_QWORD *)a5 + 1);
  v46 = (unsigned __int16 *)*((_QWORD *)v41 + 1);
  v47 = v45;
  v268 = v44;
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
            v44 = v268;
            LOWORD(v49) = *(_WORD *)(v268
                                   + 2
                                   * ((v49 & 0xF)
                                    + *(unsigned __int16 *)(v268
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
            v44 = v268;
            LOWORD(v50) = *(_WORD *)(v268
                                   + 2
                                   * ((v50 & 0xF)
                                    + *(unsigned __int16 *)(v268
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
        v10 = (__int64)v282;
        goto LABEL_78;
      }
    }
    ++v46;
    ++v47;
  }
  v53 = v43 - v42;
  LODWORD(v268) = 0;
  v54 = v53;
  v258 = 1;
  v55 = *(_WORD *)(v274 + 2) - v42;
  v275.Length = v53;
  v56 = v55;
  v57 = &v45[(unsigned __int64)(unsigned int)v42 >> 1];
  v275.MaximumLength = v55;
  v58 = v57;
  v275.Buffer = v57;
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
    v275.Length = v54;
    v275.Buffer = v58;
    v275.MaximumLength = v56;
  }
  v10 = (__int64)v282;
  v59 = *(unsigned __int16 *)(v267 + 12);
  v60 = v59 - 1;
  if ( (*v282 & 1) == 0 || v54 )
  {
    v23 = v268;
  }
  else
  {
    v140 = *(_QWORD *)(v267 + 80);
    v141 = *(unsigned __int16 *)(v140 + 24);
    v120 = (*(_DWORD *)(v140 + 12) & 1) == 0;
    v142 = *(unsigned __int16 *)(v140 + 24);
    if ( v120 )
    {
      v142 = (unsigned __int64)v141 >> 1;
    }
    else
    {
      LOWORD(v141) = 2 * v141;
    }
    v60 = v59 - 2;
    v23 = 1;
    v275.Length = v141 + v53;
    v275.MaximumLength = v141 + v55;
    LODWORD(v268) = 1;
    v275.Buffer = &v57[-v142];
  }
  v61 = v282 + 54;
  v62 = CmpComputeComponentHashes(&v275, v260, (__int64)(v282 + 54));
  Child = v62;
  if ( v62 < 0 )
  {
    CmpRecordParseFailure(v10, 512, v62);
    v16 = v267;
    goto LABEL_263;
  }
  v20 = v260[0];
  if ( (unsigned int)(v260[0] + v60) > 0x20 )
  {
    Child = STATUS_INVALID_PARAMETER;
    CmpRecordParseFailure(v10, 768, -1073741811);
    v16 = v267;
    goto LABEL_263;
  }
  for ( i = 0LL; (unsigned int)i < v260[0]; i = (unsigned int)(i + 1) )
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
      v16 = v267;
      goto LABEL_263;
    }
  }
  v16 = v267;
  Child = 0;
  if ( (_WORD)v23 == v260[0] )
  {
    CmpLockHashEntrySharedByKcb(v267, i, v63, v64);
    v261 = 1;
  }
  CmpLockKcbShared(v16);
  if ( (*(_DWORD *)(v16 + 8) & 0x20000) == 0 )
  {
    v67 = *(__int16 *)(v16 + 66);
    Pool = 0LL;
    v69 = -1;
    v293 = 0LL;
    WORD1(v293.Ptr) = -1;
    v294 = 0LL;
    if ( v67 < 2
      || (Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 8LL * (unsigned int)(v67 - 1), 0x35364D43u)) != 0LL )
    {
      v69 = *(_WORD *)(v16 + 66);
      LOWORD(v293.Ptr) = v67;
      *((_QWORD *)&v294 + 1) = Pool;
      WORD1(v293.Ptr) = v69;
      if ( v69 )
      {
        v136 = *(_QWORD *)(v16 + 192);
        if ( v136 )
        {
          do
          {
            v137 = *(_QWORD *)(v136 + 16);
            if ( v69 >= 2 )
            {
              *((_QWORD *)Pool + v69 - 2) = v137;
            }
            else
            {
              *((_QWORD *)&v293.Size + v69) = v137;
              Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v294 + 1);
            }
            v136 = *(_QWORD *)(v136 + 24);
            --v69;
          }
          while ( v136 );
          v69 = WORD1(v293.Ptr);
        }
      }
      else
      {
        *(_QWORD *)&v293.Size = v16;
      }
    }
    else
    {
      Pool = (struct _PRIVILEGE_SET *)*((_QWORD *)&v294 + 1);
    }
    while ( v69 >= 0 )
    {
      v70 = v69 >= 2 ? *((_QWORD *)Pool + v69 - 2) : *((_QWORD *)&v293.Size + v69);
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
      v267 = v16;
      goto LABEL_21;
    }
    v61 = (void *)(v10 + 216);
  }
  CmpUnlockKcb((char *)v16);
  if ( v261 )
  {
    CmpUnlockHashEntryByKcb(v16);
    v261 = 0;
  }
  CmpDereferenceKeyControlBlock(v16);
  v16 = 0LL;
  v267 = 0LL;
  v275 = *(UNICODE_STRING *)v283;
  CmpCleanupPathInfo((__int64)v61);
  memset_0(v61, 0, 0xA8uLL);
  v9 = v272;
LABEL_12:
  v18 = *(unsigned __int16 **)(v9 + 8);
  v19 = CmpComputeComponentHashes(&v275, v260, v10 + 216);
  Child = v19;
  if ( v19 < 0 )
  {
    CmpRecordParseFailure(v10, 1280, v19);
    goto LABEL_261;
  }
  v20 = v260[0];
  for ( j = 0; j < v260[0]; ++j )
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
  LODWORD(v268) = 0;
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
  if ( !v258 )
  {
    if ( (*(_DWORD *)v10 & 0x400) != 0 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v258 = 1;
    v24 = v20;
  }
  v25 = *(_WORD *)(v272 + 48);
  if ( (v25 & 9) != 0 )
  {
    v218 = -1073740763;
    if ( (v25 & 1) == 0 )
    {
      v218 = -1073741444;
    }
    Child = v218;
    CmpRecordParseFailure(v10, 2048, v218);
    goto LABEL_261;
  }
  if ( (_WORD)v23 == v20 )
  {
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v18);
    v264 = v18;
    if ( v18 == (unsigned __int16 *)v16 )
    {
      LOBYTE(v256) = v261;
      v261 = 0;
    }
    else
    {
      CmpLockHashEntrySharedByKcb((ULONG_PTR)v18, v35, v36, v37);
      LOBYTE(v256) = 1;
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
            &v259,
            &v256);
    Child = v26;
    if ( v26 < 0 || v26 == 259 )
    {
      CmpRecordParseFailure(v10, 2432, v26);
      v18 = (unsigned __int16 *)Entry;
      v128 = v259;
      v264 = (unsigned __int16 *)Entry;
      goto LABEL_259;
    }
    v27 = v256;
    v18 = (unsigned __int16 *)Entry;
    LOWORD(v23) = v256 + v23;
    v28 = v259;
    LODWORD(v268) = v23;
    v264 = (unsigned __int16 *)Entry;
    *(_QWORD *)(v10 + 400) = Entry;
    *(_BYTE *)(v10 + 424) = v27;
    *(_QWORD *)(v10 + 416) = v18;
    LOBYTE(v256) = v28;
  }
  if ( (_WORD)v23 == v20 && (*(_DWORD *)v10 & 1) == 0 )
  {
    CmpUnlockHashEntryByKcb((__int64)v18);
    LOBYTE(v256) = 0;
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
    DestinationString.Length = v275.Length - 2 * (DestinationString.Buffer - v275.Buffer);
    DestinationString.MaximumLength = DestinationString.Length;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
  }
  p_SubjectSecurityContext = (int *)&v273->SubjectSecurityContext;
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
      if ( CmpIsSystemEntity(v257, (struct _SECURITY_SUBJECT_CONTEXT *)p_SubjectSecurityContext, (int *)(v10 + 16)) )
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
                  (UNICODE_STRING *)v274);
        }
        else
        {
          v30 = CmpVEExecuteRealStoreParseLogic(
                  (__int64)v18,
                  &DestinationString,
                  (_DWORD *)v10,
                  (UNICODE_STRING *)v274,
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
      v126 = dword_140E09FA8;
      if ( (unsigned int)dword_140E09FA8 > 5 )
      {
        if ( (*(_QWORD *)&qword_140E09FB8 & 0x200000010000LL) != 0
          && (qword_140E09FC0 & 0x200000010000LL) == qword_140E09FC0 )
        {
          v283 = 0x1000000LL;
          v295 = &v283;
          v296 = 8LL;
          tlgWriteAgg(
            (__int64)&dword_140E09FA8,
            (unsigned __int8 *)&byte_140058DE5,
            0x200000010000LL,
            3u,
            (unsigned __int8 *)&v293);
          v126 = dword_140E09FA8;
        }
        if ( v126 > 5 )
        {
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E09FA8,
            (unsigned __int8 *)&byte_140058E37,
            0LL,
            0LL,
            2u,
            &v293);
        }
      }
    }
    v127 = *(unsigned __int8 *)(v10 + 426);
    v18 = v264;
    Child = STATUS_ACCESS_DENIED;
    if ( (unsigned __int8)v127 < 4u )
    {
      *(_DWORD *)(v10 + 8 * v127 + 428) = -1073741790;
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
  v18 = v264;
LABEL_127:
  v259 = 0;
  if ( v17 || *(_QWORD *)v271 )
  {
    if ( *((_QWORD *)v18 + 4) == CmpMasterHive )
    {
      v17 = 0LL;
      v259 = 1;
      v72 = 0LL;
      *(_QWORD *)v271 = 0LL;
      goto LABEL_130;
    }
    if ( !v17 && !*(_QWORD *)v271 || !v18[33] )
    {
      v72 = *(void **)v271;
      goto LABEL_130;
    }
    CmpLogUnsupportedOperation(8u);
    if ( PsIsCurrentThreadInServerSilo() )
    {
      v17 = 0LL;
      v72 = 0LL;
      *(_QWORD *)v271 = 0LL;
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
    v265 = 0LL;
    goto LABEL_132;
  }
  v121 = *((_QWORD *)v18 + 4);
  if ( !v121 )
  {
    v168 = -1073741811;
    Child = STATUS_INVALID_PARAMETER;
LABEL_401:
    v169 = (__int64)v264;
    if ( (_BYTE)v256 )
    {
      CmpUnlockHashEntryByKcb((__int64)v264);
      LOBYTE(v256) = 0;
    }
    CmpUnlockRegistry();
    v170 = *(_QWORD *)(v169 + 32);
    if ( v170 )
    {
      if ( (v17 & 1) != 0 )
      {
        v171 = CmpTransSearchAddLightWeightTrans(v17, *(_QWORD *)(v169 + 32), 1, (char **)&v265);
      }
      else
      {
        v171 = CmpTransSearchAddTransFromRm(*(_QWORD **)(v170 + 4160), v17, v72, 1, (char **)&v265);
      }
      v168 = v171;
    }
    Child = v168;
    CmpLockRegistry();
    v172 = v168;
    v258 = 1;
    if ( v168 >= 0 )
    {
      v172 = -1073741267;
      Child = STATUS_RETRY;
    }
    CmpRecordParseFailure(v10, 3072, v172);
    v18 = v264;
    goto LABEL_258;
  }
  if ( (v17 & 1) != 0 )
  {
    v122 = CmpTransReferenceTransaction(v17);
    if ( v122 >= 0 )
    {
      if ( *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFEuLL) + 16) )
      {
        v265 = *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFEuLL) + 16);
        v122 = 0;
      }
      else
      {
        v122 = -1072103422;
      }
      if ( v17 )
      {
        ObfDereferenceObject((PVOID)(v17 & 0xFFFFFFFFFFFFFFFEuLL));
      }
    }
  }
  else
  {
    v122 = CmpTransSearchAddTransFromRm(*(_QWORD **)(v121 + 4160), v17, v72, 0, (char **)&v265);
  }
  Child = v122;
  if ( v122 < 0 )
  {
    v72 = *(void **)v271;
    v168 = -1073741811;
    goto LABEL_401;
  }
  v23 = v268;
LABEL_132:
  started = CmpStartKcbStack((__int64)v288, v18[33]);
  Child = started;
  if ( started < 0 )
  {
    CmpRecordParseFailure(v10, 3328, started);
    goto LABEL_258;
  }
  v74 = CmpStartKcbStack((__int64)&v290, v18[33]);
  Child = v74;
  if ( v74 < 0 )
  {
    CmpRecordParseFailure(v10, 3584, v74);
    goto LABEL_258;
  }
  v75 = 0LL;
  v253 = 0;
  LOBYTE(v260[0]) = 0;
  *(_QWORD *)v271 = &v290;
  v76 = v288;
  CmpPopulateKcbStack((__int64)v288, (__int64)v18);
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
    if ( (*((_DWORD *)v264 + 2) & 0x20000) != 0 )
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
    if ( v265 )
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
          && *((_QWORD *)v264 + 4) == CmpMasterHive
          && v264[6] == 3
          && (__int16)v23 > 0
          && (ComponentNameAtIndex = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v23 - 1),
              CmpWaitForHiveMount(ComponentNameAtIndex, v174, v175, (_DWORD *)(v10 + 136))) )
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
                             v265,
                             v10,
                             (__int64)&v281,
                             v274,
                             (ULONG_PTR *)(v10 + 88),
                             &v276);
      Child = SymbolicLinkTarget;
      if ( SymbolicLinkTarget >= 0 )
      {
        *(_DWORD *)v10 &= ~8u;
        if ( !*(_QWORD *)(v10 + 64) )
        {
          v123 = *(_QWORD *)(v276 + 32);
          if ( (*(_DWORD *)(v123 + 4120) & 1) != 0 )
          {
            *(_QWORD *)(v10 + 64) = v123;
          }
        }
        Child = STATUS_REPARSE;
        v124 = 4864;
        v125 = 260;
        goto LABEL_249;
      }
      v124 = 4608;
LABEL_290:
      v125 = SymbolicLinkTarget;
LABEL_249:
      CmpRecordParseFailure(v10, v124, v125);
      v18 = v264;
      v16 = v267;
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
    LODWORD(v249) = v87 + 37 * *((_DWORD *)v264 + 4);
    SymbolicLinkTarget = CmpWalkOneLevel(
                           (__int64)v264,
                           (__int64)v76,
                           (ULONG_PTR *)v279,
                           *(__int64 *)v271,
                           (bool *)&v255,
                           v88,
                           v87,
                           v249,
                           v265,
                           v89,
                           v10);
    Child = SymbolicLinkTarget;
    if ( CmpLoadingSystemHivesActive && SymbolicLinkTarget == -1073741772 )
    {
      if ( (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread() )
      {
        v226 = (__int64)v264;
        if ( *((_QWORD *)v264 + 4) == CmpMasterHive )
        {
          if ( v264[6] == 3 && (__int16)v23 > 0 )
          {
            v227 = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, (int)v86 - 1);
            if ( CmpWaitForHiveMount(v227, v228, v229, (_DWORD *)(v10 + 136)) )
            {
              *(_DWORD *)v10 |= 0x100u;
              v124 = 5120;
              Child = STATUS_PENDING;
              v125 = 259;
              goto LABEL_249;
            }
            v226 = (__int64)v264;
          }
          if ( *(_WORD *)(v226 + 12) == 2 )
          {
            v230 = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, v86);
            if ( CmpWaitForHiveMount(v230, v231, v232, (_DWORD *)(v10 + 136)) )
            {
              *(_DWORD *)v10 |= 0x100u;
              v124 = 5376;
              Child = STATUS_PENDING;
              v125 = 259;
              goto LABEL_249;
            }
          }
        }
      }
      SymbolicLinkTarget = Child;
    }
    if ( SymbolicLinkTarget < 0 )
    {
      v124 = 5504;
      goto LABEL_290;
    }
    v91 = *(_QWORD *)v279;
    ++*(_BYTE *)(v10 + 425);
    v92 = (volatile signed __int64 *)v264;
    *(_QWORD *)(v10 + 408) = v91;
    *(_QWORD *)(v10 + 416) = v91;
    if ( _InterlockedExchangeAdd64(v92, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      KeBugCheckEx(0x51u, 0x1FuLL, 0LL, 0LL, 0LL);
    }
    v77 = (__int64)v76;
    v76 = *(__int64 **)v271;
    LOWORD(v23) = v23 + 1;
    LOBYTE(v256) = v255;
    *(_QWORD *)v271 = v77;
    v264 = (unsigned __int16 *)v91;
    *(_QWORD *)v279 = 0LL;
    v255 = 0;
  }
  v18 = v264;
  v108 = *((_QWORD *)v264 + 9);
  if ( v108 )
  {
    v75 = v77;
    CmpPopulateKcbStack(v77, v108);
  }
  v109 = v272;
  v110 = *(_QWORD *)(v272 + 8);
  if ( *((_QWORD *)v18 + 9) != v110 && v18 != (unsigned __int16 *)v110 )
  {
    CmpLockKcbShared(v110);
    LOBYTE(v260[0]) = 1;
  }
  if ( v75 )
  {
    CmpLockKcbStackShared(v75);
    v111 = 1;
    v253 = 1;
  }
  else
  {
    v111 = 0;
  }
  CmpLockKcbStackShared((__int64)v76);
  if ( CmpIsKeyDeletedForKeyBody(v109, 0LL) )
  {
    v221 = -1073740763;
    if ( (*(_BYTE *)(v109 + 48) & 1) == 0 )
    {
      v221 = -1073741444;
    }
    Child = v221;
    CmpRecordParseFailure(v10, 5888, v221);
    v96 = v253;
    v97 = 0;
    goto LABEL_175;
  }
  if ( (*((_DWORD *)v18 + 2) & 0x20000) != 0 )
  {
    v134 = 6016;
    goto LABEL_292;
  }
  if ( (*((_DWORD *)v18 + 46) & 0x20000) != 0 )
  {
    v134 = 6144;
    goto LABEL_292;
  }
  if ( !CmRmIsKcbStackVisible((__int64)v76, v265) )
  {
    v134 = 6400;
    goto LABEL_292;
  }
  v112 = *(_DWORD *)v10;
  LOWORD(v23) = v23 - 1;
  LODWORD(v268) = v23;
  if ( (v112 & 2) != 0 )
  {
    CmpUnlockKcbStack((__int64)v76);
    CmpUnlockKcbStack(v75);
    v186 = v260[0];
    if ( LOBYTE(v260[0]) )
    {
      CmpUnlockKcb(*(char **)(v109 + 8));
    }
    v255 = CmpTryToLockHashEntryExclusive(*(_QWORD *)(v10 + 48), 0LL, v184, v185);
    if ( v186 )
    {
      CmpLockKcbShared(*(_QWORD *)(v109 + 8));
    }
    CmpLockKcbStackTopExclusiveRestShared(v75);
    CmpLockKcbStackTopExclusiveRestShared((__int64)v76);
    v187 = (UNICODE_STRING *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v23);
    ComponentHashAtIndex = CmpGetComponentHashAtIndex(v10 + 216, v188);
    if ( CmpIsKeyDeletedForKeyBody(v109, 0LL) )
    {
      v197 = -1073740763;
      v222 = 6656;
      if ( (*(_BYTE *)(v109 + 48) & 1) == 0 )
      {
        v197 = -1073741444;
      }
      Child = v197;
      goto LABEL_497;
    }
    if ( CmpIsKeyStackDeleted(v75, v265) )
    {
      Child = STATUS_OBJECT_NAME_NOT_FOUND;
      v222 = 6912;
      v197 = -1073741772;
    }
    else if ( CmpIsKeyStackDeleted((__int64)v76, v265) )
    {
      v190 = *((_QWORD *)v18 + 9);
      if ( *(_QWORD *)(v190 + 32) == CmpMasterHive )
      {
        if ( (*(_DWORD *)(v190 + 184) & 0x20000) != 0 )
        {
          Child = STATUS_OBJECT_NAME_NOT_FOUND;
          v222 = 7680;
          v197 = -1073741772;
        }
        else
        {
          if ( (*(_DWORD *)(v10 + 160) & 1) == 0 )
          {
            CmpAttachToRegistryProcess((PRKAPC_STATE)(v10 + 168));
            *(_DWORD *)(v10 + 160) |= 1u;
          }
          v191 = *(_DWORD *)(v10 + 40);
          v192 = (int *)(v10 + 40);
          v193 = *(_QWORD *)(v10 + 48);
          if ( v191 == -1 )
          {
            HiveRootCell = CmpCreateHiveRootCell(v193, (__int64)v273, &v187->Length, v10, (unsigned int *)(v10 + 40));
            Child = HiveRootCell;
            if ( HiveRootCell < 0 )
            {
              v197 = HiveRootCell;
              v222 = 7808;
              goto LABEL_497;
            }
          }
          else
          {
            updated = CmpUpdateHiveRootCellFlags(v193, v191);
            Child = updated;
            if ( updated < 0 )
            {
              v197 = updated;
              v222 = 7936;
              goto LABEL_497;
            }
          }
          v195 = (__int64)v264;
          LODWORD(v249) = 0;
          v196 = (ULONG_PTR)v264;
          LODWORD(v245) = ComponentHashAtIndex;
          v264[93] |= 2u;
          Child = CmpCreateKeyControlBlock(
                    *(_QWORD *)(v10 + 48),
                    -1,
                    v196,
                    *(_QWORD *)(v10 + 80),
                    1,
                    v187,
                    v245,
                    v249,
                    &BugCheckParameter2);
          *(_WORD *)(v195 + 186) = HIWORD(*(_DWORD *)(v195 + 184)) & 0xFFFD;
          v197 = Child;
          if ( Child < 0 )
          {
            v222 = 0x2000;
          }
          else
          {
            v198 = v195;
            v199 = BugCheckParameter2;
            v264 = (unsigned __int16 *)BugCheckParameter2;
            CmpDereferenceKeyControlBlockUnsafe((volatile signed __int64 *)v198);
            CmpUnlockHashEntryByKcb(v198);
            LOBYTE(v256) = 0;
            v200 = CmpStartKcbStackForTopLayerKcb((__int64)&ApcState, v199);
            Child = v200;
            if ( v200 >= 0 )
            {
              *(_WORD *)(v198 + 186) |= 2u;
              CmpLockKcbStackTopExclusiveRestShared((__int64)&ApcState);
              v201 = v257;
              *(_WORD *)(v198 + 186) = HIWORD(*(_DWORD *)(v198 + 184)) & 0xFFFD;
              v202 = CmpCreateKeyBody(
                       (volatile signed __int64 *)v199,
                       v201,
                       v10,
                       v265,
                       3,
                       (__int64)&ApcState,
                       &v270,
                       (__int64)&v262);
              Child = v202;
              if ( v202 < 0 )
              {
                CmpRecordParseFailure(v10, 8576, v202);
              }
              else
              {
                HvLockHiveFlusherShared(*(_QWORD *)(v198 + 32), v203, v204, v205);
                HvLockHiveFlusherExclusive(*(_QWORD *)(v199 + 32));
                v206 = *(_QWORD *)(v199 + 32);
                v207 = *(_DWORD *)(v206 + 104);
                v208 = HvpMarkCellDirty(v206, *v192, 0, 0);
                Child = v208;
                if ( v208 < 0 )
                {
                  CmpRecordParseFailure(v10, 8704, v208);
                }
                else
                {
                  LOBYTE(v252) = 1;
                  LODWORD(v248) = 0;
                  LOWORD(v244) = 10;
                  Child = CmpCreateChild(v75, v76, v273, v187, v10, v244, v248, v252, v265);
                  if ( Child >= 0 )
                  {
                    v209 = (__int64)v264;
                    v113 = 1;
                    v210 = *v192;
                    *((_DWORD *)v264 + 10) = *v192;
                    v211 = *(_QWORD *)(v209 + 32);
                    if ( (*(_BYTE *)(v211 + 140) & 1) != 0 )
                    {
                      CellFlat = HvpGetCellFlat(v211, v210, (unsigned int *)&v278);
                    }
                    else
                    {
                      CellFlat = HvpGetCellPaged(v211, v210, &v278);
                    }
                    v213 = CellFlat;
                    CmpUpdateKeyNodeAccessBits(*((_QWORD *)v264 + 4), CellFlat, *((_DWORD *)v264 + 10));
                    v214 = v213;
                    *(_DWORD *)(v213 + 16) = *(_DWORD *)(v198 + 40);
                    v215 = (ULONG_PTR)v264;
                    v216 = (__int64)v264;
                    ++*((_QWORD *)v264 + 38);
                    CmpRebuildKcbCacheFromNode(v215, v214, 0LL, 0);
                    v217 = *(_QWORD *)(v216 + 32);
                    if ( (*(_BYTE *)(v217 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v217, (__int64)&v278);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v217, (unsigned int *)&v278);
                    }
                    if ( !v207 )
                    {
                      HvResetDirtyData(*(_QWORD *)(v216 + 32));
                    }
                    HvUnlockHiveFlusherExclusive(*(_QWORD *)(v216 + 32));
                    HvUnlockHiveFlusherShared(*(_QWORD *)(v198 + 32));
                    *(_WORD *)(v198 + 8) |= 8u;
                    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v216);
                    *(_QWORD *)(v198 + 104) = v216;
                    CmpUnlockHashEntry(*(char **)(v10 + 48), 0);
                    v116 = v273;
                    v286 = WORD1(ApcState.ApcListHead[0].Flink);
                    *(_DWORD *)(v10 + 32) = 1;
                    goto LABEL_223;
                  }
                }
                HvUnlockHiveFlusherExclusive(*((_QWORD *)v264 + 4));
                HvUnlockHiveFlusherShared(*(_QWORD *)(v198 + 32));
              }
              v224 = WORD1(ApcState.ApcListHead[0].Flink);
              v96 = v253;
              v97 = v255;
              Object = (PVOID)v270;
LABEL_485:
              for ( jj = 0; jj <= v224; ++jj )
              {
                if ( jj >= 2 )
                {
                  v220 = (char *)*((_QWORD *)&ApcState.ApcListHead[1].Blink[-1].Flink + jj);
                }
                else
                {
                  v220 = (char *)*((_QWORD *)&ApcState.ApcListHead[0].Blink + jj);
                }
                CmpUnlockKcb(v220);
              }
              goto LABEL_175;
            }
            v197 = v200;
            v222 = 8448;
          }
        }
      }
      else
      {
        Child = STATUS_ACCESS_DENIED;
        v222 = 7424;
        v197 = -1073741790;
      }
    }
    else
    {
      Child = STATUS_ACCESS_DENIED;
      v222 = 7168;
      v197 = -1073741790;
    }
LABEL_497:
    CmpRecordParseFailure(v10, v222, v197);
    v96 = v253;
    v97 = v255;
    goto LABEL_175;
  }
  v113 = 0;
  if ( (v112 & 0x20) != 0 )
  {
    CmpUnlockKcbStack((__int64)v76);
    CmpUnlockKcbStack(v75);
    CmpLockKcbStackTopExclusiveRestShared(v75);
    CmpLockKcbStackTopExclusiveRestShared((__int64)v76);
    if ( CmpIsKeyStackDeleted(v75, v265) )
    {
      v134 = 8960;
    }
    else
    {
      if ( (*(_DWORD *)(*((_QWORD *)v18 + 9) + 184LL) & 0x20000) == 0 )
      {
        v138 = CmpGetComponentNameAtIndex(v10 + 216, (__int16)v268);
        if ( (*((_DWORD *)v18 + 46) & 0x400000) == 0 && (*((_DWORD *)v18 + 2) & 8) != 0 )
        {
          CmpDelayDerefKeyControlBlock(*((_QWORD *)v18 + 13), (__int64)&v281);
          *((_QWORD *)v18 + 13) = 0LL;
          v18[4] &= ~8u;
        }
        v18[93] |= 0x40u;
        v139 = v257;
        *((_DWORD *)v18 + 25) = -1;
        *((_DWORD *)v18 + 24) = *(_DWORD *)(v10 + 56);
        Child = CmpCreateKeyBody(
                  (volatile signed __int64 *)v18,
                  v139,
                  v10,
                  v265,
                  3,
                  (__int64)v76,
                  &v270,
                  (__int64)&v262);
        if ( Child >= 0 )
        {
          if ( !CmpIsKeyStackDeleted((__int64)v76, v265) )
          {
            v116 = v273;
            goto LABEL_223;
          }
          v116 = v273;
          LOBYTE(v250) = 0;
          LODWORD(v246) = 0;
          LOWORD(v242) = 64;
          Child = CmpCreateChild(v75, v76, v273, v138, v10, v242, v246, v250, v265);
          if ( Child >= 0 )
          {
            *(_DWORD *)(v10 + 32) = 1;
            goto LABEL_223;
          }
        }
        goto LABEL_353;
      }
      v134 = 9216;
    }
LABEL_292:
    Child = STATUS_OBJECT_NAME_NOT_FOUND;
    v135 = -1073741772;
    goto LABEL_293;
  }
  if ( !CmpIsKeyStackDeleted((__int64)v76, v265) )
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
          v96 = v253;
        }
        if ( LOBYTE(v260[0]) )
        {
          CmpUnlockKcb(*(char **)(v109 + 8));
          LOBYTE(v260[0]) = 0;
        }
        if ( (_BYTE)v256 )
        {
          CmpUnlockHashEntryByKcb((__int64)v264);
          LOBYTE(v256) = 0;
        }
        v144 = CmpGetSymbolicLinkTarget(
                 (__int64)v76,
                 v10 + 216,
                 0,
                 0,
                 v265,
                 v10,
                 (__int64)&v281,
                 v274,
                 (ULONG_PTR *)(v10 + 88),
                 &v276);
        Child = v144;
        if ( v144 < 0 )
        {
          CmpRecordParseFailure(v10, 14336, v144);
          v97 = 0;
        }
        else
        {
          *(_DWORD *)v10 &= ~8u;
          if ( !*(_QWORD *)(v10 + 64) )
          {
            v145 = *(_QWORD *)(v276 + 32);
            if ( (*(_DWORD *)(v145 + 4120) & 1) != 0 )
            {
              *(_QWORD *)(v10 + 64) = v145;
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
        v18 = v264;
LABEL_185:
        v102 = v272;
        goto LABEL_186;
      }
      Child = STATUS_OBJECT_NAME_COLLISION;
      v134 = 14080;
      v135 = -1073741771;
LABEL_293:
      CmpRecordParseFailure(v10, v134, v135);
      v96 = v253;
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
    if ( v259 )
    {
      v134 = 14848;
      Child = STATUS_INVALID_PARAMETER;
      v135 = -1073741811;
      goto LABEL_293;
    }
    if ( (*((_DWORD *)v18 + 46) & 0x20000) == 0 )
    {
      if ( (*(_DWORD *)(v10 + 24) & 2) != 0 )
      {
        Child = STATUS_OBJECT_NAME_COLLISION;
        v134 = 15360;
        v135 = -1073741771;
        goto LABEL_293;
      }
      v114 = (UNICODE_STRING *)v274;
      v115 = CmpDoWritethroughReparse((__int64)v18, (__int64)v76, v75, 0, 0LL, v10, (UNICODE_STRING *)v274);
      Child = v115;
      if ( v115 != STATUS_VALIDATE_CONTINUE )
      {
        v135 = v115;
        v134 = 15424;
        goto LABEL_293;
      }
      v116 = v273;
      v117 = CmpVEExecuteOpenLogic((__int64)v18, v10, 0, v114, v257, &v273->SubjectSecurityContext);
      Child = v117;
      if ( v117 != STATUS_VALIDATE_CONTINUE )
      {
        v135 = v117;
        v134 = 15488;
        goto LABEL_293;
      }
      v118 = CmpCreateKeyBody((volatile signed __int64 *)v18, v257, v10, v265, 2, (__int64)v76, &v270, (__int64)&v262);
      Child = v118;
      if ( v118 >= 0 )
      {
LABEL_223:
        v119 = v270;
        v96 = v253;
        Object = (PVOID)v270;
        goto LABEL_224;
      }
      if ( v118 == -1073741444 )
      {
        v118 = -1073741772;
        Child = STATUS_OBJECT_NAME_NOT_FOUND;
      }
      v225 = 15552;
LABEL_575:
      CmpRecordParseFailure(v10, v225, v118);
LABEL_353:
      v97 = 0;
      v96 = v253;
      Object = (PVOID)v270;
      goto LABEL_175;
    }
    v134 = 15104;
    goto LABEL_292;
  }
  if ( v259 )
  {
    v134 = 9728;
    Child = STATUS_INVALID_PARAMETER;
    v135 = -1073741811;
    goto LABEL_293;
  }
  if ( CmpIsKeyStackDeleted(v75, v265) || !CmRmIsKcbStackVisible(v75, v265) )
  {
    v134 = 9984;
    goto LABEL_292;
  }
  if ( (*(_DWORD *)(*((_QWORD *)v18 + 9) + 184LL) & 0x20000) != 0 )
  {
    v134 = 10240;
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
        v176 = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v268);
        if ( CmpWaitForHiveMount(v176, v177, v178, (_DWORD *)(v10 + 136)) )
        {
          *(_DWORD *)v10 |= 0x100u;
          v134 = 10496;
          Child = STATUS_PENDING;
          v135 = 259;
          goto LABEL_293;
        }
      }
    }
    v134 = 10752;
    goto LABEL_292;
  }
  if ( *((_QWORD *)v18 + 4) == CmpMasterHive
    && CmpNoMasterCreates
    && (struct _KTHREAD *)CmpMountThread != KeGetCurrentThread() )
  {
    if ( !CmpLoadingSystemHivesActive
      || v18[6] != 3
      || (v179 = (__m128i *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v268),
          !CmpWaitForHiveMount(v179, v180, v181, (_DWORD *)(v10 + 136))) )
    {
      Child = STATUS_INVALID_PARAMETER;
      CmpRecordParseFailure(v10, 11264, -1073741811);
      v96 = v253;
      v97 = 0;
      goto LABEL_175;
    }
    *(_DWORD *)v10 |= 0x100u;
    v134 = 11008;
    Child = STATUS_PENDING;
    v135 = 259;
    goto LABEL_293;
  }
  v155 = (UNICODE_STRING *)CmpGetComponentNameAtIndex(v10 + 216, (__int16)v268);
  v156 = CmpDoWritethroughReparse((__int64)v18, (__int64)v76, v75, 1, v155, v10, (UNICODE_STRING *)v274);
  Child = v156;
  if ( v156 != STATUS_VALIDATE_CONTINUE )
  {
    v135 = v156;
    v134 = 11392;
    goto LABEL_293;
  }
  v118 = CmpCreateKeyBody((volatile signed __int64 *)v18, v257, v10, v265, 0, (__int64)v76, &v270, (__int64)&v262);
  Child = v118;
  if ( v118 < 0 )
  {
    v225 = 11456;
    goto LABEL_575;
  }
  if ( (*(_DWORD *)(v10 + 160) & 1) == 0 )
  {
    CmpAttachToRegistryProcess((PRKAPC_STATE)(v10 + 168));
    *(_DWORD *)(v10 + 160) |= 1u;
  }
  v157 = *((_QWORD *)v18 + 9);
  Object = (PVOID)v270;
  if ( *(_DWORD *)(v157 + 40) == -1 )
  {
    v233 = *(unsigned int *)(v10 + 24);
    v234 = (v233 & 2) != 0 ? 0x20 : 0;
    LOBYTE(v233) = (v233 & 4) != 0;
    if ( !CmpCheckCreateAccessOnKcbStack(v233, v75, v10, v273, v257, v234, v233, (GUID *)v265, (void *)v270, 1, &Child) )
    {
      if ( KeGetCurrentThread()->PreviousMode == 1 )
      {
        CurrentThreadProcess = PsGetCurrentThreadProcess();
        if ( !CmpDoesProcessBelongToServiceSession((__int64)CurrentThreadProcess) )
        {
          if ( CmpCheckKeyOwnerForPca(v75, v265) )
          {
            v236 = *((_QWORD *)v18 + 9);
            v263 = 1;
            v280 = CmpConstructName(v236);
          }
        }
      }
      v135 = Child;
      v134 = 11520;
      goto LABEL_293;
    }
    CmpUnlockKcbStack((__int64)v76);
    CmpUnlockKcbStack(v75);
    if ( LOBYTE(v260[0]) )
    {
      CmpUnlockKcb(*(char **)(v109 + 8));
      LOBYTE(v260[0]) = 0;
    }
    v237 = CmpPromoteKey(v75, 0, 1);
    Child = v237;
    if ( v237 < 0 )
    {
      if ( v237 == -1073741444 )
      {
        v237 = -1073741772;
        Child = STATUS_OBJECT_NAME_NOT_FOUND;
      }
      CmpRecordParseFailure(v10, 11776, v237);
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
  if ( !CmRmIsKcbStackVisible((__int64)v76, v265) )
  {
    v182 = 12032;
    goto LABEL_481;
  }
  if ( (*((_DWORD *)v18 + 2) & 0x20000) != 0 )
  {
    v182 = 12160;
    goto LABEL_481;
  }
  if ( CmpIsKeyStackDeleted((__int64)v76, v265) )
  {
    if ( CmpIsKeyStackDeleted(v75, v265) || !CmRmIsKcbStackVisible(v75, v265) )
    {
      v182 = 12288;
    }
    else
    {
      v158 = *((_QWORD *)v18 + 9);
      if ( (*(_DWORD *)(v158 + 184) & 0x20000) == 0 )
      {
        v116 = v273;
        Logic = CmpVEExecuteCreateLogic(
                  v158,
                  (char *)v18,
                  v155,
                  (__int64)v273,
                  v257,
                  (*(_DWORD *)(v10 + 24) & 2) != 0 ? 0x20 : 0,
                  v265,
                  v10,
                  (UNICODE_STRING *)v274);
        Child = Logic;
        if ( Logic == STATUS_LOCK_NOT_GRANTED )
        {
          *(_DWORD *)v10 |= 0x400u;
          v183 = -1073741267;
          Child = STATUS_RETRY;
          v182 = 12672;
        }
        else if ( Logic == STATUS_VALIDATE_CONTINUE )
        {
          v160 = *(unsigned int *)(v10 + 24);
          v161 = (v160 & 2) != 0 ? 0x20 : 0;
          LOBYTE(v160) = (v160 & 4) != 0;
          if ( CmpCheckCreateAccessOnKcbStack(v160, v75, v10, v116, v257, v161, v160, (GUID *)v265, Object, 0, &Child) )
          {
            v162 = CmpEnlistKeyBody((signed __int64)Object, (__int64)v18, v265, 1, (__int64)v76);
            Child = v162;
            if ( v162 < 0 )
            {
              v183 = v162;
              v182 = 12928;
            }
            else
            {
              LOBYTE(v251) = 0;
              LODWORD(v247) = 0;
              LOWORD(v243) = (*(_DWORD *)(v10 + 24) & 2) != 0 ? 0x10 : 0;
              v163 = CmpCreateChild(v75, v76, v116, v155, v10, v243, v247, v251, v265);
              Child = v163;
              if ( v163 >= 0 )
              {
                v119 = (__int64)Object;
                v96 = 1;
                *(_DWORD *)(v10 + 32) = 1;
                goto LABEL_224;
              }
              v183 = v163;
              v182 = 12992;
            }
          }
          else
          {
            if ( KeGetCurrentThread()->PreviousMode == 1 )
            {
              v238 = PsGetCurrentThreadProcess();
              if ( !CmpDoesProcessBelongToServiceSession((__int64)v238) )
              {
                if ( CmpCheckKeyOwnerForPca(v75, v265) )
                {
                  v239 = *((_QWORD *)v18 + 9);
                  v263 = 1;
                  v280 = CmpConstructName(v239);
                }
              }
            }
            v183 = Child;
            v182 = 12800;
          }
        }
        else
        {
          v183 = Logic;
          v182 = 12736;
        }
LABEL_482:
        CmpRecordParseFailure(v10, v182, v183);
        v97 = 0;
        v96 = 1;
        goto LABEL_175;
      }
      v182 = 12544;
    }
LABEL_481:
    Child = STATUS_OBJECT_NAME_NOT_FOUND;
    v183 = -1073741772;
    goto LABEL_482;
  }
  if ( !CmpIsKeyStackSymlink((__int64)v76) || (*(_DWORD *)v10 & 0x200) != 0 )
  {
    if ( (*((_DWORD *)v18 + 46) & 0x20000) != 0 )
    {
      v182 = 13568;
      goto LABEL_481;
    }
    if ( (*(_DWORD *)(v10 + 24) & 2) != 0 )
    {
      Child = STATUS_OBJECT_NAME_COLLISION;
      v182 = 13824;
      v183 = -1073741771;
      goto LABEL_482;
    }
    v164 = (UNICODE_STRING *)v274;
    v165 = CmpDoWritethroughReparse((__int64)v18, (__int64)v76, v75, 0, 0LL, v10, (UNICODE_STRING *)v274);
    Child = v165;
    if ( v165 != STATUS_VALIDATE_CONTINUE )
    {
      v183 = v165;
      v182 = 13888;
      goto LABEL_482;
    }
    v116 = v273;
    v166 = CmpVEExecuteOpenLogic((__int64)v18, v10, 1, v164, v257, &v273->SubjectSecurityContext);
    Child = v166;
    if ( v166 != STATUS_VALIDATE_CONTINUE )
    {
      v183 = v166;
      v182 = 13952;
      goto LABEL_482;
    }
    v119 = (__int64)Object;
    v167 = CmpEnlistKeyBody((signed __int64)Object, (__int64)v18, v265, 1, (__int64)v76);
    Child = v167;
    if ( v167 < 0 )
    {
      v183 = v167;
      v182 = 14016;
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
               v257,
               (*(_DWORD *)(v10 + 24) & 4) != 0,
               (GUID *)v265,
               &v266,
               &Child) == 0;
      v263 = v266;
      if ( v120 )
      {
        if ( v266 )
        {
          if ( (*(_DWORD *)(v10 + 160) & 1) == 0 )
          {
            CmpAttachToRegistryProcess((PRKAPC_STATE)(v10 + 168));
            *(_DWORD *)(v10 + 160) |= 1u;
          }
          v280 = CmpConstructName((__int64)v264);
        }
        CmpRecordParseFailure(v10, 15584, Child);
        goto LABEL_558;
      }
    }
    *v287 = v119;
    Object = 0LL;
    if ( !*(_DWORD *)(v10 + 32) )
    {
      *(_DWORD *)(v10 + 32) = 2;
    }
    if ( v262 )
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
    v224 = v286;
    goto LABEL_485;
  }
  if ( (*(_DWORD *)(v10 + 24) & 2) != 0 )
  {
    Child = STATUS_OBJECT_NAME_COLLISION;
    v182 = 13056;
    v183 = -1073741771;
    goto LABEL_482;
  }
  CmpUnlockKcbStack(v75);
  v102 = v109;
  if ( LOBYTE(v260[0]) )
  {
    CmpUnlockKcb(*(char **)(v109 + 8));
    LOBYTE(v260[0]) = 0;
  }
  if ( (_BYTE)v256 )
  {
    CmpUnlockHashEntryByKcb((__int64)v18);
    LOBYTE(v256) = 0;
  }
  v240 = CmpGetSymbolicLinkTarget(
           (__int64)v76,
           v10 + 216,
           0,
           0,
           v265,
           v10,
           (__int64)&v281,
           v274,
           (ULONG_PTR *)(v10 + 88),
           &v276);
  Child = v240;
  if ( v240 >= 0 )
  {
    *(_DWORD *)v10 &= ~8u;
    if ( !*(_QWORD *)(v10 + 64) )
    {
      v241 = *(_QWORD *)(v276 + 32);
      if ( (*(_DWORD *)(v241 + 4120) & 1) != 0 )
      {
        *(_QWORD *)(v10 + 64) = v241;
      }
    }
    Child = STATUS_REPARSE;
    CmpRecordParseFailure(v10, 13440, 260);
    v97 = 0;
  }
  else
  {
    CmpRecordParseFailure(v10, 13312, v240);
    v97 = 0;
  }
LABEL_186:
  if ( LOBYTE(v260[0]) )
  {
    CmpUnlockKcb(*(char **)(v102 + 8));
  }
  if ( v97 )
  {
    v103 = *(_QWORD *)(v10 + 48);
    v104 = *(struct _LIST_ENTRY **)(v103 + 1648);
    v104->Blink = 0LL;
    _m_prefetchw(v104);
    Flink = (signed __int64)v104->Flink;
    v106 = (signed __int64)&v104->Flink[-1];
    if ( (unsigned __int64)v104->Flink >> 4 <= 1 )
    {
      v106 = 0LL;
    }
    if ( (Flink & 2) != 0
      || (v107 = v104->Flink,
          v107 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v104, v106, Flink)) )
    {
      ExfReleasePushLock(v104);
    }
    KeAbPostRelease((ULONG_PTR)v104);
    CmpDereferenceHive((char *)v103);
  }
  v16 = v267;
LABEL_258:
  v128 = v256;
LABEL_259:
  if ( v128 )
  {
    CmpUnlockHashEntryByKcb((__int64)v18);
  }
LABEL_261:
  if ( v261 )
  {
    CmpUnlockHashEntryByKcb(v16);
  }
LABEL_263:
  v12 = (volatile signed __int64 *)v264;
LABEL_264:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v291[1] )
  {
    CmSiFreeMemory(v291[1]);
  }
  if ( ApcState.ApcListHead[1].Blink )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)ApcState.ApcListHead[1].Blink);
  }
  v129 = *(_QWORD *)v279;
  if ( *(_QWORD *)v279 )
  {
    CmpDereferenceKeyControlBlockUnsafe(v12);
    v130 = v129;
LABEL_273:
    CmpDereferenceKeyControlBlock(v130);
  }
  else if ( v12 )
  {
    v130 = (ULONG_PTR)v12;
    goto LABEL_273;
  }
  if ( v16 )
  {
    CmpDereferenceKeyControlBlock(v16);
  }
  v131 = *(_DWORD *)(v10 + 100);
  if ( v131 && (v131 & 2) != 0 )
  {
    v146 = *(_QWORD *)(v10 + 112);
    memset(&ApcState, 0, sizeof(ApcState));
    v147 = *(_DWORD *)(v146 + 1656);
    v148 = *(_QWORD *)(v146 + 1648);
    CmpAttachToRegistryProcess(&ApcState);
    for ( nn = 0LL; (unsigned int)nn < v147; nn = (unsigned int)(nn + 1) )
    {
      CmpLockHashEntryByIndexExclusive(v146, (unsigned int)nn, v149, v150);
      for ( i1 = *(_QWORD *)(v148 + 24 * nn + 16); i1; i1 = *v154 )
      {
        v153 = (char *)(i1 - 16);
        CmpLockKcbExclusive(i1 - 16);
        if ( *(_QWORD *)(i1 - 16) )
        {
          if ( *(_QWORD *)(i1 + 16) == v146
            && !CmpIsKeyDeleted(i1 - 16, 0LL)
            && *(_QWORD *)(i1 + 16)
            && (*(_DWORD *)(i1 + 168) & 0x100000) == 0 )
          {
            CmpRebuildKcbCache(i1 - 16, (__int64)&v281);
          }
          v154 = (__int64 *)(i1 + 8);
        }
        else
        {
          CmpRemoveFromDelayedClose(i1 - 16);
          CmpCleanUpKcbCacheWithLock(i1 - 16, (__int64)&v281);
          v154 = (__int64 *)(v148 + 8 * (3 * nn + 2));
        }
        CmpUnlockKcb(v153);
      }
      CmpUnlockHashEntryByIndex((char *)v146, nn);
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    v10 = (__int64)v282;
    v282[25] &= ~2u;
  }
  CmpDrainDelayDerefContext(&v281, 0);
  if ( v258 )
  {
    CmpUnlockRegistry();
  }
  v132 = (unsigned __int16 *)v280;
  if ( v280 )
  {
    if ( v263 && CmpCheckExeOwnerForPca() )
    {
      CmpPublishEventForPcaResolver(v10, v132);
    }
    CmpFreeTransientPoolWithTag(v132, 0x624E4D43u);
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
