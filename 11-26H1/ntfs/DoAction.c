/*
 * XREFs of DoAction @ 0x14029BE64
 * Callers:
 *     NtfsAbortTransaction @ 0x140239248 (NtfsAbortTransaction.c)
 *     RedoPass @ 0x14029FD08 (RedoPass.c)
 * Callees:
 *     NtfsPostVcbIsCorrupt @ 0x140001688 (NtfsPostVcbIsCorrupt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     Feature_1486078266__private_IsEnabledDeviceUsageNoInline @ 0x1400443C0 (Feature_1486078266__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_155435323__private_IsEnabledDeviceUsageNoInline @ 0x14004DBE0 (Feature_155435323__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_2237645112__private_IsEnabledDeviceUsageNoInline @ 0x14004DC38 (Feature_2237645112__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_339197242__private_IsEnabledDeviceUsageNoInline @ 0x14004DCE8 (Feature_339197242__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_3634348345__private_IsEnabledDeviceUsageNoInline @ 0x14004DD40 (Feature_3634348345__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_3780885819__private_IsEnabledDeviceUsageNoInline @ 0x14004DD98 (Feature_3780885819__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0pddi_EtwWriteTransfer @ 0x14004DEF8 (McTemplateU0pddi_EtwWriteTransfer.c)
 *     McTemplateU0pddid_EtwWriteTransfer @ 0x14004DF98 (McTemplateU0pddid_EtwWriteTransfer.c)
 *     McTemplateU0pddiddd_EtwWriteTransfer @ 0x14004E050 (McTemplateU0pddiddd_EtwWriteTransfer.c)
 *     McTemplateU0pddii_EtwWriteTransfer @ 0x14004E120 (McTemplateU0pddii_EtwWriteTransfer.c)
 *     McTemplateU0pddiiiiiiiii_EtwWriteTransfer @ 0x14004E1D8 (McTemplateU0pddiiiiiiiii_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtOfsRestartUpdateRelativeDataInIndex @ 0x1400BCBB8 (NtOfsRestartUpdateRelativeDataInIndex.c)
 *     NtfsCheckIndexBuffer @ 0x1401332A0 (NtfsCheckIndexBuffer.c)
 *     NtfsAddCachedRun @ 0x14013DB00 (NtfsAddCachedRun.c)
 *     NtfsCheckFileRecord @ 0x140151BF0 (NtfsCheckFileRecord.c)
 *     NtfsRestartChangeMapping @ 0x14019B110 (NtfsRestartChangeMapping.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x14019DF40 (NtfsRestartInsertAttribute.c)
 *     NtfsRestartClearBitsInBitMap @ 0x140201F00 (NtfsRestartClearBitsInBitMap.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsRestartSetBitsInBitMap @ 0x14021D180 (NtfsRestartSetBitsInBitMap.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x1402227F0 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsRestartInsertSimpleRoot @ 0x140224A98 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x140224C2C (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsRestartZeroEndOfFileRecord @ 0x14022E9DC (NtfsRestartZeroEndOfFileRecord.c)
 *     PinMftRecordForRestart @ 0x1402482F8 (PinMftRecordForRestart.c)
 *     OpenAttributeForRestart @ 0x140248394 (OpenAttributeForRestart.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x140253A04 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsTelemetryMountLogReplay @ 0x140263F4C (NtfsTelemetryMountLogReplay.c)
 *     PinAttributeForRestart @ 0x14029FAFC (PinAttributeForRestart.c)
 */

