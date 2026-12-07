/*
 * XREFs of ?bInitPlgDDA@rotate@@YAHPEAU_PLGDDA@1@PEAU_RECTL@@1PEAU_POINTFIX@@@Z
 * Callers:
 *     EngPlgBlt
 * Callees:
 *     ?bAddOverflow@@YAH_J0@Z
 *     ?bMulOverflow@@YAH_J0@Z
 *     ?bSubOverflow@@YAH_J0@Z
 *     ?bSubOverflow@@YAHJJ@Z
 *     rotate::bScalePlgDDALToPlgDDA
 *     rotate::QDIV
 *     rotate::ROT_DIV
 */

__int64 __fastcall rotate::bInitPlgDDA(rotate *this, struct rotate::_PLGDDA *a2, struct _RECTL *a3, struct _RECTL *a4)
{
  __int64 result; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r11
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r14
  LONG left; // r15d
  int v14; // r13d
  int v15; // r10d
  int v16; // eax
  LONG top; // r12d
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  LONG bottom; // esi
  int v23; // eax
  __int64 v24; // rdx
  unsigned int v25; // ecx
  int v26; // r8d
  int v27; // r8d
  int v28; // r8d
  int v29; // edx
  int v30; // r8d
  __int64 v31; // r10
  __int64 v32; // r13
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r12
  __int64 v38; // r11
  __int64 v39; // rsi
  __int64 v40; // r15
  __int64 v41; // r14
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // r12
  __int64 v49; // r14
  __int64 v50; // rsi
  __int64 v51; // r11
  __int64 v52; // r12
  __int64 v53; // r15
  __int64 v54; // r10
  __int64 v55; // r9
  __int64 v56; // rcx
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rcx
  int v60; // eax
  __int64 v61; // rdx
  int v62; // eax
  __int64 v63; // r9
  __int64 v64; // r9
  __int64 v65; // r9
  unsigned __int64 *v66; // r8
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rcx
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // rdx
  __int64 v73; // rax
  unsigned __int64 v74; // rax
  __int64 v75; // r8
  __int64 v76; // rcx
  unsigned __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rdx
  unsigned __int64 v82; // rcx
  __int64 v83; // rcx
  unsigned __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  int v87; // eax
  __int64 v88; // rcx
  int v89; // eax
  __int64 v90; // r9
  __int64 v91; // rdx
  __int64 v92; // r9
  __int128 *v93; // rcx
  __int128 v94; // xmm0
  __int64 v95; // xmm1_8
  __int64 v96; // r8
  __int64 v97; // r9
  __int128 *v98; // rcx
  __int128 v99; // xmm0
  __int64 v100; // xmm1_8
  __int64 v101; // r11
  __int64 v102; // r9
  int v103; // eax
  __int64 v104; // rdx
  __int64 v105; // r9
  unsigned int v106; // r9d
  __int64 v107; // r10
  __int64 v108; // r11
  __int64 v109; // rcx
  __int64 v110; // r9
  __int64 v111; // r10
  __int64 v112; // r11
  __int64 v113; // r13
  __int64 v114; // r10
  __int64 v115; // rax
  __int64 v116; // rdx
  signed __int64 v117; // r9
  __int64 v118; // rax
  __int64 v119; // rdx
  __int64 v120; // rcx
  int v121; // eax
  __int64 v122; // r10
  __int64 v123; // r11
  signed __int64 v124; // r9
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // r10
  int v128; // eax
  __int64 v129; // r9
  __int64 v130; // r10
  __int64 v131; // r13
  __int64 v132; // rcx
  __int64 v133; // r15
  __int64 v134; // r9
  int v135; // eax
  __int64 v136; // rdx
  __int64 v137; // r9
  unsigned int v138; // r10d
  int v139; // eax
  __int64 v140; // rdx
  __int64 v141; // r10
  signed __int64 v142; // r9
  __int64 v143; // r10
  int v144; // eax
  __int64 v145; // r9
  __int64 v146; // r10
  __int64 v147; // r11
  __int64 v148; // r9
  __int64 v149; // r10
  int v150; // eax
  __int64 v151; // rdx
  __int64 v152; // r9
  __int64 v153; // r10
  signed __int64 v154; // r9
  __int64 v155; // r10
  int v156; // eax
  __int64 v157; // rdx
  __int64 v158; // r9
  int v159; // eax
  __int64 v160; // r9
  int v161; // eax
  __int64 v162; // rdx
  __int64 v163; // r9
  __int64 v164; // r10
  __int64 v165; // r9
  __int64 v166; // r10
  int v167; // eax
  __int64 v168; // rdx
  __int64 v169; // r9
  int v170; // eax
  __int64 v171; // r9
  __int64 v172; // r10
  unsigned __int64 v173; // r8
  __int64 v174; // r11
  __int64 v175; // r10
  __int64 v176; // r10
  __int64 v177; // r11
  __int64 v178; // r9
  __int64 v179; // r10
  int v180; // eax
  __int64 v181; // r10
  __int64 v182; // r9
  __int64 v183; // r10
  int v184; // eax
  __int64 v185; // r9
  __int64 v186; // r10
  unsigned __int64 v187; // r8
  __int64 v188; // r11
  __int64 v189; // r10
  __int64 v190; // r10
  __int64 v191; // r11
  __int64 v192; // r9
  __int64 v193; // r10
  int v194; // eax
  __int64 v195; // r9
  int v196; // eax
  __int64 v197; // r9
  __int64 v198; // r10
  unsigned __int64 v199; // r8
  __int64 v200; // r9
  int v201; // eax
  __int64 v202; // rdx
  __int64 v203; // r9
  __int64 v204; // r9
  __int64 v205; // r10
  __int64 v206; // r15
  __int64 v207; // r9
  int v208; // eax
  __int64 v209; // rdx
  __int64 v210; // r9
  __int64 v211; // r11
  __int64 v212; // rax
  signed __int64 v213; // r9
  __int64 v214; // r11
  __int64 v215; // rcx
  int v216; // eax
  __int64 v217; // rdx
  __int64 v218; // r9
  __int64 v219; // rax
  __int64 v220; // r9
  __int64 v221; // rcx
  int v222; // eax
  __int64 v223; // rdx
  __int64 v224; // r9
  int v225; // eax
  __int64 v226; // r9
  __int64 v227; // r10
  __int64 v228; // rdx
  unsigned __int64 v229; // rcx
  unsigned __int64 *v230; // r8
  unsigned __int64 v231; // r9
  unsigned __int64 v232; // rdx
  __int64 v233; // rax
  unsigned __int64 v234; // rcx
  int v235; // eax
  __int64 v236; // rdx
  __int64 v237; // r9
  __int64 v238; // r10
  __int64 v239; // r9
  __int64 v240; // r10
  int v241; // eax
  __int64 v242; // rdx
  __int64 v243; // r9
  int v244; // eax
  __int64 v245; // rdx
  __int64 v246; // r9
  __int64 v247; // r10
  unsigned __int64 v248; // r8
  unsigned __int64 v249; // rcx
  unsigned __int64 *v250; // r9
  unsigned __int64 v251; // rdx
  __int64 v252; // rax
  unsigned __int64 v253; // r8
  __int64 v254; // r11
  __int64 v255; // r10
  __int64 v256; // r10
  __int64 v257; // r11
  __int64 v258; // r9
  __int64 v259; // r10
  int v260; // eax
  __int64 v261; // r10
  __int64 v262; // r9
  __int64 v263; // r10
  int v264; // eax
  __int64 v265; // r9
  __int64 v266; // r10
  __int64 v267; // r11
  unsigned __int64 v268; // r8
  unsigned __int64 v269; // rcx
  unsigned __int64 *v270; // r9
  unsigned __int64 v271; // rdx
  __int64 v272; // r10
  unsigned __int64 v273; // r8
  __int64 v274; // r9
  __int64 v275; // r9
  __int64 v276; // r11
  __int64 v277; // r11
  __int64 v278; // r9
  int v279; // eax
  __int64 v280; // r9
  __int64 v281; // r11
  signed __int64 v282; // r13
  int v283; // eax
  __int64 v284; // r9
  __int64 v285; // r11
  unsigned __int64 v286; // rcx
  unsigned __int64 v287; // r11
  unsigned __int64 *v288; // r8
  unsigned __int64 v289; // rdx
  __int64 v290; // r10
  __int64 v291; // xmm1_8
  __int128 v292; // xmm0
  __int64 v293; // xmm1_8
  __int128 v294; // xmm0
  __int64 v295; // xmm1_8
  __int128 v296; // xmm0
  __int64 v297; // xmm1_8
  __int128 v298; // xmm0
  __int64 v299; // xmm1_8
  __int128 v300; // xmm0
  __int64 v301; // xmm1_8
  rotate *v302; // rdx
  char v303; // [rsp+20h] [rbp-B9h]
  char v304; // [rsp+20h] [rbp-B9h]
  char v305; // [rsp+20h] [rbp-B9h]
  char v306; // [rsp+20h] [rbp-B9h]
  int v308; // [rsp+28h] [rbp-B1h]
  __int64 v309; // [rsp+28h] [rbp-B1h]
  __int64 v310; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v311; // [rsp+38h] [rbp-A1h]
  __int64 v312; // [rsp+40h] [rbp-99h]
  __int64 v313; // [rsp+48h] [rbp-91h]
  __int64 v314; // [rsp+50h] [rbp-89h] BYREF
  __int64 v315[2]; // [rsp+58h] [rbp-81h] BYREF
  __int64 v316; // [rsp+68h] [rbp-71h]
  __int64 v317; // [rsp+70h] [rbp-69h]
  __int64 v318; // [rsp+78h] [rbp-61h]
  __int64 v319; // [rsp+80h] [rbp-59h]
  __int64 v320; // [rsp+88h] [rbp-51h]
  __int64 v321; // [rsp+90h] [rbp-49h]
  __int64 v322; // [rsp+98h] [rbp-41h]
  __int64 v323; // [rsp+A0h] [rbp-39h]
  _QWORD v324[3]; // [rsp+A8h] [rbp-31h]
  int v325; // [rsp+C0h] [rbp-19h]
  int v326; // [rsp+C4h] [rbp-15h]
  __int64 v327; // [rsp+C8h] [rbp-11h]
  __int64 v328; // [rsp+D0h] [rbp-9h]
  __int64 v329; // [rsp+D8h] [rbp-1h]
  rotate *v330; // [rsp+E0h] [rbp+7h]
  __int128 v331; // [rsp+E8h] [rbp+Fh] BYREF

  v330 = this;
  result = Win32AllocPoolZInit(792LL, 1633969223LL);
  v7 = 0LL;
  v8 = result;
  if ( result )
  {
    v9 = *(_QWORD *)&a4->left;
    v10 = *(_QWORD *)&a4->right;
    v11 = *(_QWORD *)&a4->left;
    v12 = *(_QWORD *)&a4[1].left;
    left = a3->left;
    v324[0] = v9;
    v14 = v10 + v12 - v9;
    v324[1] = v10;
    v324[2] = v12;
    v15 = HIDWORD(v10) + HIDWORD(v12) - HIDWORD(v11);
    v325 = v14;
    v326 = v15;
    *(_OWORD *)v315 = 0LL;
    v331 = 0LL;
    if ( left || a3->top )
    {
      LODWORD(v316) = *(_DWORD *)a2;
      LOBYTE(v16) = bSubOverflow(v316, left);
      if ( v16 )
      {
        goto LABEL_252;
      }
      top = a3->top;
      LODWORD(v317) = *((_DWORD *)a2 + 1);
      LOBYTE(v18) = bSubOverflow(v317, top);
      if ( v18 )
      {
        goto LABEL_252;
      }
      LODWORD(v312) = *((_DWORD *)a2 + 2);
      LOBYTE(v19) = bSubOverflow(v312, left);
      if ( v19 )
      {
        goto LABEL_252;
      }
      v308 = *((_DWORD *)a2 + 3);
      LOBYTE(v20) = bSubOverflow(v308, top);
      if ( v20 )
      {
        goto LABEL_252;
      }
      LODWORD(v311) = a3->right;
      LOBYTE(v21) = bSubOverflow(v311, left);
      if ( v21 )
      {
        goto LABEL_252;
      }
      bottom = a3->bottom;
      LOBYTE(v23) = bSubOverflow(bottom, top);
      if ( v23 )
      {
        goto LABEL_252;
      }
      LODWORD(v315[0]) = v316 - left;
      HIDWORD(v315[0]) = v317 - top;
      LODWORD(v315[1]) = v312 - left;
      HIDWORD(v315[1]) = v308 - top;
      a2 = (struct rotate::_PLGDDA *)v315;
      DWORD2(v331) = v311 - left;
      HIDWORD(v331) = bottom - top;
      a3 = (struct _RECTL *)&v331;
    }
    v24 = (SHIDWORD(v10) <= v15) ^ (unsigned int)(SHIDWORD(v10) > SHIDWORD(v9));
    v25 = 0;
    v26 = (SHIDWORD(v10) <= v15) ^ (SHIDWORD(v10) > SHIDWORD(v9));
    if ( SHIDWORD(v324[v24]) > SHIDWORD(v324[(unsigned int)v24 ^ 3LL]) )
    {
      v26 ^= 3u;
    }
    v329 = 1LL;
    if ( !v26 )
    {
      if ( SHIDWORD(v10) >= SHIDWORD(v12) && (SHIDWORD(v10) > SHIDWORD(v12) || (int)v10 >= (int)v12) )
      {
        v25 = 1;
        goto LABEL_42;
      }
      v25 = 0;
      goto LABEL_40;
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( v28 )
      {
        if ( v28 == 1 )
        {
          if ( SHIDWORD(v10) < SHIDWORD(v12) || SHIDWORD(v10) <= SHIDWORD(v12) && (int)v10 < (int)v12 )
          {
            v25 = 6;
LABEL_42:
            v29 = a3->bottom - a3->top;
            v30 = a3->right - a3->left;
            goto LABEL_43;
          }
          v25 = 7;
        }
LABEL_40:
        v29 = a3->right - a3->left;
        v30 = a3->bottom - a3->top;
LABEL_43:
        v31 = v30;
        v32 = v29;
        if ( !v29 )
        {
          goto LABEL_252;
        }
        if ( !v30 )
        {
          goto LABEL_252;
        }
        v33 = v25;
        v34 = *(int *)a2;
        v35 = *((int *)a2 + 1);
        v36 = 3 * v33;
        v37 = dword_140376B54[6 * v33];
        v38 = dword_140376B5C[6 * v33];
        v33 *= 2LL;
        v39 = dword_140376B60[2 * v36];
        v40 = dword_140376B50[2 * v36];
        v41 = (v32 - 1) * dword_140376B58[2 * v36];
        v314 = v38;
        v321 = v39;
        v316 = v37;
        v317 = v40;
        v312 = v40 * v34 + v37 * v35 + v41;
        v42 = dword_140376AD0[2 * v33];
        v43 = v39 * v35 + (v31 - 1) * dword_140376B64[2 * v36];
        v44 = dword_140376AD4[2 * v33];
        v327 = v38 * v34 + v43;
        v45 = SLODWORD(v324[v42]);
        v46 = SHIDWORD(v324[v42]);
        v47 = dword_140376AD8[2 * v33];
        v48 = SLODWORD(v324[v44]);
        v49 = SHIDWORD(v324[v44]) - v46;
        v328 = v45;
        v50 = SLODWORD(v324[v47]) - v45;
        v51 = SHIDWORD(v324[v47]) - v46;
        v323 = v46;
        v52 = v48 - v45;
        if ( v52 )
        {
          if ( bMulOverflow(v31, v52) )
          {
            goto LABEL_252;
          }
        }
        if ( v49 && bMulOverflow(v31, v49) )
        {
          goto LABEL_252;
        }
        if ( v50 && bMulOverflow(v32, v50) )
        {
          goto LABEL_252;
        }
        if ( v51 && bMulOverflow(v32, v51) )
        {
          goto LABEL_252;
        }
        v53 = v31 * v49;
        v309 = v31 * v52;
        v322 = v32 * v50;
        v311 = v32 * v51;
        if ( !(v32 * v51) || bMulOverflow(v32, v31) || v323 >= 0 && 0x7FFFFFFFFFFFFFFFLL - v323 < 16 )
        {
          goto LABEL_252;
        }
        v310 = v323 + 16;
        if ( bMulOverflow(v54 * v32, v323 + 16) )
        {
          goto LABEL_252;
        }
        v310 *= v55;
        if ( bMulOverflow(v312, v53) )
        {
          goto LABEL_252;
        }
        LOBYTE(v57) = bAddOverflow(v310, v56 * v53);
        if ( v57 )
        {
          goto LABEL_252;
        }
        v313 = v58 + v310;
        if ( bMulOverflow(v327, v311) )
        {
          goto LABEL_252;
        }
        LOBYTE(v60) = bAddOverflow(v313, v59 * v311);
        if ( v60 )
        {
          goto LABEL_252;
        }
        v313 += v61;
        LOBYTE(v62) = bSubOverflow(v313, 1LL);
        if ( v62 )
        {
          goto LABEL_252;
        }
        if ( bMulOverflow(v63, 16LL) )
        {
          goto LABEL_252;
        }
        v65 = 16 * v64;
        if ( !v65 )
        {
          goto LABEL_252;
        }
        v66 = (unsigned __int64 *)(v8 + 8);
        v67 = v53 / v65 - 1;
        if ( v53 % v65 >= 0 )
        {
          v67 = v53 / v65;
        }
        v68 = v53 % v65 + v65;
        if ( v53 % v65 >= 0 )
        {
          v68 = v53 % v65;
        }
        v319 = v67;
        v310 = v68;
        v69 = v311 % v65 + v65;
        if ( v311 % v65 >= 0 )
        {
          v69 = v311 % v65;
        }
        v315[0] = v69;
        v70 = v311 / v65 - 1;
        if ( v311 % v65 >= 0 )
        {
          v70 = v311 / v65;
        }
        v318 = v70;
        v71 = v313 - 1;
        if ( v313 - 1 >= 0 )
        {
          v303 = 0;
        }
        else
        {
          v303 = 1;
          v71 = 1 - v313;
        }
        v320 = v71 / v65;
        *v66 = v71 / v65;
        v72 = v71 % v65;
        if ( v303 )
        {
          v73 = -v320;
          *v66 = -v320;
          if ( v72 )
          {
            *v66 = v73 - 1;
            v74 = v65 - v72;
          }
          else
          {
            v74 = 0LL;
          }
        }
        else
        {
          v74 = v71 % v65;
        }
        *(_QWORD *)(v8 + 16) = v74;
        v75 = v319;
        v76 = v310;
        *(_OWORD *)(v8 + 24) = *(_OWORD *)(v8 + 8);
        v77 = *(_QWORD *)(v8 + 32) + v76;
        v78 = v75 + *(_QWORD *)(v8 + 24);
        *(_QWORD *)(v8 + 24) = v78;
        *(_QWORD *)(v8 + 32) = v77;
        if ( v77 >= v65 )
        {
          *(_QWORD *)(v8 + 24) = v78 + 1;
          *(_QWORD *)(v8 + 32) = v77 - v65;
        }
        v79 = v318;
        v80 = v315[0];
        *(_OWORD *)(v8 + 40) = *(_OWORD *)(v8 + 8);
        v81 = *(_QWORD *)(v8 + 40) + v79;
        v82 = *(_QWORD *)(v8 + 48) + v80;
        *(_QWORD *)(v8 + 40) = v81;
        *(_QWORD *)(v8 + 48) = v82;
        if ( v82 >= v65 )
        {
          *(_QWORD *)(v8 + 40) = v81 + 1;
          *(_QWORD *)(v8 + 48) = v82 - v65;
        }
        v83 = v310;
        *(_OWORD *)(v8 + 56) = *(_OWORD *)(v8 + 40);
        v84 = *(_QWORD *)(v8 + 64) + v83;
        v85 = v75 + *(_QWORD *)(v8 + 56);
        *(_QWORD *)(v8 + 56) = v85;
        *(_QWORD *)(v8 + 64) = v84;
        if ( v84 >= v65 )
        {
          *(_QWORD *)(v8 + 56) = v85 + 1;
          *(_QWORD *)(v8 + 64) = v84 - v65;
        }
        if ( bMulOverflow(v317, v53) )
        {
          goto LABEL_252;
        }
        if ( bMulOverflow(v314, v311) )
        {
          goto LABEL_252;
        }
        v315[0] = v86 * v311;
        v318 = v317 * v53;
        LOBYTE(v87) = bAddOverflow(v317 * v53, v86 * v311);
        if ( v87 )
        {
          goto LABEL_252;
        }
        if ( bMulOverflow(v316, v53) )
        {
          goto LABEL_252;
        }
        if ( bMulOverflow(v321, v311) )
        {
          goto LABEL_252;
        }
        v320 = v88 * v311;
        v319 = v316 * v53;
        LOBYTE(v89) = bAddOverflow(v316 * v53, v88 * v311);
        if ( v89 )
        {
          goto LABEL_252;
        }
        rotate::ROT_DIV((__int64 *)(v8 + 264), v315[0] + v318, v90);
        v91 = v320 + v319;
        *(_QWORD *)(v8 + 280) = v92;
        v94 = *v93;
        v95 = *((_QWORD *)v93 + 2);
        *(_OWORD *)(v8 + 288) = *v93;
        *(_OWORD *)(v8 + 312) = v94;
        *(_OWORD *)(v8 + 336) = v94;
        *(_QWORD *)(v8 + 304) = v95;
        *(_QWORD *)(v8 + 328) = v95;
        *(_QWORD *)(v8 + 352) = v95;
        rotate::ROT_DIV((__int64 *)(v8 + 360), v91, v96);
        *(_QWORD *)(v8 + 376) = v97;
        v99 = *v98;
        v100 = *((_QWORD *)v98 + 2);
        *(_OWORD *)(v8 + 384) = *v98;
        *(_OWORD *)(v8 + 408) = v99;
        *(_OWORD *)(v8 + 432) = v99;
        *(_QWORD *)(v8 + 400) = v100;
        *(_QWORD *)(v8 + 424) = v100;
        *(_QWORD *)(v8 + 448) = v100;
        if ( bMulOverflow(v52, v101) )
        {
          goto LABEL_252;
        }
        if ( bMulOverflow(v49, v50) )
        {
          goto LABEL_252;
        }
        LOBYTE(v103) = bSubOverflow(v102, v49 * v50);
        if ( v103 )
        {
          goto LABEL_252;
        }
        v319 = v105 - v104;
        if ( bMulOverflow(v32, 16LL) )
        {
          goto LABEL_252;
        }
        if ( bMulOverflow(v107, v106) )
        {
          goto LABEL_252;
        }
        if ( bMulOverflow(v317, v49) )
        {
          goto LABEL_252;
        }
        if ( bMulOverflow(v314, v108) )
        {
          goto LABEL_252;
        }
        v113 = 16 * v32;
        if ( !v113 )
        {
          goto LABEL_252;
        }
        v114 = 16 * v111;
        if ( !v114 )
        {
          goto LABEL_252;
        }
        v115 = v110 * v49 / v113;
        v116 = v110 * v49 % v113;
        v117 = v115 - 1;
        if ( v116 >= 0 )
        {
          v117 = v115;
        }
        v320 = v117;
        v118 = v109 * v112 / v114;
        v119 = v109 * v112 % v114;
        v120 = v118 - 1;
        if ( v119 >= 0 )
        {
          v120 = v118;
        }
        v313 = v120;
        LOBYTE(v121) = bAddOverflow(v117, v120);
        if ( v121 )
        {
          goto LABEL_252;
        }
        v124 = v316 * v49 / v113 - 1;
        if ( v316 * v49 % v113 >= 0 )
        {
          v124 = v316 * v49 / v113;
        }
        v125 = v321 * v123 / v122;
        v126 = v321 * v123 % v122;
        v127 = v125 - 1;
        if ( v126 >= 0 )
        {
          v127 = v125;
        }
        LOBYTE(v128) = bAddOverflow(v124, v127);
        if ( v128 )
        {
          goto LABEL_252;
        }
        v131 = v130 + v129;
        if ( v53 )
        {
          if ( bMulOverflow(*(_QWORD *)(v8 + 8), 16LL) )
          {
            goto LABEL_252;
          }
          LOBYTE(v135) = bSubOverflow(16 * v134, v323);
          if ( v135 )
          {
            goto LABEL_252;
          }
          if ( bMulOverflow(v309, v137 - v136) )
          {
            goto LABEL_252;
          }
          LOBYTE(v139) = bAddOverflow(v328, v138);
          if ( v139 )
          {
            goto LABEL_252;
          }
          if ( bMulOverflow(v53, v140 + v141) )
          {
            goto LABEL_252;
          }
          LOBYTE(v144) = bAddOverflow(v142, v53 * v143);
          if ( v144 )
          {
            goto LABEL_252;
          }
          v148 = v146 + v145;
          v149 = v327;
          if ( v327 )
          {
            if ( bMulOverflow(v327, v52 * v147) )
            {
              goto LABEL_252;
            }
          }
          LOBYTE(v150) = bSubOverflow(v148, v149 * v52 * v147);
          if ( v150 )
          {
            goto LABEL_252;
          }
          v154 = v152 - v151;
          if ( v153 )
          {
            if ( bMulOverflow(v50, v49) || bMulOverflow(v155, v49 * v50) )
            {
              goto LABEL_252;
            }
          }
          LOBYTE(v156) = bAddOverflow(v154, v153 * v49 * v50);
          if ( v156 )
          {
            goto LABEL_252;
          }
          v315[0] = v157 + v158;
          LOBYTE(v159) = bSubOverflow(v157 + v158, 1LL);
          if ( v159 )
          {
            goto LABEL_252;
          }
          v310 = v160 - 1;
          if ( bMulOverflow(16LL, v53) )
          {
            goto LABEL_252;
          }
          *(_QWORD *)(v8 + 664) = 16 * v53;
          *(_QWORD *)(v8 + 472) = 16 * v53;
          *(_QWORD *)(v8 + 568) = 16 * v53;
          if ( !(16 * v53) )
          {
            goto LABEL_252;
          }
          rotate::QDIV((unsigned __int64 *)(v8 + 72), (unsigned __int64 *)&v310, 16 * v53);
          if ( bMulOverflow(16LL, v309) )
          {
            goto LABEL_252;
          }
          LOBYTE(v161) = bSubOverflow(*(_QWORD *)(v8 + 40), *(_QWORD *)(v8 + 8));
          if ( v161 )
          {
            goto LABEL_252;
          }
          v318 = 16 * v164;
          if ( bMulOverflow(16 * v164, v163 - v162) )
          {
            goto LABEL_252;
          }
          LOBYTE(v167) = bSubOverflow(16 * v166 * v165, v319);
          if ( v167 )
          {
            goto LABEL_252;
          }
          LOBYTE(v170) = bAddOverflow(v315[0] - 1, v169 - v168);
          if ( v170 )
          {
            goto LABEL_252;
          }
          v173 = *(_QWORD *)(v8 + 664);
          v310 = v171 + v172;
          rotate::QDIV((unsigned __int64 *)(v8 + 120), (unsigned __int64 *)&v310, v173);
          rotate::ROT_DIV((__int64 *)(v8 + 648), v318, *(_QWORD *)(v8 + 664));
          v175 = v314;
          if ( v174 )
          {
            if ( bMulOverflow(v314, v52) || bMulOverflow(v176 * v52, v177) )
            {
              goto LABEL_252;
            }
          }
          v178 = v175 * v52 * v174;
          if ( v49 )
          {
            if ( bMulOverflow(v175, v50) || bMulOverflow(v179 * v50, v49) )
            {
              goto LABEL_252;
            }
          }
          LOBYTE(v180) = bSubOverflow(v178, v175 * v49 * v50);
          if ( v180 )
          {
            goto LABEL_252;
          }
          if ( bMulOverflow(16LL, v320 + v313) )
          {
            goto LABEL_252;
          }
          if ( bMulOverflow(16 * v181, v309) )
          {
            goto LABEL_252;
          }
          LOBYTE(v184) = bSubOverflow(16 * v309 * v183, v182);
          if ( v184 )
          {
            goto LABEL_252;
          }
          v187 = *(_QWORD *)(v8 + 472);
          v314 = v186 - v185;
          rotate::QDIV((unsigned __int64 *)(v8 + 456), (unsigned __int64 *)&v314, v187);
          v189 = v321;
          if ( v188 )
          {
            if ( bMulOverflow(v321, v52) || bMulOverflow(v190 * v52, v191) )
            {
              goto LABEL_252;
            }
          }
          v192 = v189 * v52 * v188;
          if ( v49 )
          {
            if ( bMulOverflow(v189, v50) || bMulOverflow(v193 * v50, v49) )
            {
              goto LABEL_252;
            }
          }
          LOBYTE(v194) = bSubOverflow(v192, v189 * v49 * v50);
          if ( v194 )
          {
            goto LABEL_252;
          }
          if ( bMulOverflow(16LL, v131) )
          {
            goto LABEL_252;
          }
          if ( bMulOverflow(16 * v131, v309) )
          {
            goto LABEL_252;
          }
          LOBYTE(v196) = bSubOverflow(16 * v309 * v131, v195);
          if ( v196 )
          {
            goto LABEL_252;
          }
          v199 = *(_QWORD *)(v8 + 568);
          v314 = v198 - v197;
          rotate::QDIV((unsigned __int64 *)(v8 + 552), (unsigned __int64 *)&v314, v199);
          rotate::ROT_DIV((__int64 *)(v8 + 744), 16 * v309, 16 * v53);
          v133 = 16 * v53;
        }
        else
        {
          v132 = v8 + 744;
          *(_QWORD *)(v8 + 648) = 0LL;
          *(_QWORD *)(v8 + 744) = 0LL;
          v133 = 0LL;
          *(_QWORD *)(v8 + 656) = 0LL;
          *(_QWORD *)(v8 + 664) = 0LL;
          *(_QWORD *)(v8 + 456) = 0LL;
          *(_QWORD *)(v8 + 464) = 0LL;
          *(_QWORD *)(v8 + 472) = 0LL;
          *(_QWORD *)(v8 + 552) = 0LL;
          *(_QWORD *)(v8 + 560) = 0LL;
          *(_QWORD *)(v8 + 568) = 0LL;
          *(_QWORD *)(v8 + 72) = 0LL;
          *(_QWORD *)(v8 + 80) = 0LL;
          *(_QWORD *)(v8 + 120) = 0LL;
          *(_QWORD *)(v8 + 128) = 0LL;
          *(_QWORD *)(v8 + 752) = 0LL;
        }
        *(_QWORD *)(v132 + 16) = v133;
        v200 = *(_QWORD *)(v8 + 8);
        if ( v200 )
        {
          if ( v200 >= 0 )
          {
            if ( v200 > 0x7FFFFFFFFFFFFFFLL )
            {
              goto LABEL_252;
            }
          }
          else if ( v200 < (__int64)0xF800000000000000uLL )
          {
            goto LABEL_252;
          }
        }
        LOBYTE(v201) = bSubOverflow(16 * v200, v323);
        if ( v201 )
        {
          goto LABEL_252;
        }
        if ( bMulOverflow(v322, v203 - v202) )
        {
          goto LABEL_252;
        }
        v315[0] = v204 * v205;
        if ( v328 >= 0 && 0x7FFFFFFFFFFFFFFFLL - v328 < 16 )
        {
          goto LABEL_252;
        }
        v206 = v311;
        if ( bMulOverflow(v311, v328 + 16) )
        {
          goto LABEL_252;
        }
        LOBYTE(v208) = bAddOverflow(v315[0], v207 * v206);
        if ( v208 )
        {
          goto LABEL_252;
        }
        v212 = v312;
        v213 = v209 + v210;
        if ( v312 )
        {
          if ( bMulOverflow(v52, v211) || bMulOverflow(v312, v52 * v214) )
          {
            goto LABEL_252;
          }
          v212 = v215;
        }
        LOBYTE(v216) = bAddOverflow(v213, v212 * v52 * v211);
        if ( !v216 )
        {
          v219 = v312;
          v220 = v217 + v218;
          if ( v312 )
          {
            if ( bMulOverflow(v50, v49) || bMulOverflow(v312, v49 * v50) )
            {
              goto LABEL_252;
            }
            v219 = v221;
          }
          LOBYTE(v222) = bSubOverflow(v220, v219 * v49 * v50);
          if ( !v222 )
          {
            LOBYTE(v225) = bSubOverflow(v224 - v223, 1LL);
            if ( !v225 )
            {
              v228 = v226 - 1;
              v318 = v226 - 1;
              if ( v206 >= 0 )
              {
                if ( v206 > 0x7FFFFFFFFFFFFFFLL )
                {
                  goto LABEL_252;
                }
              }
              else if ( v206 < (__int64)0xF800000000000000uLL )
              {
                goto LABEL_252;
              }
              v229 = 16 * v206;
              *(_QWORD *)(v8 + 688) = 16 * v206;
              *(_QWORD *)(v8 + 496) = 16 * v206;
              *(_QWORD *)(v8 + 592) = 16 * v206;
              if ( 16 * v206 )
              {
                v230 = (unsigned __int64 *)(v8 + 88);
                v231 = v226 - 1;
                if ( v228 >= 0 )
                {
                  v304 = 0;
                }
                else
                {
                  v304 = 1;
                  v231 = -v228;
                }
                v315[0] = v231 / v229;
                *v230 = v231 / v229;
                v232 = v231 % v229;
                if ( v304 )
                {
                  v233 = -v315[0];
                  *v230 = -v315[0];
                  if ( v232 )
                  {
                    *v230 = v233 - 1;
                    v234 = v229 - v232;
                  }
                  else
                  {
                    v234 = 0LL;
                  }
                }
                else
                {
                  v234 = v231 % v229;
                }
                *(_QWORD *)(v8 + 96) = v234;
                if ( v227 )
                {
                  if ( v227 >= 0 )
                  {
                    if ( v227 > 0x7FFFFFFFFFFFFFFLL )
                    {
                      goto LABEL_252;
                    }
                  }
                  else if ( v227 < (__int64)0xF800000000000000uLL )
                  {
                    goto LABEL_252;
                  }
                }
                LOBYTE(v235) = bSubOverflow(*(_QWORD *)(v8 + 24), *(_QWORD *)(v8 + 8));
                if ( v235 )
                {
                  goto LABEL_252;
                }
                if ( bMulOverflow(16 * v238, v237 - v236) )
                {
                  goto LABEL_252;
                }
                LOBYTE(v241) = bAddOverflow(16 * v240 * v239, v319);
                if ( v241 )
                {
                  goto LABEL_252;
                }
                LOBYTE(v244) = bAddOverflow(v318, v243 + v242);
                if ( v244 )
                {
                  goto LABEL_252;
                }
                v248 = *(_QWORD *)(v8 + 688);
                v249 = v246 + v245;
                v250 = (unsigned __int64 *)(v8 + 104);
                if ( (v249 & 0x8000000000000000uLL) == 0LL )
                {
                  v305 = 0;
                }
                else
                {
                  v305 = 1;
                  v249 = -(__int64)v249;
                }
                v315[0] = v249 / v248;
                *v250 = v249 / v248;
                v251 = v249 % v248;
                if ( v305 )
                {
                  v252 = -v315[0];
                  *v250 = -v315[0];
                  if ( v251 )
                  {
                    *v250 = v252 - 1;
                    v253 = v248 - v251;
                  }
                  else
                  {
                    v253 = 0LL;
                  }
                }
                else
                {
                  v253 = v249 % v248;
                }
                *(_QWORD *)(v8 + 112) = v253;
                rotate::ROT_DIV((__int64 *)(v8 + 672), 16 * v247, *(_QWORD *)(v8 + 688));
                v255 = v317;
                if ( v254 )
                {
                  if ( bMulOverflow(v317, v52) || bMulOverflow(v256 * v52, v257) )
                  {
                    goto LABEL_252;
                  }
                }
                v258 = v255 * v52 * v254;
                if ( v49 )
                {
                  if ( bMulOverflow(v255, v50) || bMulOverflow(v259 * v50, v49) )
                  {
                    goto LABEL_252;
                  }
                }
                LOBYTE(v260) = bSubOverflow(v258, v255 * v49 * v50);
                if ( v260 )
                {
                  goto LABEL_252;
                }
                v261 = v320 + v313;
                if ( v320 + v313 )
                {
                  if ( v261 >= 0 )
                  {
                    if ( v261 > 0x7FFFFFFFFFFFFFFLL )
                    {
                      goto LABEL_252;
                    }
                  }
                  else if ( v261 < (__int64)0xF800000000000000uLL )
                  {
                    goto LABEL_252;
                  }
                }
                if ( bMulOverflow(16 * v261, v322) )
                {
                  goto LABEL_252;
                }
                LOBYTE(v264) = bAddOverflow(16 * v322 * v263, v262);
                if ( v264 )
                {
                  goto LABEL_252;
                }
                v268 = *(_QWORD *)(v8 + 496);
                v269 = v266 + v265;
                v270 = (unsigned __int64 *)(v8 + 480);
                if ( (v269 & 0x8000000000000000uLL) == 0LL )
                {
                  v306 = 0;
                }
                else
                {
                  v306 = 1;
                  v269 = -(__int64)v269;
                }
                *v270 = v269 / v268;
                v271 = v269 % v268;
                if ( v306 )
                {
                  v272 = -(__int64)(v269 / v268);
                  *v270 = v272;
                  if ( v271 )
                  {
                    v273 = v268 - v271;
                    *v270 = v272 - 1;
                  }
                  else
                  {
                    v273 = 0LL;
                  }
                }
                else
                {
                  v273 = v269 % v268;
                }
                *(_QWORD *)(v8 + 488) = v273;
                v274 = v316;
                if ( v267 )
                {
                  if ( bMulOverflow(v316, v52) || bMulOverflow(v275 * v52, v276) )
                  {
                    goto LABEL_252;
                  }
                }
                v277 = v274 * v52 * v267;
                if ( v49 )
                {
                  if ( bMulOverflow(v274, v50) || bMulOverflow(v278 * v50, v49) )
                  {
                    goto LABEL_252;
                  }
                }
                LOBYTE(v279) = bSubOverflow(v277, v274 * v49 * v50);
                if ( v279 )
                {
                  goto LABEL_252;
                }
                if ( !v131 )
                {
                  goto LABEL_242;
                }
                if ( v131 < 0 )
                {
                  if ( v131 < (__int64)0xF800000000000000uLL )
                  {
                    goto LABEL_252;
                  }
LABEL_242:
                  if ( !bMulOverflow(16 * v131, v322) )
                  {
                    v282 = 16 * v280 * v131;
                    LOBYTE(v283) = bAddOverflow(v282, v281);
                    if ( !v283 )
                    {
                      v286 = v285 + v282;
                      v287 = *(_QWORD *)(v8 + 592);
                      v288 = (unsigned __int64 *)(v8 + 576);
                      if ( (v286 & 0x8000000000000000uLL) == 0LL )
                      {
                        LOBYTE(v329) = 0;
                      }
                      else
                      {
                        v286 = -(__int64)v286;
                      }
                      *v288 = v286 / v287;
                      v289 = v286 % v287;
                      if ( (_BYTE)v329 )
                      {
                        v290 = -(__int64)(v286 / v287);
                        *v288 = v290;
                        if ( v289 )
                        {
                          *v288 = v290 - 1;
                          v7 = v287 - v289;
                        }
                      }
                      else
                      {
                        v7 = v286 % v287;
                      }
                      *(_QWORD *)(v8 + 584) = v7;
                      v291 = *(_QWORD *)(v8 + 688);
                      *(_OWORD *)(v8 + 696) = *(_OWORD *)(v8 + 672);
                      v292 = *(_OWORD *)(v8 + 480);
                      *(_QWORD *)(v8 + 712) = v291;
                      v293 = *(_QWORD *)(v8 + 496);
                      *(_OWORD *)(v8 + 504) = v292;
                      v294 = *(_OWORD *)(v8 + 576);
                      *(_QWORD *)(v8 + 520) = v293;
                      v295 = *(_QWORD *)(v8 + 592);
                      *(_OWORD *)(v8 + 600) = v294;
                      v296 = *(_OWORD *)(v8 + 648);
                      *(_QWORD *)(v8 + 616) = v295;
                      v297 = *(_QWORD *)(v8 + 664);
                      *(_OWORD *)(v8 + 720) = v296;
                      v298 = *(_OWORD *)(v8 + 456);
                      *(_QWORD *)(v8 + 736) = v297;
                      v299 = *(_QWORD *)(v8 + 472);
                      *(_OWORD *)(v8 + 528) = v298;
                      v300 = *(_OWORD *)(v8 + 552);
                      *(_QWORD *)(v8 + 544) = v299;
                      v301 = *(_QWORD *)(v8 + 568);
                      *(_OWORD *)(v8 + 624) = v300;
                      *(_QWORD *)(v8 + 640) = v301;
                      rotate::ROT_DIV((__int64 *)(v8 + 768), 16 * v284, 16 * v206);
                      v302 = v330;
                      *(_QWORD *)(v8 + 784) = 16 * v206;
                      LODWORD(v7) = rotate::bScalePlgDDALToPlgDDA((_QWORD *)v8, v302);
                    }
                  }
                  goto LABEL_252;
                }
                if ( v131 <= 0x7FFFFFFFFFFFFFFLL )
                {
                  goto LABEL_242;
                }
              }
            }
          }
        }
LABEL_252:
        Win32FreePool((void *)v8);
        return (unsigned int)v7;
      }
      if ( SHIDWORD(v9) < v15 )
      {
        goto LABEL_23;
      }
      if ( SHIDWORD(v9) > v15 )
      {
        v25 = 5;
        goto LABEL_40;
      }
      if ( (int)v9 < v14 )
      {
LABEL_23:
        v25 = 4;
        goto LABEL_42;
      }
      v25 = 5;
    }
    else
    {
      if ( SHIDWORD(v9) < v15 )
      {
        goto LABEL_29;
      }
      if ( SHIDWORD(v9) > v15 )
      {
        v25 = 3;
        goto LABEL_42;
      }
      if ( (int)v9 < v14 )
      {
LABEL_29:
        v25 = 2;
        goto LABEL_40;
      }
      v25 = 3;
    }
    if ( v25 == 3 )
    {
      goto LABEL_42;
    }
    goto LABEL_40;
  }
  return result;
}
