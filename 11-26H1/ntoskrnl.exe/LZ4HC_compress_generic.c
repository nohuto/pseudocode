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
        unsigned int *a2,
        __int64 a3,
        int *a4,
        int a5,
        __int64 a6,
        int a7)
{
  int *v7; // r14
  __int64 v8; // r13
  unsigned int *v9; // rbp
  __int64 v10; // rsi
  __int64 result; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned int *v15; // r10
  char *v16; // r12
  __int64 v17; // rcx
  char *v18; // r8
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rcx
  unsigned int v21; // edi
  _QWORD *v22; // rbp
  unsigned int v23; // r12d
  unsigned __int64 v24; // r9
  unsigned int v25; // r15d
  unsigned int v26; // r14d
  __int64 v27; // r8
  unsigned int v28; // edx
  __int64 v29; // r8
  unsigned int v30; // ecx
  unsigned int v31; // r13d
  __int64 v32; // rbx
  _QWORD *v33; // rsi
  unsigned int *v34; // rdx
  unsigned __int64 v35; // rcx
  int v36; // r8d
  unsigned int v37; // ecx
  unsigned int v38; // r10d
  unsigned int v39; // r11d
  int v40; // eax
  char *v41; // r9
  unsigned __int64 v42; // rax
  unsigned int *v43; // r8
  __int64 v44; // rax
  _QWORD *v45; // r9
  unsigned int v48; // r8d
  signed int v51; // r8d
  __int64 v52; // rcx
  unsigned int *v53; // rdx
  _QWORD *v54; // r11
  __int64 v55; // r8
  unsigned __int64 v56; // r8
  unsigned __int64 v57; // r9
  signed int v60; // edi
  _QWORD *v61; // r9
  int v64; // ecx
  _QWORD *v65; // r10
  unsigned __int64 v66; // rax
  _QWORD *v67; // rdx
  _QWORD *v68; // r8
  unsigned int v71; // edx
  __int64 v74; // rdx
  unsigned int v75; // eax
  unsigned int v76; // esi
  int v77; // r12d
  unsigned __int64 v78; // rdi
  unsigned __int64 v79; // rbp
  unsigned int v80; // eax
  unsigned __int64 v81; // r14
  unsigned int v82; // r8d
  unsigned __int64 v83; // r14
  unsigned __int64 v84; // rdx
  unsigned int v85; // eax
  int v86; // r8d
  unsigned int v87; // r11d
  __int64 v88; // rcx
  int v89; // eax
  int v90; // r11d
  unsigned int v91; // edx
  unsigned __int64 v92; // r8
  int v93; // ecx
  unsigned int v94; // ecx
  unsigned int v95; // ecx
  int v96; // edi
  __int16 v97; // r8
  unsigned int *v98; // rcx
  int v99; // edx
  unsigned __int64 v100; // rbp
  __int64 v101; // r11
  char *v102; // r15
  _QWORD *v103; // rsi
  char *v104; // r9
  unsigned int v105; // edi
  unsigned int v106; // r8d
  unsigned __int64 v107; // r10
  unsigned int v108; // edx
  unsigned int v109; // r12d
  unsigned int v110; // ebp
  unsigned int v111; // r14d
  __int64 v112; // r8
  unsigned int v113; // ecx
  unsigned int v114; // r13d
  char *v115; // rcx
  int v116; // r11d
  int v117; // r14d
  char *v118; // r15
  char *v119; // r9
  int v120; // edx
  __int64 v121; // r10
  char *v122; // r9
  __int64 v123; // r8
  int v124; // r11d
  int v125; // edx
  unsigned int v126; // eax
  unsigned __int64 v127; // rax
  char *v128; // r8
  __int64 v129; // rcx
  char *v130; // rdx
  _QWORD *v131; // r9
  unsigned int v134; // r8d
  int v137; // r8d
  unsigned __int64 v138; // rax
  __int64 v139; // rax
  __int64 v140; // rbp
  __int64 v141; // r14
  unsigned __int64 v142; // r8
  char *v143; // rdi
  char *v144; // rdx
  __int64 v145; // rcx
  _QWORD *v146; // r10
  unsigned __int64 v147; // r8
  unsigned int v150; // esi
  char *v153; // r10
  signed int v154; // r9d
  char *v155; // r11
  unsigned __int64 v156; // rax
  char *v157; // rdx
  _QWORD *v158; // r10
  unsigned int v161; // edx
  char *i; // r8
  int v165; // r8d
  __int64 v166; // rbp
  int v167; // edx
  unsigned int v168; // eax
  int v169; // r9d
  __int64 v170; // r8
  unsigned int v171; // eax
  unsigned int v172; // r9d
  bool v173; // cf
  int v174; // r13d
  __int16 v175; // r9
  unsigned int v176; // r12d
  int v177; // r15d
  unsigned __int64 v178; // rdi
  unsigned __int64 v179; // rsi
  unsigned int v180; // eax
  unsigned __int64 v181; // r14
  unsigned int v182; // r8d
  unsigned __int64 v183; // r14
  unsigned __int64 v184; // rdx
  unsigned int v185; // eax
  int v186; // r8d
  unsigned int v187; // r11d
  bool v188; // zf
  __int64 v189; // rcx
  int v190; // eax
  int v191; // r11d
  unsigned int v192; // edx
  unsigned __int64 v193; // r8
  int v194; // ecx
  unsigned int v195; // ecx
  unsigned int v196; // ecx
  unsigned __int64 v197; // rsi
  int v198; // r8d
  int v199; // ecx
  __int64 v200; // r11
  unsigned int *v201; // r14
  _DWORD *v202; // r8
  unsigned int v203; // ebp
  int v204; // r15d
  int v205; // r12d
  _DWORD *v206; // r10
  unsigned int v207; // r9d
  unsigned int v208; // esi
  _QWORD *v209; // r14
  unsigned __int64 v210; // rdi
  unsigned __int64 v211; // r11
  unsigned int v212; // r12d
  unsigned int v213; // edx
  __int64 v214; // r8
  unsigned int v215; // ecx
  unsigned int v216; // r13d
  _DWORD *v217; // rcx
  int v218; // esi
  _QWORD *v219; // r15
  int v220; // eax
  int v221; // r8d
  unsigned int v222; // edx
  unsigned int v223; // r10d
  __int64 v224; // r11
  char *v225; // r9
  int v226; // r10d
  __int64 v227; // r8
  int v228; // edx
  unsigned int v229; // eax
  unsigned __int64 v230; // rax
  _QWORD *v231; // rdx
  __int64 v232; // rcx
  _QWORD *v233; // r8
  unsigned int v236; // edx
  int v239; // edx
  __int64 v240; // r8
  unsigned int v241; // eax
  __int64 v242; // rsi
  __int64 v243; // rbp
  unsigned __int64 v244; // r8
  _QWORD *v245; // rdx
  _QWORD *v246; // r11
  __int64 v247; // rcx
  _QWORD *v248; // r8
  unsigned int v251; // edi
  signed int v254; // r9d
  _QWORD *v255; // r10
  unsigned __int64 v256; // rax
  _QWORD *v257; // rdx
  _QWORD *v258; // r8
  unsigned int v261; // edx
  int v264; // r8d
  __int64 v265; // rsi
  int v266; // edx
  unsigned int v267; // eax
  int v268; // r9d
  unsigned int v269; // r9d
  unsigned int v270; // ecx
  __int16 v271; // r12
  unsigned int v272; // r15d
  int v273; // r12d
  unsigned __int64 v274; // rsi
  unsigned int v275; // eax
  unsigned __int64 v276; // r14
  unsigned int v277; // r8d
  unsigned __int64 v278; // r14
  _QWORD *v279; // rsi
  unsigned __int64 v280; // rdx
  unsigned int v281; // eax
  int v282; // r8d
  unsigned int v283; // r11d
  __int64 v284; // rcx
  int v285; // eax
  int v286; // r11d
  unsigned int v287; // edx
  unsigned __int64 v288; // r8
  int v289; // ecx
  unsigned int v290; // ecx
  char *v291; // r11
  int v292; // ecx
  _BYTE *v293; // r8
  __int64 v294; // rsi
  unsigned __int64 v295; // r14
  unsigned __int64 v296; // rcx
  unsigned int v297; // ebp
  char *v298; // r9
  unsigned __int64 v299; // rax
  _QWORD *v300; // r8
  unsigned int *v301; // rdx
  _WORD *v302; // r10
  __int64 v303; // rax
  __int16 v304; // r11
  __int64 v305; // r8
  unsigned __int64 v306; // rcx
  char v307; // al
  unsigned __int64 k; // rax
  int v309; // ecx
  __int16 v310; // r14
  unsigned int *v311; // rdx
  _BYTE *v312; // r8
  unsigned __int64 v313; // rcx
  char *v314; // r9
  unsigned __int64 v315; // rax
  _QWORD *v316; // r8
  _WORD *v317; // r10
  __int64 v318; // rax
  unsigned __int64 v319; // rcx
  char v320; // al
  unsigned __int64 n; // rax
  _BYTE *v322; // r8
  unsigned __int64 v323; // rcx
  unsigned __int64 v324; // rax
  _QWORD *v325; // r8
  unsigned int *v326; // rdx
  _WORD *v327; // r9
  __int64 v328; // rax
  __int64 v329; // rcx
  unsigned __int64 v330; // r8
  char v331; // al
  unsigned __int64 ii; // rax
  _BYTE *v333; // r9
  unsigned __int64 v334; // r8
  unsigned __int64 v335; // rax
  _QWORD *v336; // r9
  char *v337; // rdx
  _WORD *v338; // r10
  __int64 v339; // rax
  __int16 v340; // r9
  unsigned __int64 v341; // r8
  char v342; // al
  unsigned __int64 jj; // rax
  _BYTE *v344; // r8
  unsigned __int64 v345; // rcx
  char *v346; // r9
  unsigned __int64 v347; // rax
  _QWORD *v348; // r8
  unsigned int *v349; // rdx
  _WORD *v350; // r10
  __int64 v351; // rax
  unsigned __int64 v352; // rcx
  char v353; // al
  unsigned __int64 j; // rax
  unsigned __int64 v355; // r8
  unsigned __int64 v356; // r9
  unsigned __int64 v357; // rcx
  __int64 v358; // rdx
  _BYTE *v359; // rax
  unsigned __int64 v360; // rcx
  _QWORD *v361; // rcx
  _WORD *v362; // rbx
  __int64 v363; // rax
  char v364; // al
  unsigned __int64 m; // rax
  size_t v366; // r8
  size_t v367; // rdi
  unsigned __int64 v368; // rax
  int v369; // [rsp+28h] [rbp-180h]
  int v370; // [rsp+40h] [rbp-168h]
  __int16 v371; // [rsp+40h] [rbp-168h]
  unsigned int v372; // [rsp+44h] [rbp-164h]
  int v373; // [rsp+44h] [rbp-164h]
  int v374; // [rsp+44h] [rbp-164h]
  int v375; // [rsp+48h] [rbp-160h]
  int v376; // [rsp+48h] [rbp-160h]
  __int16 v377; // [rsp+4Ch] [rbp-15Ch]
  unsigned int v378; // [rsp+50h] [rbp-158h]
  int v379; // [rsp+50h] [rbp-158h]
  unsigned int v380; // [rsp+50h] [rbp-158h]
  unsigned int v381; // [rsp+54h] [rbp-154h]
  unsigned int v382; // [rsp+54h] [rbp-154h]
  unsigned int v383; // [rsp+54h] [rbp-154h]
  unsigned int v384; // [rsp+58h] [rbp-150h]
  int v385; // [rsp+58h] [rbp-150h]
  int v386; // [rsp+5Ch] [rbp-14Ch]
  unsigned int v387; // [rsp+5Ch] [rbp-14Ch]
  unsigned int v388; // [rsp+5Ch] [rbp-14Ch]
  int v389; // [rsp+60h] [rbp-148h]
  __int16 v390; // [rsp+60h] [rbp-148h]
  unsigned int v391; // [rsp+60h] [rbp-148h]
  int v392; // [rsp+64h] [rbp-144h]
  unsigned __int64 v393; // [rsp+68h] [rbp-140h]
  unsigned int *v394; // [rsp+70h] [rbp-138h]
  unsigned __int64 v395; // [rsp+78h] [rbp-130h]
  char *v396; // [rsp+78h] [rbp-130h]
  _QWORD *v397; // [rsp+78h] [rbp-130h]
  unsigned int v398; // [rsp+80h] [rbp-128h]
  int v399; // [rsp+80h] [rbp-128h]
  __int16 v400; // [rsp+80h] [rbp-128h]
  unsigned __int64 v401; // [rsp+88h] [rbp-120h]
  unsigned __int64 v402; // [rsp+90h] [rbp-118h]
  _WORD *v403; // [rsp+98h] [rbp-110h]
  int v404; // [rsp+A0h] [rbp-108h]
  int v405; // [rsp+A0h] [rbp-108h]
  int v406; // [rsp+A0h] [rbp-108h]
  unsigned int v407; // [rsp+A4h] [rbp-104h]
  int v408; // [rsp+A4h] [rbp-104h]
  __int16 v409; // [rsp+A4h] [rbp-104h]
  int v410; // [rsp+A4h] [rbp-104h]
  _QWORD *v411; // [rsp+A8h] [rbp-100h]
  _QWORD *v412; // [rsp+A8h] [rbp-100h]
  unsigned int *v413; // [rsp+A8h] [rbp-100h]
  int v414; // [rsp+B0h] [rbp-F8h]
  int v415; // [rsp+B0h] [rbp-F8h]
  unsigned int v416; // [rsp+B0h] [rbp-F8h]
  unsigned __int64 v417; // [rsp+B8h] [rbp-F0h]
  char *v418; // [rsp+B8h] [rbp-F0h]
  unsigned __int64 v419; // [rsp+B8h] [rbp-F0h]
  unsigned __int64 v420; // [rsp+C0h] [rbp-E8h]
  _WORD *v421; // [rsp+C8h] [rbp-E0h]
  unsigned __int64 v422; // [rsp+C8h] [rbp-E0h]
  _DWORD *v423; // [rsp+C8h] [rbp-E0h]
  unsigned int *v424; // [rsp+D0h] [rbp-D8h]
  unsigned int v425; // [rsp+D8h] [rbp-D0h]
  __int16 v426; // [rsp+D8h] [rbp-D0h]
  unsigned __int64 v427; // [rsp+E0h] [rbp-C8h]
  int v428; // [rsp+E8h] [rbp-C0h]
  int v429; // [rsp+E8h] [rbp-C0h]
  unsigned int *v430; // [rsp+F0h] [rbp-B8h]
  unsigned int v431; // [rsp+F0h] [rbp-B8h]
  int v432; // [rsp+F0h] [rbp-B8h]
  unsigned __int64 v433; // [rsp+F8h] [rbp-B0h]
  unsigned __int64 v434; // [rsp+100h] [rbp-A8h]
  unsigned __int64 v435; // [rsp+108h] [rbp-A0h]
  unsigned __int64 v436; // [rsp+110h] [rbp-98h]
  unsigned __int64 v437; // [rsp+110h] [rbp-98h]
  unsigned __int64 v438; // [rsp+118h] [rbp-90h]
  unsigned __int64 v439; // [rsp+118h] [rbp-90h]
  __int64 v440; // [rsp+120h] [rbp-88h]
  _QWORD *v441; // [rsp+128h] [rbp-80h]
  unsigned int *v442; // [rsp+128h] [rbp-80h]
  unsigned __int64 v443; // [rsp+130h] [rbp-78h]
  __int64 v444; // [rsp+130h] [rbp-78h]
  char *v445; // [rsp+138h] [rbp-70h]
  __int64 v446; // [rsp+140h] [rbp-68h]
  unsigned __int64 v447; // [rsp+140h] [rbp-68h]
  __int64 v448; // [rsp+148h] [rbp-60h]
  char *v449; // [rsp+150h] [rbp-58h]
  int v451; // [rsp+1B8h] [rbp+10h]
  int v452; // [rsp+1C0h] [rbp+18h]
  int v454; // [rsp+1D8h] [rbp+30h]

  v452 = a3;
  v451 = (int)a2;
  v7 = a4;
  v8 = a3;
  v9 = a2;
  v10 = a1;
  if ( *(_QWORD *)(a1 + 262184) )
  {
    return LZ4HC_compress_generic_dictCtx((unsigned int *)a1, a2, a3, a4, a5, v369, a7);
  }
  if ( a7 == 2 && a5 < 1 )
  {
    return 0LL;
  }
  v12 = *a4;
  if ( (unsigned int)v12 > 0x7E000000 )
  {
    return 0LL;
  }
  *(_QWORD *)(a1 + 0x40000) += v12;
  v13 = a3;
  v14 = *a4;
  v15 = v9;
  v16 = (char *)v9;
  v17 = a3 + a5;
  v394 = v9;
  v18 = (char *)v9 + v14;
  v424 = v9;
  v449 = (char *)v9 + v14;
  v19 = v17 - 5;
  v421 = (_WORD *)v8;
  if ( a7 != 2 )
  {
    v19 = v8 + a5;
  }
  HIDWORD(v403) = HIDWORD(v8);
  v420 = v19;
  *a4 = 0;
  if ( (int)v14 >= 13 )
  {
    v402 = 0LL;
    v401 = (unsigned __int64)(v18 - 5);
    v20 = (unsigned __int64)(v18 - 12);
    v393 = (unsigned __int64)(v18 - 12);
    v427 = 0LL;
    v434 = (unsigned __int64)(v18 - 8);
    v435 = (unsigned __int64)(v18 - 6);
    while ( (unsigned __int64)v15 <= v20 )
    {
      v21 = *(_DWORD *)(v10 + 262172);
      v22 = *(_QWORD **)(v10 + 262152);
      v23 = v21;
      v24 = *(_QWORD *)(v10 + 262160);
      v25 = *v15;
      v26 = (_DWORD)v15 + *(_DWORD *)(v10 + 262168) - (_DWORD)v22;
      v407 = *(_DWORD *)(v10 + 262168);
      v27 = v407;
      v454 = 3;
      v28 = *(_DWORD *)(v10 + 262176);
      if ( v21 + 0x10000 <= v26 )
      {
        v23 = v26 - 0xFFFF;
      }
      v411 = *(_QWORD **)(v10 + 262152);
      v386 = (_DWORD)v15 + *(_DWORD *)(v10 + 262168) - (_DWORD)v22;
      v381 = *(_DWORD *)(v10 + 262172);
      v378 = v23;
      v417 = *(_QWORD *)(v10 + 262160);
      v389 = *v15;
      v377 = 0;
      if ( v28 < v26 )
      {
        do
        {
          v29 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v22 + v28 - (unsigned __int64)v407)) >> 17;
          v30 = v28 - *(_DWORD *)(v10 + 4 * v29);
          if ( v30 > 0xFFFF )
          {
            LOWORD(v30) = -1;
          }
          *(_WORD *)(v10 + 2LL * (unsigned __int16)v28 + 0x20000) = v30;
          *(_DWORD *)(v10 + 4 * v29) = v28++;
        }
        while ( v28 < v26 );
        v25 = v389;
        v27 = v407;
      }
      *(_DWORD *)(v10 + 262176) = v26;
      v31 = *(_DWORD *)(v10 + 4 * ((unsigned __int64)(-1640531535 * *v15) >> 17));
      if ( v31 < v23 )
      {
        goto LABEL_149;
      }
      v32 = v407;
      v33 = v15 + 1;
      v34 = v15 + 3;
      v408 = (unsigned __int16)v25;
      v35 = v24 + v27 - v21;
      v36 = 0;
      v395 = v35;
      v414 = (unsigned __int8)v25;
      v37 = v32 - 4;
      v38 = HIWORD(v25);
      v39 = HIBYTE(v25);
      v40 = 256;
      v398 = HIBYTE(v25);
      v404 = 256;
      v370 = 0;
      v433 = 0LL;
      v441 = v33;
      v430 = v34;
      v372 = HIWORD(v25);
      while ( v40 > 0 )
      {
        if ( v31 >= (unsigned int)v32 )
        {
          v41 = (char *)v22 + v31 - (unsigned int)v32;
          v23 = v378;
          if ( *(_WORD *)((char *)v394 + v454 - 1) == *(_WORD *)&v41[v454 - 1] && *(_DWORD *)v41 == v25 )
          {
            v42 = v393;
            v43 = (unsigned int *)v33;
            if ( (unsigned __int64)v33 >= v393 )
            {
              v34 = (unsigned int *)v33;
              v45 = (_QWORD *)((char *)v22 + v31 - (unsigned int)v32 + 4);
              while ( (unsigned __int64)v34 < v42 )
              {
                _R10 = *(_QWORD *)v43 ^ *v45;
                if ( *v45 != *(_QWORD *)v43 )
                {
                  __asm { tzcnt   rax, r10 }
                  v48 = ((unsigned int)_RAX >> 3) - (_DWORD)v33 + (_DWORD)v43;
                  goto LABEL_44;
                }
                v43 = v34 + 2;
                ++v45;
                v34 += 2;
LABEL_32:
                v42 = v393;
              }
              if ( (unsigned __int64)v34 < v434 && *(_DWORD *)v45 == *v43 )
              {
                v43 = v34 + 1;
                v45 = (_QWORD *)((char *)v45 + 4);
                ++v34;
              }
              if ( (unsigned __int64)v34 < v435 && *(_WORD *)v45 == *(_WORD *)v43 )
              {
                v43 = (unsigned int *)((char *)v34 + 2);
                v45 = (_QWORD *)((char *)v45 + 2);
                v34 = (unsigned int *)((char *)v34 + 2);
              }
              if ( (unsigned __int64)v34 < v401 && *(_BYTE *)v45 == *(_BYTE *)v43 )
              {
                LODWORD(v43) = (_DWORD)v34 + 1;
              }
              v48 = (_DWORD)v43 - (_DWORD)v33;
            }
            else
            {
              v44 = *(_QWORD *)(v41 + 4);
              if ( v44 == *v33 )
              {
                v43 = v34;
                v45 = v41 + 12;
                goto LABEL_32;
              }
              _RAX = *v33 ^ v44;
              __asm { tzcnt   r8, rax }
              v48 = (unsigned int)_R8 >> 3;
            }
LABEL_44:
            v38 = v372;
            v51 = v48 + 4;
            if ( v51 > v454 )
            {
              v454 = v51;
              v377 = v26 - v31;
            }
            v36 = v370;
          }
          else
          {
            v38 = v372;
          }
          goto LABEL_97;
        }
        if ( v31 > v37 )
        {
          goto LABEL_97;
        }
        v52 = v31 - v21;
        if ( *(_DWORD *)(v52 + v24) != v25 )
        {
          goto LABEL_97;
        }
        v53 = (unsigned int *)v33;
        v54 = (_QWORD *)((char *)v394 + (unsigned int)v32 - v31);
        if ( (unsigned __int64)v54 > v401 )
        {
          v54 = (_QWORD *)v401;
        }
        if ( v33 >= (_QWORD *)((char *)v54 - 7) )
        {
          v56 = (unsigned __int64)v33;
          v57 = v24 + 4;
LABEL_56:
          v61 = (_QWORD *)(v52 + v57);
          while ( v56 < (unsigned __int64)v54 - 7 )
          {
            _R10 = *v61 ^ *(_QWORD *)v53;
            if ( *(_QWORD *)v53 != *v61 )
            {
              __asm { tzcnt   rdi, r10 }
              v60 = (_DWORD)v53 + ((unsigned int)_RDI >> 3) - (_DWORD)v33;
              goto LABEL_71;
            }
            v53 = (unsigned int *)(v56 + 8);
            ++v61;
            v56 += 8LL;
          }
          if ( v56 < (unsigned __int64)v54 - 3 && *(_DWORD *)v61 == *v53 )
          {
            v53 = (unsigned int *)(v56 + 4);
            v61 = (_QWORD *)((char *)v61 + 4);
            v56 += 4LL;
          }
          if ( v56 < (unsigned __int64)v54 - 1 && *(_WORD *)v61 == *(_WORD *)v53 )
          {
            v53 = (unsigned int *)(v56 + 2);
            v61 = (_QWORD *)((char *)v61 + 2);
            v56 += 2LL;
          }
          if ( v56 < (unsigned __int64)v54 && *(_BYTE *)v61 == *(_BYTE *)v53 )
          {
            LODWORD(v53) = v56 + 1;
          }
          v60 = (_DWORD)v53 - (_DWORD)v33;
          goto LABEL_71;
        }
        v55 = *(_QWORD *)(v52 + v24 + 4);
        if ( *v33 == v55 )
        {
          v56 = (unsigned __int64)v430;
          v57 = v24 + 12;
          v53 = v430;
          goto LABEL_56;
        }
        _RAX = v55 ^ *v33;
        __asm { tzcnt   rdi, rax }
        v60 = (unsigned int)_RDI >> 3;
LABEL_71:
        v64 = v60 + 4;
        v65 = (_QWORD *)((char *)v394 + v60 + 4);
        if ( v65 == v54 && (unsigned __int64)v54 < v401 )
        {
          v66 = v393;
          v67 = (_QWORD *)((char *)v394 + v60 + 4);
          if ( (unsigned __int64)v65 >= v393 )
          {
            v68 = v22;
            while ( (unsigned __int64)v67 < v66 )
            {
              _R9 = *v68 ^ *v67;
              if ( *v67 != *v68 )
              {
                __asm { tzcnt   rax, r9 }
                v71 = ((unsigned int)_RAX >> 3) - (_DWORD)v65 + (_DWORD)v67;
                goto LABEL_93;
              }
              ++v67;
              ++v68;
LABEL_81:
              v66 = v393;
            }
            if ( (unsigned __int64)v67 < v434 && *(_DWORD *)v68 == *(_DWORD *)v67 )
            {
              v67 = (_QWORD *)((char *)v67 + 4);
              v68 = (_QWORD *)((char *)v68 + 4);
            }
            if ( (unsigned __int64)v67 < v435 && *(_WORD *)v68 == *(_WORD *)v67 )
            {
              v67 = (_QWORD *)((char *)v67 + 2);
              v68 = (_QWORD *)((char *)v68 + 2);
            }
            if ( (unsigned __int64)v67 < v401 && *(_BYTE *)v68 == *(_BYTE *)v67 )
            {
              LODWORD(v67) = (_DWORD)v67 + 1;
            }
            v71 = (_DWORD)v67 - (_DWORD)v65;
          }
          else
          {
            if ( *v65 == *v22 )
            {
              v67 = v65 + 1;
              v68 = v22 + 1;
              goto LABEL_81;
            }
            _RAX = *v22 ^ *v65;
            __asm { tzcnt   rdx, rax }
            v71 = (unsigned int)_RDX >> 3;
          }
LABEL_93:
          v64 = v60 + v71 + 4;
        }
        v36 = v370;
        v21 = v381;
        v38 = v372;
        v39 = v398;
        if ( v64 > v454 )
        {
          v454 = v64;
          v377 = v26 - v31;
        }
LABEL_97:
        v74 = a1;
        if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v31 + 0x20000) != 1 )
        {
          goto LABEL_144;
        }
        if ( v36 )
        {
          v370 = v36;
          if ( v36 != 2 )
          {
            goto LABEL_144;
          }
        }
        else
        {
          if ( v408 != v38 || v414 != v39 )
          {
            v36 = 1;
            v370 = 1;
            goto LABEL_144;
          }
          v370 = 2;
          v75 = LZ4HC_countPattern(v33, v401, v25);
          v36 = 2;
          v74 = a1;
          v433 = v75 + 4LL;
        }
        v76 = v31 - 1;
        if ( v31 - 1 < v23 || (unsigned int)v32 - v31 < 3 )
        {
          goto LABEL_144;
        }
        if ( v76 >= (unsigned int)v32 )
        {
          v77 = 0;
          v78 = (unsigned __int64)v22 + v76 - (unsigned int)v32;
        }
        else
        {
          v77 = 1;
          v78 = v417 + v76 - v21;
        }
        if ( *(_DWORD *)v78 != v25 )
        {
          v23 = v378;
LABEL_144:
          v95 = *(unsigned __int16 *)(v74 + 2LL * (unsigned __int16)v31 + 0x20000);
LABEL_145:
          v31 -= v95;
          goto LABEL_146;
        }
        v79 = v401;
        if ( v77 )
        {
          v79 = v395;
        }
        v80 = LZ4HC_countPattern((_QWORD *)(v78 + 4), v79, v25);
        v81 = v80 + 4LL;
        if ( v77 )
        {
          if ( v80 + v78 + 4 == v79 )
          {
            v82 = v389;
            v83 = v81 & 3;
            if ( 8 * v83 )
            {
              v82 = __ROL4__(v389, 8 * v83);
            }
            v22 = v411;
            v81 = v80 + (unsigned int)LZ4HC_countPattern(v411, v401, v82) + 4LL;
          }
          else
          {
            v22 = v411;
          }
          v84 = v417;
        }
        else
        {
          v22 = v411;
          v84 = (unsigned __int64)v411;
        }
        v25 = v389;
        v85 = LZ4HC_reverseCountPattern(v78, v84, v389);
        v87 = v85;
        if ( !v77 && (_QWORD *)(v78 - v85) == v22 && v381 < (unsigned int)v32 )
        {
          v88 = 8LL * (-v85 & 3);
          if ( v88 )
          {
            v86 = __ROL4__(v86, v88);
          }
          v89 = LZ4HC_reverseCountPattern(v395, v417, v86);
          v87 = v89 + v90;
        }
        v23 = v378;
        v91 = v378;
        if ( v76 - v87 > v378 )
        {
          v91 = v76 - v87;
        }
        v92 = v81 + v76 - v91;
        if ( v92 < v433 || v81 > v433 )
        {
          if ( (unsigned int)v32 - v91 - 1 >= 3 )
          {
            if ( v92 >= v433 )
            {
              v92 = v433;
            }
            if ( v454 >= v92 )
            {
              LOWORD(v26) = v386;
            }
            else
            {
              if ( (unsigned __int64)v394 + v32 - v91 - (_QWORD)v22 > 0xFFFF )
              {
                break;
              }
              LOWORD(v26) = v386;
              v454 = v92;
              v377 = v386 - v91;
            }
            v10 = a1;
            v95 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v91 + 0x20000);
            if ( v95 > v91 )
            {
              goto LABEL_148;
            }
            v36 = v370;
            v31 = v91;
            goto LABEL_145;
          }
          v31 = v32;
        }
        else
        {
          v93 = v31 - v433 - 1;
          v31 = v32;
          v94 = v81 + v93;
          if ( (unsigned int)v32 - v94 - 1 >= 3 )
          {
            v31 = v94;
          }
        }
        LOWORD(v26) = v386;
        v36 = v370;
