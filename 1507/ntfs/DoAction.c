/*
 * XREFs of DoAction @ 0x1C0092FF0
 * Callers:
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     RedoPass @ 0x1C0196F34 (RedoPass.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004A34C (NtfsPostVcbIsCorrupt.c)
 *     NtfsCheckIndexBuffer @ 0x1C0091C00 (NtfsCheckIndexBuffer.c)
 *     PinAttributeForRestart @ 0x1C00923C0 (PinAttributeForRestart.c)
 *     OpenAttributeForRestart @ 0x1C00955C4 (OpenAttributeForRestart.c)
 *     PinMftRecordForRestart @ 0x1C0095B3C (PinMftRecordForRestart.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00AFC8C (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1C00B0E30 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B18AC (NtfsRestartInsertAttribute.c)
 *     NtfsAddCachedRun @ 0x1C00B8524 (NtfsAddCachedRun.c)
 *     NtfsCheckFileRecord @ 0x1C00C5790 (NtfsCheckFileRecord.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x1C00DB5DC (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartInsertSimpleRoot @ 0x1C00DB90C (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartDeleteSimpleAllocation @ 0x1C00DC360 (NtfsRestartDeleteSimpleAllocation.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsRestartChangeMapping @ 0x1C00FD838 (NtfsRestartChangeMapping.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C012F7A8 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1C018D22C (NtOfsRestartUpdateRelativeDataInIndex.c)
 */