void __fastcall DoAction(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int *Src,
        size_t Size,
        unsigned int a7,
        _QWORD *a8,
        unsigned __int16 *a9,
        LONGLONG Lbn,
        PULONG BitMapBuffer)
{
  unsigned int v11; // r10d
  __int64 v13; // r13
  LARGE_INTEGER *v15; // rbx
  PULONG v16; // r12
  __int64 QuadPart; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  _DWORD *v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rax
  unsigned int v23; // edx
  unsigned int v24; // r9d
  BOOL v25; // eax
  PVOID v26; // rcx
  PVOID v27; // r8
  __int64 v28; // rdx
  _DWORD *v29; // rcx
  unsigned int v30; // r9d
  __int64 v31; // rax
  __int64 v32; // rdx
  _DWORD *v33; // rcx
  unsigned int v34; // r8d
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rax
  char *v39; // r10
  char *v40; // r10
  __int64 v41; // rdx
  _DWORD *v42; // rcx
  unsigned int v43; // r8d
  __int64 v44; // rax
  char *v45; // rbx
  unsigned int v46; // edx
  int v47; // eax
  size_t v48; // r8
  int v49; // r9d
  __int64 v50; // r9
  int v51; // eax
  int v52; // eax
  ULONG v53; // r12d
  int v54; // eax
  ULONG v55; // r9d
  bool v56; // zf
  __int64 v57; // rcx
  ULONG v58; // edx
  __int64 v59; // r10
  __int64 v60; // rcx
  ULONG v61; // edx
  __int64 v62; // r10
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdx
  _DWORD *v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rax
  char *v69; // r12
  __int64 v70; // rax
  unsigned int *v71; // rcx
  __int64 v72; // r13
  unsigned int v73; // r15d
  char *v74; // r13
  int v75; // eax
  unsigned int v76; // ecx
  bool v77; // zf
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rax
  PVOID v81; // r8
  __int64 v82; // rdx
  _DWORD *v83; // rcx
  __int64 v84; // r8
  __int64 v85; // rax
  unsigned int *v86; // rcx
  __int64 v87; // rax
  unsigned int v88; // r12d
  int v89; // eax
  unsigned int v90; // edx
  unsigned __int64 v91; // r9
  bool v92; // zf
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // rcx
  __int64 v96; // r8
  __int64 v97; // rdx
  PVOID v98; // r8
  char *v99; // rdx
  __int64 v100; // r8
  __int64 v101; // r9
  __int64 v102; // rax
  char *v103; // rbx
  unsigned __int16 *v104; // r8
  __int64 v105; // rdx
  _DWORD *v106; // rcx
  __int64 v107; // r9
  __int64 v108; // rax
  unsigned int v109; // ecx
  __int64 v110; // rdx
  unsigned int v111; // r9d
  unsigned __int16 *v112; // r10
  LONGLONG v113; // rcx
  __int64 v114; // rdx
  int v115; // eax
  int v116; // eax
  __int64 v117; // r12
  unsigned int v118; // r15d
  __int64 v119; // r13
  int v120; // eax
  unsigned int v121; // ecx
  __int64 v122; // rdx
  __int64 v123; // rdx
  __int64 v124; // rax
  __int64 v125; // rdx
  unsigned __int16 *v126; // rcx
  __int64 v127; // rdi
  __int64 v128; // rbx
  int v129; // eax
  ULONG *v130; // r13
  __int64 v131; // rdx
  __int64 v132; // r9
  unsigned int v133; // r8d
  char *v134; // rbx
  __int64 v135; // rcx
  __int64 v136; // rbx
  __int64 v137; // rax
  signed __int64 v138; // rcx
  signed __int64 v139; // rax
  signed __int64 v140; // rdx
  signed __int64 v141; // rcx
  signed __int64 v142; // rax
  signed __int64 v143; // rcx
  signed __int64 v144; // rax
  LONGLONG v145; // rdi
  __int64 *n; // rbx
  __int64 v147; // rdx
  signed __int64 v148; // rcx
  signed __int64 v149; // rdx
  signed __int64 v150; // rax
  signed __int64 v151; // rdx
  signed __int64 v152; // rax
  int v153; // eax
  int v154; // eax
  ULONG v155; // r13d
  int v156; // eax
  ULONG v157; // r8d
  LONGLONG v158; // rcx
  ULONG SizeOfBitMap; // edx
  __int64 v160; // r9
  LONGLONG v161; // rcx
  ULONG v162; // edx
  __int64 v163; // r9
  __int64 v164; // rax
  char *v165; // r13
  ULONG v166; // r8d
  __int64 v167; // rdx
  __int64 v168; // rdx
  _DWORD *m; // rcx
  __int64 v170; // rax
  __int64 v171; // rax
  __int64 v172; // rax
  unsigned int *v173; // rcx
  __int64 v174; // r13
  ULONG v175; // r12d
  char *v176; // r13
  int v177; // eax
  ULONG v178; // edx
  __int64 v179; // rcx
  __int64 v180; // rcx
  __int64 v181; // rax
  PULONG v182; // r12
  unsigned __int64 v183; // r9
  __int64 v184; // r8
  unsigned int v185; // edx
  int v186; // eax
  int v187; // eax
  ULONG v188; // r12d
  __int64 v189; // r13
  int v190; // eax
  ULONG v191; // edx
  ULONG v192; // ecx
  __int64 v193; // r8
  ULONG v194; // ecx
  __int64 v195; // r8
  __int64 v196; // rcx
  char *v197; // rax
  __int64 v198; // rdx
  __int64 v199; // rdx
  _DWORD *k; // rcx
  __int64 v201; // rax
  __int64 v202; // rax
  __int64 v203; // rax
  unsigned int *v204; // rcx
  __int64 v205; // r13
  unsigned int v206; // r12d
  char *v207; // r13
  int v208; // eax
  unsigned int v209; // r8d
  __int64 v210; // rdx
  __int64 v211; // rdx
  int v212; // eax
  int v213; // eax
  ULONG v214; // r12d
  __int64 v215; // r13
  int v216; // eax
  ULONG v217; // edx
  LONGLONG v218; // r8
  ULONG v219; // ecx
  __int64 v220; // r9
  ULONG v221; // ecx
  __int64 v222; // r9
  int v223; // eax
  __int64 v224; // rcx
  char *v225; // rcx
  size_t v226; // r8
  int v227; // eax
  ULONG *v228; // r12
  __int64 v229; // rdx
  __int64 v230; // r9
  int v231; // r10d
  unsigned int v232; // r8d
  __int64 v233; // rcx
  ULONG *v234; // rbx
  signed __int64 v235; // rdx
  signed __int64 v236; // rax
  signed __int64 v237; // rdx
  signed __int64 v238; // rcx
  signed __int64 v239; // rax
  signed __int64 v240; // rcx
  signed __int64 v241; // rax
  char *v242; // rcx
  int v243; // eax
  int v244; // eax
  unsigned int v245; // r12d
  __int64 v246; // r13
  int v247; // eax
  unsigned int v248; // edx
  ULONG v249; // ecx
  __int64 v250; // r8
  ULONG v251; // ecx
  __int64 v252; // r8
  __int64 v253; // rax
  unsigned __int16 *v254; // r12
  ULONG v255; // r8d
  __int64 v256; // r10
  unsigned int v257; // r9d
  int v258; // eax
  unsigned int v259; // ecx
  int v260; // r8d
  __int64 v261; // rdx
  _DWORD *j; // rcx
  __int64 v263; // rax
  __int64 v264; // rax
  __int64 v265; // rax
  unsigned int *v266; // rcx
  __int64 v267; // r13
  ULONG v268; // r12d
  char *v269; // r13
  int v270; // eax
  ULONG v271; // ecx
  __int64 v272; // rdx
  __int64 v273; // rdx
  __int64 v274; // rax
  PULONG v275; // r13
  unsigned __int64 v276; // r9
  __int64 v277; // rcx
  unsigned int v278; // r8d
  int v279; // eax
  unsigned int v280; // ecx
  int v281; // eax
  int v282; // eax
  unsigned int v283; // r12d
  __int64 v284; // r13
  int v285; // eax
  unsigned int v286; // edx
  ULONG v287; // ecx
  __int64 v288; // r8
  ULONG v289; // ecx
  __int64 v290; // r8
  __int64 v291; // rax
  unsigned __int16 *v292; // r12
  ULONG v293; // r8d
  __int64 v294; // r10
  unsigned int v295; // r9d
  int v296; // eax
  unsigned int v297; // ecx
  __int64 v298; // rdx
  _DWORD *i; // rcx
  __int64 v300; // rax
  __int64 v301; // rax
  __int64 v302; // rax
  unsigned int *v303; // rcx
  __int64 v304; // r13
  ULONG v305; // r12d
  char *v306; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG v308; // ecx
  __int64 v309; // rdx
  __int64 v310; // rdx
  __int64 v311; // rax
  PULONG v312; // r13
  unsigned __int64 v313; // r9
  __int64 v314; // rcx
  unsigned int v315; // r8d
  int v316; // eax
  unsigned int v317; // ecx
  PULONG Index; // [rsp+30h] [rbp-A8h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-68h] BYREF
  PVOID v320; // [rsp+80h] [rbp-58h] BYREF
  __int64 v321; // [rsp+88h] [rbp-50h] BYREF
  _RTL_BITMAP SectorCountFromLbn; // [rsp+90h] [rbp-48h] BYREF

  v11 = a4;
  v13 = a2;
  v320 = 0LL;
  v321 = 0LL;
  BitMapHeader.SizeOfBitMap = 0;
  v15 = (LARGE_INTEGER *)Lbn;
  *(_QWORD *)Lbn = 0LL;
  v16 = BitMapBuffer;
  *(_QWORD *)BitMapBuffer = 0LL;
  if ( a4 > 15 )
  {
    if ( a4 > 22 )
    {
      if ( a4 == 33 )
      {
        PinMftRecordForRestart(a1, a2, a3, v15, &v320);
        if ( *(_DWORD *)v320 == BaadSignature )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x238001E1416LL;
          goto LABEL_15;
        }
        if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
          goto LABEL_19;
        if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0xD001E1417LL;
          goto LABEL_15;
        }
        v298 = *((unsigned __int16 *)v320 + 10);
        for ( i = (char *)v320 + v298; (unsigned int)v298 < *(unsigned __int16 *)(a3 + 16); i = (_DWORD *)((char *)i + v300) )
        {
          if ( *i == -1 )
            break;
          v300 = (unsigned int)i[1];
          if ( !(_DWORD)v300 )
            break;
          LODWORD(v298) = v300 + v298;
        }
        v301 = *(unsigned __int16 *)(a3 + 16);
        if ( (_DWORD)v298 != (_DWORD)v301 || *i != 144 )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x17001E1418LL;
          goto LABEL_15;
        }
        BitMapBuffer = (PULONG)((char *)v320 + v301);
        v302 = *(unsigned __int16 *)((char *)v320 + v301 + 20);
        v303 = (PULONG)((char *)BitMapBuffer + v302 + 16);
        v304 = *v303;
        v305 = v304 + v302 + 16;
        v306 = (char *)v303 + v304;
        IsEnabledDeviceUsageNoInline = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
        v308 = *(unsigned __int16 *)(a3 + 18);
        if ( IsEnabledDeviceUsageNoInline )
        {
          for ( ; v305 < v308; v306 += v309 )
          {
            if ( v305 >= BitMapBuffer[1] )
              break;
            v309 = *((unsigned __int16 *)v306 + 4);
            if ( !(_WORD)v309 )
              break;
            if ( (v306[12] & 2) != 0 )
              break;
            v305 += v309;
          }
        }
        else
        {
          for ( ; v305 < v308; v306 += v310 )
          {
            if ( v305 >= BitMapBuffer[1] )
              break;
            v310 = *((unsigned __int16 *)v306 + 4);
            if ( !(_WORD)v310 )
              break;
            v305 += v310;
          }
        }
        v311 = *(unsigned __int16 *)(a3 + 18);
        if ( v305 != (_DWORD)v311 )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v80 = 0x18001E141DLL;
          goto LABEL_259;
        }
        v312 = BitMapBuffer;
        v292 = (unsigned __int16 *)((char *)BitMapBuffer + v311);
        if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
        {
          v313 = v312[1];
          v314 = *(unsigned __int16 *)(a3 + 18);
          if ( v314 + 16 > v313
            || (v315 = v292[4], v315 + (unsigned int)v314 > (unsigned int)v313)
            || (v292[6] & 2) != 0
            || (v316 = *v292, (unsigned __int16)v316 < 0x10u)
            || (v317 = v292[1], v317 + v316 > v315)
            || (unsigned int)Size > v317 )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v80 = 0x8A001E1420LL;
            goto LABEL_259;
          }
        }
      }
      else
      {
        if ( a4 != 34 )
        {
          if ( a4 == 35 )
          {
            PinMftRecordForRestart(a1, a2, a3, v15, &v320);
            if ( *(_DWORD *)v320 == BaadSignature )
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v18 = 0x23A001E1455LL;
              goto LABEL_15;
            }
            if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
              goto LABEL_19;
            if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v18 = 0xD001E1456LL;
              goto LABEL_15;
            }
            v261 = *((unsigned __int16 *)v320 + 10);
            for ( j = (char *)v320 + v261;
                  (unsigned int)v261 < *(unsigned __int16 *)(a3 + 16);
                  j = (_DWORD *)((char *)j + v263) )
            {
              if ( *j == -1 )
                break;
              v263 = (unsigned int)j[1];
              if ( !(_DWORD)v263 )
                break;
              LODWORD(v261) = v263 + v261;
            }
            v264 = *(unsigned __int16 *)(a3 + 16);
            if ( (_DWORD)v261 != (_DWORD)v264 || *j != 144 )
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v18 = 0x17001E1457LL;
              goto LABEL_15;
            }
            BitMapBuffer = (PULONG)((char *)v320 + v264);
            v265 = *(unsigned __int16 *)((char *)v320 + v264 + 20);
            v266 = (PULONG)((char *)BitMapBuffer + v265 + 16);
            v267 = *v266;
            v268 = v267 + v265 + 16;
            v269 = (char *)v266 + v267;
            v270 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
            v271 = *(unsigned __int16 *)(a3 + 18);
            if ( v270 )
            {
              for ( ; v268 < v271; v269 += v272 )
              {
                if ( v268 >= BitMapBuffer[1] )
                  break;
                v272 = *((unsigned __int16 *)v269 + 4);
                if ( !(_WORD)v272 )
                  break;
                if ( (v269[12] & 2) != 0 )
                  break;
                v268 += v272;
              }
            }
            else
            {
              for ( ; v268 < v271; v269 += v273 )
              {
                if ( v268 >= BitMapBuffer[1] )
                  break;
                v273 = *((unsigned __int16 *)v269 + 4);
                if ( !(_WORD)v273 )
                  break;
                v268 += v273;
              }
            }
            v274 = *(unsigned __int16 *)(a3 + 18);
            if ( v268 != (_DWORD)v274 )
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v80 = 0x18001E145CLL;
              goto LABEL_259;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v80 = 0x1E001E145DLL;
              goto LABEL_259;
            }
            v275 = BitMapBuffer;
            v254 = (unsigned __int16 *)((char *)BitMapBuffer + v274);
            if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
            {
              v276 = v275[1];
              v277 = *(unsigned __int16 *)(a3 + 18);
              if ( v277 + 16 > v276
                || (v278 = v254[4], v278 + (unsigned int)v277 > (unsigned int)v276)
                || (v254[6] & 2) != 0
                || (v279 = *v254, (unsigned __int16)v279 < 0x10u)
                || (v280 = v254[1], v280 + v279 > v278)
                || (unsigned int)Size > v280 )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v80 = 0x8A001E1460LL;
                goto LABEL_259;
              }
            }
            v260 = Size;
          }
          else
          {
            QuadPart = (unsigned int)(a4 - 36);
            if ( a4 != 36 )
            {
              if ( a4 == 37 )
              {
                PinMftRecordForRestart(a1, a2, a3, v15, &v320);
                v242 = (char *)v320;
                if ( *(_DWORD *)v320 == BaadSignature )
                {
                  if ( v15->QuadPart )
                  {
                    CcUnpinData((PVOID)v15->QuadPart);
                    v15->QuadPart = 0LL;
                  }
                  v18 = 0x23C001E148FLL;
                  goto LABEL_15;
                }
                if ( !a8 || *(_DWORD *)v320 != HoleSignature && *a8 > *((_QWORD *)v320 + 1) )
                {
                  if ( *((_DWORD *)v320 + 6) > (unsigned int)*(unsigned __int16 *)(a3 + 16) )
                  {
                    if ( v15->QuadPart )
                    {
                      CcUnpinData((PVOID)v15->QuadPart);
                      v15->QuadPart = 0LL;
                    }
                    NtfsPostVcbIsCorrupt(a1, 0xC0000032, 0LL, 0LL, 0x11001E1490LL);
                    v242 = (char *)v320;
                  }
                  if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) <= *(_DWORD *)(v13 + 360) )
                  {
                    *(_QWORD *)v16 = v242 + 8;
                    NtfsRestartZeroEndOfFileRecord((__int64)v242, *(unsigned __int16 *)(a3 + 16), Size);
                    goto LABEL_261;
                  }
                  if ( v15->QuadPart )
                  {
                    CcUnpinData((PVOID)v15->QuadPart);
                    v15->QuadPart = 0LL;
                  }
                  v18 = 0xF001E1491LL;
                  goto LABEL_15;
                }
                goto LABEL_19;
              }
              goto LABEL_262;
            }
            PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)&v321, (__int64)&a9);
            if ( *(_DWORD *)v321 == BaadSignature )
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v18 = 0x23B001E1471LL;
              goto LABEL_15;
            }
            if ( a8 && (*(_DWORD *)v321 == HoleSignature || *a8 <= *(_QWORD *)(v321 + 8)) )
              goto LABEL_19;
            if ( a9 )
              v243 = *a9;
            else
              v243 = 0;
            if ( v243 != 1795 && (!a9 ? (v244 = 0) : (v244 = *a9), v244 != 1796)
              || !NtfsCheckIndexBuffer((__int64)a9, v321, 0LL) )
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v18 = 0xE001E1472LL;
              goto LABEL_15;
            }
            BitMapBuffer = (PULONG)(v321 + 24);
            Lbn = *(unsigned int *)(v321 + 24);
            v245 = Lbn + 24;
            v246 = v321 + 24 + Lbn;
            v247 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
            v248 = *(unsigned __int16 *)(a3 + 18);
            if ( v247 )
            {
              if ( v245 < v248 )
              {
                v249 = Lbn;
                do
                {
                  if ( v249 >= BitMapBuffer[1] )
                    break;
                  v250 = *(unsigned __int16 *)(v246 + 8);
                  if ( !(_WORD)v250 )
                    break;
                  if ( (*(_BYTE *)(v246 + 12) & 2) != 0 )
                    break;
                  v245 += v250;
                  v249 += v250;
                  v246 += v250;
                }
                while ( v245 < v248 );
              }
            }
            else if ( v245 < v248 )
            {
              v251 = Lbn;
              do
              {
                if ( v251 >= BitMapBuffer[1] )
                  break;
                v252 = *(unsigned __int16 *)(v246 + 8);
                if ( !(_WORD)v252 )
                  break;
                v245 += v252;
                v251 += v252;
                v246 += v252;
              }
              while ( v245 < v248 );
            }
            v253 = *(unsigned __int16 *)(a3 + 18);
            if ( v245 != (_DWORD)v253 )
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v80 = 0x19001E1475LL;
              goto LABEL_259;
            }
            if ( (unsigned int)Size < 4 )
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v80 = 0x1E001E1476LL;
              goto LABEL_259;
            }
            v254 = (unsigned __int16 *)(v321 + v253);
            if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
            {
              v255 = BitMapBuffer[2] + 24;
              if ( BitMapBuffer[2] >= 0xFFFFFFE8 )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v80 = 0x74001E1479LL;
                goto LABEL_259;
              }
              v256 = *(unsigned __int16 *)(a3 + 18);
              if ( v256 + 16 > (unsigned __int64)v255
                || (v257 = v254[4], v257 + (unsigned int)v256 > v255)
                || (v254[6] & 2) != 0
                || (v258 = *v254, (unsigned __int16)v258 < 0x10u)
                || (v259 = v254[1], v259 + v258 > v257)
                || (unsigned int)Size > v259 )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v80 = 0x75001E1479LL;
                goto LABEL_259;
              }
            }
            v260 = Size;
          }
          NtOfsRestartUpdateRelativeDataInIndex(v254, Src, v260);
          goto LABEL_260;
        }
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)&v321, (__int64)&a9);
        if ( *(_DWORD *)v321 == BaadSignature )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x239001E1438LL;
          goto LABEL_15;
        }
        if ( a8 && (*(_DWORD *)v321 == HoleSignature || *a8 <= *(_QWORD *)(v321 + 8)) )
          goto LABEL_19;
        if ( a9 )
          v281 = *a9;
        else
          v281 = 0;
        if ( v281 != 1795 && (!a9 ? (v282 = 0) : (v282 = *a9), v282 != 1796)
          || !NtfsCheckIndexBuffer((__int64)a9, v321, 0LL) )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0xE001E1439LL;
          goto LABEL_15;
        }
        BitMapBuffer = (PULONG)(v321 + 24);
        Lbn = *(unsigned int *)(v321 + 24);
        v283 = Lbn + 24;
        v284 = v321 + 24 + Lbn;
        v285 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
        v286 = *(unsigned __int16 *)(a3 + 18);
        if ( v285 )
        {
          if ( v283 < v286 )
          {
            v287 = Lbn;
            do
            {
              if ( v287 >= BitMapBuffer[1] )
                break;
              v288 = *(unsigned __int16 *)(v284 + 8);
              if ( !(_WORD)v288 )
                break;
              if ( (*(_BYTE *)(v284 + 12) & 2) != 0 )
                break;
              v283 += v288;
              v287 += v288;
              v284 += v288;
            }
            while ( v283 < v286 );
          }
        }
        else if ( v283 < v286 )
        {
          v289 = Lbn;
          do
          {
            if ( v289 >= BitMapBuffer[1] )
              break;
            v290 = *(unsigned __int16 *)(v284 + 8);
            if ( !(_WORD)v290 )
              break;
            v283 += v290;
            v289 += v290;
            v284 += v290;
          }
          while ( v283 < v286 );
        }
        v291 = *(unsigned __int16 *)(a3 + 18);
        if ( v283 != (_DWORD)v291 )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v80 = 0x19001E143CLL;
          goto LABEL_259;
        }
        v292 = (unsigned __int16 *)(v321 + v291);
        if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
        {
          v293 = BitMapBuffer[2] + 24;
          if ( BitMapBuffer[2] >= 0xFFFFFFE8 )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v80 = 0x74001E143FLL;
            goto LABEL_259;
          }
          v294 = *(unsigned __int16 *)(a3 + 18);
          if ( v294 + 16 > (unsigned __int64)v293
            || (v295 = v292[4], v295 + (unsigned int)v294 > v293)
            || (v292[6] & 2) != 0
            || (v296 = *v292, (unsigned __int16)v296 < 0x10u)
            || (v297 = v292[1], v297 + v296 > v295)
            || (unsigned int)Size > v297 )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v80 = 0x75001E143FLL;
            goto LABEL_259;
          }
        }
      }
      v226 = (unsigned int)Size;
      v225 = (char *)v292 + *v292;
      goto LABEL_692;
    }
    if ( a4 != 22 )
    {
      if ( a4 != 16 )
      {
        if ( a4 == 17 )
        {
          PinMftRecordForRestart(a1, a2, a3, v15, &v320);
          if ( *(_DWORD *)v320 == BaadSignature )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v18 = 0x234001E1271LL;
            goto LABEL_15;
          }
          if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
            goto LABEL_19;
          if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v18 = 0xD001E1272LL;
            goto LABEL_15;
          }
          v199 = *((unsigned __int16 *)v320 + 10);
          for ( k = (char *)v320 + v199;
                (unsigned int)v199 < *(unsigned __int16 *)(a3 + 16);
                k = (_DWORD *)((char *)k + v201) )
          {
            if ( *k == -1 )
              break;
            v201 = (unsigned int)k[1];
            if ( !(_DWORD)v201 )
              break;
            LODWORD(v199) = v201 + v199;
          }
          v202 = *(unsigned __int16 *)(a3 + 16);
          if ( (_DWORD)v199 != (_DWORD)v202 || *k != 144 )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v18 = 0x17001E1273LL;
            goto LABEL_15;
          }
          Lbn = (LONGLONG)v320 + v202;
          v203 = *(unsigned __int16 *)((char *)v320 + v202 + 20);
          v204 = (unsigned int *)(v203 + Lbn + 16);
          v205 = *v204;
          v206 = v205 + v203 + 16;
          v207 = (char *)v204 + v205;
          v208 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
          v209 = *(unsigned __int16 *)(a3 + 18);
          v196 = Lbn;
          if ( v208 )
          {
            for ( ; v206 < v209; v207 += v210 )
            {
              if ( v206 >= *(_DWORD *)(Lbn + 4) )
                break;
              v210 = *((unsigned __int16 *)v207 + 4);
              if ( !(_WORD)v210 )
                break;
              if ( (v207[12] & 2) != 0 )
                break;
              v206 += v210;
            }
          }
          else
          {
            for ( ; v206 < v209; v207 += v211 )
            {
              if ( v206 >= *(_DWORD *)(Lbn + 4) )
                break;
              v211 = *((unsigned __int16 *)v207 + 4);
              if ( !(_WORD)v211 )
                break;
              v206 += v211;
            }
          }
          if ( v206 != *(unsigned __int16 *)(a3 + 18) )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v80 = 0x18001E1279LL;
            goto LABEL_259;
          }
          v197 = (char *)v320 + 8;
        }
        else
        {
          if ( a4 != 18 )
          {
            if ( a4 == 19 )
            {
              PinMftRecordForRestart(a1, a2, a3, v15, &v320);
              if ( *(_DWORD *)v320 == BaadSignature )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v18 = 0x236001E12B4LL;
                goto LABEL_15;
              }
              if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
                goto LABEL_19;
              if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v18 = 0xD001E12B5LL;
                goto LABEL_15;
              }
              v168 = *((unsigned __int16 *)v320 + 10);
              for ( m = (char *)v320 + v168;
                    (unsigned int)v168 < *(unsigned __int16 *)(a3 + 16);
                    m = (_DWORD *)((char *)m + v170) )
              {
                if ( *m == -1 )
                  break;
                v170 = (unsigned int)m[1];
                if ( !(_DWORD)v170 )
                  break;
                LODWORD(v168) = v170 + v168;
              }
              v171 = *(unsigned __int16 *)(a3 + 16);
              if ( (_DWORD)v168 != (_DWORD)v171 || *m != 144 )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v18 = 0x17001E12B6LL;
                goto LABEL_15;
              }
              BitMapBuffer = (PULONG)((char *)v320 + v171);
              v172 = *(unsigned __int16 *)((char *)v320 + v171 + 20);
              v173 = (PULONG)((char *)BitMapBuffer + v172 + 16);
              v174 = *v173;
              v175 = v174 + v172 + 16;
              v176 = (char *)v173 + v174;
              v177 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
              v178 = *(unsigned __int16 *)(a3 + 18);
              if ( v177 )
              {
                for ( ; v175 < v178; v176 += v179 )
                {
                  if ( v175 >= BitMapBuffer[1] )
                    break;
                  v179 = *((unsigned __int16 *)v176 + 4);
                  if ( !(_WORD)v179 )
                    break;
                  if ( (v176[12] & 2) != 0 )
                    break;
                  v175 += v179;
                }
              }
              else
              {
                for ( ; v175 < v178; v176 += v180 )
                {
                  if ( v175 >= BitMapBuffer[1] )
                    break;
                  v180 = *((unsigned __int16 *)v176 + 4);
                  if ( !(_WORD)v180 )
                    break;
                  v175 += v180;
                }
              }
              v181 = *(unsigned __int16 *)(a3 + 18);
              if ( v175 != (_DWORD)v181 )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v80 = 0x18001E12BBLL;
                goto LABEL_259;
              }
              v182 = BitMapBuffer;
              v165 = (char *)BitMapBuffer + v181;
              if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
              {
                if ( (unsigned int)Size < 0x38
                  || (v183 = v182[1], v184 = *(unsigned __int16 *)(a3 + 18), v184 + 16 > v183)
                  || (v185 = *((unsigned __int16 *)v165 + 4),
                      QuadPart = v185 + (unsigned int)v184,
                      (unsigned int)QuadPart > (unsigned int)v183)
                  || (v165[12] & 2) != 0
                  || v185 < 0x50
                  || *((_WORD *)v165 + 5) < 0x40u )
                {
                  if ( v15->QuadPart )
                  {
                    CcUnpinData((PVOID)v15->QuadPart);
                    v15->QuadPart = 0LL;
                  }
                  v80 = 0xF2001E12BELL;
                  goto LABEL_259;
                }
              }
            }
            else
            {
              if ( a4 != 20 )
              {
                BitMapBuffer = 0LL;
                LODWORD(BitMapHeader.Buffer) = 0;
                *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
                OpenAttributeForRestart(a1, a2, a3, (__int64 *)&a9);
                PinAttributeForRestart(a1, v13, a3, 0, (__int64)v15, (__int64)&BitMapBuffer, (__int64)&a9);
                v129 = Feature_3634348345__private_IsEnabledDeviceUsageNoInline();
                v130 = Src + 1;
                v131 = Src[1];
                v132 = *Src;
                v133 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(a2 + 488);
                if ( v129 )
                {
                  if ( ((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                     + ((unsigned __int64)(v132 + 7 + v131) >> 3) <= v133 )
                  {
                    v134 = (char *)(Src + 1);
LABEL_445:
                    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, 8 * v133);
                    Lbn = (LONGLONG)(Src + 1);
                    if ( a1 && (Lbn = (LONGLONG)v134, (*(_DWORD *)(a1 + 16) & 0x100000) != 0) )
                    {
                      v136 = a2;
                    }
                    else
                    {
                      v136 = a2;
                      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
                      {
                        McTemplateU0ppp_EtwWriteTransfer(v135, &restrsup_c4889, a1, a2, &BitMapHeader);
                        v130 = (ULONG *)Lbn;
                      }
                    }
                    NtfsRestartSetBitsInBitMap(a1, &BitMapHeader, *Src, *v130);
                    QuadPart = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 4LL);
                    if ( (QuadPart & 0x10) == 0 && a9 == *(unsigned __int16 **)(v136 + 72) )
                    {
                      Lbn = 0LL;
                      *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap = 0LL;
                      v137 = *v130;
                      v13 = a2;
                      v138 = *(_QWORD *)(a2 + 304) - v137;
                      *(_QWORD *)(a2 + 304) = v138;
                      v139 = *(_QWORD *)(a2 + 8296);
                      if ( v139 > v138 )
                      {
                        _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8296), v138, v139);
                        v140 = *(_QWORD *)(a2 + 304)
                             - (*(__int64 *)(a2 + 328) >> 8)
                             - *(_QWORD *)(a2 + 6368)
                             - *(_QWORD *)(a2 + 328);
                        if ( v140 <= 0 )
                          v140 = 0LL;
                        do
                        {
                          v141 = *(_QWORD *)(a2 + 8344);
                          v142 = v141;
                          if ( v140 < v141 )
                            v142 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v140, v141);
                        }
                        while ( v142 != v141 );
                        do
                        {
                          v143 = *(_QWORD *)(a2 + 8352);
                          v144 = v143;
                          if ( v140 > v143 )
                            v144 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v140, v143);
                        }
                        while ( v144 != v143 );
                      }
                      QuadPart = *(unsigned int *)(a2 + 488);
                      v145 = *Src
                           + (unsigned __int64)(8
                                              * ((*(unsigned __int16 *)(a3 + 20) << 9)
                                               + (*(_DWORD *)(a3 + 24) << QuadPart)));
                      for ( n = *(__int64 **)(a2 + 1608); n != (__int64 *)(a2 + 1608); n = (__int64 *)*n )
                      {
                        if ( FsRtlLookupBaseMcbEntry(
                               (PBASE_MCB)(n + 2),
                               v145,
                               &Lbn,
                               (PLONGLONG)&SectorCountFromLbn,
                               0LL,
                               0LL,
                               0LL)
                          && Lbn != -1 )
                        {
                          FsRtlRemoveBaseMcbEntry((PBASE_MCB)(n + 2), v145, Src[1]);
                          n[6] -= Src[1];
                          *(_QWORD *)(a2 + 312) -= Src[1];
                          if ( (n[7] & 0x20) != 0 )
                          {
                            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                            v147 = *(_QWORD *)(a2 + 328) - Src[1];
                            *(_QWORD *)(a2 + 328) = v147;
                            if ( v147 < *(_QWORD *)(a2 + 8312) )
                              *(_QWORD *)(a2 + 8312) = v147;
                            v148 = *(_QWORD *)(a2 + 304) - (v147 >> 8) - *(_QWORD *)(a2 + 6368) - v147;
                            if ( v148 <= 0 )
                              v148 = 0LL;
                            do
                            {
                              v149 = *(_QWORD *)(a2 + 8344);
                              v150 = v149;
                              if ( v148 < v149 )
                                v150 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8344), v148, v149);
                            }
                            while ( v150 != v149 );
                            do
                            {
                              v151 = *(_QWORD *)(a2 + 8352);
                              v152 = v151;
                              if ( v148 > v151 )
                                v152 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8352), v148, v151);
                            }
                            while ( v152 != v151 );
                            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
                          }
                          goto LABEL_261;
                        }
                      }
                      goto LABEL_261;
                    }
                    goto LABEL_260;
                  }
                }
                else if ( (*(unsigned __int16 *)(a3 + 20) << 9) + ((unsigned int)(v131 + v132 + 7) >> 3) <= v133 )
                {
                  v134 = (char *)(Src + 1);
                  goto LABEL_445;
                }
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v80 = 0x1D001E130DLL;
                goto LABEL_259;
              }
              PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)&v321, (__int64)&a9);
              if ( *(_DWORD *)v321 == BaadSignature )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v18 = 0x237001E12D7LL;
                goto LABEL_15;
              }
              if ( a8 && (*(_DWORD *)v321 == HoleSignature || *a8 <= *(_QWORD *)(v321 + 8)) )
                goto LABEL_19;
              if ( a9 )
                v153 = *a9;
              else
                v153 = 0;
              if ( v153 != 1795 && (!a9 ? (v154 = 0) : (v154 = *a9), v154 != 1796)
                || !NtfsCheckIndexBuffer((__int64)a9, v321, 0LL) )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v18 = 0xE001E12D8LL;
                goto LABEL_15;
              }
              BitMapBuffer = (PULONG)(v321 + 24);
              *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap = *(unsigned int *)(v321 + 24);
              v155 = SectorCountFromLbn.SizeOfBitMap + 24;
              Lbn = v321 + 24 + *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap;
              v156 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
              v157 = *(unsigned __int16 *)(a3 + 18);
              if ( v156 )
              {
                if ( v155 < v157 )
                {
                  v158 = Lbn;
                  SizeOfBitMap = SectorCountFromLbn.SizeOfBitMap;
                  do
                  {
                    if ( SizeOfBitMap >= BitMapBuffer[1] )
                      break;
                    v160 = *(unsigned __int16 *)(v158 + 8);
                    if ( !(_WORD)v160 )
                      break;
                    if ( (*(_BYTE *)(v158 + 12) & 2) != 0 )
                      break;
                    v155 += v160;
                    SizeOfBitMap += v160;
                    v158 += v160;
                  }
                  while ( v155 < v157 );
                }
              }
              else if ( v155 < v157 )
              {
                v161 = Lbn;
                v162 = SectorCountFromLbn.SizeOfBitMap;
                do
                {
                  if ( v162 >= BitMapBuffer[1] )
                    break;
                  v163 = *(unsigned __int16 *)(v161 + 8);
                  if ( !(_WORD)v163 )
                    break;
                  v155 += v163;
                  v162 += v163;
                  v161 += v163;
                }
                while ( v155 < v157 );
              }
              v164 = *(unsigned __int16 *)(a3 + 18);
              if ( v155 != (_DWORD)v164 )
              {
                if ( v15->QuadPart )
                {
                  CcUnpinData((PVOID)v15->QuadPart);
                  v15->QuadPart = 0LL;
                }
                v80 = 0x19001E12DBLL;
                goto LABEL_259;
              }
              v165 = (char *)(v321 + v164);
              if ( (unsigned int)Feature_1486078266__private_IsEnabledDeviceUsageNoInline() )
              {
                v166 = BitMapBuffer[2] + 24;
                if ( BitMapBuffer[2] >= 0xFFFFFFE8 )
                {
                  if ( v15->QuadPart )
                  {
                    CcUnpinData((PVOID)v15->QuadPart);
                    v15->QuadPart = 0LL;
                  }
                  v80 = 0x104001E12DELL;
                  goto LABEL_259;
                }
                if ( (unsigned int)Size < 0x38
                  || (v167 = *(unsigned __int16 *)(a3 + 18), v167 + 16 > (unsigned __int64)v166)
                  || (QuadPart = *((unsigned __int16 *)v165 + 4), (int)QuadPart + (int)v167 > v166)
                  || (v165[12] & 2) != 0
                  || (unsigned int)QuadPart < 0x50
                  || *((_WORD *)v165 + 5) < 0x40u )
                {
                  if ( v15->QuadPart )
                  {
                    CcUnpinData((PVOID)v15->QuadPart);
                    v15->QuadPart = 0LL;
                  }
                  v80 = 0x105001E12DELL;
                  goto LABEL_259;
                }
              }
            }
            *((_QWORD *)v165 + 3) = *(_QWORD *)Src;
            *((_QWORD *)v165 + 4) = *((_QWORD *)Src + 1);
            *((_QWORD *)v165 + 5) = *((_QWORD *)Src + 2);
            *((_QWORD *)v165 + 6) = *((_QWORD *)Src + 3);
            *((_QWORD *)v165 + 7) = *((_QWORD *)Src + 4);
            *((_QWORD *)v165 + 8) = *((_QWORD *)Src + 5);
            *((_DWORD *)v165 + 18) = Src[12];
            *((_DWORD *)v165 + 19) = Src[13];
            goto LABEL_260;
          }
          PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)&v321, (__int64)&a9);
          if ( *(_DWORD *)v321 == BaadSignature )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v18 = 0x235001E1296LL;
            goto LABEL_15;
          }
          if ( a8 && (*(_DWORD *)v321 == HoleSignature || *a8 <= *(_QWORD *)(v321 + 8)) )
            goto LABEL_19;
          if ( a9 )
            v186 = *a9;
          else
            v186 = 0;
          if ( v186 != 1795 && (!a9 ? (v187 = 0) : (v187 = *a9), v187 != 1796)
            || !NtfsCheckIndexBuffer((__int64)a9, v321, 0LL) )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v18 = 0xE001E1297LL;
            goto LABEL_15;
          }
          Lbn = v321 + 24;
          *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap = *(unsigned int *)(v321 + 24);
          v188 = SectorCountFromLbn.SizeOfBitMap + 24;
          v189 = v321 + 24 + *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap;
          v190 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
          v191 = *(unsigned __int16 *)(a3 + 18);
          if ( v190 )
          {
            if ( v188 < v191 )
            {
              v192 = SectorCountFromLbn.SizeOfBitMap;
              do
              {
                if ( v192 >= *(_DWORD *)(Lbn + 4) )
                  break;
                v193 = *(unsigned __int16 *)(v189 + 8);
                if ( !(_WORD)v193 )
                  break;
                if ( (*(_BYTE *)(v189 + 12) & 2) != 0 )
                  break;
                v188 += v193;
                v192 += v193;
                v189 += v193;
              }
              while ( v188 < v191 );
            }
          }
          else if ( v188 < v191 )
          {
            v194 = SectorCountFromLbn.SizeOfBitMap;
            do
            {
              if ( v194 >= *(_DWORD *)(Lbn + 4) )
                break;
              v195 = *(unsigned __int16 *)(v189 + 8);
              if ( !(_WORD)v195 )
                break;
              v188 += v195;
              v194 += v195;
              v189 += v195;
            }
            while ( v188 < v191 );
          }
          if ( v188 != *(unsigned __int16 *)(a3 + 18) )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v80 = 0x19001E129ALL;
            goto LABEL_259;
          }
          v196 = v321;
          v197 = (char *)(v321 + 8);
        }
        *(_QWORD *)BitMapBuffer = v197;
        v198 = v196 + *(unsigned __int16 *)(a3 + 18);
        QuadPart = *(unsigned __int16 *)(v198 + 8);
        *(_QWORD *)(QuadPart + v198 - 8) = *(_QWORD *)Src;
        goto LABEL_260;
      }
      PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)&v321, (__int64)&a9);
      if ( *(_DWORD *)v321 == BaadSignature )
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v18 = 0x233001E1250LL;
        goto LABEL_15;
      }
      if ( a8 && (*(_DWORD *)v321 == HoleSignature || *a8 <= *(_QWORD *)(v321 + 8)) )
        goto LABEL_19;
      if ( a9 )
        v212 = *a9;
      else
        v212 = 0;
      if ( v212 != 1795 && (!a9 ? (v213 = 0) : (v213 = *a9), v213 != 1796)
        || !NtfsCheckIndexBuffer((__int64)a9, v321, 0LL) )
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v18 = 0xE001E1251LL;
        goto LABEL_15;
      }
      Lbn = v321 + 24;
      *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap = *(unsigned int *)(v321 + 24);
      v214 = SectorCountFromLbn.SizeOfBitMap + 24;
      v215 = v321 + 24 + *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap;
      v216 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
      v217 = *(unsigned __int16 *)(a3 + 18);
      v218 = Lbn;
      if ( v216 )
      {
        if ( v214 < v217 )
        {
          v219 = SectorCountFromLbn.SizeOfBitMap;
          do
          {
            if ( v219 >= *(_DWORD *)(Lbn + 4) )
              break;
            v220 = *(unsigned __int16 *)(v215 + 8);
            if ( !(_WORD)v220 )
              break;
            if ( (*(_BYTE *)(v215 + 12) & 2) != 0 )
              break;
            v214 += v220;
            v219 += v220;
            v215 += v220;
          }
          while ( v214 < v217 );
        }
      }
      else if ( v214 < v217 )
      {
        v221 = SectorCountFromLbn.SizeOfBitMap;
        do
        {
          if ( v221 >= *(_DWORD *)(Lbn + 4) )
            break;
          v222 = *(unsigned __int16 *)(v215 + 8);
          if ( !(_WORD)v222 )
            break;
          v214 += v222;
          v221 += v222;
          v215 += v222;
        }
        while ( v214 < v217 );
      }
      v223 = *(unsigned __int16 *)(a3 + 18);
      if ( v214 != v223 )
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v80 = 0x19001E1254LL;
        goto LABEL_259;
      }
      if ( v223 + (int)Size > (unsigned int)(*(_DWORD *)(Lbn + 8) + 24) )
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v80 = 0x1C001E1255LL;
        goto LABEL_259;
      }
      v224 = v321;
      *(_QWORD *)BitMapBuffer = v321 + 8;
      v225 = (char *)(*(unsigned __int16 *)(a3 + 18) + v224);
      *(_DWORD *)(v218 + 4) = Size + (_DWORD)v225 - v218;
      v226 = (unsigned int)Size;
