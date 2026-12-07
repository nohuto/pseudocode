/*
 * XREFs of LZ4HC_compress_generic
 * Callers:
 *     LZ4_compress_HC_extStateHC_fastReset
 * Callees:
 *     LZ4HC_compress_generic_dictCtx
 *     LZ4HC_countPattern
 *     LZ4HC_reverseCountPattern
 *     memmove
 */

__int64 __fastcall LZ4HC_compress_generic(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        __int64 a6,
        int a7)
{
  unsigned int *v7; // r15
  char *v9; // r13
  __int64 v10; // r11
  __int64 v11; // rbx
  _DWORD *v12; // r10
  __int64 v13; // rdx
  char *v14; // r14
  __int64 v15; // rcx
  char *v16; // r8
  unsigned __int64 v17; // r12
  size_t v18; // r8
  size_t v19; // rdi
  unsigned __int64 v20; // rax
  __int64 result; // rax
  unsigned __int64 v22; // rcx
  unsigned int v23; // r8d
  unsigned int v24; // r15d
  _QWORD *v25; // r14
  __int64 v26; // r12
  unsigned __int64 v27; // rbp
  unsigned int v28; // edx
  unsigned int v29; // esi
  unsigned int v30; // eax
  unsigned int v31; // r13d
  unsigned int v32; // ebx
  _QWORD *v33; // rdi
  _QWORD *v34; // r9
  int v35; // r11d
  unsigned int v36; // edx
  unsigned int v37; // r10d
  int v38; // eax
  unsigned int v39; // ecx
  __int64 v40; // rax
  _QWORD *v41; // rcx
  _QWORD *v42; // r10
  unsigned __int64 v43; // rdx
  __int64 v44; // r8
  _QWORD *v45; // r8
  signed int v46; // r11d
  int v47; // ecx
  _QWORD *v48; // r9
  unsigned __int64 v49; // rax
  _QWORD *v50; // rcx
  unsigned int v53; // ecx
  char *v54; // r8
  unsigned __int64 v55; // rax
  _QWORD *v56; // rdx
  __int64 v57; // rax
  unsigned int v60; // edx
  unsigned int v61; // ecx
  int v62; // r9d
  __int16 v63; // r8
  _DWORD *v64; // rcx
  int v65; // edx
  unsigned __int64 v66; // r14
  __int64 v67; // r11
  char *v68; // rdi
  __int16 v69; // si
  int v70; // r13d
  unsigned __int64 v71; // rbp
  __int64 v72; // r11
  _DWORD *v73; // r15
  __int16 v74; // r12
  int v75; // r14d
  __int64 v76; // rdi
  char *v77; // r11
  int v78; // r11d
  int v79; // edi
  _BYTE *v80; // r8
  __int64 v81; // rsi
  unsigned __int64 v82; // rcx
  unsigned int v83; // ebp
  unsigned __int64 v84; // rax
  _QWORD *v85; // r8
  __int64 *v86; // rdx
  _WORD *v87; // r9
  __int64 v88; // rax
  __int64 v89; // rcx
  unsigned __int64 v90; // r8
  char v91; // al
  unsigned __int64 n; // rax
  _BYTE *v93; // r9
  unsigned __int64 v94; // r8
  unsigned __int64 v95; // rax
  _QWORD *v96; // r9
  __int64 *v97; // rdx
  _WORD *v98; // r10
  __int64 v99; // rax
  __int16 v100; // r9
  unsigned __int64 v101; // r8
  char v102; // al
  unsigned __int64 ii; // rax
  int v104; // ecx
  __int16 v105; // r15
  __int64 *v106; // rdx
  _BYTE *v107; // r8
  unsigned __int64 v108; // rcx
  char *v109; // r9
  unsigned __int64 v110; // rax
  _QWORD *v111; // r8
  _WORD *v112; // r10
  __int64 v113; // rax
  unsigned __int64 v114; // rcx
  char v115; // al
  _BYTE *v116; // r8
  unsigned __int64 v117; // rcx
  char *v118; // r9
  unsigned __int64 v119; // rax
  _QWORD *v120; // r8
  __int64 *v121; // rdx
  _WORD *v122; // r10
  __int64 v123; // rax
  unsigned __int64 v124; // rcx
  char v125; // al
  unsigned __int64 j; // rax
  _QWORD *v127; // r8
  _QWORD *v128; // rcx
  signed int v129; // edx
  __int64 v130; // r8
  int v131; // r9d
  unsigned int v132; // eax
  unsigned int v133; // esi
  int v134; // r15d
  unsigned __int64 v135; // rdi
  unsigned __int64 v136; // r11
  unsigned int v137; // eax
  __int64 v138; // r11
  unsigned __int64 v139; // rbp
  unsigned __int64 v140; // rdx
  unsigned int v141; // eax
  int v142; // r8d
  unsigned int v143; // r11d
  unsigned int v144; // edx
  unsigned __int64 v145; // r8
  __int64 v146; // rcx
  int v147; // eax
  int v148; // r11d
  int v149; // ecx
  unsigned int v150; // ecx
  __int64 v153; // rdx
  _QWORD *v158; // rdx
  int v161; // r8d
  int v162; // ecx
  int v163; // ecx
  _BYTE *v164; // r8
  unsigned __int64 v165; // rcx
  char *v166; // r9
  unsigned __int64 v167; // rax
  _QWORD *v168; // r8
  __int64 *v169; // rdx
  _WORD *v170; // r10
  __int64 v171; // rax
  __int16 v172; // di
  unsigned __int64 v173; // rcx
  char v174; // al
  unsigned __int64 kk; // rax
  char *v176; // r9
  unsigned int v177; // r8d
  unsigned int v178; // ebp
  _QWORD *v179; // r14
  __int64 v180; // r12
  unsigned __int64 v181; // r10
  unsigned int v182; // edx
  unsigned int v183; // esi
  unsigned int v184; // r15d
  unsigned int v185; // r13d
  char *v186; // rcx
  int v187; // r11d
  char *v188; // rdi
  int v189; // r10d
  unsigned __int64 v190; // rdx
  unsigned int v191; // r9d
  int v192; // eax
  __int64 v193; // r11
  char *v194; // r9
  __int64 v195; // rdx
  int v196; // r10d
  int v197; // ecx
  unsigned int v198; // eax
  unsigned __int64 v199; // rax
  char *v200; // rdx
  char *v201; // rcx
  _QWORD *v202; // r8
  unsigned int v203; // edx
  int v204; // edx
  _DWORD *v205; // r8
  unsigned int v206; // esi
  _DWORD *v207; // r10
  unsigned int v208; // r9d
  unsigned int v209; // ebp
  _QWORD *v210; // r14
  __int64 v211; // r12
  unsigned int v212; // edx
  unsigned int v213; // r15d
  unsigned int v214; // r13d
  _DWORD *v215; // rcx
  unsigned __int64 v216; // rdx
  int v217; // r11d
  int v218; // eax
  int v219; // r8d
  _QWORD *v220; // rdi
  unsigned int v221; // r10d
  __int64 v222; // r11
  char *v223; // r10
  int v224; // r9d
  __int64 v225; // rdx
  int v226; // ecx
  unsigned int v227; // eax
  unsigned __int64 v228; // rax
  _QWORD *m; // rcx
  _QWORD *v230; // rdx
  int v231; // r11d
  __int64 v232; // rax
  __int64 v233; // rsi
  __int64 v234; // rbp
  unsigned __int64 v235; // r8
  char *v236; // r11
  _QWORD *v237; // rcx
  _QWORD *v238; // r9
  unsigned int v239; // edi
  signed int v240; // r9d
  char *v241; // r10
  unsigned __int64 v242; // rax
  _QWORD *v243; // rcx
  _QWORD *v244; // rdx
  _QWORD *i; // r9
  __int64 v247; // rsi
  __int64 v248; // rbp
  unsigned __int64 v249; // r8
  _QWORD *v250; // r10
  _QWORD *v251; // rcx
  _QWORD *v252; // rdx
  unsigned int v253; // edi
  signed int v254; // r11d
  _QWORD *v255; // r9
  unsigned __int64 v256; // rax
  _QWORD *v257; // rcx
  _QWORD *k; // rdx
  unsigned __int64 v259; // r8
  unsigned __int64 v260; // r9
  unsigned __int64 v261; // rcx
  __int64 v262; // rdx
  _BYTE *v263; // rax
  unsigned __int64 v264; // rcx
  _QWORD *v265; // rcx
  _WORD *v266; // rbx
  __int64 v267; // rax
  char v268; // al
  unsigned __int64 mm; // rax
  unsigned __int64 jj; // rax
  unsigned int v271; // ecx
  unsigned int v272; // ecx
  int v273; // edx
  __int64 v274; // rsi
  int v275; // ecx
  unsigned int v276; // eax
  int v277; // r9d
  __int64 v278; // r8
  int v279; // r10d
  unsigned int v280; // eax
  unsigned int v281; // r15d
  int v282; // r14d
  unsigned __int64 v283; // rdi
  unsigned __int64 v284; // r11
  unsigned int v285; // eax
  __int64 v286; // r11
  unsigned __int64 v287; // rbp
  _QWORD *v288; // rsi
  unsigned __int64 v289; // rdx
  unsigned int v290; // eax
  int v291; // r8d
  unsigned int v292; // r11d
  unsigned int v293; // edx
  unsigned __int64 v294; // r8
  unsigned int v295; // ecx
  __int64 v296; // rcx
  int v297; // eax
  int v298; // r11d
  int v299; // ecx
  unsigned int v300; // ecx
  unsigned int v301; // ecx
  int v302; // edx
  __int64 v303; // rsi
  int v304; // ecx
  unsigned int v305; // eax
  int v306; // r11d
  __int64 v307; // r8
  int v308; // r9d
  unsigned int v309; // eax
  unsigned int v310; // r14d
  int v311; // r15d
  unsigned __int64 v312; // rdi
  unsigned __int64 v313; // r11
  unsigned int v314; // eax
  __int64 v315; // r11
  unsigned __int64 v316; // rbp
  _QWORD *v317; // rsi
  unsigned __int64 v318; // rdx
  unsigned int v319; // eax
  int v320; // r8d
  unsigned int v321; // r11d
  unsigned int v322; // edx
  unsigned __int64 v323; // r8
  __int64 v324; // rcx
  int v325; // eax
  int v326; // r11d
  int v327; // ecx
  unsigned int v328; // ecx
  unsigned int v329; // ecx
  int v330; // ecx
  unsigned __int64 v354; // rbp
  unsigned int v355; // r8d
  unsigned int v356; // r8d
  unsigned __int64 v357; // rbp
  unsigned int v358; // r8d
  unsigned __int64 v359; // rbp
  __int64 v360; // r8
  unsigned int v361; // ecx
  __int64 v362; // r8
  unsigned int v363; // ecx
  __int64 v364; // r8
  unsigned int v365; // ecx
  __int64 v366; // [rsp+28h] [rbp-180h]
  int v367; // [rsp+40h] [rbp-168h]
  int v368; // [rsp+40h] [rbp-168h]
  unsigned int v369; // [rsp+40h] [rbp-168h]
  int v370; // [rsp+44h] [rbp-164h]
  int v371; // [rsp+44h] [rbp-164h]
  unsigned int v372; // [rsp+48h] [rbp-160h]
  unsigned int v373; // [rsp+48h] [rbp-160h]
  int v374; // [rsp+48h] [rbp-160h]
  unsigned int v375; // [rsp+4Ch] [rbp-15Ch]
  unsigned int v376; // [rsp+4Ch] [rbp-15Ch]
  int v377; // [rsp+4Ch] [rbp-15Ch]
  __int16 v378; // [rsp+50h] [rbp-158h]
  int v379; // [rsp+54h] [rbp-154h]
  unsigned int v380; // [rsp+54h] [rbp-154h]
  int v381; // [rsp+58h] [rbp-150h]
  unsigned __int64 v382; // [rsp+60h] [rbp-148h]
  __int16 v383; // [rsp+68h] [rbp-140h]
  _DWORD *v384; // [rsp+70h] [rbp-138h]
  unsigned int v385; // [rsp+78h] [rbp-130h]
  int v386; // [rsp+78h] [rbp-130h]
  __int16 v387; // [rsp+78h] [rbp-130h]
  unsigned __int64 v388; // [rsp+80h] [rbp-128h]
  char *v389; // [rsp+80h] [rbp-128h]
  _DWORD *v390; // [rsp+80h] [rbp-128h]
  unsigned int v391; // [rsp+88h] [rbp-120h]
  __int16 v392; // [rsp+88h] [rbp-120h]
  unsigned __int64 v393; // [rsp+90h] [rbp-118h]
  unsigned __int64 v394; // [rsp+98h] [rbp-110h]
  __int16 v395; // [rsp+A0h] [rbp-108h]
  unsigned int v396; // [rsp+A0h] [rbp-108h]
  int v397; // [rsp+A4h] [rbp-104h]
  int v398; // [rsp+A4h] [rbp-104h]
  int v399; // [rsp+A4h] [rbp-104h]
  unsigned __int16 v400; // [rsp+A8h] [rbp-100h]
  __int16 v401; // [rsp+A8h] [rbp-100h]
  int v402; // [rsp+A8h] [rbp-100h]
  _WORD *v403; // [rsp+B0h] [rbp-F8h]
  __int16 v404; // [rsp+B8h] [rbp-F0h]
  int v405; // [rsp+B8h] [rbp-F0h]
  unsigned int v406; // [rsp+B8h] [rbp-F0h]
  _WORD *v407; // [rsp+C0h] [rbp-E8h]
  unsigned __int64 v408; // [rsp+C0h] [rbp-E8h]
  unsigned __int64 v409; // [rsp+C0h] [rbp-E8h]
  char *v410; // [rsp+C8h] [rbp-E0h]
  _QWORD *v411; // [rsp+D0h] [rbp-D8h]
  _QWORD *v412; // [rsp+D0h] [rbp-D8h]
  _DWORD *v413; // [rsp+D0h] [rbp-D8h]
  unsigned __int64 v414; // [rsp+D8h] [rbp-D0h]
  unsigned __int64 v415; // [rsp+D8h] [rbp-D0h]
  _QWORD *v416; // [rsp+D8h] [rbp-D0h]
  unsigned __int64 v417; // [rsp+E0h] [rbp-C8h]
  _QWORD *v418; // [rsp+E8h] [rbp-C0h]
  __int64 v419; // [rsp+E8h] [rbp-C0h]
  char *v420; // [rsp+E8h] [rbp-C0h]
  unsigned __int64 v421; // [rsp+F0h] [rbp-B8h]
  unsigned __int64 v422; // [rsp+F8h] [rbp-B0h]
  __int64 v423; // [rsp+F8h] [rbp-B0h]
  int v424; // [rsp+100h] [rbp-A8h]
  int v425; // [rsp+100h] [rbp-A8h]
  unsigned int v426; // [rsp+104h] [rbp-A4h]
  int v427; // [rsp+104h] [rbp-A4h]
  unsigned __int64 v428; // [rsp+110h] [rbp-98h]
  unsigned __int64 v429; // [rsp+118h] [rbp-90h]
  unsigned __int64 v430; // [rsp+120h] [rbp-88h]
  unsigned __int64 v431; // [rsp+120h] [rbp-88h]
  unsigned __int64 v432; // [rsp+128h] [rbp-80h]
  unsigned __int64 v433; // [rsp+128h] [rbp-80h]
  __int64 v434; // [rsp+130h] [rbp-78h]
  _QWORD *v435; // [rsp+138h] [rbp-70h]
  _DWORD *v436; // [rsp+138h] [rbp-70h]
  __int64 v437; // [rsp+140h] [rbp-68h]
  unsigned __int64 v438; // [rsp+140h] [rbp-68h]
  char *v439; // [rsp+148h] [rbp-60h]
  unsigned __int64 v440; // [rsp+150h] [rbp-58h]
  int v442; // [rsp+1B8h] [rbp+10h]
  int v443; // [rsp+1C0h] [rbp+18h]
  int v445; // [rsp+1D8h] [rbp+30h]

  v443 = a3;
  v442 = a2;
  v7 = a4;
  v9 = (char *)a2;
  v10 = a1;
  if ( *(_QWORD *)(a1 + 262184) )
  {
    return LZ4HC_compress_generic_dictCtx(a1, a2, a3, a4, a5, v366, a7);
  }
  if ( a7 == 2 && a5 < 1 || *a4 > 0x7E000000 )
  {
    return 0LL;
  }
  v11 = a3;
  *(_QWORD *)(a1 + 0x40000) += (int)*a4;
  v12 = (_DWORD *)a2;
  v13 = (int)*a4;
  v14 = v9;
  v15 = a3 + a5;
  v384 = v9;
  v16 = &v9[v13];
  v410 = v9;
  v439 = &v9[v13];
  v17 = v15 - 5;
  v407 = (_WORD *)a3;
  if ( a7 != 2 )
  {
    v17 = a3 + a5;
  }
  HIDWORD(v403) = HIDWORD(a3);
  v417 = v17;
  *a4 = 0;
  if ( (int)v13 < 13 )
  {
LABEL_7:
    v18 = v16 - v14;
    v19 = v18;
    if ( a7 == 2 )
    {
      goto LABEL_55;
    }
    if ( a7 )
    {
      goto LABEL_56;
    }
    goto LABEL_9;
  }
  v394 = 0LL;
  v393 = (unsigned __int64)(v16 - 5);
  v22 = (unsigned __int64)(v16 - 12);
  v382 = (unsigned __int64)(v16 - 12);
  v421 = 0LL;
  v428 = (unsigned __int64)(v16 - 8);
  v429 = (unsigned __int64)(v16 - 6);
  while ( 2 )
  {
    while ( 2 )
    {
      if ( (unsigned __int64)v12 > v22 )
      {
        v16 = v439;
        v7 = a4;
        LODWORD(v9) = v442;
        goto LABEL_7;
      }
      v23 = *(_DWORD *)(v10 + 262172);
      v24 = v23;
      v25 = *(_QWORD **)(v10 + 262152);
      v26 = *(unsigned int *)(v10 + 262168);
      v27 = *(_QWORD *)(v10 + 262160);
      v28 = *(_DWORD *)(v10 + 262176);
      v445 = 3;
      v29 = (_DWORD)v12 + *(_DWORD *)(v10 + 262168) - (_DWORD)v25;
      v418 = v25;
      v404 = v29;
      v30 = *v12;
      v372 = v23;
      v388 = v27;
      if ( v23 + 0x10000 <= v29 )
      {
        v24 = v29 - 0xFFFF;
      }
      v375 = v24;
      v378 = 0;
      if ( v28 < v29 )
      {
        do
        {
          v360 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v25 + v28 - v26)) >> 17;
          v361 = v28 - *(_DWORD *)(v10 + 4 * v360);
          if ( v361 > 0xFFFF )
          {
            LOWORD(v361) = -1;
          }
          *(_WORD *)(v10 + 2LL * (unsigned __int16)v28 + 0x20000) = v361;
          *(_DWORD *)(v10 + 4 * v360) = v28++;
        }
        while ( v28 < v29 );
        v23 = v372;
      }
      *(_DWORD *)(v10 + 262176) = v29;
      v31 = *(_DWORD *)(v10 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *v12) >> 17));
      if ( v31 < v24 )
      {
        goto LABEL_64;
      }
      v32 = v30;
      v33 = v12 + 1;
      v34 = v12 + 3;
      v35 = 0;
      v400 = v30;
      v36 = HIWORD(v30);
      v37 = HIBYTE(v30);
      v38 = 256;
      v422 = v27 + v26 - v23;
      v39 = v26 - 4;
      v385 = v37;
      v397 = 256;
      v367 = 0;
      v414 = 0LL;
      v435 = v33;
      v411 = v34;
      while ( v38 > 0 )
      {
        if ( v31 < (unsigned int)v26 )
        {
          if ( v31 > v39 )
          {
            goto LABEL_149;
          }
          v40 = v31 - v23;
          if ( *(_DWORD *)(v40 + v27) != v32 )
          {
            goto LABEL_149;
          }
          v41 = v33;
          v42 = (_QWORD *)((char *)v384 + (unsigned int)v26 - v31);
          if ( (unsigned __int64)v42 > v393 )
          {
            v42 = (_QWORD *)v393;
          }
          if ( v33 < (_QWORD *)((char *)v42 - 7) )
          {
            v153 = *(_QWORD *)(v40 + v27 + 4);
            if ( *v33 == v153 )
            {
              v41 = v34;
              v44 = v40 + 12;
              v43 = (unsigned __int64)v34;
              goto LABEL_33;
            }
            _RAX = v153 ^ *v33;
            __asm { tzcnt   r11, rax }
            v46 = (unsigned int)_R11 >> 3;
          }
          else
          {
            v43 = (unsigned __int64)v33;
            v44 = v40 + 4;
LABEL_33:
            v45 = (_QWORD *)(v27 + v44);
            while ( v43 < (unsigned __int64)v42 - 7 )
            {
              _R9 = *v45 ^ *v41;
              if ( *v41 != *v45 )
              {
                __asm { tzcnt   r11, r9 }
                v46 = (_DWORD)v41 + ((unsigned int)_R11 >> 3) - (_DWORD)v33;
                goto LABEL_45;
              }
              v41 = (_QWORD *)(v43 + 8);
              ++v45;
              v43 += 8LL;
            }
            if ( v43 < (unsigned __int64)v42 - 3 && *(_DWORD *)v45 == *(_DWORD *)v41 )
            {
              v41 = (_QWORD *)(v43 + 4);
              v45 = (_QWORD *)((char *)v45 + 4);
              v43 += 4LL;
            }
            if ( v43 < (unsigned __int64)v42 - 1 && *(_WORD *)v45 == *(_WORD *)v41 )
            {
              v41 = (_QWORD *)(v43 + 2);
              v45 = (_QWORD *)((char *)v45 + 2);
              v43 += 2LL;
            }
            if ( v43 < (unsigned __int64)v42 && *(_BYTE *)v45 == *(_BYTE *)v41 )
            {
              LODWORD(v41) = v43 + 1;
            }
            v46 = (_DWORD)v41 - (_DWORD)v33;
          }
LABEL_45:
          v47 = v46 + 4;
          v48 = (_QWORD *)((char *)v384 + v46 + 4);
          if ( v48 == v42 && (unsigned __int64)v42 < v393 )
          {
            v49 = v382;
            v50 = (_QWORD *)((char *)v384 + v46 + 4);
            if ( (unsigned __int64)v48 >= v382 )
            {
              v158 = v25;
              while ( (unsigned __int64)v50 < v49 )
              {
                _R8 = *v158 ^ *v50;
                if ( *v50 != *v158 )
                {
                  __asm { tzcnt   rax, r8 }
                  v53 = ((unsigned int)_RAX >> 3) - (_DWORD)v48 + (_DWORD)v50;
                  goto LABEL_212;
                }
                ++v50;
                ++v158;
LABEL_200:
                v49 = v382;
              }
              if ( (unsigned __int64)v50 < v428 && *(_DWORD *)v158 == *(_DWORD *)v50 )
              {
                v50 = (_QWORD *)((char *)v50 + 4);
                v158 = (_QWORD *)((char *)v158 + 4);
              }
              if ( (unsigned __int64)v50 < v429 && *(_WORD *)v158 == *(_WORD *)v50 )
              {
                v50 = (_QWORD *)((char *)v50 + 2);
                v158 = (_QWORD *)((char *)v158 + 2);
              }
              if ( (unsigned __int64)v50 < v393 && *(_BYTE *)v158 == *(_BYTE *)v50 )
              {
                LODWORD(v50) = (_DWORD)v50 + 1;
              }
              v53 = (_DWORD)v50 - (_DWORD)v48;
            }
            else
            {
              if ( *v48 == *v25 )
              {
                v50 = v48 + 1;
                v158 = v25 + 1;
                goto LABEL_200;
              }
              _RAX = *v25 ^ *v48;
              __asm { tzcnt   rcx, rax }
              v53 = (unsigned int)_RCX >> 3;
            }
LABEL_212:
            v47 = v46 + v53 + 4;
          }
          v35 = v367;
          v36 = HIWORD(v32);
          v37 = v385;
          if ( v47 > v445 )
          {
            v445 = v47;
            v378 = v29 - v31;
          }
          goto LABEL_149;
        }
        v54 = (char *)v25 + v31 - (unsigned int)v26;
        v24 = v375;
        if ( *(_WORD *)((char *)v384 + v445 - 1) == *(_WORD *)&v54[v445 - 1] && *(_DWORD *)v54 == v32 )
        {
          v55 = v382;
          v56 = v33;
          if ( (unsigned __int64)v33 >= v382 )
          {
            v128 = v33;
            v127 = (_QWORD *)((char *)v25 + v31 - (unsigned int)v26 + 4);
            while ( (unsigned __int64)v128 < v55 )
            {
              _R9 = *v56 ^ *v127;
              if ( *v127 != *v56 )
              {
                __asm { tzcnt   rax, r9 }
                v60 = ((unsigned int)_RAX >> 3) - (_DWORD)v33 + (_DWORD)v56;
                goto LABEL_146;
              }
              v56 = v128 + 1;
              ++v127;
              ++v128;
LABEL_194:
              v55 = v382;
            }
            if ( (unsigned __int64)v128 < v428 && *(_DWORD *)v127 == *(_DWORD *)v56 )
            {
              v56 = (_QWORD *)((char *)v128 + 4);
              v127 = (_QWORD *)((char *)v127 + 4);
              v128 = (_QWORD *)((char *)v128 + 4);
            }
            if ( (unsigned __int64)v128 < v429 && *(_WORD *)v127 == *(_WORD *)v56 )
            {
              v56 = (_QWORD *)((char *)v128 + 2);
              v127 = (_QWORD *)((char *)v127 + 2);
              v128 = (_QWORD *)((char *)v128 + 2);
            }
            if ( (unsigned __int64)v128 < v393 && *(_BYTE *)v127 == *(_BYTE *)v56 )
            {
              LODWORD(v56) = (_DWORD)v128 + 1;
            }
            v60 = (_DWORD)v56 - (_DWORD)v33;
          }
          else
          {
            v57 = *(_QWORD *)(v54 + 4);
            if ( v57 == *v33 )
            {
              v128 = v411;
              v127 = v54 + 12;
              v56 = v411;
              goto LABEL_194;
            }
            _RAX = *v33 ^ v57;
            __asm { tzcnt   rdx, rax }
            v60 = (unsigned int)_RDX >> 3;
          }
LABEL_146:
          v129 = v60 + 4;
          if ( v129 > v445 )
          {
            v445 = v129;
            v378 = v29 - v31;
          }
          v36 = HIWORD(v32);
        }
LABEL_149:
        v130 = a1;
        v131 = 1;
        if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v31 + 0x20000) != 1 )
        {
          goto LABEL_59;
        }
        if ( v35 )
        {
          v367 = v35;
          if ( v35 != 2 )
          {
            goto LABEL_59;
          }
        }
        else
        {
          if ( v400 != v36 || (unsigned __int8)v32 != v37 )
          {
            v35 = 1;
            v367 = 1;
LABEL_59:
            v61 = *(unsigned __int16 *)(v130 + 2LL * (unsigned __int16)v31 + 0x20000);
            goto LABEL_60;
          }
          v367 = 2;
          v132 = LZ4HC_countPattern(v33, v393, v32);
          v130 = a1;
          v131 = v35 - 1;
          v414 = v132 + 4LL;
        }
        v133 = v31 - 1;
        if ( v31 - 1 < v24 || (unsigned int)v26 - v133 - v131 < 3 )
        {
          goto LABEL_59;
        }
        if ( v133 < (unsigned int)v26 )
        {
          v134 = v131;
          v135 = v27 + v133 - v372;
        }
        else
        {
          v134 = 0;
          v135 = (unsigned __int64)v25 + v133 - (unsigned int)v26;
        }
        if ( *(_DWORD *)v135 != v32 )
        {
          v24 = v375;
          goto LABEL_59;
        }
        v136 = v393;
        if ( v134 )
        {
          v136 = v422;
        }
        v137 = LZ4HC_countPattern((_QWORD *)(v135 + 4), v136, v32);
        v139 = v137 + 4LL;
        if ( v134 )
        {
          if ( v137 + v135 + 4 == v138 )
          {
            v354 = v139 & 3;
            v355 = v32;
            if ( 8 * v354 )
            {
              v355 = __ROL4__(v32, 8 * v354);
            }
            v139 = v137 + (unsigned int)LZ4HC_countPattern(v418, v393, v355) + 4LL;
          }
          v140 = v388;
          v25 = v418;
        }
        else
        {
          v25 = v418;
          v140 = (unsigned __int64)v418;
        }
        v141 = LZ4HC_reverseCountPattern(v135, v140, v32);
        v143 = v141;
        if ( !v134 && (_QWORD *)(v135 - v141) == v25 && v372 < (unsigned int)v26 )
        {
          v146 = 8LL * (-v141 & 3);
          if ( v146 )
          {
            v142 = __ROL4__(v142, v146);
          }
          v147 = LZ4HC_reverseCountPattern(v422, v388, v142);
          v143 = v147 + v148;
        }
        v24 = v375;
        v144 = v375;
        if ( v133 - v143 > v375 )
        {
          v144 = v133 - v143;
        }
        v145 = v139 + v133 - v144;
        if ( v145 >= v414 && v139 <= v414 )
        {
          v149 = v31 - v414 - 1;
          v31 = v26;
          v150 = v139 + v149;
          if ( (unsigned int)v26 - v150 - 1 >= 3 )
          {
            v31 = v150;
          }
          goto LABEL_169;
        }
        if ( (unsigned int)v26 - v144 - 1 < 3 )
        {
          v31 = v26;
LABEL_169:
          v27 = v388;
          v35 = v367;
          goto LABEL_61;
        }
        if ( v145 >= v414 )
        {
          v145 = v414;
        }
        if ( v445 < v145 )
        {
          if ( (unsigned __int64)v384 + v26 - v144 - (_QWORD)v25 > 0xFFFF )
          {
            break;
          }
          v445 = v145;
          v378 = v404 - v144;
        }
        v10 = a1;
        v61 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v144 + 0x20000);
        if ( v61 > v144 )
        {
          goto LABEL_63;
        }
        v27 = v388;
        v31 = v144;
        v35 = v367;
