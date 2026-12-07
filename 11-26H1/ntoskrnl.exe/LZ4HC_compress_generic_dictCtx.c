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
        unsigned int *a1,
        unsigned int *Src,
        __int64 a3,
        int *a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v7; // r10
  unsigned int *v8; // rdi
  int *v9; // r13
  unsigned __int64 v12; // rcx
  unsigned int v13; // r11d
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned int *v17; // rsi
  char *v18; // r12
  unsigned __int64 v19; // r15
  char *v20; // r8
  __int64 v21; // rbx
  char *v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // r15
  unsigned int v25; // r10d
  unsigned int v26; // r13d
  unsigned int v27; // r12d
  unsigned int v28; // edi
  __int64 v29; // r8
  unsigned int *v30; // rcx
  unsigned __int64 v31; // r9
  unsigned int v32; // edx
  __int64 v33; // r13
  __int64 v34; // r8
  unsigned int v35; // ecx
  unsigned int v36; // r14d
  __int64 v37; // rcx
  __int64 v38; // rbx
  int v39; // r8d
  char *v40; // rsi
  char *v41; // rdx
  int v42; // eax
  unsigned int v43; // r11d
  char *v44; // r9
  char *v45; // rax
  char *v46; // r8
  __int64 v47; // rcx
  _QWORD *v48; // r9
  unsigned int v51; // r8d
  signed int v54; // r8d
  __int64 v55; // rcx
  char *v56; // rdx
  char *v57; // r11
  __int64 v58; // rax
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // r9
  signed int v63; // edi
  _QWORD *v64; // r9
  int v67; // ecx
  char *v68; // r10
  unsigned __int64 v69; // rax
  char *v70; // rdx
  _QWORD *v71; // r8
  unsigned int v74; // edx
  unsigned int *v77; // r10
  unsigned int v78; // eax
  unsigned int v79; // ecx
  int v80; // r9d
  unsigned int v81; // esi
  int v82; // r12d
  unsigned __int64 v83; // rdi
  unsigned __int64 v84; // r15
  unsigned int v85; // eax
  unsigned __int64 v86; // r14
  unsigned int v87; // r8d
  unsigned __int64 v88; // r14
  unsigned __int64 v89; // rdx
  unsigned int v90; // eax
  int v91; // r8d
  unsigned int v92; // r11d
  __int64 v93; // rcx
  int v94; // eax
  int v95; // r11d
  unsigned int v96; // edx
  unsigned __int64 v97; // r8
  unsigned int v98; // ecx
  __int16 v99; // r8
  unsigned int *v100; // rcx
  int v101; // edx
  char *v102; // r15
  __int64 v103; // rdi
  char *v104; // r11
  char *v105; // r9
  unsigned int v106; // r8d
  unsigned int v107; // r13d
  unsigned __int64 v108; // rdi
  _QWORD *v109; // rsi
  unsigned __int64 v110; // r10
  unsigned int v111; // edx
  unsigned int v112; // r15d
  unsigned int v113; // r14d
  __int64 v114; // r8
  unsigned int v115; // ecx
  unsigned int v116; // r12d
  int v117; // edx
  char *v118; // r13
  int v119; // ecx
  char *v120; // r9
  int v121; // eax
  __int64 v122; // r10
  char *v123; // r9
  int v124; // r11d
  __int64 v125; // r8
  int v126; // edx
  unsigned int v127; // eax
  char *v128; // rax
  char *v129; // r8
  __int64 v130; // rcx
  char *v131; // rdx
  _QWORD *v132; // r9
  unsigned int v135; // r8d
  int v138; // r8d
  __int64 v139; // rax
  __int64 v140; // r14
  __int64 v141; // r15
  unsigned __int64 v142; // r8
  char *v143; // rdi
  char *v144; // rdx
  __int64 v145; // rcx
  _QWORD *v146; // r10
  unsigned __int64 v147; // r8
  unsigned int v150; // esi
  signed int v153; // r9d
  char *v154; // r11
  char *v155; // rax
  char *v156; // rdx
  _QWORD *v157; // r10
  unsigned int v160; // edx
  char *nn; // r8
  int v164; // r8d
  __int64 v165; // r14
  int v166; // edx
  unsigned int v167; // eax
  int v168; // r9d
  unsigned int *v169; // r10
  unsigned __int64 v170; // r15
  unsigned int v171; // eax
  unsigned int v172; // r9d
  unsigned int v173; // ecx
  bool v174; // cf
  unsigned int v175; // r13d
  int v176; // r12d
  unsigned __int64 v177; // rsi
  unsigned int v178; // eax
  unsigned __int64 v179; // r15
  unsigned int v180; // r8d
  unsigned __int64 v181; // r15
  unsigned __int64 v182; // rdx
  unsigned int v183; // eax
  int v184; // r8d
  unsigned int v185; // r11d
  bool v186; // zf
  __int64 v187; // rcx
  int v188; // eax
  int v189; // r11d
  unsigned int v190; // edx
  unsigned __int64 v191; // r8
  int v192; // r10d
  __int16 v193; // r14
  unsigned __int64 v194; // r8
  int v195; // edx
  int v196; // ecx
  __int64 v197; // r11
  unsigned int *v198; // r13
  _DWORD *v199; // r8
  unsigned int v200; // r14d
  _DWORD *v201; // r10
  unsigned int v202; // r9d
  unsigned int v203; // r12d
  unsigned __int64 v204; // rdi
  _QWORD *v205; // rsi
  unsigned __int64 v206; // r11
  unsigned int v207; // edx
  unsigned int v208; // r13d
  __int64 v209; // r8
  unsigned int v210; // ecx
  unsigned int v211; // r15d
  _DWORD *v212; // rcx
  int v213; // r8d
  char *v214; // r12
  int v215; // edx
  int v216; // eax
  unsigned int v217; // r10d
  __int64 v218; // r11
  char *v219; // r9
  int v220; // r10d
  __int64 v221; // r8
  int v222; // edx
  unsigned int v223; // eax
  unsigned __int64 v224; // rax
  _QWORD *v225; // rdx
  __int64 v226; // rcx
  _QWORD *v227; // r8
  unsigned int v230; // edx
  int v233; // edx
  unsigned int v234; // eax
  __int64 v235; // rsi
  __int64 v236; // r14
  unsigned __int64 v237; // r8
  char *v238; // rdx
  char *v239; // r11
  __int64 v240; // rcx
  _QWORD *v241; // r8
  unsigned int v244; // edi
  signed int v247; // r9d
  char *v248; // r10
  unsigned __int64 v249; // rax
  _QWORD *v250; // rdx
  _QWORD *v251; // r8
  unsigned int v254; // edx
  int v257; // r8d
  __int64 v258; // rsi
  int v259; // edx
  unsigned int v260; // eax
  int v261; // r9d
  unsigned int v262; // r9d
  unsigned int v263; // ecx
  unsigned int v264; // r12d
  int v265; // r13d
  unsigned __int64 v266; // rsi
  unsigned int v267; // eax
  unsigned __int64 v268; // r15
  unsigned int v269; // r8d
  unsigned __int64 v270; // r15
  unsigned __int64 v271; // rdx
  unsigned int v272; // eax
  int v273; // r8d
  unsigned int v274; // r11d
  __int64 v275; // rcx
  int v276; // eax
  int v277; // r11d
  unsigned int v278; // edx
  unsigned __int64 v279; // r8
  unsigned int v280; // ecx
  int v281; // r15d
  __int16 v282; // r12
  __int64 v283; // rdi
  char *v284; // r11
  int v285; // r11d
  int v286; // ecx
  char *v287; // rdi
  _BYTE *v288; // r8
  __int64 v289; // rsi
  unsigned __int64 v290; // rcx
  unsigned int v291; // r14d
  char *v292; // r9
  unsigned __int64 v293; // rax
  _QWORD *v294; // r8
  char *v295; // rdx
  _WORD *v296; // r10
  __int64 v297; // rax
  unsigned __int64 v298; // rcx
  char v299; // al
  unsigned __int64 i2; // rax
  int v301; // ecx
  int v302; // r10d
  int v303; // r13d
  _BYTE *v304; // r8
  unsigned __int64 v305; // rcx
  char *v306; // r9
  unsigned __int64 v307; // rax
  _QWORD *v308; // r8
  char *v309; // rdx
  _WORD *v310; // r10
  __int64 v311; // rax
  unsigned __int64 v312; // rcx
  char v313; // al
  unsigned __int64 i3; // rax
  int v315; // r10d
  _BYTE *v316; // r8
  unsigned __int64 v317; // rcx
  unsigned __int64 v318; // rax
  _QWORD *v319; // r8
  char *v320; // rdx
  _WORD *v321; // r9
  __int64 v322; // rax
  __int64 v323; // rcx
  unsigned __int64 v324; // r8
  char v325; // al
  unsigned __int64 i4; // rax
  _BYTE *v327; // r9
  unsigned __int64 v328; // r8
  unsigned __int64 v329; // rax
  _QWORD *v330; // r9
  char *v331; // rdx
  _WORD *v332; // r10
  __int64 v333; // rax
  unsigned __int64 v334; // r8
  char v335; // al
  unsigned __int64 i5; // rax
  _BYTE *v337; // r8
  unsigned __int64 v338; // rcx
  char *v339; // r9
  unsigned __int64 v340; // rax
  _QWORD *v341; // r8
  char *v342; // rdx
  _WORD *v343; // r10
  __int64 v344; // rax
  unsigned __int64 v345; // rcx
  char v346; // al
  unsigned __int64 i1; // rax
  __int16 v348; // r11
  int v349; // r10d
  unsigned __int64 v350; // r8
  unsigned __int64 v351; // r9
  unsigned __int64 v352; // rcx
  __int64 v353; // rdx
  _BYTE *v354; // rax
  unsigned __int64 v355; // rcx
  _QWORD *v356; // rcx
  _WORD *v357; // rbx
  __int64 v358; // rax
  char v359; // cl
  unsigned __int64 v360; // rax
  size_t v361; // r8
  size_t v362; // rdi
  int v363; // eax
  unsigned __int64 v364; // rax
  unsigned int v366; // esi
  __int64 v367; // rax
  unsigned int *v368; // r8
  unsigned int *v369; // r15
  __int64 v370; // rdx
  char *v371; // r9
  __int64 v372; // rbx
  unsigned __int64 v373; // r12
  char *v374; // rcx
  _QWORD *v375; // r13
  unsigned int v376; // r9d
  unsigned int v377; // r14d
  unsigned int v378; // esi
  unsigned __int64 v379; // r10
  unsigned int v380; // r12d
  __int64 v381; // r11
  unsigned int v382; // r8d
  unsigned int v383; // edx
  __int64 v384; // r9
  unsigned int v385; // ecx
  _DWORD *v386; // r8
  unsigned int v387; // r15d
  __int64 v388; // rbx
  int v389; // edx
  int v390; // eax
  char *v391; // rdi
  unsigned int v392; // ecx
  unsigned int v393; // r8d
  unsigned int v394; // r11d
  char *v395; // r8
  unsigned __int64 v396; // rax
  _QWORD *v397; // rdx
  __int64 v398; // rcx
  _QWORD *v399; // r8
  unsigned int v402; // edx
  signed int v405; // edx
  __int64 v406; // rcx
  char *v407; // rdx
  char *v408; // r9
  __int64 v409; // rax
  unsigned __int64 v410; // r8
  signed int v413; // r11d
  _QWORD *v414; // r8
  int v417; // ecx
  char *v418; // r10
  unsigned __int64 v419; // rax
  _QWORD *v420; // rdx
  _QWORD *v421; // r8
  unsigned int v424; // edx
  unsigned int v427; // eax
  unsigned int v428; // esi
  int v429; // r12d
  unsigned __int64 v430; // rdi
  unsigned __int64 v431; // r14
  unsigned int v432; // eax
  unsigned int v433; // eax
  unsigned __int64 v434; // rdx
  unsigned int v435; // eax
  unsigned int v436; // r8d
  unsigned __int64 v437; // r11
  unsigned int v438; // r14d
  int v439; // eax
  unsigned int v440; // edx
  unsigned __int64 v441; // r8
  unsigned int v442; // ecx
  unsigned int v443; // ecx
  unsigned int v444; // ecx
  int v445; // r13d
  char *v446; // r10
  int v447; // edx
  __int16 v448; // r8
  char *v449; // rcx
  char *v450; // r15
  __int64 v451; // rdi
  char *v452; // r11
  char *v453; // r9
  unsigned int v454; // r8d
  unsigned int v455; // r12d
  _QWORD *v456; // r13
  unsigned __int64 v457; // rdi
  unsigned __int64 v458; // r10
  unsigned int v459; // esi
  unsigned int v460; // edx
  unsigned int v461; // r14d
  __int64 v462; // r8
  unsigned int v463; // ecx
  unsigned int v464; // r15d
  int v465; // edx
  char *v466; // r12
  int v467; // ecx
  char *v468; // r9
  int v469; // eax
  __int64 v470; // r11
  char *v471; // r10
  int v472; // r9d
  __int64 v473; // r8
  int v474; // edx
  unsigned int v475; // eax
  unsigned __int64 v476; // rax
  _QWORD *v477; // rdx
  __int64 v478; // rcx
  _QWORD *v479; // r8
  unsigned int v482; // edx
  int v485; // edx
  unsigned int *v486; // r10
  unsigned int v487; // eax
  __int64 v488; // rax
  __int64 v489; // rsi
  __int64 v490; // r14
  unsigned __int64 v491; // r8
  char *v492; // rdx
  char *v493; // r10
  __int64 v494; // rcx
  _QWORD *v495; // r8
  unsigned int v498; // edi
  signed int v501; // r9d
  char *v502; // r11
  unsigned __int64 v503; // rax
  char *v504; // rdx
  _QWORD *v505; // r8
  unsigned int v508; // edx
  int v511; // r8d
  __int64 v512; // rsi
  int v513; // edx
  unsigned int v514; // eax
  int v515; // r9d
  unsigned int v516; // r9d
  unsigned int v517; // ecx
  unsigned int v518; // esi
  int v519; // r12d
  unsigned __int64 v520; // r14
  unsigned int v521; // eax
  __int64 v522; // r13
  unsigned __int64 v523; // r15
  unsigned int v524; // eax
  unsigned __int64 v525; // rdx
  unsigned int v526; // eax
  unsigned int v527; // r11d
  int v528; // eax
  int v529; // eax
  int v530; // r11d
  unsigned int v531; // edx
  unsigned __int64 v532; // r8
  unsigned int v533; // ecx
  int v534; // r9d
  __int16 v535; // r14
  unsigned __int64 v536; // rsi
  int v537; // edx
  int v538; // ecx
  __int64 v539; // r13
  unsigned int *v540; // r11
  int v541; // r12d
  unsigned __int64 v542; // rdi
  _QWORD *v543; // r13
  unsigned int v544; // r10d
  unsigned int v545; // edx
  unsigned int v546; // esi
  unsigned int v547; // r9d
  unsigned int v548; // r14d
  unsigned int v549; // r8d
  __int64 v550; // r9
  unsigned int v551; // ecx
  unsigned int v552; // r15d
  unsigned __int64 v553; // rdx
  unsigned int *v554; // rcx
  int v555; // r14d
  int v556; // r8d
  unsigned int v557; // r11d
  char *v558; // r12
  int v559; // eax
  __int64 v560; // r11
  char *v561; // r10
  int v562; // r9d
  __int64 v563; // r8
  int v564; // edx
  unsigned int v565; // eax
  unsigned __int64 v566; // rax
  _QWORD *v567; // rdx
  __int64 v568; // rcx
  _QWORD *v569; // r8
  unsigned int v572; // edx
  int v575; // edx
  __int64 v576; // rsi
  __int64 v577; // r14
  unsigned __int64 v578; // r8
  char *v579; // rdx
  char *v580; // r10
  __int64 v581; // rcx
  _QWORD *v582; // r8
  unsigned int v585; // edi
  signed int v588; // r9d
  char *v589; // r11
  unsigned __int64 v590; // rax
  _QWORD *v591; // rdx
  _QWORD *v592; // r8
  unsigned int v595; // edx
  int v598; // r8d
  __int64 v599; // rsi
  int v600; // edx
  unsigned int v601; // eax
  int v602; // r9d
  unsigned int *v603; // r10
  unsigned int v604; // eax
  unsigned int v605; // r9d
  unsigned int v606; // ecx
  __int16 v607; // r15
  unsigned int v608; // esi
  int v609; // r12d
  unsigned __int64 v610; // r14
  unsigned int v611; // eax
  __int64 v612; // r15
  unsigned __int64 v613; // r13
  unsigned int v614; // eax
  _QWORD *v615; // r14
  unsigned __int64 v616; // r15
  unsigned __int64 v617; // rdx
  unsigned int v618; // eax
  unsigned int v619; // r8d
  unsigned int v620; // r11d
  int v621; // eax
  int v622; // eax
  int v623; // r11d
  unsigned int v624; // edx
  unsigned __int64 v625; // r8
  unsigned int v626; // ecx
  char *v627; // r11
  int v628; // ecx
  _BYTE *v629; // r8
  __int64 v630; // rsi
  unsigned __int64 v631; // rcx
  unsigned int v632; // r14d
  char *v633; // r9
  unsigned __int64 v634; // rax
  _QWORD *v635; // r8
  unsigned int *v636; // rdx
  _WORD *v637; // r10
  __int64 v638; // rax
  __int16 v639; // r11
  __int64 v640; // r8
  unsigned __int64 v641; // rcx
  char v642; // al
  unsigned __int64 j; // rax
  int v644; // ecx
  int v645; // r9d
  int v646; // r13d
  unsigned int *v647; // rdx
  _BYTE *v648; // r8
  unsigned __int64 v649; // rcx
  char *v650; // r9
  unsigned __int64 v651; // rax
  _QWORD *v652; // r8
  _WORD *v653; // r10
  __int64 v654; // rax
  unsigned __int64 v655; // rcx
  char v656; // al
  unsigned __int64 k; // rax
  _BYTE *v658; // r8
  unsigned __int64 v659; // rcx
  unsigned __int64 v660; // rax
  _QWORD *v661; // r8
  unsigned int *v662; // rdx
  _WORD *v663; // r9
  __int64 v664; // rax
  __int64 v665; // rcx
  unsigned __int64 v666; // r8
  char v667; // al
  unsigned __int64 m; // rax
  _BYTE *v669; // r9
  unsigned __int64 v670; // r8
  unsigned __int64 v671; // rax
  _QWORD *v672; // r9
  unsigned int *v673; // rdx
  _WORD *v674; // r10
  __int64 v675; // rax
  __int16 v676; // r9
  unsigned __int64 v677; // r8
  char v678; // al
  unsigned __int64 i; // rax
  _BYTE *v680; // r8
  unsigned __int64 v681; // rcx
  char *v682; // r9
  unsigned __int64 v683; // rax
  _QWORD *v684; // r8
  unsigned int *v685; // rdx
  _WORD *v686; // r10
  __int64 v687; // rax
  unsigned __int64 v688; // rcx
  char v689; // al
  unsigned __int64 v690; // r8
  unsigned __int64 v691; // r9
  unsigned __int64 v692; // rcx
  __int64 v693; // rdx
  _BYTE *v694; // rax
  unsigned __int64 v695; // rcx
  _QWORD *v696; // rcx
  _WORD *v697; // rbx
  __int64 v698; // rax
  char v699; // cl
  unsigned __int64 v700; // rax
  size_t v701; // r9
  size_t v702; // rdi
  int v703; // esi
  unsigned __int64 v704; // rax
  int v705; // eax
  __int64 v706; // rax
  unsigned __int64 v707; // rcx
  __int64 v708; // rdx
  unsigned int *v709; // r14
  char *v710; // r12
  unsigned __int64 v711; // r13
  char *v712; // r8
  __int64 v713; // rbx
  char *v714; // rdx
  _QWORD *v715; // r15
  __int64 v716; // rsi
  unsigned int v717; // edi
  unsigned int v718; // r8d
  unsigned __int64 v719; // r9
  unsigned int v720; // edx
  unsigned __int64 v721; // r13
  unsigned int v722; // r10d
  unsigned int v723; // r12d
  __int64 v724; // r8
  unsigned int v725; // ecx
  unsigned __int64 v726; // rcx
  unsigned int v727; // r14d
  char *v728; // rsi
  int v729; // edx
  unsigned int v730; // r11d
  unsigned int v731; // ecx
  char *v732; // r8
  unsigned __int64 v733; // rax
  _QWORD *v734; // rdx
  __int64 v735; // rcx
  _QWORD *v736; // r8
  unsigned int v739; // edx
  signed int v742; // edx
  __int64 v743; // rcx
  char *v744; // rdx
  char *v745; // r10
  __int64 v746; // r8
  unsigned __int64 v747; // r8
  signed int v750; // r11d
  _QWORD *v751; // r8
  int v754; // ecx
  char *v755; // r9
  unsigned __int64 v756; // rax
  char *v757; // rdx
  _QWORD *v758; // r8
  unsigned int v761; // edx
  unsigned int v764; // eax
  unsigned int v765; // esi
  int v766; // r12d
  unsigned __int64 v767; // rdi
  unsigned __int64 v768; // r14
  unsigned int v769; // eax
  __int64 v770; // r15
  unsigned int v771; // eax
  unsigned __int64 v772; // r14
  unsigned __int64 v773; // rdx
  unsigned int v774; // eax
  unsigned int v775; // r8d
  unsigned int v776; // r11d
  int v777; // eax
  int v778; // eax
  int v779; // r11d
  unsigned int v780; // edx
  unsigned __int64 v781; // r8
  unsigned int v782; // ecx
  unsigned int v783; // ecx
  int v784; // edx
  __int16 v785; // si
  __int64 v786; // r12
  __int64 v787; // r13
  __int64 v788; // rdi
  unsigned int v789; // esi
  __int64 v790; // rdi
  int v791; // r9d
  char *v792; // r11
  _QWORD *v793; // r15
  __int64 v794; // rcx
  _QWORD *v795; // rdx
  unsigned __int64 v796; // r10
  __int64 v797; // r11
  __int64 v798; // r8
  unsigned int v801; // edx
  _QWORD *v802; // r8
  signed int v805; // edx
  int v806; // ecx
  int v807; // edi
  __int16 v808; // r13
  int v809; // edx
  char *v810; // r9
  __int16 v811; // r8
  char *v812; // r12
  char *v813; // rcx
  __int64 v814; // r11
  char *v815; // r15
  unsigned int *v816; // r14
  unsigned int v817; // r8d
  unsigned int v818; // r12d
  _QWORD *v819; // rsi
  unsigned __int64 v820; // r9
  unsigned int v821; // edx
  unsigned int v822; // edi
  unsigned int v823; // r11d
  __int64 v824; // r8
  unsigned int v825; // ecx
  unsigned __int64 v826; // rcx
  unsigned int v827; // r13d
  char *v828; // r15
  int v829; // r14d
  unsigned int v830; // edx
  unsigned int v831; // r10d
  int v832; // r11d
  unsigned int v833; // eax
  unsigned int v834; // r8d
  __int64 v835; // r11
  char *v836; // r9
  int v837; // r10d
  __int64 v838; // r8
  int v839; // edx
  unsigned int v840; // eax
  char *v841; // r15
  unsigned __int64 v842; // rax
  _QWORD *v843; // rdx
  __int64 v844; // rcx
  _QWORD *v845; // r8
  unsigned int v848; // edx
  int v851; // edx
  __int64 v852; // rax
  __int64 v853; // rsi
  __int64 v854; // r14
  unsigned __int64 v855; // r8
  char *v856; // r11
  char *v857; // rdx
  __int64 v858; // rcx
  _QWORD *v859; // r8
  unsigned int v862; // edi
  signed int v865; // r9d
  char *v866; // r10
  unsigned __int64 v867; // rax
  char *v868; // rdx
  _QWORD *v869; // r8
  unsigned int v872; // edx
  int v875; // r8d
  __int64 v876; // rsi
  int v877; // edx
  unsigned int v878; // eax
  int v879; // r9d
  unsigned int v880; // r15d
  int v881; // r12d
  unsigned __int64 v882; // rdi
  unsigned __int64 v883; // rsi
  unsigned int v884; // eax
  __int64 v885; // r14
  unsigned __int64 v886; // r13
  unsigned int v887; // eax
  unsigned __int64 v888; // r14
  unsigned __int64 v889; // rdx
  unsigned int v890; // eax
  unsigned int v891; // r8d
  unsigned int v892; // r11d
  int v893; // eax
  int v894; // eax
  int v895; // r11d
  unsigned int v896; // edx
  unsigned __int64 v897; // r8
  unsigned int v898; // ecx
  unsigned int v899; // ecx
  int v900; // r8d
  __int64 v901; // rdx
  __int64 v902; // r13
  unsigned int v903; // r15d
  __int64 v904; // r14
  int v905; // esi
  unsigned __int64 v906; // r9
  char *v907; // rbx
  __int64 v908; // rcx
  __int64 v909; // rdi
  unsigned __int64 v910; // r9
  _QWORD *v911; // rdx
  __int64 v912; // rcx
  _QWORD *v913; // r8
  unsigned int v916; // edx
  unsigned int v919; // r10d
  int v920; // r8d
  int v921; // r9d
  int v922; // edx
  unsigned int v923; // eax
  int v924; // r10d
  int v925; // ecx
  int v926; // r10d
  unsigned __int64 v927; // r14
  int v928; // edx
  int v929; // ecx
  __int64 v930; // r11
  unsigned int v931; // r8d
  unsigned int v932; // r12d
  unsigned __int64 v933; // rdi
  _QWORD *v934; // rsi
  unsigned int *v935; // r10
  unsigned int v936; // r11d
  unsigned int v937; // edx
  unsigned __int64 v938; // rcx
  int v939; // r14d
  __int64 v940; // r8
  unsigned int v941; // ecx
  char *v942; // r11
  unsigned __int64 v943; // r9
  unsigned int v944; // r13d
  __int64 v945; // r15
  int v946; // r10d
  int v947; // r14d
  unsigned int v948; // edx
  unsigned int v949; // eax
  unsigned int v950; // r9d
  unsigned int v951; // r8d
  __int64 v952; // r11
  char *v953; // r9
  int v954; // r10d
  __int64 v955; // r8
  int v956; // edx
  unsigned int v957; // eax
  unsigned __int64 v958; // rcx
  _QWORD *v959; // rdx
  __int64 v960; // rax
  _QWORD *v961; // r8
  unsigned int v964; // edx
  __int64 v965; // r8
  int v968; // edx
  __int64 v969; // rax
  __int64 v970; // rsi
  __int64 v971; // r14
  unsigned __int64 v972; // r8
  char *v973; // r11
  char *v974; // rdx
  __int64 v975; // rcx
  _QWORD *v976; // r8
  unsigned int v979; // edi
  signed int v982; // r9d
  char *v983; // r10
  unsigned __int64 v984; // rax
  char *v985; // rdx
  _QWORD *v986; // r8
  unsigned int v989; // edx
  int v992; // r8d
  __int64 v993; // rsi
  int v994; // edx
  unsigned int v995; // eax
  int v996; // r9d
  unsigned int v997; // r15d
  int v998; // r12d
  unsigned __int64 v999; // rsi
  unsigned int v1000; // eax
  __int64 v1001; // r14
  unsigned __int64 v1002; // r13
  unsigned int v1003; // eax
  unsigned __int64 v1004; // r14
  unsigned __int64 v1005; // rdx
  unsigned int v1006; // eax
  unsigned int v1007; // r8d
  unsigned int v1008; // r11d
  int v1009; // eax
  int v1010; // eax
  int v1011; // r11d
  unsigned int v1012; // edx
  unsigned __int64 v1013; // r8
  unsigned int v1014; // ecx
  unsigned int v1015; // ecx
  __int64 v1016; // rdx
  __int64 v1017; // r13
  unsigned int v1018; // r15d
  int v1019; // edi
  __int64 v1020; // rbx
  signed __int64 v1021; // r12
  _DWORD *v1022; // rsi
  _QWORD *v1023; // r8
  _QWORD *v1024; // rdx
  unsigned __int64 v1025; // r9
  unsigned int v1029; // edx
  unsigned int v1031; // r10d
  int v1032; // r8d
  int v1033; // r9d
  int v1034; // edx
  unsigned int v1035; // eax
  int v1036; // r10d
  int v1037; // ecx
  int v1038; // r12d
  char *v1039; // r11
  int v1040; // ecx
  _BYTE *v1041; // r8
  __int64 v1042; // rsi
  unsigned __int64 v1043; // rcx
  unsigned int v1044; // r14d
  char *v1045; // r9
  unsigned __int64 v1046; // rax
  _QWORD *v1047; // r8
  char *v1048; // rdx
  _WORD *v1049; // r10
  __int64 v1050; // rax
  __int64 v1051; // r8
  unsigned __int64 v1052; // rcx
  char v1053; // al
  unsigned __int64 ii; // rax
  int v1055; // ecx
  int v1056; // r10d
  int v1057; // r15d
  _BYTE *v1058; // r8
  unsigned __int64 v1059; // rcx
  char *v1060; // r9
  unsigned __int64 v1061; // rax
  _QWORD *v1062; // r8
  char *v1063; // rdx
  _WORD *v1064; // r10
  __int64 v1065; // rax
  unsigned __int64 v1066; // rcx
  char v1067; // al
  unsigned __int64 jj; // rax
  _BYTE *v1069; // r8
  unsigned __int64 v1070; // rcx
  unsigned __int64 v1071; // rax
  _QWORD *v1072; // r8
  char *v1073; // rdx
  _WORD *v1074; // r9
  __int64 v1075; // rax
  __int64 v1076; // rcx
  unsigned __int64 v1077; // r8
  char v1078; // al
  unsigned __int64 mm; // rax
  _BYTE *v1080; // r9
  unsigned __int64 v1081; // r8
  unsigned __int64 v1082; // rax
  _QWORD *v1083; // r9
  char *v1084; // rdx
  _WORD *v1085; // r10
  __int64 v1086; // rax
  unsigned __int64 v1087; // r8
  char v1088; // al
  unsigned __int64 n; // rax
  _BYTE *v1090; // r8
  unsigned __int64 v1091; // rcx
  char *v1092; // r9
  unsigned __int64 v1093; // rax
  _QWORD *v1094; // r8
  char *v1095; // rdx
  _WORD *v1096; // r10
  __int64 v1097; // rax
  unsigned __int64 v1098; // rcx
  char v1099; // al
  __int16 v1100; // r11
  unsigned __int64 v1101; // r8
  unsigned __int64 v1102; // r9
  unsigned __int64 v1103; // rcx
  __int64 v1104; // rdx
  _BYTE *v1105; // rax
  unsigned __int64 v1106; // rcx
  _QWORD *v1107; // rcx
  _WORD *v1108; // rbx
  __int64 v1109; // rax
  char v1110; // al
  unsigned __int64 kk; // rax
  size_t v1112; // r8
  int v1113; // eax
  unsigned __int64 v1114; // rax
  int v1115; // [rsp+20h] [rbp-E0h]
  int v1116; // [rsp+20h] [rbp-E0h]
  int v1117; // [rsp+20h] [rbp-E0h]
  int v1118; // [rsp+20h] [rbp-E0h]
  unsigned int v1119; // [rsp+20h] [rbp-E0h]
  unsigned int v1120; // [rsp+20h] [rbp-E0h]
  int v1121; // [rsp+24h] [rbp-DCh]
  __int16 v1122; // [rsp+24h] [rbp-DCh]
  int v1123; // [rsp+24h] [rbp-DCh]
  __int16 v1124; // [rsp+24h] [rbp-DCh]
  int v1125; // [rsp+24h] [rbp-DCh]
  __int16 v1126; // [rsp+24h] [rbp-DCh]
  int v1127; // [rsp+28h] [rbp-D8h]
  int v1128; // [rsp+28h] [rbp-D8h]
  unsigned int v1129; // [rsp+28h] [rbp-D8h]
  unsigned int v1130; // [rsp+28h] [rbp-D8h]
  unsigned int v1131; // [rsp+28h] [rbp-D8h]
  int v1132; // [rsp+28h] [rbp-D8h]
  int v1133; // [rsp+28h] [rbp-D8h]
  __int16 v1134; // [rsp+2Ch] [rbp-D4h]
  int v1135; // [rsp+2Ch] [rbp-D4h]
  __int16 v1136; // [rsp+2Ch] [rbp-D4h]
  int v1137; // [rsp+30h] [rbp-D0h]
  __int16 v1138; // [rsp+30h] [rbp-D0h]
  int v1139; // [rsp+30h] [rbp-D0h]
  int v1140; // [rsp+34h] [rbp-CCh]
  int v1141; // [rsp+34h] [rbp-CCh]
  unsigned int v1142; // [rsp+34h] [rbp-CCh]
  int v1143; // [rsp+34h] [rbp-CCh]
  unsigned int v1144; // [rsp+34h] [rbp-CCh]
  int v1145; // [rsp+34h] [rbp-CCh]
  int v1146; // [rsp+34h] [rbp-CCh]
  unsigned int v1147; // [rsp+38h] [rbp-C8h]
  int v1148; // [rsp+38h] [rbp-C8h]
  unsigned int v1149; // [rsp+38h] [rbp-C8h]
  int v1150; // [rsp+38h] [rbp-C8h]
  unsigned int v1151; // [rsp+38h] [rbp-C8h]
  int v1152; // [rsp+38h] [rbp-C8h]
  int v1153; // [rsp+38h] [rbp-C8h]
  unsigned int v1154; // [rsp+38h] [rbp-C8h]
  unsigned int v1155; // [rsp+38h] [rbp-C8h]
  unsigned int v1156; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1157; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1158; // [rsp+3Ch] [rbp-C4h]
  int v1159; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1160; // [rsp+3Ch] [rbp-C4h]
  __int16 v1161; // [rsp+3Ch] [rbp-C4h]
  unsigned int v1162; // [rsp+3Ch] [rbp-C4h]
  int v1163; // [rsp+3Ch] [rbp-C4h]
  char *v1164; // [rsp+40h] [rbp-C0h]
  _DWORD *v1165; // [rsp+40h] [rbp-C0h]
  char *v1166; // [rsp+40h] [rbp-C0h]
  int v1167; // [rsp+48h] [rbp-B8h]
  unsigned int v1168; // [rsp+48h] [rbp-B8h]
  unsigned int v1169; // [rsp+48h] [rbp-B8h]
  unsigned int v1170; // [rsp+48h] [rbp-B8h]
  __int16 v1171; // [rsp+48h] [rbp-B8h]
  unsigned int v1172; // [rsp+48h] [rbp-B8h]
  unsigned int v1173; // [rsp+48h] [rbp-B8h]
  unsigned int v1174; // [rsp+48h] [rbp-B8h]
  __int16 v1175; // [rsp+48h] [rbp-B8h]
  int v1176; // [rsp+4Ch] [rbp-B4h]
  unsigned int v1177; // [rsp+4Ch] [rbp-B4h]
  int v1178; // [rsp+4Ch] [rbp-B4h]
  int v1179; // [rsp+4Ch] [rbp-B4h]
  unsigned int v1180; // [rsp+4Ch] [rbp-B4h]
  unsigned int v1181; // [rsp+4Ch] [rbp-B4h]
  unsigned int v1182; // [rsp+50h] [rbp-B0h]
  int v1183; // [rsp+50h] [rbp-B0h]
  __int16 v1184; // [rsp+50h] [rbp-B0h]
  __int16 v1185; // [rsp+50h] [rbp-B0h]
  unsigned int v1186; // [rsp+50h] [rbp-B0h]
  __int16 v1187; // [rsp+50h] [rbp-B0h]
  unsigned int v1188; // [rsp+50h] [rbp-B0h]
  unsigned int v1189; // [rsp+50h] [rbp-B0h]
  int v1190; // [rsp+50h] [rbp-B0h]
  unsigned int v1191; // [rsp+54h] [rbp-ACh]
  __int16 v1192; // [rsp+54h] [rbp-ACh]
  __int16 v1193; // [rsp+54h] [rbp-ACh]
  int v1194; // [rsp+54h] [rbp-ACh]
  __int16 v1195; // [rsp+54h] [rbp-ACh]
  int v1196; // [rsp+54h] [rbp-ACh]
  unsigned int v1197; // [rsp+54h] [rbp-ACh]
  int v1198; // [rsp+54h] [rbp-ACh]
  unsigned int v1199; // [rsp+54h] [rbp-ACh]
  unsigned int v1200; // [rsp+58h] [rbp-A8h]
  int v1201; // [rsp+58h] [rbp-A8h]
  unsigned int v1202; // [rsp+58h] [rbp-A8h]
  unsigned int v1203; // [rsp+58h] [rbp-A8h]
  int v1204; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v1205; // [rsp+60h] [rbp-A0h]
  char *v1206; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v1207; // [rsp+60h] [rbp-A0h]
  char *v1208; // [rsp+68h] [rbp-98h]
  unsigned __int64 v1209; // [rsp+68h] [rbp-98h]
  char *v1210; // [rsp+68h] [rbp-98h]
  unsigned int v1211; // [rsp+70h] [rbp-90h]
  unsigned int v1212; // [rsp+70h] [rbp-90h]
  unsigned int v1213; // [rsp+70h] [rbp-90h]
  unsigned int v1214; // [rsp+70h] [rbp-90h]
  unsigned int v1215; // [rsp+70h] [rbp-90h]
  int v1216; // [rsp+70h] [rbp-90h]
  int v1217; // [rsp+70h] [rbp-90h]
  unsigned int v1218; // [rsp+70h] [rbp-90h]
  __int16 v1219; // [rsp+70h] [rbp-90h]
  unsigned int v1220; // [rsp+70h] [rbp-90h]
  int v1221; // [rsp+74h] [rbp-8Ch]
  unsigned int v1222; // [rsp+74h] [rbp-8Ch]
  int v1223; // [rsp+74h] [rbp-8Ch]
  unsigned int v1224; // [rsp+74h] [rbp-8Ch]
  int v1225; // [rsp+74h] [rbp-8Ch]
  int v1226; // [rsp+74h] [rbp-8Ch]
  int v1227; // [rsp+74h] [rbp-8Ch]
  int v1228; // [rsp+74h] [rbp-8Ch]
  unsigned __int64 v1229; // [rsp+78h] [rbp-88h]
  _WORD *v1230; // [rsp+78h] [rbp-88h]
  unsigned __int64 v1231; // [rsp+78h] [rbp-88h]
  __int16 v1232; // [rsp+80h] [rbp-80h]
  int v1233; // [rsp+80h] [rbp-80h]
  unsigned int v1234; // [rsp+80h] [rbp-80h]
  int v1235; // [rsp+80h] [rbp-80h]
  unsigned int v1236; // [rsp+80h] [rbp-80h]
  unsigned int v1237; // [rsp+80h] [rbp-80h]
  int v1238; // [rsp+80h] [rbp-80h]
  int v1239; // [rsp+80h] [rbp-80h]
  int v1240; // [rsp+80h] [rbp-80h]
  _WORD *v1241; // [rsp+88h] [rbp-78h]
  unsigned __int64 v1242; // [rsp+88h] [rbp-78h]
  _WORD *v1243; // [rsp+88h] [rbp-78h]
  int v1244; // [rsp+90h] [rbp-70h]
  __int16 v1245; // [rsp+90h] [rbp-70h]
  int v1246; // [rsp+90h] [rbp-70h]
  unsigned int v1247; // [rsp+90h] [rbp-70h]
  unsigned int v1248; // [rsp+90h] [rbp-70h]
  unsigned int v1249; // [rsp+90h] [rbp-70h]
  unsigned int v1250; // [rsp+90h] [rbp-70h]
  unsigned __int64 v1251; // [rsp+98h] [rbp-68h]
  unsigned __int64 v1252; // [rsp+98h] [rbp-68h]
  char *v1253; // [rsp+98h] [rbp-68h]
  char *v1254; // [rsp+98h] [rbp-68h]
  char *v1255; // [rsp+A0h] [rbp-60h]
  unsigned int *v1256; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v1257; // [rsp+A0h] [rbp-60h]
  char *v1258; // [rsp+A8h] [rbp-58h]
  _QWORD *v1259; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v1260; // [rsp+A8h] [rbp-58h]
  _WORD *v1261; // [rsp+A8h] [rbp-58h]
  _WORD *v1262; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v1263; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v1264; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v1265; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v1266; // [rsp+B0h] [rbp-50h]
  char *v1267; // [rsp+B0h] [rbp-50h]
  char *v1268; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v1269; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v1270; // [rsp+B8h] [rbp-48h]
  _WORD *v1271; // [rsp+B8h] [rbp-48h]
  _QWORD *v1272; // [rsp+B8h] [rbp-48h]
  unsigned int *v1273; // [rsp+B8h] [rbp-48h]
  char *v1274; // [rsp+B8h] [rbp-48h]
  char *v1275; // [rsp+B8h] [rbp-48h]
  _QWORD *v1276; // [rsp+C0h] [rbp-40h]
  unsigned int *v1277; // [rsp+C0h] [rbp-40h]
  __int64 v1278; // [rsp+C0h] [rbp-40h]
  char *v1279; // [rsp+C0h] [rbp-40h]
  char *v1280; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v1281; // [rsp+C8h] [rbp-38h]
  char *v1282; // [rsp+C8h] [rbp-38h]
  _QWORD *v1283; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v1284; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v1285; // [rsp+D0h] [rbp-30h]
  char *v1286; // [rsp+D0h] [rbp-30h]
  _DWORD *v1287; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v1288; // [rsp+D0h] [rbp-30h]
  char *v1289; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v1290; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v1291; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v1292; // [rsp+D0h] [rbp-30h]
  int v1293; // [rsp+D8h] [rbp-28h]
  int v1294; // [rsp+D8h] [rbp-28h]
  int v1295; // [rsp+D8h] [rbp-28h]
  int v1296; // [rsp+D8h] [rbp-28h]
  int v1297; // [rsp+D8h] [rbp-28h]
  int v1298; // [rsp+D8h] [rbp-28h]
  _QWORD *v1299; // [rsp+D8h] [rbp-28h]
  _QWORD *v1300; // [rsp+D8h] [rbp-28h]
  _QWORD *v1301; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v1302; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v1303; // [rsp+E0h] [rbp-20h]
  _QWORD *v1304; // [rsp+E0h] [rbp-20h]
  char *v1305; // [rsp+E0h] [rbp-20h]
  __int64 v1306; // [rsp+E0h] [rbp-20h]
  _QWORD *v1307; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v1308; // [rsp+E0h] [rbp-20h]
  char *v1309; // [rsp+E0h] [rbp-20h]
  char *v1310; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v1311; // [rsp+F0h] [rbp-10h]
  __int64 v1312; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v1313; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v1314; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v1315; // [rsp+F0h] [rbp-10h]
  __int64 v1316; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v1317; // [rsp+F8h] [rbp-8h]
  __int64 v1318; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v1319; // [rsp+F8h] [rbp-8h]
  char *v1320; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v1321; // [rsp+F8h] [rbp-8h]
  char *v1322; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v1323; // [rsp+100h] [rbp+0h]
  __int64 v1324; // [rsp+100h] [rbp+0h]
  char *v1325; // [rsp+100h] [rbp+0h]
  unsigned __int64 v1326; // [rsp+100h] [rbp+0h]
  unsigned __int64 v1327; // [rsp+100h] [rbp+0h]
  unsigned __int64 v1328; // [rsp+100h] [rbp+0h]
  __int64 v1329; // [rsp+100h] [rbp+0h]
  char *v1330; // [rsp+108h] [rbp+8h]
  char *v1331; // [rsp+108h] [rbp+8h]
  char *v1332; // [rsp+108h] [rbp+8h]
  char *v1333; // [rsp+110h] [rbp+10h]
  char *v1334; // [rsp+110h] [rbp+10h]
  char *v1335; // [rsp+110h] [rbp+10h]
  unsigned int *v1336; // [rsp+118h] [rbp+18h]
  unsigned __int64 v1337; // [rsp+118h] [rbp+18h]
  unsigned __int64 v1338; // [rsp+118h] [rbp+18h]
  __int64 v1339; // [rsp+118h] [rbp+18h]
  __int64 v1340; // [rsp+118h] [rbp+18h]
  __int64 v1341; // [rsp+118h] [rbp+18h]
  unsigned int *v1342; // [rsp+118h] [rbp+18h]
  char *v1343; // [rsp+120h] [rbp+20h]
  __int64 v1344; // [rsp+120h] [rbp+20h]
  unsigned __int64 v1345; // [rsp+120h] [rbp+20h]
  unsigned __int64 v1346; // [rsp+120h] [rbp+20h]
  unsigned __int64 v1347; // [rsp+120h] [rbp+20h]
  char *v1348; // [rsp+120h] [rbp+20h]
  __int64 v1349; // [rsp+120h] [rbp+20h]
  __int64 v1350; // [rsp+128h] [rbp+28h]
  unsigned __int64 v1351; // [rsp+128h] [rbp+28h]
  _QWORD *v1352; // [rsp+128h] [rbp+28h]
  unsigned int *v1353; // [rsp+128h] [rbp+28h]
  __int64 v1354; // [rsp+128h] [rbp+28h]
  char *v1355; // [rsp+130h] [rbp+30h]
  char *v1356; // [rsp+130h] [rbp+30h]
  unsigned __int64 v1357; // [rsp+130h] [rbp+30h]
  char *v1358; // [rsp+130h] [rbp+30h]
  __int64 v1359; // [rsp+138h] [rbp+38h]
  __int64 v1360; // [rsp+138h] [rbp+38h]
  unsigned __int64 v1361; // [rsp+140h] [rbp+40h]
  unsigned __int64 v1362; // [rsp+140h] [rbp+40h]
  int v1364; // [rsp+1A8h] [rbp+A8h]
  int v1367; // [rsp+1C8h] [rbp+C8h]
  int v1368; // [rsp+1C8h] [rbp+C8h]
  int v1369; // [rsp+1C8h] [rbp+C8h]

  v1364 = (int)Src;
  v7 = *((_QWORD *)a1 + 0x8000);
  v8 = a1;
  v9 = a4;
  v12 = v7 + a1[65542] - a1[65543] - *((_QWORD *)a1 + 32769);
  if ( v12 < 0x10000 )
  {
    v366 = 0;
    if ( !v12 && *v9 > 4096 )
    {
      memmove(v8, *((const void **)v8 + 32773), 0x40030uLL);
      LZ4HC_setExternalDict((__int64)v8, (__int64)Src);
      *((_WORD *)v8 + 131090) = 9;
      if ( a7 == 2 && a5 < 1 )
      {
        return v366;
      }
      v367 = *v9;
      if ( (unsigned int)v367 > 0x7E000000 )
      {
        return v366;
      }
      *((_QWORD *)v8 + 0x8000) += v367;
      v368 = Src;
      v369 = Src;
      v370 = *v9;
      v1165 = Src;
      v1256 = Src;
      v371 = (char *)Src + v370;
      v1271 = (_WORD *)a3;
      v372 = a3;
      HIDWORD(v1230) = HIDWORD(a3);
      v1325 = v371;
      *v9 = 0;
      v373 = a5 + a3 - 5;
      if ( a7 != 2 )
      {
        v373 = a5 + a3;
      }
      v1252 = v373;
      if ( (int)v370 >= 13 )
      {
        v1242 = 0LL;
        v1209 = (unsigned __int64)(v371 - 5);
        v374 = v371 - 12;
        v1206 = v371 - 12;
        v1334 = v371 - 8;
        v1331 = v371 - 6;
        v1260 = 0LL;
        while ( 1 )
        {
          if ( v368 > (unsigned int *)v374 )
          {
            v371 = v1325;
            v9 = a4;
            break;
          }
          v375 = (_QWORD *)*((_QWORD *)v8 + 32769);
          v376 = v8[65543];
          v377 = *v368;
          v378 = (_DWORD)v368 + v8[65542] - (_DWORD)v375;
          v379 = *((_QWORD *)v8 + 32770);
          v380 = v376;
          v381 = v8[65542];
          v1368 = 3;
          v1304 = v375;
          v1185 = v378;
          if ( v376 + 0x10000 <= v378 )
          {
            v380 = v378 - 0xFFFF;
          }
          v1170 = v8[65543];
          v1215 = v380;
          v382 = v8[65542] + (_DWORD)v368 - (_DWORD)v375;
          v1288 = *((_QWORD *)v8 + 32770);
          v383 = a1[65544];
          v1149 = v377;
          v1138 = 0;
          if ( v383 < v382 )
          {
            do
            {
              v384 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v375 + v383 - v381)) >> 17;
              v385 = v383 - a1[v384];
              if ( v385 > 0xFFFF )
              {
                LOWORD(v385) = -1;
              }
              *((_WORD *)a1 + (unsigned __int16)v383 + 0x10000) = v385;
              a1[v384] = v383++;
            }
            while ( v383 < v382 );
            v376 = v1170;
          }
          a1[65544] = v382;
          v386 = v1165;
          v387 = a1[(unsigned __int64)(unsigned int)(-1640531535 * *v1165) >> 17];
          if ( v387 >= v380 )
          {
            v388 = (unsigned int)v381;
            v389 = 0;
            v1295 = (unsigned __int16)v377;
            v1337 = 0LL;
            v390 = 256;
            v391 = (char *)(v1165 + 1);
            v1311 = v379 + v381 - v376;
            v1194 = (unsigned __int8)v377;
            v392 = v381 - 4;
            v393 = HIWORD(v377);
            v394 = HIBYTE(v377);
            v1224 = HIBYTE(v377);
            v1159 = 256;
            v1123 = 0;
            v1129 = HIWORD(v377);
            while ( 1 )
            {
              if ( v390 <= 0 )
              {
LABEL_812:
                v372 = (__int64)v1271;
                v386 = v1165;
                goto LABEL_813;
              }
              if ( v387 >= (unsigned int)v388 )
              {
                v395 = (char *)v375 + v387 - (unsigned int)v388;
                if ( *(_WORD *)((char *)v1165 + v1368 - 1) == *(_WORD *)&v395[v1368 - 1] && *(_DWORD *)v395 == v377 )
                {
                  v396 = (unsigned __int64)v1206;
                  v397 = v391;
                  if ( v391 >= v1206 )
                  {
                    v399 = (_QWORD *)((char *)v375 + v387 - (unsigned int)v388 + 4);
                    while ( (unsigned __int64)v397 < v396 )
                    {
                      _R9 = *v399 ^ *v397;
                      if ( *v397 != *v399 )
                      {
                        __asm { tzcnt   rax, r9 }
                        v402 = ((unsigned int)_RAX >> 3) - (_DWORD)v391 + (_DWORD)v397;
                        goto LABEL_715;
                      }
                      ++v397;
                      ++v399;
LABEL_703:
                      v396 = (unsigned __int64)v1206;
                    }
                    if ( v397 < (_QWORD *)v1334 && *(_DWORD *)v399 == *(_DWORD *)v397 )
                    {
                      v397 = (_QWORD *)((char *)v397 + 4);
                      v399 = (_QWORD *)((char *)v399 + 4);
                    }
                    if ( v397 < (_QWORD *)v1331 && *(_WORD *)v399 == *(_WORD *)v397 )
                    {
                      v397 = (_QWORD *)((char *)v397 + 2);
                      v399 = (_QWORD *)((char *)v399 + 2);
                    }
                    if ( (unsigned __int64)v397 < v1209 && *(_BYTE *)v399 == *(_BYTE *)v397 )
                    {
                      LODWORD(v397) = (_DWORD)v397 + 1;
                    }
                    v402 = (_DWORD)v397 - (_DWORD)v391;
                  }
                  else
                  {
                    v398 = *(_QWORD *)(v395 + 4);
                    if ( *(_QWORD *)v391 == v398 )
                    {
                      v397 = v1165 + 3;
                      v399 = v395 + 12;
                      goto LABEL_703;
                    }
                    _RAX = v398 ^ *(_QWORD *)v391;
                    __asm { tzcnt   rdx, rax }
                    v402 = (unsigned int)_RDX >> 3;
                  }
LABEL_715:
                  v393 = v1129;
                  v405 = v402 + 4;
                  if ( v405 > v1368 )
                  {
                    v1368 = v405;
                    v1138 = v378 - v387;
                  }
                  v389 = v1123;
                }
                else
                {
                  v393 = v1129;
                }
                goto LABEL_768;
              }
              if ( v387 > v392 )
              {
                goto LABEL_768;
              }
              v406 = v387 - v376;
              if ( *(_DWORD *)(v406 + v379) != v377 )
              {
                goto LABEL_768;
              }
              v407 = v391;
              v408 = (char *)v1165 + (unsigned int)v388 - v387;
              if ( (unsigned __int64)v408 > v1209 )
              {
                v408 = (char *)v1209;
              }
              if ( v391 >= v408 - 7 )
              {
                break;
              }
              v409 = *(_QWORD *)(v406 + v379 + 4);
              if ( v409 == *(_QWORD *)v391 )
              {
                v410 = v379 + 12;
                v407 = (char *)(v1165 + 3);
                goto LABEL_727;
              }
              _RAX = *(_QWORD *)v391 ^ v409;
              __asm { tzcnt   r11, rax }
              v413 = (unsigned int)_R11 >> 3;
LABEL_742:
              v417 = v413 + 4;
              v418 = (char *)v1165 + v413 + 4;
              if ( v418 == v408 && (unsigned __int64)v408 < v1209 )
              {
                v419 = (unsigned __int64)v1206;
                v420 = (_QWORD *)((char *)v1165 + v413 + 4);
                if ( v418 >= v1206 )
                {
                  v421 = v375;
                  while ( (unsigned __int64)v420 < v419 )
                  {
                    _R9 = *v420 ^ *v421;
                    if ( *v421 != *v420 )
                    {
                      __asm { tzcnt   rax, r9 }
                      v424 = ((unsigned int)_RAX >> 3) - (_DWORD)v418 + (_DWORD)v420;
                      goto LABEL_764;
                    }
                    ++v420;
                    ++v421;
LABEL_752:
                    v419 = (unsigned __int64)v1206;
                  }
                  if ( v420 < (_QWORD *)v1334 && *(_DWORD *)v421 == *(_DWORD *)v420 )
                  {
                    v420 = (_QWORD *)((char *)v420 + 4);
                    v421 = (_QWORD *)((char *)v421 + 4);
                  }
                  if ( v420 < (_QWORD *)v1331 && *(_WORD *)v421 == *(_WORD *)v420 )
                  {
                    v420 = (_QWORD *)((char *)v420 + 2);
                    v421 = (_QWORD *)((char *)v421 + 2);
                  }
                  if ( (unsigned __int64)v420 < v1209 && *(_BYTE *)v421 == *(_BYTE *)v420 )
                  {
                    LODWORD(v420) = (_DWORD)v420 + 1;
                  }
                  v424 = (_DWORD)v420 - (_DWORD)v418;
                }
                else
                {
                  if ( *v375 == *(_QWORD *)v418 )
                  {
                    v420 = v418 + 8;
                    v421 = v375 + 1;
                    goto LABEL_752;
                  }
                  _RAX = *(_QWORD *)v418 ^ *v375;
                  __asm { tzcnt   rdx, rax }
                  v424 = (unsigned int)_RDX >> 3;
                }
LABEL_764:
                v417 = v413 + v424 + 4;
              }
              v389 = v1123;
              v393 = v1129;
              v394 = v1224;
              if ( v417 > v1368 )
              {
                v1368 = v417;
                v1138 = v378 - v387;
              }
LABEL_768:
              if ( *((_WORD *)a1 + (unsigned __int16)v387 + 0x10000) != 1 )
              {
                goto LABEL_809;
              }
              if ( v389 )
              {
                v1123 = v389;
                if ( v389 != 2 )
                {
                  goto LABEL_809;
                }
              }
              else
              {
                if ( v1295 != v393 || v1194 != v394 )
                {
                  v389 = 1;
                  v1123 = 1;
                  goto LABEL_809;
                }
                v1123 = 2;
                v427 = LZ4HC_countPattern(v391, v1209, v377);
                v389 = 2;
                v1337 = v427 + 4LL;
              }
              v428 = v387 - 1;
              if ( v387 - 1 < v380 || (unsigned int)v388 - v387 < 3 )
              {
                goto LABEL_809;
              }
              if ( v428 >= (unsigned int)v388 )
              {
                v429 = 0;
                v430 = (unsigned __int64)v375 + v428 - (unsigned int)v388;
              }
              else
              {
                v429 = 1;
                v430 = v1288 + v428 - v1170;
              }
              if ( *(_DWORD *)v430 != v377 )
              {
                v380 = v1215;
LABEL_809:
                v444 = *((unsigned __int16 *)a1 + (unsigned __int16)v387 + 0x10000);
LABEL_810:
                v387 -= v444;
                goto LABEL_811;
              }
              v431 = v1209;
              if ( v429 )
              {
                v431 = v1311;
              }
              v432 = LZ4HC_countPattern((_QWORD *)(v430 + 4), v431, v1149);
              if ( v429 )
              {
                if ( v430 + v432 + 4LL == v431 )
                {
                  v433 = LZ4HC_rotatePattern((unsigned __int8)v432 + 4, v1149);
                  LZ4HC_countPattern(v1304, v1209, v433);
                }
                v434 = v1288;
                v375 = v1304;
              }
              else
              {
                v375 = v1304;
                v434 = (unsigned __int64)v1304;
              }
              v435 = LZ4HC_reverseCountPattern(v430, v434, v1149);
              v438 = v435;
              if ( !v429 && (_QWORD *)(v430 - v435) == v375 && v1170 < (unsigned int)v388 )
              {
                v439 = LZ4HC_rotatePattern(-(char)v435, v436);
                v438 += LZ4HC_reverseCountPattern(v1311, v1288, v439);
              }
              v380 = v1215;
              v440 = v1215;
              if ( v428 - v438 > v1215 )
              {
                v440 = v428 - v438;
              }
              v441 = v437 + v428 - v440;
              if ( v441 < v1337 || v437 > v1337 )
              {
                if ( (unsigned int)v388 - v440 - 1 >= 3 )
                {
                  if ( v441 >= v1337 )
                  {
                    v441 = v1337;
                  }
                  if ( v1368 < v441 )
                  {
                    if ( (unsigned __int64)v1165 + v388 - v440 - (_QWORD)v375 > 0xFFFF )
                    {
                      goto LABEL_812;
                    }
                    v1368 = v441;
                    v1138 = v1185 - v440;
                  }
                  v444 = *((unsigned __int16 *)a1 + (unsigned __int16)v440 + 0x10000);
                  if ( v444 > v440 )
                  {
                    goto LABEL_812;
                  }
                  v377 = v1149;
                  v387 = v440;
                  v389 = v1123;
                  goto LABEL_810;
                }
                v387 = v388;
              }
              else
              {
                v442 = v387 - 1;
                v387 = v388;
                v443 = v437 - v1337 + v442;
                if ( (unsigned int)v388 - v443 - 1 >= 3 )
                {
                  v387 = v443;
                }
              }
              v377 = v1149;
              v389 = v1123;
LABEL_811:
              v392 = v388 - 4;
              v391 = (char *)(v1165 + 1);
              v390 = v1159 - 1;
              LOWORD(v378) = v1185;
              v379 = v1288;
              v376 = v1170;
              v393 = v1129;
              v394 = v1224;
              --v1159;
              if ( v387 < v380 )
              {
                goto LABEL_812;
              }
            }
            v410 = v379 + 4;
LABEL_727:
            v414 = (_QWORD *)(v406 + v410);
            while ( v407 < v408 - 7 )
            {
              _R10 = *(_QWORD *)v407 ^ *v414;
              if ( *v414 != *(_QWORD *)v407 )
              {
                __asm { tzcnt   r11, r10 }
                v413 = (_DWORD)v407 + ((unsigned int)_R11 >> 3) - (_DWORD)v391;
                goto LABEL_742;
              }
              v407 += 8;
              ++v414;
            }
            if ( v407 < v408 - 3 && *(_DWORD *)v414 == *(_DWORD *)v407 )
            {
              v407 += 4;
              v414 = (_QWORD *)((char *)v414 + 4);
            }
            if ( v407 < v408 - 1 && *(_WORD *)v414 == *(_WORD *)v407 )
            {
              v407 += 2;
              v414 = (_QWORD *)((char *)v414 + 2);
            }
            if ( v407 < v408 && *(_BYTE *)v414 == *v407 )
            {
              LODWORD(v407) = (_DWORD)v407 + 1;
            }
            v413 = (_DWORD)v407 - (_DWORD)v391;
            goto LABEL_742;
          }
LABEL_813:
          v445 = v1368;
          if ( v1368 < 4 )
          {
            v369 = v1256;
            v373 = v1252;
            v368 = (_DWORD *)((char *)v386 + 1);
            v1165 = v368;
            goto LABEL_815;
          }
          v446 = (char *)v1165;
          v447 = v1368;
          v448 = v1138;
          v449 = (char *)v1165;
LABEL_817:
          v450 = v1206;
          v1235 = v447;
          v1195 = v448;
          v1320 = v449;
          while ( 1 )
          {
            v451 = v445;
            v1278 = v445;
            v452 = &v446[v445];
            v1282 = v452;
            if ( v452 > v450 )
            {
              v535 = 0;
              v534 = 0;
              v1124 = 0;
              v1135 = 0;
            }
            else
            {
              v1135 = v445;
              v453 = v452 - 2;
              v1242 = (unsigned __int64)(v452 - 2);
              v1357 = (unsigned __int64)(v452 - 2);
              v454 = a1[65543];
              v455 = v454;
              v456 = (_QWORD *)*((_QWORD *)a1 + 32769);
              v457 = a1[65542];
              v458 = *((_QWORD *)a1 + 32770);
              v459 = v457 + (_DWORD)v452 - 2 - (_DWORD)v456;
              v460 = a1[65544];
              v461 = *(_DWORD *)(v452 - 2);
              v1272 = v456;
              v1203 = a1[65542];
              if ( v454 + 0x10000 <= v459 )
              {
                v455 = v459 - 0xFFFF;
              }
              v1171 = v457 + (_WORD)v452 - 2 - (_WORD)v456;
              v1160 = v455;
              v1186 = a1[65543];
              v1265 = *((_QWORD *)a1 + 32770);
              v1130 = *(_DWORD *)(v452 - 2);
              v1124 = 0;
              if ( v460 < v459 )
              {
                do
                {
                  v462 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v456 + v460 - v457)) >> 17;
                  v463 = v460 - a1[v462];
                  if ( v463 > 0xFFFF )
                  {
                    LOWORD(v463) = -1;
                  }
                  *((_WORD *)a1 + (unsigned __int16)v460 + 0x10000) = v463;
                  a1[v462] = v460++;
                }
                while ( v460 < v459 );
                v454 = v1186;
              }
              a1[65544] = v459;
              v464 = a1[(unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v453) >> 17];
              v1179 = v464;
              if ( v464 >= v455 )
              {
                v1289 = v452 - 2;
                v465 = 0;
                v1345 = 0LL;
                v1216 = 256;
                v466 = v452 + 2;
                v1117 = 0;
                v1338 = v457 + v458 - v454;
                v467 = (_DWORD)v453 - (_DWORD)v1165;
                v1305 = v452 + 2;
                v1225 = (_DWORD)v453 - (_DWORD)v1165;
                v1312 = (char *)v1165 - v453;
                v468 = v452 + 10;
                v1352 = v452 + 10;
                v1247 = HIWORD(v461);
                v1296 = (unsigned __int16)v461;
                v1142 = HIBYTE(v461);
                v1150 = (unsigned __int8)v461;
                v469 = 256;
                do
                {
                  if ( v469 <= 0 )
                  {
                    break;
                  }
                  if ( v464 < (unsigned int)v457 )
                  {
                    if ( v464 <= (int)v457 - 4 )
                    {
                      v488 = v464 - v454;
                      v489 = (unsigned int)v488;
                      v490 = v488 + v458;
                      if ( *(_DWORD *)(v488 + v458) == v1130 )
                      {
                        v491 = v1209;
                        v492 = v466;
                        v493 = &v1289[(unsigned int)v457 - v464];
                        if ( (unsigned __int64)v493 > v1209 )
                        {
                          v493 = (char *)v1209;
                        }
                        if ( v466 >= v493 - 7 )
                        {
                          v495 = (_QWORD *)((unsigned int)v488 + v1265 + 4);
LABEL_879:
                          while ( v492 < v493 - 7 )
                          {
                            _R9 = *v495 ^ *(_QWORD *)v492;
                            if ( *(_QWORD *)v492 != *v495 )
                            {
                              __asm { tzcnt   rdi, r9 }
                              v498 = (_DWORD)v492 + ((unsigned int)_RDI >> 3) - (_DWORD)v466;
                              goto LABEL_893;
                            }
                            v492 += 8;
                            ++v495;
                          }
                          if ( v492 < v493 - 3 && *(_DWORD *)v495 == *(_DWORD *)v492 )
                          {
                            v492 += 4;
                            v495 = (_QWORD *)((char *)v495 + 4);
                          }
                          if ( v492 < v493 - 1 && *(_WORD *)v495 == *(_WORD *)v492 )
                          {
                            v492 += 2;
                            v495 = (_QWORD *)((char *)v495 + 2);
                          }
                          if ( v492 < v493 && *(_BYTE *)v495 == *v492 )
                          {
                            LODWORD(v492) = (_DWORD)v492 + 1;
                          }
                          v498 = (_DWORD)v492 - (_DWORD)v466;
LABEL_893:
                          v491 = v1209;
                        }
                        else
                        {
                          v494 = *(_QWORD *)(v490 + 4);
                          if ( *(_QWORD *)v466 == v494 )
                          {
                            v492 = v468;
                            v495 = (_QWORD *)(v490 + 12);
                            goto LABEL_879;
                          }
                          _RAX = v494 ^ *(_QWORD *)v466;
                          __asm { tzcnt   rdi, rax }
                          v498 = (unsigned int)_RDI >> 3;
                        }
                        v501 = v498 + 4;
                        v502 = &v1289[v498 + 4];
                        if ( v502 == v493 && (unsigned __int64)v493 < v491 )
                        {
                          v503 = (unsigned __int64)v1206;
                          v504 = &v1289[v501];
                          if ( v502 >= v1206 )
                          {
                            v505 = v456;
                            while ( (unsigned __int64)v504 < v503 )
                            {
                              _R9 = *v505 ^ *(_QWORD *)v504;
                              if ( *(_QWORD *)v504 != *v505 )
                              {
                                __asm { tzcnt   rax, r9 }
                                v508 = ((unsigned int)_RAX >> 3) - (_DWORD)v502 + (_DWORD)v504;
                                goto LABEL_916;
                              }
                              v504 += 8;
                              ++v505;
LABEL_904:
                              v503 = (unsigned __int64)v1206;
                            }
                            if ( v504 < v1334 && *(_DWORD *)v505 == *(_DWORD *)v504 )
                            {
                              v504 += 4;
                              v505 = (_QWORD *)((char *)v505 + 4);
                            }
                            if ( v504 < v1331 && *(_WORD *)v505 == *(_WORD *)v504 )
                            {
                              v504 += 2;
                              v505 = (_QWORD *)((char *)v505 + 2);
                            }
                            if ( (unsigned __int64)v504 < v1209 && *(_BYTE *)v505 == *v504 )
                            {
                              LODWORD(v504) = (_DWORD)v504 + 1;
                            }
                            v508 = (_DWORD)v504 - (_DWORD)v502;
                          }
                          else
                          {
                            if ( *(_QWORD *)v502 == *v456 )
                            {
                              v504 = v502 + 8;
                              v505 = v456 + 1;
                              goto LABEL_904;
                            }
                            _RAX = *v456 ^ *(_QWORD *)v502;
                            __asm { tzcnt   rdx, rax }
                            v508 = (unsigned int)_RDX >> 3;
                          }
LABEL_916:
                          v501 = v498 + v508 + 4;
                        }
                        v511 = 0;
                        if ( v1225 )
                        {
                          v512 = -v489;
                          if ( v1312 > v512 )
                          {
                            LODWORD(v512) = v1312;
                          }
                          while ( v511 - (int)v512 > 3 )
                          {
                            v513 = *(_DWORD *)(v490 + v511 - 4);
                            if ( *(_DWORD *)&v1282[v511 - 6] != v513 )
                            {
                              _BitScanReverse(&v514, v513 ^ *(_DWORD *)&v1282[v511 - 6]);
                              v511 -= (31 - v514) >> 3;
                              goto LABEL_928;
                            }
                            v511 -= 4;
                          }
                          if ( v511 > (int)v512 )
                          {
                            do
                            {
                              if ( v1282[v511 - 3] != *(_BYTE *)(v490 + v511 - 1) )
                              {
                                break;
                              }
                              --v511;
                            }
                            while ( v511 > (int)v512 );
                            v456 = v1272;
                          }
                        }
LABEL_928:
                        LODWORD(v457) = v1203;
                        v515 = v501 - v511;
                        v461 = v1130;
                        v465 = v1117;
                        if ( v515 > v1135 )
                        {
                          v1135 = v515;
                          v1124 = v1171 - v464;
                          v1242 = (unsigned __int64)&v1289[v511];
                        }
                      }
                      else
                      {
                        v461 = v1130;
                      }
                    }
                  }
                  else
                  {
                    v470 = v464 - (unsigned int)v457;
                    v471 = (char *)v456 + v470;
                    if ( *(_WORD *)((char *)v1165 + v1135 - 1) == *(_WORD *)((char *)v456
                                                                           + v470
                                                                           + v1135
                                                                           - (__int64)v467
                                                                           - 1)
                      && *(_DWORD *)v471 == v461 )
                    {
                      v472 = 0;
                      if ( v1225 )
                      {
                        v473 = -(__int64)(unsigned int)v470;
                        if ( v1312 > v473 )
                        {
                          LODWORD(v473) = v1312;
                        }
                        while ( v472 - (int)v473 > 3 )
                        {
                          v474 = *(_DWORD *)&v471[v472 - 4];
                          if ( *(_DWORD *)&v1282[v472 - 6] != v474 )
                          {
                            _BitScanReverse(&v475, v474 ^ *(_DWORD *)&v1282[v472 - 6]);
                            v472 -= (31 - v475) >> 3;
                            goto LABEL_843;
                          }
                          v472 -= 4;
                        }
                        if ( v472 > (int)v473 )
                        {
                          do
                          {
                            if ( v1282[v472 - 3] != v471[v472 - 1] )
                            {
                              break;
                            }
                            --v472;
                          }
                          while ( v472 > (int)v473 );
                          LOWORD(v459) = v1171;
                        }
                      }
LABEL_843:
                      v476 = (unsigned __int64)v1206;
                      v477 = v466;
                      if ( v466 >= v1206 )
                      {
                        v479 = (_QWORD *)((char *)v456 + v470 + 4);
                        while ( (unsigned __int64)v477 < v476 )
                        {
                          _R10 = *v479 ^ *v477;
                          if ( *v477 != *v479 )
                          {
                            __asm { tzcnt   rax, r10 }
                            v482 = ((unsigned int)_RAX >> 3) - (_DWORD)v466 + (_DWORD)v477;
                            goto LABEL_863;
                          }
                          ++v477;
                          ++v479;
LABEL_851:
                          v476 = (unsigned __int64)v1206;
                        }
                        if ( v477 < (_QWORD *)v1334 && *(_DWORD *)v479 == *(_DWORD *)v477 )
                        {
                          v477 = (_QWORD *)((char *)v477 + 4);
                          v479 = (_QWORD *)((char *)v479 + 4);
                        }
                        if ( v477 < (_QWORD *)v1331 && *(_WORD *)v479 == *(_WORD *)v477 )
                        {
                          v477 = (_QWORD *)((char *)v477 + 2);
                          v479 = (_QWORD *)((char *)v479 + 2);
                        }
                        if ( (unsigned __int64)v477 < v1209 && *(_BYTE *)v479 == *(_BYTE *)v477 )
                        {
                          LODWORD(v477) = (_DWORD)v477 + 1;
                        }
                        v482 = (_DWORD)v477 - (_DWORD)v466;
                      }
                      else
                      {
                        v478 = *(_QWORD *)(v471 + 4);
                        if ( *(_QWORD *)v466 == v478 )
                        {
                          v477 = v1352;
                          v479 = v471 + 12;
                          goto LABEL_851;
                        }
                        _RAX = v478 ^ *(_QWORD *)v466;
                        __asm { tzcnt   rdx, rax }
                        v482 = (unsigned int)_RDX >> 3;
                      }
LABEL_863:
                      v485 = v482 - v472 + 4;
                      if ( v485 > v1135 )
                      {
                        v1135 = v485;
                        v1242 = (unsigned __int64)&v1289[v472];
                        v1124 = v459 - v464;
                      }
                    }
                    v465 = v1117;
                  }
                  v486 = a1;
                  if ( *((_WORD *)a1 + (unsigned __int16)v464 + 0x10000) != 1 )
                  {
                    goto LABEL_932;
                  }
                  if ( v465 )
                  {
                    v1117 = v465;
                    if ( v465 != 2 )
                    {
                      goto LABEL_932;
                    }
                  }
                  else
                  {
                    if ( v1296 != v1247 || v1150 != v1142 )
                    {
                      v465 = 1;
                      v1117 = 1;
LABEL_932:
                      v516 = v1160;
LABEL_933:
                      LODWORD(v457) = v1203;
                      v517 = *((unsigned __int16 *)v486 + (unsigned __int16)v464 + 0x10000);
                      goto LABEL_934;
                    }
                    v1117 = 2;
                    v487 = LZ4HC_countPattern(v466, v1209, v461);
                    v465 = 2;
                    v486 = a1;
                    v1345 = v487 + 4LL;
                  }
                  v516 = v1160;
                  v518 = v464 - 1;
                  if ( v464 - 1 < v1160 || (unsigned int)v457 - v464 < 3 )
                  {
                    goto LABEL_933;
                  }
                  if ( v518 >= (unsigned int)v457 )
                  {
                    v519 = 0;
                    v457 = (unsigned __int64)v456 + v518 - (unsigned int)v457;
                  }
                  else
                  {
                    v519 = 1;
                    v457 = v1265 + v518 - v1186;
                  }
                  if ( *(_DWORD *)v457 != v461 )
                  {
                    goto LABEL_933;
                  }
                  v520 = v1209;
                  if ( v519 )
                  {
                    v520 = v1338;
                  }
                  v521 = LZ4HC_countPattern((_QWORD *)(v457 + 4), v520, v1130);
                  v522 = v521;
                  v523 = v521 + 4LL;
                  if ( v519 )
                  {
                    if ( v457 + v521 + 4LL == v520 )
                    {
                      v524 = LZ4HC_rotatePattern(v523, v1130);
                      v523 = v522 + (unsigned int)LZ4HC_countPattern(v1272, v1209, v524) + 4LL;
                    }
                    v525 = v1265;
                    v456 = v1272;
                  }
                  else
                  {
                    v456 = v1272;
                    v525 = (unsigned __int64)v1272;
                  }
                  v461 = v1130;
                  v526 = LZ4HC_reverseCountPattern(v457, v525, v1130);
                  v527 = v526;
                  if ( v519 )
                  {
                    LODWORD(v457) = v1203;
                  }
                  else
                  {
                    v186 = v457 - v526 == (_QWORD)v456;
                    LODWORD(v457) = v1203;
                    if ( v186 && v1186 < v1203 )
                    {
                      v528 = LZ4HC_rotatePattern(-(char)v526, v1130);
                      v529 = LZ4HC_reverseCountPattern(v1338, v1265, v528);
                      v527 = v529 + v530;
                    }
                  }
                  v516 = v1160;
                  v531 = v1160;
                  if ( v518 - v527 > v1160 )
                  {
                    v531 = v518 - v527;
                  }
                  v532 = v523 + v518 - v531;
                  if ( v532 >= v1345 && v523 <= v1345 )
                  {
                    v465 = v1117;
                    v533 = v523 - v1345 + v1179 - 1;
                    v464 = v457;
                    if ( (unsigned int)v457 - v533 - 1 >= 3 )
                    {
                      v464 = v533;
                    }
                    goto LABEL_935;
                  }
                  if ( (unsigned int)v457 - v531 - 1 < 3 )
                  {
                    v464 = v457;
                    v1179 = v457;
LABEL_975:
                    v465 = v1117;
                    goto LABEL_936;
                  }
                  if ( v1225 )
                  {
                    v464 = v531;
                    v1179 = v531;
                    goto LABEL_975;
                  }
                  v452 = v1282;
                  if ( v532 >= v1345 )
                  {
                    v532 = v1345;
                  }
                  if ( v1135 < v532 )
                  {
                    if ( &v1282[-v531] - (char *)v456 + (unsigned __int64)(unsigned int)v457 - 2 > 0xFFFF )
                    {
                      break;
                    }
                    v1135 = v532;
                    v1124 = v1171 - v531;
                    v1242 = v1357;
                  }
                  v517 = *((unsigned __int16 *)a1 + (unsigned __int16)v531 + 0x10000);
                  if ( v517 > v531 )
                  {
                    break;
                  }
                  v464 = v531;
                  v465 = v1117;
LABEL_934:
                  v464 -= v517;
LABEL_935:
                  v1179 = v464;
LABEL_936:
                  v452 = v1282;
                  v469 = v1216 - 1;
                  v466 = v1305;
                  v174 = v464 < v516;
                  LOWORD(v459) = v1171;
                  v454 = v1186;
                  v467 = v1225;
                  v468 = v1282 + 10;
                  v458 = v1265;
                  --v1216;
                }
                while ( !v174 );
              }
              v449 = v1320;
              v447 = v1235;
              v451 = v1278;
              v448 = v1195;
              v446 = (char *)v1165;
              v534 = v1135;
              v445 = v1368;
              v535 = v1124;
              v450 = v1206;
            }
            if ( v534 <= v445 )
            {
              v369 = v1256;
              v680 = (_BYTE *)(v372 + 1);
              v373 = v1252;
              v630 = v372 >> 32;
              v681 = v446 - (char *)v1256;
              v632 = v372;
              v682 = (char *)v372;
              if ( !a7 || v681 + v372 + v681 / 0xFF + 9 <= v1252 )
              {
                if ( v681 < 0xF )
                {
                  v680 = (_BYTE *)v372;
                  *(_BYTE *)v372 = 16 * v681;
                }
                else
                {
                  v683 = v681 - 15;
                  *(_BYTE *)v372 = -16;
                  while ( v683 >= 0xFF )
                  {
                    *v680++ = -1;
                    v683 -= 255LL;
                  }
                  *v680 = v683;
                }
                v684 = v680 + 1;
                v685 = v1256;
                v686 = (_WORD *)((char *)v684 + v681);
                do
                {
                  v687 = *(_QWORD *)v685;
                  v685 += 2;
                  *v684++ = v687;
                }
                while ( v684 < (_QWORD *)v686 );
                v372 = (__int64)(v686 + 1);
                v688 = v451 - 4;
                v1271 = v686 + 1;
                v1230 = v686 + 1;
                *v686 = v1138;
                if ( a7 && (unsigned __int64)v686 + v688 / 0xFF + 8 > v1252 )
                {
                  v446 = (char *)v1165;
                  goto LABEL_1287;
                }
                v689 = *v682;
                if ( v688 < 0xF )
                {
                  *v682 = v689 + v688;
                }
                else
                {
                  *v682 = v689 + 15;
                  for ( i = v451 - 19; i >= 0x1FE; i -= 510LL )
                  {
                    *(_BYTE *)v372 = -1;
                    *(_BYTE *)(v372 + 1) = -1;
                    v372 += 2LL;
                  }
LABEL_1272:
                  if ( i >= 0xFF )
                  {
                    LOBYTE(i) = i + 1;
                    *(_BYTE *)v372++ = -1;
                  }
                  *(_BYTE *)v372++ = i;
                  v1271 = (_WORD *)v372;
                  HIDWORD(v1230) = HIDWORD(v372);
                }
                goto LABEL_1276;
              }
LABEL_1287:
              v639 = v1138;
LABEL_1288:
              if ( a7 == 2 )
              {
                v690 = v446 - (char *)v369;
                v372 = __PAIR64__(v630, v632);
                v691 = (v690 + 240) / 0xFF + v690 + 1;
                if ( v691 + __PAIR64__(v630, v632) <= v373 - 3 )
                {
                  v692 = 255 * (v373 - 3 - v691 - __PAIR64__(v630, v632)) + 18;
                  if ( v445 <= v692 )
                  {
                    LODWORD(v692) = v445;
                  }
                  v693 = (int)v692;
                  if ( (__int64)(v373 + (int)v692 - v691 - __PAIR64__(v630, v632) + 2) >= 12 )
                  {
                    v694 = (_BYTE *)(__PAIR64__(v630, v632) + 1);
                    if ( v690 < 0xF )
                    {
                      *(_BYTE *)__PAIR64__(v630, v632) = 16 * v690;
                      v694 = (_BYTE *)__PAIR64__(v630, v632);
                    }
                    else
                    {
                      v695 = v690 - 15;
                      *(_BYTE *)__PAIR64__(v630, v632) = -16;
                      while ( v695 >= 0xFF )
                      {
                        *v694++ = -1;
                        v695 -= 255LL;
                      }
                      *v694 = v695;
                    }
                    v696 = v694 + 1;
                    v697 = &v694[v690 + 1];
                    do
                    {
                      v698 = *(_QWORD *)v369;
                      v369 += 2;
                      *v696++ = v698;
                    }
                    while ( v696 < (_QWORD *)v697 );
                    *v697 = v639;
                    v699 = *(_BYTE *)__PAIR64__(v630, v632);
                    v372 = (__int64)(v697 + 1);
                    if ( (unsigned __int64)(v693 - 4) < 0xF )
                    {
                      *(_BYTE *)__PAIR64__(v630, v632) = v699 + v693 - 4;
                    }
                    else
                    {
                      v700 = v693 - 19;
                      *(_BYTE *)__PAIR64__(v630, v632) = v699 + 15;
                      while ( v700 >= 0x1FE )
                      {
                        *(_BYTE *)v372 = -1;
                        *(_BYTE *)(v372 + 1) = -1;
                        v372 += 2LL;
                        v700 -= 510LL;
                      }
                      if ( v700 >= 0xFF )
                      {
                        LOBYTE(v700) = v700 + 1;
                        *(_BYTE *)v372++ = -1;
                      }
                      *(_BYTE *)v372++ = v700;
                    }
                    v369 = (_DWORD *)((char *)v1165 + v693);
                  }
                }
                v9 = a4;
                v701 = v1325 - (char *)v369;
                v702 = v1325 - (char *)v369;
LABEL_1313:
                v373 += 5LL;
                goto LABEL_1315;
              }
LABEL_2083:
              v1113 = 0;
LABEL_2100:
              *((_BYTE *)a1 + 262183) = 1;
              return (unsigned int)v1113;
            }
            v536 = v1242;
            if ( v449 < v446 && v1242 < (unsigned __int64)&v446[v447] )
            {
              v446 = v449;
              v1165 = v449;
              v1138 = v448;
              v445 = v447;
              v1368 = v447;
            }
            if ( (__int64)(v1242 - (_QWORD)v446) >= 3 )
            {
              break;
            }
            v446 = (char *)v1242;
            v1165 = (_DWORD *)v1242;
            v1138 = v535;
            v445 = v534;
            v1368 = v534;
          }
          while ( 1 )
          {
            if ( (__int64)(v536 - (_QWORD)v446) < 18 )
            {
              v537 = v445;
              if ( v445 > 18 )
              {
                v537 = 18;
              }
              if ( (unsigned __int64)&v446[v537] > v536 + v534 - 4LL )
              {
                v537 = v536 + v534 - (_DWORD)v446 - 4;
              }
              v538 = v537 - v536 + (_DWORD)v446;
              if ( v538 > 0 )
              {
                v536 += v538;
                v534 -= v538;
                v1242 = v536;
                v1135 = v534;
              }
            }
            v539 = v534;
            v1306 = v534;
            v452 = (char *)(v536 + v534);
            v1279 = v452;
            if ( v452 > v450 )
            {
              v607 = 0;
              v541 = 0;
            }
            else
            {
              v540 = (unsigned int *)(v452 - 3);
              v1260 = (unsigned __int64)v540;
              v1353 = v540;
              v541 = v534;
              v1118 = v534;
              v542 = a1[65542];
              v543 = (_QWORD *)*((_QWORD *)a1 + 32769);
              v544 = a1[65543];
              v545 = a1[65544];
              v546 = (_DWORD)v540 + a1[65542] - (_DWORD)v543;
              v547 = *v540;
              v548 = v544;
              v1283 = v543;
              v1248 = a1[65542];
              v1161 = v546;
              if ( v544 + 0x10000 <= v546 )
              {
                v548 = v546 - 0xFFFF;
              }
              v1266 = *((_QWORD *)a1 + 32770);
              v1172 = a1[65543];
              v1180 = v548;
              v549 = v542 + (_DWORD)v540 - (_DWORD)v543;
              v1131 = *v540;
              v1187 = 0;
              if ( v545 < v549 )
              {
                do
                {
                  v550 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v543 + v545 - v542)) >> 17;
                  v551 = v545 - a1[v550];
                  if ( v551 > 0xFFFF )
                  {
                    LOWORD(v551) = -1;
                  }
                  *((_WORD *)a1 + (unsigned __int16)v545 + 0x10000) = v551;
                  a1[v550] = v545++;
                }
                while ( v545 < v549 );
                v547 = v1131;
              }
              a1[65544] = v549;
              v552 = a1[(unsigned __int64)(-1640531535 * *v540) >> 17];
              v1204 = v552;
              if ( v552 >= v548 )
              {
                v553 = v1266;
                v554 = v540;
                v1143 = 0;
                v1321 = 0LL;
                v1346 = v542 + v1266 - v544;
                v555 = 0;
                v1217 = 256;
                v556 = (_DWORD)v540 - v1242;
                v1273 = v540;
                v1226 = (_DWORD)v540 - v1242;
                v1339 = v1242 - (_QWORD)v540;
                v557 = HIWORD(v547);
                v1151 = HIWORD(v547);
                v558 = v1279 + 1;
                v1297 = (unsigned __int16)v547;
                v1236 = HIBYTE(v547);
                v1196 = (unsigned __int8)v547;
                v559 = 256;
                while ( 1 )
                {
                  if ( v559 <= 0 )
                  {
LABEL_1111:
                    v541 = v1118;
                    goto LABEL_1112;
                  }
                  if ( v552 < (unsigned int)v542 )
                  {
                    if ( v552 <= (int)v542 - 4 )
                    {
                      v576 = v552 - v544;
                      v577 = v576 + v553;
                      if ( *(_DWORD *)(v576 + v553) == v547 )
                      {
                        v578 = v1209;
                        v579 = v558;
                        v580 = (char *)v554 + (unsigned int)v542 - v552;
                        if ( (unsigned __int64)v580 > v1209 )
                        {
                          v580 = (char *)v1209;
                        }
                        if ( v558 >= v580 - 7 )
                        {
                          v582 = (_QWORD *)(v576 + v1266 + 4);
LABEL_1048:
                          while ( v579 < v580 - 7 )
                          {
                            _R9 = *v582 ^ *(_QWORD *)v579;
                            if ( *(_QWORD *)v579 != *v582 )
                            {
                              __asm { tzcnt   rdi, r9 }
                              v585 = (_DWORD)v579 + ((unsigned int)_RDI >> 3) - (_DWORD)v558;
                              goto LABEL_1062;
                            }
                            v579 += 8;
                            ++v582;
                          }
                          if ( v579 < v580 - 3 && *(_DWORD *)v582 == *(_DWORD *)v579 )
                          {
                            v579 += 4;
                            v582 = (_QWORD *)((char *)v582 + 4);
                          }
                          if ( v579 < v580 - 1 && *(_WORD *)v582 == *(_WORD *)v579 )
                          {
                            v579 += 2;
                            v582 = (_QWORD *)((char *)v582 + 2);
                          }
                          if ( v579 < v580 && *(_BYTE *)v582 == *v579 )
                          {
                            LODWORD(v579) = (_DWORD)v579 + 1;
                          }
                          v585 = (_DWORD)v579 - (_DWORD)v558;
LABEL_1062:
                          v578 = v1209;
                        }
                        else
                        {
                          v581 = *(_QWORD *)(v577 + 4);
                          if ( *(_QWORD *)v558 == v581 )
                          {
                            v579 = v1279 + 9;
                            v582 = (_QWORD *)(v577 + 12);
                            goto LABEL_1048;
                          }
                          _RAX = v581 ^ *(_QWORD *)v558;
                          __asm { tzcnt   rdi, rax }
                          v585 = (unsigned int)_RDI >> 3;
                        }
                        v588 = v585 + 4;
                        v589 = (char *)v1273 + (int)(v585 + 4);
                        if ( v589 == v580 && (unsigned __int64)v580 < v578 )
                        {
                          v590 = (unsigned __int64)v1206;
                          v591 = (_QWORD *)((char *)v1273 + v588);
                          if ( v589 >= v1206 )
                          {
                            v592 = v543;
                            while ( (unsigned __int64)v591 < v590 )
                            {
                              _R9 = *v592 ^ *v591;
                              if ( *v591 != *v592 )
                              {
                                __asm { tzcnt   rax, r9 }
                                v595 = ((unsigned int)_RAX >> 3) - (_DWORD)v589 + (_DWORD)v591;
                                goto LABEL_1085;
                              }
                              ++v591;
                              ++v592;
LABEL_1073:
                              v590 = (unsigned __int64)v1206;
                            }
                            if ( v591 < (_QWORD *)v1334 && *(_DWORD *)v592 == *(_DWORD *)v591 )
                            {
                              v591 = (_QWORD *)((char *)v591 + 4);
                              v592 = (_QWORD *)((char *)v592 + 4);
                            }
                            if ( v591 < (_QWORD *)v1331 && *(_WORD *)v592 == *(_WORD *)v591 )
                            {
                              v591 = (_QWORD *)((char *)v591 + 2);
                              v592 = (_QWORD *)((char *)v592 + 2);
                            }
                            if ( (unsigned __int64)v591 < v1209 && *(_BYTE *)v592 == *(_BYTE *)v591 )
                            {
                              LODWORD(v591) = (_DWORD)v591 + 1;
                            }
                            v595 = (_DWORD)v591 - (_DWORD)v589;
                          }
                          else
                          {
                            if ( *(_QWORD *)v589 == *v543 )
                            {
                              v591 = v589 + 8;
                              v592 = v543 + 1;
                              goto LABEL_1073;
                            }
                            _RAX = *v543 ^ *(_QWORD *)v589;
                            __asm { tzcnt   rdx, rax }
                            v595 = (unsigned int)_RDX >> 3;
                          }
LABEL_1085:
                          v588 = v585 + v595 + 4;
                        }
                        v598 = 0;
                        if ( v1226 )
                        {
                          v599 = -v576;
                          if ( v1339 > v599 )
                          {
                            LODWORD(v599) = v1339;
                          }
                          while ( v598 - (int)v599 > 3 )
                          {
                            v600 = *(_DWORD *)(v577 + v598 - 4);
                            if ( *(_DWORD *)&v1279[v598 - 7] != v600 )
                            {
                              _BitScanReverse(&v601, v600 ^ *(_DWORD *)&v1279[v598 - 7]);
                              v598 -= (31 - v601) >> 3;
                              goto LABEL_1097;
                            }
                            v598 -= 4;
                          }
                          if ( v598 > (int)v599 )
                          {
                            do
                            {
                              if ( v1279[v598 - 4] != *(_BYTE *)(v577 + v598 - 1) )
                              {
                                break;
                              }
                              --v598;
                            }
                            while ( v598 > (int)v599 );
                            v543 = v1283;
                          }
                        }
LABEL_1097:
                        LODWORD(v542) = v1248;
                        v602 = v588 - v598;
                        v555 = v1143;
                        v557 = v1151;
                        if ( v602 > v1118 )
                        {
                          v1118 = v602;
                          v1187 = v1161 - v552;
                          v1260 = (unsigned __int64)v1273 + v598;
                        }
                        goto LABEL_1038;
                      }
                      v555 = v1143;
                    }
                  }
                  else
                  {
                    v560 = v552 - (unsigned int)v542;
                    v561 = (char *)v543 + v560;
                    if ( *(_WORD *)(v1242 + v1118 - 1) == *(_WORD *)((char *)v543 + v560 - v556 + v1118 - 1)
                      && *(_DWORD *)v561 == v547 )
                    {
                      v562 = 0;
                      if ( v556 )
                      {
                        v563 = -(__int64)(unsigned int)v560;
                        if ( v1339 > v563 )
                        {
                          LODWORD(v563) = v1339;
                        }
                        while ( v562 - (int)v563 > 3 )
                        {
                          v564 = *(_DWORD *)&v1279[v562 - 7];
                          if ( *(_DWORD *)&v561[v562 - 4] != v564 )
                          {
                            _BitScanReverse(&v565, v564 ^ *(_DWORD *)&v561[v562 - 4]);
                            v562 -= (31 - v565) >> 3;
                            goto LABEL_1016;
                          }
                          v562 -= 4;
                        }
                        if ( v562 > (int)v563 )
                        {
                          do
                          {
                            if ( v1279[v562 - 4] != v561[v562 - 1] )
                            {
                              break;
                            }
                            --v562;
                          }
                          while ( v562 > (int)v563 );
                          LOWORD(v546) = v1161;
                        }
                      }
LABEL_1016:
                      v566 = (unsigned __int64)v1206;
                      v567 = v558;
                      if ( v558 >= v1206 )
                      {
                        v569 = (_QWORD *)((char *)v543 + v560 + 4);
                        while ( (unsigned __int64)v567 < v566 )
                        {
                          _R10 = *v569 ^ *v567;
                          if ( *v567 != *v569 )
                          {
                            __asm { tzcnt   rax, r10 }
                            v572 = ((unsigned int)_RAX >> 3) - (_DWORD)v558 + (_DWORD)v567;
                            goto LABEL_1036;
                          }
                          ++v567;
                          ++v569;
LABEL_1024:
                          v566 = (unsigned __int64)v1206;
                        }
                        if ( v567 < (_QWORD *)v1334 && *(_DWORD *)v569 == *(_DWORD *)v567 )
                        {
                          v567 = (_QWORD *)((char *)v567 + 4);
                          v569 = (_QWORD *)((char *)v569 + 4);
                        }
                        if ( v567 < (_QWORD *)v1331 && *(_WORD *)v569 == *(_WORD *)v567 )
                        {
                          v567 = (_QWORD *)((char *)v567 + 2);
                          v569 = (_QWORD *)((char *)v569 + 2);
                        }
                        if ( (unsigned __int64)v567 < v1209 && *(_BYTE *)v569 == *(_BYTE *)v567 )
                        {
                          LODWORD(v567) = (_DWORD)v567 + 1;
                        }
                        v572 = (_DWORD)v567 - (_DWORD)v558;
                      }
                      else
                      {
                        v568 = *(_QWORD *)(v561 + 4);
                        if ( *(_QWORD *)v558 == v568 )
                        {
                          v567 = v1279 + 9;
                          v569 = v561 + 12;
                          goto LABEL_1024;
                        }
                        _RAX = v568 ^ *(_QWORD *)v558;
                        __asm { tzcnt   rdx, rax }
                        v572 = (unsigned int)_RDX >> 3;
                      }
LABEL_1036:
                      v557 = v1151;
                      v575 = v572 - v562 + 4;
                      if ( v575 > v1118 )
                      {
                        v1118 = v575;
                        v1187 = v546 - v552;
                        v1260 = (unsigned __int64)v1273 + v562;
                      }
LABEL_1038:
                      v547 = v1131;
                      goto LABEL_1101;
                    }
                    v557 = v1151;
                  }
LABEL_1101:
                  v603 = a1;
                  if ( *((_WORD *)a1 + (unsigned __int16)v552 + 0x10000) != 1 )
                  {
                    goto LABEL_1106;
                  }
                  if ( v555 )
                  {
                    v1143 = v555;
                    if ( v555 != 2 )
                    {
                      goto LABEL_1106;
                    }
                  }
                  else
                  {
                    if ( v1297 != v557 || v1196 != v1236 )
                    {
                      v555 = 1;
                      v1143 = 1;
LABEL_1106:
                      v605 = v1180;
LABEL_1107:
                      LODWORD(v542) = v1248;
                      v606 = *((unsigned __int16 *)v603 + (unsigned __int16)v552 + 0x10000);
                      goto LABEL_1108;
                    }
                    v555 = 2;
                    v1143 = 2;
                    v604 = LZ4HC_countPattern(v558, v1209, v547);
                    v603 = a1;
                    v1321 = v604 + 4LL;
                  }
                  v605 = v1180;
                  v608 = v552 - 1;
                  if ( v552 - 1 < v1180 || (unsigned int)v542 - v552 < 3 )
                  {
                    goto LABEL_1107;
                  }
                  if ( v608 >= (unsigned int)v542 )
                  {
                    v609 = 0;
                    v542 = (unsigned __int64)v543 + v608 - (unsigned int)v542;
                  }
                  else
                  {
                    v609 = 1;
                    v542 = v1266 + v608 - v1172;
                  }
                  if ( *(_DWORD *)v542 != v1131 )
                  {
                    goto LABEL_1107;
                  }
                  v610 = v1209;
                  if ( v609 )
                  {
                    v610 = v1346;
                  }
                  v611 = LZ4HC_countPattern((_QWORD *)(v542 + 4), v610, v1131);
                  v612 = v611;
                  v613 = v611 + 4LL;
                  if ( v609 )
                  {
                    if ( v611 + v542 + 4 == v610 )
                    {
                      v614 = LZ4HC_rotatePattern(v613, v1131);
                      v615 = v1283;
                      v613 = v612 + (unsigned int)LZ4HC_countPattern(v1283, v1209, v614) + 4LL;
                    }
                    else
                    {
                      v615 = v1283;
                    }
                    v616 = v1266;
                    v617 = v1266;
                  }
                  else
                  {
                    v615 = v1283;
                    v616 = v1266;
                    v617 = (unsigned __int64)v1283;
                  }
                  v618 = LZ4HC_reverseCountPattern(v542, v617, v1131);
                  v620 = v618;
                  if ( v609 )
                  {
                    LODWORD(v542) = v1248;
                  }
                  else
                  {
                    v186 = v542 - v618 == (_QWORD)v615;
                    LODWORD(v542) = v1248;
                    if ( v186 && v1172 < v1248 )
                    {
                      v621 = LZ4HC_rotatePattern(-(char)v618, v619);
                      v622 = LZ4HC_reverseCountPattern(v1346, v616, v621);
                      v620 = v622 + v623;
                    }
                  }
                  v605 = v1180;
                  v624 = v1180;
                  if ( v608 - v620 > v1180 )
                  {
                    v624 = v608 - v620;
                  }
                  v625 = v613 + v608 - v624;
                  if ( v625 >= v1321 && v613 <= v1321 )
                  {
                    v552 = v542;
                    v555 = v1143;
                    v626 = v613 + v1204 - v1321 - 1;
                    v543 = v1283;
                    if ( (unsigned int)v542 - v626 - 1 >= 3 )
                    {
                      v552 = v626;
                    }
                    goto LABEL_1109;
                  }
                  if ( (unsigned int)v542 - v624 - 1 < 3 )
                  {
                    v552 = v542;
                    v1204 = v542;
LABEL_1151:
                    v543 = v1283;
                    v555 = v1143;
                    goto LABEL_1110;
                  }
                  if ( v1226 )
                  {
                    v552 = v624;
                    v1204 = v624;
                    goto LABEL_1151;
                  }
                  v541 = v1118;
                  v543 = v1283;
                  if ( v625 >= v1321 )
                  {
                    v625 = v1321;
                  }
                  if ( v1118 < v625 )
                  {
                    if ( (unsigned __int64)v1273 + (unsigned int)v542 - (unsigned __int64)v624 - (_QWORD)v1283 > 0xFFFF )
                    {
                      goto LABEL_1112;
                    }
                    v541 = v625;
                    v1118 = v625;
                    v1187 = v1161 - v624;
                    v1260 = (unsigned __int64)v1353;
                  }
                  v606 = *((unsigned __int16 *)a1 + (unsigned __int16)v624 + 0x10000);
                  if ( v606 > v624 )
                  {
                    goto LABEL_1112;
                  }
                  v555 = v1143;
                  v552 = v624;
LABEL_1108:
                  v552 -= v606;
LABEL_1109:
                  v1204 = v552;
LABEL_1110:
                  v558 = v1279 + 1;
                  v559 = v1217 - 1;
                  LOWORD(v546) = v1161;
                  v174 = v552 < v605;
                  v547 = v1131;
                  v556 = v1226;
                  v554 = v1273;
                  v544 = v1172;
                  v553 = v1266;
                  v557 = v1151;
                  --v1217;
                  if ( v174 )
                  {
                    goto LABEL_1111;
                  }
                }
              }
              v1260 = (unsigned __int64)v540;
