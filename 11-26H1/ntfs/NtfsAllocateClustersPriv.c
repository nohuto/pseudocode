/*
 * XREFs of NtfsAllocateClustersPriv @ 0x140143940
 * Callers:
 *     NtfsAllocateClusters @ 0x140143800 (NtfsAllocateClusters.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1400253C0 (NtfsIsCompressionUnitFullyAllocated.c)
 *     McTemplateU0ipidid_EtwWriteTransfer @ 0x140040420 (McTemplateU0ipidid_EtwWriteTransfer.c)
 *     McTemplateU0ipi_EtwWriteTransfer @ 0x140040B80 (McTemplateU0ipi_EtwWriteTransfer.c)
 *     NtfsIsAlignmentMandatory @ 0x140041BE0 (NtfsIsAlignmentMandatory.c)
 *     McTemplateU0ppppiiqiqq_EtwWriteTransfer @ 0x1400437A4 (McTemplateU0ppppiiqiqq_EtwWriteTransfer.c)
 *     NtfsSetTPMap @ 0x1400BA15C (NtfsSetTPMap.c)
 *     NtfsInitializeMftZone @ 0x1401396C8 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x14013C9D0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsRemoveCachedRun @ 0x1401412F0 (NtfsRemoveCachedRun.c)
 *     NtfsRemoveCachedRunInTier @ 0x140141420 (NtfsRemoveCachedRunInTier.c)
 *     NtfsLookupCachedLcnByLength @ 0x140143290 (NtfsLookupCachedLcnByLength.c)
 *     NtfsPositionCachedLcnByLength @ 0x140143460 (NtfsPositionCachedLcnByLength.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x140146A00 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsAllocateBitmapRun @ 0x140146AE0 (NtfsAllocateBitmapRun.c)
 *     NtfsCheckForAvailableSpace @ 0x140148AB0 (NtfsCheckForAvailableSpace.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsAddDelayedAllocation @ 0x140149950 (NtfsAddDelayedAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x140149E40 (NtfsReleaseDelayedAllocation.c)
 *     NtfsGetNextHoleToFill @ 0x14014A250 (NtfsGetNextHoleToFill.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsWriteBytes @ 0x140159028 (NtfsWriteBytes.c)
 *     NtfsFindFreeBitmapRun @ 0x1401C683C (NtfsFindFreeBitmapRun.c)
 *     NtfsFreeReservedClusters @ 0x1401D1B60 (NtfsFreeReservedClusters.c)
 *     NtfsReduceMftZone @ 0x140201390 (NtfsReduceMftZone.c)
 *     NtfsQueryTPMappedRange @ 0x14028D390 (NtfsQueryTPMappedRange.c)
 */

