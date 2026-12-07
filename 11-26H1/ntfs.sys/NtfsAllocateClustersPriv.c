/*
 * XREFs of NtfsAllocateClustersPriv
 * Callers:
 *     NtfsAllocateClusters
 * Callees:
 *     McTemplateU0ipi_EtwWriteTransfer
 *     McTemplateU0ipidid_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppppiiqiqq_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddDelayedAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateDiskFullContext
 *     NtfsCheckForAvailableSpace
 *     NtfsDeallocateClusters
 *     NtfsFindFreeBitmapRun
 *     NtfsFreeReservedClusters
 *     NtfsGetNextHoleToFill
 *     NtfsInitializeMftZone
 *     NtfsIsAlignmentMandatory
 *     NtfsIsCompressionUnitFullyAllocated
 *     NtfsLookupAllocation
 *     NtfsLookupCachedLcnByLength
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPositionCachedLcnByLength
 *     NtfsQueryTPMappedRange
 *     NtfsRaiseStatusInternal
 *     NtfsReadAheadCachedBitmap
 *     NtfsReduceMftZone
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsRemoveCachedRun
 *     NtfsRemoveCachedRunInTier
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsSetTPMap
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteBytes
 */

__int64 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        _QWORD *a2,
        unsigned __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        LONGLONG a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        char a9,
        char a10,
        LONGLONG *a11)
{
  unsigned __int64 v11; // r15
  __int64 v12; // r13
  _WORD *v13; // r14
  signed __int64 v14; // rsi
  _DWORD *v15; // rdx
  LONGLONG *v16; // rdi
  LONGLONG v17; // rbx
  LONGLONG v18; // rdx
  __int64 FreeBitmapRun; // r9
  bool v20; // al
  int v21; // eax
  char v22; // di
  __int64 v23; // rcx
  unsigned __int16 v24; // r10
  unsigned __int16 v25; // r11
  unsigned int v26; // eax
  __int64 *v27; // rcx
  __int64 v28; // rdx
  __int64 i; // rcx
  char v30; // di
  unsigned __int16 *v31; // r8
  __int64 v32; // rbx
  __int16 v33; // si
  unsigned __int16 v34; // r9
  unsigned int v35; // edx
  int v36; // r9d
  __int64 v37; // r8
  char v38; // r8
  LONGLONG v39; // rsi
  char v40; // di
  LONGLONG v41; // r8
  __int64 v42; // rax
  int v43; // ecx
  char v44; // cl
  __int64 v45; // rax
  LONGLONG v46; // rcx
  unsigned int v47; // ebx
  unsigned __int8 v48; // di
  LONGLONG v49; // rbx
  bool v50; // zf
  LONGLONG v51; // rdx
  __int64 v52; // r8
  bool v53; // bl
  __int64 v54; // r11
  __int64 v55; // r12
  char j; // r15
  __int64 v57; // rdi
  LONGLONG v58; // r8
  LONGLONG v59; // rdi
  unsigned int v60; // edx
  _WORD *v61; // r9
  int v62; // ecx
  LONGLONG v63; // r10
  __int64 v64; // rdx
  __int64 v65; // rcx
  LONGLONG v66; // rdi
  _LARGE_MCB *v67; // rcx
  LONGLONG v68; // rbx
  unsigned __int8 v69; // di
  LONGLONG v70; // rcx
  bool v71; // cc
  LONGLONG v72; // rax
  LONGLONG v73; // rcx
  __int64 v74; // r14
  LONGLONG v75; // rdi
  LONGLONG v76; // rsi
  LONGLONG v77; // rax
  BOOLEAN v78; // al
  char v79; // dl
  int v80; // eax
  LONGLONG v81; // rcx
  __int64 v82; // rsi
  __int64 v83; // rbx
  __int64 v84; // rax
  LONGLONG v85; // rdi
  BOOLEAN v86; // al
  char v87; // dl
  int v88; // eax
  char v89; // r13
  char v90; // al
  __int64 v91; // rsi
  __int64 v92; // r12
  unsigned __int8 v93; // di
  __int64 v94; // rbx
  unsigned __int8 v95; // al
  unsigned __int16 v96; // r9
  _QWORD *n; // rcx
  LONGLONG v98; // rax
  LONGLONG v99; // r9
  LONGLONG v100; // rdi
  LONGLONG v101; // rbx
  __int64 v102; // rax
  LONGLONG v103; // rsi
  BOOLEAN v104; // al
  char v105; // dl
  int v106; // eax
  __int64 v107; // rdi
  LONGLONG *v108; // rdx
  unsigned __int16 v109; // ax
  char v110; // r15
  _WORD *v111; // rax
  __int16 v112; // r11
  unsigned __int16 v113; // dx
  unsigned __int16 v114; // r10
  __int64 v115; // rax
  __int64 v116; // r9
  bool v117; // cc
  _QWORD *v118; // r14
  _QWORD *v119; // rsi
  _QWORD *v120; // r15
  LONGLONG v121; // r11
  bool v122; // r12
  __int64 v123; // r8
  __int64 v124; // r10
  _QWORD *v125; // rax
  LONGLONG v126; // r9
  LONGLONG v127; // rcx
  LONGLONG v128; // r10
  _WORD *v129; // r10
  int v130; // eax
  __int64 v131; // r8
  __int64 v132; // r12
  LONGLONG v133; // rbx
  _QWORD *ii; // rcx
  LONGLONG v135; // rax
  LONGLONG v136; // rcx
  __int64 v137; // r10
  bool v138; // cc
  _QWORD *kk; // rcx
  LONGLONG v140; // rax
  LONGLONG v141; // r12
  LONGLONG v142; // rbx
  LONGLONG v143; // rbx
  int v144; // r8d
  char v145; // cl
  LONGLONG v146; // rdx
  LARGE_INTEGER v147; // rbx
  LONGLONG v148; // r14
  unsigned int v149; // edi
  __int64 v150; // rsi
  LONGLONG v151; // rdx
  _QWORD *jj; // rcx
  __int64 v153; // rax
  __int64 TPMappedRange; // rax
  LONGLONG v155; // rbx
  __int64 v156; // r8
  __int64 v157; // rax
  LONGLONG v158; // rbx
  signed int v159; // eax
  int v160; // ebx
  unsigned int v161; // eax
  LONGLONG v162; // rdi
  __int64 v163; // rdx
  int v164; // ecx
  __int64 v165; // rdx
  signed int IsClearOrSet; // eax
  int v167; // edi
  unsigned __int8 k; // bl
  __int64 v169; // rdx
  unsigned __int8 v170; // al
  unsigned __int8 m; // bl
  __int64 v172; // rdx
  unsigned __int8 v173; // al
  unsigned __int8 v174; // al
  __int64 v175; // rcx
  _DWORD *v176; // rdx
  __int64 v177; // rcx
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-2D0h]
  bool v180; // [rsp+61h] [rbp-297h]
  LONGLONG SectorCount; // [rsp+68h] [rbp-290h] BYREF
  char v182; // [rsp+70h] [rbp-288h]
  bool v183; // [rsp+71h] [rbp-287h]
  char v184; // [rsp+72h] [rbp-286h]
  char v185; // [rsp+73h] [rbp-285h]
  LONGLONG v186; // [rsp+78h] [rbp-280h] BYREF
  char v187; // [rsp+80h] [rbp-278h]
  char v188; // [rsp+81h] [rbp-277h]
  bool v189; // [rsp+82h] [rbp-276h]
  char v190; // [rsp+83h] [rbp-275h]
  LONGLONG v191; // [rsp+88h] [rbp-270h] BYREF
  LONGLONG v192; // [rsp+90h] [rbp-268h] BYREF
  __int16 v193; // [rsp+98h] [rbp-260h]
  __int16 v194; // [rsp+9Ch] [rbp-25Ch]
  char v195; // [rsp+A0h] [rbp-258h]
  bool v196; // [rsp+A1h] [rbp-257h]
  char v197; // [rsp+A2h] [rbp-256h]
  char v198; // [rsp+A3h] [rbp-255h]
  __int64 v199; // [rsp+A8h] [rbp-250h]
  __int16 v200; // [rsp+B0h] [rbp-248h]
  unsigned __int16 v201; // [rsp+B4h] [rbp-244h] BYREF
  unsigned __int16 v202; // [rsp+B8h] [rbp-240h] BYREF
  LONGLONG Vbn; // [rsp+C0h] [rbp-238h] BYREF
  __int64 v204; // [rsp+C8h] [rbp-230h]
  __int16 v205; // [rsp+D0h] [rbp-228h]
  LONGLONG v206; // [rsp+D8h] [rbp-220h] BYREF
  char v207; // [rsp+E0h] [rbp-218h]
  char v208; // [rsp+E1h] [rbp-217h]
  char v209; // [rsp+E2h] [rbp-216h]
  char v210; // [rsp+E3h] [rbp-215h]
  bool v211; // [rsp+E4h] [rbp-214h]
  unsigned int v212; // [rsp+E8h] [rbp-210h]
  unsigned int v213; // [rsp+ECh] [rbp-20Ch]
  LONGLONG v214; // [rsp+F0h] [rbp-208h] BYREF
  __int64 v215; // [rsp+F8h] [rbp-200h]
  LONGLONG Lbn; // [rsp+100h] [rbp-1F8h] BYREF
  __int16 v217; // [rsp+108h] [rbp-1F0h]
  unsigned __int16 v218; // [rsp+10Ch] [rbp-1ECh]
  __int16 v219; // [rsp+110h] [rbp-1E8h]
  LONGLONG v220; // [rsp+118h] [rbp-1E0h] BYREF
  int v221; // [rsp+120h] [rbp-1D8h]
  __int64 v222; // [rsp+128h] [rbp-1D0h]
  __int64 v223; // [rsp+130h] [rbp-1C8h]
  bool v224; // [rsp+138h] [rbp-1C0h]
  char v225; // [rsp+139h] [rbp-1BFh]
  char v226; // [rsp+13Ah] [rbp-1BEh]
  char v227; // [rsp+13Bh] [rbp-1BDh]
  unsigned __int16 v228; // [rsp+13Ch] [rbp-1BCh]
  __int16 v229; // [rsp+140h] [rbp-1B8h]
  unsigned int v230; // [rsp+144h] [rbp-1B4h]
  LONGLONG v231; // [rsp+148h] [rbp-1B0h] BYREF
  LONGLONG v232; // [rsp+150h] [rbp-1A8h]
  unsigned int v233; // [rsp+158h] [rbp-1A0h]
  LONGLONG v234; // [rsp+160h] [rbp-198h]
  LONGLONG v235; // [rsp+168h] [rbp-190h]
  LONGLONG v236; // [rsp+170h] [rbp-188h] BYREF
  LONGLONG v237; // [rsp+178h] [rbp-180h] BYREF
  int v238; // [rsp+180h] [rbp-178h]
  LONGLONG v239; // [rsp+188h] [rbp-170h]
  int v240; // [rsp+190h] [rbp-168h]
  int v241; // [rsp+194h] [rbp-164h]
  LONGLONG v242; // [rsp+198h] [rbp-160h]
  __int64 v243; // [rsp+1A0h] [rbp-158h]
  __int64 v244; // [rsp+1A8h] [rbp-150h]
  __int64 v245; // [rsp+1B0h] [rbp-148h]
  _QWORD *v246; // [rsp+1B8h] [rbp-140h]
  LONGLONG SectorCountFromLbn; // [rsp+1C0h] [rbp-138h] BYREF
  LONGLONG v248; // [rsp+1C8h] [rbp-130h]
  LONGLONG v249; // [rsp+1D0h] [rbp-128h]
  LONGLONG v250; // [rsp+1D8h] [rbp-120h]
  __int64 v251; // [rsp+1E0h] [rbp-118h]
  signed __int64 v252; // [rsp+1E8h] [rbp-110h] BYREF
  __int64 v253; // [rsp+1F0h] [rbp-108h] BYREF
  LONGLONG v254; // [rsp+1F8h] [rbp-100h]
  __int64 v255; // [rsp+200h] [rbp-F8h]
  __int64 v256; // [rsp+208h] [rbp-F0h]
  LONGLONG v257; // [rsp+210h] [rbp-E8h]
  LONGLONG v258; // [rsp+218h] [rbp-E0h]
  LONGLONG v259; // [rsp+220h] [rbp-D8h]
  unsigned int v260; // [rsp+228h] [rbp-D0h]
  __int64 v261; // [rsp+230h] [rbp-C8h]
  _WORD *v262; // [rsp+238h] [rbp-C0h]
  __int64 v263; // [rsp+240h] [rbp-B8h]
  __int64 v264; // [rsp+248h] [rbp-B0h]
  __int64 v265; // [rsp+250h] [rbp-A8h]
  __int64 v266; // [rsp+258h] [rbp-A0h] BYREF
  _QWORD *v267; // [rsp+260h] [rbp-98h]
  _QWORD *v268; // [rsp+268h] [rbp-90h]
  _QWORD *v269; // [rsp+270h] [rbp-88h]
  __int64 v270; // [rsp+278h] [rbp-80h] BYREF
  LARGE_INTEGER v271; // [rsp+280h] [rbp-78h]
  LONGLONG v272; // [rsp+288h] [rbp-70h]
  LONGLONG v273; // [rsp+290h] [rbp-68h]
  LONGLONG v274; // [rsp+298h] [rbp-60h]
  __int64 v275; // [rsp+2A0h] [rbp-58h]
  __int64 v276; // [rsp+2A8h] [rbp-50h]
  LONGLONG v277; // [rsp+2B0h] [rbp-48h]

  v11 = a3;
  v12 = (__int64)a2;
  v13 = (_WORD *)a1;
  Lbn = a4;
  v234 = 0LL;
  v191 = 0LL;
  Vbn = 0LL;
  v199 = 0LL;
  v236 = 0LL;
  v192 = 0LL;
  SectorCount = 0LL;
  v239 = 0LL;
  v14 = 0LL;
  v204 = 0LL;
  v223 = 0LL;
  v212 = 0;
  v230 = 0;
  v185 = 0;
  v197 = 0;
  LOBYTE(v213) = 0;
  v198 = 0;
  v189 = 0;
  v186 = 0LL;
  v235 = 0LL;
  v215 = -1LL;
  LOWORD(v221) = 1;
  v15 = (_DWORD *)(a1 + 16);
  if ( a1 && (*v15 & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) == 0 )
  {
    v16 = a7;
    v17 = a6;
  }
  else
  {
    v16 = a7;
    v17 = a6;
    SectorCountFromStartingLbn = (PLONGLONG)(a3 + 400);
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a5, &bitmpsup_c1604, a1, v12, a3);
    v15 = v13 + 8;
  }
  if ( *(_QWORD *)(v11 + 184) == *(_QWORD *)(*(_QWORD *)(v12 + 48) + 184LL)
    && *(_DWORD *)(v11 + 256) == 32
    && (!v13 || (*v15 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    SectorCountFromStartingLbn = (PLONGLONG)(v11 + 400);
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a8, &bitmpsup_c1622, v13, v12, v11);
  }
  NtfsAcquireExclusiveScbEx(v13, *(_QWORD *)(v12 + 72), 0);
  if ( (*(_DWORD *)(v12 + 4) & 0x80u) != 0 )
  {
    NtfsScanEntireBitmap((__int64 **)v13, v12, 10, 2);
  }
  if ( !v16 )
  {
    v72 = v17 + a4 - 1;
    v234 = v72;
    v273 = v72;
    v40 = a10;
    if ( a10 )
    {
      goto LABEL_165;
    }
    v248 = 0LL;
    v249 = 0LL;
    v220 = 0LL;
    v73 = 0LL;
    v191 = 0LL;
    v242 = 0LL;
    v74 = *((_QWORD *)v13 + 24);
    if ( !v74 || *(_QWORD *)(v74 + 80) != v11 || (v72 = v234, (*(_DWORD *)(a1 + 16) & 0x40000) != 0) )
    {
      v74 = 0LL;
    }
    v17 = 0LL;
    v248 = 0LL;
    v75 = a4;
    v249 = a4;
    while ( 1 )
    {
      v76 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v75 > v72 || v75 < 0 )
      {
        v13 = (_WORD *)a1;
        v40 = 0;
LABEL_165:
        NtfsCheckForAvailableSpace((__int64)v13, v12, v11, v17, 1);
        if ( *(_QWORD *)(v12 + 304) < v17 + *(_QWORD *)(v12 + 312) )
        {
          *((_DWORD *)v13 + 98) = 5;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)v13, 0xC0000188, 0x406E0u);
          }
          NtfsRaiseStatusInternal((__int64)v13, -1073741432, 0, 0, 263904LL);
        }
        v41 = Lbn;
        if ( v11 == *(_QWORD *)(v12 + 48) )
        {
          v164 = (unsigned __int8)v213;
          if ( Lbn << *(_BYTE *)(v12 + 488) == *(_QWORD *)(v11 + 24) )
          {
            v164 = 1;
          }
          v213 = v164;
          v226 = v164;
        }
        FreeBitmapRun = Lbn + *a11 - 1;
        v232 = FreeBitmapRun;
        if ( !v40 )
        {
          v250 = 0LL;
          v251 = 0LL;
          v206 = 0LL;
          v81 = 0LL;
          v186 = 0LL;
          v243 = 0LL;
          v82 = *((_QWORD *)v13 + 24);
          if ( !v82 || *(_QWORD *)(v82 + 80) != v11 || (*((_DWORD *)v13 + 4) & 0x40000) != 0 )
          {
            v82 = 0LL;
          }
          v51 = 0LL;
          v191 = 0LL;
          v250 = 0LL;
          v83 = Lbn;
          while ( 2 )
          {
            while ( 2 )
            {
              v251 = v83;
              if ( v83 > FreeBitmapRun || v83 < 0 )
              {
                v258 = v51;
                v40 = a10;
                v41 = Lbn;
                goto LABEL_49;
              }
              v84 = FreeBitmapRun - v83;
              if ( FreeBitmapRun - v83 == 0x7FFFFFFFFFFFFFFFLL )
              {
                v85 = 0x7FFFFFFFFFFFFFFFLL;
                v243 = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v85 = v84 + 1;
                v243 = v84 + 1;
              }
              v86 = 0;
              if ( v82 )
              {
                v86 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v82, v83, &v206, &v186, 0LL, 0LL, 0LL);
                if ( !v86 || v206 == -1 )
                {
                  v81 = v186;
                  goto LABEL_176;
                }
                v81 = v186;
                if ( v186 > v85 )
                {
LABEL_183:
                  v81 = v85;
                  v186 = v85;
                }
              }
              else
              {
LABEL_176:
                if ( v86 )
                {
                  if ( v81 < v85 )
                  {
                    v85 = v81;
                  }
                  v243 = v85;
                }
                if ( v82
                  && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v82 + 40), v83, &v206, &v186, 0LL, 0LL, 0LL)
                  && v206 != -1 )
                {
                  v81 = v186;
                  v51 = v191;
                  v83 += v186;
                  FreeBitmapRun = v232;
                  continue;
                }
                v87 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11 + 400, v83, &v206, &v186, 0LL, 0LL, 0LL, 0LL);
                if ( v87 && v206 != -1 )
                {
                  v81 = v186;
                  v51 = v191;
                  v83 += v186;
                  FreeBitmapRun = v232;
                  continue;
                }
                if ( !v87 )
                {
                  v88 = *(_DWORD *)(v11 + 200);
                  if ( (v88 & 8) != 0
                    || (v88 & 0x200) == 0
                    || v83 >= *(__int64 *)(v11 + 24) >> *(_BYTE *)(*(_QWORD *)(v11 + 192) + 488LL) )
                  {
                    goto LABEL_183;
                  }
                  if ( (unsigned __int8)NtfsLookupAllocation((__int64)v13, v11, v83, &v206, &v186) )
                  {
                    v81 = v186;
                    v51 = v191;
                    v83 += v186;
                    FreeBitmapRun = v232;
                    continue;
                  }
                }
                v81 = v186;
                if ( v186 > v85 )
                {
                  goto LABEL_183;
                }
              }
              break;
            }
            v51 = v81 + v191;
            v191 = v51;
            v250 = v51;
            v83 += v81;
            FreeBitmapRun = v232;
            continue;
          }
        }
        v51 = v17;
        v191 = v17;
        v258 = v17;
        v204 = -1LL;
        v223 = -1LL;