LABEL_692:
      memmove(v225, Src, v226);
      goto LABEL_260;
    }
    BitMapBuffer = 0LL;
    LODWORD(SectorCountFromLbn.Buffer) = 0;
    *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap = 0LL;
    OpenAttributeForRestart(a1, a2, a3, (__int64 *)&a9);
    PinAttributeForRestart(a1, v13, a3, 0, (__int64)v15, (__int64)&BitMapBuffer, (__int64)&a9);
    v227 = Feature_3634348345__private_IsEnabledDeviceUsageNoInline();
    v228 = Src + 1;
    v229 = Src[1];
    v230 = *Src;
    v231 = *(unsigned __int16 *)(a3 + 20);
    v232 = *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(v13 + 488);
    if ( v227 )
    {
      if ( ((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9) + ((unsigned __int64)(v230 + 7 + v229) >> 3) <= v232 )
      {
        Lbn = (LONGLONG)(Src + 1);
LABEL_700:
        RtlInitializeBitMap(&SectorCountFromLbn, BitMapBuffer, 8 * v232);
        v234 = Src + 1;
        if ( !a1 || (v234 = (ULONG *)Lbn, (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
          {
            McTemplateU0ppp_EtwWriteTransfer(v233, &restrsup_c5057, a1, v13, &SectorCountFromLbn);
            v228 = v234;
          }
        }
        NtfsRestartClearBitsInBitMap(a1, &SectorCountFromLbn, *Src, *v228);
        QuadPart = *(unsigned int *)(*(_QWORD *)(a1 + 104) + 4LL);
        if ( (QuadPart & 0x10) != 0 || a9 != *(unsigned __int16 **)(v13 + 72) )
          goto LABEL_261;
        v235 = *(_QWORD *)(v13 + 304) + *v228;
        *(_QWORD *)(v13 + 304) = v235;
        v236 = *(_QWORD *)(v13 + 8304);
        if ( v236 < v235 )
        {
          _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 8304), v235, v236);
          v237 = *(_QWORD *)(v13 + 304)
               - (*(__int64 *)(v13 + 328) >> 8)
               - *(_QWORD *)(v13 + 6368)
               - *(_QWORD *)(v13 + 328);
          if ( v237 <= 0 )
            v237 = 0LL;
          do
          {
            v238 = *(_QWORD *)(v13 + 8344);
            v239 = v238;
            if ( v237 < v238 )
              v239 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 8344), v237, v238);
          }
          while ( v239 != v238 );
          do
          {
            v240 = *(_QWORD *)(v13 + 8352);
            v241 = v240;
            if ( v237 > v240 )
              v241 = _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 8352), v237, v240);
          }
          while ( v241 != v240 );
          v228 = Src + 1;
        }
        NtfsAddCachedRun(
          a1,
          *(_QWORD *)(a1 + 104),
          *Src
        + (unsigned __int64)(8
                           * ((*(unsigned __int16 *)(a3 + 20) << 9) + (*(_DWORD *)(a3 + 24) << *(_DWORD *)(v13 + 488)))),
          *v228,
          2,
          0);
        v11 = a4;
        goto LABEL_262;
      }
    }
    else
    {
      Lbn = (LONGLONG)(Src + 1);
      if ( (v231 << 9) + ((unsigned int)(v229 + v230 + 7) >> 3) <= v232 )
        goto LABEL_700;
    }
    if ( v15->QuadPart )
    {
      CcUnpinData((PVOID)v15->QuadPart);
      v15->QuadPart = 0LL;
    }
    v18 = 0x1D001E13B5LL;
    goto LABEL_15;
  }
  if ( a4 == 15 )
  {
    PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)&v321, (__int64)&a9);
    if ( *(_DWORD *)v321 == BaadSignature )
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0x232001E1233LL;
      goto LABEL_15;
    }
    if ( a8 && (*(_DWORD *)v321 == HoleSignature || *a8 <= *(_QWORD *)(v321 + 8)) )
      goto LABEL_19;
    if ( a9 )
      v115 = *a9;
    else
      v115 = 0;
    if ( v115 != 1795 && (!a9 ? (v116 = 0) : (v116 = *a9), v116 != 1796)
      || !NtfsCheckIndexBuffer((__int64)a9, v321, 0LL) )
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0xE001E1234LL;
      goto LABEL_15;
    }
    Lbn = v321 + 24;
    v117 = *(unsigned int *)(v321 + 24);
    v118 = v117 + 24;
    v119 = v321 + 24 + v117;
    v120 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
    v121 = *(unsigned __int16 *)(a3 + 18);
    if ( v120 )
    {
      for ( ; v118 < v121; v119 += v122 )
      {
        if ( (unsigned int)v117 >= *(_DWORD *)(Lbn + 4) )
          break;
        v122 = *(unsigned __int16 *)(v119 + 8);
        if ( !(_WORD)v122 )
          break;
        if ( (*(_BYTE *)(v119 + 12) & 2) != 0 )
          break;
        v118 += v122;
        LODWORD(v117) = v122 + v117;
      }
    }
    else
    {
      for ( ; v118 < v121; v119 += v123 )
      {
        if ( (unsigned int)v117 >= *(_DWORD *)(Lbn + 4) )
          break;
        v123 = *(unsigned __int16 *)(v119 + 8);
        if ( !(_WORD)v123 )
          break;
        v118 += v123;
        LODWORD(v117) = v123 + v117;
      }
    }
    v124 = *(unsigned __int16 *)(a3 + 18);
    if ( v118 == (_DWORD)v124 )
    {
      v125 = v321;
      v126 = (unsigned __int16 *)(v321 + v124);
      *(_QWORD *)BitMapBuffer = v321 + 8;
      v127 = v125 + 24;
      v128 = v126[4];
      memmove(v126, (char *)v126 + v128, v125 + 24 + *(unsigned int *)(v125 + 28) - ((_QWORD)v126 + v128));
      *(_DWORD *)(v127 + 4) -= v128;
      goto LABEL_260;
    }
    if ( v15->QuadPart )
    {
      CcUnpinData((PVOID)v15->QuadPart);
      v15->QuadPart = 0LL;
    }
    v80 = 0x19001E1237LL;
    goto LABEL_259;
  }
  if ( a4 <= 8 )
  {
    switch ( a4 )
    {
      case 8:
        BitMapBuffer = 0LL;
        if ( (unsigned int)Feature_339197242__private_IsEnabledDeviceUsageNoInline() )
          v49 = Size + *(unsigned __int16 *)(a3 + 16);
        else
          v49 = Size;
        PinAttributeForRestart(a1, v13, a3, v49, (__int64)v15, (__int64)&BitMapBuffer, (__int64)&a9);
        v50 = *(unsigned __int16 *)(a3 + 16);
        if ( *(unsigned __int16 *)(a3 + 14) << *(_DWORD *)(v13 + 488) < (unsigned int)v50
                                                                      + (_DWORD)Size
                                                                      + (*(unsigned __int16 *)(a3 + 20) << 9) )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x14001E1104LL;
          goto LABEL_15;
        }
        v48 = (unsigned int)Size;
        QuadPart = (__int64)BitMapBuffer + v50;
        break;
      case 2:
        if ( (unsigned int)Size + *(unsigned __int16 *)(a3 + 16) > *(_DWORD *)(a2 + 360) )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0xF001E0FF1LL;
          goto LABEL_15;
        }
        PinMftRecordForRestart(a1, a2, a3, v15, &v320);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
        {
          McTemplateU0pddi_EtwWriteTransfer(
            (__int64)v320,
            &restrsup_c4089,
            a1,
            *((unsigned __int16 *)v320 + 21),
            *((_DWORD *)v320 + 11),
            *((_BYTE *)v320 + 32));
        }
        QuadPart = (__int64)v320;
        if ( *(_DWORD *)v320 == FileSignature && a8 && *((_QWORD *)v320 + 1) >= *a8 )
          goto LABEL_261;
        *(_QWORD *)v16 = (char *)v320 + 8;
        v48 = (unsigned int)Size;
        break;
      case 3:
        PinMftRecordForRestart(a1, a2, a3, v15, &v320);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
        {
          McTemplateU0pddi_EtwWriteTransfer(
            (__int64)v320,
            &restrsup_c4121,
            a1,
            *((unsigned __int16 *)v320 + 21),
            *((_DWORD *)v320 + 11),
            *((_BYTE *)v320 + 32));
        }
        QuadPart = (__int64)v320;
        if ( *(_DWORD *)v320 == FileSignature && a8 && *((_QWORD *)v320 + 1) >= *a8 )
          goto LABEL_261;
        *(_QWORD *)v16 = (char *)v320 + 8;
        *(_WORD *)(QuadPart + 22) &= ~1u;
        ++*((_WORD *)v320 + 8);
        QuadPart = *((unsigned int *)v320 + 6);
        if ( (unsigned int)QuadPart < 0x18 )
          goto LABEL_261;
        v46 = *(_DWORD *)(v13 + 360);
        if ( (unsigned int)QuadPart > v46 )
          goto LABEL_261;
        v47 = *((_DWORD *)v320 + 7);
        if ( v47 != v46 )
          goto LABEL_261;
        v48 = (unsigned int)(v47 - QuadPart);
        QuadPart += (__int64)v320;
