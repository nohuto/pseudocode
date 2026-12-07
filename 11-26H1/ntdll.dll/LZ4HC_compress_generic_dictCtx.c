/*
 * XREFs of LZ4HC_compress_generic_dictCtx
 * Callers:
 *     LZ4HC_compress_generic
 * Callees:
 *     LZ4HC_countPattern
 *     LZ4HC_reverseCountPattern
 *     LZ4HC_rotatePattern
 *     LZ4HC_setExternalDict
 *     memmove
 */

__int64 __fastcall LZ4HC_compress_generic_dictCtx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        __int64 a6,
        int a7)
{
  __int64 v10; // r10
  __int64 v11; // rdi
  unsigned __int64 v12; // rax
  unsigned int v13; // r11d
  unsigned int *v14; // rdi
  __int64 *v15; // r15
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rbx
  unsigned __int64 v20; // r12
  size_t v21; // r8
  size_t v22; // rdi
  unsigned __int64 v23; // rax
  int v24; // eax
  unsigned int v26; // esi
  unsigned int *v27; // r8
  __int64 *v28; // r15
  __int64 v29; // rdx
  __int64 v30; // r9
  __int64 v31; // rbx
  unsigned __int64 v32; // r13
  size_t v33; // r9
  size_t v34; // rdi
  unsigned __int64 v35; // rax
  int v36; // eax
  unsigned __int64 v37; // rcx
  unsigned int v38; // r15d
  unsigned int v39; // r8d
  _QWORD *v40; // r14
  unsigned int v41; // r12d
  unsigned __int64 v42; // r9
  unsigned int v43; // esi
  unsigned int v44; // edx
  unsigned int v45; // r13d
  __int64 v46; // rbx
  _QWORD *v47; // rdi
  _QWORD *v48; // r10
  int v49; // eax
  unsigned int v50; // edx
  char *v51; // r8
  unsigned __int64 v52; // rax
  _QWORD *v53; // rdx
  _QWORD *i; // rcx
  _QWORD *v55; // r8
  __int64 v56; // rax
  __int64 v57; // r8
  _QWORD *v58; // rcx
  _QWORD *v59; // r10
  unsigned __int64 v60; // rdx
  __int64 v61; // r8
  _QWORD *v62; // r8
  signed int v63; // r11d
  int v64; // ecx
  _QWORD *v65; // r9
  unsigned __int64 v66; // rax
  _QWORD *v67; // rcx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  int v72; // r9d
  __int16 v73; // r8
  unsigned int *v74; // rcx
  int v75; // edx
  unsigned __int64 v76; // r15
  __int64 v77; // r11
  char *v78; // r12
  __int16 v79; // si
  int v80; // r10d
  unsigned __int64 v81; // r14
  __int64 v82; // r11
  unsigned int *v83; // r13
  __int16 v84; // r12
  int v85; // r15d
  __int64 v86; // rdi
  unsigned __int64 v87; // r11
  int v88; // ecx
  int v89; // r10d
  int v90; // r13d
  _BYTE *v91; // r8
  __int64 v92; // rsi
  unsigned __int64 v93; // rcx
  unsigned int v94; // r14d
  char *v95; // r9
  unsigned __int64 v96; // rax
  _QWORD *v97; // r8
  __int64 *v98; // rdx
  _WORD *v99; // r10
  __int64 v100; // rax
  unsigned __int64 v101; // rcx
  char v102; // al
  unsigned __int64 mm; // rax
  int v104; // r10d
  _BYTE *v105; // r8
  unsigned __int64 v106; // rcx
  unsigned __int64 v107; // rax
  _QWORD *v108; // r8
  __int64 *v109; // rdx
  _WORD *v110; // r9
  __int64 v111; // rax
  __int64 v112; // rcx
  unsigned __int64 v113; // r8
  char v114; // al
  unsigned __int64 n; // rax
  _BYTE *v116; // r9
  unsigned __int64 v117; // r8
  unsigned __int64 v118; // rax
  _QWORD *v119; // r9
  __int64 *v120; // rdx
  _WORD *v121; // r10
  __int64 v122; // rax
  unsigned __int64 v123; // r8
  char v124; // al
  unsigned __int64 ii; // rax
  int v126; // r11d
  int v127; // ecx
  _BYTE *v128; // r8
  unsigned __int64 v129; // r13
  unsigned __int64 v130; // rcx
  char *v131; // r9
  unsigned __int64 v132; // rax
  _QWORD *v133; // r8
  __int64 *v134; // rdx
  _WORD *v135; // r10
  __int64 v136; // rax
  unsigned __int64 v137; // rcx
  char v138; // al
  unsigned __int64 jj; // rax
  _BYTE *v140; // r8
  unsigned __int64 v141; // rcx
  char *v142; // r9
  unsigned __int64 v143; // rax
  _QWORD *v144; // r8
  __int64 *v145; // rdx
  _WORD *v146; // r10
  __int64 v147; // rax
  unsigned __int64 v148; // rcx
  char v149; // al
  unsigned __int64 j; // rax
  unsigned int v151; // edx
  signed int v152; // edx
  __int64 v153; // r9
  int v154; // r8d
  unsigned int v155; // eax
  unsigned int v156; // esi
  int v157; // r12d
  unsigned __int64 v158; // rdi
  unsigned __int64 v159; // r14
  unsigned int v160; // eax
  unsigned __int64 v161; // rdx
  unsigned int v162; // eax
  int v163; // r8d
  unsigned __int64 v164; // r11
  unsigned int v165; // r14d
  unsigned int v166; // edx
  unsigned __int64 v167; // r8
  __int64 v168; // rcx
  unsigned int v169; // ecx
  __int64 v170; // rcx
  __int64 v173; // rax
  _QWORD *v180; // rdx
  int v183; // edx
  int v184; // ecx
  char *v185; // r9
  unsigned int v186; // r8d
  unsigned int v187; // r11d
  unsigned __int64 v188; // rdi
  _QWORD *v189; // r15
  __int64 v190; // r10
  unsigned int v191; // edx
  unsigned int v192; // r14d
  unsigned int v193; // esi
  unsigned int v194; // r13d
  char *v195; // rcx
  char *v196; // r12
  int v197; // r10d
  int v198; // r11d
  unsigned __int64 v199; // rdx
  unsigned int v200; // r9d
  int v201; // eax
  __int64 v202; // r11
  char *v203; // r9
  bool v204; // zf
  int v205; // r10d
  __int64 v206; // rdx
  int v207; // ecx
  unsigned int v208; // eax
  unsigned __int64 v209; // rax
  char *v210; // rdx
  char *v211; // rcx
  _QWORD *v212; // r8
  _DWORD *v213; // rax
  char *v214; // r12
  _QWORD *v215; // r15
  unsigned int v216; // r9d
  unsigned __int64 v217; // rdi
  unsigned int v218; // r11d
  unsigned __int64 v219; // r10
  unsigned int v220; // r14d
  unsigned int v221; // edx
  unsigned int v222; // esi
  unsigned int v223; // r8d
  unsigned int v224; // r13d
  int v225; // r11d
  _DWORD *v226; // rcx
  int v227; // eax
  int v228; // r8d
  _QWORD *v229; // r12
  _QWORD *v230; // rdx
  __int64 v231; // r11
  char *v232; // r10
  int v233; // r9d
  __int64 v234; // rdx
  int v235; // ecx
  unsigned int v236; // eax
  unsigned __int64 v237; // rax
  _QWORD *v238; // rcx
  _QWORD *m; // rdx
  __int16 v240; // r11
  int v241; // r10d
  __int64 v242; // rax
  __int64 v243; // rsi
  __int64 v244; // r14
  unsigned __int64 v245; // r8
  char *v246; // r11
  _QWORD *v247; // rcx
  _QWORD *v248; // r9
  unsigned int v249; // edi
  signed int v250; // r9d
  char *v251; // r10
  unsigned __int64 v252; // rax
  _QWORD *v253; // rcx
  _QWORD *v254; // r9
  _QWORD *v255; // rdx
  unsigned int v256; // ecx
  int v257; // r15d
  int v258; // edx
  __int64 v259; // rsi
  int v260; // ecx
  unsigned int v261; // eax
  int v262; // r9d
  __int64 v263; // rsi
  __int64 v264; // r14
  unsigned __int64 v265; // r8
  _QWORD *v266; // r10
  _QWORD *v267; // rcx
  _QWORD *v268; // rdx
  unsigned int v269; // edi
  signed int v270; // r11d
  _QWORD *v271; // r9
  unsigned __int64 v272; // rax
  _QWORD *v273; // rcx
  _QWORD *k; // rdx
  unsigned __int64 v275; // r8
  unsigned __int64 v276; // r9
  unsigned __int64 v277; // rcx
  __int64 v278; // rdx
  _BYTE *v279; // rax
  unsigned __int64 v280; // rcx
  _QWORD *v281; // rcx
  _WORD *v282; // rbx
  __int64 v283; // rax
  char v284; // al
  unsigned __int64 kk; // rax
  unsigned int *v286; // r13
  __int64 *v287; // r15
  __int64 v288; // rdx
  unsigned __int64 v289; // rcx
  __int64 v290; // r8
  __int64 v291; // rbx
  unsigned __int64 v292; // r12
  size_t v293; // r8
  size_t v294; // rdi
  bool v295; // cf
  unsigned int v296; // edx
  int v297; // edx
  __int64 v298; // r10
  int v299; // r8d
  unsigned __int64 v300; // r14
  unsigned int v301; // eax
  unsigned int v302; // r9d
  unsigned int v303; // r12d
  unsigned __int64 v304; // r11
  unsigned int v305; // eax
  __int64 v306; // r11
  unsigned __int64 v307; // r14
  _QWORD *v308; // rsi
  unsigned __int64 v309; // rdx
  unsigned int v310; // eax
  int v311; // r8d
  unsigned int v312; // r11d
  unsigned int v313; // edx
  unsigned __int64 v314; // r8
  unsigned int v315; // ecx
  __int64 v316; // rcx
  int v317; // eax
  int v318; // r11d
  int v319; // ecx
  unsigned int v320; // ecx
  unsigned int v321; // ecx
  int v322; // ecx
  int v323; // r8d
  unsigned __int64 v324; // r14
  unsigned int v325; // eax
  unsigned int v326; // r9d
  unsigned int v327; // r15d
  unsigned int v328; // ecx
  int v329; // r12d
  unsigned __int64 v330; // r11
  unsigned int v331; // eax
  __int64 v332; // r11
  unsigned __int64 v333; // r14
  char *v334; // rsi
  unsigned __int64 v335; // rdx
  unsigned int v336; // eax
  int v337; // r8d
  unsigned int v338; // r11d
  unsigned int v339; // edx
  unsigned __int64 v340; // r8
  __int64 v341; // rcx
  int v342; // eax
  int v343; // r11d
  int v344; // ecx
  unsigned int v345; // ecx
  unsigned __int64 v346; // rcx
  char *v347; // r11
  unsigned int v348; // r9d
  unsigned int v349; // r15d
  __int64 v350; // r12
  unsigned int v351; // esi
  int v352; // r14d
  unsigned __int64 v353; // rdi
  unsigned int v354; // r14d
  unsigned int v355; // edx
  unsigned int v356; // r8d
  _DWORD *v357; // r8
  unsigned int v358; // r13d
  _QWORD *v359; // rbx
  unsigned int v360; // r8d
  unsigned int v361; // r10d
  int v362; // eax
  int v363; // edx
  unsigned int v364; // ecx
  char *v365; // rdx
  unsigned __int64 v366; // rax
  _QWORD *v367; // rcx
  char *i5; // rdx
  unsigned int v379; // ecx
  int v382; // edx
  __int64 v383; // rsi
  int v384; // ecx
  unsigned int v385; // eax
  int v386; // r11d
  __int64 v389; // rdx
  _QWORD *v390; // rcx
  _QWORD *v391; // r8
  __int64 v392; // rdx
  _QWORD *v393; // rdx
  signed int v394; // r10d
  int v395; // ecx
  _QWORD *v396; // r9
  unsigned __int64 v397; // rax
  _QWORD *v398; // rcx
  _QWORD *v399; // rdx
  unsigned int v400; // ecx
  unsigned int v411; // ecx
  int v412; // edi
  char *v413; // r10
  int v414; // edx
  __int16 v415; // r8
  char *v416; // rcx
  unsigned __int64 v417; // rsi
  __int64 v418; // r11
  unsigned int *v419; // r9
  __int16 v420; // r14
  int v421; // r12d
  unsigned __int64 v422; // r9
  __int64 v423; // r11
  __int16 v424; // r10
  unsigned int *v425; // r13
  int v426; // r15d
  char *v427; // r11
  _BYTE *v428; // r8
  __int64 v429; // rsi
  unsigned __int64 v430; // rcx
  unsigned int v431; // r14d
  unsigned __int64 v432; // rax
  _QWORD *v433; // r8
  __int64 *v434; // rdx
  _WORD *v435; // r9
  __int64 v436; // rax
  __int64 v437; // rcx
  unsigned __int64 v438; // r8
  char v439; // al
  int v440; // ecx
  unsigned __int64 v441; // r13
  _BYTE *v442; // r8
  __int64 *v443; // rdx
  unsigned __int64 v444; // rcx
  char *v445; // r9
  unsigned __int64 v446; // rax
  _QWORD *v447; // r8
  _WORD *v448; // r10
  __int64 v449; // rax
  unsigned __int64 v450; // rcx
  char v451; // al
  unsigned int v452; // ecx
  signed int v453; // ecx
  unsigned int v454; // eax
  unsigned int v455; // r14d
  int v456; // r15d
  char *v457; // rdi
  unsigned __int64 v458; // r11
  unsigned int v459; // eax
  char *v460; // r11
  __int64 v461; // rsi
  unsigned __int64 v462; // r10
  _QWORD *v463; // r9
  unsigned __int64 i6; // rcx
  _BYTE *i7; // rdx
  __int64 v466; // r8
  unsigned int v467; // edx
  unsigned __int64 v468; // r8
  int v469; // eax
  int v470; // r8d
  unsigned __int64 i8; // rcx
  _BYTE *i9; // rdx
  int v473; // ecx
  unsigned int v474; // ecx
  _BYTE *v475; // r8
  unsigned __int64 v476; // rcx
  char *v477; // r9
  unsigned __int64 v478; // rax
  _QWORD *v479; // r8
  __int64 *v480; // rdx
  _WORD *v481; // r10
  __int64 v482; // rax
  unsigned __int64 v483; // rcx
  char v484; // al
  __int64 v485; // rcx
  __int64 v488; // rax
  int v495; // edx
  int v496; // ecx
  unsigned __int64 i18; // rax
  _BYTE *v498; // r9
  unsigned __int64 v499; // r8
  unsigned __int64 v500; // rax
  _QWORD *v501; // r9
  __int64 *v502; // rdx
  _WORD *v503; // r10
  __int64 v504; // rax
  __int16 v505; // r9
  unsigned __int64 v506; // r8
  char v507; // al
  unsigned __int64 i19; // rax
  int v509; // ecx
  _BYTE *v510; // r8
  unsigned __int64 v511; // rcx
  char *v512; // r9
  unsigned __int64 v513; // rax
  _QWORD *v514; // r8
  __int64 *v515; // rdx
  _WORD *v516; // r10
  __int64 v517; // rax
  __int16 v518; // r11
  __int64 v519; // r8
  unsigned __int64 v520; // rcx
  char v521; // al
  unsigned __int64 i20; // rax
  char *v523; // rdi
  unsigned int v524; // r10d
  unsigned int v525; // r11d
  _QWORD *v526; // r15
  __int64 v527; // r12
  unsigned __int64 v528; // r8
  unsigned int v529; // r14d
  unsigned int v530; // edx
  unsigned int v531; // esi
  unsigned int v532; // r13d
  _DWORD *v533; // rdi
  unsigned int v534; // r9d
  unsigned int v535; // r11d
  __int64 v536; // r12
  _QWORD *v537; // rsi
  unsigned int v538; // edx
  unsigned int v539; // r8d
  unsigned int v540; // r14d
  _QWORD *v541; // rax
  unsigned int v542; // r13d
  unsigned int v543; // ecx
  int v544; // eax
  _QWORD *v545; // rdi
  int v546; // ecx
  int v547; // r11d
  _QWORD *v548; // rdi
  _QWORD *v549; // rdx
  _DWORD *v550; // rcx
  unsigned __int64 v555; // r8
  unsigned __int64 v556; // r9
  unsigned __int64 v557; // rcx
  __int64 v558; // rdx
  _BYTE *v559; // rax
  unsigned __int64 v560; // rcx
  _QWORD *v561; // rcx
  _WORD *v562; // rbx
  __int64 v563; // rax
  char v564; // al
  unsigned __int64 i22; // rax
  int v566; // edx
  __int64 v567; // r11
  char *v568; // r10
  int v569; // r8d
  __int64 v570; // rdx
  int v571; // ecx
  unsigned int v572; // r9d
  unsigned int v573; // eax
  unsigned __int64 v574; // rax
  _QWORD *v575; // rcx
  _QWORD *v576; // rdx
  int v578; // r9d
  __int64 v579; // r11
  char *v580; // r10
  int v581; // r8d
  __int64 v582; // rdx
  int v583; // ecx
  unsigned int v584; // eax
  unsigned __int64 v585; // rax
  _QWORD *v586; // rcx
  unsigned int v589; // ecx
  int v590; // ecx
  int v591; // r11d
  __int64 v592; // rcx
  int v593; // r14d
  unsigned int v594; // edi
  unsigned int v595; // r15d
  unsigned __int64 v596; // rdi
  unsigned __int64 v597; // r11
  unsigned int v598; // eax
  __int64 v599; // r11
  __int64 v600; // rsi
  unsigned __int64 v601; // r10
  _QWORD *v602; // r11
  unsigned __int64 v603; // rsi
  _QWORD *v604; // r9
  unsigned __int64 i15; // rcx
  _BYTE *i16; // rdx
  __int64 v607; // r9
  unsigned int v608; // edx
  unsigned __int64 v609; // r8
  unsigned int v610; // ecx
  unsigned int v611; // ecx
  __int64 v612; // r9
  unsigned int v613; // r15d
  int v614; // r14d
  char *v615; // rdi
  unsigned __int64 v616; // r11
  unsigned int v617; // eax
  char *v618; // r11
  __int64 v619; // rsi
  unsigned __int64 v620; // r10
  char *v621; // r11
  _QWORD *v622; // r9
  unsigned __int64 i10; // rcx
  _BYTE *i11; // rdx
  __int64 v625; // r9
  unsigned int v626; // edx
  unsigned __int64 v627; // r8
  __int64 v628; // rsi
  __int64 v629; // r14
  unsigned __int64 v630; // rdx
  _QWORD *v631; // rcx
  _QWORD *v632; // r9
  _QWORD *v633; // rdx
  unsigned int v635; // edi
  signed int v638; // r11d
  _QWORD *v639; // r10
  unsigned __int64 v640; // rax
  _QWORD *v641; // rcx
  _QWORD *v642; // rdx
  unsigned int v644; // ecx
  int v647; // edx
  __int64 v648; // rsi
  int v649; // ecx
  unsigned int v650; // eax
  int v651; // r11d
  int v652; // eax
  int v653; // r9d
  unsigned __int64 i12; // rcx
  _BYTE *i13; // rdx
  _QWORD *v656; // rdx
  __int64 v658; // rsi
  __int64 v659; // r14
  unsigned __int64 v660; // r8
  _QWORD *v661; // r9
  _QWORD *v662; // rcx
  _QWORD *v663; // rdx
  unsigned int v665; // edi
  signed int v668; // r11d
  _QWORD *v669; // r10
  unsigned __int64 v670; // rax
  _QWORD *v671; // rcx
  _QWORD *v672; // rdx
  unsigned int v674; // ecx
  int v677; // edx
  __int64 v678; // rsi
  int v679; // ecx
  unsigned int v680; // eax
  int v681; // eax
  int v682; // r9d
  unsigned __int64 v683; // rcx
  _BYTE *i17; // rdx
  unsigned __int64 v685; // rdx
  int v686; // r11d
  __int64 v687; // rax
  _QWORD *v688; // r14
  unsigned int v689; // edi
  unsigned int v690; // r8d
  unsigned __int64 v691; // r12
  unsigned int v692; // edx
  unsigned int v693; // esi
  unsigned int v694; // r10d
  unsigned int v695; // r15d
  unsigned __int64 v696; // rcx
  unsigned int v697; // r13d
  _QWORD *v698; // r11
  int v699; // edx
  unsigned int v700; // r9d
  unsigned int v701; // ecx
  char *v702; // rdx
  unsigned __int64 v703; // rax
  _QWORD *v704; // rcx
  __int64 v705; // rcx
  _QWORD *v706; // rdx
  unsigned int v708; // ecx
  __int64 v709; // rdx
  _QWORD *v710; // rcx
  _QWORD *v711; // r9
  __int64 v712; // r8
  __int64 v713; // rdx
  _QWORD *v714; // rdx
  signed int v717; // r10d
  signed int v720; // ecx
  unsigned int v721; // eax
  unsigned int v722; // esi
  unsigned int v723; // ecx
  __int16 v724; // si
  int v725; // r13d
  __int16 v726; // r12
  int v727; // edx
  unsigned __int64 v728; // r9
  __int16 v729; // r8
  unsigned __int64 v730; // r15
  unsigned __int64 v731; // rcx
  __int64 v732; // rdi
  unsigned __int64 v733; // r11
  int v734; // r10d
  unsigned int *v735; // rsi
  unsigned int v736; // r8d
  unsigned int v737; // r11d
  unsigned int v738; // edi
  _QWORD *v739; // r12
  __int64 v740; // r14
  unsigned __int64 v741; // r15
  unsigned int v742; // edx
  unsigned int v743; // r10d
  unsigned __int64 v744; // rcx
  unsigned int v745; // r13d
  __int64 v746; // r14
  int v747; // esi
  unsigned int v748; // edx
  unsigned int v749; // r9d
  int v750; // r10d
  unsigned int v751; // eax
  unsigned int v752; // r8d
  __int64 v753; // r11
  char *v754; // r10
  int v755; // r9d
  __int64 v756; // rdx
  int v757; // ecx
  unsigned int v758; // eax
  _QWORD *v759; // r14
  unsigned __int64 v760; // rax
  _QWORD *v761; // rcx
  _QWORD *v762; // rdx
  int v766; // ecx
  _QWORD *v767; // r8
  unsigned __int64 v768; // rax
  _QWORD *v769; // rcx
  _QWORD *v770; // rdx
  unsigned int v772; // ecx
  int v773; // r15d
  unsigned __int64 v774; // rdi
  unsigned __int64 v775; // r11
  unsigned int v776; // eax
  __int64 v777; // r11
  __int64 v778; // r14
  unsigned __int64 v779; // r12
  unsigned int v780; // eax
  unsigned __int64 v781; // rdx
  unsigned int v782; // eax
  unsigned int v783; // r8d
  unsigned int v784; // r11d
  int v785; // eax
  int v786; // eax
  int v787; // r11d
  unsigned int v788; // edx
  unsigned __int64 v789; // r8
  int v790; // ecx
  unsigned int v791; // ecx
  __int64 v792; // r12
  __int64 v793; // r13
  unsigned int v794; // esi
  __int64 v795; // rdi
  int v796; // r8d
  unsigned __int64 v797; // rcx
  _QWORD *v798; // r15
  __int64 v799; // rdx
  unsigned __int64 v800; // r10
  _QWORD *v801; // rcx
  __int64 v802; // rax
  __int64 v803; // rdx
  _QWORD *v804; // rdx
  unsigned int v806; // ecx
  signed int v809; // ecx
  int v810; // ecx
  unsigned int v811; // ecx
  __int64 v812; // rax
  __int64 v813; // rsi
  __int64 v814; // r14
  unsigned __int64 v815; // r8
  _QWORD *v816; // r10
  _QWORD *v817; // rcx
  _QWORD *v818; // rdx
  unsigned int v820; // edi
  signed int v823; // r9d
  _QWORD *v824; // r11
  unsigned __int64 v825; // rax
  _QWORD *v826; // rcx
  _QWORD *v827; // rdx
  unsigned int v829; // ecx
  int v832; // edx
  signed __int64 v833; // rsi
  int v834; // ecx
  unsigned int v835; // eax
  int v836; // r9d
  int v837; // r15d
  unsigned int v838; // r14d
  unsigned int v839; // ecx
  int v840; // edx
  int v841; // r10d
  unsigned __int64 v842; // r14
  int v843; // edx
  int v844; // ecx
  __int64 v845; // r13
  unsigned int v846; // r9d
  unsigned int v847; // esi
  unsigned __int64 v848; // rdi
  _QWORD *v849; // r12
  unsigned int v850; // edx
  unsigned int *v851; // r10
  unsigned int v852; // r15d
  unsigned __int64 v853; // rcx
  _QWORD *v854; // r14
  unsigned __int64 v855; // r8
  unsigned int v856; // r13d
  __int64 v857; // r15
  int v858; // r10d
  int v859; // r11d
  unsigned int v860; // edx
  unsigned int v861; // eax
  unsigned int v862; // r8d
  unsigned int v863; // r9d
  __int64 v864; // r11
  char *v865; // r10
  int v866; // r9d
  __int64 v867; // rdx
  int v868; // ecx
  unsigned __int64 v869; // rdi
  unsigned __int64 v870; // r11
  unsigned int v871; // eax
  __int64 v872; // r11
  __int64 v873; // rsi
  unsigned __int64 v874; // r12
  unsigned int v875; // eax
  unsigned __int64 v876; // rdx
  _QWORD *v877; // rsi
  unsigned int v878; // eax
  unsigned int v879; // r8d
  unsigned int v880; // r11d
  int v881; // eax
  int v882; // eax
  int v883; // r11d
  unsigned int v884; // eax
  unsigned int v885; // edx
  unsigned __int64 v886; // r8
  __int64 v887; // r12
  __int64 v888; // r13
  __int64 v889; // rsi
  unsigned int v890; // r14d
  __int64 v891; // rsi
  int v892; // edi
  unsigned __int64 v893; // rcx
  _QWORD *v894; // rbx
  __int64 v895; // r11
  unsigned __int64 v896; // r8
  _QWORD *v897; // rcx
  unsigned __int64 v898; // r8
  _QWORD *v899; // rdx
  unsigned int v901; // ecx
  unsigned int v904; // r10d
  int v905; // edx
  int v906; // r8d
  int v907; // ecx
  unsigned int v908; // eax
  int v909; // r10d
  int v910; // ecx
  unsigned __int64 v911; // rax
  _QWORD *v912; // rcx
  _QWORD *v913; // rdx
  unsigned int v915; // ecx
  __int64 v916; // rax
  __int64 v917; // rsi
  __int64 v918; // r14
  unsigned __int64 v919; // r8
  _QWORD *v920; // r10
  _QWORD *v921; // rcx
  _QWORD *v922; // rdx
  unsigned int v925; // edi
  int v928; // ecx
  int v929; // r15d
  unsigned int v930; // r14d
  unsigned int v931; // ecx
  int v932; // r9d
  int v933; // r15d
  unsigned __int64 v934; // r11
  int v935; // ecx
  int v936; // r10d
  int v937; // r13d
  _BYTE *v938; // r8
  __int64 v939; // rsi
  unsigned __int64 v940; // rcx
  unsigned int v941; // r14d
  char *v942; // r9
  unsigned __int64 v943; // rax
  _QWORD *v944; // r8
  __int64 *v945; // rdx
  _WORD *v946; // r10
  __int64 v947; // rax
  unsigned __int64 v948; // rcx
  char v949; // al
  unsigned __int64 i4; // rax
  signed int v953; // r11d
  _QWORD *v954; // r9
  unsigned __int64 v955; // rax
  _QWORD *v956; // rcx
  _QWORD *v957; // rdx
  unsigned int v959; // ecx
  __int64 v962; // rsi
  int v963; // edx
  int v964; // ecx
  unsigned __int64 v965; // r11
  unsigned int v966; // eax
  __int64 v967; // r11
  __int64 v968; // rsi
  unsigned __int64 v969; // r12
  unsigned int v970; // eax
  unsigned __int64 v971; // rdx
  _QWORD *v972; // rsi
  unsigned int v973; // eax
  unsigned int v974; // r8d
  unsigned int v975; // r11d
  int v976; // eax
  int v977; // eax
  int v978; // r11d
  unsigned int v979; // edx
  unsigned __int64 v980; // r8
  __int64 v981; // r12
  __int64 v982; // r13
  unsigned int v983; // r14d
  int v984; // r11d
  __int64 v985; // rbx
  signed __int64 v986; // r15
  _DWORD *v987; // rdi
  _QWORD *v988; // rdx
  _QWORD *v989; // rcx
  unsigned __int64 v990; // r8
  unsigned int v992; // ecx
  unsigned int v995; // r10d
  int v996; // edx
  signed __int64 v997; // r8
  int v998; // ecx
  unsigned int v999; // eax
  signed int v1000; // r10d
  int v1001; // ecx
  int v1002; // ecx
  _BYTE *v1003; // r8
  unsigned __int64 v1004; // rcx
  char *v1005; // r9
  unsigned __int64 v1006; // rax
  _QWORD *v1007; // r8
  __int64 *v1008; // rdx
  _WORD *v1009; // r10
  __int64 v1010; // rax
  __int64 v1011; // r8
  unsigned __int64 v1012; // rcx
  char v1013; // al
  unsigned __int64 i3; // rax
  _BYTE *v1015; // r8
  unsigned __int64 v1016; // rcx
  unsigned __int64 v1017; // rax
  _QWORD *v1018; // r8
  __int64 *v1019; // rdx
  _WORD *v1020; // r9
  __int64 v1021; // rax
  __int64 v1022; // rcx
  unsigned __int64 v1023; // r8
  char v1024; // al
  unsigned __int64 nn; // rax
  _BYTE *v1026; // r9
  unsigned __int64 v1027; // r8
  unsigned __int64 v1028; // rax
  _QWORD *v1029; // r9
  __int64 *v1030; // rdx
  _WORD *v1031; // r10
  __int64 v1032; // rax
  __int16 v1033; // di
  unsigned __int64 v1034; // r8
  char v1035; // al
  unsigned __int64 i2; // rax
  _BYTE *v1037; // r8
  unsigned __int64 v1038; // rcx
  char *v1039; // r9
  unsigned __int64 v1040; // rax
  _QWORD *v1041; // r8
  __int64 *v1042; // rdx
  _WORD *v1043; // r10
  __int64 v1044; // rax
  unsigned __int64 v1045; // rcx
  char v1046; // al
  __int16 v1047; // r11
  unsigned __int64 v1048; // r8
  unsigned __int64 v1049; // r9
  unsigned __int64 v1050; // rcx
  __int64 v1051; // rdx
  _BYTE *v1052; // rax
  unsigned __int64 v1053; // rcx
  _QWORD *v1054; // rcx
  _WORD *v1055; // rbx
  __int64 v1056; // rax
  char v1057; // al
  unsigned __int64 i1; // rax
  unsigned __int64 v1059; // rax
  int v1062; // ecx
  unsigned int v1066; // eax
  int v1067; // ecx
  unsigned int v1068; // ecx
  unsigned int v1072; // eax
  int v1073; // ecx
  unsigned int v1074; // ecx
  unsigned __int64 i21; // rax
  unsigned __int64 i14; // rax
  int v1084; // ecx
  int v1088; // ecx
  unsigned int v1089; // ecx
  unsigned int v1091; // eax
  unsigned int v1094; // eax
  int v1095; // r11d
  unsigned int v1096; // ecx
  unsigned int v1098; // r8d
  __int64 v1099; // r11
  unsigned int v1100; // r8d
  unsigned __int64 v1101; // r14
  unsigned int v1102; // r8d
  unsigned __int64 v1103; // r14
  unsigned int v1104; // eax
  unsigned int v1105; // eax
  unsigned int v1106; // eax
  __int64 v1107; // r8
  unsigned int v1108; // ecx
  __int64 v1109; // r8
  unsigned int v1110; // ecx
  __int64 v1111; // r9
  unsigned int v1112; // ecx
  __int64 v1113; // r9
  unsigned int v1114; // ecx
  __int64 v1115; // r8
  unsigned int v1116; // ecx
  __int64 v1117; // r8
  unsigned int v1118; // ecx
  __int64 v1119; // r8
  unsigned int v1120; // ecx
  __int64 v1121; // r8
  unsigned int v1122; // ecx
  __int64 v1123; // r8
  unsigned int v1124; // ecx
  int v1125; // [rsp+20h] [rbp-E0h]
  int v1126; // [rsp+20h] [rbp-E0h]
  int v1127; // [rsp+20h] [rbp-E0h]
  __int16 v1128; // [rsp+20h] [rbp-E0h]
  int v1129; // [rsp+20h] [rbp-E0h]
  int v1130; // [rsp+20h] [rbp-E0h]
  unsigned int v1131; // [rsp+20h] [rbp-E0h]
  int v1132; // [rsp+20h] [rbp-E0h]
  int v1133; // [rsp+24h] [rbp-DCh]
  int v1134; // [rsp+24h] [rbp-DCh]
  int v1135; // [rsp+24h] [rbp-DCh]
  unsigned int v1136; // [rsp+24h] [rbp-DCh]
  int v1137; // [rsp+24h] [rbp-DCh]
  unsigned int v1138; // [rsp+24h] [rbp-DCh]
  unsigned int v1139; // [rsp+24h] [rbp-DCh]
  int v1140; // [rsp+24h] [rbp-DCh]
  int v1141; // [rsp+28h] [rbp-D8h]
  __int16 v1142; // [rsp+28h] [rbp-D8h]
  __int16 v1143; // [rsp+28h] [rbp-D8h]
  __int16 v1144; // [rsp+2Ch] [rbp-D4h]
  int v1145; // [rsp+2Ch] [rbp-D4h]
  int v1146; // [rsp+2Ch] [rbp-D4h]
  unsigned int v1147; // [rsp+30h] [rbp-D0h]
  int v1148; // [rsp+30h] [rbp-D0h]
  unsigned int v1149; // [rsp+30h] [rbp-D0h]
  int v1150; // [rsp+30h] [rbp-D0h]
  int v1151; // [rsp+30h] [rbp-D0h]
  unsigned int v1152; // [rsp+30h] [rbp-D0h]
  __int16 v1153; // [rsp+34h] [rbp-CCh]
  int v1154; // [rsp+34h] [rbp-CCh]
  unsigned int v1155; // [rsp+34h] [rbp-CCh]
  unsigned int v1156; // [rsp+34h] [rbp-CCh]
  unsigned int v1157; // [rsp+38h] [rbp-C8h]
  unsigned int v1158; // [rsp+38h] [rbp-C8h]
  int v1159; // [rsp+38h] [rbp-C8h]
  unsigned int v1160; // [rsp+38h] [rbp-C8h]
  unsigned int v1161; // [rsp+38h] [rbp-C8h]
  unsigned int v1162; // [rsp+38h] [rbp-C8h]
  unsigned int v1163; // [rsp+38h] [rbp-C8h]
  int v1164; // [rsp+38h] [rbp-C8h]
  int v1165; // [rsp+38h] [rbp-C8h]
  unsigned int v1166; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1167; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1168; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1169; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1170; // [rsp+3Ch] [rbp-C4h]
  int v1171; // [rsp+3Ch] [rbp-C4h]
  int v1172; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1173; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1174; // [rsp+3Ch] [rbp-C4h]
  unsigned __int64 v1175; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v1176; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v1177; // [rsp+40h] [rbp-C0h]
  __int16 v1178; // [rsp+48h] [rbp-B8h]
  int v1179; // [rsp+48h] [rbp-B8h]
  unsigned int v1180; // [rsp+48h] [rbp-B8h]
  int v1181; // [rsp+48h] [rbp-B8h]
  __int16 v1182; // [rsp+48h] [rbp-B8h]
  unsigned int v1183; // [rsp+48h] [rbp-B8h]
  int v1184; // [rsp+48h] [rbp-B8h]
  unsigned int v1185; // [rsp+48h] [rbp-B8h]
  int v1186; // [rsp+4Ch] [rbp-B4h]
  __int16 v1187; // [rsp+4Ch] [rbp-B4h]
  unsigned int v1188; // [rsp+4Ch] [rbp-B4h]
  unsigned int v1189; // [rsp+4Ch] [rbp-B4h]
  __int16 v1190; // [rsp+4Ch] [rbp-B4h]
  unsigned int v1191; // [rsp+4Ch] [rbp-B4h]
  unsigned int v1192; // [rsp+4Ch] [rbp-B4h]
  unsigned int v1193; // [rsp+4Ch] [rbp-B4h]
  __int16 v1194; // [rsp+4Ch] [rbp-B4h]
  int v1195; // [rsp+50h] [rbp-B0h]
  int v1196; // [rsp+50h] [rbp-B0h]
  int v1197; // [rsp+50h] [rbp-B0h]
  __int16 v1198; // [rsp+50h] [rbp-B0h]
  unsigned int v1199; // [rsp+54h] [rbp-ACh]
  unsigned int v1200; // [rsp+54h] [rbp-ACh]
  __int16 v1201; // [rsp+54h] [rbp-ACh]
  unsigned int v1202; // [rsp+54h] [rbp-ACh]
  unsigned int v1203; // [rsp+54h] [rbp-ACh]
  int v1204; // [rsp+54h] [rbp-ACh]
  unsigned int v1205; // [rsp+54h] [rbp-ACh]
  int v1206; // [rsp+54h] [rbp-ACh]
  int v1207; // [rsp+54h] [rbp-ACh]
  _DWORD *v1208; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v1209; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v1210; // [rsp+58h] [rbp-A8h]
  int v1211; // [rsp+60h] [rbp-A0h]
  int v1212; // [rsp+60h] [rbp-A0h]
  __int16 v1213; // [rsp+60h] [rbp-A0h]
  int v1214; // [rsp+60h] [rbp-A0h]
  int v1215; // [rsp+60h] [rbp-A0h]
  int v1216; // [rsp+60h] [rbp-A0h]
  unsigned int v1217; // [rsp+60h] [rbp-A0h]
  int v1218; // [rsp+60h] [rbp-A0h]
  int v1219; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v1220; // [rsp+68h] [rbp-98h]
  unsigned __int64 v1221; // [rsp+68h] [rbp-98h]
  unsigned __int64 v1222; // [rsp+68h] [rbp-98h]
  int v1223; // [rsp+70h] [rbp-90h]
  __int16 v1224; // [rsp+70h] [rbp-90h]
  unsigned int v1225; // [rsp+70h] [rbp-90h]
  __int16 v1226; // [rsp+70h] [rbp-90h]
  __int16 v1227; // [rsp+70h] [rbp-90h]
  int v1228; // [rsp+70h] [rbp-90h]
  int v1229; // [rsp+70h] [rbp-90h]
  int v1230; // [rsp+70h] [rbp-90h]
  unsigned int v1231; // [rsp+74h] [rbp-8Ch]
  int v1232; // [rsp+74h] [rbp-8Ch]
  unsigned int v1233; // [rsp+74h] [rbp-8Ch]
  unsigned int v1234; // [rsp+74h] [rbp-8Ch]
  int v1235; // [rsp+74h] [rbp-8Ch]
  int v1236; // [rsp+74h] [rbp-8Ch]
  unsigned int v1237; // [rsp+74h] [rbp-8Ch]
  __int16 v1238; // [rsp+74h] [rbp-8Ch]
  unsigned int v1239; // [rsp+74h] [rbp-8Ch]
  unsigned __int64 v1240; // [rsp+78h] [rbp-88h]
  unsigned __int64 v1241; // [rsp+78h] [rbp-88h]
  unsigned __int64 v1242; // [rsp+78h] [rbp-88h]
  _WORD *v1243; // [rsp+80h] [rbp-80h]
  unsigned __int64 v1244; // [rsp+80h] [rbp-80h]
  _QWORD *v1245; // [rsp+80h] [rbp-80h]
  _QWORD *v1246; // [rsp+80h] [rbp-80h]
  int v1247; // [rsp+88h] [rbp-78h]
  int v1248; // [rsp+88h] [rbp-78h]
  int v1249; // [rsp+88h] [rbp-78h]
  unsigned int v1250; // [rsp+88h] [rbp-78h]
  unsigned int v1251; // [rsp+88h] [rbp-78h]
  unsigned int v1252; // [rsp+88h] [rbp-78h]
  unsigned int v1253; // [rsp+88h] [rbp-78h]
  _WORD *v1254; // [rsp+90h] [rbp-70h]
  unsigned __int64 v1255; // [rsp+90h] [rbp-70h]
  unsigned __int64 v1256; // [rsp+90h] [rbp-70h]
  char *v1257; // [rsp+90h] [rbp-70h]
  char *v1258; // [rsp+90h] [rbp-70h]
  _QWORD *v1259; // [rsp+90h] [rbp-70h]
  unsigned __int64 v1260; // [rsp+90h] [rbp-70h]
  unsigned __int64 v1261; // [rsp+90h] [rbp-70h]
  unsigned __int64 v1262; // [rsp+90h] [rbp-70h]
  unsigned __int64 v1263; // [rsp+98h] [rbp-68h]
  unsigned __int64 v1264; // [rsp+98h] [rbp-68h]
  unsigned __int64 v1265; // [rsp+98h] [rbp-68h]
  _QWORD *v1266; // [rsp+A0h] [rbp-60h]
  char *v1267; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v1268; // [rsp+A0h] [rbp-60h]
  unsigned int *v1269; // [rsp+A0h] [rbp-60h]
  unsigned int *v1270; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v1271; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v1272; // [rsp+A0h] [rbp-60h]
  _WORD *v1273; // [rsp+A8h] [rbp-58h]
  _QWORD *v1274; // [rsp+A8h] [rbp-58h]
  _DWORD *v1275; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v1276; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v1277; // [rsp+A8h] [rbp-58h]
  _DWORD *v1278; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v1279; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v1280; // [rsp+A8h] [rbp-58h]
  _WORD *v1281; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v1282; // [rsp+B0h] [rbp-50h]
  _WORD *v1283; // [rsp+B0h] [rbp-50h]
  __int64 *v1284; // [rsp+B8h] [rbp-48h]
  __int64 *v1285; // [rsp+B8h] [rbp-48h]
  __int64 *v1286; // [rsp+B8h] [rbp-48h]
  char *v1287; // [rsp+C0h] [rbp-40h]
  unsigned int *v1288; // [rsp+C0h] [rbp-40h]
  _WORD *v1289; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v1290; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v1291; // [rsp+C8h] [rbp-38h]
  char *v1292; // [rsp+C8h] [rbp-38h]
  _QWORD *v1293; // [rsp+C8h] [rbp-38h]
  _QWORD *v1294; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v1295; // [rsp+C8h] [rbp-38h]
  _QWORD *v1296; // [rsp+C8h] [rbp-38h]
  unsigned int v1297; // [rsp+D0h] [rbp-30h]
  int v1298; // [rsp+D0h] [rbp-30h]
  int v1299; // [rsp+D0h] [rbp-30h]
  int v1300; // [rsp+D0h] [rbp-30h]
  int v1301; // [rsp+D0h] [rbp-30h]
  int v1302; // [rsp+D0h] [rbp-30h]
  _QWORD *v1303; // [rsp+D0h] [rbp-30h]
  _QWORD *v1304; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v1305; // [rsp+D8h] [rbp-28h]
  __int64 v1306; // [rsp+D8h] [rbp-28h]
  _QWORD *v1307; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v1308; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v1309; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v1310; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v1311; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v1312; // [rsp+F0h] [rbp-10h]
  __int64 v1313; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v1314; // [rsp+F0h] [rbp-10h]
  unsigned int *v1315; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v1316; // [rsp+F8h] [rbp-8h]
  __int64 v1317; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v1318; // [rsp+F8h] [rbp-8h]
  __int64 v1319; // [rsp+F8h] [rbp-8h]
  unsigned int *v1320; // [rsp+F8h] [rbp-8h]
  __int64 v1321; // [rsp+100h] [rbp+0h]
  unsigned __int64 v1322; // [rsp+100h] [rbp+0h]
  _QWORD *v1323; // [rsp+100h] [rbp+0h]
  __int64 v1324; // [rsp+100h] [rbp+0h]
  unsigned __int64 v1325; // [rsp+100h] [rbp+0h]
  unsigned __int64 v1326; // [rsp+100h] [rbp+0h]
  unsigned __int64 v1327; // [rsp+100h] [rbp+0h]
  __int64 v1328; // [rsp+108h] [rbp+8h]
  __int64 v1329; // [rsp+108h] [rbp+8h]
  __int64 v1330; // [rsp+108h] [rbp+8h]
  unsigned __int64 v1331; // [rsp+108h] [rbp+8h]
  unsigned __int64 v1332; // [rsp+108h] [rbp+8h]
  unsigned __int64 v1333; // [rsp+108h] [rbp+8h]
  unsigned __int64 v1334; // [rsp+110h] [rbp+10h]
  __int64 v1335; // [rsp+110h] [rbp+10h]
  unsigned __int64 v1336; // [rsp+110h] [rbp+10h]
  __int64 v1337; // [rsp+110h] [rbp+10h]
  unsigned __int64 v1338; // [rsp+110h] [rbp+10h]
  __int64 v1339; // [rsp+110h] [rbp+10h]
  __int64 v1340; // [rsp+110h] [rbp+10h]
  __int64 v1341; // [rsp+118h] [rbp+18h]
  unsigned __int64 v1342; // [rsp+118h] [rbp+18h]
  unsigned __int64 v1343; // [rsp+118h] [rbp+18h]
  unsigned __int64 v1344; // [rsp+118h] [rbp+18h]
  unsigned __int64 v1345; // [rsp+118h] [rbp+18h]
  __int64 v1346; // [rsp+118h] [rbp+18h]
  unsigned __int64 v1347; // [rsp+120h] [rbp+20h]
  unsigned __int64 v1348; // [rsp+120h] [rbp+20h]
  unsigned __int64 v1349; // [rsp+120h] [rbp+20h]
  char *v1350; // [rsp+120h] [rbp+20h]
  _QWORD *v1351; // [rsp+128h] [rbp+28h]
  unsigned __int64 v1352; // [rsp+128h] [rbp+28h]
  unsigned __int64 v1353; // [rsp+128h] [rbp+28h]
  __int64 v1354; // [rsp+128h] [rbp+28h]
  unsigned __int64 v1355; // [rsp+128h] [rbp+28h]
  unsigned __int64 v1356; // [rsp+128h] [rbp+28h]
  __int64 v1357; // [rsp+130h] [rbp+30h]
  __int64 v1358; // [rsp+130h] [rbp+30h]
  int v1359; // [rsp+138h] [rbp+38h] BYREF
  int v1360; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v1361; // [rsp+148h] [rbp+48h] BYREF
  int v1362; // [rsp+150h] [rbp+50h] BYREF
  int v1363; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1364; // [rsp+160h] [rbp+60h] BYREF
  unsigned __int64 v1365; // [rsp+168h] [rbp+68h]
  int v1367; // [rsp+1C8h] [rbp+C8h]
  int v1368; // [rsp+1D0h] [rbp+D0h]
  int v1370; // [rsp+1E8h] [rbp+E8h]
  __int16 v1371; // [rsp+1E8h] [rbp+E8h]
  int v1372; // [rsp+1E8h] [rbp+E8h]

  v1368 = a3;
  v1367 = a2;
  v10 = *(_QWORD *)(a1 + 0x40000);
  v11 = a1;
  v12 = v10 + (unsigned int)(*(_DWORD *)(a1 + 262168) - *(_DWORD *)(a1 + 262172)) - *(_QWORD *)(a1 + 262152);
  if ( v12 >= 0x10000 )
  {
    v13 = 0;
    *(_QWORD *)(a1 + 262184) = 0LL;
    if ( a7 == 2 && a5 < 1 || *a4 > 0x7E000000 )
    {
      return v13;
    }
    v14 = (unsigned int *)a2;
    v1220 = a2;
    *(_QWORD *)(a1 + 0x40000) = v10 + (int)*a4;
    v15 = (__int64 *)a2;
    v16 = (int)*a4;
    v17 = a3 + a5;
    v1284 = (__int64 *)a2;
    v18 = a2 + v16;
    *a4 = 0;
    v19 = a3;
    v1321 = v18;
    v20 = v17 - 5;
    v1273 = (_WORD *)v19;
    if ( a7 != 2 )
    {
      v20 = v17;
    }
    HIDWORD(v1243) = HIDWORD(v19);
    v1263 = v20;
    if ( (int)v16 < 13 )
    {
LABEL_7:
      v21 = v18 - (_QWORD)v15;
      v22 = v21;
      if ( a7 != 2 )
      {
        if ( !a7 )
        {
          goto LABEL_9;
        }
LABEL_71:
        if ( v19 + v21 + (v21 + 240) / 0xFF + 1 > v20 )
        {
          if ( a7 == 1 )
          {
            v24 = 0;
LABEL_13:
            *(_BYTE *)(a1 + 262183) = 1;
            return (unsigned int)v24;
          }
          v22 = v20 - v19 - ((v20 - v19 + 240) >> 8) - 1;
        }
LABEL_9:
        if ( v22 < 0xF )
        {
          LOBYTE(v23) = 16 * v22;
        }
        else
        {
          *(_BYTE *)v19 = -16;
          v23 = v22 - 15;
          ++v19;
          while ( v23 >= 0xFF )
          {
            *(_BYTE *)v19++ = -1;
            v23 -= 255LL;
          }
        }
        *(_BYTE *)v19 = v23;
        memmove((void *)(v19 + 1), v15, v22);
        *a4 = v22 + (_DWORD)v15 - v1367;
        v24 = v19 + 1 - v1368 + v22;
        if ( v24 > 0 )
        {
          return (unsigned int)v24;
        }
        goto LABEL_13;
      }
LABEL_70:
      v20 += 5LL;
      goto LABEL_71;
    }
    v1240 = 0LL;
    v1175 = v18 - 5;
    v37 = v18 - 12;
    v1209 = v18 - 12;
    v1305 = v18 - 8;
    v1309 = v18 - 6;
    v1282 = 0LL;
LABEL_35:
    while ( 2 )
    {
      if ( (unsigned __int64)v14 > v37 )
      {
        v18 = v1321;
        goto LABEL_7;
      }
      v38 = *v14;
      v1370 = 3;
      v1186 = *v14;
      v39 = *(_DWORD *)(a1 + 262172);
      v40 = *(_QWORD **)(a1 + 262152);
      v41 = v39;
      v42 = *(_QWORD *)(a1 + 262160);
      v43 = (_DWORD)v14 + *(_DWORD *)(a1 + 262168) - (_DWORD)v40;
      v1166 = *(_DWORD *)(a1 + 262168);
      v1266 = v40;
      v1178 = v43;
      v1199 = v39;
      if ( v39 + 0x10000 <= v43 )
      {
        v41 = v43 - 0xFFFF;
      }
      v1255 = *(_QWORD *)(a1 + 262160);
      v1231 = v41;
      v44 = *(_DWORD *)(a1 + 262176);
      v1144 = 0;
      if ( v44 < v43 )
      {
        do
        {
          v1107 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v40 + v44 - (unsigned __int64)v1166)) >> 17;
          v1108 = v44 - *(_DWORD *)(a1 + 4 * v1107);
          if ( v1108 > 0xFFFF )
          {
            LOWORD(v1108) = -1;
          }
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v44 + 0x20000) = v1108;
          *(_DWORD *)(a1 + 4 * v1107) = v44++;
        }
        while ( v44 < v43 );
        v38 = v1186;
        v39 = v1199;
      }
      *(_DWORD *)(a1 + 262176) = v43;
      v45 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(-1640531535 * *v14) >> 17));
      if ( v45 >= v41 )
      {
        v46 = v1166;
        v47 = v14 + 1;
        v48 = (_QWORD *)(v1220 + 12);
        v1133 = 0;
        v1347 = 0LL;
        v1334 = v42 + v1166 - (unsigned __int64)v39;
        v49 = 256;
        v1211 = (unsigned __int16)v38;
        v50 = HIWORD(v38);
        v1157 = HIBYTE(v38);
        v1247 = (unsigned __int8)v38;
        v1223 = 256;
        v1351 = v47;
        v1167 = HIWORD(v38);
        while ( 1 )
        {
          if ( v49 <= 0 )
          {
LABEL_79:
            v19 = (__int64)v1273;
            v13 = 0;
            v14 = (unsigned int *)v1220;
            goto LABEL_80;
          }
          if ( v45 >= (unsigned int)v46 )
          {
            v51 = (char *)v40 + v45 - (unsigned int)v46;
            v41 = v1231;
            if ( *(_WORD *)(v1370 + v1220 - 1) == *(_WORD *)&v51[v1370 - 1] && *(_DWORD *)v51 == v38 )
            {
              v52 = v1209;
              v53 = v47;
              if ( (unsigned __int64)v47 >= v1209 )
              {
                i = v47;
                v55 = (_QWORD *)((char *)v40 + v45 - (unsigned int)v46 + 4);
                goto LABEL_232;
              }
              v170 = *(_QWORD *)(v51 + 4);
              if ( *v47 == v170 )
              {
                v53 = v48;
                v55 = v51 + 12;
                for ( i = v48; ; ++i )
                {
                  v52 = v1209;
LABEL_232:
                  if ( (unsigned __int64)i >= v52 )
                  {
                    break;
                  }
                  _R9 = *v55 ^ *v53;
                  if ( *v53 != *v55 )
                  {
                    __asm { tzcnt   rax, r9 }
                    v151 = ((unsigned int)_RAX >> 3) - (_DWORD)v47 + (_DWORD)v53;
                    goto LABEL_182;
                  }
                  v53 = i + 1;
                  ++v55;
                }
                if ( (unsigned __int64)i < v1305 && *(_DWORD *)v55 == *(_DWORD *)v53 )
                {
                  v53 = (_QWORD *)((char *)i + 4);
                  v55 = (_QWORD *)((char *)v55 + 4);
                  i = (_QWORD *)((char *)i + 4);
                }
                if ( (unsigned __int64)i < v1309 && *(_WORD *)v55 == *(_WORD *)v53 )
                {
                  v53 = (_QWORD *)((char *)i + 2);
                  v55 = (_QWORD *)((char *)v55 + 2);
                  i = (_QWORD *)((char *)i + 2);
                }
                if ( (unsigned __int64)i < v1175 && *(_BYTE *)v55 == *(_BYTE *)v53 )
                {
                  LODWORD(v53) = (_DWORD)i + 1;
                }
                v151 = (_DWORD)v53 - (_DWORD)v47;
              }
              else
              {
                _RAX = v170 ^ *v47;
                __asm { tzcnt   rdx, rax }
                v151 = (unsigned int)_RDX >> 3;
              }
LABEL_182:
              v152 = v151 + 4;
              if ( v152 > v1370 )
              {
                v1370 = v152;
                v1144 = v43 - v45;
              }
              v50 = v1167;
            }
            goto LABEL_185;
          }
          if ( v45 > (int)v46 - 4 )
          {
            goto LABEL_185;
          }
          v56 = v45 - v39;
          v57 = v56;
          if ( *(_DWORD *)(v56 + v42) != v38 )
          {
            goto LABEL_185;
          }
          v58 = v47;
          v59 = (_QWORD *)(v1220 + (unsigned int)v46 - v45);
          if ( (unsigned __int64)v59 > v1175 )
          {
            v59 = (_QWORD *)v1175;
          }
          if ( v47 >= (_QWORD *)((char *)v59 - 7) )
          {
            break;
          }
          v173 = *(_QWORD *)(v56 + v42 + 4);
          if ( v173 == *v47 )
          {
            v60 = v1220 + 12;
            v61 = v57 + 12;
            v58 = (_QWORD *)(v1220 + 12);
LABEL_53:
            v62 = (_QWORD *)(v42 + v61);
            while ( v60 < (unsigned __int64)v59 - 7 )
            {
              _R9 = *v58 ^ *v62;
              if ( *v62 != *v58 )
              {
                __asm { tzcnt   r11, r9 }
                v63 = (_DWORD)v58 + ((unsigned int)_R11 >> 3) - (_DWORD)v47;
                goto LABEL_65;
              }
              v58 = (_QWORD *)(v60 + 8);
              ++v62;
              v60 += 8LL;
            }
            if ( v60 < (unsigned __int64)v59 - 3 && *(_DWORD *)v62 == *(_DWORD *)v58 )
            {
              v58 = (_QWORD *)(v60 + 4);
              v62 = (_QWORD *)((char *)v62 + 4);
              v60 += 4LL;
            }
            if ( v60 < (unsigned __int64)v59 - 1 && *(_WORD *)v62 == *(_WORD *)v58 )
            {
              v58 = (_QWORD *)(v60 + 2);
              v62 = (_QWORD *)((char *)v62 + 2);
              v60 += 2LL;
            }
            if ( v60 < (unsigned __int64)v59 && *(_BYTE *)v62 == *(_BYTE *)v58 )
            {
              LODWORD(v58) = v60 + 1;
            }
            v63 = (_DWORD)v58 - (_DWORD)v47;
            goto LABEL_65;
          }
          _RAX = *v47 ^ v173;
          __asm { tzcnt   r11, rax }
          v63 = (unsigned int)_R11 >> 3;
LABEL_65:
          v64 = v63 + 4;
          v65 = (_QWORD *)(v1220 + 4 + v63);
          if ( v65 == v59 && (unsigned __int64)v59 < v1175 )
          {
            v66 = v1209;
            v67 = (_QWORD *)(v1220 + 4 + v63);
            if ( (unsigned __int64)v65 >= v1209 )
            {
              v180 = v40;
              while ( (unsigned __int64)v67 < v66 )
              {
                _R8 = *v67 ^ *v180;
                if ( *v180 != *v67 )
                {
                  __asm { tzcnt   rax, r8 }
                  v70 = ((unsigned int)_RAX >> 3) - (_DWORD)v65 + (_DWORD)v67;
                  goto LABEL_249;
                }
                ++v67;
                ++v180;
LABEL_237:
                v66 = v1209;
              }
              if ( (unsigned __int64)v67 < v1305 && *(_DWORD *)v180 == *(_DWORD *)v67 )
              {
                v67 = (_QWORD *)((char *)v67 + 4);
                v180 = (_QWORD *)((char *)v180 + 4);
              }
              if ( (unsigned __int64)v67 < v1309 && *(_WORD *)v180 == *(_WORD *)v67 )
              {
                v67 = (_QWORD *)((char *)v67 + 2);
                v180 = (_QWORD *)((char *)v180 + 2);
              }
              if ( (unsigned __int64)v67 < v1175 && *(_BYTE *)v180 == *(_BYTE *)v67 )
              {
                LODWORD(v67) = (_DWORD)v67 + 1;
              }
              v70 = (_DWORD)v67 - (_DWORD)v65;
            }
            else
            {
              if ( *v40 == *v65 )
              {
                v67 = v65 + 1;
                v180 = v40 + 1;
                goto LABEL_237;
              }
              _RAX = *v65 ^ *v40;
              __asm { tzcnt   rcx, rax }
              v70 = (unsigned int)_RCX >> 3;
            }
LABEL_249:
            v64 = v63 + v70 + 4;
          }
          v13 = v1133;
          v50 = v1167;
          if ( v64 > v1370 )
          {
            v1370 = v64;
            v1144 = v43 - v45;
          }
LABEL_185:
          v153 = a1;
          v154 = 1;
          if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v45 + 0x20000) != 1 )
          {
            goto LABEL_76;
          }
          if ( v13 )
          {
            v1133 = v13;
            if ( v13 != 2 )
            {
              goto LABEL_76;
            }
          }
          else
          {
            if ( v1211 != v50 || v1247 != v1157 )
            {
              v13 = 1;
              v1133 = 1;
LABEL_76:
              v71 = *(unsigned __int16 *)(v153 + 2LL * (unsigned __int16)v45 + 0x20000);
              goto LABEL_77;
            }
            v1133 = 2;
            v155 = LZ4HC_countPattern(v47, v1175, v38);
            v153 = a1;
            v154 = v13 - 1;
            v1347 = v155 + 4LL;
          }
          v156 = v45 - 1;
          if ( v45 - 1 < v41 || (unsigned int)v46 - v156 - v154 < 3 )
          {
            goto LABEL_76;
          }
          if ( v156 < (unsigned int)v46 )
          {
            v157 = v154;
            v158 = v1255 + v156 - v1199;
          }
          else
          {
            v157 = 0;
            v158 = (unsigned __int64)v40 + v156 - (unsigned int)v46;
          }
          if ( *(_DWORD *)v158 != v38 )
          {
            v41 = v1231;
            goto LABEL_76;
          }
          v159 = v1175;
          if ( v157 )
          {
            v159 = v1334;
          }
          v160 = LZ4HC_countPattern((_QWORD *)(v158 + 4), v159, v38);
          if ( v157 )
          {
            if ( v160 + v158 + 4 == v159 )
            {
              v1098 = v1186;
              v1099 = ((_BYTE)v160 + 4) & 3;
              if ( 8 * v1099 )
              {
                v1098 = __ROL4__(v1186, 8 * v1099);
              }
              LZ4HC_countPattern(v1266, v1175, v1098);
            }
            v161 = v1255;
          }
          else
          {
            v161 = (unsigned __int64)v1266;
          }
          v38 = v1186;
          v162 = LZ4HC_reverseCountPattern(v158, v161, v1186);
          v165 = v162;
          if ( !v157 && (_QWORD *)(v158 - v162) == v1266 && v1199 < (unsigned int)v46 )
          {
            v168 = 8LL * (-v162 & 3);
            if ( v168 )
            {
              v163 = __ROL4__(v163, v168);
            }
            v165 = LZ4HC_reverseCountPattern(v1334, v1255, v163) + v162;
          }
          v41 = v1231;
          v166 = v1231;
          if ( v156 - v165 > v1231 )
          {
            v166 = v156 - v165;
          }
          v167 = v164 + v156 - v166;
          if ( v167 >= v1347 && v164 <= v1347 )
          {
            v169 = v45 + v164 - v1347 - 1;
            v45 = v46;
            if ( (unsigned int)v46 - v169 - 1 >= 3 )
            {
              v45 = v169;
            }
            goto LABEL_205;
          }
          if ( (unsigned int)v46 - v166 - 1 < 3 )
          {
            v45 = v46;
LABEL_205:
            v40 = v1266;
            v13 = v1133;
            goto LABEL_78;
          }
          v40 = v1266;
          if ( v167 >= v1347 )
          {
            v167 = v1347;
          }
          if ( v1370 < v167 )
          {
            if ( v1220 + v46 - v166 - (_QWORD)v1266 > 0xFFFF )
            {
              goto LABEL_79;
            }
            v1370 = v167;
            v1144 = v1178 - v166;
          }
          v71 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v166 + 0x20000);
          if ( v71 > v166 )
          {
            goto LABEL_79;
          }
          v13 = v1133;
          v45 = v166;