void __fastcall DoAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        ULONG *Src,
        size_t Size,
        unsigned int a7,
        _QWORD *a8,
        unsigned __int16 *a9,
        PVOID *a10,
        __int64 a11)
{
  PVOID *v14; // rdi
  _QWORD *v15; // r13
  int v16; // r9d
  int v17; // r9d
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // r10
  __int64 v23; // rdx
  char *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // r9d
  unsigned int v28; // edx
  unsigned int v29; // r8d
  __int64 v30; // r8
  __int64 v31; // rdx
  char *v32; // rcx
  unsigned int v33; // r9d
  __int64 v34; // rax
  __int64 v35; // r10
  __int64 v36; // rdx
  char *v37; // rcx
  unsigned int v38; // r8d
  __int64 v39; // rax
  ULONG *v40; // r8
  __int64 v41; // rax
  __int64 v42; // r10
  __int64 v43; // rdx
  char *v44; // rcx
  unsigned int v45; // r8d
  __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // r8d
  int v51; // eax
  size_t v52; // r8
  PVOID *v53; // rcx
  size_t v54; // r12
  __int64 v55; // r9
  ULONG *v56; // rdx
  int v57; // r9d
  int v58; // r9d
  int v59; // r9d
  int v60; // r9d
  int v61; // eax
  int v62; // eax
  __int64 v63; // rcx
  unsigned int v64; // r9d
  __int64 v65; // r8
  unsigned int v66; // r15d
  bool v67; // zf
  unsigned __int16 v68; // r11
  ULONG *v69; // r9
  __int64 v70; // r8
  __int64 v71; // r10
  __int64 v72; // rdx
  char *v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rax
  char *v76; // r9
  char *v77; // rcx
  __int64 v78; // r8
  unsigned int v79; // edx
  char *v80; // r8
  unsigned int v81; // r11d
  bool v82; // zf
  unsigned __int16 v83; // cx
  __int64 v84; // rdx
  char *v85; // rcx
  __int64 v86; // r9
  __int64 v87; // rax
  char *v88; // r9
  __int64 v89; // rax
  char *v90; // rcx
  __int64 v91; // r10
  unsigned int v92; // edx
  char *v93; // r10
  unsigned int v94; // r11d
  bool v95; // zf
  unsigned __int16 v96; // cx
  __int64 v97; // r10
  __int64 v98; // r8
  __int64 v99; // rdx
  char *v100; // rcx
  __int64 v101; // r9
  __int64 v102; // rax
  _QWORD *v103; // rcx
  ULONG *v104; // rdx
  __int64 v105; // r8
  __int64 v106; // rdx
  char *v107; // rcx
  __int64 v108; // r9
  __int64 v109; // rax
  char *v110; // rax
  unsigned int v111; // ecx
  int v112; // r11d
  __int64 v113; // rdx
  unsigned int v114; // r9d
  __int64 v115; // rdx
  int v116; // eax
  int v117; // eax
  __int64 v118; // r9
  __int64 v119; // rdx
  unsigned int v120; // ecx
  __int64 v121; // r8
  __int64 v122; // r10
  bool v123; // zf
  unsigned __int16 v124; // r11
  __int64 v125; // rcx
  int v126; // r9d
  int v127; // r9d
  int v128; // r9d
  int v129; // r9d
  int v130; // r9d
  ULONG *v131; // r12
  unsigned int v132; // r8d
  signed __int64 v133; // rcx
  signed __int64 v134; // rax
  LONGLONG v135; // r14
  _QWORD *v136; // rsi
  _QWORD *v137; // rdi
  int v138; // eax
  int v139; // eax
  __int64 v140; // rdx
  unsigned int v141; // ecx
  __int64 v142; // r8
  __int64 v143; // r9
  bool v144; // zf
  unsigned __int16 v145; // r10
  __int64 v146; // rdx
  char *v147; // rcx
  __int64 v148; // r8
  __int64 v149; // rax
  char *v150; // r8
  __int64 v151; // rax
  char *v152; // rcx
  __int64 v153; // r9
  unsigned int v154; // edx
  char *v155; // r9
  __int64 v156; // rcx
  bool v157; // zf
  unsigned __int16 v158; // r10
  int v159; // eax
  int v160; // eax
  __int64 v161; // r10
  __int64 v162; // rdx
  unsigned int v163; // ecx
  __int64 v164; // r8
  unsigned int v165; // r11d
  bool v166; // zf
  unsigned __int16 v167; // r9
  __int64 v168; // r8
  __int64 v169; // rdx
  char *v170; // rcx
  __int64 v171; // r8
  __int64 v172; // rax
  char *v173; // r9
  char *v174; // rcx
  __int64 v175; // r8
  unsigned int v176; // edx
  char *v177; // r8
  unsigned int v178; // r11d
  bool v179; // zf
  unsigned __int16 v180; // cx
  int v181; // eax
  int v182; // eax
  __int64 v183; // r15
  __int64 v184; // rdx
  __int64 v185; // rcx
  unsigned int v186; // r8d
  __int64 v187; // r9
  unsigned int v188; // r10d
  bool v189; // zf
  unsigned __int16 v190; // r11
  ULONG *v191; // r12
  unsigned int v192; // r8d
  signed __int64 v193; // rcx
  signed __int64 v194; // rax
  int v195; // r9d
  int v196; // r9d
  int v197; // r9d
  int v198; // r9d
  int v199; // eax
  int v200; // eax
  __int64 v201; // rdx
  unsigned int v202; // ecx
  __int64 v203; // r8
  __int64 v204; // r9
  bool v205; // zf
  unsigned __int16 v206; // r10
  char *v207; // rcx
  __int64 v208; // rdx
  char *v209; // rcx
  __int64 v210; // r8
  __int64 v211; // rax
  char *v212; // r8
  __int64 v213; // rax
  char *v214; // rcx
  __int64 v215; // r9
  unsigned int v216; // edx
  char *v217; // r9
  __int64 v218; // rcx
  bool v219; // zf
  unsigned __int16 v220; // r10
  int v221; // eax
  int v222; // eax
  __int64 v223; // rdx
  unsigned int v224; // ecx
  __int64 v225; // r8
  __int64 v226; // r9
  bool v227; // zf
  unsigned __int16 v228; // r10
  char *v229; // rax
  __int64 v230; // rdx
  char *v231; // rcx
  __int64 v232; // r8
  __int64 v233; // rax
  char *v234; // r8
  __int64 v235; // rax
  char *v236; // rcx
  __int64 v237; // r9
  unsigned int v238; // edx
  char *v239; // r9
  __int64 v240; // rcx
  bool v241; // zf
  unsigned __int16 v242; // r10
  int SectorCountFromStartingLbn; // [rsp+28h] [rbp-A0h]
  PULONG Index; // [rsp+30h] [rbp-98h]
  __int64 v245; // [rsp+50h] [rbp-78h] BYREF
  __int64 v246; // [rsp+58h] [rbp-70h] BYREF
  PULONG BitMapBuffer; // [rsp+60h] [rbp-68h] BYREF
  LONGLONG Lbn; // [rsp+68h] [rbp-60h] BYREF
  PULONG v249; // [rsp+70h] [rbp-58h] BYREF
  LONGLONG SectorCountFromLbn; // [rsp+78h] [rbp-50h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+80h] [rbp-48h] BYREF
  _RTL_BITMAP v252; // [rsp+90h] [rbp-38h] BYREF
  __int64 v253; // [rsp+E8h] [rbp+20h] BYREF

  v14 = a10;
  *a10 = 0LL;
  v15 = (_QWORD *)a11;
  *(_QWORD *)a11 = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 <= 22 )
    {
      if ( a4 == 22 )
      {
        OpenAttributeForRestart(a1, a2, a3, &a9);
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&v249, &a9);
        v191 = Src;
        v192 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 472);
        if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v192 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x1D001E1234LL;
          goto LABEL_695;
        }
        RtlInitializeBitMap(&v252, v249, 8 * v192);
        RtlClearBits(&v252, *v191, v191[1]);
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
        {
          *(_QWORD *)(a2 + 288) += v191[1];
          v193 = *(_QWORD *)(a2 + 288);
          v194 = *(_QWORD *)(a2 + 8256);
          if ( v194 < v193 )
            _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8256), v193, v194);
          NtfsAddCachedRun(
            a1,
            *(_QWORD *)(a1 + 64),
            *v191 + 8 * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 472))),
            v191[1],
            2);
        }
        return;
      }
      v126 = a4 - 16;
      if ( !v126 )
      {
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
        if ( *(_DWORD *)a11 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E10BFLL;
          goto LABEL_695;
        }
        if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
          goto LABEL_98;
        if ( a9 )
          v181 = *a9;
        else
          v181 = 0;
        if ( v181 != 1795 && (!a9 ? (v182 = 0) : (v182 = *a9), v182 != 1796)
          || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E10C0LL;
          goto LABEL_695;
        }
        v183 = a11;
        v184 = a11 + 24;
        v185 = *(unsigned int *)(a11 + 24);
        v186 = v185 + 24;
        v187 = a11 + 24 + v185;
        v188 = *(unsigned __int16 *)(a3 + 18);
        v189 = (_DWORD)v185 + 24 == v188;
        if ( (int)v185 + 24 < v188 )
        {
          do
          {
            if ( (unsigned int)v185 >= *(_DWORD *)(a11 + 28) )
              break;
            v190 = *(_WORD *)(v187 + 8);
            if ( !v190 )
              break;
            v186 += v190;
            LODWORD(v185) = v190 + (_DWORD)v185;
            v187 += v190;
          }
          while ( v186 < v188 );
          v189 = v186 == v188;
        }
        if ( !v189 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E10C3LL;
          goto LABEL_695;
        }
        v52 = (unsigned int)Size;
        if ( v188 + (unsigned int)Size > *(_DWORD *)(a11 + 32) + 24 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x1C001E10C4LL;
          goto LABEL_695;
        }
        *v15 = a11 + 8;
        v53 = (PVOID *)(v183 + *(unsigned __int16 *)(a3 + 18));
        *(_DWORD *)(v184 + 4) = v52 + v183 + *(unsigned __int16 *)(a3 + 18) - v184;
        goto LABEL_532;
      }
      v127 = v126 - 1;
      if ( v127 )
      {
        v128 = v127 - 1;
        if ( v128 )
        {
          v129 = v128 - 1;
          if ( v129 )
          {
            v130 = v129 - 1;
            if ( v130 )
            {
              if ( v130 != 1 )
                return;
              OpenAttributeForRestart(a1, a2, a3, &a9);
              PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&BitMapBuffer, &a9);
              v131 = Src;
              v132 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 472);
              if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((*Src + Src[1] + 7) >> 3) > v132 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x1D001E117ALL;
                goto LABEL_695;
              }
              RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v132);
              RtlSetBits(&BitMapHeader, *v131, v131[1]);
              if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x10) == 0 && a9 == *(unsigned __int16 **)(a2 + 72) )
              {
                *(_QWORD *)(a2 + 288) -= v131[1];
                v133 = *(_QWORD *)(a2 + 288);
                v134 = *(_QWORD *)(a2 + 8248);
                if ( v134 > v133 )
                  _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8248), v133, v134);
                v135 = *v131
                     + (unsigned __int64)(8
                                        * ((*(_DWORD *)(a3 + 24) << *(_DWORD *)(a2 + 472))
                                         + (*(unsigned __int16 *)(a3 + 20) << 9)));
                v136 = (_QWORD *)(a2 + 1616);
                if ( (_QWORD *)*v136 != v136 )
                {
                  v137 = (_QWORD *)*v136;
                  while ( !FsRtlLookupBaseMcbEntry(
                             (PBASE_MCB)(v137 + 2),
                             v135,
                             &Lbn,
                             &SectorCountFromLbn,
                             0LL,
                             0LL,
                             0LL)
                       || Lbn == -1 )
                  {
                    v137 = (_QWORD *)*v137;
                    if ( v137 == v136 )
                      return;
                  }
                  FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v137 + 2), v135, v131[1]);
                  v137[6] -= v131[1];
                  *(_QWORD *)(a2 + 296) -= v131[1];
                }
              }
              return;
            }
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E1145LL;
              goto LABEL_695;
            }
            if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
              goto LABEL_98;
            if ( a9 )
              v138 = *a9;
            else
              v138 = 0;
            if ( v138 != 1795 && (!a9 ? (v139 = 0) : (v139 = *a9), v139 != 1796)
              || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xE001E1146LL;
              goto LABEL_695;
            }
            v140 = *(unsigned int *)(a11 + 24);
            v141 = v140 + 24;
            v142 = a11 + 24 + v140;
            v143 = *(unsigned __int16 *)(a3 + 18);
            v144 = (_DWORD)v140 + 24 == (_DWORD)v143;
            if ( (int)v140 + 24 < (unsigned int)v143 )
            {
              do
              {
                if ( (unsigned int)v140 >= *(_DWORD *)(a11 + 28) )
                  break;
                v145 = *(_WORD *)(v142 + 8);
                if ( !v145 )
                  break;
                v141 += v145;
                LODWORD(v140) = v145 + (_DWORD)v140;
                v142 += v145;
              }
              while ( v141 < (unsigned int)v143 );
              v144 = v141 == (_DWORD)v143;
            }
            if ( !v144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x19001E1149LL;
              goto LABEL_695;
            }
            v53 = (PVOID *)(v143 + a11 + 24);
          }
          else
          {
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E1123LL;
              goto LABEL_695;
            }
            if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
              goto LABEL_98;
            if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E1124LL;
              goto LABEL_695;
            }
            v146 = *((unsigned __int16 *)a10 + 10);
            v147 = (char *)a10 + v146;
            v148 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v146 < (unsigned int)v148 )
            {
              if ( *(_DWORD *)v147 == -1 )
                break;
              v149 = *((unsigned int *)v147 + 1);
              if ( !(_DWORD)v149 )
                break;
              LODWORD(v146) = v149 + v146;
              v147 += v149;
            }
            if ( (_DWORD)v146 != (_DWORD)v148 || *(_DWORD *)v147 != 144 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x17001E1125LL;
              goto LABEL_695;
            }
            v150 = (char *)a10 + v148;
            v151 = *((unsigned __int16 *)v150 + 10);
            v152 = &v150[v151 + 16];
            v153 = *(unsigned int *)v152;
            v154 = v153 + v151 + 16;
            v155 = &v152[v153];
            v156 = *(unsigned __int16 *)(a3 + 18);
            v157 = v154 == (_DWORD)v156;
            if ( v154 < (unsigned int)v156 )
            {
              do
              {
                if ( v154 >= *((_DWORD *)v150 + 1) )
                  break;
                v158 = *((_WORD *)v155 + 4);
                if ( !v158 )
                  break;
                v154 += v158;
                v155 += v158;
              }
              while ( v154 < (unsigned int)v156 );
              v157 = v154 == (_DWORD)v156;
            }
            if ( !v157 )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x18001E112ALL;
              goto LABEL_695;
            }
            v53 = (PVOID *)&v150[v156 + 24];
          }
          v52 = 56LL;