LABEL_150:
        memset((void *)QuadPart, 0, v48);
        goto LABEL_261;
      case 4:
        PinMftRecordForRestart(a1, a2, a3, v15, &v320);
        if ( *(_DWORD *)v320 == BaadSignature )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x229001E105BLL;
          goto LABEL_15;
        }
        if ( !a8 || *(_DWORD *)v320 != HoleSignature && *a8 > *((_QWORD *)v320 + 1) )
        {
          if ( NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
          {
            v40 = (char *)v320;
            v41 = *((unsigned __int16 *)v320 + 10);
            v42 = (char *)v320 + v41;
            v43 = *(unsigned __int16 *)(a3 + 16);
            while ( (unsigned int)v41 < v43 )
            {
              if ( *v42 == -1 )
                break;
              v44 = (unsigned int)v42[1];
              if ( !(_DWORD)v44 )
                break;
              LODWORD(v41) = v44 + v41;
              v42 = (_DWORD *)((char *)v42 + v44);
            }
            if ( (_DWORD)v41 == v43 )
            {
              if ( v43 + (unsigned int)Size <= *(_DWORD *)(v13 + 360) )
              {
                *(_QWORD *)BitMapBuffer = (char *)v320 + 8;
                v45 = &v40[*(unsigned __int16 *)(a3 + 16)];
                NtfsRestartWriteEndOfFileRecord((__int64)v40, v45, Src, Size);
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
                  && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
                {
                  McTemplateU0pddiddd_EtwWriteTransfer(
                    *((_QWORD *)v320 + 4) & 0xFFFFFFFFFFFFLL,
                    (__int64)v320,
                    a1,
                    *((unsigned __int16 *)v320 + 21),
                    *((_DWORD *)v320 + 11),
                    *((_BYTE *)v320 + 32),
                    *(_DWORD *)v45,
                    *(_WORD *)(a3 + 16),
                    Size);
                }
                goto LABEL_261;
              }
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v18 = 0xF001E105ELL;
            }
            else
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v18 = 0x10001E105DLL;
            }
          }
          else
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v18 = 0xD001E105CLL;
          }
          goto LABEL_15;
        }
        goto LABEL_19;
      case 5:
        PinMftRecordForRestart(a1, a2, a3, v15, &v320);
        if ( *(_DWORD *)v320 == BaadSignature )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x22A001E1086LL;
          goto LABEL_15;
        }
        if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
          goto LABEL_19;
        if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0xD001E1087LL;
          goto LABEL_15;
        }
        v32 = *((unsigned __int16 *)v320 + 10);
        v33 = (char *)v320 + v32;
        v34 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v32 < v34 )
        {
          if ( *v33 == -1 )
            break;
          v35 = (unsigned int)v33[1];
          if ( !(_DWORD)v35 )
            break;
          LODWORD(v32) = v35 + v32;
          v33 = (_DWORD *)((char *)v33 + v35);
        }
        if ( (_DWORD)v32 != v34 )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x10001E1088LL;
          goto LABEL_15;
        }
        v36 = Feature_3780885819__private_IsEnabledDeviceUsageNoInline();
        v37 = 24LL;
        if ( v36 )
        {
          if ( (unsigned int)Size < 0x18 )
            goto LABEL_95;
          v37 = Src[1];
          if ( (v37 & 7) != 0 )
            goto LABEL_95;
          if ( (unsigned __int64)Src + v37 > a3 + (unsigned __int64)a7 )
            goto LABEL_95;
          if ( (unsigned int)v37 > (unsigned int)Size )
            goto LABEL_95;
          v39 = (char *)v320;
          if ( (unsigned int)Size > *((_DWORD *)v320 + 7) - *((_DWORD *)v320 + 6) )
            goto LABEL_95;
        }
        else if ( (unsigned int)Size < 0x18
               || (v38 = Src[1], (v38 & 7) != 0)
               || (unsigned __int64)Src + v38 > a3 + (unsigned __int64)a7
               || (v39 = (char *)v320, (unsigned int)Size > *((_DWORD *)v320 + 7) - *((_DWORD *)v320 + 6)) )
        {
LABEL_95:
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x12001E1089LL;
          goto LABEL_15;
        }
        *(_QWORD *)v16 = v39 + 8;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
        {
          McTemplateU0pddid_EtwWriteTransfer(
            *((_QWORD *)v39 + 4) & 0xFFFFFFFFFFFFLL,
            v37,
            a1,
            *((unsigned __int16 *)v39 + 21),
            *((_DWORD *)v39 + 11),
            v39[32],
            *Src);
          v39 = (char *)v320;
        }
        NtfsRestartInsertAttribute((__int64)v39, *(unsigned __int16 *)(a3 + 16), (__int64)Src, 0LL, 0LL, 0);
        goto LABEL_261;
      default:
        QuadPart = (unsigned int)(a4 - 6);
        if ( a4 == 6 )
        {
          PinMftRecordForRestart(a1, a2, a3, v15, &v320);
          if ( *(_DWORD *)v320 == BaadSignature )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v18 = 0x22B001E10AFLL;
            goto LABEL_15;
          }
          if ( !a8 || *(_DWORD *)v320 != HoleSignature && *a8 > *((_QWORD *)v320 + 1) )
          {
            if ( NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
            {
              v27 = v320;
              v28 = *((unsigned __int16 *)v320 + 10);
              v29 = (char *)v320 + v28;
              v30 = *(unsigned __int16 *)(a3 + 16);
              while ( (unsigned int)v28 < v30 )
              {
                if ( *v29 == -1 )
                  break;
                v31 = (unsigned int)v29[1];
                if ( !(_DWORD)v31 )
                  break;
                LODWORD(v28) = v31 + v28;
                v29 = (_DWORD *)((char *)v29 + v31);
              }
              if ( (_DWORD)v28 == v30 && *v29 != -1 )
              {
                *(_QWORD *)v16 = (char *)v320 + 8;
                NtfsRestartRemoveAttribute((__int64)v27, *(unsigned __int16 *)(a3 + 16));
                goto LABEL_261;
              }
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v18 = 0x10001E10B1LL;
            }
            else
            {
              if ( v15->QuadPart )
              {
                CcUnpinData((PVOID)v15->QuadPart);
                v15->QuadPart = 0LL;
              }
              v18 = 0xD001E10B0LL;
            }
            goto LABEL_15;
          }
          goto LABEL_19;
        }
        if ( a4 != 7 )
          goto LABEL_262;
        PinMftRecordForRestart(a1, a2, a3, v15, &v320);
        if ( *(_DWORD *)v320 == BaadSignature )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x22C001E10C9LL;
          goto LABEL_15;
        }
        if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
        {
LABEL_19:
          QuadPart = v15->QuadPart;
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)QuadPart);
            v15->QuadPart = 0LL;
          }
          goto LABEL_261;
        }
        if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0xD001E10CALL;
          goto LABEL_15;
        }
        v19 = *((unsigned __int16 *)v320 + 10);
        v20 = (char *)v320 + v19;
        v21 = *(unsigned __int16 *)(a3 + 16);
        while ( (unsigned int)v19 < (unsigned int)v21 )
        {
          if ( *v20 == -1 )
            break;
          v22 = (unsigned int)v20[1];
          if ( !(_DWORD)v22 )
            break;
          LODWORD(v19) = v22 + v19;
          v20 = (_DWORD *)((char *)v20 + v22);
        }
        if ( (_DWORD)v19 != (_DWORD)v21 || *v20 == -1 )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x10001E10CBLL;
          goto LABEL_15;
        }
        v23 = Size + *(unsigned __int16 *)(a3 + 18);
        v24 = *(_DWORD *)((char *)v320 + v21 + 4);
        if ( *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10) )
        {
          v25 = v23 > v24;
        }
        else
        {
          if ( v23 > v24 && v23 - v24 > *((_DWORD *)v320 + 7) - *((_DWORD *)v320 + 6) )
            goto LABEL_38;
          v25 = 0;
        }
        if ( !v25 )
        {
          if ( !(unsigned int)Feature_2237645112__private_IsEnabledDeviceUsageNoInline()
            || *(_WORD *)(a3 + 6) == *(_WORD *)(a3 + 10)
            || *(_WORD *)(a3 + 18) >= 0x18u )
          {
            v26 = v320;
            *(_QWORD *)BitMapBuffer = (char *)v320 + 8;
            NtfsRestartChangeValue(
              (__int64)v26,
              *(unsigned __int16 *)(a3 + 16),
              *(unsigned __int16 *)(a3 + 18),
              Src,
              Size,
              *(_WORD *)(a3 + 6) != *(_WORD *)(a3 + 10));
            goto LABEL_261;
          }
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x24001E10D0LL;
LABEL_15:
          NtfsPostVcbIsCorrupt(a1, 0xC0000032, 0LL, 0LL, v18);
LABEL_261:
          v11 = a4;
          goto LABEL_262;
        }