LABEL_146:
        v37 = v32 - 4;
        v33 = v441;
        v40 = v404 - 1;
        v24 = v417;
        v21 = v381;
        v34 = v430;
        v38 = v372;
        v39 = v398;
        --v404;
        if ( v31 < v23 )
        {
          break;
        }
      }
      v10 = a1;
LABEL_148:
      v13 = (__int64)v421;
      v15 = v394;
LABEL_149:
      v96 = v454;
      if ( v454 >= 4 )
      {
        v97 = v377;
        v98 = v15;
        v409 = v377;
        v99 = v454;
LABEL_152:
        v100 = v393;
        v399 = v99;
        v442 = v98;
        while ( 1 )
        {
          v101 = v96;
          v446 = v96;
          v102 = (char *)v15 + v96;
          v396 = v102;
          if ( (unsigned __int64)v102 > v100 )
          {
            v175 = 0;
            v174 = 0;
            v371 = 0;
            v392 = 0;
          }
          else
          {
            v103 = *(_QWORD **)(v10 + 262152);
            v104 = v102 - 2;
            v392 = v96;
            v402 = (unsigned __int64)(v102 - 2);
            v105 = *(_DWORD *)(a1 + 262168);
            v106 = *(_DWORD *)(a1 + 262172);
            v107 = *(_QWORD *)(a1 + 262160);
            v108 = *(_DWORD *)(a1 + 262176);
            v109 = (_DWORD)v102 - 2 + v105 - (_DWORD)v103;
            v110 = *(_DWORD *)(v102 - 2);
            v111 = v106;
            v443 = (unsigned __int64)(v102 - 2);
            v412 = v103;
            v384 = v105;
            v390 = (_WORD)v102 - 2 + v105 - (_WORD)v103;
            if ( v106 + 0x10000 <= v109 )
            {
              v111 = v109 - 0xFFFF;
            }
            v387 = *(_DWORD *)(a1 + 262172);
            v382 = v111;
            v422 = *(_QWORD *)(a1 + 262160);
            v373 = *(_DWORD *)(v102 - 2);
            v371 = 0;
            if ( v108 < v109 )
            {
              do
              {
                v112 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v103 + v108 - (unsigned __int64)v105)) >> 17;
                v113 = v108 - *(_DWORD *)(a1 + 4 * v112);
                if ( v113 > 0xFFFF )
                {
                  LOWORD(v113) = -1;
                }
                *(_WORD *)(a1 + 2LL * (unsigned __int16)v108 + 0x20000) = v113;
                *(_DWORD *)(a1 + 4 * v112) = v108++;
              }
              while ( v108 < v109 );
              v106 = v387;
            }
            *(_DWORD *)(a1 + 262176) = v109;
            v114 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v104) >> 17));
            if ( v114 >= v111 )
            {
              v115 = v102 - 2;
              v418 = v102 - 2;
              v116 = (_DWORD)v104 - (_DWORD)v394;
              v436 = v107 + v105 - (unsigned __int64)v106;
              v379 = (_DWORD)v104 - (_DWORD)v394;
              v117 = 0;
              v448 = (char *)v394 - v104;
              v118 = v102 + 2;
              v119 = v396 + 10;
              v375 = 0;
              v438 = 0LL;
              v120 = 256;
              v425 = HIWORD(v110);
              v415 = (unsigned __int16)v110;
              v431 = HIBYTE(v110);
              v428 = (unsigned __int8)v110;
              v405 = 256;
              v445 = v118;
              while ( 1 )
              {
                if ( v120 <= 0 )
                {
LABEL_272:
                  v102 = v396;
                  break;
                }
                if ( v114 < v105 )
                {
                  if ( v114 <= v105 - 4 )
                  {
                    v139 = v114 - v106;
                    v140 = (unsigned int)v139;
                    v141 = v107 + v139;
                    if ( *(_DWORD *)(v107 + v139) == v373 )
                    {
                      v142 = v401;
                      v143 = &v115[v105 - v114];
                      v144 = v118;
                      if ( (unsigned __int64)v143 > v401 )
                      {
                        v143 = (char *)v401;
                      }
                      if ( v118 >= v143 - 7 )
                      {
                        v147 = (unsigned __int64)v118;
                        v146 = (_QWORD *)((unsigned int)v139 + v107 + 4);
LABEL_211:
                        while ( v147 < (unsigned __int64)(v143 - 7) )
                        {
                          _R9 = *v146 ^ *(_QWORD *)v144;
                          if ( *(_QWORD *)v144 != *v146 )
                          {
                            __asm { tzcnt   rsi, r9 }
                            v150 = (_DWORD)v144 + ((unsigned int)_RSI >> 3) - (_DWORD)v118;
                            goto LABEL_225;
                          }
                          v144 = (char *)(v147 + 8);
                          ++v146;
                          v147 += 8LL;
                        }
                        if ( v147 < (unsigned __int64)(v143 - 3) && *(_DWORD *)v146 == *(_DWORD *)v144 )
                        {
                          v144 = (char *)(v147 + 4);
                          v146 = (_QWORD *)((char *)v146 + 4);
                          v147 += 4LL;
                        }
                        if ( v147 < (unsigned __int64)(v143 - 1) && *(_WORD *)v146 == *(_WORD *)v144 )
                        {
                          v144 = (char *)(v147 + 2);
                          v146 = (_QWORD *)((char *)v146 + 2);
                          v147 += 2LL;
                        }
                        if ( v147 < (unsigned __int64)v143 && *(_BYTE *)v146 == *v144 )
                        {
                          LODWORD(v144) = v147 + 1;
                        }
                        v150 = (_DWORD)v144 - (_DWORD)v118;
LABEL_225:
                        v142 = v401;
                      }
                      else
                      {
                        v145 = *(_QWORD *)(v141 + 4);
                        if ( *(_QWORD *)v118 == v145 )
                        {
                          v144 = v119;
                          v146 = (_QWORD *)(v141 + 12);
                          v147 = (unsigned __int64)v119;
                          goto LABEL_211;
                        }
                        _RAX = v145 ^ *(_QWORD *)v118;
                        __asm { tzcnt   rsi, rax }
                        v150 = (unsigned int)_RSI >> 3;
                      }
                      v153 = v418;
                      v154 = v150 + 4;
                      v155 = &v418[v150 + 4];
                      if ( v155 == v143 && (unsigned __int64)v143 < v142 )
                      {
                        v156 = v393;
                        v157 = &v418[v154];
                        v158 = v412;
                        if ( (unsigned __int64)v155 >= v393 )
                        {
                          for ( i = &v418[v154]; (unsigned __int64)i < v156; i = v157 )
                          {
                            _R9 = *v158 ^ *(_QWORD *)v157;
                            if ( *(_QWORD *)v157 != *v158 )
                            {
                              __asm { tzcnt   rax, r9 }
                              v161 = ((unsigned int)_RAX >> 3) - (_DWORD)v155 + (_DWORD)v157;
                              goto LABEL_248;
                            }
                            v157 = i + 8;
LABEL_236:
                            v156 = v393;
                            ++v158;
                          }
                          if ( (unsigned __int64)i < v434 && *(_DWORD *)v158 == *(_DWORD *)v157 )
                          {
                            v157 = i + 4;
                            v158 = (_QWORD *)((char *)v158 + 4);
                            i += 4;
                          }
                          if ( (unsigned __int64)i < v435 && *(_WORD *)v158 == *(_WORD *)v157 )
                          {
                            v157 = i + 2;
                            v158 = (_QWORD *)((char *)v158 + 2);
                            i += 2;
                          }
                          if ( (unsigned __int64)i < v401 && *(_BYTE *)v158 == *v157 )
                          {
                            LODWORD(v157) = (_DWORD)i + 1;
                          }
                          v161 = (_DWORD)v157 - (_DWORD)v155;
                        }
                        else
                        {
                          if ( *(_QWORD *)v155 == *v412 )
                          {
                            v157 = v155 + 8;
                            goto LABEL_236;
                          }
                          _RAX = *v412 ^ *(_QWORD *)v155;
                          __asm { tzcnt   rdx, rax }
                          v161 = (unsigned int)_RDX >> 3;
                        }
LABEL_248:
                        v153 = v418;
                        v154 = v150 + v161 + 4;
                      }
                      v165 = 0;
                      if ( v379 )
                      {
                        v166 = -v140;
                        if ( v448 > v166 )
                        {
                          LODWORD(v166) = v448;
                        }
                        while ( v165 - (int)v166 > 3 )
                        {
                          v167 = *(_DWORD *)(v141 + v165 - 4);
                          if ( *(_DWORD *)&v396[v165 - 6] != v167 )
                          {
                            _BitScanReverse(&v168, v167 ^ *(_DWORD *)&v396[v165 - 6]);
                            v165 -= (31 - v168) >> 3;
                            goto LABEL_260;
                          }
                          v165 -= 4;
                        }
                        if ( v165 > (int)v166 )
                        {
                          do
                          {
                            if ( v396[v165 - 3] != *(_BYTE *)(v141 + v165 - 1) )
                            {
                              break;
                            }
                            --v165;
                          }
                          while ( v165 > (int)v166 );
                          LOWORD(v109) = v390;
                        }
                      }
LABEL_260:
                      v105 = v384;
                      v169 = v154 - v165;
                      v103 = v412;
                      v110 = v373;
                      v117 = v375;
                      if ( v169 > v392 )
                      {
                        v392 = v169;
                        v371 = v109 - v114;
                        v138 = (unsigned __int64)&v153[v165];
                        goto LABEL_201;
                      }
                    }
                    else
                    {
                      v110 = v373;
                      v117 = v375;
                    }
                  }
                }
                else
                {
                  v121 = v114 - v105;
                  v122 = (char *)v103 + v121;
                  if ( *(_WORD *)((char *)v394 + v392 - 1) == *(_WORD *)((char *)v103 + v121 - v116 + v392 - 1)
                    && *(_DWORD *)v122 == v110 )
                  {
                    if ( v116 )
                    {
                      v123 = -(__int64)(unsigned int)v121;
                      v124 = 0;
                      if ( v448 > v123 )
                      {
                        LODWORD(v123) = v448;
                      }
                      while ( v124 - (int)v123 > 3 )
                      {
                        v125 = *(_DWORD *)&v122[v124 - 4];
                        if ( *(_DWORD *)&v396[v124 - 6] != v125 )
                        {
                          _BitScanReverse(&v126, v125 ^ *(_DWORD *)&v396[v124 - 6]);
                          v124 -= (31 - v126) >> 3;
                          goto LABEL_179;
                        }
                        v124 -= 4;
                      }
                      if ( v124 > (int)v123 )
                      {
                        do
                        {
                          if ( v396[v124 - 3] != v122[v124 - 1] )
                          {
                            break;
                          }
                          --v124;
                        }
                        while ( v124 > (int)v123 );
                        LOWORD(v109) = v390;
                      }
                    }
                    else
                    {
                      v124 = 0;
                    }
LABEL_179:
                    v127 = v393;
                    v128 = v118;
                    if ( (unsigned __int64)v118 >= v393 )
                    {
                      v130 = v118;
                      v131 = (_QWORD *)((char *)v103 + v121 + 4);
                      while ( (unsigned __int64)v130 < v127 )
                      {
                        _R10 = *v131 ^ *(_QWORD *)v128;
                        if ( *(_QWORD *)v128 != *v131 )
                        {
                          __asm { tzcnt   rax, r10 }
                          v134 = ((unsigned int)_RAX >> 3) - (_DWORD)v118 + (_DWORD)v128;
                          goto LABEL_199;
                        }
                        v128 = v130 + 8;
                        ++v131;
                        v130 += 8;
LABEL_187:
                        v127 = v393;
                      }
                      if ( (unsigned __int64)v130 < v434 && *(_DWORD *)v131 == *(_DWORD *)v128 )
                      {
                        v128 = v130 + 4;
                        v131 = (_QWORD *)((char *)v131 + 4);
                        v130 += 4;
                      }
                      if ( (unsigned __int64)v130 < v435 && *(_WORD *)v131 == *(_WORD *)v128 )
                      {
                        v128 = v130 + 2;
                        v131 = (_QWORD *)((char *)v131 + 2);
                        v130 += 2;
                      }
                      if ( (unsigned __int64)v130 < v401 && *(_BYTE *)v131 == *v128 )
                      {
                        LODWORD(v128) = (_DWORD)v130 + 1;
                      }
                      v134 = (_DWORD)v128 - (_DWORD)v118;
                    }
                    else
                    {
                      v129 = *(_QWORD *)(v122 + 4);
                      if ( *(_QWORD *)v118 == v129 )
                      {
                        v130 = v396 + 10;
                        v131 = v122 + 12;
                        v128 = v396 + 10;
                        goto LABEL_187;
                      }
                      _RAX = v129 ^ *(_QWORD *)v118;
                      __asm { tzcnt   r8, rax }
                      v134 = (unsigned int)_R8 >> 3;
                    }
LABEL_199:
                    v137 = v134 - v124 + 4;
                    if ( v137 > v392 )
                    {
                      v392 = v137;
                      v138 = (unsigned __int64)&v418[v124];
                      v371 = v109 - v114;
LABEL_201:
                      v402 = v138;
                    }
                  }
                }
                v170 = a1;
                if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v114 + 0x20000) != 1 )
                {
                  goto LABEL_268;
                }
                if ( v117 )
                {
                  v375 = v117;
                  if ( v117 != 2 )
                  {
                    goto LABEL_268;
                  }
                }
                else
                {
                  if ( v415 != v425 || v428 != v431 )
                  {
                    v117 = 1;
                    v375 = 1;
LABEL_268:
                    v172 = v382;
LABEL_269:
                    v105 = v384;
                    v114 -= *(unsigned __int16 *)(v170 + 2LL * (unsigned __int16)v114 + 0x20000);
LABEL_270:
                    v116 = v379;
                    goto LABEL_271;
                  }
                  v117 = 2;
                  v375 = 2;
                  v171 = LZ4HC_countPattern(v118, v401, v110);
                  v170 = a1;
                  v438 = v171 + 4LL;
                }
                v172 = v382;
                v176 = v114 - 1;
                if ( v114 - 1 < v382 || v105 - v114 < 3 )
                {
                  goto LABEL_269;
                }
                if ( v176 >= v105 )
                {
                  v177 = 0;
                  v178 = (unsigned __int64)v103 + v176 - v105;
                }
                else
                {
                  v177 = 1;
                  v178 = v422 + v176 - v387;
                }
                if ( *(_DWORD *)v178 != v110 )
                {
                  goto LABEL_269;
                }
                v179 = v401;
                if ( v177 )
                {
                  v179 = v436;
                }
                v180 = LZ4HC_countPattern((_QWORD *)(v178 + 4), v179, v110);
                v181 = v180 + 4LL;
                if ( v177 )
                {
                  if ( v178 + v180 + 4LL == v179 )
                  {
                    v182 = v373;
                    v183 = v181 & 3;
                    if ( 8 * v183 )
                    {
                      v182 = __ROL4__(v373, 8 * v183);
                    }
                    v103 = v412;
                    v181 = v180 + (unsigned int)LZ4HC_countPattern(v412, v401, v182) + 4LL;
                  }
                  else
                  {
                    v103 = v412;
                  }
                  v184 = v422;
                }
                else
                {
                  v103 = v412;
                  v184 = (unsigned __int64)v412;
                }
                v110 = v373;
                v185 = LZ4HC_reverseCountPattern(v178, v184, v373);
                v187 = v185;
                if ( v177 )
                {
                  v105 = v384;
                }
                else
                {
                  v188 = v178 - v185 == (_QWORD)v103;
                  v105 = v384;
                  if ( v188 && v387 < v384 )
                  {
                    v189 = 8LL * (-v185 & 3);
                    if ( v189 )
                    {
                      v186 = __ROL4__(v186, v189);
                    }
                    v190 = LZ4HC_reverseCountPattern(v436, v422, v186);
                    v187 = v190 + v191;
                  }
                }
                v172 = v382;
                v192 = v382;
                if ( v176 - v187 > v382 )
                {
                  v192 = v176 - v187;
                }
                v193 = v181 + v176 - v192;
                if ( v193 >= v438 && v181 <= v438 )
                {
                  v194 = v114 - v438 - 1;
                  v114 = v105;
                  v195 = v181 + v194;
                  v117 = v375;
                  if ( v105 - v195 - 1 >= 3 )
                  {
                    v114 = v195;
                  }
                  goto LABEL_270;
                }
                v116 = v379;
                if ( v105 - v192 - 1 >= 3 )
                {
                  if ( v379 )
                  {
                    v114 = v192;
                  }
                  else
                  {
                    if ( v193 >= v438 )
                    {
                      v193 = v438;
                    }
                    if ( v392 < v193 )
                    {
                      if ( (unsigned __int64)&v418[v105 - (unsigned __int64)v192 - (_QWORD)v103] > 0xFFFF )
                      {
                        goto LABEL_272;
                      }
                      v392 = v193;
                      v371 = v390 - v192;
                      v402 = v443;
                    }
                    v196 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v192 + 0x20000);
                    if ( v196 > v192 )
                    {
                      goto LABEL_272;
                    }
                    v114 = v192 - v196;
                  }
                }
                else
                {
                  v114 = v105;
                }
                v117 = v375;