LABEL_532:
          v56 = Src;
          goto LABEL_533;
        }
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
        if ( *(_DWORD *)a11 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E1105LL;
          goto LABEL_695;
        }
        if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
          goto LABEL_98;
        if ( a9 )
          v159 = *a9;
        else
          v159 = 0;
        if ( v159 != 1795 && (!a9 ? (v160 = 0) : (v160 = *a9), v160 != 1796)
          || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xE001E1106LL;
          goto LABEL_695;
        }
        v161 = a11;
        v162 = *(unsigned int *)(a11 + 24);
        v163 = v162 + 24;
        v164 = a11 + 24 + v162;
        v165 = *(unsigned __int16 *)(a3 + 18);
        v166 = (_DWORD)v162 + 24 == v165;
        if ( (int)v162 + 24 < v165 )
        {
          do
          {
            if ( (unsigned int)v162 >= *(_DWORD *)(a11 + 28) )
              break;
            v167 = *(_WORD *)(v164 + 8);
            if ( !v167 )
              break;
            v163 += v167;
            LODWORD(v162) = v167 + (_DWORD)v162;
            v164 += v167;
          }
          while ( v163 < v165 );
          v166 = v163 == v165;
        }
        if ( !v166 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x19001E1109LL;
          goto LABEL_695;
        }
        *v15 = a11 + 8;
        v168 = v161 + *(unsigned __int16 *)(a3 + 18);
      }
      else
      {
        PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
        if ( *(_DWORD *)a10 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E10E0LL;
          goto LABEL_695;
        }
        if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
          goto LABEL_98;
        if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E10E1LL;
          goto LABEL_695;
        }
        v169 = *((unsigned __int16 *)a10 + 10);
        v170 = (char *)a10 + v169;
        v171 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v169 < (unsigned int)v171 )
        {
          if ( *(_DWORD *)v170 == -1 )
            break;
          v172 = *((unsigned int *)v170 + 1);
          if ( !(_DWORD)v172 )
            break;
          LODWORD(v169) = v172 + v169;
          v170 += v172;
        }
        if ( (_DWORD)v169 != (_DWORD)v171 || *(_DWORD *)v170 != 144 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x17001E10E2LL;
          goto LABEL_695;
        }
        v173 = (char *)a10 + v171;
        v174 = (char *)a10 + v171 + *(unsigned __int16 *)((char *)a10 + v171 + 20) + 16;
        v175 = *(unsigned int *)v174;
        v176 = v175 + (_DWORD)v174 - (_DWORD)v173;
        v177 = &v174[v175];
        v178 = *(unsigned __int16 *)(a3 + 18);
        v179 = v176 == v178;
        if ( v176 < v178 )
        {
          do
          {
            if ( v176 >= *((_DWORD *)v173 + 1) )
              break;
            v180 = *((_WORD *)v177 + 4);
            if ( !v180 )
              break;
            v176 += v180;
            v177 += v180;
          }
          while ( v176 < v178 );
          v179 = v176 == v178;
        }
        if ( !v179 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x18001E10E8LL;
          goto LABEL_695;
        }
        *v15 = a10 + 1;
        v168 = (__int64)&v173[*(unsigned __int16 *)(a3 + 18)];
      }
      *(_QWORD *)(*(unsigned __int16 *)(v168 + 8) + v168 - 8) = *(_QWORD *)Src;
      return;
    }
    v195 = a4 - 33;
    if ( v195 )
    {
      v196 = v195 - 1;
      if ( v196 )
      {
        v197 = v196 - 1;
        if ( v197 )
        {
          v198 = v197 - 1;
          if ( v198 )
          {
            if ( v198 != 1 )
              return;
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            v48 = (__int64)a10;
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E1324LL;
              goto LABEL_695;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( *((_DWORD *)a10 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, 0x11001E1325LL);
                v48 = (__int64)a10;
              }
              if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 344) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xF001E1326LL;
                goto LABEL_695;
              }
              *v15 = v48 + 8;
              v52 = (unsigned int)Size;
              v49 = *(unsigned __int16 *)(a3 + 16);
LABEL_125:
              v53 = (PVOID *)(v48 + v49);
LABEL_134:
              memset(v53, 0, v52);
              return;
            }
            goto LABEL_98;
          }
          PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
          if ( *(_DWORD *)a11 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xC001E1307LL;
            goto LABEL_695;
          }
          if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
            goto LABEL_98;
          if ( a9 )
            v199 = *a9;
          else
            v199 = 0;
          if ( v199 != 1795 && (!a9 ? (v200 = 0) : (v200 = *a9), v200 != 1796)
            || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xE001E1308LL;
            goto LABEL_695;
          }
          v201 = *(unsigned int *)(a11 + 24);
          v202 = v201 + 24;
          v203 = a11 + 24 + v201;
          v204 = *(unsigned __int16 *)(a3 + 18);
          v205 = (_DWORD)v201 + 24 == (_DWORD)v204;
          if ( (int)v201 + 24 < (unsigned int)v204 )
          {
            do
            {
              if ( (unsigned int)v201 >= *(_DWORD *)(a11 + 28) )
                break;
              v206 = *(_WORD *)(v203 + 8);
              if ( !v206 )
                break;
              v202 += v206;
              LODWORD(v201) = v206 + (_DWORD)v201;
              v203 += v206;
            }
            while ( v202 < (unsigned int)v204 );
            v205 = v202 == (_DWORD)v204;
          }
          if ( !v205 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x19001E130BLL;
            goto LABEL_695;
          }
          if ( (unsigned int)Size < 4 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x1E001E130CLL;
            goto LABEL_695;
          }
          v207 = (char *)(a11 + v204);
        }
        else
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xC001E12ECLL;
            goto LABEL_695;
          }
          if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
            goto LABEL_98;
          if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E12EDLL;
            goto LABEL_695;
          }
          v208 = *((unsigned __int16 *)a10 + 10);
          v209 = (char *)a10 + v208;
          v210 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v208 < (unsigned int)v210 )
          {
            if ( *(_DWORD *)v209 == -1 )
              break;
            v211 = *((unsigned int *)v209 + 1);
            if ( !(_DWORD)v211 )
              break;
            LODWORD(v208) = v211 + v208;
            v209 += v211;
          }
          if ( (_DWORD)v208 != (_DWORD)v210 || *(_DWORD *)v209 != 144 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x17001E12EELL;
            goto LABEL_695;
          }
          v212 = (char *)a10 + v210;
          v213 = *((unsigned __int16 *)v212 + 10);
          v214 = &v212[v213 + 16];
          v215 = *(unsigned int *)v214;
          v216 = v215 + v213 + 16;
          v217 = &v214[v215];
          v218 = *(unsigned __int16 *)(a3 + 18);
          v219 = v216 == (_DWORD)v218;
          if ( v216 < (unsigned int)v218 )
          {
            do
            {
              if ( v216 >= *((_DWORD *)v212 + 1) )
                break;
              v220 = *((_WORD *)v217 + 4);
              if ( !v220 )
                break;
              v216 += v220;
              v217 += v220;
            }
            while ( v216 < (unsigned int)v218 );
            v219 = v216 == (_DWORD)v218;
          }
          if ( !v219 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x18001E12F3LL;
            goto LABEL_695;
          }
          if ( (unsigned int)Size < 4 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x1E001E12F4LL;
            goto LABEL_695;
          }
          v207 = &v212[v218];
        }
        NtOfsRestartUpdateRelativeDataInIndex(v207, Src);
        return;
      }
      PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
      if ( *(_DWORD *)a11 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E12D0LL;
        goto LABEL_695;
      }
      if ( a8 && (*(_DWORD *)a11 == HoleSignature || *a8 <= *(_QWORD *)(a11 + 8)) )
        goto LABEL_98;
      if ( a9 )
        v221 = *a9;
      else
        v221 = 0;
      if ( v221 != 1795 && (!a9 ? (v222 = 0) : (v222 = *a9), v222 != 1796)
        || !NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E12D1LL;
        goto LABEL_695;
      }
      v223 = *(unsigned int *)(a11 + 24);
      v224 = v223 + 24;
      v225 = a11 + 24 + v223;
      v226 = *(unsigned __int16 *)(a3 + 18);
      v227 = (_DWORD)v223 + 24 == (_DWORD)v226;
      if ( (int)v223 + 24 < (unsigned int)v226 )
      {
        do
        {
          if ( (unsigned int)v223 >= *(_DWORD *)(a11 + 28) )
            break;
          v228 = *(_WORD *)(v225 + 8);
          if ( !v228 )
            break;
          v224 += v228;
          LODWORD(v223) = v228 + (_DWORD)v223;
          v225 += v228;
        }
        while ( v224 < (unsigned int)v226 );
        v227 = v224 == (_DWORD)v226;
      }
      if ( !v227 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E12D4LL;
        goto LABEL_695;
      }
      v229 = (char *)(a11 + v226);
    }
    else
    {
      PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
      if ( *(_DWORD *)a10 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E12AFLL;
        goto LABEL_695;
      }
      if ( a8 && (*(_DWORD *)a10 == HoleSignature || *a8 <= (__int64)a10[1]) )
        goto LABEL_98;
      if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xD001E12B0LL;
        goto LABEL_695;
      }
      v230 = *((unsigned __int16 *)a10 + 10);
      v231 = (char *)a10 + v230;
      v232 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v230 < (unsigned int)v232 )
      {
        if ( *(_DWORD *)v231 == -1 )
          break;
        v233 = *((unsigned int *)v231 + 1);
        if ( !(_DWORD)v233 )
          break;
        LODWORD(v230) = v233 + v230;
        v231 += v233;
      }
      if ( (_DWORD)v230 != (_DWORD)v232 || *(_DWORD *)v231 != 144 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x17001E12B1LL;
        goto LABEL_695;
      }
      v234 = (char *)a10 + v232;
      v235 = *((unsigned __int16 *)v234 + 10);
      v236 = &v234[v235 + 16];
      v237 = *(unsigned int *)v236;
      v238 = v237 + v235 + 16;
      v239 = &v236[v237];
      v240 = *(unsigned __int16 *)(a3 + 18);
      v241 = v238 == (_DWORD)v240;
      if ( v238 < (unsigned int)v240 )
      {
        do
        {
          if ( v238 >= *((_DWORD *)v234 + 1) )
            break;
          v242 = *((_WORD *)v239 + 4);
          if ( !v242 )
            break;
          v238 += v242;
          v239 += v242;
        }
        while ( v238 < (unsigned int)v240 );
        v241 = v238 == (_DWORD)v240;
      }
      if ( !v241 )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x18001E12B6LL;
        goto LABEL_695;
      }
      v229 = &v234[v240];
    }
    v52 = (unsigned int)Size;
    v53 = (PVOID *)&v229[*(unsigned __int16 *)v229];
    goto LABEL_532;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
    if ( *(_DWORD *)a11 == BaadSignature )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0xC001E10A2LL;
      goto LABEL_695;
    }
    if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
    {
      if ( a9 )
        v116 = *a9;
      else
        v116 = 0;
      if ( (v116 == 1795 || (!a9 ? (v117 = 0) : (v117 = *a9), v117 == 1796))
        && NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
      {
        v118 = a11;
        v119 = *(unsigned int *)(a11 + 24);
        v120 = v119 + 24;
        v121 = a11 + 24 + v119;
        v122 = *(unsigned __int16 *)(a3 + 18);
        v123 = (_DWORD)v119 + 24 == (_DWORD)v122;
        if ( (int)v119 + 24 < (unsigned int)v122 )
        {
          do
          {
            if ( (unsigned int)v119 >= *(_DWORD *)(a11 + 28) )
              break;
            v124 = *(_WORD *)(v121 + 8);
            if ( !v124 )
              break;
            v120 += v124;
            LODWORD(v119) = v124 + (_DWORD)v119;
            v121 += v124;
          }
          while ( v120 < (unsigned int)v122 );
          v123 = v120 == (_DWORD)v122;
        }
        if ( v123 )
        {
          v125 = a11 + v122;
          *v15 = a11 + 8;
          NtfsRestartDeleteSimpleAllocation(v125, v118, v121);
          return;
        }
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0x19001E10A6LL;
      }
      else
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xE001E10A3LL;
      }
      goto LABEL_695;
    }
    goto LABEL_98;
  }
  if ( a4 > 8 )
  {
    v57 = a4 - 9;
    if ( v57 )
    {
      v58 = v57 - 2;
      if ( v58 )
      {
        v59 = v58 - 1;
        if ( v59 )
        {
          v60 = v59 - 1;
          if ( v60 )
          {
            if ( v60 != 1 )
              return;
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v14, (__int64)&a11, &a9);
            if ( *(_DWORD *)a11 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E107DLL;
              goto LABEL_695;
            }
            if ( !a8 || *(_DWORD *)a11 != HoleSignature && *a8 > *(_QWORD *)(a11 + 8) )
            {
              if ( a9 )
                v61 = *a9;
              else
                v61 = 0;
              if ( (v61 == 1795 || (!a9 ? (v62 = 0) : (v62 = *a9), v62 == 1796))
                && NtfsCheckIndexBuffer((__int64)a9, a11, 0LL) )
              {
                v63 = *(unsigned int *)(a11 + 24);
                v64 = v63 + 24;
                v65 = a11 + 24 + v63;
                v66 = *(unsigned __int16 *)(a3 + 18);
                v67 = (_DWORD)v63 + 24 == v66;
                if ( (int)v63 + 24 < v66 )
                {
                  do
                  {
                    if ( (unsigned int)v63 >= *(_DWORD *)(a11 + 28) )
                      break;
                    v68 = *(_WORD *)(v65 + 8);
                    if ( !v68 )
                      break;
                    v64 += v68;
                    LODWORD(v63) = v68 + (_DWORD)v63;
                    v65 += v68;
                  }
                  while ( v64 < v66 );
                  v67 = v64 == v66;
                }
                if ( v67 )
                {
                  v69 = Src;
                  v70 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v70 > a3 + (unsigned __int64)a7
                    || (unsigned int)v70 > *(_DWORD *)(a11 + 32) - *(_DWORD *)(a11 + 28) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1B001E1084LL;
                  }
                  else
                  {
                    if ( *((__int16 *)Src + 6) >= 0 )
                    {
                      *v15 = a11 + 8;
                      NtfsRestartInsertSimpleAllocation(v69);
                      return;
                    }
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x23E001E1086LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x19001E1083LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xE001E107ELL;
              }
              goto LABEL_695;
            }
          }
          else
          {
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E104CLL;
              goto LABEL_695;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
              {
                v71 = (__int64)a10;
                v72 = *((unsigned __int16 *)a10 + 10);
                v73 = (char *)a10 + v72;
                v74 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v72 < (unsigned int)v74 )
                {
                  if ( *(_DWORD *)v73 == -1 )
                    break;
                  v75 = *((unsigned int *)v73 + 1);
                  if ( !(_DWORD)v75 )
                    break;
                  LODWORD(v72) = v75 + v72;
                  v73 += v75;
                }
                if ( (_DWORD)v72 == (_DWORD)v74 && *(_DWORD *)v73 == 144 )
                {
                  v76 = (char *)a10 + v74;
                  v77 = (char *)a10 + v74 + *(unsigned __int16 *)((char *)a10 + v74 + 20) + 16;
                  v78 = *(unsigned int *)v77;
                  v79 = v78 + (_DWORD)v77 - (_DWORD)v76;
                  v80 = &v77[v78];
                  v81 = *(unsigned __int16 *)(a3 + 18);
                  v82 = v79 == v81;
                  if ( v79 < v81 )
                  {
                    do
                    {
                      if ( v79 >= *((_DWORD *)v76 + 1) )
                        break;
                      v83 = *((_WORD *)v80 + 4);
                      if ( !v83 )
                        break;
                      v79 += v83;
                      v80 += v83;
                    }
                    while ( v79 < v81 );
                    v82 = v79 == v81;
                  }
                  if ( v82 )
                  {
                    *v15 = a10 + 1;
                    if ( (unsigned __int8)NtfsRestartDeleteSimpleRoot(a1, &v76[*(unsigned __int16 *)(a3 + 18)], v71) )
                      return;
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x167001E1066LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x18001E1054LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x17001E104ELL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E104DLL;
              }
              goto LABEL_695;
            }
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xC001E101BLL;
            goto LABEL_695;
          }
          if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
          {
            if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
            {
              v84 = *((unsigned __int16 *)a10 + 10);
              v85 = (char *)a10 + v84;
              v86 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v84 < (unsigned int)v86 )
              {
                if ( *(_DWORD *)v85 == -1 )
                  break;
                v87 = *((unsigned int *)v85 + 1);
                if ( !(_DWORD)v87 )
                  break;
                LODWORD(v84) = v87 + v84;
                v85 += v87;
              }
              if ( (_DWORD)v84 == (_DWORD)v86 && *(_DWORD *)v85 == 144 )
              {
                v88 = (char *)a10 + v86;
                v89 = *((unsigned __int16 *)v88 + 10);
                v90 = &v88[v89 + 16];
                v91 = *(unsigned int *)v90;
                v92 = v91 + v89 + 16;
                v93 = &v90[v91];
                v94 = *(unsigned __int16 *)(a3 + 18);
                v95 = v92 == v94;
                if ( v92 < v94 )
                {
                  do
                  {
                    if ( v92 >= *((_DWORD *)v88 + 1) )
                      break;
                    v96 = *((_WORD *)v93 + 4);
                    if ( !v96 )
                      break;
                    v92 += v96;
                    v93 += v96;
                  }
                  while ( v92 < v94 );
                  v95 = v92 == v94;
                }
                if ( v95 )
                {
                  v97 = *((unsigned __int16 *)Src + 4);
                  if ( (unsigned __int64)Src + v97 > a3 + (unsigned __int64)a7
                    || (unsigned int)v97 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1A001E1026LL;
                  }
                  else if ( *((__int16 *)Src + 6) >= 0 )
                  {
                    *v15 = a10 + 1;
                    if ( (unsigned __int8)NtfsRestartInsertSimpleRoot(a1) )
                      return;
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x1F001E1037LL;
                  }
                  else
                  {
                    if ( *v14 )
                    {
                      CcUnpinData(*v14);
                      *v14 = 0LL;
                    }
                    v21 = 0x23D001E1028LL;
                  }
                }
                else
                {
                  if ( *v14 )
                  {
                    CcUnpinData(*v14);
                    *v14 = 0LL;
                  }
                  v21 = 0x18001E1025LL;
                }
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x17001E101DLL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E101CLL;
            }
            goto LABEL_695;
          }
        }
      }
      else
      {
        PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
        if ( *(_DWORD *)a10 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E0FF0LL;
          goto LABEL_695;
        }
        if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
        {
          if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E0FF1LL;
            goto LABEL_695;
          }
          v98 = (__int64)a10;
          v99 = *((unsigned __int16 *)a10 + 10);
          v100 = (char *)a10 + v99;
          v101 = *(unsigned __int16 *)(a3 + 16);
          while ( (unsigned int)v99 < (unsigned int)v101 )
          {
            if ( *(_DWORD *)v100 == -1 )
              break;
            v102 = *((unsigned int *)v100 + 1);
            if ( !(_DWORD)v102 )
              break;
            LODWORD(v99) = v102 + v99;
            v100 += v102;
          }
          if ( (_DWORD)v99 != (_DWORD)v101 || *(_DWORD *)v100 == -1 )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x10001E0FF2LL;
            goto LABEL_695;
          }
          if ( !*((_BYTE *)a10 + v101 + 8) )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0x16001E0FF3LL;
            goto LABEL_695;
          }
          *v15 = a10 + 1;
          v103 = (_QWORD *)(v98 + *(unsigned __int16 *)(a3 + 16));
          v104 = Src;
          v103[5] = *(_QWORD *)Src;
          v103[6] = *((_QWORD *)v104 + 2);
          v103[7] = *((_QWORD *)v104 + 1);
          if ( (unsigned int)Size >= 0x20 )
            v103[8] = *((_QWORD *)v104 + 3);
          return;
        }
      }
    }
    else
    {
      PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
      if ( *(_DWORD *)a10 == BaadSignature )
      {
        if ( *v14 )
        {
          CcUnpinData(*v14);
          *v14 = 0LL;
        }
        v21 = 0xC001E0FA4LL;
        goto LABEL_695;
      }
      if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
      {
        if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xD001E0FA5LL;
          goto LABEL_695;
        }
        v105 = (__int64)a10;
        v106 = *((unsigned __int16 *)a10 + 10);
        v107 = (char *)a10 + v106;
        v108 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v106 < (unsigned int)v108 )
        {
          if ( *(_DWORD *)v107 == -1 )
            break;
          v109 = *((unsigned int *)v107 + 1);
          if ( !(_DWORD)v109 )
            break;
          LODWORD(v106) = v109 + v106;
          v107 += v109;
        }
        if ( (_DWORD)v106 != (_DWORD)v108 || *(_DWORD *)v107 == -1 )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x10001E0FA6LL;
          goto LABEL_695;
        }
        v110 = (char *)a10 + v108;
        v111 = *(unsigned __int16 *)(a3 + 18);
        v112 = Size;
        LODWORD(v113) = v111 + Size;
        if ( *(_DWORD *)((char *)a10 + v108) == -1
          || !v110[8]
          || (unsigned __int16)v111 < *((_WORD *)v110 + 16)
          || (v114 = *((_DWORD *)v110 + 1), v111 > v114)
          || (unsigned int)v113 > v114
          && (LODWORD(v113) = v113 - v114, (unsigned int)v113 > *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6)) )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0x15001E0FA7LL;
          goto LABEL_695;
        }
        *v15 = a10 + 1;
        if ( a9 )
        {
          v245 = *(_QWORD *)(*((_QWORD *)a9 + 21) + 8LL);
        }
        else if ( *(_DWORD *)(v105 + 32) )
        {
          v245 = *(_QWORD *)(v105 + 32);
        }
        else
        {
          v115 = (__int64)((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(a2 + 472))) >> *(_BYTE *)(a2 + 476);
          LODWORD(v245) = v115;
          v113 = v115 >> 32;
          WORD2(v245) = v113;
          HIWORD(v245) = *(_WORD *)(v105 + 16);
        }
        LODWORD(Index) = v112;
        NtfsRestartChangeMapping(
          a1,
          v113,
          v105,
          *(unsigned __int16 *)(a3 + 16),
          *(unsigned __int16 *)(a3 + 18),
          Src,
          (size_t)Index,
          (__int64)&v245,
          (__int64)a9);
        return;
      }
    }