LABEL_77:
          v45 -= v71;
LABEL_78:
          v47 = v1351;
          v49 = v1223 - 1;
          LOWORD(v43) = v1178;
          v42 = v1255;
          v39 = v1199;
          v48 = (_QWORD *)(v1220 + 12);
          v50 = v1167;
          --v1223;
          if ( v45 < v41 )
          {
            goto LABEL_79;
          }
        }
        v60 = (unsigned __int64)v47;
        v61 = v56 + 4;
        goto LABEL_53;
      }
LABEL_80:
      v72 = v1370;
      if ( v1370 < 4 )
      {
        v15 = v1284;
        v14 = (unsigned int *)((char *)v14 + 1);
        v1220 = (unsigned __int64)v14;
LABEL_171:
        v37 = v1209;
        v20 = v1263;
        continue;
      }
      break;
    }
    v73 = v1144;
    v74 = v14;
    v75 = v1370;
LABEL_82:
    v76 = v1209;
    v1212 = v75;
    v1224 = v73;
    v1315 = v74;
    while ( 1 )
    {
      v77 = v72;
      v1329 = v72;
      v78 = (char *)v14 + v72;
      v1287 = v78;
      if ( (unsigned __int64)v78 > v76 )
      {
        v79 = 0;
        v80 = 0;
        v1153 = 0;
        v1141 = 0;
        goto LABEL_85;
      }
      v1141 = v72;
      v185 = v78 - 2;
      v1240 = (unsigned __int64)(v78 - 2);
      v1352 = (unsigned __int64)(v78 - 2);
      v186 = *(_DWORD *)(a1 + 262172);
      v187 = v186;
      v188 = *(unsigned int *)(a1 + 262168);
      v189 = *(_QWORD **)(a1 + 262152);
      v190 = *(_QWORD *)(a1 + 262160);
      v191 = *(_DWORD *)(a1 + 262176);
      v192 = (_DWORD)v78 - 2 + *(_DWORD *)(a1 + 262168) - (_DWORD)v189;
      v193 = *(_DWORD *)(v78 - 2);
      v1274 = v189;
      v1158 = *(_DWORD *)(a1 + 262168);
      v1187 = v192;
      if ( v186 + 0x10000 <= v192 )
      {
        v187 = v192 - 0xFFFF;
      }
      v1200 = *(_DWORD *)(a1 + 262172);
      v1168 = v187;
      v1256 = *(_QWORD *)(a1 + 262160);
      v1134 = *(_DWORD *)(v78 - 2);
      v1153 = 0;
      if ( v191 < v192 )
      {
        do
        {
          v1109 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v189 + v191 - v188)) >> 17;
          v1110 = v191 - *(_DWORD *)(a1 + 4 * v1109);
          if ( v1110 > 0xFFFF )
          {
            LOWORD(v1110) = -1;
          }
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v191 + 0x20000) = v1110;
          *(_DWORD *)(a1 + 4 * v1109) = v191++;
        }
        while ( v191 < v192 );
        v186 = v1200;
      }
      *(_DWORD *)(a1 + 262176) = v192;
      v194 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v185) >> 17));
      if ( v194 >= v187 )
      {
        break;
      }
