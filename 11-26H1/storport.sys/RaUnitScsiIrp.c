/*
 * XREFs of RaUnitScsiIrp
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgLogRequest
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidSrbFunctionFromIrp
 *     RaidStartIoPacket
 *     RaidUnitSubmitRequest
 *     RaidUnitSubmitResetRequest
 *     RaUnitClaimDeviceSrb
 *     RaUnitFlushQueueSrb
 *     RaUnitLockQueueSrb
 *     RaUnitQuiesceDeviceSrb
 *     RaUnitReleaseDeviceSrb
 *     RaUnitReleaseQueueSrb
 *     RaUnitResetBusSrb
 *     RaUnitUnknownSrb
 *     RaUnitUnlockQueueSrb
 *     StorEtwIORequestDispatch
 *     StorUnitExecuteNvmeSrb
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaUnitScsiIrp(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _BYTE *v3; // r13
  __int64 v6; // r15
  __int64 v7; // rbx
  unsigned __int64 v8; // r8
  signed __int32 v9; // eax
  signed __int32 v10; // ett
  int v11; // eax
  int v12; // esi
  bool v13; // zf
  __int64 v14; // rdx
  __int64 v15; // rcx
  char v16; // al
  char *v18; // rcx
  char v19; // al
  char v20; // al
  char v21; // dl
  _DWORD *v22; // rax
  __int64 v23; // rcx
  int v24; // esi
  int v25; // r12d
  WPP_TRACE_CONTROL_BLOCK *v26; // rcx
  unsigned __int8 *v27; // rsi
  unsigned int v28; // r10d
  unsigned int v29; // r8d
  __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  int v32; // r11d
  __int64 v33; // r9
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rsi
  int *v40; // rbx
  int v41; // ebx
  int v42; // ecx
  char v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  unsigned __int64 v47; // rsi
  int *v48; // rbx
  int v49; // ebx
  int v50; // ecx
  char v51; // r8
  unsigned int v52; // r15d
  bool v53; // bl
  _DWORD *v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  char v60; // al
  unsigned __int64 v61; // r8
  signed __int32 v62; // eax
  signed __int32 v63; // ett
  int v64; // r11d
  __int64 v65; // rcx
  __int64 v66; // rax
  int v67; // eax
  bool v68; // al
  __int64 v69; // rdx
  __int64 v70; // rcx
  char v71; // al
  unsigned __int64 v72; // r8
  signed __int32 v73; // eax
  signed __int32 v74; // ett
  WPP_TRACE_CONTROL_BLOCK *v75; // rcx
  unsigned __int64 v76; // r8
  signed __int32 v77; // eax
  signed __int32 v78; // ett
  __int64 v79; // rdx
  unsigned __int8 *v80; // rax
  __int64 v81; // rcx
  unsigned __int64 v82; // rsi
  int *v83; // rbx
  int v84; // ebx
  int v85; // ecx
  char v86; // r8
  _DWORD *AutoLogContext; // rax
  unsigned __int64 v88; // r8
  signed __int32 v89; // eax
  signed __int32 v90; // ett
  __int64 v91; // rcx
  __int64 v92; // rdx
  char v93; // al
  _DWORD *v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rax
  _DWORD *v97; // rax
  unsigned int *v98; // rax
  __int64 v99; // rcx
  _DWORD *v100; // rax
  _DWORD *v101; // rax
  __int64 v102; // rdx
  unsigned __int8 *v103; // rax
  __int64 v104; // rcx
  _DWORD *v105; // rax
  char v106; // al
  char v107; // r9
  char *v108; // r11
  char v109; // r10
  unsigned int v110; // eax
  unsigned __int64 v111; // rcx
  char v112; // bl
  char v113; // r11
  char v114; // di
  __int64 v115; // rdx
  char v116; // bl
  char v117; // r12
  unsigned __int8 v118; // r8
  char v119; // r10
  char v120; // r11
  unsigned __int8 *v121; // r9
  unsigned int v122; // edi
  __int64 v123; // rcx
  __int64 v124; // rdx
  char v125; // bl
  char v126; // r12
  unsigned __int8 v127; // r8
  char v128; // r10
  char v129; // r11
  unsigned __int8 *v130; // r9
  unsigned int v131; // edi
  unsigned __int64 v132; // r8
  signed __int32 v133; // eax
  __int64 v134; // rdx
  char v135; // r15
  unsigned __int8 v136; // r8
  char *v137; // r9
  unsigned int v138; // esi
  __int64 v139; // rdx
  char v140; // bl
  unsigned __int8 v141; // r8
  char v142; // r10
  char v143; // r12
  char v144; // r15
  unsigned __int8 *v145; // r9
  unsigned int v146; // ebx
  unsigned __int16 v147; // dx
  char v148; // cl
  __int64 v149; // r8
  char v150; // si
  unsigned __int8 v151; // r10
  char v152; // r15
  char v153; // r11
  char v154; // r12
  _BYTE *v155; // rdx
  unsigned __int8 *v156; // r9
  unsigned int v157; // ebx
  __int64 v158; // rcx
  __int64 v159; // rcx
  __int64 v160; // rcx
  unsigned __int64 v161; // rbx
  __int64 v162; // rsi
  int v163; // ecx
  int v164; // ecx
  unsigned __int64 v165; // rcx
  char v166; // r9
  char v167; // al
  char *v168; // r11
  unsigned int v169; // eax
  __int64 v170; // rcx
  unsigned __int64 v171; // rbx
  __int64 v172; // rsi
  int v173; // ecx
  int v174; // ecx
  unsigned __int64 v175; // rcx
  char v176; // r9
  char v177; // al
  char *v178; // r11
  unsigned int v179; // eax
  signed __int32 v180; // ett
  char v181; // al
  __int64 v182; // rdx
  char v183; // bl
  char v184; // r12
  unsigned __int8 v185; // r8
  char v186; // r10
  char v187; // r15
  char v188; // r11
  unsigned __int8 *v189; // r9
  unsigned int v190; // edi
  __int64 v191; // rcx
  unsigned __int64 v192; // rbx
  __int64 v193; // rsi
  int v194; // ecx
  int v195; // ecx
  unsigned __int64 v196; // rcx
  char v197; // r9
  char v198; // al
  char v199; // dl
  char *v200; // r11
  unsigned int v201; // eax
  __int64 v202; // rcx
  unsigned __int64 v203; // rdi
  __int64 v204; // r12
  int v205; // ecx
  int v206; // ecx
  char v207; // cl
  __int64 v208; // rcx
  unsigned __int64 v209; // r11
  __int64 v210; // rsi
  int v211; // ecx
  int v212; // ecx
  char v213; // r11
  unsigned __int64 v214; // rcx
  char v215; // al
  char v216; // r9
  unsigned int v217; // eax
  unsigned __int64 v218; // r8
  __int64 v219; // rdx
  unsigned __int8 *v220; // rax
  __int64 v221; // rcx
  _DWORD *v222; // rax
  __int64 v223; // rdx
  char v224; // r15
  unsigned __int8 v225; // r8
  char v226; // r10
  char v227; // r11
  char v228; // r12
  unsigned __int8 *v229; // r9
  unsigned int v230; // ebx
  __int64 v231; // rcx
  unsigned __int64 v232; // r11
  __int64 v233; // r15
  int v234; // ecx
  int v235; // ecx
  char v236; // bl
  unsigned __int64 v237; // rcx
  char v238; // al
  char v239; // r9
  unsigned int v240; // eax
  unsigned __int64 v241; // r8
  unsigned __int64 v242; // r8
  signed __int32 v243; // eax
  signed __int32 v244; // ett
  unsigned __int64 v245; // r8
  signed __int32 v246; // eax
  signed __int32 v247; // ett
  char v248; // al
  __int64 v249; // rdx
  char v250; // bl
  char v251; // r12
  unsigned __int8 v252; // r8
  char v253; // r10
  char v254; // di
  char v255; // r11
  char *v256; // r9
  unsigned int v257; // esi
  __int64 v258; // rcx
  unsigned __int64 v259; // rbx
  __int64 v260; // r15
  int v261; // ecx
  int v262; // ecx
  char v263; // cl
  char v264; // al
  char v265; // r9
  char *v266; // r11
  unsigned int v267; // eax
  unsigned __int64 v268; // rcx
  unsigned __int8 *v269; // rdx
  unsigned __int8 *v270; // rax
  __int64 v271; // rcx
  _DWORD *v272; // rax
  __int64 v273; // r8
  char v274; // r11
  unsigned __int8 v275; // r9
  char v276; // si
  char v277; // r10
  char v278; // r12
  unsigned int v279; // ebx
  __int64 v280; // rcx
  unsigned __int64 v281; // r10
  __int64 v282; // r11
  int v283; // ecx
  int v284; // ecx
  char v285; // bl
  unsigned __int64 v286; // rcx
  char v287; // al
  unsigned int v288; // eax
  __int64 v289; // rcx
  unsigned __int64 v290; // r11
  __int64 v291; // rsi
  int v292; // ecx
  int v293; // ecx
  char v294; // bl
  unsigned __int64 v295; // rcx
  char v296; // al
  char v297; // r9
  unsigned int v298; // eax
  unsigned __int64 v299; // r9
  unsigned __int64 v300; // rdx
  char v301; // cl
  char v302; // r15
  char v303; // r11
  unsigned __int8 v304; // r8
  char v305; // r10
  char v306; // bl
  char v307; // di
  int v308; // r12d
  char *v309; // r9
  unsigned int v310; // r15d
  __int64 v311; // rcx
  unsigned __int64 v312; // rbx
  __int64 v313; // r12
  int v314; // ecx
  int v315; // ecx
  int v316; // r9d
  char v317; // r11
  char v318; // al
  unsigned int v319; // eax
  __int64 v320; // [rsp+20h] [rbp-59h]
  unsigned int v321; // [rsp+20h] [rbp-59h]
  unsigned int v322; // [rsp+20h] [rbp-59h]
  __int64 v323; // [rsp+28h] [rbp-51h]
  char v324; // [rsp+60h] [rbp-19h]
  unsigned int v325; // [rsp+64h] [rbp-15h]
  unsigned int v326; // [rsp+68h] [rbp-11h]
  unsigned int v327; // [rsp+68h] [rbp-11h]
  unsigned int v328; // [rsp+68h] [rbp-11h]
  unsigned int v329; // [rsp+68h] [rbp-11h]
  unsigned int v330; // [rsp+68h] [rbp-11h]
  unsigned int v331; // [rsp+68h] [rbp-11h]
  unsigned int v332; // [rsp+68h] [rbp-11h]
  unsigned int v333; // [rsp+68h] [rbp-11h]
  unsigned int v334; // [rsp+68h] [rbp-11h]
  GUID Guid; // [rsp+70h] [rbp-9h] BYREF
  GUID v336; // [rsp+80h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0LL;
  v336 = 0LL;
  v6 = 0LL;
  v7 = *(_QWORD *)(v2 + 8);
  if ( !v7 )
  {
    v13 = StorEtwLoggingEnabled == 0;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = -1073741811;
    if ( v13 )
    {
      goto LABEL_12;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v15 = *(_QWORD *)(a2 + 184);
    v16 = *(_BYTE *)v15;
    if ( *(_BYTE *)v15 == 15 )
    {
      if ( byte_1401784B1 >= 0 )
      {
        goto LABEL_12;
      }
      v115 = *(_QWORD *)(v15 + 8);
      v116 = 0;
      v117 = 0;
      v118 = 0;
      v119 = 0;
      v120 = 0;
      if ( *(_BYTE *)(v115 + 2) != 40 )
      {
        v165 = *(unsigned __int8 *)(v115 + 72);
        v3 = *(_BYTE **)(v115 + 32);
        v118 = *(_BYTE *)(v115 + 11);
        v117 = *(_BYTE *)(v115 + 4);
        if ( *(_BYTE *)(v115 + 2) )
        {
          goto LABEL_12;
        }
        goto LABEL_354;
      }
      v121 = 0LL;
      if ( *(_DWORD *)(v115 + 20) )
      {
        goto LABEL_12;
      }
      v122 = 0;
      v325 = *(_DWORD *)(v115 + 56);
      if ( !v325 )
      {
        goto LABEL_12;
      }
      while ( 1 )
      {
        v160 = *(unsigned int *)(v115 + 4LL * v122 + 120);
        if ( (unsigned int)v160 >= 0x80 )
        {
          v161 = *(unsigned int *)(v115 + 16);
          if ( (unsigned int)v160 < (unsigned int)v161 )
          {
            v162 = (unsigned int)v160;
            v163 = *(_DWORD *)(v160 + v115);
            if ( v163 == 64 )
            {
              if ( v162 + 40 <= v161 )
              {
                if ( !*(_BYTE *)(v162 + v115 + 10) )
                {
                  goto LABEL_344;
                }
LABEL_343:
                v121 = (unsigned __int8 *)(v162 + v115 + 24);
LABEL_344:
                v3 = *(_BYTE **)(v162 + v115 + 16);
LABEL_345:
                v117 = *(_BYTE *)(v162 + v115 + 8);
                v118 = *(_BYTE *)(v162 + v115 + 9);
LABEL_346:
                if ( !v121 )
                {
                  goto LABEL_12;
                }
                v165 = *v121;
                v116 = 0;
LABEL_354:
                LOBYTE(v165) = v165 - 8;
                if ( (v165 & 0x5D) != 0 )
                {
                  goto LABEL_12;
                }
                v166 = *(_BYTE *)(v115 + 3);
                if ( v166 != 1 && v3 && v118 )
                {
                  v167 = *v3 & 0x7F;
                  if ( v167 == 114 || v167 == 115 )
                  {
                    v165 = (unsigned __int64)&v3[v118];
                    LOBYTE(v115) = 0;
                    if ( (unsigned __int64)(v3 + 8) <= v165 )
                    {
                      LOBYTE(v6) = v3[2];
                      v119 = v3[1] & 0xF;
                      v120 = v3[3];
                      goto LABEL_370;
                    }
                  }
                  else
                  {
                    v165 = (unsigned __int64)&v3[v118];
                    LOBYTE(v115) = 0;
                    if ( (unsigned __int64)(v3 + 8) <= v165 )
                    {
                      v168 = v3 + 13;
                      v119 = v3[2] & 0xF;
                      v169 = v118;
                      if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v118 )
                      {
                        v169 = (unsigned __int8)v3[7] + 8;
                      }
                      v165 = (unsigned __int64)&v3[v169];
                      if ( (unsigned __int64)v168 <= v165 )
                      {
                        LOBYTE(v6) = v3[12];
                      }
                      if ( (unsigned __int64)(v3 + 14) > v165 )
                      {
                        v120 = 0;
                      }
                      else
                      {
                        v120 = *v168;
                      }
LABEL_370:
                      LOBYTE(v115) = 1;
                    }
                  }
                  if ( (_BYTE)v115 )
                  {
                    v116 = 1;
                  }
                }
                if ( byte_1401784B1 < 0 )
                {
                  if ( !v116 )
                  {
                    v120 = 0;
                    LOBYTE(v6) = 0;
                    v119 = 0;
                  }
                  McTemplateK0pduuuuup_EtwWriteTransfer(
                    v165,
                    v115,
                    &Guid,
                    a2,
                    *(_DWORD *)(a2 + 48),
                    v166,
                    v117,
                    v119,
                    v6,
                    v120,
                    a2);
                }
                goto LABEL_12;
              }
            }
            else
            {
              v164 = v163 - 65;
              if ( v164 )
              {
                if ( v164 == 1 && v162 + 40 <= v161 )
                {
                  if ( *(_DWORD *)(v162 + v115 + 12) )
                  {
                    v121 = (unsigned __int8 *)(v162 + v115 + 32);
                  }
                  v3 = *(_BYTE **)(v162 + v115 + 24);
                  goto LABEL_345;
                }
              }
              else if ( v162 + 56 <= v161 )
              {
                if ( *(_BYTE *)(v162 + v115 + 10) )
                {
                  goto LABEL_343;
                }
                goto LABEL_344;
              }
            }
          }
        }
        if ( ++v122 >= v325 )
        {
          goto LABEL_346;
        }
      }
    }
    if ( v16 != 14 )
    {
      if ( v16 != 27 )
      {
        goto LABEL_12;
      }
      if ( *(_BYTE *)(v15 + 1) == 7 && !*(_DWORD *)(v15 + 8) )
      {
        if ( (byte_1401784B2 & 0x40) == 0 )
        {
          goto LABEL_12;
        }
        v94 = *(_DWORD **)(a2 + 56);
        if ( !v94 )
        {
          goto LABEL_447;
        }
        goto LABEL_446;
      }
LABEL_28:
      if ( (byte_1401784B2 & 0x20) != 0 )
      {
        McTemplateK0pd_EtwWriteTransfer(v15, &EventPnpRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_12;
    }
LABEL_24:
    if ( (byte_1401784B2 & 8) != 0 )
    {
      McTemplateK0pd_EtwWriteTransfer(v15, &EventNonReadWriteRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
    }
    goto LABEL_12;
  }
  v8 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v9 = *(_DWORD *)(v8 + *(_QWORD *)(a1 + 40));
  while ( (v9 & 1) == 0 )
  {
    v10 = v9;
    v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + *(_QWORD *)(a1 + 40)), v9 + 2, v9);
    if ( v10 == v9 )
    {
      goto LABEL_5;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1032));
LABEL_5:
  v11 = *(_DWORD *)(a1 + 56);
  if ( v11 == 6 )
  {
    v12 = -1073741738;
    goto LABEL_7;
  }
  if ( v11 == 5 )
  {
    v123 = *(_QWORD *)(a2 + 184);
    if ( *(_BYTE *)v123 == 27 )
    {
      v12 = 0;
      goto LABEL_30;
    }
    if ( *(_BYTE *)v123 == 14 && *(_DWORD *)(v123 + 24) == 266276 )
    {
      goto LABEL_387;
    }
    goto LABEL_384;
  }
  if ( v11 != 7 )
  {
    goto LABEL_31;
  }
  v18 = *(char **)(a2 + 184);
  v19 = *v18;
  if ( *v18 != 15 )
  {
    if ( v19 == 27 )
    {
      v12 = 0;
      goto LABEL_30;
    }
    if ( v19 == 14 )
    {
      if ( *((_DWORD *)v18 + 6) == 266264 )
      {
        v12 = 0;
        goto LABEL_30;
      }
    }
    else if ( v19 == 22 && v18[1] == 2 )
    {
      goto LABEL_387;
    }
LABEL_384:
    v12 = -1073741738;
    goto LABEL_30;
  }
  v20 = RaidSrbFunctionFromIrp(a2);
  if ( v21 != -16 && v20 != 1 )
  {
    goto LABEL_384;
  }
LABEL_387:
  v12 = 0;
LABEL_30:
  if ( v12 < 0 )
  {
LABEL_7:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
    v13 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(v7 + 3) = 4;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = v12;
    if ( !v13 )
    {
      Guid = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &Guid);
      v103 = *(unsigned __int8 **)(a2 + 184);
      v104 = *v103;
      if ( (_BYTE)v104 != 15 )
      {
        if ( (_BYTE)v104 == 14 )
        {
          if ( (byte_1401784B2 & 8) != 0 )
          {
            McTemplateK0pd_EtwWriteTransfer(v104, &EventNonReadWriteRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
          }
        }
        else if ( (_BYTE)v104 == 27 )
        {
          if ( v103[1] != 7 || *((_DWORD *)v103 + 2) )
          {
            if ( (byte_1401784B2 & 0x20) != 0 )
            {
              McTemplateK0pd_EtwWriteTransfer(v104, &EventPnpRequestComplete, &Guid, a2, *(_DWORD *)(a2 + 48));
            }
          }
          else if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v105 = *(_DWORD **)(a2 + 56);
            if ( v105 )
            {
              LODWORD(v3) = *v105;
            }
            McTemplateK0pqd_EtwWriteTransfer(v104, v102, &Guid, a2, (_DWORD)v3, *(_DWORD *)(a2 + 48));
          }
        }
        goto LABEL_234;
      }
      if ( byte_1401784B1 < 0 )
      {
        v300 = *((_QWORD *)v103 + 1);
        v301 = 0;
        v302 = 0;
        v324 = 0;
        v303 = 0;
        v304 = 0;
        v305 = 0;
        v306 = 0;
        v307 = 0;
        if ( *(_BYTE *)(v300 + 2) != 40 )
        {
          v301 = *(_BYTE *)(v300 + 4);
          v308 = *(unsigned __int8 *)(v300 + 2);
          v303 = *(_BYTE *)(v300 + 72);
          v3 = *(_BYTE **)(v300 + 32);
          v304 = *(_BYTE *)(v300 + 11);
          v324 = v301;
          goto LABEL_847;
        }
        v308 = *(_DWORD *)(v300 + 20);
        v309 = 0LL;
        if ( !v308 )
        {
          v310 = 0;
          v334 = *(_DWORD *)(v300 + 56);
          if ( !v334 )
          {
            v302 = 0;
            goto LABEL_847;
          }
          while ( 1 )
          {
            v311 = *(unsigned int *)(v300 + 4LL * v310 + 120);
            if ( (unsigned int)v311 >= 0x80 )
            {
              v312 = *(unsigned int *)(v300 + 16);
              if ( (unsigned int)v311 < (unsigned int)v312 )
              {
                v313 = (unsigned int)v311;
                v314 = *(_DWORD *)(v311 + v300);
                if ( v314 == 64 )
                {
                  if ( v313 + 40 <= v312 )
                  {
LABEL_837:
                    if ( *(_BYTE *)(v313 + v300 + 10) )
                    {
                      v309 = (char *)(v313 + v300 + 24);
                    }
                    v301 = *(_BYTE *)(v313 + v300 + 8);
                    v3 = *(_BYTE **)(v313 + v300 + 16);
                    v304 = *(_BYTE *)(v313 + v300 + 9);
                    v324 = v301;
LABEL_840:
                    v302 = 0;
                    v306 = 0;
                    if ( v309 )
                    {
                      v303 = *v309;
                      v316 = v12;
                      goto LABEL_848;
                    }
                    v308 = 0;
LABEL_847:
                    v316 = v12;
                    if ( !v308 )
                    {
LABEL_848:
                      if ( ((v303 - 8) & 0x5D) == 0 )
                      {
                        v317 = *(_BYTE *)(v300 + 3);
                        if ( v317 != 1 && v3 && v304 )
                        {
                          v318 = *v3 & 0x7F;
                          if ( v318 == 114 || v318 == 115 )
                          {
                            LOBYTE(v300) = 0;
                            if ( v3 + 8 <= &v3[v304] )
                            {
                              v306 = v3[2];
                              v305 = v3[1] & 0xF;
                              v307 = v3[3];
                              goto LABEL_864;
                            }
                          }
                          else
                          {
                            LOBYTE(v300) = 0;
                            if ( v3 + 8 <= &v3[v304] )
                            {
                              v305 = v3[2] & 0xF;
                              v319 = v304;
                              if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v304 )
                              {
                                v319 = (unsigned __int8)v3[7] + 8;
                              }
                              v300 = (unsigned __int64)&v3[v319];
                              if ( (unsigned __int64)(v3 + 13) > v300 )
                              {
                                v306 = 0;
                              }
                              else
                              {
                                v306 = v3[12];
                              }
                              if ( (unsigned __int64)(v3 + 14) <= v300 )
                              {
                                v307 = v3[13];
                              }
LABEL_864:
                              LOBYTE(v300) = 1;
                            }
                          }
                          v301 = v324;
                          if ( (_BYTE)v300 )
                          {
                            v302 = 1;
                          }
                        }
                        if ( byte_1401784B1 < 0 )
                        {
                          v12 = v316;
                          if ( !v302 )
                          {
                            v307 = 0;
                            v306 = 0;
                            v305 = 0;
                          }
                          v322 = *(_DWORD *)(a2 + 48);
                          McTemplateK0pduuuuup_EtwWriteTransfer(
                            v322,
                            v300,
                            &Guid,
                            a2,
                            v322,
                            v317,
                            v301,
                            v305,
                            v306,
                            v307,
                            a2);
                        }
                      }
                    }
                    break;
                  }
                }
                else
                {
                  v315 = v314 - 65;
                  if ( v315 )
                  {
                    if ( v315 == 1 && v313 + 40 <= v312 )
                    {
                      if ( *(_DWORD *)(v313 + v300 + 12) )
                      {
                        v309 = (char *)(v313 + v300 + 32);
                      }
                      v301 = *(_BYTE *)(v313 + v300 + 8);
                      v3 = *(_BYTE **)(v313 + v300 + 24);
                      v304 = *(_BYTE *)(v313 + v300 + 9);
                      v324 = v301;
                      goto LABEL_840;
                    }
                  }
                  else if ( v313 + 56 <= v312 )
                  {
                    goto LABEL_837;
                  }
                }
              }
            }
            if ( ++v310 >= v334 )
            {
              v301 = 0;
              goto LABEL_840;
            }
          }
        }
      }
    }
LABEL_234:
    IofCompleteRequest((PIRP)a2, 0);
    return (unsigned int)v12;
  }
LABEL_31:
  v22 = *(_DWORD **)(a1 + 24);
  if ( *v22 == 1314275652 )
  {
    v23 = (__int64)v22 + 274;
  }
  else if ( *v22 == 1094997074 )
  {
    v23 = (__int64)v22 + 482;
  }
  else
  {
    v23 = 98LL;
  }
  if ( *(_BYTE *)(v7 + 2) != 40 )
  {
    v25 = *(_DWORD *)(v7 + 12);
    v24 = *(unsigned __int8 *)(v7 + 2);
    goto LABEL_39;
  }
  if ( *(_BYTE *)v23 != 1 )
  {
    *(_BYTE *)(v7 + 3) = 6;
    *(_QWORD *)(a2 + 56) = 0LL;
    v76 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v77 = *(_DWORD *)(v76 + *(_QWORD *)(a1 + 40));
    while ( (v77 & 1) == 0 )
    {
      v78 = v77;
      v77 = _InterlockedCompareExchange((volatile signed __int32 *)(v76 + *(_QWORD *)(a1 + 40)), v77 - 2, v77);
      if ( v78 == v77 )
      {
        goto LABEL_139;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
LABEL_139:
    v13 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = -1073741637;
    if ( v13 )
    {
      goto LABEL_142;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v80 = *(unsigned __int8 **)(a2 + 184);
    v81 = *v80;
    if ( (_BYTE)v81 == 15 )
    {
      if ( byte_1401784B1 >= 0 )
      {
        goto LABEL_142;
      }
      v124 = *((_QWORD *)v80 + 1);
      v125 = 0;
      v126 = 0;
      v127 = 0;
      v128 = 0;
      v129 = 0;
      if ( *(_BYTE *)(v124 + 2) != 40 )
      {
        v175 = *(unsigned __int8 *)(v124 + 72);
        v3 = *(_BYTE **)(v124 + 32);
        v127 = *(_BYTE *)(v124 + 11);
        v126 = *(_BYTE *)(v124 + 4);
        if ( *(_BYTE *)(v124 + 2) )
        {
          goto LABEL_142;
        }
        goto LABEL_410;
      }
      v130 = 0LL;
      if ( *(_DWORD *)(v124 + 20) )
      {
        goto LABEL_142;
      }
      v131 = 0;
      v326 = *(_DWORD *)(v124 + 56);
      if ( !v326 )
      {
        goto LABEL_142;
      }
      while ( 1 )
      {
        v170 = *(unsigned int *)(v124 + 4LL * v131 + 120);
        if ( (unsigned int)v170 >= 0x80 )
        {
          v171 = *(unsigned int *)(v124 + 16);
          if ( (unsigned int)v170 < (unsigned int)v171 )
          {
            v172 = (unsigned int)v170;
            v173 = *(_DWORD *)(v170 + v124);
            if ( v173 == 64 )
            {
              if ( v172 + 40 <= v171 )
              {
                if ( !*(_BYTE *)(v172 + v124 + 10) )
                {
                  goto LABEL_400;
                }
LABEL_399:
                v130 = (unsigned __int8 *)(v172 + v124 + 24);
LABEL_400:
                v3 = *(_BYTE **)(v172 + v124 + 16);
LABEL_401:
                v126 = *(_BYTE *)(v172 + v124 + 8);
                v127 = *(_BYTE *)(v172 + v124 + 9);
LABEL_402:
                if ( !v130 )
                {
                  goto LABEL_142;
                }
                v175 = *v130;
                v125 = 0;
LABEL_410:
                LOBYTE(v175) = v175 - 8;
                if ( (v175 & 0x5D) != 0 )
                {
                  goto LABEL_142;
                }
                v176 = *(_BYTE *)(v124 + 3);
                if ( v176 != 1 && v3 && v127 )
                {
                  v177 = *v3 & 0x7F;
                  if ( v177 == 114 || v177 == 115 )
                  {
                    v175 = (unsigned __int64)&v3[v127];
                    LOBYTE(v124) = 0;
                    if ( (unsigned __int64)(v3 + 8) <= v175 )
                    {
                      LOBYTE(v6) = v3[2];
                      v128 = v3[1] & 0xF;
                      v129 = v3[3];
                      goto LABEL_426;
                    }
                  }
                  else
                  {
                    v175 = (unsigned __int64)&v3[v127];
                    LOBYTE(v124) = 0;
                    if ( (unsigned __int64)(v3 + 8) <= v175 )
                    {
                      v178 = v3 + 13;
                      v128 = v3[2] & 0xF;
                      v179 = v127;
                      if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v127 )
                      {
                        v179 = (unsigned __int8)v3[7] + 8;
                      }
                      v175 = (unsigned __int64)&v3[v179];
                      if ( (unsigned __int64)v178 <= v175 )
                      {
                        LOBYTE(v6) = v3[12];
                      }
                      if ( (unsigned __int64)(v3 + 14) > v175 )
                      {
                        v129 = 0;
                      }
                      else
                      {
                        v129 = *v178;
                      }
LABEL_426:
                      LOBYTE(v124) = 1;
                    }
                  }
                  if ( (_BYTE)v124 )
                  {
                    v125 = 1;
                  }
                }
                if ( byte_1401784B1 < 0 )
                {
                  if ( !v125 )
                  {
                    v129 = 0;
                    LOBYTE(v6) = 0;
                    v128 = 0;
                  }
                  McTemplateK0pduuuuup_EtwWriteTransfer(
                    v175,
                    v124,
                    &Guid,
                    a2,
                    *(_DWORD *)(a2 + 48),
                    v176,
                    v126,
                    v128,
                    v6,
                    v129,
                    a2);
                }
                goto LABEL_142;
              }
            }
            else
            {
              v174 = v173 - 65;
              if ( v174 )
              {
                if ( v174 == 1 && v172 + 40 <= v171 )
                {
                  if ( *(_DWORD *)(v172 + v124 + 12) )
                  {
                    v130 = (unsigned __int8 *)(v172 + v124 + 32);
                  }
                  v3 = *(_BYTE **)(v172 + v124 + 24);
                  goto LABEL_401;
                }
              }
              else if ( v172 + 56 <= v171 )
              {
                if ( *(_BYTE *)(v172 + v124 + 10) )
                {
                  goto LABEL_399;
                }
                goto LABEL_400;
              }
            }
          }
        }
        if ( ++v131 >= v326 )
        {
          goto LABEL_402;
        }
      }
    }
    if ( (_BYTE)v81 != 14 )
    {
      if ( (_BYTE)v81 != 27 )
      {
        goto LABEL_142;
      }
      if ( v80[1] == 7 && !*((_DWORD *)v80 + 2) )
      {
        if ( (byte_1401784B2 & 0x40) == 0 )
        {
          goto LABEL_142;
        }
        v100 = *(_DWORD **)(a2 + 56);
        if ( !v100 )
        {
          goto LABEL_665;
        }
        goto LABEL_664;
      }
LABEL_208:
      if ( (byte_1401784B2 & 0x20) != 0 )
      {
        LODWORD(v320) = *(_DWORD *)(a2 + 48);
        McTemplateK0pd_EtwWriteTransfer(v81, &EventPnpRequestComplete, &Guid, a2, v320);
      }
      goto LABEL_142;
    }
LABEL_198:
    if ( (byte_1401784B2 & 8) != 0 )
    {
      LODWORD(v320) = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v81, &EventNonReadWriteRequestComplete, &Guid, a2, v320);
    }
    goto LABEL_142;
  }
  v6 = v7;
  v24 = *(_DWORD *)(v7 + 20);
  v25 = *(_DWORD *)(v7 + 24);
  if ( *(_DWORD *)(v7 + 8) != 1397899864 || *(_DWORD *)(v7 + 48) || *(_QWORD *)(v7 + 72) )
  {
    *(_BYTE *)(v7 + 3) = 6;
    *(_QWORD *)(a2 + 56) = 0LL;
    v132 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v133 = *(_DWORD *)(v132 + *(_QWORD *)(a1 + 40));
    while ( (v133 & 1) == 0 )
    {
      v180 = v133;
      v133 = _InterlockedCompareExchange((volatile signed __int32 *)(v132 + *(_QWORD *)(a1 + 40)), v133 - 2, v133);
      if ( v180 == v133 )
      {
        goto LABEL_438;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
LABEL_438:
    v13 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = -1073741811;
    if ( v13 )
    {
      goto LABEL_12;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v14 = *(_QWORD *)(a2 + 184);
    v181 = *(_BYTE *)v14;
    if ( *(_BYTE *)v14 != 15 )
    {
      if ( v181 != 14 )
      {
        if ( v181 != 27 )
        {
          goto LABEL_12;
        }
        if ( *(_BYTE *)(v14 + 1) == 7 && !*(_DWORD *)(v14 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) == 0 )
          {
            goto LABEL_12;
          }
          v94 = *(_DWORD **)(a2 + 56);
          if ( !v94 )
          {
            goto LABEL_447;
          }
LABEL_446:
          LODWORD(v3) = *v94;
LABEL_447:
          McTemplateK0pqd_EtwWriteTransfer(v15, v14, &Guid, a2, (_DWORD)v3, *(_DWORD *)(a2 + 48));
          goto LABEL_12;
        }
        goto LABEL_28;
      }
      goto LABEL_24;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_12;
    }
    v182 = *(_QWORD *)(v14 + 8);
    v183 = 0;
    v184 = 0;
    v185 = 0;
    v186 = 0;
    v187 = 0;
    v188 = 0;
    if ( *(_BYTE *)(v182 + 2) == 40 )
    {
      v189 = 0LL;
      if ( *(_DWORD *)(v182 + 20) )
      {
        goto LABEL_12;
      }
      v190 = 0;
      v330 = *(_DWORD *)(v182 + 56);
      if ( !v330 )
      {
        goto LABEL_12;
      }
      while ( 1 )
      {
        v191 = *(unsigned int *)(v182 + 4LL * v190 + 120);
        if ( (unsigned int)v191 >= 0x80 )
        {
          v192 = *(unsigned int *)(v182 + 16);
          if ( (unsigned int)v191 < (unsigned int)v192 )
          {
            v193 = (unsigned int)v191;
            v194 = *(_DWORD *)(v191 + v182);
            if ( v194 == 64 )
            {
              if ( v193 + 40 <= v192 )
              {
                if ( !*(_BYTE *)(v193 + v182 + 10) )
                {
                  goto LABEL_464;
                }
LABEL_463:
                v189 = (unsigned __int8 *)(v193 + v182 + 24);
LABEL_464:
                v3 = *(_BYTE **)(v193 + v182 + 16);
                goto LABEL_465;
              }
            }
            else
            {
              v195 = v194 - 65;
              if ( v195 )
              {
                if ( v195 == 1 && v193 + 40 <= v192 )
                {
                  if ( *(_DWORD *)(v193 + v182 + 12) )
                  {
                    v189 = (unsigned __int8 *)(v193 + v182 + 32);
                  }
                  v3 = *(_BYTE **)(v193 + v182 + 24);
LABEL_465:
                  v184 = *(_BYTE *)(v193 + v182 + 8);
                  v185 = *(_BYTE *)(v193 + v182 + 9);
LABEL_466:
                  if ( v189 )
                  {
                    v196 = *v189;
                    v183 = 0;
                    goto LABEL_474;
                  }
                  goto LABEL_12;
                }
              }
              else if ( v193 + 56 <= v192 )
              {
                if ( *(_BYTE *)(v193 + v182 + 10) )
                {
                  goto LABEL_463;
                }
                goto LABEL_464;
              }
            }
          }
        }
        if ( ++v190 >= v330 )
        {
          goto LABEL_466;
        }
      }
    }
    v196 = *(unsigned __int8 *)(v182 + 72);
    v3 = *(_BYTE **)(v182 + 32);
    v185 = *(_BYTE *)(v182 + 11);
    v184 = *(_BYTE *)(v182 + 4);
    if ( *(_BYTE *)(v182 + 2) )
    {
      goto LABEL_12;
    }
LABEL_474:
    LOBYTE(v196) = v196 - 8;
    if ( (v196 & 0x5D) != 0 )
    {
LABEL_12:
      IofCompleteRequest((PIRP)a2, 0);
      return 3221225485LL;
    }
    v197 = *(_BYTE *)(v182 + 3);
    if ( v197 == 1 || !v3 || !v185 )
    {
LABEL_493:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v183 )
        {
          v188 = 0;
          v187 = 0;
          v186 = 0;
        }
        v321 = *(_DWORD *)(a2 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v196, v321, &Guid, a2, v321, v197, v184, v186, v187, v188, a2);
      }
      goto LABEL_12;
    }
    v198 = *v3 & 0x7F;
    if ( v198 == 114 || v198 == 115 )
    {
      v196 = (unsigned __int64)&v3[v185];
      v199 = 0;
      if ( (unsigned __int64)(v3 + 8) > v196 )
      {
        goto LABEL_491;
      }
      v187 = v3[2];
      v186 = v3[1] & 0xF;
      v188 = v3[3];
    }
    else
    {
      v196 = (unsigned __int64)&v3[v185];
      v199 = 0;
      if ( (unsigned __int64)(v3 + 8) > v196 )
      {
        goto LABEL_491;
      }
      v200 = v3 + 13;
      v186 = v3[2] & 0xF;
      v201 = v185;
      if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v185 )
      {
        v201 = (unsigned __int8)v3[7] + 8;
      }
      v196 = (unsigned __int64)&v3[v201];
      if ( (unsigned __int64)v200 <= v196 )
      {
        v187 = v3[12];
      }
      if ( (unsigned __int64)(v3 + 14) > v196 )
      {
        v188 = 0;
      }
      else
      {
        v188 = *v200;
      }
    }
    v199 = 1;
LABEL_491:
    if ( v199 )
    {
      v183 = 1;
    }
    goto LABEL_493;
  }
LABEL_39:
  v26 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1, a2, v24);
  }
  if ( (v25 & 0x100000) != 0 )
  {
    if ( (v26 = *(WPP_TRACE_CONTROL_BLOCK **)(a1 + 24), (AutoLogContext = v26[62].AutoLogContext) != 0LL)
      && (AutoLogContext[5] & 1) == 0
      || (v26[1].Logger & 0x4000000) != 0
      || HIDWORD(v26[4].Logger) != 1 )
    {
      *(_BYTE *)(v7 + 3) = 36;
      *(_QWORD *)(a2 + 56) = 0LL;
      v88 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
      v89 = *(_DWORD *)(v88 + *(_QWORD *)(a1 + 40));
      while ( (v89 & 1) == 0 )
      {
        v90 = v89;
        v89 = _InterlockedCompareExchange((volatile signed __int32 *)(v88 + *(_QWORD *)(a1 + 40)), v89 - 2, v89);
        if ( v90 == v89 )
        {
          goto LABEL_178;
        }
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
      }
LABEL_178:
      v13 = StorEtwLoggingEnabled == 0;
      *(_BYTE *)(a2 + 141) = -84;
      *(_DWORD *)(a2 + 48) = -1073741823;
      if ( v13 )
      {
        goto LABEL_181;
      }
      Guid = 0LL;
      IoGetActivityIdIrp((PIRP)a2, &Guid);
      v92 = *(_QWORD *)(a2 + 184);
      v93 = *(_BYTE *)v92;
      if ( *(_BYTE *)v92 != 15 )
      {
        if ( v93 == 14 )
        {
          if ( (byte_1401784B2 & 8) != 0 )
          {
            LODWORD(v320) = *(_DWORD *)(a2 + 48);
            McTemplateK0pd_EtwWriteTransfer(v91, &EventNonReadWriteRequestComplete, &Guid, a2, v320);
          }
        }
        else if ( v93 == 27 )
        {
          if ( *(_BYTE *)(v92 + 1) == 7 && !*(_DWORD *)(v92 + 8) )
          {
            if ( (byte_1401784B2 & 0x40) != 0 )
            {
              v101 = *(_DWORD **)(a2 + 56);
              if ( v101 )
              {
                LODWORD(v3) = *v101;
              }
              LODWORD(v323) = *(_DWORD *)(a2 + 48);
              LODWORD(v320) = (_DWORD)v3;
              McTemplateK0pqd_EtwWriteTransfer(v91, v92, &Guid, a2, v320, v323);
            }
          }
          else if ( (byte_1401784B2 & 0x20) != 0 )
          {
            LODWORD(v320) = *(_DWORD *)(a2 + 48);
            McTemplateK0pd_EtwWriteTransfer(v91, &EventPnpRequestComplete, &Guid, a2, v320);
          }
        }
        goto LABEL_181;
      }
      if ( byte_1401784B1 >= 0 )
      {
        goto LABEL_181;
      }
      v134 = *(_QWORD *)(v92 + 8);
      v114 = 0;
      v135 = 0;
      v136 = 0;
      v109 = 0;
      v112 = 0;
      v113 = 0;
      if ( *(_BYTE *)(v134 + 2) == 40 )
      {
        v137 = 0LL;
        if ( *(_DWORD *)(v134 + 20) )
        {
          goto LABEL_181;
        }
        v138 = 0;
        v327 = *(_DWORD *)(v134 + 56);
        if ( !v327 )
        {
          goto LABEL_181;
        }
        while ( 1 )
        {
          v202 = *(unsigned int *)(v134 + 4LL * v138 + 120);
          if ( (unsigned int)v202 >= 0x80 )
          {
            v203 = *(unsigned int *)(v134 + 16);
            if ( (unsigned int)v202 < (unsigned int)v203 )
            {
              v204 = (unsigned int)v202;
              v205 = *(_DWORD *)(v134 + v202);
              if ( v205 == 64 )
              {
                if ( v204 + 40 <= v203 )
                {
                  if ( !*(_BYTE *)(v134 + v204 + 10) )
                  {
                    goto LABEL_510;
                  }
LABEL_509:
                  v137 = (char *)(v204 + v134 + 24);
LABEL_510:
                  v3 = *(_BYTE **)(v134 + v204 + 16);
                  goto LABEL_511;
                }
              }
              else
              {
                v206 = v205 - 65;
                if ( v206 )
                {
                  if ( v206 == 1 && v204 + 40 <= v203 )
                  {
                    if ( *(_DWORD *)(v134 + v204 + 12) )
                    {
                      v137 = (char *)(v204 + v134 + 32);
                    }
                    v3 = *(_BYTE **)(v134 + v204 + 24);
LABEL_511:
                    v135 = *(_BYTE *)(v134 + v204 + 8);
                    v136 = *(_BYTE *)(v134 + v204 + 9);
LABEL_512:
                    if ( v137 )
                    {
                      v207 = *v137;
                      v114 = 0;
                      goto LABEL_520;
                    }
                    goto LABEL_181;
                  }
                }
                else if ( v204 + 56 <= v203 )
                {
                  if ( *(_BYTE *)(v134 + v204 + 10) )
                  {
                    goto LABEL_509;
                  }
                  goto LABEL_510;
                }
              }
            }
          }
          if ( ++v138 >= v327 )
          {
            goto LABEL_512;
          }
        }
      }
      v207 = *(_BYTE *)(v134 + 72);
      v3 = *(_BYTE **)(v134 + 32);
      v136 = *(_BYTE *)(v134 + 11);
      v135 = *(_BYTE *)(v134 + 4);
      if ( *(_BYTE *)(v134 + 2) )
      {
        goto LABEL_181;
      }
LABEL_520:
      if ( ((v207 - 8) & 0x5D) != 0 )
      {
LABEL_181:
        IofCompleteRequest((PIRP)a2, 0);
        return 3221225473LL;
      }
      if ( *(_BYTE *)(v134 + 3) == 1 || !v3 || !v136 )
      {
LABEL_260:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v114 )
          {
            v113 = 0;
            v112 = 0;
            v109 = 0;
          }
          LOBYTE(v323) = *(_BYTE *)(v134 + 3);
          LODWORD(v320) = *(_DWORD *)(a2 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(
            (unsigned int)v320,
            v134,
            &Guid,
            a2,
            v320,
            v323,
            v135,
            v109,
            v112,
            v113,
            a2);
        }
        goto LABEL_181;
      }
      v106 = *v3 & 0x7F;
      if ( v106 == 114 || v106 == 115 )
      {
        v107 = 0;
        if ( v3 + 8 > &v3[v136] )
        {
LABEL_258:
          if ( v107 )
          {
            v114 = 1;
          }
          goto LABEL_260;
        }
        v112 = v3[2];
        v109 = v3[1] & 0xF;
        v113 = v3[3];
      }
      else
      {
        v107 = 0;
        if ( v3 + 8 > &v3[v136] )
        {
          goto LABEL_258;
        }
        v108 = v3 + 13;
        v109 = v3[2] & 0xF;
        v110 = v136;
        if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v136 )
        {
          v110 = (unsigned __int8)v3[7] + 8;
        }
        v111 = (unsigned __int64)&v3[v110];
        if ( (unsigned __int64)v108 <= v111 )
        {
          v112 = v3[12];
        }
        if ( (unsigned __int64)(v3 + 14) > v111 )
        {
          v113 = 0;
        }
        else
        {
          v113 = *v108;
        }
      }
      v107 = 1;
      goto LABEL_258;
    }
  }
  switch ( v24 )
  {
    case 0:
      if ( *(_BYTE *)(v7 + 2) != 40 )
      {
        v27 = (unsigned __int8 *)(v7 + 72);
        goto LABEL_55;
      }
      v27 = 0LL;
      if ( *(_BYTE *)(v6 + 2) == 40 && !*(_DWORD *)(v6 + 20) )
      {
        v28 = *(_DWORD *)(v6 + 56);
        v29 = 0;
        if ( v28 )
        {
          while ( 1 )
          {
            v30 = *(unsigned int *)(v6 + 4LL * v29 + 120);
            if ( (unsigned int)v30 < 0x80 )
            {
              goto LABEL_52;
            }
            v31 = *(unsigned int *)(v6 + 16);
            if ( (unsigned int)v30 >= (unsigned int)v31 )
            {
              goto LABEL_52;
            }
            v32 = *(_DWORD *)(v30 + v6);
            v33 = v30 + v6;
            if ( v32 == 64 )
            {
              break;
            }
            v64 = v32 - 65;
            if ( !v64 )
            {
              v34 = v30 + 56;
LABEL_51:
              if ( v34 <= v31 )
              {
                if ( *(_BYTE *)(v33 + 10) )
                {
                  v27 = (unsigned __int8 *)(v33 + 24);
                }
                goto LABEL_55;
              }
              goto LABEL_52;
            }
            if ( v64 == 1 && v30 + 40 <= v31 )
            {
              if ( *(_DWORD *)(v33 + 12) )
              {
                v27 = (unsigned __int8 *)(v33 + 32);
              }
              goto LABEL_55;
            }
LABEL_52:
            if ( ++v29 >= v28 )
            {
              goto LABEL_55;
            }
          }
          v34 = v30 + 40;
          goto LABEL_51;
        }
      }
LABEL_55:
      if ( !v27 )
      {
LABEL_59:
        if ( DisableIEEE1667 && v27 )
        {
          if ( *v27 == 0xA2 )
          {
            if ( v27[1] != 0xEE )
            {
              goto LABEL_60;
            }
LABEL_650:
            *(_BYTE *)(v7 + 3) = 4;
            *(_QWORD *)(a2 + 56) = 0LL;
            v245 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v246 = *(_DWORD *)(v245 + *(_QWORD *)(a1 + 40));
            while ( (v246 & 1) == 0 )
            {
              v247 = v246;
              v246 = _InterlockedCompareExchange(
                       (volatile signed __int32 *)(v245 + *(_QWORD *)(a1 + 40)),
                       v246 - 2,
                       v246);
              if ( v247 == v246 )
              {
                goto LABEL_656;
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
            }
LABEL_656:
            v13 = StorEtwLoggingEnabled == 0;
            *(_BYTE *)(a2 + 141) = -84;
            *(_DWORD *)(a2 + 48) = -1073741637;
            if ( v13 )
            {
              goto LABEL_142;
            }
            Guid = 0LL;
            IoGetActivityIdIrp((PIRP)a2, &Guid);
            v79 = *(_QWORD *)(a2 + 184);
            v248 = *(_BYTE *)v79;
            if ( *(_BYTE *)v79 != 15 )
            {
              if ( v248 != 14 )
              {
                if ( v248 != 27 )
                {
                  goto LABEL_142;
                }
                if ( *(_BYTE *)(v79 + 1) == 7 && !*(_DWORD *)(v79 + 8) )
                {
                  if ( (byte_1401784B2 & 0x40) == 0 )
                  {
                    goto LABEL_142;
                  }
                  v100 = *(_DWORD **)(a2 + 56);
                  if ( !v100 )
                  {
                    goto LABEL_665;
                  }
LABEL_664:
                  LODWORD(v3) = *v100;
LABEL_665:
                  LODWORD(v323) = *(_DWORD *)(a2 + 48);
                  LODWORD(v320) = (_DWORD)v3;
                  McTemplateK0pqd_EtwWriteTransfer(v81, v79, &Guid, a2, v320, v323);
                  goto LABEL_142;
                }
                goto LABEL_208;
              }
              goto LABEL_198;
            }
            if ( byte_1401784B1 >= 0 )
            {
              goto LABEL_142;
            }
            v249 = *(_QWORD *)(v79 + 8);
            v250 = 0;
            v251 = 0;
            v252 = 0;
            v253 = 0;
            v254 = 0;
            v255 = 0;
            if ( *(_BYTE *)(v249 + 2) == 40 )
            {
              v256 = 0LL;
              if ( *(_DWORD *)(v249 + 20) )
              {
                goto LABEL_142;
              }
              v257 = 0;
              v332 = *(_DWORD *)(v249 + 56);
              if ( !v332 )
              {
                goto LABEL_142;
              }
              while ( 1 )
              {
                v258 = *(unsigned int *)(v249 + 4LL * v257 + 120);
                if ( (unsigned int)v258 >= 0x80 )
                {
                  v259 = *(unsigned int *)(v249 + 16);
                  if ( (unsigned int)v258 < (unsigned int)v259 )
                  {
                    v260 = (unsigned int)v258;
                    v261 = *(_DWORD *)(v258 + v249);
                    if ( v261 == 64 )
                    {
                      if ( v260 + 40 <= v259 )
                      {
                        if ( !*(_BYTE *)(v260 + v249 + 10) )
                        {
                          goto LABEL_682;
                        }
LABEL_681:
                        v256 = (char *)(v260 + v249 + 24);
LABEL_682:
                        v3 = *(_BYTE **)(v260 + v249 + 16);
                        goto LABEL_683;
                      }
                    }
                    else
                    {
                      v262 = v261 - 65;
                      if ( v262 )
                      {
                        if ( v262 == 1 && v260 + 40 <= v259 )
                        {
                          if ( *(_DWORD *)(v260 + v249 + 12) )
                          {
                            v256 = (char *)(v260 + v249 + 32);
                          }
                          v3 = *(_BYTE **)(v260 + v249 + 24);
LABEL_683:
                          v251 = *(_BYTE *)(v260 + v249 + 8);
                          v252 = *(_BYTE *)(v260 + v249 + 9);
LABEL_684:
                          if ( v256 )
                          {
                            v263 = *v256;
                            v250 = 0;
                            goto LABEL_692;
                          }
                          goto LABEL_142;
                        }
                      }
                      else if ( v260 + 56 <= v259 )
                      {
                        if ( *(_BYTE *)(v260 + v249 + 10) )
                        {
                          goto LABEL_681;
                        }
                        goto LABEL_682;
                      }
                    }
                  }
                }
                if ( ++v257 >= v332 )
                {
                  goto LABEL_684;
                }
              }
            }
            v263 = *(_BYTE *)(v249 + 72);
            v3 = *(_BYTE **)(v249 + 32);
            v252 = *(_BYTE *)(v249 + 11);
            v251 = *(_BYTE *)(v249 + 4);
            if ( *(_BYTE *)(v249 + 2) )
            {
              goto LABEL_142;
            }
LABEL_692:
            if ( ((v263 - 8) & 0x5D) != 0 )
            {
LABEL_142:
              IofCompleteRequest((PIRP)a2, 0);
              return 3221225659LL;
            }
            if ( *(_BYTE *)(v249 + 3) == 1 || !v3 || !v252 )
            {
LABEL_711:
              if ( byte_1401784B1 < 0 )
              {
                if ( !v250 )
                {
                  v255 = 0;
                  v254 = 0;
                  v253 = 0;
                }
                LOBYTE(v323) = *(_BYTE *)(v249 + 3);
                LODWORD(v320) = *(_DWORD *)(a2 + 48);
                McTemplateK0pduuuuup_EtwWriteTransfer(
                  (unsigned int)v320,
                  v249,
                  &Guid,
                  a2,
                  v320,
                  v323,
                  v251,
                  v253,
                  v254,
                  v255,
                  a2);
              }
              goto LABEL_142;
            }
            v264 = *v3 & 0x7F;
            if ( v264 == 114 || v264 == 115 )
            {
              v265 = 0;
              if ( v3 + 8 > &v3[v252] )
              {
                goto LABEL_709;
              }
              v254 = v3[2];
              v253 = v3[1] & 0xF;
              v255 = v3[3];
            }
            else
            {
              v265 = 0;
              if ( v3 + 8 > &v3[v252] )
              {
                goto LABEL_709;
              }
              v266 = v3 + 13;
              v253 = v3[2] & 0xF;
              v267 = v252;
              if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v252 )
              {
                v267 = (unsigned __int8)v3[7] + 8;
              }
              v268 = (unsigned __int64)&v3[v267];
              if ( (unsigned __int64)v266 <= v268 )
              {
                v254 = v3[12];
              }
              if ( (unsigned __int64)(v3 + 14) > v268 )
              {
                v255 = 0;
              }
              else
              {
                v255 = *v266;
              }
            }
            v265 = 1;
LABEL_709:
            if ( v265 )
            {
              v250 = 1;
            }
            goto LABEL_711;
          }
          if ( *v27 == 0xB5 && v27[1] == 0xEE )
          {
            goto LABEL_650;
          }
        }
LABEL_60:
        if ( StorEtwLoggingEnabled && (byte_1401784B1 & 0x1E) != 0 )
        {
          if ( (v36 = *v27, (_BYTE)v36 == 8)
            || (unsigned __int8)v36 <= 0x2Au && (v95 = 0x50000000400LL, _bittest64(&v95, v36))
            || (LOBYTE(v36) = v36 + 120, (unsigned __int8)v36 <= 0x22u) && (v96 = 0x500000005LL, _bittest64(&v96, v36)) )
          {
            IoGetActivityIdIrp((PIRP)a2, &v336);
            StorEtwIORequestDispatch((_IRP *)a2);
          }
        }
        v37 = *(_QWORD *)(a2 + 184);
        v38 = *(_QWORD *)(v37 + 8);
        *(_BYTE *)(v37 + 3) |= 1u;
        *(_BYTE *)(v38 + 3) = 0;
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
        if ( *(_BYTE *)(v38 + 2) == 40 )
        {
          v39 = *(unsigned int *)(v38 + 20);
          v40 = (int *)(v38 + 24);
        }
        else
        {
          v39 = *(unsigned __int8 *)(v38 + 2);
          v40 = (int *)(v38 + 12);
        }
        v41 = *v40;
        if ( (qword_140177448 & 0x20) != 0 )
        {
          DbgLogRequest(
            *(_QWORD *)(a1 + 24),
            3,
            a2,
            (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
            0LL,
            0LL,
            0LL);
        }
        v42 = (v41 & 0x80000) != 0 ? 4 : 0;
        v43 = v42 | 2;
        if ( (v41 & 0x10) == 0 )
        {
          v43 = v42;
        }
        if ( EnableSolitaryIO
          || (v41 & 0x102) != 0x102
          && (v41 & 0x10) == 0
          && (v41 & 0x80000) == 0
          && ((unsigned int)v39 > 0x20 || (v44 = 0x1000D0000LL, !_bittest64(&v44, v39))) )
        {
          v43 |= 1u;
        }
        RaidStartIoPacket(a1, a2, v43);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v323) = 259;
          WPP_SF_qqD(
            WPP_GLOBAL_Control->Logger,
            0x13u,
            (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
            a1,
            a2,
            v323);
        }
        return 259LL;
      }
      if ( *v27 == 27 && (v27[4] & 1) == 0 )
      {
        v65 = *(_QWORD *)(a1 + 24);
        if ( *(_DWORD *)v65 == 1094997074 )
        {
          v66 = v65 + 604;
        }
        else
        {
          v66 = v65 + 396;
          if ( *(_DWORD *)v65 != 1314275652 )
          {
            v66 = 228LL;
          }
        }
        if ( (*(_DWORD *)v66 & 2) != 0 )
        {
          if ( (*(_BYTE *)(a1 + 505) & 4) != 0 || (*(_BYTE *)(v65 + 107) & 0x10) != 0 )
          {
            goto LABEL_57;
          }
          v67 = *(_DWORD *)(a1 + 544);
          if ( v67 != 5 )
          {
            if ( v67 == 6 && *(_DWORD *)(a1 + 552) == 5 )
            {
              goto LABEL_128;
            }
            goto LABEL_57;
          }
          v68 = *(_DWORD *)(a1 + 1044) != 0;
        }
        else
        {
          v68 = *(_DWORD *)(a1 + 544) >= 5;
        }
        if ( v68 )
        {
LABEL_128:
          v13 = StorEtwLoggingEnabled == 0;
          *(_BYTE *)(v7 + 3) = 1;
          *(_QWORD *)(a2 + 56) = 0LL;
          *(_BYTE *)(a2 + 141) = -84;
          *(_DWORD *)(a2 + 48) = 0;
          if ( v13 )
          {
            goto LABEL_131;
          }
          Guid = 0LL;
          IoGetActivityIdIrp((PIRP)a2, &Guid);
          v70 = *(_QWORD *)(a2 + 184);
          v71 = *(_BYTE *)v70;
          if ( *(_BYTE *)v70 != 15 )
          {
            if ( v71 == 14 )
            {
              if ( (byte_1401784B2 & 8) != 0 )
              {
                LODWORD(v320) = *(_DWORD *)(a2 + 48);
                McTemplateK0pd_EtwWriteTransfer(v70, &EventNonReadWriteRequestComplete, &Guid, a2, v320);
              }
            }
            else if ( v71 == 27 )
            {
              if ( *(_BYTE *)(v70 + 1) != 7 || *(_DWORD *)(v70 + 8) )
              {
                if ( (byte_1401784B2 & 0x20) != 0 )
                {
                  LODWORD(v320) = *(_DWORD *)(a2 + 48);
                  McTemplateK0pd_EtwWriteTransfer(v70, &EventPnpRequestComplete, &Guid, a2, v320);
                }
              }
              else if ( (byte_1401784B2 & 0x40) != 0 )
              {
                v97 = *(_DWORD **)(a2 + 56);
                if ( v97 )
                {
                  LODWORD(v3) = *v97;
                }
                LODWORD(v323) = *(_DWORD *)(a2 + 48);
                LODWORD(v320) = (_DWORD)v3;
                McTemplateK0pqd_EtwWriteTransfer(v70, v69, &Guid, a2, v320, v323);
              }
            }
            goto LABEL_131;
          }
          if ( byte_1401784B1 >= 0 )
          {
LABEL_131:
            IofCompleteRequest((PIRP)a2, 0);
            v72 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
            v73 = *(_DWORD *)(v72 + *(_QWORD *)(a1 + 40));
            while ( (v73 & 1) == 0 )
            {
              v74 = v73;
              v73 = _InterlockedCompareExchange((volatile signed __int32 *)(v72 + *(_QWORD *)(a1 + 40)), v73 - 2, v73);
              if ( v74 == v73 )
              {
                goto LABEL_134;
              }
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
            }
LABEL_134:
            v75 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              return 0LL;
            }
            v147 = 16;
            goto LABEL_647;
          }
          v139 = *(_QWORD *)(v70 + 8);
          v140 = 0;
          v141 = 0;
          v142 = 0;
          v143 = 0;
          v144 = 0;
          if ( *(_BYTE *)(v139 + 2) == 40 )
          {
            v145 = 0LL;
            if ( *(_DWORD *)(v139 + 20) )
            {
              goto LABEL_131;
            }
            v146 = 0;
            v328 = *(_DWORD *)(v139 + 56);
            if ( !v328 )
            {
              goto LABEL_131;
            }
            while ( 1 )
            {
              v208 = *(unsigned int *)(v139 + 4LL * v146 + 120);
              if ( (unsigned int)v208 >= 0x80 )
              {
                v209 = *(unsigned int *)(v139 + 16);
                if ( (unsigned int)v208 < (unsigned int)v209 )
                {
                  v210 = (unsigned int)v208;
                  v211 = *(_DWORD *)(v139 + v208);
                  if ( v211 == 64 )
                  {
                    if ( v210 + 40 <= v209 )
                    {
LABEL_535:
                      if ( *(_BYTE *)(v139 + v210 + 10) )
                      {
                        v145 = (unsigned __int8 *)(v210 + v139 + 24);
                      }
                      v213 = *(_BYTE *)(v139 + v210 + 8);
                      v3 = *(_BYTE **)(v139 + v210 + 16);
                      v141 = *(_BYTE *)(v139 + v210 + 9);
LABEL_538:
                      if ( v145 )
                      {
                        v214 = *v145;
                        v140 = 0;
                        goto LABEL_544;
                      }
                      goto LABEL_131;
                    }
                  }
                  else
                  {
                    v212 = v211 - 65;
                    if ( v212 )
                    {
                      if ( v212 == 1 && v210 + 40 <= v209 )
                      {
                        if ( *(_DWORD *)(v139 + v210 + 12) )
                        {
                          v145 = (unsigned __int8 *)(v210 + v139 + 32);
                        }
                        v213 = *(_BYTE *)(v139 + v210 + 8);
                        v3 = *(_BYTE **)(v139 + v210 + 24);
                        v141 = *(_BYTE *)(v139 + v210 + 9);
                        goto LABEL_538;
                      }
                    }
                    else if ( v210 + 56 <= v209 )
                    {
                      goto LABEL_535;
                    }
                  }
                }
              }
              if ( ++v146 >= v328 )
              {
                v213 = 0;
                goto LABEL_538;
              }
            }
          }
          v214 = *(unsigned __int8 *)(v139 + 72);
          v3 = *(_BYTE **)(v139 + 32);
          v141 = *(_BYTE *)(v139 + 11);
          v213 = *(_BYTE *)(v139 + 4);
          if ( *(_BYTE *)(v139 + 2) )
          {
            goto LABEL_131;
          }
LABEL_544:
          LOBYTE(v214) = v214 - 8;
          if ( (v214 & 0x5D) != 0 )
          {
            goto LABEL_131;
          }
          if ( *(_BYTE *)(v139 + 3) == 1 || !v3 || !v141 )
          {
LABEL_562:
            if ( byte_1401784B1 < 0 )
            {
              if ( !v140 )
              {
                v144 = 0;
                v143 = 0;
                v142 = 0;
              }
              LOBYTE(v323) = *(_BYTE *)(v139 + 3);
              LODWORD(v320) = *(_DWORD *)(a2 + 48);
              McTemplateK0pduuuuup_EtwWriteTransfer(v214, v139, &Guid, a2, v320, v323, v213, v142, v143, v144, a2);
            }
            goto LABEL_131;
          }
          v215 = *v3 & 0x7F;
          if ( v215 == 114 || v215 == 115 )
          {
            v214 = (unsigned __int64)&v3[v141];
            v216 = 0;
            if ( (unsigned __int64)(v3 + 8) > v214 )
            {
              goto LABEL_560;
            }
            v143 = v3[2];
            v142 = v3[1] & 0xF;
            v144 = v3[3];
          }
          else
          {
            v214 = (unsigned __int64)&v3[v141];
            v216 = 0;
            if ( (unsigned __int64)(v3 + 8) > v214 )
            {
              goto LABEL_560;
            }
            v217 = v141;
            v142 = v3[2] & 0xF;
            if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v141 )
            {
              v217 = (unsigned __int8)v3[7] + 8;
            }
            v214 = (unsigned __int64)(v3 + 13);
            v218 = (unsigned __int64)&v3[v217];
            if ( (unsigned __int64)(v3 + 13) <= v218 )
            {
              v143 = v3[12];
            }
            if ( (unsigned __int64)(v3 + 14) <= v218 )
            {
              v144 = *(_BYTE *)v214;
            }
          }
          v216 = 1;
LABEL_560:
          if ( v216 )
          {
            v140 = 1;
          }
          goto LABEL_562;
        }
      }
LABEL_57:
      v35 = *(_QWORD *)(a1 + 24);
      if ( (*(_DWORD *)(v35 + 128) & 4) == 0 && !*(_DWORD *)(v35 + 328) )
      {
        goto LABEL_59;
      }
      v148 = 0;
      if ( (v25 & 0x800) != 0 && (*(_DWORD *)(a1 + 512) & 0x40) != 0 )
      {
        if ( *v27 == 53 )
        {
LABEL_566:
          v148 = 1;
          goto LABEL_567;
        }
        if ( *v27 == 27 )
        {
          if ( (v27[4] & 1) != 0 )
          {
            goto LABEL_569;
          }
          goto LABEL_566;
        }
      }
LABEL_567:
      if ( *v27 != 27 || (v27[4] & 1) == 0 )
      {
LABEL_570:
        if ( !v148 )
        {
          goto LABEL_59;
        }
LABEL_571:
        v13 = StorEtwLoggingEnabled == 0;
        *(_BYTE *)(v7 + 3) = 1;
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_BYTE *)(a2 + 141) = -84;
        *(_DWORD *)(a2 + 48) = 0;
        if ( v13 )
        {
          goto LABEL_631;
        }
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &Guid);
        v220 = *(unsigned __int8 **)(a2 + 184);
        v221 = *v220;
        if ( (_BYTE)v221 != 15 )
        {
          if ( (_BYTE)v221 == 14 )
          {
            if ( (byte_1401784B2 & 8) != 0 )
            {
              LODWORD(v320) = *(_DWORD *)(a2 + 48);
              McTemplateK0pd_EtwWriteTransfer(v221, &EventNonReadWriteRequestComplete, &Guid, a2, v320);
            }
          }
          else if ( (_BYTE)v221 == 27 )
          {
            if ( v220[1] != 7 || *((_DWORD *)v220 + 2) )
            {
              if ( (byte_1401784B2 & 0x20) != 0 )
              {
                LODWORD(v320) = *(_DWORD *)(a2 + 48);
                McTemplateK0pd_EtwWriteTransfer(v221, &EventPnpRequestComplete, &Guid, a2, v320);
              }
            }
            else if ( (byte_1401784B2 & 0x40) != 0 )
            {
              v222 = *(_DWORD **)(a2 + 56);
              if ( v222 )
              {
                LODWORD(v3) = *v222;
              }
              LODWORD(v323) = *(_DWORD *)(a2 + 48);
              LODWORD(v320) = (_DWORD)v3;
              McTemplateK0pqd_EtwWriteTransfer(v221, v219, &Guid, a2, v320, v323);
            }
          }
          goto LABEL_631;
        }
        if ( byte_1401784B1 >= 0 )
        {
LABEL_631:
          IofCompleteRequest((PIRP)a2, 0);
          v242 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
          v243 = *(_DWORD *)(v242 + *(_QWORD *)(a1 + 40));
          while ( (v243 & 1) == 0 )
          {
            v244 = v243;
            v243 = _InterlockedCompareExchange((volatile signed __int32 *)(v242 + *(_QWORD *)(a1 + 40)), v243 - 2, v243);
            if ( v244 == v243 )
            {
              goto LABEL_637;
            }
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
          {
            KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
          }
LABEL_637:
          if ( *v27 == 53 )
          {
            v75 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              return 0LL;
            }
            v147 = 17;
          }
          else
          {
            if ( *v27 != 27 )
            {
              return 0LL;
            }
            v75 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              return 0LL;
            }
            v147 = 18;
          }
LABEL_647:
          WPP_SF_qq(v75->Logger, v147, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1, a2);
          return 0LL;
        }
        v223 = *((_QWORD *)v220 + 1);
        v224 = 0;
        v225 = 0;
        v226 = 0;
        v227 = 0;
        v228 = 0;
        if ( *(_BYTE *)(v223 + 2) == 40 )
        {
          v229 = 0LL;
          if ( *(_DWORD *)(v223 + 20) )
          {
            goto LABEL_631;
          }
          v230 = 0;
          v331 = *(_DWORD *)(v223 + 56);
          if ( !v331 )
          {
            goto LABEL_631;
          }
          while ( 1 )
          {
            v231 = *(unsigned int *)(v223 + 4LL * v230 + 120);
            if ( (unsigned int)v231 >= 0x80 )
            {
              v232 = *(unsigned int *)(v223 + 16);
              if ( (unsigned int)v231 < (unsigned int)v232 )
              {
                v233 = (unsigned int)v231;
                v234 = *(_DWORD *)(v223 + v231);
                if ( v234 == 64 )
                {
                  if ( v233 + 40 <= v232 )
                  {
LABEL_599:
                    if ( *(_BYTE *)(v223 + v233 + 10) )
                    {
                      v229 = (unsigned __int8 *)(v233 + v223 + 24);
                    }
                    v236 = *(_BYTE *)(v223 + v233 + 8);
                    v3 = *(_BYTE **)(v223 + v233 + 16);
                    v225 = *(_BYTE *)(v223 + v233 + 9);
LABEL_602:
                    if ( v229 )
                    {
                      v237 = *v229;
                      v227 = 0;
                      v224 = 0;
                      goto LABEL_608;
                    }
                    goto LABEL_631;
                  }
                }
                else
                {
                  v235 = v234 - 65;
                  if ( v235 )
                  {
                    if ( v235 == 1 && v233 + 40 <= v232 )
                    {
                      if ( *(_DWORD *)(v223 + v233 + 12) )
                      {
                        v229 = (unsigned __int8 *)(v233 + v223 + 32);
                      }
                      v236 = *(_BYTE *)(v223 + v233 + 8);
                      v3 = *(_BYTE **)(v223 + v233 + 24);
                      v225 = *(_BYTE *)(v223 + v233 + 9);
                      goto LABEL_602;
                    }
                  }
                  else if ( v233 + 56 <= v232 )
                  {
                    goto LABEL_599;
                  }
                }
              }
            }
            if ( ++v230 >= v331 )
            {
              v236 = 0;
              goto LABEL_602;
            }
          }
        }
        v237 = *(unsigned __int8 *)(v223 + 72);
        v3 = *(_BYTE **)(v223 + 32);
        v225 = *(_BYTE *)(v223 + 11);
        v236 = *(_BYTE *)(v223 + 4);
        if ( *(_BYTE *)(v223 + 2) )
        {
          goto LABEL_631;
        }
LABEL_608:
        LOBYTE(v237) = v237 - 8;
        if ( (v237 & 0x5D) != 0 )
        {
          goto LABEL_631;
        }
        if ( *(_BYTE *)(v223 + 3) == 1 || !v3 || !v225 )
        {
LABEL_627:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v224 )
            {
              v228 = 0;
              v227 = 0;
              v226 = 0;
            }
            LOBYTE(v323) = *(_BYTE *)(v223 + 3);
            LODWORD(v320) = *(_DWORD *)(a2 + 48);
            McTemplateK0pduuuuup_EtwWriteTransfer(v237, v223, &Guid, a2, v320, v323, v236, v226, v227, v228, a2);
          }
          goto LABEL_631;
        }
        v238 = *v3 & 0x7F;
        if ( v238 == 114 || v238 == 115 )
        {
          v237 = (unsigned __int64)&v3[v225];
          v239 = 0;
          if ( (unsigned __int64)(v3 + 8) > v237 )
          {
            goto LABEL_625;
          }
          v227 = v3[2];
          v226 = v3[1] & 0xF;
          v228 = v3[3];
        }
        else
        {
          v237 = (unsigned __int64)&v3[v225];
          v239 = 0;
          if ( (unsigned __int64)(v3 + 8) > v237 )
          {
            goto LABEL_625;
          }
          v240 = v225;
          v226 = v3[2] & 0xF;
          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v225 )
          {
            v240 = (unsigned __int8)v3[7] + 8;
          }
          v237 = (unsigned __int64)(v3 + 13);
          v241 = (unsigned __int64)&v3[v240];
          if ( (unsigned __int64)(v3 + 13) > v241 )
          {
            v227 = 0;
          }
          else
          {
            v227 = v3[12];
          }
          if ( (unsigned __int64)(v3 + 14) <= v241 )
          {
            v228 = *(_BYTE *)v237;
          }
        }
        v239 = 1;
LABEL_625:
        if ( v239 )
        {
          v224 = 1;
        }
        goto LABEL_627;
      }
LABEL_569:
      if ( (*(_DWORD *)(a1 + 512) & 0x20) != 0 )
      {
        goto LABEL_571;
      }
      goto LABEL_570;
    case 10:
      return StorUnitExecuteNvmeSrb(a1, a2);
    case 7:
      v45 = *(_QWORD *)(a2 + 184);
      v46 = *(_QWORD *)(v45 + 8);
      *(_BYTE *)(v45 + 3) |= 1u;
      *(_BYTE *)(v46 + 3) = 0;
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
      if ( *(_BYTE *)(v46 + 2) == 40 )
      {
        v47 = *(unsigned int *)(v46 + 20);
        v48 = (int *)(v46 + 24);
      }
      else
      {
        v47 = *(unsigned __int8 *)(v46 + 2);
        v48 = (int *)(v46 + 12);
      }
      v49 = *v48;
      if ( (qword_140177448 & 0x20) != 0 )
      {
        DbgLogRequest(
          *(_QWORD *)(a1 + 24),
          3,
          a2,
          (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
          0LL,
          0LL,
          0LL);
      }
      v50 = (v49 & 0x80000) != 0 ? 4 : 0;
      v51 = v50 | 2;
      if ( (v49 & 0x10) == 0 )
      {
        v51 = v50;
      }
      if ( EnableSolitaryIO
        || (v49 & 0x102) != 0x102
        && (v49 & 0x10) == 0
        && (v49 & 0x80000) == 0
        && ((unsigned int)v47 > 0x20 || (v159 = 0x1000D0000LL, !_bittest64(&v159, v47))) )
      {
        v51 |= 1u;
      }
      RaidStartIoPacket(a1, a2, v51);
      v52 = 259;
LABEL_93:
      v53 = 0;
      goto LABEL_103;
  }
  if ( v24 != 8 )
  {
    switch ( v24 )
    {
      case 1:
        v52 = RaUnitClaimDeviceSrb(a1, a2);
        v53 = 1;
        goto LABEL_103;
      case 2:
      case 9:
        v52 = RaidUnitSubmitRequest(a1, a2);
        goto LABEL_93;
      case 4:
        v52 = RaUnitReleaseQueueSrb(a1, a2);
        v53 = 1;
        goto LABEL_103;
      case 6:
        v52 = RaUnitReleaseDeviceSrb(a1, a2);
        v53 = 1;
        goto LABEL_103;
      case 16:
      case 19:
      case 32:
        v52 = RaidUnitSubmitResetRequest(a1, a2);
        v53 = 1;
        goto LABEL_103;
      case 18:
        v52 = RaUnitResetBusSrb(a1, a2);
        v53 = 1;
        goto LABEL_103;
      case 21:
        v52 = RaUnitFlushQueueSrb(a1, a2);
        v53 = 1;
        goto LABEL_103;
      case 23:
        v13 = StorEtwLoggingEnabled == 0;
        v52 = -1073741808;
        *(_DWORD *)(a2 + 48) = -1073741808;
        *(_BYTE *)(a2 + 141) = -84;
        if ( v13 )
        {
          goto LABEL_775;
        }
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)a2, &Guid);
        v270 = *(unsigned __int8 **)(a2 + 184);
        v271 = *v270;
        if ( (_BYTE)v271 != 15 )
        {
          if ( (_BYTE)v271 == 14 )
          {
            if ( (byte_1401784B2 & 8) != 0 )
            {
              LODWORD(v320) = *(_DWORD *)(a2 + 48);
              McTemplateK0pd_EtwWriteTransfer(v271, &EventNonReadWriteRequestComplete, &Guid, a2, v320);
            }
          }
          else if ( (_BYTE)v271 == 27 )
          {
            if ( v270[1] != 7 || *((_DWORD *)v270 + 2) )
            {
              if ( (byte_1401784B2 & 0x20) != 0 )
              {
                LODWORD(v320) = *(_DWORD *)(a2 + 48);
                McTemplateK0pd_EtwWriteTransfer(v271, &EventPnpRequestComplete, &Guid, a2, v320);
              }
            }
            else if ( (byte_1401784B2 & 0x40) != 0 )
            {
              v272 = *(_DWORD **)(a2 + 56);
              if ( v272 )
              {
                LODWORD(v3) = *v272;
              }
              LODWORD(v323) = *(_DWORD *)(a2 + 48);
              LODWORD(v320) = (_DWORD)v3;
              McTemplateK0pqd_EtwWriteTransfer(v271, (__int64)v269, &Guid, a2, v320, v323);
            }
          }
          goto LABEL_775;
        }
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_775;
        }
        v273 = *((_QWORD *)v270 + 1);
        v274 = 0;
        v275 = 0;
        v276 = 0;
        v277 = 0;
        v278 = 0;
        if ( *(_BYTE *)(v273 + 2) == 40 )
        {
          v269 = 0LL;
          if ( *(_DWORD *)(v273 + 20) )
          {
            goto LABEL_775;
          }
          v279 = 0;
          v333 = *(_DWORD *)(v273 + 56);
          if ( !v333 )
          {
            goto LABEL_775;
          }
          while ( 1 )
          {
            v280 = *(unsigned int *)(v273 + 4LL * v279 + 120);
            if ( (unsigned int)v280 >= 0x80 )
            {
              v281 = *(unsigned int *)(v273 + 16);
              if ( (unsigned int)v280 < (unsigned int)v281 )
              {
                v282 = (unsigned int)v280;
                v283 = *(_DWORD *)(v280 + v273);
                if ( v283 == 64 )
                {
                  if ( v282 + 40 <= v281 )
                  {
LABEL_743:
                    if ( *(_BYTE *)(v282 + v273 + 10) )
                    {
                      v269 = (unsigned __int8 *)(v282 + v273 + 24);
                    }
                    v285 = *(_BYTE *)(v282 + v273 + 8);
                    v3 = *(_BYTE **)(v282 + v273 + 16);
                    v275 = *(_BYTE *)(v282 + v273 + 9);
                    goto LABEL_746;
                  }
                }
                else
                {
                  v284 = v283 - 65;
                  if ( v284 )
                  {
                    if ( v284 == 1 && v282 + 40 <= v281 )
                    {
                      if ( *(_DWORD *)(v282 + v273 + 12) )
                      {
                        v269 = (unsigned __int8 *)(v282 + v273 + 32);
                      }
                      v285 = *(_BYTE *)(v282 + v273 + 8);
                      v3 = *(_BYTE **)(v282 + v273 + 24);
                      v275 = *(_BYTE *)(v282 + v273 + 9);
                      goto LABEL_746;
                    }
                  }
                  else if ( v282 + 56 <= v281 )
                  {
                    goto LABEL_743;
                  }
                }
              }
            }
            if ( ++v279 >= v333 )
            {
              v285 = 0;
LABEL_746:
              if ( !v269 )
              {
                goto LABEL_775;
              }
              v286 = *v269;
              v277 = 0;
              v274 = 0;
              goto LABEL_752;
            }
          }
        }
        v286 = *(unsigned __int8 *)(v273 + 72);
        v3 = *(_BYTE **)(v273 + 32);
        v275 = *(_BYTE *)(v273 + 11);
        v285 = *(_BYTE *)(v273 + 4);
        if ( *(_BYTE *)(v273 + 2) )
        {
          goto LABEL_775;
        }
LABEL_752:
        LOBYTE(v286) = v286 - 8;
        if ( (v286 & 0x5D) != 0 )
        {
          goto LABEL_775;
        }
        if ( *(_BYTE *)(v273 + 3) == 1 || !v3 || !v275 )
        {
          goto LABEL_771;
        }
        v287 = *v3 & 0x7F;
        if ( v287 == 114 || v287 == 115 )
        {
          v286 = (unsigned __int64)&v3[v275];
          LOBYTE(v269) = 0;
          if ( (unsigned __int64)(v3 + 8) > v286 )
          {
            goto LABEL_769;
          }
          v277 = v3[2];
          v276 = v3[1] & 0xF;
          v278 = v3[3];
        }
        else
        {
          v286 = (unsigned __int64)&v3[v275];
          LOBYTE(v269) = 0;
          if ( (unsigned __int64)(v3 + 8) > v286 )
          {
            goto LABEL_769;
          }
          v276 = v3[2] & 0xF;
          v288 = v275;
          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v275 )
          {
            v288 = (unsigned __int8)v3[7] + 8;
          }
          v286 = (unsigned __int64)(v3 + 13);
          v269 = &v3[v288];
          if ( v3 + 13 > v269 )
          {
            v277 = 0;
          }
          else
          {
            v277 = v3[12];
          }
          if ( v3 + 14 <= v269 )
          {
            v278 = *(_BYTE *)v286;
          }
        }
        LOBYTE(v269) = 1;
LABEL_769:
        if ( (_BYTE)v269 )
        {
          v274 = 1;
        }
LABEL_771:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v274 )
          {
            v278 = 0;
            v277 = 0;
            v276 = 0;
          }
          LOBYTE(v323) = *(_BYTE *)(v273 + 3);
          LODWORD(v320) = *(_DWORD *)(a2 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(v286, (__int64)v269, &Guid, a2, v320, v323, v285, v276, v277, v278, a2);
        }
LABEL_775:
        IofCompleteRequest((PIRP)a2, 0);
        v53 = 1;
        break;
      case 24:
        v52 = RaUnitLockQueueSrb(a1, a2);
        v53 = 1;
        goto LABEL_103;
      case 25:
        v52 = RaUnitUnlockQueueSrb(a1, a2);
        v53 = 1;
        goto LABEL_103;
      case 26:
        v52 = RaUnitQuiesceDeviceSrb(a1, a2);
        v53 = v52 != 259;
        goto LABEL_103;
      default:
        v52 = RaUnitUnknownSrb((__int64)v26, a2);
        v53 = 1;
        goto LABEL_103;
    }
    goto LABEL_103;
  }
  v54 = *(_DWORD **)(a1 + 24);
  if ( *v54 == 1094997074 )
  {
    v55 = (__int64)v54 + 467;
  }
  else if ( *v54 == 1314275652 )
  {
    v55 = (__int64)v54 + 259;
  }
  else
  {
    v55 = 91LL;
  }
  v56 = *(_QWORD *)(a2 + 184);
  v57 = *(_QWORD *)(v56 + 8);
  if ( *(_BYTE *)v55 )
  {
    *(_BYTE *)(v56 + 3) |= 1u;
    *(_BYTE *)(v57 + 3) = 0;
    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 24LL) = 0LL;
    if ( *(_BYTE *)(v57 + 2) == 40 )
    {
      v82 = *(unsigned int *)(v57 + 20);
      v83 = (int *)(v57 + 24);
    }
    else
    {
      v82 = *(unsigned __int8 *)(v57 + 2);
      v83 = (int *)(v57 + 12);
    }
    v84 = *v83;
    if ( (qword_140177448 & 0x20) != 0 )
    {
      DbgLogRequest(
        *(_QWORD *)(a1 + 24),
        3,
        a2,
        (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 104)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 104) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 104))) << 8),
        0LL,
        0LL,
        0LL);
    }
    v85 = (v84 & 0x80000) != 0 ? 4 : 0;
    v86 = v85 | 2;
    if ( (v84 & 0x10) == 0 )
    {
      v86 = v85;
    }
    if ( EnableSolitaryIO
      || (v84 & 0x102) != 0x102
      && (v84 & 0x10) == 0
      && (v84 & 0x80000) == 0
      && ((unsigned int)v82 > 0x20 || (v158 = 0x1000D0000LL, !_bittest64(&v158, v82))) )
    {
      v86 |= 1u;
    }
    RaidStartIoPacket(a1, a2, v86);
    v52 = 259;
  }
  else
  {
    v13 = StorEtwLoggingEnabled == 0;
    *(_BYTE *)(v57 + 3) = 1;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_BYTE *)(a2 + 141) = -84;
    *(_DWORD *)(a2 + 48) = 0;
    if ( v13 )
    {
      goto LABEL_101;
    }
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    v59 = *(_QWORD *)(a2 + 184);
    v60 = *(_BYTE *)v59;
    if ( *(_BYTE *)v59 != 15 )
    {
      if ( v60 == 14 )
      {
        if ( (byte_1401784B2 & 8) != 0 )
        {
          LODWORD(v320) = *(_DWORD *)(a2 + 48);
          McTemplateK0pd_EtwWriteTransfer(v59, &EventNonReadWriteRequestComplete, &Guid, a2, v320);
        }
      }
      else if ( v60 == 27 )
      {
        if ( *(_BYTE *)(v59 + 1) != 7 || *(_DWORD *)(v59 + 8) )
        {
          if ( (byte_1401784B2 & 0x20) != 0 )
          {
            LODWORD(v320) = *(_DWORD *)(a2 + 48);
            McTemplateK0pd_EtwWriteTransfer(v59, &EventPnpRequestComplete, &Guid, a2, v320);
          }
        }
        else if ( (byte_1401784B2 & 0x40) != 0 )
        {
          v98 = *(unsigned int **)(a2 + 56);
          if ( v98 )
          {
            v99 = *v98;
          }
          else
          {
            v99 = 0LL;
          }
          LODWORD(v323) = *(_DWORD *)(a2 + 48);
          LODWORD(v320) = v99;
          McTemplateK0pqd_EtwWriteTransfer(v99, v58, &Guid, a2, v320, v323);
        }
      }
      goto LABEL_101;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_101;
    }
    v149 = *(_QWORD *)(v59 + 8);
    v150 = 0;
    v151 = 0;
    v152 = 0;
    v153 = 0;
    v154 = 0;
    v155 = 0LL;
    if ( *(_BYTE *)(v149 + 2) == 40 )
    {
      v156 = 0LL;
      if ( *(_DWORD *)(v149 + 20) )
      {
        goto LABEL_101;
      }
      v157 = 0;
      v329 = *(_DWORD *)(v149 + 56);
      if ( !v329 )
      {
        goto LABEL_101;
      }
      while ( 1 )
      {
        v289 = *(unsigned int *)(v149 + 4LL * v157 + 120);
        if ( (unsigned int)v289 >= 0x80 )
        {
          v290 = *(unsigned int *)(v149 + 16);
          if ( (unsigned int)v289 < (unsigned int)v290 )
          {
            v291 = (unsigned int)v289;
            v292 = *(_DWORD *)(v149 + v289);
            if ( v292 == 64 )
            {
              if ( v291 + 40 <= v290 )
              {
LABEL_789:
                if ( *(_BYTE *)(v149 + v291 + 10) )
                {
                  v156 = (unsigned __int8 *)(v291 + v149 + 24);
                }
                v294 = *(_BYTE *)(v149 + v291 + 8);
                v155 = *(_BYTE **)(v149 + v291 + 16);
                v151 = *(_BYTE *)(v149 + v291 + 9);
LABEL_792:
                if ( v156 )
                {
                  v295 = *v156;
                  v153 = 0;
                  v150 = 0;
                  goto LABEL_798;
                }
                goto LABEL_101;
              }
            }
            else
            {
              v293 = v292 - 65;
              if ( v293 )
              {
                if ( v293 == 1 && v291 + 40 <= v290 )
                {
                  if ( *(_DWORD *)(v149 + v291 + 12) )
                  {
                    v156 = (unsigned __int8 *)(v291 + v149 + 32);
                  }
                  v294 = *(_BYTE *)(v149 + v291 + 8);
                  v155 = *(_BYTE **)(v149 + v291 + 24);
                  v151 = *(_BYTE *)(v149 + v291 + 9);
                  goto LABEL_792;
                }
              }
              else if ( v291 + 56 <= v290 )
              {
                goto LABEL_789;
              }
            }
          }
        }
        if ( ++v157 >= v329 )
        {
          v294 = 0;
          goto LABEL_792;
        }
      }
    }
    v295 = *(unsigned __int8 *)(v149 + 72);
    v155 = *(_BYTE **)(v149 + 32);
    v151 = *(_BYTE *)(v149 + 11);
    v294 = *(_BYTE *)(v149 + 4);
    if ( *(_BYTE *)(v149 + 2) )
    {
      goto LABEL_101;
    }
LABEL_798:
    LOBYTE(v295) = v295 - 8;
    if ( (v295 & 0x5D) == 0 )
    {
      if ( *(_BYTE *)(v149 + 3) == 1 || !v155 || !v151 )
      {
LABEL_817:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v150 )
          {
            v154 = 0;
            v153 = 0;
            v152 = 0;
          }
          LOBYTE(v323) = *(_BYTE *)(v149 + 3);
          LODWORD(v320) = *(_DWORD *)(a2 + 48);
          McTemplateK0pduuuuup_EtwWriteTransfer(v295, (__int64)v155, &Guid, a2, v320, v323, v294, v152, v153, v154, a2);
        }
        goto LABEL_101;
      }
      v296 = *v155 & 0x7F;
      if ( v296 == 114 || v296 == 115 )
      {
        v295 = (unsigned __int64)&v155[v151];
        v297 = 0;
        if ( (unsigned __int64)(v155 + 8) > v295 )
        {
          goto LABEL_815;
        }
        v153 = v155[2];
        v152 = v155[1] & 0xF;
        v154 = v155[3];
      }
      else
      {
        v295 = (unsigned __int64)&v155[v151];
        v297 = 0;
        if ( (unsigned __int64)(v155 + 8) > v295 )
        {
          goto LABEL_815;
        }
        v152 = v155[2] & 0xF;
        v298 = v151;
        if ( (unsigned int)(unsigned __int8)v155[7] + 8 <= v151 )
        {
          v298 = (unsigned __int8)v155[7] + 8;
        }
        v295 = (unsigned __int64)(v155 + 13);
        v299 = (unsigned __int64)&v155[v298];
        if ( (unsigned __int64)(v155 + 13) > v299 )
        {
          v153 = 0;
        }
        else
        {
          v153 = v155[12];
        }
        if ( (unsigned __int64)(v155 + 14) <= v299 )
        {
          v154 = *(_BYTE *)v295;
        }
      }
      v297 = 1;
LABEL_815:
      if ( v297 )
      {
        v150 = 1;
      }
      goto LABEL_817;
    }
LABEL_101:
    IofCompleteRequest((PIRP)a2, 0);
    v52 = 0;
  }
  v53 = v52 != 259;
LABEL_103:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v323) = v52;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x14u,
      (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
      a1,
      a2,
      v323);
  }
  if ( v53 )
  {
    v61 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    v62 = *(_DWORD *)(v61 + *(_QWORD *)(a1 + 40));
    while ( (v62 & 1) == 0 )
    {
      v63 = v62;
      v62 = _InterlockedCompareExchange((volatile signed __int32 *)(v61 + *(_QWORD *)(a1 + 40)), v62 - 2, v62);
      if ( v63 == v62 )
      {
        return v52;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
    }
  }
  return v52;
}