LABEL_1112:
              v607 = v1187;
              v452 = v1279;
              v539 = v1306;
              v446 = (char *)v1165;
              v534 = v1135;
              v536 = v1242;
            }
            if ( v541 <= v534 )
            {
              break;
            }
            v627 = &v446[v1368];
            if ( v1260 >= (unsigned __int64)(v627 + 3) )
            {
              if ( v536 >= (unsigned __int64)v627 )
              {
                v445 = v1368;
              }
              else if ( (__int64)(v536 - (_QWORD)v446) >= 18 )
              {
                v445 = v536 - (_DWORD)v446;
              }
              else
              {
                v445 = v1368;
                if ( v1368 > 18 )
                {
                  v445 = 18;
                }
                if ( &v446[v445] > v1279 - 4 )
                {
                  v445 = v536 + v534 - (_DWORD)v446 - 4;
                }
                v628 = (_DWORD)v446 + v445 - v536;
                if ( v628 > 0 )
                {
                  v1242 = v628 + v536;
                  v1135 = v534 - v628;
                }
              }
              v629 = (_BYTE *)(v372 + 1);
              LODWORD(v630) = HIDWORD(v1230);
              v631 = v446 - (char *)v1256;
              v632 = v372;
              v633 = (char *)v372;
              if ( a7 && v631 + v372 + v631 / 0xFF + 9 > v1252 )
              {
                v369 = v1256;
                v373 = v1252;
                goto LABEL_1287;
              }
              if ( v631 < 0xF )
              {
                v629 = (_BYTE *)v372;
                *(_BYTE *)v372 = 16 * v631;
              }
              else
              {
                v634 = v631 - 15;
                *(_BYTE *)v372 = -16;
                while ( v634 >= 0xFF )
                {
                  *v629++ = -1;
                  v634 -= 255LL;
                }
                *v629 = v634;
              }
              v635 = v629 + 1;
              v636 = v1256;
              v637 = (_WORD *)((char *)v635 + v631);
              do
              {
                v638 = *(_QWORD *)v636;
                v636 += 2;
                *v635++ = v638;
              }
              while ( v635 < (_QWORD *)v637 );
              v372 = (__int64)(v637 + 1);
              v639 = v1138;
              v640 = v445;
              *v637 = v1138;
              v1230 = v637 + 1;
              v641 = v445 - 4LL;
              if ( a7 && (unsigned __int64)v637 + v641 / 0xFF + 8 > v1252 )
              {
                v446 = (char *)v1165;
                v369 = v1256;
                v373 = v1252;
                goto LABEL_1288;
              }
              v642 = *v633;
              if ( v641 < 0xF )
              {
                *v633 = v641 + v642;
              }
              else
              {
                *v633 = v642 + 15;
                for ( j = v445 - 19LL; j >= 0x1FE; j -= 510LL )
                {
                  *(_BYTE *)v372 = -1;
                  *(_BYTE *)(v372 + 1) = -1;
                  v372 += 2LL;
                }
                if ( j >= 0xFF )
                {
                  LOBYTE(j) = j + 1;
                  *(_BYTE *)v372++ = -1;
                }
                *(_BYTE *)v372++ = j;
                HIDWORD(v1230) = HIDWORD(v372);
              }
              v446 = (char *)v1242;
              v445 = v1135;
              v536 = v1260;
              v1138 = v1124;
              v534 = v541;
              v1124 = v607;
              v450 = v1206;
              v1256 = (_DWORD *)((char *)v1165 + v640);
              v1165 = (_DWORD *)v1242;
              v1368 = v1135;
              v1242 = v1260;
              v1135 = v541;
            }
            else
            {
              if ( v1260 >= (unsigned __int64)v627 )
              {
                if ( v536 >= (unsigned __int64)v627 )
                {
                  v646 = v1135;
                }
                else
                {
                  v644 = (_DWORD)v446 + v1368 - v536;
                  v645 = v534 - v644;
                  if ( v645 >= 4 )
                  {
                    v646 = v645;
                    v1242 = v644 + v536;
                  }
                  else
                  {
                    v1242 = v1260;
                    v646 = v541;
                    v1124 = v607;
                  }
                }
                v647 = v1256;
                v648 = (_BYTE *)(v372 + 1);
                v630 = v372 >> 32;
                v649 = v446 - (char *)v1256;
                v632 = v372;
                v650 = (char *)v372;
                if ( a7 )
                {
                  if ( v649 + v372 + v649 / 0xFF + 9 > v1252 )
                  {
                    goto LABEL_1284;
                  }
                  v647 = v1256;
                }
                if ( v649 < 0xF )
                {
                  v648 = (_BYTE *)v372;
                  *(_BYTE *)v372 = 16 * v649;
                }
                else
                {
                  v651 = v649 - 15;
                  *(_BYTE *)v372 = -16;
                  while ( v651 >= 0xFF )
                  {
                    *v648++ = -1;
                    v651 -= 255LL;
                  }
                  *v648 = v651;
                }
                v652 = v648 + 1;
                v653 = (_WORD *)((char *)v652 + v649);
                do
                {
                  v654 = *(_QWORD *)v647;
                  v647 += 2;
                  *v652++ = v654;
                }
                while ( v652 < (_QWORD *)v653 );
                v372 = (__int64)(v653 + 1);
                v655 = v1368 - 4LL;
                v1230 = v653 + 1;
                *v653 = v1138;
                if ( a7 && (unsigned __int64)v653 + v655 / 0xFF + 8 > v1252 )
                {
                  v446 = (char *)v1165;
LABEL_1284:
                  v445 = v1368;
                  v369 = v1256;
                  v373 = v1252;
                  goto LABEL_1287;
                }
                v656 = *v650;
                if ( v655 < 0xF )
                {
                  *v650 = v655 + v656;
                }
                else
                {
                  *v650 = v656 + 15;
                  for ( k = v1368 - 19LL; k >= 0x1FE; k -= 510LL )
                  {
                    *(_BYTE *)v372 = -1;
                    *(_BYTE *)(v372 + 1) = -1;
                    v372 += 2LL;
                  }
                  if ( k >= 0xFF )
                  {
                    LOBYTE(k) = k + 1;
                    *(_BYTE *)v372++ = -1;
                  }
                  *(_BYTE *)v372++ = k;
                  HIDWORD(v1230) = HIDWORD(v372);
                }
                v446 = (char *)v1260;
                v447 = v646;
                v449 = (char *)v1242;
                v445 = v541;
                v448 = v1124;
                v1165 = (_DWORD *)v1260;
                v1256 = (unsigned int *)v627;
                v1138 = v607;
                v1368 = v541;
                goto LABEL_817;
              }
              v445 = v1368;
              v536 = v1260;
              v1124 = v607;
              v534 = v541;
              v450 = v1206;
              v1242 = v1260;
              v1135 = v541;
            }
          }
          if ( v536 < (unsigned __int64)&v446[v1368] )
          {
            v1368 = v536 - (_DWORD)v446;
          }
          v369 = v1256;
          v658 = (_BYTE *)(v372 + 1);
          v373 = v1252;
          v630 = v372 >> 32;
          v659 = v446 - (char *)v1256;
          v632 = v372;
          if ( a7 && v659 + v372 + v659 / 0xFF + 9 > v1252 )
          {
            goto LABEL_1281;
          }
          if ( v659 < 0xF )
          {
            v658 = (_BYTE *)v372;
            *(_BYTE *)v372 = 16 * v659;
          }
          else
          {
            v660 = v659 - 15;
            *(_BYTE *)v372 = -16;
            while ( v660 >= 0xFF )
            {
              *v658++ = -1;
              v660 -= 255LL;
            }
            *v658 = v660;
          }
          v661 = v658 + 1;
          v662 = v1256;
          v663 = (_WORD *)((char *)v661 + v659);
          do
          {
            v664 = *(_QWORD *)v662;
            v662 += 2;
            *v661++ = v664;
          }
          while ( v661 < (_QWORD *)v663 );
          v665 = (__int64)(v663 + 1);
          *v663 = v1138;
          v666 = v1368 - 4LL;
          if ( a7 && (unsigned __int64)v663 + v666 / 0xFF + 8 > v1252 )
          {
            v446 = (char *)v1165;
LABEL_1281:
            v445 = v1368;
            goto LABEL_1287;
          }
          v667 = *(_BYTE *)v372;
          if ( v666 < 0xF )
          {
            *(_BYTE *)v372 = v667 + v666;
          }
          else
          {
            *(_BYTE *)v372 = v667 + 15;
            for ( m = v1368 - 19LL; m >= 0x1FE; m -= 510LL )
            {
              *(_BYTE *)v665 = -1;
              *(_BYTE *)(v665 + 1) = -1;
              v665 += 2LL;
            }
            if ( m >= 0xFF )
            {
              LOBYTE(m) = m + 1;
              *(_BYTE *)v665++ = -1;
            }
            *(_BYTE *)v665++ = m;
          }
          v669 = (_BYTE *)(v665 + 1);
          v369 = (_DWORD *)((char *)v1165 + v1368);
          v1165 = (_DWORD *)v1242;
          v670 = v1242 - (_QWORD)v369;
          v630 = v665 >> 32;
          v446 = (char *)v1242;
          v632 = v665;
          if ( a7 && v670 + v665 + v670 / 0xFF + 9 > v1252 )
          {
            v676 = v1124;
            goto LABEL_1279;
          }
          if ( v670 < 0xF )
          {
            v669 = (_BYTE *)v665;
            *(_BYTE *)v665 = 16 * v670;
          }
          else
          {
            v671 = v670 - 15;
            *(_BYTE *)v665 = -16;
            while ( v671 >= 0xFF )
            {
              *v669++ = -1;
              v671 -= 255LL;
            }
            *v669 = v671;
          }
          v672 = v669 + 1;
          v673 = v369;
          v674 = (_WORD *)((char *)v672 + v670);
          do
          {
            v675 = *(_QWORD *)v673;
            v673 += 2;
            *v672++ = v675;
          }
          while ( v672 < (_QWORD *)v674 );
          v676 = v1124;
          v372 = (__int64)(v674 + 1);
          v1271 = v674 + 1;
          v677 = v539 - 4;
          v1230 = v674 + 1;
          *v674 = v1124;
          if ( a7 && (unsigned __int64)v674 + v677 / 0xFF + 8 > v1252 )
          {
            v446 = (char *)v1242;
LABEL_1279:
            v445 = v1135;
            v639 = v676;
            goto LABEL_1288;
          }
          v678 = *(_BYTE *)v665;
          if ( v677 >= 0xF )
          {
            *(_BYTE *)v665 = v678 + 15;
            for ( i = v539 - 19; i >= 0x1FE; i -= 510LL )
            {
              *(_BYTE *)v372 = -1;
              *(_BYTE *)(v372 + 1) = -1;
              v372 += 2LL;
            }
            goto LABEL_1272;
          }
          *(_BYTE *)v665 = v678 + v677;