LABEL_444:
      v74 = v1315;
      v75 = v1212;
      v73 = v1224;
      v77 = v1329;
      v80 = v1141;
      v14 = (unsigned int *)v1220;
      v72 = v1370;
      v79 = v1153;
      v76 = v1209;
LABEL_85:
      if ( v80 <= v72 )
      {
        v15 = v1284;
        v140 = (_BYTE *)(v19 + 1);
        v129 = v1263;
        v92 = v19 >> 32;
        v141 = (char *)v14 - (char *)v1284;
        v94 = v19;
        v142 = (char *)v19;
        if ( a7 && v141 + v19 + v141 / 0xFF + 9 > v1263 )
        {
          goto LABEL_335;
        }
        if ( v141 < 0xF )
        {
          v140 = (_BYTE *)v19;
          *(_BYTE *)v19 = 16 * v141;
        }
        else
        {
          v143 = v141 - 15;
          *(_BYTE *)v19 = -16;
          while ( v143 >= 0xFF )
          {
            *v140++ = -1;
            v143 -= 255LL;
          }
          *v140 = v143;
        }
        v144 = v140 + 1;
        v145 = v1284;
        v146 = (_WORD *)((char *)v144 + v141);
        do
        {
          v147 = *v145++;
          *v144++ = v147;
        }
        while ( v144 < (_QWORD *)v146 );
        v19 = (__int64)(v146 + 1);
        v148 = v77 - 4;
        v1273 = v146 + 1;
        v1243 = v146 + 1;
        *v146 = v1144;
        if ( a7 && (unsigned __int64)v146 + v148 / 0xFF + 8 > v1263 )
        {
          goto LABEL_411;
        }
        v149 = *v142;
        if ( v148 < 0xF )
        {
          *v142 = v149 + v148;
        }
        else
        {
          *v142 = v149 + 15;
          for ( j = v77 - 19; j >= 0x1FE; j -= 510LL )
          {
            *(_BYTE *)v19 = -1;
            *(_BYTE *)(v19 + 1) = -1;
            v19 += 2LL;
          }
          if ( j >= 0xFF )
          {
            LOBYTE(j) = j + 1;
            *(_BYTE *)v19++ = -1;
          }
          *(_BYTE *)v19++ = j;
          v1273 = (_WORD *)v19;
          HIDWORD(v1243) = HIDWORD(v19);
        }
        v14 = (unsigned int *)v78;
        v1220 = (unsigned __int64)v78;
        v15 = (__int64 *)v78;
        v1284 = (__int64 *)v78;
        v13 = 0;
        goto LABEL_171;
      }
      v81 = v1240;
      if ( v74 < v14 && v1240 < (unsigned __int64)v14 + v75 )
      {
        v14 = v74;
        v1220 = (unsigned __int64)v74;
        v1144 = v73;
        v72 = v75;
        v1370 = v75;
      }
      if ( (__int64)(v1240 - (_QWORD)v14) >= 3 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (__int64)(v81 - (_QWORD)v14) < 18 )
            {
              v183 = v72;
              if ( v72 > 18 )
              {
                v183 = 18;
              }
              if ( (unsigned __int64)v14 + v183 > v81 + v80 - 4LL )
              {
                v183 = v80 + v81 - (_DWORD)v14 - 4;
              }
              v184 = v183 - v81 + (_DWORD)v14;
              if ( v184 > 0 )
              {
                v81 += v184;
                v80 -= v184;
                v1240 = v81;
                v1141 = v80;
              }
            }
            v82 = v80;
            v1330 = v80;
            v83 = (unsigned int *)(v81 + v80);
            v1288 = v83;
            if ( (unsigned __int64)v83 > v76 )
            {
              v84 = 0;
              v85 = 0;
              goto LABEL_91;
            }
            v213 = (unsigned int *)((char *)v83 - 3);
            v1148 = v80;
            v214 = (char *)v83 - 3;
            v1282 = (unsigned __int64)v83 - 3;
            v1353 = (unsigned __int64)v83 - 3;
            v1201 = 0;
            v215 = *(_QWORD **)(a1 + 262152);
            v216 = *(_DWORD *)(a1 + 262172);
            v217 = *(unsigned int *)(a1 + 262168);
            v218 = v216;
            v219 = *(_QWORD *)(a1 + 262160);
            v220 = v217 + (_DWORD)v83 - 3 - (_DWORD)v215;
            v221 = *(_DWORD *)(a1 + 262176);
            v222 = *(unsigned int *)((char *)v83 - 3);
            v1257 = (char *)v215;
            v1180 = *(_DWORD *)(a1 + 262168);
            if ( v216 + 0x10000 <= v220 )
            {
              v218 = v220 - 0xFFFF;
            }
            v1213 = v217 + (_WORD)v83 - 3 - (_WORD)v215;
            v1188 = *(_DWORD *)(a1 + 262172);
            v223 = (_DWORD)v213 + *(_DWORD *)(a1 + 262168) - (_DWORD)v215;
            v1169 = v218;
            v1268 = *(_QWORD *)(a1 + 262160);
            v1135 = *(unsigned int *)((char *)v83 - 3);
            if ( v221 < v223 )
            {
              do
              {
                v1111 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v215 + v221 - v217)) >> 17;
                v1112 = v221 - *(_DWORD *)(a1 + 4 * v1111);
                if ( v1112 > 0xFFFF )
                {
                  LOWORD(v1112) = -1;
                }
                *(_WORD *)(a1 + 2LL * (unsigned __int16)v221 + 0x20000) = v1112;
                *(_DWORD *)(a1 + 4 * v1111) = v221++;
              }
              while ( v221 < v223 );
              v216 = v1188;
            }
            *(_DWORD *)(a1 + 262176) = v223;
            v224 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *v213) >> 17));
            if ( v224 >= v218 )
            {
              v225 = 0;
              v1126 = 0;
              v1349 = 0LL;
              v226 = v213;
              v1298 = (unsigned __int16)v222;
              v1233 = HIWORD(v222);
              v227 = 256;
              v1336 = v219 + v217 - v216;
              v228 = (_DWORD)v214 - v1240;
              v1196 = (unsigned __int8)v222;
              v1341 = v1240 - (_QWORD)v214;
              v1275 = v214;
              v1249 = (_DWORD)v214 - v1240;
              v1159 = 256;
              v229 = (_QWORD *)((char *)v1288 + 1);
              v230 = (_QWORD *)((char *)v1288 + 9);
              v1225 = HIBYTE(v222);
              while ( 1 )
              {
                if ( v227 <= 0 )
                {
                  goto LABEL_464;
                }
                if ( v224 < (unsigned int)v217 )
                {
                  if ( v224 <= (int)v217 - 4 )
                  {
                    v263 = v224 - v216;
                    v264 = v263 + v219;
                    if ( *(_DWORD *)(v263 + v219) == v1135 )
                    {
                      v265 = v1175;
                      v266 = (_QWORD *)((char *)v226 + (unsigned int)v217 - v224);
                      v267 = v229;
                      if ( (unsigned __int64)v266 > v1175 )
                      {
                        v266 = (_QWORD *)v1175;
                      }
                      if ( v229 >= (_QWORD *)((char *)v266 - 7) )
                      {
                        v268 = (_QWORD *)(v263 + v1268 + 4);
                        goto LABEL_392;
                      }
                      if ( *v229 == *(_QWORD *)(v264 + 4) )
                      {
                        v267 = v230;
                        v268 = (_QWORD *)(v264 + 12);
LABEL_392:
                        while ( v267 < (_QWORD *)((char *)v266 - 7) )
                        {
                          _R8 = *v268 ^ *v267;
                          if ( *v267 != *v268 )
                          {
                            __asm { tzcnt   rdi, r8 }
                            v269 = (_DWORD)v267 + ((unsigned int)_RDI >> 3) - (_DWORD)v229;
                            goto LABEL_403;
                          }
                          ++v267;
                          ++v268;
                        }
                        if ( v267 < (_QWORD *)((char *)v266 - 3) && *(_DWORD *)v268 == *(_DWORD *)v267 )
                        {
                          v267 = (_QWORD *)((char *)v267 + 4);
                          v268 = (_QWORD *)((char *)v268 + 4);
                        }
                        if ( v267 < (_QWORD *)((char *)v266 - 1) && *(_WORD *)v268 == *(_WORD *)v267 )
                        {
                          v267 = (_QWORD *)((char *)v267 + 2);
                          v268 = (_QWORD *)((char *)v268 + 2);
                        }
                        if ( v267 < v266 && *(_BYTE *)v268 == *(_BYTE *)v267 )
                        {
                          LODWORD(v267) = (_DWORD)v267 + 1;
                        }
                        v269 = (_DWORD)v267 - (_DWORD)v229;
LABEL_403:
                        v265 = v1175;
                      }
                      else
                      {
                        _RAX = *(_QWORD *)(v264 + 4) ^ *v229;
                        __asm { tzcnt   rdi, rax }
                        v269 = (unsigned int)_RDI >> 3;
                      }
                      v270 = v269 + 4;
                      v271 = (_QWORD *)((char *)v1275 + (int)(v269 + 4));
                      if ( v271 == v266 && (unsigned __int64)v266 < v265 )
                      {
                        v272 = v1209;
                        v273 = (_QWORD *)((char *)v1275 + v270);
                        if ( (unsigned __int64)v271 >= v1209 )
                        {
                          k = v215;
                          goto LABEL_617;
                        }
                        if ( *v271 == *v215 )
                        {
                          v273 = v271 + 1;
                          for ( k = v215 + 1; ; ++k )
                          {
                            v272 = v1209;
LABEL_617:
                            if ( (unsigned __int64)v273 >= v272 )
                            {
                              break;
                            }
                            _R8 = *k ^ *v273;
                            if ( *v273 != *k )
                            {
                              __asm { tzcnt   rax, r8 }
                              v379 = ((unsigned int)_RAX >> 3) - (_DWORD)v271 + (_DWORD)v273;
                              goto LABEL_628;
                            }
                            ++v273;
                          }
                          if ( (unsigned __int64)v273 < v1305 && *(_DWORD *)k == *(_DWORD *)v273 )
                          {
                            v273 = (_QWORD *)((char *)v273 + 4);
                            k = (_QWORD *)((char *)k + 4);
                          }
                          if ( (unsigned __int64)v273 < v1309 && *(_WORD *)k == *(_WORD *)v273 )
                          {
                            v273 = (_QWORD *)((char *)v273 + 2);
                            k = (_QWORD *)((char *)k + 2);
                          }
                          if ( (unsigned __int64)v273 < v1175 && *(_BYTE *)k == *(_BYTE *)v273 )
                          {
                            LODWORD(v273) = (_DWORD)v273 + 1;
                          }
                          v379 = (_DWORD)v273 - (_DWORD)v271;
                        }
                        else
                        {
                          _RAX = *v215 ^ *v271;
                          __asm { tzcnt   rcx, rax }
                          v379 = (unsigned int)_RCX >> 3;
                        }
LABEL_628:
                        v270 = v269 + v379 + 4;
                      }
                      v382 = 0;
                      if ( v1249 )
                      {
                        v383 = -v263;
                        if ( v1341 > v383 )
                        {
                          LODWORD(v383) = v1341;
                        }
                        while ( v382 - (int)v383 > 3 )
                        {
                          v384 = *(unsigned int *)((char *)v1288 + v382 - 7);
                          if ( *(_DWORD *)(v264 + v382 - 4) != v384 )
                          {
                            _BitScanReverse(&v385, v384 ^ *(_DWORD *)(v264 + v382 - 4));
                            v382 -= (31 - v385) >> 3;
                            goto LABEL_635;
                          }
                          v382 -= 4;
                        }
                        if ( v382 > (int)v383 )
                        {
                          do
                          {
                            if ( *((_BYTE *)v1288 + v382 - 4) != *(_BYTE *)(v264 + v382 - 1) )
                            {
                              break;
                            }
                            --v382;
                          }
                          while ( v382 > (int)v383 );
                          v229 = (_QWORD *)((char *)v1288 + 1);
                        }
                      }
LABEL_635:
                      LODWORD(v217) = v1180;
                      v386 = v270 - v382;
                      v222 = v1135;
                      if ( v386 > v1148 )
                      {
                        v1148 = v386;
                        v1201 = v1213 - v224;
                        v1282 = (unsigned __int64)v1275 + v382;
                      }
                      v225 = v1126;
                    }
                    else
                    {
                      v222 = v1135;
                    }
                  }
                }
                else
                {
                  v231 = v224 - (unsigned int)v217;
                  v232 = (char *)v215 + v231;
                  if ( *(_WORD *)(v1240 + v1148 - 1) == *(_WORD *)((char *)v215 + v231 + v1148 - (__int64)v228 - 1)
                    && *(_DWORD *)v232 == v222 )
                  {
                    v233 = 0;
                    if ( v228 )
                    {
                      v234 = -(__int64)(unsigned int)v231;
                      if ( v1341 > v234 )
                      {
                        LODWORD(v234) = v1341;
                      }
                      while ( v233 - (int)v234 > 3 )
                      {
                        v235 = *(unsigned int *)((char *)v1288 + v233 - 7);
                        if ( *(_DWORD *)&v232[v233 - 4] != v235 )
                        {
                          _BitScanReverse(&v236, v235 ^ *(_DWORD *)&v232[v233 - 4]);
                          v233 -= (31 - v236) >> 3;
                          goto LABEL_310;
                        }
                        v233 -= 4;
                      }
                      if ( v233 > (int)v234 )
                      {
                        do
                        {
                          if ( *((_BYTE *)v1288 + v233 - 4) != v232[v233 - 1] )
                          {
                            break;
                          }
                          --v233;
                        }
                        while ( v233 > (int)v234 );
                        LOWORD(v220) = v1213;
                      }
                    }
LABEL_310:
                    v237 = v1209;
                    v238 = v229;
                    if ( (unsigned __int64)v229 >= v1209 )
                    {
                      m = (_QWORD *)((char *)v215 + v231 + 4);
                      goto LABEL_612;
                    }
                    if ( *v229 == *(_QWORD *)(v232 + 4) )
                    {
                      v238 = (_QWORD *)((char *)v1288 + 9);
                      for ( m = v232 + 12; ; ++m )
                      {
                        v237 = v1209;
LABEL_612:
                        if ( (unsigned __int64)v238 >= v237 )
                        {
                          break;
                        }
                        _R8 = *m ^ *v238;
                        if ( *v238 != *m )
                        {
                          __asm { tzcnt   rax, r8 }
                          v321 = ((unsigned int)_RAX >> 3) - (_DWORD)v229 + (_DWORD)v238;
                          goto LABEL_531;
                        }
                        ++v238;
                      }
                      if ( (unsigned __int64)v238 < v1305 && *(_DWORD *)m == *(_DWORD *)v238 )
                      {
                        v238 = (_QWORD *)((char *)v238 + 4);
                        m = (_QWORD *)((char *)m + 4);
                      }
                      if ( (unsigned __int64)v238 < v1309 && *(_WORD *)m == *(_WORD *)v238 )
                      {
                        v238 = (_QWORD *)((char *)v238 + 2);
                        m = (_QWORD *)((char *)m + 2);
                      }
                      if ( (unsigned __int64)v238 < v1175 && *(_BYTE *)m == *(_BYTE *)v238 )
                      {
                        LODWORD(v238) = (_DWORD)v238 + 1;
                      }
                      v321 = (_DWORD)v238 - (_DWORD)v229;
                    }
                    else
                    {
                      _RAX = *(_QWORD *)(v232 + 4) ^ *v229;
                      __asm { tzcnt   rcx, rax }
                      v321 = (unsigned int)_RCX >> 3;
                    }
LABEL_531:
                    v225 = v1126;
                    v322 = v321 - v233 + 4;
                    if ( v322 > v1148 )
                    {
                      v1148 = v322;
                      v1201 = v220 - v224;
                      v1282 = (unsigned __int64)v1275 + v233;
                    }
                  }
                  else
                  {
                    v225 = v1126;
                  }
                }
                v323 = 1;
                if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v224 + 0x20000) != 1 )
                {
                  goto LABEL_575;
                }
                if ( v225 )
                {
                  v1126 = v225;
                  if ( v225 != 2 )
                  {
                    goto LABEL_575;
                  }
                  v324 = v1175;
                }
                else
                {
                  if ( v1298 != v1233 || v1196 != v1225 )
                  {
                    v225 = 1;
                    v1126 = 1;
LABEL_575:
                    v326 = v1169;
LABEL_541:
                    LODWORD(v217) = v1180;
                    v328 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v224 + 0x20000);
LABEL_542:
                    v224 -= v328;
                    goto LABEL_463;
                  }
                  v324 = v1175;
                  v1126 = 2;
                  v325 = LZ4HC_countPattern(v229, v1175, v222);
                  v323 = v225 - 1;
                  v1349 = v325 + 4LL;
                }
                v326 = v1169;
                v327 = v224 - 1;
                if ( v224 - 1 < v1169 || (unsigned int)v217 - v327 - v323 < 3 )
                {
                  goto LABEL_541;
                }
                if ( v327 < (unsigned int)v217 )
                {
                  v329 = v323;
                  v217 = v1268 + v327 - v1188;
                }
                else
                {
                  v329 = 0;
                  v217 = (unsigned __int64)&v1257[v327 - (unsigned int)v217];
                }
                if ( *(_DWORD *)v217 != v222 )
                {
                  goto LABEL_541;
                }
                v330 = v324;
                if ( v329 )
                {
                  v330 = v1336;
                }
                v331 = LZ4HC_countPattern((_QWORD *)(v217 + 4), v330, v222);
                v333 = v331 + 4LL;
                if ( v329 )
                {
                  if ( v331 + v217 + 4 == v332 )
                  {
                    v1102 = v1135;
                    v1103 = v333 & 3;
                    if ( 8 * v1103 )
                    {
                      v1102 = __ROL4__(v1135, 8 * v1103);
                    }
                    v333 = v331 + (unsigned int)LZ4HC_countPattern(v1257, v1175, v1102) + 4LL;
                  }
                  v335 = v1268;
                  v334 = v1257;
                }
                else
                {
                  v334 = v1257;
                  v335 = (unsigned __int64)v1257;
                }
                v336 = LZ4HC_reverseCountPattern(v217, v335, v1135);
                v338 = v336;
                if ( v329 )
                {
                  LODWORD(v217) = v1180;
                }
                else
                {
                  v204 = v217 - v336 == (_QWORD)v334;
                  LODWORD(v217) = v1180;
                  if ( v204 && v1188 < v1180 )
                  {
                    v341 = 8LL * (-v336 & 3);
                    if ( v341 )
                    {
                      v337 = __ROL4__(v337, v341);
                    }
                    v342 = LZ4HC_reverseCountPattern(v1336, v1268, v337);
                    v338 = v342 + v343;
                  }
                }
                v326 = v1169;
                v339 = v1169;
                if ( v327 - v338 > v1169 )
                {
                  v339 = v327 - v338;
                }
                v340 = v333 + v327 - v339;
                if ( v340 < v1349 || v333 > v1349 )
                {
                  if ( (unsigned int)v217 - v339 - 1 < 3 )
                  {
                    v224 = v217;
                  }
                  else
                  {
                    if ( !v1249 )
                    {
                      if ( v340 >= v1349 )
                      {
                        v340 = v1349;
                      }
                      if ( v1148 < v340 )
                      {
                        if ( (char *)v1288 - v339 - v334 + (unsigned __int64)(unsigned int)v217 - 3 > 0xFFFF )
                        {
                          goto LABEL_464;
                        }
                        v1148 = v340;
                        v1201 = v1213 - v339;
                        v1282 = v1353;
                      }
                      v328 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v339 + 0x20000);
                      if ( v328 > v339 )
                      {
                        goto LABEL_464;
                      }
                      v225 = 2;
                      v224 = v339;
                      goto LABEL_542;
                    }
                    v224 = v339;
                  }
                }
                else
                {
                  v344 = v224 - v1349 - 1;
                  v224 = v217;
                  v345 = v333 + v344;
                  if ( (unsigned int)v217 - v345 - 1 >= 3 )
                  {
                    v224 = v345;
                  }
                }
                v225 = 2;
LABEL_463:
                v215 = v1257;
                v227 = v1159 - 1;
                v222 = v1135;
                v295 = v224 < v326;
                v216 = v1188;
                v229 = (_QWORD *)((char *)v1288 + 1);
                LOWORD(v220) = v1213;
                v228 = v1249;
                v226 = v1275;
                v219 = v1268;
                v230 = (_QWORD *)((char *)v1288 + 9);
                --v1159;
                if ( v295 )
                {
                  goto LABEL_464;
                }
              }
            }
            v1282 = (unsigned __int64)v213;
LABEL_464:
            v85 = v1148;
            v83 = v1288;
            v84 = v1201;
            v82 = v1330;
            v80 = v1141;
            v72 = v1370;
            v81 = v1240;
LABEL_91:
            v86 = v72;
            if ( v85 <= v80 )
            {
              v14 = (unsigned int *)v1220;
              if ( v81 >= v72 + v1220 )
              {
                v104 = v1370;
              }
              else
              {
                v104 = v81 - v1220;
                v1370 = v81 - v1220;
              }
              v15 = v1284;
              v105 = (_BYTE *)(v19 + 1);
              v20 = v1263;
              v92 = v19 >> 32;
              v106 = v1220 - (_QWORD)v1284;
              v94 = v19;
              if ( a7 && v19 + v106 + v106 / 0xFF + 9 > v1263 )
              {
                goto LABEL_412;
              }
              if ( v106 < 0xF )
              {
                v105 = (_BYTE *)v19;
                *(_BYTE *)v19 = 16 * v106;
              }
              else
              {
                v107 = v106 - 15;
                *(_BYTE *)v19 = -16;
                while ( v107 >= 0xFF )
                {
                  *v105++ = -1;
                  v107 -= 255LL;
                }
                *v105 = v107;
              }
              v108 = v105 + 1;
              v109 = v1284;
              v110 = (_WORD *)((char *)v108 + v106);
              do
              {
                v111 = *v109++;
                *v108++ = v111;
              }
              while ( v108 < (_QWORD *)v110 );
              v112 = (__int64)(v110 + 1);
              *v110 = v1144;
              v113 = v104 - 4LL;
              if ( a7 )
              {
                if ( (unsigned __int64)v110 + v113 / 0xFF + 8 > v1263 )
                {
                  goto LABEL_412;
                }
              }
              v114 = *(_BYTE *)v19;
              if ( v113 < 0xF )
              {
                *(_BYTE *)v19 = v114 + v113;
              }
              else
              {
                *(_BYTE *)v19 = v114 + 15;
                for ( n = v104 - 19LL; n >= 0x1FE; n -= 510LL )
                {
                  *(_BYTE *)v112 = -1;
                  *(_BYTE *)(v112 + 1) = -1;
                  v112 += 2LL;
                }
                if ( n >= 0xFF )
                {
                  LOBYTE(n) = n + 1;
                  *(_BYTE *)v112++ = -1;
                }
                *(_BYTE *)v112++ = n;
              }
              v15 = (__int64 *)(v104 + v1220);
              v116 = (_BYTE *)(v112 + 1);
              v117 = v1240 - (_QWORD)v15;
              v92 = v112 >> 32;
              v14 = (unsigned int *)v1240;
              v94 = v112;
              if ( a7 && v112 + v117 + v117 / 0xFF + 9 > v1263 )
              {
                goto LABEL_330;
              }
              if ( v117 < 0xF )
              {
                v116 = (_BYTE *)v112;
                *(_BYTE *)v112 = 16 * v117;
              }
              else
              {
                v118 = v117 - 15;
                *(_BYTE *)v112 = -16;
                while ( v118 >= 0xFF )
                {
                  *v116++ = -1;
                  v118 -= 255LL;
                }
                *v116 = v118;
              }
              v119 = v116 + 1;
              v120 = (__int64 *)(v104 + v1220);
              v121 = (_WORD *)((char *)v119 + v117);
              do
              {
                v122 = *v120++;
                *v119++ = v122;
              }
              while ( v119 < (_QWORD *)v121 );
              v19 = (__int64)(v121 + 1);
              v123 = v82 - 4;
              v1273 = v121 + 1;
              v1243 = v121 + 1;
              *v121 = v1153;
              if ( a7 )
              {
                if ( (unsigned __int64)v121 + v123 / 0xFF + 8 > v1263 )
                {
LABEL_330:
                  v240 = v1153;
                  v241 = v1141;
                  goto LABEL_413;
                }
              }
              v124 = *(_BYTE *)v112;
              if ( v123 < 0xF )
              {
                *(_BYTE *)v112 = v124 + v123;
              }
              else
              {
                *(_BYTE *)v112 = v124 + 15;
                for ( ii = v82 - 19; ii >= 0x1FE; ii -= 510LL )
                {
                  *(_BYTE *)v19 = -1;
                  *(_BYTE *)(v19 + 1) = -1;
                  v19 += 2LL;
                }
                if ( ii >= 0xFF )
                {
                  LOBYTE(ii) = ii + 1;
                  *(_BYTE *)v19++ = -1;
                }
                *(_BYTE *)v19++ = ii;
                v1273 = (_WORD *)v19;
                HIDWORD(v1243) = HIDWORD(v19);
              }
              v37 = v1209;
              v13 = 0;
              v14 = v83;
              v1220 = (unsigned __int64)v83;
              v15 = (__int64 *)v83;
              v1284 = (__int64 *)v83;
              goto LABEL_35;
            }
            v87 = v72 + v1220;
            if ( v1282 < v87 + 3 )
            {
              break;
            }
            v14 = (unsigned int *)v1220;
            if ( v81 >= v87 )
            {
              v126 = v1370;
            }
            else if ( (__int64)(v81 - v1220) >= 18 )
            {
              v126 = v81 - v1220;
              v1370 = v81 - v1220;
            }
            else
            {
              if ( v72 > 18 )
              {
                v72 = 18;
              }
              v1370 = v72;
              if ( v1220 + v72 > (unsigned __int64)(v83 - 1) )
              {
                v72 = v80 + v81 - v1220 - 4;
                v1370 = v72;
              }
              v126 = v1370;
              v127 = v1220 + v72 - v81;
              if ( v127 > 0 )
              {
                v1240 = v127 + v81;
                v1141 = v80 - v127;
              }
            }
            v128 = (_BYTE *)(v19 + 1);
            LODWORD(v92) = HIDWORD(v1243);
            v129 = v1263;
            v130 = v1220 - (_QWORD)v1284;
            v94 = v19;
            v131 = (char *)v19;
            if ( a7 && v19 + v130 + v130 / 0xFF + 9 > v1263 )
            {
              v15 = v1284;
LABEL_335:
              v20 = v129;
              goto LABEL_412;
            }
            if ( v130 < 0xF )
            {
              v128 = (_BYTE *)v19;
              *(_BYTE *)v19 = 16 * v130;
            }
            else
            {
              v132 = v130 - 15;
              *(_BYTE *)v19 = -16;
              while ( v132 >= 0xFF )
              {
                *v128++ = -1;
                v132 -= 255LL;
              }
              *v128 = v132;
            }
            v133 = v128 + 1;
            v134 = v1284;
            v135 = (_WORD *)((char *)v133 + v130);
            do
            {
              v136 = *v134++;
              *v133++ = v136;
            }
            while ( v133 < (_QWORD *)v135 );
            v19 = (__int64)(v135 + 1);
            *v135 = v1144;
            v1243 = v135 + 1;
            v137 = v126 - 4LL;
            if ( a7 && (unsigned __int64)v135 + v137 / 0xFF + 8 > v1263 )
            {
              goto LABEL_447;
            }
            v138 = *v131;
            if ( v137 < 0xF )
            {
              *v131 = v137 + v138;
            }
            else
            {
              *v131 = v138 + 15;
              for ( jj = v126 - 19LL; jj >= 0x1FE; jj -= 510LL )
              {
                *(_BYTE *)v19 = -1;
                *(_BYTE *)(v19 + 1) = -1;
                v19 += 2LL;
              }
              if ( jj >= 0xFF )
              {
                LOBYTE(jj) = jj + 1;
                *(_BYTE *)v19++ = -1;
              }
              *(_BYTE *)v19++ = jj;
              HIDWORD(v1243) = HIDWORD(v19);
            }
            v72 = v1141;
            v14 = (unsigned int *)v1240;
            v80 = v85;
            v81 = v1282;
            v1284 = (__int64 *)(v126 + v1220);
            v1141 = v85;
            v76 = v1209;
            v1144 = v1153;
            v1153 = v84;
            v1220 = v1240;
            v1370 = v72;
            v1240 = v1282;
          }
          if ( v1282 >= v87 )
          {
            break;
          }
          v14 = (unsigned int *)v1220;
          v80 = v85;
          v1141 = v85;
          v81 = v1282;
          v76 = v1209;
          v1240 = v1282;
          v1153 = v84;
        }
        if ( v81 >= v87 )
        {
          v90 = v1141;
        }
        else
        {
          v88 = v1220 + v72 - v81;
          v89 = v80 - v88;
          if ( v89 >= 4 )
          {
            v90 = v89;
            v1240 = v88 + v81;
          }
          else
          {
            v1240 = v1282;
            v90 = v85;
            v1153 = v84;
          }
        }
        v91 = (_BYTE *)(v19 + 1);
        v92 = v19 >> 32;
        v93 = v1220 - (_QWORD)v1284;
        v94 = v19;
        v95 = (char *)v19;
        if ( a7 && v19 + v93 / 0xFF + v93 + 9 > v1263 )
        {
          goto LABEL_446;
        }
        if ( v93 < 0xF )
        {
          v91 = (_BYTE *)v19;
          *(_BYTE *)v19 = 16 * v93;
        }
        else
        {
          v96 = v93 - 15;
          *(_BYTE *)v19 = -16;
          while ( v96 >= 0xFF )
          {
            *v91++ = -1;
            v96 -= 255LL;
          }
          *v91 = v96;
        }
        v97 = v91 + 1;
        v98 = v1284;
        v99 = (_WORD *)((char *)v97 + v93);
        do
        {
          v100 = *v98++;
          *v97++ = v100;
        }
        while ( v97 < (_QWORD *)v99 );
        v19 = (__int64)(v99 + 1);
        v101 = v86 - 4;
        v1243 = v99 + 1;
        *v99 = v1144;
        if ( a7 )
        {
          if ( (unsigned __int64)v99 + v101 / 0xFF + 8 > v1263 )
          {
LABEL_446:
            v14 = (unsigned int *)v1220;
LABEL_447:
            v15 = v1284;
LABEL_411:
            v20 = v1263;
LABEL_412:
            v240 = v1144;
            v241 = v1370;
LABEL_413:
            if ( a7 != 2 )
            {
              v24 = 0;
              goto LABEL_13;
            }
            v19 = __PAIR64__(v92, v94);
            v275 = (char *)v14 - (char *)v15;
            v276 = ((char *)v14 - (char *)v15 + 240) / 0xFFuLL + (char *)v14 - (char *)v15 + 1;
            if ( v276 + __PAIR64__(v92, v94) <= v20 - 3 )
            {
              v277 = 255 * (v20 - 3 - v276 - __PAIR64__(v92, v94)) + 18;
              if ( v241 <= v277 )
              {
                LODWORD(v277) = v241;
              }
              v278 = (int)v277;
              if ( (__int64)(v20 + (int)v277 - v276 - __PAIR64__(v92, v94) + 2) >= 12 )
              {
                v279 = (_BYTE *)(__PAIR64__(v92, v94) + 1);
                if ( v275 < 0xF )
                {
                  *(_BYTE *)__PAIR64__(v92, v94) = 16 * v275;
                  v279 = (_BYTE *)__PAIR64__(v92, v94);
                }
                else
                {
                  v280 = v275 - 15;
                  *(_BYTE *)__PAIR64__(v92, v94) = -16;
                  while ( v280 >= 0xFF )
                  {
                    *v279++ = -1;
                    v280 -= 255LL;
                  }
                  *v279 = v280;
                }
                v281 = v279 + 1;
                v282 = &v279[v275 + 1];
                do
                {
                  v283 = *v15++;
                  *v281++ = v283;
                }
                while ( v281 < (_QWORD *)v282 );
                *v282 = v240;
                v284 = *(_BYTE *)__PAIR64__(v92, v94);
                v19 = (__int64)(v282 + 1);
                if ( (unsigned __int64)(v278 - 4) < 0xF )
                {
                  *(_BYTE *)__PAIR64__(v92, v94) = v278 - 4 + v284;
                }
                else
                {
                  *(_BYTE *)__PAIR64__(v92, v94) = v284 + 15;
                  for ( kk = v278 - 19; kk >= 0x1FE; kk -= 510LL )
                  {
                    *(_BYTE *)v19 = -1;
                    *(_BYTE *)(v19 + 1) = -1;
                    v19 += 2LL;
                  }
                  if ( kk >= 0xFF )
                  {
                    LOBYTE(kk) = kk + 1;
                    *(_BYTE *)v19++ = -1;
                  }
                  *(_BYTE *)v19++ = kk;
                }
                v15 = (__int64 *)((char *)v14 + v278);
              }
            }
            v21 = v1321 - (_QWORD)v15;
            v22 = v1321 - (_QWORD)v15;
            goto LABEL_70;
          }
        }
        v102 = *v95;
        if ( v101 < 0xF )
        {
          *v95 = v101 + v102;
        }
        else
        {
          *v95 = v102 + 15;
          for ( mm = v86 - 19; mm >= 0x1FE; mm -= 510LL )
          {
            *(_BYTE *)v19 = -1;
            *(_BYTE *)(v19 + 1) = -1;
            v19 += 2LL;
          }
          if ( mm >= 0xFF )
          {
            LOBYTE(mm) = mm + 1;
            *(_BYTE *)v19++ = -1;
          }
          *(_BYTE *)v19++ = mm;
          HIDWORD(v1243) = HIDWORD(v19);
        }
        v14 = (unsigned int *)v1282;
        v72 = v85;
        v74 = (unsigned int *)v1240;
        v75 = v90;
        v73 = v1153;
        v1220 = v1282;
        v1284 = (__int64 *)v87;
        v1144 = v84;
        v1370 = v85;
        goto LABEL_82;
      }
      v14 = (unsigned int *)v1240;
      v1220 = v1240;
      v1144 = v79;
      v72 = v80;
      v1370 = v80;
    }
    v195 = v78 - 2;
    v196 = v78 + 2;
    v1232 = 256;
    v1348 = v190 + v188 - v186;
    v197 = (_DWORD)v185 - v1220;
    v1312 = v1240;
    v1179 = (_DWORD)v185 - v1220;
    v1335 = v1220 - (_QWORD)v185;
    v198 = 0;
    v1248 = (unsigned __int16)v193;
    v1125 = 0;
    v1291 = 0LL;
    v199 = (unsigned __int64)(v1287 + 10);
    v200 = HIWORD(v193);
    v1297 = HIBYTE(v193);
    v1195 = (unsigned __int8)v193;
    v201 = 256;
    v1267 = v196;
    v1147 = HIWORD(v193);
    while ( 1 )
    {
      if ( v201 <= 0 )
      {
LABEL_443:
        v78 = v1287;
        goto LABEL_444;
      }
      if ( v194 >= (unsigned int)v188 )
      {
        break;
      }
      if ( v194 > (int)v188 - 4 )
      {
        goto LABEL_477;
      }
      v242 = v194 - v186;
      v243 = (unsigned int)v242;
      v244 = v1256 + v242;
      if ( *(_DWORD *)(v1256 + v242) != v1134 )
      {
        v193 = v1134;
        goto LABEL_2061;
      }
      v245 = v1175;
      v246 = &v195[(unsigned int)v188 - v194];
      v247 = v196;
      if ( (unsigned __int64)v246 > v1175 )
      {
        v246 = (char *)v1175;
      }
      if ( v196 >= v246 - 7 )
      {
        v199 = (unsigned __int64)v196;
        v248 = (_QWORD *)((unsigned int)v242 + v1256 + 4);
        goto LABEL_344;
      }
      if ( *(_QWORD *)v196 == *(_QWORD *)(v244 + 4) )
      {
        v247 = (_QWORD *)v199;
        v248 = (_QWORD *)(v244 + 12);
LABEL_344:
        while ( v199 < (unsigned __int64)(v246 - 7) )
        {
          _R8 = *v248 ^ *v247;
          if ( *v247 != *v248 )
          {
            __asm { tzcnt   rdi, r8 }
            v249 = (_DWORD)v247 + ((unsigned int)_RDI >> 3) - (_DWORD)v196;
            goto LABEL_355;
          }
          v247 = (_QWORD *)(v199 + 8);
          ++v248;
          v199 += 8LL;
        }
        if ( v199 < (unsigned __int64)(v246 - 3) && *(_DWORD *)v248 == *(_DWORD *)v247 )
        {
          v247 = (_QWORD *)(v199 + 4);
          v248 = (_QWORD *)((char *)v248 + 4);
          v199 += 4LL;
        }
        if ( v199 < (unsigned __int64)(v246 - 1) && *(_WORD *)v248 == *(_WORD *)v247 )
        {
          v247 = (_QWORD *)(v199 + 2);
          v248 = (_QWORD *)((char *)v248 + 2);
          v199 += 2LL;
        }
        if ( v199 < (unsigned __int64)v246 && *(_BYTE *)v248 == *(_BYTE *)v247 )
        {
          LODWORD(v247) = v199 + 1;
        }
        v249 = (_DWORD)v247 - (_DWORD)v196;
LABEL_355:
        v245 = v1175;
      }
      else
      {
        _RAX = *(_QWORD *)(v244 + 4) ^ *(_QWORD *)v196;
        __asm { tzcnt   rdi, rax }
        v249 = (unsigned int)_RDI >> 3;
      }
      v250 = v249 + 4;
      v251 = (char *)(v1312 + (int)(v249 + 4));
      if ( v251 == v246 && (unsigned __int64)v246 < v245 )
      {
        v252 = v1209;
        v253 = (_QWORD *)(v1312 + v250);
        if ( (unsigned __int64)v251 >= v1209 )
        {
          v255 = (_QWORD *)(v1312 + v250);
          v254 = v189;
          while ( (unsigned __int64)v255 < v252 )
          {
            _R8 = *v254 ^ *v253;
            if ( *v253 != *v254 )
            {
              __asm { tzcnt   rax, r8 }
              v256 = ((unsigned int)_RAX >> 3) - (_DWORD)v251 + (_DWORD)v253;
              goto LABEL_373;
            }
            v253 = v255 + 1;
            ++v254;
LABEL_361:
            v252 = v1209;
            v255 = v253;
          }
          if ( (unsigned __int64)v255 < v1305 && *(_DWORD *)v254 == *(_DWORD *)v253 )
          {
            v253 = (_QWORD *)((char *)v255 + 4);
            v254 = (_QWORD *)((char *)v254 + 4);
            v255 = (_QWORD *)((char *)v255 + 4);
          }
          if ( (unsigned __int64)v255 < v1309 && *(_WORD *)v254 == *(_WORD *)v253 )
          {
            v253 = (_QWORD *)((char *)v255 + 2);
            v254 = (_QWORD *)((char *)v254 + 2);
            v255 = (_QWORD *)((char *)v255 + 2);
          }
          if ( (unsigned __int64)v255 < v1175 && *(_BYTE *)v254 == *(_BYTE *)v253 )
          {
            LODWORD(v253) = (_DWORD)v255 + 1;
          }
          v256 = (_DWORD)v253 - (_DWORD)v251;
        }
        else
        {
          if ( *(_QWORD *)v251 == *v189 )
          {
            v253 = v251 + 8;
            v254 = v189 + 1;
            goto LABEL_361;
          }
          _RAX = *v189 ^ *(_QWORD *)v251;
          __asm { tzcnt   rcx, rax }
          v256 = (unsigned int)_RCX >> 3;
        }
LABEL_373:
        v250 = v249 + v256 + 4;
      }
      v257 = 0;
      v258 = 0;
      if ( v1179 )
      {
        v259 = -v243;
        if ( v1335 > v259 )
        {
          LODWORD(v259) = v1335;
        }
        while ( v258 - (int)v259 > 3 )
        {
          v260 = *(_DWORD *)(v244 + v258 - 4);
          if ( *(_DWORD *)&v1287[v258 - 6] != v260 )
          {
            _BitScanReverse(&v261, v260 ^ *(_DWORD *)&v1287[v258 - 6]);
            v258 -= (31 - v261) >> 3;
            goto LABEL_380;
          }
          v258 -= 4;
        }
        if ( v258 > (int)v259 )
        {
          do
          {
            if ( v1287[v258 - 3] != *(_BYTE *)(v244 + v258 - 1) )
            {
              break;
            }
            --v258;
          }
          while ( v258 > (int)v259 );
          v196 = v1267;
        }
      }
LABEL_380:
      LODWORD(v188) = v1158;
      v262 = v250 - v258;
      v193 = v1134;
      v198 = v1125;
      if ( v262 > v1141 )
      {
        v1141 = v262;
        v1153 = v1187 - v194;
        v1240 = v1312 + v258;
      }
      v200 = v1147;
LABEL_478:
      v298 = a1;
      v299 = 1;
      if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v194 + 0x20000) != 1 )
      {
        goto LABEL_520;
      }
      if ( v198 )
      {
        v1125 = v198;
        if ( v198 != 2 )
        {
          goto LABEL_520;
        }
        v300 = v1175;
      }
      else
      {
        if ( v1248 != v200 || v1195 != v1297 )
        {
          v198 = 1;
          v1125 = 1;
LABEL_520:
          v302 = v1168;
LABEL_507:
          LODWORD(v188) = v1158;
          v194 -= *(unsigned __int16 *)(v298 + 2LL * (unsigned __int16)v194 + 0x20000);
LABEL_508:
          v197 = v1179;
          goto LABEL_442;
        }
        v300 = v1175;
        v1125 = 2;
        v301 = LZ4HC_countPattern(v196, v1175, v193);
        v298 = a1;
        v299 = v198 - 1;
        v1291 = v301 + 4LL;
      }
      v302 = v1168;
      v303 = v194 - 1;
      if ( v194 - 1 < v1168 || (unsigned int)v188 - v303 - v299 < 3 )
      {
        goto LABEL_507;
      }
      if ( v303 < (unsigned int)v188 )
      {
        v257 = v299;
        v188 = v1256 + v303 - v1200;
      }
      else
      {
        v188 = (unsigned __int64)v1274 + v303 - (unsigned int)v188;
      }
      if ( *(_DWORD *)v188 != v193 )
      {
        goto LABEL_507;
      }
      v304 = v300;
      if ( v257 )
      {
        v304 = v1348;
      }
      v305 = LZ4HC_countPattern((_QWORD *)(v188 + 4), v304, v193);
      v307 = v305 + 4LL;
      if ( v257 )
      {
        if ( v188 + v305 + 4LL == v306 )
        {
          v1100 = v1134;
          v1101 = v307 & 3;
          if ( 8 * v1101 )
          {
            v1100 = __ROL4__(v1134, 8 * v1101);
          }
          v307 = v305 + (unsigned int)LZ4HC_countPattern(v1274, v1175, v1100) + 4LL;
        }
        v309 = v1256;
        v308 = v1274;
      }
      else
      {
        v308 = v1274;
        v309 = (unsigned __int64)v1274;
      }
      v310 = LZ4HC_reverseCountPattern(v188, v309, v1134);
      v312 = v310;
      if ( v257 )
      {
        LODWORD(v188) = v1158;
      }
      else
      {
        v204 = v188 - v310 == (_QWORD)v308;
        LODWORD(v188) = v1158;
        if ( v204 && v1200 < v1158 )
        {
          v316 = 8LL * (-v310 & 3);
          if ( v316 )
          {
            v311 = __ROL4__(v311, v316);
          }
          v317 = LZ4HC_reverseCountPattern(v1348, v1256, v311);
          v312 = v317 + v318;
        }
      }
      v302 = v1168;
      v313 = v1168;
      if ( v303 - v312 > v1168 )
      {
        v313 = v303 - v312;
      }
      v314 = v307 + v303 - v313;
      if ( v314 >= v1291 && v307 <= v1291 )
      {
        v198 = 2;
        v319 = v194 - v1291 - 1;
        v194 = v188;
        v320 = v307 + v319;
        if ( (unsigned int)v188 - v320 - 1 >= 3 )
        {
          v194 = v320;
        }
        goto LABEL_508;
      }
      v197 = v1179;
      if ( (unsigned int)v188 - v313 - 1 < 3 )
      {
        v194 = v188;
      }
      else if ( v1179 )
      {
        v194 = v313;
      }
      else
      {
        if ( v314 >= v1291 )
        {
          v314 = v1291;
        }
        if ( v1141 < v314 )
        {
          if ( v1312 + (unsigned int)v188 - (unsigned __int64)v313 - (_QWORD)v308 > 0xFFFF )
          {
            goto LABEL_443;
          }
          v1141 = v314;
          v1153 = v1187 - v313;
          v1240 = v1352;
        }
        v315 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v313 + 0x20000);
        if ( v315 > v313 )
        {
          goto LABEL_443;
        }
        v194 = v313 - v315;
      }
      v198 = 2;
