/*
 * XREFs of PropertyEval
 * Callers:
 *     FilterEvalImpliedAnd
 *     FilterEvalStrict
 * Callees:
 *     _wcsicmp
 *     ArrayContains
 *     CompareFileTimeType
 *     memcmp
 *     StringListContains
 *     StringListElementSubstringMatch
 *     SubstringMatch
 */

__int64 __fastcall PropertyEval(
        unsigned int a1,
        unsigned int *a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int *Buf2,
        unsigned int a7,
        _DWORD *a8)
{
  size_t v8; // r11
  int v10; // r12d
  unsigned int v11; // edi
  int v12; // ebx
  int v13; // r8d
  unsigned int v14; // r9d
  BOOL v15; // eax
  unsigned int v16; // r9d
  unsigned int v17; // r9d
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  unsigned int v20; // r9d
  unsigned int v21; // r9d
  unsigned int v22; // r9d
  unsigned int v23; // r9d
  unsigned int v24; // r9d
  unsigned int v25; // r9d
  unsigned int v26; // r9d
  unsigned int v27; // r9d
  int v28; // eax
  unsigned int v29; // r9d
  unsigned int v30; // r9d
  unsigned int v31; // r9d
  unsigned int v32; // r9d
  unsigned int v33; // r9d
  unsigned int v34; // r9d
  unsigned int v35; // r9d
  unsigned int v36; // r9d
  float v37; // xmm1_4
  bool v38; // cf
  unsigned int v39; // r9d
  unsigned int v40; // r9d
  unsigned int v41; // r9d
  unsigned int v42; // r9d
  unsigned int v43; // r9d
  unsigned int v44; // r9d
  unsigned int v45; // r9d
  unsigned int v46; // r9d
  unsigned int v47; // r9d
  unsigned int v48; // r9d
  unsigned int v49; // r9d
  __m128i v50; // xmm0
  float v51; // xmm0_4
  bool v52; // cf
  bool v53; // zf
  int v54; // ecx
  unsigned int v55; // r9d
  unsigned int v56; // r9d
  unsigned int v57; // r9d
  unsigned int v58; // r9d
  unsigned int v59; // r9d
  unsigned int v60; // r9d
  unsigned int v61; // r9d
  unsigned int v62; // r9d
  unsigned int v63; // r9d
  unsigned int v64; // r9d
  unsigned int v65; // r9d
  unsigned int v66; // r9d
  int v67; // eax
  int v68; // eax
  unsigned int v69; // r9d
  unsigned int v70; // r9d
  unsigned int v71; // r9d
  unsigned int v72; // r9d
  unsigned int v73; // r9d
  unsigned int v74; // r9d
  unsigned int v75; // r9d
  unsigned int v76; // r9d
  unsigned int v77; // r9d
  unsigned int v78; // r9d
  unsigned int v79; // r9d
  unsigned int v80; // r9d
  unsigned int v81; // r9d
  unsigned int v82; // r9d
  unsigned int v83; // r9d
  unsigned int v84; // r9d
  unsigned int v85; // r9d
  unsigned int v86; // r9d
  unsigned int v87; // r9d
  unsigned int v88; // r9d
  unsigned int v89; // r9d
  unsigned int v90; // r9d
  unsigned int v91; // r9d
  unsigned int v92; // r9d
  unsigned int v93; // r9d
  unsigned int v94; // r9d
  unsigned int v95; // r9d
  unsigned int v96; // r9d
  unsigned int v97; // r9d
  unsigned int v98; // r9d
  unsigned int v99; // r9d
  unsigned int v100; // r9d
  unsigned int v101; // r9d
  unsigned int v102; // r9d
  unsigned int v103; // r9d
  unsigned int v104; // r9d
  int v105; // edx
  bool v106; // zf
  int v107; // eax
  unsigned int v108; // r9d
  unsigned int v109; // r9d
  unsigned int v110; // r9d
  unsigned int v111; // r9d
  int v112; // eax
  unsigned int v113; // r9d
  unsigned int v114; // r9d
  unsigned int v115; // r9d
  unsigned int v116; // r9d
  unsigned int v117; // r9d
  unsigned int v118; // r9d
  unsigned int v119; // r9d
  unsigned int v120; // r9d
  unsigned int v121; // r9d
  unsigned int v122; // r9d
  unsigned int v123; // r9d
  unsigned int v124; // r9d
  unsigned int v125; // r9d
  unsigned int v126; // r9d
  unsigned int v127; // r9d
  unsigned int v128; // r9d
  unsigned int v129; // r9d
  unsigned int v130; // r9d
  unsigned int v131; // r9d
  unsigned int v132; // r9d
  unsigned int v133; // r9d
  unsigned int v134; // r9d
  unsigned int v135; // r9d
  unsigned int v136; // r9d
  unsigned int v137; // r9d
  unsigned int v138; // r9d
  unsigned int v139; // r9d
  unsigned int v140; // r9d
  unsigned int v141; // r9d
  unsigned int v142; // r9d
  unsigned int v143; // r9d
  unsigned int v144; // r9d
  unsigned int v145; // r9d
  unsigned int v146; // r9d
  unsigned int v147; // r9d
  unsigned int v148; // r9d
  unsigned int v149; // r9d
  unsigned int v150; // r9d
  unsigned int v151; // r9d
  unsigned int v152; // r9d
  unsigned int v153; // r9d
  unsigned int v154; // r9d
  unsigned int v155; // r9d
  unsigned int v156; // r9d
  unsigned int v157; // r9d
  unsigned int v158; // r9d
  unsigned int v159; // r9d
  unsigned int v160; // r9d
  unsigned int v161; // r9d
  unsigned int v162; // r9d
  unsigned int v163; // r9d
  unsigned int v164; // r9d
  unsigned int v165; // r9d
  unsigned int v166; // r9d
  unsigned int v167; // r9d
  unsigned int v168; // r9d
  unsigned int v169; // r9d
  unsigned int v170; // r9d
  unsigned int v171; // r9d
  unsigned int v172; // r9d
  unsigned int v173; // r9d
  unsigned int v174; // r9d
  unsigned int v175; // r9d
  unsigned int v176; // r9d
  unsigned int v177; // r9d
  unsigned int v178; // r9d
  unsigned int v179; // r9d
  unsigned int v180; // r9d
  unsigned int v181; // r9d
  unsigned int v182; // r9d
  unsigned int v183; // r9d
  unsigned int v184; // r9d
  unsigned int v185; // r9d
  unsigned int v186; // r9d
  unsigned int v187; // r9d
  unsigned int v188; // r9d
  unsigned int v189; // r9d
  unsigned int v190; // r9d
  unsigned int v191; // r9d
  unsigned int v192; // r9d
  unsigned int v193; // r9d
  unsigned int v194; // r9d
  unsigned int v195; // r9d
  unsigned int v196; // r9d
  unsigned int v197; // r9d
  unsigned int v198; // r9d
  unsigned int v199; // r9d
  unsigned int v200; // r9d
  unsigned int v201; // r9d
  unsigned int v202; // r9d
  unsigned int v203; // r9d
  unsigned int v204; // r9d
  unsigned int v205; // r9d
  unsigned int v206; // r9d
  unsigned int v207; // r9d
  unsigned int v208; // r9d
  unsigned int v209; // r9d
  unsigned int v210; // r9d
  unsigned int v211; // r9d
  unsigned int v212; // r9d
  unsigned int v213; // r9d
  unsigned int v214; // r9d
  unsigned int v215; // r9d
  unsigned int v216; // r9d
  unsigned int v217; // r9d
  unsigned int v218; // r9d
  unsigned int v219; // r9d
  unsigned int v220; // r9d
  unsigned int v221; // r9d
  unsigned int v222; // r9d
  unsigned int v223; // r9d
  unsigned int v224; // r9d
  unsigned int v225; // r9d
  unsigned int v226; // r9d
  unsigned int v227; // r9d
  unsigned int v228; // r9d
  unsigned int v229; // r9d
  unsigned int v230; // r9d
  unsigned int v231; // r9d
  unsigned int v232; // r9d
  unsigned int v233; // r9d
  unsigned int v234; // r9d
  unsigned int v235; // r9d
  unsigned int v236; // r9d
  int v237; // eax
  float v238; // xmm0_4
  __m128i v239; // xmm0
  bool v240; // zf
  unsigned int v241; // eax
  __m128i v242; // xmm0
  double v243; // xmm0_8
  bool v244; // zf
  int v245; // eax
  int v246; // eax
  int v247; // eax
  unsigned int v248; // r9d
  unsigned int v249; // ecx
  unsigned int v250; // eax
  unsigned int v251; // r9d
  unsigned int v252; // r9d
  unsigned int v253; // r9d
  unsigned int v254; // r9d
  unsigned int v255; // r9d
  unsigned int v256; // r9d
  unsigned int v257; // r9d
  unsigned int v258; // r9d
  unsigned int v259; // r9d
  unsigned int v260; // r9d
  unsigned int v261; // r9d
  unsigned int v262; // r9d
  unsigned int v263; // r9d
  unsigned int v264; // r9d
  unsigned int v265; // r9d
  unsigned int v266; // r9d
  double v267; // xmm0_8
  unsigned int v268; // r9d
  unsigned int v269; // r9d
  unsigned int v270; // r9d
  unsigned int v271; // r9d
  unsigned int v272; // r9d
  unsigned int v273; // r9d
  unsigned int v274; // r9d
  unsigned int v275; // r9d
  __int64 v276; // rcx
  unsigned int v277; // r9d
  unsigned int v278; // r9d
  unsigned int v279; // r9d
  unsigned int v280; // r9d
  unsigned int v281; // r9d
  unsigned int v282; // r9d
  unsigned int v283; // r9d
  unsigned int v284; // r9d
  unsigned int v285; // r9d
  unsigned int v286; // r9d
  unsigned int v287; // r9d
  unsigned int v288; // r9d
  unsigned int v289; // r9d
  unsigned int v290; // r9d
  unsigned int v291; // r9d
  unsigned int v292; // r9d
  unsigned int v293; // r9d
  unsigned int v294; // r9d
  unsigned int v295; // r9d
  unsigned int v296; // r9d
  unsigned int v297; // r9d
  unsigned int v298; // r9d
  unsigned int v299; // r9d
  unsigned int v300; // r9d
  unsigned int v301; // r9d
  unsigned int v302; // r9d
  unsigned int v303; // r9d
  unsigned int v304; // r9d
  float v305; // xmm1_4
  unsigned int v306; // r9d
  unsigned int v307; // r9d
  unsigned int v308; // r9d
  unsigned int v309; // r9d
  double v310; // xmm1_8
  double v311; // xmm0_8
  unsigned int v312; // r9d
  unsigned int v313; // r9d
  unsigned int v314; // r9d
  unsigned int v315; // r9d
  unsigned int v316; // r9d
  unsigned int v317; // r9d
  unsigned int v318; // r9d
  unsigned int v319; // r9d
  unsigned int v320; // r9d
  unsigned int v321; // r9d
  unsigned int v322; // r9d
  unsigned int v323; // r9d
  unsigned int v324; // r9d
  unsigned int v325; // r9d
  unsigned int v326; // r9d
  unsigned int v327; // r9d
  unsigned int v328; // r9d
  unsigned int v329; // r9d
  unsigned int v330; // r9d
  unsigned int v331; // r9d
  unsigned int v332; // r9d
  unsigned int v333; // r9d
  unsigned int v334; // r9d
  unsigned int v335; // r9d
  unsigned int v336; // r9d
  unsigned int v337; // r9d
  unsigned int v338; // r9d
  unsigned int v339; // r9d
  unsigned __int64 v340; // rcx
  unsigned __int64 v341; // rcx
  float v342; // xmm0_4
  unsigned __int64 v343; // rcx
  float v344; // xmm1_4
  unsigned __int64 v345; // rcx
  unsigned __int64 v346; // rcx
  unsigned int v347; // r9d
  unsigned int v348; // r9d
  unsigned int v349; // r9d
  unsigned int v350; // r9d
  unsigned __int64 v351; // rcx
  double v352; // xmm1_8
  unsigned __int64 v353; // rcx
  double v354; // xmm0_8
  unsigned __int64 v355; // rcx
  double v356; // xmm1_8
  unsigned __int64 v357; // rcx
  double v358; // xmm0_8
  unsigned __int64 v359; // rcx
  unsigned int v360; // r9d
  unsigned int v361; // r9d
  unsigned int v362; // r9d
  unsigned int v363; // r9d
  unsigned int v364; // ecx
  __m128i v365; // xmm1
  float v366; // xmm1_4
  bool v367; // cf
  unsigned int v368; // ecx
  __m128i v369; // xmm1
  double v370; // xmm1_8
  unsigned int v371; // ecx
  __m128i v372; // xmm1
  float v373; // xmm1_4
  bool v374; // cf
  bool v375; // zf
  unsigned int v376; // ecx
  __m128i v377; // xmm1
  double v378; // xmm1_8
  unsigned int v379; // ecx
  __m128i v380; // xmm1
  float v381; // xmm1_4
  bool v382; // zf
  unsigned int v383; // r9d
  unsigned int v384; // r9d
  unsigned int v385; // r9d
  unsigned int v386; // r9d
  float v387; // xmm0_4
  unsigned int v388; // r9d
  unsigned int v389; // r9d
  unsigned int v390; // r9d
  unsigned int v391; // r9d
  float v392; // xmm0_4
  unsigned int v393; // r9d
  unsigned int v394; // r9d
  unsigned int v395; // r9d
  unsigned int v396; // r9d
  float v397; // xmm0_4
  unsigned int v398; // r9d
  unsigned int v399; // r9d
  unsigned int v400; // r9d
  unsigned int v401; // r9d
  float v402; // xmm0_4
  unsigned int v403; // r9d
  unsigned int v404; // r9d
  unsigned int v405; // r9d
  unsigned int v406; // r9d
  float v407; // xmm0_4
  unsigned int v408; // r9d
  unsigned int v409; // r9d
  unsigned int v410; // r9d
  unsigned int v411; // r9d
  unsigned __int64 v412; // rcx
  float v413; // xmm0_4
  unsigned __int64 v414; // rcx
  unsigned __int64 v415; // rcx
  float v416; // xmm0_4
  unsigned __int64 v417; // rcx
  unsigned __int64 v418; // rcx
  unsigned int v419; // r9d
  unsigned int v420; // r9d
  unsigned int v421; // r9d
  unsigned int v422; // r9d
  unsigned int v423; // r9d
  unsigned int v424; // r9d
  unsigned int v425; // r9d
  unsigned int v426; // r9d
  double v427; // xmm1_8
  double v428; // xmm0_8
  unsigned int v429; // r9d
  unsigned int v430; // r9d
  unsigned int v431; // r9d
  unsigned int v432; // r9d
  unsigned int v433; // r9d
  unsigned int v434; // r9d
  unsigned int v435; // r9d
  unsigned int v436; // ecx
  __m128i v437; // xmm0
  double v438; // xmm0_8
  unsigned int v439; // ecx
  __m128i v440; // xmm0
  double v441; // xmm0_8
  unsigned int v442; // ecx
  __m128i v443; // xmm1
  double v444; // xmm1_8
  unsigned int v445; // r9d
  unsigned int v446; // r9d
  unsigned int v447; // r9d
  unsigned int v448; // r9d
  unsigned int v449; // r9d
  unsigned int v450; // r9d
  unsigned int v451; // r9d
  unsigned int v452; // r9d
  unsigned int v453; // r9d
  unsigned int v454; // r9d
  unsigned int v455; // r9d
  unsigned int v456; // r9d
  unsigned int v457; // r9d
  unsigned int v458; // r9d
  unsigned int v459; // r9d
  unsigned int v460; // r9d
  unsigned int v461; // r9d
  unsigned int v462; // r9d
  unsigned int v463; // r9d
  unsigned int v464; // r9d
  unsigned int v465; // r9d
  unsigned int v466; // r9d
  unsigned int v467; // r9d
  unsigned int v468; // r9d
  unsigned int v469; // r9d
  unsigned int v470; // r9d
  unsigned int v471; // r9d
  unsigned int v472; // r9d
  unsigned __int64 v473; // rcx
  unsigned __int64 v474; // rcx
  unsigned __int64 v475; // rcx
  unsigned __int64 v476; // rcx
  unsigned __int64 v477; // rcx
  unsigned int v478; // r9d
  unsigned int v479; // r9d
  unsigned int v480; // r9d
  unsigned int v481; // r9d
  unsigned int v482; // r9d
  unsigned int v483; // r9d
  unsigned int v484; // r9d
  unsigned int v485; // r9d
  unsigned int v486; // r9d
  unsigned int v487; // r9d
  unsigned int v488; // r9d
  unsigned int v489; // r9d
  unsigned int v490; // r9d
  unsigned int v491; // r9d
  unsigned int v492; // r9d
  unsigned int v493; // r9d
  unsigned int v494; // r9d
  unsigned int v495; // r9d
  unsigned int v496; // r9d
  unsigned int v497; // r9d
  unsigned int v498; // r9d
  unsigned int v499; // r9d
  unsigned int v500; // r9d
  unsigned int v501; // r9d
  unsigned int v502; // r9d
  unsigned int v503; // r9d
  unsigned int v504; // r9d
  unsigned int v505; // r9d
  unsigned int v506; // r9d
  unsigned int v507; // r9d
  unsigned int v508; // r9d
  unsigned int v509; // r9d
  unsigned int v510; // r9d
  unsigned int v511; // r9d
  unsigned int v512; // r9d
  unsigned int v513; // r9d
  unsigned int v514; // r9d
  unsigned int v515; // r9d
  unsigned int v516; // r9d
  unsigned int v517; // r9d
  unsigned int v518; // r9d
  unsigned int v519; // r9d
  unsigned int v520; // r9d
  unsigned int v521; // r9d
  unsigned int v522; // r9d
  unsigned int v523; // r9d
  unsigned int v524; // r9d
  unsigned int v525; // r9d
  unsigned int v526; // r9d
  unsigned int v527; // r9d
  unsigned int v528; // r9d
  unsigned int v529; // r9d
  unsigned int v530; // r9d
  unsigned int v531; // r9d
  unsigned int v532; // r9d
  __int64 v533; // rax
  bool v534; // zf

  v8 = a3;
  v10 = 0;
  v11 = 0;
  v12 = a4 & 0x10000;
  v13 = a4 & 0x20000;
  v14 = a4 & 0xF000FFFF;
  *a8 = 0;
  if ( v13 && a1 != 8210 && a1 != 18 && a1 != 25 )
  {
    v11 = -1073741637;
    goto LABEL_1228;
  }
  if ( v14 == 1 )
  {
    *a8 = a1 != 0;
    goto LABEL_1228;
  }
  if ( a1 && a5 )
  {
    if ( a1 == 13 )
    {
      if ( a5 == 13 && v14 == 2 )
      {
        if ( *a2 == *Buf2 && a2[1] == Buf2[1] && a2[2] == Buf2[2] && a2[3] == Buf2[3] )
        {
          v15 = 1;
          goto LABEL_10;
        }
LABEL_9:
        v15 = 0;
LABEL_10:
        *a8 = v15;
        goto LABEL_1228;
      }
LABEL_22:
      v11 = -1073741637;
      goto LABEL_1228;
    }
    if ( a1 <= 0x1003 )
    {
      if ( a1 != 4099 )
      {
        switch ( a1 )
        {
          case 1u:
            if ( a5 != 1 || v14 != 2 )
            {
              goto LABEL_22;
            }
            if ( a2 || Buf2 )
            {
              goto LABEL_9;
            }
            v15 = 1;
            goto LABEL_10;
          case 2u:
            switch ( a5 )
            {
              case 2:
                if ( v14 == 6 )
                {
                  *a8 = *(_BYTE *)a2 <= *(_BYTE *)Buf2;
                  goto LABEL_1228;
                }
                v116 = v14 - 2;
                if ( !v116 )
                {
                  goto LABEL_190;
                }
                v117 = v116 - 1;
                if ( !v117 )
                {
                  *a8 = *(_BYTE *)a2 > *(_BYTE *)Buf2;
                  goto LABEL_1228;
                }
                v118 = v117 - 1;
                if ( !v118 )
                {
                  *a8 = *(_BYTE *)a2 < *(_BYTE *)Buf2;
                  goto LABEL_1228;
                }
                if ( v118 == 1 )
                {
                  *a8 = *(_BYTE *)a2 >= *(_BYTE *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 3:
                v59 = v14 - 2;
                if ( v59 )
                {
                  v60 = v59 - 1;
                  if ( v60 )
                  {
                    v61 = v60 - 1;
                    if ( v61 )
                    {
                      v62 = v61 - 1;
                      if ( v62 )
                      {
                        if ( v62 != 1 )
                        {
                          goto LABEL_22;
                        }
                        *a8 = *(char *)a2 <= (int)*(unsigned __int8 *)Buf2;
                      }
                      else
                      {
                        *a8 = *(char *)a2 >= (int)*(unsigned __int8 *)Buf2;
                      }
                    }
                    else
                    {
                      *a8 = *(char *)a2 < (int)*(unsigned __int8 *)Buf2;
                    }
                  }
                  else
                  {
                    *a8 = *(char *)a2 > (int)*(unsigned __int8 *)Buf2;
                  }
                }
                else
                {
                  *a8 = *(char *)a2 == *(unsigned __int8 *)Buf2;
                }
                goto LABEL_1228;
              case 4:
                v69 = v14 - 2;
                if ( !v69 )
                {
                  *a8 = *(char *)a2 == *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v70 = v69 - 1;
                if ( !v70 )
                {
                  *a8 = *(char *)a2 > *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v71 = v70 - 1;
                if ( !v71 )
                {
                  *a8 = *(char *)a2 < *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v72 = v71 - 1;
                if ( !v72 )
                {
                  *a8 = *(char *)a2 >= *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v72 == 1 )
                {
                  *a8 = *(char *)a2 <= *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 5:
                v42 = v14 - 2;
                if ( !v42 )
                {
                  v105 = *(char *)a2;
                  goto LABEL_159;
                }
                v43 = v42 - 1;
                if ( v43 )
                {
                  v44 = v43 - 1;
                  if ( v44 )
                  {
                    v45 = v44 - 1;
                    if ( v45 )
                    {
                      if ( v45 != 1 )
                      {
                        goto LABEL_22;
                      }
                      *a8 = *(char *)a2 <= (int)*(unsigned __int16 *)Buf2;
                    }
                    else
                    {
                      *a8 = *(char *)a2 >= (int)*(unsigned __int16 *)Buf2;
                    }
                  }
                  else
                  {
                    *a8 = *(char *)a2 < (int)*(unsigned __int16 *)Buf2;
                  }
                }
                else
                {
                  *a8 = *(char *)a2 > (int)*(unsigned __int16 *)Buf2;
                }
                goto LABEL_1228;
              case 6:
                v126 = v14 - 2;
                if ( !v126 )
                {
                  goto LABEL_617;
                }
                v127 = v126 - 1;
                if ( !v127 )
                {
                  *a8 = *(char *)a2 > (int)*Buf2;
                  goto LABEL_1228;
                }
                v128 = v127 - 1;
                if ( !v128 )
                {
                  *a8 = *(char *)a2 < (int)*Buf2;
                  goto LABEL_1228;
                }
                v129 = v128 - 1;
                if ( !v129 )
                {
                  *a8 = *(char *)a2 >= (int)*Buf2;
                  goto LABEL_1228;
                }
                if ( v129 == 1 )
                {
                  *a8 = *(char *)a2 <= (int)*Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 7:
                v130 = v14 - 2;
                if ( !v130 )
                {
LABEL_617:
                  *a8 = *(char *)a2 == *Buf2;
                  goto LABEL_1228;
                }
                v131 = v130 - 1;
                if ( !v131 )
                {
                  *a8 = *(char *)a2 > *Buf2;
                  goto LABEL_1228;
                }
                v132 = v131 - 1;
                if ( !v132 )
                {
                  *a8 = *(char *)a2 < *Buf2;
                  goto LABEL_1228;
                }
                v133 = v132 - 1;
                if ( !v133 )
                {
                  *a8 = *(char *)a2 >= *Buf2;
                  goto LABEL_1228;
                }
                if ( v133 == 1 )
                {
                  *a8 = *(char *)a2 <= *Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 8:
              case 14:
                v134 = v14 - 2;
                if ( !v134 )
                {
                  goto LABEL_618;
                }
                v135 = v134 - 1;
                if ( !v135 )
                {
                  *a8 = *(char *)a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v136 = v135 - 1;
                if ( !v136 )
                {
                  *a8 = *(char *)a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v137 = v136 - 1;
                if ( !v137 )
                {
                  *a8 = *(char *)a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v137 == 1 )
                {
                  *a8 = *(char *)a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 9:
                v138 = v14 - 2;
                if ( !v138 )
                {
LABEL_618:
                  *a8 = *(char *)a2 == *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v139 = v138 - 1;
                if ( !v139 )
                {
                  *a8 = (unsigned __int64)*(char *)a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v140 = v139 - 1;
                if ( !v140 )
                {
                  *a8 = (unsigned __int64)*(char *)a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v141 = v140 - 1;
                if ( !v141 )
                {
                  *a8 = (unsigned __int64)*(char *)a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v141 == 1 )
                {
                  *a8 = (unsigned __int64)*(char *)a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 10:
                v16 = v14 - 2;
                if ( v16 )
                {
                  v17 = v16 - 1;
                  if ( !v17 )
                  {
                    v50 = _mm_cvtsi32_si128(*(char *)a2);
                    goto LABEL_89;
                  }
                  v18 = v17 - 1;
                  if ( !v18 )
                  {
                    v68 = *(char *)a2;
                    goto LABEL_112;
                  }
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    if ( v19 != 1 )
                    {
                      goto LABEL_22;
                    }
                    *a8 = *(float *)Buf2 >= (float)*(char *)a2;
                  }
                  else
                  {
                    *a8 = (float)*(char *)a2 >= *(float *)Buf2;
                  }
                }
                else
                {
                  v15 = 1;
                  if ( (float)*(char *)a2 == *(float *)Buf2 )
                  {
                    goto LABEL_10;
                  }
                  *a8 = 0;
                }
                goto LABEL_1228;
              case 11:
              case 15:
                v73 = v14 - 2;
                if ( !v73 )
                {
                  v241 = *(char *)a2;
                  goto LABEL_363;
                }
                v74 = v73 - 1;
                if ( !v74 )
                {
                  *a8 = (double)*(char *)a2 > *(double *)Buf2;
                  goto LABEL_1228;
                }
                v75 = v74 - 1;
                if ( !v75 )
                {
                  *a8 = *(double *)Buf2 > (double)*(char *)a2;
                  goto LABEL_1228;
                }
                v76 = v75 - 1;
                if ( !v76 )
                {
                  *a8 = (double)*(char *)a2 >= *(double *)Buf2;
                  goto LABEL_1228;
                }
                if ( v76 == 1 )
                {
                  *a8 = *(double *)Buf2 >= (double)*(char *)a2;
                  goto LABEL_1228;
                }
                break;
              default:
                goto LABEL_22;
            }
            goto LABEL_22;
          case 3u:
            switch ( a5 )
            {
              case 2:
                v20 = v14 - 2;
                if ( v20 )
                {
                  v21 = v20 - 1;
                  if ( v21 )
                  {
                    v22 = v21 - 1;
                    if ( v22 )
                    {
                      v23 = v22 - 1;
                      if ( v23 )
                      {
                        if ( v23 != 1 )
                        {
                          goto LABEL_22;
                        }
                        *a8 = *(unsigned __int8 *)a2 <= *(char *)Buf2;
                      }
                      else
                      {
                        *a8 = *(unsigned __int8 *)a2 >= *(char *)Buf2;
                      }
                    }
                    else
                    {
                      *a8 = *(unsigned __int8 *)a2 < *(char *)Buf2;
                    }
                  }
                  else
                  {
                    *a8 = *(unsigned __int8 *)a2 > *(char *)Buf2;
                  }
                }
                else
                {
                  *a8 = *(unsigned __int8 *)a2 == *(char *)Buf2;
                }
                goto LABEL_1228;
              case 3:
                if ( v14 == 6 )
                {
                  *a8 = *(_BYTE *)a2 <= *(_BYTE *)Buf2;
                  goto LABEL_1228;
                }
                v119 = v14 - 2;
                if ( !v119 )
                {
                  goto LABEL_190;
                }
                v120 = v119 - 1;
                if ( !v120 )
                {
                  *a8 = *(_BYTE *)a2 > *(_BYTE *)Buf2;
                  goto LABEL_1228;
                }
                v121 = v120 - 1;
                if ( !v121 )
                {
                  *a8 = *(_BYTE *)a2 < *(_BYTE *)Buf2;
                  goto LABEL_1228;
                }
                if ( v121 == 1 )
                {
                  *a8 = *(_BYTE *)a2 >= *(_BYTE *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 4:
                v77 = v14 - 2;
                if ( !v77 )
                {
                  *a8 = (unsigned __int16)*(unsigned __int8 *)a2 == *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v78 = v77 - 1;
                if ( !v78 )
                {
                  *a8 = *(unsigned __int8 *)a2 > *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v79 = v78 - 1;
                if ( !v79 )
                {
                  *a8 = *(unsigned __int8 *)a2 < *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v80 = v79 - 1;
                if ( !v80 )
                {
                  *a8 = *(unsigned __int8 *)a2 >= *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v80 == 1 )
                {
                  *a8 = *(unsigned __int8 *)a2 <= *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 5:
                v81 = v14 - 2;
                if ( !v81 )
                {
                  *a8 = (unsigned __int16)*(unsigned __int8 *)a2 == *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v82 = v81 - 1;
                if ( !v82 )
                {
                  *a8 = *(unsigned __int8 *)a2 > (unsigned int)*(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v83 = v82 - 1;
                if ( !v83 )
                {
                  *a8 = *(unsigned __int8 *)a2 < (unsigned int)*(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v84 = v83 - 1;
                if ( !v84 )
                {
                  *a8 = *(unsigned __int8 *)a2 >= (unsigned int)*(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v84 == 1 )
                {
                  *a8 = *(unsigned __int8 *)a2 <= (unsigned int)*(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 6:
                v142 = v14 - 2;
                if ( !v142 )
                {
                  goto LABEL_619;
                }
                v143 = v142 - 1;
                if ( !v143 )
                {
                  *a8 = *(unsigned __int8 *)a2 > (int)*Buf2;
                  goto LABEL_1228;
                }
                v144 = v143 - 1;
                if ( !v144 )
                {
                  *a8 = *(unsigned __int8 *)a2 < (int)*Buf2;
                  goto LABEL_1228;
                }
                v145 = v144 - 1;
                if ( !v145 )
                {
                  *a8 = *(unsigned __int8 *)a2 >= (int)*Buf2;
                  goto LABEL_1228;
                }
                if ( v145 == 1 )
                {
                  *a8 = *(unsigned __int8 *)a2 <= (int)*Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 7:
                v146 = v14 - 2;
                if ( !v146 )
                {
LABEL_619:
                  *a8 = *(unsigned __int8 *)a2 == *Buf2;
                  goto LABEL_1228;
                }
                v147 = v146 - 1;
                if ( !v147 )
                {
                  *a8 = *(unsigned __int8 *)a2 > *Buf2;
                  goto LABEL_1228;
                }
                v148 = v147 - 1;
                if ( !v148 )
                {
                  *a8 = *(unsigned __int8 *)a2 < *Buf2;
                  goto LABEL_1228;
                }
                v149 = v148 - 1;
                if ( !v149 )
                {
                  *a8 = *(unsigned __int8 *)a2 >= *Buf2;
                  goto LABEL_1228;
                }
                if ( v149 == 1 )
                {
                  *a8 = *(unsigned __int8 *)a2 <= *Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 8:
              case 14:
                v150 = v14 - 2;
                if ( !v150 )
                {
                  goto LABEL_620;
                }
                v151 = v150 - 1;
                if ( !v151 )
                {
                  *a8 = (__int64)*(unsigned __int8 *)a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v152 = v151 - 1;
                if ( !v152 )
                {
                  *a8 = (__int64)*(unsigned __int8 *)a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v153 = v152 - 1;
                if ( !v153 )
                {
                  *a8 = (__int64)*(unsigned __int8 *)a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v153 == 1 )
                {
                  *a8 = (__int64)*(unsigned __int8 *)a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 9:
                v154 = v14 - 2;
                if ( !v154 )
                {
LABEL_620:
                  *a8 = *(unsigned __int8 *)a2 == *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v155 = v154 - 1;
                if ( !v155 )
                {
                  *a8 = (unsigned __int64)*(unsigned __int8 *)a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v156 = v155 - 1;
                if ( !v156 )
                {
                  *a8 = (unsigned __int64)*(unsigned __int8 *)a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v157 = v156 - 1;
                if ( !v157 )
                {
                  *a8 = (unsigned __int64)*(unsigned __int8 *)a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v157 == 1 )
                {
                  *a8 = (unsigned __int64)*(unsigned __int8 *)a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 10:
                v55 = v14 - 2;
                if ( !v55 )
                {
                  v15 = 1;
                  if ( (float)*(unsigned __int8 *)a2 == *(float *)Buf2 )
                  {
                    goto LABEL_10;
                  }
                  *a8 = 0;
                  goto LABEL_1228;
                }
                v56 = v55 - 1;
                if ( !v56 )
                {
                  *a8 = (float)*(unsigned __int8 *)a2 > *(float *)Buf2;
                  goto LABEL_1228;
                }
                v57 = v56 - 1;
                if ( !v57 )
                {
                  v68 = *(unsigned __int8 *)a2;
                  goto LABEL_112;
                }
                v58 = v57 - 1;
                if ( !v58 )
                {
                  *a8 = (float)*(unsigned __int8 *)a2 >= *(float *)Buf2;
                  goto LABEL_1228;
                }
                if ( v58 == 1 )
                {
                  v67 = *(unsigned __int8 *)a2;
                  goto LABEL_110;
                }
                goto LABEL_22;
              case 11:
              case 15:
                v85 = v14 - 2;
                if ( !v85 )
                {
                  v241 = *(unsigned __int8 *)a2;
                  goto LABEL_363;
                }
                v86 = v85 - 1;
                if ( !v86 )
                {
                  v246 = *(unsigned __int8 *)a2;
                  goto LABEL_371;
                }
                v87 = v86 - 1;
                if ( !v87 )
                {
                  v245 = *(unsigned __int8 *)a2;
                  goto LABEL_369;
                }
                v88 = v87 - 1;
                if ( !v88 )
                {
                  *a8 = (double)*(unsigned __int8 *)a2 >= *(double *)Buf2;
                  goto LABEL_1228;
                }
                if ( v88 == 1 )
                {
                  *a8 = *(double *)Buf2 >= (double)*(unsigned __int8 *)a2;
                  goto LABEL_1228;
                }
                break;
              default:
                goto LABEL_22;
            }
            goto LABEL_22;
          case 4u:
            switch ( a5 )
            {
              case 2:
                v89 = v14 - 2;
                if ( !v89 )
                {
                  *a8 = *(_WORD *)a2 == (unsigned __int16)*(char *)Buf2;
                  goto LABEL_1228;
                }
                v90 = v89 - 1;
                if ( !v90 )
                {
                  *a8 = *(_WORD *)a2 > (unsigned __int16)*(char *)Buf2;
                  goto LABEL_1228;
                }
                v91 = v90 - 1;
                if ( !v91 )
                {
                  *a8 = *(_WORD *)a2 < (unsigned __int16)*(char *)Buf2;
                  goto LABEL_1228;
                }
                v92 = v91 - 1;
                if ( !v92 )
                {
                  *a8 = *(_WORD *)a2 >= (unsigned __int16)*(char *)Buf2;
                  goto LABEL_1228;
                }
                if ( v92 == 1 )
                {
                  *a8 = *(_WORD *)a2 <= (unsigned __int16)*(char *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 3:
                v158 = v14 - 2;
                if ( !v158 )
                {
                  *a8 = *(_WORD *)a2 == (unsigned __int16)*(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                v159 = v158 - 1;
                if ( !v159 )
                {
                  *a8 = *(_WORD *)a2 > *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                v160 = v159 - 1;
                if ( !v160 )
                {
                  *a8 = *(_WORD *)a2 < *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                v161 = v160 - 1;
                if ( !v161 )
                {
                  *a8 = *(_WORD *)a2 >= *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                if ( v161 == 1 )
                {
                  *a8 = *(_WORD *)a2 <= *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 4:
                v162 = v14 - 2;
                if ( !v162 )
                {
                  goto LABEL_622;
                }
                v163 = v162 - 1;
                if ( !v163 )
                {
                  *a8 = *(_WORD *)a2 > *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v164 = v163 - 1;
                if ( !v164 )
                {
                  *a8 = *(_WORD *)a2 < *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                v165 = v164 - 1;
                if ( !v165 )
                {
                  *a8 = *(_WORD *)a2 >= *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v165 == 1 )
                {
                  *a8 = *(_WORD *)a2 <= *(_WORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 5:
                v93 = v14 - 2;
                if ( !v93 )
                {
                  v105 = *(__int16 *)a2;
LABEL_159:
                  v106 = v105 == *(unsigned __int16 *)Buf2;
                  goto LABEL_160;
                }
                v94 = v93 - 1;
                if ( !v94 )
                {
                  *a8 = *(__int16 *)a2 > (int)*(unsigned __int16 *)Buf2;
                  goto LABEL_1228;
                }
                v95 = v94 - 1;
                if ( !v95 )
                {
                  *a8 = *(__int16 *)a2 < (int)*(unsigned __int16 *)Buf2;
                  goto LABEL_1228;
                }
                v96 = v95 - 1;
                if ( !v96 )
                {
                  *a8 = *(__int16 *)a2 >= (int)*(unsigned __int16 *)Buf2;
                  goto LABEL_1228;
                }
                if ( v96 == 1 )
                {
                  *a8 = *(__int16 *)a2 <= (int)*(unsigned __int16 *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 6:
                if ( v14 == 6 )
                {
                  *a8 = *(__int16 *)a2 <= (int)*Buf2;
                  goto LABEL_1228;
                }
                v113 = v14 - 2;
                if ( !v113 )
                {
LABEL_623:
                  *a8 = *(__int16 *)a2 == *Buf2;
                  goto LABEL_1228;
                }
                v114 = v113 - 1;
                if ( !v114 )
                {
                  *a8 = *(__int16 *)a2 > (int)*Buf2;
                  goto LABEL_1228;
                }
                v115 = v114 - 1;
                if ( !v115 )
                {
                  *a8 = *(__int16 *)a2 < (int)*Buf2;
                  goto LABEL_1228;
                }
                if ( v115 == 1 )
                {
                  *a8 = *(__int16 *)a2 >= (int)*Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 7:
                v166 = v14 - 2;
                if ( !v166 )
                {
                  goto LABEL_623;
                }
                v167 = v166 - 1;
                if ( !v167 )
                {
                  *a8 = *(__int16 *)a2 > *Buf2;
                  goto LABEL_1228;
                }
                v168 = v167 - 1;
                if ( !v168 )
                {
                  *a8 = *(__int16 *)a2 < *Buf2;
                  goto LABEL_1228;
                }
                v169 = v168 - 1;
                if ( !v169 )
                {
                  *a8 = *(__int16 *)a2 >= *Buf2;
                  goto LABEL_1228;
                }
                if ( v169 == 1 )
                {
                  *a8 = *(__int16 *)a2 <= *Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 8:
              case 14:
                v170 = v14 - 2;
                if ( !v170 )
                {
                  goto LABEL_624;
                }
                v171 = v170 - 1;
                if ( !v171 )
                {
                  *a8 = *(__int16 *)a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v172 = v171 - 1;
                if ( !v172 )
                {
                  *a8 = *(__int16 *)a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v173 = v172 - 1;
                if ( !v173 )
                {
                  *a8 = *(__int16 *)a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v173 == 1 )
                {
                  *a8 = *(__int16 *)a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 9:
                v174 = v14 - 2;
                if ( !v174 )
                {
LABEL_624:
                  *a8 = *(__int16 *)a2 == *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v175 = v174 - 1;
                if ( !v175 )
                {
                  *a8 = (unsigned __int64)*(__int16 *)a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v176 = v175 - 1;
                if ( !v176 )
                {
                  *a8 = (unsigned __int64)*(__int16 *)a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v177 = v176 - 1;
                if ( !v177 )
                {
                  *a8 = (unsigned __int64)*(__int16 *)a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v177 == 1 )
                {
                  *a8 = (unsigned __int64)*(__int16 *)a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 10:
                v63 = v14 - 2;
                if ( !v63 )
                {
                  v239 = _mm_cvtsi32_si128(*(__int16 *)a2);
                  goto LABEL_357;
                }
                v64 = v63 - 1;
                if ( !v64 )
                {
                  v247 = *(__int16 *)a2;
                  goto LABEL_373;
                }
                v65 = v64 - 1;
                if ( !v65 )
                {
                  v68 = *(__int16 *)a2;
                  goto LABEL_112;
                }
                v66 = v65 - 1;
                if ( !v66 )
                {
                  *a8 = (float)*(__int16 *)a2 >= *(float *)Buf2;
                  goto LABEL_1228;
                }
                if ( v66 != 1 )
                {
                  goto LABEL_22;
                }
                v67 = *(__int16 *)a2;
                goto LABEL_110;
              case 11:
              case 15:
                v24 = v14 - 2;
                if ( !v24 )
                {
                  v241 = *(__int16 *)a2;
                  goto LABEL_363;
                }
                v25 = v24 - 1;
                if ( !v25 )
                {
                  v246 = *(__int16 *)a2;
                  goto LABEL_371;
                }
                v26 = v25 - 1;
                if ( !v26 )
                {
                  v245 = *(__int16 *)a2;
                  goto LABEL_369;
                }
                v27 = v26 - 1;
                if ( !v27 )
                {
                  v112 = *(__int16 *)a2;
                  goto LABEL_167;
                }
                if ( v27 != 1 )
                {
                  goto LABEL_22;
                }
                v28 = *(__int16 *)a2;
                break;
              default:
                goto LABEL_22;
            }
            goto LABEL_53;
          case 5u:
            switch ( a5 )
            {
              case 2:
                v97 = v14 - 2;
                if ( !v97 )
                {
                  *a8 = *(unsigned __int16 *)a2 == *(char *)Buf2;
                  goto LABEL_1228;
                }
                v98 = v97 - 1;
                if ( !v98 )
                {
                  *a8 = *(unsigned __int16 *)a2 > *(char *)Buf2;
                  goto LABEL_1228;
                }
                v99 = v98 - 1;
                if ( !v99 )
                {
                  *a8 = *(unsigned __int16 *)a2 < *(char *)Buf2;
                  goto LABEL_1228;
                }
                v100 = v99 - 1;
                if ( !v100 )
                {
                  *a8 = *(unsigned __int16 *)a2 >= *(char *)Buf2;
                  goto LABEL_1228;
                }
                if ( v100 == 1 )
                {
                  *a8 = *(unsigned __int16 *)a2 <= *(char *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 3:
                v178 = v14 - 2;
                if ( !v178 )
                {
                  v106 = *(_WORD *)a2 == (unsigned __int16)*(unsigned __int8 *)Buf2;
                  goto LABEL_160;
                }
                v179 = v178 - 1;
                if ( !v179 )
                {
                  *a8 = (unsigned int)*(_WORD *)a2 > *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                v180 = v179 - 1;
                if ( !v180 )
                {
                  *a8 = (unsigned int)*(_WORD *)a2 < *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                v181 = v180 - 1;
                if ( !v181 )
                {
                  *a8 = (unsigned int)*(_WORD *)a2 >= *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                if ( v181 == 1 )
                {
                  *a8 = (unsigned int)*(_WORD *)a2 <= *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 4:
                v101 = v14 - 2;
                if ( !v101 )
                {
                  *a8 = *(unsigned __int16 *)a2 == *(__int16 *)Buf2;
                  goto LABEL_1228;
                }
                v102 = v101 - 1;
                if ( !v102 )
                {
                  *a8 = *(unsigned __int16 *)a2 > *(__int16 *)Buf2;
                  goto LABEL_1228;
                }
                v103 = v102 - 1;
                if ( !v103 )
                {
                  *a8 = *(unsigned __int16 *)a2 < *(__int16 *)Buf2;
                  goto LABEL_1228;
                }
                v104 = v103 - 1;
                if ( !v104 )
                {
                  *a8 = *(unsigned __int16 *)a2 >= *(__int16 *)Buf2;
                  goto LABEL_1228;
                }
                if ( v104 == 1 )
                {
                  *a8 = *(unsigned __int16 *)a2 <= *(__int16 *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 5:
                v122 = v14 - 2;
                if ( v122 )
                {
                  v123 = v122 - 1;
                  if ( v123 )
                  {
                    v124 = v123 - 1;
                    if ( v124 )
                    {
                      v125 = v124 - 1;
                      if ( v125 )
                      {
                        if ( v125 != 1 )
                        {
                          goto LABEL_22;
                        }
                        *a8 = *(_WORD *)a2 <= *(_WORD *)Buf2;
                      }
                      else
                      {
                        *a8 = *(_WORD *)a2 >= *(_WORD *)Buf2;
                      }
                    }
                    else
                    {
                      *a8 = *(_WORD *)a2 < *(_WORD *)Buf2;
                    }
                  }
                  else
                  {
                    *a8 = *(_WORD *)a2 > *(_WORD *)Buf2;
                  }
                }
                else
                {
LABEL_622:
                  *a8 = *(_WORD *)a2 == *(_WORD *)Buf2;
                }
                goto LABEL_1228;
              case 6:
                v182 = v14 - 2;
                if ( !v182 )
                {
                  goto LABEL_626;
                }
                v183 = v182 - 1;
                if ( !v183 )
                {
                  *a8 = *(unsigned __int16 *)a2 > (int)*Buf2;
                  goto LABEL_1228;
                }
                v184 = v183 - 1;
                if ( !v184 )
                {
                  *a8 = *(unsigned __int16 *)a2 < (int)*Buf2;
                  goto LABEL_1228;
                }
                v185 = v184 - 1;
                if ( !v185 )
                {
                  *a8 = *(unsigned __int16 *)a2 >= (int)*Buf2;
                  goto LABEL_1228;
                }
                if ( v185 == 1 )
                {
                  *a8 = *(unsigned __int16 *)a2 <= (int)*Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 7:
                v186 = v14 - 2;
                if ( !v186 )
                {
LABEL_626:
                  *a8 = *(unsigned __int16 *)a2 == *Buf2;
                  goto LABEL_1228;
                }
                v187 = v186 - 1;
                if ( !v187 )
                {
                  *a8 = *(unsigned __int16 *)a2 > *Buf2;
                  goto LABEL_1228;
                }
                v188 = v187 - 1;
                if ( !v188 )
                {
                  *a8 = *(unsigned __int16 *)a2 < *Buf2;
                  goto LABEL_1228;
                }
                v189 = v188 - 1;
                if ( !v189 )
                {
                  *a8 = *(unsigned __int16 *)a2 >= *Buf2;
                  goto LABEL_1228;
                }
                if ( v189 == 1 )
                {
                  *a8 = *(unsigned __int16 *)a2 <= *Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 8:
              case 14:
                v190 = v14 - 2;
                if ( !v190 )
                {
                  goto LABEL_627;
                }
                v191 = v190 - 1;
                if ( !v191 )
                {
                  *a8 = (__int64)*(unsigned __int16 *)a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v192 = v191 - 1;
                if ( !v192 )
                {
                  *a8 = (__int64)*(unsigned __int16 *)a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v193 = v192 - 1;
                if ( !v193 )
                {
                  *a8 = (__int64)*(unsigned __int16 *)a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v193 == 1 )
                {
                  *a8 = (__int64)*(unsigned __int16 *)a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 9:
                v194 = v14 - 2;
                if ( !v194 )
                {
LABEL_627:
                  *a8 = *(unsigned __int16 *)a2 == *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v195 = v194 - 1;
                if ( !v195 )
                {
                  *a8 = (unsigned __int64)*(unsigned __int16 *)a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v196 = v195 - 1;
                if ( !v196 )
                {
                  *a8 = (unsigned __int64)*(unsigned __int16 *)a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v197 = v196 - 1;
                if ( !v197 )
                {
                  *a8 = (unsigned __int64)*(unsigned __int16 *)a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v197 == 1 )
                {
                  *a8 = (unsigned __int64)*(unsigned __int16 *)a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 10:
                v29 = v14 - 2;
                if ( !v29 )
                {
                  v15 = 1;
                  if ( (float)*(unsigned __int16 *)a2 == *(float *)Buf2 )
                  {
                    goto LABEL_10;
                  }
                  *a8 = 0;
                  goto LABEL_1228;
                }
                v30 = v29 - 1;
                if ( !v30 )
                {
                  v247 = *(unsigned __int16 *)a2;
LABEL_373:
                  *a8 = (float)v247 > *(float *)Buf2;
                  goto LABEL_1228;
                }
                v31 = v30 - 1;
                if ( !v31 )
                {
                  v68 = *(unsigned __int16 *)a2;
LABEL_112:
                  *a8 = *(float *)Buf2 > (float)v68;
                  goto LABEL_1228;
                }
                v32 = v31 - 1;
                if ( !v32 )
                {
                  *a8 = (float)*(unsigned __int16 *)a2 >= *(float *)Buf2;
                  goto LABEL_1228;
                }
                if ( v32 == 1 )
                {
                  v67 = *(unsigned __int16 *)a2;
LABEL_110:
                  *a8 = *(float *)Buf2 >= (float)v67;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 11:
              case 15:
                v108 = v14 - 2;
                if ( !v108 )
                {
                  v241 = *(unsigned __int16 *)a2;
LABEL_363:
                  v242 = _mm_cvtsi32_si128(v241);
                  goto LABEL_364;
                }
                v109 = v108 - 1;
                if ( !v109 )
                {
                  v246 = *(unsigned __int16 *)a2;
LABEL_371:
                  *a8 = (double)v246 > *(double *)Buf2;
                  goto LABEL_1228;
                }
                v110 = v109 - 1;
                if ( !v110 )
                {
                  v245 = *(unsigned __int16 *)a2;
LABEL_369:
                  *a8 = *(double *)Buf2 > (double)v245;
                  goto LABEL_1228;
                }
                v111 = v110 - 1;
                if ( !v111 )
                {
                  v112 = *(unsigned __int16 *)a2;
LABEL_167:
                  *a8 = (double)v112 >= *(double *)Buf2;
                  goto LABEL_1228;
                }
                if ( v111 != 1 )
                {
                  goto LABEL_22;
                }
                v28 = *(unsigned __int16 *)a2;
                break;
              default:
                goto LABEL_22;
            }
LABEL_53:
            *a8 = *(double *)Buf2 >= (double)v28;
            goto LABEL_1228;
          case 6u:
            switch ( a5 )
            {
              case 2:
                v198 = v14 - 2;
                if ( !v198 )
                {
                  goto LABEL_628;
                }
                v199 = v198 - 1;
                if ( !v199 )
                {
                  *a8 = (int)*a2 > *(char *)Buf2;
                  goto LABEL_1228;
                }
                v200 = v199 - 1;
                if ( !v200 )
                {
                  *a8 = (int)*a2 < *(char *)Buf2;
                  goto LABEL_1228;
                }
                v201 = v200 - 1;
                if ( !v201 )
                {
                  *a8 = (int)*a2 >= *(char *)Buf2;
                  goto LABEL_1228;
                }
                if ( v201 == 1 )
                {
                  *a8 = (int)*a2 <= *(char *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 3:
                v202 = v14 - 2;
                if ( !v202 )
                {
                  goto LABEL_629;
                }
                v203 = v202 - 1;
                if ( !v203 )
                {
                  *a8 = (int)*a2 > *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                v204 = v203 - 1;
                if ( !v204 )
                {
                  *a8 = (int)*a2 < *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                v205 = v204 - 1;
                if ( !v205 )
                {
                  *a8 = (int)*a2 >= *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                if ( v205 == 1 )
                {
                  *a8 = (int)*a2 <= *(unsigned __int8 *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 4:
                v206 = v14 - 2;
                if ( !v206 )
                {
                  goto LABEL_630;
                }
                v207 = v206 - 1;
                if ( !v207 )
                {
                  *a8 = (int)*a2 > *(__int16 *)Buf2;
                  goto LABEL_1228;
                }
                v208 = v207 - 1;
                if ( !v208 )
                {
                  *a8 = (int)*a2 < *(__int16 *)Buf2;
                  goto LABEL_1228;
                }
                v209 = v208 - 1;
                if ( !v209 )
                {
                  *a8 = (int)*a2 >= *(__int16 *)Buf2;
                  goto LABEL_1228;
                }
                if ( v209 == 1 )
                {
                  *a8 = (int)*a2 <= *(__int16 *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 5:
                v210 = v14 - 2;
                if ( !v210 )
                {
                  goto LABEL_631;
                }
                v211 = v210 - 1;
                if ( !v211 )
                {
                  *a8 = (int)*a2 > *(unsigned __int16 *)Buf2;
                  goto LABEL_1228;
                }
                v212 = v211 - 1;
                if ( !v212 )
                {
                  *a8 = (int)*a2 < *(unsigned __int16 *)Buf2;
                  goto LABEL_1228;
                }
                v213 = v212 - 1;
                if ( !v213 )
                {
                  *a8 = (int)*a2 >= *(unsigned __int16 *)Buf2;
                  goto LABEL_1228;
                }
                if ( v213 == 1 )
                {
                  *a8 = (int)*a2 <= *(unsigned __int16 *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 6:
                v214 = v14 - 2;
                if ( !v214 )
                {
                  goto LABEL_1220;
                }
                v215 = v214 - 1;
                if ( !v215 )
                {
                  *a8 = (int)*a2 > (int)*Buf2;
                  goto LABEL_1228;
                }
                v216 = v215 - 1;
                if ( !v216 )
                {
                  *a8 = (int)*a2 < (int)*Buf2;
                  goto LABEL_1228;
                }
                v217 = v216 - 1;
                if ( !v217 )
                {
                  *a8 = (int)*a2 >= (int)*Buf2;
                  goto LABEL_1228;
                }
                if ( v217 == 1 )
                {
                  *a8 = (int)*a2 <= (int)*Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 7:
                goto LABEL_632;
              case 8:
              case 14:
                v218 = v14 - 2;
                if ( !v218 )
                {
                  goto LABEL_641;
                }
                v219 = v218 - 1;
                if ( !v219 )
                {
                  *a8 = (int)*a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v220 = v219 - 1;
                if ( !v220 )
                {
                  *a8 = (int)*a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v221 = v220 - 1;
                if ( !v221 )
                {
                  *a8 = (int)*a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v221 == 1 )
                {
                  *a8 = (int)*a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 9:
                v222 = v14 - 2;
                if ( !v222 )
                {
LABEL_641:
                  *a8 = *a2 == *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v223 = v222 - 1;
                if ( !v223 )
                {
                  *a8 = (unsigned __int64)(int)*a2 > *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v224 = v223 - 1;
                if ( !v224 )
                {
                  *a8 = (unsigned __int64)(int)*a2 < *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v225 = v224 - 1;
                if ( !v225 )
                {
                  *a8 = (unsigned __int64)(int)*a2 >= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                if ( v225 == 1 )
                {
                  *a8 = (unsigned __int64)(int)*a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                goto LABEL_22;
              case 10:
                v33 = v14 - 2;
                if ( !v33 )
                {
                  v239 = _mm_cvtsi32_si128(*a2);
LABEL_357:
                  LODWORD(v238) = _mm_cvtepi32_ps(v239).m128_u32[0];
                  goto LABEL_358;
                }
                v34 = v33 - 1;
                if ( !v34 )
                {
                  v50 = _mm_cvtsi32_si128(*a2);
LABEL_89:
                  LODWORD(v51) = _mm_cvtepi32_ps(v50).m128_u32[0];
                  goto LABEL_90;
                }
                v35 = v34 - 1;
                if ( !v35 )
                {
                  *a8 = *(float *)Buf2 > (float)(int)*a2;
                  goto LABEL_1228;
                }
                v36 = v35 - 1;
                if ( !v36 )
                {
                  *a8 = (float)(int)*a2 >= *(float *)Buf2;
                  goto LABEL_1228;
                }
                if ( v36 != 1 )
                {
                  goto LABEL_22;
                }
                v37 = (float)(int)*a2;
                goto LABEL_67;
              case 11:
              case 15:
                v46 = v14 - 2;
                if ( !v46 )
                {
                  v242 = _mm_cvtsi32_si128(*a2);
LABEL_364:
                  *(_QWORD *)&v243 = *(_OWORD *)&_mm_cvtepi32_pd(v242);
                  goto LABEL_365;
                }
                v47 = v46 - 1;
                if ( v47 )
                {
                  v48 = v47 - 1;
                  if ( v48 )
                  {
                    v49 = v48 - 1;
                    if ( v49 )
                    {
                      if ( v49 != 1 )
                      {
                        goto LABEL_22;
                      }
                      *a8 = *(double *)Buf2 >= (double)(int)*a2;
                    }
                    else
                    {
                      *a8 = (double)(int)*a2 >= *(double *)Buf2;
                    }
                  }
                  else
                  {
                    *a8 = *(double *)Buf2 > (double)(int)*a2;
                  }
                }
                else
                {
                  *a8 = (double)(int)*a2 > *(double *)Buf2;
                }
                break;
              default:
                goto LABEL_22;
            }
            goto LABEL_1228;
          case 7u:
            if ( v14 - 7 > 1 )
            {
              switch ( a5 )
              {
                case 2:
                  if ( v14 == 5 )
                  {
                    *a8 = *a2 >= *(char *)Buf2;
                    goto LABEL_1228;
                  }
                  v229 = v14 - 2;
                  if ( !v229 )
                  {
LABEL_628:
                    v106 = *a2 == *(char *)Buf2;
                    goto LABEL_160;
                  }
                  v230 = v229 - 1;
                  if ( !v230 )
                  {
                    v107 = *a2 > *(char *)Buf2;
                    goto LABEL_161;
                  }
                  v231 = v230 - 1;
                  if ( !v231 )
                  {
                    *a8 = *a2 < *(char *)Buf2;
                    goto LABEL_1228;
                  }
                  if ( v231 == 2 )
                  {
                    *a8 = *a2 <= *(char *)Buf2;
                    goto LABEL_1228;
                  }
                  goto LABEL_22;
                case 3:
                  v255 = v14 - 2;
                  if ( !v255 )
                  {
LABEL_629:
                    v106 = *a2 == *(unsigned __int8 *)Buf2;
                    goto LABEL_160;
                  }
                  v256 = v255 - 1;
                  if ( v256 )
                  {
                    v257 = v256 - 1;
                    if ( v257 )
                    {
                      v258 = v257 - 1;
                      if ( v258 )
                      {
                        if ( v258 != 1 )
                        {
                          goto LABEL_22;
                        }
                        v107 = *a2 <= *(unsigned __int8 *)Buf2;
                      }
                      else
                      {
                        v107 = *a2 >= *(unsigned __int8 *)Buf2;
                      }
                    }
                    else
                    {
                      v107 = *a2 < *(unsigned __int8 *)Buf2;
                    }
                  }
                  else
                  {
                    v107 = *a2 > *(unsigned __int8 *)Buf2;
                  }
                  goto LABEL_161;
                case 4:
                  v259 = v14 - 2;
                  if ( !v259 )
                  {
LABEL_630:
                    v106 = *a2 == *(__int16 *)Buf2;
                    goto LABEL_160;
                  }
                  v260 = v259 - 1;
                  if ( v260 )
                  {
                    v261 = v260 - 1;
                    if ( v261 )
                    {
                      v262 = v261 - 1;
                      if ( v262 )
                      {
                        if ( v262 != 1 )
                        {
                          goto LABEL_22;
                        }
                        v107 = *a2 <= *(__int16 *)Buf2;
                      }
                      else
                      {
                        v107 = *a2 >= *(__int16 *)Buf2;
                      }
                    }
                    else
                    {
                      v107 = *a2 < *(__int16 *)Buf2;
                    }
                  }
                  else
                  {
                    v107 = *a2 > *(__int16 *)Buf2;
                  }
                  goto LABEL_161;
                case 5:
                  v263 = v14 - 2;
                  if ( !v263 )
                  {
LABEL_631:
                    v106 = *a2 == *(unsigned __int16 *)Buf2;
                    goto LABEL_160;
                  }
                  v264 = v263 - 1;
                  if ( v264 )
                  {
                    v265 = v264 - 1;
                    if ( v265 )
                    {
                      v266 = v265 - 1;
                      if ( v266 )
                      {
                        if ( v266 != 1 )
                        {
                          goto LABEL_22;
                        }
                        v107 = *a2 <= *(unsigned __int16 *)Buf2;
                      }
                      else
                      {
                        v107 = *a2 >= *(unsigned __int16 *)Buf2;
                      }
                    }
                    else
                    {
                      v107 = *a2 < *(unsigned __int16 *)Buf2;
                    }
                  }
                  else
                  {
                    v107 = *a2 > *(unsigned __int16 *)Buf2;
                  }
                  goto LABEL_161;
                case 6:
                case 7:
LABEL_632:
                  v251 = v14 - 2;
                  if ( !v251 )
                  {
                    goto LABEL_1220;
                  }
                  v252 = v251 - 1;
                  if ( v252 )
                  {
                    v253 = v252 - 1;
                    if ( v253 )
                    {
                      v254 = v253 - 1;
                      if ( v254 )
                      {
                        if ( v254 != 1 )
                        {
                          goto LABEL_22;
                        }
                        *a8 = *a2 <= *Buf2;
                      }
                      else
                      {
                        *a8 = *a2 >= *Buf2;
                      }
                    }
                    else
                    {
                      *a8 = *a2 < *Buf2;
                    }
                  }
                  else
                  {
                    *a8 = *a2 > *Buf2;
                  }
                  goto LABEL_1228;
                case 8:
                case 14:
                  if ( v14 == 5 )
                  {
                    *a8 = (__int64)*a2 >= *(_QWORD *)Buf2;
                    goto LABEL_1228;
                  }
                  v226 = v14 - 2;
                  if ( !v226 )
                  {
                    goto LABEL_670;
                  }
                  v227 = v226 - 1;
                  if ( !v227 )
                  {
                    *a8 = (__int64)*a2 > *(_QWORD *)Buf2;
                    goto LABEL_1228;
                  }
                  v228 = v227 - 1;
                  if ( !v228 )
                  {
                    *a8 = (__int64)*a2 < *(_QWORD *)Buf2;
                    goto LABEL_1228;
                  }
                  if ( v228 != 2 )
                  {
                    goto LABEL_22;
                  }
                  *a8 = (__int64)*a2 <= *(_QWORD *)Buf2;
                  goto LABEL_1228;
                case 9:
                  if ( v14 == 5 )
                  {
                    *a8 = (unsigned __int64)*a2 >= *(_QWORD *)Buf2;
                    goto LABEL_1228;
                  }
                  v39 = v14 - 2;
                  if ( !v39 )
                  {
LABEL_670:
                    *a8 = *a2 == *(_QWORD *)Buf2;
                    goto LABEL_1228;
                  }
                  v40 = v39 - 1;
                  if ( !v40 )
                  {
                    *a8 = (unsigned __int64)*a2 > *(_QWORD *)Buf2;
                    goto LABEL_1228;
                  }
                  v41 = v40 - 1;
                  if ( !v41 )
                  {
                    *a8 = (unsigned __int64)*a2 < *(_QWORD *)Buf2;
                    goto LABEL_1228;
                  }
                  if ( v41 == 2 )
                  {
                    *a8 = (unsigned __int64)*a2 <= *(_QWORD *)Buf2;
                    goto LABEL_1228;
                  }
                  goto LABEL_22;
                case 10:
                  if ( v14 == 2 )
                  {
                    v238 = (float)(int)*a2;
                    goto LABEL_358;
                  }
                  v232 = v14 - 3;
                  if ( !v232 )
                  {
                    v51 = (float)(int)*a2;
                    goto LABEL_90;
                  }
                  v233 = v232 - 1;
                  if ( !v233 )
                  {
                    *a8 = *(float *)Buf2 > (float)(int)*a2;
                    goto LABEL_1228;
                  }
                  v248 = v233 - 1;
                  if ( !v248 )
                  {
                    v54 = 0;
                    LOBYTE(v54) = (float)(int)*a2 >= *(float *)Buf2;
                    goto LABEL_92;
                  }
                  if ( v248 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v37 = (float)(int)*a2;
                  goto LABEL_67;
                case 11:
                case 15:
                  if ( v14 == 6 )
                  {
                    *a8 = *(double *)Buf2 >= (double)(int)*a2;
                    goto LABEL_1228;
                  }
                  v234 = v14 - 2;
                  if ( !v234 )
                  {
                    v240 = (double)(int)*a2 == *(double *)Buf2;
                    goto LABEL_359;
                  }
                  v235 = v234 - 1;
                  if ( !v235 )
                  {
                    v267 = (double)(int)*a2;
                    v52 = v267 < *(double *)Buf2;
                    v53 = v267 == *(double *)Buf2;
                    goto LABEL_91;
                  }
                  v236 = v235 - 1;
                  if ( !v236 )
                  {
                    *a8 = *(double *)Buf2 > (double)(int)*a2;
                    goto LABEL_1228;
                  }
                  if ( v236 == 1 )
                  {
                    v38 = (double)(int)*a2 < *(double *)Buf2;
                    goto LABEL_68;
                  }
                  break;
                default:
                  goto LABEL_22;
              }
              goto LABEL_22;
            }
            if ( a5 != 7 )
            {
              goto LABEL_22;
            }
            v249 = *Buf2;
            v250 = *a2;
            if ( v14 == 7 )
            {
              *a8 = v250 & v249;
              goto LABEL_1228;
            }
            v54 = v250 | v249;
            goto LABEL_92;
          case 8u:
            switch ( a5 )
            {
              case 2:
                goto LABEL_684;
              case 3:
                v268 = v14 - 2;
                if ( !v268 )
                {
                  goto LABEL_698;
                }
                v269 = v268 - 1;
                if ( !v269 )
                {
                  goto LABEL_697;
                }
                v270 = v269 - 1;
                if ( !v270 )
                {
                  goto LABEL_696;
                }
                v271 = v270 - 1;
                if ( !v271 )
                {
                  goto LABEL_695;
                }
                if ( v271 != 1 )
                {
                  goto LABEL_22;
                }
                v107 = *(_QWORD *)a2 <= (__int64)*(unsigned __int8 *)Buf2;
                break;
              case 4:
                v277 = v14 - 2;
                if ( !v277 )
                {
                  goto LABEL_708;
                }
                v278 = v277 - 1;
                if ( !v278 )
                {
                  goto LABEL_707;
                }
                v279 = v278 - 1;
                if ( !v279 )
                {
                  goto LABEL_706;
                }
                v280 = v279 - 1;
                if ( !v280 )
                {
                  goto LABEL_705;
                }
                if ( v280 != 1 )
                {
                  goto LABEL_22;
                }
                v107 = *(_QWORD *)a2 <= *(__int16 *)Buf2;
                break;
              case 5:
                v281 = v14 - 2;
                if ( !v281 )
                {
                  goto LABEL_718;
                }
                v282 = v281 - 1;
                if ( !v282 )
                {
                  goto LABEL_717;
                }
                v283 = v282 - 1;
                if ( !v283 )
                {
                  goto LABEL_716;
                }
                v284 = v283 - 1;
                if ( !v284 )
                {
                  goto LABEL_715;
                }
                if ( v284 != 1 )
                {
                  goto LABEL_22;
                }
                v107 = *(_QWORD *)a2 <= (__int64)*(unsigned __int16 *)Buf2;
                break;
              case 6:
                v285 = v14 - 2;
                if ( !v285 )
                {
                  goto LABEL_728;
                }
                v286 = v285 - 1;
                if ( !v286 )
                {
                  goto LABEL_727;
                }
                v287 = v286 - 1;
                if ( !v287 )
                {
                  goto LABEL_726;
                }
                v288 = v287 - 1;
                if ( !v288 )
                {
                  goto LABEL_725;
                }
                if ( v288 != 1 )
                {
                  goto LABEL_22;
                }
                v107 = *(_QWORD *)a2 <= (int)*Buf2;
                break;
              case 7:
                v289 = v14 - 2;
                if ( !v289 )
                {
                  goto LABEL_738;
                }
                v290 = v289 - 1;
                if ( !v290 )
                {
                  goto LABEL_737;
                }
                v291 = v290 - 1;
                if ( !v291 )
                {
                  goto LABEL_736;
                }
                v292 = v291 - 1;
                if ( !v292 )
                {
                  goto LABEL_735;
                }
                if ( v292 != 1 )
                {
                  goto LABEL_22;
                }
                v107 = *(_QWORD *)a2 <= (__int64)*Buf2;
                break;
              case 8:
              case 14:
                goto LABEL_739;
              case 9:
                goto LABEL_749;
              case 10:
                v301 = v14 - 2;
                if ( !v301 )
                {
                  goto LABEL_767;
                }
                v302 = v301 - 1;
                if ( !v302 )
                {
                  goto LABEL_766;
                }
                v303 = v302 - 1;
                if ( !v303 )
                {
                  goto LABEL_765;
                }
                v304 = v303 - 1;
                if ( v304 )
                {
                  goto LABEL_762;
                }
                goto LABEL_764;
              case 11:
              case 15:
                goto LABEL_768;
              default:
                goto LABEL_22;
            }
            goto LABEL_161;
          case 9u:
            switch ( a5 )
            {
              case 2:
                v312 = v14 - 2;
                if ( !v312 )
                {
                  goto LABEL_694;
                }
                v313 = v312 - 1;
                if ( v313 )
                {
                  v314 = v313 - 1;
                  if ( v314 )
                  {
                    v315 = v314 - 1;
                    if ( v315 )
                    {
                      if ( v315 != 1 )
                      {
                        goto LABEL_22;
                      }
                      v107 = *(_QWORD *)a2 <= (unsigned __int64)*(char *)Buf2;
                    }
                    else
                    {
                      v107 = *(_QWORD *)a2 >= (unsigned __int64)*(char *)Buf2;
                    }
                  }
                  else
                  {
                    v107 = *(_QWORD *)a2 < (unsigned __int64)*(char *)Buf2;
                  }
                }
                else
                {
                  v107 = *(_QWORD *)a2 > (unsigned __int64)*(char *)Buf2;
                }
                goto LABEL_161;
              case 3:
                v316 = v14 - 2;
                if ( !v316 )
                {
                  goto LABEL_698;
                }
                v317 = v316 - 1;
                if ( v317 )
                {
                  v318 = v317 - 1;
                  if ( v318 )
                  {
                    v319 = v318 - 1;
                    if ( v319 )
                    {
                      if ( v319 != 1 )
                      {
                        goto LABEL_22;
                      }
                      v107 = *(_QWORD *)a2 <= (unsigned __int64)*(unsigned __int8 *)Buf2;
                    }
                    else
                    {
                      v107 = *(_QWORD *)a2 >= (unsigned __int64)*(unsigned __int8 *)Buf2;
                    }
                  }
                  else
                  {
                    v107 = *(_QWORD *)a2 < (unsigned __int64)*(unsigned __int8 *)Buf2;
                  }
                }
                else
                {
                  v107 = *(_QWORD *)a2 > (unsigned __int64)*(unsigned __int8 *)Buf2;
                }
                goto LABEL_161;
              case 4:
                v320 = v14 - 2;
                if ( !v320 )
                {
                  goto LABEL_708;
                }
                v321 = v320 - 1;
                if ( v321 )
                {
                  v322 = v321 - 1;
                  if ( v322 )
                  {
                    v323 = v322 - 1;
                    if ( v323 )
                    {
                      if ( v323 != 1 )
                      {
                        goto LABEL_22;
                      }
                      v107 = *(_QWORD *)a2 <= (unsigned __int64)*(__int16 *)Buf2;
                    }
                    else
                    {
                      v107 = *(_QWORD *)a2 >= (unsigned __int64)*(__int16 *)Buf2;
                    }
                  }
                  else
                  {
                    v107 = *(_QWORD *)a2 < (unsigned __int64)*(__int16 *)Buf2;
                  }
                }
                else
                {
                  v107 = *(_QWORD *)a2 > (unsigned __int64)*(__int16 *)Buf2;
                }
                goto LABEL_161;
              case 5:
                v324 = v14 - 2;
                if ( !v324 )
                {
                  goto LABEL_718;
                }
                v325 = v324 - 1;
                if ( v325 )
                {
                  v326 = v325 - 1;
                  if ( v326 )
                  {
                    v327 = v326 - 1;
                    if ( v327 )
                    {
                      if ( v327 != 1 )
                      {
                        goto LABEL_22;
                      }
                      v107 = *(_QWORD *)a2 <= (unsigned __int64)*(unsigned __int16 *)Buf2;
                    }
                    else
                    {
                      v107 = *(_QWORD *)a2 >= (unsigned __int64)*(unsigned __int16 *)Buf2;
                    }
                  }
                  else
                  {
                    v107 = *(_QWORD *)a2 < (unsigned __int64)*(unsigned __int16 *)Buf2;
                  }
                }
                else
                {
                  v107 = *(_QWORD *)a2 > (unsigned __int64)*(unsigned __int16 *)Buf2;
                }
                goto LABEL_161;
              case 6:
                v328 = v14 - 2;
                if ( !v328 )
                {
                  goto LABEL_728;
                }
                v329 = v328 - 1;
                if ( v329 )
                {
                  v330 = v329 - 1;
                  if ( v330 )
                  {
                    v331 = v330 - 1;
                    if ( v331 )
                    {
                      if ( v331 != 1 )
                      {
                        goto LABEL_22;
                      }
                      v107 = *(_QWORD *)a2 <= (unsigned __int64)(int)*Buf2;
                    }
                    else
                    {
                      v107 = *(_QWORD *)a2 >= (unsigned __int64)(int)*Buf2;
                    }
                  }
                  else
                  {
                    v107 = *(_QWORD *)a2 < (unsigned __int64)(int)*Buf2;
                  }
                }
                else
                {
                  v107 = *(_QWORD *)a2 > (unsigned __int64)(int)*Buf2;
                }
                goto LABEL_161;
              case 7:
                v332 = v14 - 2;
                if ( !v332 )
                {
                  goto LABEL_738;
                }
                v333 = v332 - 1;
                if ( v333 )
                {
                  v334 = v333 - 1;
                  if ( v334 )
                  {
                    v335 = v334 - 1;
                    if ( v335 )
                    {
                      if ( v335 != 1 )
                      {
                        goto LABEL_22;
                      }
                      v107 = *(_QWORD *)a2 <= (unsigned __int64)*Buf2;
                    }
                    else
                    {
                      v107 = *(_QWORD *)a2 >= (unsigned __int64)*Buf2;
                    }
                  }
                  else
                  {
                    v107 = *(_QWORD *)a2 < (unsigned __int64)*Buf2;
                  }
                }
                else
                {
                  v107 = *(_QWORD *)a2 > (unsigned __int64)*Buf2;
                }
                goto LABEL_161;
              case 8:
              case 9:
              case 14:
                goto LABEL_749;
              case 10:
                v336 = v14 - 2;
                if ( !v336 )
                {
                  v346 = *(_QWORD *)a2;
                  if ( *(__int64 *)a2 < 0 )
                  {
                    v238 = (float)(int)(*a2 & 1 | (v346 >> 1)) + (float)(int)(*a2 & 1 | (v346 >> 1));
                  }
                  else
                  {
                    v238 = (float)(int)v346;
                  }
                  goto LABEL_358;
                }
                v337 = v336 - 1;
                if ( !v337 )
                {
                  v345 = *(_QWORD *)a2;
                  if ( *(__int64 *)a2 < 0 )
                  {
                    v51 = (float)(int)(*a2 & 1 | (v345 >> 1)) + (float)(int)(*a2 & 1 | (v345 >> 1));
                  }
                  else
                  {
                    v51 = (float)(int)v345;
                  }
                  goto LABEL_90;
                }
                v338 = v337 - 1;
                if ( !v338 )
                {
                  v343 = *(_QWORD *)a2;
                  if ( *(__int64 *)a2 < 0 )
                  {
                    v344 = (float)(int)(*a2 & 1 | (v343 >> 1)) + (float)(int)(*a2 & 1 | (v343 >> 1));
                  }
                  else
                  {
                    v344 = (float)(int)v343;
                  }
                  v52 = *(float *)Buf2 < v344;
                  v53 = *(float *)Buf2 == v344;
                  goto LABEL_91;
                }
                v339 = v338 - 1;
                if ( !v339 )
                {
                  v341 = *(_QWORD *)a2;
                  if ( *(__int64 *)a2 < 0 )
                  {
                    v342 = (float)(int)(*a2 & 1 | (v341 >> 1)) + (float)(int)(*a2 & 1 | (v341 >> 1));
                  }
                  else
                  {
                    v342 = (float)(int)v341;
                  }
                  v38 = v342 < *(float *)Buf2;
                  goto LABEL_68;
                }
                if ( v339 != 1 )
                {
                  goto LABEL_22;
                }
                v340 = *(_QWORD *)a2;
                if ( *(__int64 *)a2 < 0 )
                {
                  v37 = (float)(int)(*a2 & 1 | (v340 >> 1)) + (float)(int)(*a2 & 1 | (v340 >> 1));
                }
                else
                {
                  v37 = (float)(int)v340;
                }
                goto LABEL_67;
              case 11:
              case 15:
                v347 = v14 - 2;
                if ( !v347 )
                {
                  v359 = *(_QWORD *)a2;
                  if ( *(__int64 *)a2 < 0 )
                  {
                    v243 = (double)(int)(*a2 & 1 | (v359 >> 1)) + (double)(int)(*a2 & 1 | (v359 >> 1));
                  }
                  else
                  {
                    v243 = (double)(int)v359;
                  }
                  goto LABEL_365;
                }
                v348 = v347 - 1;
                if ( !v348 )
                {
                  v357 = *(_QWORD *)a2;
                  if ( *(__int64 *)a2 < 0 )
                  {
                    v358 = (double)(int)(*a2 & 1 | (v357 >> 1)) + (double)(int)(*a2 & 1 | (v357 >> 1));
                  }
                  else
                  {
                    v358 = (double)(int)v357;
                  }
                  v52 = v358 < *(double *)Buf2;
                  v53 = v358 == *(double *)Buf2;
                  goto LABEL_91;
                }
                v349 = v348 - 1;
                if ( !v349 )
                {
                  v355 = *(_QWORD *)a2;
                  if ( *(__int64 *)a2 < 0 )
                  {
                    v356 = (double)(int)(*a2 & 1 | (v355 >> 1)) + (double)(int)(*a2 & 1 | (v355 >> 1));
                  }
                  else
                  {
                    v356 = (double)(int)v355;
                  }
                  v52 = *(double *)Buf2 < v356;
                  v53 = *(double *)Buf2 == v356;
                  goto LABEL_91;
                }
                v350 = v349 - 1;
                if ( v350 )
                {
                  if ( v350 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v351 = *(_QWORD *)a2;
                  if ( *(__int64 *)a2 < 0 )
                  {
                    v352 = (double)(int)(*a2 & 1 | (v351 >> 1)) + (double)(int)(*a2 & 1 | (v351 >> 1));
                  }
                  else
                  {
                    v352 = (double)(int)v351;
                  }
                  v38 = *(double *)Buf2 < v352;
                }
                else
                {
                  v353 = *(_QWORD *)a2;
                  if ( *(__int64 *)a2 < 0 )
                  {
                    v354 = (double)(int)(*a2 & 1 | (v353 >> 1)) + (double)(int)(*a2 & 1 | (v353 >> 1));
                  }
                  else
                  {
                    v354 = (double)(int)v353;
                  }
                  v38 = v354 < *(double *)Buf2;
                }
                break;
              default:
                goto LABEL_22;
            }
            goto LABEL_68;
          case 0xAu:
            if ( a5 != 7 )
            {
              switch ( a5 )
              {
                case 2:
                  v360 = v14 - 2;
                  if ( !v360 )
                  {
                    v379 = *(char *)Buf2;
                    goto LABEL_912;
                  }
                  v361 = v360 - 1;
                  if ( !v361 )
                  {
                    v371 = *(char *)Buf2;
                    goto LABEL_900;
                  }
                  v362 = v361 - 1;
                  if ( v362 )
                  {
                    v363 = v362 - 1;
                    if ( !v363 )
                    {
                      v364 = *(char *)Buf2;
                      goto LABEL_887;
                    }
                    if ( v363 != 1 )
                    {
                      goto LABEL_22;
                    }
                    v107 = 0;
                    LOBYTE(v107) = (float)*(char *)Buf2 >= *(float *)a2;
                  }
                  else
                  {
                    v107 = 0;
                    LOBYTE(v107) = (float)*(char *)Buf2 > *(float *)a2;
                  }
                  goto LABEL_161;
                case 3:
                  v383 = v14 - 2;
                  if ( !v383 )
                  {
                    v379 = *(unsigned __int8 *)Buf2;
                    goto LABEL_912;
                  }
                  v384 = v383 - 1;
                  if ( !v384 )
                  {
                    v371 = *(unsigned __int8 *)Buf2;
                    goto LABEL_900;
                  }
                  v385 = v384 - 1;
                  if ( !v385 )
                  {
                    v387 = (float)*(unsigned __int8 *)Buf2;
                    v374 = v387 < *(float *)a2;
                    v375 = v387 == *(float *)a2;
                    goto LABEL_909;
                  }
                  v386 = v385 - 1;
                  if ( !v386 )
                  {
                    v364 = *(unsigned __int8 *)Buf2;
                    goto LABEL_887;
                  }
                  if ( v386 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v367 = (float)*(unsigned __int8 *)Buf2 < *(float *)a2;
                  goto LABEL_896;
                case 4:
                  v388 = v14 - 2;
                  if ( !v388 )
                  {
                    v379 = *(__int16 *)Buf2;
                    goto LABEL_912;
                  }
                  v389 = v388 - 1;
                  if ( !v389 )
                  {
                    v371 = *(__int16 *)Buf2;
                    goto LABEL_900;
                  }
                  v390 = v389 - 1;
                  if ( !v390 )
                  {
                    v392 = (float)*(__int16 *)Buf2;
                    v374 = v392 < *(float *)a2;
                    v375 = v392 == *(float *)a2;
                    goto LABEL_909;
                  }
                  v391 = v390 - 1;
                  if ( !v391 )
                  {
                    v364 = *(__int16 *)Buf2;
                    goto LABEL_887;
                  }
                  if ( v391 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v367 = (float)*(__int16 *)Buf2 < *(float *)a2;
                  goto LABEL_896;
                case 5:
                  v393 = v14 - 2;
                  if ( !v393 )
                  {
                    v379 = *(unsigned __int16 *)Buf2;
LABEL_912:
                    v380 = _mm_cvtsi32_si128(v379);
                    goto LABEL_914;
                  }
                  v394 = v393 - 1;
                  if ( !v394 )
                  {
                    v371 = *(unsigned __int16 *)Buf2;
LABEL_900:
                    v372 = _mm_cvtsi32_si128(v371);
                    goto LABEL_902;
                  }
                  v395 = v394 - 1;
                  if ( !v395 )
                  {
                    v397 = (float)*(unsigned __int16 *)Buf2;
                    v374 = v397 < *(float *)a2;
                    v375 = v397 == *(float *)a2;
                    goto LABEL_909;
                  }
                  v396 = v395 - 1;
                  if ( !v396 )
                  {
                    v364 = *(unsigned __int16 *)Buf2;
LABEL_887:
                    v365 = _mm_cvtsi32_si128(v364);
                    goto LABEL_889;
                  }
                  if ( v396 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v367 = (float)*(unsigned __int16 *)Buf2 < *(float *)a2;
                  goto LABEL_896;
                case 6:
                  v398 = v14 - 2;
                  if ( !v398 )
                  {
                    v380 = _mm_cvtsi32_si128(*Buf2);
LABEL_914:
                    LODWORD(v381) = _mm_cvtepi32_ps(v380).m128_u32[0];
                    goto LABEL_916;
                  }
                  v399 = v398 - 1;
                  if ( !v399 )
                  {
                    v372 = _mm_cvtsi32_si128(*Buf2);
LABEL_902:
                    LODWORD(v373) = _mm_cvtepi32_ps(v372).m128_u32[0];
                    goto LABEL_904;
                  }
                  v400 = v399 - 1;
                  if ( !v400 )
                  {
                    v402 = (float)(int)*Buf2;
                    v374 = v402 < *(float *)a2;
                    v375 = v402 == *(float *)a2;
                    goto LABEL_909;
                  }
                  v401 = v400 - 1;
                  if ( !v401 )
                  {
                    v365 = _mm_cvtsi32_si128(*Buf2);
LABEL_889:
                    LODWORD(v366) = _mm_cvtepi32_ps(v365).m128_u32[0];
                    goto LABEL_891;
                  }
                  if ( v401 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v367 = (float)(int)*Buf2 < *(float *)a2;
                  goto LABEL_896;
                case 8:
                case 14:
                  v403 = v14 - 2;
                  if ( !v403 )
                  {
                    v381 = (float)(int)*(_QWORD *)Buf2;
                    goto LABEL_916;
                  }
                  v404 = v403 - 1;
                  if ( !v404 )
                  {
                    v373 = (float)(int)*(_QWORD *)Buf2;
                    goto LABEL_904;
                  }
                  v405 = v404 - 1;
                  if ( !v405 )
                  {
                    v407 = (float)(int)*(_QWORD *)Buf2;
                    v374 = v407 < *(float *)a2;
                    v375 = v407 == *(float *)a2;
                    goto LABEL_909;
                  }
                  v406 = v405 - 1;
                  if ( !v406 )
                  {
                    v366 = (float)(int)*(_QWORD *)Buf2;
                    goto LABEL_891;
                  }
                  if ( v406 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v367 = (float)(int)*(_QWORD *)Buf2 < *(float *)a2;
                  goto LABEL_896;
                case 9:
                  v408 = v14 - 2;
                  if ( !v408 )
                  {
                    v418 = *(_QWORD *)Buf2;
                    if ( *(__int64 *)Buf2 < 0 )
                    {
                      v381 = (float)(int)(*Buf2 & 1 | (v418 >> 1)) + (float)(int)(*Buf2 & 1 | (v418 >> 1));
                    }
                    else
                    {
                      v381 = (float)(int)v418;
                    }
LABEL_916:
                    v382 = *(float *)a2 == v381;
                    goto LABEL_918;
                  }
                  v409 = v408 - 1;
                  if ( !v409 )
                  {
                    v417 = *(_QWORD *)Buf2;
                    if ( *(__int64 *)Buf2 < 0 )
                    {
                      v373 = (float)(int)(*Buf2 & 1 | (v417 >> 1)) + (float)(int)(*Buf2 & 1 | (v417 >> 1));
                    }
                    else
                    {
                      v373 = (float)(int)v417;
                    }
LABEL_904:
                    v374 = *(float *)a2 < v373;
                    v375 = *(float *)a2 == v373;
                    goto LABEL_909;
                  }
                  v410 = v409 - 1;
                  if ( !v410 )
                  {
                    v415 = *(_QWORD *)Buf2;
                    if ( *(__int64 *)Buf2 < 0 )
                    {
                      v416 = (float)(int)(*Buf2 & 1 | (v415 >> 1)) + (float)(int)(*Buf2 & 1 | (v415 >> 1));
                    }
                    else
                    {
                      v416 = (float)(int)v415;
                    }
                    v374 = v416 < *(float *)a2;
                    v375 = v416 == *(float *)a2;
                    goto LABEL_909;
                  }
                  v411 = v410 - 1;
                  if ( v411 )
                  {
                    if ( v411 != 1 )
                    {
                      goto LABEL_22;
                    }
                    v412 = *(_QWORD *)Buf2;
                    if ( *(__int64 *)Buf2 < 0 )
                    {
                      v413 = (float)(int)(*Buf2 & 1 | (v412 >> 1)) + (float)(int)(*Buf2 & 1 | (v412 >> 1));
                    }
                    else
                    {
                      v413 = (float)(int)v412;
                    }
                    v367 = v413 < *(float *)a2;
                  }
                  else
                  {
                    v414 = *(_QWORD *)Buf2;
                    if ( *(__int64 *)Buf2 < 0 )
                    {
                      v366 = (float)(int)(*Buf2 & 1 | (v414 >> 1)) + (float)(int)(*Buf2 & 1 | (v414 >> 1));
                    }
                    else
                    {
                      v366 = (float)(int)v414;
                    }
LABEL_891:
                    v367 = *(float *)a2 < v366;
                  }
                  goto LABEL_896;
                case 10:
                  v419 = v14 - 2;
                  if ( !v419 )
                  {
                    v382 = *(float *)a2 == *(float *)Buf2;
                    goto LABEL_918;
                  }
                  v420 = v419 - 1;
                  if ( !v420 )
                  {
                    v51 = *(float *)a2;
                    goto LABEL_90;
                  }
                  v421 = v420 - 1;
                  if ( !v421 )
                  {
                    v52 = *(float *)Buf2 < *(float *)a2;
                    v53 = *(float *)Buf2 == *(float *)a2;
                    goto LABEL_91;
                  }
                  v422 = v421 - 1;
                  if ( v422 )
                  {
                    if ( v422 != 1 )
                    {
                      goto LABEL_22;
                    }
                    v38 = *(float *)Buf2 < *(float *)a2;
                  }
                  else
                  {
                    v38 = *(float *)a2 < *(float *)Buf2;
                  }
                  goto LABEL_68;
                case 11:
                case 15:
                  v423 = v14 - 2;
                  if ( v423 )
                  {
                    v424 = v423 - 1;
                    if ( !v424 )
                    {
                      v428 = *(float *)a2;
                      v52 = v428 < *(double *)Buf2;
                      v53 = v428 == *(double *)Buf2;
                      goto LABEL_91;
                    }
                    v425 = v424 - 1;
                    if ( !v425 )
                    {
                      v427 = *(float *)a2;
                      v52 = *(double *)Buf2 < v427;
                      v53 = *(double *)Buf2 == v427;
                      goto LABEL_91;
                    }
                    v426 = v425 - 1;
                    if ( v426 )
                    {
                      if ( v426 != 1 )
                      {
                        goto LABEL_22;
                      }
                      v38 = *(double *)Buf2 < *(float *)a2;
                    }
                    else
                    {
                      v38 = *(float *)a2 < *(double *)Buf2;
                    }
                    goto LABEL_68;
                  }
                  v382 = *(float *)a2 == *(double *)Buf2;
LABEL_918:
                  v237 = 1;
                  if ( v382 )
                  {
                    goto LABEL_344;
                  }
                  break;
                default:
                  goto LABEL_22;
              }
              goto LABEL_919;
            }
            if ( v14 == 2 )
            {
              v15 = 1;
              if ( *(float *)a2 == (float)(int)*Buf2 )
              {
                goto LABEL_10;
              }
              goto LABEL_9;
            }
            v429 = v14 - 3;
            if ( v429 )
            {
              v430 = v429 - 1;
              if ( v430 )
              {
                v431 = v430 - 1;
                if ( v431 )
                {
                  if ( v431 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v107 = 0;
                  LOBYTE(v107) = (float)(int)*Buf2 >= *(float *)a2;
                }
                else
                {
                  v107 = 0;
                  LOBYTE(v107) = *(float *)a2 >= (float)(int)*Buf2;
                }
              }
              else
              {
                v107 = 0;
                LOBYTE(v107) = (float)(int)*Buf2 > *(float *)a2;
              }
            }
            else
            {
              v107 = 0;
              LOBYTE(v107) = *(float *)a2 > (float)(int)*Buf2;
            }
            goto LABEL_161;
          case 0xBu:
            switch ( a5 )
            {
              case 2:
                v432 = v14 - 2;
                if ( !v432 )
                {
                  goto LABEL_1027;
                }
                v433 = v432 - 1;
                if ( !v433 )
                {
                  goto LABEL_905;
                }
                v434 = v433 - 1;
                if ( v434 )
                {
                  goto LABEL_1014;
                }
                goto LABEL_1020;
              case 3:
                v445 = v14 - 2;
                if ( !v445 )
                {
                  goto LABEL_1041;
                }
                v446 = v445 - 1;
                if ( !v446 )
                {
                  goto LABEL_1168;
                }
                v447 = v446 - 1;
                if ( !v447 )
                {
                  goto LABEL_1040;
                }
                v448 = v447 - 1;
                if ( v448 )
                {
                  goto LABEL_1038;
                }
                goto LABEL_1167;
              case 4:
                v449 = v14 - 2;
                if ( !v449 )
                {
                  goto LABEL_1049;
                }
                v450 = v449 - 1;
                if ( !v450 )
                {
                  goto LABEL_1174;
                }
                v451 = v450 - 1;
                if ( !v451 )
                {
                  goto LABEL_1048;
                }
                v452 = v451 - 1;
                if ( v452 )
                {
                  goto LABEL_1046;
                }
                goto LABEL_1173;
              case 5:
                v453 = v14 - 2;
                if ( !v453 )
                {
                  goto LABEL_1028;
                }
                v454 = v453 - 1;
                if ( !v454 )
                {
                  goto LABEL_1180;
                }
                v455 = v454 - 1;
                if ( !v455 )
                {
                  goto LABEL_1021;
                }
                v456 = v455 - 1;
                if ( v456 )
                {
                  goto LABEL_1054;
                }
                goto LABEL_1179;
              case 6:
                v457 = v14 - 2;
                if ( !v457 )
                {
                  goto LABEL_1030;
                }
                v458 = v457 - 1;
                if ( !v458 )
                {
                  goto LABEL_1063;
                }
                v459 = v458 - 1;
                if ( !v459 )
                {
                  goto LABEL_1023;
                }
                v460 = v459 - 1;
                if ( v460 )
                {
                  goto LABEL_1060;
                }
                goto LABEL_1062;
              case 7:
                goto LABEL_1064;
              case 8:
              case 14:
                v465 = v14 - 2;
                if ( !v465 )
                {
                  goto LABEL_1083;
                }
                v466 = v465 - 1;
                if ( !v466 )
                {
                  goto LABEL_1082;
                }
                v467 = v466 - 1;
                if ( !v467 )
                {
                  goto LABEL_1081;
                }
                v468 = v467 - 1;
                if ( v468 )
                {
                  goto LABEL_1078;
                }
                goto LABEL_1080;
              case 9:
                goto LABEL_1084;
              case 10:
                v478 = v14 - 2;
                if ( !v478 )
                {
                  goto LABEL_1032;
                }
                v479 = v478 - 1;
                if ( !v479 )
                {
                  goto LABEL_1111;
                }
                v480 = v479 - 1;
                if ( !v480 )
                {
                  goto LABEL_1025;
                }
                v481 = v480 - 1;
                if ( v481 )
                {
                  goto LABEL_1108;
                }
                goto LABEL_1110;
              case 11:
              case 15:
                goto LABEL_1112;
              default:
                goto LABEL_22;
            }
          case 0xCu:
            if ( a5 == 12 )
            {
              break;
            }
            goto LABEL_22;
          case 0xEu:
            switch ( a5 )
            {
              case 2:
LABEL_684:
                v272 = v14 - 2;
                if ( !v272 )
                {
LABEL_694:
                  v106 = *(_QWORD *)a2 == *(char *)Buf2;
                  goto LABEL_160;
                }
                v273 = v272 - 1;
                if ( !v273 )
                {
                  v107 = *(_QWORD *)a2 > *(char *)Buf2;
                  goto LABEL_161;
                }
                v274 = v273 - 1;
                if ( !v274 )
                {
                  v107 = *(_QWORD *)a2 < *(char *)Buf2;
                  goto LABEL_161;
                }
                v275 = v274 - 1;
                if ( !v275 )
                {
                  v107 = *(_QWORD *)a2 >= *(char *)Buf2;
                  goto LABEL_161;
                }
                if ( v275 != 1 )
                {
                  goto LABEL_22;
                }
                v276 = *(char *)Buf2;
                goto LABEL_690;
              case 3:
                v486 = v14 - 2;
                if ( !v486 )
                {
LABEL_698:
                  v106 = *(_QWORD *)a2 == *(unsigned __int8 *)Buf2;
                  goto LABEL_160;
                }
                v487 = v486 - 1;
                if ( !v487 )
                {
LABEL_697:
                  v107 = *(_QWORD *)a2 > (__int64)*(unsigned __int8 *)Buf2;
                  goto LABEL_161;
                }
                v488 = v487 - 1;
                if ( !v488 )
                {
LABEL_696:
                  v107 = *(_QWORD *)a2 < (__int64)*(unsigned __int8 *)Buf2;
                  goto LABEL_161;
                }
                v489 = v488 - 1;
                if ( !v489 )
                {
LABEL_695:
                  v107 = *(_QWORD *)a2 >= (__int64)*(unsigned __int8 *)Buf2;
                  goto LABEL_161;
                }
                if ( v489 != 1 )
                {
                  goto LABEL_22;
                }
                v276 = *(unsigned __int8 *)Buf2;
                goto LABEL_690;
              case 4:
                v490 = v14 - 2;
                if ( !v490 )
                {
LABEL_708:
                  v106 = *(_QWORD *)a2 == *(__int16 *)Buf2;
                  goto LABEL_160;
                }
                v491 = v490 - 1;
                if ( !v491 )
                {
LABEL_707:
                  v107 = *(_QWORD *)a2 > *(__int16 *)Buf2;
                  goto LABEL_161;
                }
                v492 = v491 - 1;
                if ( !v492 )
                {
LABEL_706:
                  v107 = *(_QWORD *)a2 < *(__int16 *)Buf2;
                  goto LABEL_161;
                }
                v493 = v492 - 1;
                if ( !v493 )
                {
LABEL_705:
                  v107 = *(_QWORD *)a2 >= *(__int16 *)Buf2;
                  goto LABEL_161;
                }
                if ( v493 != 1 )
                {
                  goto LABEL_22;
                }
                v276 = *(__int16 *)Buf2;
                goto LABEL_690;
              case 5:
                v494 = v14 - 2;
                if ( !v494 )
                {
LABEL_718:
                  v106 = *(_QWORD *)a2 == *(unsigned __int16 *)Buf2;
                  goto LABEL_160;
                }
                v495 = v494 - 1;
                if ( !v495 )
                {
LABEL_717:
                  v107 = *(_QWORD *)a2 > (__int64)*(unsigned __int16 *)Buf2;
                  goto LABEL_161;
                }
                v496 = v495 - 1;
                if ( !v496 )
                {
LABEL_716:
                  v107 = *(_QWORD *)a2 < (__int64)*(unsigned __int16 *)Buf2;
                  goto LABEL_161;
                }
                v497 = v496 - 1;
                if ( !v497 )
                {
LABEL_715:
                  v107 = *(_QWORD *)a2 >= (__int64)*(unsigned __int16 *)Buf2;
                  goto LABEL_161;
                }
                if ( v497 != 1 )
                {
                  goto LABEL_22;
                }
                v276 = *(unsigned __int16 *)Buf2;
                goto LABEL_690;
              case 6:
                v498 = v14 - 2;
                if ( !v498 )
                {
LABEL_728:
                  v106 = *(_QWORD *)a2 == *Buf2;
                  goto LABEL_160;
                }
                v499 = v498 - 1;
                if ( !v499 )
                {
LABEL_727:
                  v107 = *(_QWORD *)a2 > (int)*Buf2;
                  goto LABEL_161;
                }
                v500 = v499 - 1;
                if ( !v500 )
                {
LABEL_726:
                  v107 = *(_QWORD *)a2 < (int)*Buf2;
                  goto LABEL_161;
                }
                v501 = v500 - 1;
                if ( !v501 )
                {
LABEL_725:
                  v107 = *(_QWORD *)a2 >= (int)*Buf2;
                  goto LABEL_161;
                }
                if ( v501 != 1 )
                {
                  goto LABEL_22;
                }
                v276 = (int)*Buf2;
                goto LABEL_690;
              case 7:
                v502 = v14 - 2;
                if ( !v502 )
                {
LABEL_738:
                  v106 = *(_QWORD *)a2 == *Buf2;
LABEL_160:
                  v107 = v106;
                  goto LABEL_161;
                }
                v503 = v502 - 1;
                if ( !v503 )
                {
LABEL_737:
                  v107 = *(_QWORD *)a2 > (__int64)*Buf2;
                  goto LABEL_161;
                }
                v504 = v503 - 1;
                if ( !v504 )
                {
LABEL_736:
                  v107 = *(_QWORD *)a2 < (__int64)*Buf2;
                  goto LABEL_161;
                }
                v505 = v504 - 1;
                if ( !v505 )
                {
LABEL_735:
                  v107 = *(_QWORD *)a2 >= (__int64)*Buf2;
                  goto LABEL_161;
                }
                if ( v505 != 1 )
                {
                  goto LABEL_22;
                }
                v276 = *Buf2;
LABEL_690:
                v107 = *(_QWORD *)a2 <= v276;
                goto LABEL_161;
              case 8:
              case 14:
LABEL_739:
                v293 = v14 - 2;
                if ( !v293 )
                {
                  goto LABEL_748;
                }
                v294 = v293 - 1;
                if ( v294 )
                {
                  v295 = v294 - 1;
                  if ( v295 )
                  {
                    v296 = v295 - 1;
                    if ( v296 )
                    {
                      if ( v296 != 1 )
                      {
                        goto LABEL_22;
                      }
                      *a8 = *(_QWORD *)a2 <= *(_QWORD *)Buf2;
                    }
                    else
                    {
                      *a8 = *(_QWORD *)a2 >= *(_QWORD *)Buf2;
                    }
                  }
                  else
                  {
                    *a8 = *(_QWORD *)a2 < *(_QWORD *)Buf2;
                  }
                }
                else
                {
                  *a8 = *(_QWORD *)a2 > *(_QWORD *)Buf2;
                }
                goto LABEL_1228;
              case 9:
LABEL_749:
                v297 = v14 - 2;
                if ( !v297 )
                {
LABEL_748:
                  *a8 = *(_QWORD *)a2 == *(_QWORD *)Buf2;
                  goto LABEL_1228;
                }
                v298 = v297 - 1;
                if ( v298 )
                {
                  v299 = v298 - 1;
                  if ( v299 )
                  {
                    v300 = v299 - 1;
                    if ( v300 )
                    {
                      if ( v300 != 1 )
                      {
                        goto LABEL_22;
                      }
                      *a8 = *(_QWORD *)a2 <= *(_QWORD *)Buf2;
                    }
                    else
                    {
                      *a8 = *(_QWORD *)a2 >= *(_QWORD *)Buf2;
                    }
                  }
                  else
                  {
                    *a8 = *(_QWORD *)a2 < *(_QWORD *)Buf2;
                  }
                }
                else
                {
                  *a8 = *(_QWORD *)a2 > *(_QWORD *)Buf2;
                }
                goto LABEL_1228;
              case 10:
                v506 = v14 - 2;
                if ( !v506 )
                {
LABEL_767:
                  v238 = (float)(int)*(_QWORD *)a2;
LABEL_358:
                  v240 = v238 == *(float *)Buf2;
                  goto LABEL_359;
                }
                v507 = v506 - 1;
                if ( !v507 )
                {
LABEL_766:
                  v51 = (float)(int)*(_QWORD *)a2;
LABEL_90:
                  v52 = v51 < *(float *)Buf2;
                  v53 = v51 == *(float *)Buf2;
                  goto LABEL_91;
                }
                v508 = v507 - 1;
                if ( !v508 )
                {
LABEL_765:
                  v305 = (float)(int)*(_QWORD *)a2;
                  v52 = *(float *)Buf2 < v305;
                  v53 = *(float *)Buf2 == v305;
                  goto LABEL_91;
                }
                v304 = v508 - 1;
                if ( v304 )
                {
LABEL_762:
                  if ( v304 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v37 = (float)(int)*(_QWORD *)a2;
LABEL_67:
                  v38 = *(float *)Buf2 < v37;
                }
                else
                {
LABEL_764:
                  v38 = (float)(int)*(_QWORD *)a2 < *(float *)Buf2;
                }
                goto LABEL_68;
              case 11:
              case 15:
LABEL_768:
                v306 = v14 - 2;
                if ( !v306 )
                {
                  v243 = (double)(int)*(_QWORD *)a2;
                  goto LABEL_365;
                }
                v307 = v306 - 1;
                if ( !v307 )
                {
                  v311 = (double)(int)*(_QWORD *)a2;
                  v52 = v311 < *(double *)Buf2;
                  v53 = v311 == *(double *)Buf2;
                  goto LABEL_91;
                }
                v308 = v307 - 1;
                if ( !v308 )
                {
                  v310 = (double)(int)*(_QWORD *)a2;
                  v52 = *(double *)Buf2 < v310;
                  v53 = *(double *)Buf2 == v310;
                  goto LABEL_91;
                }
                v309 = v308 - 1;
                if ( v309 )
                {
                  if ( v309 != 1 )
                  {
                    goto LABEL_22;
                  }
                  v38 = *(double *)Buf2 < (double)(int)*(_QWORD *)a2;
                }
                else
                {
                  v38 = (double)(int)*(_QWORD *)a2 < *(double *)Buf2;
                }
                break;
              default:
                goto LABEL_22;
            }
            goto LABEL_68;
          case 0xFu:
            switch ( a5 )
            {
              case 2:
                v509 = v14 - 2;
                if ( !v509 )
                {
LABEL_1027:
                  v442 = *(char *)Buf2;
                  goto LABEL_1029;
                }
                v510 = v509 - 1;
                if ( !v510 )
                {
LABEL_905:
                  v376 = *(char *)Buf2;
                  goto LABEL_906;
                }
                v434 = v510 - 1;
                if ( !v434 )
                {
LABEL_1020:
                  v439 = *(char *)Buf2;
                  goto LABEL_1022;
                }
LABEL_1014:
                v435 = v434 - 1;
                if ( !v435 )
                {
                  v368 = *(char *)Buf2;
                  goto LABEL_893;
                }
                if ( v435 == 1 )
                {
                  v436 = *(char *)Buf2;
                  goto LABEL_1017;
                }
                goto LABEL_22;
              case 3:
                v511 = v14 - 2;
                if ( !v511 )
                {
LABEL_1041:
                  v442 = *(unsigned __int8 *)Buf2;
                  goto LABEL_1029;
                }
                v512 = v511 - 1;
                if ( !v512 )
                {
LABEL_1168:
                  v376 = *(unsigned __int8 *)Buf2;
                  goto LABEL_906;
                }
                v513 = v512 - 1;
                if ( !v513 )
                {
LABEL_1040:
                  v439 = *(unsigned __int8 *)Buf2;
                  goto LABEL_1022;
                }
                v448 = v513 - 1;
                if ( !v448 )
                {
LABEL_1167:
                  v368 = *(unsigned __int8 *)Buf2;
                  goto LABEL_893;
                }
LABEL_1038:
                if ( v448 != 1 )
                {
                  goto LABEL_22;
                }
                v436 = *(unsigned __int8 *)Buf2;
                goto LABEL_1017;
              case 4:
                v514 = v14 - 2;
                if ( !v514 )
                {
LABEL_1049:
                  v442 = *(__int16 *)Buf2;
                  goto LABEL_1029;
                }
                v515 = v514 - 1;
                if ( !v515 )
                {
LABEL_1174:
                  v376 = *(__int16 *)Buf2;
                  goto LABEL_906;
                }
                v516 = v515 - 1;
                if ( !v516 )
                {
LABEL_1048:
                  v439 = *(__int16 *)Buf2;
                  goto LABEL_1022;
                }
                v452 = v516 - 1;
                if ( !v452 )
                {
LABEL_1173:
                  v368 = *(__int16 *)Buf2;
                  goto LABEL_893;
                }
LABEL_1046:
                if ( v452 != 1 )
                {
                  goto LABEL_22;
                }
                v436 = *(__int16 *)Buf2;
                goto LABEL_1017;
              case 5:
                v517 = v14 - 2;
                if ( !v517 )
                {
LABEL_1028:
                  v442 = *(unsigned __int16 *)Buf2;
LABEL_1029:
                  v443 = _mm_cvtsi32_si128(v442);
                  goto LABEL_1031;
                }
                v518 = v517 - 1;
                if ( !v518 )
                {
LABEL_1180:
                  v376 = *(unsigned __int16 *)Buf2;
LABEL_906:
                  v377 = _mm_cvtsi32_si128(v376);
                  goto LABEL_907;
                }
                v519 = v518 - 1;
                if ( !v519 )
                {
LABEL_1021:
                  v439 = *(unsigned __int16 *)Buf2;
LABEL_1022:
                  v440 = _mm_cvtsi32_si128(v439);
                  goto LABEL_1024;
                }
                v456 = v519 - 1;
                if ( !v456 )
                {
LABEL_1179:
                  v368 = *(unsigned __int16 *)Buf2;
LABEL_893:
                  v369 = _mm_cvtsi32_si128(v368);
                  goto LABEL_894;
                }
LABEL_1054:
                if ( v456 != 1 )
                {
                  goto LABEL_22;
                }
                v436 = *(unsigned __int16 *)Buf2;
LABEL_1017:
                v437 = _mm_cvtsi32_si128(v436);
                goto LABEL_1018;
              case 6:
                v520 = v14 - 2;
                if ( !v520 )
                {
LABEL_1030:
                  v443 = _mm_cvtsi32_si128(*Buf2);
LABEL_1031:
                  *(_QWORD *)&v444 = *(_OWORD *)&_mm_cvtepi32_pd(v443);
                  goto LABEL_1033;
                }
                v521 = v520 - 1;
                if ( !v521 )
                {
LABEL_1063:
                  v377 = _mm_cvtsi32_si128(*Buf2);
LABEL_907:
                  *(_QWORD *)&v378 = *(_OWORD *)&_mm_cvtepi32_pd(v377);
                  goto LABEL_908;
                }
                v522 = v521 - 1;
                if ( !v522 )
                {
LABEL_1023:
                  v440 = _mm_cvtsi32_si128(*Buf2);
LABEL_1024:
                  *(_QWORD *)&v441 = *(_OWORD *)&_mm_cvtepi32_pd(v440);
                  goto LABEL_1026;
                }
                v460 = v522 - 1;
                if ( !v460 )
                {
LABEL_1062:
                  v369 = _mm_cvtsi32_si128(*Buf2);
LABEL_894:
                  *(_QWORD *)&v370 = *(_OWORD *)&_mm_cvtepi32_pd(v369);
                  goto LABEL_895;
                }
LABEL_1060:
                if ( v460 != 1 )
                {
                  goto LABEL_22;
                }
                v437 = _mm_cvtsi32_si128(*Buf2);
LABEL_1018:
                *(_QWORD *)&v438 = *(_OWORD *)&_mm_cvtepi32_pd(v437);
                goto LABEL_1019;
              case 7:
LABEL_1064:
                v461 = v14 - 2;
                if ( !v461 )
                {
                  v444 = (double)(int)*Buf2;
                  goto LABEL_1033;
                }
                v462 = v461 - 1;
                if ( !v462 )
                {
                  v378 = (double)(int)*Buf2;
                  goto LABEL_908;
                }
                v463 = v462 - 1;
                if ( !v463 )
                {
                  v441 = (double)(int)*Buf2;
                  goto LABEL_1026;
                }
                v464 = v463 - 1;
                if ( !v464 )
                {
                  v370 = (double)(int)*Buf2;
                  goto LABEL_895;
                }
                if ( v464 != 1 )
                {
                  goto LABEL_22;
                }
                v438 = (double)(int)*Buf2;
                goto LABEL_1019;
              case 8:
              case 14:
                v523 = v14 - 2;
                if ( !v523 )
                {
LABEL_1083:
                  v444 = (double)(int)*(_QWORD *)Buf2;
                  goto LABEL_1033;
                }
                v524 = v523 - 1;
                if ( !v524 )
                {
LABEL_1082:
                  v378 = (double)(int)*(_QWORD *)Buf2;
                  goto LABEL_908;
                }
                v525 = v524 - 1;
                if ( !v525 )
                {
LABEL_1081:
                  v441 = (double)(int)*(_QWORD *)Buf2;
                  goto LABEL_1026;
                }
                v468 = v525 - 1;
                if ( !v468 )
                {
LABEL_1080:
                  v370 = (double)(int)*(_QWORD *)Buf2;
                  goto LABEL_895;
                }
LABEL_1078:
                if ( v468 != 1 )
                {
                  goto LABEL_22;
                }
                v438 = (double)(int)*(_QWORD *)Buf2;
                goto LABEL_1019;
              case 9:
LABEL_1084:
                v469 = v14 - 2;
                if ( !v469 )
                {
                  v477 = *(_QWORD *)Buf2;
                  if ( *(__int64 *)Buf2 < 0 )
                  {
                    v444 = (double)(int)(*Buf2 & 1 | (v477 >> 1)) + (double)(int)(*Buf2 & 1 | (v477 >> 1));
                  }
                  else
                  {
                    v444 = (double)(int)v477;
                  }
                  goto LABEL_1033;
                }
                v470 = v469 - 1;
                if ( !v470 )
                {
                  v476 = *(_QWORD *)Buf2;
                  if ( *(__int64 *)Buf2 < 0 )
                  {
                    v378 = (double)(int)(*Buf2 & 1 | (v476 >> 1)) + (double)(int)(*Buf2 & 1 | (v476 >> 1));
                  }
                  else
                  {
                    v378 = (double)(int)v476;
                  }
                  goto LABEL_908;
                }
                v471 = v470 - 1;
                if ( !v471 )
                {
                  v475 = *(_QWORD *)Buf2;
                  if ( *(__int64 *)Buf2 < 0 )
                  {
                    v441 = (double)(int)(*Buf2 & 1 | (v475 >> 1)) + (double)(int)(*Buf2 & 1 | (v475 >> 1));
                  }
                  else
                  {
                    v441 = (double)(int)v475;
                  }
                  goto LABEL_1026;
                }
                v472 = v471 - 1;
                if ( !v472 )
                {
                  v474 = *(_QWORD *)Buf2;
                  if ( *(__int64 *)Buf2 < 0 )
                  {
                    v370 = (double)(int)(*Buf2 & 1 | (v474 >> 1)) + (double)(int)(*Buf2 & 1 | (v474 >> 1));
                  }
                  else
                  {
                    v370 = (double)(int)v474;
                  }
                  goto LABEL_895;
                }
                if ( v472 != 1 )
                {
                  goto LABEL_22;
                }
                v473 = *(_QWORD *)Buf2;
                if ( *(__int64 *)Buf2 < 0 )
                {
                  v438 = (double)(int)(*Buf2 & 1 | (v473 >> 1)) + (double)(int)(*Buf2 & 1 | (v473 >> 1));
                }
                else
                {
                  v438 = (double)(int)v473;
                }
                goto LABEL_1019;
              case 10:
                v526 = v14 - 2;
                if ( !v526 )
                {
LABEL_1032:
                  v444 = *(float *)Buf2;
LABEL_1033:
                  v240 = *(double *)a2 == v444;
LABEL_359:
                  v15 = 1;
                  if ( !v240 )
                  {
                    *a8 = 0;
                    goto LABEL_1228;
                  }
                  goto LABEL_10;
                }
                v527 = v526 - 1;
                if ( v527 )
                {
                  v528 = v527 - 1;
                  if ( v528 )
                  {
                    v481 = v528 - 1;
                    if ( v481 )
                    {
LABEL_1108:
                      if ( v481 != 1 )
                      {
                        goto LABEL_22;
                      }
                      v438 = *(float *)Buf2;
LABEL_1019:
                      v367 = v438 < *(double *)a2;
                    }
                    else
                    {
LABEL_1110:
                      v370 = *(float *)Buf2;
LABEL_895:
                      v367 = *(double *)a2 < v370;
                    }
LABEL_896:
                    v107 = !v367;
                    goto LABEL_161;
                  }
LABEL_1025:
                  v441 = *(float *)Buf2;
LABEL_1026:
                  v374 = v441 < *(double *)a2;
                  v375 = v441 == *(double *)a2;
                }
                else
                {
LABEL_1111:
                  v378 = *(float *)Buf2;
LABEL_908:
                  v374 = *(double *)a2 < v378;
                  v375 = *(double *)a2 == v378;
                }
LABEL_909:
                v107 = !v374 && !v375;
                break;
              case 11:
              case 15:
LABEL_1112:
                v482 = v14 - 2;
                if ( !v482 )
                {
                  v243 = *(double *)a2;
LABEL_365:
                  v244 = v243 == *(double *)Buf2;
LABEL_366:
                  v15 = 1;
                  if ( v244 )
                  {
                    goto LABEL_10;
                  }
                  goto LABEL_9;
                }
                v483 = v482 - 1;
                if ( v483 )
                {
                  v484 = v483 - 1;
                  if ( v484 )
                  {
                    v485 = v484 - 1;
                    if ( v485 )
                    {
                      if ( v485 != 1 )
                      {
                        goto LABEL_22;
                      }
                      v38 = *(double *)Buf2 < *(double *)a2;
                    }
                    else
                    {
                      v38 = *(double *)a2 < *(double *)Buf2;
                    }
LABEL_68:
                    *a8 = !v38;
                    goto LABEL_1228;
                  }
                  v52 = *(double *)Buf2 < *(double *)a2;
                  v53 = *(double *)Buf2 == *(double *)a2;
                }
                else
                {
                  v52 = *(double *)a2 < *(double *)Buf2;
                  v53 = *(double *)a2 == *(double *)Buf2;
                }
LABEL_91:
                v54 = !v52 && !v53;
                goto LABEL_92;
              default:
                goto LABEL_22;
            }
            goto LABEL_161;
          case 0x10u:
            if ( a5 != 16 )
            {
              goto LABEL_22;
            }
            v529 = v14 - 2;
            if ( v529 )
            {
              v530 = v529 - 1;
              if ( v530 )
              {
                v531 = v530 - 1;
                if ( v531 )
                {
                  v532 = v531 - 1;
                  if ( !v532 )
                  {
                    if ( (unsigned int)CompareFileTimeType(a2, Buf2) != 1 )
                    {
                      v107 = CompareFileTimeType(a2, Buf2) == 0;
                      goto LABEL_161;
                    }
                    goto LABEL_1204;
                  }
                  if ( v532 != 1 )
                  {
                    goto LABEL_22;
                  }
                  if ( (unsigned int)CompareFileTimeType(a2, Buf2) == -1
                    || (v53 = (unsigned int)CompareFileTimeType(a2, Buf2) == 0, v107 = 0, v53) )
                  {
LABEL_1204:
                    v107 = 1;
                  }
LABEL_161:
                  *a8 = v107;
                  goto LABEL_1228;
                }
                v54 = CompareFileTimeType(a2, Buf2) == -1;
              }
              else
              {
                v54 = CompareFileTimeType(a2, Buf2) == 1;
              }
            }
            else
            {
              v54 = CompareFileTimeType(a2, Buf2) == 0;
            }
LABEL_92:
            *a8 = v54;
            goto LABEL_1228;
          case 0x11u:
            if ( v14 != 2 || a5 != 17 )
            {
              goto LABEL_22;
            }
LABEL_190:
            *a8 = *(_BYTE *)a2 == *(_BYTE *)Buf2;
            goto LABEL_1228;
          case 0x12u:
            if ( a5 != 18 )
            {
              goto LABEL_22;
            }
            if ( v14 == 11 )
            {
              goto LABEL_19;
            }
            if ( v14 != 2 )
            {
              if ( v14 - 9 > 1 )
              {
                goto LABEL_22;
              }
LABEL_19:
              v15 = SubstringMatch((__int16 *)a2, (__int16 *)Buf2, v13, v14);
              goto LABEL_10;
            }
LABEL_597:
            if ( !v13 )
            {
              goto LABEL_585;
            }
            if ( (_DWORD)v8 && (_DWORD)v8 == a7 )
            {
              *a8 = wcsicmp((const wchar_t *)a2, (const wchar_t *)Buf2) == 0;
            }
            goto LABEL_1228;
          case 0x15u:
            if ( a5 != 21 || v14 != 2 )
            {
              goto LABEL_22;
            }
            if ( a2[4] != Buf2[4] )
            {
              goto LABEL_9;
            }
            v533 = *(_QWORD *)a2 - *(_QWORD *)Buf2;
            if ( *(_QWORD *)a2 == *(_QWORD *)Buf2 )
            {
              v533 = *((_QWORD *)a2 + 1) - *((_QWORD *)Buf2 + 1);
            }
            v244 = v533 == 0;
            goto LABEL_366;
          case 0x16u:
            v534 = a5 == 22;
            goto LABEL_1218;
          case 0x17u:
            if ( a5 != 23 || v14 != 2 )
            {
              goto LABEL_22;
            }
            if ( (_DWORD)v8 != a7 )
            {
              goto LABEL_9;
            }
            if ( !(_DWORD)v8 )
            {
              goto LABEL_588;
            }
            if ( memcmp(a2, Buf2, v8) )
            {
              goto LABEL_9;
            }
            v15 = 1;
            goto LABEL_10;
          case 0x18u:
            v534 = a5 == 24;
LABEL_1218:
            if ( !v534 || v14 != 2 )
            {
              goto LABEL_22;
            }
LABEL_1220:
            *a8 = *a2 == *Buf2;
            goto LABEL_1228;
          case 0x19u:
            if ( (a5 == 18 || a5 == 25) && v14 == 2 )
            {
              goto LABEL_597;
            }
            goto LABEL_22;
          default:
            goto LABEL_22;
        }
      }
      if ( v14 != 2 )
      {
        goto LABEL_22;
      }
      goto LABEL_585;
    }
    if ( a1 == 4109 )
    {
      if ( ((a5 - 13) & 0xFFFFEFFF) != 0 )
      {
        goto LABEL_22;
      }
      if ( v14 != 2 )
      {
        if ( v14 != 0x10000000 )
        {
          goto LABEL_22;
        }
        v107 = ArrayContains((__int64)a2, v8, (__int64)Buf2, a7, 16LL);
        goto LABEL_161;
      }
LABEL_585:
      if ( (_DWORD)v8 == a7 && (!(_DWORD)v8 || !memcmp(a2, Buf2, v8)) )
      {
LABEL_588:
        v15 = 1;
        goto LABEL_10;
      }
      goto LABEL_9;
    }
    if ( a1 != 8210 || ((a5 - 18) & 0xFFFFDFFF) != 0 )
    {
      goto LABEL_22;
    }
    if ( v14 == 4096 )
    {
      *a8 = StringListContains((wchar_t *)a2, a5, (const wchar_t *)Buf2, v13);
      goto LABEL_1228;
    }
    if ( v14 != 2 )
    {
      if ( v14 == 0x4000 || v14 == 0x2000 || v14 == 12288 )
      {
        *a8 = StringListElementSubstringMatch((__int16 *)a2, a5, (__int16 *)Buf2, v13, v14);
        goto LABEL_1228;
      }
      goto LABEL_22;
    }
    if ( v13 )
    {
      goto LABEL_22;
    }
    if ( (_DWORD)v8 == a7 && (!(_DWORD)v8 || !memcmp(a2, Buf2, v8)) )
    {
      v237 = 1;
    }
    else
    {
LABEL_919:
      v237 = 0;
    }
LABEL_344:
    *a8 = v237;
    v11 = 0;
  }
LABEL_1228:
  if ( v12 )
  {
    LOBYTE(v10) = *a8 == 0;
    *a8 = v10;
  }
  return v11;
}