LABEL_1276:
          v368 = (unsigned int *)v452;
          v1165 = v452;
          v369 = (unsigned int *)v452;
          v1256 = (unsigned int *)v452;
LABEL_815:
          v374 = v1206;
          v8 = a1;
        }
      }
      v701 = v371 - (char *)v369;
      v702 = v701;
      if ( a7 == 2 )
      {
        goto LABEL_1313;
      }
      if ( !a7 )
      {
        goto LABEL_1318;
      }
LABEL_1315:
      if ( v701 + (v701 + 240) / 0xFF + v372 + 1 <= v373 )
      {
LABEL_1318:
        v703 = v702 + (_DWORD)v369;
        if ( v702 < 0xF )
        {
          LOBYTE(v704) = 16 * v702;
        }
        else
        {
          *(_BYTE *)v372 = -16;
          v704 = v702 - 15;
          ++v372;
          while ( v704 >= 0xFF )
          {
            *(_BYTE *)v372++ = -1;
            v704 -= 255LL;
          }
        }
        *(_BYTE *)v372 = v704;
        memmove((void *)(v372 + 1), v369, v702);
        LODWORD(v702) = v702 - a3;
        v705 = v372 + 1;
        *v9 = v703 - v1364;
        goto LABEL_2099;
      }
      if ( a7 != 1 )
      {
        v702 = v373 - v372 - ((v373 - v372 + 240) >> 8) - 1;
        goto LABEL_1318;
      }