__int64 __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        LONGLONG a4,
        unsigned __int8 a5,
        LONGLONG a6,
        LONGLONG *a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        unsigned __int8 a10,
        LONGLONG *a11)
{
  LONGLONG v11; // r10
  __int64 v12; // r15
  __int64 v13; // r13
  _WORD *v14; // r14
  __int64 v15; // r9
  __int64 v16; // rsi
  _DWORD *v17; // rdx
  LONGLONG *v18; // rdi
  LONGLONG v19; // rbx
  LONGLONG v20; // rdx
  LONGLONG FreeBitmapRun; // r9
  bool v22; // al
  int v23; // eax
  char v24; // di
  __int64 v25; // rcx
  unsigned __int16 v26; // r10
  unsigned __int16 v27; // r11
  unsigned int v28; // eax
  __int64 *v29; // rcx
  __int64 v30; // rdx
  __int64 i; // rcx
  char v32; // di
  unsigned __int16 *v33; // r8
  __int64 v34; // rbx
  __int16 v35; // si
  unsigned __int16 v36; // r9
  unsigned int v37; // edx
  int v38; // r9d
  __int64 v39; // r8
  char v40; // r8
  LONGLONG v41; // rsi
  unsigned __int8 v42; // di
  LONGLONG v43; // r8
  __int64 v44; // rax
  int v45; // ecx
  char v46; // cl
  __int64 v47; // rax
  LONGLONG v48; // rcx
  unsigned int v49; // ebx
  unsigned __int8 v50; // di
  LONGLONG v51; // rbx
  bool v52; // zf
  LONGLONG v53; // rdx
  LONGLONG v54; // r8
  bool v55; // bl
  __int64 v56; // r11
  __int64 v57; // r12
  char j; // r15
  __int64 v59; // rdi
  LONGLONG v60; // r8
  LONGLONG v61; // rdi
  int v62; // edx
  _WORD *v63; // r9
  int v64; // ecx
  LONGLONG v65; // r10
  __int64 v66; // rdx
  __int64 v67; // rcx
  LONGLONG v68; // rdi
  LARGE_MCB *v69; // rcx
  LONGLONG v70; // rbx
  unsigned __int8 v71; // di
  LONGLONG v72; // rcx
  bool v73; // cc
  LONGLONG v74; // rax
  LONGLONG v75; // rcx
  __int64 v76; // r14
  LONGLONG v77; // rdi
  LONGLONG v78; // rsi
  LONGLONG v79; // rax
  BOOLEAN v80; // al
  char v81; // dl
  int v82; // eax
  LONGLONG v83; // rcx
  __int64 v84; // rsi
  __int64 v85; // rbx
  LONGLONG v86; // rax
  LONGLONG v87; // rdi
  BOOLEAN v88; // al
  char v89; // dl
  int v90; // eax
  char v91; // r13
  char v92; // al
  __int64 v93; // rsi
  __int64 v94; // r12
  unsigned __int8 v95; // di
  __int64 v96; // rbx
  unsigned __int8 v97; // al
  unsigned __int16 v98; // r9
  _QWORD *n; // rcx
  LONGLONG v100; // rax
  LONGLONG v101; // r9
  LONGLONG v102; // rdi
  LONGLONG v103; // rbx
  LONGLONG v104; // rax
  LONGLONG v105; // rsi
  BOOLEAN v106; // al
  char v107; // dl
  int v108; // eax
  __int64 v109; // rdi
  LONGLONG *v110; // rdx
  unsigned __int16 v111; // ax
  char v112; // r15
  _WORD *v113; // rax
  __int16 v114; // r11
  unsigned __int16 v115; // dx
  unsigned __int16 v116; // r10
  __int64 v117; // rax
  __int64 v118; // r9
  bool v119; // cc
  _QWORD *v120; // r14
  _QWORD *v121; // rsi
  _QWORD *v122; // r15
  LONGLONG v123; // r11
  bool v124; // r12
  __int64 v125; // r8
  __int64 v126; // r10
  _QWORD *v127; // rax
  LONGLONG v128; // r9
  LONGLONG v129; // rcx
  LONGLONG v130; // r10
  _WORD *v131; // r10
  int v132; // eax
  __int64 v133; // r8
  __int64 v134; // r12
  LONGLONG v135; // rbx
  _QWORD *ii; // rcx
  LONGLONG v137; // rax
  LONGLONG v138; // rcx
  LONGLONG v139; // r10
  bool v140; // cc
  _QWORD *kk; // rcx
  LONGLONG v142; // rax
  LONGLONG v143; // r12
  LONGLONG v144; // rbx
  LONGLONG v145; // rbx
  int v146; // r8d
  char v147; // cl
  LONGLONG v148; // rdx
  LONGLONG v149; // rbx
  LONGLONG v150; // r14
  unsigned int v151; // edi
  __int64 v152; // rsi
  LONGLONG v153; // rdx
  _QWORD *jj; // rcx
  LONGLONG v155; // rax
  __int64 TPMappedRange; // rax
  LONGLONG v157; // rbx
  LONGLONG v158; // r8
  __int64 v159; // rax
  LONGLONG v160; // rbx
  signed int v161; // eax
  unsigned int v162; // ebx
  unsigned int v163; // eax
  LONGLONG v164; // rdi
  LONGLONG v165; // rdx
  int v166; // ecx
  __int64 v167; // rdx
  signed int IsClearOrSet; // eax
  unsigned int v169; // edi
  unsigned __int8 k; // bl
  __int64 v171; // rdx
  unsigned __int8 v172; // al
  unsigned __int8 m; // bl
  __int64 v174; // rdx
  unsigned __int8 v175; // al
  unsigned __int8 v176; // al
  __int64 v177; // rcx
  _DWORD *v178; // rdx
  __int64 v179; // rcx
  __int64 v181; // r8
  LONGLONG v182; // r9
  PLONGLONG SectorCountFromStartingLbn; // [rsp+28h] [rbp-2D0h]
  LONGLONG *v184; // [rsp+38h] [rbp-2C0h]
  __int64 v185; // [rsp+40h] [rbp-2B8h]
  __int64 v186; // [rsp+50h] [rbp-2A8h]
  __int64 v187; // [rsp+58h] [rbp-2A0h]
  bool v188; // [rsp+61h] [rbp-297h]
  LONGLONG SectorCount; // [rsp+68h] [rbp-290h] BYREF
  char v190; // [rsp+70h] [rbp-288h]
  bool v191; // [rsp+71h] [rbp-287h]
  char v192; // [rsp+72h] [rbp-286h]
  char v193; // [rsp+73h] [rbp-285h]
  LONGLONG v194; // [rsp+78h] [rbp-280h] BYREF
  char v195; // [rsp+80h] [rbp-278h]
  char v196; // [rsp+81h] [rbp-277h]
  bool v197; // [rsp+82h] [rbp-276h]
  char v198; // [rsp+83h] [rbp-275h]
  LONGLONG v199; // [rsp+88h] [rbp-270h] BYREF
  LONGLONG v200; // [rsp+90h] [rbp-268h] BYREF
  __int16 v201; // [rsp+98h] [rbp-260h]
  __int16 v202; // [rsp+9Ch] [rbp-25Ch]
  char v203; // [rsp+A0h] [rbp-258h]
  bool v204; // [rsp+A1h] [rbp-257h]
  char v205; // [rsp+A2h] [rbp-256h]
  char v206; // [rsp+A3h] [rbp-255h]
  LONGLONG v207; // [rsp+A8h] [rbp-250h]
  __int16 v208; // [rsp+B0h] [rbp-248h]
  unsigned __int16 v209; // [rsp+B4h] [rbp-244h] BYREF
  unsigned __int16 v210; // [rsp+B8h] [rbp-240h] BYREF
  LONGLONG Vbn; // [rsp+C0h] [rbp-238h] BYREF
  __int64 v212; // [rsp+C8h] [rbp-230h]
  __int16 v213; // [rsp+D0h] [rbp-228h]
  LONGLONG v214; // [rsp+D8h] [rbp-220h] BYREF
  char v215; // [rsp+E0h] [rbp-218h]
  char v216; // [rsp+E1h] [rbp-217h]
  char v217; // [rsp+E2h] [rbp-216h]
  char v218; // [rsp+E3h] [rbp-215h]
  bool v219; // [rsp+E4h] [rbp-214h]
  unsigned int v220; // [rsp+E8h] [rbp-210h]
  unsigned int v221; // [rsp+ECh] [rbp-20Ch]
  LONGLONG v222; // [rsp+F0h] [rbp-208h] BYREF
  __int64 v223; // [rsp+F8h] [rbp-200h]
  LONGLONG Lbn; // [rsp+100h] [rbp-1F8h] BYREF
  __int16 v225; // [rsp+108h] [rbp-1F0h]
  unsigned __int16 v226; // [rsp+10Ch] [rbp-1ECh]
  __int16 v227; // [rsp+110h] [rbp-1E8h]
  LONGLONG v228; // [rsp+118h] [rbp-1E0h] BYREF
  int v229; // [rsp+120h] [rbp-1D8h]
  __int64 v230; // [rsp+128h] [rbp-1D0h]
  __int64 v231; // [rsp+130h] [rbp-1C8h]
  bool v232; // [rsp+138h] [rbp-1C0h]
  char v233; // [rsp+139h] [rbp-1BFh]
  char v234; // [rsp+13Ah] [rbp-1BEh]
  char v235; // [rsp+13Bh] [rbp-1BDh]
  unsigned __int16 v236; // [rsp+13Ch] [rbp-1BCh]
  __int16 v237; // [rsp+140h] [rbp-1B8h]
  unsigned int v238; // [rsp+144h] [rbp-1B4h]
  LONGLONG v239; // [rsp+148h] [rbp-1B0h] BYREF
  LONGLONG v240; // [rsp+150h] [rbp-1A8h]
  int v241; // [rsp+158h] [rbp-1A0h]
  LONGLONG v242; // [rsp+160h] [rbp-198h]
  LONGLONG v243; // [rsp+168h] [rbp-190h]
  LONGLONG v244; // [rsp+170h] [rbp-188h] BYREF
  __int64 v245; // [rsp+178h] [rbp-180h] BYREF
  int v246; // [rsp+180h] [rbp-178h]
  LONGLONG v247; // [rsp+188h] [rbp-170h]
  int v248; // [rsp+190h] [rbp-168h]
  int v249; // [rsp+194h] [rbp-164h]
  LONGLONG v250; // [rsp+198h] [rbp-160h]
  __int64 v251; // [rsp+1A0h] [rbp-158h]
  __int64 v252; // [rsp+1A8h] [rbp-150h]
  __int64 v253; // [rsp+1B0h] [rbp-148h]
  _QWORD *v254; // [rsp+1B8h] [rbp-140h]
  LONGLONG SectorCountFromLbn; // [rsp+1C0h] [rbp-138h] BYREF
  LONGLONG v256; // [rsp+1C8h] [rbp-130h]
  LONGLONG v257; // [rsp+1D0h] [rbp-128h]
  LONGLONG v258; // [rsp+1D8h] [rbp-120h]
  __int64 v259; // [rsp+1E0h] [rbp-118h]
  signed __int64 v260; // [rsp+1E8h] [rbp-110h] BYREF
  __int64 v261; // [rsp+1F0h] [rbp-108h] BYREF
  LONGLONG v262; // [rsp+1F8h] [rbp-100h]
  __int64 v263; // [rsp+200h] [rbp-F8h]
  __int64 v264; // [rsp+208h] [rbp-F0h]
  LONGLONG v265; // [rsp+210h] [rbp-E8h]
  LONGLONG v266; // [rsp+218h] [rbp-E0h]
  LONGLONG v267; // [rsp+220h] [rbp-D8h]
  unsigned int v268; // [rsp+228h] [rbp-D0h]
  __int64 v269; // [rsp+230h] [rbp-C8h]
  _WORD *v270; // [rsp+238h] [rbp-C0h]
  __int64 v271; // [rsp+240h] [rbp-B8h]
  __int64 v272; // [rsp+248h] [rbp-B0h]
  LONGLONG v273; // [rsp+250h] [rbp-A8h]
  __int64 v274; // [rsp+258h] [rbp-A0h] BYREF
  _QWORD *v275; // [rsp+260h] [rbp-98h]
  _QWORD *v276; // [rsp+268h] [rbp-90h]
  _QWORD *v277; // [rsp+270h] [rbp-88h]
  __int64 v278; // [rsp+278h] [rbp-80h] BYREF
  LONGLONG v279; // [rsp+280h] [rbp-78h]
  LONGLONG v280; // [rsp+288h] [rbp-70h]
  LONGLONG v281; // [rsp+290h] [rbp-68h]
  LONGLONG v282; // [rsp+298h] [rbp-60h]
  __int64 v283; // [rsp+2A0h] [rbp-58h]
  __int64 v284; // [rsp+2A8h] [rbp-50h]
  LONGLONG v285; // [rsp+2B0h] [rbp-48h]

  v11 = a4;
  v12 = a3;
  v13 = (__int64)a2;
  v14 = (_WORD *)a1;
  Lbn = a4;
  v242 = 0LL;
  v15 = a3 + 400;
  v199 = 0LL;
  Vbn = 0LL;
  v207 = 0LL;
  v244 = 0LL;
  v200 = 0LL;
  SectorCount = 0LL;
  v247 = 0LL;
  v16 = 0LL;
  v212 = 0LL;
  v231 = 0LL;
  v220 = 0;
  v238 = 0;
  v193 = 0;
  v205 = 0;
  LOBYTE(v221) = 0;
  v206 = 0;
  v197 = 0;
  v194 = 0LL;
  v243 = 0LL;
  v223 = -1LL;
  LOWORD(v229) = 1;
  v17 = (_DWORD *)(a1 + 16);
  if ( a1 && (*v17 & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) == 0 )
  {
    v18 = a7;
    v19 = a6;
  }
  else
  {
    v18 = a7;
    if ( a7 )
      v181 = *a7;
    else
      v181 = -1LL;
    v19 = a6;
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(a5, &bitmpsup_c1604, a1, v13, v12, v15, v11, a6, a5, v181, a8, a9);
    v17 = v14 + 8;
    v11 = a4;
  }
  if ( *(_QWORD *)(v12 + 184) == *(_QWORD *)(*(_QWORD *)(v13 + 48) + 184LL)
    && *(_DWORD *)(v12 + 256) == 32
    && (!v14 || (*v17 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    if ( v18 )
      v182 = *v18;
    else
      v182 = -1LL;
    LODWORD(v187) = a9;
    LODWORD(v186) = a8;
    LODWORD(v185) = a5;
    McTemplateU0ppppiiqiqq_EtwWriteTransfer(
      a8,
      &bitmpsup_c1622,
      v14,
      v13,
      v12,
      v12 + 400,
      v11,
      v19,
      v185,
      v182,
      v186,
      v187);
  }
  NtfsAcquireExclusiveScbEx((__int64)v14, *(_QWORD *)(v13 + 72), 0);
  if ( (*(_DWORD *)(v13 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap((__int64)v14, v13, 10, 2);
  if ( !v18 )
  {
    v74 = v19 + a4 - 1;
    v242 = v74;
    v281 = v74;
    v42 = a10;
    if ( a10 )
      goto LABEL_165;
    v256 = 0LL;
    v257 = 0LL;
    v228 = 0LL;
    v75 = 0LL;
    v199 = 0LL;
    v250 = 0LL;
    v76 = *((_QWORD *)v14 + 24);
    if ( !v76 || *(_QWORD *)(v76 + 80) != v12 || (v74 = v242, (*(_DWORD *)(a1 + 16) & 0x40000) != 0) )
      v76 = 0LL;
    v19 = 0LL;
    v256 = 0LL;
    v77 = a4;
    v257 = a4;
    while ( 1 )
    {
      v78 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v77 > v74 || v77 < 0 )
      {
        v14 = (_WORD *)a1;
        v42 = 0;
LABEL_165:
        NtfsCheckForAvailableSpace((_DWORD)v14, v13, v12, v19, 1);
        if ( *(_QWORD *)(v13 + 304) < v19 + *(_QWORD *)(v13 + 312) )
        {
          *((_DWORD *)v14 + 98) = 5;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v14, 0xC0000188, 0x406E0u);
          NtfsRaiseStatusInternal((__int64)v14, 3221225864LL, 0LL, 0LL, 263904LL);
        }
        v43 = Lbn;
        if ( v12 == *(_QWORD *)(v13 + 48) )
        {
          v166 = (unsigned __int8)v221;
          if ( Lbn << *(_BYTE *)(v13 + 488) == *(_QWORD *)(v12 + 24) )
            v166 = 1;
          v221 = v166;
          v234 = v166;
        }
        FreeBitmapRun = Lbn + *a11 - 1;
        v240 = FreeBitmapRun;
        if ( !v42 )
        {
          v258 = 0LL;
          v259 = 0LL;
          v214 = 0LL;
          v83 = 0LL;
          v194 = 0LL;
          v251 = 0LL;
          v84 = *((_QWORD *)v14 + 24);
          if ( !v84 || *(_QWORD *)(v84 + 80) != v12 || (*((_DWORD *)v14 + 4) & 0x40000) != 0 )
            v84 = 0LL;
          v53 = 0LL;
          v199 = 0LL;
          v258 = 0LL;
          v85 = Lbn;
          while ( 2 )
          {
            while ( 2 )
            {
              v259 = v85;
              if ( v85 > FreeBitmapRun || v85 < 0 )
              {
                v266 = v53;
                v42 = a10;
                v43 = Lbn;
                goto LABEL_49;
              }
              v86 = FreeBitmapRun - v85;
              if ( FreeBitmapRun - v85 == 0x7FFFFFFFFFFFFFFFLL )
              {
                v87 = 0x7FFFFFFFFFFFFFFFLL;
                v251 = 0x7FFFFFFFFFFFFFFFLL;
              }
              else
              {
                v87 = v86 + 1;
                v251 = v86 + 1;
              }
              v88 = 0;
              if ( v84 )
              {
                v88 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v84, v85, &v214, &v194, 0LL, 0LL, 0LL);
                if ( !v88 || v214 == -1 )
                {
                  v83 = v194;
                  goto LABEL_176;
                }
                v83 = v194;
                if ( v194 > v87 )
                {
LABEL_183:
                  v83 = v87;
                  v194 = v87;
                }
              }
              else
              {
LABEL_176:
                if ( v88 )
                {
                  if ( v83 < v87 )
                    v87 = v83;
                  v251 = v87;
                }
                if ( v84
                  && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v84 + 40), v85, &v214, &v194, 0LL, 0LL, 0LL)
                  && v214 != -1 )
                {
                  v83 = v194;
                  v53 = v199;
                  v85 += v194;
                  FreeBitmapRun = v240;
                  continue;
                }
                v89 = NtfsLookupNtfsMcbEntryWithSyncFlag(v12 + 400, v85, &v214, &v194, 0LL, 0LL, 0LL, 0LL);
                if ( v89 && v214 != -1 )
                {
                  v83 = v194;
                  v53 = v199;
                  v85 += v194;
                  FreeBitmapRun = v240;
                  continue;
                }
                if ( !v89 )
                {
                  v90 = *(_DWORD *)(v12 + 200);
                  if ( (v90 & 8) != 0
                    || (v90 & 0x200) == 0
                    || v85 >= *(__int64 *)(v12 + 24) >> *(_BYTE *)(*(_QWORD *)(v12 + 192) + 488LL) )
                  {
                    goto LABEL_183;
                  }
                  if ( (unsigned __int8)NtfsLookupAllocation(v14, v12, v85, &v214, &v194) )
                  {
                    v83 = v194;
                    v53 = v199;
                    v85 += v194;
                    FreeBitmapRun = v240;
                    continue;
                  }
                }
                v83 = v194;
                if ( v194 > v87 )
                  goto LABEL_183;
              }
              break;
            }
            v53 = v83 + v199;
            v199 = v53;
            v258 = v53;
            v85 += v83;
            FreeBitmapRun = v240;
            continue;
          }
        }
        v53 = v19;
        v199 = v19;
        v266 = v19;
        v212 = -1LL;
        v231 = -1LL;
LABEL_49:
        v44 = *(_QWORD *)(v12 + 184);
        v45 = *(_DWORD *)(v44 + 4);
        if ( (v45 & 0x8000) == 0 )
        {
          if ( (v45 & 0x100) != 0 )
          {
            v47 = *(_QWORD *)(v44 + 96);
            v41 = *(_QWORD *)(v47 + 536);
          }
          else
          {
            v46 = *(_BYTE *)(v44 + 232);
            v47 = *(_QWORD *)(v44 + 96);
            if ( v46 == 1 )
              goto LABEL_567;
            if ( v46 == 2 )
            {
              v41 = *(_QWORD *)(v47 + 536);
            }
            else
            {
              if ( dword_140099E6C == 2 )
              {
                v41 = *(_QWORD *)(v47 + 536);
                goto LABEL_55;
              }
LABEL_567:
              v41 = *(_QWORD *)(v47 + 528);
            }
          }
LABEL_55:
          v194 = v41;
          if ( !v41 )
          {
            v41 = *(_QWORD *)(v47 + 536);
            v194 = v41;
            if ( !v41 )
            {
              v41 = *(_QWORD *)(v47 + 528);
              v194 = v41;
            }
          }
          v265 = v41;
          v48 = *(_QWORD *)(v13 + 536);
          v243 = v48;
          if ( v48 == v41 )
          {
            v48 = *(_QWORD *)(v13 + 528);
            v243 = v48;
          }
          v282 = v48;
          LODWORD(v228) = v42 == 0;
          v204 = v42 == 0;
          goto LABEL_61;
        }
        v47 = *(_QWORD *)(v44 + 96);
        goto LABEL_567;
      }
      v79 = v74 - v77;
      if ( v79 != 0x7FFFFFFFFFFFFFFFLL )
        v78 = v79 + 1;
      v250 = v78;
      v80 = 0;
      if ( !v76 )
        goto LABEL_155;
      v80 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v76, v77, &v228, &v199, 0LL, 0LL, 0LL);
      if ( !v80 || v228 == -1 )
      {
        v75 = v199;
LABEL_155:
        if ( v80 )
        {
          if ( v75 < v78 )
            v78 = v75;
          v250 = v78;
        }
        if ( v76 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v76 + 40), v77, &v228, &v199, 0LL, 0LL, 0LL) && v228 != -1 )
        {
          v75 = v199;
          v77 += v199;
          v257 = v77;
          v74 = v242;
        }
        else
        {
          v81 = NtfsLookupNtfsMcbEntryWithSyncFlag(v12 + 400, v77, &v228, &v199, 0LL, 0LL, 0LL, 0LL);
          if ( !v81 || v228 == -1 )
          {
            if ( v81 )
              goto LABEL_244;
            v82 = *(_DWORD *)(v12 + 200);
            if ( (v82 & 8) != 0
              || (v82 & 0x200) == 0
              || v77 >= *(__int64 *)(v12 + 24) >> *(_BYTE *)(*(_QWORD *)(v12 + 192) + 488LL) )
            {
LABEL_162:
              v75 = v78;
              v199 = v78;
              goto LABEL_163;
            }
            if ( !(unsigned __int8)NtfsLookupAllocation(a1, v12, v77, &v228, &v199) )
            {
LABEL_244:
              v75 = v199;
              if ( v199 > v78 )
                goto LABEL_162;
              goto LABEL_163;
            }
            v75 = v199;
            v77 += v199;
            v257 = v77;
            v74 = v242;
          }
          else
          {
            v75 = v199;
            v77 += v199;
            v257 = v77;
            v74 = v242;
          }
        }
      }
      else
      {
        v75 = v199;
        if ( v199 > v78 )
          goto LABEL_162;
LABEL_163:
        v19 += v75;
        v256 = v19;
        v77 += v75;
        v257 = v77;
        v74 = v242;
      }
    }
  }
  v200 = *v18;
  Lbn = 0LL;
  SectorCountFromLbn = 0LL;
  v22 = FsRtlLookupBaseMcbEntry((PBASE_MCB)(v13 + 1864), v200, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL)
     && (Lbn != -1 || SectorCountFromLbn < v19);
  v197 = v22;
  v232 = v22;
  if ( !a8 )
  {
    if ( v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v14, 0xC0000021, 0x406AAu);
      NtfsRaiseStatusInternal((__int64)v14, 3221225505LL, 0LL, 0LL, 263850LL);
    }
    IsClearOrSet = NtfsRunIsClearOrSet((_DWORD)v14, v13, v200, v19, 0, 0LL);
    v169 = IsClearOrSet;
    if ( IsClearOrSet < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)IsClearOrSet < 0xFFFFFFED
        && IsClearOrSet != -1073741802
        && IsClearOrSet != -1073741807
        && (unsigned int)(IsClearOrSet + 2147483643) > 1
        && IsClearOrSet != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v14, IsClearOrSet, 0x406B1u);
      }
      NtfsRaiseStatusInternal((__int64)v14, v169, 0LL, 0LL, 263857LL);
    }
  }
  Vbn = a4;
  SectorCount = v19;
  *a11 = v19;
  v23 = v19 + a4 - 1;
  v240 = v19 + a4 - 1;
  LOBYTE(v23) = 0;
  LODWORD(v228) = v23;
  v204 = 0;
  v193 = 1;
  v198 = 1;
  v205 = 1;
  v233 = 1;
  v24 = 0;
  v196 = 0;