LABEL_60:
        v31 -= v61;
LABEL_61:
        v39 = v26 - 4;
        v33 = v435;
        v38 = v397 - 1;
        LOWORD(v29) = v404;
        v23 = v372;
        v34 = v411;
        v36 = HIWORD(v32);
        v37 = v385;
        --v397;
        if ( v31 < v24 )
        {
          break;
        }
      }
      v10 = a1;
LABEL_63:
      v11 = (__int64)v407;
      v12 = v384;
LABEL_64:
      v62 = v445;
      if ( v445 < 4 )
      {
        v14 = v410;
        v17 = v417;
        v12 = (_DWORD *)((char *)v12 + 1);
        v22 = v382;
        v384 = v12;
        continue;
      }
      break;
    }
    v63 = v378;
    v64 = v12;
    v401 = v378;
    v65 = v445;
LABEL_66:
    v66 = v382;
    v398 = v65;
    v436 = v64;
    while ( 2 )
    {
      v67 = v62;
      v437 = v62;
      v68 = (char *)v12 + v62;
      v389 = v68;
      if ( (unsigned __int64)v68 > v66 )
      {
        v69 = 0;
        v70 = 0;
        v383 = 0;
        v381 = 0;
        goto LABEL_69;
      }
      v381 = v62;
      v176 = v68 - 2;
      v394 = (unsigned __int64)(v68 - 2);
      v440 = (unsigned __int64)(v68 - 2);
      v177 = *(_DWORD *)(a1 + 262172);
      v178 = v177;
      v179 = *(_QWORD **)(a1 + 262152);
      v180 = *(unsigned int *)(a1 + 262168);
      v181 = *(_QWORD *)(a1 + 262160);
      v182 = *(_DWORD *)(a1 + 262176);
      v183 = *(_DWORD *)(v68 - 2);
      v184 = (_DWORD)v68 - 2 + *(_DWORD *)(a1 + 262168) - (_DWORD)v179;
      v412 = v179;
      v395 = v184;
      v391 = v177;
      v408 = v181;
      if ( v177 + 0x10000 <= v184 )
      {
        v178 = v184 - 0xFFFF;
      }
      v368 = *(_DWORD *)(v68 - 2);
      v373 = v178;
      v383 = 0;
      if ( v182 < v184 )
      {
        do
        {
          v362 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v179 + v182 - v180)) >> 17;
          v363 = v182 - *(_DWORD *)(a1 + 4 * v362);
          if ( v363 > 0xFFFF )
          {
            LOWORD(v363) = -1;
          }
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v182 + 0x20000) = v363;
          *(_DWORD *)(a1 + 4 * v362) = v182++;
        }
        while ( v182 < v184 );
        v177 = v391;
      }
      *(_DWORD *)(a1 + 262176) = v184;
      v185 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v176) >> 17));
      if ( v185 >= v178 )
      {
        v186 = v68 - 2;
        v187 = 0;
        v188 = v68 + 2;
        v386 = 256;
        v415 = v394;
        v430 = v181 + v180 - v177;
        v189 = (_DWORD)v176 - (_DWORD)v384;
        v379 = (_DWORD)v176 - (_DWORD)v384;
        v423 = (char *)v384 - v176;
        v190 = (unsigned __int64)(v389 + 10);
        v405 = (unsigned __int16)v183;
        v191 = HIWORD(v183);
        v426 = HIBYTE(v183);
        v424 = (unsigned __int8)v183;
        v192 = 256;
        v370 = 0;
        v432 = 0LL;
        v420 = v188;
        v376 = HIWORD(v183);
        while ( 1 )
        {
          if ( v192 <= 0 )
          {
LABEL_410:
            v68 = v389;
            goto LABEL_411;
          }
          if ( v185 < (unsigned int)v180 )
          {
            break;
          }
          v193 = v185 - (unsigned int)v180;
          v194 = (char *)v179 + v193;
          if ( *(_WORD *)((char *)v384 + v381 - 1) != *(_WORD *)((char *)v179 + v193 - v189 + v381 - 1)
            || *(_DWORD *)v194 != v183 )
          {
            v187 = v370;
LABEL_442:
            v191 = v376;
            goto LABEL_443;
          }
          if ( v189 )
          {
            v195 = -(__int64)(unsigned int)v193;
            v196 = 0;
            if ( v423 > v195 )
            {
              LODWORD(v195) = v423;
            }
            while ( v196 - (int)v195 > 3 )
            {
              v197 = *(_DWORD *)&v194[v196 - 4];
              v178 = v373;
              if ( *(_DWORD *)&v389[v196 - 6] != v197 )
              {
                _BitScanReverse(&v198, v197 ^ *(_DWORD *)&v389[v196 - 6]);
                v196 -= (31 - v198) >> 3;
                goto LABEL_262;
              }
              v196 -= 4;
            }
            if ( v196 > (int)v195 )
            {
              do
              {
                if ( v389[v196 - 3] != v194[v196 - 1] )
                {
                  break;
                }
                --v196;
              }
              while ( v196 > (int)v195 );
              LOWORD(v184) = v395;
            }
          }
          else
          {
            v196 = 0;
          }
LABEL_262:
          v199 = v382;
          v200 = v188;
          if ( (unsigned __int64)v188 >= v382 )
          {
            v201 = v188;
            v202 = (_QWORD *)((char *)v179 + v193 + 4);
            goto LABEL_264;
          }
          if ( *(_QWORD *)v188 == *(_QWORD *)(v194 + 4) )
          {
            v201 = v389 + 10;
            v202 = v194 + 12;
            v200 = v389 + 10;
            while ( 1 )
            {
              v199 = v382;
LABEL_264:
              if ( (unsigned __int64)v201 >= v199 )
              {
                break;
              }
              _R9 = *v202 ^ *(_QWORD *)v200;
              if ( *(_QWORD *)v200 != *v202 )
              {
                __asm { tzcnt   rax, r9 }
                v203 = ((unsigned int)_RAX >> 3) - (_DWORD)v188 + (_DWORD)v200;
                goto LABEL_275;
              }
              v200 = v201 + 8;
              ++v202;
              v201 += 8;
            }
            if ( (unsigned __int64)v201 < v428 && *(_DWORD *)v202 == *(_DWORD *)v200 )
            {
              v200 = v201 + 4;
              v202 = (_QWORD *)((char *)v202 + 4);
              v201 += 4;
            }
            if ( (unsigned __int64)v201 < v429 && *(_WORD *)v202 == *(_WORD *)v200 )
            {
              v200 = v201 + 2;
              v202 = (_QWORD *)((char *)v202 + 2);
              v201 += 2;
            }
            if ( (unsigned __int64)v201 < v393 && *(_BYTE *)v202 == *v200 )
            {
              LODWORD(v200) = (_DWORD)v201 + 1;
            }
            v203 = (_DWORD)v200 - (_DWORD)v188;
          }
          else
          {
            _RAX = *(_QWORD *)(v194 + 4) ^ *(_QWORD *)v188;
            __asm { tzcnt   rdx, rax }
            v203 = (unsigned int)_RDX >> 3;
          }
LABEL_275:
          v187 = v370;
          v191 = v376;
          v204 = v203 - v196 + 4;
          if ( v204 > v381 )
          {
            v381 = v204;
            v394 = v415 + v196;
            v383 = v184 - v185;
          }
LABEL_443:
          v278 = a1;
          v279 = 1;
          if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v185 + 0x20000) != 1 )
          {
            goto LABEL_407;
          }
          if ( v187 )
          {
            v370 = v187;
            if ( v187 != 2 )
            {
              goto LABEL_407;
            }
          }
          else
          {
            if ( v405 != v191 || v424 != v426 )
            {
              v187 = 1;
              v370 = 1;
LABEL_407:
              v185 -= *(unsigned __int16 *)(v278 + 2LL * (unsigned __int16)v185 + 0x20000);
LABEL_408:
              v189 = v379;
              goto LABEL_409;
            }
            v370 = 2;
            v280 = LZ4HC_countPattern(v188, v393, v183);
            v278 = a1;
            v279 = v187 - 1;
            v432 = v280 + 4LL;
          }
          v281 = v185 - 1;
          if ( v185 - 1 < v178 || (unsigned int)v180 - v281 - v279 < 3 )
          {
            goto LABEL_407;
          }
          if ( v281 < (unsigned int)v180 )
          {
            v282 = v279;
            v283 = v408 + v281 - v391;
          }
          else
          {
            v282 = 0;
            v283 = (unsigned __int64)v412 + v281 - (unsigned int)v180;
          }
          if ( *(_DWORD *)v283 != v183 )
          {
            goto LABEL_407;
          }
          v284 = v393;
          if ( v282 )
          {
            v284 = v430;
          }
          v285 = LZ4HC_countPattern((_QWORD *)(v283 + 4), v284, v183);
          v287 = v285 + 4LL;
          if ( v282 )
          {
            if ( v283 + v285 + 4LL == v286 )
            {
              v356 = v368;
              v357 = v287 & 3;
              if ( 8 * v357 )
              {
                v356 = __ROL4__(v368, 8 * v357);
              }
              v287 = v285 + (unsigned int)LZ4HC_countPattern(v412, v393, v356) + 4LL;
            }
            v289 = v408;
            v288 = v412;
          }
          else
          {
            v288 = v412;
            v289 = (unsigned __int64)v412;
          }
          v290 = LZ4HC_reverseCountPattern(v283, v289, v368);
          v292 = v290;
          if ( !v282 && (_QWORD *)(v283 - v290) == v288 && v391 < (unsigned int)v180 )
          {
            v296 = 8LL * (-v290 & 3);
            if ( v296 )
            {
              v291 = __ROL4__(v291, v296);
            }
            v297 = LZ4HC_reverseCountPattern(v430, v408, v291);
            v292 = v297 + v298;
          }
          v293 = v373;
          if ( v281 - v292 > v373 )
          {
            v293 = v281 - v292;
          }
          v294 = v287 + v281 - v293;
          if ( v294 >= v432 && v287 <= v432 )
          {
            v187 = v370;
            v299 = v185 - v432 - 1;
            v185 = v180;
            v300 = v287 + v299;
            v178 = v373;
            if ( (unsigned int)v180 - v300 - 1 >= 3 )
            {
              v185 = v300;
            }
            goto LABEL_408;
          }
          v189 = v379;
          if ( (unsigned int)v180 - v293 - 1 >= 3 )
          {
            if ( v379 )
            {
              v185 = v293;
            }
            else
            {
              if ( v294 >= v432 )
              {
                v294 = v432;
              }
              if ( v381 < v294 )
              {
                if ( v415 + v180 - v293 - (_QWORD)v288 > 0xFFFF )
                {
                  goto LABEL_410;
                }
                v381 = v294;
                v383 = v395 - v293;
                v394 = v440;
              }
              v295 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v293 + 0x20000);
              if ( v295 > v293 )
              {
                goto LABEL_410;
              }
              v185 = v293 - v295;
            }
          }
          else
          {
            v185 = v180;
          }
          v187 = v370;
          v178 = v373;