LABEL_2090:
      v1113 = 0;
      goto LABEL_2100;
    }
    if ( a7 == 2 && a5 < 1 )
    {
      return v366;
    }
    v706 = *v9;
    if ( (unsigned int)v706 > 0x7E000000 )
    {
      return v366;
    }
    v707 = a3 + a5;
    *((_QWORD *)v8 + 0x8000) = v7 + v706;
    v708 = *v9;
    v709 = Src;
    v710 = (char *)Src;
    *v9 = 0;
    v711 = v707 - 5;
    v1166 = (char *)Src;
    v712 = (char *)Src + v708;
    v1280 = (char *)Src;
    v713 = a3;
    v1358 = v712;
    if ( a7 != 2 )
    {
      v711 = v707;
    }
    v1261 = (_WORD *)a3;
    HIDWORD(v1243) = HIDWORD(a3);
    v1257 = v711;
    if ( (int)v708 < 13 )
    {
LABEL_2085:
      v1112 = v712 - v710;
      v702 = v1112;
      if ( a7 == 2 )
      {
        goto LABEL_2086;
      }
      if ( a7 )
      {
LABEL_2088:
        if ( v713 + v1112 + (v1112 + 240) / 0xFF + 1 > v711 )
        {
          if ( a7 == 1 )
          {
            goto LABEL_2090;
          }
          v702 = v711 - v713 - ((v711 - v713 + 240) >> 8) - 1;
        }
      }
      if ( v702 < 0xF )
      {
        LOBYTE(v1114) = 16 * v702;
      }
      else
      {
        *(_BYTE *)v713 = -16;
        v1114 = v702 - 15;
        ++v713;
        while ( v1114 >= 0xFF )
        {
          *(_BYTE *)v713++ = -1;
          v1114 -= 255LL;
        }
      }
      *(_BYTE *)v713 = v1114;
      memmove((void *)(v713 + 1), v710, v702);
      *a4 = v702 + (_DWORD)v710 - v1364;
      v705 = v713 + 1 - a3;
LABEL_2099:
      v1113 = v702 + v705;
      if ( v1113 <= 0 )
      {
        goto LABEL_2100;
      }
      return (unsigned int)v1113;
    }
    v1231 = 0LL;
    v1207 = (unsigned __int64)(v712 - 5);
    v714 = v712 - 12;
    v1210 = v712 - 12;
    v1335 = v712 - 8;
    v1332 = v712 - 6;
    v1284 = 0LL;