LABEL_38:
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v18 = 0x13001E10CCLL;
        goto LABEL_15;
    }
    if ( Src )
    {
      memmove((void *)QuadPart, Src, v48);
      goto LABEL_261;
    }
    goto LABEL_150;
  }
  if ( a4 == 9 )
  {
    Lbn = 0LL;
    PinMftRecordForRestart(a1, a2, a3, v15, &v320);
    if ( *(_DWORD *)v320 == BaadSignature )
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0x22D001E111ALL;
      goto LABEL_15;
    }
    if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
      goto LABEL_19;
    if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0xD001E111BLL;
      goto LABEL_15;
    }
    v104 = (unsigned __int16 *)v320;
    v105 = *((unsigned __int16 *)v320 + 10);
    v106 = (char *)v320 + v105;
    v107 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v105 < (unsigned int)v107 )
    {
      if ( *v106 == -1 )
        break;
      v108 = (unsigned int)v106[1];
      if ( !(_DWORD)v108 )
        break;
      LODWORD(v105) = v108 + v105;
      v106 = (_DWORD *)((char *)v106 + v108);
    }
    if ( (_DWORD)v105 != (_DWORD)v107 || *v106 == -1 )
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0x10001E111CLL;
      goto LABEL_15;
    }
    v109 = *(unsigned __int16 *)(a3 + 18);
    v110 = v109 + (unsigned int)Size;
    if ( *(_DWORD *)((char *)v320 + v107) == -1
      || !*((_BYTE *)v320 + v107 + 8)
      || (unsigned __int16)v109 < *(_WORD *)((char *)v320 + v107 + 32)
      || (v111 = *(_DWORD *)((char *)v320 + v107 + 4), v109 > v111)
      || (unsigned int)v110 > v111
      && (v110 = (unsigned int)v110 - v111, (unsigned int)v110 > *((_DWORD *)v320 + 7) - *((_DWORD *)v320 + 6)) )
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0x15001E111DLL;
      goto LABEL_15;
    }
    *(_QWORD *)BitMapBuffer = (char *)v320 + 8;
    v112 = a9;
    if ( a9 )
    {
      v113 = *(_QWORD *)(*((_QWORD *)a9 + 23) + 8LL);
    }
    else
    {
      if ( !*((_DWORD *)v104 + 8) )
      {
        v114 = (__int64)(((unsigned __int64)*(unsigned __int16 *)(a3 + 20) << 9)
                       + (*(_QWORD *)(a3 + 24) << *(_BYTE *)(v13 + 488))) >> *(_BYTE *)(v13 + 492);
        LODWORD(Lbn) = v114;
        v110 = v114 >> 32;
        WORD2(Lbn) = v110;
        HIWORD(Lbn) = v104[8];
        v113 = Lbn;
        goto LABEL_384;
      }
      v113 = *((_QWORD *)v104 + 4);
    }
    Lbn = v113;