LABEL_49:
        v42 = *(_QWORD *)(v11 + 184);
        v43 = *(_DWORD *)(v42 + 4);
        if ( (v43 & 0x8000) == 0 )
        {
          if ( (v43 & 0x100) != 0 )
          {
            v45 = *(_QWORD *)(v42 + 96);
            v39 = *(_QWORD *)(v45 + 536);
          }
          else
          {
            v44 = *(_BYTE *)(v42 + 232);
            v45 = *(_QWORD *)(v42 + 96);
            if ( v44 == 1 )
            {
              goto LABEL_567;
            }
            if ( v44 == 2 )
            {
              v39 = *(_QWORD *)(v45 + 536);
            }
            else
            {
              if ( dword_140099E6C == 2 )
              {
                v39 = *(_QWORD *)(v45 + 536);
                goto LABEL_55;
              }
LABEL_567:
              v39 = *(_QWORD *)(v45 + 528);
            }
          }
LABEL_55:
          v186 = v39;
          if ( !v39 )
          {
            v39 = *(_QWORD *)(v45 + 536);
            v186 = v39;
            if ( !v39 )
            {
              v39 = *(_QWORD *)(v45 + 528);
              v186 = v39;
            }
          }
          v257 = v39;
          v46 = *(_QWORD *)(v12 + 536);
          v235 = v46;
          if ( v46 == v39 )
          {
            v46 = *(_QWORD *)(v12 + 528);
            v235 = v46;
          }
          v274 = v46;
          LODWORD(v220) = v40 == 0;
          v196 = v40 == 0;
          goto LABEL_61;
        }
        v45 = *(_QWORD *)(v42 + 96);
        goto LABEL_567;
      }
      v77 = v72 - v75;
      if ( v77 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v76 = v77 + 1;
      }
      v242 = v76;
      v78 = 0;
      if ( !v74 )
      {
        goto LABEL_155;
      }
      v78 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v74, v75, &v220, &v191, 0LL, 0LL, 0LL);
      if ( !v78 || v220 == -1 )
      {
        v73 = v191;
LABEL_155:
        if ( v78 )
        {
          if ( v73 < v76 )
          {
            v76 = v73;
          }
          v242 = v76;
        }
        if ( v74 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v74 + 40), v75, &v220, &v191, 0LL, 0LL, 0LL) && v220 != -1 )
        {
          v73 = v191;
          v75 += v191;
          v249 = v75;
          v72 = v234;
        }
        else
        {
          v79 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11 + 400, v75, &v220, &v191, 0LL, 0LL, 0LL, 0LL);
          if ( !v79 || v220 == -1 )
          {
            if ( v79 )
            {
              goto LABEL_244;
            }
            v80 = *(_DWORD *)(v11 + 200);
            if ( (v80 & 8) != 0
              || (v80 & 0x200) == 0
              || v75 >= *(__int64 *)(v11 + 24) >> *(_BYTE *)(*(_QWORD *)(v11 + 192) + 488LL) )
            {
LABEL_162:
              v73 = v76;
              v191 = v76;
              goto LABEL_163;
            }
            if ( !(unsigned __int8)NtfsLookupAllocation(a1, v11, v75, &v220, &v191) )
            {
LABEL_244:
              v73 = v191;
              if ( v191 > v76 )
              {
                goto LABEL_162;
              }
              goto LABEL_163;
            }
            v73 = v191;
            v75 += v191;
            v249 = v75;
            v72 = v234;
          }
          else
          {
            v73 = v191;
            v75 += v191;
            v249 = v75;
            v72 = v234;
          }
        }
      }
      else
      {
        v73 = v191;
        if ( v191 > v76 )
        {
          goto LABEL_162;
        }
LABEL_163:
        v17 += v73;
        v248 = v17;
        v75 += v73;
        v249 = v75;
        v72 = v234;
      }
    }
  }
  v192 = *v16;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v20 = FsRtlLookupBaseMcbEntry((PBASE_MCB)(v12 + 1864), v192, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
     && (Lbn != -1 || SectorCountFromLbn < v17);
  v189 = v20;
  v224 = v20;
  if ( !a8 )
  {
    if ( v20 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v13, 0xC0000021, 0x406AAu);
      }
      NtfsRaiseStatusInternal((__int64)v13, -1073741791, 0, 0, 263850LL);
    }
    IsClearOrSet = NtfsRunIsClearOrSet((__int64)v13, v12, v192, v17, 0, 0LL);
    v167 = IsClearOrSet;
    if ( IsClearOrSet < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)IsClearOrSet < 0xFFFFFFED
        && IsClearOrSet != -1073741802
        && IsClearOrSet != -1073741807
        && (unsigned int)(IsClearOrSet + 2147483643) > 1
        && IsClearOrSet != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v13, IsClearOrSet, 0x406B1u);
      }
      NtfsRaiseStatusInternal((__int64)v13, v167, 0, 0, 263857LL);
    }
  }
  Vbn = a4;
  SectorCount = v17;
  *a11 = v17;
  v21 = v17 + a4 - 1;
  v232 = v17 + a4 - 1;
  LOBYTE(v21) = 0;
  LODWORD(v220) = v21;
  v196 = 0;
  v185 = 1;
  v190 = 1;
  v197 = 1;
  v225 = 1;
  v22 = 0;
  v188 = 0;