LABEL_271:
                v118 = v445;
                v120 = v405 - 1;
                LOWORD(v109) = v390;
                v173 = v114 < v172;
                v119 = v396 + 10;
                v115 = v418;
                v106 = v387;
                v107 = v422;
                --v405;
                if ( v173 )
                {
                  goto LABEL_272;
                }
              }
            }
            v98 = v442;
            v99 = v399;
            v101 = v446;
            v97 = v409;
            v174 = v392;
            v15 = v394;
            v96 = v454;
            v175 = v371;
            v100 = v393;
          }
          if ( v174 <= v96 )
          {
            v16 = (char *)v424;
            v344 = (_BYTE *)(v13 + 1);
            v295 = v420;
            v294 = v13 >> 32;
            v345 = (char *)v15 - (char *)v424;
            v297 = v13;
            v346 = (char *)v13;
            if ( a7 && v345 + v13 + v345 / 0xFF + 9 > v420 )
            {
              goto LABEL_636;
            }
            if ( v345 < 0xF )
            {
              v344 = (_BYTE *)v13;
              *(_BYTE *)v13 = 16 * v345;
            }
            else
            {
              v347 = v345 - 15;
              *(_BYTE *)v13 = -16;
              while ( v347 >= 0xFF )
              {
                *v344++ = -1;
                v347 -= 255LL;
              }
              *v344 = v347;
            }
            v348 = v344 + 1;
            v349 = v424;
            v350 = (_WORD *)((char *)v348 + v345);
            do
            {
              v351 = *(_QWORD *)v349;
              v349 += 2;
              *v348++ = v351;
            }
            while ( v348 < (_QWORD *)v350 );
            v13 = (__int64)(v350 + 1);
            v421 = v350 + 1;
            v352 = v101 - 4;
            v403 = v350 + 1;
            *v350 = v377;
            if ( a7 && (unsigned __int64)v350 + v352 / 0xFF + 8 > v420 )
            {
              v15 = v394;
              goto LABEL_633;
            }
            v353 = *v346;
            if ( v352 < 0xF )
            {
              *v346 = v352 + v353;
            }
            else
            {
              *v346 = v353 + 15;
              for ( j = v101 - 19; j >= 0x1FE; j -= 510LL )
              {
                *(_WORD *)v13 = -1;
                v13 += 2LL;
              }
              if ( j >= 0xFF )
              {
                LOBYTE(j) = j + 1;
                *(_BYTE *)v13++ = -1;
              }
              *(_BYTE *)v13++ = j;
              v421 = (_WORD *)v13;
              HIDWORD(v403) = HIDWORD(v13);
            }
            v15 = (unsigned int *)v102;
            v394 = (unsigned int *)v102;
            v16 = v102;
            v424 = (unsigned int *)v102;
            v19 = v420;
            goto LABEL_625;
          }
          v197 = v402;
          if ( v98 < v15 && v402 < (unsigned __int64)v15 + v99 )
          {
            v15 = v98;
            v394 = v98;
            v377 = v97;
            v96 = v99;
            v454 = v99;
          }
          if ( (__int64)(v402 - (_QWORD)v15) >= 3 )
          {
            break;
          }
          v15 = (unsigned int *)v402;
          v394 = (unsigned int *)v402;
          v10 = a1;
          v96 = v174;
          v377 = v175;
          v454 = v174;
        }
        while ( 1 )
        {
          if ( (__int64)(v197 - (_QWORD)v15) < 18 )
          {
            v198 = v96;
            if ( v96 > 18 )
            {
              v198 = 18;
            }
            if ( (unsigned __int64)v15 + v198 > v197 + v174 - 4LL )
            {
              v198 = v174 + v197 - (_DWORD)v15 - 4;
            }
            v199 = v198 + (_DWORD)v15 - v197;
            if ( v199 > 0 )
            {
              v197 += v199;
              v174 -= v199;
              v402 = v197;
              v392 = v174;
            }
          }
          v200 = v174;
          v444 = v174;
          v201 = (unsigned int *)(v197 + v174);
          v413 = v201;
          if ( (unsigned __int64)v201 > v100 )
          {
            v271 = 0;
            v204 = 0;
          }
          else
          {
            v202 = (unsigned int *)((char *)v201 - 3);
            v385 = v174;
            v203 = *(unsigned int *)((char *)v201 - 3);
            v204 = v174;
            v205 = (_DWORD)v201 - 3;
            v427 = (unsigned __int64)v201 - 3;
            v206 = (unsigned int *)((char *)v201 - 3);
            v447 = (unsigned __int64)v201 - 3;
            v374 = v203;
            v207 = *(_DWORD *)(a1 + 262172);
            v208 = v207;
            v209 = *(_QWORD **)(a1 + 262152);
            v210 = *(unsigned int *)(a1 + 262168);
            v211 = *(_QWORD *)(a1 + 262160);
            v212 = v210 + v205 - (_DWORD)v209;
            v213 = *(_DWORD *)(a1 + 262176);
            v397 = v209;
            v383 = *(_DWORD *)(a1 + 262168);
            v426 = v212;
            if ( v207 + 0x10000 <= v212 )
            {
              v208 = v212 - 0xFFFF;
            }
            v416 = *(_DWORD *)(a1 + 262172);
            v388 = v208;
            v419 = *(_QWORD *)(a1 + 262160);
            v400 = 0;
            if ( v213 < v212 )
            {
              do
              {
                v214 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v209 + v213 - v210)) >> 17;
                v215 = v213 - *(_DWORD *)(a1 + 4 * v214);
                if ( v215 > 0xFFFF )
                {
                  LOWORD(v215) = -1;
                }
                *(_WORD *)(a1 + 2LL * (unsigned __int16)v213 + 0x20000) = v215;
                *(_DWORD *)(a1 + 4 * v214) = v213++;
              }
              while ( v213 < v212 );
              v202 = v206;
            }
            *(_DWORD *)(a1 + 262176) = v212;
            v216 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *v206) >> 17));
            if ( v216 >= v208 )
            {
              v217 = v202;
              v218 = 0;
              v219 = (_QWORD *)((char *)v413 + 1);
              v429 = (unsigned __int8)v203;
              v423 = v202;
              v376 = 0;
              v439 = v211 + v210 - v207;
              v220 = 256;
              v221 = (_DWORD)v206 - v402;
              v410 = 256;
              v406 = (_DWORD)v206 - v402;
              v440 = v402 - (_QWORD)v206;
              v432 = (unsigned __int16)v203;
              v222 = HIWORD(v203);
              v223 = HIBYTE(v203);
              v391 = HIBYTE(v203);
              v437 = 0LL;
              v380 = HIWORD(v203);
              while ( 1 )
              {
                if ( v220 <= 0 )
                {
LABEL_451:
                  v204 = v385;
                  goto LABEL_452;
                }
                if ( v216 < (unsigned int)v210 )
                {
                  if ( v216 <= (int)v210 - 4 )
                  {
                    v242 = v216 - v207;
                    v243 = v242 + v211;
                    if ( *(_DWORD *)(v242 + v211) == v374 )
                    {
                      v244 = v401;
                      v245 = v219;
                      v246 = (_QWORD *)((char *)v217 + (unsigned int)v210 - v216);
                      if ( (unsigned __int64)v246 > v401 )
                      {
                        v246 = (_QWORD *)v401;
                      }
                      if ( v219 >= (_QWORD *)((char *)v246 - 7) )
                      {
                        v248 = (_QWORD *)(v242 + v419 + 4);
LABEL_394:
                        while ( v245 < (_QWORD *)((char *)v246 - 7) )
                        {
                          _R9 = *v248 ^ *v245;
                          if ( *v245 != *v248 )
                          {
                            __asm { tzcnt   rdi, r9 }
                            v251 = (_DWORD)v245 + ((unsigned int)_RDI >> 3) - (_DWORD)v219;
                            goto LABEL_408;
                          }
                          ++v245;
                          ++v248;
                        }
                        if ( v245 < (_QWORD *)((char *)v246 - 3) && *(_DWORD *)v248 == *(_DWORD *)v245 )
                        {
                          v245 = (_QWORD *)((char *)v245 + 4);
                          v248 = (_QWORD *)((char *)v248 + 4);
                        }
                        if ( v245 < (_QWORD *)((char *)v246 - 1) && *(_WORD *)v248 == *(_WORD *)v245 )
                        {
                          v245 = (_QWORD *)((char *)v245 + 2);
                          v248 = (_QWORD *)((char *)v248 + 2);
                        }
                        if ( v245 < v246 && *(_BYTE *)v248 == *(_BYTE *)v245 )
                        {
                          LODWORD(v245) = (_DWORD)v245 + 1;
                        }
                        v251 = (_DWORD)v245 - (_DWORD)v219;
LABEL_408:
                        v244 = v401;
                      }
                      else
                      {
                        v247 = *(_QWORD *)(v243 + 4);
                        if ( *v219 == v247 )
                        {
                          v248 = (_QWORD *)(v243 + 12);
                          v245 = (_QWORD *)((char *)v413 + 9);
                          goto LABEL_394;
                        }
                        _RAX = v247 ^ *v219;
                        __asm { tzcnt   rdi, rax }
                        v251 = (unsigned int)_RDI >> 3;
                      }
                      v254 = v251 + 4;
                      v255 = (_QWORD *)((char *)v423 + (int)(v251 + 4));
                      if ( v255 == v246 && (unsigned __int64)v246 < v244 )
                      {
                        v256 = v393;
                        v257 = (_QWORD *)((char *)v423 + v254);
                        if ( (unsigned __int64)v255 >= v393 )
                        {
                          v258 = v209;
                          while ( (unsigned __int64)v257 < v256 )
                          {
                            _R9 = *v258 ^ *v257;
                            if ( *v257 != *v258 )
                            {
                              __asm { tzcnt   rax, r9 }
                              v261 = ((unsigned int)_RAX >> 3) - (_DWORD)v255 + (_DWORD)v257;
                              goto LABEL_431;
                            }
                            ++v257;
                            ++v258;
LABEL_419:
                            v256 = v393;
                          }
                          if ( (unsigned __int64)v257 < v434 && *(_DWORD *)v258 == *(_DWORD *)v257 )
                          {
                            v257 = (_QWORD *)((char *)v257 + 4);
                            v258 = (_QWORD *)((char *)v258 + 4);
                          }
                          if ( (unsigned __int64)v257 < v435 && *(_WORD *)v258 == *(_WORD *)v257 )
                          {
                            v257 = (_QWORD *)((char *)v257 + 2);
                            v258 = (_QWORD *)((char *)v258 + 2);
                          }
                          if ( (unsigned __int64)v257 < v401 && *(_BYTE *)v258 == *(_BYTE *)v257 )
                          {
                            LODWORD(v257) = (_DWORD)v257 + 1;
                          }
                          v261 = (_DWORD)v257 - (_DWORD)v255;
                        }
                        else
                        {
                          if ( *v255 == *v209 )
                          {
                            v257 = v255 + 1;
                            v258 = v209 + 1;
                            goto LABEL_419;
                          }
                          _RAX = *v209 ^ *v255;
                          __asm { tzcnt   rdx, rax }
                          v261 = (unsigned int)_RDX >> 3;
                        }
LABEL_431:
                        v254 = v251 + v261 + 4;
                      }
                      v264 = 0;
                      if ( v406 )
                      {
                        v265 = -v242;
                        if ( v440 > v265 )
                        {
                          LODWORD(v265) = v440;
                        }
                        while ( v264 - (int)v265 > 3 )
                        {
                          v266 = *(unsigned int *)((char *)v413 + v264 - 7);
                          if ( *(_DWORD *)(v264 + v243 - 4) != v266 )
                          {
                            _BitScanReverse(&v267, v266 ^ *(_DWORD *)(v264 + v243 - 4));
                            v264 -= (31 - v267) >> 3;
                            goto LABEL_443;
                          }
                          v264 -= 4;
                        }
                        if ( v264 > (int)v265 )
                        {
                          do
                          {
                            if ( *((_BYTE *)v413 + v264 - 4) != *(_BYTE *)(v264 + v243 - 1) )
                            {
                              break;
                            }
                            --v264;
                          }
                          while ( v264 > (int)v265 );
                          LOWORD(v212) = v426;
                        }
                      }
LABEL_443:
                      LODWORD(v210) = v383;
                      v268 = v254 - v264;
                      v203 = v374;
                      v218 = v376;
                      v222 = v380;
                      v223 = v391;
                      if ( v268 > v385 )
                      {
                        v385 = v268;
                        v400 = v212 - v216;
                        v427 = (unsigned __int64)v423 + v264;
                      }
                    }
                    else
                    {
                      v203 = v374;
                      v218 = v376;
                    }
                  }
                }
                else
                {
                  v224 = v216 - (unsigned int)v210;
                  v225 = (char *)v209 + v224;
                  if ( *(_WORD *)(v402 + v385 - 1) == *(_WORD *)((char *)v209 + v224 + v385 - (__int64)v221 - 1)
                    && *(_DWORD *)v225 == v203 )
                  {
                    v226 = 0;
                    if ( v221 )
                    {
                      v227 = -(__int64)(unsigned int)v224;
                      if ( v440 > v227 )
                      {
                        LODWORD(v227) = v440;
                      }
                      while ( v226 - (int)v227 > 3 )
                      {
                        v228 = *(unsigned int *)((char *)v413 + v226 - 7);
                        if ( *(_DWORD *)&v225[v226 - 4] != v228 )
                        {
                          _BitScanReverse(&v229, v228 ^ *(_DWORD *)&v225[v226 - 4]);
                          v226 -= (31 - v229) >> 3;
                          goto LABEL_357;
                        }
                        v226 -= 4;
                      }
                      if ( v226 > (int)v227 )
                      {
                        do
                        {
                          if ( *((_BYTE *)v413 + v226 - 4) != v225[v226 - 1] )
                          {
                            break;
                          }
                          --v226;
                        }
                        while ( v226 > (int)v227 );
                        v218 = v376;
                      }
                    }
LABEL_357:
                    v230 = v393;
                    v231 = v219;
                    if ( (unsigned __int64)v219 >= v393 )
                    {
                      v233 = (_QWORD *)((char *)v209 + v224 + 4);
                      while ( (unsigned __int64)v231 < v230 )
                      {
                        _R9 = *v233 ^ *v231;
                        if ( *v231 != *v233 )
                        {
                          __asm { tzcnt   rax, r9 }
                          v236 = ((unsigned int)_RAX >> 3) - (_DWORD)v219 + (_DWORD)v231;
                          goto LABEL_377;
                        }
                        ++v231;
                        ++v233;
LABEL_365:
                        v230 = v393;
                      }
                      if ( (unsigned __int64)v231 < v434 && *(_DWORD *)v233 == *(_DWORD *)v231 )
                      {
                        v231 = (_QWORD *)((char *)v231 + 4);
                        v233 = (_QWORD *)((char *)v233 + 4);
                      }
                      if ( (unsigned __int64)v231 < v435 && *(_WORD *)v233 == *(_WORD *)v231 )
                      {
                        v231 = (_QWORD *)((char *)v231 + 2);
                        v233 = (_QWORD *)((char *)v233 + 2);
                      }
                      if ( (unsigned __int64)v231 < v401 && *(_BYTE *)v233 == *(_BYTE *)v231 )
                      {
                        LODWORD(v231) = (_DWORD)v231 + 1;
                      }
                      v236 = (_DWORD)v231 - (_DWORD)v219;
                    }
                    else
                    {
                      v232 = *(_QWORD *)(v225 + 4);
                      if ( *v219 == v232 )
                      {
                        v233 = v225 + 12;
                        v231 = (_QWORD *)((char *)v413 + 9);
                        goto LABEL_365;
                      }
                      _RAX = v232 ^ *v219;
                      __asm { tzcnt   rdx, rax }
                      v236 = (unsigned int)_RDX >> 3;
                    }
LABEL_377:
                    v239 = v236 - v226 + 4;
                    if ( v239 > v385 )
                    {
                      v385 = v239;
                      v400 = v212 - v216;
                      v427 = (unsigned __int64)v423 + v226;
                    }
                    v223 = v391;
                  }
                  v222 = v380;
                }
                v240 = a1;
                if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v216 + 0x20000) != 1 )
                {
                  goto LABEL_447;
                }
                if ( v218 )
                {
                  v376 = v218;
                  if ( v218 != 2 )
                  {
                    goto LABEL_447;
                  }
                }
                else
                {
                  if ( v432 != v222 || v429 != v223 )
                  {
                    v218 = 1;
                    v376 = 1;
LABEL_447:
                    v269 = v388;
LABEL_448:
                    LODWORD(v210) = v383;
                    v270 = *(unsigned __int16 *)(v240 + 2LL * (unsigned __int16)v216 + 0x20000);
                    goto LABEL_449;
                  }
                  v218 = 2;
                  v376 = 2;
                  v241 = LZ4HC_countPattern(v219, v401, v203);
                  v240 = a1;
                  v437 = v241 + 4LL;
                }
                v269 = v388;
                v272 = v216 - 1;
                if ( v216 - 1 < v388 || (unsigned int)v210 - v216 < 3 )
                {
                  goto LABEL_448;
                }
                if ( v272 >= (unsigned int)v210 )
                {
                  v273 = 0;
                  v210 = (unsigned __int64)v209 + v272 - (unsigned int)v210;
                }
                else
                {
                  v273 = 1;
                  v210 = v419 + v272 - v416;
                }
                if ( *(_DWORD *)v210 != v203 )
                {
                  goto LABEL_448;
                }
                v274 = v401;
                if ( v273 )
                {
                  v274 = v439;
                }
                v275 = LZ4HC_countPattern((_QWORD *)(v210 + 4), v274, v203);
                v276 = v275 + 4LL;
                if ( v273 )
                {
                  if ( v210 + v275 + 4LL == v274 )
                  {
                    v277 = v374;
                    v278 = v276 & 3;
                    if ( 8 * v278 )
                    {
                      v277 = __ROL4__(v374, 8 * v278);
                    }
                    v279 = v397;
                    v276 = v275 + (unsigned int)LZ4HC_countPattern(v397, v401, v277) + 4LL;
                  }
                  else
                  {
                    v279 = v397;
                  }
                  v280 = v419;
                }
                else
                {
                  v279 = v397;
                  v280 = (unsigned __int64)v397;
                }
                v203 = v374;
                v281 = LZ4HC_reverseCountPattern(v210, v280, v374);
                v283 = v281;
                if ( v273 )
                {
                  LODWORD(v210) = v383;
                }
                else
                {
                  v188 = v210 - v281 == (_QWORD)v279;
                  LODWORD(v210) = v383;
                  if ( v188 && v416 < v383 )
                  {
                    v284 = 8LL * (-v281 & 3);
                    if ( v284 )
                    {
                      v282 = __ROL4__(v282, v284);
                    }
                    v285 = LZ4HC_reverseCountPattern(v439, v419, v282);
                    v283 = v285 + v286;
                  }
                }
                v269 = v388;
                v287 = v388;
                if ( v272 - v283 > v388 )
                {
                  v287 = v272 - v283;
                }
                v288 = v276 + v272 - v287;
                if ( v288 >= v437 && v276 <= v437 )
                {
                  v289 = v216 - v437 - 1;
                  v216 = v210;
                  v290 = v276 + v289;
                  if ( (unsigned int)v210 - v290 - 1 >= 3 )
                  {
                    v216 = v290;
                  }
                  goto LABEL_495;
                }
                if ( (unsigned int)v210 - v287 - 1 < 3 )
                {
                  v216 = v210;
LABEL_495:
                  v209 = v397;
                  v218 = v376;
                  goto LABEL_450;
                }
                if ( v406 )
                {
                  v216 = v287;
                  goto LABEL_495;
                }
                v204 = v385;
                v209 = v397;
                if ( v288 >= v437 )
                {
                  v288 = v437;
                }
                if ( v385 < v288 )
                {
                  if ( (unsigned __int64)v423 + (unsigned int)v210 - (unsigned __int64)v287 - (_QWORD)v397 > 0xFFFF )
                  {
                    goto LABEL_452;
                  }
                  v204 = v288;
                  v385 = v288;
                  v400 = v426 - v287;
                  v427 = v447;
                }
                v270 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v287 + 0x20000);
                if ( v270 > v287 )
                {
                  goto LABEL_452;
                }
                v218 = v376;
                v216 = v287;
