/*
 * XREFs of RaDriverScsiIrp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceScsiIrp
 *     RaidAdapterIsRegisteredForIdleDetection
 *     RaidAdapterScsiIrp
 *     RaidNtStatusToSrbStatus
 *     RaidUnitSubmitRequest
 *     RaidUnitSubmitResetRequest
 *     RaUnitAcquireRemoveLock
 *     RaUnitClaimDeviceSrb
 *     RaUnitFlushQueueSrb
 *     RaUnitFlushSrb
 *     RaUnitLockQueueSrb
 *     RaUnitQuiesceDeviceSrb
 *     RaUnitReleaseDeviceSrb
 *     RaUnitReleaseQueueSrb
 *     RaUnitResetBusSrb
 *     RaUnitSwallowStopUnitCommand
 *     RaUnitUnknownSrb
 *     RaUnitUnlockQueueSrb
 *     StorEtwIORequestDispatch
 *     StorUnitExecuteNvmeSrb
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverScsiIrp(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  int v5; // eax
  __int64 v6; // rax
  _BYTE *v7; // r12
  __int64 v8; // r15
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // r14d
  _DWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // r14d
  int v15; // r13d
  unsigned __int8 *v16; // r14
  unsigned int v17; // r11d
  unsigned int v18; // r8d
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  int v21; // r10d
  __int64 v22; // r9
  unsigned __int64 v23; // rcx
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  char v29; // al
  unsigned int v30; // eax
  bool v31; // bl
  unsigned __int64 v32; // r8
  signed __int32 v33; // eax
  signed __int32 v34; // ett
  int v35; // r10d
  __int64 v36; // rdx
  __int64 v37; // rcx
  char v38; // al
  unsigned __int64 v39; // r8
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  char v43; // al
  char v44; // al
  unsigned __int64 v45; // rdx
  char v46; // bl
  unsigned __int8 v47; // r8
  char v48; // r10
  char v49; // r13
  unsigned __int8 *v50; // r9
  unsigned int v51; // esi
  unsigned __int64 v52; // r8
  signed __int32 v53; // eax
  signed __int32 v54; // ett
  char v55; // al
  unsigned __int8 v56; // r8
  int v57; // eax
  unsigned __int8 *v58; // r9
  unsigned int v59; // esi
  __int64 v60; // rcx
  unsigned __int64 v61; // r8
  signed __int32 v62; // eax
  signed __int32 v63; // ett
  char v64; // al
  bool v65; // zf
  _DWORD *v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rax
  unsigned int *v69; // rax
  __int64 v70; // rcx
  char v71; // bl
  unsigned __int8 v72; // r8
  char v73; // r10
  char v74; // r13
  char v75; // r15
  unsigned __int8 *v76; // r9
  unsigned int v77; // esi
  char v78; // al
  unsigned __int64 v79; // rcx
  char v80; // r9
  unsigned int v81; // eax
  unsigned __int64 v82; // r8
  char v83; // bl
  unsigned __int8 v84; // r8
  unsigned __int8 *v85; // r9
  unsigned int v86; // esi
  unsigned __int64 v87; // r8
  signed __int32 v88; // eax
  __int64 v89; // r8
  char v90; // bl
  unsigned __int8 v91; // r10
  char v92; // r15
  char v93; // r11
  char v94; // r13
  _BYTE *v95; // rdx
  unsigned __int8 *v96; // r9
  unsigned int v97; // r14d
  unsigned __int16 v98; // dx
  char v99; // cl
  __int64 v100; // rcx
  __int64 v101; // rdx
  char v102; // al
  _DWORD *v103; // r12
  unsigned __int64 v104; // rdx
  char v105; // si
  _BYTE *v106; // r12
  unsigned __int8 v107; // r8
  char v108; // r10
  char v109; // r11
  char v110; // r13
  unsigned __int8 *v111; // r9
  unsigned int v112; // r15d
  __int64 v113; // rcx
  unsigned __int64 v114; // r11
  __int64 v115; // rsi
  int v116; // ecx
  int v117; // ecx
  char v118; // r15
  unsigned __int64 v119; // rcx
  char v120; // r9
  char v121; // al
  unsigned int v122; // eax
  __int64 v123; // rcx
  unsigned __int64 v124; // r11
  __int64 v125; // rbx
  int v126; // ecx
  int v127; // ecx
  char v128; // r11
  char v129; // r9
  char v130; // al
  unsigned int v131; // eax
  __int64 v132; // rcx
  unsigned __int64 v133; // r11
  __int64 v134; // rbx
  int v135; // ecx
  int v136; // ecx
  char v137; // al
  unsigned int v138; // eax
  __int64 v139; // rcx
  unsigned __int64 v140; // r11
  __int64 v141; // rbx
  int v142; // ecx
  int v143; // ecx
  char v144; // al
  unsigned int v145; // eax
  signed __int32 v146; // ett
  char v147; // al
  unsigned __int8 *v148; // r9
  unsigned int v149; // esi
  __int64 v150; // rcx
  unsigned __int64 v151; // r11
  __int64 v152; // rbx
  int v153; // ecx
  int v154; // ecx
  __int64 v155; // rcx
  unsigned __int64 v156; // r11
  __int64 v157; // rbx
  int v158; // ecx
  int v159; // ecx
  char v160; // r11
  __int64 v161; // rcx
  unsigned __int64 v162; // r11
  __int64 v163; // rbx
  int v164; // ecx
  int v165; // ecx
  char v166; // r14
  unsigned __int64 v167; // rcx
  char v168; // al
  char v169; // r9
  unsigned int v170; // eax
  unsigned __int64 v171; // r9
  __int64 v172; // rdx
  unsigned __int8 *v173; // rax
  __int64 v174; // rcx
  unsigned int *v175; // rax
  __int64 v176; // rcx
  __int64 v177; // r10
  unsigned __int8 v178; // r9
  char v179; // r13
  char v180; // bl
  char v181; // r11
  _BYTE *v182; // rdx
  char *v183; // r8
  unsigned int v184; // r15d
  __int64 v185; // rcx
  unsigned __int64 v186; // r11
  __int64 v187; // rbx
  int v188; // ecx
  int v189; // ecx
  char v190; // r15
  char v191; // cl
  char v192; // al
  char v193; // r8
  unsigned int v194; // eax
  unsigned __int64 v195; // r8
  __int64 v196; // rcx
  unsigned __int64 v197; // r8
  signed __int32 v198; // eax
  signed __int32 v199; // ett
  unsigned __int64 v200; // r8
  signed __int32 v201; // eax
  signed __int32 v202; // ett
  char v203; // al
  unsigned __int8 v204; // r8
  unsigned __int8 *v205; // r9
  unsigned int v206; // esi
  __int64 v207; // rcx
  unsigned __int64 v208; // r11
  __int64 v209; // rbx
  int v210; // ecx
  int v211; // ecx
  char v212; // al
  unsigned int v213; // eax
  unsigned __int8 *v214; // rdx
  unsigned __int8 *v215; // rax
  __int64 v216; // rcx
  _DWORD *v217; // rax
  __int64 v218; // r9
  char v219; // r11
  unsigned __int8 v220; // r8
  char v221; // r15
  char v222; // r10
  char v223; // r13
  unsigned int v224; // ebx
  __int64 v225; // rcx
  unsigned __int64 v226; // r10
  __int64 v227; // r11
  int v228; // ecx
  int v229; // ecx
  char v230; // bl
  unsigned __int64 v231; // rcx
  char v232; // al
  unsigned int v233; // eax
  __int64 v234; // [rsp+20h] [rbp-59h]
  __int64 v235; // [rsp+28h] [rbp-51h]
  char v236; // [rsp+30h] [rbp-49h]
  char v237; // [rsp+38h] [rbp-41h]
  char v238; // [rsp+40h] [rbp-39h]
  char v239; // [rsp+48h] [rbp-31h]
  unsigned __int64 v240; // [rsp+50h] [rbp-29h]
  unsigned int v241; // [rsp+60h] [rbp-19h]
  unsigned int v242; // [rsp+60h] [rbp-19h]
  unsigned int v243; // [rsp+60h] [rbp-19h]
  unsigned int v244; // [rsp+60h] [rbp-19h]
  unsigned int v245; // [rsp+60h] [rbp-19h]
  unsigned int v246; // [rsp+60h] [rbp-19h]
  unsigned int v247; // [rsp+60h] [rbp-19h]
  unsigned int v248; // [rsp+60h] [rbp-19h]
  unsigned int v249; // [rsp+60h] [rbp-19h]
  unsigned int v250; // [rsp+64h] [rbp-15h]
  unsigned int v251; // [rsp+64h] [rbp-15h]
  GUID v252; // [rsp+68h] [rbp-11h] BYREF
  GUID v253; // [rsp+78h] [rbp-1h] BYREF
  GUID Guid; // [rsp+88h] [rbp+Fh] BYREF

  v3 = a1;
  *(_QWORD *)&v253.Data1 = a1;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(_QWORD *)(v3 + 64);
  v5 = *(_DWORD *)v4;
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v6 = *(_QWORD *)(a2 + 184);
    v7 = 0LL;
    v8 = 0LL;
    Guid = 0LL;
    v9 = *(_QWORD *)(v6 + 8);
    if ( !v9 )
    {
      v65 = StorEtwLoggingEnabled == 0;
      v11 = -1073741811;
      *(_DWORD *)(a2 + 48) = -1073741811;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_BYTE *)(a2 + 141) = -84;
      if ( v65 )
      {
        goto LABEL_54;
      }
      v252 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v252);
      v28 = *(_QWORD *)(a2 + 184);
      v29 = *(_BYTE *)v28;
      if ( *(_BYTE *)v28 == 15 )
      {
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_54;
        }
        v45 = *(_QWORD *)(v28 + 8);
        v83 = 0;
        v84 = 0;
        v48 = 0;
        v49 = 0;
        if ( *(_BYTE *)(v45 + 2) != 40 )
        {
          v79 = *(unsigned __int8 *)(v45 + 72);
          v7 = *(_BYTE **)(v45 + 32);
          v84 = *(_BYTE *)(v45 + 11);
          v128 = *(_BYTE *)(v45 + 4);
          if ( *(_BYTE *)(v45 + 2) )
          {
            goto LABEL_54;
          }
          goto LABEL_318;
        }
        v85 = 0LL;
        if ( *(_DWORD *)(v45 + 20) )
        {
          goto LABEL_54;
        }
        v86 = 0;
        v244 = *(_DWORD *)(v45 + 56);
        if ( !v244 )
        {
          goto LABEL_54;
        }
        while ( 1 )
        {
          v123 = *(unsigned int *)(v45 + 4LL * v86 + 120);
          if ( (unsigned int)v123 >= 0x80 )
          {
            v124 = *(unsigned int *)(v45 + 16);
            if ( (unsigned int)v123 < (unsigned int)v124 )
            {
              v125 = (unsigned int)v123;
              v126 = *(_DWORD *)(v123 + v45);
              if ( v126 == 64 )
              {
                if ( v125 + 40 <= v124 )
                {
LABEL_309:
                  if ( *(_BYTE *)(v125 + v45 + 10) )
                  {
                    v85 = (unsigned __int8 *)(v125 + v45 + 24);
                  }
                  v128 = *(_BYTE *)(v125 + v45 + 8);
                  v7 = *(_BYTE **)(v125 + v45 + 16);
                  v84 = *(_BYTE *)(v125 + v45 + 9);
LABEL_312:
                  if ( !v85 )
                  {
                    goto LABEL_54;
                  }
                  v79 = *v85;
                  v83 = 0;
LABEL_318:
                  LOBYTE(v79) = v79 - 8;
                  if ( (v79 & 0x5D) != 0 )
                  {
                    goto LABEL_54;
                  }
                  v129 = *(_BYTE *)(v45 + 3);
                  if ( v129 != 1 && v7 && v84 )
                  {
                    v130 = *v7 & 0x7F;
                    if ( v130 == 114 || v130 == 115 )
                    {
                      v79 = (unsigned __int64)&v7[v84];
                      LOBYTE(v45) = 0;
                      if ( (unsigned __int64)(v7 + 8) <= v79 )
                      {
                        v49 = v7[2];
                        v48 = v7[1] & 0xF;
                        LOBYTE(v8) = v7[3];
                        goto LABEL_333;
                      }
                    }
                    else
                    {
                      v79 = (unsigned __int64)&v7[v84];
                      LOBYTE(v45) = 0;
                      if ( (unsigned __int64)(v7 + 8) <= v79 )
                      {
                        v48 = v7[2] & 0xF;
                        v131 = v84;
                        if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v84 )
                        {
                          v131 = (unsigned __int8)v7[7] + 8;
                        }
                        v79 = (unsigned __int64)(v7 + 13);
                        v45 = (unsigned __int64)&v7[v131];
                        if ( (unsigned __int64)(v7 + 13) <= v45 )
                        {
                          v49 = v7[12];
                        }
                        if ( (unsigned __int64)(v7 + 14) <= v45 )
                        {
                          LOBYTE(v8) = *(_BYTE *)v79;
                        }
LABEL_333:
                        LOBYTE(v45) = 1;
                      }
                    }
                    if ( (_BYTE)v45 )
                    {
                      v83 = 1;
                    }
                  }
                  if ( byte_1401784B1 >= 0 )
                  {
                    goto LABEL_54;
                  }
                  if ( !v83 )
                  {
                    goto LABEL_338;
                  }
                  goto LABEL_339;
                }
              }
              else
              {
                v127 = v126 - 65;
                if ( v127 )
                {
                  if ( v127 == 1 && v125 + 40 <= v124 )
                  {
                    if ( *(_DWORD *)(v125 + v45 + 12) )
                    {
                      v85 = (unsigned __int8 *)(v125 + v45 + 32);
                    }
                    v128 = *(_BYTE *)(v125 + v45 + 8);
                    v7 = *(_BYTE **)(v125 + v45 + 24);
                    v84 = *(_BYTE *)(v125 + v45 + 9);
                    goto LABEL_312;
                  }
                }
                else if ( v125 + 56 <= v124 )
                {
                  goto LABEL_309;
                }
              }
            }
          }
          if ( ++v86 >= v244 )
          {
            v128 = 0;
            goto LABEL_312;
          }
        }
      }
      if ( v29 != 14 )
      {
        if ( v29 != 27 )
        {
          goto LABEL_54;
        }
        if ( *(_BYTE *)(v28 + 1) == 7 && !*(_DWORD *)(v28 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) == 0 )
          {
            goto LABEL_54;
          }
          v66 = *(_DWORD **)(a2 + 56);
          if ( !v66 )
          {
            goto LABEL_298;
          }
          goto LABEL_297;
        }
        goto LABEL_107;
      }
      goto LABEL_93;
    }
    v10 = RaUnitAcquireRemoveLock(v4, (_IRP *)a2, 1);
    v11 = v10;
    if ( v10 < 0 )
    {
      v43 = RaidNtStatusToSrbStatus(v10);
      v65 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(v9 + 3) = v43;
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_BYTE *)(a2 + 141) = -84;
      *(_DWORD *)(a2 + 48) = v11;
      if ( v65 )
      {
        goto LABEL_54;
      }
      v252 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v252);
      v28 = *(_QWORD *)(a2 + 184);
      v44 = *(_BYTE *)v28;
      if ( *(_BYTE *)v28 == 15 )
      {
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_54;
        }
        v45 = *(_QWORD *)(v28 + 8);
        v46 = 0;
        v47 = 0;
        v48 = 0;
        v49 = 0;
        if ( *(_BYTE *)(v45 + 2) == 40 )
        {
          v50 = 0LL;
          if ( *(_DWORD *)(v45 + 20) )
          {
            goto LABEL_54;
          }
          v51 = 0;
          v241 = *(_DWORD *)(v45 + 56);
          if ( !v241 )
          {
            goto LABEL_54;
          }
          while ( 1 )
          {
            v132 = *(unsigned int *)(v45 + 4LL * v51 + 120);
            if ( (unsigned int)v132 >= 0x80 )
            {
              v133 = *(unsigned int *)(v45 + 16);
              if ( (unsigned int)v132 < (unsigned int)v133 )
              {
                v134 = (unsigned int)v132;
                v135 = *(_DWORD *)(v45 + v132);
                if ( v135 == 64 )
                {
                  if ( v134 + 40 <= v133 )
                  {
LABEL_353:
                    if ( *(_BYTE *)(v45 + v134 + 10) )
                    {
                      v50 = (unsigned __int8 *)(v134 + v45 + 24);
                    }
                    v128 = *(_BYTE *)(v45 + v134 + 8);
                    v7 = *(_BYTE **)(v45 + v134 + 16);
                    v47 = *(_BYTE *)(v45 + v134 + 9);
LABEL_356:
                    if ( !v50 )
                    {
                      goto LABEL_54;
                    }
                    v79 = *v50;
                    v46 = 0;
LABEL_362:
                    LOBYTE(v79) = v79 - 8;
                    if ( (v79 & 0x5D) != 0 )
                    {
                      goto LABEL_54;
                    }
                    v129 = *(_BYTE *)(v45 + 3);
                    if ( v129 == 1 || !v7 || !v47 )
                    {
                      goto LABEL_380;
                    }
                    v137 = *v7 & 0x7F;
                    if ( v137 == 114 || v137 == 115 )
                    {
                      v79 = (unsigned __int64)&v7[v47];
                      LOBYTE(v45) = 0;
                      if ( (unsigned __int64)(v7 + 8) > v79 )
                      {
                        goto LABEL_378;
                      }
                      goto LABEL_376;
                    }
                    v79 = (unsigned __int64)&v7[v47];
                    LOBYTE(v45) = 0;
                    if ( (unsigned __int64)(v7 + 8) > v79 )
                    {
                      goto LABEL_378;
                    }
                    v48 = v7[2] & 0xF;
                    v138 = v47;
                    if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v47 )
                    {
                      v138 = (unsigned __int8)v7[7] + 8;
                    }
                    v79 = (unsigned __int64)(v7 + 13);
                    v45 = (unsigned __int64)&v7[v138];
                    if ( (unsigned __int64)(v7 + 13) <= v45 )
                    {
LABEL_372:
                      v49 = v7[12];
                    }
LABEL_373:
                    if ( (unsigned __int64)(v7 + 14) <= v45 )
                    {
                      LOBYTE(v8) = *(_BYTE *)v79;
                    }
LABEL_377:
                    LOBYTE(v45) = 1;
                    goto LABEL_378;
                  }
                }
                else
                {
                  v136 = v135 - 65;
                  if ( v136 )
                  {
                    if ( v136 == 1 && v134 + 40 <= v133 )
                    {
                      if ( *(_DWORD *)(v45 + v134 + 12) )
                      {
                        v50 = (unsigned __int8 *)(v134 + v45 + 32);
                      }
                      v128 = *(_BYTE *)(v45 + v134 + 8);
                      v7 = *(_BYTE **)(v45 + v134 + 24);
                      v47 = *(_BYTE *)(v45 + v134 + 9);
                      goto LABEL_356;
                    }
                  }
                  else if ( v134 + 56 <= v133 )
                  {
                    goto LABEL_353;
                  }
                }
              }
            }
            if ( ++v51 >= v241 )
            {
              v128 = 0;
              goto LABEL_356;
            }
          }
        }
        v79 = *(unsigned __int8 *)(v45 + 72);
        v7 = *(_BYTE **)(v45 + 32);
        v47 = *(_BYTE *)(v45 + 11);
        v128 = *(_BYTE *)(v45 + 4);
        if ( *(_BYTE *)(v45 + 2) )
        {
          goto LABEL_54;
        }
        goto LABEL_362;
      }
      if ( v44 == 14 )
      {
        goto LABEL_93;
      }
      if ( v44 != 27 )
      {
        goto LABEL_54;
      }
      if ( *(_BYTE *)(v28 + 1) != 7 )
      {
        goto LABEL_107;
      }
      v65 = *(_DWORD *)(v28 + 8) == 0;
LABEL_148:
      if ( v65 )
      {
        if ( (byte_1401784B2 & 0x40) == 0 )
        {
          goto LABEL_54;
        }
        v66 = *(_DWORD **)(a2 + 56);
        if ( !v66 )
        {
          goto LABEL_298;
        }
        goto LABEL_297;
      }
      goto LABEL_107;
    }
    v12 = *(_DWORD **)(v4 + 24);
    if ( *v12 == 1314275652 )
    {
      v13 = (__int64)v12 + 274;
    }
    else if ( *v12 == 1094997074 )
    {
      v13 = (__int64)v12 + 482;
    }
    else
    {
      v13 = 98LL;
    }
    if ( *(_BYTE *)(v9 + 2) == 40 )
    {
      if ( *(_BYTE *)v13 == 1 )
      {
        v8 = v9;
        v14 = *(_DWORD *)(v9 + 20);
        v15 = *(_DWORD *)(v9 + 24);
        if ( *(_DWORD *)(v9 + 8) == 1397899864 && !*(_DWORD *)(v9 + 48) && !*(_QWORD *)(v9 + 72) )
        {
LABEL_14:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_qqD(
              WPP_GLOBAL_Control->Logger,
              0xFu,
              (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
              v4,
              a2,
              v14);
          }
          if ( (v15 & 0x100000) != 0 )
          {
            if ( RaidAdapterIsRegisteredForIdleDetection(*(_QWORD *)(v4 + 24))
              && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 5024LL) + 20LL) & 1) == 0
              || (v60 = *(_QWORD *)(v4 + 24), (*(_BYTE *)(v60 + 107) & 4) != 0)
              || *(_DWORD *)(v60 + 348) != 1 )
            {
              *(_BYTE *)(v9 + 3) = 36;
              *(_QWORD *)(a2 + 56) = 0LL;
              v61 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
              v62 = *(_DWORD *)(v61 + *(_QWORD *)(v4 + 40));
              while ( (v62 & 1) == 0 )
              {
                v63 = v62;
                v62 = _InterlockedCompareExchange((volatile signed __int32 *)(v61 + *(_QWORD *)(v4 + 40)), v62 - 2, v62);
                if ( v63 == v62 )
                {
                  goto LABEL_127;
                }
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
              {
                KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
              }
LABEL_127:
              v65 = StorEtwLoggingEnabled == 0;
              v11 = -1073741823;
              *(_DWORD *)(a2 + 48) = -1073741823;
              *(_BYTE *)(a2 + 141) = -84;
              if ( v65 )
              {
                goto LABEL_54;
              }
              v252 = 0LL;
              IoGetActivityIdIrp((PIRP)a2, &v252);
              v27 = *(_QWORD *)(a2 + 184);
              v64 = *(_BYTE *)v27;
              if ( *(_BYTE *)v27 != 15 )
              {
                if ( v64 != 14 )
                {
                  if ( v64 != 27 )
                  {
                    goto LABEL_54;
                  }
                  if ( *(_BYTE *)(v27 + 1) != 7 )
                  {
                    goto LABEL_107;
                  }
                  v65 = *(_DWORD *)(v27 + 8) == 0;
                  goto LABEL_148;
                }
LABEL_93:
                if ( (byte_1401784B2 & 8) != 0 )
                {
                  LODWORD(v234) = *(_DWORD *)(a2 + 48);
                  McTemplateK0pd_EtwWriteTransfer(v28, &EventNonReadWriteRequestComplete, &v252, a2, v234);
                }
                goto LABEL_54;
              }
              if ( byte_1401784B1 >= 0 )
              {
                goto LABEL_54;
              }
              v45 = *(_QWORD *)(v27 + 8);
              v71 = 0;
              v72 = 0;
              v73 = 0;
              v74 = 0;
              v75 = 0;
              if ( *(_BYTE *)(v45 + 2) == 40 )
              {
                v76 = 0LL;
                if ( *(_DWORD *)(v45 + 20) )
                {
                  goto LABEL_54;
                }
                v77 = 0;
                v243 = *(_DWORD *)(v45 + 56);
                if ( !v243 )
                {
                  goto LABEL_54;
                }
                while ( 1 )
                {
                  v155 = *(unsigned int *)(v45 + 4LL * v77 + 120);
                  if ( (unsigned int)v155 >= 0x80 )
                  {
                    v156 = *(unsigned int *)(v45 + 16);
                    if ( (unsigned int)v155 < (unsigned int)v156 )
                    {
                      v157 = (unsigned int)v155;
                      v158 = *(_DWORD *)(v155 + v45);
                      if ( v158 == 64 )
                      {
                        if ( v157 + 40 <= v156 )
                        {
LABEL_458:
                          if ( *(_BYTE *)(v157 + v45 + 10) )
                          {
                            v76 = (unsigned __int8 *)(v157 + v45 + 24);
                          }
                          v160 = *(_BYTE *)(v157 + v45 + 8);
                          v7 = *(_BYTE **)(v157 + v45 + 16);
                          v72 = *(_BYTE *)(v157 + v45 + 9);
LABEL_461:
                          if ( v76 )
                          {
                            v79 = *v76;
                            v71 = 0;
                            goto LABEL_467;
                          }
                          goto LABEL_54;
                        }
                      }
                      else
                      {
                        v159 = v158 - 65;
                        if ( v159 )
                        {
                          if ( v159 == 1 && v157 + 40 <= v156 )
                          {
                            if ( *(_DWORD *)(v157 + v45 + 12) )
                            {
                              v76 = (unsigned __int8 *)(v157 + v45 + 32);
                            }
                            v160 = *(_BYTE *)(v157 + v45 + 8);
                            v7 = *(_BYTE **)(v157 + v45 + 24);
                            v72 = *(_BYTE *)(v157 + v45 + 9);
                            goto LABEL_461;
                          }
                        }
                        else if ( v157 + 56 <= v156 )
                        {
                          goto LABEL_458;
                        }
                      }
                    }
                  }
                  if ( ++v77 >= v243 )
                  {
                    v160 = 0;
                    goto LABEL_461;
                  }
                }
              }
              v79 = *(unsigned __int8 *)(v45 + 72);
              v7 = *(_BYTE **)(v45 + 32);
              v72 = *(_BYTE *)(v45 + 11);
              v160 = *(_BYTE *)(v45 + 4);
              if ( *(_BYTE *)(v45 + 2) )
              {
                goto LABEL_54;
              }
LABEL_467:
              LOBYTE(v79) = v79 - 8;
              if ( (v79 & 0x5D) == 0 )
              {
                if ( *(_BYTE *)(v45 + 3) == 1 || !v7 || !v72 )
                {
                  goto LABEL_205;
                }
                v78 = *v7 & 0x7F;
                if ( v78 != 114 && v78 != 115 )
                {
                  v79 = (unsigned __int64)&v7[v72];
                  v80 = 0;
                  if ( (unsigned __int64)(v7 + 8) <= v79 )
                  {
                    v81 = v72;
                    v73 = v7[2] & 0xF;
                    if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v72 )
                    {
                      v81 = (unsigned __int8)v7[7] + 8;
                    }
                    v79 = (unsigned __int64)(v7 + 13);
                    v82 = (unsigned __int64)&v7[v81];
                    if ( (unsigned __int64)(v7 + 13) <= v82 )
                    {
                      goto LABEL_184;
                    }
                    goto LABEL_185;
                  }
                  goto LABEL_203;
                }
                v79 = (unsigned __int64)&v7[v72];
                v80 = 0;
                if ( (unsigned __int64)(v7 + 8) > v79 )
                {
                  goto LABEL_203;
                }
                goto LABEL_647;
              }
LABEL_54:
              IofCompleteRequest((PIRP)a2, 0);
              goto LABEL_41;
            }
          }
          switch ( v14 )
          {
            case 0:
              if ( *(_BYTE *)(v9 + 2) != 40 )
              {
                v16 = (unsigned __int8 *)(v9 + 72);
                goto LABEL_30;
              }
              v16 = 0LL;
              if ( *(_BYTE *)(v8 + 2) == 40 && !*(_DWORD *)(v8 + 20) )
              {
                v17 = *(_DWORD *)(v8 + 56);
                v18 = 0;
                if ( v17 )
                {
                  while ( 1 )
                  {
                    v19 = *(unsigned int *)(v8 + 4LL * v18 + 120);
                    if ( (unsigned int)v19 < 0x80 )
                    {
                      goto LABEL_27;
                    }
                    v20 = *(unsigned int *)(v8 + 16);
                    if ( (unsigned int)v19 >= (unsigned int)v20 )
                    {
                      goto LABEL_27;
                    }
                    v21 = *(_DWORD *)(v8 + v19);
                    v22 = v8 + v19;
                    if ( v21 == 64 )
                    {
                      break;
                    }
                    v35 = v21 - 65;
                    if ( !v35 )
                    {
                      v23 = v19 + 56;
LABEL_26:
                      if ( v23 <= v20 )
                      {
                        if ( *(_BYTE *)(v22 + 10) )
                        {
                          v16 = (unsigned __int8 *)(v22 + 24);
                        }
                        goto LABEL_30;
                      }
                      goto LABEL_27;
                    }
                    if ( v35 == 1 && v19 + 40 <= v20 )
                    {
                      if ( *(_DWORD *)(v22 + 12) )
                      {
                        v16 = (unsigned __int8 *)(v22 + 32);
                      }
                      goto LABEL_30;
                    }
LABEL_27:
                    if ( ++v18 >= v17 )
                    {
                      goto LABEL_30;
                    }
                  }
                  v23 = v19 + 40;
                  goto LABEL_26;
                }
              }
LABEL_30:
              if ( !v16 )
              {
                goto LABEL_34;
              }
              if ( *v16 == 27 && (v16[4] & 1) == 0 && RaUnitSwallowStopUnitCommand(v4) )
              {
                v65 = StorEtwLoggingEnabled == 0;
                *(_BYTE *)(v9 + 3) = 1;
                *(_QWORD *)(a2 + 56) = 0LL;
                *(_BYTE *)(a2 + 141) = -84;
                *(_DWORD *)(a2 + 48) = 0;
                if ( v65 )
                {
                  goto LABEL_75;
                }
                v252 = 0LL;
                IoGetActivityIdIrp((PIRP)a2, &v252);
                v37 = *(_QWORD *)(a2 + 184);
                v38 = *(_BYTE *)v37;
                if ( *(_BYTE *)v37 != 15 )
                {
                  if ( v38 == 14 )
                  {
                    if ( (byte_1401784B2 & 8) != 0 )
                    {
                      LODWORD(v234) = *(_DWORD *)(a2 + 48);
                      McTemplateK0pd_EtwWriteTransfer(v37, &EventNonReadWriteRequestComplete, &v252, a2, v234);
                    }
                  }
                  else if ( v38 == 27 )
                  {
                    if ( *(_BYTE *)(v37 + 1) != 7 || *(_DWORD *)(v37 + 8) )
                    {
                      if ( (byte_1401784B2 & 0x20) != 0 )
                      {
                        LODWORD(v234) = *(_DWORD *)(a2 + 48);
                        McTemplateK0pd_EtwWriteTransfer(v37, &EventPnpRequestComplete, &v252, a2, v234);
                      }
                    }
                    else if ( (byte_1401784B2 & 0x40) != 0 )
                    {
                      v69 = *(unsigned int **)(a2 + 56);
                      if ( v69 )
                      {
                        v70 = *v69;
                      }
                      else
                      {
                        v70 = 0LL;
                      }
                      LODWORD(v235) = *(_DWORD *)(a2 + 48);
                      LODWORD(v234) = v70;
                      McTemplateK0pqd_EtwWriteTransfer(v70, v36, &v252, a2, v234, v235);
                    }
                  }
                  goto LABEL_75;
                }
                if ( byte_1401784B1 >= 0 )
                {
LABEL_75:
                  IofCompleteRequest((PIRP)a2, 0);
                  v39 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
                  v40 = *(_DWORD *)(v39 + *(_QWORD *)(v4 + 40));
                  while ( (v40 & 1) == 0 )
                  {
                    v41 = v40;
                    v40 = _InterlockedCompareExchange(
                            (volatile signed __int32 *)(v39 + *(_QWORD *)(v4 + 40)),
                            v40 - 2,
                            v40);
                    if ( v41 == v40 )
                    {
                      goto LABEL_78;
                    }
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
                  {
                    KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
                  }
LABEL_78:
                  v42 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                    || WPP_GLOBAL_Control->Level < 4u )
                  {
                    goto LABEL_79;
                  }
                  v98 = 16;
                  goto LABEL_514;
                }
                v89 = *(_QWORD *)(v37 + 8);
                v90 = 0;
                v91 = 0;
                v92 = 0;
                v93 = 0;
                v94 = 0;
                v95 = 0LL;
                if ( *(_BYTE *)(v89 + 2) == 40 )
                {
                  v96 = 0LL;
                  if ( *(_DWORD *)(v89 + 20) )
                  {
                    goto LABEL_75;
                  }
                  v97 = 0;
                  v245 = *(_DWORD *)(v89 + 56);
                  if ( !v245 )
                  {
                    goto LABEL_75;
                  }
                  while ( 1 )
                  {
                    v161 = *(unsigned int *)(v89 + 4LL * v97 + 120);
                    if ( (unsigned int)v161 >= 0x80 )
                    {
                      v162 = *(unsigned int *)(v89 + 16);
                      if ( (unsigned int)v161 < (unsigned int)v162 )
                      {
                        v163 = (unsigned int)v161;
                        v164 = *(_DWORD *)(v89 + v161);
                        if ( v164 == 64 )
                        {
                          if ( v163 + 40 <= v162 )
                          {
LABEL_482:
                            if ( *(_BYTE *)(v89 + v163 + 10) )
                            {
                              v96 = (unsigned __int8 *)(v163 + v89 + 24);
                            }
                            v166 = *(_BYTE *)(v89 + v163 + 8);
                            v95 = *(_BYTE **)(v89 + v163 + 16);
                            v91 = *(_BYTE *)(v89 + v163 + 9);
LABEL_485:
                            if ( v96 )
                            {
                              v167 = *v96;
                              v93 = 0;
                              v90 = 0;
                              goto LABEL_491;
                            }
                            goto LABEL_75;
                          }
                        }
                        else
                        {
                          v165 = v164 - 65;
                          if ( v165 )
                          {
                            if ( v165 == 1 && v163 + 40 <= v162 )
                            {
                              if ( *(_DWORD *)(v89 + v163 + 12) )
                              {
                                v96 = (unsigned __int8 *)(v163 + v89 + 32);
                              }
                              v166 = *(_BYTE *)(v89 + v163 + 8);
                              v95 = *(_BYTE **)(v89 + v163 + 24);
                              v91 = *(_BYTE *)(v89 + v163 + 9);
                              goto LABEL_485;
                            }
                          }
                          else if ( v163 + 56 <= v162 )
                          {
                            goto LABEL_482;
                          }
                        }
                      }
                    }
                    if ( ++v97 >= v245 )
                    {
                      v166 = 0;
                      goto LABEL_485;
                    }
                  }
                }
                v167 = *(unsigned __int8 *)(v89 + 72);
                v95 = *(_BYTE **)(v89 + 32);
                v91 = *(_BYTE *)(v89 + 11);
                v166 = *(_BYTE *)(v89 + 4);
                if ( *(_BYTE *)(v89 + 2) )
                {
                  goto LABEL_75;
                }
LABEL_491:
                LOBYTE(v167) = v167 - 8;
                if ( (v167 & 0x5D) != 0 )
                {
                  goto LABEL_75;
                }
                if ( *(_BYTE *)(v89 + 3) == 1 || !v95 || !v91 )
                {
LABEL_510:
                  if ( byte_1401784B1 < 0 )
                  {
                    if ( !v90 )
                    {
                      v94 = 0;
                      v93 = 0;
                      v92 = 0;
                    }
                    LOBYTE(v235) = *(_BYTE *)(v89 + 3);
                    LODWORD(v234) = *(_DWORD *)(a2 + 48);
                    McTemplateK0pduuuuup_EtwWriteTransfer(
                      v167,
                      (__int64)v95,
                      &v252,
                      a2,
                      v234,
                      v235,
                      v166,
                      v92,
                      v93,
                      v94,
                      a2);
                  }
                  goto LABEL_75;
                }
                v168 = *v95 & 0x7F;
                if ( v168 == 114 || v168 == 115 )
                {
                  v167 = (unsigned __int64)&v95[v91];
                  v169 = 0;
                  if ( (unsigned __int64)(v95 + 8) > v167 )
                  {
                    goto LABEL_508;
                  }
                  v93 = v95[2];
                  v92 = v95[1] & 0xF;
                  v94 = v95[3];
                }
                else
                {
                  v167 = (unsigned __int64)&v95[v91];
                  v169 = 0;
                  if ( (unsigned __int64)(v95 + 8) > v167 )
                  {
                    goto LABEL_508;
                  }
                  v92 = v95[2] & 0xF;
                  v170 = v91;
                  if ( (unsigned int)(unsigned __int8)v95[7] + 8 <= v91 )
                  {
                    v170 = (unsigned __int8)v95[7] + 8;
                  }
                  v167 = (unsigned __int64)(v95 + 13);
                  v171 = (unsigned __int64)&v95[v170];
                  if ( (unsigned __int64)(v95 + 13) > v171 )
                  {
                    v93 = 0;
                  }
                  else
                  {
                    v93 = v95[12];
                  }
                  if ( (unsigned __int64)(v95 + 14) <= v171 )
                  {
                    v94 = *(_BYTE *)v167;
                  }
                }
                v169 = 1;
LABEL_508:
                if ( v169 )
                {
                  v90 = 1;
                }
                goto LABEL_510;
              }
              v24 = *(_QWORD *)(v4 + 24);
              if ( (*(_DWORD *)(v24 + 128) & 4) == 0 && !*(_DWORD *)(v24 + 328) )
              {
LABEL_34:
                if ( DisableIEEE1667 && v16 )
                {
                  if ( *v16 == 0xA2 )
                  {
                    if ( v16[1] != 0xEE )
                    {
                      goto LABEL_35;
                    }
                    goto LABEL_600;
                  }
                  if ( *v16 == 0xB5 && v16[1] == 0xEE )
                  {
LABEL_600:
                    *(_BYTE *)(v9 + 3) = 4;
                    *(_QWORD *)(a2 + 56) = 0LL;
                    v200 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
                    v201 = *(_DWORD *)(v200 + *(_QWORD *)(v4 + 40));
                    while ( (v201 & 1) == 0 )
                    {
                      v202 = v201;
                      v201 = _InterlockedCompareExchange(
                               (volatile signed __int32 *)(v200 + *(_QWORD *)(v4 + 40)),
                               v201 - 2,
                               v201);
                      if ( v202 == v201 )
                      {
                        goto LABEL_606;
                      }
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
                    {
                      KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
                    }
LABEL_606:
                    v65 = StorEtwLoggingEnabled == 0;
                    v11 = -1073741637;
                    *(_DWORD *)(a2 + 48) = -1073741637;
                    *(_BYTE *)(a2 + 141) = -84;
                    if ( v65 )
                    {
                      goto LABEL_54;
                    }
                    v252 = 0LL;
                    IoGetActivityIdIrp((PIRP)a2, &v252);
                    v27 = *(_QWORD *)(a2 + 184);
                    v203 = *(_BYTE *)v27;
                    if ( *(_BYTE *)v27 == 15 )
                    {
                      if ( byte_1401784B1 >= 0 )
                      {
                        goto LABEL_54;
                      }
                      v45 = *(_QWORD *)(v27 + 8);
                      v71 = 0;
                      v204 = 0;
                      v73 = 0;
                      v74 = 0;
                      v75 = 0;
                      if ( *(_BYTE *)(v45 + 2) != 40 )
                      {
                        v79 = *(unsigned __int8 *)(v45 + 72);
                        v7 = *(_BYTE **)(v45 + 32);
                        v204 = *(_BYTE *)(v45 + 11);
                        v160 = *(_BYTE *)(v45 + 4);
                        if ( *(_BYTE *)(v45 + 2) )
                        {
                          goto LABEL_54;
                        }
                        goto LABEL_635;
                      }
                      v205 = 0LL;
                      if ( *(_DWORD *)(v45 + 20) )
                      {
                        goto LABEL_54;
                      }
                      v206 = 0;
                      v248 = *(_DWORD *)(v45 + 56);
                      if ( !v248 )
                      {
                        goto LABEL_54;
                      }
                      while ( 1 )
                      {
                        v207 = *(unsigned int *)(v45 + 4LL * v206 + 120);
                        if ( (unsigned int)v207 >= 0x80 )
                        {
                          v208 = *(unsigned int *)(v45 + 16);
                          if ( (unsigned int)v207 < (unsigned int)v208 )
                          {
                            v209 = (unsigned int)v207;
                            v210 = *(_DWORD *)(v207 + v45);
                            if ( v210 == 64 )
                            {
                              if ( v209 + 40 <= v208 )
                              {
LABEL_626:
                                if ( *(_BYTE *)(v209 + v45 + 10) )
                                {
                                  v205 = (unsigned __int8 *)(v209 + v45 + 24);
                                }
                                v160 = *(_BYTE *)(v209 + v45 + 8);
                                v7 = *(_BYTE **)(v209 + v45 + 16);
                                v204 = *(_BYTE *)(v209 + v45 + 9);
LABEL_629:
                                if ( !v205 )
                                {
                                  goto LABEL_54;
                                }
                                v79 = *v205;
                                v71 = 0;
LABEL_635:
                                LOBYTE(v79) = v79 - 8;
                                if ( (v79 & 0x5D) != 0 )
                                {
                                  goto LABEL_54;
                                }
                                if ( *(_BYTE *)(v45 + 3) == 1 || !v7 || !v204 )
                                {
                                  goto LABEL_205;
                                }
                                v212 = *v7 & 0x7F;
                                if ( v212 != 114 && v212 != 115 )
                                {
                                  v79 = (unsigned __int64)&v7[v204];
                                  v80 = 0;
                                  if ( (unsigned __int64)(v7 + 8) <= v79 )
                                  {
                                    v213 = v204;
                                    v73 = v7[2] & 0xF;
                                    if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v204 )
                                    {
                                      v213 = (unsigned __int8)v7[7] + 8;
                                    }
                                    v79 = (unsigned __int64)(v7 + 13);
                                    v82 = (unsigned __int64)&v7[v213];
                                    if ( (unsigned __int64)(v7 + 13) <= v82 )
                                    {
LABEL_184:
                                      v74 = v7[12];
                                    }
LABEL_185:
                                    if ( (unsigned __int64)(v7 + 14) <= v82 )
                                    {
                                      v75 = *(_BYTE *)v79;
                                    }
LABEL_187:
                                    v80 = 1;
                                  }
LABEL_203:
                                  if ( v80 )
                                  {
                                    v71 = 1;
                                  }
LABEL_205:
                                  if ( byte_1401784B1 >= 0 )
                                  {
                                    goto LABEL_54;
                                  }
                                  if ( !v71 )
                                  {
                                    v75 = 0;
                                    v74 = 0;
                                    v73 = 0;
                                  }
                                  v240 = a2;
                                  v239 = v75;
                                  v238 = v74;
                                  v237 = v73;
                                  v236 = v160;
                                  LOBYTE(v235) = *(_BYTE *)(v45 + 3);
LABEL_342:
                                  LODWORD(v234) = *(_DWORD *)(a2 + 48);
                                  McTemplateK0pduuuuup_EtwWriteTransfer(
                                    v79,
                                    v45,
                                    &v252,
                                    a2,
                                    v234,
                                    v235,
                                    v236,
                                    v237,
                                    v238,
                                    v239,
                                    v240);
                                  goto LABEL_54;
                                }
                                v79 = (unsigned __int64)&v7[v204];
                                v80 = 0;
                                if ( (unsigned __int64)(v7 + 8) > v79 )
                                {
                                  goto LABEL_203;
                                }
LABEL_647:
                                v74 = v7[2];
                                v73 = v7[1] & 0xF;
                                v75 = v7[3];
                                goto LABEL_187;
                              }
                            }
                            else
                            {
                              v211 = v210 - 65;
                              if ( v211 )
                              {
                                if ( v211 == 1 && v209 + 40 <= v208 )
                                {
                                  if ( *(_DWORD *)(v209 + v45 + 12) )
                                  {
                                    v205 = (unsigned __int8 *)(v209 + v45 + 32);
                                  }
                                  v160 = *(_BYTE *)(v209 + v45 + 8);
                                  v7 = *(_BYTE **)(v209 + v45 + 24);
                                  v204 = *(_BYTE *)(v209 + v45 + 9);
                                  goto LABEL_629;
                                }
                              }
                              else if ( v209 + 56 <= v208 )
                              {
                                goto LABEL_626;
                              }
                            }
                          }
                        }
                        if ( ++v206 >= v248 )
                        {
                          v160 = 0;
                          goto LABEL_629;
                        }
                      }
                    }
                    if ( v203 == 14 )
                    {
                      goto LABEL_93;
                    }
                    if ( v203 != 27 )
                    {
                      goto LABEL_54;
                    }
                    if ( *(_BYTE *)(v27 + 1) != 7 )
                    {
                      goto LABEL_107;
                    }
                    v65 = *(_DWORD *)(v27 + 8) == 0;
                    goto LABEL_148;
                  }
                }
LABEL_35:
                if ( StorEtwLoggingEnabled && (byte_1401784B1 & 0x1E) != 0 )
                {
                  if ( (v25 = *v16, (_BYTE)v25 == 8)
                    || (unsigned __int8)v25 <= 0x2Au && (v67 = 0x50000000400LL, _bittest64(&v67, v25))
                    || (LOBYTE(v25) = v25 + 120, (unsigned __int8)v25 <= 0x22u)
                    && (v68 = 0x500000005LL, _bittest64(&v68, v25)) )
                  {
                    IoGetActivityIdIrp((PIRP)a2, &Guid);
                    StorEtwIORequestDispatch((_IRP *)a2);
                  }
                }
                v11 = RaidUnitSubmitRequest(v4, a2);
                if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                  && WPP_GLOBAL_Control->Level >= 4u )
                {
                  LODWORD(v235) = v11;
                  WPP_SF_qqD(
                    WPP_GLOBAL_Control->Logger,
                    0x13u,
                    (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
                    v4,
                    a2,
                    v235);
                }
                goto LABEL_41;
              }
              v99 = 0;
              if ( (v15 & 0x800) != 0 && (*(_DWORD *)(v4 + 512) & 0x40) != 0 )
              {
                if ( *v16 == 53 )
                {
LABEL_515:
                  v99 = 1;
                  goto LABEL_516;
                }
                if ( *v16 == 27 )
                {
                  if ( (v16[4] & 1) != 0 )
                  {
                    goto LABEL_518;
                  }
                  goto LABEL_515;
                }
              }
LABEL_516:
              if ( *v16 != 27 || (v16[4] & 1) == 0 )
              {
LABEL_519:
                if ( !v99 )
                {
                  goto LABEL_34;
                }
LABEL_520:
                v65 = StorEtwLoggingEnabled == 0;
                *(_BYTE *)(v9 + 3) = 1;
                *(_QWORD *)(a2 + 56) = 0LL;
                *(_BYTE *)(a2 + 141) = -84;
                *(_DWORD *)(a2 + 48) = 0;
                if ( v65 )
                {
                  goto LABEL_582;
                }
                v252 = 0LL;
                IoGetActivityIdIrp((PIRP)a2, &v252);
                v173 = *(unsigned __int8 **)(a2 + 184);
                v174 = *v173;
                if ( (_BYTE)v174 != 15 )
                {
                  if ( (_BYTE)v174 == 14 )
                  {
                    if ( (byte_1401784B2 & 8) != 0 )
                    {
                      LODWORD(v234) = *(_DWORD *)(a2 + 48);
                      McTemplateK0pd_EtwWriteTransfer(v174, &EventNonReadWriteRequestComplete, &v252, a2, v234);
                    }
                  }
                  else if ( (_BYTE)v174 == 27 )
                  {
                    if ( v173[1] != 7 || *((_DWORD *)v173 + 2) )
                    {
                      if ( (byte_1401784B2 & 0x20) != 0 )
                      {
                        LODWORD(v234) = *(_DWORD *)(a2 + 48);
                        McTemplateK0pd_EtwWriteTransfer(v174, &EventPnpRequestComplete, &v252, a2, v234);
                      }
                    }
                    else if ( (byte_1401784B2 & 0x40) != 0 )
                    {
                      v175 = *(unsigned int **)(a2 + 56);
                      if ( v175 )
                      {
                        v176 = *v175;
                      }
                      else
                      {
                        v176 = 0LL;
                      }
                      LODWORD(v235) = *(_DWORD *)(a2 + 48);
                      LODWORD(v234) = v176;
                      McTemplateK0pqd_EtwWriteTransfer(v176, v172, &v252, a2, v234, v235);
                    }
                  }
                  goto LABEL_582;
                }
                if ( byte_1401784B1 >= 0 )
                {
LABEL_582:
                  IofCompleteRequest((PIRP)a2, 0);
                  v197 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
                  v198 = *(_DWORD *)(v197 + *(_QWORD *)(v4 + 40));
                  while ( (v198 & 1) == 0 )
                  {
                    v199 = v198;
                    v198 = _InterlockedCompareExchange(
                             (volatile signed __int32 *)(v197 + *(_QWORD *)(v4 + 40)),
                             v198 - 2,
                             v198);
                    if ( v199 == v198 )
                    {
                      goto LABEL_588;
                    }
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
                  {
                    KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
                  }
LABEL_588:
                  if ( *v16 == 53 )
                  {
                    v42 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || WPP_GLOBAL_Control->Level < 4u )
                    {
                      goto LABEL_79;
                    }
                    v98 = 17;
                  }
                  else
                  {
                    if ( *v16 != 27 )
                    {
                      goto LABEL_79;
                    }
                    v42 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                      || WPP_GLOBAL_Control->Level < 4u )
                    {
                      goto LABEL_79;
                    }
                    v98 = 18;
                  }
LABEL_514:
                  WPP_SF_qq(v42->Logger, v98, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, v4, a2);
LABEL_79:
                  v11 = 0;
LABEL_41:
                  v3 = *(_QWORD *)&v253.Data1;
                  goto LABEL_42;
                }
                v177 = *((_QWORD *)v173 + 1);
                v178 = 0;
                v179 = 0;
                v180 = 0;
                v181 = 0;
                v182 = 0LL;
                LOBYTE(v250) = 0;
                if ( *(_BYTE *)(v177 + 2) == 40 )
                {
                  v183 = 0LL;
                  if ( *(_DWORD *)(v177 + 20) )
                  {
                    goto LABEL_582;
                  }
                  v184 = 0;
                  v247 = *(_DWORD *)(v177 + 56);
                  if ( !v247 )
                  {
                    goto LABEL_582;
                  }
                  while ( 1 )
                  {
                    v185 = *(unsigned int *)(v177 + 4LL * v184 + 120);
                    if ( (unsigned int)v185 >= 0x80 )
                    {
                      v186 = *(unsigned int *)(v177 + 16);
                      if ( (unsigned int)v185 < (unsigned int)v186 )
                      {
                        v187 = (unsigned int)v185;
                        v188 = *(_DWORD *)(v177 + v185);
                        if ( v188 == 64 )
                        {
                          if ( v187 + 40 <= v186 )
                          {
LABEL_549:
                            if ( *(_BYTE *)(v177 + v187 + 10) )
                            {
                              v183 = (char *)(v187 + v177 + 24);
                            }
                            v190 = *(_BYTE *)(v177 + v187 + 8);
                            v182 = *(_BYTE **)(v177 + v187 + 16);
                            v178 = *(_BYTE *)(v177 + v187 + 9);
LABEL_552:
                            if ( v183 )
                            {
                              v191 = *v183;
                              v181 = 0;
                              v180 = 0;
                              goto LABEL_558;
                            }
                            goto LABEL_582;
                          }
                        }
                        else
                        {
                          v189 = v188 - 65;
                          if ( v189 )
                          {
                            if ( v189 == 1 && v187 + 40 <= v186 )
                            {
                              if ( *(_DWORD *)(v177 + v187 + 12) )
                              {
                                v183 = (char *)(v187 + v177 + 32);
                              }
                              v190 = *(_BYTE *)(v177 + v187 + 8);
                              v182 = *(_BYTE **)(v177 + v187 + 24);
                              v178 = *(_BYTE *)(v177 + v187 + 9);
                              goto LABEL_552;
                            }
                          }
                          else if ( v187 + 56 <= v186 )
                          {
                            goto LABEL_549;
                          }
                        }
                      }
                    }
                    if ( ++v184 >= v247 )
                    {
                      v190 = 0;
                      goto LABEL_552;
                    }
                  }
                }
                v191 = *(_BYTE *)(v177 + 72);
                v182 = *(_BYTE **)(v177 + 32);
                v178 = *(_BYTE *)(v177 + 11);
                v190 = *(_BYTE *)(v177 + 4);
                if ( *(_BYTE *)(v177 + 2) )
                {
                  goto LABEL_582;
                }
LABEL_558:
                if ( ((v191 - 8) & 0x5D) != 0 )
                {
                  goto LABEL_582;
                }
                if ( *(_BYTE *)(v177 + 3) == 1 || !v182 || !v178 )
                {
                  v196 = v250;
LABEL_578:
                  if ( byte_1401784B1 < 0 )
                  {
                    if ( !(_BYTE)v196 )
                    {
                      v181 = 0;
                      v180 = 0;
                      v179 = 0;
                    }
                    LOBYTE(v235) = *(_BYTE *)(v177 + 3);
                    LODWORD(v234) = *(_DWORD *)(a2 + 48);
                    McTemplateK0pduuuuup_EtwWriteTransfer(
                      v196,
                      (__int64)v182,
                      &v252,
                      a2,
                      v234,
                      v235,
                      v190,
                      v179,
                      v180,
                      v181,
                      a2);
                  }
                  goto LABEL_582;
                }
                v192 = *v182 & 0x7F;
                if ( v192 == 114 || v192 == 115 )
                {
                  v193 = 0;
                  if ( v182 + 8 <= &v182[v178] )
                  {
                    v180 = v182[2];
                    v179 = v182[1] & 0xF;
                    v181 = v182[3];
LABEL_575:
                    v193 = 1;
                  }
                }
                else
                {
                  v193 = 0;
                  if ( v182 + 8 <= &v182[v178] )
                  {
                    v179 = v182[2] & 0xF;
                    v194 = v178;
                    if ( (unsigned int)(unsigned __int8)v182[7] + 8 <= v178 )
                    {
                      v194 = (unsigned __int8)v182[7] + 8;
                    }
                    v195 = (unsigned __int64)&v182[v194];
                    if ( (unsigned __int64)(v182 + 13) > v195 )
                    {
                      v180 = 0;
                    }
                    else
                    {
                      v180 = v182[12];
                    }
                    if ( (unsigned __int64)(v182 + 14) > v195 )
                    {
                      v181 = 0;
                    }
                    else
                    {
                      v181 = v182[13];
                    }
                    goto LABEL_575;
                  }
                }
                v196 = v193 != 0;
                goto LABEL_578;
              }
LABEL_518:
              if ( (*(_DWORD *)(v4 + 512) & 0x20) != 0 )
              {
                goto LABEL_520;
              }
              goto LABEL_519;
            case 10:
              v11 = StorUnitExecuteNvmeSrb(v4, a2);
              goto LABEL_41;
            case 7:
LABEL_57:
              v30 = RaidUnitSubmitRequest(v4, a2);
              v31 = 0;
              break;
            case 8:
              v30 = RaUnitFlushSrb(v4, a2);
              v31 = v30 != 259;
              break;
            default:
              switch ( v14 )
              {
                case 1:
                  v30 = RaUnitClaimDeviceSrb(v4, a2);
                  v31 = 1;
                  goto LABEL_58;
                case 2:
                case 9:
                  goto LABEL_57;
                case 4:
                  v30 = RaUnitReleaseQueueSrb(v4, a2);
                  v31 = 1;
                  goto LABEL_58;
                case 6:
                  v30 = RaUnitReleaseDeviceSrb(v4, a2);
                  v31 = 1;
                  goto LABEL_58;
                case 16:
                case 19:
                case 32:
                  v30 = RaidUnitSubmitResetRequest(v4, a2);
                  v31 = 1;
                  goto LABEL_58;
                case 18:
                  v30 = RaUnitResetBusSrb(v4, a2);
                  v31 = 1;
                  goto LABEL_58;
                case 21:
                  v30 = RaUnitFlushQueueSrb(v4, a2);
                  v31 = 1;
                  goto LABEL_58;
                case 23:
                  v65 = StorEtwLoggingEnabled == 0;
                  v11 = -1073741808;
                  *(_DWORD *)(a2 + 48) = -1073741808;
                  *(_BYTE *)(a2 + 141) = -84;
                  if ( v65 )
                  {
                    goto LABEL_708;
                  }
                  v252 = 0LL;
                  IoGetActivityIdIrp((PIRP)a2, &v252);
                  v215 = *(unsigned __int8 **)(a2 + 184);
                  v216 = *v215;
                  if ( (_BYTE)v216 != 15 )
                  {
                    if ( (_BYTE)v216 == 14 )
                    {
                      if ( (byte_1401784B2 & 8) != 0 )
                      {
                        LODWORD(v234) = *(_DWORD *)(a2 + 48);
                        McTemplateK0pd_EtwWriteTransfer(v216, &EventNonReadWriteRequestComplete, &v252, a2, v234);
                      }
                    }
                    else if ( (_BYTE)v216 == 27 )
                    {
                      if ( v215[1] != 7 || *((_DWORD *)v215 + 2) )
                      {
                        if ( (byte_1401784B2 & 0x20) != 0 )
                        {
                          LODWORD(v234) = *(_DWORD *)(a2 + 48);
                          McTemplateK0pd_EtwWriteTransfer(v216, &EventPnpRequestComplete, &v252, a2, v234);
                        }
                      }
                      else if ( (byte_1401784B2 & 0x40) != 0 )
                      {
                        v217 = *(_DWORD **)(a2 + 56);
                        if ( v217 )
                        {
                          LODWORD(v7) = *v217;
                        }
                        LODWORD(v235) = *(_DWORD *)(a2 + 48);
                        LODWORD(v234) = (_DWORD)v7;
                        McTemplateK0pqd_EtwWriteTransfer(v216, (__int64)v214, &v252, a2, v234, v235);
                      }
                    }
                    goto LABEL_708;
                  }
                  if ( byte_1401784B1 >= 0 )
                  {
                    goto LABEL_708;
                  }
                  v218 = *((_QWORD *)v215 + 1);
                  v219 = 0;
                  v220 = 0;
                  v221 = 0;
                  v222 = 0;
                  v223 = 0;
                  if ( *(_BYTE *)(v218 + 2) == 40 )
                  {
                    v214 = 0LL;
                    if ( *(_DWORD *)(v218 + 20) )
                    {
                      goto LABEL_708;
                    }
                    v224 = 0;
                    v249 = *(_DWORD *)(v218 + 56);
                    if ( !v249 )
                    {
                      goto LABEL_708;
                    }
                    while ( 1 )
                    {
                      v225 = *(unsigned int *)(v218 + 4LL * v224 + 120);
                      if ( (unsigned int)v225 >= 0x80 )
                      {
                        v226 = *(unsigned int *)(v218 + 16);
                        if ( (unsigned int)v225 < (unsigned int)v226 )
                        {
                          v227 = (unsigned int)v225;
                          v228 = *(_DWORD *)(v225 + v218);
                          if ( v228 == 64 )
                          {
                            if ( v227 + 40 <= v226 )
                            {
LABEL_676:
                              if ( *(_BYTE *)(v227 + v218 + 10) )
                              {
                                v214 = (unsigned __int8 *)(v227 + v218 + 24);
                              }
                              v230 = *(_BYTE *)(v227 + v218 + 8);
                              v7 = *(_BYTE **)(v227 + v218 + 16);
                              v220 = *(_BYTE *)(v227 + v218 + 9);
                              goto LABEL_679;
                            }
                          }
                          else
                          {
                            v229 = v228 - 65;
                            if ( v229 )
                            {
                              if ( v229 == 1 && v227 + 40 <= v226 )
                              {
                                if ( *(_DWORD *)(v227 + v218 + 12) )
                                {
                                  v214 = (unsigned __int8 *)(v227 + v218 + 32);
                                }
                                v230 = *(_BYTE *)(v227 + v218 + 8);
                                v7 = *(_BYTE **)(v227 + v218 + 24);
                                v220 = *(_BYTE *)(v227 + v218 + 9);
                                goto LABEL_679;
                              }
                            }
                            else if ( v227 + 56 <= v226 )
                            {
                              goto LABEL_676;
                            }
                          }
                        }
                      }
                      if ( ++v224 >= v249 )
                      {
                        v230 = 0;
LABEL_679:
                        if ( !v214 )
                        {
                          goto LABEL_708;
                        }
                        v231 = *v214;
                        v222 = 0;
                        v219 = 0;
                        goto LABEL_685;
                      }
                    }
                  }
                  v231 = *(unsigned __int8 *)(v218 + 72);
                  v7 = *(_BYTE **)(v218 + 32);
                  v220 = *(_BYTE *)(v218 + 11);
                  v230 = *(_BYTE *)(v218 + 4);
                  if ( *(_BYTE *)(v218 + 2) )
                  {
                    goto LABEL_708;
                  }
LABEL_685:
                  LOBYTE(v231) = v231 - 8;
                  if ( (v231 & 0x5D) != 0 )
                  {
                    goto LABEL_708;
                  }
                  if ( *(_BYTE *)(v218 + 3) == 1 || !v7 || !v220 )
                  {
                    goto LABEL_704;
                  }
                  v232 = *v7 & 0x7F;
                  if ( v232 == 114 || v232 == 115 )
                  {
                    v231 = (unsigned __int64)&v7[v220];
                    LOBYTE(v214) = 0;
                    if ( (unsigned __int64)(v7 + 8) > v231 )
                    {
                      goto LABEL_702;
                    }
                    v222 = v7[2];
                    v221 = v7[1] & 0xF;
                    v223 = v7[3];
                  }
                  else
                  {
                    v231 = (unsigned __int64)&v7[v220];
                    LOBYTE(v214) = 0;
                    if ( (unsigned __int64)(v7 + 8) > v231 )
                    {
                      goto LABEL_702;
                    }
                    v221 = v7[2] & 0xF;
                    v233 = v220;
                    if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v220 )
                    {
                      v233 = (unsigned __int8)v7[7] + 8;
                    }
                    v231 = (unsigned __int64)(v7 + 13);
                    v214 = &v7[v233];
                    if ( v7 + 13 > v214 )
                    {
                      v222 = 0;
                    }
                    else
                    {
                      v222 = v7[12];
                    }
                    if ( v7 + 14 <= v214 )
                    {
                      v223 = *(_BYTE *)v231;
                    }
                  }
                  LOBYTE(v214) = 1;
LABEL_702:
                  if ( (_BYTE)v214 )
                  {
                    v219 = 1;
                  }
LABEL_704:
                  if ( byte_1401784B1 < 0 )
                  {
                    if ( !v219 )
                    {
                      v223 = 0;
                      v222 = 0;
                      v221 = 0;
                    }
                    LOBYTE(v235) = *(_BYTE *)(v218 + 3);
                    LODWORD(v234) = *(_DWORD *)(a2 + 48);
                    McTemplateK0pduuuuup_EtwWriteTransfer(
                      v231,
                      (__int64)v214,
                      &v252,
                      a2,
                      v234,
                      v235,
                      v230,
                      v221,
                      v222,
                      v223,
                      a2);
                  }
LABEL_708:
                  IofCompleteRequest((PIRP)a2, 0);
                  v31 = 1;
                  break;
                case 24:
                  v30 = RaUnitLockQueueSrb(v4, a2);
                  v31 = 1;
                  goto LABEL_58;
                case 25:
                  v30 = RaUnitUnlockQueueSrb(v4, a2);
                  v31 = 1;
                  goto LABEL_58;
                case 26:
                  v30 = RaUnitQuiesceDeviceSrb(v4, a2);
                  v31 = v30 != 259;
                  goto LABEL_58;
                default:
                  v30 = RaUnitUnknownSrb(v4, a2);
                  v31 = 1;
                  goto LABEL_58;
              }
              goto LABEL_59;
          }
LABEL_58:
          v11 = v30;
LABEL_59:
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            LODWORD(v235) = v11;
            WPP_SF_qqD(
              WPP_GLOBAL_Control->Logger,
              0x14u,
              (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
              v4,
              a2,
              v235);
          }
          if ( v31 )
          {
            v32 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v33 = *(_DWORD *)(v32 + *(_QWORD *)(v4 + 40));
            while ( (v33 & 1) == 0 )
            {
              v34 = v33;
              v33 = _InterlockedCompareExchange((volatile signed __int32 *)(v32 + *(_QWORD *)(v4 + 40)), v33 - 2, v33);
              if ( v34 == v33 )
              {
                goto LABEL_41;
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
            }
          }
          goto LABEL_41;
        }
        *(_BYTE *)(v9 + 3) = 6;
        *(_QWORD *)(a2 + 56) = 0LL;
        v87 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        v88 = *(_DWORD *)(v87 + *(_QWORD *)(v4 + 40));
        while ( (v88 & 1) == 0 )
        {
          v146 = v88;
          v88 = _InterlockedCompareExchange((volatile signed __int32 *)(v87 + *(_QWORD *)(v4 + 40)), v88 - 2, v88);
          if ( v146 == v88 )
          {
            goto LABEL_420;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
        }
LABEL_420:
        v65 = StorEtwLoggingEnabled == 0;
        v11 = -1073741811;
        *(_DWORD *)(a2 + 48) = -1073741811;
        *(_BYTE *)(a2 + 141) = -84;
        if ( v65 )
        {
          goto LABEL_54;
        }
        v252 = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &v252);
        v27 = *(_QWORD *)(a2 + 184);
        v147 = *(_BYTE *)v27;
        if ( *(_BYTE *)v27 != 15 )
        {
          if ( v147 == 14 )
          {
            goto LABEL_93;
          }
          if ( v147 != 27 )
          {
            goto LABEL_54;
          }
          if ( *(_BYTE *)(v27 + 1) != 7 )
          {
            goto LABEL_107;
          }
          v65 = *(_DWORD *)(v27 + 8) == 0;
          goto LABEL_148;
        }
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_54;
        }
        v45 = *(_QWORD *)(v27 + 8);
        v46 = 0;
        v56 = 0;
        v48 = 0;
        v49 = 0;
        LOBYTE(v8) = 0;
        v57 = *(unsigned __int8 *)(v45 + 2);
        if ( (_BYTE)v57 == 40 )
        {
          v148 = 0LL;
          if ( *(_DWORD *)(v45 + 20) )
          {
            goto LABEL_54;
          }
          v149 = 0;
          v246 = *(_DWORD *)(v45 + 56);
          if ( !v246 )
          {
            goto LABEL_54;
          }
          while ( 1 )
          {
            v150 = *(unsigned int *)(v45 + 4LL * v149 + 120);
            if ( (unsigned int)v150 >= 0x80 )
            {
              v151 = *(unsigned int *)(v45 + 16);
              if ( (unsigned int)v150 < (unsigned int)v151 )
              {
                v152 = (unsigned int)v150;
                v153 = *(_DWORD *)(v150 + v45);
                if ( v153 == 64 )
                {
                  if ( v152 + 40 <= v151 )
                  {
LABEL_440:
                    if ( *(_BYTE *)(v152 + v45 + 10) )
                    {
                      v148 = (unsigned __int8 *)(v152 + v45 + 24);
                    }
                    v128 = *(_BYTE *)(v152 + v45 + 8);
                    v7 = *(_BYTE **)(v152 + v45 + 16);
                    v56 = *(_BYTE *)(v152 + v45 + 9);
LABEL_443:
                    if ( !v148 )
                    {
                      goto LABEL_54;
                    }
                    v79 = *v148;
                    v46 = 0;
LABEL_402:
                    LOBYTE(v79) = v79 - 8;
                    if ( (v79 & 0x5D) != 0 )
                    {
                      goto LABEL_54;
                    }
                    v129 = *(_BYTE *)(v45 + 3);
                    if ( v129 == 1 || !v7 || !v56 )
                    {
                      goto LABEL_380;
                    }
                    v144 = *v7 & 0x7F;
                    if ( v144 != 114 && v144 != 115 )
                    {
                      v79 = (unsigned __int64)&v7[v56];
                      LOBYTE(v45) = 0;
                      if ( (unsigned __int64)(v7 + 8) <= v79 )
                      {
                        v48 = v7[2] & 0xF;
                        v145 = v56;
                        if ( (unsigned int)(unsigned __int8)v7[7] + 8 <= v56 )
                        {
                          v145 = (unsigned __int8)v7[7] + 8;
                        }
                        v79 = (unsigned __int64)(v7 + 13);
                        v45 = (unsigned __int64)&v7[v145];
                        if ( (unsigned __int64)(v7 + 13) <= v45 )
                        {
                          goto LABEL_372;
                        }
                        goto LABEL_373;
                      }
LABEL_378:
                      if ( (_BYTE)v45 )
                      {
                        v46 = 1;
                      }
LABEL_380:
                      if ( byte_1401784B1 >= 0 )
                      {
                        goto LABEL_54;
                      }
                      if ( !v46 )
                      {
LABEL_338:
                        LOBYTE(v8) = 0;
                        v49 = 0;
                        v48 = 0;
                      }
LABEL_339:
                      v240 = a2;
                      v239 = v8;
                      v238 = v49;
                      v237 = v48;
                      v236 = v128;
                      LOBYTE(v235) = v129;
                      goto LABEL_342;
                    }
                    v79 = (unsigned __int64)&v7[v56];
                    LOBYTE(v45) = 0;
                    if ( (unsigned __int64)(v7 + 8) > v79 )
                    {
                      goto LABEL_378;
                    }
LABEL_376:
                    v49 = v7[2];
                    v48 = v7[1] & 0xF;
                    LOBYTE(v8) = v7[3];
                    goto LABEL_377;
                  }
                }
                else
                {
                  v154 = v153 - 65;
                  if ( v154 )
                  {
                    if ( v154 == 1 && v152 + 40 <= v151 )
                    {
                      if ( *(_DWORD *)(v152 + v45 + 12) )
                      {
                        v148 = (unsigned __int8 *)(v152 + v45 + 32);
                      }
                      v128 = *(_BYTE *)(v152 + v45 + 8);
                      v7 = *(_BYTE **)(v152 + v45 + 24);
                      v56 = *(_BYTE *)(v152 + v45 + 9);
                      goto LABEL_443;
                    }
                  }
                  else if ( v152 + 56 <= v151 )
                  {
                    goto LABEL_440;
                  }
                }
              }
            }
            if ( ++v149 >= v246 )
            {
              v128 = 0;
              goto LABEL_443;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v9 + 3) = 6;
        *(_QWORD *)(a2 + 56) = 0LL;
        v52 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        v53 = *(_DWORD *)(v52 + *(_QWORD *)(v4 + 40));
        while ( (v53 & 1) == 0 )
        {
          v54 = v53;
          v53 = _InterlockedCompareExchange((volatile signed __int32 *)(v52 + *(_QWORD *)(v4 + 40)), v53 - 2, v53);
          if ( v54 == v53 )
          {
            goto LABEL_98;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1032), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(v4 + 520), 0, 0);
        }
LABEL_98:
        v65 = StorEtwLoggingEnabled == 0;
        v11 = -1073741637;
        *(_DWORD *)(a2 + 48) = -1073741637;
        *(_BYTE *)(a2 + 141) = -84;
        if ( v65 )
        {
          goto LABEL_54;
        }
        v252 = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &v252);
        v28 = *(_QWORD *)(a2 + 184);
        v55 = *(_BYTE *)v28;
        if ( *(_BYTE *)v28 != 15 )
        {
          if ( v55 != 14 )
          {
            if ( v55 != 27 )
            {
              goto LABEL_54;
            }
            if ( *(_BYTE *)(v28 + 1) == 7 && !*(_DWORD *)(v28 + 8) )
            {
              if ( (byte_1401784B2 & 0x40) == 0 )
              {
                goto LABEL_54;
              }
              v66 = *(_DWORD **)(a2 + 56);
              if ( !v66 )
              {
                goto LABEL_298;
              }
LABEL_297:
              LODWORD(v7) = *v66;
LABEL_298:
              LODWORD(v235) = *(_DWORD *)(a2 + 48);
              LODWORD(v234) = (_DWORD)v7;
              McTemplateK0pqd_EtwWriteTransfer(v28, v27, &v252, a2, v234, v235);
              goto LABEL_54;
            }
LABEL_107:
            if ( (byte_1401784B2 & 0x20) != 0 )
            {
              LODWORD(v234) = *(_DWORD *)(a2 + 48);
              McTemplateK0pd_EtwWriteTransfer(v28, &EventPnpRequestComplete, &v252, a2, v234);
            }
            goto LABEL_54;
          }
          goto LABEL_93;
        }
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_54;
        }
        v45 = *(_QWORD *)(v28 + 8);
        v46 = 0;
        v56 = 0;
        v48 = 0;
        v49 = 0;
        v57 = *(unsigned __int8 *)(v45 + 2);
        if ( (_BYTE)v57 == 40 )
        {
          v58 = 0LL;
          if ( *(_DWORD *)(v45 + 20) )
          {
            goto LABEL_54;
          }
          v59 = 0;
          v242 = *(_DWORD *)(v45 + 56);
          if ( !v242 )
          {
            goto LABEL_54;
          }
          while ( 1 )
          {
            v139 = *(unsigned int *)(v45 + 4LL * v59 + 120);
            if ( (unsigned int)v139 >= 0x80 )
            {
              v140 = *(unsigned int *)(v45 + 16);
              if ( (unsigned int)v139 < (unsigned int)v140 )
              {
                v141 = (unsigned int)v139;
                v142 = *(_DWORD *)(v45 + v139);
                if ( v142 == 64 )
                {
                  if ( v141 + 40 <= v140 )
                  {
LABEL_393:
                    if ( *(_BYTE *)(v45 + v141 + 10) )
                    {
                      v58 = (unsigned __int8 *)(v141 + v45 + 24);
                    }
                    v128 = *(_BYTE *)(v45 + v141 + 8);
                    v7 = *(_BYTE **)(v45 + v141 + 16);
                    v56 = *(_BYTE *)(v45 + v141 + 9);
                    goto LABEL_396;
                  }
                }
                else
                {
                  v143 = v142 - 65;
                  if ( v143 )
                  {
                    if ( v143 == 1 && v141 + 40 <= v140 )
                    {
                      if ( *(_DWORD *)(v45 + v141 + 12) )
                      {
                        v58 = (unsigned __int8 *)(v141 + v45 + 32);
                      }
                      v128 = *(_BYTE *)(v45 + v141 + 8);
                      v7 = *(_BYTE **)(v45 + v141 + 24);
                      v56 = *(_BYTE *)(v45 + v141 + 9);
                      goto LABEL_396;
                    }
                  }
                  else if ( v141 + 56 <= v140 )
                  {
                    goto LABEL_393;
                  }
                }
              }
            }
            if ( ++v59 >= v242 )
            {
              v128 = 0;
LABEL_396:
              if ( !v58 )
              {
                goto LABEL_54;
              }
              v79 = *v58;
              v46 = 0;
              goto LABEL_402;
            }
          }
        }
      }
      v79 = *(unsigned __int8 *)(v45 + 72);
      v7 = *(_BYTE **)(v45 + 32);
      v56 = *(_BYTE *)(v45 + 11);
      v128 = *(_BYTE *)(v45 + 4);
      if ( v57 )
      {
        goto LABEL_54;
      }
      goto LABEL_402;
    }
    v15 = *(_DWORD *)(v9 + 12);
    v14 = *(unsigned __int8 *)(v9 + 2);
    goto LABEL_14;
  }
  switch ( v5 )
  {
    case 1094997074:
      v11 = RaidAdapterScsiIrp(v4, a2);
      break;
    case 1314275652:
      v65 = StorEtwLoggingEnabled == 0;
      v11 = -1073741823;
      *(_DWORD *)(a2 + 48) = -1073741823;
      *(_BYTE *)(a2 + 141) = -84;
      if ( v65 )
      {
        goto LABEL_295;
      }
      v253 = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &v253);
      v101 = *(_QWORD *)(a2 + 184);
      v102 = *(_BYTE *)v101;
      if ( *(_BYTE *)v101 != 15 )
      {
        if ( v102 == 14 )
        {
          if ( (byte_1401784B2 & 8) != 0 )
          {
            LODWORD(v234) = *(_DWORD *)(a2 + 48);
            McTemplateK0pd_EtwWriteTransfer(v100, &EventNonReadWriteRequestComplete, &v253, a2, v234);
          }
        }
        else if ( v102 == 27 )
        {
          if ( *(_BYTE *)(v101 + 1) != 7 || *(_DWORD *)(v101 + 8) )
          {
            if ( (byte_1401784B2 & 0x20) != 0 )
            {
              LODWORD(v234) = *(_DWORD *)(a2 + 48);
              McTemplateK0pd_EtwWriteTransfer(v100, &EventPnpRequestComplete, &v253, a2, v234);
            }
          }
          else if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v103 = *(_DWORD **)(a2 + 56);
            if ( v103 )
            {
              LODWORD(v103) = *v103;
            }
            LODWORD(v234) = (_DWORD)v103;
            McTemplateK0pqd_EtwWriteTransfer(v100, v101, &v253, a2, v234, *(_DWORD *)(a2 + 48));
          }
        }
        goto LABEL_295;
      }
      if ( byte_1401784B1 >= 0 )
      {
        goto LABEL_295;
      }
      v104 = *(_QWORD *)(v101 + 8);
      v105 = 0;
      v106 = 0LL;
      v107 = 0;
      v108 = 0;
      v109 = 0;
      v110 = 0;
      if ( *(_BYTE *)(v104 + 2) == 40 )
      {
        v111 = 0LL;
        if ( *(_DWORD *)(v104 + 20) )
        {
          goto LABEL_295;
        }
        v112 = 0;
        v251 = *(_DWORD *)(v104 + 56);
        if ( !v251 )
        {
          goto LABEL_295;
        }
        while ( 1 )
        {
          v113 = *(unsigned int *)(v104 + 4LL * v112 + 120);
          if ( (unsigned int)v113 >= 0x80 )
          {
            v114 = *(unsigned int *)(v104 + 16);
            if ( (unsigned int)v113 < (unsigned int)v114 )
            {
              v115 = (unsigned int)v113;
              v116 = *(_DWORD *)(v113 + v104);
              if ( v116 == 64 )
              {
                if ( v115 + 40 <= v114 )
                {
LABEL_263:
                  if ( *(_BYTE *)(v115 + v104 + 10) )
                  {
                    v111 = (unsigned __int8 *)(v115 + v104 + 24);
                  }
                  v118 = *(_BYTE *)(v115 + v104 + 8);
                  v106 = *(_BYTE **)(v115 + v104 + 16);
                  v107 = *(_BYTE *)(v115 + v104 + 9);
LABEL_266:
                  if ( v111 )
                  {
                    v119 = *v111;
                    v109 = 0;
                    v105 = 0;
                    goto LABEL_272;
                  }
                  goto LABEL_295;
                }
              }
              else
              {
                v117 = v116 - 65;
                if ( v117 )
                {
                  if ( v117 == 1 && v115 + 40 <= v114 )
                  {
                    if ( *(_DWORD *)(v115 + v104 + 12) )
                    {
                      v111 = (unsigned __int8 *)(v115 + v104 + 32);
                    }
                    v118 = *(_BYTE *)(v115 + v104 + 8);
                    v106 = *(_BYTE **)(v115 + v104 + 24);
                    v107 = *(_BYTE *)(v115 + v104 + 9);
                    goto LABEL_266;
                  }
                }
                else if ( v115 + 56 <= v114 )
                {
                  goto LABEL_263;
                }
              }
            }
          }
          if ( ++v112 >= v251 )
          {
            v118 = 0;
            goto LABEL_266;
          }
        }
      }
      v119 = *(unsigned __int8 *)(v104 + 72);
      v106 = *(_BYTE **)(v104 + 32);
      v107 = *(_BYTE *)(v104 + 11);
      v118 = *(_BYTE *)(v104 + 4);
      if ( *(_BYTE *)(v104 + 2) )
      {
        goto LABEL_295;
      }
LABEL_272:
      LOBYTE(v119) = v119 - 8;
      if ( (v119 & 0x5D) != 0 )
      {
LABEL_295:
        IofCompleteRequest((PIRP)a2, 0);
        break;
      }
      v120 = *(_BYTE *)(v104 + 3);
      if ( v120 == 1 || !v106 || !v107 )
      {
LABEL_291:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v105 )
          {
            v110 = 0;
            v109 = 0;
            v108 = 0;
          }
          LODWORD(v234) = *(_DWORD *)(a2 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(v119, v104, &v253, a2, v234, v120, v118, v108, v109, v110, a2);
        }
        goto LABEL_295;
      }
      v121 = *v106 & 0x7F;
      if ( v121 == 114 || v121 == 115 )
      {
        v119 = (unsigned __int64)&v106[v107];
        LOBYTE(v104) = 0;
        if ( (unsigned __int64)(v106 + 8) > v119 )
        {
          goto LABEL_289;
        }
        v109 = v106[2];
        v108 = v106[1] & 0xF;
        v110 = v106[3];
      }
      else
      {
        v119 = (unsigned __int64)&v106[v107];
        LOBYTE(v104) = 0;
        if ( (unsigned __int64)(v106 + 8) > v119 )
        {
          goto LABEL_289;
        }
        v108 = v106[2] & 0xF;
        v122 = v107;
        if ( (unsigned int)(unsigned __int8)v106[7] + 8 <= v107 )
        {
          v122 = (unsigned __int8)v106[7] + 8;
        }
        v119 = (unsigned __int64)(v106 + 13);
        v104 = (unsigned __int64)&v106[v122];
        if ( (unsigned __int64)(v106 + 13) > v104 )
        {
          v109 = 0;
        }
        else
        {
          v109 = v106[12];
        }
        if ( (unsigned __int64)(v106 + 14) <= v104 )
        {
          v110 = *(_BYTE *)v119;
        }
      }
      LOBYTE(v104) = 1;
LABEL_289:
      if ( (_BYTE)v104 )
      {
        v105 = 1;
      }
      goto LABEL_291;
    case 1314278989:
      v11 = NvmeNamespaceScsiIrp(v4, a2);
      break;
    default:
      v11 = -1073741823;
      break;
  }
LABEL_42:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v235) = v11;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_24b5fd126b0737de4e117b7643a3f5f0_Traceguids,
      v3,
      a2,
      v235);
  }
  return v11;
}