LABEL_13:
  v23 = SectorCount + v192;
  if ( SectorCount + v192 > *(_QWORD *)(v12 + 5368) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v13, 0xC0000021, 0x409BFu);
    }
    NtfsRaiseStatusInternal((__int64)v13, -1073741791, 0, 0, 264639LL);
  }
  if ( *(_QWORD *)(v12 + 8144) )
  {
    v159 = NtfsSetTPMap((__int64)v13, v192, SectorCount, 0);
    v160 = v159;
    if ( v159 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v159 < 0xFFFFFFED
        && v159 != -1073741802
        && v159 != -1073741807
        && (unsigned int)(v159 + 2147483643) > 1
        && v159 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v13, v159, 0x409D6u);
      }
      NtfsRaiseStatusInternal((__int64)v13, v160, 0, 0, 264662LL);
    }
  }
  if ( a9 )
  {
    v68 = Vbn;
    NtfsAddDelayedAllocation(v13, v11, Vbn, SectorCount, v192, (LONGLONG)SectorCountFromStartingLbn);
  }
  else
  {
    if ( !a8 || v189 )
    {
      NtfsAllocateBitmapRun(v13, v12, v192, SectorCount, v22 != 0);
      if ( v14 == -1 )
      {
        *(_QWORD *)(v12 + 4960) = v192;
      }
    }
    if ( a10 || (*(_DWORD *)(v11 + 200) & 0x6000000) != 0 && (*((_DWORD *)v13 + 4) & 0x80000000) != 0 )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
      {
        LODWORD(SectorCountFromStartingLbn) = *(_DWORD *)(v11 + 200);
        McTemplateU0ipidid_EtwWriteTransfer(v23, v18, SectorCount, v11, *(_QWORD *)(v11 + 472));
      }
    }
    else
    {
      NtfsAdjustFcbAllocatedClusterCount((__int64)v13, *(_QWORD *)(v11 + 184), SectorCount);
      v63 = SectorCount;
      v64 = SectorCount << *(_BYTE *)(v12 + 488);
      v65 = v64 + *(_QWORD *)(v11 + 472);
      *(_QWORD *)(v11 + 472) = v65;
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
      {
        McTemplateU0ipi_EtwWriteTransfer(v65, v64, v63, v11, v65);
      }
    }
    v66 = Vbn;
    if ( !a10 )
    {
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v11 + 400, Vbn, v192, SectorCount, 0, 1u) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v13, 0xC000009A, 0x40A27u);
        }
        NtfsRaiseStatusInternal((__int64)v13, -1073741670, 0, 0, 264743LL);
      }
      if ( *(_DWORD *)(v11 + 452) && !*(_BYTE *)(v11 + 460) && *(_QWORD *)(v11 + 616) )
      {
        NtfsFreeReservedClusters(
          (__int64)v13,
          v11,
          v66 << *(_DWORD *)(v12 + 488),
          (_DWORD)SectorCount << *(_DWORD *)(v12 + 488),
          0);
      }
    }
    if ( v11 == *(_QWORD *)(v12 + 72) )
    {
      v145 = *(_BYTE *)(v12 + 488);
      v146 = SectorCount << v145;
      v259 = SectorCount << v145;
      v147.QuadPart = v66 << v145;
      v271.QuadPart = v66 << v145;
      v148 = SectorCount << v145;
      while ( 1 )
      {
        v149 = v146;
        v150 = v146;
        if ( v146 <= 0 )
        {
          break;
        }
        if ( v146 > 0x1000000 )
        {
          v149 = 0x1000000;
        }
        NtfsWriteBytes(a1, v12, a3, v147, 0LL, v149, ((unsigned int)dword_1400998B8 >> 19) & 4);
        v151 = v148;
        if ( v150 <= 0x1000000 )
        {
          v151 = v150;
        }
        v146 = v151 - v149;
        v148 = v146;
        v259 = v146;
        v147.QuadPart += v149;
        v271 = v147;
      }
      v11 = a3;
    }
    v67 = *(_LARGE_MCB **)(v12 + 48);
    if ( (USHORT *)(v11 + 400) == &v67[12].BaseMcb.PoolType
      || (v67 = *(_LARGE_MCB **)(v12 + 208), (USHORT *)(v11 + 400) == &v67[12].BaseMcb.PoolType) )
    {
      FsRtlAddLargeMcbEntry(v67 + 20, Vbn, v192, SectorCount);
    }
    v13 = (_WORD *)a1;
    v68 = Vbn;
  }
  v41 = SectorCount + v68;
  Lbn = SectorCount + v68;
  v272 = SectorCount + v68;
  v51 = v191 - SectorCount;
  v191 = v51;
  v258 = v51;
  v47 = v212 + 1;
  v212 = v47;
  v240 = v47;
  v260 = ++v230;
  if ( v197 )
  {
    goto LABEL_129;
  }
  v39 = v186;
  v40 = a10;
  FreeBitmapRun = v232;
  while ( 1 )
  {
    if ( v47 >= 0x80 && !a5 )
    {
      goto LABEL_130;
    }
    if ( !v40 || v51 <= 0 )
    {
      break;
    }
LABEL_70:
    if ( v40 )
    {
      FreeBitmapRun = v41;
      Vbn = v41;
      i = v51;
      v199 = v51;
      v236 = v51;
      if ( !v51 )
      {
        goto LABEL_468;
      }
    }
    else
    {
      FreeBitmapRun = Vbn;
      i = v199;
    }
    v52 = *(_QWORD *)(v11 + 552);
    if ( FreeBitmapRun < v52 )
    {
      v153 = v52 - FreeBitmapRun;
      if ( i < v52 - FreeBitmapRun )
      {
        v153 = i;
      }
      v199 = v153;
      v236 = v153;
      v53 = 1;
    }
    else
    {
      v53 = *(_BYTE *)(v11 + 550) == 0;
    }
    v180 = v53;
    if ( v53
      || FreeBitmapRun >= v52 && (i = *(unsigned __int8 *)(v11 + 551), (((1LL << i) - 1) & (FreeBitmapRun - v52)) != 0) )
    {
      v54 = v204;
    }
    else
    {
      v54 = -1LL;
      v204 = -1LL;
      v223 = -1LL;
    }
    v188 = 1;
    if ( !v185 )
    {
      ++*(_DWORD *)(*(_QWORD *)(v12 + 808) + 448LL);
      i = v191;
      *(_QWORD *)(*(_QWORD *)(v12 + 808) + 472LL) += v191;
      if ( v54 != -1 )
      {
        ++*(_DWORD *)(*(_QWORD *)(v12 + 808) + 456LL);
      }
    }
    ++*(_DWORD *)(*(_QWORD *)(v12 + 808) + 452LL);
    LOBYTE(v13) = 0;
    LODWORD(v206) = (_DWORD)v13;
    v183 = 0;
    v185 = 1;
    v190 = 1;
    if ( v54 == -1 )
    {
      goto LABEL_96;
    }
    v261 = 0LL;
    v55 = -1LL;
    v215 = -1LL;
    v222 = -1LL;
    if ( v39 && *(_QWORD *)(v39 + 32) )
    {
      for ( i = *(_QWORD *)(v39 + 72); i != v39 + 72; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) && v54 >= *(_QWORD *)(i + 16) && v54 <= *(_QWORD *)(i + 24) )
        {
          v55 = v54;
          v215 = v54;
          v222 = v54;
          v261 = i;
          break;
        }
      }
    }
    if ( v55 == -1 )
    {
      goto LABEL_96;
    }
    v13 = 0LL;
    v262 = 0LL;
    v263 = 0LL;
    v275 = 0x7FFFFFFFFFFFFFFFLL;
    v218 = 0;
    v38 = 0;
    v209 = 0;
    v187 = 0;
    for ( j = 31; ; --j )
    {
      v187 = j;
      if ( j < 0 )
      {
        break;
      }
      v13 = *(_WORD **)(v39 + 8LL * (unsigned __int8)j + 168);
      v262 = v13;
      if ( v13 )
      {
        v228 = 0;
        v205 = 0;
        v208 = 0;
        v24 = 0;
        v200 = 0;
        v25 = v13[30];
        v205 = v25;
        while ( v24 != v25 )
        {
          v26 = (v24 + (unsigned int)v25) >> 1;
          v27 = (__int64 *)(*((_QWORD *)v13 + 1) + 24LL * (unsigned __int16)v26);
          v28 = v27[1];
          if ( v28 )
          {
            i = *v27;
            if ( v55 < i )
            {
              v25 = (v24 + (unsigned int)v25) >> 1;
              v205 = v26;
            }
            else
            {
              i += v28;
              if ( v55 < i )
              {
                v24 = (v24 + (unsigned int)v25) >> 1;
                v200 = v26;
                v38 = 1;
                goto LABEL_42;
              }
              v24 = v26 + 1;
              v200 = v26 + 1;
            }
          }
          else
          {
            v217 = 0;
            v193 = 0;
            v30 = 0;
            v207 = 0;
            v31 = 0LL;
            v32 = *((_QWORD *)v13 + 4);
            v33 = v13[32];
            if ( v33 )
            {
              v193 = 0;
              v34 = v33 - 1;
              v217 = v33 - 1;
              while ( 1 )
              {
                while ( 1 )
                {
                  v35 = (v34 + (unsigned int)(unsigned __int16)v31) >> 1;
                  if ( (unsigned __int16)v26 >= *(_WORD *)(v32 + 4LL * (unsigned __int16)v35) )
                  {
                    break;
                  }
                  if ( (_WORD)v31 == v34 )
                  {
                    goto LABEL_33;
                  }
                  v34 = (v34 + (unsigned int)(unsigned __int16)v31) >> 1;
                  v217 = v35;
                }
                if ( (unsigned __int16)v26 <= *(_WORD *)(v32 + 4LL * (unsigned __int16)v35 + 2) )
                {
                  break;
                }
                LOWORD(v31) = v35 + 1;
                v193 = v35 + 1;
                if ( (unsigned __int16)(v35 + 1) > v34 )
                {
                  goto LABEL_33;
                }
              }
              v30 = 1;
              v207 = 1;
              LOWORD(v31) = (v34 + (unsigned int)(unsigned __int16)v31) >> 1;
              v193 = v35;
LABEL_33:
              if ( (_WORD)v31 == v33 )
              {
                LOWORD(v31) = v33 - 1;
                v193 = v33 - 1;
              }
              else if ( (_WORD)v31 )
              {
                if ( !v30 )
                {
                  v61 = (_WORD *)(v32 + 4LL * (unsigned __int16)v31);
                  v62 = (unsigned __int16)*(v61 - 1);
                  if ( (unsigned __int16)v26 <= (unsigned __int16)v62
                    || (unsigned __int16)(*v61 - v26) > (unsigned __int16)v26 - v62 )
                  {
                    LOWORD(v31) = (_WORD)v31 - 1;
                    v193 = (__int16)v31;
                  }
                }
              }
              v31 = (unsigned __int16 *)(v32 + 4LL * (unsigned __int16)v31);
            }
            v36 = v31[1];
            v37 = *v31;
            i = (unsigned __int16)v13[31];
            if ( v36 + 1 >= (unsigned int)i )
            {
              v25 = v37;
              v205 = v37;
            }
            else if ( (_WORD)v37
                   && (i = 3 * v37,
                       v55 < *(_QWORD *)(*((_QWORD *)v13 + 1) + 24 * v37 - 24)
                           + *(_QWORD *)(*((_QWORD *)v13 + 1) + 24 * v37 - 16)) )
            {
              v25 = v37;
              v205 = v37;
            }
            else
            {
              v24 = v36 + 1;
              v200 = v36 + 1;
            }
          }
        }
        v38 = v208;
LABEL_42:
        v228 = v24;
        if ( v38 )
        {
          i = *(_QWORD *)(*((_QWORD *)v13 + 1) + 24LL * v24 + 8);
          v263 = i;
        }
        v218 = v24;
        v209 = v38;
        if ( v38 )
        {
          v39 = v186;
          break;
        }
        v39 = v186;
      }
    }
    if ( v38 )
    {
      i = 3LL * v218;
      v108 = (LONGLONG *)(*((_QWORD *)v13 + 1) + 24LL * v218);
      v192 = *v108;
      SectorCount = v108[1];
    }
    else
    {
      v187 = 0;
    }
    v54 = v204;
    if ( !v38 )
    {
      v11 = a3;
      LOBYTE(v13) = v206;
      v53 = v180;
      FreeBitmapRun = Vbn;
LABEL_96:
      v57 = a1;
      goto LABEL_97;
    }
    v264 = 0LL;
    v215 = -1LL;
    v222 = -1LL;
    if ( v39 && *(_QWORD *)(v39 + 32) && SectorCount )
    {
      for ( i = *(_QWORD *)(v39 + 72); i != v39 + 72; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) )
        {
          v115 = *(_QWORD *)(i + 16);
          if ( v204 + SectorCount - 1 >= v115 && v204 <= *(_QWORD *)(i + 24) )
          {
            v116 = v204;
            if ( v204 < v115 )
            {
              v116 = *(_QWORD *)(i + 16);
            }
            v215 = v116;
            v222 = v116;
            v264 = i;
            break;
          }
        }
      }
    }
    v57 = a1;
    if ( *(char *)(a1 + 16) < 0 )
    {
      TPMappedRange = NtfsQueryTPMappedRange(a1, v192, SectorCount);
      v155 = TPMappedRange;
      if ( TPMappedRange < SectorCount )
      {
        NtfsRemoveCachedRun(a1, v12, TPMappedRange + v192, SectorCount - TPMappedRange);
        SectorCount = v155;
      }
      v54 = v204;
    }
    if ( !SectorCount )
    {
      v11 = a3;
      LOBYTE(v13) = v206;
      v53 = v180;
      FreeBitmapRun = Vbn;
      goto LABEL_97;
    }
    ++*(_DWORD *)(*(_QWORD *)(v12 + 808) + 460LL);
    i = SectorCount;
    v117 = v191 < SectorCount;
    if ( v191 <= SectorCount )
    {
      goto LABEL_298;
    }
    if ( SectorCount >= v199 )
    {
      v117 = v191 < SectorCount;
LABEL_298:
      if ( v117 && v191 < v199 )
      {
        i = v191;
      }
      else
      {
        i = v199;
      }
    }
    *(_QWORD *)(*(_QWORD *)(v12 + 808) + 480LL) += i;
    v11 = a3;
    if ( *(_DWORD *)(a3 + 256) == 160
      && (i = SectorCount * *(unsigned int *)(v12 + 356), i < *(unsigned int *)(a3 + 736)) )
    {
      LOBYTE(v13) = v206;
      v53 = v180;
      FreeBitmapRun = Vbn;
    }
    else
    {
      LOBYTE(v13) = 1;
      LODWORD(v206) = (_DWORD)v13;
      v183 = 1;
      v53 = v180;
      FreeBitmapRun = Vbn;
    }