LABEL_442:
      v189 = v1274;
      v201 = v1232 - 1;
      v196 = v1267;
      v295 = v194 < v302;
      v200 = v1147;
      v193 = v1134;
      LOWORD(v192) = v1187;
      v195 = (char *)v1312;
      v186 = v1200;
      v199 = (unsigned __int64)(v1287 + 10);
      --v1232;
      if ( v295 )
      {
        goto LABEL_443;
      }
    }
    v202 = v194 - (unsigned int)v188;
    v203 = (char *)v189 + v202;
    if ( *(_WORD *)(v1220 + v1141 - 1) == *(_WORD *)((char *)v189 + v202 - v197 + v1141 - 1) && *(_DWORD *)v203 == v193 )
    {
      v204 = v197 == 0;
      v205 = 0;
      if ( !v204 )
      {
        v206 = -(__int64)(unsigned int)v202;
        if ( v1335 > v206 )
        {
          LODWORD(v206) = v1335;
        }
        while ( v205 - (int)v206 > 3 )
        {
          v207 = *(_DWORD *)&v203[v205 - 4];
          LOWORD(v192) = v1187;
          if ( *(_DWORD *)&v1287[v205 - 6] != v207 )
          {
            _BitScanReverse(&v208, v207 ^ *(_DWORD *)&v1287[v205 - 6]);
            v205 -= (31 - v208) >> 3;
            goto LABEL_291;
          }
          v205 -= 4;
        }
        if ( v205 > (int)v206 )
        {
          do
          {
            if ( v1287[v205 - 3] != v203[v205 - 1] )
            {
              break;
            }
            --v205;
          }
          while ( v205 > (int)v206 );
          LODWORD(v188) = v1158;
        }
      }
LABEL_291:
      v209 = v1209;
      v210 = v196;
      if ( (unsigned __int64)v196 >= v1209 )
      {
        v211 = v196;
        v212 = (_QWORD *)((char *)v189 + v202 + 4);
        goto LABEL_592;
      }
      if ( *(_QWORD *)v196 == *(_QWORD *)(v203 + 4) )
      {
        v211 = v1287 + 10;
        v212 = v203 + 12;
        v210 = v1287 + 10;
        while ( 1 )
        {
          v209 = v1209;
LABEL_592:
          if ( (unsigned __int64)v211 >= v209 )
          {
            break;
          }
          _R9 = *v212 ^ *(_QWORD *)v210;
          if ( *(_QWORD *)v210 != *v212 )
          {
            __asm { tzcnt   rax, r9 }
            v296 = ((unsigned int)_RAX >> 3) - (_DWORD)v196 + (_DWORD)v210;
            goto LABEL_475;
          }
          v210 = v211 + 8;
          ++v212;
          v211 += 8;
        }
        if ( (unsigned __int64)v211 < v1305 && *(_DWORD *)v212 == *(_DWORD *)v210 )
        {
          v210 = v211 + 4;
          v212 = (_QWORD *)((char *)v212 + 4);
          v211 += 4;
        }
        if ( (unsigned __int64)v211 < v1309 && *(_WORD *)v212 == *(_WORD *)v210 )
        {
          v210 = v211 + 2;
          v212 = (_QWORD *)((char *)v212 + 2);
          v211 += 2;
        }
        if ( (unsigned __int64)v211 < v1175 && *(_BYTE *)v212 == *v210 )
        {
          LODWORD(v210) = (_DWORD)v211 + 1;
        }
        v296 = (_DWORD)v210 - (_DWORD)v196;
      }
      else
      {
        _RAX = *(_QWORD *)(v203 + 4) ^ *(_QWORD *)v196;
        __asm { tzcnt   rdx, rax }
        v296 = (unsigned int)_RDX >> 3;
      }
LABEL_475:
      v198 = v1125;
      v200 = v1147;
      v297 = v296 - v205 + 4;
      if ( v297 > v1141 )
      {
        v1141 = v297;
        v1240 = v1312 + v205;
        v1153 = v192 - v194;
      }
    }
    else
    {
      v198 = v1125;
LABEL_2061:
      v200 = v1147;
    }
LABEL_477:
    v257 = 0;
    goto LABEL_478;
  }
  v26 = 0;
  if ( v12 || (int)*a4 <= 4096 )
  {
    if ( a7 == 2 && a5 < 1 || *a4 > 0x7E000000 )
    {
      return v26;
    }
    v286 = (unsigned int *)a2;
    v1176 = a2;
    *(_QWORD *)(a1 + 0x40000) = v10 + (int)*a4;
    v287 = (__int64 *)a2;
    v288 = (int)*a4;
    v289 = a3 + a5;
    v1286 = (__int64 *)a2;
    v290 = a2 + v288;
    *a4 = 0;
    v291 = a3;
    v1354 = v290;
    v292 = v289 - 5;
    v1289 = (_WORD *)v291;
    if ( a7 != 2 )
    {
      v292 = v289;
    }
    HIDWORD(v1283) = HIDWORD(v291);
    v1265 = v292;
    if ( (int)v288 < 13 )
    {
LABEL_434:
      v293 = v290 - (_QWORD)v287;
      v294 = v293;
      if ( a7 == 2 )
      {
        goto LABEL_435;
      }
      if ( a7 )
      {
        goto LABEL_436;
      }
      goto LABEL_2024;
    }
    v1242 = 0LL;
    v1222 = v290 - 5;
    v685 = v290 - 12;
    v1210 = v290 - 12;
    v1311 = v290 - 8;
    v1314 = v290 - 6;
    v1308 = 0LL;
    while ( 1 )
    {
      if ( (unsigned __int64)v286 > v685 )
      {
        v290 = v1354;
        goto LABEL_434;
      }
      v686 = 256;
      v687 = *(_QWORD *)(v11 + 262184);
      v688 = *(_QWORD **)(v11 + 262152);
      v689 = *(_DWORD *)(v11 + 262168);
      v690 = *(_DWORD *)(a1 + 262172);
      v691 = *(_QWORD *)(a1 + 262160);
      v692 = *(_DWORD *)(a1 + 262176);
      v693 = (_DWORD)v286 + v689 - (_DWORD)v688;
      v694 = *v286;
      v695 = v690;
      v1319 = v687;
      v1372 = 3;
      v1294 = v688;
      v1173 = v689;
      if ( v690 + 0x10000 <= v693 )
      {
        v695 = v693 - 0xFFFF;
      }
      v1217 = (_DWORD)v286 + v689 - (_DWORD)v688;
      v1192 = *(_DWORD *)(a1 + 262172);
      v1237 = v695;
      v1260 = *(_QWORD *)(a1 + 262160);
      v1184 = 256;
      v1138 = *v286;
      v1143 = 0;
      if ( v692 < v693 )
      {
        do
        {
          v1119 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v688 + v692 - (unsigned __int64)v689)) >> 17;
          v1120 = v692 - *(_DWORD *)(a1 + 4 * v1119);
          if ( v1120 > 0xFFFF )
          {
            LOWORD(v1120) = -1;
          }
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v692 + 0x20000) = v1120;
          *(_DWORD *)(a1 + 4 * v1119) = v692++;
        }
        while ( v692 < v693 );
        v690 = v1192;
      }
      *(_DWORD *)(a1 + 262176) = v693;
      v696 = (unsigned __int64)(-1640531535 * *v286) >> 17;
      v1344 = v696;
      v697 = *(_DWORD *)(a1 + 4 * v696);
      if ( v697 < v695 )
      {
LABEL_1304:
        if ( v693 - v695 >= 0xFFFF
          || (v792 = *(_QWORD *)(v1319 + 262152),
              v793 = *(unsigned int *)(v1319 + 262168),
              v794 = *(_DWORD *)(v1319 + 4 * v696),
              v795 = v793 + *(_QWORD *)(v1319 + 0x40000) - v792,
              v796 = v695 + v794 - v795,
              v1217 - v796 > 0xFFFF) )
        {
LABEL_1305:
          v724 = 0;
          goto LABEL_1306;
        }
        v797 = v1176;
        v798 = (_QWORD *)(v1176 + 4);
        while ( 2 )
        {
          if ( !v686 )
          {
LABEL_1416:
            v291 = (__int64)v1289;
            goto LABEL_1305;
          }
          --v686;
          v799 = v792 - v793;
          if ( *(_DWORD *)(v792 - v793 + v794) == v694 )
          {
            v800 = v797 + v795 - v794;
            v801 = (_QWORD *)(v1176 + 4);
            if ( v800 > v1222 )
            {
              v800 = v1222;
            }
            if ( (unsigned __int64)v798 >= v800 - 7 )
            {
              v803 = v799 + 4;
              goto LABEL_1398;
            }
            v802 = *(_QWORD *)(v799 + v794 + 4);
            if ( v802 == *v798 )
            {
              v801 = (_QWORD *)(v1176 + 12);
              v803 = v799 + 12;
LABEL_1398:
              v804 = (_QWORD *)(v794 + v803);
              while ( (unsigned __int64)v801 < v800 - 7 )
              {
                _R9 = *v801 ^ *v804;
                if ( *v804 != *v801 )
                {
                  __asm { tzcnt   rax, r9 }
                  v806 = ((unsigned int)_RAX >> 3) - (_DWORD)v798 + (_DWORD)v801;
                  goto LABEL_1413;
                }
                ++v801;
                ++v804;
              }
              if ( (unsigned __int64)v801 < v800 - 3 && *(_DWORD *)v804 == *(_DWORD *)v801 )
              {
                v801 = (_QWORD *)((char *)v801 + 4);
                v804 = (_QWORD *)((char *)v804 + 4);
              }
              if ( (unsigned __int64)v801 < v800 - 1 && *(_WORD *)v804 == *(_WORD *)v801 )
              {
                v801 = (_QWORD *)((char *)v801 + 2);
                v804 = (_QWORD *)((char *)v804 + 2);
              }
              if ( (unsigned __int64)v801 < v800 && *(_BYTE *)v804 == *(_BYTE *)v801 )
              {
                LODWORD(v801) = (_DWORD)v801 + 1;
              }
              v806 = (_DWORD)v801 - (_DWORD)v798;
            }
            else
            {
              _RAX = *v798 ^ v802;
              __asm { tzcnt   rcx, rax }
              v806 = (unsigned int)_RCX >> 3;
            }
LABEL_1413:
            v694 = v1138;
            v809 = v806 + 4;
            if ( v809 > v1372 )
            {
              v1372 = v809;
              v1143 = v1217 - v796;
            }
          }
          v810 = *(unsigned __int16 *)(v1319 + 2LL * (unsigned __int16)v794 + 0x20000);
          v796 -= v810;
          v794 -= v810;
          v797 = v1176;
          if ( v1217 - v796 > 0xFFFF )
          {
            goto LABEL_1416;
          }
          continue;
        }
      }
      v698 = (_QWORD *)(v1176 + 4);
      v699 = 0;
      v1130 = 0;
      v1325 = 0LL;
      v1302 = (unsigned __int16)v694;
      v700 = HIWORD(v694);
      v1252 = HIBYTE(v694);
      v1331 = v689 + v691 - v690;
      v701 = v689 - 4;
      v1229 = (unsigned __int8)v694;
      v1205 = HIWORD(v694);
      while ( 1 )
      {
        if ( v1184 <= 0 )
        {
          goto LABEL_1305;
        }
        --v1184;
        if ( v697 < v689 )
        {
          if ( v697 > v701 )
          {
            goto LABEL_1293;
          }
          v709 = v697 - v690;
          if ( *(_DWORD *)(v709 + v691) != v694 )
          {
LABEL_2124:
            v699 = v1130;
            goto LABEL_1293;
          }
          v710 = v698;
          v711 = (_QWORD *)(v1176 + v689 - v697);
          if ( (unsigned __int64)v711 > v1222 )
          {
            v711 = (_QWORD *)v1222;
          }
          if ( v698 >= (_QWORD *)((char *)v711 - 7) )
          {
            v713 = v709 + 4;
          }
          else
          {
            v712 = *(_QWORD *)(v709 + v691 + 4);
            if ( *v698 != v712 )
            {
              _RAX = v712 ^ *v698;
              __asm { tzcnt   r10, rax }
              v717 = (unsigned int)_R10 >> 3;
              goto LABEL_1342;
            }
            v710 = (_QWORD *)(v1176 + 12);
            v713 = v709 + 12;
          }
          v714 = (_QWORD *)(v691 + v713);
          while ( v710 < (_QWORD *)((char *)v711 - 7) )
          {
            _R8 = *v714 ^ *v710;
            if ( *v710 != *v714 )
            {
              __asm { tzcnt   r10, r8 }
              v717 = (_DWORD)v710 + ((unsigned int)_R10 >> 3) - (_DWORD)v698;
              goto LABEL_1342;
            }
            ++v710;
            ++v714;
          }
          if ( v710 < (_QWORD *)((char *)v711 - 3) && *(_DWORD *)v714 == *(_DWORD *)v710 )
          {
            v710 = (_QWORD *)((char *)v710 + 4);
            v714 = (_QWORD *)((char *)v714 + 4);
          }
          if ( v710 < (_QWORD *)((char *)v711 - 1) && *(_WORD *)v714 == *(_WORD *)v710 )
          {
            v710 = (_QWORD *)((char *)v710 + 2);
            v714 = (_QWORD *)((char *)v714 + 2);
          }
          if ( v710 < v711 && *(_BYTE *)v714 == *(_BYTE *)v710 )
          {
            LODWORD(v710) = (_DWORD)v710 + 1;
          }
          v717 = (_DWORD)v710 - (_DWORD)v698;
LABEL_1342:
          v766 = v717 + 4;
          v767 = (_QWORD *)(v1176 + 4 + v717);
          if ( v767 == v711 && (unsigned __int64)v711 < v1222 )
          {
            v768 = v1210;
            v769 = (_QWORD *)(v1176 + 4 + v717);
            if ( (unsigned __int64)v767 >= v1210 )
            {
              v770 = v688;
              while ( (unsigned __int64)v769 < v768 )
              {
                _R9 = *v770 ^ *v769;
                if ( *v769 != *v770 )
                {
                  __asm { tzcnt   rax, r9 }
                  v772 = ((unsigned int)_RAX >> 3) - (_DWORD)v767 + (_DWORD)v769;
                  goto LABEL_1936;
                }
                ++v769;
                ++v770;
LABEL_1347:
                v768 = v1210;
              }
              if ( (unsigned __int64)v769 < v1311 && *(_DWORD *)v770 == *(_DWORD *)v769 )
              {
                v769 = (_QWORD *)((char *)v769 + 4);
                v770 = (_QWORD *)((char *)v770 + 4);
              }
              if ( (unsigned __int64)v769 < v1314 && *(_WORD *)v770 == *(_WORD *)v769 )
              {
                v769 = (_QWORD *)((char *)v769 + 2);
                v770 = (_QWORD *)((char *)v770 + 2);
              }
              if ( (unsigned __int64)v769 < v1222 && *(_BYTE *)v770 == *(_BYTE *)v769 )
              {
                LODWORD(v769) = (_DWORD)v769 + 1;
              }
              v772 = (_DWORD)v769 - (_DWORD)v767;
            }
            else
            {
              if ( *v767 == *v688 )
              {
                v769 = v767 + 1;
                v770 = v688 + 1;
                goto LABEL_1347;
              }
              _RAX = *v688 ^ *v767;
              __asm { tzcnt   rcx, rax }
              v772 = (unsigned int)_RCX >> 3;
            }
LABEL_1936:
            v766 = v717 + v772 + 4;
          }
          v699 = v1130;
          v694 = v1138;
          v700 = v1205;
          if ( v766 > v1372 )
          {
            v1372 = v766;
            v1143 = v693 - v697;
          }
        }
        else
        {
          v702 = (char *)v688 + v697 - v689;
          v695 = v1237;
          if ( *(_WORD *)(v1176 + v1372 - 1) != *(_WORD *)&v702[v1372 - 1] || *(_DWORD *)v702 != v694 )
          {
            goto LABEL_2124;
          }
          v703 = v1210;
          v704 = v698;
          if ( (unsigned __int64)v698 >= v1210 )
          {
            v706 = (_QWORD *)((char *)v688 + v697 - v689 + 4);
            while ( (unsigned __int64)v704 < v703 )
            {
              _R8 = *v706 ^ *v704;
              if ( *v704 != *v706 )
              {
                __asm { tzcnt   rax, r8 }
                v708 = ((unsigned int)_RAX >> 3) - (_DWORD)v698 + (_DWORD)v704;
                goto LABEL_1291;
              }
              ++v704;
              ++v706;
LABEL_1265:
              v703 = v1210;
            }
            if ( (unsigned __int64)v704 < v1311 && *(_DWORD *)v706 == *(_DWORD *)v704 )
            {
              v704 = (_QWORD *)((char *)v704 + 4);
              v706 = (_QWORD *)((char *)v706 + 4);
            }
            if ( (unsigned __int64)v704 < v1314 && *(_WORD *)v706 == *(_WORD *)v704 )
            {
              v704 = (_QWORD *)((char *)v704 + 2);
              v706 = (_QWORD *)((char *)v706 + 2);
            }
            if ( (unsigned __int64)v704 < v1222 && *(_BYTE *)v706 == *(_BYTE *)v704 )
            {
              LODWORD(v704) = (_DWORD)v704 + 1;
            }
            v708 = (_DWORD)v704 - (_DWORD)v698;
          }
          else
          {
            v705 = *(_QWORD *)(v702 + 4);
            if ( *v698 == v705 )
            {
              v704 = (_QWORD *)(v1176 + 12);
              v706 = v702 + 12;
              goto LABEL_1265;
            }
            _RAX = v705 ^ *v698;
            __asm { tzcnt   rcx, rax }
            v708 = (unsigned int)_RCX >> 3;
          }
LABEL_1291:
          v699 = v1130;
          v720 = v708 + 4;
          if ( v720 > v1372 )
          {
            v1372 = v720;
            v1143 = v693 - v697;
          }
        }
LABEL_1293:
        if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v697 + 0x20000) != 1 )
        {
          goto LABEL_1299;
        }
        if ( !v699 )
        {
          break;
        }
        v1130 = v699;
        if ( v699 == 2 )
        {
          goto LABEL_1297;
        }
LABEL_1299:
        v723 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v697 + 0x20000);
LABEL_1300:
        v697 -= v723;
LABEL_1301:
        LOWORD(v693) = v1217;
        v701 = v689 - 4;
        v694 = v1138;
        v690 = v1192;
        v700 = v1205;
        if ( v697 < v695 )
        {
          goto LABEL_1302;
        }
      }
      if ( v1302 != v700 || v1229 != v1252 )
      {
        v699 = 1;
        v1130 = 1;
        goto LABEL_1299;
      }
      v1130 = 2;
      v721 = LZ4HC_countPattern(v698, v1222, v694);
      v699 = 2;
      v1325 = v721 + 4LL;
LABEL_1297:
      v722 = v697 - 1;
      if ( v697 - 1 < v695 || v689 - v697 < 3 )
      {
        goto LABEL_1299;
      }
      if ( v722 >= v689 )
      {
        v773 = 0;
        v774 = (unsigned __int64)v688 + v722 - v689;
      }
      else
      {
        v773 = 1;
        v774 = v691 + v722 - v1192;
      }
      if ( *(_DWORD *)v774 != v1138 )
      {
        v689 = v1173;
        v695 = v1237;
        goto LABEL_1299;
      }
      v775 = v1222;
      if ( v773 )
      {
        v775 = v1331;
      }
      v776 = LZ4HC_countPattern((_QWORD *)(v774 + 4), v775, v1138);
      v778 = v776;
      v779 = v776 + 4LL;
      if ( v773 )
      {
        if ( v774 + v776 + 4LL == v777 )
        {
          v780 = LZ4HC_rotatePattern(v779, v1138);
          v779 = v778 + (unsigned int)LZ4HC_countPattern(v1294, v1222, v780) + 4LL;
        }
        v781 = v1260;
        v688 = v1294;
      }
      else
      {
        v688 = v1294;
        v781 = (unsigned __int64)v1294;
      }
      v782 = LZ4HC_reverseCountPattern(v774, v781, v1138);
      v784 = v782;
      if ( v773 )
      {
        v689 = v1173;
      }
      else
      {
        v204 = v774 - v782 == (_QWORD)v688;
        v689 = v1173;
        if ( v204 && v1192 < v1173 )
        {
          v785 = LZ4HC_rotatePattern(-(char)v782, v783);
          v786 = LZ4HC_reverseCountPattern(v1331, v1260, v785);
          v784 = v786 + v787;
        }
      }
      v695 = v1237;
      v788 = v1237;
      if ( v722 - v784 > v1237 )
      {
        v788 = v722 - v784;
      }
      v789 = v779 + v722 - v788;
      if ( v789 >= v1325 && v779 <= v1325 )
      {
        v790 = v697 - v1325 - 1;
        v697 = v689;
        v791 = v779 + v790;
        if ( v689 - v791 - 1 >= 3 )
        {
          v697 = v791;
        }
        goto LABEL_1388;
      }
      if ( v689 - v788 - 1 < 3 )
      {
        v697 = v689;
LABEL_1388:
        v698 = (_QWORD *)(v1176 + 4);
        v691 = v1260;
        v699 = 2;
        goto LABEL_1301;
      }
      if ( v789 >= v1325 )
      {
        v789 = v1325;
      }
      if ( v1372 < v789 )
      {
        if ( v689 + v1176 - v788 - (unsigned __int64)v688 > 0xFFFF )
        {
          goto LABEL_1302;
        }
        v1372 = v789;
        v1143 = v1217 - v788;
      }
      v723 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v788 + 0x20000);
      if ( v723 <= v788 )
      {
        v698 = (_QWORD *)(v1176 + 4);
        v697 = v788;
        v699 = 2;
        v691 = v1260;
        goto LABEL_1300;
      }