LABEL_1332:
    if ( v709 > (unsigned int *)v714 )
    {
      v712 = v1358;
      goto LABEL_2085;
    }
    v715 = (_QWORD *)*((_QWORD *)v8 + 32769);
    v716 = *((_QWORD *)v8 + 32773);
    v717 = v8[65542];
    v718 = a1[65543];
    v719 = *((_QWORD *)a1 + 32770);
    v720 = a1[65544];
    LODWORD(v721) = (_DWORD)v709 + v717 - (_DWORD)v715;
    v722 = *v709;
    v723 = v718;
    v1369 = 3;
    v1340 = v716;
    v1307 = v715;
    if ( v718 + 0x10000 <= (unsigned int)v721 )
    {
      v723 = v721 - 0xFFFF;
    }
    v1162 = v717;
    v1132 = (_DWORD)v709 + v717 - (_DWORD)v715;
    v1173 = a1[65543];
    v1188 = v723;
    v1290 = *((_QWORD *)a1 + 32770);
    v1152 = 256;
    v1144 = *v709;
    v1136 = 0;
    if ( v720 < (unsigned int)v721 )
    {
      do
      {
        v724 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v715 + v720 - (unsigned __int64)v717)) >> 17;
        v725 = v720 - a1[v724];
        if ( v725 > 0xFFFF )
        {
          LOWORD(v725) = -1;
        }
        *((_WORD *)a1 + (unsigned __int16)v720 + 0x10000) = v725;
        a1[v724] = v720++;
      }
      while ( v720 < (unsigned int)v721 );
      v718 = v1173;
    }
    a1[65544] = v721;
    v726 = (unsigned __int64)(-1640531535 * *v709) >> 17;
    v1347 = v726;
    v727 = a1[v726];
    v1197 = v727;
    if ( v727 < v723 )
    {
      v784 = 256;
      goto LABEL_1467;
    }
    v728 = v1166 + 4;
    v729 = 0;
    v1125 = 0;
    v1313 = 0LL;
    v1298 = (unsigned __int16)v722;
    v730 = HIWORD(v722);
    v1237 = HIBYTE(v722);
    v1326 = v717 + v719 - v718;
    v731 = v717 - 4;
    v1227 = (unsigned __int8)v722;
    v1218 = HIWORD(v722);
    while ( 1 )
    {
      if ( v1152 <= 0 )
      {
        goto LABEL_1499;
      }
      --v1152;
      if ( v727 < v717 )
      {
        if ( v727 <= v731 )
        {
          v743 = v727 - v718;
          if ( *(_DWORD *)(v743 + v719) == v722 )
          {
            v744 = v728;
            v745 = &v1166[v717 - v727];
            if ( (unsigned __int64)v745 > v1207 )
            {
              v745 = (char *)v1207;
            }
            if ( v728 >= v745 - 7 )
            {
              v747 = v719 + 4;
              goto LABEL_1377;
            }
            v746 = *(_QWORD *)(v743 + v719 + 4);
            if ( *(_QWORD *)v728 == v746 )
            {
              v747 = v719 + 12;
              v744 = v1166 + 12;
LABEL_1377:
              v751 = (_QWORD *)(v743 + v747);
              while ( v744 < v745 - 7 )
              {
                _R9 = *v751 ^ *(_QWORD *)v744;
                if ( *(_QWORD *)v744 != *v751 )
                {
                  __asm { tzcnt   r11, r9 }
                  v750 = (_DWORD)v744 + ((unsigned int)_R11 >> 3) - (_DWORD)v728;
                  goto LABEL_1392;
                }
                v744 += 8;
                ++v751;
              }
              if ( v744 < v745 - 3 && *(_DWORD *)v751 == *(_DWORD *)v744 )
              {
                v744 += 4;
                v751 = (_QWORD *)((char *)v751 + 4);
              }
              if ( v744 < v745 - 1 && *(_WORD *)v751 == *(_WORD *)v744 )
              {
                v744 += 2;
                v751 = (_QWORD *)((char *)v751 + 2);
              }
              if ( v744 < v745 && *(_BYTE *)v751 == *v744 )
              {
                LODWORD(v744) = (_DWORD)v744 + 1;
              }
              v750 = (_DWORD)v744 - (_DWORD)v728;
            }
            else
            {
              _RAX = v746 ^ *(_QWORD *)v728;
              __asm { tzcnt   r11, rax }
              v750 = (unsigned int)_R11 >> 3;
            }
LABEL_1392:
            v754 = v750 + 4;
            v755 = &v1166[v750 + 4];
            if ( v755 == v745 && (unsigned __int64)v745 < v1207 )
            {
              v756 = (unsigned __int64)v1210;
              v757 = &v1166[v750 + 4];
              if ( v755 >= v1210 )
              {
                v758 = v715;
                while ( (unsigned __int64)v757 < v756 )
                {
                  _R10 = *v758 ^ *(_QWORD *)v757;
                  if ( *(_QWORD *)v757 != *v758 )
                  {
                    __asm { tzcnt   rax, r10 }
                    v761 = ((unsigned int)_RAX >> 3) - (_DWORD)v755 + (_DWORD)v757;
                    goto LABEL_1414;
                  }
                  v757 += 8;
                  ++v758;
LABEL_1402:
                  v756 = (unsigned __int64)v1210;
                }
                if ( v757 < v1335 && *(_DWORD *)v758 == *(_DWORD *)v757 )
                {
                  v757 += 4;
                  v758 = (_QWORD *)((char *)v758 + 4);
                }
                if ( v757 < v1332 && *(_WORD *)v758 == *(_WORD *)v757 )
                {
                  v757 += 2;
                  v758 = (_QWORD *)((char *)v758 + 2);
                }
                if ( (unsigned __int64)v757 < v1207 && *(_BYTE *)v758 == *v757 )
                {
                  LODWORD(v757) = (_DWORD)v757 + 1;
                }
                v761 = (_DWORD)v757 - (_DWORD)v755;
              }
              else
              {
                if ( *(_QWORD *)v755 == *v715 )
                {
                  v757 = v755 + 8;
                  v758 = v715 + 1;
                  goto LABEL_1402;
                }
                _RAX = *v715 ^ *(_QWORD *)v755;
                __asm { tzcnt   rdx, rax }
                v761 = (unsigned int)_RDX >> 3;
              }
LABEL_1414:
              v754 = v750 + v761 + 4;
            }
            v722 = v1144;
            v730 = v1218;
            if ( v754 > v1369 )
            {
              v1369 = v754;
              v1136 = v721 - v727;
            }
LABEL_1417:
            v729 = v1125;
          }
        }
      }
      else
      {
        v732 = (char *)v715 + v727 - v717;
        v723 = v1188;
        if ( *(_WORD *)&v1166[v1369 - 1] == *(_WORD *)&v732[v1369 - 1] && *(_DWORD *)v732 == v722 )
        {
          v733 = (unsigned __int64)v1210;
          v734 = v728;
          if ( v728 >= v1210 )
          {
            v736 = (_QWORD *)((char *)v715 + v727 - v717 + 4);
            while ( (unsigned __int64)v734 < v733 )
            {
              _R9 = *v736 ^ *v734;
              if ( *v734 != *v736 )
              {
                __asm { tzcnt   rax, r9 }
                v739 = ((unsigned int)_RAX >> 3) - (_DWORD)v728 + (_DWORD)v734;
                goto LABEL_1366;
              }
              ++v734;
              ++v736;
LABEL_1354:
              v733 = (unsigned __int64)v1210;
            }
            if ( v734 < (_QWORD *)v1335 && *(_DWORD *)v736 == *(_DWORD *)v734 )
            {
              v734 = (_QWORD *)((char *)v734 + 4);
              v736 = (_QWORD *)((char *)v736 + 4);
            }
            if ( v734 < (_QWORD *)v1332 && *(_WORD *)v736 == *(_WORD *)v734 )
            {
              v734 = (_QWORD *)((char *)v734 + 2);
              v736 = (_QWORD *)((char *)v736 + 2);
            }
            if ( (unsigned __int64)v734 < v1207 && *(_BYTE *)v736 == *(_BYTE *)v734 )
            {
              LODWORD(v734) = (_DWORD)v734 + 1;
            }
            v739 = (_DWORD)v734 - (_DWORD)v728;
          }
          else
          {
            v735 = *(_QWORD *)(v732 + 4);
            if ( *(_QWORD *)v728 == v735 )
            {
              v734 = v1166 + 12;
              v736 = v732 + 12;
              goto LABEL_1354;
            }
            _RAX = v735 ^ *(_QWORD *)v728;
            __asm { tzcnt   rdx, rax }
            v739 = (unsigned int)_RDX >> 3;
          }
LABEL_1366:
          v742 = v739 + 4;
          if ( v742 > v1369 )
          {
            v1369 = v742;
            v1136 = v721 - v727;
          }
          goto LABEL_1417;
        }
      }
      if ( *((_WORD *)a1 + (unsigned __int16)v727 + 0x10000) != 1 )
      {
        goto LABEL_1460;
      }
      if ( v729 )
      {
        v1125 = v729;
        if ( v729 != 2 )
        {
          goto LABEL_1460;
        }
      }
      else
      {
        if ( v1298 != v730 || v1227 != v1237 )
        {
          v729 = 1;
          v1125 = 1;
          goto LABEL_1460;
        }
        v1125 = 2;
        v764 = LZ4HC_countPattern(v728, v1207, v722);
        v729 = 2;
        v1313 = v764 + 4LL;
      }
      v765 = v727 - 1;
      if ( v727 - 1 < v723 || v717 - v727 < 3 )
      {
        goto LABEL_1460;
      }
      if ( v765 >= v717 )
      {
        v766 = 0;
        v767 = (unsigned __int64)v715 + v765 - v717;
      }
      else
      {
        v766 = 1;
        v767 = v1290 + v765 - v1173;
      }
      if ( *(_DWORD *)v767 != v1144 )
      {
        v717 = v1162;
        v723 = v1188;
LABEL_1460:
        v783 = *((unsigned __int16 *)a1 + (unsigned __int16)v727 + 0x10000);
LABEL_1461:
        v727 -= v783;
LABEL_1462:
        v1197 = v727;
        goto LABEL_1463;
      }
      v768 = v1207;
      if ( v766 )
      {
        v768 = v1326;
      }
      v769 = LZ4HC_countPattern((_QWORD *)(v767 + 4), v768, v1144);
      v770 = v769;
      v721 = v769 + 4LL;
      if ( v766 )
      {
        if ( v767 + v769 + 4LL == v768 )
        {
          v771 = LZ4HC_rotatePattern(v721, v1144);
          v721 = v770 + (unsigned int)LZ4HC_countPattern(v1307, v1207, v771) + 4LL;
        }
        v772 = v1290;
        v715 = v1307;
        v773 = v1290;
      }
      else
      {
        v715 = v1307;
        v772 = v1290;
        v773 = (unsigned __int64)v1307;
      }
      v774 = LZ4HC_reverseCountPattern(v767, v773, v1144);
      v776 = v774;
      if ( v766 )
      {
        v717 = v1162;
      }
      else
      {
        v186 = v767 - v774 == (_QWORD)v715;
        v717 = v1162;
        if ( v186 && v1173 < v1162 )
        {
          v777 = LZ4HC_rotatePattern(-(char)v774, v775);
          v778 = LZ4HC_reverseCountPattern(v1326, v772, v777);
          v776 = v778 + v779;
        }
      }
      v723 = v1188;
      v780 = v1188;
      if ( v765 - v776 > v1188 )
      {
        v780 = v765 - v776;
      }
      v781 = v721 + v765 - v780;
      if ( v781 >= v1313 && v721 <= v1313 )
      {
        v727 = v717;
        v729 = v1125;
        v782 = v721 + v1197 - v1313 - 1;
        LOWORD(v721) = v1132;
        if ( v717 - v782 - 1 >= 3 )
        {
          v727 = v782;
        }
        goto LABEL_1462;
      }
      if ( v717 - v780 - 1 >= 3 )
      {
        if ( v781 >= v1313 )
        {
          v781 = v1313;
        }
        if ( v1369 >= v781 )
        {
          LOWORD(v721) = v1132;
        }
        else
        {
          if ( (unsigned __int64)v717 + &v1166[-v780] - (char *)v715 > 0xFFFF )
          {
            goto LABEL_1464;
          }
          LOWORD(v721) = v1132;
          v1369 = v781;
          v1136 = v1132 - v780;
        }
        v783 = *((unsigned __int16 *)a1 + (unsigned __int16)v780 + 0x10000);
        if ( v783 <= v780 )
        {
          v727 = v780;
          v729 = v1125;
          goto LABEL_1461;
        }
LABEL_1464:
        v784 = v1152;
        v785 = 0;
        if ( v1152 > 0 )
        {
          LODWORD(v721) = v1132;
          v722 = v1144;
          v726 = v1347;
          v716 = v1340;
LABEL_1467:
          if ( (unsigned int)v721 - v723 < 0xFFFF )
          {
            v786 = *(_QWORD *)(v716 + 262152);
            v787 = *(unsigned int *)(v716 + 262168);
            v788 = *(_QWORD *)(v716 + 0x40000) - v786;
            v789 = *(_DWORD *)(v716 + 4 * v726);
            v790 = v787 + v788;
            v791 = v1188 + v789 - v790;
            if ( (unsigned int)(v1132 - v791) <= 0xFFFF )
            {
              v792 = v1166;
              v793 = v1166 + 4;
              while ( 1 )
              {
                if ( !v784 )
                {
LABEL_1498:
                  v713 = (__int64)v1261;
                  goto LABEL_1499;
                }
                v1153 = --v784;
                v794 = v786 - v787;
                if ( *(_DWORD *)(v786 - v787 + v789) == v722 )
                {
                  break;
                }
LABEL_1497:
                v806 = *(unsigned __int16 *)(v1340 + 2LL * (unsigned __int16)v789 + 0x20000);
                v791 -= v806;
                v789 -= v806;
                if ( (unsigned int)(v1132 - v791) > 0xFFFF )
                {
                  goto LABEL_1498;
                }
              }
              v795 = v1166 + 4;
              v796 = (unsigned __int64)&v792[v790 - v789];
              if ( v796 > v1207 )
              {
                v796 = v1207;
              }
              if ( (unsigned __int64)v793 < v796 - 7 )
              {
                v797 = *(_QWORD *)(v794 + v789 + 4);
                if ( *v793 == v797 )
                {
                  v795 = v1166 + 12;
                  v798 = v789 + 12LL;
LABEL_1479:
                  v802 = (_QWORD *)(v794 + v798);
                  while ( (unsigned __int64)v795 < v796 - 7 )
                  {
                    _R11 = *v802 ^ *v795;
                    if ( *v795 != *v802 )
                    {
                      __asm { tzcnt   rax, r11 }
                      v801 = ((unsigned int)_RAX >> 3) - (_DWORD)v793 + (_DWORD)v795;
                      goto LABEL_1494;
                    }
                    ++v795;
                    ++v802;
                  }
                  if ( (unsigned __int64)v795 < v796 - 3 && *(_DWORD *)v802 == *(_DWORD *)v795 )
                  {
                    v795 = (_QWORD *)((char *)v795 + 4);
                    v802 = (_QWORD *)((char *)v802 + 4);
                  }
                  if ( (unsigned __int64)v795 < v796 - 1 && *(_WORD *)v802 == *(_WORD *)v795 )
                  {
                    v795 = (_QWORD *)((char *)v795 + 2);
                    v802 = (_QWORD *)((char *)v802 + 2);
                  }
                  if ( (unsigned __int64)v795 < v796 && *(_BYTE *)v802 == *(_BYTE *)v795 )
                  {
                    LODWORD(v795) = (_DWORD)v795 + 1;
                  }
                  v801 = (_DWORD)v795 - (_DWORD)v793;
                }
                else
                {
                  _RAX = v797 ^ *v793;
                  __asm { tzcnt   rdx, rax }
                  v801 = (unsigned int)_RDX >> 3;
                }
LABEL_1494:
                v722 = v1144;
                v805 = v801 + 4;
                v792 = v1166;
                if ( v805 > v1369 )
                {
                  v1369 = v805;
                  v1136 = v1132 - v791;
                }
                v784 = v1153;
                goto LABEL_1497;
              }
              v798 = v789 + 4LL;
              goto LABEL_1479;
            }
          }
LABEL_1499:
          v785 = 0;
        }
        v807 = v1369;
        if ( v1369 < 4 )
        {
          v710 = v1280;
          v709 = (unsigned int *)(v1166 + 1);
          v711 = v1257;
          ++v1166;
          goto LABEL_1502;
        }
        v808 = v1136;
        v809 = v1369;
        v810 = v1166;
        v811 = v1136;
        v812 = v1210;
        v813 = v1166;
        v1348 = v1166;
        v1219 = v1136;
        v1228 = v1369;
        while ( 2 )
        {
          v814 = v807;
          v1359 = v807;
          v815 = &v810[v807];
          v1267 = v815;
          if ( v815 > v812 )
          {
            v926 = 0;
            v1126 = 0;
            v1139 = 0;
          }
          else
          {
            v816 = (unsigned int *)(v815 - 2);
            v1231 = (unsigned __int64)(v815 - 2);
            v1274 = v815 - 2;
            v1291 = (unsigned __int64)(v815 - 2);
            v817 = a1[65543];
            v818 = v817;
            v819 = (_QWORD *)*((_QWORD *)a1 + 32769);
            v820 = *((_QWORD *)a1 + 32770);
            v821 = a1[65544];
            v1341 = *((_QWORD *)a1 + 32773);
            v1139 = v807;
            v822 = a1[65542];
            v1299 = v819;
            v1154 = v822;
            v823 = (_DWORD)v815 - 2 + v822 - (_DWORD)v819;
            v1189 = v817;
            v1181 = v823;
            v1308 = v820;
            v1238 = 256;
            v1126 = 0;
            if ( v817 + 0x10000 <= v823 )
            {
              v818 = v823 - 0xFFFF;
            }
            v1198 = (_DWORD)v815 - 2 - (_DWORD)v1166;
            v1119 = *v816;
            v1174 = v818;
            if ( v821 < v823 )
            {
              do
              {
                v824 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v819 + v821 - (unsigned __int64)v822)) >> 17;
                v825 = v821 - a1[v824];
                if ( v825 > 0xFFFF )
                {
                  LOWORD(v825) = -1;
                }
                *((_WORD *)a1 + (unsigned __int16)v821 + 0x10000) = v825;
                a1[v824] = v821++;
              }
              while ( v821 < v823 );
              v817 = v1189;
            }
            a1[65544] = v823;
            v1253 = v815 + 2;
            v1322 = v815 + 10;
            v826 = (unsigned __int64)(-1640531535 * *v816) >> 17;
            v1361 = v826;
            v827 = a1[v826];
            v1249 = v827;
            if ( v827 >= v818 )
            {
              v828 = &v1166[-v1291];
              v1327 = v820 + v822 - (unsigned __int64)v817;
              v829 = 0;
              v830 = HIWORD(v1119);
              v831 = HIBYTE(v1119);
              v832 = (unsigned __int16)v1119;
              v1145 = 0;
              v1314 = 0LL;
              v833 = v822 - 4;
              while ( 1 )
              {
                if ( v1238 <= 0 )
                {
                  goto LABEL_1709;
                }
                --v1238;
                if ( v827 < v822 )
                {
                  if ( v827 > v833 )
                  {
                    v841 = v1253;
                  }
                  else
                  {
                    v852 = v827 - v817;
                    v834 = v1119;
                    v853 = (unsigned int)v852;
                    v854 = v852 + v820;
                    if ( *(_DWORD *)(v852 + v820) != v1119 )
                    {
                      v819 = v1299;
                      v829 = v1145;
LABEL_1612:
                      v841 = v1253;
                      goto LABEL_1616;
                    }
                    v855 = v1207;
                    v856 = &v1274[v822 - v827];
                    v857 = v1253;
                    if ( (unsigned __int64)v856 > v1207 )
                    {
                      v856 = (char *)v1207;
                    }
                    if ( v1253 >= v856 - 7 )
                    {
                      v859 = (_QWORD *)((unsigned int)v852 + v820 + 4);
LABEL_1561:
                      while ( v857 < v856 - 7 )
                      {
                        _R9 = *v859 ^ *(_QWORD *)v857;
                        if ( *(_QWORD *)v857 != *v859 )
                        {
                          __asm { tzcnt   rax, r9 }
                          v862 = (_DWORD)v857 + ((unsigned int)_RAX >> 3) - (_DWORD)v1253;
                          goto LABEL_1575;
                        }
                        v857 += 8;
                        ++v859;
                      }
                      if ( v857 < v856 - 3 && *(_DWORD *)v859 == *(_DWORD *)v857 )
                      {
                        v857 += 4;
                        v859 = (_QWORD *)((char *)v859 + 4);
                      }
                      if ( v857 < v856 - 1 && *(_WORD *)v859 == *(_WORD *)v857 )
                      {
                        v857 += 2;
                        v859 = (_QWORD *)((char *)v859 + 2);
                      }
                      if ( v857 < v856 && *(_BYTE *)v859 == *v857 )
                      {
                        LODWORD(v857) = (_DWORD)v857 + 1;
                      }
                      v862 = (_DWORD)v857 - (_DWORD)v1253;
LABEL_1575:
                      v855 = v1207;
                    }
                    else
                    {
                      v858 = *(_QWORD *)(v854 + 4);
                      if ( *(_QWORD *)v1253 == v858 )
                      {
                        v857 = v1322;
                        v859 = (_QWORD *)(v854 + 12);
                        goto LABEL_1561;
                      }
                      _RAX = v858 ^ *(_QWORD *)v1253;
                      __asm { tzcnt   rdi, rax }
                      v862 = (unsigned int)_RDI >> 3;
                    }
                    v865 = v862 + 4;
                    v866 = &v1274[v862 + 4];
                    if ( v866 == v856 && (unsigned __int64)v856 < v855 )
                    {
                      v867 = (unsigned __int64)v1210;
                      v868 = &v1274[v865];
                      v869 = v1299;
                      if ( v866 >= v1210 )
                      {
                        while ( (unsigned __int64)v868 < v867 )
                        {
                          _R9 = *v869 ^ *(_QWORD *)v868;
                          if ( *(_QWORD *)v868 != *v869 )
                          {
                            __asm { tzcnt   rax, r9 }
                            v872 = ((unsigned int)_RAX >> 3) - (_DWORD)v866 + (_DWORD)v868;
                            goto LABEL_1597;
                          }
                          v868 += 8;
LABEL_1585:
                          v867 = (unsigned __int64)v1210;
                          ++v869;
                        }
                        if ( v868 < v1335 && *(_DWORD *)v869 == *(_DWORD *)v868 )
                        {
                          v868 += 4;
                          v869 = (_QWORD *)((char *)v869 + 4);
                        }
                        if ( v868 < v1332 && *(_WORD *)v869 == *(_WORD *)v868 )
                        {
                          v868 += 2;
                          v869 = (_QWORD *)((char *)v869 + 2);
                        }
                        if ( (unsigned __int64)v868 < v1207 && *(_BYTE *)v869 == *v868 )
                        {
                          LODWORD(v868) = (_DWORD)v868 + 1;
                        }
                        v872 = (_DWORD)v868 - (_DWORD)v866;
                      }
                      else
                      {
                        if ( *(_QWORD *)v866 == *v1299 )
                        {
                          v868 = v866 + 8;
                          goto LABEL_1585;
                        }
                        _RAX = *v1299 ^ *(_QWORD *)v866;
                        __asm { tzcnt   rdx, rax }
                        v872 = (unsigned int)_RDX >> 3;
                      }
LABEL_1597:
                      v865 = v862 + v872 + 4;
                    }
                    v875 = 0;
                    if ( v1198 )
                    {
                      v876 = -v853;
                      if ( (__int64)v828 > v876 )
                      {
                        LODWORD(v876) = (_DWORD)v828;
                      }
                      while ( v875 - (int)v876 > 3 )
                      {
                        v877 = *(_DWORD *)(v854 + v875 - 4);
                        if ( *(_DWORD *)&v1267[v875 - 6] != v877 )
                        {
                          _BitScanReverse(&v878, v877 ^ *(_DWORD *)&v1267[v875 - 6]);
                          v875 -= (31 - v878) >> 3;
                          goto LABEL_1609;
                        }
                        v875 -= 4;
                      }
                      if ( v875 > (int)v876 )
                      {
                        do
                        {
                          if ( v1267[v875 - 3] != *(_BYTE *)(v854 + v875 - 1) )
                          {
                            break;
                          }
                          --v875;
                        }
                        while ( v875 > (int)v876 );
                        v818 = v1174;
                      }
                    }
LABEL_1609:
                    v822 = v1154;
                    v879 = v865 - v875;
                    v819 = v1299;
                    v829 = v1145;
                    v830 = HIWORD(v1119);
                    v831 = HIBYTE(v1119);
                    v832 = (unsigned __int16)v1119;
                    v841 = v1253;
                    if ( v879 > v1139 )
                    {
                      v1139 = v879;
                      v1126 = v1181 - v827;
                      v1231 = (unsigned __int64)&v1274[v875];
                    }
                  }
                  v834 = v1119;
                }
                else
                {
                  v834 = v1119;
                  v835 = v827 - v822;
                  v836 = (char *)v819 + v835;
                  if ( *(_WORD *)&v1166[v1139 - 1] != *(_WORD *)((char *)v819 + v835 + v1139 - (__int64)v1198 - 1)
                    || *(_DWORD *)v836 != v1119 )
                  {
                    v830 = HIWORD(v1119);
                    v832 = (unsigned __int16)v1119;
                    goto LABEL_1612;
                  }
                  v837 = 0;
                  if ( v1198 )
                  {
                    v838 = -(__int64)(unsigned int)v835;
                    if ( (__int64)v828 > v838 )
                    {
                      LODWORD(v838) = (_DWORD)v828;
                    }
                    while ( v837 - (int)v838 > 3 )
                    {
                      v839 = *(_DWORD *)&v836[v837 - 4];
                      if ( *(_DWORD *)&v1267[v837 - 6] != v839 )
                      {
                        _BitScanReverse(&v840, v839 ^ *(_DWORD *)&v1267[v837 - 6]);
                        v837 -= (31 - v840) >> 3;
                        goto LABEL_1529;
                      }
                      v837 -= 4;
                    }
                    if ( v837 > (int)v838 )
                    {
                      do
                      {
                        if ( v1267[v837 - 3] != v836[v837 - 1] )
                        {
                          break;
                        }
                        --v837;
                      }
                      while ( v837 > (int)v838 );
                      v818 = v1174;
                    }
                  }
LABEL_1529:
                  v841 = v1253;
                  v842 = (unsigned __int64)v1210;
                  v843 = v1253;
                  if ( v1253 >= v1210 )
                  {
                    v845 = (_QWORD *)((char *)v819 + v835 + 4);
                    while ( (unsigned __int64)v843 < v842 )
                    {
                      _R9 = *v845 ^ *v843;
                      if ( *v843 != *v845 )
                      {
                        __asm { tzcnt   rax, r9 }
                        v848 = ((unsigned int)_RAX >> 3) - (_DWORD)v1253 + (_DWORD)v843;
                        goto LABEL_1549;
                      }
                      ++v843;
                      ++v845;
LABEL_1537:
                      v842 = (unsigned __int64)v1210;
                    }
                    if ( v843 < (_QWORD *)v1335 && *(_DWORD *)v845 == *(_DWORD *)v843 )
                    {
                      v843 = (_QWORD *)((char *)v843 + 4);
                      v845 = (_QWORD *)((char *)v845 + 4);
                    }
                    if ( v843 < (_QWORD *)v1332 && *(_WORD *)v845 == *(_WORD *)v843 )
                    {
                      v843 = (_QWORD *)((char *)v843 + 2);
                      v845 = (_QWORD *)((char *)v845 + 2);
                    }
                    if ( (unsigned __int64)v843 < v1207 && *(_BYTE *)v845 == *(_BYTE *)v843 )
                    {
                      LODWORD(v843) = (_DWORD)v843 + 1;
                    }
                    v848 = (_DWORD)v843 - (_DWORD)v1253;
                  }
                  else
                  {
                    v844 = *(_QWORD *)(v836 + 4);
                    if ( *(_QWORD *)v1253 == v844 )
                    {
                      v843 = v1322;
                      v845 = v836 + 12;
                      goto LABEL_1537;
                    }
                    _RAX = v844 ^ *(_QWORD *)v1253;
                    __asm { tzcnt   rdx, rax }
                    v848 = (unsigned int)_RDX >> 3;
                  }
LABEL_1549:
                  v832 = (unsigned __int16)v1119;
                  v834 = v1119;
                  v851 = v848 - v837 + 4;
                  if ( v851 > v1139 )
                  {
                    v1231 = (unsigned __int64)&v1274[v837];
                    v1139 = v851;
                    v1126 = v1181 - v827;
                  }
                  v830 = HIWORD(v1119);
                  v831 = HIBYTE(v1119);
                }
LABEL_1616:
                if ( *((_WORD *)a1 + (unsigned __int16)v827 + 0x10000) != 1 )
                {
                  goto LABEL_1661;
                }
                if ( v829 )
                {
                  v1145 = v829;
                  if ( v829 != 2 )
                  {
                    goto LABEL_1661;
                  }
                }
                else
                {
                  if ( v832 != v830 || (unsigned __int8)v834 != v831 )
                  {
                    v829 = 1;
                    v1145 = 1;
                    goto LABEL_1661;
                  }
                  v829 = 2;
                  v1145 = 2;
                  v1314 = (unsigned int)LZ4HC_countPattern(v841, v1207, v834) + 4LL;
                }
                v880 = v827 - 1;
                if ( v827 - 1 < v818 || v822 - v827 < 3 )
                {
                  goto LABEL_1661;
                }
                if ( v880 >= v822 )
                {
                  v881 = 0;
                  v882 = (unsigned __int64)v819 + v880 - v822;
                }
                else
                {
                  v881 = 1;
                  v882 = v1308 + v880 - v1189;
                }
                if ( *(_DWORD *)v882 != v1119 )
                {
                  v818 = v1174;
LABEL_1661:
                  v822 = v1154;
                  v899 = *((unsigned __int16 *)a1 + (unsigned __int16)v827 + 0x10000);
LABEL_1662:
                  v827 -= v899;
LABEL_1663:
                  v1249 = v827;
                  goto LABEL_1664;
                }
                v883 = v1207;
                if ( v881 )
                {
                  v883 = v1327;
                }
                v884 = LZ4HC_countPattern((_QWORD *)(v882 + 4), v883, v1119);
                v885 = v884;
                v886 = v884 + 4LL;
                if ( v881 )
                {
                  if ( v884 + v882 + 4 == v883 )
                  {
                    v887 = LZ4HC_rotatePattern(v886, v1119);
                    v819 = v1299;
                    v886 = v885 + (unsigned int)LZ4HC_countPattern(v1299, v1207, v887) + 4LL;
                  }
                  else
                  {
                    v819 = v1299;
                  }
                  v888 = v1308;
                  v889 = v1308;
                }
                else
                {
                  v819 = v1299;
                  v888 = v1308;
                  v889 = (unsigned __int64)v1299;
                }
                v890 = LZ4HC_reverseCountPattern(v882, v889, v1119);
                v892 = v890;
                if ( v881 )
                {
                  v822 = v1154;
                }
                else
                {
                  v186 = v882 - v890 == (_QWORD)v819;
                  v822 = v1154;
                  if ( v186 && v1189 < v1154 )
                  {
                    v893 = LZ4HC_rotatePattern(-(char)v890, v891);
                    v894 = LZ4HC_reverseCountPattern(v1327, v888, v893);
                    v892 = v894 + v895;
                  }
                }
                v818 = v1174;
                v896 = v1174;
                if ( v880 - v892 > v1174 )
                {
                  v896 = v880 - v892;
                }
                v897 = v886 + v880 - v896;
                if ( v897 >= v1314 && v886 <= v1314 )
                {
                  v829 = v1145;
                  v898 = v886 - v1314 + v1249 - 1;
                  v827 = v822;
                  if ( v822 - v898 - 1 >= 3 )
                  {
                    v827 = v898;
                  }
                  goto LABEL_1663;
                }
                if ( v822 - v896 - 1 >= 3 )
                {
                  if ( !v1198 )
                  {
                    if ( v897 >= v1314 )
                    {
                      v897 = v1314;
                    }
                    if ( v1139 < v897 )
                    {
                      if ( &v1267[-v896] - (char *)v819 + (unsigned __int64)v822 - 2 > 0xFFFF )
                      {
                        goto LABEL_1665;
                      }
                      v1139 = v897;
                      v1126 = v1181 - v896;
                      v1231 = v1291;
                    }
                    v899 = *((unsigned __int16 *)a1 + (unsigned __int16)v896 + 0x10000);
                    if ( v899 > v896 )
                    {
LABEL_1665:
                      v900 = v1238;
                      if ( v1238 <= 0 )
                      {
                        goto LABEL_1709;
                      }
                      v826 = v1361;
                      v823 = v1181;
                      goto LABEL_1668;
                    }
                    v829 = v1145;
                    v827 = v896;
                    goto LABEL_1662;
                  }
                  v827 = v896;
                  v1249 = v896;
                }
                else
                {
                  v827 = v822;
                  v1249 = v822;
                }
                v829 = v1145;
LABEL_1664:
                v817 = v1189;
                v833 = v822 - 4;
                v820 = v1308;
                v828 = &v1166[-v1291];
                v830 = HIWORD(v1119);
                v831 = HIBYTE(v1119);
                v832 = (unsigned __int16)v1119;
                if ( v827 < v818 )
                {
                  goto LABEL_1665;
                }
              }
            }
            v900 = 256;
LABEL_1668:
            if ( v823 - v818 < 0xFFFF )
            {
              v901 = *(unsigned int *)(v1341 + 262168);
              v902 = *(_QWORD *)(v1341 + 262152);
              v903 = *(_DWORD *)(v1341 + 4 * v826);
              v904 = v901 + *(_QWORD *)(v1341 + 0x40000) - v902;
              v905 = v818 + v903 - v904;
              if ( v823 - v905 <= 0xFFFF )
              {
                v906 = v1291;
                v907 = v1253;
                do
                {
                  if ( !v900 )
                  {
                    break;
                  }
                  v1239 = v900 - 1;
                  v908 = v902 - v901;
                  v909 = v902 - v901 + v903;
                  if ( *(_DWORD *)v909 == v1119 )
                  {
                    v910 = v904 + v906 - v903;
                    v911 = v907;
                    if ( v910 > v1207 )
                    {
                      v910 = v1207;
                    }
                    if ( (unsigned __int64)v907 >= v910 - 7 )
                    {
                      v913 = (_QWORD *)(v908 + v903 + 4LL);
LABEL_1680:
                      while ( (unsigned __int64)v911 < v910 - 7 )
                      {
                        _R10 = *v913 ^ *v911;
                        if ( *v911 != *v913 )
                        {
                          __asm { tzcnt   rax, r10 }
                          v916 = ((unsigned int)_RAX >> 3) - (_DWORD)v907 + (_DWORD)v911;
                          goto LABEL_1694;
                        }
                        ++v911;
                        ++v913;
                      }
                      if ( (unsigned __int64)v911 < v910 - 3 && *(_DWORD *)v913 == *(_DWORD *)v911 )
                      {
                        v911 = (_QWORD *)((char *)v911 + 4);
                        v913 = (_QWORD *)((char *)v913 + 4);
                      }
                      if ( (unsigned __int64)v911 < v910 - 1 && *(_WORD *)v913 == *(_WORD *)v911 )
                      {
                        v911 = (_QWORD *)((char *)v911 + 2);
                        v913 = (_QWORD *)((char *)v913 + 2);
                      }
                      if ( (unsigned __int64)v911 < v910 && *(_BYTE *)v913 == *(_BYTE *)v911 )
                      {
                        LODWORD(v911) = (_DWORD)v911 + 1;
                      }
                      v916 = (_DWORD)v911 - (_DWORD)v907;
                    }
                    else
                    {
                      v912 = *(_QWORD *)(v909 + 4);
                      if ( *(_QWORD *)v907 == v912 )
                      {
                        v911 = v1322;
                        v913 = (_QWORD *)(v909 + 12);
                        goto LABEL_1680;
                      }
                      _RAX = v912 ^ *(_QWORD *)v907;
                      __asm { tzcnt   rdx, rax }
                      v916 = (unsigned int)_RDX >> 3;
                    }
LABEL_1694:
                    v919 = v916 + 4;
                    v920 = 0;
                    if ( v1198 )
                    {
                      v921 = v902 - v909;
                      if ( (__int64)&v1166[-v1291] > v902 - v909 )
                      {
                        v921 = (_DWORD)v1166 - v1291;
                      }
                      while ( v920 - v921 > 3 )
                      {
                        v922 = *(_DWORD *)&v1267[v920 - 6];
                        if ( *(_DWORD *)(v909 + v920 - 4) != v922 )
                        {
                          _BitScanReverse(&v923, v922 ^ *(_DWORD *)(v909 + v920 - 4));
                          v920 -= (31 - v923) >> 3;
                          goto LABEL_1705;
                        }
                        v920 -= 4;
                      }
                      if ( v920 > v921 )
                      {
                        do
                        {
                          if ( v1267[v920 - 3] != *(_BYTE *)(v909 + v920 - 1) )
                          {
                            break;
                          }
                          --v920;
                        }
                        while ( v920 > v921 );
                        v907 = v1253;
                      }
                    }
LABEL_1705:
                    v823 = v1181;
                    v924 = v919 - v920;
                    v901 = *(unsigned int *)(v1341 + 262168);
                    v906 = v1291;
                    if ( v924 > v1139 )
                    {
                      v1139 = v924;
                      v1126 = v1181 - v905;
                      v1231 = (unsigned __int64)&v1274[v920];
                    }
                  }
                  v900 = v1239;
                  v925 = *(unsigned __int16 *)(v1341 + 2LL * (unsigned __int16)v903 + 0x20000);
                  v905 -= v925;
                  v903 -= v925;
                }
                while ( v823 - v905 <= 0xFFFF );
                v713 = (__int64)v1261;
              }
            }
LABEL_1709:
            v815 = v1267;
            v813 = v1348;
            v809 = v1228;
            v814 = v1359;
            v811 = v1219;
            v926 = v1139;
            v810 = v1166;
            v807 = v1369;
            v785 = v1126;
            v808 = v1136;
            v812 = v1210;
          }
          if ( v926 <= v807 )
          {
            v1090 = (_BYTE *)(v713 + 1);
            v710 = v1280;
            v1042 = v713 >> 32;
            v1091 = v1166 - v1280;
            v1044 = v713;
            v1092 = (char *)v713;
            if ( a7 && v1091 + v713 + v1091 / 0xFF + 9 > v1257 )
            {
              v711 = v1257;
              goto LABEL_2054;
            }
            if ( v1091 < 0xF )
            {
              v1090 = (_BYTE *)v713;
              *(_BYTE *)v713 = 16 * v1091;
            }
            else
            {
              v1093 = v1091 - 15;
              *(_BYTE *)v713 = -16;
              while ( v1093 >= 0xFF )
              {
                *v1090++ = -1;
                v1093 -= 255LL;
              }
              *v1090 = v1093;
            }
            v1094 = v1090 + 1;
            v1095 = v1280;
            v1096 = (_WORD *)((char *)v1094 + v1091);
            do
            {
              v1097 = *(_QWORD *)v1095;
              v1095 += 8;
              *v1094++ = v1097;
            }
            while ( v1094 < (_QWORD *)v1096 );
            v713 = (__int64)(v1096 + 1);
            *v1096 = v808;
            v1098 = v814 - 4;
            v711 = v1257;
            v1261 = v1096 + 1;
            v1243 = v1096 + 1;
            if ( a7 && (unsigned __int64)v1096 + v1098 / 0xFF + 8 > v1257 )
            {
              goto LABEL_2054;
            }
            v1099 = *v1092;
            if ( v1098 < 0xF )
            {
              *v1092 = v1098 + v1099;
            }
            else
            {
              *v1092 = v1099 + 15;
              for ( n = v814 - 19; n >= 0x1FE; n -= 510LL )
              {
                *(_BYTE *)v713 = -1;
                *(_BYTE *)(v713 + 1) = -1;
                v713 += 2LL;
              }
LABEL_2029:
              if ( n >= 0xFF )
              {
                LOBYTE(n) = n + 1;
                *(_BYTE *)v713++ = -1;
              }
              *(_BYTE *)v713++ = n;
              v1261 = (_WORD *)v713;
              HIDWORD(v1243) = HIDWORD(v713);
            }
          }
          else
          {
            v927 = v1231;
            if ( v813 < v810 && v1231 < (unsigned __int64)&v810[v809] )
            {
              v810 = v813;
              v1166 = v813;
              v1136 = v811;
              v807 = v809;
              v1369 = v809;
            }
            if ( (__int64)(v1231 - (_QWORD)v810) < 3 )
            {
              v810 = (char *)v1231;
              v1166 = (char *)v1231;
              v808 = v785;
              v1136 = v785;
              v807 = v926;
              v1369 = v926;
LABEL_1717:
              v785 = 0;
              continue;
            }
            while ( 2 )
            {
              if ( (__int64)(v927 - (_QWORD)v810) < 18 )
              {
                v928 = v807;
                if ( v807 > 18 )
                {
                  v928 = 18;
                }
                if ( (unsigned __int64)&v810[v928] > v927 + v926 - 4LL )
                {
                  v928 = v926 + v927 - (_DWORD)v810 - 4;
                }
                v929 = v928 + (_DWORD)v810 - v927;
                if ( v929 > 0 )
                {
                  v927 += v929;
                  v926 -= v929;
                  v1231 = v927;
                  v1139 = v926;
                }
              }
              v930 = v926;
              v1354 = v926;
              v815 = (char *)(v927 + v926);
              v1275 = v815;
              if ( v815 > v812 )
              {
                v808 = 0;
                v1038 = 0;
              }
              else
              {
                v1284 = (unsigned __int64)(v815 - 3);
                v1268 = v815 - 3;
                v1342 = (unsigned int *)(v815 - 3);
                v931 = a1[65543];
                v932 = v931;
                v933 = a1[65542];
                v934 = (_QWORD *)*((_QWORD *)a1 + 32769);
                v1133 = v926;
                v935 = (unsigned int *)(v815 - 3);
                v1175 = 0;
                v936 = (_DWORD)v815 - 3 + a1[65542] - (_DWORD)v934;
                v937 = a1[65544];
                v1349 = *((_QWORD *)a1 + 32773);
                v1300 = v934;
                v1250 = a1[65542];
                if ( v931 + 0x10000 <= v936 )
                {
                  v932 = v936 - 0xFFFF;
                }
                v1199 = (_DWORD)v815 - 3 + a1[65542] - (_DWORD)v934;
                v938 = *((_QWORD *)a1 + 32770);
                v1220 = a1[65543];
                v1190 = (_DWORD)v935 - v927;
                v939 = 256;
                v1120 = *v935;
                v1155 = v932;
                v1292 = v938;
                v1163 = 256;
                if ( v937 < v936 )
                {
                  do
                  {
                    v940 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v934 + v937 - v933)) >> 17;
                    v941 = v937 - a1[v940];
                    if ( v941 > 0xFFFF )
                    {
                      LOWORD(v941) = -1;
                    }
                    *((_WORD *)a1 + (unsigned __int16)v937 + 0x10000) = v941;
                    a1[v940] = v937++;
                  }
                  while ( v937 < v936 );
                  v931 = v1220;
                  v938 = v1292;
                }
                a1[65544] = v936;
                v942 = v815 + 1;
                v1254 = v815 + 1;
                v1309 = v815 + 9;
                v943 = (unsigned __int64)(-1640531535 * *v935) >> 17;
                v1362 = v943;
                v944 = a1[v943];
                v1240 = v944;
                if ( v944 >= v932 )
                {
                  v945 = v1231 - (_QWORD)v935;
                  v946 = (unsigned __int16)v1120;
                  v1360 = v945;
                  v1146 = 0;
                  v1328 = v938 + v933 - v931;
                  v947 = 0;
                  v1315 = 0LL;
                  v948 = HIWORD(v1120);
                  v949 = v933 - 4;
                  v950 = HIBYTE(v1120);
                  while ( 1 )
                  {
                    if ( v1163 <= 0 )
                    {
                      goto LABEL_1927;
                    }
                    --v1163;
                    v932 = v1155;
                    if ( v944 < (unsigned int)v933 )
                    {
                      if ( v944 > v949 )
                      {
                        goto LABEL_1831;
                      }
                      v969 = v944 - v931;
                      v951 = v1120;
                      v970 = (unsigned int)v969;
                      v971 = v938 + v969;
                      if ( *(_DWORD *)(v938 + v969) == v1120 )
                      {
                        v972 = v1207;
                        v973 = &v1268[(unsigned int)v933 - v944];
                        v974 = v1254;
                        if ( (unsigned __int64)v973 > v1207 )
                        {
                          v973 = (char *)v1207;
                        }
                        if ( v1254 >= v973 - 7 )
                        {
                          v976 = (_QWORD *)((unsigned int)v969 + v938 + 4);
LABEL_1781:
                          while ( v974 < v973 - 7 )
                          {
                            _R9 = *v976 ^ *(_QWORD *)v974;
                            if ( *(_QWORD *)v974 != *v976 )
                            {
                              __asm { tzcnt   rax, r9 }
                              v979 = (_DWORD)v974 + ((unsigned int)_RAX >> 3) - (_DWORD)v1254;
                              goto LABEL_1795;
                            }
                            v974 += 8;
                            ++v976;
                          }
                          if ( v974 < v973 - 3 && *(_DWORD *)v976 == *(_DWORD *)v974 )
                          {
                            v974 += 4;
                            v976 = (_QWORD *)((char *)v976 + 4);
                          }
                          if ( v974 < v973 - 1 && *(_WORD *)v976 == *(_WORD *)v974 )
                          {
                            v974 += 2;
                            v976 = (_QWORD *)((char *)v976 + 2);
                          }
                          if ( v974 < v973 && *(_BYTE *)v976 == *v974 )
                          {
                            LODWORD(v974) = (_DWORD)v974 + 1;
                          }
                          v979 = (_DWORD)v974 - (_DWORD)v1254;
LABEL_1795:
                          v972 = v1207;
                        }
                        else
                        {
                          v975 = *(_QWORD *)(v971 + 4);
                          if ( *(_QWORD *)v1254 == v975 )
                          {
                            v974 = v1309;
                            v976 = (_QWORD *)(v971 + 12);
                            goto LABEL_1781;
                          }
                          _RAX = v975 ^ *(_QWORD *)v1254;
                          __asm { tzcnt   rdi, rax }
                          v979 = (unsigned int)_RDI >> 3;
                        }
                        v982 = v979 + 4;
                        v983 = &v1268[v979 + 4];
                        if ( v983 == v973 && (unsigned __int64)v973 < v972 )
                        {
                          v984 = (unsigned __int64)v1210;
                          v985 = &v1268[v982];
                          v986 = v1300;
                          if ( v983 >= v1210 )
                          {
                            while ( (unsigned __int64)v985 < v984 )
                            {
                              _R9 = *v986 ^ *(_QWORD *)v985;
                              if ( *(_QWORD *)v985 != *v986 )
                              {
                                __asm { tzcnt   rax, r9 }
                                v989 = ((unsigned int)_RAX >> 3) - (_DWORD)v983 + (_DWORD)v985;
                                goto LABEL_1817;
                              }
                              v985 += 8;
LABEL_1805:
                              v984 = (unsigned __int64)v1210;
                              ++v986;
                            }
                            if ( v985 < v1335 && *(_DWORD *)v986 == *(_DWORD *)v985 )
                            {
                              v985 += 4;
                              v986 = (_QWORD *)((char *)v986 + 4);
                            }
                            if ( v985 < v1332 && *(_WORD *)v986 == *(_WORD *)v985 )
                            {
                              v985 += 2;
                              v986 = (_QWORD *)((char *)v986 + 2);
                            }
                            if ( (unsigned __int64)v985 < v1207 && *(_BYTE *)v986 == *v985 )
                            {
                              LODWORD(v985) = (_DWORD)v985 + 1;
                            }
                            v989 = (_DWORD)v985 - (_DWORD)v983;
                          }
                          else
                          {
                            if ( *(_QWORD *)v983 == *v1300 )
                            {
                              v985 = v983 + 8;
                              goto LABEL_1805;
                            }
                            _RAX = *v1300 ^ *(_QWORD *)v983;
                            __asm { tzcnt   rdx, rax }
                            v989 = (unsigned int)_RDX >> 3;
                          }
LABEL_1817:
                          v982 = v979 + v989 + 4;
                        }
                        v992 = 0;
                        if ( v1190 )
                        {
                          v993 = -v970;
                          if ( v945 > v993 )
                          {
                            LODWORD(v993) = v945;
                          }
                          while ( v992 - (int)v993 > 3 )
                          {
                            v994 = *(_DWORD *)(v971 + v992 - 4);
                            if ( *(_DWORD *)&v1275[v992 - 7] != v994 )
                            {
                              _BitScanReverse(&v995, v994 ^ *(_DWORD *)&v1275[v992 - 7]);
                              v992 -= (31 - v995) >> 3;
                              goto LABEL_1828;
                            }
                            v992 -= 4;
                          }
                          for ( ; v992 > (int)v993; --v992 )
                          {
                            if ( v1275[v992 - 4] != *(_BYTE *)(v971 + v992 - 1) )
                            {
                              break;
                            }
                          }
                        }
LABEL_1828:
                        LODWORD(v933) = v1250;
                        v996 = v982 - v992;
                        v934 = v1300;
                        v947 = v1146;
                        v942 = v1254;
                        v948 = HIWORD(v1120);
                        v946 = (unsigned __int16)v1120;
                        if ( v996 > v1133 )
                        {
                          v1133 = v996;
                          v1284 = (unsigned __int64)&v1268[v992];
                          v1175 = v1199 - v944;
                        }
                        v950 = HIBYTE(v1120);
LABEL_1831:
                        v951 = v1120;
                        goto LABEL_1832;
                      }
                      v934 = v1300;
                      v947 = v1146;
                    }
                    else
                    {
                      v951 = v1120;
                      v952 = v944 - (unsigned int)v933;
                      v953 = (char *)v934 + v952;
                      if ( *(_WORD *)(v1231 + v1133 - 1) == *(_WORD *)((char *)v934 + v952 - v1190 + v1133 - 1)
                        && *(_DWORD *)v953 == v1120 )
                      {
                        v954 = 0;
                        if ( v1190 )
                        {
                          v955 = -(__int64)(unsigned int)v952;
                          if ( v945 > v955 )
                          {
                            LODWORD(v955) = v945;
                          }
                          while ( v954 - (int)v955 > 3 )
                          {
                            v956 = *(_DWORD *)&v1275[v954 - 7];
                            if ( *(_DWORD *)&v953[v954 - 4] != v956 )
                            {
                              _BitScanReverse(&v957, v956 ^ *(_DWORD *)&v953[v954 - 4]);
                              v954 -= (31 - v957) >> 3;
                              goto LABEL_1749;
                            }
                            v954 -= 4;
                          }
                          for ( ; v954 > (int)v955; --v954 )
                          {
                            if ( v1275[v954 - 4] != v953[v954 - 1] )
                            {
                              break;
                            }
                          }
                        }
LABEL_1749:
                        v958 = (unsigned __int64)v1210;
                        v959 = v1254;
                        if ( v1254 >= v1210 )
                        {
                          v965 = v952 + 4;
                          v942 = v1254;
                          v961 = (_QWORD *)((char *)v934 + v965);
                          while ( (unsigned __int64)v959 < v958 )
                          {
                            _R9 = *v959 ^ *v961;
                            if ( *v961 != *v959 )
                            {
                              __asm { tzcnt   rax, r9 }
                              v964 = ((unsigned int)_RAX >> 3) - (_DWORD)v942 + (_DWORD)v959;
                              goto LABEL_1769;
                            }
                            ++v959;
                            ++v961;
LABEL_1757:
                            v958 = (unsigned __int64)v1210;
                          }
                          if ( v959 < (_QWORD *)v1335 && *(_DWORD *)v961 == *(_DWORD *)v959 )
                          {
                            v959 = (_QWORD *)((char *)v959 + 4);
                            v961 = (_QWORD *)((char *)v961 + 4);
                          }
                          if ( v959 < (_QWORD *)v1332 && *(_WORD *)v961 == *(_WORD *)v959 )
                          {
                            v959 = (_QWORD *)((char *)v959 + 2);
                            v961 = (_QWORD *)((char *)v961 + 2);
                          }
                          if ( (unsigned __int64)v959 < v1207 && *(_BYTE *)v961 == *(_BYTE *)v959 )
                          {
                            LODWORD(v959) = (_DWORD)v959 + 1;
                          }
                          v964 = (_DWORD)v959 - (_DWORD)v942;
                        }
                        else
                        {
                          v942 = v1254;
                          v960 = *(_QWORD *)(v953 + 4);
                          if ( v960 == *(_QWORD *)v1254 )
                          {
                            v959 = v1309;
                            v961 = v953 + 12;
                            goto LABEL_1757;
                          }
                          _RAX = *(_QWORD *)v1254 ^ v960;
                          __asm { tzcnt   rdx, rax }
                          v964 = (unsigned int)_RDX >> 3;
                        }
LABEL_1769:
                        v950 = HIBYTE(v1120);
                        v951 = v1120;
                        v968 = v964 - v954 + 4;
                        if ( v968 > v1133 )
                        {
                          v1133 = v968;
                          v1175 = v1199 - v944;
                          v1284 = (unsigned __int64)&v1268[v954];
                        }
                        v948 = HIWORD(v1120);
                        v946 = (unsigned __int16)v1120;
                      }
                      else
                      {
                        v942 = v1254;
                        v948 = HIWORD(v1120);
                        v950 = HIBYTE(v1120);
                      }
                    }
LABEL_1832:
                    if ( *((_WORD *)a1 + (unsigned __int16)v944 + 0x10000) != 1 )
                    {
                      goto LABEL_1880;
                    }
                    if ( v947 )
                    {
                      v1146 = v947;
                      if ( v947 != 2 )
                      {
                        goto LABEL_1839;
                      }
                    }
                    else
                    {
                      if ( v946 != v948 || (unsigned __int8)v951 != v950 )
                      {
                        v947 = 1;
LABEL_1839:
                        v1146 = v947;
LABEL_1880:
                        LODWORD(v933) = v1250;
                        v1015 = *((unsigned __int16 *)a1 + (unsigned __int16)v944 + 0x10000);
                        goto LABEL_1881;
                      }
                      v947 = 2;
                      v1146 = 2;
                      v1315 = (unsigned int)LZ4HC_countPattern(v942, v1207, v951) + 4LL;
                    }
                    v997 = v944 - 1;
                    if ( v944 - 1 < v1155 || (unsigned int)v933 - v944 < 3 )
                    {
                      goto LABEL_1880;
                    }
                    if ( v997 >= (unsigned int)v933 )
                    {
                      v998 = 0;
                      v933 = (unsigned __int64)v934 + v997 - (unsigned int)v933;
                    }
                    else
                    {
                      v998 = 1;
                      v933 = v1292 + v997 - v1220;
                    }
                    if ( *(_DWORD *)v933 != v1120 )
                    {
                      v932 = v1155;
                      goto LABEL_1880;
                    }
                    v999 = v1207;
                    if ( v998 )
                    {
                      v999 = v1328;
                    }
                    v1000 = LZ4HC_countPattern((_QWORD *)(v933 + 4), v999, v1120);
                    v1001 = v1000;
                    v1002 = v1000 + 4LL;
                    if ( v998 )
                    {
                      if ( v933 + v1000 + 4LL == v999 )
                      {
                        v1003 = LZ4HC_rotatePattern(v1002, v1120);
                        v934 = v1300;
                        v1002 = v1001 + (unsigned int)LZ4HC_countPattern(v1300, v1207, v1003) + 4LL;
                      }
                      else
                      {
                        v934 = v1300;
                      }
                      v1004 = v1292;
                      v1005 = v1292;
                    }
                    else
                    {
                      v934 = v1300;
                      v1004 = v1292;
                      v1005 = (unsigned __int64)v1300;
                    }
                    v1006 = LZ4HC_reverseCountPattern(v933, v1005, v1120);
                    v1008 = v1006;
                    if ( v998 )
                    {
                      LODWORD(v933) = v1250;
                    }
                    else
                    {
                      v186 = v933 - v1006 == (_QWORD)v934;
                      LODWORD(v933) = v1250;
                      if ( v186 && v1220 < v1250 )
                      {
                        v1009 = LZ4HC_rotatePattern(-(char)v1006, v1007);
                        v1010 = LZ4HC_reverseCountPattern(v1328, v1004, v1009);
                        v1008 = v1010 + v1011;
                      }
                    }
                    v932 = v1155;
                    v1012 = v1155;
                    if ( v997 - v1008 > v1155 )
                    {
                      v1012 = v997 - v1008;
                    }
                    v1013 = v1002 + v997 - v1012;
                    if ( v1013 >= v1315 && v1002 <= v1315 )
                    {
                      v947 = v1146;
                      v1014 = v1002 - v1315 + v1240 - 1;
                      v944 = v933;
                      if ( (unsigned int)v933 - v1014 - 1 >= 3 )
                      {
                        v944 = v1014;
                      }
                      goto LABEL_1882;
                    }
                    if ( (unsigned int)v933 - v1012 - 1 >= 3 )
                    {
                      if ( !v1190 )
                      {
                        if ( v1013 >= v1315 )
                        {
                          v1013 = v1315;
                        }
                        if ( v1133 < v1013 )
                        {
                          if ( (unsigned __int64)&v1268[(unsigned int)v933 - (unsigned __int64)v1012 - (_QWORD)v934] > 0xFFFF )
                          {
                            goto LABEL_1884;
                          }
                          v1175 = v1199 - v1012;
                          v1133 = v1013;
                          v1284 = (unsigned __int64)v1342;
                        }
                        v1015 = *((unsigned __int16 *)a1 + (unsigned __int16)v1012 + 0x10000);
                        if ( v1015 > v1012 )
                        {
LABEL_1884:
                          v939 = v1163;
                          if ( v1163 <= 0 )
                          {
                            goto LABEL_1927;
                          }
                          v943 = v1362;
                          v935 = v1342;
                          v942 = v1254;
                          goto LABEL_1887;
                        }
                        v947 = v1146;
                        v944 = v1012;
LABEL_1881:
                        v944 -= v1015;
LABEL_1882:
                        v1240 = v944;
                        goto LABEL_1883;
                      }
                      v944 = v1012;
                      v1240 = v1012;
                    }
                    else
                    {
                      v944 = v933;
                      v1240 = v933;
                    }
                    v947 = v1146;
LABEL_1883:
                    v931 = v1220;
                    v949 = v933 - 4;
                    v945 = v1360;
                    v938 = v1292;
                    v942 = v1254;
                    v948 = HIWORD(v1120);
                    v950 = HIBYTE(v1120);
                    v946 = (unsigned __int16)v1120;
                    if ( v944 < v932 )
                    {
                      goto LABEL_1884;
                    }
                  }
                }
                v1309 = v815 + 9;
                v1284 = (unsigned __int64)(v815 - 3);
                v1254 = v815 + 1;
LABEL_1887:
                if ( v1199 - v932 < 0xFFFF )
                {
                  v1016 = *(_QWORD *)(v1349 + 262152);
                  v1017 = *(unsigned int *)(v1349 + 262168);
                  v1018 = *(_DWORD *)(v1349 + 4 * v943);
                  v1329 = *(_QWORD *)(v1349 + 0x40000) + v1017 - v1016;
                  v1019 = v932 + v1018 - v1329;
                  if ( v1199 - v1019 <= 0xFFFF )
                  {
                    v1020 = *(_QWORD *)(v1349 + 0x40000) + *(unsigned int *)(v1349 + 262168) - v1016;
                    v1021 = v1231 - (_QWORD)v935;
                    do
                    {
                      if ( !v939 )
                      {
                        break;
                      }
                      v1022 = (_DWORD *)(v1018 + v1016 - v1017);
                      if ( *v1022 == v1120 )
                      {
                        v1023 = v1022 + 1;
                        v1024 = v942;
                        v1025 = (unsigned __int64)&v1275[v1020 - 3 - v1018];
                        if ( v1025 > v1207 )
                        {
                          v1025 = v1207;
                        }
                        if ( (unsigned __int64)v1254 >= v1025 - 7 )
                        {
LABEL_1897:
                          while ( (unsigned __int64)v1024 < v1025 - 7 )
                          {
                            _R10 = *v1023 ^ *v1024;
                            if ( *v1024 != *v1023 )
                            {
                              __asm { tzcnt   rax, r10 }
                              v1029 = ((unsigned int)_RAX >> 3) - (_DWORD)v1254 + (_DWORD)v1024;
                              goto LABEL_1912;
                            }
                            ++v1024;
                            ++v1023;
                          }
                          if ( (unsigned __int64)v1024 < v1025 - 3 && *(_DWORD *)v1023 == *(_DWORD *)v1024 )
                          {
                            v1024 = (_QWORD *)((char *)v1024 + 4);
                            v1023 = (_QWORD *)((char *)v1023 + 4);
                          }
                          if ( (unsigned __int64)v1024 < v1025 - 1 && *(_WORD *)v1023 == *(_WORD *)v1024 )
                          {
                            v1024 = (_QWORD *)((char *)v1024 + 2);
                            v1023 = (_QWORD *)((char *)v1023 + 2);
                          }
                          if ( (unsigned __int64)v1024 < v1025 && *(_BYTE *)v1023 == *(_BYTE *)v1024 )
                          {
                            LODWORD(v1024) = (_DWORD)v1024 + 1;
                          }
                          v1029 = (_DWORD)v1024 - (_DWORD)v1254;
                        }
                        else
                        {
                          if ( *(_QWORD *)v942 == *v1023 )
                          {
                            v1024 = v1309;
                            v1023 = v1022 + 3;
                            goto LABEL_1897;
                          }
                          _RAX = *v1023 ^ *(_QWORD *)v942;
                          __asm { tzcnt   rdx, rax }
                          v1029 = (unsigned int)_RDX >> 3;
                        }
LABEL_1912:
                        v1031 = v1029 + 4;
                        v1032 = 0;
                        if ( v1190 )
                        {
                          v1033 = v1017 - v1018;
                          if ( v1021 > v1017 - v1018 )
                          {
                            v1033 = v1021;
                          }
                          while ( v1032 - v1033 > 3 )
                          {
                            v1034 = *(_DWORD *)((char *)v1022 + v1032 - 4);
                            if ( *(_DWORD *)&v1275[v1032 - 7] != v1034 )
                            {
                              _BitScanReverse(&v1035, v1034 ^ *(_DWORD *)&v1275[v1032 - 7]);
                              v1032 -= (31 - v1035) >> 3;
                              goto LABEL_1923;
                            }
                            v1032 -= 4;
                          }
                          if ( v1032 > v1033 )
                          {
                            do
                            {
                              if ( v1275[v1032 - 4] != *((_BYTE *)v1022 + v1032 - 1) )
                              {
                                break;
                              }
                              --v1032;
                            }
                            while ( v1032 > v1033 );
                            v1020 = v1329;
                          }
                        }
LABEL_1923:
                        v1016 = *(_QWORD *)(v1349 + 262152);
                        v1036 = v1031 - v1032;
                        if ( v1036 > v1133 )
                        {
                          v1284 = (unsigned __int64)&v1268[v1032];
                          v1133 = v1036;
                          v1175 = v1199 - v1019;
                        }
                      }
                      v942 = v1254;
                      --v939;
                      v1037 = *(unsigned __int16 *)(v1349 + 2LL * (unsigned __int16)v1018 + 0x20000);
                      v1019 -= v1037;
                      v1018 -= v1037;
                    }
                    while ( v1199 - v1019 <= 0xFFFF );
                    v713 = (__int64)v1261;
                  }
                }
LABEL_1927:
                v815 = v1275;
                v1038 = v1133;
                v808 = v1175;
                v930 = v1354;
                v926 = v1139;
                v810 = v1166;
                v927 = v1231;
              }
              if ( v1038 > v926 )
              {
                v1039 = &v810[v1369];
                if ( v1284 >= (unsigned __int64)(v1039 + 3) )
                {
                  if ( v927 >= (unsigned __int64)v1039 )
                  {
                    v807 = v1369;
                  }
                  else if ( (__int64)(v927 - (_QWORD)v810) >= 18 )
                  {
                    v807 = v927 - (_DWORD)v810;
                  }
                  else
                  {
                    v807 = v1369;
                    if ( v1369 > 18 )
                    {
                      v807 = 18;
                    }
                    if ( &v810[v807] > v815 - 4 )
                    {
                      v807 = v926 + v927 - (_DWORD)v810 - 4;
                    }
                    v1040 = v807 + (_DWORD)v810 - v927;
                    if ( v1040 > 0 )
                    {
                      v1231 = v1040 + v927;
                      v1139 = v926 - v1040;
                    }
                  }
                  v1041 = (_BYTE *)(v713 + 1);
                  LODWORD(v1042) = HIDWORD(v1243);
                  v1043 = v1166 - v1280;
                  v1044 = v713;
                  v1045 = (char *)v713;
                  if ( !a7 || v1043 + v713 + v1043 / 0xFF + 9 <= v1257 )
                  {
                    if ( v1043 < 0xF )
                    {
                      v1041 = (_BYTE *)v713;
                      *(_BYTE *)v713 = 16 * v1043;
                    }
                    else
                    {
                      v1046 = v1043 - 15;
                      *(_BYTE *)v713 = -16;
                      while ( v1046 >= 0xFF )
                      {
                        *v1041++ = -1;
                        v1046 -= 255LL;
                      }
                      *v1041 = v1046;
                    }
                    v1047 = v1041 + 1;
                    v1048 = v1280;
                    v1049 = (_WORD *)((char *)v1047 + v1043);
                    do
                    {
                      v1050 = *(_QWORD *)v1048;
                      v1048 += 8;
                      *v1047++ = v1050;
                    }
                    while ( v1047 < (_QWORD *)v1049 );
                    v713 = (__int64)(v1049 + 1);
                    v1051 = v807;
                    *v1049 = v1136;
                    v1261 = v1049 + 1;
                    v1243 = v1049 + 1;
                    v1052 = v807 - 4LL;
                    if ( a7 && (unsigned __int64)v1049 + v1052 / 0xFF + 8 > v1257 )
                    {
                      goto LABEL_2052;
                    }
                    v1053 = *v1045;
                    if ( v1052 < 0xF )
                    {
                      *v1045 = v1052 + v1053;
                    }
                    else
                    {
                      *v1045 = v1053 + 15;
                      for ( ii = v807 - 19LL; ii >= 0x1FE; ii -= 510LL )
                      {
                        *(_BYTE *)v713 = -1;
                        *(_BYTE *)(v713 + 1) = -1;
                        v713 += 2LL;
                      }
                      if ( ii >= 0xFF )
                      {
                        LOBYTE(ii) = ii + 1;
                        *(_BYTE *)v713++ = -1;
                      }
                      *(_BYTE *)v713++ = ii;
                      v1261 = (_WORD *)v713;
                      HIDWORD(v1243) = HIDWORD(v713);
                    }
                    v810 = (char *)v1231;
                    v807 = v1139;
                    v926 = v1038;
                    v927 = v1284;
                    v1280 = &v1166[v1051];
                    v1139 = v1038;
                    v812 = v1210;
                    v1136 = v1126;
                    v1126 = v808;
                    v1166 = (char *)v1231;
                    v1369 = v807;
                    v1231 = v1284;
                    continue;
                  }
                  v710 = v1280;
                  v711 = v1257;
                }
                else
                {
                  if ( v1284 < (unsigned __int64)v1039 )
                  {
                    v807 = v1369;
                    v926 = v1038;
                    v1139 = v1038;
                    v927 = v1284;
                    v812 = v1210;
                    v1231 = v1284;
                    v1126 = v808;
                    continue;
                  }
                  if ( v927 >= (unsigned __int64)v1039 )
                  {
                    v1057 = v1139;
                  }
                  else
                  {
                    v1055 = (_DWORD)v810 - v927 + v1369;
                    v1056 = v926 - v1055;
                    if ( v1056 >= 4 )
                    {
                      v1057 = v1056;
                      v1231 = v1055 + v927;
                    }
                    else
                    {
                      v1231 = v1284;
                      v1057 = v1038;
                      v1126 = v808;
                    }
                  }
                  v1058 = (_BYTE *)(v713 + 1);
                  v1042 = v713 >> 32;
                  v1059 = v1166 - v1280;
                  v1044 = v713;
                  v1060 = (char *)v713;
                  if ( a7 && v1059 + v713 + v1059 / 0xFF + 9 > v1257 )
                  {
                    v807 = v1369;
                    v710 = v1280;
                  }
                  else
                  {
                    if ( v1059 < 0xF )
                    {
                      v1058 = (_BYTE *)v713;
                      *(_BYTE *)v713 = 16 * v1059;
                    }
                    else
                    {
                      v1061 = v1059 - 15;
                      *(_BYTE *)v713 = -16;
                      while ( v1061 >= 0xFF )
                      {
                        *v1058++ = -1;
                        v1061 -= 255LL;
                      }
                      *v1058 = v1061;
                    }
                    v1062 = v1058 + 1;
                    v1063 = v1280;
                    v1064 = (_WORD *)((char *)v1062 + v1059);
                    do
                    {
                      v1065 = *(_QWORD *)v1063;
                      v1063 += 8;
                      *v1062++ = v1065;
                    }
                    while ( v1062 < (_QWORD *)v1064 );
                    v713 = (__int64)(v1064 + 1);
                    v1066 = v1369 - 4LL;
                    v1261 = v1064 + 1;
                    v1243 = v1064 + 1;
                    *v1064 = v1136;
                    if ( !a7 || (unsigned __int64)v1064 + v1066 / 0xFF + 8 <= v1257 )
                    {
                      v1067 = *v1060;
                      if ( v1066 < 0xF )
                      {
                        *v1060 = v1066 + v1067;
                      }
                      else
                      {
                        *v1060 = v1067 + 15;
                        for ( jj = v1369 - 19LL; jj >= 0x1FE; jj -= 510LL )
                        {
                          *(_BYTE *)v713 = -1;
                          *(_BYTE *)(v713 + 1) = -1;
                          v713 += 2LL;
                        }
                        if ( jj >= 0xFF )
                        {
                          LOBYTE(jj) = jj + 1;
                          *(_BYTE *)v713++ = -1;
                        }
                        *(_BYTE *)v713++ = jj;
                        v1261 = (_WORD *)v713;
                        HIDWORD(v1243) = HIDWORD(v713);
                      }
                      v810 = (char *)v1284;
                      v809 = v1057;
                      v813 = (char *)v1231;
                      v807 = v1038;
                      v811 = v1126;
                      v1369 = v1038;
                      v812 = v1210;
                      v1166 = (char *)v1284;
                      v1348 = (char *)v1231;
                      v1228 = v1057;
                      v1280 = v1039;
                      v1136 = v808;
                      v1219 = v1126;
                      goto LABEL_1717;
                    }
                    v807 = v1369;
LABEL_2052:
                    v710 = v1280;
                  }
                  v711 = v1257;
                }
LABEL_2054:
                v810 = v1166;
LABEL_2055:
                v1100 = v1136;
LABEL_2056:
                if ( a7 != 2 )
                {
                  goto LABEL_2083;
                }
                v1101 = v810 - v710;
                v713 = __PAIR64__(v1042, v1044);
                v1102 = (v810 - v710 + 240) / 0xFFuLL + v810 - v710 + 1;
                if ( v1102 + __PAIR64__(v1042, v1044) <= v711 - 3 )
                {
                  v1103 = 255 * (v711 - 3 - v1102 - __PAIR64__(v1042, v1044)) + 18;
                  if ( v807 <= v1103 )
                  {
                    LODWORD(v1103) = v807;
                  }
                  v1104 = (int)v1103;
                  if ( (__int64)(v711 + (int)v1103 - v1102 - __PAIR64__(v1042, v1044) + 2) >= 12 )
                  {
                    v1105 = (_BYTE *)(__PAIR64__(v1042, v1044) + 1);
                    if ( v1101 < 0xF )
                    {
                      *(_BYTE *)__PAIR64__(v1042, v1044) = 16 * v1101;
                      v1105 = (_BYTE *)__PAIR64__(v1042, v1044);
                    }
                    else
                    {
                      v1106 = v1101 - 15;
                      *(_BYTE *)__PAIR64__(v1042, v1044) = -16;
                      while ( v1106 >= 0xFF )
                      {
                        *v1105++ = -1;
                        v1106 -= 255LL;
                      }
                      *v1105 = v1106;
                    }
                    v1107 = v1105 + 1;
                    v1108 = &v1105[v1101 + 1];
                    do
                    {
                      v1109 = *(_QWORD *)v710;
                      v710 += 8;
                      *v1107++ = v1109;
                    }
                    while ( v1107 < (_QWORD *)v1108 );
                    *v1108 = v1100;
                    v1110 = *(_BYTE *)__PAIR64__(v1042, v1044);
                    v713 = (__int64)(v1108 + 1);
                    if ( (unsigned __int64)(v1104 - 4) < 0xF )
                    {
                      *(_BYTE *)__PAIR64__(v1042, v1044) = v1104 - 4 + v1110;
                    }
                    else
                    {
                      *(_BYTE *)__PAIR64__(v1042, v1044) = v1110 + 15;
                      for ( kk = v1104 - 19; kk >= 0x1FE; kk -= 510LL )
                      {
                        *(_BYTE *)v713 = -1;
                        *(_BYTE *)(v713 + 1) = -1;
                        v713 += 2LL;
                      }
                      if ( kk >= 0xFF )
                      {
                        LOBYTE(kk) = kk + 1;
                        *(_BYTE *)v713++ = -1;
                      }
                      *(_BYTE *)v713++ = kk;
                    }
                    v710 = &v1166[v1104];
                  }
                }
                v1112 = v1358 - v710;
                v702 = v1358 - v710;
LABEL_2086:
                v711 += 5LL;
                goto LABEL_2088;
              }
              break;
            }
            if ( v927 >= (unsigned __int64)&v810[v1369] )
            {
              v807 = v1369;
            }
            else
            {
              v807 = v927 - (_DWORD)v810;
            }
            v710 = v1280;
            v1069 = (_BYTE *)(v713 + 1);
            v711 = v1257;
            v1042 = v713 >> 32;
            v1070 = v810 - v1280;
            v1044 = v713;
            if ( a7 && v713 + v1070 + v1070 / 0xFF + 9 > v1257 )
            {
              goto LABEL_2055;
            }
            if ( v1070 < 0xF )
            {
              v1069 = (_BYTE *)v713;
              *(_BYTE *)v713 = 16 * v1070;
            }
            else
            {
              v1071 = v1070 - 15;
              *(_BYTE *)v713 = -16;
              while ( v1071 >= 0xFF )
              {
                *v1069++ = -1;
                v1071 -= 255LL;
              }
              *v1069 = v1071;
            }
            v1072 = v1069 + 1;
            v1073 = v1280;
            v1074 = (_WORD *)((char *)v1072 + v1070);
            do
            {
              v1075 = *(_QWORD *)v1073;
              v1073 += 8;
              *v1072++ = v1075;
            }
            while ( v1072 < (_QWORD *)v1074 );
            v1076 = (__int64)(v1074 + 1);
            *v1074 = v1136;
            v1077 = v807 - 4LL;
            if ( a7 && (unsigned __int64)v1074 + v1077 / 0xFF + 8 > v1257 )
            {
              goto LABEL_2054;
            }
            v1078 = *(_BYTE *)v713;
            if ( v1077 < 0xF )
            {
              *(_BYTE *)v713 = v1077 + v1078;
            }
            else
            {
              *(_BYTE *)v713 = v1078 + 15;
              for ( mm = v807 - 19LL; mm >= 0x1FE; mm -= 510LL )
              {
                *(_BYTE *)v1076 = -1;
                *(_BYTE *)(v1076 + 1) = -1;
                v1076 += 2LL;
              }
              if ( mm >= 0xFF )
              {
                LOBYTE(mm) = mm + 1;
                *(_BYTE *)v1076++ = -1;
              }
              *(_BYTE *)v1076++ = mm;
            }
            v1080 = (_BYTE *)(v1076 + 1);
            v710 = &v1166[v807];
            v1166 = (char *)v1231;
            v1081 = v1231 - (_QWORD)v710;
            v1042 = v1076 >> 32;
            v1044 = v1076;
            if ( a7 && v1076 + v1081 + v1081 / 0xFF + 9 > v1257 )
            {
              goto LABEL_2051;
            }
            if ( v1081 < 0xF )
            {
              v1080 = (_BYTE *)v1076;
              *(_BYTE *)v1076 = 16 * v1081;
            }
            else
            {
              v1082 = v1081 - 15;
              *(_BYTE *)v1076 = -16;
              while ( v1082 >= 0xFF )
              {
                *v1080++ = -1;
                v1082 -= 255LL;
              }
              *v1080 = v1082;
            }
            v1083 = v1080 + 1;
            v1084 = v710;
            v1085 = (_WORD *)((char *)v1083 + v1081);
            do
            {
              v1086 = *(_QWORD *)v1084;
              v1084 += 8;
              *v1083++ = v1086;
            }
            while ( v1083 < (_QWORD *)v1085 );
            v713 = (__int64)(v1085 + 1);
            v1087 = v930 - 4;
            v1261 = v1085 + 1;
            v1243 = v1085 + 1;
            *v1085 = v1126;
            if ( a7 )
            {
              if ( (unsigned __int64)v1085 + v1087 / 0xFF + 8 > v1257 )
              {
LABEL_2051:
                v1100 = v1126;
                v807 = v1139;
                v810 = (char *)v1231;
                goto LABEL_2056;
              }
            }
            v1088 = *(_BYTE *)v1076;
            if ( v1087 >= 0xF )
            {
              *(_BYTE *)v1076 = v1088 + 15;
              for ( n = v930 - 19; n >= 0x1FE; n -= 510LL )
              {
                *(_BYTE *)v713 = -1;
                *(_BYTE *)(v713 + 1) = -1;
                v713 += 2LL;
              }
              goto LABEL_2029;
            }
            *(_BYTE *)v1076 = v1087 + v1088;
          }
          break;
        }
        v1166 = v815;
        v709 = (unsigned int *)v815;
        v1280 = v815;
        v710 = v815;