LABEL_409:
          v179 = v412;
          v192 = v386 - 1;
          v188 = v420;
          v183 = v368;
          LOWORD(v184) = v395;
          v186 = (char *)v415;
          v177 = v391;
          v190 = (unsigned __int64)(v389 + 10);
          v191 = v376;
          --v386;
          if ( v185 < v178 )
          {
            goto LABEL_410;
          }
        }
        if ( v185 > (int)v180 - 4 )
        {
          goto LABEL_443;
        }
        v232 = v185 - v177;
        v233 = (unsigned int)v232;
        v234 = v408 + v232;
        if ( *(_DWORD *)(v408 + v232) == v368 )
        {
          v235 = v393;
          v236 = &v186[(unsigned int)v180 - v185];
          v237 = v188;
          if ( (unsigned __int64)v236 > v393 )
          {
            v236 = (char *)v393;
          }
          if ( v188 >= v236 - 7 )
          {
            v190 = (unsigned __int64)v188;
            v238 = (_QWORD *)((unsigned int)v232 + v408 + 4);
            goto LABEL_336;
          }
          if ( *(_QWORD *)v188 == *(_QWORD *)(v234 + 4) )
          {
            v237 = (_QWORD *)v190;
            v238 = (_QWORD *)(v234 + 12);
LABEL_336:
            while ( v190 < (unsigned __int64)(v236 - 7) )
            {
              _R8 = *v238 ^ *v237;
              if ( *v237 != *v238 )
              {
                __asm { tzcnt   rax, r8 }
                v239 = (_DWORD)v237 + ((unsigned int)_RAX >> 3) - (_DWORD)v188;
                goto LABEL_347;
              }
              v237 = (_QWORD *)(v190 + 8);
              ++v238;
              v190 += 8LL;
            }
            if ( v190 < (unsigned __int64)(v236 - 3) && *(_DWORD *)v238 == *(_DWORD *)v237 )
            {
              v237 = (_QWORD *)(v190 + 4);
              v238 = (_QWORD *)((char *)v238 + 4);
              v190 += 4LL;
            }
            if ( v190 < (unsigned __int64)(v236 - 1) && *(_WORD *)v238 == *(_WORD *)v237 )
            {
              v237 = (_QWORD *)(v190 + 2);
              v238 = (_QWORD *)((char *)v238 + 2);
              v190 += 2LL;
            }
            if ( v190 < (unsigned __int64)v236 && *(_BYTE *)v238 == *(_BYTE *)v237 )
            {
              LODWORD(v237) = v190 + 1;
            }
            v239 = (_DWORD)v237 - (_DWORD)v188;
LABEL_347:
            v235 = v393;
          }
          else
          {
            _RAX = *(_QWORD *)(v234 + 4) ^ *(_QWORD *)v188;
            __asm { tzcnt   rdi, rax }
            v239 = (unsigned int)_RDI >> 3;
          }
          v240 = v239 + 4;
          v241 = (char *)(v415 + (int)(v239 + 4));
          if ( v241 == v236 && (unsigned __int64)v236 < v235 )
          {
            v242 = v382;
            v243 = (_QWORD *)(v415 + v240);
            if ( (unsigned __int64)v241 >= v382 )
            {
              v244 = (_QWORD *)(v415 + v240);
              i = v179;
              goto LABEL_352;
            }
            if ( *(_QWORD *)v241 == *v179 )
            {
              v243 = v241 + 8;
              for ( i = v179 + 1; ; ++i )
              {
                v242 = v382;
                v244 = v243;
LABEL_352:
                if ( (unsigned __int64)v244 >= v242 )
                {
                  break;
                }
                _R8 = *i ^ *v243;
                if ( *v243 != *i )
                {
                  __asm { tzcnt   rax, r8 }
                  v272 = ((unsigned int)_RAX >> 3) - (_DWORD)v241 + (_DWORD)v243;
                  goto LABEL_433;
                }
                v243 = v244 + 1;
              }
              if ( (unsigned __int64)v244 < v428 && *(_DWORD *)i == *(_DWORD *)v243 )
              {
                v243 = (_QWORD *)((char *)v244 + 4);
                i = (_QWORD *)((char *)i + 4);
                v244 = (_QWORD *)((char *)v244 + 4);
              }
              if ( (unsigned __int64)v244 < v429 && *(_WORD *)i == *(_WORD *)v243 )
              {
                v243 = (_QWORD *)((char *)v244 + 2);
                i = (_QWORD *)((char *)i + 2);
                v244 = (_QWORD *)((char *)v244 + 2);
              }
              if ( (unsigned __int64)v244 < v393 && *(_BYTE *)i == *(_BYTE *)v243 )
              {
                LODWORD(v243) = (_DWORD)v244 + 1;
              }
              v272 = (_DWORD)v243 - (_DWORD)v241;
            }
            else
            {
              _RAX = *v179 ^ *(_QWORD *)v241;
              __asm { tzcnt   rcx, rax }
              v272 = (unsigned int)_RCX >> 3;
            }
LABEL_433:
            v240 = v239 + v272 + 4;
          }
          v273 = 0;
          if ( v379 )
          {
            v274 = -v233;
            if ( v423 > v274 )
            {
              LODWORD(v274) = v423;
            }
            while ( v273 - (int)v274 > 3 )
            {
              v275 = *(_DWORD *)(v273 + v234 - 4);
              if ( *(_DWORD *)&v389[v273 - 6] != v275 )
              {
                _BitScanReverse(&v276, v275 ^ *(_DWORD *)&v389[v273 - 6]);
                v273 -= (31 - v276) >> 3;
                goto LABEL_440;
              }
              v273 -= 4;
            }
            if ( v273 > (int)v274 )
            {
              do
              {
                if ( v389[v273 - 3] != *(_BYTE *)(v273 + v234 - 1) )
                {
                  break;
                }
                --v273;
              }
              while ( v273 > (int)v274 );
              LOWORD(v184) = v395;
            }
          }
LABEL_440:
          v188 = v420;
          v277 = v240 - v273;
          v183 = v368;
          v187 = v370;
          v178 = v373;
          if ( v277 > v381 )
          {
            v381 = v277;
            v383 = v184 - v185;
            v394 = v415 + v273;
          }
        }
        else
        {
          v183 = v368;
          v178 = v373;
        }
        goto LABEL_442;
      }