LABEL_1302:
      v686 = v1184;
      v724 = 0;
      if ( v1184 > 0 )
      {
        v693 = v1217;
        v694 = v1138;
        v696 = v1344;
        goto LABEL_1304;
      }
LABEL_1306:
      v725 = v1372;
      if ( v1372 < 4 )
      {
        v287 = v1286;
        v286 = (unsigned int *)(v1176 + 1);
        v292 = v1265;
        ++v1176;
      }
      else
      {
        v726 = v1143;
        v727 = v1372;
        v728 = v1176;
        v729 = v1143;
        v730 = v1210;
        v731 = v1176;
        v1345 = v1176;
        v1238 = v1143;
        v1230 = v1372;
        while ( 1 )
        {
          v732 = v725;
          v1357 = v725;
          v733 = v725 + v728;
          v1271 = v733;
          if ( v733 > v730 )
          {
            v841 = 0;
            v1198 = 0;
            v1146 = 0;
          }
          else
          {
            v1146 = v725;
            v734 = v733 - 2;
            v1242 = v733 - 2;
            v735 = (unsigned int *)(v733 - 2);
            v1279 = v733 - 2;
            v1295 = v733 - 2;
            v736 = *(_DWORD *)(a1 + 262172);
            v737 = v736;
            v738 = *(_DWORD *)(a1 + 262168);
            v739 = *(_QWORD **)(a1 + 262152);
            v740 = *(_QWORD *)(a1 + 262184);
            v741 = *(_QWORD *)(a1 + 262160);
            v742 = *(_DWORD *)(a1 + 262176);
            v743 = v738 + v734 - (_DWORD)v739;
            v1339 = v740;
            v1303 = v739;
            v1139 = v738;
            v1185 = v743;
            if ( v736 + 0x10000 <= v743 )
            {
              v737 = v743 - 0xFFFF;
            }
            v1193 = *(_DWORD *)(a1 + 262172);
            v1206 = (_DWORD)v735 - v1176;
            v1131 = *v735;
            v1163 = v737;
            v1261 = *(_QWORD *)(a1 + 262160);
            v1218 = 256;
            v1198 = 0;
            if ( v742 < v743 )
            {
              do
              {
                v1121 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v739 + v742 - (unsigned __int64)v738)) >> 17;
                v1122 = v742 - *(_DWORD *)(a1 + 4 * v1121);
                if ( v1122 > 0xFFFF )
                {
                  LOWORD(v1122) = -1;
                }
                *(_WORD *)(a1 + 2LL * (unsigned __int16)v742 + 0x20000) = v1122;
                *(_DWORD *)(a1 + 4 * v1121) = v742++;
              }
              while ( v742 < v743 );
              v736 = v1193;
            }
            *(_DWORD *)(a1 + 262176) = v743;
            v1245 = (_QWORD *)(v1271 + 2);
            v744 = (unsigned __int64)(-1640531535 * *v735) >> 17;
            v1365 = v744;
            v745 = *(_DWORD *)(a1 + 4 * v744);
            if ( v745 >= v737 )
            {
              v746 = v1176 - v1295;
              v1332 = v741 + v738 - (unsigned __int64)v736;
              v747 = 0;
              v748 = HIWORD(v1131);
              v749 = HIBYTE(v1131);
              v750 = (unsigned __int16)v1131;
              v1151 = 0;
              v1326 = 0LL;
              v751 = v738 - 4;
              while ( 1 )
              {
                if ( v1218 <= 0 )
                {
                  goto LABEL_1502;
                }
                --v1218;
                if ( v745 < v738 )
                {
                  if ( v745 > v751 )
                  {
                    v752 = v1131;
                  }
                  else
                  {
                    v812 = v745 - v736;
                    v752 = v1131;
                    v813 = (unsigned int)v812;
                    v814 = v812 + v741;
                    if ( *(_DWORD *)(v812 + v741) == v1131 )
                    {
                      v815 = v1222;
                      v816 = (_QWORD *)(v1279 + v738 - v745);
                      v817 = (_QWORD *)(v1271 + 2);
                      if ( (unsigned __int64)v816 > v1222 )
                      {
                        v816 = (_QWORD *)v1222;
                      }
                      if ( v1245 >= (_QWORD *)((char *)v816 - 7) )
                      {
                        v818 = (_QWORD *)((unsigned int)v812 + v741 + 4);
LABEL_1438:
                        while ( v817 < (_QWORD *)((char *)v816 - 7) )
                        {
                          _R8 = *v818 ^ *v817;
                          if ( *v817 != *v818 )
                          {
                            __asm { tzcnt   rdi, r8 }
                            v820 = (_DWORD)v817 + ((unsigned int)_RDI >> 3) - (_DWORD)v1245;
                            goto LABEL_1451;
                          }
                          ++v817;
                          ++v818;
                        }
                        if ( v817 < (_QWORD *)((char *)v816 - 3) && *(_DWORD *)v818 == *(_DWORD *)v817 )
                        {
                          v817 = (_QWORD *)((char *)v817 + 4);
                          v818 = (_QWORD *)((char *)v818 + 4);
                        }
                        if ( v817 < (_QWORD *)((char *)v816 - 1) && *(_WORD *)v818 == *(_WORD *)v817 )
                        {
                          v817 = (_QWORD *)((char *)v817 + 2);
                          v818 = (_QWORD *)((char *)v818 + 2);
                        }
                        if ( v817 < v816 && *(_BYTE *)v818 == *(_BYTE *)v817 )
                        {
                          LODWORD(v817) = (_DWORD)v817 + 1;
                        }
                        v820 = (_DWORD)v817 - (_DWORD)v1245;
LABEL_1451:
                        v815 = v1222;
                      }
                      else
                      {
                        if ( *v1245 == *(_QWORD *)(v814 + 4) )
                        {
                          v817 = (_QWORD *)(v1271 + 10);
                          v818 = (_QWORD *)(v814 + 12);
                          goto LABEL_1438;
                        }
                        _RAX = *(_QWORD *)(v814 + 4) ^ *v1245;
                        __asm { tzcnt   rdi, rax }
                        v820 = (unsigned int)_RDI >> 3;
                      }
                      v823 = v820 + 4;
                      v824 = (_QWORD *)(v1279 + (int)(v820 + 4));
                      if ( v824 == v816 && (unsigned __int64)v816 < v815 )
                      {
                        v825 = v1210;
                        v826 = (_QWORD *)(v1279 + v823);
                        if ( (unsigned __int64)v824 >= v1210 )
                        {
                          v827 = v739;
                          while ( (unsigned __int64)v826 < v825 )
                          {
                            _R8 = *v827 ^ *v826;
                            if ( *v826 != *v827 )
                            {
                              __asm { tzcnt   rax, r8 }
                              v829 = ((unsigned int)_RAX >> 3) - (_DWORD)v824 + (_DWORD)v826;
                              goto LABEL_1473;
                            }
                            ++v826;
                            ++v827;
LABEL_1458:
                            v825 = v1210;
                          }
                          if ( (unsigned __int64)v826 < v1311 && *(_DWORD *)v827 == *(_DWORD *)v826 )
                          {
                            v826 = (_QWORD *)((char *)v826 + 4);
                            v827 = (_QWORD *)((char *)v827 + 4);
                          }
                          if ( (unsigned __int64)v826 < v1314 && *(_WORD *)v827 == *(_WORD *)v826 )
                          {
                            v826 = (_QWORD *)((char *)v826 + 2);
                            v827 = (_QWORD *)((char *)v827 + 2);
                          }
                          if ( (unsigned __int64)v826 < v1222 && *(_BYTE *)v827 == *(_BYTE *)v826 )
                          {
                            LODWORD(v826) = (_DWORD)v826 + 1;
                          }
                          v829 = (_DWORD)v826 - (_DWORD)v824;
                        }
                        else
                        {
                          if ( *v824 == *v739 )
                          {
                            v826 = v824 + 1;
                            v827 = v739 + 1;
                            goto LABEL_1458;
                          }
                          _RAX = *v739 ^ *v824;
                          __asm { tzcnt   rcx, rax }
                          v829 = (unsigned int)_RCX >> 3;
                        }
LABEL_1473:
                        v823 = v820 + v829 + 4;
                      }
                      v832 = 0;
                      if ( !v1206 )
                      {
                        goto LABEL_1480;
                      }
                      v833 = -v813;
                      if ( (__int64)(v1176 - v1295) > v833 )
                      {
                        LODWORD(v833) = v1176 - v1295;
                      }
                      while ( v832 - (int)v833 > 3 )
                      {
                        v834 = *(_DWORD *)(v814 + v832 - 4);
                        if ( *(_DWORD *)(v1271 + v832 - 6) != v834 )
                        {
                          _BitScanReverse(&v835, v834 ^ *(_DWORD *)(v1271 + v832 - 6));
                          v832 -= (31 - v835) >> 3;
                          goto LABEL_1480;
                        }
                        v832 -= 4;
                      }
                      if ( v832 > (int)v833 )
                      {
                        do
                        {
                          if ( *(_BYTE *)(v1271 + v832 - 3) != *(_BYTE *)(v814 + v832 - 1) )
                          {
                            break;
                          }
                          --v832;
                        }
                        while ( v832 > (int)v833 );
                        v739 = v1303;
                      }
LABEL_1480:
                      v738 = v1139;
                      v836 = v823 - v832;
                      v737 = v1163;
                      v747 = v1151;
                      v750 = (unsigned __int16)v1131;
                      v759 = (_QWORD *)(v1271 + 2);
                      v752 = v1131;
                      if ( v836 > v1146 )
                      {
                        v1146 = v836;
                        v1198 = v1185 - v745;
                        v1242 = v1279 + v832;
                      }
                      v748 = HIWORD(v1131);
                      goto LABEL_1483;
                    }
                    v747 = v1151;
                  }
                }
                else
                {
                  v752 = v1131;
                  v753 = v745 - v738;
                  v754 = (char *)v739 + v753;
                  if ( *(_WORD *)(v1176 + v1146 - 1) == *(_WORD *)((char *)v739 + v753 + v1146 - (__int64)v1206 - 1)
                    && *(_DWORD *)v754 == v1131 )
                  {
                    v755 = 0;
                    if ( !v1206 )
                    {
                      goto LABEL_1324;
                    }
                    v756 = -(__int64)(unsigned int)v753;
                    if ( v746 > v756 )
                    {
                      LODWORD(v756) = v746;
                    }
                    while ( v755 - (int)v756 > 3 )
                    {
                      v757 = *(_DWORD *)&v754[v755 - 4];
                      if ( *(_DWORD *)(v1271 + v755 - 6) != v757 )
                      {
                        _BitScanReverse(&v758, v757 ^ *(_DWORD *)(v1271 + v755 - 6));
                        v755 -= (31 - v758) >> 3;
                        goto LABEL_1324;
                      }
                      v755 -= 4;
                    }
                    if ( v755 > (int)v756 )
                    {
                      do
                      {
                        if ( *(_BYTE *)(v1271 + v755 - 3) != v754[v755 - 1] )
                        {
                          break;
                        }
                        --v755;
                      }
                      while ( v755 > (int)v756 );
                      v747 = v1151;
                    }
LABEL_1324:
                    v759 = (_QWORD *)(v1271 + 2);
                    v760 = v1210;
                    v761 = (_QWORD *)(v1271 + 2);
                    if ( (unsigned __int64)v1245 >= v1210 )
                    {
                      v762 = (_QWORD *)((char *)v739 + v753 + 4);
                      while ( (unsigned __int64)v761 < v760 )
                      {
                        _R8 = *v762 ^ *v761;
                        if ( *v761 != *v762 )
                        {
                          __asm { tzcnt   rax, r8 }
                          v811 = ((unsigned int)_RAX >> 3) - (_DWORD)v1245 + (_DWORD)v761;
                          goto LABEL_1951;
                        }
                        ++v761;
                        ++v762;
LABEL_1327:
                        v760 = v1210;
                      }
                      if ( (unsigned __int64)v761 < v1311 && *(_DWORD *)v762 == *(_DWORD *)v761 )
                      {
                        v761 = (_QWORD *)((char *)v761 + 4);
                        v762 = (_QWORD *)((char *)v762 + 4);
                      }
                      if ( (unsigned __int64)v761 < v1314 && *(_WORD *)v762 == *(_WORD *)v761 )
                      {
                        v761 = (_QWORD *)((char *)v761 + 2);
                        v762 = (_QWORD *)((char *)v762 + 2);
                      }
                      if ( (unsigned __int64)v761 < v1222 && *(_BYTE *)v762 == *(_BYTE *)v761 )
                      {
                        LODWORD(v761) = (_DWORD)v761 + 1;
                      }
                      v811 = (_DWORD)v761 - (_DWORD)v1245;
                    }
                    else
                    {
                      if ( *v1245 == *(_QWORD *)(v754 + 4) )
                      {
                        v761 = (_QWORD *)(v1271 + 10);
                        v762 = v754 + 12;
                        goto LABEL_1327;
                      }
                      _RAX = *(_QWORD *)(v754 + 4) ^ *v1245;
                      __asm { tzcnt   rcx, rax }
                      v811 = (unsigned int)_RCX >> 3;
                    }
LABEL_1951:
                    v737 = v1163;
                    v748 = HIWORD(v1131);
                    v1084 = v811 - v755 + 4;
                    v750 = (unsigned __int16)v1131;
                    v752 = v1131;
                    if ( v1084 > v1146 )
                    {
                      v1146 = v1084;
                      v1242 = v1279 + v755;
                      v1198 = v1185 - v745;
                    }
LABEL_1483:
                    v749 = HIBYTE(v1131);
                    goto LABEL_1490;
                  }
                  v737 = v1163;
                  v748 = HIWORD(v1131);
                  v750 = (unsigned __int16)v1131;
                }
                v759 = (_QWORD *)(v1271 + 2);
LABEL_1490:
                v837 = 1;
                if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v745 + 0x20000) != 1 )
                {
                  goto LABEL_1496;
                }
                if ( v747 )
                {
                  v1151 = v747;
                  if ( v747 != 2 )
                  {
                    goto LABEL_1496;
                  }
                }
                else
                {
                  if ( v750 != v748 || (unsigned __int8)v752 != v749 )
                  {
                    v747 = 1;
                    v1151 = 1;
LABEL_1496:
                    v738 = v1139;
                    v839 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v745 + 0x20000);
                    goto LABEL_1497;
                  }
                  v747 = 2;
                  v1151 = 2;
                  v1326 = (unsigned int)LZ4HC_countPattern(v759, v1222, v752) + 4LL;
                }
                v838 = v745 - 1;
                if ( v745 - 1 < v737 || v738 - v745 < 3 )
                {
                  goto LABEL_1496;
                }
                if ( v838 >= v738 )
                {
                  v837 = 0;
                  v869 = (unsigned __int64)v739 + v838 - v738;
                }
                else
                {
                  v869 = v1261 + v838 - v1193;
                }
                if ( *(_DWORD *)v869 != v1131 )
                {
                  goto LABEL_1496;
                }
                v870 = v1222;
                if ( v837 )
                {
                  v870 = v1332;
                }
                v871 = LZ4HC_countPattern((_QWORD *)(v869 + 4), v870, v1131);
                v873 = v871;
                v874 = v871 + 4LL;
                if ( v837 )
                {
                  if ( v871 + v869 + 4 == v872 )
                  {
                    v875 = LZ4HC_rotatePattern(v874, v1131);
                    v874 = v873 + (unsigned int)LZ4HC_countPattern(v1303, v1222, v875) + 4LL;
                  }
                  v876 = v1261;
                  v877 = v1303;
                }
                else
                {
                  v877 = v1303;
                  v876 = (unsigned __int64)v1303;
                }
                v878 = LZ4HC_reverseCountPattern(v869, v876, v1131);
                v880 = v878;
                if ( v837 )
                {
                  v738 = v1139;
                }
                else
                {
                  v204 = v869 - v878 == (_QWORD)v877;
                  v738 = v1139;
                  if ( v204 && v1193 < v1139 )
                  {
                    v881 = LZ4HC_rotatePattern(-(char)v878, v879);
                    v882 = LZ4HC_reverseCountPattern(v1332, v1261, v881);
                    v880 = v882 + v883;
                  }
                }
                v884 = v838 - v880;
                v737 = v1163;
                v885 = v1163;
                if ( v884 > v1163 )
                {
                  v885 = v884;
                }
                v886 = v874 + v838 - v885;
                if ( v886 >= v1326 && v874 <= v1326 )
                {
                  v1088 = v745 - v1326 - 1;
                  v745 = v738;
                  v1089 = v874 + v1088;
                  if ( v738 - v1089 - 1 >= 3 )
                  {
                    v745 = v1089;
                  }
                  goto LABEL_1557;
                }
                if ( v738 - v885 - 1 < 3 )
                {
                  v745 = v738;
LABEL_1557:
                  v739 = v1303;
                  v747 = 2;
                  goto LABEL_1498;
                }
                if ( v1206 )
                {
                  v745 = v885;
                  goto LABEL_1557;
                }
                v739 = v1303;
                if ( v886 >= v1326 )
                {
                  v886 = v1326;
                }
                if ( v1146 < v886 )
                {
                  if ( v1271 - v885 - (unsigned __int64)v1303 + v738 - 2LL > 0xFFFF )
                  {
                    goto LABEL_1499;
                  }
                  v1146 = v886;
                  v1198 = v1185 - v885;
                  v1242 = v1295;
                }
                v839 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v885 + 0x20000);
                if ( v839 > v885 )
                {
LABEL_1499:
                  v840 = v1218;
                  if ( v1218 > 0 )
                  {
                    v744 = v1365;
                    v743 = v1185;
                    v740 = v1339;
                    goto LABEL_1501;
                  }
                  goto LABEL_1502;
                }
                v747 = 2;
                v745 = v885;
LABEL_1497:
                v745 -= v839;
LABEL_1498:
                v736 = v1193;
                v751 = v738 - 4;
                v741 = v1261;
                v746 = v1176 - v1295;
                v748 = HIWORD(v1131);
                v749 = HIBYTE(v1131);
                v750 = (unsigned __int16)v1131;
                if ( v745 < v737 )
                {
                  goto LABEL_1499;
                }
              }
            }
            v840 = 256;
LABEL_1501:
            if ( v743 - v737 < 0xFFFF )
            {
              v887 = *(_QWORD *)(v740 + 262152);
              v888 = *(unsigned int *)(v740 + 262168);
              v889 = *(_QWORD *)(v740 + 0x40000) - v887;
              v890 = *(_DWORD *)(v740 + 4 * v744);
              v891 = v888 + v889;
              v892 = v737 + v890 - v891;
              if ( v743 - v892 <= 0xFFFF )
              {
                v893 = v1295;
                v894 = (_QWORD *)(v1271 + 2);
                do
                {
                  if ( !v840 )
                  {
                    break;
                  }
                  v1219 = v840 - 1;
                  v895 = v887 - v888 + v890;
                  if ( *(_DWORD *)v895 == v1131 )
                  {
                    v896 = v893 - v890;
                    v897 = v894;
                    v898 = v891 + v896;
                    if ( v898 > v1222 )
                    {
                      v898 = v1222;
                    }
                    if ( (unsigned __int64)v894 >= v898 - 7 )
                    {
                      v899 = (_QWORD *)(v890 + v887 - v888 + 4);
LABEL_1567:
                      while ( (unsigned __int64)v897 < v898 - 7 )
                      {
                        _R9 = *v899 ^ *v897;
                        if ( *v897 != *v899 )
                        {
                          __asm { tzcnt   rax, r9 }
                          v901 = ((unsigned int)_RAX >> 3) - (_DWORD)v894 + (_DWORD)v897;
                          goto LABEL_1581;
                        }
                        ++v897;
                        ++v899;
                      }
                      if ( (unsigned __int64)v897 < v898 - 3 && *(_DWORD *)v899 == *(_DWORD *)v897 )
                      {
                        v897 = (_QWORD *)((char *)v897 + 4);
                        v899 = (_QWORD *)((char *)v899 + 4);
                      }
                      if ( (unsigned __int64)v897 < v898 - 1 && *(_WORD *)v899 == *(_WORD *)v897 )
                      {
                        v897 = (_QWORD *)((char *)v897 + 2);
                        v899 = (_QWORD *)((char *)v899 + 2);
                      }
                      if ( (unsigned __int64)v897 < v898 && *(_BYTE *)v899 == *(_BYTE *)v897 )
                      {
                        LODWORD(v897) = (_DWORD)v897 + 1;
                      }
                      v901 = (_DWORD)v897 - (_DWORD)v894;
                    }
                    else
                    {
                      if ( *v894 == *(_QWORD *)(v895 + 4) )
                      {
                        v897 = (_QWORD *)(v1271 + 10);
                        v899 = (_QWORD *)(v895 + 12);
                        goto LABEL_1567;
                      }
                      _RAX = *(_QWORD *)(v895 + 4) ^ *v894;
                      __asm { tzcnt   rcx, rax }
                      v901 = (unsigned int)_RCX >> 3;
                    }
LABEL_1581:
                    v904 = v901 + 4;
                    v905 = 0;
                    if ( v1206 )
                    {
                      v906 = v888 - v890;
                      if ( (__int64)(v1176 - v1295) > v888 - v890 )
                      {
                        v906 = v1176 - v1295;
                      }
                      while ( v905 - v906 > 3 )
                      {
                        v907 = *(_DWORD *)(v895 + v905 - 4);
                        v894 = (_QWORD *)(v1271 + 2);
                        if ( *(_DWORD *)(v1271 + v905 - 6) != v907 )
                        {
                          _BitScanReverse(&v908, v907 ^ *(_DWORD *)(v1271 + v905 - 6));
                          v905 -= (31 - v908) >> 3;
                          goto LABEL_1587;
                        }
                        v905 -= 4;
                      }
                      if ( v905 > v906 )
                      {
                        do
                        {
                          if ( *(_BYTE *)(v1271 + v905 - 3) != *(_BYTE *)(v895 + v905 - 1) )
                          {
                            break;
                          }
                          --v905;
                        }
                        while ( v905 > v906 );
                        v894 = (_QWORD *)(v1271 + 2);
                      }
                    }
LABEL_1587:
                    v909 = v904 - v905;
                    if ( v909 <= v1146 )
                    {
                      v743 = v1185;
                    }
                    else
                    {
                      v1146 = v909;
                      v743 = v1185;
                      v1198 = v1185 - v892;
                      v1242 = v1279 + v905;
                    }
                  }
                  v840 = v1219;
                  v910 = *(unsigned __int16 *)(v1339 + 2LL * (unsigned __int16)v890 + 0x20000);
                  v892 -= v910;
                  v890 -= v910;
                  v893 = v1295;
                }
                while ( v743 - v892 <= 0xFFFF );
                v291 = (__int64)v1289;
              }
            }
LABEL_1502:
            v733 = v1271;
            v731 = v1345;
            v727 = v1230;
            v732 = v1357;
            v729 = v1238;
            v841 = v1146;
            v728 = v1176;
            v725 = v1372;
            v724 = v1198;
            v726 = v1143;
            v730 = v1210;
          }
          if ( v841 <= v725 )
          {
            break;
          }
          v842 = v1242;
          if ( v731 < v728 && v1242 < v728 + v727 )
          {
            v728 = v731;
            v1176 = v731;
            v1143 = v729;
            v725 = v727;
            v1372 = v727;
          }
          if ( (__int64)(v1242 - v728) < 3 )
          {
            v728 = v1242;
            v1176 = v1242;
            v726 = v724;
            v1143 = v724;
            v725 = v841;
            v1372 = v841;
            goto LABEL_1974;
          }
          while ( 1 )
          {
            while ( 1 )
            {
              if ( (__int64)(v842 - v728) < 18 )
              {
                v843 = v725;
                if ( v725 > 18 )
                {
                  v843 = 18;
                }
                if ( v728 + v843 > v842 + v841 - 4LL )
                {
                  v843 = v841 + v842 - v728 - 4;
                }
                v844 = v843 - v842 + v728;
                if ( v844 > 0 )
                {
                  v842 += v844;
                  v841 -= v844;
                  v1242 = v842;
                  v1146 = v841;
                }
              }
              v845 = v841;
              v1340 = v841;
              v733 = v842 + v841;
              v1272 = v733;
              if ( v733 > v730 )
              {
                v726 = 0;
                v933 = 0;
              }
              else
              {
                v1308 = v733 - 3;
                v1262 = v733 - 3;
                v1320 = (unsigned int *)(v733 - 3);
                v846 = *(_DWORD *)(a1 + 262172);
                v847 = v846;
                v848 = *(unsigned int *)(a1 + 262168);
                v849 = *(_QWORD **)(a1 + 262152);
                v850 = *(_DWORD *)(a1 + 262176);
                v1140 = v841;
                v851 = (unsigned int *)(v733 - 3);
                v852 = v733 - 3 + *(_DWORD *)(a1 + 262168) - (_DWORD)v849;
                v1346 = *(_QWORD *)(a1 + 262184);
                v1246 = v849;
                v1253 = *(_DWORD *)(a1 + 262168);
                v1174 = v852;
                if ( v846 + 0x10000 <= v852 )
                {
                  v847 = v852 - 0xFFFF;
                }
                v1239 = *(_DWORD *)(a1 + 262172);
                v853 = *(_QWORD *)(a1 + 262160);
                v1207 = v733 - 3 - v842;
                v1156 = *v851;
                v1152 = v847;
                v1280 = v853;
                v1164 = 256;
                v1194 = 0;
                if ( v850 < v852 )
                {
                  do
                  {
                    v1123 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v849 + v850 - v848)) >> 17;
                    v1124 = v850 - *(_DWORD *)(a1 + 4 * v1123);
                    if ( v1124 > 0xFFFF )
                    {
                      LOWORD(v1124) = -1;
                    }
                    *(_WORD *)(a1 + 2LL * (unsigned __int16)v850 + 0x20000) = v1124;
                    *(_DWORD *)(a1 + 4 * v1123) = v850++;
                  }
                  while ( v850 < v852 );
                  v853 = v1280;
                }
                *(_DWORD *)(a1 + 262176) = v852;
                v854 = (_QWORD *)(v733 + 1);
                v1304 = (_QWORD *)(v733 + 1);
                v1296 = (_QWORD *)(v733 + 9);
                v855 = (unsigned __int64)(-1640531535 * *v851) >> 17;
                v1365 = v855;
                v856 = *(_DWORD *)(a1 + 4 * v855);
                if ( v856 >= v847 )
                {
                  v857 = v1242 - (_QWORD)v851;
                  v858 = (unsigned __int16)v1156;
                  v1358 = v857;
                  v1132 = 0;
                  v1333 = v853 + v848 - v846;
                  v859 = 0;
                  v1327 = 0LL;
                  v860 = HIWORD(v1156);
                  v861 = v848 - 4;
                  v862 = HIBYTE(v1156);
                  while ( 1 )
                  {
                    if ( v1164 <= 0 )
                    {
                      goto LABEL_1643;
                    }
                    --v1164;
                    v847 = v1152;
                    if ( v856 < (unsigned int)v848 )
                    {
                      if ( v856 > v861 )
                      {
                        goto LABEL_1630;
                      }
                      v916 = v856 - v846;
                      v863 = v1156;
                      v917 = (unsigned int)v916;
                      v918 = v853 + v916;
                      if ( *(_DWORD *)(v853 + v916) == v1156 )
                      {
                        v919 = v1222;
                        v920 = (_QWORD *)(v1262 + (unsigned int)v848 - v856);
                        v921 = v1304;
                        if ( (unsigned __int64)v920 > v1222 )
                        {
                          v920 = (_QWORD *)v1222;
                        }
                        if ( v1304 >= (_QWORD *)((char *)v920 - 7) )
                        {
                          v922 = (_QWORD *)((unsigned int)v916 + v1280 + 4);
LABEL_1623:
                          while ( v921 < (_QWORD *)((char *)v920 - 7) )
                          {
                            _R8 = *v922 ^ *v921;
                            if ( *v921 != *v922 )
                            {
                              __asm { tzcnt   rdi, r8 }
                              v925 = (_DWORD)v921 + ((unsigned int)_RDI >> 3) - (_DWORD)v1304;
                              goto LABEL_1626;
                            }
                            ++v921;
                            ++v922;
                          }
                          if ( v921 < (_QWORD *)((char *)v920 - 3) && *(_DWORD *)v922 == *(_DWORD *)v921 )
                          {
                            v921 = (_QWORD *)((char *)v921 + 4);
                            v922 = (_QWORD *)((char *)v922 + 4);
                          }
                          if ( v921 < (_QWORD *)((char *)v920 - 1) && *(_WORD *)v922 == *(_WORD *)v921 )
                          {
                            v921 = (_QWORD *)((char *)v921 + 2);
                            v922 = (_QWORD *)((char *)v922 + 2);
                          }
                          if ( v921 < v920 && *(_BYTE *)v922 == *(_BYTE *)v921 )
                          {
                            LODWORD(v921) = (_DWORD)v921 + 1;
                          }
                          v925 = (_DWORD)v921 - (_DWORD)v1304;
LABEL_1626:
                          v919 = v1222;
                        }
                        else
                        {
                          if ( *v1304 == *(_QWORD *)(v918 + 4) )
                          {
                            v921 = v1296;
                            v922 = (_QWORD *)(v918 + 12);
                            goto LABEL_1623;
                          }
                          _RAX = *(_QWORD *)(v918 + 4) ^ *v1304;
                          __asm { tzcnt   rdi, rax }
                          v925 = (unsigned int)_RDI >> 3;
                        }
                        v953 = v925 + 4;
                        v954 = (_QWORD *)(v1262 + (int)(v925 + 4));
                        if ( v954 == v920 && (unsigned __int64)v920 < v919 )
                        {
                          v955 = v1210;
                          v956 = (_QWORD *)(v1262 + v953);
                          if ( (unsigned __int64)v954 >= v1210 )
                          {
                            v957 = v849;
                            while ( (unsigned __int64)v956 < v955 )
                            {
                              _R8 = *v957 ^ *v956;
                              if ( *v956 != *v957 )
                              {
                                __asm { tzcnt   rax, r8 }
                                v959 = ((unsigned int)_RAX >> 3) - (_DWORD)v954 + (_DWORD)v956;
                                goto LABEL_1699;
                              }
                              ++v956;
                              ++v957;
LABEL_1684:
                              v955 = v1210;
                            }
                            if ( (unsigned __int64)v956 < v1311 && *(_DWORD *)v957 == *(_DWORD *)v956 )
                            {
                              v956 = (_QWORD *)((char *)v956 + 4);
                              v957 = (_QWORD *)((char *)v957 + 4);
                            }
                            if ( (unsigned __int64)v956 < v1314 && *(_WORD *)v957 == *(_WORD *)v956 )
                            {
                              v956 = (_QWORD *)((char *)v956 + 2);
                              v957 = (_QWORD *)((char *)v957 + 2);
                            }
                            if ( (unsigned __int64)v956 < v1222 && *(_BYTE *)v957 == *(_BYTE *)v956 )
                            {
                              LODWORD(v956) = (_DWORD)v956 + 1;
                            }
                            v959 = (_DWORD)v956 - (_DWORD)v954;
                          }
                          else
                          {
                            if ( *v954 == *v849 )
                            {
                              v956 = v954 + 1;
                              v957 = v849 + 1;
                              goto LABEL_1684;
                            }
                            _RAX = *v849 ^ *v954;
                            __asm { tzcnt   rcx, rax }
                            v959 = (unsigned int)_RCX >> 3;
                          }
LABEL_1699:
                          v953 = v925 + v959 + 4;
                        }
                        if ( v1207 )
                        {
                          v962 = -v917;
                          v963 = 0;
                          if ( v857 > v962 )
                          {
                            LODWORD(v962) = v857;
                          }
                          while ( v963 - (int)v962 > 3 )
                          {
                            v964 = *(_DWORD *)(v1272 + v963 - 7);
                            if ( *(_DWORD *)(v918 + v963 - 4) != v964 )
                            {
                              _BitScanReverse(&v1094, v964 ^ *(_DWORD *)(v918 + v963 - 4));
                              v963 -= (31 - v1094) >> 3;
                              goto LABEL_1987;
                            }
                            v963 -= 4;
                          }
                          if ( v963 > (int)v962 )
                          {
                            do
                            {
                              if ( *(_BYTE *)(v1272 + v963 - 4) != *(_BYTE *)(v918 + v963 - 1) )
                              {
                                break;
                              }
                              --v963;
                            }
                            while ( v963 > (int)v962 );
                            v849 = v1246;
                          }
                        }
                        else
                        {
                          v963 = 0;
                        }
LABEL_1987:
                        LODWORD(v848) = v1253;
                        v1095 = v953 - v963;
                        v847 = v1152;
                        v854 = v1304;
                        v858 = (unsigned __int16)v1156;
                        v863 = v1156;
                        if ( v1095 > v1140 )
                        {
                          v1308 = v1262 + v963;
                          v1140 = v1095;
                          v1194 = v1174 - v856;
                        }
                        v859 = v1132;
                        v860 = HIWORD(v1156);
                        v862 = HIBYTE(v1156);
                      }
                      else
                      {
                        v847 = v1152;
                        v854 = v1304;
                      }
                    }
                    else
                    {
                      v863 = v1156;
                      v864 = v856 - (unsigned int)v848;
                      v865 = (char *)v849 + v864;
                      if ( *(_WORD *)(v1242 + v1140 - 1) == *(_WORD *)((char *)v849 + v864 - v1207 + v1140 - 1)
                        && *(_DWORD *)v865 == v1156 )
                      {
                        if ( v1207 )
                        {
                          v866 = 0;
                          v867 = -(__int64)(unsigned int)v864;
                          if ( v857 > v867 )
                          {
                            LODWORD(v867) = v857;
                          }
                          while ( v866 - (int)v867 > 3 )
                          {
                            v868 = *(_DWORD *)(v1272 + v866 - 7);
                            if ( *(_DWORD *)&v865[v866 - 4] != v868 )
                            {
                              _BitScanReverse(&v1091, v868 ^ *(_DWORD *)&v865[v866 - 4]);
                              v866 -= (31 - v1091) >> 3;
                              goto LABEL_1599;
                            }
                            v866 -= 4;
                          }
                          if ( v866 > (int)v867 )
                          {
                            do
                            {
                              if ( *(_BYTE *)(v1272 + v866 - 4) != v865[v866 - 1] )
                              {
                                break;
                              }
                              --v866;
                            }
                            while ( v866 > (int)v867 );
                            LODWORD(v848) = v1253;
                          }
                        }
                        else
                        {
                          v866 = 0;
                        }
LABEL_1599:
                        v911 = v1210;
                        v912 = v854;
                        if ( (unsigned __int64)v854 >= v1210 )
                        {
                          v913 = (_QWORD *)((char *)v849 + v864 + 4);
                          while ( (unsigned __int64)v912 < v911 )
                          {
                            _R8 = *v913 ^ *v912;
                            if ( *v912 != *v913 )
                            {
                              __asm { tzcnt   rax, r8 }
                              v915 = ((unsigned int)_RAX >> 3) - (_DWORD)v854 + (_DWORD)v912;
                              goto LABEL_1628;
                            }
                            ++v912;
                            ++v913;
LABEL_1602:
                            v911 = v1210;
                          }
                          if ( (unsigned __int64)v912 < v1311 && *(_DWORD *)v913 == *(_DWORD *)v912 )
                          {
                            v912 = (_QWORD *)((char *)v912 + 4);
                            v913 = (_QWORD *)((char *)v913 + 4);
                          }
                          if ( (unsigned __int64)v912 < v1314 && *(_WORD *)v913 == *(_WORD *)v912 )
                          {
                            v912 = (_QWORD *)((char *)v912 + 2);
                            v913 = (_QWORD *)((char *)v913 + 2);
                          }
                          if ( (unsigned __int64)v912 < v1222 && *(_BYTE *)v913 == *(_BYTE *)v912 )
                          {
                            LODWORD(v912) = (_DWORD)v912 + 1;
                          }
                          v915 = (_DWORD)v912 - (_DWORD)v854;
                        }
                        else
                        {
                          if ( *v854 == *(_QWORD *)(v865 + 4) )
                          {
                            v912 = v1296;
                            v913 = v865 + 12;
                            goto LABEL_1602;
                          }
                          _RAX = *(_QWORD *)(v865 + 4) ^ *v854;
                          __asm { tzcnt   rcx, rax }
                          v915 = (unsigned int)_RCX >> 3;
                        }
LABEL_1628:
                        v859 = v1132;
                        v860 = HIWORD(v1156);
                        v928 = v915 - v866 + 4;
                        v862 = HIBYTE(v1156);
                        v858 = (unsigned __int16)v1156;
                        if ( v928 > v1140 )
                        {
                          v1140 = v928;
                          v1194 = v1174 - v856;
                          v1308 = v1262 + v866;
                        }
LABEL_1630:
                        v863 = v1156;
                        goto LABEL_1631;
                      }
                      v859 = v1132;
                      v860 = HIWORD(v1156);
                      v858 = (unsigned __int16)v1156;
                    }
LABEL_1631:
                    v929 = 1;
                    if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v856 + 0x20000) != 1 )
                    {
                      goto LABEL_1637;
                    }
                    if ( v859 )
                    {
                      v1132 = v859;
                      if ( v859 != 2 )
                      {
                        v1132 = v859;
                        goto LABEL_1637;
                      }
                    }
                    else
                    {
                      if ( v858 != v860 || (unsigned __int8)v863 != v862 )
                      {
                        v859 = 1;
                        v1132 = 1;
LABEL_1637:
                        LODWORD(v848) = v1253;
                        v931 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v856 + 0x20000);
                        goto LABEL_1638;
                      }
                      v1132 = 2;
                      v1327 = (unsigned int)LZ4HC_countPattern(v854, v1222, v863) + 4LL;
                    }
                    v930 = v856 - 1;
                    if ( v856 - 1 < v847 || (unsigned int)v848 - v856 < 3 )
                    {
                      goto LABEL_1637;
                    }
                    if ( v930 >= (unsigned int)v848 )
                    {
                      v929 = 0;
                      v848 = (unsigned __int64)v849 + v930 - (unsigned int)v848;
                    }
                    else
                    {
                      v848 = v1280 + v930 - v1239;
                    }
                    if ( *(_DWORD *)v848 != v1156 )
                    {
                      goto LABEL_1637;
                    }
                    v965 = v1222;
                    if ( v929 )
                    {
                      v965 = v1333;
                    }
                    v966 = LZ4HC_countPattern((_QWORD *)(v848 + 4), v965, v1156);
                    v968 = v966;
                    v969 = v966 + 4LL;
                    if ( v929 )
                    {
                      if ( v848 + v966 + 4LL == v967 )
                      {
                        v970 = LZ4HC_rotatePattern(v969, v1156);
                        v969 = v968 + (unsigned int)LZ4HC_countPattern(v1246, v1222, v970) + 4LL;
                      }
                      v971 = v1280;
                      v972 = v1246;
                    }
                    else
                    {
                      v972 = v1246;
                      v971 = (unsigned __int64)v1246;
                    }
                    v973 = LZ4HC_reverseCountPattern(v848, v971, v1156);
                    v975 = v973;
                    if ( v929 )
                    {
                      LODWORD(v848) = v1253;
                    }
                    else
                    {
                      v204 = v848 - v973 == (_QWORD)v972;
                      LODWORD(v848) = v1253;
                      if ( v204 && v1239 < v1253 )
                      {
                        v976 = LZ4HC_rotatePattern(-(char)v973, v974);
                        v977 = LZ4HC_reverseCountPattern(v1333, v1280, v976);
                        v975 = v977 + v978;
                      }
                    }
                    v847 = v1152;
                    v979 = v1152;
                    if ( v930 - v975 > v1152 )
                    {
                      v979 = v930 - v975;
                    }
                    v980 = v969 + v930 - v979;
                    if ( v980 >= v1327 && v969 <= v1327 )
                    {
                      v1096 = v856 + v969 - v1327 - 1;
                      v856 = v848;
                      if ( (unsigned int)v848 - v1096 - 1 >= 3 )
                      {
                        v856 = v1096;
                      }
                      goto LABEL_1736;
                    }
                    if ( (unsigned int)v848 - v979 - 1 < 3 )
                    {
                      v856 = v848;
LABEL_1736:
                      v849 = v1246;
                      v859 = v1132;
                      goto LABEL_1639;
                    }
                    if ( v1207 )
                    {
                      v856 = v979;
                      goto LABEL_1736;
                    }
                    v849 = v1246;
                    if ( v980 >= v1327 )
                    {
                      v980 = v1327;
                    }
                    if ( v1140 < v980 )
                    {
                      if ( v1262 + (unsigned int)v848 - (unsigned __int64)v979 - (_QWORD)v1246 > 0xFFFF )
                      {
                        goto LABEL_1640;
                      }
                      v1140 = v980;
                      v1308 = (unsigned __int64)v1320;
                      v1194 = v1174 - v979;
                    }
                    v931 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v979 + 0x20000);
                    if ( v931 > v979 )
                    {
LABEL_1640:
                      v932 = v1164;
                      if ( v1164 > 0 )
                      {
                        v855 = v1365;
                        v851 = v1320;
                        v852 = v1174;
                        goto LABEL_1642;
                      }
                      goto LABEL_1643;
                    }
                    v859 = v1132;
                    v856 = v979;