LABEL_449:
                v216 -= v270;
LABEL_450:
                v219 = (_QWORD *)((char *)v413 + 1);
                v220 = v410 - 1;
                LOWORD(v212) = v426;
                v173 = v216 < v269;
                v207 = v416;
                v217 = v423;
                v221 = v406;
                v211 = v419;
                v222 = v380;
                v223 = v391;
                --v410;
                if ( v173 )
                {
                  goto LABEL_451;
                }
              }
            }
            v427 = (unsigned __int64)v202;
LABEL_452:
            v201 = v413;
            v271 = v400;
            v200 = v444;
            v174 = v392;
            v15 = v394;
            v197 = v402;
            v100 = v393;
          }
          if ( v204 <= v174 )
          {
            break;
          }
          v291 = (char *)v15 + v454;
          if ( v427 >= (unsigned __int64)(v291 + 3) )
          {
            if ( v197 >= (unsigned __int64)v291 )
            {
              v96 = v454;
            }
            else if ( (__int64)(v197 - (_QWORD)v15) >= 18 )
            {
              v96 = v197 - (_DWORD)v15;
            }
            else
            {
              v96 = v454;
              if ( v454 > 18 )
              {
                v96 = 18;
              }
              if ( (unsigned int *)((char *)v15 + v96) > v201 - 1 )
              {
                v96 = v174 + v197 - (_DWORD)v15 - 4;
              }
              v292 = v96 + (_DWORD)v15 - v197;
              if ( v292 > 0 )
              {
                v402 = v292 + v197;
                v174 -= v292;
              }
            }
            v293 = (_BYTE *)(v13 + 1);
            LODWORD(v294) = HIDWORD(v403);
            v295 = v420;
            v296 = (char *)v15 - (char *)v424;
            v297 = v13;
            v298 = (char *)v13;
            if ( a7 && v13 + v296 + v296 / 0xFF + 9 > v420 )
            {
              v16 = (char *)v424;
LABEL_636:
              v19 = v295;
              goto LABEL_637;
            }
            if ( v296 < 0xF )
            {
              v293 = (_BYTE *)v13;
              *(_BYTE *)v13 = 16 * v296;
            }
            else
            {
              v299 = v296 - 15;
              *(_BYTE *)v13 = -16;
              while ( v299 >= 0xFF )
              {
                *v293++ = -1;
                v299 -= 255LL;
              }
              *v293 = v299;
            }
            v300 = v293 + 1;
            v301 = v424;
            v302 = (_WORD *)((char *)v300 + v296);
            do
            {
              v303 = *(_QWORD *)v301;
              v301 += 2;
              *v300++ = v303;
            }
            while ( v300 < (_QWORD *)v302 );
            v13 = (__int64)(v302 + 1);
            v304 = v377;
            v305 = v96;
            *v302 = v377;
            v403 = v302 + 1;
            v306 = v96 - 4LL;
            if ( a7 && (unsigned __int64)v302 + v306 / 0xFF + 8 > v420 )
            {
              v15 = v394;
              v16 = (char *)v424;
              v19 = v420;
              goto LABEL_638;
            }
            v307 = *v298;
            if ( v306 < 0xF )
            {
              *v298 = v306 + v307;
            }
            else
            {
              *v298 = v307 + 15;
              for ( k = v96 - 19LL; k >= 0x1FE; k -= 510LL )
              {
                *(_WORD *)v13 = -1;
                v13 += 2LL;
              }
              if ( k >= 0xFF )
              {
                LOBYTE(k) = k + 1;
                *(_BYTE *)v13++ = -1;
              }
              *(_BYTE *)v13++ = k;
              HIDWORD(v403) = HIDWORD(v13);
            }
            v96 = v174;
            v15 = (unsigned int *)v402;
            v197 = v427;
            v100 = v393;
            v454 = v174;
            v174 = v204;
            v424 = (unsigned int *)((char *)v394 + v305);
            v394 = (unsigned int *)v402;
            v377 = v371;
            v402 = v427;
            v371 = v271;
            v392 = v204;
          }
          else
          {
            if ( v427 >= (unsigned __int64)v291 )
            {
              if ( v197 < (unsigned __int64)v291 )
              {
                v309 = (_DWORD)v15 - v197 + v454;
                v174 -= v309;
                if ( v174 < 4 )
                {
                  v402 = v427;
                  v310 = v271;
                  v174 = v204;
LABEL_538:
                  v311 = v424;
                  v312 = (_BYTE *)(v13 + 1);
                  v294 = v13 >> 32;
                  v313 = (char *)v15 - (char *)v424;
                  v297 = v13;
                  v314 = (char *)v13;
                  if ( a7 )
                  {
                    if ( v13 + v313 + v313 / 0xFF + 9 > v420 )
                    {
                      goto LABEL_632;
                    }
                    v311 = v424;
                  }
                  if ( v313 < 0xF )
                  {
                    v312 = (_BYTE *)v13;
                    *(_BYTE *)v13 = 16 * v313;
                  }
                  else
                  {
                    v315 = v313 - 15;
                    *(_BYTE *)v13 = -16;
                    while ( v315 >= 0xFF )
                    {
                      *v312++ = -1;
                      v315 -= 255LL;
                    }
                    *v312 = v315;
                  }
                  v316 = v312 + 1;
                  v317 = (_WORD *)((char *)v316 + v313);
                  do
                  {
                    v318 = *(_QWORD *)v311;
                    v311 += 2;
                    *v316++ = v318;
                  }
                  while ( v316 < (_QWORD *)v317 );
                  v13 = (__int64)(v317 + 1);
                  v319 = v454 - 4LL;
                  v403 = v317 + 1;
                  *v317 = v377;
                  if ( a7 && (unsigned __int64)v317 + v319 / 0xFF + 8 > v420 )
                  {
                    v15 = v394;
LABEL_632:
                    v96 = v454;
                    v16 = (char *)v424;
LABEL_633:
                    v19 = v420;
LABEL_637:
                    v304 = v377;
LABEL_638:
                    if ( a7 == 2 )
                    {
                      v13 = __PAIR64__(v294, v297);
                      v355 = (char *)v15 - v16;
                      v356 = ((char *)v15 - v16 + 240) / 0xFFuLL + (char *)v15 - v16 + 1;
                      if ( v356 + __PAIR64__(v294, v297) <= v19 - 3 )
                      {
                        v357 = 255 * (v19 - 3 - v356 - __PAIR64__(v294, v297)) + 18;
                        if ( v96 <= v357 )
                        {
                          LODWORD(v357) = v96;
                        }
                        v358 = (int)v357;
                        if ( (__int64)(v19 + (int)v357 - v356 - __PAIR64__(v294, v297) + 2) >= 12 )
                        {
                          v359 = (_BYTE *)(__PAIR64__(v294, v297) + 1);
                          if ( v355 < 0xF )
                          {
                            *(_BYTE *)__PAIR64__(v294, v297) = 16 * v355;
                            v359 = (_BYTE *)__PAIR64__(v294, v297);
                          }
                          else
                          {
                            v360 = v355 - 15;
                            *(_BYTE *)__PAIR64__(v294, v297) = -16;
                            while ( v360 >= 0xFF )
                            {
                              *v359++ = -1;
                              v360 -= 255LL;
                            }
                            *v359 = v360;
                          }
                          v361 = v359 + 1;
                          v362 = &v359[v355 + 1];
                          do
                          {
                            v363 = *(_QWORD *)v16;
                            v16 += 8;
                            *v361++ = v363;
                          }
                          while ( v361 < (_QWORD *)v362 );
                          *v362 = v304;
                          v364 = *(_BYTE *)__PAIR64__(v294, v297);
                          v13 = (__int64)(v362 + 1);
                          if ( (unsigned __int64)(v358 - 4) < 0xF )
                          {
                            *(_BYTE *)__PAIR64__(v294, v297) = v358 - 4 + v364;
                          }
                          else
                          {
                            *(_BYTE *)__PAIR64__(v294, v297) = v364 + 15;
                            for ( m = v358 - 19; m >= 0x1FE; m -= 510LL )
                            {
                              *(_WORD *)v13 = -1;
                              v13 += 2LL;
                            }
                            if ( m >= 0xFF )
                            {
                              LOBYTE(m) = m + 1;
                              *(_BYTE *)v13++ = -1;
                            }
                            *(_BYTE *)v13++ = m;
                          }
                          v16 = (char *)v394 + v358;
                        }
                      }
                      v7 = a4;
                      v366 = v449 - v16;
                      LODWORD(v9) = v451;
                      v367 = v449 - v16;
                      LODWORD(v8) = v452;
LABEL_665:
                      v19 += 5LL;
                      goto LABEL_667;
                    }
                    result = 0LL;
                    goto LABEL_678;
                  }
                  v320 = *v314;
                  if ( v319 < 0xF )
                  {
                    *v314 = v319 + v320;
                  }
                  else
                  {
                    *v314 = v320 + 15;
                    for ( n = v454 - 19LL; n >= 0x1FE; n -= 510LL )
                    {
                      *(_WORD *)v13 = -1;
                      v13 += 2LL;
                    }
                    if ( n >= 0xFF )
                    {
                      LOBYTE(n) = n + 1;
                      *(_BYTE *)v13++ = -1;
                    }
                    *(_BYTE *)v13++ = n;
                    HIDWORD(v403) = HIDWORD(v13);
                  }
                  v15 = (unsigned int *)v427;
                  v96 = v204;
                  v98 = (unsigned int *)v402;
                  v97 = v310;
                  v10 = a1;
                  v99 = v174;
                  v394 = (unsigned int *)v427;
                  v424 = (unsigned int *)v291;
                  v377 = v271;
                  v454 = v204;
                  v409 = v310;
                  goto LABEL_152;
                }
                v402 = v309 + v197;
              }
              v310 = v371;
              goto LABEL_538;
            }
            v96 = v454;
            v197 = v427;
            v402 = v427;
            v174 = v204;
            v371 = v271;
            v392 = v204;
          }
        }
        if ( v197 >= (unsigned __int64)v15 + v454 )
        {
          v96 = v454;
        }
        else
        {
          v96 = v197 - (_DWORD)v15;
        }
        v16 = (char *)v424;
        v322 = (_BYTE *)(v13 + 1);
        v19 = v420;
        v294 = v13 >> 32;
        v323 = (char *)v15 - (char *)v424;
        v297 = v13;
        if ( a7 && v13 + v323 + v323 / 0xFF + 9 > v420 )
        {
          v304 = v377;
          goto LABEL_638;
        }
        if ( v323 < 0xF )
        {
          v322 = (_BYTE *)v13;
          *(_BYTE *)v13 = 16 * v323;
        }
        else
        {
          v324 = v323 - 15;
          *(_BYTE *)v13 = -16;
          while ( v324 >= 0xFF )
          {
            *v322++ = -1;
            v324 -= 255LL;
          }
          *v322 = v324;
        }
        v325 = v322 + 1;
        v326 = v424;
        v327 = (_WORD *)((char *)v325 + v323);
        do
        {
          v328 = *(_QWORD *)v326;
          v326 += 2;
          *v325++ = v328;
        }
        while ( v325 < (_QWORD *)v327 );
        v329 = (__int64)(v327 + 1);
        *v327 = v377;
        v330 = v96 - 4LL;
        if ( a7 && (unsigned __int64)v327 + v330 / 0xFF + 8 > v420 )
        {
          v15 = v394;
          goto LABEL_637;
        }
        v331 = *(_BYTE *)v13;
        if ( v330 < 0xF )
        {
          *(_BYTE *)v13 = v330 + v331;
        }
        else
        {
          *(_BYTE *)v13 = v331 + 15;
          for ( ii = v96 - 19LL; ii >= 0x1FE; ii -= 510LL )
          {
            *(_WORD *)v329 = -1;
            v329 += 2LL;
          }
          if ( ii >= 0xFF )
          {
            LOBYTE(ii) = ii + 1;
            *(_BYTE *)v329++ = -1;
          }
          *(_BYTE *)v329++ = ii;
        }
        v333 = (_BYTE *)(v329 + 1);
        v16 = (char *)v394 + v96;
        v394 = (unsigned int *)v402;
        v334 = v402 - (_QWORD)v16;
        v294 = v329 >> 32;
        v15 = (unsigned int *)v402;
        v297 = v329;
        if ( a7 && v329 + v334 + v334 / 0xFF + 9 > v420 )
        {
          v340 = v371;
          goto LABEL_628;
        }
        if ( v334 < 0xF )
        {
          v333 = (_BYTE *)v329;
          *(_BYTE *)v329 = 16 * v334;
        }
        else
        {
          v335 = v334 - 15;
          *(_BYTE *)v329 = -16;
          while ( v335 >= 0xFF )
          {
            *v333++ = -1;
            v335 -= 255LL;
          }
          *v333 = v335;
        }
        v336 = v333 + 1;
        v337 = v16;
        v338 = (_WORD *)((char *)v336 + v334);
        do
        {
          v339 = *(_QWORD *)v337;
          v337 += 8;
          *v336++ = v339;
        }
        while ( v336 < (_QWORD *)v338 );
        v340 = v371;
        v13 = (__int64)(v338 + 1);
        v421 = v338 + 1;
        v341 = v200 - 4;
        v403 = v338 + 1;
        *v338 = v371;
        if ( a7 && (unsigned __int64)v338 + v341 / 0xFF + 8 > v420 )
        {
          v15 = (unsigned int *)v402;
LABEL_628:
          v304 = v340;
          v96 = v174;
          goto LABEL_638;
        }
        v342 = *(_BYTE *)v329;
        if ( v341 < 0xF )
        {
          *(_BYTE *)v329 = v341 + v342;
        }
        else
        {
          *(_BYTE *)v329 = v342 + 15;
          for ( jj = v200 - 19; jj >= 0x1FE; jj -= 510LL )
          {
            *(_WORD *)v13 = -1;
            v13 += 2LL;
          }
          if ( jj >= 0xFF )
          {
            LOBYTE(jj) = jj + 1;
            *(_BYTE *)v13++ = -1;
          }
          *(_BYTE *)v13++ = jj;
          v421 = (_WORD *)v13;
          HIDWORD(v403) = HIDWORD(v13);
        }
        v15 = v201;
        v394 = v201;
        v16 = (char *)v201;
        v424 = v201;