LABEL_411:
      v64 = v436;
      v65 = v398;
      v67 = v437;
      v63 = v401;
      v70 = v381;
      v12 = v384;
      v62 = v445;
      v69 = v383;
      v66 = v382;
LABEL_69:
      if ( v70 <= v62 )
      {
        v14 = v410;
        v116 = (_BYTE *)(v11 + 1);
        v17 = v417;
        v81 = v11 >> 32;
        v117 = (char *)v12 - v410;
        v83 = v11;
        v118 = (char *)v11;
        if ( a7 && v117 + v11 + v117 / 0xFF + 9 > v417 )
        {
          goto LABEL_383;
        }
        if ( v117 < 0xF )
        {
          v116 = (_BYTE *)v11;
          *(_BYTE *)v11 = 16 * v117;
        }
        else
        {
          v119 = v117 - 15;
          *(_BYTE *)v11 = -16;
          while ( v119 >= 0xFF )
          {
            *v116++ = -1;
            v119 -= 255LL;
          }
          *v116 = v119;
        }
        v120 = v116 + 1;
        v121 = (__int64 *)v410;
        v122 = (_WORD *)((char *)v120 + v117);
        do
        {
          v123 = *v121++;
          *v120++ = v123;
        }
        while ( v120 < (_QWORD *)v122 );
        v11 = (__int64)(v122 + 1);
        *v122 = v378;
        v124 = v67 - 4;
        v407 = v122 + 1;
        v403 = v122 + 1;
        if ( a7 && (unsigned __int64)v122 + v124 / 0xFF + 8 > v417 )
        {
          v12 = v384;
          goto LABEL_383;
        }
        v125 = *v118;
        if ( v124 < 0xF )
        {
          *v118 = v124 + v125;
        }
        else
        {
          *v118 = v125 + 15;
          for ( j = v67 - 19; j >= 0x1FE; j -= 510LL )
          {
            *(_WORD *)v11 = -1;
            v11 += 2LL;
          }
          if ( j >= 0xFF )
          {
            LOBYTE(j) = j + 1;
            *(_BYTE *)v11++ = -1;
          }
          *(_BYTE *)v11++ = j;
          v407 = (_WORD *)v11;
          HIDWORD(v403) = HIDWORD(v11);
        }
        v12 = v68;
        v384 = v68;
        v14 = v68;
        v410 = v68;
        goto LABEL_111;
      }
      v71 = v394;
      if ( v64 < v12 && v394 < (unsigned __int64)v12 + v65 )
      {
        v12 = v64;
        v384 = v64;
        v378 = v63;
        v62 = v65;
        v445 = v65;
      }
      if ( (__int64)(v394 - (_QWORD)v12) < 3 )
      {
        v12 = (_DWORD *)v394;
        v384 = (_DWORD *)v394;
        v378 = v69;
        v62 = v70;
        v445 = v70;
        continue;
      }
      break;
    }
