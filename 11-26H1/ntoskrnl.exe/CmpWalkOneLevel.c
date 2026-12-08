/*
 * XREFs of CmpWalkOneLevel
 * Callers:
 *     CmpDoBuildVirtualStack
 *     CmpDoParseKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmEqualTrans
 *     CmListGetNextElement
 *     CmpAttachToRegistryProcess
 *     CmpCreateKeyControlBlock
 *     CmpDeleteKcbCache
 *     CmpDereferenceKeyControlBlock
 *     CmpFindKcbInHashEntryByName
 *     CmpFindSubKeyInRoot
 *     CmpLockHashEntryShared
 *     CmpLockHiveListExclusive
 *     CmpLockKcbShared
 *     CmpRecordParseFailure
 *     CmpReferenceKeyControlBlockLockNotHeld
 *     CmpReleaseGlobalQuota
 *     CmpTransUowIsEqual
 *     CmpUnlockHashEntry
 *     CmpUnlockHiveList
 *     CmpUnlockKcb
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfReleasePushLockShared
 *     HvFreeDirtyData
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareUnicodeStrings
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpWalkOneLevel(
        __int64 a1,
        __int64 a2,
        ULONG_PTR *a3,
        __int64 a4,
        bool *a5,
        unsigned __int16 *a6,
        int a7,
        ULONG_PTR a8,
        __int64 a9,
        char a10,
        __int64 a11)
{
  unsigned int v11; // ebx
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  __int64 v14; // r10
  __int16 v15; // di
  unsigned int v16; // edx
  ULONG_PTR v17; // r13
  __int64 v18; // r11
  _WORD *v19; // rcx
  __int64 v20; // r12
  __int16 v21; // di
  __int64 v22; // r15
  __int64 v23; // r14
  ULONG_PTR v24; // r14
  unsigned __int64 *v25; // rsi
  AutoBoost *v26; // rax
  void *v27; // rdx
  AutoBoost *v28; // r13
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  __int64 v31; // rsi
  __int16 v32; // di
  __int16 v33; // cx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdx
  int v37; // r12d
  int v38; // edi
  char v39; // r8
  __int64 v40; // rcx
  _QWORD *v41; // r12
  unsigned int v42; // edx
  ULONG_PTR *v43; // r15
  ULONG_PTR v44; // rcx
  unsigned __int64 CellFlat; // rax
  __int64 v46; // rcx
  struct _KLOCK_ENTRIES *v47; // r9
  unsigned __int64 *v48; // rsi
  void *v49; // rdx
  AutoBoost *v50; // r14
  ULONG_PTR v51; // rcx
  unsigned int v52; // edx
  unsigned __int64 CellPaged; // rax
  ULONG_PTR v54; // rcx
  unsigned __int64 v55; // rsi
  ULONG_PTR v56; // rsi
  ULONG_PTR v57; // r12
  __int64 v58; // r15
  int v59; // r14d
  _WORD *v60; // rsi
  unsigned int v61; // edx
  __int16 *v62; // rax
  __int16 *v63; // rdx
  unsigned __int16 *v64; // r15
  int v65; // r8d
  unsigned __int16 v66; // r10
  unsigned __int16 *v67; // r11
  unsigned __int16 v68; // si
  __int16 v69; // ax
  __int16 v70; // r12
  __int16 ii; // di
  char *v72; // rcx
  __int16 v73; // r15
  unsigned int v74; // esi
  __int64 v75; // rbx
  volatile signed __int32 *v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // rax
  struct _LIST_ENTRY *v79; // rdi
  signed __int64 v80; // rax
  signed __int64 v81; // r8
  struct _LIST_ENTRY *v82; // rtt
  volatile signed __int32 *v83; // rdi
  __int64 v84; // rcx
  volatile signed __int32 **v85; // rax
  void *v86; // rcx
  void *v87; // rcx
  void *v88; // rcx
  void *v89; // rcx
  __int64 v90; // r9
  char *NextElement; // rax
  __int64 v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rcx
  int v95; // edx
  int v96; // edx
  __int64 v97; // rax
  __int64 v98; // rsi
  ULONG_PTR KcbInHashEntryByName; // rax
  __int16 v100; // cx
  unsigned int *v101; // r14
  bool v102; // zf
  unsigned int v103; // edx
  unsigned __int64 v104; // rax
  const WCHAR *v105; // r8
  const WCHAR *v106; // rcx
  unsigned __int16 v107; // r13
  unsigned __int16 v108; // r14
  LONG v109; // r15d
  int v110; // r13d
  WCHAR v111; // r12
  WCHAR v112; // r15
  int v113; // eax
  __int64 v114; // rcx
  int v115; // eax
  int v116; // eax
  __int64 v117; // r12
  __int64 v118; // r15
  __int16 v119; // cx
  unsigned int *v120; // r13
  unsigned int v121; // edx
  __int64 j; // rcx
  unsigned __int16 *v123; // rax
  unsigned int v124; // r14d
  __int64 k; // r11
  unsigned __int8 v126; // r10
  unsigned int v127; // r9d
  unsigned int v128; // r8d
  int v129; // eax
  int v130; // r8d
  __int64 v131; // rsi
  unsigned __int64 v132; // r9
  unsigned __int16 *v133; // r9
  unsigned __int8 v134; // r10
  int v135; // eax
  unsigned int v136; // r15d
  ULONG_PTR v137; // r14
  unsigned int v138; // edx
  unsigned __int64 v139; // rax
  const WCHAR *v140; // rcx
  unsigned __int16 v141; // r12
  WCHAR *v142; // r13
  unsigned __int16 v143; // r15
  LONG v144; // esi
  bool v145; // sf
  WCHAR v146; // r14
  WCHAR v147; // si
  ULONG_PTR v148; // r13
  unsigned int v149; // edx
  unsigned __int64 v150; // r14
  unsigned __int64 v151; // rax
  const WCHAR *v152; // rcx
  unsigned __int16 v153; // r12
  WCHAR *v154; // r13
  unsigned __int16 v155; // r15
  LONG v156; // esi
  int v157; // eax
  __int16 *v158; // r13
  __int16 v159; // cx
  const WCHAR *v160; // rsi
  unsigned int v161; // edx
  __int64 n; // rcx
  WCHAR v163; // r14
  WCHAR v164; // si
  unsigned __int16 *v165; // r14
  unsigned int v166; // r12d
  __int64 v167; // r15
  int v168; // esi
  unsigned int v169; // edx
  int v170; // r14d
  int v171; // eax
  int v172; // r14d
  __int16 v173; // cx
  unsigned int v174; // edx
  __int64 m; // rcx
  unsigned __int16 *v176; // r14
  unsigned int v177; // r12d
  __int64 v178; // r15
  __int64 v179; // rax
  int v180; // r14d
  unsigned int v181; // edx
  unsigned int v182; // esi
  int v183; // eax
  unsigned __int64 v184; // rax
  unsigned int v185; // edx
  unsigned __int64 v186; // rax
  const WCHAR *v187; // rcx
  WCHAR *v188; // r13
  unsigned __int16 v189; // r12
  unsigned __int16 v190; // si
  LONG v191; // r14d
  WCHAR v192; // r15
  WCHAR v193; // r14
  unsigned int v194; // edx
  unsigned int *v195; // r14
  unsigned __int64 v196; // rax
  const WCHAR *v197; // rcx
  unsigned __int16 v198; // r12
  WCHAR *v199; // r13
  unsigned __int16 v200; // r15
  LONG v201; // esi
  __int64 v202; // rax
  unsigned int v203; // edx
  unsigned __int64 v204; // r14
  unsigned __int64 v205; // rax
  const WCHAR *v206; // rcx
  unsigned __int16 v207; // r12
  WCHAR *v208; // r13
  unsigned __int16 v209; // r15
  LONG v210; // esi
  int v211; // eax
  unsigned int v212; // edx
  unsigned __int64 v213; // rax
  const WCHAR *v214; // rcx
  WCHAR *v215; // r13
  unsigned __int16 v216; // r12
  unsigned __int16 v217; // si
  LONG v218; // r14d
  WCHAR v219; // r15
  WCHAR v220; // r14
  WCHAR v221; // r14
  WCHAR v222; // si
  WCHAR v223; // r14
  WCHAR v224; // si
  int v225; // eax
  __int64 i; // rdx
  __int64 v227; // r8
  __int64 v228; // rcx
  volatile signed __int32 *v229; // rsi
  struct _LIST_ENTRY *v230; // r14
  signed __int64 Flink; // rax
  signed __int64 v232; // r8
  struct _LIST_ENTRY *v233; // rtt
  volatile signed __int32 *v234; // r14
  __int64 v235; // rax
  volatile signed __int32 **v236; // rcx
  void *v237; // rcx
  void *v238; // rcx
  void *v239; // rcx
  void *v240; // rcx
  __int64 v241; // rax
  unsigned __int64 v242; // rdx
  __int64 v243; // rsi
  __int64 v245; // [rsp+30h] [rbp-D0h]
  __int64 v246; // [rsp+38h] [rbp-C8h]
  _WORD *v247; // [rsp+50h] [rbp-B0h]
  __int16 v248; // [rsp+58h] [rbp-A8h]
  int v249; // [rsp+5Ch] [rbp-A4h]
  unsigned int v250; // [rsp+5Ch] [rbp-A4h]
  __int64 v251; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v252; // [rsp+68h] [rbp-98h]
  int v253; // [rsp+70h] [rbp-90h]
  const WCHAR *v254; // [rsp+78h] [rbp-88h]
  int v255; // [rsp+80h] [rbp-80h]
  ULONG_PTR BugCheckParameter3; // [rsp+88h] [rbp-78h]
  __int16 v257; // [rsp+90h] [rbp-70h]
  unsigned int v258[2]; // [rsp+98h] [rbp-68h] BYREF
  const WCHAR *v259; // [rsp+A0h] [rbp-60h]
  const WCHAR *v260; // [rsp+A8h] [rbp-58h]
  ULONG_PTR v261; // [rsp+B0h] [rbp-50h]
  __int64 v262; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v263; // [rsp+C0h] [rbp-40h]
  int v264; // [rsp+C8h] [rbp-38h]
  _QWORD *v265; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v266[2]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v267[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v268[2]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v269[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v270[2]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v271[2]; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v272[2]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v273; // [rsp+110h] [rbp+10h]
  unsigned int v274; // [rsp+118h] [rbp+18h]
  ULONG_PTR v275; // [rsp+120h] [rbp+20h] BYREF
  __int64 v276; // [rsp+128h] [rbp+28h]
  ULONG_PTR *v277; // [rsp+130h] [rbp+30h]

  v11 = a8;
  v262 = 0LL;
  v275 = 0LL;
  HvpGetCellContextInitialize((__int64)&v262);
  v15 = *(_WORD *)(v14 + 66);
  v17 = v16;
  v248 = -1;
  while ( 1 )
  {
    --v15;
    v261 = v17;
    if ( v15 < 0 )
    {
      break;
    }
    if ( v15 >= 2 )
    {
      v98 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL * v15 - 16);
    }
    else
    {
      v98 = *(_QWORD *)(a2 + 8LL * v15 + 8);
    }
    CmpLockHashEntryShared(*(_QWORD *)(v98 + 32), (unsigned int)a8, v12, v13);
    KcbInHashEntryByName = CmpFindKcbInHashEntryByName(*(_QWORD *)(v98 + 32), a8, v98, (__int64)a6);
    v261 = KcbInHashEntryByName;
    v17 = KcbInHashEntryByName;
    if ( KcbInHashEntryByName )
    {
      CmpReferenceKeyControlBlockLockNotHeld(KcbInHashEntryByName);
      CmpUnlockHashEntry(*(char **)(v98 + 32), a8);
      v18 = a4;
      v19 = (_WORD *)(a4 + 2);
      v20 = a4 + 2;
      goto LABEL_145;
    }
    CmpUnlockHashEntry(*(char **)(v98 + 32), a8);
  }
  v18 = a4;
  v19 = (_WORD *)(a4 + 2);
  v247 = (_WORD *)(a4 + 2);
  v20 = a4 + 2;
  if ( !v17 )
  {
    *v19 = -1;
    v21 = 0;
    v261 = 0LL;
    goto LABEL_5;
  }
LABEL_145:
  *v19 = *(_WORD *)(v17 + 66);
  v100 = *(_WORD *)(v17 + 66);
  v247 = (_WORD *)v20;
  if ( v100 )
  {
    for ( i = *(_QWORD *)(v17 + 192); i; --v100 )
    {
      v227 = *(_QWORD *)(i + 16);
      v13 = (struct _KLOCK_ENTRIES *)v100;
      if ( v100 >= 2 )
      {
        *(_QWORD *)(*(_QWORD *)(v18 + 24) + 8LL * v100 - 16) = v227;
      }
      else
      {
        *(_QWORD *)(v18 + 8LL * v100 + 8) = v227;
      }
      i = *(_QWORD *)(i + 24);
    }
  }
  else
  {
    *(_QWORD *)(v18 + 8) = v17;
  }
  v21 = *(_WORD *)(v17 + 66) + 1;
LABEL_5:
  v22 = a1;
  v257 = v21;
  if ( v21 <= *(__int16 *)(a1 + 66) )
  {
    do
    {
      if ( v21 >= 2 )
      {
        v23 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL * v21 - 16);
      }
      else
      {
        v23 = *(_QWORD *)(a2 + 8LL * v21 + 8);
      }
      v24 = *(_QWORD *)(v23 + 32);
      v25 = (unsigned __int64 *)(*(_QWORD *)(v24 + 1648)
                               + 24LL
                               * (((101027 * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) ^ ((101027
                                                                                             * ((unsigned int)a8 ^ ((unsigned int)a8 >> 9))) >> 9)) & (*(_DWORD *)(v24 + 1656) - 1)));
      v26 = (AutoBoost *)KeAbPreAcquire((__int64)v25, 0LL, 0LL, v13);
      v28 = v26;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v25, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v25, v26, (struct _KTHREAD *)v25);
      }
      if ( v28 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v28, v27);
        }
        else
        {
          *((_BYTE *)v28 + 10) = 1;
        }
      }
      v25[1] = (unsigned __int64)KeGetCurrentThread();
      _m_prefetchw((const void *)(v24 + 4240));
      v29 = *(_DWORD *)(v24 + 4240);
      do
      {
        if ( !v29 )
        {
          KeBugCheckEx(0x51u, 0x17uLL, v24, 0xCuLL, (unsigned int)a8);
        }
        v30 = v29;
        v29 = _InterlockedCompareExchange((volatile signed __int32 *)(v24 + 4240), v29 + 1, v29);
      }
      while ( v30 != v29 );
      v248 = v21++;
    }
    while ( v21 <= *(__int16 *)(a1 + 66) );
    v17 = v261;
    v22 = a1;
  }
  v31 = a2;
  v32 = 0;
  v33 = *(_WORD *)(a2 + 2);
  if ( v33 >= 0 )
  {
    do
    {
      if ( v32 >= 2 )
      {
        v34 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL * v32 - 16);
      }
      else
      {
        v34 = *(_QWORD *)(a2 + 8LL * v32 + 8);
      }
      CmpLockKcbShared(v34);
      v33 = *(_WORD *)(a2 + 2);
      ++v32;
    }
    while ( v32 <= v33 );
  }
  v265 = 0LL;
  while ( v33 >= 0 )
  {
    v35 = v33 >= 2 ? *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL * v33 - 16) : *(_QWORD *)(a2 + 8LL * v33 + 8);
    if ( *(_WORD *)(v35 + 66) && *(_BYTE *)(v35 + 65) == 1 )
    {
      break;
    }
    if ( *(_DWORD *)(v35 + 40) != -1 )
    {
      if ( a9 )
      {
        v90 = *(_QWORD *)(a2 + 8);
        while ( 1 )
        {
          NextElement = CmListGetNextElement((_QWORD **)(v90 + 208), &v265, 32);
          if ( !NextElement )
          {
            break;
          }
          if ( *((_DWORD *)NextElement + 17) == 2 )
          {
            if ( !CmEqualTrans(*((_QWORD *)NextElement + 7), a9) )
            {
              break;
            }
            goto LABEL_114;
          }
        }
      }
      v36 = *(_QWORD *)(v22 + 240);
      if ( v36 )
      {
        if ( a9 )
        {
          if ( a9 == v36 )
          {
            goto LABEL_31;
          }
          v94 = *(_QWORD *)(a9 + 56);
          if ( v94 && (v241 = *(_QWORD *)(v36 + 56)) != 0 )
          {
            if ( v94 == v241 )
            {
              goto LABEL_31;
            }
          }
          else if ( CmpTransUowIsEqual((const void *)(a9 + 88), (const void *)(v36 + 88)) )
          {
            goto LABEL_31;
          }
        }
        v95 = 328448;
      }
      else
      {
LABEL_31:
        if ( (*(_DWORD *)(v22 + 184) & 0x20000) == 0 )
        {
          if ( (*(_DWORD *)(a11 + 160) & 1) == 0 )
          {
            CmpAttachToRegistryProcess((PRKAPC_STATE)(a11 + 168));
            *(_DWORD *)(a11 + 160) |= 1u;
          }
          if ( v17 )
          {
            v37 = *(unsigned __int16 *)(v17 + 66);
            LOWORD(v37) = v37 + 1;
          }
          else
          {
            v37 = 0;
          }
          v38 = a7;
          v261 = v17;
          v274 = 101027 * (a8 ^ ((unsigned int)a8 >> 9));
          while ( 1 )
          {
            v39 = a10;
            v264 = v37;
            if ( (__int16)v37 > *(__int16 *)(v22 + 66) )
            {
              v59 = 0;
              *a5 = a10 != 0;
              *a3 = v17;
              v69 = v248 - 1;
              v17 = 0LL;
              if ( !a10 )
              {
                v69 = v248;
              }
              v70 = v69;
              goto LABEL_80;
            }
            v40 = 8LL * (__int16)v37;
            v276 = v40;
            if ( (__int16)v37 >= 2 )
            {
              v41 = *(_QWORD **)(*(_QWORD *)(v31 + 24) + v40 - 16);
            }
            else
            {
              v41 = *(_QWORD **)(v31 + v40 + 8);
            }
            v42 = *((_DWORD *)v41 + 10);
            v43 = v41 + 4;
            v277 = v41 + 4;
            v265 = v41;
            if ( v42 == -1 )
            {
              v96 = -1;
              goto LABEL_125;
            }
            v44 = *v43;
            if ( (*(_BYTE *)(*v43 + 140) & 1) != 0 )
            {
              CellFlat = HvpGetCellFlat(v44, v42, (unsigned int *)&v262);
            }
            else
            {
              CellFlat = HvpGetCellPaged(v44, v42, &v262);
            }
            v46 = *v43;
            v273 = CellFlat;
            if ( (*(_DWORD *)(v46 + 160) & 0x8001) == 0
              && (*(_BYTE *)(CellFlat + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0 )
            {
              if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v46, (__int64)&v262);
              }
              else
              {
                HvpReleaseCellPaged(v46, (unsigned int *)&v262);
              }
              v48 = (unsigned __int64 *)(*v43 + 72);
              v50 = (AutoBoost *)KeAbPreAcquire((__int64)v48, 0LL, 0LL, v47);
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)v48, 17LL, 0LL) )
              {
                ExfAcquirePushLockSharedEx(v48, 0, v50, (struct _KLOCK_ENTRIES *)v48);
              }
              if ( v50 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v50, v49);
                }
                else
                {
                  *((_BYTE *)v50 + 10) = 1;
                }
              }
              v51 = *v43;
              v52 = *((_DWORD *)v41 + 10);
              if ( (*(_BYTE *)(*v43 + 140) & 1) != 0 )
              {
                CellPaged = HvpGetCellFlat(v51, v52, (unsigned int *)&v262);
              }
              else
              {
                CellPaged = HvpGetCellPaged(v51, v52, &v262);
              }
              v54 = *v43;
              v55 = CellPaged;
              v273 = CellPaged;
              if ( (*(_DWORD *)(v54 + 160) & 0x8001) == 0
                && (*(_BYTE *)(CellPaged + 12) & (unsigned __int8)CmpAccessBitForPhase) == 0
                && (int)HvpMarkCellDirty(v54, *((_DWORD *)v41 + 10), 0, 1) >= 0 )
              {
                *(_BYTE *)(v55 + 12) |= CmpAccessBitForPhase;
              }
              v56 = *v43;
              if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*v43 + 72), 0LL, 17LL) != 17 )
              {
                ExfReleasePushLockShared((unsigned __int64 *)(v56 + 72));
              }
              KeAbPostRelease(v56 + 72);
            }
            v57 = *v43;
            BugCheckParameter3 = *v43;
            v258[1] = 0;
            v58 = 0LL;
            LODWORD(v251) = 0;
            v59 = -1073741772;
            v255 = -1;
            v258[0] = -1;
LABEL_60:
            while ( 2 )
            {
              v253 = v58;
              if ( (unsigned int)v58 >= *(_DWORD *)(v57 + 216) )
              {
                goto LABEL_340;
              }
              if ( !*(_DWORD *)(v273 + 4 * v58 + 20) )
              {
                goto LABEL_155;
              }
              v60 = v247;
              v61 = *(_DWORD *)(v273 + 4 * v58 + 28);
              if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
              {
                v62 = (__int16 *)HvpGetCellFlat(v57, v61, v258);
              }
              else
              {
                v62 = (__int16 *)HvpGetCellPaged(v57, v61, v258);
              }
              v252 = v62;
              v63 = v62;
              if ( !v62 )
              {
                goto LABEL_339;
              }
              if ( *v62 != 26994 )
              {
                goto LABEL_66;
              }
              if ( (int)CmpFindSubKeyInRoot(v57, (__int64)v62, a6, 0LL, (unsigned int *)&v251) < 0 )
              {
                v110 = v255;
                v59 = -1073741670;
                goto LABEL_188;
              }
              if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v57, (__int64)v258);
              }
              else
              {
                HvpReleaseCellPaged(v57, v258);
              }
              if ( (_DWORD)v251 == -1 )
              {
LABEL_155:
                v58 = (unsigned int)(v58 + 1);
                continue;
              }
              break;
            }
            v184 = (*(_BYTE *)(v57 + 140) & 1) != 0 ? HvpGetCellFlat(v57, v251, v258) : HvpGetCellPaged(v57, v251, v258);
            v252 = (__int16 *)v184;
            v63 = (__int16 *)v184;
            if ( v184 )
            {
LABEL_66:
              if ( *v63 == 26732 )
              {
                v64 = a6;
                v65 = 0;
                LODWORD(v259) = 0;
                v66 = *a6;
                v67 = (unsigned __int16 *)*((_QWORD *)a6 + 1);
                if ( *a6 >= 2u )
                {
                  do
                  {
                    LODWORD(v242) = *v67;
                    if ( (unsigned int)v242 >= 0x61 )
                    {
                      if ( (unsigned int)v242 > 0x7A )
                      {
                        v243 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
                        if ( v243 && (unsigned __int16)v242 >= 0xC0u )
                        {
                          v65 = (int)v259;
                          LOWORD(v242) = *(_WORD *)(v243
                                                  + 2
                                                  * ((v242 & 0xF)
                                                   + *(unsigned __int16 *)(v243
                                                                         + 2LL
                                                                         * (((unsigned __int8)v242 >> 4)
                                                                          + (unsigned int)*(unsigned __int16 *)(v243 + 2 * (v242 >> 8))))))
                                       + v242;
                        }
                      }
                      else
                      {
                        LOWORD(v242) = v242 - 32;
                      }
                    }
                    ++v67;
                    v65 = (unsigned __int16)v242 + 37 * v65;
                    v66 -= 2;
                    LODWORD(v259) = v65;
                  }
                  while ( v66 >= 2u );
                  v38 = a7;
                  v63 = v252;
                  v11 = a8;
                }
                v68 = 0;
                v249 = -1;
                LODWORD(v251) = -1;
                while ( 1 )
                {
                  if ( v68 >= (unsigned __int16)v63[1] )
                  {
                    v59 = -1073741772;
                    goto LABEL_150;
                  }
                  if ( v65 == *(_DWORD *)&v63[4 * v68 + 4] )
                  {
                    v266[0] = -1;
                    v101 = (unsigned int *)&v63[4 * v68 + 2];
                    v263 = (unsigned __int64)v101;
                    v102 = (*(_BYTE *)(v57 + 140) & 1) == 0;
                    v266[1] = 0;
                    v103 = *v101;
                    if ( v102 )
                    {
                      v104 = HvpGetCellPaged(v57, v103, v266);
                    }
                    else
                    {
                      v104 = HvpGetCellFlat(v57, v103, v266);
                    }
                    if ( !v104 )
                    {
                      v63 = v252;
                      v59 = -1073741670;
LABEL_150:
                      LODWORD(v58) = v253;
LABEL_151:
                      if ( (int)(v59 + 0x80000000) >= 0 && v59 != -1073741772 )
                      {
                        v110 = v255;
                        goto LABEL_187;
                      }
                      if ( v249 == -1 )
                      {
                        if ( (*(_BYTE *)(v57 + 140) & 1) == 0 )
                        {
                          HvpReleaseCellPaged(v57, v258);
                          goto LABEL_155;
                        }
                        HvpReleaseCellFlat(v57, (__int64)v258);
                        v58 = (unsigned int)(v58 + 1);
                        goto LABEL_60;
                      }
                      v110 = v249;
                      v255 = v249;
                      v59 = 0;
LABEL_187:
                      if ( !v63 )
                      {
                        goto LABEL_190;
                      }
LABEL_188:
                      if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(v57, (__int64)v258);
                      }
                      else
                      {
                        HvpReleaseCellPaged(v57, v258);
                      }
                      goto LABEL_190;
                    }
                    v102 = (*(_BYTE *)(v104 + 2) & 0x20) == 0;
                    v105 = (const WCHAR *)(v104 + 76);
                    v106 = (const WCHAR *)*((_QWORD *)v64 + 1);
                    v254 = (const WCHAR *)(v104 + 76);
                    if ( v102 )
                    {
                      v109 = RtlCompareUnicodeStrings(
                               v106,
                               (unsigned __int64)*v64 >> 1,
                               v105,
                               (unsigned __int64)*(unsigned __int16 *)(v104 + 72) >> 1,
                               1u);
                    }
                    else
                    {
                      v107 = *(_WORD *)(v104 + 72);
                      v108 = *v64 >> 1;
                      while ( 1 )
                      {
                        v260 = v106;
                        if ( !v108 || !v107 )
                        {
                          break;
                        }
                        v111 = *v106;
                        v112 = *(unsigned __int8 *)v105;
                        if ( *v106 != v112 )
                        {
                          if ( v111 >= 0x61u )
                          {
                            if ( v111 > 0x7Au )
                            {
                              v111 = RtlUpcaseUnicodeChar(v111);
                            }
                            else
                            {
                              v111 -= 32;
                            }
                          }
                          if ( (unsigned __int8)v112 >= 0x61u )
                          {
                            if ( (unsigned __int8)v112 > 0x7Au )
                            {
                              v112 = RtlUpcaseUnicodeChar(v112);
                            }
                            else
                            {
                              v112 -= 32;
                            }
                          }
                          v109 = v111 - v112;
                          if ( v109 )
                          {
                            goto LABEL_163;
                          }
                          v106 = v260;
                          v105 = v254;
                        }
                        v105 = (const WCHAR *)((char *)v105 + 1);
                        --v108;
                        v254 = v105;
                        ++v106;
                        --v107;
                      }
                      v109 = v108 - v107;
LABEL_163:
                      v101 = (unsigned int *)v263;
                      v57 = BugCheckParameter3;
                    }
                    if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v57, (__int64)v266);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v57, v266);
                    }
                    v63 = v252;
                    if ( !v109 )
                    {
                      v113 = *v101;
                      v59 = 0;
                      goto LABEL_183;
                    }
                    v65 = (int)v259;
                    v64 = a6;
                  }
                  ++v68;
                }
              }
              v116 = (unsigned __int16)v63[1];
              if ( !(_WORD)v116 )
              {
                v59 = -1073741772;
                v249 = -1;
                LODWORD(v251) = -1;
                goto LABEL_151;
              }
              v117 = 0LL;
              LODWORD(v259) = v116 - 1;
              v118 = (unsigned int)(v116 - 1) >> 1;
              v250 = 0;
              while ( 1 )
              {
                v119 = *v63;
                LODWORD(v260) = v118;
                LODWORD(v251) = -1;
                if ( ((v119 - 26220) & 0xFDFF) != 0 )
                {
                  v148 = BugCheckParameter3;
                  v149 = *(_DWORD *)&v63[2 * v118 + 2];
                  v150 = (unsigned int)v118;
                  v263 = (unsigned int)v118;
                  v102 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
                  v267[0] = -1;
                  v267[1] = 0;
                  if ( v102 )
                  {
                    v151 = HvpGetCellPaged(BugCheckParameter3, v149, v267);
                  }
                  else
                  {
                    v151 = HvpGetCellFlat(BugCheckParameter3, v149, v267);
                  }
                  if ( !v151 )
                  {
                    goto LABEL_470;
                  }
                  v102 = (*(_BYTE *)(v151 + 2) & 0x20) == 0;
                  v152 = (const WCHAR *)(v151 + 76);
                  v254 = (const WCHAR *)(v151 + 76);
                  if ( v102 )
                  {
                    v156 = RtlCompareUnicodeStrings(
                             *((PCWCH *)a6 + 1),
                             (unsigned __int64)*a6 >> 1,
                             (PCWCH)(v151 + 76),
                             (unsigned __int64)*(unsigned __int16 *)(v151 + 72) >> 1,
                             1u);
                  }
                  else
                  {
                    v153 = *(_WORD *)(v151 + 72);
                    v154 = (WCHAR *)*((_QWORD *)a6 + 1);
                    v155 = *a6 >> 1;
                    while ( v155 && v153 )
                    {
                      v163 = *v154;
                      v164 = *(unsigned __int8 *)v152;
                      if ( *v154 != v164 )
                      {
                        if ( v163 >= 0x61u )
                        {
                          if ( v163 > 0x7Au )
                          {
                            v163 = RtlUpcaseUnicodeChar(v163);
                          }
                          else
                          {
                            v163 -= 32;
                          }
                        }
                        if ( (unsigned __int8)v164 >= 0x61u )
                        {
                          if ( (unsigned __int8)v164 > 0x7Au )
                          {
                            v164 = RtlUpcaseUnicodeChar(v164);
                          }
                          else
                          {
                            v164 -= 32;
                          }
                        }
                        v156 = v163 - v164;
                        if ( v156 )
                        {
                          goto LABEL_268;
                        }
                        v152 = v254;
                      }
                      v152 = (const WCHAR *)((char *)v152 + 1);
                      --v155;
                      v254 = v152;
                      ++v154;
                      --v153;
                    }
                    v156 = v155 - v153;
LABEL_268:
                    v150 = v263;
                    LODWORD(v118) = (_DWORD)v260;
                    v117 = v250;
                    v148 = BugCheckParameter3;
                  }
                  if ( (*(_BYTE *)(v148 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v148, (__int64)v267);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v148, v267);
                  }
                  v145 = v156 < 0;
                  if ( !v156 )
                  {
                    v63 = v252;
                    v57 = BugCheckParameter3;
                    v157 = *(_DWORD *)&v252[2 * v150 + 2];
                    v59 = 0;
                    v249 = v157;
                    LODWORD(v251) = v157;
                    goto LABEL_150;
                  }
                }
                else
                {
                  v120 = (unsigned int *)&v63[4 * v118];
                  v263 = (unsigned __int64)v120;
                  if ( v119 == 26220 )
                  {
                    v121 = 4;
                    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
                    {
                      if ( (unsigned int)j >= 4 )
                      {
                        goto LABEL_209;
                      }
                      if ( !*((_BYTE *)v120 + j + 8) )
                      {
                        break;
                      }
                    }
                    v121 = j;
LABEL_209:
                    v123 = a6;
                    v124 = *a6 >> 1;
                    if ( v124 >= v121 )
                    {
                      v124 = v121;
                    }
                    for ( k = 0LL; (unsigned int)k < v124; k = (unsigned int)(k + 1) )
                    {
                      v126 = *((_BYTE *)v120 + k + 8);
                      v127 = *(unsigned __int16 *)(*((_QWORD *)v123 + 1) + 2 * k);
                      if ( v127 >= 0x61 )
                      {
                        if ( v127 <= 0x7A )
                        {
                          v128 = v127 - 32;
                        }
                        else
                        {
                          v131 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
                          if ( v131 && (unsigned __int16)v132 >= 0xC0u )
                          {
                            LOWORD(v132) = *(_WORD *)(v131
                                                    + 2
                                                    * ((v132 & 0xF)
                                                     + *(unsigned __int16 *)(v131
                                                                           + 2LL
                                                                           * (((unsigned __int8)v132 >> 4)
                                                                            + (unsigned int)*(unsigned __int16 *)(v131 + 2 * (v132 >> 8))))))
                                         + v132;
                          }
                          v128 = (unsigned __int16)v132;
                        }
                      }
                      else
                      {
                        v128 = *(unsigned __int16 *)(*((_QWORD *)v123 + 1) + 2 * k);
                      }
                      if ( v126 >= 0x61u )
                      {
                        if ( v126 <= 0x7Au )
                        {
                          v129 = v126 - 32;
                        }
                        else
                        {
                          v133 = (unsigned __int16 *)*((_QWORD *)PsGetCurrentServerSiloGlobals() + 150);
                          if ( v133 && v134 >= 0xC0u )
                          {
                            v129 = (unsigned __int16)(v133[(v134 & 0xF) + v133[*v133 + (v134 >> 4)]] + v134);
                          }
                          else
                          {
                            v129 = v134;
                          }
                        }
                      }
                      else
                      {
                        v129 = v126;
                      }
                      v130 = v128 - v129;
                      if ( v130 )
                      {
                        v60 = v247;
                        if ( v130 > 0 )
                        {
                          goto LABEL_229;
                        }
                        v135 = -1;
                        goto LABEL_230;
                      }
                      v123 = a6;
                    }
                    v60 = v247;
                  }
                  v137 = BugCheckParameter3;
                  v138 = v120[1];
                  v268[0] = -1;
                  v268[1] = 0;
                  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                  {
                    v139 = HvpGetCellFlat(BugCheckParameter3, v138, v268);
                  }
                  else
                  {
                    v139 = HvpGetCellPaged(BugCheckParameter3, v138, v268);
                  }
                  if ( !v139 )
                  {
LABEL_470:
                    v57 = BugCheckParameter3;
                    goto LABEL_471;
                  }
                  v102 = (*(_BYTE *)(v139 + 2) & 0x20) == 0;
                  v140 = (const WCHAR *)(v139 + 76);
                  v254 = (const WCHAR *)(v139 + 76);
                  if ( v102 )
                  {
                    v144 = RtlCompareUnicodeStrings(
                             *((PCWCH *)a6 + 1),
                             (unsigned __int64)*a6 >> 1,
                             (PCWCH)(v139 + 76),
                             (unsigned __int64)*(unsigned __int16 *)(v139 + 72) >> 1,
                             1u);
                  }
                  else
                  {
                    v141 = *(_WORD *)(v139 + 72);
                    v142 = (WCHAR *)*((_QWORD *)a6 + 1);
                    v143 = *a6 >> 1;
                    while ( v143 && v141 )
                    {
                      v146 = *v142;
                      v147 = *(unsigned __int8 *)v140;
                      if ( *v142 != v147 )
                      {
                        if ( v146 >= 0x61u )
                        {
                          if ( v146 > 0x7Au )
                          {
                            v146 = RtlUpcaseUnicodeChar(v146);
                          }
                          else
                          {
                            v146 -= 32;
                          }
                        }
                        if ( (unsigned __int8)v147 >= 0x61u )
                        {
                          if ( (unsigned __int8)v147 > 0x7Au )
                          {
                            v147 = RtlUpcaseUnicodeChar(v147);
                          }
                          else
                          {
                            v147 -= 32;
                          }
                        }
                        v144 = v146 - v147;
                        if ( v144 )
                        {
                          goto LABEL_242;
                        }
                        v140 = v254;
                      }
                      v140 = (const WCHAR *)((char *)v140 + 1);
                      --v143;
                      v254 = v140;
                      ++v142;
                      --v141;
                    }
                    v144 = v143 - v141;
LABEL_242:
                    LODWORD(v118) = (_DWORD)v260;
                    v120 = (unsigned int *)v263;
                    v117 = v250;
                    v137 = BugCheckParameter3;
                  }
                  if ( (*(_BYTE *)(v137 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v137, (__int64)v268);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v137, v268);
                  }
                  v145 = v144 < 0;
                  if ( !v144 )
                  {
                    v59 = 0;
                    v63 = v252;
                    v57 = BugCheckParameter3;
                    v249 = v120[1];
                    LODWORD(v251) = v249;
                    goto LABEL_150;
                  }
                }
                v60 = v247;
                if ( v145 )
                {
                  v135 = -1;
                }
                else
                {
LABEL_229:
                  v135 = 1;
                }
LABEL_230:
                if ( v135 >= 0 )
                {
                  v117 = (unsigned int)v118;
                  LODWORD(v118) = (_DWORD)v259;
                }
                LODWORD(v259) = v118;
                v136 = v118 - v117;
                v250 = v117;
                if ( v136 <= 1 )
                {
                  break;
                }
                v63 = v252;
                v118 = (unsigned int)v117 + (v136 >> 1);
              }
              v158 = v252;
              v249 = -1;
              LODWORD(v251) = -1;
              v159 = *v252;
              if ( ((*v252 - 26220) & 0xFDFF) != 0 )
              {
                v194 = *(_DWORD *)&v252[2 * v117 + 2];
                v195 = (unsigned int *)(unsigned int)v117;
                v57 = BugCheckParameter3;
                v263 = (unsigned __int64)v195;
                v269[0] = -1;
                v269[1] = 0;
                if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                {
                  v196 = HvpGetCellFlat(BugCheckParameter3, v194, v269);
                }
                else
                {
                  v196 = HvpGetCellPaged(BugCheckParameter3, v194, v269);
                }
                if ( !v196 )
                {
                  goto LABEL_483;
                }
                v102 = (*(_BYTE *)(v196 + 2) & 0x20) == 0;
                v197 = (const WCHAR *)(v196 + 76);
                v254 = (const WCHAR *)(v196 + 76);
                if ( v102 )
                {
                  v201 = RtlCompareUnicodeStrings(
                           *((PCWCH *)a6 + 1),
                           (unsigned __int64)*a6 >> 1,
                           (PCWCH)(v196 + 76),
                           (unsigned __int64)*(unsigned __int16 *)(v196 + 72) >> 1,
                           1u);
                }
                else
                {
                  v198 = *(_WORD *)(v196 + 72);
                  v199 = (WCHAR *)*((_QWORD *)a6 + 1);
                  v200 = *a6 >> 1;
                  while ( v200 && v198 )
                  {
                    v221 = *v199;
                    v222 = *(unsigned __int8 *)v197;
                    if ( *v199 != v222 )
                    {
                      if ( v221 >= 0x61u )
                      {
                        if ( v221 > 0x7Au )
                        {
                          v221 = RtlUpcaseUnicodeChar(v221);
                        }
                        else
                        {
                          v221 -= 32;
                        }
                      }
                      if ( (unsigned __int8)v222 >= 0x61u )
                      {
                        if ( (unsigned __int8)v222 > 0x7Au )
                        {
                          v222 = RtlUpcaseUnicodeChar(v222);
                        }
                        else
                        {
                          v222 -= 32;
                        }
                      }
                      v201 = v221 - v222;
                      if ( v201 )
                      {
                        goto LABEL_376;
                      }
                      v197 = v254;
                    }
                    v197 = (const WCHAR *)((char *)v197 + 1);
                    --v200;
                    v254 = v197;
                    ++v199;
                    --v198;
                  }
                  v201 = v200 - v198;
LABEL_376:
                  v195 = (unsigned int *)v263;
                  v158 = v252;
                  v57 = BugCheckParameter3;
                }
                if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
                {
                  HvpReleaseCellFlat(v57, (__int64)v269);
                }
                else
                {
                  HvpReleaseCellPaged(v57, v269);
                }
                if ( !v201 )
                {
                  v63 = v252;
                  v225 = *(_DWORD *)&v252[2 * (_QWORD)v195 + 2];
                  v59 = 0;
                  v249 = v225;
                  LODWORD(v251) = v225;
                  goto LABEL_150;
                }
                if ( v201 < 0 )
                {
                  goto LABEL_327;
                }
LABEL_309:
                v173 = *v158;
                v60 = v247;
                v249 = -1;
                LODWORD(v251) = -1;
                if ( ((v173 - 26220) & 0xFDFF) != 0 )
                {
                  v203 = *(_DWORD *)&v158[2 * (unsigned int)v259 + 2];
                  v102 = (*(_BYTE *)(v57 + 140) & 1) == 0;
                  v204 = (unsigned int)v259;
                  v263 = (unsigned int)v259;
                  v271[0] = -1;
                  v271[1] = 0;
                  if ( v102 )
                  {
                    v205 = HvpGetCellPaged(v57, v203, v271);
                  }
                  else
                  {
                    v205 = HvpGetCellFlat(v57, v203, v271);
                  }
                  if ( v205 )
                  {
                    v102 = (*(_BYTE *)(v205 + 2) & 0x20) == 0;
                    v206 = (const WCHAR *)(v205 + 76);
                    v254 = (const WCHAR *)(v205 + 76);
                    if ( v102 )
                    {
                      v210 = RtlCompareUnicodeStrings(
                               *((PCWCH *)a6 + 1),
                               (unsigned __int64)*a6 >> 1,
                               (PCWCH)(v205 + 76),
                               (unsigned __int64)*(unsigned __int16 *)(v205 + 72) >> 1,
                               1u);
                    }
                    else
                    {
                      v207 = *(_WORD *)(v205 + 72);
                      v208 = (WCHAR *)*((_QWORD *)a6 + 1);
                      v209 = *a6 >> 1;
                      while ( v209 && v207 )
                      {
                        v223 = *v208;
                        v224 = *(unsigned __int8 *)v206;
                        if ( *v208 != v224 )
                        {
                          if ( v223 >= 0x61u )
                          {
                            if ( v223 > 0x7Au )
                            {
                              v223 = RtlUpcaseUnicodeChar(v223);
                            }
                            else
                            {
                              v223 -= 32;
                            }
                          }
                          if ( (unsigned __int8)v224 >= 0x61u )
                          {
                            if ( (unsigned __int8)v224 > 0x7Au )
                            {
                              v224 = RtlUpcaseUnicodeChar(v224);
                            }
                            else
                            {
                              v224 -= 32;
                            }
                          }
                          v210 = v223 - v224;
                          if ( v210 )
                          {
                            goto LABEL_392;
                          }
                          v206 = v254;
                        }
                        v206 = (const WCHAR *)((char *)v206 + 1);
                        --v209;
                        v254 = v206;
                        ++v208;
                        --v207;
                      }
                      v210 = v209 - v207;
LABEL_392:
                      v204 = v263;
                      v57 = BugCheckParameter3;
                    }
                    if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v57, (__int64)v271);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v57, v271);
                    }
                    if ( !v210 )
                    {
                      v63 = v252;
                      v211 = *(_DWORD *)&v252[2 * v204 + 2];
                      v59 = 0;
                      v249 = v211;
                      LODWORD(v251) = v211;
                      goto LABEL_150;
                    }
                    goto LABEL_327;
                  }
                }
                else
                {
                  v160 = (const WCHAR *)&v158[4 * (unsigned int)v259];
                  v259 = v160;
                  if ( v173 == 26220 )
                  {
                    v174 = 4;
                    for ( m = 0LL; ; m = (unsigned int)(m + 1) )
                    {
                      if ( (unsigned int)m >= 4 )
                      {
                        goto LABEL_316;
                      }
                      if ( !*((_BYTE *)v160 + m + 8) )
                      {
                        break;
                      }
                    }
                    v174 = m;
LABEL_316:
                    v176 = a6;
                    v177 = *a6 >> 1;
                    if ( v177 >= v174 )
                    {
                      v177 = v174;
                    }
                    v178 = 0LL;
                    while ( (unsigned int)v178 < v177 )
                    {
                      v179 = *((_QWORD *)v176 + 1);
                      v180 = *((unsigned __int8 *)v160 + v178 + 8);
                      v181 = *(unsigned __int16 *)(v179 + 2 * v178);
                      if ( v181 >= 0x61 )
                      {
                        if ( v181 <= 0x7A )
                        {
                          v182 = v181 - 32;
                        }
                        else
                        {
                          v182 = RtlUpcaseUnicodeChar(v181);
                        }
                      }
                      else
                      {
                        v182 = *(unsigned __int16 *)(v179 + 2 * v178);
                      }
                      if ( (unsigned __int8)v180 >= 0x61u )
                      {
                        if ( (unsigned __int8)v180 <= 0x7Au )
                        {
                          v183 = v180 - 32;
                        }
                        else
                        {
                          v183 = RtlUpcaseUnicodeChar(v180);
                        }
                      }
                      else
                      {
                        v183 = v180;
                      }
                      if ( v182 != v183 )
                      {
                        v57 = BugCheckParameter3;
                        goto LABEL_327;
                      }
                      v160 = v259;
                      v178 = (unsigned int)(v178 + 1);
                      v176 = a6;
                    }
                    v57 = BugCheckParameter3;
                  }
                  else
                  {
                    v176 = a6;
                  }
                  v212 = *((_DWORD *)v160 + 1);
                  v272[0] = -1;
                  v102 = (*(_BYTE *)(v57 + 140) & 1) == 0;
                  v272[1] = 0;
                  if ( v102 )
                  {
                    v213 = HvpGetCellPaged(v57, v212, v272);
                  }
                  else
                  {
                    v213 = HvpGetCellFlat(v57, v212, v272);
                  }
                  if ( v213 )
                  {
                    v102 = (*(_BYTE *)(v213 + 2) & 0x20) == 0;
                    v214 = (const WCHAR *)(v213 + 76);
                    v254 = (const WCHAR *)(v213 + 76);
                    if ( v102 )
                    {
                      v218 = RtlCompareUnicodeStrings(
                               *((PCWCH *)v176 + 1),
                               (unsigned __int64)*v176 >> 1,
                               (PCWCH)(v213 + 76),
                               (unsigned __int64)*(unsigned __int16 *)(v213 + 72) >> 1,
                               1u);
                    }
                    else
                    {
                      v215 = (WCHAR *)*((_QWORD *)v176 + 1);
                      v216 = *(_WORD *)(v213 + 72);
                      v217 = *v176 >> 1;
                      while ( v217 && v216 )
                      {
                        v219 = *v215;
                        v220 = *(unsigned __int8 *)v214;
                        if ( *v215 != v220 )
                        {
                          if ( v219 >= 0x61u )
                          {
                            if ( v219 > 0x7Au )
                            {
                              v219 = RtlUpcaseUnicodeChar(v219);
                            }
                            else
                            {
                              v219 -= 32;
                            }
                          }
                          if ( (unsigned __int8)v220 >= 0x61u )
                          {
                            if ( (unsigned __int8)v220 > 0x7Au )
                            {
                              v220 = RtlUpcaseUnicodeChar(v220);
                            }
                            else
                            {
                              v220 -= 32;
                            }
                          }
                          v218 = v219 - v220;
                          if ( v218 )
                          {
                            goto LABEL_406;
                          }
                          v214 = v254;
                        }
                        v214 = (const WCHAR *)((char *)v214 + 1);
                        --v217;
                        v254 = v214;
                        ++v215;
                        --v216;
                      }
                      v218 = v217 - v216;
LABEL_406:
                      v160 = v259;
                      v57 = BugCheckParameter3;
                    }
                    if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(v57, (__int64)v272);
                    }
                    else
                    {
                      HvpReleaseCellPaged(v57, v272);
                    }
                    if ( v218 )
                    {
                      goto LABEL_327;
                    }
LABEL_410:
                    v59 = 0;
                    v63 = v252;
                    v249 = *((_DWORD *)v160 + 1);
                    LODWORD(v251) = v249;
                    goto LABEL_150;
                  }
                  v60 = v247;
                }
LABEL_471:
                v63 = v252;
                v113 = -1;
                v59 = -1073741670;
                v247 = v60;
              }
              else
              {
                v160 = (const WCHAR *)&v252[4 * v117];
                v260 = v160;
                if ( v159 == 26220 )
                {
                  v161 = 4;
                  for ( n = 0LL; ; n = (unsigned int)(n + 1) )
                  {
                    if ( (unsigned int)n >= 4 )
                    {
                      goto LABEL_293;
                    }
                    if ( !*((_BYTE *)v160 + n + 8) )
                    {
                      break;
                    }
                  }
                  v161 = n;
LABEL_293:
                  v165 = a6;
                  v166 = *a6 >> 1;
                  if ( v166 >= v161 )
                  {
                    v166 = v161;
                  }
                  v167 = 0LL;
                  while ( 1 )
                  {
                    if ( (unsigned int)v167 >= v166 )
                    {
                      goto LABEL_343;
                    }
                    v168 = *((unsigned __int8 *)v160 + v167 + 8);
                    v169 = *(unsigned __int16 *)(*((_QWORD *)v165 + 1) + 2 * v167);
                    if ( v169 >= 0x61 )
                    {
                      v170 = v169 <= 0x7A ? v169 - 32 : RtlUpcaseUnicodeChar(v169);
                    }
                    else
                    {
                      v170 = *(unsigned __int16 *)(*((_QWORD *)v165 + 1) + 2 * v167);
                    }
                    if ( (unsigned __int8)v168 >= 0x61u )
                    {
                      v171 = (unsigned __int8)v168 <= 0x7Au ? v168 - 32 : RtlUpcaseUnicodeChar(v168);
                    }
                    else
                    {
                      v171 = v168;
                    }
                    v172 = v170 - v171;
                    if ( v172 )
                    {
                      break;
                    }
                    v160 = v260;
                    v167 = (unsigned int)(v167 + 1);
                    v165 = a6;
                  }
                  v57 = BugCheckParameter3;
                  if ( v172 > 0 )
                  {
                    goto LABEL_309;
                  }
LABEL_327:
                  v59 = -1073741772;
                  v63 = v252;
                  goto LABEL_150;
                }
                v165 = a6;
LABEL_343:
                v57 = BugCheckParameter3;
                v185 = *((_DWORD *)v160 + 1);
                v270[0] = -1;
                v270[1] = 0;
                if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                {
                  v186 = HvpGetCellFlat(BugCheckParameter3, v185, v270);
                }
                else
                {
                  v186 = HvpGetCellPaged(BugCheckParameter3, v185, v270);
                }
                if ( v186 )
                {
                  v102 = (*(_BYTE *)(v186 + 2) & 0x20) == 0;
                  v187 = (const WCHAR *)(v186 + 76);
                  v254 = (const WCHAR *)(v186 + 76);
                  if ( v102 )
                  {
                    v191 = RtlCompareUnicodeStrings(
                             *((PCWCH *)v165 + 1),
                             (unsigned __int64)*v165 >> 1,
                             (PCWCH)(v186 + 76),
                             (unsigned __int64)*(unsigned __int16 *)(v186 + 72) >> 1,
                             1u);
                  }
                  else
                  {
                    v188 = (WCHAR *)*((_QWORD *)v165 + 1);
                    v189 = *(_WORD *)(v186 + 72);
                    v190 = *v165 >> 1;
                    while ( v190 && v189 )
                    {
                      v192 = *v188;
                      v193 = *(unsigned __int8 *)v187;
                      if ( *v188 != v193 )
                      {
                        if ( v192 >= 0x61u )
                        {
                          if ( v192 > 0x7Au )
                          {
                            v192 = RtlUpcaseUnicodeChar(v192);
                          }
                          else
                          {
                            v192 -= 32;
                          }
                        }
                        if ( (unsigned __int8)v193 >= 0x61u )
                        {
                          if ( (unsigned __int8)v193 > 0x7Au )
                          {
                            v193 = RtlUpcaseUnicodeChar(v193);
                          }
                          else
                          {
                            v193 -= 32;
                          }
                        }
                        v191 = v192 - v193;
                        if ( v191 )
                        {
                          goto LABEL_350;
                        }
                        v187 = v254;
                      }
                      v187 = (const WCHAR *)((char *)v187 + 1);
                      --v190;
                      v254 = v187;
                      ++v188;
                      --v189;
                    }
                    v191 = v190 - v189;
LABEL_350:
                    v160 = v260;
                    v158 = v252;
                    v57 = BugCheckParameter3;
                  }
                  if ( (*(_BYTE *)(v57 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v57, (__int64)v270);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v57, v270);
                  }
                  if ( v191 )
                  {
                    if ( v191 < 0 )
                    {
                      goto LABEL_327;
                    }
                    goto LABEL_309;
                  }
                  goto LABEL_410;
                }
                v60 = v247;
LABEL_483:
                v63 = v158;
                v247 = v60;
                v113 = -1;
                v59 = -1073741670;
              }
LABEL_183:
              v249 = v113;
              LODWORD(v251) = v113;
              goto LABEL_150;
            }
LABEL_339:
            v59 = -1073741670;
LABEL_340:
            v110 = v255;
LABEL_190:
            v43 = v277;
            v114 = *v277;
            if ( (*(_BYTE *)(*v277 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v114, (__int64)&v262);
            }
            else
            {
              HvpReleaseCellPaged(v114, (unsigned int *)&v262);
            }
            if ( v59 == -1073741772 )
            {
              v96 = -1;
              goto LABEL_124;
            }
            if ( v59 < 0 )
            {
              v17 = v261;
              v31 = a2;
              v70 = v248;
              v202 = *(unsigned __int8 *)(a11 + 426);
              if ( (unsigned __int8)v202 < 4u )
              {
                *(_DWORD *)(a11 + 8 * v202 + 428) = v59;
                *(_DWORD *)(a11 + 8LL * (unsigned __int8)(*(_BYTE *)(a11 + 426))++ + 432) = 328960;
              }
              goto LABEL_80;
            }
            v96 = v255;
            if ( v110 != -1 )
            {
              v17 = v261;
              v41 = v265;
              goto LABEL_196;
            }
LABEL_124:
            v39 = a10;
            v41 = v265;
            v31 = a2;
            v17 = v261;
LABEL_125:
            if ( !*(_WORD *)(a1 + 66) && !v39 )
            {
              break;
            }
LABEL_196:
            LODWORD(v246) = v11;
            LODWORD(v245) = v38;
            v115 = CmpCreateKeyControlBlock(*v43, v96, (ULONG_PTR)v41, v17, 0, (UNICODE_STRING *)a6, v245, v246, &v275);
            v59 = v115;
            if ( v115 < 0 )
            {
              CmpRecordParseFailure(a11, 329472, v115);
              v31 = a2;
              v70 = v248;
              goto LABEL_80;
            }
            if ( v17 && _InterlockedExchangeAdd64((volatile signed __int64 *)v17, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
            {
              KeBugCheckEx(0x51u, 0x1FuLL, 0LL, 0LL, 0LL);
            }
            v17 = v275;
            v228 = v276;
            ++*v247;
            v37 = v264;
            v261 = v17;
            v275 = 0LL;
            if ( (__int16)v264 >= 2 )
            {
              *(_QWORD *)(*(_QWORD *)(a4 + 24) + v228 - 16) = v17;
            }
            else
            {
              *(_QWORD *)(a4 + v228 + 8) = v17;
            }
            if ( (_WORD)v37 != *(_WORD *)(a1 + 66) )
            {
              v229 = (volatile signed __int32 *)*v43;
              v230 = (struct _LIST_ENTRY *)(*(_QWORD *)(*v43 + 1648)
                                          + 24LL * ((v274 ^ (v274 >> 9)) & (*(_DWORD *)(*v43 + 1656) - 1)));
              v230->Blink = 0LL;
              _m_prefetchw(v230);
              Flink = (signed __int64)v230->Flink;
              v232 = (signed __int64)&v230->Flink[-1];
              if ( (unsigned __int64)v230->Flink >> 4 <= 1 )
              {
                v232 = 0LL;
              }
              if ( (Flink & 2) != 0
                || (v233 = v230->Flink,
                    v233 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64(
                                                    (volatile signed __int64 *)v230,
                                                    v232,
                                                    Flink)) )
              {
                ExfReleasePushLock(v230);
              }
              KeAbPostRelease((ULONG_PTR)v230);
              if ( _InterlockedExchangeAdd(v229 + 1060, 0xFFFFFFFF) == 1 )
              {
                v234 = v229 + 402;
                if ( *(volatile signed __int32 **)v234 != v234 )
                {
                  CmpLockHiveListExclusive();
                  v235 = *(_QWORD *)v234;
                  if ( *(volatile signed __int32 **)(*(_QWORD *)v234 + 8LL) != v234
                    || (v236 = (volatile signed __int32 **)*((_QWORD *)v229 + 202), *v236 != v234) )
                  {
LABEL_131:
                    __fastfail(3u);
                  }
                  *v236 = (volatile signed __int32 *)v235;
                  *(_QWORD *)(v235 + 8) = v236;
                  CmpUnlockHiveList();
                }
                *v229 = -1160724768;
                HvFreeDirtyData((__int64)v229);
                CmpDeleteKcbCache((__int64)v229);
                v237 = (void *)*((_QWORD *)v229 + 232);
                if ( v237 )
                {
                  ExFreePoolWithTag(v237, 'bNMC');
                }
                v238 = (void *)*((_QWORD *)v229 + 230);
                if ( v238 )
                {
                  ExFreePoolWithTag(v238, '  MC');
                }
                v239 = (void *)*((_QWORD *)v229 + 234);
                if ( v239 )
                {
                  ExFreePoolWithTag(v239, 0);
                }
                v240 = (void *)*((_QWORD *)v229 + 603);
                if ( v240 )
                {
                  ExFreePoolWithTag(v240, 0);
                }
                CmpReleaseGlobalQuota(0x12E0u);
                ExFreePoolWithTag((PVOID)v229, 0);
              }
              ++v257;
            }
            v31 = a2;
            LOWORD(v37) = v37 + 1;
            v22 = a1;
          }
          v92 = a11;
          v59 = -1073741772;
          v97 = *(unsigned __int8 *)(a11 + 426);
          if ( (unsigned __int8)v97 >= 4u )
          {
            goto LABEL_130;
          }
          *(_DWORD *)(a11 + 8 * v97 + 428) = -1073741772;
          *(_DWORD *)(a11 + 8LL * *(unsigned __int8 *)(a11 + 426) + 432) = 329216;
LABEL_129:
          ++*(_BYTE *)(v92 + 426);
          goto LABEL_130;
        }
        v95 = 328704;
      }
      v59 = -1073741772;
      CmpRecordParseFailure(a11, v95, -1073741772);
      v70 = v248;
      goto LABEL_80;
    }
    --v33;
  }
LABEL_114:
  v92 = a11;
  v59 = -1073741772;
  if ( a11 )
  {
    v93 = *(unsigned __int8 *)(a11 + 426);
    if ( (unsigned __int8)v93 < 4u )
    {
      *(_DWORD *)(a11 + 8 * v93 + 428) = -1073741772;
      *(_DWORD *)(a11 + 8LL * *(unsigned __int8 *)(a11 + 426) + 432) = 328192;
      goto LABEL_129;
    }
  }
LABEL_130:
  v70 = v248;
LABEL_80:
  for ( ii = 0; ii <= *(__int16 *)(v31 + 2); ++ii )
  {
    if ( ii >= 2 )
    {
      v72 = *(char **)(*(_QWORD *)(v31 + 24) + 8LL * ii - 16);
    }
    else
    {
      v72 = *(char **)(v31 + 8LL * ii + 8);
    }
    CmpUnlockKcb(v72);
  }
  v73 = v257;
  if ( v257 <= v70 )
  {
    v74 = (101027 * (v11 ^ (v11 >> 9))) ^ ((101027 * (v11 ^ (v11 >> 9))) >> 9);
    do
    {
      if ( v73 >= 2 )
      {
        v75 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 8LL * v73 - 16);
      }
      else
      {
        v75 = *(_QWORD *)(a2 + 8LL * v73 + 8);
      }
      v76 = *(volatile signed __int32 **)(v75 + 32);
      v77 = 3LL * (v74 & (*((_DWORD *)v76 + 414) - 1));
      v78 = *((_QWORD *)v76 + 206);
      *(_QWORD *)(v78 + 8 * v77 + 8) = 0LL;
      v79 = (struct _LIST_ENTRY *)(v78 + 8 * v77);
      _m_prefetchw(v79);
      v80 = (signed __int64)v79->Flink;
      v81 = (signed __int64)&v79->Flink[-1];
      if ( (unsigned __int64)v79->Flink >> 4 <= 1 )
      {
        v81 = 0LL;
      }
      if ( (v80 & 2) != 0
        || (v82 = v79->Flink,
            v82 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v79, v81, v80)) )
      {
        ExfReleasePushLock(v79);
      }
      KeAbPostRelease((ULONG_PTR)v79);
      if ( _InterlockedExchangeAdd(v76 + 1060, 0xFFFFFFFF) == 1 )
      {
        v83 = v76 + 402;
        if ( *(volatile signed __int32 **)v83 != v83 )
        {
          CmpLockHiveListExclusive();
          v84 = *(_QWORD *)v83;
          if ( *(volatile signed __int32 **)(*(_QWORD *)v83 + 8LL) != v83 )
          {
            goto LABEL_131;
          }
          v85 = (volatile signed __int32 **)*((_QWORD *)v76 + 202);
          if ( *v85 != v83 )
          {
            goto LABEL_131;
          }
          *v85 = (volatile signed __int32 *)v84;
          *(_QWORD *)(v84 + 8) = v85;
          CmpUnlockHiveList();
        }
        *v76 = -1160724768;
        HvFreeDirtyData((__int64)v76);
        CmpDeleteKcbCache((__int64)v76);
        v86 = (void *)*((_QWORD *)v76 + 232);
        if ( v86 )
        {
          ExFreePoolWithTag(v86, 'bNMC');
        }
        v87 = (void *)*((_QWORD *)v76 + 230);
        if ( v87 )
        {
          ExFreePoolWithTag(v87, '  MC');
        }
        v88 = (void *)*((_QWORD *)v76 + 234);
        if ( v88 )
        {
          ExFreePoolWithTag(v88, 0);
        }
        v89 = (void *)*((_QWORD *)v76 + 603);
        if ( v89 )
        {
          ExFreePoolWithTag(v89, 0);
        }
        CmpReleaseGlobalQuota(0x12E0u);
        ExFreePoolWithTag((PVOID)v76, 0);
      }
      ++v73;
    }
    while ( v73 <= v70 );
  }
  if ( v17 )
  {
    CmpDereferenceKeyControlBlock(v17);
  }
  return (unsigned int)v59;
}