LABEL_384:
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    {
      McTemplateU0pddii_EtwWriteTransfer(
        v113 & 0xFFFFFFFFFFFFLL,
        v110,
        a1,
        v104[21],
        *((_DWORD *)v104 + 11),
        *((_BYTE *)v104 + 32),
        v113);
      v112 = a9;
      v104 = (unsigned __int16 *)v320;
    }
    LODWORD(Index) = Size;
    NtfsRestartChangeMapping(
      a1,
      v110,
      (__int64)v104,
      *(unsigned __int16 *)(a3 + 16),
      *(unsigned __int16 *)(a3 + 18),
      Src,
      (size_t)Index,
      &Lbn,
      (__int64)v112);
    goto LABEL_261;
  }
  if ( a4 != 11 )
  {
    if ( a4 != 12 )
    {
      QuadPart = (unsigned int)(a4 - 13);
      if ( a4 != 13 )
      {
        if ( a4 != 14 )
          goto LABEL_262;
        PinAttributeForRestart(a1, a2, a3, 0, (__int64)v15, (__int64)&v321, (__int64)&a9);
        if ( *(_DWORD *)v321 == BaadSignature )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x231001E120FLL;
          goto LABEL_15;
        }
        if ( a8 && (*(_DWORD *)v321 == HoleSignature || *a8 <= *(_QWORD *)(v321 + 8)) )
          goto LABEL_19;
        if ( a9 )
          v51 = *a9;
        else
          v51 = 0;
        if ( v51 != 1795 && (!a9 ? (v52 = 0) : (v52 = *a9), v52 != 1796)
          || !NtfsCheckIndexBuffer((__int64)a9, v321, 0LL) )
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0xE001E1210LL;
          goto LABEL_15;
        }
        Lbn = v321 + 24;
        *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap = *(unsigned int *)(v321 + 24);
        v53 = SectorCountFromLbn.SizeOfBitMap + 24;
        *(_QWORD *)&BitMapHeader.SizeOfBitMap = v321 + 24 + *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap;
        v54 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
        v55 = *(unsigned __int16 *)(a3 + 18);
        if ( v54 )
        {
          v56 = v53 == v55;
          if ( v53 >= v55 )
            goto LABEL_211;
          v57 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
          v58 = SectorCountFromLbn.SizeOfBitMap;
          do
          {
            if ( v58 >= *(_DWORD *)(Lbn + 4) )
              break;
            v59 = *(unsigned __int16 *)(v57 + 8);
            if ( !(_WORD)v59 )
              break;
            if ( (*(_BYTE *)(v57 + 12) & 2) != 0 )
              break;
            v53 += v59;
            v58 += v59;
            v57 += v59;
          }
          while ( v53 < v55 );
        }
        else
        {
          v56 = v53 == v55;
          if ( v53 >= v55 )
            goto LABEL_211;
          v60 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
          v61 = SectorCountFromLbn.SizeOfBitMap;
          do
          {
            if ( v61 >= *(_DWORD *)(Lbn + 4) )
              break;
            v62 = *(unsigned __int16 *)(v60 + 8);
            if ( !(_WORD)v62 )
              break;
            v53 += v62;
            v61 += v62;
            v60 += v62;
          }
          while ( v53 < v55 );
        }
        v56 = v53 == v55;
LABEL_211:
        if ( v56 )
        {
          v63 = *((unsigned __int16 *)Src + 4);
          if ( (unsigned __int64)Src + v63 > a3 + (unsigned __int64)a7
            || (unsigned int)v63 > *(_DWORD *)(Lbn + 8) - *(_DWORD *)(Lbn + 4) )
          {
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v18 = 0x1B001E1216LL;
          }
          else
          {
            if ( *((__int16 *)Src + 6) >= 0 )
            {
              v64 = v321;
              *(_QWORD *)BitMapBuffer = v321 + 8;
              NtfsRestartInsertSimpleAllocation(
                (const void **)Src,
                v64,
                (_WORD *)(v64 + *(unsigned __int16 *)(a3 + 18)));
              goto LABEL_261;
            }
            if ( v15->QuadPart )
            {
              CcUnpinData((PVOID)v15->QuadPart);
              v15->QuadPart = 0LL;
            }
            v18 = 0x23E001E1217LL;
          }
        }
        else
        {
          if ( v15->QuadPart )
          {
            CcUnpinData((PVOID)v15->QuadPart);
            v15->QuadPart = 0LL;
          }
          v18 = 0x19001E1215LL;
        }
        goto LABEL_15;
      }
      PinMftRecordForRestart(a1, a2, a3, v15, &v320);
      if ( *(_DWORD *)v320 == BaadSignature )
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v18 = 0x230001E11DELL;
        goto LABEL_15;
      }
      if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
        goto LABEL_19;
      if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v18 = 0xD001E11DFLL;
        goto LABEL_15;
      }
      v65 = *((unsigned __int16 *)v320 + 10);
      v66 = (char *)v320 + v65;
      v67 = *(unsigned __int16 *)(a3 + 16);
      while ( (unsigned int)v65 < (unsigned int)v67 )
      {
        if ( *v66 == -1 )
          break;
        v68 = (unsigned int)v66[1];
        if ( !(_DWORD)v68 )
          break;
        LODWORD(v65) = v68 + v65;
        v66 = (_DWORD *)((char *)v66 + v68);
      }
      if ( (_DWORD)v65 != (_DWORD)v67 || *v66 != 144 )
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v18 = 0x17001E11E0LL;
        goto LABEL_15;
      }
      v69 = (char *)v320 + v67;
      v70 = *(unsigned __int16 *)((char *)v320 + v67 + 20);
      v71 = (unsigned int *)((char *)v320 + v67 + v70 + 16);
      v72 = *v71;
      v73 = v72 + v70 + 16;
      v74 = (char *)v71 + v72;
      v75 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
      v76 = *(unsigned __int16 *)(a3 + 18);
      if ( v75 )
      {
        v77 = v73 == v76;
        if ( v73 >= v76 )
          goto LABEL_255;
        do
        {
          if ( v73 >= *((_DWORD *)v69 + 1) )
            break;
          v78 = *((unsigned __int16 *)v74 + 4);
          if ( !(_WORD)v78 )
            break;
          if ( (v74[12] & 2) != 0 )
            break;
          v73 += v78;
          v74 += v78;
        }
        while ( v73 < v76 );
      }
      else
      {
        v77 = v73 == v76;
        if ( v73 >= v76 )
          goto LABEL_255;
        do
        {
          if ( v73 >= *((_DWORD *)v69 + 1) )
            break;
          v79 = *((unsigned __int16 *)v74 + 4);
          if ( !(_WORD)v79 )
            break;
          v73 += v79;
          v74 += v79;
        }
        while ( v73 < v76 );
      }
      v77 = v73 == v76;