LABEL_97:
    if ( v53
      || !NtfsIsAlignmentMandatory(v11)
      || (v156 = *(_QWORD *)(v11 + 552), FreeBitmapRun < v156)
      || (i = *(unsigned __int8 *)(v11 + 551), (((1LL << i) - 1) & (FreeBitmapRun - v156)) == 0)
      || v54 == -1 )
    {
      while ( 1 )
      {
        if ( (_BYTE)v13 )
        {
          goto LABEL_99;
        }
        v18 = v213;
        if ( (_BYTE)v213 )
        {
          v58 = v199;
          goto LABEL_101;
        }
        if ( *(_DWORD *)(v11 + 256) == 160 )
        {
          v89 = 0;
          v238 = 0;
          v90 = 0;
        }
        else
        {
          v89 = 1;
          v238 = 1;
          v90 = 1;
        }
        v91 = 0LL;
        if ( !v53 )
        {
          v91 = v11;
        }
        v58 = v199;
        v92 = v199;
        v265 = v199;
        v202 = 0;
        v182 = 0;
        if ( !v91 )
        {
          goto LABEL_193;
        }
        v93 = *(_BYTE *)(v91 + 550);
        if ( !v93 )
        {
          goto LABEL_193;
        }
        v163 = *(_QWORD *)(v91 + 552);
        if ( FreeBitmapRun < v163 )
        {
          break;
        }
LABEL_194:
        FreeBitmapRun = v186;
        v94 = *(_QWORD *)(v186 + 8LL * v93 + 168);
        if ( !v94 )
        {
          LOBYTE(v58) = 0;
          v182 = 0;
          goto LABEL_532;
        }
        v13 = &v202;
        v266 = v54;
        v201 = 0;
        v184 = 0;
        v95 = NtfsPositionCachedLcnByLength(v94, v92, &v266, 0LL, 1, &v201);
        v58 = v95;
        v184 = v95;
        v96 = v201;
        if ( v95 )
        {
          goto LABEL_196;
        }
        v109 = *(_WORD *)(v94 + 62);
        if ( v201 >= v109 )
        {
          if ( !v89 || !v109 )
          {
            goto LABEL_196;
          }
          v96 = v109 - 1;
          v201 = v109 - 1;
        }
        LOBYTE(v58) = 1;
        v184 = 1;
        i = v96;
        if ( *(_WORD *)(*(_QWORD *)(v94 + 16) + 2LL * v96) != 0xFFFF )
        {
          goto LABEL_196;
        }
        i = 0LL;
        v219 = 0;
        v194 = 0;
        v110 = 0;
        v210 = 0;
        v111 = 0LL;
        v13 = *(_WORD **)(v94 + 40);
        v112 = *(_WORD *)(v94 + 66);
        if ( v112 )
        {
          v113 = 0;
          v194 = 0;
          v114 = v112 - 1;
          v219 = v112 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              i = (v114 + (unsigned int)v113) >> 1;
              if ( v96 >= v13[2 * (unsigned __int16)i] )
              {
                break;
              }
              if ( v113 == v114 )
              {
                goto LABEL_304;
              }
              v114 = (v114 + (unsigned int)v113) >> 1;
              v219 = i;
            }
            if ( v96 <= v13[2 * (unsigned __int16)i + 1] )
            {
              break;
            }
            v113 = i + 1;
            v194 = i + 1;
            if ( (unsigned __int16)(i + 1) > v114 )
            {
              goto LABEL_304;
            }
          }
          v110 = 1;
          v210 = 1;
          v113 = (v114 + (unsigned int)v113) >> 1;
          v194 = i;
LABEL_304:
          if ( v113 == v112 )
          {
            v113 = v112 - 1;
            v194 = v112 - 1;
          }
          else if ( v113 )
          {
            if ( !v110 )
            {
              v129 = &v13[2 * v113];
              v130 = (unsigned __int16)*(v129 - 1);
              if ( v96 <= (unsigned __int16)v130
                || (i = (unsigned int)v96 - v130, (unsigned __int16)(*v129 - v96) > (int)i) )
              {
                v194 = --v113;
              }
            }
          }
          v111 = &v13[2 * v113];
        }
        if ( *v111 )
        {
          v96 = *v111 - 1;
          v201 = v96;
          v13 = &v202;
LABEL_196:
          if ( (_BYTE)v58 )
          {
            i = *(_QWORD *)(v94 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v94 + 16) + 2LL * v96);
            v192 = *(_QWORD *)i;
            SectorCount = *(_QWORD *)(i + 8);
            v202 = v96;
          }
          goto LABEL_198;
        }
        LOBYTE(v58) = 0;
        v184 = 0;