LABEL_13:
  v25 = SectorCount + v200;
  if ( SectorCount + v200 > *(_QWORD *)(v13 + 5368) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v14, 0xC0000021, 0x409BFu);
    NtfsRaiseStatusInternal((__int64)v14, 3221225505LL, 0LL, 0LL, 264639LL);
  }
  if ( *(_QWORD *)(v13 + 8144) )
  {
    v161 = NtfsSetTPMap((__int64)v14, v200, SectorCount, 0);
    v162 = v161;
    if ( v161 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v161 < 0xFFFFFFED
        && v161 != -1073741802
        && v161 != -1073741807
        && (unsigned int)(v161 + 2147483643) > 1
        && v161 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v14, v161, 0x409D6u);
      }
      NtfsRaiseStatusInternal((__int64)v14, v162, 0LL, 0LL, 264662LL);
    }
  }
  if ( a9 )
  {
    v70 = Vbn;
    NtfsAddDelayedAllocation(v14, v12, Vbn, SectorCount, v200);
  }
  else
  {
    if ( !a8 || v197 )
    {
      NtfsAllocateBitmapRun(v14, v13, v200, SectorCount, v24 != 0);
      if ( v16 == -1 )
        *(_QWORD *)(v13 + 4960) = v200;
    }
    if ( a10 || (*(_DWORD *)(v12 + 200) & 0x6000000) != 0 && (*((_DWORD *)v14 + 4) & 0x80000000) != 0 )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
      {
        LODWORD(v184) = a10;
        LODWORD(SectorCountFromStartingLbn) = *(_DWORD *)(v12 + 200);
        McTemplateU0ipidid_EtwWriteTransfer(
          v25,
          v20,
          SectorCount,
          v12,
          *(_QWORD *)(v12 + 472),
          SectorCountFromStartingLbn,
          *((_QWORD *)v14 + 2),
          v184);
      }
    }
    else
    {
      NtfsAdjustFcbAllocatedClusterCount(v14, *(_QWORD *)(v12 + 184), SectorCount);
      v65 = SectorCount;
      v66 = SectorCount << *(_BYTE *)(v13 + 488);
      v67 = v66 + *(_QWORD *)(v12 + 472);
      *(_QWORD *)(v12 + 472) = v67;
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
        McTemplateU0ipi_EtwWriteTransfer(v67, v66, v65, v12, v67);
    }
    v68 = Vbn;
    if ( !a10 )
    {
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v12 + 400, Vbn, v200, SectorCount, 0, 1u) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v14, 0xC000009A, 0x40A27u);
        NtfsRaiseStatusInternal((__int64)v14, 3221225626LL, 0LL, 0LL, 264743LL);
      }
      if ( *(_DWORD *)(v12 + 452) && !*(_BYTE *)(v12 + 460) && *(_QWORD *)(v12 + 616) )
        NtfsFreeReservedClusters(
          (_DWORD)v14,
          v12,
          v68 << *(_DWORD *)(v13 + 488),
          (_DWORD)SectorCount << *(_DWORD *)(v13 + 488),
          0);
    }
    if ( v12 == *(_QWORD *)(v13 + 72) )
    {
      v147 = *(_BYTE *)(v13 + 488);
      v148 = SectorCount << v147;
      v267 = SectorCount << v147;
      v149 = v68 << v147;
      v279 = v68 << v147;
      v150 = SectorCount << v147;
      while ( 1 )
      {
        v151 = v148;
        v152 = v148;
        if ( v148 <= 0 )
          break;
        if ( v148 > 0x1000000 )
          v151 = 0x1000000;
        NtfsWriteBytes(a1, v13, a3, v149, 0LL, v151, ((unsigned int)dword_1400998B8 >> 19) & 4);
        v153 = v150;
        if ( v152 <= 0x1000000 )
          v153 = v152;
        v148 = v153 - v151;
        v150 = v148;
        v267 = v148;
        v149 += v151;
        v279 = v149;
      }
      v12 = a3;
    }
    v69 = *(LARGE_MCB **)(v13 + 48);
    if ( (USHORT *)(v12 + 400) == &v69[12].BaseMcb.PoolType
      || (v69 = *(LARGE_MCB **)(v13 + 208), (USHORT *)(v12 + 400) == &v69[12].BaseMcb.PoolType) )
    {
      FsRtlAddLargeMcbEntry(v69 + 20, Vbn, v200, SectorCount);
    }
    v14 = (_WORD *)a1;
    v70 = Vbn;
  }
  v43 = SectorCount + v70;
  Lbn = SectorCount + v70;
  v280 = SectorCount + v70;
  v53 = v199 - SectorCount;
  v199 = v53;
  v266 = v53;
  v49 = v220 + 1;
  v220 = v49;
  v248 = v49;
  v268 = ++v238;
  if ( v205 )
    goto LABEL_129;
  v41 = v194;
  v42 = a10;
  FreeBitmapRun = v240;
  while ( 1 )
  {
    if ( v49 >= 0x80 && !a5 )
      goto LABEL_130;
    if ( !v42 || v53 <= 0 )
      break;
LABEL_70:
    if ( v42 )
    {
      FreeBitmapRun = v43;
      Vbn = v43;
      i = v53;
      v207 = v53;
      v244 = v53;
      if ( !v53 )
        goto LABEL_468;
    }
    else
    {
      FreeBitmapRun = Vbn;
      i = v207;
    }
    v54 = *(_QWORD *)(v12 + 552);
    if ( FreeBitmapRun < v54 )
    {
      v155 = v54 - FreeBitmapRun;
      if ( i < v54 - FreeBitmapRun )
        v155 = i;
      v207 = v155;
      v244 = v155;
      v55 = 1;
    }
    else
    {
      v55 = *(_BYTE *)(v12 + 550) == 0;
    }
    v188 = v55;
    if ( v55
      || FreeBitmapRun >= v54 && (i = *(unsigned __int8 *)(v12 + 551), (((1LL << i) - 1) & (FreeBitmapRun - v54)) != 0) )
    {
      v56 = v212;
    }
    else
    {
      v56 = -1LL;
      v212 = -1LL;
      v231 = -1LL;
    }
    v196 = 1;
    if ( !v193 )
    {
      ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 448LL);
      i = v199;
      *(_QWORD *)(*(_QWORD *)(v13 + 808) + 472LL) += v199;
      if ( v56 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 452LL);
    LOBYTE(v14) = 0;
    LODWORD(v214) = (_DWORD)v14;
    v191 = 0;
    v193 = 1;
    v198 = 1;
    if ( v56 == -1 )
      goto LABEL_96;
    v269 = 0LL;
    v57 = -1LL;
    v223 = -1LL;
    v230 = -1LL;
    if ( v41 && *(_QWORD *)(v41 + 32) )
    {
      for ( i = *(_QWORD *)(v41 + 72); i != v41 + 72; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) && v56 >= *(_QWORD *)(i + 16) && v56 <= *(_QWORD *)(i + 24) )
        {
          v57 = v56;
          v223 = v56;
          v230 = v56;
          v269 = i;
          break;
        }
      }
    }
    if ( v57 == -1 )
      goto LABEL_96;
    v14 = 0LL;
    v270 = 0LL;
    v271 = 0LL;
    v283 = 0x7FFFFFFFFFFFFFFFLL;
    v226 = 0;
    v40 = 0;
    v217 = 0;
    v195 = 0;
    for ( j = 31; ; --j )
    {
      v195 = j;
      if ( j < 0 )
        break;
      v14 = *(_WORD **)(v41 + 8LL * (unsigned __int8)j + 168);
      v270 = v14;
      if ( v14 )
      {
        v236 = 0;
        v213 = 0;
        v216 = 0;
        v26 = 0;
        v208 = 0;
        v27 = v14[30];
        v213 = v27;
        while ( v26 != v27 )
        {
          v28 = (v26 + (unsigned int)v27) >> 1;
          v29 = (__int64 *)(*((_QWORD *)v14 + 1) + 24LL * (unsigned __int16)v28);
          v30 = v29[1];
          if ( v30 )
          {
            i = *v29;
            if ( v57 < i )
            {
              v27 = (v26 + (unsigned int)v27) >> 1;
              v213 = v28;
            }
            else
            {
              i += v30;
              if ( v57 < i )
              {
                v26 = (v26 + (unsigned int)v27) >> 1;
                v208 = v28;
                v40 = 1;
                goto LABEL_42;
              }
              v26 = v28 + 1;
              v208 = v28 + 1;
            }
          }
          else
          {
            v225 = 0;
            v201 = 0;
            v32 = 0;
            v215 = 0;
            v33 = 0LL;
            v34 = *((_QWORD *)v14 + 4);
            v35 = v14[32];
            if ( v35 )
            {
              v201 = 0;
              v36 = v35 - 1;
              v225 = v35 - 1;
              while ( 1 )
              {
                while ( 1 )
                {
                  v37 = (v36 + (unsigned int)(unsigned __int16)v33) >> 1;
                  if ( (unsigned __int16)v28 >= *(_WORD *)(v34 + 4LL * (unsigned __int16)v37) )
                    break;
                  if ( (_WORD)v33 == v36 )
                    goto LABEL_33;
                  v36 = (v36 + (unsigned int)(unsigned __int16)v33) >> 1;
                  v225 = v37;
                }
                if ( (unsigned __int16)v28 <= *(_WORD *)(v34 + 4LL * (unsigned __int16)v37 + 2) )
                  break;
                LOWORD(v33) = v37 + 1;
                v201 = v37 + 1;
                if ( (unsigned __int16)(v37 + 1) > v36 )
                  goto LABEL_33;
              }
              v32 = 1;
              v215 = 1;
              LOWORD(v33) = (v36 + (unsigned int)(unsigned __int16)v33) >> 1;
              v201 = v37;
LABEL_33:
              if ( (_WORD)v33 == v35 )
              {
                LOWORD(v33) = v35 - 1;
                v201 = v35 - 1;
              }
              else if ( (_WORD)v33 )
              {
                if ( !v32 )
                {
                  v63 = (_WORD *)(v34 + 4LL * (unsigned __int16)v33);
                  v64 = (unsigned __int16)*(v63 - 1);
                  if ( (unsigned __int16)v28 <= (unsigned __int16)v64
                    || (unsigned __int16)(*v63 - v28) > (unsigned __int16)v28 - v64 )
                  {
                    LOWORD(v33) = (_WORD)v33 - 1;
                    v201 = (__int16)v33;
                  }
                }
              }
              v33 = (unsigned __int16 *)(v34 + 4LL * (unsigned __int16)v33);
            }
            v38 = v33[1];
            v39 = *v33;
            i = (unsigned __int16)v14[31];
            if ( v38 + 1 >= (unsigned int)i )
            {
              v27 = v39;
              v213 = v39;
            }
            else if ( (_WORD)v39
                   && (i = 3 * v39,
                       v57 < *(_QWORD *)(*((_QWORD *)v14 + 1) + 24 * v39 - 24)
                           + *(_QWORD *)(*((_QWORD *)v14 + 1) + 24 * v39 - 16)) )
            {
              v27 = v39;
              v213 = v39;
            }
            else
            {
              v26 = v38 + 1;
              v208 = v38 + 1;
            }
          }
        }
        v40 = v216;
LABEL_42:
        v236 = v26;
        if ( v40 )
        {
          i = *(_QWORD *)(*((_QWORD *)v14 + 1) + 24LL * v26 + 8);
          v271 = i;
        }
        v226 = v26;
        v217 = v40;
        if ( v40 )
        {
          v41 = v194;
          break;
        }
        v41 = v194;
      }
    }
    if ( v40 )
    {
      i = 3LL * v226;
      v110 = (LONGLONG *)(*((_QWORD *)v14 + 1) + 24LL * v226);
      v200 = *v110;
      SectorCount = v110[1];
    }
    else
    {
      v195 = 0;
    }
    v56 = v212;
    if ( !v40 )
    {
      v12 = a3;
      LOBYTE(v14) = v214;
      v55 = v188;
      FreeBitmapRun = Vbn;
LABEL_96:
      v59 = a1;
      goto LABEL_97;
    }
    v272 = 0LL;
    v223 = -1LL;
    v230 = -1LL;
    if ( v41 && *(_QWORD *)(v41 + 32) && SectorCount )
    {
      for ( i = *(_QWORD *)(v41 + 72); i != v41 + 72; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(i + 32) )
        {
          v117 = *(_QWORD *)(i + 16);
          if ( v212 + SectorCount - 1 >= v117 && v212 <= *(_QWORD *)(i + 24) )
          {
            v118 = v212;
            if ( v212 < v117 )
              v118 = *(_QWORD *)(i + 16);
            v223 = v118;
            v230 = v118;
            v272 = i;
            break;
          }
        }
      }
    }
    v59 = a1;
    if ( *(char *)(a1 + 16) < 0 )
    {
      TPMappedRange = NtfsQueryTPMappedRange(a1, v200, SectorCount);
      v157 = TPMappedRange;
      if ( TPMappedRange < SectorCount )
      {
        NtfsRemoveCachedRun(a1, v13, TPMappedRange + v200, SectorCount - TPMappedRange);
        SectorCount = v157;
      }
      v56 = v212;
    }
    if ( !SectorCount )
    {
      v12 = a3;
      LOBYTE(v14) = v214;
      v55 = v188;
      FreeBitmapRun = Vbn;
      goto LABEL_97;
    }
    ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 460LL);
    i = SectorCount;
    v119 = v199 < SectorCount;
    if ( v199 <= SectorCount )
      goto LABEL_298;
    if ( SectorCount >= v207 )
    {
      v119 = v199 < SectorCount;
LABEL_298:
      if ( v119 && v199 < v207 )
        i = v199;
      else
        i = v207;
    }
    *(_QWORD *)(*(_QWORD *)(v13 + 808) + 480LL) += i;
    v12 = a3;
    if ( *(_DWORD *)(a3 + 256) == 160
      && (i = SectorCount * *(unsigned int *)(v13 + 356), i < *(unsigned int *)(a3 + 736)) )
    {
      LOBYTE(v14) = v214;
      v55 = v188;
      FreeBitmapRun = Vbn;
    }
    else
    {
      LOBYTE(v14) = 1;
      LODWORD(v214) = (_DWORD)v14;
      v191 = 1;
      v55 = v188;
      FreeBitmapRun = Vbn;
    }