LABEL_255:
      if ( v77 )
      {
        v81 = v320;
        *(_QWORD *)BitMapBuffer = (char *)v320 + 8;
        if ( NtfsRestartDeleteSimpleRoot(
               a1,
               (unsigned __int16 *)&v69[*(unsigned __int16 *)(a3 + 18)],
               (__int64)v81,
               (unsigned __int64)v69,
               1) )
        {
          goto LABEL_260;
        }
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v80 = 0x167001E11F8LL;
      }
      else
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v80 = 0x18001E11E6LL;
      }
LABEL_259:
      NtfsPostVcbIsCorrupt(a1, 0xC0000032, 0LL, 0LL, v80);
LABEL_260:
      v13 = a2;
      goto LABEL_261;
    }
    PinMftRecordForRestart(a1, a2, a3, v15, &v320);
    if ( *(_DWORD *)v320 == BaadSignature )
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0x22F001E11AELL;
      goto LABEL_15;
    }
    if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
      goto LABEL_19;
    if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0xD001E11AFLL;
      goto LABEL_15;
    }
    v82 = *((unsigned __int16 *)v320 + 10);
    v83 = (char *)v320 + v82;
    v84 = *(unsigned __int16 *)(a3 + 16);
    while ( (unsigned int)v82 < (unsigned int)v84 )
    {
      if ( *v83 == -1 )
        break;
      v85 = (unsigned int)v83[1];
      if ( !(_DWORD)v85 )
        break;
      LODWORD(v82) = v85 + v82;
      v83 = (_DWORD *)((char *)v83 + v85);
    }
    if ( (_DWORD)v82 != (_DWORD)v84 || *v83 != 144 )
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0x17001E11B0LL;
      goto LABEL_15;
    }
    Lbn = (LONGLONG)v320 + v84;
    v86 = (unsigned int *)((char *)v320 + v84 + *(unsigned __int16 *)((char *)v320 + v84 + 20) + 16);
    v87 = *v86;
    v88 = v87 + *(unsigned __int16 *)((char *)v320 + v84 + 20) + 16;
    *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap = (char *)v86 + v87;
    v89 = Feature_155435323__private_IsEnabledDeviceUsageNoInline();
    v90 = *(unsigned __int16 *)(a3 + 18);
    v91 = Lbn;
    if ( v89 )
    {
      v92 = v88 == v90;
      if ( v88 >= v90 )
        goto LABEL_303;
      v93 = *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap;
      do
      {
        if ( v88 >= *(_DWORD *)(Lbn + 4) )
          break;
        v94 = *(unsigned __int16 *)(v93 + 8);
        if ( !(_WORD)v94 )
          break;
        if ( (*(_BYTE *)(v93 + 12) & 2) != 0 )
          break;
        v88 += v94;
        v93 += v94;
      }
      while ( v88 < v90 );
    }
    else
    {
      v92 = v88 == v90;
      if ( v88 >= v90 )
        goto LABEL_303;
      v95 = *(_QWORD *)&SectorCountFromLbn.SizeOfBitMap;
      do
      {
        if ( v88 >= *(_DWORD *)(Lbn + 4) )
          break;
        v96 = *(unsigned __int16 *)(v95 + 8);
        if ( !(_WORD)v96 )
          break;
        v88 += v96;
        v95 += v96;
      }
      while ( v88 < v90 );
    }
    v92 = v88 == v90;