LABEL_72:
    if ( (__int64)(v71 - (_QWORD)v12) < 18 )
    {
      v161 = v62;
      if ( v62 > 18 )
      {
        v161 = 18;
      }
      if ( (unsigned __int64)v12 + v161 > v71 + v70 - 4LL )
      {
        v161 = v70 + v71 - (_DWORD)v12 - 4;
      }
      v162 = v161 + (_DWORD)v12 - v71;
      if ( v162 > 0 )
      {
        v71 += v162;
        v70 -= v162;
        v394 = v71;
        v381 = v70;
      }
    }
    v72 = v70;
    v419 = v70;
    v73 = (_DWORD *)(v70 + v71);
    v390 = v73;
    if ( (unsigned __int64)v73 > v66 )
    {
      v74 = 0;
      v75 = 0;
      goto LABEL_75;
    }
    v205 = (_DWORD *)((char *)v73 - 3);
    v206 = *(_DWORD *)((char *)v73 - 3);
    v377 = v70;
    v207 = v205;
    v421 = (unsigned __int64)v73 - 3;
    v208 = *(_DWORD *)(a1 + 262172);
    v209 = v208;
    v210 = *(_QWORD **)(a1 + 262152);
    v211 = *(unsigned int *)(a1 + 262168);
    v212 = *(_DWORD *)(a1 + 262176);
    v213 = v211 + (_DWORD)v73 - 3 - (_DWORD)v210;
    v438 = (unsigned __int64)v205;
    v416 = v210;
    v409 = *(_QWORD *)(a1 + 262160);
    if ( v208 + 0x10000 <= v213 )
    {
      v209 = v213 - 0xFFFF;
    }
    v392 = v213;
    v396 = *(_DWORD *)(a1 + 262172);
    v369 = v209;
    v374 = v206;
    v387 = 0;
    if ( v212 < v213 )
    {
      do
      {
        v364 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v210 + v212 - v211)) >> 17;
        v365 = v212 - *(_DWORD *)(a1 + 4 * v364);
        if ( v365 > 0xFFFF )
        {
          LOWORD(v365) = -1;
        }
        *(_WORD *)(a1 + 2LL * (unsigned __int16)v212 + 0x20000) = v365;
        *(_DWORD *)(a1 + 4 * v364) = v212++;
      }
      while ( v212 < v213 );
      v205 = v207;
      v72 = v70;
    }
    *(_DWORD *)(a1 + 262176) = v213;
    v214 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *v207) >> 17));
    if ( v214 < v209 )
    {
      v421 = (unsigned __int64)v205;
      goto LABEL_417;
    }
    v215 = v205;
    v216 = v409;
    v217 = 0;
    v427 = (unsigned __int16)v206;
    v433 = v409 + v211 - v208;
    v218 = 256;
    v219 = (_DWORD)v207 - v394;
    v425 = (unsigned __int8)v206;
    v434 = v394 - (_QWORD)v207;
    v220 = (_QWORD *)((char *)v390 + 1);
    v221 = HIWORD(v206);
    v406 = HIBYTE(v206);
    v413 = v215;
    v399 = v219;
    v402 = 256;
    v371 = 0;
    v431 = 0LL;
    v380 = HIWORD(v206);
    while ( 2 )
    {
      if ( v218 > 0 )
      {
        if ( v214 < (unsigned int)v211 )
        {
          if ( v214 > (int)v211 - 4 )
          {
            goto LABEL_503;
          }
          v247 = v214 - v208;
          v248 = v247 + v216;
          if ( *(_DWORD *)(v247 + v216) != v374 )
          {
            v206 = v374;
            v209 = v369;
            goto LABEL_503;
          }
          v249 = v393;
          v250 = (_QWORD *)((char *)v215 + (unsigned int)v211 - v214);
          v251 = v220;
          if ( (unsigned __int64)v250 > v393 )
          {
            v250 = (_QWORD *)v393;
          }
          if ( v220 >= (_QWORD *)((char *)v250 - 7) )
          {
            v252 = (_QWORD *)(v247 + v216 + 4);
            goto LABEL_361;
          }
          if ( *v220 == *(_QWORD *)(v248 + 4) )
          {
            v252 = (_QWORD *)(v248 + 12);
            v251 = (_QWORD *)((char *)v390 + 9);
LABEL_361:
            while ( v251 < (_QWORD *)((char *)v250 - 7) )
            {
              _R8 = *v252 ^ *v251;
              if ( *v251 != *v252 )
              {
                __asm { tzcnt   rax, r8 }
                v253 = (_DWORD)v251 + ((unsigned int)_RAX >> 3) - (_DWORD)v220;
                goto LABEL_372;
              }
              ++v251;
              ++v252;
            }
            if ( v251 < (_QWORD *)((char *)v250 - 3) && *(_DWORD *)v252 == *(_DWORD *)v251 )
            {
              v251 = (_QWORD *)((char *)v251 + 4);
              v252 = (_QWORD *)((char *)v252 + 4);
            }
            if ( v251 < (_QWORD *)((char *)v250 - 1) && *(_WORD *)v252 == *(_WORD *)v251 )
            {
              v251 = (_QWORD *)((char *)v251 + 2);
              v252 = (_QWORD *)((char *)v252 + 2);
            }
            if ( v251 < v250 && *(_BYTE *)v252 == *(_BYTE *)v251 )
            {
              LODWORD(v251) = (_DWORD)v251 + 1;
            }
            v253 = (_DWORD)v251 - (_DWORD)v220;
LABEL_372:
            v249 = v393;
          }
          else
          {
            _RAX = *(_QWORD *)(v248 + 4) ^ *v220;
            __asm { tzcnt   rdi, rax }
            v253 = (unsigned int)_RDI >> 3;
          }
          v254 = v253 + 4;
          v255 = (_QWORD *)((char *)v413 + (int)(v253 + 4));
          if ( v255 == v250 && (unsigned __int64)v250 < v249 )
          {
            v256 = v382;
            v257 = (_QWORD *)((char *)v413 + v254);
            if ( (unsigned __int64)v255 >= v382 )
            {
              k = v210;
              goto LABEL_576;
            }
            if ( *v255 == *v210 )
            {
              v257 = v255 + 1;
              for ( k = v210 + 1; ; ++k )
              {
                v256 = v382;
LABEL_576:
                if ( (unsigned __int64)v257 >= v256 )
                {
                  break;
                }
                _R8 = *k ^ *v257;
                if ( *v257 != *k )
                {
                  __asm { tzcnt   rax, r8 }
                  v301 = ((unsigned int)_RAX >> 3) - (_DWORD)v255 + (_DWORD)v257;
                  goto LABEL_493;
                }
                ++v257;
              }
              if ( (unsigned __int64)v257 < v428 && *(_DWORD *)k == *(_DWORD *)v257 )
              {
                v257 = (_QWORD *)((char *)v257 + 4);
                k = (_QWORD *)((char *)k + 4);
              }
              if ( (unsigned __int64)v257 < v429 && *(_WORD *)k == *(_WORD *)v257 )
              {
                v257 = (_QWORD *)((char *)v257 + 2);
                k = (_QWORD *)((char *)k + 2);
              }
              if ( (unsigned __int64)v257 < v393 && *(_BYTE *)k == *(_BYTE *)v257 )
              {
                LODWORD(v257) = (_DWORD)v257 + 1;
              }
              v301 = (_DWORD)v257 - (_DWORD)v255;
            }
            else
            {
              _RAX = *v210 ^ *v255;
              __asm { tzcnt   rcx, rax }
              v301 = (unsigned int)_RCX >> 3;
            }
LABEL_493:
            v254 = v253 + v301 + 4;
          }
          v302 = 0;
          if ( v399 )
          {
            v303 = -v247;
            if ( v434 > v303 )
            {
              LODWORD(v303) = v434;
            }
            while ( v302 - (int)v303 > 3 )
            {
              v304 = *(_DWORD *)((char *)v390 + v302 - 7);
              if ( *(_DWORD *)(v302 + v248 - 4) != v304 )
              {
                _BitScanReverse(&v305, v304 ^ *(_DWORD *)(v302 + v248 - 4));
                v302 -= (31 - v305) >> 3;
                goto LABEL_500;
              }
              v302 -= 4;
            }
            if ( v302 > (int)v303 )
            {
              do
              {
                if ( *((_BYTE *)v390 + v302 - 4) != *(_BYTE *)(v302 + v248 - 1) )
                {
                  break;
                }
                --v302;
              }
              while ( v302 > (int)v303 );
              LOWORD(v213) = v392;
            }
          }
LABEL_500:
          v206 = v374;
          v306 = v254 - v302;
          v220 = (_QWORD *)((char *)v390 + 1);
          v209 = v369;
          v221 = v380;
          if ( v306 > v377 )
          {
            v377 = v306;
            v387 = v213 - v214;
            v421 = (unsigned __int64)v413 + v302;
          }
        }
        else
        {
          v222 = v214 - (unsigned int)v211;
          v223 = (char *)v210 + v222;
          if ( *(_WORD *)(v394 + v377 - 1) == *(_WORD *)((char *)v210 + v222 + v377 - (__int64)v219 - 1)
            && *(_DWORD *)v223 == v206 )
          {
            v224 = 0;
            if ( v219 )
            {
              v225 = -(__int64)(unsigned int)v222;
              if ( v434 > v225 )
              {
                LODWORD(v225) = v434;
              }
              while ( v224 - (int)v225 > 3 )
              {
                v226 = *(_DWORD *)((char *)v390 + v224 - 7);
                if ( *(_DWORD *)&v223[v224 - 4] != v226 )
                {
                  _BitScanReverse(&v227, v226 ^ *(_DWORD *)&v223[v224 - 4]);
                  v224 -= (31 - v227) >> 3;
                  goto LABEL_296;
                }
                v224 -= 4;
              }
              if ( v224 > (int)v225 )
              {
                do
                {
                  if ( *((_BYTE *)v390 + v224 - 4) != v223[v224 - 1] )
                  {
                    break;
                  }
                  --v224;
                }
                while ( v224 > (int)v225 );
                LOWORD(v213) = v392;
              }
            }
LABEL_296:
            v228 = v382;
            m = v220;
            if ( (unsigned __int64)v220 >= v382 )
            {
              v230 = (_QWORD *)((char *)v210 + v222 + 4);
              goto LABEL_554;
            }
            if ( *v220 == *(_QWORD *)(v223 + 4) )
            {
              v230 = v223 + 12;
              for ( m = (_QWORD *)((char *)v390 + 9); ; ++m )
              {
                v228 = v382;
LABEL_554:
                if ( (unsigned __int64)m >= v228 )
                {
                  break;
                }
                _R8 = *v230 ^ *m;
                if ( *m != *v230 )
                {
                  __asm { tzcnt   rax, r8 }
                  v329 = ((unsigned int)_RAX >> 3) - (_DWORD)v220 + (_DWORD)m;
                  goto LABEL_565;
                }
                ++v230;
              }
              if ( (unsigned __int64)m < v428 && *(_DWORD *)v230 == *(_DWORD *)m )
              {
                m = (_QWORD *)((char *)m + 4);
                v230 = (_QWORD *)((char *)v230 + 4);
              }
              if ( (unsigned __int64)m < v429 && *(_WORD *)v230 == *(_WORD *)m )
              {
                m = (_QWORD *)((char *)m + 2);
                v230 = (_QWORD *)((char *)v230 + 2);
              }
              if ( (unsigned __int64)m < v393 && *(_BYTE *)v230 == *(_BYTE *)m )
              {
                LODWORD(m) = (_DWORD)m + 1;
              }
              v329 = (_DWORD)m - (_DWORD)v220;
            }
            else
            {
              _RAX = *(_QWORD *)(v223 + 4) ^ *v220;
              __asm { tzcnt   rcx, rax }
              v329 = (unsigned int)_RCX >> 3;
            }
LABEL_565:
            v217 = v371;
            v221 = v380;
            v330 = v329 - v224 + 4;
            if ( v330 > v377 )
            {
              v377 = v330;
              v387 = v213 - v214;
              v421 = (unsigned __int64)v413 + v224;
            }
LABEL_503:
            v307 = a1;
            v308 = 1;
            if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v214 + 0x20000) != 1 )
            {
              goto LABEL_413;
            }
            if ( !v217 )
            {
              if ( v427 == v221 && v425 == v406 )
              {
                v371 = 2;
                v309 = LZ4HC_countPattern(v220, v393, v206);
                v307 = a1;
                v308 = v217 - 1;
                v431 = v309 + 4LL;
                goto LABEL_508;
              }
              v217 = 1;
              v371 = 1;
              goto LABEL_413;
            }
            v371 = v217;
            if ( v217 != 2 )
            {
              goto LABEL_413;
            }
LABEL_508:
            v310 = v214 - 1;
            if ( v214 - 1 >= v209
              && (unsigned int)v211 - v310 - v308 >= 3
              && (v310 < (unsigned int)v211
                ? (v311 = v308, v312 = v409 + v310 - v396)
                : (v311 = 0, v312 = (unsigned __int64)v416 + v310 - (unsigned int)v211),
                  *(_DWORD *)v312 == v206) )
            {
              v313 = v393;
              if ( v311 )
              {
                v313 = v433;
              }
              v314 = LZ4HC_countPattern((_QWORD *)(v312 + 4), v313, v206);
              v316 = v314 + 4LL;
              if ( v311 )
              {
                if ( v314 + v312 + 4 == v315 )
                {
                  v358 = v374;
                  v359 = v316 & 3;
                  if ( 8 * v359 )
                  {
                    v358 = __ROL4__(v374, 8 * v359);
                  }
                  v316 = v314 + (unsigned int)LZ4HC_countPattern(v416, v393, v358) + 4LL;
                }
                v318 = v409;
                v317 = v416;
              }
              else
              {
                v317 = v416;
                v318 = (unsigned __int64)v416;
              }
              v319 = LZ4HC_reverseCountPattern(v312, v318, v374);
              v321 = v319;
              if ( !v311 && (_QWORD *)(v312 - v319) == v317 && v396 < (unsigned int)v211 )
              {
                v324 = 8LL * (-v319 & 3);
                if ( v324 )
                {
                  v320 = __ROL4__(v320, v324);
                }
                v325 = LZ4HC_reverseCountPattern(v433, v409, v320);
                v321 = v325 + v326;
              }
              v322 = v369;
              if ( v310 - v321 > v369 )
              {
                v322 = v310 - v321;
              }
              v323 = v316 + v310 - v322;
              if ( v323 >= v431 && v316 <= v431 )
              {
                v327 = v214 - v431 - 1;
                v214 = v211;
                v328 = v316 + v327;
                if ( (unsigned int)v211 - v328 - 1 >= 3 )
                {
                  v214 = v328;
                }
LABEL_523:
                v217 = v371;
                v209 = v369;
LABEL_415:
                v210 = v416;
                v218 = v402 - 1;
                v206 = v374;
                v220 = (_QWORD *)((char *)v390 + 1);
                LOWORD(v213) = v392;
                v215 = v413;
                v219 = v399;
                v208 = v396;
                v216 = v409;
                v221 = v380;
                --v402;
                if ( v214 < v209 )
                {
                  break;
                }
                continue;
              }
              if ( (unsigned int)v211 - v322 - 1 < 3 )
              {
                v214 = v211;
                goto LABEL_523;
              }
              if ( v399 )
              {
                v214 = v322;
                goto LABEL_523;
              }
              if ( v323 >= v431 )
              {
                v323 = v431;
              }
              if ( v377 < v323 )
              {
                if ( (unsigned __int64)v413 + v211 - v322 - (_QWORD)v317 > 0xFFFF )
                {
                  break;
                }
                v387 = v392 - v322;
                v377 = v323;
                v421 = v438;
              }
              v271 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v322 + 0x20000);
              if ( v271 > v322 )
              {
                break;
              }
              v217 = v371;
              v214 = v322;
              v209 = v369;
            }
            else
            {
LABEL_413:
              v271 = *(unsigned __int16 *)(v307 + 2LL * (unsigned __int16)v214 + 0x20000);
            }
            v214 -= v271;
            goto LABEL_415;
          }
          v221 = v380;
        }
        v217 = v371;
        goto LABEL_503;
      }
      break;
    }
    v72 = v419;