LABEL_198:
        v182 = v58;
        if ( (_BYTE)v58 )
        {
          goto LABEL_199;
        }
        FreeBitmapRun = v186;
LABEL_532:
        LODWORD(v13) = v204;
        if ( !v93 )
        {
          goto LABEL_533;
        }
        for ( k = *(_BYTE *)(v91 + 551); (char)k < (char)v93; ++k )
        {
          v169 = *(_QWORD *)(FreeBitmapRun + 8LL * k + 168);
          if ( v169 )
          {
            LOBYTE(SectorCountFromStartingLbn) = v89;
            v170 = NtfsLookupCachedLcnByLength(i, v169, v58);
            v58 = v170;
            v182 = v170;
            if ( v170 )
            {
              goto LABEL_536;
            }
            FreeBitmapRun = v186;
          }
        }
        if ( NtfsIsAlignmentMandatory(v91) )
        {
          goto LABEL_533;
        }
        for ( m = 0; m < *(_BYTE *)(v91 + 551); ++m )
        {
          v172 = *(_QWORD *)(FreeBitmapRun + 8LL * m + 168);
          if ( v172 )
          {
            LOBYTE(SectorCountFromStartingLbn) = v89;
            v173 = NtfsLookupCachedLcnByLength(i, v172, v58);
            v58 = v173;
            v182 = v173;
            if ( v173 )
            {
              goto LABEL_536;
            }
            FreeBitmapRun = v186;
          }
        }