LABEL_1638:
                    v856 -= v931;
LABEL_1639:
                    v846 = v1239;
                    v861 = v848 - 4;
                    v857 = v1358;
                    v853 = v1280;
                    v854 = v1304;
                    v860 = HIWORD(v1156);
                    v862 = HIBYTE(v1156);
                    v858 = (unsigned __int16)v1156;
                    if ( v856 < v847 )
                    {
                      goto LABEL_1640;
                    }
                  }
                }
                v932 = 256;
                v1308 = v733 - 3;
                v1296 = (_QWORD *)(v733 + 9);
                v1304 = (_QWORD *)(v733 + 1);
LABEL_1642:
                if ( v852 - v847 < 0xFFFF )
                {
                  v981 = *(unsigned int *)(v1346 + 262168);
                  v982 = *(_QWORD *)(v1346 + 262152);
                  v983 = *(_DWORD *)(v1346 + 4 * v855);
                  v984 = v847 + v983 - (*(_DWORD *)(v1346 + 0x40000) + *(_DWORD *)(v1346 + 262168) - v982);
                  if ( v852 - v984 <= 0xFFFF )
                  {
                    v985 = *(_QWORD *)(v1346 + 0x40000) + *(unsigned int *)(v1346 + 262168) - v982;
                    v986 = v1242 - (_QWORD)v851;
                    do
                    {
                      if ( !v932 )
                      {
                        break;
                      }
                      v1165 = --v932;
                      v987 = (_DWORD *)(v982 + v983 - v981);
                      if ( *v987 == v1156 )
                      {
                        v988 = v987 + 1;
                        v989 = v1304;
                        v990 = v985 + v1272 - v983 - 3;
                        if ( v990 > v1222 )
                        {
                          v990 = v1222;
                        }
                        if ( (unsigned __int64)v1304 >= v990 - 7 )
                        {
LABEL_1746:
                          while ( (unsigned __int64)v989 < v990 - 7 )
                          {
                            _R9 = *v988 ^ *v989;
                            if ( *v989 != *v988 )
                            {
                              __asm { tzcnt   rax, r9 }
                              v992 = ((unsigned int)_RAX >> 3) - (_DWORD)v1304 + (_DWORD)v989;
                              goto LABEL_1760;
                            }
                            ++v989;
                            ++v988;
                          }
                          if ( (unsigned __int64)v989 < v990 - 3 && *(_DWORD *)v988 == *(_DWORD *)v989 )
                          {
                            v989 = (_QWORD *)((char *)v989 + 4);
                            v988 = (_QWORD *)((char *)v988 + 4);
                          }
                          if ( (unsigned __int64)v989 < v990 - 1 && *(_WORD *)v988 == *(_WORD *)v989 )
                          {
                            v989 = (_QWORD *)((char *)v989 + 2);
                            v988 = (_QWORD *)((char *)v988 + 2);
                          }
                          if ( (unsigned __int64)v989 < v990 && *(_BYTE *)v988 == *(_BYTE *)v989 )
                          {
                            LODWORD(v989) = (_DWORD)v989 + 1;
                          }
                          v992 = (_DWORD)v989 - (_DWORD)v1304;
                        }
                        else
                        {
                          if ( *v1304 == *v988 )
                          {
                            v989 = v1296;
                            v988 = v987 + 3;
                            goto LABEL_1746;
                          }
                          _RAX = *v988 ^ *v1304;
                          __asm { tzcnt   rcx, rax }
                          v992 = (unsigned int)_RCX >> 3;
                        }
LABEL_1760:
                        v995 = v992 + 4;
                        v996 = 0;
                        if ( v1207 )
                        {
                          v997 = v981 - v983;
                          if ( v986 > v997 )
                          {
                            LODWORD(v997) = v986;
                          }
                          while ( v996 - (int)v997 > 3 )
                          {
                            v998 = *(_DWORD *)(v1272 + v996 - 7);
                            if ( *(_DWORD *)((char *)v987 + v996 - 4) != v998 )
                            {
                              _BitScanReverse(&v999, v998 ^ *(_DWORD *)((char *)v987 + v996 - 4));
                              v996 -= (31 - v999) >> 3;
                              goto LABEL_1766;
                            }
                            v996 -= 4;
                          }
                          if ( v996 > (int)v997 )
                          {
                            do
                            {
                              if ( *(_BYTE *)(v1272 + v996 - 4) != *((_BYTE *)v987 + v996 - 1) )
                              {
                                break;
                              }
                              --v996;
                            }
                            while ( v996 > (int)v997 );
                            v985 = *(_QWORD *)(v1346 + 0x40000) + *(unsigned int *)(v1346 + 262168) - v982;
                          }
                        }
LABEL_1766:
                        v932 = v1165;
                        v1000 = v995 - v996;
                        if ( v1000 > v1140 )
                        {
                          v1194 = v1174 - v984;
                          v1140 = v1000;
                          v1308 = v1262 + v996;
                        }
                      }
                      v1001 = *(unsigned __int16 *)(v1346 + 2LL * (unsigned __int16)v983 + 0x20000);
                      v984 -= v1001;
                      v983 -= v1001;
                    }
                    while ( v1174 - v984 <= 0xFFFF );
                    v291 = (__int64)v1289;
                  }
                }
LABEL_1643:
                v733 = v1272;
                v933 = v1140;
                v726 = v1194;
                v845 = v1340;
                v841 = v1146;
                v728 = v1176;
                v842 = v1242;
              }
              if ( v933 <= v841 )
              {
                if ( v842 < v1372 + v728 )
                {
                  v1372 = v842 - v728;
                }
                v287 = v1286;
                v1015 = (_BYTE *)(v291 + 1);
                v292 = v1265;
                v939 = v291 >> 32;
                v1016 = v728 - (_QWORD)v1286;
                v941 = v291;
                if ( a7 && v291 + v1016 + v1016 / 0xFF + 9 > v1265 )
                {
                  goto LABEL_2158;
                }
                if ( v1016 < 0xF )
                {
                  v1015 = (_BYTE *)v291;
                  *(_BYTE *)v291 = 16 * v1016;
                }
                else
                {
                  v1017 = v1016 - 15;
                  *(_BYTE *)v291 = -16;
                  while ( v1017 >= 0xFF )
                  {
                    *v1015++ = -1;
                    v1017 -= 255LL;
                  }
                  *v1015 = v1017;
                }
                v1018 = v1015 + 1;
                v1019 = v1286;
                v1020 = (_WORD *)((char *)v1018 + v1016);
                do
                {
                  v1021 = *v1019++;
                  *v1018++ = v1021;
                }
                while ( v1018 < (_QWORD *)v1020 );
                v1022 = (__int64)(v1020 + 1);
                *v1020 = v1143;
                v1023 = v1372 - 4LL;
                if ( a7 && (unsigned __int64)v1020 + v1023 / 0xFF + 8 > v1265 )
                {
                  goto LABEL_2157;
                }
                v1024 = *(_BYTE *)v291;
                if ( v1023 < 0xF )
                {
                  *(_BYTE *)v291 = v1023 + v1024;
                }
                else
                {
                  *(_BYTE *)v291 = v1024 + 15;
                  for ( nn = v1372 - 19LL; nn >= 0x1FE; nn -= 510LL )
                  {
                    *(_BYTE *)v1022 = -1;
                    *(_BYTE *)(v1022 + 1) = -1;
                    v1022 += 2LL;
                  }
                  if ( nn >= 0xFF )
                  {
                    LOBYTE(nn) = nn + 1;
                    *(_BYTE *)v1022++ = -1;
                  }
                  *(_BYTE *)v1022++ = nn;
                }
                v1026 = (_BYTE *)(v1022 + 1);
                v287 = (__int64 *)(v1372 + v1176);
                v1176 = v1242;
                v1027 = v1242 - (_QWORD)v287;
                v939 = v1022 >> 32;
                v941 = v1022;
                if ( a7 && v1027 + v1022 + v1027 / 0xFF + 9 > v1265 )
                {
                  v1033 = v1198;
LABEL_1853:
                  v725 = v1146;
                  v1047 = v1033;
                  v728 = v1242;
LABEL_1854:
                  if ( a7 != 2 )
                  {
                    v36 = 0;
                    goto LABEL_1877;
                  }
                  v1048 = v728 - (_QWORD)v287;
                  v291 = __PAIR64__(v939, v941);
                  v1049 = (v728 - (unsigned __int64)v287 + 240) / 0xFF + v728 - (_QWORD)v287 + 1;
                  if ( v1049 + __PAIR64__(v939, v941) <= v292 - 3 )
                  {
                    v1050 = 255 * (v292 - 3 - v1049 - __PAIR64__(v939, v941)) + 18;
                    if ( v725 <= v1050 )
                    {
                      LODWORD(v1050) = v725;
                    }
                    v1051 = (int)v1050;
                    if ( (__int64)(v292 + (int)v1050 - v1049 - __PAIR64__(v939, v941) + 2) >= 12 )
                    {
                      v1052 = (_BYTE *)(__PAIR64__(v939, v941) + 1);
                      if ( v1048 < 0xF )
                      {
                        *(_BYTE *)__PAIR64__(v939, v941) = 16 * v1048;
                        v1052 = (_BYTE *)__PAIR64__(v939, v941);
                      }
                      else
                      {
                        v1053 = v1048 - 15;
                        *(_BYTE *)__PAIR64__(v939, v941) = -16;
                        while ( v1053 >= 0xFF )
                        {
                          *v1052++ = -1;
                          v1053 -= 255LL;
                        }
                        *v1052 = v1053;
                      }
                      v1054 = v1052 + 1;
                      v1055 = &v1052[v1048 + 1];
                      do
                      {
                        v1056 = *v287++;
                        *v1054++ = v1056;
                      }
                      while ( v1054 < (_QWORD *)v1055 );
                      *v1055 = v1047;
                      v1057 = *(_BYTE *)__PAIR64__(v939, v941);
                      v291 = (__int64)(v1055 + 1);
                      if ( (unsigned __int64)(v1051 - 4) < 0xF )
                      {
                        *(_BYTE *)__PAIR64__(v939, v941) = v1051 - 4 + v1057;
                      }
                      else
                      {
                        *(_BYTE *)__PAIR64__(v939, v941) = v1057 + 15;
                        for ( i1 = v1051 - 19; i1 >= 0x1FE; i1 -= 510LL )
                        {
                          *(_BYTE *)v291 = -1;
                          *(_BYTE *)(v291 + 1) = -1;
                          v291 += 2LL;
                        }
                        if ( i1 >= 0xFF )
                        {
                          LOBYTE(i1) = i1 + 1;
                          *(_BYTE *)v291++ = -1;
                        }
                        *(_BYTE *)v291++ = i1;
                      }
                      v287 = (__int64 *)(v1051 + v1176);
                    }
                  }
                  v293 = v1354 - (_QWORD)v287;
                  v294 = v1354 - (_QWORD)v287;
LABEL_435:
                  v292 += 5LL;
LABEL_436:
                  if ( v291 + v293 + (v293 + 240) / 0xFF + 1 > v292 )
                  {
                    if ( a7 == 1 )
                    {
                      v36 = 0;
                      goto LABEL_1877;
                    }
                    v294 = v292 - v291 - ((v292 - v291 + 240) >> 8) - 1;
                  }
LABEL_2024:
                  if ( v294 >= 0xF )
                  {
                    *(_BYTE *)v291 = -16;
                    v1059 = v294 - 15;
                    ++v291;
                    while ( v1059 >= 0xFF )
                    {
                      *(_BYTE *)v291++ = -1;
                      v1059 -= 255LL;
                    }
                  }
                  else
                  {
                    LOBYTE(v1059) = 16 * v294;
                  }
                  *(_BYTE *)v291 = v1059;
                  memmove((void *)(v291 + 1), v287, v294);
                  *a4 = v294 + (_DWORD)v287 - v1367;
                  v36 = v291 + 1 - v1368 + v294;
                  if ( v36 > 0 )
                  {
                    return (unsigned int)v36;
                  }
LABEL_1877:
                  *(_BYTE *)(a1 + 262183) = 1;
                  return (unsigned int)v36;
                }
                if ( v1027 < 0xF )
                {
                  v1026 = (_BYTE *)v1022;
                  *(_BYTE *)v1022 = 16 * v1027;
                }
                else
                {
                  v1028 = v1027 - 15;
                  *(_BYTE *)v1022 = -16;
                  while ( v1028 >= 0xFF )
                  {
                    *v1026++ = -1;
                    v1028 -= 255LL;
                  }
                  *v1026 = v1028;
                }
                v1029 = v1026 + 1;
                v1030 = v287;
                v1031 = (_WORD *)((char *)v1029 + v1027);
                do
                {
                  v1032 = *v1030++;
                  *v1029++ = v1032;
                }
                while ( v1029 < (_QWORD *)v1031 );
                v291 = (__int64)(v1031 + 1);
                v1033 = v1198;
                v1034 = v845 - 4;
                v1289 = v1031 + 1;
                v1283 = v1031 + 1;
                *v1031 = v1198;
                if ( a7 && (unsigned __int64)v1031 + v1034 / 0xFF + 8 > v1265 )
                {
                  goto LABEL_1853;
                }
                v1035 = *(_BYTE *)v1022;
                if ( v1034 < 0xF )
                {
                  *(_BYTE *)v1022 = v1034 + v1035;
                  goto LABEL_1836;
                }
                *(_BYTE *)v1022 = v1035 + 15;
                for ( i2 = v845 - 19; i2 >= 0x1FE; i2 -= 510LL )
                {
                  *(_BYTE *)v291 = -1;
                  *(_BYTE *)(v291 + 1) = -1;
                  v291 += 2LL;
                }
LABEL_1833:
                if ( i2 >= 0xFF )
                {
                  LOBYTE(i2) = i2 + 1;
                  *(_BYTE *)v291++ = -1;
                }
                *(_BYTE *)v291++ = i2;
                v1289 = (_WORD *)v291;
                HIDWORD(v1283) = HIDWORD(v291);
                goto LABEL_1836;
              }
              v934 = v1372 + v728;
              if ( v1308 < v934 + 3 )
              {
                break;
              }
              if ( v842 >= v934 )
              {
                v725 = v1372;
              }
              else if ( (__int64)(v842 - v728) >= 18 )
              {
                v725 = v842 - v728;
              }
              else
              {
                v725 = v1372;
                if ( v1372 > 18 )
                {
                  v725 = 18;
                }
                if ( v728 + v725 > v1272 - 4 )
                {
                  v725 = v841 + v842 - v728 - 4;
                }
                v1002 = v728 + v725 - v842;
                if ( v1002 > 0 )
                {
                  v1242 = v1002 + v842;
                  v1146 = v841 - v1002;
                }
              }
              v1003 = (_BYTE *)(v291 + 1);
              LODWORD(v939) = HIDWORD(v1283);
              v1004 = v1176 - (_QWORD)v1286;
              v941 = v291;
              v1005 = (char *)v291;
              if ( a7 && v1004 + v291 + v1004 / 0xFF + 9 > v1265 )
              {
                v287 = v1286;
                v292 = v1265;
LABEL_2161:
                v728 = v1176;
LABEL_2018:
                v1047 = v1143;
                goto LABEL_1854;
              }
              if ( v1004 < 0xF )
              {
                v1003 = (_BYTE *)v291;
                *(_BYTE *)v291 = 16 * v1004;
              }
              else
              {
                v1006 = v1004 - 15;
                *(_BYTE *)v291 = -16;
                while ( v1006 >= 0xFF )
                {
                  *v1003++ = -1;
                  v1006 -= 255LL;
                }
                *v1003 = v1006;
              }
              v1007 = v1003 + 1;
              v1008 = v1286;
              v1009 = (_WORD *)((char *)v1007 + v1004);
              do
              {
                v1010 = *v1008++;
                *v1007++ = v1010;
              }
              while ( v1007 < (_QWORD *)v1009 );
              v291 = (__int64)(v1009 + 1);
              v1011 = v725;
              *v1009 = v1143;
              v1289 = v1009 + 1;
              v1283 = v1009 + 1;
              v1012 = v725 - 4LL;
              if ( a7 && (unsigned __int64)v1009 + v1012 / 0xFF + 8 > v1265 )
              {
                v287 = v1286;
                v292 = v1265;
                goto LABEL_2161;
              }
              v1013 = *v1005;
              if ( v1012 < 0xF )
              {
                *v1005 = v1013 + v1012;
              }
              else
              {
                *v1005 = v1013 + 15;
                for ( i3 = v725 - 19LL; i3 >= 0x1FE; i3 -= 510LL )
                {
                  *(_BYTE *)v291 = -1;
                  *(_BYTE *)(v291 + 1) = -1;
                  v291 += 2LL;
                }
                if ( i3 >= 0xFF )
                {
                  LOBYTE(i3) = i3 + 1;
                  *(_BYTE *)v291++ = -1;
                }
                *(_BYTE *)v291++ = i3;
                v1289 = (_WORD *)v291;
                HIDWORD(v1283) = HIDWORD(v291);
              }
              v728 = v1242;
              v725 = v1146;
              v841 = v933;
              v842 = v1308;
              v1146 = v933;
              v730 = v1210;
              v1286 = (__int64 *)(v1011 + v1176);
              v1176 = v1242;
              v1242 = v1308;
              v1143 = v1198;
              v1372 = v725;
              v1198 = v726;
            }
            if ( v1308 >= v934 )
            {
              break;
            }
            v725 = v1372;
            v841 = v933;
            v1146 = v933;
            v842 = v1308;
            v730 = v1210;
            v1242 = v1308;
            v1198 = v726;
          }
          if ( v842 >= v934 )
          {
            v937 = v1146;
          }
          else
          {
            v935 = v728 + v1372 - v842;
            v936 = v841 - v935;
            if ( v936 >= 4 )
            {
              v937 = v936;
              v1242 = v935 + v842;
            }
            else
            {
              v1242 = v1308;
              v937 = v933;
              v1198 = v726;
            }
          }
          v938 = (_BYTE *)(v291 + 1);
          v939 = v291 >> 32;
          v940 = v1176 - (_QWORD)v1286;
          v941 = v291;
          v942 = (char *)v291;
          if ( a7 && v940 + v291 + v940 / 0xFF + 9 > v1265 )
          {
            v287 = v1286;
            goto LABEL_2156;
          }
          if ( v940 < 0xF )
          {
            v938 = (_BYTE *)v291;
            *(_BYTE *)v291 = 16 * v940;
          }
          else
          {
            v943 = v940 - 15;
            *(_BYTE *)v291 = -16;
            while ( v943 >= 0xFF )
            {
              *v938++ = -1;
              v943 -= 255LL;
            }
            *v938 = v943;
          }
          v944 = v938 + 1;
          v945 = v1286;
          v946 = (_WORD *)((char *)v944 + v940);
          do
          {
            v947 = *v945++;
            *v944++ = v947;
          }
          while ( v944 < (_QWORD *)v946 );
          v291 = (__int64)(v946 + 1);
          v948 = v1372 - 4LL;
          v1289 = v946 + 1;
          v1283 = v946 + 1;
          *v946 = v1143;
          if ( a7 && (unsigned __int64)v946 + v948 / 0xFF + 8 > v1265 )
          {
            v287 = v1286;
LABEL_2156:
            v292 = v1265;
LABEL_2157:
            v728 = v1176;
LABEL_2158:
            v725 = v1372;
            goto LABEL_2018;
          }
          v949 = *v942;
          if ( v948 < 0xF )
          {
            *v942 = v948 + v949;
          }
          else
          {
            *v942 = v949 + 15;
            for ( i4 = v1372 - 19LL; i4 >= 0x1FE; i4 -= 510LL )
            {
              *(_BYTE *)v291 = -1;
              *(_BYTE *)(v291 + 1) = -1;
              v291 += 2LL;
            }
            if ( i4 >= 0xFF )
            {
              LOBYTE(i4) = i4 + 1;
              *(_BYTE *)v291++ = -1;
            }
            *(_BYTE *)v291++ = i4;
            v1289 = (_WORD *)v291;
            HIDWORD(v1283) = HIDWORD(v291);
          }
          v728 = v1308;
          v727 = v937;
          v731 = v1242;
          v725 = v933;
          v729 = v1198;
          v1372 = v933;
          v730 = v1210;
          v1176 = v1308;
          v1345 = v1242;
          v1230 = v727;
          v1286 = (__int64 *)v934;
          v1143 = v726;
          v1238 = v1198;
LABEL_1974:
          v724 = 0;
        }
        v1037 = (_BYTE *)(v291 + 1);
        v287 = v1286;
        v939 = v291 >> 32;
        v1038 = v1176 - (_QWORD)v1286;
        v941 = v291;
        v1039 = (char *)v291;
        if ( a7 && v1038 + v291 + v1038 / 0xFF + 9 > v1265 )
        {
          v728 = v1176;
          v292 = v1265;
          goto LABEL_2018;
        }
        if ( v1038 < 0xF )
        {
          v1037 = (_BYTE *)v291;
          *(_BYTE *)v291 = 16 * v1038;
        }
        else
        {
          v1040 = v1038 - 15;
          *(_BYTE *)v291 = -16;
          while ( v1040 >= 0xFF )
          {
            *v1037++ = -1;
            v1040 -= 255LL;
          }
          *v1037 = v1040;
        }
        v1041 = v1037 + 1;
        v1042 = v1286;
        v1043 = (_WORD *)((char *)v1041 + v1038);
        do
        {
          v1044 = *v1042++;
          *v1041++ = v1044;
        }
        while ( v1041 < (_QWORD *)v1043 );
        v291 = (__int64)(v1043 + 1);
        *v1043 = v726;
        v1045 = v732 - 4;
        v292 = v1265;
        v1289 = v1043 + 1;
        v1283 = v1043 + 1;
        if ( a7 && (unsigned __int64)v1043 + v1045 / 0xFF + 8 > v1265 )
        {
          goto LABEL_2161;
        }
        v1046 = *v1039;
        if ( v1045 >= 0xF )
        {
          *v1039 = v1046 + 15;
          for ( i2 = v732 - 19; i2 >= 0x1FE; i2 -= 510LL )
          {
            *(_BYTE *)v291 = -1;
            *(_BYTE *)(v291 + 1) = -1;
            v291 += 2LL;
          }
          goto LABEL_1833;
        }
        *v1039 = v1045 + v1046;
LABEL_1836:
        v286 = (unsigned int *)v733;
        v1176 = v733;
        v287 = (__int64 *)v733;
        v1286 = (__int64 *)v733;
      }
      v685 = v1210;
      v11 = a1;
    }
  }
  memmove((void *)a1, *(const void **)(a1 + 262184), 0x40030uLL);
  LZ4HC_setExternalDict(v11, a2);
  *(_WORD *)(v11 + 262180) = 9;
  if ( a7 == 2 && a5 < 1 || *a4 > 0x7E000000 )
  {
    return v26;
  }
  v27 = (unsigned int *)a2;
  *(_QWORD *)(v11 + 0x40000) += (int)*a4;
  v28 = (__int64 *)a2;
  v29 = (int)*a4;
  v1208 = (_DWORD *)a2;
  v30 = a2 + v29;
  v1285 = (__int64 *)a2;
  v31 = a3;
  v1328 = v30;
  v32 = a3 + a5 - 5;
  v1254 = (_WORD *)a3;
  if ( a7 != 2 )
  {
    v32 = a3 + a5;
  }
  HIDWORD(v1281) = HIDWORD(a3);
  v1264 = v32;
  *a4 = 0;
  if ( (int)v29 < 13 )
  {
    goto LABEL_25;
  }
  v1177 = 0LL;
  v1241 = v30 - 5;
  v346 = v30 - 12;
  v1221 = v30 - 12;
  v1310 = v30 - 8;
  v1290 = v30 - 6;
  v1244 = 0LL;