LABEL_417:
    v75 = v377;
    v73 = v390;
    v74 = v387;
    v70 = v381;
    v12 = v384;
    v62 = v445;
    v71 = v394;
LABEL_75:
    v76 = v62;
    if ( v75 <= v70 )
    {
      if ( v71 >= (unsigned __int64)v12 + v62 )
      {
        v79 = v445;
      }
      else
      {
        v79 = v71 - (_DWORD)v12;
        v445 = v71 - (_DWORD)v12;
      }
      v14 = v410;
      v80 = (_BYTE *)(v11 + 1);
      v17 = v417;
      v81 = v11 >> 32;
      v82 = (char *)v12 - v410;
      v83 = v11;
      if ( a7 && v11 + v82 + v82 / 0xFF + 9 > v417 )
      {
        goto LABEL_383;
      }
      if ( v82 < 0xF )
      {
        v80 = (_BYTE *)v11;
        *(_BYTE *)v11 = 16 * v82;
      }
      else
      {
        v84 = v82 - 15;
        *(_BYTE *)v11 = -16;
        while ( v84 >= 0xFF )
        {
          *v80++ = -1;
          v84 -= 255LL;
        }
        *v80 = v84;
      }
      v85 = v80 + 1;
      v86 = (__int64 *)v410;
      v87 = (_WORD *)((char *)v85 + v82);
      do
      {
        v88 = *v86++;
        *v85++ = v88;
      }
      while ( v85 < (_QWORD *)v87 );
      *v87 = v378;
      v89 = (__int64)(v87 + 1);
      v90 = v79 - 4LL;
      if ( a7 && (unsigned __int64)v87 + v90 / 0xFF + 8 > v417 )
      {
        v12 = v384;
        goto LABEL_383;
      }
      v91 = *(_BYTE *)v11;
      if ( v90 < 0xF )
      {
        *(_BYTE *)v11 = v90 + v91;
      }
      else
      {
        *(_BYTE *)v11 = v91 + 15;
        for ( n = v79 - 19LL; n >= 0x1FE; n -= 510LL )
        {
          *(_WORD *)v89 = -1;
          v89 += 2LL;
        }
        if ( n >= 0xFF )
        {
          LOBYTE(n) = n + 1;
          *(_BYTE *)v89++ = -1;
        }
        *(_BYTE *)v89++ = n;
      }
      v93 = (_BYTE *)(v89 + 1);
      v14 = (char *)v384 + v79;
      v384 = (_DWORD *)v394;
      v94 = v394 - (_QWORD)v14;
      v81 = v89 >> 32;
      v12 = (_DWORD *)v394;
      v83 = v89;
      if ( a7 && v89 + v94 + v94 / 0xFF + 9 > v417 )
      {
        v100 = v383;
LABEL_319:
        v231 = v70;
        v172 = v100;
        goto LABEL_385;
      }
      if ( v94 < 0xF )
      {
        v93 = (_BYTE *)v89;
        *(_BYTE *)v89 = 16 * v94;
      }
      else
      {
        v95 = v94 - 15;
        *(_BYTE *)v89 = -16;
        while ( v95 >= 0xFF )
        {
          *v93++ = -1;
          v95 -= 255LL;
        }
        *v93 = v95;
      }
      v96 = v93 + 1;
      v97 = (__int64 *)v14;
      v98 = (_WORD *)((char *)v96 + v94);
      do
      {
        v99 = *v97++;
        *v96++ = v99;
      }
      while ( v96 < (_QWORD *)v98 );
      v100 = v383;
      v11 = (__int64)(v98 + 1);
      v407 = v98 + 1;
      v101 = v72 - 4;
      v403 = v98 + 1;
      *v98 = v383;
      if ( a7 && (unsigned __int64)v98 + v101 / 0xFF + 8 > v417 )
      {
        v12 = (_DWORD *)v394;
        goto LABEL_319;
      }
      v102 = *(_BYTE *)v89;
      if ( v101 < 0xF )
      {
        *(_BYTE *)v89 = v101 + v102;
      }
      else
      {
        *(_BYTE *)v89 = v102 + 15;
        for ( ii = v72 - 19; ii >= 0x1FE; ii -= 510LL )
        {
          *(_WORD *)v11 = -1;
          v11 += 2LL;
        }
        if ( ii >= 0xFF )
        {
          LOBYTE(ii) = ii + 1;
          *(_BYTE *)v11++ = -1;
        }
        *(_BYTE *)v11++ = ii;
        v407 = (_WORD *)v11;
        HIDWORD(v403) = HIDWORD(v11);
      }
      v12 = v73;
      v384 = v73;
      v14 = (char *)v73;
      v410 = (char *)v73;
LABEL_111:
      v10 = a1;
      v22 = v382;
      continue;
    }
    break;
  }
  v77 = (char *)v12 + v62;
  if ( v421 < (unsigned __int64)(v77 + 3) )
  {
    if ( v421 < (unsigned __int64)v77 )
    {
      v70 = v75;
      v381 = v75;
      v66 = v382;
      v71 = v421;
      v394 = v421;
      v383 = v74;
      goto LABEL_72;
    }
    if ( v71 < (unsigned __int64)v77 )
    {
      v104 = v62 + (_DWORD)v12 - v71;
      v70 -= v104;
      if ( v70 < 4 )
      {
        v394 = v421;
        v105 = v74;
        v70 = v75;
LABEL_116:
        v106 = (__int64 *)v410;
        v107 = (_BYTE *)(v11 + 1);
        v81 = v11 >> 32;
        v108 = (char *)v12 - v410;
        v83 = v11;
        v109 = (char *)v11;
        if ( a7 )
        {
          if ( v11 + v108 + v108 / 0xFF + 9 > v417 )
          {
            goto LABEL_422;
          }
          v106 = (__int64 *)v410;
        }
        if ( v108 < 0xF )
        {
          v107 = (_BYTE *)v11;
          *(_BYTE *)v11 = 16 * v108;
        }
        else
        {
          v110 = v108 - 15;
          *(_BYTE *)v11 = -16;
          while ( v110 >= 0xFF )
          {
            *v107++ = -1;
            v110 -= 255LL;
          }
          *v107 = v110;
        }
        v111 = v107 + 1;
        v112 = (_WORD *)((char *)v111 + v108);
        do
        {
          v113 = *v106++;
          *v111++ = v113;
        }
        while ( v111 < (_QWORD *)v112 );
        v11 = (__int64)(v112 + 1);
        *v112 = v378;
        v114 = v76 - 4;
        v403 = v112 + 1;
        if ( a7 && (unsigned __int64)v112 + v114 / 0xFF + 8 > v417 )
        {
          v12 = v384;
LABEL_422:
          v17 = v417;
          v14 = v410;
LABEL_383:
          v172 = v378;
          goto LABEL_384;
        }
        v115 = *v109;
        if ( v114 >= 0xF )
        {
          *v109 = v115 + 15;
          for ( jj = v76 - 19; jj >= 0x1FE; jj -= 510LL )
          {
            *(_WORD *)v11 = -1;
            v11 += 2LL;
          }
          if ( jj >= 0xFF )
          {
            LOBYTE(jj) = jj + 1;
            *(_BYTE *)v11++ = -1;
          }
          *(_BYTE *)v11++ = jj;
          HIDWORD(v403) = HIDWORD(v11);
        }
        else
        {
          *v109 = v114 + v115;
        }
        v12 = (_DWORD *)v421;
        v62 = v75;
        v64 = (_DWORD *)v394;
        v63 = v105;
        v384 = (_DWORD *)v421;
        v65 = v70;
        v410 = v77;
        v378 = v74;
        v445 = v75;
        v401 = v105;
        goto LABEL_66;
      }
      v394 = v104 + v71;
    }
    v105 = v383;
    goto LABEL_116;
  }
  if ( v71 >= (unsigned __int64)v77 )
  {
    v78 = v445;
  }
  else if ( (__int64)(v71 - (_QWORD)v12) < 18 )
  {
    if ( v62 > 18 )
    {
      v62 = 18;
    }
    v445 = v62;
    if ( (_DWORD *)((char *)v12 + v62) > v73 - 1 )
    {
      v62 = v70 + v71 - (_DWORD)v12 - 4;
      v445 = v62;
    }
    v78 = v445;
    v163 = v62 + (_DWORD)v12 - v71;
    if ( v163 > 0 )
    {
      v394 = v163 + v71;
      v70 -= v163;
    }
  }
  else
  {
    v78 = v71 - (_DWORD)v12;
    v445 = v71 - (_DWORD)v12;
  }
  v164 = (_BYTE *)(v11 + 1);
  LODWORD(v81) = HIDWORD(v403);
  v165 = (char *)v12 - v410;
  v83 = v11;
  v166 = (char *)v11;
  if ( a7 && v11 + v165 + v165 / 0xFF + 9 > v417 )
  {
    v14 = v410;
    v17 = v417;
    goto LABEL_383;
  }
  if ( v165 < 0xF )
  {
    v164 = (_BYTE *)v11;
    *(_BYTE *)v11 = 16 * v165;
  }
  else
  {
    v167 = v165 - 15;
    *(_BYTE *)v11 = -16;
    while ( v167 >= 0xFF )
    {
      *v164++ = -1;
      v167 -= 255LL;
    }
    *v164 = v167;
  }
  v168 = v164 + 1;
  v169 = (__int64 *)v410;
  v170 = (_WORD *)((char *)v168 + v165);
  do
  {
    v171 = *v169++;
    *v168++ = v171;
  }
  while ( v168 < (_QWORD *)v170 );
  v11 = (__int64)(v170 + 1);
  v172 = v378;
  *v170 = v378;
  v403 = v170 + 1;
  v173 = v78 - 4LL;
  if ( !a7 || (unsigned __int64)v170 + v173 / 0xFF + 8 <= v417 )
  {
    v174 = *v166;
    if ( v173 < 0xF )
    {
      *v166 = v173 + v174;
    }
    else
    {
      *v166 = v174 + 15;
      for ( kk = v78 - 19LL; kk >= 0x1FE; kk -= 510LL )
      {
        *(_WORD *)v11 = -1;
        v11 += 2LL;
      }
      if ( kk >= 0xFF )
      {
        LOBYTE(kk) = kk + 1;
        *(_BYTE *)v11++ = -1;
      }
      *(_BYTE *)v11++ = kk;
      HIDWORD(v403) = HIDWORD(v11);
    }
    v12 = (_DWORD *)v394;
    v71 = v421;
    v378 = v383;
    v62 = v70;
    v445 = v70;
    v70 = v75;
    v381 = v75;
    v66 = v382;
    v410 = (char *)v384 + v78;
    v384 = (_DWORD *)v394;
    v394 = v421;
    v383 = v74;
    goto LABEL_72;
  }
  v12 = v384;
  v14 = v410;
  v17 = v417;