LABEL_97:
    if ( v55
      || !NtfsIsAlignmentMandatory(v12)
      || (v158 = *(_QWORD *)(v12 + 552), FreeBitmapRun < v158)
      || (i = *(unsigned __int8 *)(v12 + 551), (((1LL << i) - 1) & (FreeBitmapRun - v158)) == 0)
      || v56 == -1 )
    {
      while ( 1 )
      {
        if ( (_BYTE)v14 )
          goto LABEL_99;
        v20 = v221;
        if ( (_BYTE)v221 )
        {
          v60 = v207;
          goto LABEL_101;
        }
        if ( *(_DWORD *)(v12 + 256) == 160 )
        {
          v91 = 0;
          v246 = 0;
          v92 = 0;
        }
        else
        {
          v91 = 1;
          v246 = 1;
          v92 = 1;
        }
        v93 = 0LL;
        if ( !v55 )
          v93 = v12;
        v60 = v207;
        v94 = v207;
        v273 = v207;
        v210 = 0;
        v190 = 0;
        if ( !v93 )
          goto LABEL_193;
        v95 = *(_BYTE *)(v93 + 550);
        if ( !v95 )
          goto LABEL_193;
        v165 = *(_QWORD *)(v93 + 552);
        if ( FreeBitmapRun < v165 )
          break;
LABEL_194:
        FreeBitmapRun = v194;
        v96 = *(_QWORD *)(v194 + 8LL * v95 + 168);
        if ( !v96 )
        {
          LOBYTE(v60) = 0;
          v190 = 0;
          goto LABEL_532;
        }
        v14 = &v210;
        v274 = v56;
        v209 = 0;
        v192 = 0;
        v97 = NtfsPositionCachedLcnByLength(v96, v94, &v274, 0LL, 1, &v209);
        v60 = v97;
        v192 = v97;
        v98 = v209;
        if ( v97 )
          goto LABEL_196;
        v111 = *(_WORD *)(v96 + 62);
        if ( v209 >= v111 )
        {
          if ( !v91 || !v111 )
            goto LABEL_196;
          v98 = v111 - 1;
          v209 = v111 - 1;
        }
        LOBYTE(v60) = 1;
        v192 = 1;
        i = v98;
        if ( *(_WORD *)(*(_QWORD *)(v96 + 16) + 2LL * v98) != 0xFFFF )
          goto LABEL_196;
        i = 0LL;
        v227 = 0;
        v202 = 0;
        v112 = 0;
        v218 = 0;
        v113 = 0LL;
        v14 = *(_WORD **)(v96 + 40);
        v114 = *(_WORD *)(v96 + 66);
        if ( v114 )
        {
          v115 = 0;
          v202 = 0;
          v116 = v114 - 1;
          v227 = v114 - 1;
          while ( 1 )
          {
            while ( 1 )
            {
              i = (v116 + (unsigned int)v115) >> 1;
              if ( v98 >= v14[2 * (unsigned __int16)i] )
                break;
              if ( v115 == v116 )
                goto LABEL_304;
              v116 = (v116 + (unsigned int)v115) >> 1;
              v227 = i;
            }
            if ( v98 <= v14[2 * (unsigned __int16)i + 1] )
              break;
            v115 = i + 1;
            v202 = i + 1;
            if ( (unsigned __int16)(i + 1) > v116 )
              goto LABEL_304;
          }
          v112 = 1;
          v218 = 1;
          v115 = (v116 + (unsigned int)v115) >> 1;
          v202 = i;
LABEL_304:
          if ( v115 == v114 )
          {
            v115 = v114 - 1;
            v202 = v114 - 1;
          }
          else if ( v115 )
          {
            if ( !v112 )
            {
              v131 = &v14[2 * v115];
              v132 = (unsigned __int16)*(v131 - 1);
              if ( v98 <= (unsigned __int16)v132
                || (i = (unsigned int)v98 - v132, (unsigned __int16)(*v131 - v98) > (int)i) )
              {
                v202 = --v115;
              }
            }
          }
          v113 = &v14[2 * v115];
        }
        if ( *v113 )
        {
          v98 = *v113 - 1;
          v209 = v98;
          v14 = &v210;
LABEL_196:
          if ( (_BYTE)v60 )
          {
            i = *(_QWORD *)(v96 + 8) + 24LL * *(unsigned __int16 *)(*(_QWORD *)(v96 + 16) + 2LL * v98);
            v200 = *(_QWORD *)i;
            SectorCount = *(_QWORD *)(i + 8);
            v210 = v98;
          }
          goto LABEL_198;
        }
        LOBYTE(v60) = 0;
        v192 = 0;
LABEL_198:
        v190 = v60;
        if ( (_BYTE)v60 )
          goto LABEL_199;
        FreeBitmapRun = v194;
LABEL_532:
        LODWORD(v14) = v212;
        if ( !v95 )
          goto LABEL_533;
        for ( k = *(_BYTE *)(v93 + 551); (char)k < (char)v95; ++k )
        {
          v171 = *(_QWORD *)(FreeBitmapRun + 8LL * k + 168);
          if ( v171 )
          {
            v184 = &v200;
            v172 = NtfsLookupCachedLcnByLength(i, v171, v60);
            v60 = v172;
            v190 = v172;
            if ( v172 )
              goto LABEL_536;
            FreeBitmapRun = v194;
          }
        }
        if ( NtfsIsAlignmentMandatory(v93) )
          goto LABEL_533;
        for ( m = 0; m < *(_BYTE *)(v93 + 551); ++m )
        {
          v174 = *(_QWORD *)(FreeBitmapRun + 8LL * m + 168);
          if ( v174 )
          {
            v184 = &v200;
            v175 = NtfsLookupCachedLcnByLength(i, v174, v60);
            v60 = v175;
            v190 = v175;
            if ( v175 )
              goto LABEL_536;
            FreeBitmapRun = v194;
          }
        }
LABEL_533:
        while ( (char)++v95 <= 31 )
        {
          v167 = *(_QWORD *)(FreeBitmapRun + 8LL * v95 + 168);
          if ( v167 )
          {
            v184 = &v200;
            v176 = NtfsLookupCachedLcnByLength(i, v167, v60);
            v60 = v176;
            v190 = v176;
            if ( v176 )
              break;
            FreeBitmapRun = v194;
          }
        }
LABEL_536:
        if ( !(_BYTE)v60 )
        {
          v13 = (__int64)a2;
          v12 = a3;
          LOBYTE(v14) = v214;
          goto LABEL_99;
        }
LABEL_199:
        v275 = 0LL;
        v223 = -1LL;
        v230 = -1LL;
        if ( v194 && *(_QWORD *)(v194 + 32) && SectorCount )
        {
          for ( n = *(_QWORD **)(v194 + 72); n != (_QWORD *)(v194 + 72); n = (_QWORD *)*n )
          {
            if ( n[4] )
            {
              v100 = n[2];
              if ( v200 + SectorCount - 1 >= v100 && v200 <= n[3] )
              {
                v101 = v200;
                if ( v200 < v100 )
                  v101 = n[2];
                v223 = v101;
                v230 = v101;
                v275 = n;
                break;
              }
            }
          }
        }
        v13 = (__int64)a2;
        v102 = a2[187];
        i = v200;
        if ( v200 < v102 && (v103 = a2[186], i = SectorCount + v200, SectorCount + v200 > v103) )
        {
          i = 0LL;
          v254 = 0LL;
          v263 = 0LL;
          v264 = 0LL;
          if ( v102 != v103 )
          {
            v120 = (_QWORD *)a2[64];
            while ( v120 != a2 + 64 )
            {
              v121 = v120 - 1;
              v122 = 0LL;
              v254 = 0LL;
              do
              {
                v123 = v102 - 1;
                v124 = 0;
                v219 = 0;
                v284 = 0LL;
                v125 = -1LL;
                v263 = -1LL;
                v126 = 0LL;
                v264 = 0LL;
                if ( v120 != (_QWORD *)8 && v121[4] )
                {
                  v127 = v122;
                  if ( !v122 )
                    v127 = v121 + 9;
                  while ( 1 )
                  {
                    v127 = (_QWORD *)*v127;
                    if ( v127 == v121 + 9 )
                      break;
                    if ( v127[4] )
                    {
                      v128 = v127[2];
                      if ( v123 >= v128 )
                      {
                        v129 = v127[3];
                        if ( v103 <= v129 )
                        {
                          if ( (_QWORD *)*v127 != v121 + 9 )
                          {
                            v124 = v123 > v129;
                            v219 = v123 > v129;
                          }
                          v125 = v103;
                          if ( v103 < v128 )
                            v125 = v128;
                          v130 = v102 - 1;
                          if ( v123 > v129 )
                            v130 = v129;
                          v263 = v125;
                          v126 = v130 - v125 + 1;
                          v264 = v126;
                          v254 = v127;
                          v122 = v127;
                          break;
                        }
                      }
                    }
                  }
                }
                if ( v125 == -1 )
                  break;
                NtfsRemoveCachedRunInTier(a1, v120 - 1, v125, v126);
              }
              while ( v124 );
              v120 = (_QWORD *)*v120;
              i = 0LL;
            }
          }
          v12 = a3;
          LOBYTE(v14) = v214;
          v55 = v188;
          FreeBitmapRun = Vbn;
          v56 = v212;
        }
        else
        {
          LOBYTE(v14) = 1;
          LODWORD(v214) = (_DWORD)v14;
          v191 = 1;
          if ( *(char *)(a1 + 16) < 0 )
          {
            v159 = NtfsQueryTPMappedRange(a1, v200, SectorCount);
            v160 = v159;
            if ( v159 < SectorCount )
            {
              NtfsRemoveCachedRun(a1, (__int64)a2, v159 + v200, SectorCount - v159);
              SectorCount = v160;
              LOBYTE(v14) = v160 != 0;
              LODWORD(v214) = v160 != 0;
              v191 = v160 != 0;
            }
          }
          v12 = a3;
          v55 = v188;
          FreeBitmapRun = Vbn;
          v56 = v212;
        }
      }
      i = FreeBitmapRun - v165;
      if ( v207 > FreeBitmapRun - v165 )
      {
        if ( !v92 )
        {
          v13 = (__int64)a2;
          goto LABEL_100;
        }
        v94 = FreeBitmapRun - v165;
        v273 = FreeBitmapRun - v165;
      }
LABEL_193:
      v95 = 0;
      goto LABEL_194;
    }
    if ( !(_BYTE)v14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v59, 0xC00004A5, 0x407E4u);
      NtfsRaiseStatusInternal(v59, 3221226661LL, 0LL, 0LL, 264164LL);
    }