LABEL_98:
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    return;
  }
  if ( a4 == 8 )
  {
    v54 = (unsigned int)Size;
    PinAttributeForRestart(a1, a2, a3, Size, (__int64)v14, (__int64)&v246, &a9);
    v55 = *(unsigned __int16 *)(a3 + 16);
    if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 472) < (unsigned int)v55
                                                                 + (_DWORD)v54
                                                                 + (*(unsigned __int16 *)(a3 + 20) << 9) )
    {
      if ( *v14 )
      {
        CcUnpinData(*v14);
        *v14 = 0LL;
      }
      v21 = 0x14001E0F8ELL;
      goto LABEL_695;
    }
    v53 = (PVOID *)(v246 + v55);
LABEL_140:
    v56 = Src;
    v52 = v54;
    if ( !Src )
      goto LABEL_134;
LABEL_533:
    memmove(v53, v56, v52);
    return;
  }
  v16 = a4 - 2;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            if ( v20 != 1 )
              return;
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E0F64LL;
LABEL_695:
              NtfsPostVcbIsCorrupt(a1, 3221225522LL, 0LL, 0LL, v21);
              return;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( !(unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E0F65LL;
                goto LABEL_695;
              }
              v22 = (__int64)a10;
              v23 = *((unsigned __int16 *)a10 + 10);
              v24 = (char *)a10 + v23;
              v25 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v23 < (unsigned int)v25 )
              {
                if ( *(_DWORD *)v24 == -1 )
                  break;
                v26 = *((unsigned int *)v24 + 1);
                if ( !(_DWORD)v26 )
                  break;
                LODWORD(v23) = v26 + v23;
                v24 += v26;
              }
              if ( (_DWORD)v23 != (_DWORD)v25 || *(_DWORD *)v24 == -1 )
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x10001E0F66LL;
                goto LABEL_695;
              }
              v27 = Size;
              v28 = Size + *(unsigned __int16 *)(a3 + 18);
              if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
              {
                if ( v28 <= *(_DWORD *)((char *)a10 + v25 + 4) )
                {
LABEL_37:
                  *v15 = a10 + 1;
                  LOBYTE(SectorCountFromStartingLbn) = *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10);
                  NtfsRestartChangeValue(
                    v22,
                    *(unsigned __int16 *)(a3 + 16),
                    *(unsigned __int16 *)(a3 + 18),
                    Src,
                    v27,
                    SectorCountFromStartingLbn);
                  return;
                }
              }
              else
              {
                v29 = *(_DWORD *)((char *)a10 + v25 + 4);
                if ( v28 <= v29 || v28 - v29 <= *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                  goto LABEL_37;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x13001E0F67LL;
              goto LABEL_695;
            }
          }
          else
          {
            PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
            if ( *(_DWORD *)a10 == BaadSignature )
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xC001E0F4ALL;
              goto LABEL_695;
            }
            if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
            {
              if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
              {
                v30 = (__int64)a10;
                v31 = *((unsigned __int16 *)a10 + 10);
                v32 = (char *)a10 + v31;
                v33 = *(unsigned __int16 *)(a3 + 16);
                while ( (unsigned int)v31 < v33 )
                {
                  if ( *(_DWORD *)v32 == -1 )
                    break;
                  v34 = *((unsigned int *)v32 + 1);
                  if ( !(_DWORD)v34 )
                    break;
                  LODWORD(v31) = v34 + v31;
                  v32 += v34;
                }
                if ( (_DWORD)v31 == v33 && *(_DWORD *)v32 != -1 )
                {
                  *v15 = a10 + 1;
                  NtfsRestartRemoveAttribute(v30, *(unsigned __int16 *)(a3 + 16));
                  return;
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x10001E0F4CLL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0xD001E0F4BLL;
              }
              goto LABEL_695;
            }
          }
        }
        else
        {
          PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
          if ( *(_DWORD *)a10 == BaadSignature )
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xC001E0F2BLL;
            goto LABEL_695;
          }
          if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
          {
            if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
            {
              v35 = (__int64)a10;
              v36 = *((unsigned __int16 *)a10 + 10);
              v37 = (char *)a10 + v36;
              v38 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v36 < v38 )
              {
                if ( *(_DWORD *)v37 == -1 )
                  break;
                v39 = *((unsigned int *)v37 + 1);
                if ( !(_DWORD)v39 )
                  break;
                LODWORD(v36) = v39 + v36;
                v37 += v39;
              }
              if ( (_DWORD)v36 == v38 )
              {
                if ( (unsigned int)Size >= 0x18 )
                {
                  v40 = Src;
                  v41 = Src[1];
                  if ( (v41 & 7) == 0
                    && (unsigned __int64)Src + v41 <= a3 + (unsigned __int64)a7
                    && (unsigned int)Size <= *((_DWORD *)a10 + 7) - *((_DWORD *)a10 + 6) )
                  {
                    *v15 = a10 + 1;
                    NtfsRestartInsertAttribute(v35, *(unsigned __int16 *)(a3 + 16), v40, 0LL, 0LL, 0);
                    return;
                  }
                }
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x12001E0F2ELL;
              }
              else
              {
                if ( *v14 )
                {
                  CcUnpinData(*v14);
                  *v14 = 0LL;
                }
                v21 = 0x10001E0F2DLL;
              }
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xD001E0F2CLL;
            }
            goto LABEL_695;
          }
        }
      }
      else
      {
        PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
        if ( *(_DWORD *)a10 == BaadSignature )
        {
          if ( *v14 )
          {
            CcUnpinData(*v14);
            *v14 = 0LL;
          }
          v21 = 0xC001E0F0DLL;
          goto LABEL_695;
        }
        if ( !a8 || *(_DWORD *)a10 != HoleSignature && *a8 > (__int64)a10[1] )
        {
          if ( (unsigned __int8)NtfsCheckFileRecord(a1, 0, (__int64)&v253) )
          {
            v42 = (__int64)a10;
            v43 = *((unsigned __int16 *)a10 + 10);
            v44 = (char *)a10 + v43;
            v45 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v43 < v45 )
            {
              if ( *(_DWORD *)v44 == -1 )
                break;
              v46 = *((unsigned int *)v44 + 1);
              if ( !(_DWORD)v46 )
                break;
              LODWORD(v43) = v46 + v43;
              v44 += v46;
            }
            if ( (_DWORD)v43 == v45 )
            {
              if ( v45 + (unsigned int)Size <= *(_DWORD *)(a2 + 344) )
              {
                *v15 = a10 + 1;
                NtfsRestartWriteEndOfFileRecord(v42, v42 + *(unsigned __int16 *)(a3 + 16), Src);
                return;
              }
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0xF001E0F10LL;
            }
            else
            {
              if ( *v14 )
              {
                CcUnpinData(*v14);
                *v14 = 0LL;
              }
              v21 = 0x10001E0F0FLL;
            }
          }
          else
          {
            if ( *v14 )
            {
              CcUnpinData(*v14);
              *v14 = 0LL;
            }
            v21 = 0xD001E0F0ELL;
          }
          goto LABEL_695;
        }
      }
      goto LABEL_98;
    }
    PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
    v47 = (__int64)a10;
    if ( *(_DWORD *)a10 == FileSignature && a8 && (__int64)a10[1] >= *a8 )
      return;
    *v15 = a10 + 1;
    *(_WORD *)(v47 + 22) &= ~1u;
    ++*((_WORD *)a10 + 8);
    v48 = (__int64)a10;
    v49 = *((unsigned int *)a10 + 6);
    if ( (unsigned int)v49 < 0x18 )
      return;
    v50 = *(_DWORD *)(a2 + 344);
    if ( (unsigned int)v49 > v50 )
      return;
    v51 = *((_DWORD *)a10 + 7);
    if ( v51 != v50 )
      return;
    v52 = (unsigned int)(v51 - v49);
    goto LABEL_125;
  }
  v54 = (unsigned int)Size;
  if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 344) )
  {
    if ( *v14 )
    {
      CcUnpinData(*v14);
      *v14 = 0LL;
    }
    v21 = 0xF001E0EB1LL;
    goto LABEL_695;
  }
  PinMftRecordForRestart(a1, a2, a3, (_DWORD)v14, (__int64)&a10);
  v53 = a10;
  if ( *(_DWORD *)a10 != FileSignature || !a8 || (__int64)a10[1] < *a8 )
  {
    *v15 = a10 + 1;
    goto LABEL_140;
  }
}