LABEL_625:
        v10 = a1;
        v20 = v393;
      }
      else
      {
        v16 = (char *)v424;
        v19 = v420;
        v15 = (unsigned int *)((char *)v15 + 1);
        v20 = v393;
        v394 = v15;
      }
    }
    v18 = v449;
    v7 = a4;
    LODWORD(v9) = v451;
    LODWORD(v8) = v452;
  }
  v366 = v18 - v16;
  v367 = v366;
  if ( a7 == 2 )
  {
    goto LABEL_665;
  }
  if ( a7 )
  {
LABEL_667:
    if ( v13 + v366 + (v366 + 240) / 0xFF + 1 > v19 )
    {
      if ( a7 == 1 )
      {
        result = 0LL;
        goto LABEL_678;
      }
      v367 = v19 - v13 - ((v19 - v13 + 240) >> 8) - 1;
    }
  }
  if ( v367 < 0xF )
  {
    LOBYTE(v368) = 16 * v367;
  }
  else
  {
    *(_BYTE *)v13 = -16;
    v368 = v367 - 15;
    ++v13;
    while ( v368 >= 0xFF )
    {
      *(_BYTE *)v13++ = -1;
      v368 -= 255LL;
    }
  }
  *(_BYTE *)v13 = v368;
  memmove((void *)(v13 + 1), v16, v367);
  *v7 = v367 + (_DWORD)v16 - (_DWORD)v9;
  result = (unsigned int)(v367 + v13 + 1 - v8);
  if ( (int)result <= 0 )
  {
LABEL_678:
    *(_BYTE *)(a1 + 262183) = 1;
  }
  return result;
}