LABEL_533:
        while ( (char)++v93 <= 31 )
        {
          v165 = *(_QWORD *)(FreeBitmapRun + 8LL * v93 + 168);
          if ( v165 )
          {
            LOBYTE(SectorCountFromStartingLbn) = v89;
            v174 = NtfsLookupCachedLcnByLength(i, v165, v58);
            v58 = v174;
            v182 = v174;
            if ( v174 )
            {
              break;
            }
            FreeBitmapRun = v186;
          }
        }
LABEL_536:
        if ( !(_BYTE)v58 )
        {
          v12 = (__int64)a2;
          v11 = a3;
          LOBYTE(v13) = v206;
          goto LABEL_99;
        }
LABEL_199:
        v267 = 0LL;
        v215 = -1LL;
        v222 = -1LL;
        if ( v186 && *(_QWORD *)(v186 + 32) && SectorCount )
        {
          for ( n = *(_QWORD **)(v186 + 72); n != (_QWORD *)(v186 + 72); n = (_QWORD *)*n )
          {
            if ( n[4] )
            {
              v98 = n[2];
              if ( v192 + SectorCount - 1 >= v98 && v192 <= n[3] )
              {
                v99 = v192;
                if ( v192 < v98 )
                {
                  v99 = n[2];
                }
                v215 = v99;
                v222 = v99;
                v267 = n;
                break;
              }
            }
          }
        }
        v12 = (__int64)a2;
        v100 = a2[187];
        i = v192;
        if ( v192 < v100 && (v101 = a2[186], i = SectorCount + v192, SectorCount + v192 > v101) )
        {
          i = 0LL;
          v246 = 0LL;
          v255 = 0LL;
          v256 = 0LL;
          if ( v100 != v101 )
          {
            v118 = (_QWORD *)a2[64];
            while ( v118 != a2 + 64 )
            {
              v119 = v118 - 1;
              v120 = 0LL;
              v246 = 0LL;
              do
              {
                v121 = v100 - 1;
                v122 = 0;
                v211 = 0;
                v276 = 0LL;
                v123 = -1LL;
                v255 = -1LL;
                v124 = 0LL;
                v256 = 0LL;
                if ( v118 != (_QWORD *)8 && v119[4] )
                {
                  v125 = v120;
                  if ( !v120 )
                  {
                    v125 = v119 + 9;
                  }
                  while ( 1 )
                  {
                    v125 = (_QWORD *)*v125;
                    if ( v125 == v119 + 9 )
                    {
                      break;
                    }
                    if ( v125[4] )
                    {
                      v126 = v125[2];
                      if ( v121 >= v126 )
                      {
                        v127 = v125[3];
                        if ( v101 <= v127 )
                        {
                          if ( (_QWORD *)*v125 != v119 + 9 )
                          {
                            v122 = v121 > v127;
                            v211 = v121 > v127;
                          }
                          v123 = v101;
                          if ( v101 < v126 )
                          {
                            v123 = v126;
                          }
                          v128 = v100 - 1;
                          if ( v121 > v127 )
                          {
                            v128 = v127;
                          }
                          v255 = v123;
                          v124 = v128 - v123 + 1;
                          v256 = v124;
                          v246 = v125;
                          v120 = v125;
                          break;
                        }
                      }
                    }
                  }
                }
                if ( v123 == -1 )
                {
                  break;
                }
                NtfsRemoveCachedRunInTier(a1, (__int64)(v118 - 1), v123, v124);
              }
              while ( v122 );
              v118 = (_QWORD *)*v118;
              i = 0LL;
            }
          }
          v11 = a3;
          LOBYTE(v13) = v206;
          v53 = v180;
          FreeBitmapRun = Vbn;
          v54 = v204;
        }
        else
        {
          LOBYTE(v13) = 1;
          LODWORD(v206) = (_DWORD)v13;
          v183 = 1;
          if ( *(char *)(a1 + 16) < 0 )
          {
            v157 = NtfsQueryTPMappedRange(a1, v192, SectorCount);
            v158 = v157;
            if ( v157 < SectorCount )
            {
              NtfsRemoveCachedRun(a1, (__int64)a2, v157 + v192, SectorCount - v157);
              SectorCount = v158;
              LOBYTE(v13) = v158 != 0;
              LODWORD(v206) = v158 != 0;
              v183 = v158 != 0;
            }
          }
          v11 = a3;
          v53 = v180;
          FreeBitmapRun = Vbn;
          v54 = v204;
        }
      }
      i = FreeBitmapRun - v163;
      if ( v199 > FreeBitmapRun - v163 )
      {
        if ( !v90 )
        {
          v12 = (__int64)a2;
          goto LABEL_100;
        }
        v92 = FreeBitmapRun - v163;
        v265 = FreeBitmapRun - v163;
      }