LABEL_384:
  v231 = v445;
LABEL_385:
  if ( a7 != 2 )
  {
    result = 0LL;
    goto LABEL_13;
  }
  v259 = (char *)v12 - v14;
  v11 = __PAIR64__(v81, v83);
  v260 = ((char *)v12 - v14 + 240) / 0xFFuLL + (char *)v12 - v14 + 1;
  if ( v260 + __PAIR64__(v81, v83) <= v17 - 3 )
  {
    v261 = 255 * (v17 - 3 - v260 - __PAIR64__(v81, v83)) + 18;
    if ( v231 <= v261 )
    {
      LODWORD(v261) = v231;
    }
    v262 = (int)v261;
    if ( (__int64)(v17 + (int)v261 - v260 - __PAIR64__(v81, v83) + 2) >= 12 )
    {
      v263 = (_BYTE *)(__PAIR64__(v81, v83) + 1);
      if ( v259 < 0xF )
      {
        *(_BYTE *)__PAIR64__(v81, v83) = 16 * v259;
        v263 = (_BYTE *)__PAIR64__(v81, v83);
      }
      else
      {
        v264 = v259 - 15;
        *(_BYTE *)__PAIR64__(v81, v83) = -16;
        while ( v264 >= 0xFF )
        {
          *v263++ = -1;
          v264 -= 255LL;
        }
        *v263 = v264;
      }
      v265 = v263 + 1;
      v266 = &v263[v259 + 1];
      do
      {
        v267 = *(_QWORD *)v14;
        v14 += 8;
        *v265++ = v267;
      }
      while ( v265 < (_QWORD *)v266 );
      *v266 = v172;
      v268 = *(_BYTE *)__PAIR64__(v81, v83);
      v11 = (__int64)(v266 + 1);
      if ( (unsigned __int64)(v262 - 4) < 0xF )
      {
        *(_BYTE *)__PAIR64__(v81, v83) = v262 - 4 + v268;
      }
      else
      {
        *(_BYTE *)__PAIR64__(v81, v83) = v268 + 15;
        for ( mm = v262 - 19; mm >= 0x1FE; mm -= 510LL )
        {
          *(_WORD *)v11 = -1;
          v11 += 2LL;
        }
        if ( mm >= 0xFF )
        {
          LOBYTE(mm) = mm + 1;
          *(_BYTE *)v11++ = -1;
        }
        *(_BYTE *)v11++ = mm;
      }
      v14 = (char *)v384 + v262;
    }
  }
  v7 = a4;
  v18 = v439 - v14;
  LODWORD(v9) = v442;
  v19 = v439 - v14;
LABEL_55:
  v17 += 5LL;
LABEL_56:
  if ( v11 + v18 + (v18 + 240) / 0xFF + 1 > v17 )
  {
    if ( a7 == 1 )
    {
      result = 0LL;
      goto LABEL_13;
    }
    v19 = v17 - v11 - ((v17 - v11 + 240) >> 8) - 1;
  }
LABEL_9:
  if ( v19 < 0xF )
  {
    LOBYTE(v20) = 16 * v19;
  }
  else
  {
    *(_BYTE *)v11 = -16;
    v20 = v19 - 15;
    ++v11;
    while ( v20 >= 0xFF )
    {
      *(_BYTE *)v11++ = -1;
      v20 -= 255LL;
    }
  }
  *(_BYTE *)v11 = v20;
  memmove((void *)(v11 + 1), v14, v19);
  *v7 = v19 + (_DWORD)v14 - (_DWORD)v9;
  result = (unsigned int)(v11 + 1 - v443 + v19);
  if ( (int)result <= 0 )
  {
LABEL_13:
    *(_BYTE *)(a1 + 262183) = 1;
  }
  return result;
}