LABEL_577:
  if ( (unsigned __int64)v27 > v346 )
  {
    v30 = v1328;
LABEL_25:
    v33 = v30 - (_QWORD)v28;
    v34 = v33;
    if ( a7 == 2 )
    {
      goto LABEL_680;
    }
    if ( a7 )
    {
      goto LABEL_681;
    }
    goto LABEL_27;
  }
  v347 = *(char **)(v11 + 262152);
  v348 = *(_DWORD *)(v11 + 262172);
  v349 = v348;
  v350 = *(unsigned int *)(v11 + 262168);
  v351 = *v27;
  v352 = *(_DWORD *)(v11 + 262168) - (_DWORD)v347;
  v353 = *(_QWORD *)(v11 + 262160);
  v354 = (_DWORD)v27 + v352;
  v1197 = 3;
  v1292 = v347;
  v355 = *(_DWORD *)(a1 + 262176);
  v1226 = v354;
  v1189 = v348;
  if ( v348 + 0x10000 <= v354 )
  {
    v349 = v354 - 0xFFFF;
  }
  v1276 = v353;
  v1202 = v349;
  v1234 = *v27;
  v356 = v350 + (_DWORD)v27 - (_DWORD)v347;
  v1371 = 0;
  if ( v355 < v356 )
  {
    do
    {
      v1113 = (unsigned int)(-1640531535 * *(_DWORD *)&v347[v355 - v350]) >> 17;
      v1114 = v355 - *(_DWORD *)(a1 + 4 * v1113);
      if ( v1114 > 0xFFFF )
      {
        LOWORD(v1114) = -1;
      }
      *(_WORD *)(a1 + 2LL * (unsigned __int16)v355 + 0x20000) = v1114;
      *(_DWORD *)(a1 + 4 * v1113) = v355++;
    }
    while ( v355 < v356 );
    v348 = v1189;
  }
  *(_DWORD *)(a1 + 262176) = v356;
  v357 = v1208;
  v358 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *v1208) >> 17));
  if ( v358 >= v349 )
  {
    v359 = v1208 + 1;
    v1299 = (unsigned __int16)v351;
    v1322 = v353 + v350 - v348;
    v360 = HIWORD(v351);
    v1127 = 0;
    v361 = HIBYTE(v351);
    v362 = 256;
    v363 = 0;
    v1316 = 0LL;
    v1214 = (unsigned __int8)v351;
    v364 = v350 - 4;
    v1170 = HIBYTE(v351);
    v1181 = 256;
    v1160 = HIWORD(v351);
    while ( 1 )
    {
      if ( v362 <= 0 )
      {
LABEL_698:
        v31 = (__int64)v1254;
        v357 = v1208;
        goto LABEL_699;
      }
      if ( v358 < (unsigned int)v350 )
      {
        break;
      }
      v365 = &v347[v358 - (unsigned int)v350];
      if ( *(_WORD *)((char *)v1208 + v1197 - 1) != *(_WORD *)&v365[v1197 - 1] || *(_DWORD *)v365 != v351 )
      {
        v360 = v1160;
LABEL_2086:
        v363 = v1127;
        goto LABEL_759;
      }
      v366 = v1221;
      v367 = v1208 + 1;
      if ( (unsigned __int64)v359 >= v1221 )
      {
        i5 = &v347[v358 - (unsigned int)v350 + 4];
        goto LABEL_824;
      }
      v485 = *(_QWORD *)(v365 + 4);
      if ( *v359 == v485 )
      {
        v367 = v1208 + 3;
        for ( i5 = v365 + 12; ; i5 += 8 )
        {
          v366 = v1221;
LABEL_824:
          if ( (unsigned __int64)v367 >= v366 )
          {
            break;
          }
          _R8 = *(_QWORD *)i5 ^ *v367;
          if ( *v367 != *(_QWORD *)i5 )
          {
            __asm { tzcnt   rax, r8 }
            v452 = ((unsigned int)_RAX >> 3) - (_DWORD)v359 + (_DWORD)v367;
            goto LABEL_757;
          }
          ++v367;
        }
        if ( (unsigned __int64)v367 < v1310 && *(_DWORD *)i5 == *(_DWORD *)v367 )
        {
          v367 = (_QWORD *)((char *)v367 + 4);
          i5 += 4;
        }
        if ( (unsigned __int64)v367 < v1290 && *(_WORD *)i5 == *(_WORD *)v367 )
        {
          v367 = (_QWORD *)((char *)v367 + 2);
          i5 += 2;
        }
        if ( (unsigned __int64)v367 < v1241 && *i5 == *(_BYTE *)v367 )
        {
          LODWORD(v367) = (_DWORD)v367 + 1;
        }
        v452 = (_DWORD)v367 - (_DWORD)v359;
      }
      else
      {
        _RAX = v485 ^ *v359;
        __asm { tzcnt   rcx, rax }
        v452 = (unsigned int)_RCX >> 3;
      }
LABEL_757:
      v363 = v1127;
      v453 = v452 + 4;
      v360 = v1160;
      if ( v453 > v1197 )
      {
        v1197 = v453;
        v1371 = v354 - v358;
      }
LABEL_759:
      if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v358 + 0x20000) != 1 )
      {
        goto LABEL_695;
      }
      if ( v363 )
      {
        v1127 = v363;
        if ( v363 != 2 )
        {
          goto LABEL_695;
        }
      }
      else
      {
        if ( v1299 != v360 || v1214 != v361 )
        {
          v363 = 1;
          v1127 = 1;
LABEL_695:
          v411 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v358 + 0x20000);
          goto LABEL_696;
        }
        v1127 = 2;
        v454 = LZ4HC_countPattern(v359, v1241, v351);
        v363 = 2;
        v1316 = v454 + 4LL;
      }
      v455 = v358 - 1;
      if ( v358 - 1 < v349 || (unsigned int)v350 - v358 < 3 )
      {
        goto LABEL_695;
      }
      if ( v455 < (unsigned int)v350 )
      {
        v456 = 1;
        v457 = (char *)(v1276 + v455 - v1189);
      }
      else
      {
        v456 = 0;
        v457 = &v347[v455 - (unsigned int)v350];
      }
      if ( *(_DWORD *)v457 != v351 )
      {
        v349 = v1202;
        goto LABEL_695;
      }
      v458 = v1241;
      if ( v456 )
      {
        v458 = v1322;
      }
      v459 = LZ4HC_countPattern(v457 + 4, v458, v351);
      v461 = v459;
      v462 = v459 + 4LL;
      if ( v456 )
      {
        if ( &v457[v459 + 4] == v460 )
        {
          v1104 = LZ4HC_rotatePattern(v462, v1234);
          v462 = v461 + (unsigned int)LZ4HC_countPattern(v1292, v1241, v1104) + 4LL;
        }
        v463 = (_QWORD *)v1276;
        v347 = v1292;
      }
      else
      {
        v347 = v1292;
        v463 = v1292;
      }
      v351 = v1234;
      HIBYTE(v1359) = HIBYTE(v1234);
      for ( i6 = (unsigned __int64)v457; i6 >= (unsigned __int64)v463 + 4 && *(_DWORD *)(i6 - 4) == v1234; i6 -= 4LL )
      {
        ;
      }
      for ( i7 = (char *)&v1359 + 3; i6 > (unsigned __int64)v463 && *(_BYTE *)(i6 - 1) == *i7; --i7 )
      {
        --i6;
      }
      v466 = (unsigned int)((_DWORD)v457 - i6);
      if ( !v456 && &v457[-v466] == v347 && v1189 < (unsigned int)v350 )
      {
        v469 = LZ4HC_rotatePattern((unsigned __int8)i6 - (unsigned __int8)v457, v1234);
        v1363 = v469;
        for ( i8 = v1322; i8 >= v1276 + 4 && *(_DWORD *)(i8 - 4) == v469; i8 -= 4LL )
        {
          ;
        }
        for ( i9 = (char *)&v1363 + 3; i8 > v1276 && *(_BYTE *)(i8 - 1) == *i9; --i9 )
        {
          --i8;
        }
        LODWORD(v466) = v1322 - i8 + v470;
      }
      v349 = v1202;
      v467 = v1202;
      if ( v455 - (unsigned int)v466 > v1202 )
      {
        v467 = v455 - v466;
      }
      v468 = v462 + v455 - v467;
      if ( v468 >= v1316 && v462 <= v1316 )
      {
        v473 = v358 - v1316 - 1;
        v358 = v350;
        v474 = v462 + v473;
        if ( (unsigned int)v350 - v474 - 1 >= 3 )
        {
          v358 = v474;
        }
        goto LABEL_805;
      }
      if ( (unsigned int)v350 - v467 - 1 < 3 )
      {
        v358 = v350;
LABEL_805:
        v363 = v1127;
        goto LABEL_697;
      }
      if ( v468 >= v1316 )
      {
        v468 = v1316;
      }
      if ( v1197 < v468 )
      {
        if ( (unsigned __int64)v1208 + v350 - v467 - (_QWORD)v347 > 0xFFFF )
        {
          goto LABEL_698;
        }
        v1197 = v468;
        v1371 = v1226 - v467;
      }
      v411 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v467 + 0x20000);
      if ( v411 > v467 )
      {
        goto LABEL_698;
      }
      v358 = v467;
      v363 = v1127;
LABEL_696:
      v358 -= v411;
LABEL_697:
      v364 = v350 - 4;
      v353 = v1276;
      v362 = v1181 - 1;
      LOWORD(v354) = v1226;
      v348 = v1189;
      v360 = v1160;
      v361 = v1170;
      --v1181;
      if ( v358 < v349 )
      {
        goto LABEL_698;
      }
    }
    if ( v358 > v364 )
    {
      goto LABEL_759;
    }
    v389 = v358 - v348;
    if ( *(_DWORD *)(v389 + v353) != v351 )
    {
      goto LABEL_2086;
    }
    v390 = v1208 + 1;
    v391 = (_QWORD *)((char *)v1208 + (unsigned int)v350 - v358);
    if ( (unsigned __int64)v391 > v1241 )
    {
      v391 = (_QWORD *)v1241;
    }
    if ( v359 < (_QWORD *)((char *)v391 - 7) )
    {
      v488 = *(_QWORD *)(v389 + v353 + 4);
      if ( v488 != *v359 )
      {
        _RAX = *v359 ^ v488;
        __asm { tzcnt   r10, rax }
        v394 = (unsigned int)_R10 >> 3;
LABEL_658:
        v395 = v394 + 4;
        v396 = (_QWORD *)((char *)v1208 + v394 + 4);
        if ( v396 == v391 && (unsigned __int64)v391 < v1241 )
        {
          v397 = v1221;
          v398 = (_QWORD *)((char *)v1208 + v394 + 4);
          if ( (unsigned __int64)v396 >= v1221 )
          {
            v399 = v347;
            while ( (unsigned __int64)v398 < v397 )
            {
              _R8 = *v398 ^ *v399;
              if ( *v399 != *v398 )
              {
                __asm { tzcnt   rax, r8 }
                v400 = ((unsigned int)_RAX >> 3) - (_DWORD)v396 + (_DWORD)v398;
                goto LABEL_675;
              }
              ++v398;
              ++v399;
LABEL_663:
              v397 = v1221;
            }
            if ( (unsigned __int64)v398 < v1310 && *(_DWORD *)v399 == *(_DWORD *)v398 )
            {
              v398 = (_QWORD *)((char *)v398 + 4);
              v399 = (_QWORD *)((char *)v399 + 4);
            }
            if ( (unsigned __int64)v398 < v1290 && *(_WORD *)v399 == *(_WORD *)v398 )
            {
              v398 = (_QWORD *)((char *)v398 + 2);
              v399 = (_QWORD *)((char *)v399 + 2);
            }
            if ( (unsigned __int64)v398 < v1241 && *(_BYTE *)v399 == *(_BYTE *)v398 )
            {
              LODWORD(v398) = (_DWORD)v398 + 1;
            }
            v400 = (_DWORD)v398 - (_DWORD)v396;
          }
          else
          {
            if ( *(_QWORD *)v347 == *v396 )
            {
              v398 = v396 + 1;
              v399 = v347 + 8;
              goto LABEL_663;
            }
            _RAX = *v396 ^ *(_QWORD *)v347;
            __asm { tzcnt   rcx, rax }
            v400 = (unsigned int)_RCX >> 3;
          }
LABEL_675:
          v395 = v394 + v400 + 4;
        }
        v363 = v1127;
        v360 = v1160;
        v361 = v1170;
        if ( v395 > v1197 )
        {
          v1197 = v395;
          v1371 = v354 - v358;
        }
        goto LABEL_759;
      }
      v390 = v1208 + 3;
      v392 = v389 + 12;
    }
    else
    {
      v392 = v389 + 4;
    }
    v393 = (_QWORD *)(v353 + v392);
    while ( v390 < (_QWORD *)((char *)v391 - 7) )
    {
      _R9 = *v390 ^ *v393;
      if ( *v393 != *v390 )
      {
        __asm { tzcnt   r10, r9 }
        v394 = (_DWORD)v390 + ((unsigned int)_R10 >> 3) - (_DWORD)v359;
        goto LABEL_658;
      }
      ++v390;
      ++v393;
    }
    if ( v390 < (_QWORD *)((char *)v391 - 3) && *(_DWORD *)v393 == *(_DWORD *)v390 )
    {
      v390 = (_QWORD *)((char *)v390 + 4);
      v393 = (_QWORD *)((char *)v393 + 4);
    }
    if ( v390 < (_QWORD *)((char *)v391 - 1) && *(_WORD *)v393 == *(_WORD *)v390 )
    {
      v390 = (_QWORD *)((char *)v390 + 2);
      v393 = (_QWORD *)((char *)v393 + 2);
    }
    if ( v390 < v391 && *(_BYTE *)v393 == *(_BYTE *)v390 )
    {
      LODWORD(v390) = (_DWORD)v390 + 1;
    }
    v394 = (_DWORD)v390 - (_DWORD)v359;
    goto LABEL_658;
  }
LABEL_699:
  v412 = v1197;
  if ( v1197 < 4 )
  {
    v28 = v1285;
    v27 = (_DWORD *)((char *)v357 + 1);
    v1208 = v27;
LABEL_861:
    v32 = v1264;
    goto LABEL_862;
  }
  v413 = (char *)v1208;
  v414 = v1197;
  v415 = v1371;
  v416 = (char *)v1208;
  while ( 2 )
  {
    v417 = v1221;
    v1215 = v414;
    v1182 = v415;
    v1350 = v416;
    while ( 1 )
    {
      v418 = v412;
      v1306 = v412;
      v419 = (unsigned int *)&v413[v412];
      v1269 = v419;
      if ( (unsigned __int64)v419 > v417 )
      {
        v420 = 0;
        v421 = 0;
        v1142 = 0;
        v1145 = 0;
        goto LABEL_704;
      }
      v1145 = v412;
      v523 = (char *)v419 - 2;
      v1177 = (unsigned __int64)v419 - 2;
      v1355 = (unsigned __int64)v419 - 2;
      v524 = *(_DWORD *)(a1 + 262172);
      v525 = v524;
      v526 = *(_QWORD **)(a1 + 262152);
      v527 = *(unsigned int *)(a1 + 262168);
      v528 = *(_QWORD *)(a1 + 262160);
      v529 = v527 + (_DWORD)v419 - 2 - (_DWORD)v526;
      v530 = *(_DWORD *)(a1 + 262176);
      v531 = *(unsigned int *)((char *)v419 - 2);
      v1258 = (char *)v526;
      v1171 = *(_DWORD *)(a1 + 262168);
      if ( v524 + 0x10000 <= v529 )
      {
        v525 = v529 - 0xFFFF;
      }
      v1190 = v527 + (_WORD)v419 - 2 - (_WORD)v526;
      v1149 = v525;
      v1203 = *(_DWORD *)(a1 + 262172);
      v1277 = *(_QWORD *)(a1 + 262160);
      v1161 = *(unsigned int *)((char *)v419 - 2);
      v1142 = 0;
      if ( v530 < v529 )
      {
        do
        {
          v1115 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v526 + v530 - v527)) >> 17;
          v1116 = v530 - *(_DWORD *)(a1 + 4 * v1115);
          if ( v1116 > 0xFFFF )
          {
            LOWORD(v1116) = -1;
          }
          *(_WORD *)(a1 + 2LL * (unsigned __int16)v530 + 0x20000) = v1116;
          *(_DWORD *)(a1 + 4 * v1115) = v530++;
        }
        while ( v530 < v529 );
        v528 = v1277;
      }
      *(_DWORD *)(a1 + 262176) = v529;
      v532 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v523) >> 17));
      if ( v532 >= v525 )
      {
        v1313 = (__int64)v419 - 2;
        v566 = 0;
        v1236 = 256;
        v1342 = v527 + v528 - v524;
        v546 = (_DWORD)v523 - (_DWORD)v1208;
        v1129 = 0;
        v1228 = (_DWORD)v523 - (_DWORD)v1208;
        v1317 = (char *)v1208 - v523;
        v545 = (_QWORD *)((char *)v419 + 2);
        v1338 = 0LL;
        v1323 = (_QWORD *)((char *)v419 + 10);
        v1250 = HIWORD(v531);
        v1300 = (unsigned __int16)v531;
        v1155 = HIBYTE(v531);
        v1137 = (unsigned __int8)v531;
        v544 = 256;
        v1293 = (_QWORD *)((char *)v419 + 2);
        while ( v544 > 0 )
        {
          if ( v532 < (unsigned int)v527 )
          {
            if ( v532 > (int)v527 - 4 )
            {
              goto LABEL_1063;
            }
            v628 = v532 - v524;
            v629 = v628 + v528;
            if ( *(_DWORD *)(v628 + v528) != v1161 )
            {
              v531 = v1161;
LABEL_2095:
              v566 = v1129;
              goto LABEL_1063;
            }
            v630 = v1241;
            v631 = v545;
            v632 = (_QWORD *)(v1313 + (unsigned int)v527 - v532);
            if ( (unsigned __int64)v632 > v1241 )
            {
              v632 = (_QWORD *)v1241;
            }
            if ( v545 >= (_QWORD *)((char *)v632 - 7) )
            {
              v633 = (_QWORD *)(v628 + v528 + 4);
LABEL_1107:
              while ( v631 < (_QWORD *)((char *)v632 - 7) )
              {
                _R8 = *v633 ^ *v631;
                if ( *v631 != *v633 )
                {
                  __asm { tzcnt   rax, r8 }
                  v635 = (_DWORD)v631 + ((unsigned int)_RAX >> 3) - (_DWORD)v545;
                  goto LABEL_1120;
                }
                ++v631;
                ++v633;
              }
              if ( v631 < (_QWORD *)((char *)v632 - 3) && *(_DWORD *)v633 == *(_DWORD *)v631 )
              {
                v631 = (_QWORD *)((char *)v631 + 4);
                v633 = (_QWORD *)((char *)v633 + 4);
              }
              if ( v631 < (_QWORD *)((char *)v632 - 1) && *(_WORD *)v633 == *(_WORD *)v631 )
              {
                v631 = (_QWORD *)((char *)v631 + 2);
                v633 = (_QWORD *)((char *)v633 + 2);
              }
              if ( v631 < v632 && *(_BYTE *)v633 == *(_BYTE *)v631 )
              {
                LODWORD(v631) = (_DWORD)v631 + 1;
              }
              v635 = (_DWORD)v631 - (_DWORD)v545;
LABEL_1120:
              v630 = v1241;
            }
            else
            {
              if ( *v545 == *(_QWORD *)(v629 + 4) )
              {
                v631 = v1323;
                v633 = (_QWORD *)(v629 + 12);
                goto LABEL_1107;
              }
              _RAX = *(_QWORD *)(v629 + 4) ^ *v545;
              __asm { tzcnt   rdi, rax }
              v635 = (unsigned int)_RDI >> 3;
            }
            v638 = v635 + 4;
            v639 = (_QWORD *)(v1313 + (int)(v635 + 4));
            if ( v639 == v632 && (unsigned __int64)v632 < v630 )
            {
              v640 = v1221;
              v641 = (_QWORD *)(v1313 + v638);
              if ( (unsigned __int64)v639 >= v1221 )
              {
                v642 = v526;
                while ( (unsigned __int64)v641 < v640 )
                {
                  _R8 = *v642 ^ *v641;
                  if ( *v641 != *v642 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v644 = ((unsigned int)_RAX >> 3) - (_DWORD)v639 + (_DWORD)v641;
                    goto LABEL_1142;
                  }
                  ++v641;
                  ++v642;
LABEL_1127:
                  v640 = v1221;
                }
                if ( (unsigned __int64)v641 < v1310 && *(_DWORD *)v642 == *(_DWORD *)v641 )
                {
                  v641 = (_QWORD *)((char *)v641 + 4);
                  v642 = (_QWORD *)((char *)v642 + 4);
                }
                if ( (unsigned __int64)v641 < v1290 && *(_WORD *)v642 == *(_WORD *)v641 )
                {
                  v641 = (_QWORD *)((char *)v641 + 2);
                  v642 = (_QWORD *)((char *)v642 + 2);
                }
                if ( (unsigned __int64)v641 < v1241 && *(_BYTE *)v642 == *(_BYTE *)v641 )
                {
                  LODWORD(v641) = (_DWORD)v641 + 1;
                }
                v644 = (_DWORD)v641 - (_DWORD)v639;
              }
              else
              {
                if ( *v639 == *v526 )
                {
                  v641 = v639 + 1;
                  v642 = v526 + 1;
                  goto LABEL_1127;
                }
                _RAX = *v526 ^ *v639;
                __asm { tzcnt   rcx, rax }
                v644 = (unsigned int)_RCX >> 3;
              }
LABEL_1142:
              v638 = v635 + v644 + 4;
            }
            v647 = 0;
            if ( v1228 )
            {
              v648 = -v628;
              if ( v1317 > v648 )
              {
                LODWORD(v648) = v1317;
              }
              while ( v647 - (int)v648 > 3 )
              {
                v649 = *(_DWORD *)(v629 + v647 - 4);
                if ( *(unsigned int *)((char *)v1269 + v647 - 6) != v649 )
                {
                  _BitScanReverse(&v650, v649 ^ *(unsigned int *)((char *)v1269 + v647 - 6));
                  v647 -= (31 - v650) >> 3;
                  goto LABEL_1149;
                }
                v647 -= 4;
              }
              if ( v647 > (int)v648 )
              {
                do
                {
                  if ( *((_BYTE *)v1269 + v647 - 3) != *(_BYTE *)(v629 + v647 - 1) )
                  {
                    break;
                  }
                  --v647;
                }
                while ( v647 > (int)v648 );
                LODWORD(v527) = v1171;
              }
            }
LABEL_1149:
            v545 = v1293;
            v651 = v638 - v647;
            v531 = v1161;
            if ( v651 > v1145 )
            {
              v1145 = v651;
              v1142 = v1190 - v532;
              v1177 = v1313 + v647;
            }
            v525 = v1149;
            v566 = v1129;
          }
          else
          {
            v567 = v532 - (unsigned int)v527;
            v568 = (char *)v526 + v567;
            if ( *(_WORD *)((char *)v1208 + v1145 - 1) != *(_WORD *)((char *)v526 + v567 + v1145 - (__int64)v546 - 1)
              || *(_DWORD *)v568 != v531 )
            {
              v525 = v1149;
              goto LABEL_2095;
            }
            v569 = 0;
            if ( v1228 )
            {
              v570 = -(__int64)(unsigned int)v567;
              if ( v1317 > v570 )
              {
                LODWORD(v570) = v1317;
              }
              while ( v569 - (int)v570 > 3 )
              {
                v571 = *(_DWORD *)&v568[v569 - 4];
                v572 = v571 ^ *(unsigned int *)((char *)v419 + v569 - 6);
                LOWORD(v529) = v1190;
                if ( *(unsigned int *)((char *)v1269 + v569 - 6) != v571 )
                {
                  _BitScanReverse(&v573, v572);
                  v569 -= (31 - v573) >> 3;
                  goto LABEL_985;
                }
                v419 = v1269;
                v569 -= 4;
              }
              if ( v569 > (int)v570 )
              {
                do
                {
                  if ( *((_BYTE *)v419 + v569 - 3) != v568[v569 - 1] )
                  {
                    break;
                  }
                  --v569;
                }
                while ( v569 > (int)v570 );
                LODWORD(v527) = v1171;
              }
            }
LABEL_985:
            v574 = v1221;
            v575 = v545;
            if ( (unsigned __int64)v545 >= v1221 )
            {
              v576 = (_QWORD *)((char *)v526 + v567 + 4);
              while ( (unsigned __int64)v575 < v574 )
              {
                _R9 = *v576 ^ *v575;
                if ( *v575 != *v576 )
                {
                  __asm { tzcnt   rax, r9 }
                  v611 = ((unsigned int)_RAX >> 3) - (_DWORD)v545 + (_DWORD)v575;
                  goto LABEL_1881;
                }
                ++v575;
                ++v576;
LABEL_988:
                v574 = v1221;
              }
              if ( (unsigned __int64)v575 < v1310 && *(_DWORD *)v576 == *(_DWORD *)v575 )
              {
                v575 = (_QWORD *)((char *)v575 + 4);
                v576 = (_QWORD *)((char *)v576 + 4);
              }
              if ( (unsigned __int64)v575 < v1290 && *(_WORD *)v576 == *(_WORD *)v575 )
              {
                v575 = (_QWORD *)((char *)v575 + 2);
                v576 = (_QWORD *)((char *)v576 + 2);
              }
              if ( (unsigned __int64)v575 < v1241 && *(_BYTE *)v576 == *(_BYTE *)v575 )
              {
                LODWORD(v575) = (_DWORD)v575 + 1;
              }
              v611 = (_DWORD)v575 - (_DWORD)v545;
            }
            else
            {
              if ( *v545 == *(_QWORD *)(v568 + 4) )
              {
                v575 = v1323;
                v576 = v568 + 12;
                goto LABEL_988;
              }
              _RAX = *(_QWORD *)(v568 + 4) ^ *v545;
              __asm { tzcnt   rcx, rax }
              v611 = (unsigned int)_RCX >> 3;
            }
LABEL_1881:
            v525 = v1149;
            v566 = v1129;
            v1062 = v611 - v569 + 4;
            if ( v1062 > v1145 )
            {
              v1145 = v1062;
              v1177 = v1313 + v569;
              v1142 = v529 - v532;
            }
          }
LABEL_1063:
          v612 = a1;
          if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v532 + 0x20000) != 1 )
          {
            goto LABEL_908;
          }
          if ( v566 )
          {
            v1129 = v566;
            if ( v566 != 2 )
            {
              goto LABEL_908;
            }
          }
          else
          {
            if ( v1300 != v1250 || v1137 != v1155 )
            {
              v566 = 1;
              v1129 = 1;
LABEL_908:
              v543 = *(unsigned __int16 *)(v612 + 2LL * (unsigned __int16)v532 + 0x20000);
LABEL_909:
              v532 -= v543;
              goto LABEL_910;
            }
            v1129 = 2;
            v1066 = LZ4HC_countPattern(v545, v1241, v531);
            v566 = 2;
            v612 = a1;
            v1338 = v1066 + 4LL;
          }
          v613 = v532 - 1;
          if ( v532 - 1 < v525 || (unsigned int)v527 - v532 < 3 )
          {
            goto LABEL_908;
          }
          if ( v613 < (unsigned int)v527 )
          {
            v614 = 1;
            v615 = (char *)(v1277 + v613 - v1203);
          }
          else
          {
            v614 = 0;
            v615 = &v1258[v613 - (unsigned int)v527];
          }
          if ( *(_DWORD *)v615 != v531 )
          {
            goto LABEL_908;
          }
          v616 = v1241;
          if ( v614 )
          {
            v616 = v1342;
          }
          v617 = LZ4HC_countPattern(v615 + 4, v616, v531);
          v619 = v617;
          v620 = v617 + 4LL;
          if ( v614 )
          {
            if ( &v615[v617 + 4] == v618 )
            {
              v1105 = LZ4HC_rotatePattern(v620, v1161);
              v620 = v619 + (unsigned int)LZ4HC_countPattern(v1258, v1241, v1105) + 4LL;
            }
            v622 = (_QWORD *)v1277;
            v621 = v1258;
          }
          else
          {
            v621 = v1258;
            v622 = v1258;
          }
          v531 = v1161;
          v1364 = v1161;
          for ( i10 = (unsigned __int64)v615; i10 >= (unsigned __int64)v622 + 4 && *(_DWORD *)(i10 - 4) == v1161; i10 -= 4LL )
          {
            ;
          }
          for ( i11 = (char *)&v1364 + 3; i10 > (unsigned __int64)v622 && *(_BYTE *)(i10 - 1) == *i11; --i11 )
          {
            --i10;
          }
          v625 = (unsigned int)((_DWORD)v615 - i10);
          if ( !v614 && &v615[-v625] == v621 && v1203 < (unsigned int)v527 )
          {
            v652 = LZ4HC_rotatePattern((unsigned __int8)i10 - (unsigned __int8)v615, v1161);
            v1362 = v652;
            for ( i12 = v1342; i12 >= v1277 + 4 && *(_DWORD *)(i12 - 4) == v652; i12 -= 4LL )
            {
              ;
            }
            for ( i13 = (char *)&v1362 + 3; i12 > v1277 && *(_BYTE *)(i12 - 1) == *i13; --i13 )
            {
              --i12;
            }
            LODWORD(v625) = v1342 - i12 + v653;
          }
          v626 = v1149;
          if ( v613 - (unsigned int)v625 > v1149 )
          {
            v626 = v613 - v625;
          }
          v627 = v620 + v613 - v626;
          if ( v627 < v1338 || v620 > v1338 )
          {
            if ( (unsigned int)v527 - v626 - 1 >= 3 )
            {
              if ( !v1228 )
              {
                v420 = v1142;
                if ( v627 >= v1338 )
                {
                  v627 = v1338;
                }
                if ( v1145 < v627 )
                {
                  if ( (char *)v1269 - v626 - v621 + (unsigned __int64)(unsigned int)v527 - 2 > 0xFFFF )
                  {
                    goto LABEL_912;
                  }
                  v420 = v1190 - v626;
                  v1142 = v1190 - v626;
                  v1145 = v627;
                  v1177 = v1355;
                }
                v543 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v626 + 0x20000);
                if ( v543 > v626 )
                {
                  goto LABEL_912;
                }
                v525 = v1149;
                v532 = v626;
                v566 = v1129;
                goto LABEL_909;
              }
              v532 = v626;
            }
            else
            {
              v532 = v527;
            }
          }
          else
          {
            v1067 = v532 - v1338 - 1;
            v532 = v527;
            v1068 = v620 + v1067;
            if ( (unsigned int)v527 - v1068 - 1 >= 3 )
            {
              v532 = v1068;
            }
          }
          v525 = v1149;
          v566 = v1129;
LABEL_910:
          v526 = v1258;
          v544 = v1236 - 1;
          v545 = v1293;
          LOWORD(v529) = v1190;
          v528 = v1277;
          v524 = v1203;
          v546 = v1228;
          --v1236;
          if ( v532 < v525 )
          {
            break;
          }
          v419 = v1269;
        }
      }
      v420 = v1142;
LABEL_912:
      v416 = v1350;
      v414 = v1215;
      v418 = v1306;
      v415 = v1182;
      v421 = v1145;
      v412 = v1197;
      v413 = (char *)v1208;
      v417 = v1221;