LABEL_99:
    v60 = v207;
LABEL_100:
    v20 = v221;
LABEL_101:
    v61 = v199;
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 4LL) & 4) != 0 )
    {
      if ( !(_BYTE)v14 )
        goto LABEL_103;
      if ( SectorCount < v199 >> 1 && (v247 <= 0 || v247 >= v199) )
      {
        v191 = 0;
        goto LABEL_103;
      }
    }
    if ( (_BYTE)v14 )
    {
      ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 464LL);
      v72 = SectorCount;
      v73 = v61 < SectorCount;
      if ( v61 > SectorCount )
      {
        if ( SectorCount < v60 )
        {
LABEL_141:
          *(_QWORD *)(*(_QWORD *)(v13 + 808) + 488LL) += v72;
          v14 = (_WORD *)a1;
          v24 = v196;
          v16 = v212;
          goto LABEL_142;
        }
        v73 = v61 < SectorCount;
      }
      if ( v73 && v61 < v60 )
        v72 = v61;
      else
        v72 = v60;
      goto LABEL_141;
    }
LABEL_103:
    v62 = (_BYTE)v20 != 0 ? 2 : 0;
    v241 = v62;
    v24 = 0;
    v196 = 0;
    if ( Lbn < 0 || v242 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x40888u);
      ExRaiseStatus(-1073741437);
    }
    if ( Lbn > v242 && (!*(_DWORD *)(v12 + 452) || (Lbn & (-1 << *(_BYTE *)(v12 + 462))) > a4) )
    {
      v49 = 128;
      v248 = 128;
LABEL_129:
      v42 = a10;
      goto LABEL_130;
    }
    v133 = v212;
    if ( v212 == -1 )
    {
      v133 = *(_QWORD *)(v13 + 4960);
      v212 = v133;
      v231 = v133;
      if ( v133 >= *(_QWORD *)(v13 + 1488) )
      {
        if ( v133 < *(_QWORD *)(v13 + 1496) )
          v133 = *(_QWORD *)(v13 + 1496);
        v212 = v133;
        v231 = v133;
      }
    }
    else
    {
      v62 |= 1u;
      v241 = v62;
    }
    v276 = 0LL;
    v134 = -1LL;
    v223 = -1LL;
    v230 = -1LL;
    v135 = v194;
    if ( v194 && *(_QWORD *)(v194 + 32) )
    {
      for ( ii = *(_QWORD **)(v194 + 72); ii != (_QWORD *)(v194 + 72); ii = (_QWORD *)*ii )
      {
        if ( ii[4] && v133 >= ii[2] && v133 <= ii[3] )
        {
          v134 = v133;
          v223 = v133;
          v230 = v133;
          v276 = ii;
          break;
        }
      }
    }
    if ( v134 == -1 )
    {
      v16 = 0LL;
      v212 = 0LL;
      v231 = 0LL;
      for ( jj = *(_QWORD **)(v194 + 72); jj != (_QWORD *)(v194 + 72); jj = (_QWORD *)*jj )
      {
        if ( jj[4] )
        {
          v16 = jj[2];
          v212 = v16;
          v231 = v16;
          break;
        }
      }
    }
    else
    {
      v16 = v212;
    }
    if ( !v243 || v194 == v243 )
    {
      v62 |= 8u;
      v241 = v62;
    }
    v14 = (_WORD *)a1;
    FreeBitmapRun = (unsigned __int8)NtfsFindFreeBitmapRun(a1, v13, v194, v207, v16, v62, &v200, &SectorCount);
    v137 = v247;
    if ( !v247 )
      v137 = SectorCount;
    v247 = v137;
    v285 = v137;
    v206 = 1;
    v235 = 1;
    ++*(_DWORD *)(*(_QWORD *)(v13 + 808) + 468LL);
    v138 = SectorCount;
    v53 = v199;
    v139 = v207;
    v140 = v199 < SectorCount;
    if ( v199 > SectorCount )
    {
      if ( SectorCount < v207 )
        goto LABEL_389;
      v140 = v199 < SectorCount;
    }
    if ( v140 && v199 < v207 )
      v138 = v199;
    else
      v138 = v207;