LABEL_193:
      v93 = 0;
      goto LABEL_194;
    }
    if ( !(_BYTE)v13 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v57, 0xC00004A5, 0x407E4u);
      }
      NtfsRaiseStatusInternal(v57, -1073740635, 0, 0, 264164LL);
    }
LABEL_99:
    v58 = v199;
LABEL_100:
    v18 = v213;
LABEL_101:
    v59 = v191;
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 4LL) & 4) != 0 )
    {
      if ( !(_BYTE)v13 )
      {
        goto LABEL_103;
      }
      if ( SectorCount < v191 >> 1 && (v239 <= 0 || v239 >= v191) )
      {
        v183 = 0;
        goto LABEL_103;
      }
    }
    if ( (_BYTE)v13 )
    {
      ++*(_DWORD *)(*(_QWORD *)(v12 + 808) + 464LL);
      v70 = SectorCount;
      v71 = v59 < SectorCount;
      if ( v59 > SectorCount )
      {
        if ( SectorCount < v58 )
        {
LABEL_141:
          *(_QWORD *)(*(_QWORD *)(v12 + 808) + 488LL) += v70;
          v13 = (_WORD *)a1;
          v22 = v188;
          v14 = v204;
          goto LABEL_142;
        }
        v71 = v59 < SectorCount;
      }
      if ( v71 && v59 < v58 )
      {
        v70 = v59;
      }
      else
      {
        v70 = v58;
      }
      goto LABEL_141;
    }
LABEL_103:
    v60 = (_BYTE)v18 != 0 ? 2 : 0;
    v233 = v60;
    v22 = 0;
    v188 = 0;
    if ( Lbn < 0 || v234 < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x40888u);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
    }
    if ( Lbn > v234 && (!*(_DWORD *)(v11 + 452) || (Lbn & (-1 << *(_BYTE *)(v11 + 462))) > a4) )
    {
      v47 = 128;
      v240 = 128;
LABEL_129:
      v40 = a10;
      goto LABEL_130;
    }
    v131 = v204;
    if ( v204 == -1 )
    {
      v131 = *(_QWORD *)(v12 + 4960);
      v204 = v131;
      v223 = v131;
      if ( v131 >= *(_QWORD *)(v12 + 1488) )
      {
        if ( v131 < *(_QWORD *)(v12 + 1496) )
        {
          v131 = *(_QWORD *)(v12 + 1496);
        }
        v204 = v131;
        v223 = v131;
      }
    }
    else
    {
      v60 |= 1u;
      v233 = v60;
    }
    v268 = 0LL;
    v132 = -1LL;
    v215 = -1LL;
    v222 = -1LL;
    v133 = v186;
    if ( v186 && *(_QWORD *)(v186 + 32) )
    {
      for ( ii = *(_QWORD **)(v186 + 72); ii != (_QWORD *)(v186 + 72); ii = (_QWORD *)*ii )
      {
        if ( ii[4] && v131 >= ii[2] && v131 <= ii[3] )
        {
          v132 = v131;
          v215 = v131;
          v222 = v131;
          v268 = ii;
          break;
        }
      }
    }
    if ( v132 == -1 )
    {
      v14 = 0LL;
      v204 = 0LL;
      v223 = 0LL;
      for ( jj = *(_QWORD **)(v186 + 72); jj != (_QWORD *)(v186 + 72); jj = (_QWORD *)*jj )
      {
        if ( jj[4] )
        {
          v14 = jj[2];
          v204 = v14;
          v223 = v14;
          break;
        }
      }
    }
    else
    {
      v14 = v204;
    }
    if ( !v235 || v186 == v235 )
    {
      v60 |= 8u;
      v233 = v60;
    }
    v13 = (_WORD *)a1;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, v12, v186, v199, v14, v60, &v192, &SectorCount);
    v135 = v239;
    if ( !v239 )
    {
      v135 = SectorCount;
    }
    v239 = v135;
    v277 = v135;
    v198 = 1;
    v227 = 1;
    ++*(_DWORD *)(*(_QWORD *)(v12 + 808) + 468LL);
    v136 = SectorCount;
    v51 = v191;
    v137 = v199;
    v138 = v191 < SectorCount;
    if ( v191 > SectorCount )
    {
      if ( SectorCount < v199 )
      {
        goto LABEL_389;
      }
      v138 = v191 < SectorCount;
    }
    if ( v138 && v191 < v199 )
    {
      v136 = v191;
    }
    else
    {
      v136 = v199;
    }
LABEL_389:
    *(_QWORD *)(*(_QWORD *)(v12 + 808) + 496LL) += v136;
    if ( !SectorCount )
    {
      if ( (_WORD)v221 != 1 || !v235 )
      {
        NtfsAllocateDiskFullContext(a1, v137 << *(_BYTE *)(v12 + 488), 0x26C000408FCLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x408FDu);
        }
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264445LL);
      }
      v221 = 2;
      v229 = 2;
      v39 = v235;
      v186 = v235;
      v257 = v235;
      v40 = a10;
      v41 = Lbn;
      FreeBitmapRun = v232;
      goto LABEL_61;
    }
    v18 = v192;
    v269 = 0LL;
    v215 = -1LL;
    v222 = -1LL;
    if ( v133 && *(_QWORD *)(v133 + 32) )
    {
      for ( kk = *(_QWORD **)(v133 + 72); kk != (_QWORD *)(v133 + 72); kk = (_QWORD *)*kk )
      {
        if ( kk[4] )
        {
          v140 = kk[2];
          if ( v192 + SectorCount - 1 >= v140 && v192 <= kk[3] )
          {
            v141 = v192;
            if ( v192 < v140 )
            {
              v141 = kk[2];
            }
            v215 = v141;
            v222 = v141;
            v269 = kk;
            break;
          }
        }
      }
    }
    if ( (_BYTE)v213 )
    {
      if ( v192 != v14 )
      {
        v270 = 0LL;
        v241 = 8;
        v144 = 8;
        if ( *(_QWORD *)(v12 + 304) < *(__int64 *)(v12 + 296) >> 4 )
        {
          v144 = 9;
        }
        v241 = v144;
        NtfsScanEntireBitmap((__int64 **)a1, v12, v144, 3);
        v192 = NtfsInitializeMftZone(a1, v12, &v270, (char *)&SectorCount);
        if ( !SectorCount )
        {
          NtfsAllocateDiskFullContext(a1, v199 << *(_BYTE *)(v12 + 488), 0x26E00040979LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x4097Au);
          }
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264570LL);
        }
      }