LABEL_303:
    if ( v92 )
    {
      v97 = *((unsigned __int16 *)Src + 4);
      if ( (unsigned __int64)Src + v97 > a3 + (unsigned __int64)a7
        || (v98 = v320, (unsigned int)v97 > *((_DWORD *)v320 + 7) - *((_DWORD *)v320 + 6)) )
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v18 = 0x1A001E11B9LL;
      }
      else if ( *((__int16 *)Src + 6) >= 0 )
      {
        *(_QWORD *)BitMapBuffer = (char *)v320 + 8;
        if ( NtfsRestartInsertSimpleRoot(
               a1,
               (const void **)Src,
               (__int64)v98,
               v91,
               (_WORD *)(v91 + *(unsigned __int16 *)(a3 + 18))) )
        {
          goto LABEL_261;
        }
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v18 = 0x1F001E11C9LL;
      }
      else
      {
        if ( v15->QuadPart )
        {
          CcUnpinData((PVOID)v15->QuadPart);
          v15->QuadPart = 0LL;
        }
        v18 = 0x23D001E11BALL;
      }
    }
    else
    {
      if ( v15->QuadPart )
      {
        CcUnpinData((PVOID)v15->QuadPart);
        v15->QuadPart = 0LL;
      }
      v18 = 0x18001E11B8LL;
    }
    goto LABEL_15;
  }
  PinMftRecordForRestart(a1, a2, a3, v15, &v320);
  if ( *(_DWORD *)v320 == BaadSignature )
  {
    if ( v15->QuadPart )
    {
      CcUnpinData((PVOID)v15->QuadPart);
      v15->QuadPart = 0LL;
    }
    v18 = 0x22E001E1170LL;
    goto LABEL_15;
  }
  if ( a8 && (*(_DWORD *)v320 == HoleSignature || *a8 <= *((_QWORD *)v320 + 1)) )
    goto LABEL_19;
  if ( !NtfsCheckFileRecord(a1, (__int64)v320, 0LL, 0LL, 0, &BitMapHeader) )
  {
    if ( v15->QuadPart )
    {
      CcUnpinData((PVOID)v15->QuadPart);
      v15->QuadPart = 0LL;
    }
    v18 = 0xD001E1171LL;
    goto LABEL_15;
  }
  v99 = (char *)v320;
  v100 = *((unsigned __int16 *)v320 + 10);
  QuadPart = (__int64)v320 + v100;
  v101 = *(unsigned __int16 *)(a3 + 16);
  while ( (unsigned int)v100 < (unsigned int)v101 )
  {
    if ( *(_DWORD *)QuadPart == -1 )
      break;
    v102 = *(unsigned int *)(QuadPart + 4);
    if ( !(_DWORD)v102 )
      break;
    LODWORD(v100) = v102 + v100;
    QuadPart += v102;
  }
  if ( (_DWORD)v100 != (_DWORD)v101 || *(_DWORD *)QuadPart == -1 )
  {
    if ( v15->QuadPart )
    {
      CcUnpinData((PVOID)v15->QuadPart);
      v15->QuadPart = 0LL;
    }
    v18 = 0x10001E1172LL;
    goto LABEL_15;
  }
  if ( !*((_BYTE *)v320 + v101 + 8) )
  {
    if ( v15->QuadPart )
    {
      CcUnpinData((PVOID)v15->QuadPart);
      v15->QuadPart = 0LL;
    }
    v18 = 0x16001E1173LL;
    goto LABEL_15;
  }
  *(_QWORD *)v16 = (char *)v320 + 8;
  v103 = &v99[*(unsigned __int16 *)(a3 + 16)];
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
  {
    McTemplateU0pddiiiiiiiii_EtwWriteTransfer(
      *((_QWORD *)v99 + 4) & 0xFFFFFFFFFFFFLL,
      (__int64)v99,
      a1,
      *((unsigned __int16 *)v99 + 21),
      *((_DWORD *)v99 + 11),
      v99[32],
      *((_QWORD *)v103 + 5),
      *((_QWORD *)v103 + 6),
      *((_QWORD *)v103 + 7),
      *((_QWORD *)v103 + 8),
      *(_QWORD *)Src,
      *((_QWORD *)Src + 2),
      *((_QWORD *)Src + 1),
      *((_QWORD *)Src + 3));
  }
  *((_QWORD *)v103 + 5) = *(_QWORD *)Src;
  *((_QWORD *)v103 + 6) = *((_QWORD *)Src + 2);
  *((_QWORD *)v103 + 7) = *((_QWORD *)Src + 1);
  v11 = a4;
  if ( (unsigned int)Size >= 0x20 )
    *((_QWORD *)v103 + 8) = *((_QWORD *)Src + 3);
LABEL_262:
  if ( *(_BYTE *)(v13 + 10448) )
    NtfsTelemetryMountLogReplay(QuadPart, v13, v11, (unsigned __int16 *)a3);
}