LABEL_704:
      if ( v421 <= v412 )
      {
        v28 = v1285;
        v475 = (_BYTE *)(v31 + 1);
        v32 = v1264;
        v429 = v31 >> 32;
        v476 = v413 - (char *)v1285;
        v431 = v31;
        v477 = (char *)v31;
        if ( a7 && v31 + v476 + v476 / 0xFF + 9 > v1264 )
        {
          goto LABEL_1250;
        }
        if ( v476 < 0xF )
        {
          v475 = (_BYTE *)v31;
          *(_BYTE *)v31 = 16 * v476;
        }
        else
        {
          v478 = v476 - 15;
          *(_BYTE *)v31 = -16;
          while ( v478 >= 0xFF )
          {
            *v475++ = -1;
            v478 -= 255LL;
          }
          *v475 = v478;
        }
        v479 = v475 + 1;
        v480 = v1285;
        v481 = (_WORD *)((char *)v479 + v476);
        do
        {
          v482 = *v480++;
          *v479++ = v482;
        }
        while ( v479 < (_QWORD *)v481 );
        v31 = (__int64)(v481 + 1);
        v483 = v418 - 4;
        v1254 = v481 + 1;
        v1281 = v481 + 1;
        *v481 = v1371;
        if ( a7 && (unsigned __int64)v481 + v483 / 0xFF + 8 > v1264 )
        {
          v413 = (char *)v1208;
          goto LABEL_1250;
        }
        v484 = *v477;
        if ( v483 >= 0xF )
        {
          *v477 = v484 + 15;
          for ( i14 = v418 - 19; i14 >= 0x1FE; i14 -= 510LL )
          {
            *(_BYTE *)v31 = -1;
            *(_BYTE *)(v31 + 1) = -1;
            v31 += 2LL;
          }
          if ( i14 >= 0xFF )
          {
            LOBYTE(i14) = i14 + 1;
            *(_BYTE *)v31++ = -1;
          }
          *(_BYTE *)v31++ = i14;
          v1254 = (_WORD *)v31;
          HIDWORD(v1281) = HIDWORD(v31);
        }
        else
        {
          *v477 = v484 + v483;
        }
        v27 = v1269;
        v1208 = v1269;
        v28 = (__int64 *)v1269;
        v1285 = (__int64 *)v1269;
LABEL_862:
        v346 = v1221;
        v11 = a1;
        goto LABEL_577;
      }
      v422 = v1177;
      if ( v416 < v413 && v1177 < (unsigned __int64)&v413[v414] )
      {
        v413 = v416;
        v1208 = v416;
        v1371 = v415;
        v412 = v414;
        v1197 = v414;
      }
      if ( (__int64)(v1177 - (_QWORD)v413) >= 3 )
      {
        break;
      }
      v413 = (char *)v1177;
      v1208 = (_DWORD *)v1177;
      v1371 = v420;
      v412 = v421;
      v1197 = v421;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (__int64)(v422 - (_QWORD)v413) < 18 )
        {
          v495 = v412;
          if ( v412 > 18 )
          {
            v495 = 18;
          }
          if ( (unsigned __int64)&v413[v495] > v422 + v421 - 4LL )
          {
            v495 = v422 + v421 - (_DWORD)v413 - 4;
          }
          v496 = v495 - v422 + (_DWORD)v413;
          if ( v496 > 0 )
          {
            v422 += v496;
            v421 -= v496;
            v1177 = v422;
            v1145 = v421;
          }
        }
        v423 = v421;
        v424 = 0;
        v1337 = v421;
        v1128 = 0;
        v425 = (unsigned int *)(v422 + v421);
        v1270 = v425;
        if ( (unsigned __int64)v425 > v417 )
        {
          v426 = 0;
          goto LABEL_710;
        }
        v1154 = v421;
        v533 = (unsigned int *)((char *)v425 - 3);
        v1244 = (unsigned __int64)v425 - 3;
        v426 = v421;
        v1356 = (unsigned __int64)v425 - 3;
        v534 = *(_DWORD *)(a1 + 262172);
        v535 = v534;
        v536 = *(unsigned int *)(a1 + 262168);
        v537 = *(_QWORD **)(a1 + 262152);
        v538 = *(_DWORD *)(a1 + 262176);
        v539 = *(unsigned int *)((char *)v425 - 3);
        v540 = (_DWORD)v425 - 3 + *(_DWORD *)(a1 + 262168) - (_DWORD)v537;
        v1307 = v537;
        v1235 = *(_DWORD *)(a1 + 262168);
        v541 = *(_QWORD **)(a1 + 262160);
        v1227 = v540;
        if ( v534 + 0x10000 <= v540 )
        {
          v535 = v540 - 0xFFFF;
        }
        v1191 = *(_DWORD *)(a1 + 262172);
        v1162 = v535;
        v1259 = *(_QWORD **)(a1 + 262160);
        v1136 = *(unsigned int *)((char *)v425 - 3);
        if ( v538 < v540 )
        {
          do
          {
            v1117 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v537 + v538 - v536)) >> 17;
            v1118 = v538 - *(_DWORD *)(a1 + 4 * v1117);
            if ( v1118 > 0xFFFF )
            {
              LOWORD(v1118) = -1;
            }
            *(_WORD *)(a1 + 2LL * (unsigned __int16)v538 + 0x20000) = v1118;
            *(_DWORD *)(a1 + 4 * v1117) = v538++;
          }
          while ( v538 < v540 );
          v539 = v1136;
        }
        *(_DWORD *)(a1 + 262176) = v540;
        v542 = *(_DWORD *)(a1 + 4 * ((unsigned __int64)(unsigned int)(-1640531535 * *v533) >> 17));
        if ( v542 >= v535 )
        {
          v549 = v541;
          v550 = v533;
          v1278 = v533;
          v1204 = (_DWORD)v533 - v1177;
          v547 = 256;
          v1318 = (unsigned __int64)v541 + (unsigned int)v536 - v534;
          v578 = 0;
          v1150 = 0;
          v1343 = 0LL;
          v1172 = 256;
          v1324 = v1177 - (_QWORD)v533;
          v548 = (_QWORD *)((char *)v1270 + 1);
          v1183 = HIWORD(v539);
          v1301 = (unsigned __int16)v539;
          v1251 = HIBYTE(v539);
          v1216 = (unsigned __int8)v539;
          while ( 1 )
          {
            if ( v547 <= 0 )
            {
              goto LABEL_916;
            }
            if ( v542 >= (unsigned int)v536 )
            {
              break;
            }
            if ( v542 > (int)v536 - 4 )
            {
              goto LABEL_2102;
            }
            v658 = v542 - v1191;
            v659 = (__int64)v549 + v658;
            if ( *(_DWORD *)((char *)v549 + v658) != v539 )
            {
              v537 = v1307;
LABEL_2102:
              v591 = v1154;
              goto LABEL_1008;
            }
            v660 = v1241;
            v661 = (_QWORD *)((char *)v550 + (unsigned int)v536 - v542);
            v662 = v548;
            if ( (unsigned __int64)v661 > v1241 )
            {
              v661 = (_QWORD *)v1241;
            }
            if ( v548 >= (_QWORD *)((char *)v661 - 7) )
            {
              v663 = (_QWORD *)((char *)v549 + v658 + 4);
LABEL_1190:
              while ( v662 < (_QWORD *)((char *)v661 - 7) )
              {
                _R8 = *v663 ^ *v662;
                if ( *v662 != *v663 )
                {
                  __asm { tzcnt   rax, r8 }
                  v665 = (_DWORD)v662 + ((unsigned int)_RAX >> 3) - (_DWORD)v548;
                  goto LABEL_1203;
                }
                ++v662;
                ++v663;
              }
              if ( v662 < (_QWORD *)((char *)v661 - 3) && *(_DWORD *)v663 == *(_DWORD *)v662 )
              {
                v662 = (_QWORD *)((char *)v662 + 4);
                v663 = (_QWORD *)((char *)v663 + 4);
              }
              if ( v662 < (_QWORD *)((char *)v661 - 1) && *(_WORD *)v663 == *(_WORD *)v662 )
              {
                v662 = (_QWORD *)((char *)v662 + 2);
                v663 = (_QWORD *)((char *)v663 + 2);
              }
              if ( v662 < v661 && *(_BYTE *)v663 == *(_BYTE *)v662 )
              {
                LODWORD(v662) = (_DWORD)v662 + 1;
              }
              v665 = (_DWORD)v662 - (_DWORD)v548;
LABEL_1203:
              v660 = v1241;
            }
            else
            {
              if ( *v548 == *(_QWORD *)(v659 + 4) )
              {
                v663 = (_QWORD *)(v659 + 12);
                v662 = (_QWORD *)((char *)v1270 + 9);
                goto LABEL_1190;
              }
              _RAX = *(_QWORD *)(v659 + 4) ^ *v548;
              __asm { tzcnt   rdi, rax }
              v665 = (unsigned int)_RDI >> 3;
            }
            v668 = v665 + 4;
            v669 = (_QWORD *)((char *)v1278 + (int)(v665 + 4));
            if ( v669 == v661 && (unsigned __int64)v661 < v660 )
            {
              v670 = v1221;
              v671 = (_QWORD *)((char *)v1278 + v668);
              v672 = v1307;
              if ( (unsigned __int64)v669 >= v1221 )
              {
                while ( (unsigned __int64)v671 < v670 )
                {
                  _R8 = *v672 ^ *v671;
                  if ( *v671 != *v672 )
                  {
                    __asm { tzcnt   rax, r8 }
                    v674 = ((unsigned int)_RAX >> 3) - (_DWORD)v669 + (_DWORD)v671;
                    goto LABEL_1225;
                  }
                  ++v671;
LABEL_1210:
                  v670 = v1221;
                  ++v672;
                }
                if ( (unsigned __int64)v671 < v1310 && *(_DWORD *)v672 == *(_DWORD *)v671 )
                {
                  v671 = (_QWORD *)((char *)v671 + 4);
                  v672 = (_QWORD *)((char *)v672 + 4);
                }
                if ( (unsigned __int64)v671 < v1290 && *(_WORD *)v672 == *(_WORD *)v671 )
                {
                  v671 = (_QWORD *)((char *)v671 + 2);
                  v672 = (_QWORD *)((char *)v672 + 2);
                }
                if ( (unsigned __int64)v671 < v1241 && *(_BYTE *)v672 == *(_BYTE *)v671 )
                {
                  LODWORD(v671) = (_DWORD)v671 + 1;
                }
                v674 = (_DWORD)v671 - (_DWORD)v669;
              }
              else
              {
                if ( *v669 == *v1307 )
                {
                  v671 = v669 + 1;
                  goto LABEL_1210;
                }
                _RAX = *v1307 ^ *v669;
                __asm { tzcnt   rcx, rax }
                v674 = (unsigned int)_RCX >> 3;
              }
LABEL_1225:
              v668 = v665 + v674 + 4;
            }
            v677 = 0;
            if ( v1204 )
            {
              v678 = -v658;
              if ( v1324 > v678 )
              {
                LODWORD(v678) = v1324;
              }
              while ( v677 - (int)v678 > 3 )
              {
                v679 = *(unsigned int *)((char *)v1270 + v677 - 7);
                if ( *(_DWORD *)(v659 + v677 - 4) != v679 )
                {
                  _BitScanReverse(&v680, v679 ^ *(_DWORD *)(v659 + v677 - 4));
                  v677 -= (31 - v680) >> 3;
                  goto LABEL_1232;
                }
                v677 -= 4;
              }
              if ( v677 > (int)v678 )
              {
                do
                {
                  if ( *((_BYTE *)v1270 + v677 - 4) != *(_BYTE *)(v659 + v677 - 1) )
                  {
                    break;
                  }
                  --v677;
                }
                while ( v677 > (int)v678 );
                LODWORD(v536) = v1235;
              }
            }
LABEL_1232:
            v537 = v1307;
            v591 = v668 - v677;
            v548 = (_QWORD *)((char *)v1270 + 1);
            v539 = v1136;
            v578 = v1150;
            if ( v591 <= v426 )
            {
              v591 = v1154;
            }
            else
            {
              v1154 = v591;
              v1128 = v1227 - v542;
              v1244 = (unsigned __int64)v1278 + v677;
            }
LABEL_1008:
            v593 = 1;
            if ( *(_WORD *)(a1 + 2LL * (unsigned __int16)v542 + 0x20000) != 1 )
            {
              goto LABEL_1012;
            }
            if ( v578 )
            {
              v1150 = v578;
              if ( v578 != 2 )
              {
                goto LABEL_1012;
              }
            }
            else
            {
              if ( v1301 != v1183 || v1216 != v1251 )
              {
                v578 = 1;
                v1150 = 1;
LABEL_1012:
                v594 = v1162;
LABEL_913:
                v542 -= *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v542 + 0x20000);
                goto LABEL_914;
              }
              v1150 = 2;
              v1072 = LZ4HC_countPattern(v548, v1241, v539);
              v578 = 2;
              v1343 = v1072 + 4LL;
            }
            v594 = v1162;
            v595 = v542 - 1;
            if ( v542 - 1 < v1162 || (unsigned int)v536 - v542 < 3 )
            {
              goto LABEL_913;
            }
            if ( v595 < (unsigned int)v536 )
            {
              v596 = (unsigned __int64)v1259 + v595 - v1191;
            }
            else
            {
              v593 = 0;
              v596 = (unsigned __int64)v537 + v595 - (unsigned int)v536;
            }
            if ( *(_DWORD *)v596 != v1136 )
            {
              goto LABEL_1012;
            }
            v1154 = v591;
            v597 = v1241;
            if ( v593 )
            {
              v597 = v1318;
            }
            v598 = LZ4HC_countPattern((_QWORD *)(v596 + 4), v597, v1136);
            v600 = v598;
            v601 = v598 + 4LL;
            if ( v593 )
            {
              if ( v598 + v596 + 4 == v599 )
              {
                v1106 = LZ4HC_rotatePattern(v601, v1136);
                v601 = v600 + (unsigned int)LZ4HC_countPattern(v1307, v1241, v1106) + 4LL;
              }
              v603 = (unsigned __int64)v1259;
              v602 = v1307;
              v604 = v1259;
            }
            else
            {
              v602 = v1307;
              v603 = (unsigned __int64)v1259;
              v604 = v1307;
            }
            v1361 = v1136;
            for ( i15 = v596; i15 >= (unsigned __int64)v604 + 4 && *(_DWORD *)(i15 - 4) == v1136; i15 -= 4LL )
            {
              ;
            }
            for ( i16 = (char *)&v1361 + 3; i15 > (unsigned __int64)v604 && *(_BYTE *)(i15 - 1) == *i16; --i16 )
            {
              --i15;
            }
            v607 = (unsigned int)(v596 - i15);
            if ( !v593 && (_QWORD *)(v596 - v607) == v602 && v1191 < (unsigned int)v536 )
            {
              v681 = LZ4HC_rotatePattern((unsigned __int8)i15 - (unsigned __int8)v596, v1136);
              v683 = v1318;
              v1360 = v681;
              while ( v683 >= v603 + 4 && *(_DWORD *)(v683 - 4) == v681 )
              {
                v683 -= 4LL;
              }
              for ( i17 = (char *)&v1360 + 3; v683 > v603 && *(_BYTE *)(v683 - 1) == *i17; --i17 )
              {
                --v683;
              }
              LODWORD(v607) = v1318 - v683 + v682;
            }
            v594 = v1162;
            v608 = v1162;
            if ( v595 - (unsigned int)v607 > v1162 )
            {
              v608 = v595 - v607;
            }
            v609 = v601 + v595 - v608;
            if ( v609 < v1343 || v601 > v1343 )
            {
              if ( (unsigned int)v536 - v608 - 1 < 3 )
              {
                v542 = v536;
                goto LABEL_1037;
              }
              if ( v1204 )
              {
                v542 = v608;
LABEL_1037:
                v426 = v1154;
                v424 = v1128;
              }
              else
              {
                v426 = v1154;
                v424 = v1128;
                if ( v609 >= v1343 )
                {
                  v609 = v1343;
                }
                if ( v1154 < v609 )
                {
                  if ( (unsigned __int64)v1278 + (unsigned int)v536 - (unsigned __int64)v608 - (_QWORD)v602 > 0xFFFF )
                  {
                    goto LABEL_916;
                  }
                  v426 = v609;
                  v424 = v1227 - v608;
                  v1128 = v1227 - v608;
                  v1244 = v1356;
                }
                v1154 = v426;
                v610 = *(unsigned __int16 *)(a1 + 2LL * (unsigned __int16)v608 + 0x20000);
                if ( v610 > v608 )
                {
                  goto LABEL_916;
                }
                v542 = v608 - v610;
              }
              v578 = v1150;
              goto LABEL_915;
            }
            v578 = v1150;
            v1073 = v542 - v1343 - 1;
            v542 = v536;
            v1074 = v601 + v1073;
            if ( (unsigned int)v536 - v1074 - 1 >= 3 )
            {
              v542 = v1074;
            }
LABEL_914:
            v424 = v1128;
            v426 = v1154;
LABEL_915:
            v537 = v1307;
            v547 = v1172 - 1;
            v539 = v1136;
            v295 = v542 < v594;
            v548 = (_QWORD *)((char *)v1270 + 1);
            LOWORD(v540) = v1227;
            v549 = v1259;
            v550 = v1278;
            --v1172;
            if ( v295 )
            {
              goto LABEL_916;
            }
          }
          v579 = v542 - (unsigned int)v536;
          v580 = (char *)v537 + v579;
          if ( *(_WORD *)(v1177 + v426 - 1) == *(_WORD *)((char *)v537 + v579 - v1204 + v426 - 1)
            && *(_DWORD *)v580 == v539 )
          {
            v581 = 0;
            if ( v1204 )
            {
              v582 = -(__int64)(unsigned int)v579;
              if ( v1324 > v582 )
              {
                LODWORD(v582) = v1324;
              }
              while ( v581 - (int)v582 > 3 )
              {
                v583 = *(unsigned int *)((char *)v1270 + v581 - 7);
                if ( *(_DWORD *)&v580[v581 - 4] != v583 )
                {
                  _BitScanReverse(&v584, v583 ^ *(_DWORD *)&v580[v581 - 4]);
                  v581 -= (31 - v584) >> 3;
                  goto LABEL_1003;
                }
                v581 -= 4;
              }
              if ( v581 > (int)v582 )
              {
                do
                {
                  if ( *((_BYTE *)v1270 + v581 - 4) != v580[v581 - 1] )
                  {
                    break;
                  }
                  --v581;
                }
                while ( v581 > (int)v582 );
                LOWORD(v540) = v1227;
              }
            }
LABEL_1003:
            v585 = v1221;
            v586 = v548;
            if ( (unsigned __int64)v548 >= v1221 )
            {
              v656 = (_QWORD *)((char *)v537 + v579 + 4);
              while ( (unsigned __int64)v586 < v585 )
              {
                _R9 = *v656 ^ *v586;
                if ( *v586 != *v656 )
                {
                  __asm { tzcnt   rax, r9 }
                  v589 = ((unsigned int)_RAX >> 3) - (_DWORD)v548 + (_DWORD)v586;
                  goto LABEL_1006;
                }
                ++v586;
                ++v656;
LABEL_1169:
                v585 = v1221;
              }
              if ( (unsigned __int64)v586 < v1310 && *(_DWORD *)v656 == *(_DWORD *)v586 )
              {
                v586 = (_QWORD *)((char *)v586 + 4);
                v656 = (_QWORD *)((char *)v656 + 4);
              }
              if ( (unsigned __int64)v586 < v1290 && *(_WORD *)v656 == *(_WORD *)v586 )
              {
                v586 = (_QWORD *)((char *)v586 + 2);
                v656 = (_QWORD *)((char *)v656 + 2);
              }
              if ( (unsigned __int64)v586 < v1241 && *(_BYTE *)v656 == *(_BYTE *)v586 )
              {
                LODWORD(v586) = (_DWORD)v586 + 1;
              }
              v589 = (_DWORD)v586 - (_DWORD)v548;
            }
            else
            {
              if ( *v548 == *(_QWORD *)(v580 + 4) )
              {
                v656 = v580 + 12;
                v586 = (_QWORD *)((char *)v1270 + 9);
                goto LABEL_1169;
              }
              _RAX = *(_QWORD *)(v580 + 4) ^ *v548;
              __asm { tzcnt   rcx, rax }
              v589 = (unsigned int)_RCX >> 3;
            }
LABEL_1006:
            v578 = v1150;
            v590 = v589 - v581 + 4;
            if ( v590 > v426 )
            {
              v591 = v590;
              v1154 = v590;
              v592 = v581;
              v539 = v1136;
              v1244 = (unsigned __int64)v1278 + v592;
              v1128 = v540 - v542;
              goto LABEL_1008;
            }
            v539 = v1136;
          }
          goto LABEL_2102;
        }
        v1244 = (unsigned __int64)v533;
LABEL_916:
        v425 = v1270;
        v423 = v1337;
        v421 = v1145;
        v422 = v1177;
        v417 = v1221;
LABEL_710:
        if ( v426 <= v421 )
        {
          v413 = (char *)v1208;
          if ( v422 >= (unsigned __int64)v1208 + v1197 )
          {
            v412 = v1197;
          }
          else
          {
            v412 = v422 - (_DWORD)v1208;
          }
          v28 = v1285;
          v428 = (_BYTE *)(v31 + 1);
          v429 = v31 >> 32;
          v430 = (char *)v1208 - (char *)v1285;
          v431 = v31;
          if ( a7 && v430 + v31 + v430 / 0xFF + 9 > v1264 )
          {
            v518 = v1371;
            v32 = v1264;
            goto LABEL_953;
          }
          if ( v430 < 0xF )
          {
            v428 = (_BYTE *)v31;
            *(_BYTE *)v31 = 16 * v430;
          }
          else
          {
            v432 = v430 - 15;
            *(_BYTE *)v31 = -16;
            while ( v432 >= 0xFF )
            {
              *v428++ = -1;
              v432 -= 255LL;
            }
            *v428 = v432;
          }
          v433 = v428 + 1;
          v434 = v1285;
          v435 = (_WORD *)((char *)v433 + v430);
          do
          {
            v436 = *v434++;
            *v433++ = v436;
          }
          while ( v433 < (_QWORD *)v435 );
          v437 = (__int64)(v435 + 1);
          *v435 = v1371;
          v438 = v412 - 4LL;
          if ( a7 && (unsigned __int64)v435 + v438 / 0xFF + 8 > v1264 )
          {
            v413 = (char *)v1208;
            goto LABEL_949;
          }
          v439 = *(_BYTE *)v31;
          if ( v438 >= 0xF )
          {
            *(_BYTE *)v31 = v439 + 15;
            for ( i18 = v412 - 19LL; i18 >= 0x1FE; i18 -= 510LL )
            {
              *(_BYTE *)v437 = -1;
              *(_BYTE *)(v437 + 1) = -1;
              v437 += 2LL;
            }
            if ( i18 >= 0xFF )
            {
              LOBYTE(i18) = i18 + 1;
              *(_BYTE *)v437++ = -1;
            }
            *(_BYTE *)v437++ = i18;
          }
          else
          {
            *(_BYTE *)v31 = v439 + v438;
          }
          v498 = (_BYTE *)(v437 + 1);
          v28 = (__int64 *)((char *)v1208 + v412);
          v1208 = (_DWORD *)v1177;
          v499 = v1177 - (_QWORD)v28;
          v429 = v437 >> 32;
          v413 = (char *)v1177;
          v431 = v437;
          if ( a7 && v499 + v437 + v499 / 0xFF + 9 > v1264 )
          {
            v505 = v1142;
LABEL_952:
            v32 = v1264;
            v518 = v505;
            v412 = v421;
            goto LABEL_953;
          }
          if ( v499 < 0xF )
          {
            v498 = (_BYTE *)v437;
            *(_BYTE *)v437 = 16 * v499;
          }
          else
          {
            v500 = v499 - 15;
            *(_BYTE *)v437 = -16;
            while ( v500 >= 0xFF )
            {
              *v498++ = -1;
              v500 -= 255LL;
            }
            *v498 = v500;
          }
          v501 = v498 + 1;
          v502 = v28;
          v503 = (_WORD *)((char *)v501 + v499);
          do
          {
            v504 = *v502++;
            *v501++ = v504;
          }
          while ( v501 < (_QWORD *)v503 );
          v31 = (__int64)(v503 + 1);
          v505 = v1142;
          v506 = v423 - 4;
          v1254 = v503 + 1;
          v1281 = v503 + 1;
          *v503 = v1142;
          if ( a7 && (unsigned __int64)v503 + v506 / 0xFF + 8 > v1264 )
          {
            v413 = (char *)v1177;
            goto LABEL_952;
          }
          v507 = *(_BYTE *)v437;
          if ( v506 < 0xF )
          {
            *(_BYTE *)v437 = v507 + v506;
          }
          else
          {
            *(_BYTE *)v437 = v507 + 15;
            for ( i19 = v423 - 19; i19 >= 0x1FE; i19 -= 510LL )
            {
              *(_BYTE *)v31 = -1;
              *(_BYTE *)(v31 + 1) = -1;
              v31 += 2LL;
            }
            if ( i19 >= 0xFF )
            {
              LOBYTE(i19) = i19 + 1;
              *(_BYTE *)v31++ = -1;
            }
            *(_BYTE *)v31++ = i19;
            v1254 = (_WORD *)v31;
            HIDWORD(v1281) = HIDWORD(v31);
          }
          v27 = v425;
          v1208 = v425;
          v28 = (__int64 *)v425;
          v1285 = (__int64 *)v425;
          goto LABEL_861;
        }
        v427 = (char *)v1208 + v1197;
        if ( v1244 < (unsigned __int64)(v427 + 3) )
        {
          break;
        }
        v413 = (char *)v1208;
        if ( v422 >= (unsigned __int64)v427 )
        {
          v412 = v1197;
        }
        else if ( (__int64)(v422 - (_QWORD)v1208) < 18 )
        {
          v412 = v1197;
          if ( v1197 > 18 )
          {
            v412 = 18;
          }
          if ( (_DWORD *)((char *)v1208 + v412) > v425 - 1 )
          {
            v412 = v422 + v421 - (_DWORD)v1208 - 4;
          }
          v509 = (_DWORD)v1208 + v412 - v422;
          if ( v509 > 0 )
          {
            v1177 = v509 + v422;
            v421 -= v509;
          }
        }
        else
        {
          v412 = v422 - (_DWORD)v1208;
        }
        v510 = (_BYTE *)(v31 + 1);
        LODWORD(v429) = HIDWORD(v1281);
        v32 = v1264;
        v511 = (char *)v1208 - (char *)v1285;
        v431 = v31;
        v512 = (char *)v31;
        if ( a7 && v511 + v31 + v511 / 0xFF + 9 > v1264 )
        {
          v28 = v1285;
          goto LABEL_1250;
        }
        if ( v511 < 0xF )
        {
          v510 = (_BYTE *)v31;
          *(_BYTE *)v31 = 16 * v511;
        }
        else
        {
          v513 = v511 - 15;
          *(_BYTE *)v31 = -16;
          while ( v513 >= 0xFF )
          {
            *v510++ = -1;
            v513 -= 255LL;
          }
          *v510 = v513;
        }
        v514 = v510 + 1;
        v515 = v1285;
        v516 = (_WORD *)((char *)v514 + v511);
        do
        {
          v517 = *v515++;
          *v514++ = v517;
        }
        while ( v514 < (_QWORD *)v516 );
        v31 = (__int64)(v516 + 1);
        v518 = v1371;
        v519 = v412;
        *v516 = v1371;
        v1281 = v516 + 1;
        v520 = v412 - 4LL;
        if ( a7 && (unsigned __int64)v516 + v520 / 0xFF + 8 > v1264 )
        {
          v413 = (char *)v1208;
          v28 = v1285;
          goto LABEL_953;
        }
        v521 = *v512;
        if ( v520 < 0xF )
        {
          *v512 = v520 + v521;
        }
        else
        {
          *v512 = v521 + 15;
          for ( i20 = v412 - 19LL; i20 >= 0x1FE; i20 -= 510LL )
          {
            *(_BYTE *)v31 = -1;
            *(_BYTE *)(v31 + 1) = -1;
            v31 += 2LL;
          }
          if ( i20 >= 0xFF )
          {
            LOBYTE(i20) = i20 + 1;
            *(_BYTE *)v31++ = -1;
          }
          *(_BYTE *)v31++ = i20;
          HIDWORD(v1281) = HIDWORD(v31);
        }
        v412 = v421;
        v413 = (char *)v1177;
        v417 = v1221;
        v1371 = v1142;
        v422 = v1244;
        v1285 = (__int64 *)((char *)v1208 + v519);
        v1197 = v421;
        v421 = v426;
        v1142 = v1128;
        v1208 = (_DWORD *)v1177;
        v1177 = v1244;
        v1145 = v426;
      }
      if ( v1244 >= (unsigned __int64)v427 )
      {
        break;
      }
      v412 = v1197;
      v422 = v1244;
      v1142 = v424;
      v421 = v426;
      v413 = (char *)v1208;
      v1177 = v1244;
      v1145 = v426;
    }
    if ( v422 < (unsigned __int64)v427 )
    {
      v440 = (_DWORD)v1208 + v1197 - v422;
      v421 -= v440;
      if ( v421 < 4 )
      {
        v441 = v1244;
        v1177 = v1244;
        v1142 = v424;
        v421 = v426;
        goto LABEL_731;
      }
      v1177 = v440 + v422;
    }
    v441 = v1177;
LABEL_731:
    v413 = (char *)v1208;
    v442 = (_BYTE *)(v31 + 1);
    v443 = v1285;
    v444 = (char *)v1208 - (char *)v1285;
    v429 = v31 >> 32;
    v431 = v31;
    v445 = (char *)v31;
    if ( a7 )
    {
      if ( v444 + v31 + v444 / 0xFF + 9 > v1264 )
      {
        goto LABEL_2116;
      }
      v443 = v1285;
    }
    if ( v444 < 0xF )
    {
      v442 = (_BYTE *)v31;
      *(_BYTE *)v31 = 16 * v444;
    }
    else
    {
      v446 = v444 - 15;
      *(_BYTE *)v31 = -16;
      while ( v446 >= 0xFF )
      {
        *v442++ = -1;
        v446 -= 255LL;
      }
      *v442 = v446;
    }
    v447 = v442 + 1;
    v448 = (_WORD *)((char *)v447 + v444);
    do
    {
      v449 = *v443++;
      *v447++ = v449;
    }
    while ( v447 < (_QWORD *)v448 );
    v31 = (__int64)(v448 + 1);
    v450 = v1197 - 4LL;
    v1281 = v448 + 1;
    *v448 = v1371;
    if ( !a7 || (unsigned __int64)v448 + v450 / 0xFF + 8 <= v1264 )
    {
      v451 = *v445;
      if ( v450 >= 0xF )
      {
        *v445 = v451 + 15;
        for ( i21 = v1197 - 19LL; i21 >= 0x1FE; i21 -= 510LL )
        {
          *(_BYTE *)v31 = -1;
          *(_BYTE *)(v31 + 1) = -1;
          v31 += 2LL;
        }
        if ( i21 >= 0xFF )
        {
          LOBYTE(i21) = i21 + 1;
          *(_BYTE *)v31++ = -1;
        }
        *(_BYTE *)v31++ = i21;
        HIDWORD(v1281) = HIDWORD(v31);
      }
      else
      {
        *v445 = v451 + v450;
      }
      v413 = (char *)v1244;
      v412 = v426;
      v416 = (char *)v441;
      v415 = v1142;
      v414 = v421;
      v1208 = (_DWORD *)v1244;
      v1285 = (__int64 *)v427;
      v1371 = v1128;
      v1197 = v426;
      continue;
    }
    break;
  }
  v413 = (char *)v1208;
LABEL_2116:
  v412 = v1197;
  v28 = v1285;
LABEL_949:
  v32 = v1264;
LABEL_1250:
  v518 = v1371;
LABEL_953:
  if ( a7 != 2 )
  {
    v36 = 0;
    goto LABEL_31;
  }
  v31 = __PAIR64__(v429, v431);
  v555 = v413 - (char *)v28;
  v556 = (v413 - (char *)v28 + 240) / 0xFFuLL + v413 - (char *)v28 + 1;
  if ( v556 + __PAIR64__(v429, v431) <= v32 - 3 )
  {
    v557 = 255 * (v32 - 3 - v556 - __PAIR64__(v429, v431)) + 18;
    if ( v412 <= v557 )
    {
      LODWORD(v557) = v412;
    }
    v558 = (int)v557;
    if ( (__int64)(v32 + (int)v557 - v556 - __PAIR64__(v429, v431) + 2) >= 12 )
    {
      v559 = (_BYTE *)(__PAIR64__(v429, v431) + 1);
      if ( v555 < 0xF )
      {
        *(_BYTE *)__PAIR64__(v429, v431) = 16 * v555;
        v559 = (_BYTE *)__PAIR64__(v429, v431);
      }
      else
      {
        v560 = v555 - 15;
        *(_BYTE *)__PAIR64__(v429, v431) = -16;
        while ( v560 >= 0xFF )
        {
          *v559++ = -1;
          v560 -= 255LL;
        }
        *v559 = v560;
      }
      v561 = v559 + 1;
      v562 = &v559[v555 + 1];
      do
      {
        v563 = *v28++;
        *v561++ = v563;
      }
      while ( v561 < (_QWORD *)v562 );
      *v562 = v518;
      v564 = *(_BYTE *)__PAIR64__(v429, v431);
      v31 = (__int64)(v562 + 1);
      if ( (unsigned __int64)(v558 - 4) < 0xF )
      {
        *(_BYTE *)__PAIR64__(v429, v431) = v558 - 4 + v564;
      }
      else
      {
        *(_BYTE *)__PAIR64__(v429, v431) = v564 + 15;
        for ( i22 = v558 - 19; i22 >= 0x1FE; i22 -= 510LL )
        {
          *(_BYTE *)v31 = -1;
          *(_BYTE *)(v31 + 1) = -1;
          v31 += 2LL;
        }
        if ( i22 >= 0xFF )
        {
          LOBYTE(i22) = i22 + 1;
          *(_BYTE *)v31++ = -1;
        }
        *(_BYTE *)v31++ = i22;
      }
      v28 = (__int64 *)((char *)v1208 + v558);
    }
  }
  v33 = v1328 - (_QWORD)v28;
  v34 = v1328 - (_QWORD)v28;
LABEL_680:
  v32 += 5LL;
LABEL_681:
  if ( v33 + (v33 + 240) / 0xFF + v31 + 1 <= v32 )
  {
LABEL_27:
    if ( v34 < 0xF )
    {
      LOBYTE(v35) = 16 * v34;
    }
    else
    {
      *(_BYTE *)v31 = -16;
      v35 = v34 - 15;
      ++v31;
      while ( v35 >= 0xFF )
      {
        *(_BYTE *)v31++ = -1;
        v35 -= 255LL;
      }
    }
    *(_BYTE *)v31 = v35;
    memmove((void *)(v31 + 1), v28, v34);
    *a4 = v34 + (_DWORD)v28 - v1367;
    v36 = v34 - v1368 + v31 + 1;
    if ( v36 <= 0 )
    {
      goto LABEL_31;
    }
    return (unsigned int)v36;
  }
  if ( a7 != 1 )
  {
    v34 = v32 - v31 - ((v32 - v31 + 240) >> 8) - 1;
    goto LABEL_27;
  }
  v36 = 0;
LABEL_31:
  *(_BYTE *)(a1 + 262183) = 1;
  return (unsigned int)v36;
}