LABEL_540:
      v58 = v199;
LABEL_142:
      if ( SectorCount > v191 )
      {
        SectorCount = v191;
      }
      if ( SectorCount > v58 )
      {
        SectorCount = v58;
      }
      goto LABEL_13;
    }
    if ( !(_BYTE)FreeBitmapRun )
    {
      goto LABEL_540;
    }
    if ( !NtfsReduceMftZone(a1, v12) )
    {
      goto LABEL_540;
    }
    SectorCount = 0LL;
    NtfsFindFreeBitmapRun(a1, v12, v133, v199, *(_QWORD *)(v12 + 1496), 8u, &v192, &SectorCount);
    if ( SectorCount )
    {
      goto LABEL_540;
    }
    if ( (_WORD)v221 != 1 || !v235 )
    {
      NtfsAllocateDiskFullContext(a1, v199 << *(_BYTE *)(v12 + 488), 0x26D00040938LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x40939u);
      }
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264505LL);
    }
    v221 = 2;
    v229 = 2;
    v39 = v235;
    v186 = v235;
    v257 = v235;
    v40 = a10;
    v41 = Lbn;
    v51 = v191;
    FreeBitmapRun = v232;
LABEL_61:
    v47 = v212;
  }
  v195 = 0;
  v254 = 0LL;
  v231 = 0LL;
  v214 = 0LL;
  v244 = 0LL;
  v13 = (_WORD *)*((_QWORD *)v13 + 24);
  if ( !v13 || *((_QWORD *)v13 + 10) != v11 || (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
  {
    v13 = 0LL;
  }
  v48 = 0;
  v195 = 0;
  v49 = v41;
  while ( 1 )
  {
    v254 = v49;
    if ( v49 > FreeBitmapRun || v49 < 0 )
    {
      break;
    }
    v102 = FreeBitmapRun - v49;
    if ( FreeBitmapRun - v49 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v103 = 0x7FFFFFFFFFFFFFFFLL;
      v244 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v103 = v102 + 1;
      v244 = v102 + 1;
    }
    v104 = 0;
    if ( v13 && (v104 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v13, v49, &v231, &v214, 0LL, 0LL, 0LL)) != 0 && v231 != -1 )
    {
      if ( v214 > v103 )
      {
        goto LABEL_231;
      }
LABEL_232:
      if ( !v48 )
      {
        Vbn = v49;
        v199 = v214;
        v236 = v214;
        v237 = 0LL;
        v253 = 0LL;
        v252 = 0LL;
        v107 = -1LL;
        v245 = -1LL;
        if ( v49 )
        {
          if ( *(_DWORD *)(v11 + 256) != 128
            || !*(_BYTE *)(v11 + 460)
            || (((1 << *(_BYTE *)(v11 + 462)) - 1) & (unsigned __int64)v49) != 0
            || (unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, v11, v49 - 1, 0, &v252) )
          {
            if ( (unsigned __int8)NtfsLookupAllocation(a1, v11, v49 - 1, &v237, &v253) )
            {
              goto LABEL_237;
            }
          }
          else if ( v252 > 0
                 && (unsigned __int8)NtfsLookupAllocation(
                                       a1,
                                       v11,
                                       v49 + v252 - (1LL << *(_BYTE *)(v11 + 462)) - 1,
                                       &v237,
                                       &v253) )
          {
LABEL_237:
            v107 = v237 + 1;
            v245 = v237 + 1;
          }
        }
        v223 = v107;
        v48 = 1;
        v195 = 1;
        v204 = v223;
        goto LABEL_239;
      }
      v199 += v214;
      v236 = v199;
LABEL_239:
      v49 += v214;
      FreeBitmapRun = v232;
    }
    else
    {
      if ( v104 )
      {
        if ( v214 < v103 )
        {
          v103 = v214;
        }
        v244 = v103;
      }
      if ( v13 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v13 + 20), v49, &v231, &v214, 0LL, 0LL, 0LL) && v231 != -1 )
      {
        if ( v48 )
        {
          break;
        }
        v49 += v214;
        FreeBitmapRun = v232;
      }
      else
      {
        v105 = NtfsLookupNtfsMcbEntryWithSyncFlag(v11 + 400, v49, &v231, &v214, 0LL, 0LL, 0LL, 0LL);
        if ( !v105 || v231 == -1 )
        {
          if ( v105 )
          {
            goto LABEL_246;
          }
          v106 = *(_DWORD *)(v11 + 200);
          if ( (v106 & 8) != 0
            || (v106 & 0x200) == 0
            || v49 >= *(__int64 *)(v11 + 24) >> *(_BYTE *)(*(_QWORD *)(v11 + 192) + 488LL) )
          {
LABEL_231:
            v214 = v103;
            goto LABEL_232;
          }
          if ( !(unsigned __int8)NtfsLookupAllocation(a1, v11, v49, &v231, &v214) )
          {
LABEL_246:
            if ( v214 > v103 )
            {
              goto LABEL_231;
            }
            goto LABEL_232;
          }
          v49 += v214;
          FreeBitmapRun = v232;
        }
        else
        {
          if ( v48 )
          {
            break;
          }
          v49 += v214;
          FreeBitmapRun = v232;
        }
      }
    }
  }
  LODWORD(v220) = v48;
  v196 = v48;
  v50 = v48 == 0;
  v40 = a10;
  if ( !v50 )
  {
    v39 = v186;
    v41 = Lbn;
    v51 = v191;
    goto LABEL_70;
  }
LABEL_468:
  v47 = v212;
LABEL_130:
  if ( (_BYTE)v220 && (unsigned __int8)NtfsGetNextHoleToFill(a1, v11, a4, v232, &Vbn, &v236, 0LL) )
  {
    if ( v47 >= 0x80 && *(_DWORD *)(v11 + 452) )
    {
      v161 = (1 << *(_BYTE *)(v11 + 462)) - 1;
      v142 = Vbn;
      if ( (v161 & (unsigned int)Vbn) != 0 )
      {
        v162 = Vbn & ~(unsigned __int64)v161;
        v272 = v162;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation((_QWORD *)a1, Vbn & ~(unsigned __int64)v161, Vbn - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, v12, v11, v162, Vbn - 1, (__int64 *)(v11 + 472));
          *(_QWORD *)(a1 + 184) += v162 - v142;
        }
        v142 = v162;
        Vbn = v162;
      }
    }
    else
    {
      v142 = Vbn;
    }
    v143 = v142 - a4;
    *a11 = v143;
    if ( !v143 )
    {
      v69 = 0;
      v190 = 0;
      goto LABEL_602;
    }
LABEL_132:
    v69 = v185;
    if ( v185 && (v230 > 1 || v198) && v192 + SectorCount < *(_QWORD *)(v12 + 296) )
    {
      NtfsReadAheadCachedBitmap((__int64 **)a1, v12, (_QWORD *)(v192 + SectorCount), FreeBitmapRun);
    }
  }
  else
  {
    if ( !v40 )
    {
      goto LABEL_132;
    }
    v50 = Lbn == a4;
    *a11 = Lbn - a4;
    if ( !v50 )
    {
      goto LABEL_132;
    }
    v69 = 0;
    v190 = 0;
  }
LABEL_602:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 184LL), 0);
  v176 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v176 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v175, &bitmpsup_c2854, a1, v69);
    v176 = (_DWORD *)(a1 + 16);
  }
  v177 = *(_QWORD *)(*(_QWORD *)(v12 + 48) + 184LL);
  if ( *(_QWORD *)(v11 + 184) == v177 && *(_DWORD *)(v11 + 256) == 32 )
  {
    if ( !a1 || (v177 = (unsigned int)*v176, (v177 & 0x100000) == 0) )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v177, &bitmpsup_c2863, a1, v69);
      }
    }
  }
  return v69;
}