LABEL_1502:
        v714 = v1210;
        v8 = a1;
        goto LABEL_1332;
      }
      LOWORD(v721) = v1132;
      v727 = v717;
      v729 = v1125;
      v1197 = v717;
LABEL_1463:
      v728 = v1166 + 4;
      v731 = v717 - 4;
      v719 = v1290;
      v722 = v1144;
      v718 = v1173;
      v730 = v1218;
      if ( v727 < v723 )
      {
        goto LABEL_1464;
      }
    }
  }
  v13 = 0;
  *((_QWORD *)v8 + 32773) = 0LL;
  if ( a7 != 2 || a5 >= 1 )
  {
    v14 = *v9;
    if ( (unsigned int)v14 <= 0x7E000000 )
    {
      v15 = a3 + a5;
      *((_QWORD *)v8 + 0x8000) = v7 + v14;
      v16 = *v9;
      v17 = Src;
      v18 = (char *)Src;
      v1208 = (char *)Src;
      v19 = v15 - 5;
      v1255 = (char *)Src;
      v20 = (char *)Src + v16;
      *v9 = 0;
      v21 = a3;
      v1310 = v20;
      if ( a7 != 2 )
      {
        v19 = v15;
      }
      v1262 = (_WORD *)a3;
      HIDWORD(v1241) = HIDWORD(a3);
      v1251 = v19;
      if ( (int)v16 >= 13 )
      {
        v1229 = 0LL;
        v1205 = (unsigned __int64)(v20 - 5);
        v22 = v20 - 12;
        v1164 = v20 - 12;
        v1330 = v20 - 8;
        v1333 = v20 - 6;
        v1281 = 0LL;
        while ( v17 <= (unsigned int *)v22 )
        {
          v23 = v8[65542];
          v24 = (_QWORD *)*((_QWORD *)v8 + 32769);
          v25 = v8[65543];
          v26 = *v17;
          v27 = (_DWORD)v17 + v8[65542] - (_DWORD)v24;
          v28 = v25;
          v1211 = v23;
          v29 = (unsigned int)v23;
          v1316 = v23;
          v1367 = 3;
          v1301 = v24;
          v1232 = v27;
          if ( v25 + 0x10000 <= v27 )
          {
            v28 = v27 - 0xFFFF;
          }
          v1182 = v25;
          v30 = a1;
          v1191 = v28;
          v1167 = *v17;
          v1134 = 0;
          v31 = *((_QWORD *)a1 + 32770);
          v32 = a1[65544];
          v1269 = v31;
          if ( v32 < v27 )
          {
            v33 = (unsigned int)v29;
            do
            {
              v34 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v24 + v32 - v33)) >> 17;
              v35 = v32 - a1[v34];
              if ( v35 > 0xFFFF )
              {
                LOWORD(v35) = -1;
              }
              *((_WORD *)a1 + (unsigned __int16)v32 + 0x10000) = v35;
              a1[v34] = v32++;
            }
            while ( v32 < v27 );
            v26 = v1167;
            v29 = v1316;
            v30 = a1;
          }
          v30[65544] = v27;
          v36 = a1[(unsigned __int64)(-1640531535 * *v17) >> 17];
          v1156 = v36;
          if ( v36 >= v28 )
          {
            v37 = v29;
            v38 = v1211;
            v39 = 0;
            v40 = (char *)(v17 + 1);
            v1121 = 0;
            v1285 = 0LL;
            v1317 = v31 + v37 - v25;
            v41 = v1208 + 12;
            v1244 = (unsigned __int16)v26;
            v42 = 256;
            v43 = HIWORD(v26);
            v1200 = HIBYTE(v26);
            v1176 = (unsigned __int8)v26;
            v1221 = 256;
            v1355 = v40;
            v1212 = HIWORD(v26);
            while ( 1 )
            {
              if ( v42 <= 0 )
              {
LABEL_105:
                v21 = (__int64)v1262;
                v17 = (unsigned int *)v1208;
                break;
              }
              if ( v36 < (unsigned int)v38 )
              {
                if ( v36 <= (int)v38 - 4 )
                {
                  v55 = v36 - v25;
                  if ( *(_DWORD *)(v55 + v31) == v26 )
                  {
                    v56 = v40;
                    v57 = &v1208[(unsigned int)v38 - v36];
                    if ( (unsigned __int64)v57 > v1205 )
                    {
                      v57 = (char *)v1205;
                    }
                    if ( v40 >= v57 - 7 )
                    {
                      v59 = (unsigned __int64)v40;
                      v60 = v31 + 4;
                      goto LABEL_55;
                    }
                    v58 = *(_QWORD *)(v55 + v31 + 4);
                    if ( v58 == *(_QWORD *)v40 )
                    {
                      v59 = (unsigned __int64)(v1208 + 12);
                      v60 = v31 + 12;
                      v56 = v1208 + 12;
LABEL_55:
                      v64 = (_QWORD *)(v55 + v60);
                      while ( v59 < (unsigned __int64)(v57 - 7) )
                      {
                        _R10 = *(_QWORD *)v56 ^ *v64;
                        if ( *v64 != *(_QWORD *)v56 )
                        {
                          __asm { tzcnt   rdi, r10 }
                          v63 = (_DWORD)v56 + ((unsigned int)_RDI >> 3) - (_DWORD)v40;
                          goto LABEL_70;
                        }
                        v56 = (char *)(v59 + 8);
                        ++v64;
                        v59 += 8LL;
                      }
                      if ( v59 < (unsigned __int64)(v57 - 3) && *(_DWORD *)v64 == *(_DWORD *)v56 )
                      {
                        v56 = (char *)(v59 + 4);
                        v64 = (_QWORD *)((char *)v64 + 4);
                        v59 += 4LL;
                      }
                      if ( v59 < (unsigned __int64)(v57 - 1) && *(_WORD *)v64 == *(_WORD *)v56 )
                      {
                        v56 = (char *)(v59 + 2);
                        v64 = (_QWORD *)((char *)v64 + 2);
                        v59 += 2LL;
                      }
                      if ( v59 < (unsigned __int64)v57 && *(_BYTE *)v64 == *v56 )
                      {
                        LODWORD(v56) = v59 + 1;
                      }
                      v63 = (_DWORD)v56 - (_DWORD)v40;
                    }
                    else
                    {
                      _RAX = *(_QWORD *)v40 ^ v58;
                      __asm { tzcnt   rdi, rax }
                      v63 = (unsigned int)_RDI >> 3;
                    }
LABEL_70:
                    v67 = v63 + 4;
                    v68 = &v1208[v63 + 4];
                    if ( v68 == v57 && (unsigned __int64)v57 < v1205 )
                    {
                      v69 = (unsigned __int64)v1164;
                      v70 = &v1208[v63 + 4];
                      if ( v68 >= v1164 )
                      {
                        v71 = v24;
                        while ( (unsigned __int64)v70 < v69 )
                        {
                          _R9 = *(_QWORD *)v70 ^ *v71;
                          if ( *v71 != *(_QWORD *)v70 )
                          {
                            __asm { tzcnt   rax, r9 }
                            v74 = ((unsigned int)_RAX >> 3) - (_DWORD)v68 + (_DWORD)v70;
                            goto LABEL_92;
                          }
                          v70 += 8;
                          ++v71;
LABEL_80:
                          v69 = (unsigned __int64)v1164;
                        }
                        if ( v70 < v1330 && *(_DWORD *)v71 == *(_DWORD *)v70 )
                        {
                          v70 += 4;
                          v71 = (_QWORD *)((char *)v71 + 4);
                        }
                        if ( v70 < v1333 && *(_WORD *)v71 == *(_WORD *)v70 )
                        {
                          v70 += 2;
                          v71 = (_QWORD *)((char *)v71 + 2);
                        }
                        if ( (unsigned __int64)v70 < v1205 && *(_BYTE *)v71 == *v70 )
                        {
                          LODWORD(v70) = (_DWORD)v70 + 1;
                        }
                        v74 = (_DWORD)v70 - (_DWORD)v68;
                      }
                      else
                      {
                        if ( *v24 == *(_QWORD *)v68 )
                        {
                          v70 = v68 + 8;
                          v71 = v24 + 1;
                          goto LABEL_80;
                        }
                        _RAX = *(_QWORD *)v68 ^ *v24;
                        __asm { tzcnt   rdx, rax }
                        v74 = (unsigned int)_RDX >> 3;
                      }
LABEL_92:
                      v67 = v63 + v74 + 4;
                    }
                    v28 = v1191;
                    v43 = v1212;
                    if ( v67 > v1367 )
                    {
                      v1367 = v67;
                      v1134 = v27 - v36;
                    }
LABEL_95:
                    v39 = v1121;
                  }
                }
              }
              else
              {
                v44 = (char *)v24 + v36 - (unsigned int)v38;
                v28 = v1191;
                if ( *(_WORD *)&v1208[v1367 - 1] == *(_WORD *)&v44[v1367 - 1] && *(_DWORD *)v44 == v26 )
                {
                  v45 = v1164;
                  v46 = v40;
                  if ( v40 >= v1164 )
                  {
                    v41 = v40;
                    v48 = (_QWORD *)((char *)v24 + v36 - (unsigned int)v38 + 4);
                    while ( v41 < v45 )
                    {
                      _R10 = *v48 ^ *(_QWORD *)v46;
                      if ( *(_QWORD *)v46 != *v48 )
                      {
                        __asm { tzcnt   rax, r10 }
                        v51 = ((unsigned int)_RAX >> 3) - (_DWORD)v40 + (_DWORD)v46;
                        goto LABEL_44;
                      }
                      v46 = v41 + 8;
                      ++v48;
                      v41 += 8;
LABEL_32:
                      v45 = v1164;
                    }
                    if ( v41 < v1330 && *(_DWORD *)v48 == *(_DWORD *)v46 )
                    {
                      v46 = v41 + 4;
                      v48 = (_QWORD *)((char *)v48 + 4);
                      v41 += 4;
                    }
                    if ( v41 < v1333 && *(_WORD *)v48 == *(_WORD *)v46 )
                    {
                      v46 = v41 + 2;
                      v48 = (_QWORD *)((char *)v48 + 2);
                      v41 += 2;
                    }
                    if ( (unsigned __int64)v41 < v1205 && *(_BYTE *)v48 == *v46 )
                    {
                      LODWORD(v46) = (_DWORD)v41 + 1;
                    }
                    v51 = (_DWORD)v46 - (_DWORD)v40;
                  }
                  else
                  {
                    v47 = *(_QWORD *)(v44 + 4);
                    if ( *(_QWORD *)v40 == v47 )
                    {
                      v46 = v41;
                      v48 = v44 + 12;
                      goto LABEL_32;
                    }
                    _RAX = v47 ^ *(_QWORD *)v40;
                    __asm { tzcnt   r8, rax }
                    v51 = (unsigned int)_R8 >> 3;
                  }
LABEL_44:
                  v54 = v51 + 4;
                  if ( v54 > v1367 )
                  {
                    v1367 = v54;
                    v1134 = v27 - v36;
                  }
                  goto LABEL_95;
                }
              }
              v77 = a1;
              if ( *((_WORD *)a1 + (unsigned __int16)v36 + 0x10000) != 1 )
              {
                goto LABEL_101;
              }
              if ( v39 )
              {
                v1121 = v39;
                if ( v39 != 2 )
                {
                  goto LABEL_101;
                }
              }
              else
              {
                if ( v1244 != v43 || v1176 != v1200 )
                {
                  v39 = 1;
                  v1121 = 1;
LABEL_101:
                  v28 = v1191;
                  v79 = *((unsigned __int16 *)v77 + (unsigned __int16)v36 + 0x10000);
                  goto LABEL_102;
                }
                v1121 = 2;
                v78 = LZ4HC_countPattern(v40, v1205, v26);
                v39 = 2;
                v77 = a1;
                v1285 = v78 + 4LL;
              }
              v81 = v36 - 1;
              if ( v36 - 1 < v28 || (unsigned int)v38 - v36 < 3 )
              {
                goto LABEL_101;
              }
              if ( v81 >= (unsigned int)v38 )
              {
                v82 = 0;
                v83 = (unsigned __int64)v24 + v81 - (unsigned int)v38;
              }
              else
              {
                v82 = 1;
                v83 = v1269 + v81 - v1182;
              }
              if ( *(_DWORD *)v83 != v26 )
              {
                goto LABEL_101;
              }
              v84 = v1205;
              if ( v82 )
              {
                v84 = v1317;
              }
              v85 = LZ4HC_countPattern((_QWORD *)(v83 + 4), v84, v26);
              v86 = v85 + 4LL;
              if ( v82 )
              {
                if ( v83 + v85 + 4LL == v84 )
                {
                  v87 = v1167;
                  v88 = v86 & 3;
                  if ( 8 * v88 )
                  {
                    v87 = __ROL4__(v1167, 8 * v88);
                  }
                  v24 = v1301;
                  v86 = v85 + (unsigned int)LZ4HC_countPattern(v1301, v1205, v87) + 4LL;
                }
                else
                {
                  v24 = v1301;
                }
                v89 = v1269;
              }
              else
              {
                v24 = v1301;
                v89 = (unsigned __int64)v1301;
              }
              v26 = v1167;
              v90 = LZ4HC_reverseCountPattern(v83, v89, v1167);
              v92 = v90;
              if ( !v82 && (_QWORD *)(v83 - v90) == v24 && v1182 < (unsigned int)v38 )
              {
                v93 = 8LL * (-v90 & 3);
                if ( v93 )
                {
                  v91 = __ROL4__(v91, v93);
                }
                v94 = LZ4HC_reverseCountPattern(v1317, v1269, v91);
                v92 = v94 + v95;
              }
              v28 = v1191;
              v96 = v1191;
              if ( v81 - v92 > v1191 )
              {
                v96 = v81 - v92;
              }
              v97 = v86 + v81 - v96;
              if ( v97 >= v1285 && v86 <= v1285 )
              {
                v39 = v1121;
                v98 = v86 + v1156 - v1285 - 1;
                v36 = v38;
                if ( (unsigned int)v38 - v98 - 1 >= 3 )
                {
                  v36 = v98;
                }
                goto LABEL_103;
              }
              if ( (unsigned int)v38 - v96 - 1 < 3 )
              {
                v39 = v1121;
                v36 = v38;
                v1156 = v38;
                goto LABEL_104;
              }
              if ( v97 >= v1285 )
              {
                v97 = v1285;
              }
              if ( v1367 < v97 )
              {
                if ( (unsigned __int64)&v1208[v38 - v96 - (_QWORD)v24] > 0xFFFF )
                {
                  goto LABEL_105;
                }
                v1367 = v97;
                v1134 = v1232 - v96;
              }
              v79 = *((unsigned __int16 *)a1 + (unsigned __int16)v96 + 0x10000);
              if ( v79 > v96 )
              {
                goto LABEL_105;
              }
              v39 = v1121;
              v36 = v96;
LABEL_102:
              v36 -= v79;
LABEL_103:
              v1156 = v36;
LABEL_104:
              v40 = v1355;
              v42 = v1221 - 1;
              LOWORD(v27) = v1232;
              v31 = v1269;
              v25 = v1182;
              v41 = v1208 + 12;
              v43 = v1212;
              --v1221;
              if ( v36 < v28 )
              {
                goto LABEL_105;
              }
            }
          }
          v80 = v1367;
          if ( v1367 < 4 )
          {
            v18 = v1255;
            v19 = v1251;
            v17 = (unsigned int *)((char *)v17 + 1);
            v1208 = (char *)v17;
            goto LABEL_108;
          }
          v99 = v1134;
          v100 = v17;
          v101 = v1367;
LABEL_149:
          v102 = v1164;
          v1201 = v101;
          v1245 = v99;
          v1336 = v100;
          while ( 1 )
          {
            v103 = v80;
            v1350 = v80;
            v104 = (char *)v17 + v80;
            v1258 = v104;
            if ( v104 > v102 )
            {
              v193 = 0;
              v192 = 0;
              v1122 = 0;
              v1137 = 0;
            }
            else
            {
              v1137 = v80;
              v105 = v104 - 2;
              v1229 = (unsigned __int64)(v104 - 2);
              v1323 = (unsigned __int64)(v104 - 2);
              v106 = a1[65543];
              v107 = v106;
              v108 = a1[65542];
              v109 = (_QWORD *)*((_QWORD *)a1 + 32769);
              v110 = *((_QWORD *)a1 + 32770);
              v111 = a1[65544];
              v112 = (_DWORD)v104 - 2 + a1[65542] - (_DWORD)v109;
              v113 = *(_DWORD *)(v104 - 2);
              v1276 = v109;
              v1177 = a1[65542];
              v1192 = v112;
              if ( v106 + 0x10000 <= v112 )
              {
                v107 = v112 - 0xFFFF;
              }
              v1168 = a1[65543];
              v1157 = v107;
              v1270 = *((_QWORD *)a1 + 32770);
              v1127 = *(_DWORD *)(v104 - 2);
              v1122 = 0;
              if ( v111 < v112 )
              {
                do
                {
                  v114 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v109 + v111 - v108)) >> 17;
                  v115 = v111 - a1[v114];
                  if ( v115 > 0xFFFF )
                  {
                    LOWORD(v115) = -1;
                  }
                  *((_WORD *)a1 + (unsigned __int16)v111 + 0x10000) = v115;
                  a1[v114] = v111++;
                }
                while ( v111 < v112 );
                v106 = v1168;
              }
              a1[65544] = v112;
              v116 = a1[(unsigned __int64)(unsigned int)(-1640531535 * *(_DWORD *)v105) >> 17];
              v1147 = v116;
              if ( v116 >= v107 )
              {
                v117 = 0;
                v1263 = 0LL;
                v1286 = v104 - 2;
                v1213 = HIWORD(v113);
                v1318 = v1208 - v105;
                v1302 = v110 + v108 - v106;
                v118 = v104 + 2;
                v119 = (_DWORD)v105 - (_DWORD)v1208;
                v1115 = 0;
                v1222 = HIBYTE(v113);
                v120 = v104 + 10;
                v121 = 256;
                v1140 = (unsigned __int16)v113;
                v1293 = (unsigned __int8)v113;
                v1183 = v119;
                v1233 = 256;
                v1343 = v104 + 2;
                v1356 = v104 + 10;
                do
                {
                  if ( v121 <= 0 )
                  {
                    break;
                  }
                  if ( v116 < (unsigned int)v108 )
                  {
                    if ( v116 <= (int)v108 - 4 )
                    {
                      v139 = v116 - v106;
                      v140 = (unsigned int)v139;
                      v141 = v110 + v139;
                      if ( *(_DWORD *)(v110 + v139) == v1127 )
                      {
                        v142 = v1205;
                        v143 = &v1286[(unsigned int)v108 - v116];
                        v144 = v118;
                        if ( (unsigned __int64)v143 > v1205 )
                        {
                          v143 = (char *)v1205;
                        }
                        if ( v118 >= v143 - 7 )
                        {
                          v147 = (unsigned __int64)v118;
                          v146 = (_QWORD *)((unsigned int)v139 + v110 + 4);
LABEL_206:
                          while ( v147 < (unsigned __int64)(v143 - 7) )
                          {
                            _R9 = *v146 ^ *(_QWORD *)v144;
                            if ( *(_QWORD *)v144 != *v146 )
                            {
                              __asm { tzcnt   rsi, r9 }
                              v150 = (_DWORD)v144 + ((unsigned int)_RSI >> 3) - (_DWORD)v118;
                              goto LABEL_220;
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
LABEL_220:
                          v142 = v1205;
                        }
                        else
                        {
                          v145 = *(_QWORD *)(v141 + 4);
                          if ( *(_QWORD *)v118 == v145 )
                          {
                            v144 = v120;
                            v146 = (_QWORD *)(v141 + 12);
                            v147 = (unsigned __int64)v120;
                            goto LABEL_206;
                          }
                          _RAX = v145 ^ *(_QWORD *)v118;
                          __asm { tzcnt   rsi, rax }
                          v150 = (unsigned int)_RSI >> 3;
                        }
                        v153 = v150 + 4;
                        v154 = &v1286[v150 + 4];
                        if ( v154 == v143 && (unsigned __int64)v143 < v142 )
                        {
                          v155 = v1164;
                          v156 = &v1286[v153];
                          v157 = v1276;
                          if ( v154 >= v1164 )
                          {
                            for ( nn = &v1286[v153]; nn < v155; nn = v156 )
                            {
                              _R9 = *v157 ^ *(_QWORD *)v156;
                              if ( *(_QWORD *)v156 != *v157 )
                              {
                                __asm { tzcnt   rax, r9 }
                                v160 = ((unsigned int)_RAX >> 3) - (_DWORD)v154 + (_DWORD)v156;
                                goto LABEL_243;
                              }
                              v156 = nn + 8;
LABEL_231:
                              v155 = v1164;
                              ++v157;
                            }
                            if ( nn < v1330 && *(_DWORD *)v157 == *(_DWORD *)v156 )
                            {
                              v156 = nn + 4;
                              v157 = (_QWORD *)((char *)v157 + 4);
                              nn += 4;
                            }
                            if ( nn < v1333 && *(_WORD *)v157 == *(_WORD *)v156 )
                            {
                              v156 = nn + 2;
                              v157 = (_QWORD *)((char *)v157 + 2);
                              nn += 2;
                            }
                            if ( (unsigned __int64)nn < v1205 && *(_BYTE *)v157 == *v156 )
                            {
                              LODWORD(v156) = (_DWORD)nn + 1;
                            }
                            v160 = (_DWORD)v156 - (_DWORD)v154;
                          }
                          else
                          {
                            if ( *(_QWORD *)v154 == *v1276 )
                            {
                              v156 = v154 + 8;
                              goto LABEL_231;
                            }
                            _RAX = *v1276 ^ *(_QWORD *)v154;
                            __asm { tzcnt   rdx, rax }
                            v160 = (unsigned int)_RDX >> 3;
                          }
LABEL_243:
                          v153 = v150 + v160 + 4;
                        }
                        v164 = 0;
                        if ( v1183 )
                        {
                          v165 = -v140;
                          if ( v1318 > v165 )
                          {
                            LODWORD(v165) = v1318;
                          }
                          while ( v164 - (int)v165 > 3 )
                          {
                            v166 = *(_DWORD *)(v141 + v164 - 4);
                            if ( *(_DWORD *)&v1258[v164 - 6] != v166 )
                            {
                              _BitScanReverse(&v167, v166 ^ *(_DWORD *)&v1258[v164 - 6]);
                              v164 -= (31 - v167) >> 3;
                              goto LABEL_255;
                            }
                            v164 -= 4;
                          }
                          if ( v164 > (int)v165 )
                          {
                            do
                            {
                              if ( v1258[v164 - 3] != *(_BYTE *)(v141 + v164 - 1) )
                              {
                                break;
                              }
                              --v164;
                            }
                            while ( v164 > (int)v165 );
                            v118 = v1343;
                          }
                        }
LABEL_255:
                        LODWORD(v108) = v1177;
                        v168 = v153 - v164;
                        v109 = v1276;
                        v113 = v1127;
                        v117 = v1115;
                        if ( v168 > v1137 )
                        {
                          v1137 = v168;
                          v1122 = v1192 - v116;
                          v1229 = (unsigned __int64)&v1286[v164];
                        }
                      }
                      else
                      {
                        v113 = v1127;
                      }
                    }
                  }
                  else
                  {
                    v122 = v116 - (unsigned int)v108;
                    v123 = (char *)v109 + v122;
                    if ( *(_WORD *)&v1208[v1137 - 1] == *(_WORD *)((char *)v109 + v122 - v119 + v1137 - 1)
                      && *(_DWORD *)v123 == v113 )
                    {
                      v124 = 0;
                      if ( v1183 )
                      {
                        v125 = -(__int64)(unsigned int)v122;
                        if ( v1318 > v125 )
                        {
                          LODWORD(v125) = v1318;
                        }
                        while ( v124 - (int)v125 > 3 )
                        {
                          v126 = *(_DWORD *)&v123[v124 - 4];
                          if ( *(_DWORD *)&v1258[v124 - 6] != v126 )
                          {
                            _BitScanReverse(&v127, v126 ^ *(_DWORD *)&v1258[v124 - 6]);
                            v124 -= (31 - v127) >> 3;
                            goto LABEL_175;
                          }
                          v124 -= 4;
                        }
                        if ( v124 > (int)v125 )
                        {
                          do
                          {
                            if ( v1258[v124 - 3] != v123[v124 - 1] )
                            {
                              break;
                            }
                            --v124;
                          }
                          while ( v124 > (int)v125 );
                          LOWORD(v112) = v1192;
                        }
                      }
LABEL_175:
                      v128 = v1164;
                      v129 = v118;
                      if ( v118 >= v1164 )
                      {
                        v131 = v118;
                        v132 = (_QWORD *)((char *)v109 + v122 + 4);
                        while ( v131 < v128 )
                        {
                          _R10 = *v132 ^ *(_QWORD *)v129;
                          if ( *(_QWORD *)v129 != *v132 )
                          {
                            __asm { tzcnt   rax, r10 }
                            v135 = ((unsigned int)_RAX >> 3) - (_DWORD)v118 + (_DWORD)v129;
                            goto LABEL_195;
                          }
                          v129 = v131 + 8;
                          ++v132;
                          v131 += 8;
LABEL_183:
                          v128 = v1164;
                        }
                        if ( v131 < v1330 && *(_DWORD *)v132 == *(_DWORD *)v129 )
                        {
                          v129 = v131 + 4;
                          v132 = (_QWORD *)((char *)v132 + 4);
                          v131 += 4;
                        }
                        if ( v131 < v1333 && *(_WORD *)v132 == *(_WORD *)v129 )
                        {
                          v129 = v131 + 2;
                          v132 = (_QWORD *)((char *)v132 + 2);
                          v131 += 2;
                        }
                        if ( (unsigned __int64)v131 < v1205 && *(_BYTE *)v132 == *v129 )
                        {
                          LODWORD(v129) = (_DWORD)v131 + 1;
                        }
                        v135 = (_DWORD)v129 - (_DWORD)v118;
                      }
                      else
                      {
                        v130 = *(_QWORD *)(v123 + 4);
                        if ( *(_QWORD *)v118 == v130 )
                        {
                          v131 = v1356;
                          v132 = v123 + 12;
                          v129 = v1356;
                          goto LABEL_183;
                        }
                        _RAX = v130 ^ *(_QWORD *)v118;
                        __asm { tzcnt   r8, rax }
                        v135 = (unsigned int)_R8 >> 3;
                      }
LABEL_195:
                      v117 = v1115;
                      v138 = v135 - v124 + 4;
                      if ( v138 > v1137 )
                      {
                        v1137 = v138;
                        v1122 = v112 - v116;
                        v1229 = (unsigned __int64)&v1286[v124];
                      }
                    }
                    else
                    {
                      v117 = v1115;
                    }
                  }
                  v169 = a1;
                  if ( *((_WORD *)a1 + (unsigned __int16)v116 + 0x10000) != 1 )
                  {
                    goto LABEL_264;
                  }
                  if ( v117 )
                  {
                    v1115 = v117;
                    if ( v117 != 2 )
                    {
                      goto LABEL_264;
                    }
                    v170 = v1205;
                  }
                  else
                  {
                    if ( v1140 != v1213 || v1293 != v1222 )
                    {
                      v117 = 1;
                      v1115 = 1;
LABEL_264:
                      v172 = v1157;
LABEL_265:
                      LODWORD(v108) = v1177;
                      v173 = *((unsigned __int16 *)v169 + (unsigned __int16)v116 + 0x10000);
                      goto LABEL_266;
                    }
                    v170 = v1205;
                    v1115 = 2;
                    v171 = LZ4HC_countPattern(v118, v1205, v113);
                    v117 = 2;
                    v169 = a1;
                    v1263 = v171 + 4LL;
                  }
                  v172 = v1157;
                  v175 = v116 - 1;
                  if ( v116 - 1 < v1157 || (unsigned int)v108 - v116 < 3 )
                  {
                    goto LABEL_265;
                  }
                  if ( v175 >= (unsigned int)v108 )
                  {
                    v176 = 0;
                    v108 = (unsigned __int64)v109 + v175 - (unsigned int)v108;
                  }
                  else
                  {
                    v176 = 1;
                    v108 = v1270 + v175 - v1168;
                  }
                  if ( *(_DWORD *)v108 != v113 )
                  {
                    v116 = v1147;
                    goto LABEL_265;
                  }
                  v177 = v170;
                  if ( v176 )
                  {
                    v177 = v1302;
                  }
                  v178 = LZ4HC_countPattern((_QWORD *)(v108 + 4), v177, v113);
                  v179 = v178 + 4LL;
                  if ( v176 )
                  {
                    if ( v108 + v178 + 4LL == v177 )
                    {
                      v180 = v1127;
                      v181 = v179 & 3;
                      if ( 8 * v181 )
                      {
                        v180 = __ROL4__(v1127, 8 * v181);
                      }
                      v109 = v1276;
                      v179 = v178 + (unsigned int)LZ4HC_countPattern(v1276, v1205, v180) + 4LL;
                    }
                    else
                    {
                      v109 = v1276;
                    }
                    v182 = v1270;
                  }
                  else
                  {
                    v109 = v1276;
                    v182 = (unsigned __int64)v1276;
                  }
                  v113 = v1127;
                  v183 = LZ4HC_reverseCountPattern(v108, v182, v1127);
                  v185 = v183;
                  if ( v176 )
                  {
                    LODWORD(v108) = v1177;
                  }
                  else
                  {
                    v186 = v108 - v183 == (_QWORD)v109;
                    LODWORD(v108) = v1177;
                    if ( v186 && v1168 < v1177 )
                    {
                      v187 = 8LL * (-v183 & 3);
                      if ( v187 )
                      {
                        v184 = __ROL4__(v184, v187);
                      }
                      v188 = LZ4HC_reverseCountPattern(v1302, v1270, v184);
                      v185 = v188 + v189;
                    }
                  }
                  v172 = v1157;
                  v190 = v1157;
                  if ( v175 - v185 > v1157 )
                  {
                    v190 = v175 - v185;
                  }
                  v191 = v179 + v175 - v190;
                  if ( v191 >= v1263 && v179 <= v1263 )
                  {
                    v116 = v108;
                    v117 = 2;
                    if ( (unsigned int)v108 - ((_DWORD)v179 + v1147 - (_DWORD)v1263) >= 3 )
                    {
                      v116 = v179 + v1147 - v1263 - 1;
                    }
                    goto LABEL_267;
                  }
                  if ( (unsigned int)v108 - v190 - 1 < 3 )
                  {
                    v116 = v108;
                    v1147 = v108;
LABEL_313:
                    v117 = 2;
                    goto LABEL_268;
                  }
                  if ( v1183 )
                  {
                    v116 = v190;
                    v1147 = v190;
                    goto LABEL_313;
                  }
                  v104 = v1258;
                  if ( v191 >= v1263 )
                  {
                    v191 = v1263;
                  }
                  if ( v1137 < v191 )
                  {
                    if ( &v1258[-v190] - (char *)v109 + (unsigned __int64)(unsigned int)v108 - 2 > 0xFFFF )
                    {
                      break;
                    }
                    v1137 = v191;
                    v1122 = v1192 - v190;
                    v1229 = v1323;
                  }
                  v173 = *((unsigned __int16 *)a1 + (unsigned __int16)v190 + 0x10000);
                  if ( v173 > v190 )
                  {
                    break;
                  }
                  v116 = v190;
                  v117 = 2;
LABEL_266:
                  v116 -= v173;
LABEL_267:
                  v1147 = v116;
LABEL_268:
                  v104 = v1258;
                  v121 = v1233 - 1;
                  v118 = v1343;
                  v174 = v116 < v172;
                  LOWORD(v112) = v1192;
                  v106 = v1168;
                  v119 = v1183;
                  v120 = v1258 + 10;
                  v110 = v1270;
                  --v1233;
                }
                while ( !v174 );
              }
              v100 = v1336;
              v101 = v1201;
              v99 = v1245;
              v103 = v1350;
              v192 = v1137;
              v17 = (unsigned int *)v1208;
              v80 = v1367;
              v193 = v1122;
              v102 = v1164;
            }
            if ( v192 <= v80 )
            {
              v337 = (_BYTE *)(v21 + 1);
              v18 = v1255;
              v19 = v1251;
              v338 = v1208 - v1255;
              v289 = v21 >> 32;
              v291 = v21;
              v339 = (char *)v21;
              if ( !a7 || v338 + v21 + v338 / 0xFF + 9 <= v1251 )
              {
                if ( v338 < 0xF )
                {
                  v337 = (_BYTE *)v21;
                  *(_BYTE *)v21 = 16 * v338;
                }
                else
                {
                  v340 = v338 - 15;
                  *(_BYTE *)v21 = -16;
                  while ( v340 >= 0xFF )
                  {
                    *v337++ = -1;
                    v340 -= 255LL;
                  }
                  *v337 = v340;
                }
                v341 = v337 + 1;
                v342 = v1255;
                v343 = (_WORD *)((char *)v341 + v338);
                do
                {
                  v344 = *(_QWORD *)v342;
                  v342 += 8;
                  *v341++ = v344;
                }
                while ( v341 < (_QWORD *)v343 );
                v21 = (__int64)(v343 + 1);
                v345 = v103 - 4;
                v1262 = v343 + 1;
                v1241 = v343 + 1;
                *v343 = v1134;
                if ( !a7 || (unsigned __int64)v343 + v345 / 0xFF + 8 <= v1251 )
                {
                  v346 = *v339;
                  if ( v345 < 0xF )
                  {
                    *v339 = v345 + v346;
                  }
                  else
                  {
                    *v339 = v346 + 15;
                    for ( i1 = v103 - 19; i1 >= 0x1FE; i1 -= 510LL )
                    {
                      *(_BYTE *)v21 = -1;
                      *(_BYTE *)(v21 + 1) = -1;
                      v21 += 2LL;
                    }
                    if ( i1 >= 0xFF )
                    {
                      LOBYTE(i1) = i1 + 1;
                      *(_BYTE *)v21++ = -1;
                    }
                    *(_BYTE *)v21++ = i1;
                    v1262 = (_WORD *)v21;
                    HIDWORD(v1241) = HIDWORD(v21);
                  }
                  v17 = (unsigned int *)v104;
                  v1208 = v104;
                  v18 = v104;
                  v1255 = v104;
                  goto LABEL_108;
                }
              }
              v287 = v1208;
LABEL_629:
              v348 = v1134;
              v349 = v1367;
LABEL_630:
              if ( a7 == 2 )
              {
                v21 = __PAIR64__(v289, v291);
                v350 = v287 - v18;
                v351 = (v287 - v18 + 240) / 0xFFuLL + v287 - v18 + 1;
                if ( v351 + __PAIR64__(v289, v291) <= v19 - 3 )
                {
                  v352 = 255 * (v19 - 3 - v351 - __PAIR64__(v289, v291)) + 18;
                  if ( v349 <= v352 )
                  {
                    LODWORD(v352) = v349;
                  }
                  v353 = (int)v352;
                  if ( (__int64)(v19 + (int)v352 - v351 - __PAIR64__(v289, v291) + 2) >= 12 )
                  {
                    v354 = (_BYTE *)(__PAIR64__(v289, v291) + 1);
                    if ( v350 < 0xF )
                    {
                      *(_BYTE *)__PAIR64__(v289, v291) = 16 * v350;
                      v354 = (_BYTE *)__PAIR64__(v289, v291);
                    }
                    else
                    {
                      v355 = v350 - 15;
                      *(_BYTE *)__PAIR64__(v289, v291) = -16;
                      while ( v355 >= 0xFF )
                      {
                        *v354++ = -1;
                        v355 -= 255LL;
                      }
                      *v354 = v355;
                    }
                    v356 = v354 + 1;
                    v357 = &v354[v350 + 1];
                    do
                    {
                      v358 = *(_QWORD *)v18;
                      v18 += 8;
                      *v356++ = v358;
                    }
                    while ( v356 < (_QWORD *)v357 );
                    *v357 = v348;
                    v359 = *(_BYTE *)__PAIR64__(v289, v291);
                    v21 = (__int64)(v357 + 1);
                    if ( (unsigned __int64)(v353 - 4) < 0xF )
                    {
                      *(_BYTE *)__PAIR64__(v289, v291) = v359 + v353 - 4;
                    }
                    else
                    {
                      v360 = v353 - 19;
                      *(_BYTE *)__PAIR64__(v289, v291) = v359 + 15;
                      while ( v360 >= 0x1FE )
                      {
                        *(_BYTE *)v21 = -1;
                        *(_BYTE *)(v21 + 1) = -1;
                        v21 += 2LL;
                        v360 -= 510LL;
                      }
                      if ( v360 >= 0xFF )
                      {
                        LOBYTE(v360) = v360 + 1;
                        *(_BYTE *)v21++ = -1;
                      }
                      *(_BYTE *)v21++ = v360;
                    }
                    v18 = &v287[v353];
                  }
                }
                v361 = v1310 - v18;
                v362 = v1310 - v18;
LABEL_656:
                v19 += 5LL;
                goto LABEL_658;
              }
              v363 = 0;
              goto LABEL_669;
            }
            if ( v100 < v17 && v1229 < (unsigned __int64)v17 + v101 )
            {
              v17 = v100;
              v1208 = (char *)v100;
              v1134 = v99;
              v80 = v101;
              v1367 = v101;
            }
            if ( (__int64)(v1229 - (_QWORD)v17) >= 3 )
            {
              break;
            }
            v17 = (unsigned int *)v1229;
            v1208 = (char *)v1229;
            v1134 = v193;
            v80 = v192;
            v1367 = v192;
          }
          v194 = v1229;
          while ( 1 )
          {
            if ( (__int64)(v194 - (_QWORD)v17) < 18 )
            {
              v195 = v80;
              if ( v80 > 18 )
              {
                v195 = 18;
              }
              if ( (unsigned __int64)v17 + v195 > v194 + v192 - 4LL )
              {
                v195 = v192 + v194 - (_DWORD)v17 - 4;
              }
              v196 = v195 + (_DWORD)v17 - v194;
              if ( v196 > 0 )
              {
                v194 += v196;
                v192 -= v196;
                v1229 = v194;
                v1137 = v192;
              }
            }
            v197 = v192;
            v1324 = v192;
            v198 = (unsigned int *)(v192 + v194);
            v1277 = v198;
            if ( v198 > (unsigned int *)v102 )
            {
              v282 = 0;
              v281 = 0;
            }
            else
            {
              v199 = (unsigned int *)((char *)v198 - 3);
              v200 = *(unsigned int *)((char *)v198 - 3);
              v1184 = 0;
              v1141 = v192;
              v201 = v199;
              v202 = a1[65543];
              v203 = v202;
              v204 = a1[65542];
              v205 = (_QWORD *)*((_QWORD *)a1 + 32769);
              v206 = *((_QWORD *)a1 + 32770);
              v207 = a1[65544];
              v208 = (_DWORD)v198 - 3 + a1[65542] - (_DWORD)v205;
              v1281 = (unsigned __int64)v199;
              v1351 = (unsigned __int64)v199;
              v1259 = v205;
              v1202 = a1[65542];
              v1193 = v208;
              if ( v202 + 0x10000 <= v208 )
              {
                v203 = v208 - 0xFFFF;
              }
              v1169 = a1[65543];
              v1158 = v203;
              v1264 = *((_QWORD *)a1 + 32770);
              v1128 = v200;
              if ( v207 < v208 )
              {
                do
                {
                  v209 = (unsigned int)(-1640531535 * *(_DWORD *)((char *)v205 + v207 - v204)) >> 17;
                  v210 = v207 - a1[v209];
                  if ( v210 > 0xFFFF )
                  {
                    LOWORD(v210) = -1;
                  }
                  *((_WORD *)a1 + (unsigned __int16)v207 + 0x10000) = v210;
                  a1[v209] = v207++;
                }
                while ( v207 < v208 );
                v199 = v201;
              }
              a1[65544] = v208;
              v211 = a1[(unsigned __int64)(unsigned int)(-1640531535 * *v201) >> 17];
              v1178 = v211;
              if ( v211 >= v203 )
              {
                v212 = v199;
                v1303 = 0LL;
                v213 = (_DWORD)v201 - v1229;
                v1287 = v212;
                v1344 = v1229 - (_QWORD)v201;
                v1223 = (_DWORD)v201 - v1229;
                v214 = (char *)v1277 + 1;
                v1319 = v206 + v204 - v202;
                v215 = 0;
                v1294 = (unsigned __int16)v200;
                v216 = 256;
                v217 = HIWORD(v200);
                v1214 = HIBYTE(v200);
                v1148 = (unsigned __int8)v200;
                v1246 = 256;
                v1116 = 0;
                v1234 = HIWORD(v200);
                while ( 1 )
                {
                  if ( v216 <= 0 )
                  {
                    goto LABEL_495;
                  }
                  if ( v211 < (unsigned int)v204 )
                  {
                    if ( v211 <= (int)v204 - 4 )
                    {
                      v235 = v211 - v202;
                      v236 = v235 + v206;
                      if ( *(_DWORD *)(v235 + v206) == v1128 )
                      {
                        v237 = v1205;
                        v238 = v214;
                        v239 = (char *)v212 + (unsigned int)v204 - v211;
                        if ( (unsigned __int64)v239 > v1205 )
                        {
                          v239 = (char *)v1205;
                        }
                        if ( v214 >= v239 - 7 )
                        {
                          v241 = (_QWORD *)(v235 + v1264 + 4);
LABEL_393:
                          while ( v238 < v239 - 7 )
                          {
                            _R9 = *v241 ^ *(_QWORD *)v238;
                            if ( *(_QWORD *)v238 != *v241 )
                            {
                              __asm { tzcnt   rdi, r9 }
                              v244 = (_DWORD)v238 + ((unsigned int)_RDI >> 3) - (_DWORD)v214;
                              goto LABEL_407;
                            }
                            v238 += 8;
                            ++v241;
                          }
                          if ( v238 < v239 - 3 && *(_DWORD *)v241 == *(_DWORD *)v238 )
                          {
                            v238 += 4;
                            v241 = (_QWORD *)((char *)v241 + 4);
                          }
                          if ( v238 < v239 - 1 && *(_WORD *)v241 == *(_WORD *)v238 )
                          {
                            v238 += 2;
                            v241 = (_QWORD *)((char *)v241 + 2);
                          }
                          if ( v238 < v239 && *(_BYTE *)v241 == *v238 )
                          {
                            LODWORD(v238) = (_DWORD)v238 + 1;
                          }
                          v244 = (_DWORD)v238 - (_DWORD)v214;
LABEL_407:
                          v237 = v1205;
                        }
                        else
                        {
                          v240 = *(_QWORD *)(v236 + 4);
                          if ( *(_QWORD *)v214 == v240 )
                          {
                            v241 = (_QWORD *)(v236 + 12);
                            v238 = (char *)v1277 + 9;
                            goto LABEL_393;
                          }
                          _RAX = v240 ^ *(_QWORD *)v214;
                          __asm { tzcnt   rdi, rax }
                          v244 = (unsigned int)_RDI >> 3;
                        }
                        v247 = v244 + 4;
                        v248 = (char *)v1287 + (int)(v244 + 4);
                        if ( v248 == v239 && (unsigned __int64)v239 < v237 )
                        {
                          v249 = (unsigned __int64)v1164;
                          v250 = (_QWORD *)((char *)v1287 + v247);
                          v251 = v1259;
                          if ( v248 >= v1164 )
                          {
                            while ( (unsigned __int64)v250 < v249 )
                            {
                              _R9 = *v251 ^ *v250;
                              if ( *v250 != *v251 )
                              {
                                __asm { tzcnt   rax, r9 }
                                v254 = ((unsigned int)_RAX >> 3) - (_DWORD)v248 + (_DWORD)v250;
                                goto LABEL_429;
                              }
                              ++v250;
LABEL_417:
                              v249 = (unsigned __int64)v1164;
                              ++v251;
                            }
                            if ( v250 < (_QWORD *)v1330 && *(_DWORD *)v251 == *(_DWORD *)v250 )
                            {
                              v250 = (_QWORD *)((char *)v250 + 4);
                              v251 = (_QWORD *)((char *)v251 + 4);
                            }
                            if ( v250 < (_QWORD *)v1333 && *(_WORD *)v251 == *(_WORD *)v250 )
                            {
                              v250 = (_QWORD *)((char *)v250 + 2);
                              v251 = (_QWORD *)((char *)v251 + 2);
                            }
                            if ( (unsigned __int64)v250 < v1205 && *(_BYTE *)v251 == *(_BYTE *)v250 )
                            {
                              LODWORD(v250) = (_DWORD)v250 + 1;
                            }
                            v254 = (_DWORD)v250 - (_DWORD)v248;
                          }
                          else
                          {
                            if ( *(_QWORD *)v248 == *v1259 )
                            {
                              v250 = v248 + 8;
                              goto LABEL_417;
                            }
                            _RAX = *v1259 ^ *(_QWORD *)v248;
                            __asm { tzcnt   rdx, rax }
                            v254 = (unsigned int)_RDX >> 3;
                          }
LABEL_429:
                          v247 = v244 + v254 + 4;
                        }
                        v257 = 0;
                        if ( v1223 )
                        {
                          v258 = -v235;
                          if ( v1344 > v258 )
                          {
                            LODWORD(v258) = v1344;
                          }
                          while ( v257 - (int)v258 > 3 )
                          {
                            v259 = *(unsigned int *)((char *)v1277 + v257 - 7);
                            if ( *(_DWORD *)(v236 + v257 - 4) != v259 )
                            {
                              _BitScanReverse(&v260, v259 ^ *(_DWORD *)(v236 + v257 - 4));
                              v257 -= (31 - v260) >> 3;
                              goto LABEL_441;
                            }
                            v257 -= 4;
                          }
                          if ( v257 > (int)v258 )
                          {
                            do
                            {
                              if ( *((_BYTE *)v1277 + v257 - 4) != *(_BYTE *)(v236 + v257 - 1) )
                              {
                                break;
                              }
                              --v257;
                            }
                            while ( v257 > (int)v258 );
                            LOWORD(v208) = v1193;
                          }
                        }
LABEL_441:
                        LODWORD(v204) = v1202;
                        v261 = v247 - v257;
                        v205 = v1259;
                        v200 = v1128;
                        v215 = v1116;
                        v217 = v1234;
                        if ( v261 > v1141 )
                        {
                          v1141 = v261;
                          v1184 = v208 - v211;
                          v1281 = (unsigned __int64)v1287 + v257;
                        }
                      }
                      else
                      {
                        v205 = v1259;
                        v200 = v1128;
                      }
                    }
                  }
                  else
                  {
                    v218 = v211 - (unsigned int)v204;
                    v219 = (char *)v205 + v218;
                    if ( *(_WORD *)(v1229 + v1141 - 1) == *(_WORD *)((char *)v205 + v218 + v1141 - (__int64)v213 - 1)
                      && *(_DWORD *)v219 == v200 )
                    {
                      v220 = 0;
                      if ( v213 )
                      {
                        v221 = -(__int64)(unsigned int)v218;
                        if ( v1344 > v221 )
                        {
                          LODWORD(v221) = v1344;
                        }
                        while ( v220 - (int)v221 > 3 )
                        {
                          v222 = *(unsigned int *)((char *)v1277 + v220 - 7);
                          if ( *(_DWORD *)&v219[v220 - 4] != v222 )
                          {
                            _BitScanReverse(&v223, v222 ^ *(_DWORD *)&v219[v220 - 4]);
                            v220 -= (31 - v223) >> 3;
                            goto LABEL_356;
                          }
                          v220 -= 4;
                        }
                        if ( v220 > (int)v221 )
                        {
                          do
                          {
                            if ( *((_BYTE *)v1277 + v220 - 4) != v219[v220 - 1] )
                            {
                              break;
                            }
                            --v220;
                          }
                          while ( v220 > (int)v221 );
                          LOWORD(v208) = v1193;
                        }
                      }
LABEL_356:
                      v224 = (unsigned __int64)v1164;
                      v225 = v214;
                      if ( v214 >= v1164 )
                      {
                        v227 = (_QWORD *)((char *)v205 + v218 + 4);
                        while ( (unsigned __int64)v225 < v224 )
                        {
                          _R9 = *v227 ^ *v225;
                          if ( *v225 != *v227 )
                          {
                            __asm { tzcnt   rax, r9 }
                            v230 = ((unsigned int)_RAX >> 3) - (_DWORD)v214 + (_DWORD)v225;
                            goto LABEL_376;
                          }
                          ++v225;
                          ++v227;
LABEL_364:
                          v224 = (unsigned __int64)v1164;
                        }
                        if ( v225 < (_QWORD *)v1330 && *(_DWORD *)v227 == *(_DWORD *)v225 )
                        {
                          v225 = (_QWORD *)((char *)v225 + 4);
                          v227 = (_QWORD *)((char *)v227 + 4);
                        }
                        if ( v225 < (_QWORD *)v1333 && *(_WORD *)v227 == *(_WORD *)v225 )
                        {
                          v225 = (_QWORD *)((char *)v225 + 2);
                          v227 = (_QWORD *)((char *)v227 + 2);
                        }
                        if ( (unsigned __int64)v225 < v1205 && *(_BYTE *)v227 == *(_BYTE *)v225 )
                        {
                          LODWORD(v225) = (_DWORD)v225 + 1;
                        }
                        v230 = (_DWORD)v225 - (_DWORD)v214;
                      }
                      else
                      {
                        v226 = *(_QWORD *)(v219 + 4);
                        if ( *(_QWORD *)v214 == v226 )
                        {
                          v227 = v219 + 12;
                          v225 = (_QWORD *)((char *)v1277 + 9);
                          goto LABEL_364;
                        }
                        _RAX = v226 ^ *(_QWORD *)v214;
                        __asm { tzcnt   rdx, rax }
                        v230 = (unsigned int)_RDX >> 3;
                      }
LABEL_376:
                      v233 = v230 - v220 + 4;
                      if ( v233 > v1141 )
                      {
                        v1141 = v233;
                        v1184 = v208 - v211;
                        v1281 = (unsigned __int64)v1287 + v220;
                      }
                      v217 = v1234;
                    }
                    v215 = v1116;
                  }
                  if ( *((_WORD *)a1 + (unsigned __int16)v211 + 0x10000) != 1 )
                  {
                    goto LABEL_445;
                  }
                  if ( v215 )
                  {
                    v1116 = v215;
                    if ( v215 != 2 )
                    {
                      goto LABEL_445;
                    }
                  }
                  else
                  {
                    if ( v1294 != v217 || v1148 != v1214 )
                    {
                      v215 = 1;
                      v1116 = 1;
LABEL_445:
                      v262 = v1158;
LABEL_446:
                      LODWORD(v204) = v1202;
                      v263 = *((unsigned __int16 *)a1 + (unsigned __int16)v211 + 0x10000);
                      goto LABEL_447;
                    }
                    v1116 = 2;
                    v234 = LZ4HC_countPattern(v214, v1205, v200);
                    v215 = 2;
                    v1303 = v234 + 4LL;
                  }
                  v262 = v1158;
                  v264 = v211 - 1;
                  if ( v211 - 1 < v1158 || (unsigned int)v204 - v211 < 3 )
                  {
                    goto LABEL_446;
                  }
                  if ( v264 >= (unsigned int)v204 )
                  {
                    v265 = 0;
                    v204 = (unsigned __int64)v205 + v264 - (unsigned int)v204;
                  }
                  else
                  {
                    v265 = 1;
                    v204 = v1264 + v264 - v1169;
                  }
                  if ( *(_DWORD *)v204 != v200 )
                  {
                    goto LABEL_446;
                  }
                  v266 = v1205;
                  if ( v265 )
                  {
                    v266 = v1319;
                  }
                  v267 = LZ4HC_countPattern((_QWORD *)(v204 + 4), v266, v200);
                  v268 = v267 + 4LL;
                  if ( v265 )
                  {
                    if ( v267 + v204 + 4 == v266 )
                    {
                      v269 = v1128;
                      v270 = v268 & 3;
                      if ( 8 * v270 )
                      {
                        v269 = __ROL4__(v1128, 8 * v270);
                      }
                      v205 = v1259;
                      v268 = v267 + (unsigned int)LZ4HC_countPattern(v1259, v1205, v269) + 4LL;
                    }
                    else
                    {
                      v205 = v1259;
                    }
                    v271 = v1264;
                  }
                  else
                  {
                    v205 = v1259;
                    v271 = (unsigned __int64)v1259;
                  }
                  v200 = v1128;
                  v272 = LZ4HC_reverseCountPattern(v204, v271, v1128);
                  v274 = v272;
                  if ( v265 )
                  {
                    LODWORD(v204) = v1202;
                  }
                  else
                  {
                    v186 = v204 - v272 == (_QWORD)v205;
                    LODWORD(v204) = v1202;
                    if ( v186 && v1169 < v1202 )
                    {
                      v275 = 8LL * (-v272 & 3);
                      if ( v275 )
                      {
                        v273 = __ROL4__(v273, v275);
                      }
                      v276 = LZ4HC_reverseCountPattern(v1319, v1264, v273);
                      v274 = v276 + v277;
                    }
                  }
                  v262 = v1158;
                  v278 = v1158;
                  if ( v264 - v274 > v1158 )
                  {
                    v278 = v264 - v274;
                  }
                  v279 = v268 + v264 - v278;
                  if ( v279 >= v1303 && v268 <= v1303 )
                  {
                    v215 = v1116;
                    v280 = v268 + v1178 - v1303 - 1;
                    v211 = v204;
                    if ( (unsigned int)v204 - v280 - 1 >= 3 )
                    {
                      v211 = v280;
                    }
                    goto LABEL_448;
                  }
                  if ( (unsigned int)v204 - v278 - 1 < 3 )
                  {
                    v211 = v204;
                    v1178 = v204;
LABEL_493:
                    v215 = v1116;
                    goto LABEL_449;
                  }
                  if ( v1223 )
                  {
                    v211 = v278;
                    v1178 = v278;
                    goto LABEL_493;
                  }
                  if ( v279 >= v1303 )
                  {
                    v279 = v1303;
                  }
                  if ( v1141 < v279 )
                  {
                    if ( (char *)v1277 - v278 - (char *)v205 + (unsigned __int64)(unsigned int)v204 - 3 > 0xFFFF )
                    {
                      goto LABEL_495;
                    }
                    v1141 = v279;
                    v1184 = v1193 - v278;
                    v1281 = v1351;
                  }
                  v263 = *((unsigned __int16 *)a1 + (unsigned __int16)v278 + 0x10000);
                  if ( v263 > v278 )
                  {
                    goto LABEL_495;
                  }
                  v211 = v278;
                  v215 = v1116;
LABEL_447:
                  v211 -= v263;
LABEL_448:
                  v1178 = v211;
LABEL_449:
                  v214 = (char *)v1277 + 1;
                  v216 = v1246 - 1;
                  LOWORD(v208) = v1193;
                  v174 = v211 < v262;
                  v202 = v1169;
                  v213 = v1223;
                  v212 = v1287;
                  v206 = v1264;
                  v217 = v1234;
                  --v1246;
                  if ( v174 )
                  {
                    goto LABEL_495;
                  }
                }
              }
              v1281 = (unsigned __int64)v199;
LABEL_495:
              v281 = v1141;
              v198 = v1277;
              v282 = v1184;
              v197 = v1324;
              v192 = v1137;
              v17 = (unsigned int *)v1208;
              v80 = v1367;
              v194 = v1229;
            }
            v283 = v80;
            if ( v281 <= v192 )
            {
              break;
            }
            v284 = (char *)v17 + v80;
            if ( v1281 >= (unsigned __int64)(v284 + 3) )
            {
              if ( v194 >= (unsigned __int64)v284 )
              {
                v285 = v1367;
              }
              else if ( (__int64)(v194 - (_QWORD)v17) >= 18 )
              {
                v285 = v194 - (_DWORD)v17;
                v1367 = v194 - (_DWORD)v17;
              }
              else
              {
                if ( v80 > 18 )
                {
                  v80 = 18;
                }
                v1367 = v80;
                if ( (unsigned int *)((char *)v17 + v80) > v198 - 1 )
                {
                  v80 = v192 + v194 - (_DWORD)v17 - 4;
                  v1367 = v80;
                }
                v285 = v1367;
                v286 = v80 + (_DWORD)v17 - v194;
                if ( v286 > 0 )
                {
                  v1229 = v286 + v194;
                  v1137 = v192 - v286;
                }
              }
              v287 = v1208;
              v288 = (_BYTE *)(v21 + 1);
              LODWORD(v289) = HIDWORD(v1241);
              v290 = v1208 - v1255;
              v291 = v21;
              v292 = (char *)v21;
              if ( a7 && v21 + v290 / 0xFF + v290 + 9 > v1251 )
              {
                v19 = v1251;
LABEL_628:
                v18 = v1255;
                goto LABEL_629;
              }
              if ( v290 < 0xF )
              {
                v288 = (_BYTE *)v21;
                *(_BYTE *)v21 = 16 * v290;
              }
              else
              {
                v293 = v290 - 15;
                *(_BYTE *)v21 = -16;
                while ( v293 >= 0xFF )
                {
                  *v288++ = -1;
                  v293 -= 255LL;
                }
                *v288 = v293;
              }
              v294 = v288 + 1;
              v295 = v1255;
              v296 = (_WORD *)((char *)v294 + v290);
              do
              {
                v297 = *(_QWORD *)v295;
                v295 += 8;
                *v294++ = v297;
              }
              while ( v294 < (_QWORD *)v296 );
              v21 = (__int64)(v296 + 1);
              *v296 = v1134;
              v1241 = v296 + 1;
              v298 = v285 - 4LL;
              if ( a7 && (unsigned __int64)v296 + v298 / 0xFF + 8 > v1251 )
              {
                goto LABEL_625;
              }
              v299 = *v292;
              if ( v298 < 0xF )
              {
                *v292 = v298 + v299;
              }
              else
              {
                *v292 = v299 + 15;
                for ( i2 = v285 - 19LL; i2 >= 0x1FE; i2 -= 510LL )
                {
                  *(_BYTE *)v21 = -1;
                  *(_BYTE *)(v21 + 1) = -1;
                  v21 += 2LL;
                }
                if ( i2 >= 0xFF )
                {
                  LOBYTE(i2) = i2 + 1;
                  *(_BYTE *)v21++ = -1;
                }
                *(_BYTE *)v21++ = i2;
                HIDWORD(v1241) = HIDWORD(v21);
              }
              v17 = (unsigned int *)v1229;
              v80 = v1137;
              v192 = v281;
              v194 = v1281;
              v1255 = &v1208[v285];
              v1137 = v281;
              v102 = v1164;
              v1134 = v1122;
              v1122 = v282;
              v1208 = (char *)v1229;
              v1367 = v80;
              v1229 = v1281;
            }
            else
            {
              if ( v1281 >= (unsigned __int64)v284 )
              {
                if ( v194 >= (unsigned __int64)v284 )
                {
                  v303 = v1137;
                }
                else
                {
                  v301 = v80 + (_DWORD)v17 - v194;
                  v302 = v192 - v301;
                  if ( v302 >= 4 )
                  {
                    v303 = v302;
                    v1229 = v301 + v194;
                  }
                  else
                  {
                    v1229 = v1281;
                    v303 = v281;
                    v1122 = v282;
                  }
                }
                v304 = (_BYTE *)(v21 + 1);
                v289 = v21 >> 32;
                v305 = v1208 - v1255;
                v291 = v21;
                v306 = (char *)v21;
                if ( a7 && v21 + v305 / 0xFF + v305 + 9 > v1251 )
                {
                  goto LABEL_624;
                }
                if ( v305 < 0xF )
                {
                  v304 = (_BYTE *)v21;
                  *(_BYTE *)v21 = 16 * v305;
                }
                else
                {
                  v307 = v305 - 15;
                  *(_BYTE *)v21 = -16;
                  while ( v307 >= 0xFF )
                  {
                    *v304++ = -1;
                    v307 -= 255LL;
                  }
                  *v304 = v307;
                }
                v308 = v304 + 1;
                v309 = v1255;
                v310 = (_WORD *)((char *)v308 + v305);
                do
                {
                  v311 = *(_QWORD *)v309;
                  v309 += 8;
                  *v308++ = v311;
                }
                while ( v308 < (_QWORD *)v310 );
                v21 = (__int64)(v310 + 1);
                v312 = v283 - 4;
                v1241 = v310 + 1;
                *v310 = v1134;
                if ( a7 )
                {
                  if ( (unsigned __int64)v310 + v312 / 0xFF + 8 > v1251 )
                  {
LABEL_624:
                    v287 = v1208;
LABEL_625:
                    v19 = v1251;
                    goto LABEL_628;
                  }
                }
                v313 = *v306;
                if ( v312 < 0xF )
                {
                  *v306 = v312 + v313;
                }
                else
                {
                  *v306 = v313 + 15;
                  for ( i3 = v283 - 19; i3 >= 0x1FE; i3 -= 510LL )
                  {
                    *(_BYTE *)v21 = -1;
                    *(_BYTE *)(v21 + 1) = -1;
                    v21 += 2LL;
                  }
                  if ( i3 >= 0xFF )
                  {
                    LOBYTE(i3) = i3 + 1;
                    *(_BYTE *)v21++ = -1;
                  }
                  *(_BYTE *)v21++ = i3;
                  HIDWORD(v1241) = HIDWORD(v21);
                }
                v17 = (unsigned int *)v1281;
                v80 = v281;
                v100 = (unsigned int *)v1229;
                v101 = v303;
                v99 = v1122;
                v1208 = (char *)v1281;
                v1255 = v284;
                v1134 = v282;
                v1367 = v281;
                goto LABEL_149;
              }
              v192 = v281;
              v1137 = v281;
              v102 = v1164;
              v194 = v1281;
              v1229 = v1281;
              v1122 = v282;
            }
          }
          if ( v194 >= (unsigned __int64)v17 + v80 )
          {
            v315 = v1367;
          }
          else
          {
            v315 = v194 - (_DWORD)v17;
            v1367 = v194 - (_DWORD)v17;
          }
          v287 = v1208;
          v316 = (_BYTE *)(v21 + 1);
          v18 = v1255;
          v19 = v1251;
          v317 = v1208 - v1255;
          v289 = v21 >> 32;
          v291 = v21;
          if ( a7 && v21 + v317 / 0xFF + v317 + 9 > v1251 )
          {
            goto LABEL_629;
          }
          if ( v317 < 0xF )
          {
            v316 = (_BYTE *)v21;
            *(_BYTE *)v21 = 16 * v317;
          }
          else
          {
            v318 = v317 - 15;
            *(_BYTE *)v21 = -16;
            while ( v318 >= 0xFF )
            {
              *v316++ = -1;
              v318 -= 255LL;
            }
            *v316 = v318;
          }
          v319 = v316 + 1;
          v320 = v1255;
          v321 = (_WORD *)((char *)v319 + v317);
          do
          {
            v322 = *(_QWORD *)v320;
            v320 += 8;
            *v319++ = v322;
          }
          while ( v319 < (_QWORD *)v321 );
          v323 = (__int64)(v321 + 1);
          *v321 = v1134;
          v324 = v315 - 4LL;
          if ( a7 )
          {
            if ( (unsigned __int64)v321 + v324 / 0xFF + 8 > v1251 )
            {
              goto LABEL_629;
            }
          }
          v325 = *(_BYTE *)v21;
          if ( v324 < 0xF )
          {
            *(_BYTE *)v21 = v324 + v325;
          }
          else
          {
            *(_BYTE *)v21 = v325 + 15;
            for ( i4 = v315 - 19LL; i4 >= 0x1FE; i4 -= 510LL )
            {
              *(_BYTE *)v323 = -1;
              *(_BYTE *)(v323 + 1) = -1;
              v323 += 2LL;
            }
            if ( i4 >= 0xFF )
            {
              LOBYTE(i4) = i4 + 1;
              *(_BYTE *)v323++ = -1;
            }
            *(_BYTE *)v323++ = i4;
          }
          v18 = &v1208[v315];
          v327 = (_BYTE *)(v323 + 1);
          v328 = v1229 - (_QWORD)v18;
          v289 = v323 >> 32;
          v287 = (char *)v1229;
          v19 = v1251;
          v291 = v323;
          if ( a7 && v323 + v328 + v328 / 0xFF + 9 > v1251 )
          {
            goto LABEL_623;
          }
          if ( v328 < 0xF )
          {
            v327 = (_BYTE *)v323;
            *(_BYTE *)v323 = 16 * v328;
          }
          else
          {
            v329 = v328 - 15;
            *(_BYTE *)v323 = -16;
            while ( v329 >= 0xFF )
            {
              *v327++ = -1;
              v329 -= 255LL;
            }
            *v327 = v329;
          }
          v330 = v327 + 1;
          v331 = &v1208[v315];
          v332 = (_WORD *)((char *)v330 + v328);
          do
          {
            v333 = *(_QWORD *)v331;
            v331 += 8;
            *v330++ = v333;
          }
          while ( v330 < (_QWORD *)v332 );
          v21 = (__int64)(v332 + 1);
          v334 = v197 - 4;
          v1262 = v332 + 1;
          v1241 = v332 + 1;
          *v332 = v1122;
          if ( a7 )
          {
            if ( (unsigned __int64)v332 + v334 / 0xFF + 8 > v1251 )
            {
LABEL_623:
              v348 = v1122;
              v349 = v1137;
              goto LABEL_630;
            }
          }
          v335 = *(_BYTE *)v323;
          if ( v334 < 0xF )
          {
            *(_BYTE *)v323 = v335 + v334;
          }
          else
          {
            *(_BYTE *)v323 = v335 + 15;
            for ( i5 = v197 - 19; i5 >= 0x1FE; i5 -= 510LL )
            {
              *(_BYTE *)v21 = -1;
              *(_BYTE *)(v21 + 1) = -1;
              v21 += 2LL;
            }
            if ( i5 >= 0xFF )
            {
              LOBYTE(i5) = i5 + 1;
              *(_BYTE *)v21++ = -1;
            }
            *(_BYTE *)v21++ = i5;
            v1262 = (_WORD *)v21;
            HIDWORD(v1241) = HIDWORD(v21);
          }
          v17 = v198;
          v1208 = (char *)v198;
          v18 = (char *)v198;
          v1255 = (char *)v198;
LABEL_108:
          v22 = v1164;
          v8 = a1;
        }
        v20 = v1310;
      }
      v361 = v20 - v18;
      v362 = v361;
      if ( a7 == 2 )
      {
        goto LABEL_656;
      }
      if ( a7 )
      {
LABEL_658:
        if ( v21 + v361 + (v361 + 240) / 0xFF + 1 > v19 )
        {
          if ( a7 == 1 )
          {
            v363 = 0;
            goto LABEL_669;
          }
          v362 = v19 - v21 - ((v19 - v21 + 240) >> 8) - 1;
        }
      }
      if ( v362 < 0xF )
      {
        LOBYTE(v364) = 16 * v362;
      }
      else
      {
        *(_BYTE *)v21 = -16;
        v364 = v362 - 15;
        ++v21;
        while ( v364 >= 0xFF )
        {
          *(_BYTE *)v21++ = -1;
          v364 -= 255LL;
        }
      }
      *(_BYTE *)v21 = v364;
      memmove((void *)(v21 + 1), v18, v362);
      *a4 = v362 + (_DWORD)v18 - v1364;
      v363 = v362 - a3 + v21 + 1;
      if ( v363 <= 0 )
      {
LABEL_669:
        *((_BYTE *)a1 + 262183) = 1;
      }
      return (unsigned int)v363;
    }
  }
  return v13;
}