LABEL_389:
    *(_QWORD *)(*(_QWORD *)(v13 + 808) + 496LL) += v138;
    if ( !SectorCount )
    {
      if ( (_WORD)v229 != 1 || !v243 )
      {
        NtfsAllocateDiskFullContext(a1, v139 << *(_BYTE *)(v13 + 488), 0x26C000408FCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x408FDu);
        NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 264445LL);
      }
      v229 = 2;
      v237 = 2;
      v41 = v243;
      v194 = v243;
      v265 = v243;
      v42 = a10;
      v43 = Lbn;
      FreeBitmapRun = v240;
      goto LABEL_61;
    }
    v20 = v200;
    v277 = 0LL;
    v223 = -1LL;
    v230 = -1LL;
    if ( v135 && *(_QWORD *)(v135 + 32) )
    {
      for ( kk = *(_QWORD **)(v135 + 72); kk != (_QWORD *)(v135 + 72); kk = (_QWORD *)*kk )
      {
        if ( kk[4] )
        {
          v142 = kk[2];
          if ( v200 + SectorCount - 1 >= v142 && v200 <= kk[3] )
          {
            v143 = v200;
            if ( v200 < v142 )
              v143 = kk[2];
            v223 = v143;
            v230 = v143;
            v277 = kk;
            break;
          }
        }
      }
    }
    if ( (_BYTE)v221 )
    {
      if ( v200 != v16 )
      {
        v278 = 0LL;
        v249 = 8;
        v146 = 8;
        if ( *(_QWORD *)(v13 + 304) < *(__int64 *)(v13 + 296) >> 4 )
          v146 = 9;
        v249 = v146;
        NtfsScanEntireBitmap(a1, v13, v146, 3);
        v200 = NtfsInitializeMftZone(a1, v13, (char *)&v278, (char *)&SectorCount);
        if ( !SectorCount )
        {
          NtfsAllocateDiskFullContext(a1, v207 << *(_BYTE *)(v13 + 488), 0x26E00040979LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x4097Au);
          NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 264570LL);
        }
      }
LABEL_540:
      v60 = v207;
LABEL_142:
      if ( SectorCount > v199 )
        SectorCount = v199;
      if ( SectorCount > v60 )
        SectorCount = v60;
      goto LABEL_13;
    }
    if ( !(_BYTE)FreeBitmapRun )
      goto LABEL_540;
    if ( !(unsigned __int8)NtfsReduceMftZone(a1, v13) )
      goto LABEL_540;
    SectorCount = 0LL;
    NtfsFindFreeBitmapRun(a1, v13, v135, v207, *(_QWORD *)(v13 + 1496), 8, &v200, &SectorCount);
    if ( SectorCount )
      goto LABEL_540;
    if ( (_WORD)v229 != 1 || !v243 )
    {
      NtfsAllocateDiskFullContext(a1, v207 << *(_BYTE *)(v13 + 488), 0x26D00040938LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 0x40939u);
      NtfsRaiseStatusInternal(a1, 3221225599LL, 0LL, 0LL, 264505LL);
    }
    v229 = 2;
    v237 = 2;
    v41 = v243;
    v194 = v243;
    v265 = v243;
    v42 = a10;
    v43 = Lbn;
    v53 = v199;
    FreeBitmapRun = v240;
LABEL_61:
    v49 = v220;
  }
  v203 = 0;
  v262 = 0LL;
  v239 = 0LL;
  v222 = 0LL;
  v252 = 0LL;
  v14 = (_WORD *)*((_QWORD *)v14 + 24);
  if ( !v14 || *((_QWORD *)v14 + 10) != v12 || (*(_DWORD *)(a1 + 16) & 0x40000) != 0 )
    v14 = 0LL;
  v50 = 0;
  v203 = 0;
  v51 = v43;
  while ( 1 )
  {
    v262 = v51;
    if ( v51 > FreeBitmapRun || v51 < 0 )
      break;
    v104 = FreeBitmapRun - v51;
    if ( FreeBitmapRun - v51 == 0x7FFFFFFFFFFFFFFFLL )
    {
      v105 = 0x7FFFFFFFFFFFFFFFLL;
      v252 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v105 = v104 + 1;
      v252 = v104 + 1;
    }
    v106 = 0;
    if ( v14 && (v106 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v14, v51, &v239, &v222, 0LL, 0LL, 0LL)) != 0 && v239 != -1 )
    {
      if ( v222 > v105 )
        goto LABEL_231;
LABEL_232:
      if ( !v50 )
      {
        Vbn = v51;
        v207 = v222;
        v244 = v222;
        v245 = 0LL;
        v261 = 0LL;
        v260 = 0LL;
        v109 = -1LL;
        v253 = -1LL;
        if ( v51 )
        {
          if ( *(_DWORD *)(v12 + 256) != 128
            || !*(_BYTE *)(v12 + 460)
            || (((1 << *(_BYTE *)(v12 + 462)) - 1) & (unsigned __int64)v51) != 0
            || (unsigned __int8)NtfsIsCompressionUnitFullyAllocated(a1, v12, v51 - 1, 0, &v260) )
          {
            if ( (unsigned __int8)NtfsLookupAllocation(a1, v12, v51 - 1, &v245, &v261) )
              goto LABEL_237;
          }
          else if ( v260 > 0
                 && (unsigned __int8)NtfsLookupAllocation(
                                       a1,
                                       v12,
                                       v51 + v260 - (1LL << *(_BYTE *)(v12 + 462)) - 1,
                                       &v245,
                                       &v261) )
          {
LABEL_237:
            v109 = v245 + 1;
            v253 = v245 + 1;
          }
        }
        v231 = v109;
        v50 = 1;
        v203 = 1;
        v212 = v231;
        goto LABEL_239;
      }
      v207 += v222;
      v244 = v207;
LABEL_239:
      v51 += v222;
      FreeBitmapRun = v240;
    }
    else
    {
      if ( v106 )
      {
        if ( v222 < v105 )
          v105 = v222;
        v252 = v105;
      }
      if ( v14 && FsRtlLookupBaseMcbEntry((PBASE_MCB)(v14 + 20), v51, &v239, &v222, 0LL, 0LL, 0LL) && v239 != -1 )
      {
        if ( v50 )
          break;
        v51 += v222;
        FreeBitmapRun = v240;
      }
      else
      {
        v107 = NtfsLookupNtfsMcbEntryWithSyncFlag(v12 + 400, v51, &v239, &v222, 0LL, 0LL, 0LL, 0LL);
        if ( !v107 || v239 == -1 )
        {
          if ( v107 )
            goto LABEL_246;
          v108 = *(_DWORD *)(v12 + 200);
          if ( (v108 & 8) != 0
            || (v108 & 0x200) == 0
            || v51 >= *(__int64 *)(v12 + 24) >> *(_BYTE *)(*(_QWORD *)(v12 + 192) + 488LL) )
          {
LABEL_231:
            v222 = v105;
            goto LABEL_232;
          }
          if ( !(unsigned __int8)NtfsLookupAllocation(a1, v12, v51, &v239, &v222) )
          {
LABEL_246:
            if ( v222 > v105 )
              goto LABEL_231;
            goto LABEL_232;
          }
          v51 += v222;
          FreeBitmapRun = v240;
        }
        else
        {
          if ( v50 )
            break;
          v51 += v222;
          FreeBitmapRun = v240;
        }
      }
    }
  }
  LODWORD(v228) = v50;
  v204 = v50;
  v52 = v50 == 0;
  v42 = a10;
  if ( !v52 )
  {
    v41 = v194;
    v43 = Lbn;
    v53 = v199;
    goto LABEL_70;
  }
LABEL_468:
  v49 = v220;
LABEL_130:
  if ( (_BYTE)v228 && (unsigned __int8)NtfsGetNextHoleToFill(a1, v12, a4, v240, &Vbn, &v244, 0LL) )
  {
    if ( v49 >= 0x80 && *(_DWORD *)(v12 + 452) )
    {
      v163 = (1 << *(_BYTE *)(v12 + 462)) - 1;
      v144 = Vbn;
      if ( (v163 & (unsigned int)Vbn) != 0 )
      {
        v164 = Vbn & ~(unsigned __int64)v163;
        v280 = v164;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, Vbn & ~(unsigned __int64)v163, Vbn - 1);
        }
        else
        {
          NtfsDeallocateClusters(a1, v13, v12, v164, Vbn - 1, v12 + 472);
          *(_QWORD *)(a1 + 184) += v164 - v144;
        }
        v144 = v164;
        Vbn = v164;
      }
    }
    else
    {
      v144 = Vbn;
    }
    v145 = v144 - a4;
    *a11 = v145;
    if ( !v145 )
    {
      v71 = 0;
      v198 = 0;
      goto LABEL_602;
    }
LABEL_132:
    v71 = v193;
    if ( v193 && (v238 > 1 || v206) && v200 + SectorCount < *(_QWORD *)(v13 + 296) )
      NtfsReadAheadCachedBitmap(a1, v13, (_QWORD *)(v200 + SectorCount), (unsigned __int64 *)FreeBitmapRun);
  }
  else
  {
    if ( !v42 )
      goto LABEL_132;
    v52 = Lbn == a4;
    *a11 = Lbn - a4;
    if ( !v52 )
      goto LABEL_132;
    v71 = 0;
    v198 = 0;
  }
LABEL_602:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 184LL), 0);
  v178 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v178 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v177, (__int64)&bitmpsup_c2854, a1, v71);
    v178 = (_DWORD *)(a1 + 16);
  }
  v179 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 184LL);
  if ( *(_QWORD *)(v12 + 184) == v179 && *(_DWORD *)(v12 + 256) == 32 )
  {
    if ( !a1 || (v179 = (unsigned int)*v178, (v179 & 0x100000) == 0) )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
        McTemplateU0pd_EtwWriteTransfer(v179, (__int64)&bitmpsup_c2863, a1, v71);
    }
  }
  return v71;
}
