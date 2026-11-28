/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x1804A81EC
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1804A813C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     RtlULongLongAdd @ 0x18005457C (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180054598 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800545B0 (StringCchLengthW.c)
 *     ??1TokenGroup@mslib@@QEAA@XZ @ 0x180056F44 (--1TokenGroup@mslib@@QEAA@XZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x180056F6C (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x180056F9C (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180062E28 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?IsMicrosoftDomainAccount@@YA_NXZ @ 0x1804A7FFC (-IsMicrosoftDomainAccount@@YA_NXZ.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x1804AD984 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

char IsSoftLandingSupported(void)
{
  unsigned int SoftLandingDWORDWithDefault; // eax
  char v1; // r14
  HLOCAL v2; // rax
  int v3; // edi
  void *v4; // r15
  void *v5; // rsi
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  unsigned __int8 *v8; // r10
  void *v9; // r12
  size_t v10; // rsi
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r13
  unsigned int v14; // r15d
  int v15; // eax
  int v16; // r11d
  int v17; // eax
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // r9d
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  size_t v29; // rdx
  int v30; // r9d
  HRESULT v31; // eax
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  int v38; // r9d
  int v39; // eax
  int v40; // r11d
  int v41; // eax
  int v42; // r9d
  unsigned int v43; // ebx
  HANDLE v44; // rax
  LPVOID v45; // rax
  size_t v46; // rdx
  _DWORD *v47; // r9
  _DWORD *v48; // rcx
  int v49; // eax
  int *v50; // r9
  int v51; // eax
  unsigned __int64 v52; // r9
  unsigned int v53; // r10d
  int v54; // r11d
  _DWORD *v55; // r9
  void *v56; // rcx
  __int64 v57; // r13
  int v58; // eax
  int *v59; // r9
  int v60; // eax
  __int64 v61; // rcx
  unsigned __int64 v62; // r9
  unsigned int v63; // r10d
  int v64; // r11d
  unsigned int *v65; // r9
  void *v66; // rcx
  int v67; // eax
  int *v68; // r9
  int v69; // eax
  unsigned __int64 v70; // r9
  unsigned int v71; // r10d
  int v72; // r11d
  _DWORD *v73; // r9
  _QWORD *v74; // rax
  HRESULT v75; // eax
  int v76; // r11d
  int v77; // eax
  int v78; // edx
  int v79; // eax
  int v80; // edx
  int v81; // r10d
  int v82; // ebx
  int *v83; // r9
  int v84; // eax
  unsigned __int64 v85; // r9
  unsigned int v86; // r10d
  _DWORD *v87; // r9
  __int64 v88; // r11
  void *v89; // rcx
  int *v90; // r9
  int v91; // eax
  unsigned __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  _DWORD *v95; // r9
  _DWORD *v96; // rcx
  int v97; // eax
  int v98; // edx
  int *v99; // r9
  int v100; // eax
  unsigned __int64 v101; // r9
  unsigned int v102; // r10d
  int v103; // r11d
  _DWORD *v104; // r9
  _DWORD *v105; // rcx
  int v106; // eax
  unsigned int v107; // ecx
  int v108; // r10d
  int v109; // eax
  unsigned int v110; // r10d
  int v111; // r9d
  int v112; // eax
  int v113; // eax
  int v114; // r9d
  int v115; // eax
  int v116; // r9d
  int v117; // eax
  int v118; // r9d
  int v119; // eax
  int v120; // r9d
  int v121; // eax
  unsigned __int8 *v122; // r13
  unsigned int v123; // r15d
  int v124; // r12d
  int v125; // edi
  unsigned int v126; // eax
  unsigned int v127; // ebx
  HANDLE v128; // rax
  char *v129; // rax
  char *v130; // rbx
  __int64 v131; // rdx
  SIZE_T v132; // rcx
  HANDLE v133; // rax
  _QWORD *v134; // rsi
  int v135; // edi
  unsigned __int64 v136; // rdi
  void *v137; // rax
  _BYTE *v138; // r12
  unsigned __int8 v139; // al
  unsigned __int64 i; // rcx
  int v141; // r11d
  unsigned __int8 *v142; // r9
  _BYTE *v143; // r10
  signed int v144; // ebx
  int v145; // r13d
  int v146; // r8d
  int v147; // r15d
  char v148; // r11
  int v149; // edx
  int v150; // ecx
  unsigned int v151; // r11d
  int v152; // edx
  unsigned __int64 v153; // r15
  int v154; // esi
  _BYTE *v155; // r12
  unsigned __int8 *v156; // rdi
  int v157; // r10d
  int v158; // r9d
  int v159; // ecx
  int v160; // r10d
  int v161; // r9d
  int v162; // r11d
  int v163; // ebx
  int v164; // r11d
  int v165; // ebx
  int v166; // r11d
  unsigned int v167; // ebx
  unsigned int v168; // r11d
  int v169; // ebx
  int v170; // r11d
  int v171; // ebx
  unsigned int v172; // r11d
  int v173; // ebx
  unsigned int v174; // r11d
  unsigned int v175; // ebx
  int v176; // r11d
  int v177; // ebx
  int v178; // r11d
  int v179; // ebx
  int v180; // r11d
  int v181; // ebx
  int v182; // r11d
  int v183; // ebx
  unsigned int v184; // r11d
  int v185; // ebx
  unsigned int v186; // edi
  HANDLE v187; // rax
  _DWORD *v188; // rax
  _DWORD *v189; // rbx
  HANDLE v190; // rax
  void *v191; // rax
  HANDLE v192; // rax
  _OWORD *v193; // rax
  HANDLE v194; // rax
  _QWORD *v195; // rax
  void *v196; // r15
  HANDLE v197; // rax
  void *v198; // r15
  HANDLE v199; // rax
  void *v200; // r15
  HANDLE v201; // rax
  HANDLE v202; // rax
  void *v203; // rbx
  HANDLE v204; // rax
  void *v205; // rbx
  HANDLE v206; // rax
  void *v207; // rbx
  HANDLE v208; // rax
  void *v209; // rbx
  HANDLE v210; // rax
  HANDLE v211; // rax
  const void **v212; // rsi
  int v213; // edi
  unsigned int v214; // eax
  unsigned int v215; // ebx
  HANDLE v216; // rax
  _DWORD *v217; // rax
  void *v218; // rbx
  int v219; // eax
  SIZE_T v220; // rcx
  int v221; // eax
  SIZE_T v222; // rcx
  int v223; // eax
  HANDLE v224; // rax
  int v225; // ebx
  int v226; // eax
  int v227; // ecx
  unsigned int v228; // eax
  int v229; // eax
  unsigned int v230; // r9d
  unsigned int *v231; // rcx
  unsigned int v232; // esi
  int v233; // r10d
  int v234; // r10d
  SIZE_T v235; // rax
  unsigned int *v236; // rcx
  unsigned int v237; // esi
  int v238; // r9d
  int v239; // r10d
  int v240; // r10d
  SIZE_T v241; // rax
  bool v242; // zf
  int v243; // r11d
  unsigned int v244; // eax
  unsigned int v245; // ebx
  int v246; // edi
  HANDLE v247; // rax
  unsigned int *v248; // rax
  unsigned int *v249; // r15
  LPVOID v250; // rdi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v253; // r9d
  int v254; // eax
  _QWORD *v255; // rsi
  int v256; // edi
  SIZE_T v257; // r13
  int v258; // edx
  int v259; // r9d
  int v260; // edx
  int v261; // r9d
  unsigned int v262; // r11d
  SIZE_T v263; // r12
  int v264; // edx
  int v265; // r9d
  int v266; // edx
  int v267; // r9d
  unsigned int v268; // r11d
  SIZE_T v269; // r15
  int v270; // edx
  int v271; // r9d
  int v272; // r9d
  HANDLE v273; // rax
  _QWORD *v274; // rax
  _QWORD *v275; // rbx
  HANDLE v276; // rax
  void *v277; // rax
  void *v278; // r13
  HANDLE v279; // rax
  void *v280; // rax
  void *v281; // r12
  HANDLE v282; // rax
  void *v283; // rax
  void *v284; // r15
  HANDLE v285; // rax
  void *v286; // r15
  HANDLE v287; // rax
  void *v288; // r15
  HANDLE v289; // rax
  HANDLE v290; // rax
  void *v291; // rbx
  HANDLE v292; // rax
  void *v293; // rbx
  HANDLE v294; // rax
  void *v295; // rbx
  HANDLE v296; // rax
  HANDLE v297; // rax
  DirectUI *v298; // rbx
  int v299; // edi
  unsigned __int8 *v300; // r12
  unsigned __int64 v301; // rsi
  void *v302; // rax
  unsigned __int64 v303; // rdx
  DirectUI *v304; // r15
  unsigned __int8 v305; // al
  unsigned __int8 *v306; // r9
  DirectUI *v307; // r10
  int v308; // r8d
  int v309; // r13d
  int v310; // r12d
  int v311; // ebx
  char v312; // r11
  int v313; // edx
  unsigned int v314; // ebx
  unsigned int v315; // r11d
  int v316; // ecx
  int v317; // r11d
  unsigned __int64 v318; // r12
  int v319; // eax
  _BYTE *v320; // r15
  unsigned __int8 *v321; // rsi
  int v322; // r10d
  int v323; // r9d
  int v324; // ecx
  int v325; // r10d
  int v326; // ebx
  int v327; // r9d
  int v328; // r11d
  int v329; // ebx
  unsigned int v330; // r11d
  int v331; // ebx
  int v332; // r11d
  int v333; // ebx
  int v334; // r11d
  int v335; // ebx
  int v336; // r11d
  unsigned int v337; // ebx
  int v338; // r11d
  int v339; // ebx
  int v340; // r11d
  unsigned int v341; // ebx
  int v342; // r11d
  int v343; // ebx
  int v344; // r11d
  int v345; // ebx
  int v346; // r11d
  int v347; // ebx
  int v348; // r11d
  unsigned int v349; // r8d
  unsigned __int64 j; // rcx
  int v351; // esi
  HANDLE v352; // rax
  int v353; // edx
  int v354; // edi
  __int64 v355; // rdx
  unsigned int v356; // r11d
  SIZE_T v357; // r15
  int v358; // edx
  __int64 v359; // r9
  void *v360; // r10
  void *v361; // rbx
  void *v362; // r12
  unsigned int v363; // r13d
  void *v364; // r9
  SIZE_T v365; // r11
  int *v366; // r9
  SIZE_T v367; // r11
  int v368; // eax
  unsigned __int64 v369; // r9
  unsigned int v370; // r10d
  HANDLE v371; // rax
  void *v372; // rbx
  HANDLE v373; // rax
  _QWORD *v374; // rsi
  void *v375; // rbx
  HANDLE v376; // rax
  void *v377; // rbx
  HANDLE v378; // rax
  void *v379; // rbx
  HANDLE v380; // rax
  HANDLE v381; // rax
  void *v382; // rbx
  HANDLE v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  _QWORD *v386; // rsi
  void *v387; // rbx
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  int v396; // r9d
  int *v397; // rax
  SIZE_T v398; // rcx
  unsigned int v399; // r10d
  int v400; // eax
  int v401; // r9d
  int v402; // r9d
  _QWORD *v403; // rax
  SIZE_T v404; // rcx
  unsigned int v405; // r10d
  int v406; // eax
  int v407; // r9d
  int v408; // r9d
  _DWORD *v409; // rax
  SIZE_T v410; // rcx
  unsigned int v411; // r10d
  int v412; // r9d
  int v413; // r10d
  SIZE_T v414; // r11
  unsigned int *v415; // rcx
  unsigned int v416; // ebx
  int v417; // r9d
  int v418; // r9d
  unsigned int *v419; // rax
  unsigned int v420; // ebx
  unsigned int *v421; // rcx
  unsigned int v422; // esi
  unsigned int v423; // r10d
  const void *v424; // r11
  int v425; // r9d
  int v426; // r9d
  _DWORD *v427; // rax
  int v428; // ecx
  void *v429; // rbx
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  HANDLE v433; // rax
  HANDLE v434; // rax
  void *v435; // r15
  unsigned __int8 *v436; // rsi
  HANDLE v437; // rax
  void *v438; // rax
  void *v439; // r12
  size_t v440; // rsi
  HANDLE v441; // rax
  unsigned __int8 *v442; // rax
  unsigned __int8 *v443; // r13
  unsigned int v444; // r15d
  unsigned int v445; // r11d
  int v446; // eax
  unsigned int v447; // r11d
  int v448; // r9d
  int v449; // eax
  unsigned int v450; // r11d
  int v451; // r9d
  int v452; // eax
  int v453; // r9d
  unsigned int v454; // ebx
  HANDLE v455; // rax
  LPVOID v456; // rax
  unsigned int v457; // r11d
  int v458; // edx
  unsigned int *v459; // r9
  _DWORD *v460; // rcx
  int *v461; // r9
  unsigned __int64 v462; // r9
  int v463; // r10d
  int v464; // eax
  _DWORD *v465; // r9
  int v466; // ebx
  void *v467; // rcx
  unsigned int v468; // r11d
  int *v469; // r9
  unsigned __int64 v470; // r9
  int v471; // r10d
  int v472; // eax
  unsigned int *v473; // r9
  int v474; // ebx
  void *v475; // rcx
  int *v476; // r9
  unsigned __int64 v477; // r9
  int v478; // r10d
  int v479; // eax
  _DWORD *v480; // r9
  int v481; // edx
  _QWORD *v482; // rax
  unsigned int v483; // ecx
  unsigned int v484; // r9d
  unsigned __int8 *v485; // rbx
  unsigned int v486; // r12d
  unsigned __int8 *v487; // r13
  int v488; // esi
  unsigned int v489; // eax
  unsigned int v490; // ebx
  HANDLE v491; // rax
  char *v492; // rax
  char *v493; // rbx
  __int64 v494; // rdx
  SIZE_T v495; // rcx
  HANDLE v496; // rax
  int v497; // esi
  _QWORD *v498; // r15
  int v499; // esi
  size_t v500; // rsi
  void *v501; // rax
  _BYTE *v502; // r12
  unsigned __int8 v503; // al
  size_t v504; // rcx
  int v505; // r11d
  unsigned __int8 *v506; // r10
  _BYTE *v507; // r9
  signed int v508; // ebx
  signed int v509; // r8d
  int v510; // r13d
  char v511; // r11
  int v512; // edx
  int v513; // ecx
  unsigned int v514; // r11d
  int v515; // ecx
  int v516; // edx
  size_t v517; // r13
  int v518; // r15d
  _BYTE *v519; // rsi
  int v520; // r12d
  unsigned __int8 *v521; // rax
  int v522; // r10d
  int v523; // ecx
  int v524; // r9d
  int v525; // r9d
  int v526; // r11d
  int v527; // ebx
  int v528; // r11d
  int v529; // ebx
  int v530; // r11d
  unsigned int v531; // ebx
  unsigned int v532; // r11d
  int v533; // ebx
  int v534; // r11d
  int v535; // ebx
  unsigned int v536; // r11d
  int v537; // ebx
  unsigned int v538; // r11d
  unsigned int v539; // ebx
  int v540; // r11d
  int v541; // ebx
  int v542; // r11d
  int v543; // ebx
  int v544; // r11d
  int v545; // ebx
  int v546; // r11d
  int v547; // ebx
  unsigned int v548; // r11d
  int v549; // ebx
  unsigned int v550; // esi
  HANDLE v551; // rax
  _DWORD *v552; // rax
  _DWORD *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rax
  HANDLE v556; // rax
  _OWORD *v557; // rax
  HANDLE v558; // rax
  _QWORD *v559; // rax
  void *v560; // r12
  HANDLE v561; // rax
  void *v562; // r12
  HANDLE v563; // rax
  void *v564; // r12
  HANDLE v565; // rax
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  void *v571; // rbx
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  HANDLE v575; // rax
  const void **v576; // r15
  int v577; // esi
  unsigned int v578; // eax
  unsigned int v579; // ebx
  HANDLE v580; // rax
  _DWORD *v581; // rax
  void *v582; // rbx
  int v583; // eax
  SIZE_T v584; // rcx
  int v585; // eax
  SIZE_T v586; // rcx
  int v587; // eax
  HANDLE v588; // rax
  int v589; // ebx
  int v590; // eax
  int v591; // ecx
  unsigned int v592; // eax
  int v593; // eax
  unsigned int v594; // r9d
  unsigned int *v595; // rcx
  unsigned int v596; // r15d
  int v597; // r10d
  int v598; // r10d
  SIZE_T v599; // rax
  unsigned int v600; // ebx
  int v601; // esi
  HANDLE v602; // rax
  unsigned __int8 *v603; // rax
  unsigned int *v604; // rcx
  unsigned int v605; // r15d
  int v606; // r9d
  int v607; // r10d
  int v608; // r10d
  SIZE_T v609; // rax
  int v610; // r11d
  unsigned int v611; // eax
  LPVOID v612; // rsi
  FARPROC v613; // rbx
  signed int v614; // eax
  unsigned int v615; // r9d
  int v616; // eax
  _QWORD *v617; // r15
  int v618; // esi
  int v619; // edx
  int v620; // r9d
  size_t v621; // r10
  int v622; // edx
  int v623; // r9d
  SIZE_T v624; // r13
  int v625; // edx
  int v626; // r9d
  int v627; // edx
  int v628; // r9d
  SIZE_T v629; // r12
  int v630; // edx
  int v631; // r9d
  int v632; // r9d
  int v633; // r10d
  HANDLE v634; // rax
  _QWORD *v635; // rax
  _QWORD *v636; // rbx
  HANDLE v637; // rax
  void *v638; // rax
  HANDLE v639; // rax
  void *v640; // rax
  void *v641; // r13
  HANDLE v642; // rax
  void *v643; // rax
  void *v644; // r12
  HANDLE v645; // rax
  void *v646; // r12
  HANDLE v647; // rax
  void *v648; // r12
  HANDLE v649; // rax
  HANDLE v650; // rax
  void *v651; // rbx
  HANDLE v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  HANDLE v657; // rax
  DirectUI *v658; // rbx
  int v659; // esi
  unsigned __int8 *v660; // r13
  __int64 v661; // r12
  size_t v662; // r12
  DirectUI *v663; // rax
  unsigned __int64 v664; // rdx
  DirectUI *v665; // r15
  unsigned __int8 v666; // al
  unsigned __int8 *v667; // r10
  DirectUI *v668; // r9
  int v669; // r8d
  int v670; // ebx
  int v671; // r13d
  int v672; // r11d
  char v673; // al
  int v674; // edx
  unsigned int v675; // ebx
  unsigned int v676; // r11d
  int v677; // ecx
  int v678; // r11d
  size_t v679; // rcx
  int v680; // esi
  _BYTE *v681; // r15
  unsigned __int8 *v682; // r12
  size_t v683; // rax
  int v684; // r10d
  int v685; // r9d
  int v686; // ecx
  int v687; // r10d
  int v688; // ebx
  int v689; // r9d
  int v690; // r11d
  int v691; // ebx
  unsigned int v692; // r11d
  int v693; // ebx
  int v694; // r11d
  int v695; // ebx
  int v696; // r11d
  int v697; // ebx
  int v698; // r11d
  unsigned int v699; // ebx
  int v700; // r11d
  int v701; // ebx
  int v702; // r11d
  unsigned int v703; // ebx
  int v704; // r11d
  int v705; // ebx
  int v706; // r11d
  int v707; // ebx
  int v708; // r11d
  int v709; // ebx
  int v710; // r11d
  unsigned int v711; // r8d
  size_t k; // rcx
  int v713; // r12d
  HANDLE v714; // rax
  int v715; // edx
  int v716; // esi
  __int64 v717; // rdx
  unsigned int v718; // r11d
  SIZE_T v719; // r12
  int v720; // edx
  __int64 v721; // r9
  void *v722; // r10
  void *v723; // rbx
  void *v724; // r13
  SIZE_T v725; // r9
  SIZE_T v726; // r11
  int *v727; // r9
  SIZE_T v728; // r11
  int v729; // eax
  unsigned __int64 v730; // r9
  unsigned int v731; // r10d
  HANDLE v732; // rax
  void *v733; // r15
  HANDLE v734; // rax
  _QWORD *v735; // r15
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  _QWORD *v747; // r15
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  unsigned int *v757; // rbx
  unsigned int v758; // r9d
  int v759; // r10d
  __int64 v760; // r11
  int *v761; // rax
  int v762; // r9d
  int v763; // r9d
  _QWORD *v764; // rax
  void *v765; // rbx
  HANDLE v766; // rax
  void *v767; // rbx
  HANDLE v768; // rax
  HANDLE v769; // rax
  HANDLE v770; // rax
  int v771; // ebx
  int *v772; // rcx
  int v773; // eax
  void *v775; // [rsp+20h] [rbp-E0h]
  unsigned __int8 *v776; // [rsp+20h] [rbp-E0h]
  void *v777; // [rsp+28h] [rbp-D8h] BYREF
  void *v778; // [rsp+30h] [rbp-D0h] BYREF
  void *v779; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v780; // [rsp+40h] [rbp-C0h] BYREF
  void *v781; // [rsp+50h] [rbp-B0h] BYREF
  int v782; // [rsp+58h] [rbp-A8h]
  unsigned int v783; // [rsp+5Ch] [rbp-A4h]
  unsigned int v784; // [rsp+60h] [rbp-A0h]
  unsigned int v785; // [rsp+64h] [rbp-9Ch]
  unsigned int v786; // [rsp+68h] [rbp-98h]
  __int128 v787; // [rsp+70h] [rbp-90h] BYREF
  int v788; // [rsp+80h] [rbp-80h]
  LPVOID v789; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v790; // [rsp+90h] [rbp-70h]
  unsigned int v791; // [rsp+94h] [rbp-6Ch]
  SIZE_T v792; // [rsp+98h] [rbp-68h] BYREF
  void *v793; // [rsp+A0h] [rbp-60h] BYREF
  int v794; // [rsp+A8h] [rbp-58h]
  unsigned int v795; // [rsp+ACh] [rbp-54h] BYREF
  int v796; // [rsp+B0h] [rbp-50h]
  SIZE_T v797; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v798; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v799; // [rsp+C4h] [rbp-3Ch]
  unsigned int v800; // [rsp+C8h] [rbp-38h]
  __int128 v801; // [rsp+D0h] [rbp-30h]
  size_t pcchLength; // [rsp+E0h] [rbp-20h] BYREF
  void *v803; // [rsp+E8h] [rbp-18h]
  LPVOID v804; // [rsp+F0h] [rbp-10h]
  int v805; // [rsp+F8h] [rbp-8h]
  int v806; // [rsp+FCh] [rbp-4h]
  LPVOID v807; // [rsp+100h] [rbp+0h] BYREF
  int v808; // [rsp+108h] [rbp+8h]
  unsigned int v809; // [rsp+10Ch] [rbp+Ch] BYREF
  int v810; // [rsp+110h] [rbp+10h]
  unsigned int v811; // [rsp+114h] [rbp+14h]
  int v812; // [rsp+118h] [rbp+18h]
  LPVOID v813; // [rsp+120h] [rbp+20h]
  unsigned int v814; // [rsp+128h] [rbp+28h]
  LPVOID v815; // [rsp+130h] [rbp+30h]
  unsigned int v816; // [rsp+138h] [rbp+38h]
  int v817; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v818; // [rsp+140h] [rbp+40h] BYREF
  int v819; // [rsp+144h] [rbp+44h]
  unsigned int v820; // [rsp+148h] [rbp+48h]
  int v821; // [rsp+14Ch] [rbp+4Ch]
  int v822; // [rsp+150h] [rbp+50h]
  DirectUI *v823; // [rsp+158h] [rbp+58h]
  DirectUI *v824; // [rsp+160h] [rbp+60h]
  __int128 v825; // [rsp+168h] [rbp+68h]
  int v826; // [rsp+178h] [rbp+78h] BYREF
  int v827; // [rsp+180h] [rbp+80h] BYREF
  int v828; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v829; // [rsp+190h] [rbp+90h]
  unsigned int v830; // [rsp+194h] [rbp+94h] BYREF
  int v831; // [rsp+198h] [rbp+98h]
  unsigned int v832; // [rsp+19Ch] [rbp+9Ch]
  int v833; // [rsp+1A0h] [rbp+A0h]
  unsigned int v834; // [rsp+1A4h] [rbp+A4h]
  unsigned int v835; // [rsp+1A8h] [rbp+A8h] BYREF
  int v836; // [rsp+1ACh] [rbp+ACh]
  unsigned int v837; // [rsp+1B0h] [rbp+B0h]
  int v838; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v839; // [rsp+1C0h] [rbp+C0h]
  LPVOID v840; // [rsp+1C8h] [rbp+C8h]
  LPVOID v841; // [rsp+1D0h] [rbp+D0h]
  int v842; // [rsp+1D8h] [rbp+D8h]
  int v843; // [rsp+1DCh] [rbp+DCh]
  int v844; // [rsp+1E0h] [rbp+E0h]
  int v845; // [rsp+1E4h] [rbp+E4h]
  int v846; // [rsp+1E8h] [rbp+E8h]
  int v847; // [rsp+1ECh] [rbp+ECh]
  int v848; // [rsp+1F0h] [rbp+F0h]
  LPVOID v849; // [rsp+1F8h] [rbp+F8h]
  unsigned int v850; // [rsp+200h] [rbp+100h]
  void *v851; // [rsp+208h] [rbp+108h] BYREF
  LPVOID lpMem; // [rsp+210h] [rbp+110h]
  unsigned int v853; // [rsp+218h] [rbp+118h]
  int v854; // [rsp+21Ch] [rbp+11Ch]
  int v855; // [rsp+220h] [rbp+120h]
  int v856; // [rsp+224h] [rbp+124h]
  int v857; // [rsp+228h] [rbp+128h]
  int v858; // [rsp+22Ch] [rbp+12Ch]
  int v859; // [rsp+230h] [rbp+130h]
  int v860; // [rsp+234h] [rbp+134h]
  unsigned int v861; // [rsp+238h] [rbp+138h]
  int v862; // [rsp+23Ch] [rbp+13Ch]
  int v863; // [rsp+240h] [rbp+140h]
  size_t v864; // [rsp+248h] [rbp+148h]
  void *v865; // [rsp+250h] [rbp+150h]
  size_t v866; // [rsp+258h] [rbp+158h]
  unsigned __int64 v867; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v868; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v869; // [rsp+270h] [rbp+170h]
  size_t v870; // [rsp+278h] [rbp+178h]
  unsigned __int64 v871; // [rsp+280h] [rbp+180h]
  unsigned __int64 v872; // [rsp+288h] [rbp+188h]
  size_t Size; // [rsp+290h] [rbp+190h]
  size_t v874; // [rsp+298h] [rbp+198h]
  unsigned __int64 v875; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v876; // [rsp+2A8h] [rbp+1A8h]
  int v877; // [rsp+2ACh] [rbp+1ACh]
  __int64 *v878; // [rsp+2B0h] [rbp+1B0h]
  SIZE_T v879; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int8 *v880; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v881; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v882; // [rsp+2D0h] [rbp+1D0h]
  __int64 v883; // [rsp+2D8h] [rbp+1D8h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int8 *v885; // [rsp+2E8h] [rbp+1E8h]
  _QWORD *v886; // [rsp+2F0h] [rbp+1F0h]
  __int64 v887; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v888; // [rsp+300h] [rbp+200h]
  SIZE_T v889; // [rsp+308h] [rbp+208h]
  _DWORD *v890; // [rsp+310h] [rbp+210h]
  SIZE_T v891; // [rsp+318h] [rbp+218h]
  void *v892; // [rsp+320h] [rbp+220h]
  HMODULE hModule; // [rsp+328h] [rbp+228h] BYREF
  unsigned __int64 v894; // [rsp+330h] [rbp+230h]
  void *v895; // [rsp+338h] [rbp+238h]
  __int64 v896; // [rsp+340h] [rbp+240h]
  SIZE_T v897; // [rsp+348h] [rbp+248h]
  __int64 v898; // [rsp+350h] [rbp+250h]
  _DWORD *v899; // [rsp+358h] [rbp+258h]
  void *Src; // [rsp+360h] [rbp+260h]
  __int64 v901; // [rsp+368h] [rbp+268h]
  void *v902; // [rsp+370h] [rbp+270h]
  int *v903; // [rsp+378h] [rbp+278h]
  int v904; // [rsp+380h] [rbp+280h]
  SIZE_T v905; // [rsp+388h] [rbp+288h]
  unsigned int *v906; // [rsp+390h] [rbp+290h]
  _QWORD v907[2]; // [rsp+398h] [rbp+298h] BYREF
  int v908; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v909; // [rsp+3ACh] [rbp+2ACh]
  int v910; // [rsp+3B0h] [rbp+2B0h]
  _QWORD v911[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v912; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v913; // [rsp+3CCh] [rbp+2CCh]
  int v914; // [rsp+3D0h] [rbp+2D0h]
  int *v915; // [rsp+3D8h] [rbp+2D8h]
  _QWORD *v916; // [rsp+3E0h] [rbp+2E0h]
  __int64 v917; // [rsp+3E8h] [rbp+2E8h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v919; // [rsp+448h] [rbp+348h]
  int v920; // [rsp+450h] [rbp+350h]
  int v921; // [rsp+458h] [rbp+358h]

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  v1 = 1;
  if ( `IsSoftLandingSupported'::`2'::isSupported )
    goto LABEL_1053;
  SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(L"Supported", 0);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
    goto LABEL_1053;
  v851 = 0LL;
  v806 = 0;
  v831 = 0;
  v807 = 0LL;
  v819 = 0;
  v829 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v807, v2);
  v865 = v807;
  if ( !v807 )
  {
    v3 = -2147024882;
LABEL_1031:
    v771 = dwBytes;
    goto LABEL_1032;
  }
  v780 = 0uLL;
  v4 = 0LL;
  v801 = 0uLL;
  v5 = 0LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v836 = 0;
  v808 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v805 = -1;
  v8 = 0LL;
  v9 = v7;
  if ( !v7 )
  {
    v3 = -1073741801;
    goto LABEL_613;
  }
  memcpy_0(v7, Src, Size);
  v10 = (unsigned int)Size;
  v4 = v9;
  v775 = v9;
  v902 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v864 = 8LL;
  v11 = GetProcessHeap();
  v12 = HeapAlloc(v11, 8u, 8uLL);
  v8 = 0LL;
  v13 = v12;
  if ( !v12 )
  {
    v3 = -1073741801;
    v5 = 0LL;
    goto LABEL_613;
  }
  memcpy_0(v12, v902, v864);
  v14 = v864;
  v777 = v13;
  v875 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v15 = RtlUIntAdd(4u, 4, &v779);
  v16 = v794;
  v3 = v15;
  if ( v15 >= 0 )
    v16 = (int)v779;
  v794 = v16;
  if ( v15 < 0 )
    goto LABEL_27;
  v17 = RtlUIntAdd(0, v16, &dwBytes);
  v3 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_27;
  v18 = RtlUIntAdd(4u, v10, &v779);
  v3 = v18;
  if ( v18 >= 0 )
    v19 = (int)v779;
  v794 = v19;
  if ( v18 < 0 )
    goto LABEL_27;
  v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
  v3 = v21 | v20;
  if ( (v21 | v20) < 0 )
    goto LABEL_27;
  v22 = RtlUIntAdd(4u, v14, &v779);
  v3 = v22;
  if ( v22 >= 0 )
    v23 = (int)v779;
  v794 = v23;
  if ( v22 < 0 )
    goto LABEL_27;
  v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
  v3 = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_27;
  v26 = RtlUIntAdd(4u, 8, &v779);
  v3 = v26;
  if ( v26 >= 0 )
    v27 = (int)v779;
  v794 = v27;
  if ( v26 < 0 || (v28 = RtlUIntAdd(dwBytes, v27, &dwBytes), v3 = v30 | v28, (v30 | v28) < 0) )
  {
LABEL_27:
    v4 = v9;
    v5 = v13;
    goto LABEL_613;
  }
  v31 = StringCchLengthW(L"ContentDeliveryManager-License-SoftLandingAllowed", v29, &pcchLength);
  v8 = 0LL;
  if ( v31 < 0 )
  {
    v3 = -1073741762;
    goto LABEL_27;
  }
  v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v779);
  v3 = v32;
  if ( v32 >= 0 )
    v33 = (int)v779;
  v794 = v33;
  if ( v32 < 0 )
    goto LABEL_27;
  v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
  v3 = v34 | 0x10000000;
  if ( v34 < 0 )
    goto LABEL_27;
  v35 = RtlUIntAdd(4u, 4, &v779);
  v3 = v35;
  if ( v35 >= 0 )
    v36 = (int)v779;
  v794 = v36;
  if ( v35 < 0 )
    goto LABEL_27;
  v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
  v3 = v38 | v37;
  if ( (v38 | v37) < 0 )
    goto LABEL_27;
  v39 = RtlUIntAdd(4u, 4, &v779);
  v3 = v39;
  if ( v39 >= 0 )
    v40 = (int)v779;
  v794 = v40;
  if ( v39 < 0 )
    goto LABEL_27;
  v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
  v3 = v42 | v41;
  if ( (v42 | v41) < 0 )
    goto LABEL_27;
  DWORD1(v780) = dwBytes;
  v43 = dwBytes;
  v44 = GetProcessHeap();
  v45 = HeapAlloc(v44, 8u, v43);
  v8 = 0LL;
  if ( !v45 )
  {
    v3 = -1073741801;
    goto LABEL_27;
  }
  *((_QWORD *)&v780 + 1) = v45;
  LODWORD(v780) = 0;
  v827 = 0;
  if ( &v827 )
  {
    v3 = RtlULongLongAdd((unsigned __int64)v45, 4LL, &v793);
    if ( v3 >= 0 )
    {
      if ( v47 + 2 > (_DWORD *)((char *)v47 + DWORD1(v780)) )
      {
LABEL_45:
        v3 = -1073741789;
        goto LABEL_27;
      }
      v48 = v793;
      *v47 = v46;
      *v48 = v827;
      LODWORD(v780) = v780 + 1;
    }
  }
  else
  {
    v3 = -1073741811;
  }
  if ( v3 < 0 )
    goto LABEL_27;
  if ( (_DWORD)v10 )
  {
    if ( *((unsigned __int8 **)&v780 + 1) == v8 )
    {
      v49 = RtlUIntAdd(4u, v10, &dwBytes);
      v46 = v814;
      v3 = v49;
      if ( v49 >= 0 )
        v46 = (unsigned int)dwBytes;
      v814 = v46;
      if ( v49 >= 0 )
      {
        v3 = RtlUIntAdd(DWORD1(v780), v46, (_DWORD *)&v780 + 1);
        if ( v3 >= 0 )
        {
          LODWORD(v780) = v780 + 1;
          goto LABEL_67;
        }
      }
    }
    else
    {
      v50 = (int *)*((_QWORD *)&v780 + 1);
      v781 = (void *)*((_QWORD *)&v780 + 1);
      if ( (unsigned int)v780 <= (unsigned int)v8 )
      {
LABEL_62:
        v3 = RtlULongLongAdd((unsigned __int64)v50, 4LL, &v793);
        if ( v3 < 0 )
          goto LABEL_66;
        if ( (unsigned __int64)v55 + v10 + 4 > *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
          goto LABEL_45;
        v56 = v793;
        *v55 = v10;
        memcpy_0(v56, v9, v10);
        LODWORD(v780) = v780 + 1;
      }
      else
      {
        while ( 1 )
        {
          v51 = RtlUIntAdd(4u, *v50, &dwBytes);
          v3 = v51;
          if ( v51 >= 0 )
            v53 = dwBytes;
          v814 = v53;
          if ( v51 < 0 )
            break;
          v3 = RtlULongLongAdd(v52, v53, &v781);
          if ( v3 < 0 )
            break;
          v50 = (int *)v781;
          if ( v54 + 1 >= (unsigned int)v780 )
            goto LABEL_62;
        }
      }
      v8 = 0LL;
    }
  }
  else
  {
    v3 = -1073741811;
  }
LABEL_66:
  if ( v3 < 0 )
    goto LABEL_27;
LABEL_67:
  if ( !v14 )
  {
    v3 = -1073741811;
    goto LABEL_85;
  }
  if ( *((unsigned __int8 **)&v780 + 1) != v8 )
  {
    v59 = (int *)*((_QWORD *)&v780 + 1);
    v781 = (void *)*((_QWORD *)&v780 + 1);
    if ( (unsigned int)v780 > (unsigned int)v8 )
    {
      while ( 1 )
      {
        v60 = RtlUIntAdd(4u, *v59, &dwBytes);
        v3 = v60;
        if ( v60 >= 0 )
          v63 = dwBytes;
        v811 = v63;
        if ( v60 < 0 )
          break;
        v3 = RtlULongLongAdd(v62, v63, &v781);
        if ( v3 < 0 )
          goto LABEL_84;
        v59 = (int *)v781;
        if ( v64 + 1 >= (unsigned int)v780 )
          goto LABEL_81;
      }
      v8 = 0LL;
      v57 = v61;
      goto LABEL_89;
    }
LABEL_81:
    v3 = RtlULongLongAdd((unsigned __int64)v59, 4LL, &v793);
    if ( v3 < 0 )
    {
      v57 = v46;
      goto LABEL_89;
    }
    if ( (unsigned __int64)v65 + v14 + 4 > *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
      goto LABEL_45;
    v66 = v793;
    *v65 = v14;
    memcpy_0(v66, v13, v14);
    LODWORD(v780) = v780 + 1;
LABEL_84:
    v8 = 0LL;
LABEL_85:
    v57 = 4LL;
    goto LABEL_89;
  }
  v57 = 4LL;
  v58 = RtlUIntAdd(4u, v14, &dwBytes);
  v46 = v811;
  v3 = v58;
  if ( v58 >= 0 )
    v46 = (unsigned int)dwBytes;
  v811 = v46;
  if ( v58 >= 0 )
  {
    v3 = RtlUIntAdd(DWORD1(v780), v46, (_DWORD *)&v780 + 1);
    if ( v3 >= 0 )
    {
      LODWORD(v780) = v780 + 1;
      goto LABEL_90;
    }
  }
LABEL_89:
  if ( v3 < 0 )
    goto LABEL_106;
LABEL_90:
  v867 = v875;
  if ( !&v867 )
  {
    v3 = -1073741811;
    goto LABEL_110;
  }
  if ( *((unsigned __int8 **)&v780 + 1) != v8 )
  {
    v68 = (int *)*((_QWORD *)&v780 + 1);
    v781 = (void *)*((_QWORD *)&v780 + 1);
    if ( (unsigned int)v780 > (unsigned int)v8 )
    {
      while ( 1 )
      {
        v69 = RtlUIntAdd(v57, *v68, &dwBytes);
        v3 = v69;
        if ( v69 >= 0 )
          v71 = dwBytes;
        v820 = v71;
        if ( v69 < 0 )
          break;
        v3 = RtlULongLongAdd(v70, v71, &v781);
        if ( v3 < 0 )
          break;
        v68 = (int *)v781;
        if ( v72 + 1 >= (unsigned int)v780 )
          goto LABEL_103;
      }
      v8 = 0LL;
      goto LABEL_110;
    }
LABEL_103:
    v3 = RtlULongLongAdd((unsigned __int64)v68, v57, &v793);
    if ( v3 < 0 )
      goto LABEL_110;
    if ( (unsigned __int64)(v73 + 3) <= *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
    {
      v74 = v793;
      *v73 = 8;
      *v74 = v867;
      LODWORD(v780) = v780 + 1;
      goto LABEL_110;
    }
    v3 = -1073741789;
LABEL_106:
    v4 = v9;
    goto LABEL_612;
  }
  v67 = RtlUIntAdd(v57, 8, &dwBytes);
  v46 = v820;
  v3 = v67;
  if ( v67 >= 0 )
    v46 = (unsigned int)dwBytes;
  v820 = v46;
  if ( v67 >= 0 )
  {
    v3 = RtlUIntAdd(DWORD1(v780), v46, (_DWORD *)&v780 + 1);
    if ( v3 >= 0 )
    {
      LODWORD(v780) = v780 + 1;
      goto LABEL_111;
    }
  }
LABEL_110:
  if ( v3 < 0 )
    goto LABEL_106;
LABEL_111:
  v75 = StringCchLengthW(L"ContentDeliveryManager-License-SoftLandingAllowed", v46, &dwBytes);
  v8 = 0LL;
  if ( v75 < 0 )
  {
    v3 = -1073741762;
    goto LABEL_611;
  }
  v3 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
  if ( v3 >= 0 )
  {
    v76 = 2 * dwBytes;
    if ( L"ContentDeliveryManager-License-SoftLandingAllowed" )
    {
      if ( !v76 )
        goto LABEL_116;
    }
    else if ( v76 )
    {
LABEL_116:
      v3 = -1073741811;
LABEL_117:
      v8 = 0LL;
      goto LABEL_118;
    }
    if ( *((unsigned __int8 **)&v780 + 1) == v8 )
    {
      v79 = RtlUIntAdd(v57, v76, &dwBytes);
      v80 = v822;
      v3 = v79;
      if ( v79 >= 0 )
        v80 = dwBytes;
      v822 = v80;
      if ( v79 >= 0 )
      {
        v3 = RtlUIntAdd(DWORD1(v780), v80, (_DWORD *)&v780 + 1);
        if ( v3 >= 0 )
        {
          LODWORD(v780) = v780 + 1;
          v3 = v81;
        }
      }
    }
    else
    {
      v82 = (int)v8;
      v83 = (int *)*((_QWORD *)&v780 + 1);
      v781 = (void *)*((_QWORD *)&v780 + 1);
      if ( (unsigned int)v780 <= (unsigned int)v8 )
      {
LABEL_139:
        v3 = RtlULongLongAdd((unsigned __int64)v83, v57, &v793);
        if ( v3 >= 0 )
        {
          if ( (unsigned __int64)v87 + v88 + 4 <= *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
          {
            v89 = v793;
            *v87 = v88;
            memcpy_0(v89, L"ContentDeliveryManager-License-SoftLandingAllowed", (unsigned int)v88);
            LODWORD(v780) = v780 + 1;
          }
          else
          {
            v3 = -1073741789;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v84 = RtlUIntAdd(v57, *v83, &dwBytes);
          v3 = v84;
          if ( v84 >= 0 )
            v86 = dwBytes;
          v822 = v86;
          if ( v84 < 0 )
            break;
          v3 = RtlULongLongAdd(v85, v86, &v781);
          if ( v3 < 0 )
            break;
          v83 = (int *)v781;
          if ( ++v82 >= (unsigned int)v780 )
            goto LABEL_139;
        }
      }
    }
    goto LABEL_117;
  }
LABEL_118:
  if ( v3 < 0 )
    goto LABEL_611;
  v838 = v819;
  if ( &v838 )
  {
    if ( *((unsigned __int8 **)&v780 + 1) == v8 )
    {
      v77 = RtlUIntAdd(v57, v57, &dwBytes);
      v78 = v817;
      v3 = v77;
      if ( v77 >= 0 )
        v78 = dwBytes;
      v817 = v78;
      if ( v77 >= 0 )
      {
        v3 = RtlUIntAdd(DWORD1(v780), v78, (_DWORD *)&v780 + 1);
        if ( v3 >= 0 )
        {
          LODWORD(v780) = v780 + 1;
          goto LABEL_156;
        }
      }
    }
    else
    {
      v90 = (int *)*((_QWORD *)&v780 + 1);
      v781 = (void *)*((_QWORD *)&v780 + 1);
      if ( (unsigned int)v780 <= (unsigned int)v8 )
      {
LABEL_149:
        v3 = RtlULongLongAdd((unsigned __int64)v90, v57, &v793);
        if ( v3 >= 0 )
        {
          if ( (unsigned __int64)(v95 + 2) > *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
            goto LABEL_151;
          v96 = v793;
          *v95 = v57;
          *v96 = v838;
          LODWORD(v780) = v780 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v91 = RtlUIntAdd(v57, *v90, &dwBytes);
          v3 = v91;
          if ( v91 >= 0 )
            v93 = dwBytes;
          v817 = v93;
          if ( v91 < 0 )
            break;
          v3 = RtlULongLongAdd(v92, v93, &v781);
          if ( v3 < 0 )
            break;
          v90 = (int *)v781;
          if ( v94 + 1 >= (unsigned int)v780 )
            goto LABEL_149;
        }
        v8 = 0LL;
      }
    }
  }
  else
  {
    v3 = -1073741811;
  }
  if ( v3 < 0 )
    goto LABEL_611;
LABEL_156:
  v826 = v57;
  if ( !&v826 )
  {
    v3 = -1073741811;
    goto LABEL_174;
  }
  if ( *((unsigned __int8 **)&v780 + 1) == v8 )
  {
    v97 = RtlUIntAdd(v57, v57, &dwBytes);
    v98 = v812;
    v3 = v97;
    if ( v97 >= 0 )
      v98 = dwBytes;
    v812 = v98;
    if ( v97 >= 0 )
    {
      v3 = RtlUIntAdd(DWORD1(v780), v98, (_DWORD *)&v780 + 1);
      if ( v3 >= 0 )
      {
        LODWORD(v780) = v780 + 1;
        goto LABEL_175;
      }
    }
    goto LABEL_174;
  }
  v99 = (int *)*((_QWORD *)&v780 + 1);
  v781 = (void *)*((_QWORD *)&v780 + 1);
  if ( (unsigned int)v780 > (unsigned int)v8 )
  {
    while ( 1 )
    {
      v100 = RtlUIntAdd(v57, *v99, &dwBytes);
      v3 = v100;
      if ( v100 >= 0 )
        v102 = dwBytes;
      v812 = v102;
      if ( v100 < 0 )
        break;
      v3 = RtlULongLongAdd(v101, v102, &v781);
      if ( v3 < 0 )
        break;
      v99 = (int *)v781;
      if ( v103 + 1 >= (unsigned int)v780 )
        goto LABEL_169;
    }
    v8 = 0LL;
    goto LABEL_174;
  }
LABEL_169:
  v3 = RtlULongLongAdd((unsigned __int64)v99, v57, &v793);
  if ( v3 >= 0 )
  {
    if ( (unsigned __int64)(v104 + 2) <= *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
    {
      v105 = v793;
      *v104 = v57;
      *v105 = v826;
      LODWORD(v780) = v780 + 1;
      goto LABEL_174;
    }
LABEL_151:
    v3 = -1073741789;
    goto LABEL_611;
  }
LABEL_174:
  if ( v3 < 0 )
    goto LABEL_611;
LABEL_175:
  v106 = RtlUIntAdd(v57, v57, &dwBytes);
  v108 = v796;
  v3 = v106;
  if ( v106 >= 0 )
    v108 = dwBytes;
  v796 = v108;
  if ( v106 < 0 )
    goto LABEL_200;
  LODWORD(dwBytes) = v108;
  v109 = RtlUIntAdd(v107, 8, &v779);
  v111 = v110;
  v3 = v109;
  if ( v109 >= 0 )
    v111 = (int)v779;
  v796 = v111;
  if ( v109 < 0 )
  {
LABEL_200:
    v8 = 0LL;
LABEL_201:
    v121 = dwBytes;
    goto LABEL_202;
  }
  v112 = RtlUIntAdd(v110, v111, &dwBytes);
  v8 = 0LL;
  v3 = v112;
  if ( v112 < 0 )
    goto LABEL_201;
  v113 = RtlUIntAdd(v57, v57, &v779);
  v3 = v113;
  if ( v113 >= 0 )
    v114 = (int)v779;
  v796 = v114;
  if ( v113 < 0 )
    goto LABEL_201;
  v3 = RtlUIntAdd(dwBytes, v114, &dwBytes);
  if ( v3 < 0 )
    goto LABEL_201;
  v115 = RtlUIntAdd(v57, v57, &v779);
  v3 = v115;
  if ( v115 >= 0 )
    v116 = (int)v779;
  v796 = v116;
  if ( v115 < 0 )
    goto LABEL_201;
  v3 = RtlUIntAdd(dwBytes, v116, &dwBytes);
  if ( v3 < 0 )
    goto LABEL_201;
  v117 = RtlUIntAdd(v57, v57, &v779);
  v3 = v117;
  if ( v117 >= 0 )
    v118 = (int)v779;
  v796 = v118;
  if ( v117 < 0 )
    goto LABEL_201;
  v3 = RtlUIntAdd(dwBytes, v118, &dwBytes);
  if ( v3 < 0 )
    goto LABEL_201;
  v119 = RtlUIntAdd(v57, v57, &v779);
  v3 = v119;
  if ( v119 >= 0 )
    v120 = (int)v779;
  v796 = v120;
  if ( v119 < 0 )
    goto LABEL_201;
  v3 = RtlUIntAdd(dwBytes, v120, &dwBytes);
  v121 = dwBytes;
  if ( v3 >= 0 )
    v121 = dwBytes;
LABEL_202:
  v788 = v121;
  if ( v3 < 0 )
    goto LABEL_611;
  v122 = v8;
  pcchLength = (size_t)v8;
  v123 = (unsigned int)v8;
  v841 = v8;
  v804 = v8;
  v124 = (int)v8;
  LODWORD(v803) = (_DWORD)v8;
  v813 = v8;
  v790 = (unsigned int)v8;
  v815 = v8;
  v789 = v8;
  v800 = (unsigned int)v8;
  v869 = __rdtsc();
  v798 = 8;
  v125 = RtlUIntAdd(8u, SDWORD1(v780), &v798);
  if ( v125 >= 0 )
  {
    v126 = (v798 + 7) & 0xFFFFFFF8;
    if ( v126 >= v798 )
    {
      v798 = (v798 + 7) & 0xFFFFFFF8;
      v127 = v126;
      v128 = GetProcessHeap();
      v129 = (char *)HeapAlloc(v128, 8u, v127);
      v8 = 0LL;
      v130 = v129;
      if ( v129 )
      {
        dwBytes = (SIZE_T)v129;
        *(_DWORD *)v129 = v780;
        v125 = RtlULongLongAdd((unsigned __int64)v129, 4LL, &dwBytes);
        if ( v125 >= 0 )
        {
          v132 = dwBytes;
          *(_DWORD *)dwBytes = DWORD1(v780);
          v125 = RtlULongLongAdd(v132, v131, &dwBytes);
          if ( v125 >= 0 )
          {
            *(_QWORD *)&v130[v798 - 8] = v869;
            memcpy_0((void *)dwBytes, *((const void **)&v780 + 1), DWORD1(v780));
            v123 = v798;
            v8 = 0LL;
            v122 = (unsigned __int8 *)v130;
            pcchLength = (size_t)v130;
            v130 = 0LL;
          }
        }
        if ( v130 )
        {
          v133 = GetProcessHeap();
          HeapFree(v133, 0, v130);
          v8 = 0LL;
        }
      }
      else
      {
        v125 = -1073741801;
      }
    }
    else
    {
      v125 = -1073741675;
    }
  }
  v3 = v125 | 0x10000000;
  if ( v3 < 0 )
    goto LABEL_486;
  v878 = (__int64 *)v8;
  v134 = v8;
  v896 = (__int64)v8;
  v880 = v8;
  v898 = (__int64)v8;
  lpMem = v8;
  v905 = (SIZE_T)v8;
  v781 = v8;
  if ( v122 )
  {
    v136 = v123;
    v778 = (void *)v123;
    if ( v123
      && (v797 = v123 + 8LL, v137 = DirectUI::HAlloc((DirectUI *)v797), v8 = 0LL, v779 = v137, (v138 = v137) != 0LL) )
    {
      v139 = 0;
      for ( i = 0LL; i < v123; ++i )
        v139 ^= v122[i];
      v141 = -1;
      v785 = 0;
      v921 = -1;
      v142 = v122;
      LODWORD(dwBytes) = 0;
      v143 = v138;
      v144 = 0;
      v145 = 0;
      v146 = v123 & 7;
      if ( (v123 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v147 = 0;
        v148 = 56;
        do
        {
          v149 = *v142;
          if ( v144 >= 4 )
            v145 |= v149 << v148;
          else
            v147 |= v149 << (v148 - 32);
          ++v142;
          ++v144;
          v148 -= 8;
        }
        while ( v144 < v146 );
        LODWORD(dwBytes) = v147;
        v150 = 0;
        v144 = v147 ^ 0xE50112F9;
        v151 = v145 ^ 0x654C284A;
        v785 = v147 ^ 0xE50112F9;
        v921 = v145 ^ 0x654C284A;
        if ( (v136 & 7) != 0 )
        {
          do
          {
            if ( v150 >= 4 )
            {
              v151 = __ROL4__(v151, 8);
              *v143 = v151;
            }
            else
            {
              v144 = __ROL4__(v144, 8);
              *v143 = v144;
            }
            ++v143;
            ++v150;
          }
          while ( v150 < v146 );
          v144 = v785;
          v151 = v921;
        }
        v152 = v146 - 4;
        if ( v146 - 4 <= 0 )
        {
          v921 = 0;
          v141 = 0;
          if ( v152 < 0 )
          {
            v144 = (unsigned int)v144 >> (-8 * v152) << (-8 * v152);
            v785 = v144;
          }
        }
        else
        {
          v141 = v151 >> (8 * (4 - v152)) << (8 * (4 - v152));
          v921 = v141;
        }
      }
      v153 = v136 >> 3;
      if ( v136 >> 3 )
      {
        v154 = dwBytes;
        v155 = v143 + 7;
        v156 = v142 + 2;
        do
        {
          v157 = *(v156 - 1) | (*(v156 - 2) << 8);
          v158 = v156[2] << 8;
          v159 = *v156;
          v156 += 8;
          v160 = *(v156 - 7) | ((v159 | (v157 << 8)) << 8);
          v161 = *(v156 - 3) | ((*(v156 - 4) | ((*(v156 - 5) | v158) << 8)) << 8);
          v162 = v161 ^ v141;
          v163 = v160 ^ (__ROR4__(v162, 15) + 1219 * __ROR4__(v162 ^ 0xB68EEDF9, 2)) ^ v144;
          v164 = __ROL4__(v163, 4) ^ (53745 * __ROR4__(v163 + 1232146951, 11)) ^ v162;
          v165 = (60921 * __ROR4__(v164 + 772733757, 8) - __ROR4__(v164, 16)) ^ v163;
          v166 = (__ROL4__(v165, 11) + 46734 * __ROL4__(v165 ^ 0x4C3, 4)) ^ v164;
          v167 = (1219 * __ROL4__(v166 ^ 0xB68E, 2) - __ROL4__(v166, 13)) ^ v165;
          v168 = (v167 >> 11) ^ (53745 * (v167 ^ 0xEDF9)) ^ v166;
          v169 = (v168 >> 12) ^ (60921 * __ROL4__(v168 - 53745, 4)) ^ v167;
          v170 = (1219 * (__ROR4__(v169, 11) - 46734)) ^ v168;
          v171 = (__ROR4__(v170, 1) + 1219 * __ROR4__(-1232146951 - v170, 14)) ^ v169;
          v172 = v171 ^ v170 ^ 0x677FE93A;
          v173 = (60921 * __ROL4__(v172 ^ 0xD1F104C3, 1) - (v172 >> 1)) ^ v171;
          v174 = (-772733757 - (v173 ^ 0xB68EEDF9)) ^ v172;
          v175 = (v174 >> 15) ^ (1219 * __ROL4__(v174 - 60921, 3)) ^ v173;
          v176 = (53745 * (v175 - 60921) - (v175 >> 13)) ^ v174;
          v177 = __ROR4__(v176, 11) ^ (60921 * __ROR4__(-772733757 - v176, 9)) ^ v175;
          v178 = (v177 + 772687023) ^ v176;
          v179 = (1219 * (v178 ^ 0xD1F1) - __ROR4__(v178, 7)) ^ v177;
          v180 = (53745 * __ROL4__(v179 ^ 0xB68E, 4) - __ROR4__(v179, 16)) ^ v178;
          v181 = (__ROR4__(v180, 4) + 60921 * __ROR4__(-772733757 - v180, 10)) ^ v179;
          v182 = __ROR4__(v181, 9) ^ (46734 * __ROR4__(v181 + 772733757, 4)) ^ v180;
          v183 = (1219 * __ROL4__(v182 ^ 0xB68EEDF9, 8) - __ROL4__(v182, 2)) ^ v181;
          v184 = (53745 * __ROR4__(-1232146951 - v183, 11) - __ROR4__(v183, 12)) ^ v182;
          v185 = (v184 >> 8) ^ (60921 * (v184 ^ 0xD1F1)) ^ v183;
          v785 = v154 ^ v185;
          v154 = v160;
          v921 = v145 ^ v185 ^ v184 ^ 0x677FE93A;
          v145 = v161;
          *(v155 - 4) = v785;
          v785 = __ROR4__(v785, 8);
          *v155 = v921;
          v155 += 8;
          v921 = __ROR4__(v921, 8);
          *(v155 - 13) = v785;
          v785 = __ROR4__(v785, 8);
          *(v155 - 9) = v921;
          v921 = __ROR4__(v921, 8);
          *(v155 - 14) = v785;
          v785 = __ROR4__(v785, 8);
          *(v155 - 10) = v921;
          v921 = __ROR4__(v921, 8);
          *(v155 - 15) = v785;
          *(v155 - 11) = v921;
          v144 = __ROR4__(v785, 8);
          v141 = __ROR4__(v921, 8);
          v785 = v144;
          v921 = v141;
          --v153;
        }
        while ( v153 );
        v134 = v781;
        v136 = (unsigned __int64)v778;
        v138 = v779;
      }
      *(_QWORD *)&v138[v136] = v139;
      v186 = v797;
      v905 = v797;
      lpMem = v138;
      v878 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v896 = 8LL;
      v898 = 160LL;
      v880 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v187 = GetProcessHeap();
      v188 = HeapAlloc(v187, 8u, 0x30uLL);
      v8 = 0LL;
      v189 = v188;
      if ( v188 )
      {
        *v188 = v186;
        v190 = GetProcessHeap();
        v191 = HeapAlloc(v190, 8u, v186);
        v8 = 0LL;
        if ( !v191 )
          goto LABEL_243;
        *((_QWORD *)v189 + 1) = v191;
        memcpy_0(v191, v138, v186);
        v189[4] = 160;
        v192 = GetProcessHeap();
        v193 = HeapAlloc(v192, 8u, 0xA0uLL);
        v8 = 0LL;
        if ( !v193 )
          goto LABEL_243;
        *((_QWORD *)v189 + 3) = v193;
        *v193 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v193[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v193[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v193[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v193[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v193[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v193[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v193[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v193[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v193[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v189[8] = 8;
        v194 = GetProcessHeap();
        v195 = HeapAlloc(v194, 8u, 8uLL);
        v8 = 0LL;
        if ( v195 )
        {
          *((_QWORD *)v189 + 5) = v195;
          v134 = v189;
          *v195 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v135 = 0;
          v189 = 0LL;
        }
        else
        {
LABEL_243:
          v135 = -1073741801;
        }
        if ( v189 )
        {
          v196 = (void *)*((_QWORD *)v189 + 1);
          if ( v196 )
          {
            v197 = GetProcessHeap();
            HeapFree(v197, 0, v196);
            *((_QWORD *)v189 + 1) = 0LL;
          }
          v198 = (void *)*((_QWORD *)v189 + 3);
          if ( v198 )
          {
            v199 = GetProcessHeap();
            HeapFree(v199, 0, v198);
            *((_QWORD *)v189 + 3) = 0LL;
          }
          v200 = (void *)*((_QWORD *)v189 + 5);
          if ( v200 )
          {
            v201 = GetProcessHeap();
            HeapFree(v201, 0, v200);
            *((_QWORD *)v189 + 5) = 0LL;
          }
          v202 = GetProcessHeap();
          HeapFree(v202, 0, v189);
          v8 = 0LL;
        }
      }
      else
      {
        v135 = -1073741801;
      }
      if ( v135 >= 0 )
      {
        v841 = v134;
        v134 = 0LL;
      }
    }
    else
    {
      v135 = -1073741823;
    }
    v203 = lpMem;
    if ( lpMem )
    {
      v204 = GetProcessHeap();
      HeapFree(v204, 0, v203);
      v8 = 0LL;
      lpMem = 0LL;
    }
    if ( v134 )
    {
      v205 = (void *)v134[1];
      if ( v205 )
      {
        v206 = GetProcessHeap();
        HeapFree(v206, 0, v205);
        v134[1] = 0LL;
      }
      v207 = (void *)v134[3];
      if ( v207 )
      {
        v208 = GetProcessHeap();
        HeapFree(v208, 0, v207);
        v134[3] = 0LL;
      }
      v209 = (void *)v134[5];
      if ( v209 )
      {
        v210 = GetProcessHeap();
        HeapFree(v210, 0, v209);
        v134[5] = 0LL;
      }
      v211 = GetProcessHeap();
      HeapFree(v211, 0, v134);
      v8 = 0LL;
    }
    v124 = (int)v803;
  }
  else
  {
    v135 = -1073741811;
  }
  v3 = v135 | 0x10000000;
  if ( v3 < 0 )
    goto LABEL_486;
  v212 = (const void **)v841;
  LODWORD(dwBytes) = 4;
  v213 = RtlUIntAdd(4u, *(_DWORD *)v841, &dwBytes);
  if ( v213 < 0
    || (v213 = RtlUIntAdd(dwBytes, 4, &dwBytes), v213 < 0)
    || (v213 = RtlUIntAdd(dwBytes, *((_DWORD *)v212 + 4), &dwBytes), v213 < 0)
    || (v213 = RtlUIntAdd(dwBytes, 4, &dwBytes), v213 < 0) )
  {
    v214 = v821;
  }
  else
  {
    v213 = RtlUIntAdd(dwBytes, *((_DWORD *)v212 + 8), &dwBytes);
    v214 = v821;
    if ( v213 >= 0 )
      v214 = dwBytes;
    v821 = v214;
  }
  if ( v213 >= 0 )
  {
    v215 = v214;
    v216 = GetProcessHeap();
    v217 = HeapAlloc(v216, 8u, v215);
    v8 = 0LL;
    v218 = v217;
    if ( v217 )
    {
      dwBytes = (SIZE_T)v217;
      *v217 = *(_DWORD *)v212;
      v213 = RtlULongLongAdd((unsigned __int64)v217, 4LL, &dwBytes);
      if ( v213 >= 0 )
      {
        memcpy_0((void *)dwBytes, v212[1], *(unsigned int *)v212);
        v219 = RtlULongLongAdd(dwBytes, *(unsigned int *)v212, &dwBytes);
        v8 = 0LL;
        v213 = v219;
        if ( v219 >= 0 )
        {
          v220 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v212 + 4);
          v213 = RtlULongLongAdd(v220, 4LL, &dwBytes);
          if ( v213 >= 0 )
          {
            memcpy_0((void *)dwBytes, v212[3], *((unsigned int *)v212 + 4));
            v221 = RtlULongLongAdd(dwBytes, *((unsigned int *)v212 + 4), &dwBytes);
            v8 = 0LL;
            v213 = v221;
            if ( v221 >= 0 )
            {
              v222 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v212 + 8);
              v213 = RtlULongLongAdd(v222, 4LL, &dwBytes);
              if ( v213 >= 0 )
              {
                memcpy_0((void *)dwBytes, v212[5], *((unsigned int *)v212 + 8));
                v223 = RtlULongLongAdd(dwBytes, *((unsigned int *)v212 + 8), &dwBytes);
                v8 = 0LL;
                v213 = v223;
                if ( v223 >= 0 )
                {
                  v124 = v821;
                  v804 = v218;
                  v218 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v218 )
      {
        v224 = GetProcessHeap();
        HeapFree(v224, 0, v218);
        v8 = 0LL;
      }
    }
    else
    {
      v213 = -1073741801;
    }
  }
  v3 = v213 | 0x10000000;
  if ( v3 < 0 )
    goto LABEL_486;
  v225 = (int)v8;
  v882 = (SIZE_T)v8;
  v844 = (int)v8;
  v854 = (int)v8;
  v897 = (SIZE_T)v8;
  v809 = 8;
  v226 = RtlUIntAdd(8u, v788, &v809);
  v3 = v226 | 0x10000000;
  if ( v226 < 0 )
  {
LABEL_334:
    if ( v3 < 0 )
      goto LABEL_486;
    v245 = v790;
    v246 = (int)v8;
    v247 = GetProcessHeap();
    v248 = (unsigned int *)HeapAlloc(v247, 8u, v245);
    v8 = 0LL;
    if ( v248 )
    {
      v249 = v248;
      v813 = v248;
    }
    else
    {
      v249 = (unsigned int *)v813;
      v246 = -1073741801;
    }
    v3 = v246 | 0x10000000;
    if ( v3 < 0 )
      goto LABEL_486;
    v250 = v804;
    if ( !v804 || !v249 )
    {
      v3 = -2147024809;
      goto LABEL_486;
    }
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v913 = v790;
      v911[0] = v250;
      v912 = v124;
      v911[1] = v249;
      v914 = 0;
      v254 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v911);
      v253 = v790;
      v8 = 0LL;
      v3 = v254 | 0x10000000;
      if ( v254 >= 0 )
        v253 = v913;
      v790 = v253;
    }
    else
    {
      LastError = GetLastError();
      v8 = 0LL;
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
      if ( v3 >= 0 )
        v3 = -2147467259;
      v253 = v790;
    }
    if ( v3 == -805306333 )
    {
      v3 = -2147024774;
      goto LABEL_486;
    }
    if ( v3 < 0 )
      goto LABEL_486;
    LODWORD(dwBytes) = 0;
    v255 = 0LL;
    v778 = v249;
    if ( v253 < 4 )
      goto LABEL_356;
    v257 = *v249;
    v256 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &v778);
    if ( v256 < 0 || (v256 = RtlUIntAdd(0, v258, &dwBytes), v256 < 0) )
    {
LABEL_409:
      v3 = v256 | 0x10000000;
      if ( v3 < 0 )
        goto LABEL_486;
      v298 = (DirectUI *)v8;
      v824 = (DirectUI *)v8;
      v299 = (int)v8;
      v871 = (unsigned __int64)v8;
      if ( !v815
        || (v300 = (unsigned __int8 *)*((_QWORD *)v815 + 1), (v778 = v300) == 0LL)
        || *(_DWORD *)v815 == (_DWORD)v8 )
      {
        v299 = -1073741811;
        goto LABEL_451;
      }
      if ( !*(_DWORD *)v815 )
        goto LABEL_448;
      v301 = *(unsigned int *)v815 - 8LL;
      v797 = v301;
      v302 = DirectUI::HAlloc((DirectUI *)v301);
      v8 = 0LL;
      v781 = v302;
      v304 = (DirectUI *)v302;
      if ( !v302 )
      {
        v298 = v824;
        goto LABEL_448;
      }
      v305 = 0;
      LOBYTE(dwBytes) = 0;
      v306 = v300;
      v307 = v304;
      v308 = v301 & 7;
      if ( (v301 & 7) != 0 )
      {
        v919 = -1;
        v784 = 0;
        v309 = 0;
        v788 = 0;
        v310 = 0;
        v311 = 0;
        v312 = 56;
        do
        {
          v313 = *v306;
          if ( v311 >= 4 )
            v309 |= v313 << v312;
          else
            v310 |= v313 << (v312 - 32);
          ++v306;
          ++v311;
          v312 -= 8;
        }
        while ( v311 < v308 );
        v788 = v310;
        v314 = v310 ^ 0xAC5CA58B;
        v315 = v309 ^ 0x3F9FDFBF;
        v784 = v310 ^ 0xAC5CA58B;
        v316 = 0;
        v919 = v309 ^ 0x3F9FDFBF;
        if ( (v301 & 7) != 0 )
        {
          do
          {
            if ( v316 >= 4 )
            {
              v315 = __ROL4__(v315, 8);
              *(_BYTE *)v307 = v315;
            }
            else
            {
              v314 = __ROL4__(v314, 8);
              *(_BYTE *)v307 = v314;
            }
            v307 = (DirectUI *)((char *)v307 + 1);
            ++v316;
          }
          while ( v316 < v308 );
          v314 = v784;
          v315 = v919;
        }
        v303 = (unsigned int)(v308 - 4);
        if ( (int)v303 > 0 )
        {
          v317 = v315 >> (8 * (4 - (v308 - 4))) << (8 * (4 - (v308 - 4)));
          v919 = v317;
          goto LABEL_434;
        }
        v919 = 0;
        v317 = 0;
        if ( (v303 & 0x80000000) == 0LL )
        {
LABEL_434:
          v318 = v301 >> 3;
          if ( v301 >> 3 )
          {
            v319 = v788;
            v320 = (char *)v307 + 7;
            v321 = v306 + 2;
            do
            {
              v322 = *(v321 - 1) | (*(v321 - 2) << 8);
              v323 = v321[2] << 8;
              v324 = *v321;
              v321 += 8;
              v325 = *(v321 - 7) | ((v324 | (v322 << 8)) << 8);
              v326 = v325 ^ v314;
              v327 = *(v321 - 3) | ((*(v321 - 4) | ((*(v321 - 5) | v323) << 8)) << 8);
              v328 = v326 ^ v327 ^ v317 ^ 0x1DE43778;
              v329 = (__ROL4__(v328, 10) + 57313 * __ROL4__(v328 - 1285417113, 5)) ^ v326;
              v330 = (19613 * __ROR4__(v329 + 1366941665, 9) - __ROL4__(v329, 2)) ^ v328;
              v331 = (59545 * (v330 - 57313) - (v330 >> 13)) ^ v329;
              v332 = (20857 * __ROL4__(v331 ^ 0x4C9D, 6) - __ROL4__(v331, 2)) ^ v330;
              v333 = (1366941665 - (v332 ^ 0x4C9DE899)) ^ v331;
              v334 = (19613 * (v333 ^ 0xDFE1)) ^ __ROR4__(v333, 6) ^ v332;
              v335 = (__ROL4__(v334, 2) + 59545 * __ROR4__(v334 + 1366941665, 15)) ^ v333;
              v336 = (20857 * __ROR4__(v335 - 1285417113, 14) - __ROL4__(v335, 8)) ^ v334;
              v337 = __ROR4__(v336, 10) ^ (57313 * __ROR4__(v336 ^ 0x4C9DE899, 12)) ^ v335;
              v338 = (v337 >> 10) ^ (19613 * (v337 ^ 0x5179)) ^ v336;
              v339 = (57313 * __ROL4__(v338 + 1285417113, 6) - __ROL4__(v338, 4)) ^ (20857 * (__ROR4__(~v338, 5) + 59545)) ^ v337;
              v340 = (__ROL4__(v339, 2) + 19613 * __ROR4__(1366941665 - v339, 5)) ^ v338;
              v341 = (59545 * (v340 ^ 0x4C9D) - __ROR4__(v340, 5)) ^ v339;
              v342 = (20857 * (v341 - 57313) - (v341 >> 8)) ^ v340;
              v343 = (__ROL4__(v342, 4) + 57313 * __ROL4__(v342 - 1285417113, 11)) ^ v341;
              v344 = (__ROL4__(v343, 6) + 19613 * __ROR4__(v343 + 1366941665, 9)) ^ v342;
              v345 = (59545 * __ROL4__(v344 - 1366941665, 11) - __ROL4__(v344, 12)) ^ v343;
              v346 = (__ROR4__(v345, 8) + 20857 * __ROL4__(v345 ^ 0x4C9D, 1)) ^ v344;
              v347 = __ROL4__(v346, 15) ^ (57313 * __ROL4__(v346 - 1285417113, 3)) ^ v345;
              v348 = v347 ^ v346 ^ 0x1DE43778;
              v303 = 59545 * (v348 ^ 0x5179u);
              v919 = v309 ^ v348;
              v309 = v327;
              v349 = v319 ^ v303 ^ __ROR4__(v348, 8);
              v319 = v325;
              v784 = v349 ^ v347;
              *(v320 - 4) = v349 ^ v347;
              v784 = __ROR4__(v784, 8);
              *v320 = v919;
              v320 += 8;
              v919 = __ROR4__(v919, 8);
              *(v320 - 13) = v784;
              v784 = __ROR4__(v784, 8);
              *(v320 - 9) = v919;
              v919 = __ROR4__(v919, 8);
              *(v320 - 14) = v784;
              v784 = __ROR4__(v784, 8);
              *(v320 - 10) = v919;
              v919 = __ROR4__(v919, 8);
              *(v320 - 15) = v784;
              *(v320 - 11) = v919;
              v314 = __ROR4__(v784, 8);
              v317 = __ROR4__(v919, 8);
              v784 = v314;
              v919 = v317;
              --v318;
            }
            while ( v318 );
            v305 = dwBytes;
            v301 = v797;
            v304 = (DirectUI *)v781;
          }
          v8 = 0LL;
          for ( j = 0LL; j < v301; ++j )
            v305 ^= *((_BYTE *)v304 + j);
          if ( v305 == *(_QWORD *)((char *)v778 + v301) )
          {
            v298 = v304;
            v871 = v301;
            v824 = v304;
            v304 = 0LL;
            v351 = v299;
          }
          else
          {
            v298 = v824;
            v351 = -1073425151;
          }
          if ( v304 )
          {
            DirectUI::HFree(v304, (void *)v303);
            v298 = v824;
            v8 = 0LL;
          }
          if ( v351 >= 0 )
          {
            v789 = v298;
            v298 = 0LL;
            v824 = 0LL;
            v800 = v871;
            goto LABEL_449;
          }
LABEL_448:
          v299 = -1073741823;
LABEL_449:
          if ( v298 )
          {
            v352 = GetProcessHeap();
            HeapFree(v352, 0, v298);
            v8 = 0LL;
            v824 = 0LL;
          }
LABEL_451:
          v3 = v299 | 0x10000000;
          if ( v3 < 0 )
            goto LABEL_486;
          LODWORD(dwBytes) = (_DWORD)v8;
          v781 = v789;
          if ( v800 >= 4 )
          {
            LODWORD(v779) = *(_DWORD *)v789;
            v354 = RtlULongLongAdd((unsigned __int64)v789, 4LL, &v781);
            if ( v354 < 0 )
              goto LABEL_485;
            v354 = RtlUIntAdd(0, v353, &dwBytes);
            if ( v354 < 0 )
              goto LABEL_485;
            if ( v800 - (unsigned int)dwBytes >= v356 )
            {
              v357 = *(unsigned int *)v781;
              v354 = RtlULongLongAdd((unsigned __int64)v781, v355, &v781);
              if ( v354 < 0 )
                goto LABEL_485;
              v354 = RtlUIntAdd(dwBytes, v358, &dwBytes);
              if ( v354 < 0 )
                goto LABEL_485;
              if ( v800 - (unsigned int)dwBytes >= (unsigned int)v357 )
              {
                v354 = RtlUIntAdd(dwBytes, v357, &dwBytes);
                if ( v354 < 0 )
                  goto LABEL_485;
                v361 = v781;
                if ( (unsigned __int64)v800 + v359 >= (unsigned __int64)v781 + v357
                  && v359 + v800 - v357 - (unsigned __int64)v781 < 8 )
                {
                  v362 = v360;
                  v354 = (int)v360;
                  v363 = (unsigned int)v360;
                  if ( !v781 )
                    goto LABEL_474;
                  v354 = RtlULongLongAdd((unsigned __int64)v781, (unsigned int)v357, &dwBytes);
                  if ( v354 < 0 )
                    goto LABEL_482;
                  v365 = dwBytes;
                  if ( (unsigned __int64)v361 < dwBytes )
                  {
                    do
                    {
                      v354 = RtlULongLongAdd((unsigned __int64)v364, 4LL, &v797);
                      if ( v354 < 0 )
                        goto LABEL_482;
                      if ( v797 > v367 )
                        goto LABEL_477;
                      v368 = RtlUIntAdd(4u, *v366, &dwBytes);
                      v354 = v368;
                      if ( v368 >= 0 )
                        v370 = dwBytes;
                      v853 = v370;
                      if ( v368 < 0 )
                        goto LABEL_485;
                      v354 = RtlULongLongAdd(v369, v370, &v781);
                      if ( v354 < 0 )
                        goto LABEL_485;
                      v364 = v781;
                      if ( (unsigned __int64)v781 > v365 )
                        goto LABEL_477;
                      ++v363;
                    }
                    while ( (unsigned __int64)v781 < v365 );
                  }
                  if ( v364 == (void *)v365 )
                  {
LABEL_474:
                    if ( (_DWORD)v357 )
                    {
                      v371 = GetProcessHeap();
                      v362 = HeapAlloc(v371, 8u, v357);
                      if ( !v362 )
                      {
                        v354 = -1073741801;
                        goto LABEL_482;
                      }
                      v354 = 0;
                    }
                    if ( v361 )
                      memcpy_0(v362, v361, v357);
                    *((_QWORD *)&v801 + 1) = v362;
                    *(_QWORD *)&v801 = __PAIR64__(v357, v363);
LABEL_482:
                    if ( v354 < 0 || (_DWORD)v779 == (_DWORD)v801 )
                      goto LABEL_485;
                    goto LABEL_484;
                  }
LABEL_477:
                  v354 = -1073741811;
LABEL_485:
                  v3 = v354 | 0x10000000;
                  v8 = 0LL;
                  goto LABEL_486;
                }
              }
            }
          }
LABEL_484:
          v354 = -1073741762;
          goto LABEL_485;
        }
        v303 = (unsigned int)(-8 * v303);
        v314 = v314 >> v303 << v303;
      }
      else
      {
        v788 = 0;
        v309 = -1;
        v317 = 0;
        v919 = 0;
        v314 = 0;
      }
      v784 = v314;
      goto LABEL_434;
    }
    if ( v259 - (int)dwBytes < (unsigned int)v257 )
      goto LABEL_356;
    v781 = v778;
    v256 = RtlULongLongAdd((unsigned __int64)v778, (unsigned int)v257, &v778);
    if ( v256 < 0 )
      goto LABEL_409;
    v256 = RtlUIntAdd(dwBytes, v260, &dwBytes);
    if ( v256 < 0 )
      goto LABEL_409;
    if ( v261 - (int)dwBytes < v262 )
      goto LABEL_356;
    v263 = *(unsigned int *)v778;
    v256 = RtlULongLongAdd((unsigned __int64)v778, v262, &v778);
    if ( v256 < 0 )
      goto LABEL_409;
    v256 = RtlUIntAdd(dwBytes, v264, &dwBytes);
    if ( v256 < 0 )
      goto LABEL_409;
    if ( v265 - (int)dwBytes < (unsigned int)v263 )
      goto LABEL_356;
    v779 = v778;
    v256 = RtlULongLongAdd((unsigned __int64)v778, (unsigned int)v263, &v778);
    if ( v256 < 0 )
      goto LABEL_409;
    v256 = RtlUIntAdd(dwBytes, v266, &dwBytes);
    if ( v256 < 0 )
      goto LABEL_409;
    if ( v267 - (int)dwBytes < v268 )
      goto LABEL_356;
    v269 = *(unsigned int *)v778;
    v256 = RtlULongLongAdd((unsigned __int64)v778, v268, &v778);
    if ( v256 < 0 )
      goto LABEL_409;
    v256 = RtlUIntAdd(dwBytes, v270, &dwBytes);
    if ( v256 < 0 )
      goto LABEL_409;
    if ( v271 - (int)dwBytes < (unsigned int)v269 )
      goto LABEL_356;
    v256 = RtlUIntAdd(dwBytes, v269, &dwBytes);
    if ( v256 < 0 )
      goto LABEL_409;
    if ( v272 != (_DWORD)dwBytes || (unsigned int)(v257 + v269 + v263) + 12LL != v272 )
    {
LABEL_356:
      v256 = -1073741762;
      goto LABEL_409;
    }
    v273 = GetProcessHeap();
    v274 = HeapAlloc(v273, 8u, 0x30uLL);
    v8 = 0LL;
    v275 = v274;
    if ( !v274 )
    {
      v256 = -1073741801;
LABEL_399:
      if ( v256 >= 0 )
      {
        v815 = v255;
        v255 = 0LL;
      }
      if ( v255 )
      {
        v291 = (void *)v255[1];
        if ( v291 )
        {
          v292 = GetProcessHeap();
          HeapFree(v292, 0, v291);
          v255[1] = 0LL;
        }
        v293 = (void *)v255[3];
        if ( v293 )
        {
          v294 = GetProcessHeap();
          HeapFree(v294, 0, v293);
          v255[3] = 0LL;
        }
        v295 = (void *)v255[5];
        if ( v295 )
        {
          v296 = GetProcessHeap();
          HeapFree(v296, 0, v295);
          v255[5] = 0LL;
        }
        v297 = GetProcessHeap();
        HeapFree(v297, 0, v255);
        v8 = 0LL;
      }
      goto LABEL_409;
    }
    v256 = 0;
    if ( v781 )
    {
      *(_DWORD *)v274 = v257;
      v276 = GetProcessHeap();
      v277 = HeapAlloc(v276, 8u, v257);
      v8 = 0LL;
      if ( !v277 )
      {
LABEL_379:
        v256 = -1073741801;
        goto LABEL_391;
      }
      v275[1] = v277;
      memcpy_0(v277, v781, v257);
      v8 = 0LL;
    }
    else
    {
      *(_DWORD *)v274 = 0;
      v274[1] = 0LL;
    }
    v278 = v779;
    if ( v779 )
    {
      *((_DWORD *)v275 + 4) = v263;
      v279 = GetProcessHeap();
      v280 = HeapAlloc(v279, 8u, v263);
      v8 = 0LL;
      if ( !v280 )
        goto LABEL_379;
      v275[3] = v280;
      v256 = 0;
      memcpy_0(v280, v278, v263);
      v8 = 0LL;
    }
    else
    {
      *((_DWORD *)v275 + 4) = 0;
      v275[3] = 0LL;
    }
    v281 = v778;
    if ( v778 )
    {
      *((_DWORD *)v275 + 8) = v269;
      v282 = GetProcessHeap();
      v283 = HeapAlloc(v282, 8u, v269);
      v8 = 0LL;
      if ( !v283 )
        goto LABEL_379;
      v275[5] = v283;
      v256 = 0;
      memcpy_0(v283, v281, v269);
      v8 = 0LL;
    }
    else
    {
      *((_DWORD *)v275 + 8) = 0;
      v275[5] = 0LL;
    }
    v255 = v275;
    v275 = 0LL;
LABEL_391:
    if ( v275 )
    {
      v284 = (void *)v275[1];
      if ( v284 )
      {
        v285 = GetProcessHeap();
        HeapFree(v285, 0, v284);
        v275[1] = 0LL;
      }
      v286 = (void *)v275[3];
      if ( v286 )
      {
        v287 = GetProcessHeap();
        HeapFree(v287, 0, v286);
        v275[3] = 0LL;
      }
      v288 = (void *)v275[5];
      if ( v288 )
      {
        v289 = GetProcessHeap();
        HeapFree(v289, 0, v288);
        v275[5] = 0LL;
      }
      v290 = GetProcessHeap();
      HeapFree(v290, 0, v275);
      v8 = 0LL;
    }
    goto LABEL_399;
  }
  v228 = (v809 + 7) & 0xFFFFFFF8;
  if ( v228 >= v809 )
  {
    v835 = (v809 + 7) & 0xFFFFFFF8;
    v229 = RtlUIntAdd(v228, v227, &v835);
    v230 = v837;
    v3 = v229;
    if ( v229 >= 0 )
      v230 = v835;
    v837 = v230;
  }
  else
  {
    v3 = -1073741675;
  }
  if ( v3 < 0 )
    goto LABEL_486;
  if ( *((unsigned __int8 **)&v780 + 1) == v8 || (unsigned int)v780 <= 1 )
    goto LABEL_299;
  v231 = (unsigned int *)*((_QWORD *)&v780 + 1);
  dwBytes = *((_QWORD *)&v780 + 1);
  do
  {
    v232 = *v231;
    v3 = RtlULongLongAdd((unsigned __int64)v231, 4LL, &dwBytes);
    if ( v3 < 0 )
      goto LABEL_309;
    v3 = RtlULongLongAdd(dwBytes, v232, &dwBytes);
    if ( v3 < 0 )
      goto LABEL_309;
    v231 = (unsigned int *)dwBytes;
  }
  while ( v233 == -1 );
  v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v3 < 0 )
  {
LABEL_309:
    v8 = 0LL;
    goto LABEL_310;
  }
  v235 = dwBytes;
  v854 = v234;
  if ( !v234 )
    v235 = 0LL;
  v8 = 0LL;
  v882 = v235;
LABEL_310:
  if ( v3 < 0 )
    goto LABEL_486;
  if ( (unsigned int)v780 <= 2 )
  {
LABEL_299:
    v3 = -1073741811;
    goto LABEL_334;
  }
  v236 = (unsigned int *)*((_QWORD *)&v780 + 1);
  dwBytes = *((_QWORD *)&v780 + 1);
  do
  {
    v237 = *v236;
    v3 = RtlULongLongAdd((unsigned __int64)v236, 4LL, &dwBytes);
    if ( v3 < 0 )
      goto LABEL_320;
    v3 = RtlULongLongAdd(dwBytes, v237, &dwBytes);
    if ( v3 < 0 )
      goto LABEL_320;
    v236 = (unsigned int *)dwBytes;
  }
  while ( (unsigned int)(v239 + 1) < 2 );
  v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v3 < 0 )
  {
LABEL_320:
    v8 = 0LL;
    goto LABEL_321;
  }
  v241 = dwBytes;
  v242 = v240 == 0;
  v225 = v240;
  v8 = 0LL;
  if ( v242 )
    v241 = 0LL;
  v844 = v225;
  v897 = v241;
LABEL_321:
  if ( v3 < 0 )
    goto LABEL_486;
  LODWORD(dwBytes) = 4;
  v3 = RtlUIntAdd(4u, v238, &dwBytes);
  if ( v3 < 0
    || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0)
    || (v3 = RtlUIntAdd(dwBytes, v243, &dwBytes), v3 < 0)
    || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0) )
  {
    v244 = v839;
  }
  else
  {
    v3 = RtlUIntAdd(dwBytes, v225, &dwBytes);
    v244 = v839;
    if ( v3 >= 0 )
      v244 = dwBytes;
    v839 = v244;
  }
  if ( v3 < 0 )
    goto LABEL_486;
  if ( v244 <= 0x400000 )
  {
    v790 = v244;
    goto LABEL_334;
  }
  v3 = -2147418113;
LABEL_486:
  v372 = (void *)pcchLength;
  if ( pcchLength )
  {
    v373 = GetProcessHeap();
    HeapFree(v373, 0, v372);
    v8 = 0LL;
  }
  v374 = v841;
  if ( v841 )
  {
    v375 = (void *)*((_QWORD *)v841 + 1);
    if ( v375 )
    {
      v376 = GetProcessHeap();
      HeapFree(v376, 0, v375);
      v374[1] = 0LL;
    }
    v377 = (void *)v374[3];
    if ( v377 )
    {
      v378 = GetProcessHeap();
      HeapFree(v378, 0, v377);
      v374[3] = 0LL;
    }
    v379 = (void *)v374[5];
    if ( v379 )
    {
      v380 = GetProcessHeap();
      HeapFree(v380, 0, v379);
      v374[5] = 0LL;
    }
    v381 = GetProcessHeap();
    HeapFree(v381, 0, v374);
    v8 = 0LL;
    v841 = 0LL;
  }
  v382 = v804;
  if ( v804 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v382);
    v8 = 0LL;
  }
  v384 = v813;
  if ( v813 )
  {
    v385 = GetProcessHeap();
    HeapFree(v385, 0, v384);
    v8 = 0LL;
  }
  v386 = v815;
  if ( v815 )
  {
    v387 = (void *)*((_QWORD *)v815 + 1);
    if ( v387 )
    {
      v388 = GetProcessHeap();
      HeapFree(v388, 0, v387);
      v386[1] = 0LL;
    }
    v389 = (void *)v386[3];
    if ( v389 )
    {
      v390 = GetProcessHeap();
      HeapFree(v390, 0, v389);
      v386[3] = 0LL;
    }
    v391 = (void *)v386[5];
    if ( v391 )
    {
      v392 = GetProcessHeap();
      HeapFree(v392, 0, v391);
      v386[5] = 0LL;
    }
    v393 = GetProcessHeap();
    HeapFree(v393, 0, v386);
    v8 = 0LL;
  }
  v394 = v789;
  if ( v789 )
  {
    v395 = GetProcessHeap();
    HeapFree(v395, 0, v394);
    v8 = 0LL;
  }
  if ( v3 < 0 )
    goto LABEL_611;
  if ( !(_DWORD)v801 )
  {
LABEL_512:
    v3 = -1073425151;
    goto LABEL_611;
  }
  if ( *((unsigned __int8 **)&v801 + 1) == v8 || (unsigned int)v801 <= (unsigned int)v8 )
  {
    v3 = -1073741811;
  }
  else
  {
    dwBytes = *((_QWORD *)&v801 + 1);
    v3 = RtlULongLongAdd(*((unsigned __int64 *)&v801 + 1), 4LL, &dwBytes);
    if ( v3 < 0 )
    {
      v396 = v842;
      v397 = v903;
    }
    else
    {
      v397 = (int *)dwBytes;
      v842 = v396;
      if ( !v396 )
        v397 = (int *)v8;
      v903 = v397;
    }
    if ( v3 < 0 )
      goto LABEL_611;
    if ( v396 != 4 )
      goto LABEL_523;
    v808 = *v397;
  }
  if ( v3 < 0 )
    goto LABEL_611;
  v3 = v808;
  if ( v808 == -805306333 )
    v3 = -2147024774;
  v808 = v3;
  if ( v3 != -2147024774 && v3 < 0 )
    goto LABEL_611;
  if ( (_DWORD)v801 != 6 )
    goto LABEL_512;
  if ( *((unsigned __int8 **)&v801 + 1) == v8 )
  {
    v3 = -1073741811;
    goto LABEL_546;
  }
  v398 = *((_QWORD *)&v801 + 1);
  dwBytes = *((_QWORD *)&v801 + 1);
  do
  {
    v3 = RtlULongLongAdd(v398, 4LL, &dwBytes);
    if ( v3 < 0 )
    {
      v8 = 0LL;
      goto LABEL_542;
    }
    v400 = RtlULongLongAdd(dwBytes, v399, &dwBytes);
    v8 = 0LL;
    v3 = v400;
    if ( v400 < 0 )
      goto LABEL_542;
    v398 = dwBytes;
  }
  while ( v401 == -1 );
  v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v3 < 0 )
  {
LABEL_542:
    v402 = v846;
    v403 = v886;
    goto LABEL_543;
  }
  v403 = (_QWORD *)dwBytes;
  v846 = v402;
  if ( !v402 )
    v403 = v8;
  v886 = v403;
LABEL_543:
  if ( v3 < 0 )
    goto LABEL_611;
  if ( v402 != 8 )
  {
LABEL_523:
    v3 = -1073741789;
    goto LABEL_611;
  }
  v901 = *v403;
LABEL_546:
  if ( v3 < 0 )
    goto LABEL_611;
  if ( *((unsigned __int8 **)&v801 + 1) == v8 )
  {
    v3 = -1073741811;
    goto LABEL_562;
  }
  v404 = *((_QWORD *)&v801 + 1);
  dwBytes = *((_QWORD *)&v801 + 1);
  while ( 2 )
  {
    v3 = RtlULongLongAdd(v404, 4LL, &dwBytes);
    if ( v3 < 0 )
    {
      v8 = 0LL;
      goto LABEL_558;
    }
    v406 = RtlULongLongAdd(dwBytes, v405, &dwBytes);
    v8 = 0LL;
    v3 = v406;
    if ( v406 < 0 )
      goto LABEL_558;
    v404 = dwBytes;
    if ( (unsigned int)(v407 + 1) < 2 )
      continue;
    break;
  }
  v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v3 < 0 )
  {
LABEL_558:
    v408 = v862;
    v409 = v899;
    goto LABEL_559;
  }
  v409 = (_DWORD *)dwBytes;
  v862 = v408;
  if ( !v408 )
    v409 = v8;
  v899 = v409;
LABEL_559:
  if ( v3 < 0 )
    goto LABEL_611;
  if ( v408 != 4 )
    goto LABEL_523;
  v858 = *v409;
LABEL_562:
  if ( v3 >= 0 )
  {
    if ( *((unsigned __int8 **)&v801 + 1) == v8 )
    {
      v3 = -1073741811;
      goto LABEL_611;
    }
    v410 = *((_QWORD *)&v801 + 1);
    dwBytes = *((_QWORD *)&v801 + 1);
    while ( 1 )
    {
      v3 = RtlULongLongAdd(v410, 4LL, &dwBytes);
      if ( v3 < 0 )
        break;
      v3 = RtlULongLongAdd(dwBytes, v411, &dwBytes);
      if ( v3 < 0 )
        break;
      v410 = dwBytes;
      if ( (unsigned int)(v412 + 1) >= 3 )
      {
        v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        if ( v3 >= 0 )
        {
          v414 = dwBytes;
          v848 = v413;
          if ( !v413 )
            v414 = 0LL;
          v888 = v414;
        }
        break;
      }
    }
    if ( v3 < 0 )
      goto LABEL_586;
    v415 = (unsigned int *)*((_QWORD *)&v801 + 1);
    dwBytes = *((_QWORD *)&v801 + 1);
    do
    {
      v416 = *v415;
      v3 = RtlULongLongAdd((unsigned __int64)v415, 4LL, &dwBytes);
      if ( v3 < 0 )
        goto LABEL_582;
      v3 = RtlULongLongAdd(dwBytes, v416, &dwBytes);
      if ( v3 < 0 )
        goto LABEL_582;
      v415 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v417 + 1) < 4 );
    v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v3 < 0 )
    {
LABEL_582:
      v418 = v856;
      v419 = v906;
      goto LABEL_583;
    }
    v419 = (unsigned int *)dwBytes;
    v856 = v418;
    if ( !v418 )
      v419 = 0LL;
    v906 = v419;
LABEL_583:
    if ( v3 < 0 )
    {
      v420 = v850;
    }
    else
    {
      if ( v418 != 4 )
        goto LABEL_585;
      v420 = *v419;
      v850 = *v419;
    }
    if ( v3 < 0 )
      goto LABEL_586;
    v421 = (unsigned int *)*((_QWORD *)&v801 + 1);
    dwBytes = *((_QWORD *)&v801 + 1);
    do
    {
      v422 = *v421;
      v3 = RtlULongLongAdd((unsigned __int64)v421, 4LL, &dwBytes);
      if ( v3 < 0 )
        goto LABEL_598;
      v3 = RtlULongLongAdd(dwBytes, v422, &dwBytes);
      if ( v3 < 0 )
        goto LABEL_598;
      v421 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v425 + 1) < 5 );
    v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v3 < 0 )
    {
LABEL_598:
      v426 = v860;
      v427 = v890;
      goto LABEL_599;
    }
    v427 = (_DWORD *)dwBytes;
    v860 = v426;
    if ( !v426 )
      v427 = 0LL;
    v890 = v427;
LABEL_599:
    if ( v3 < 0 )
    {
      v428 = v836;
LABEL_603:
      if ( v3 < 0 )
        goto LABEL_586;
      if ( v875 != v901 )
      {
        v3 = -1073425151;
        goto LABEL_586;
      }
      v831 = v858;
      v829 = v420;
      v819 = v428;
      if ( v420 > 4 || v423 > 4 )
      {
        v3 = -2147024774;
        goto LABEL_586;
      }
      memcpy_0(v865, v424, v423);
      v8 = 0LL;
      if ( v808 )
        v3 = v808;
    }
    else
    {
      if ( v426 == 4 )
      {
        v428 = *v427;
        v836 = *v427;
        goto LABEL_603;
      }
LABEL_585:
      v3 = -1073741789;
LABEL_586:
      v8 = 0LL;
    }
  }
LABEL_611:
  v4 = v775;
LABEL_612:
  v5 = v777;
LABEL_613:
  v429 = (void *)*((_QWORD *)&v780 + 1);
  *(_QWORD *)&v780 = 0LL;
  if ( *((_QWORD *)&v780 + 1) )
  {
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v429);
    v8 = 0LL;
    *((_QWORD *)&v780 + 1) = 0LL;
  }
  v431 = (void *)*((_QWORD *)&v801 + 1);
  *(_QWORD *)&v801 = 0LL;
  if ( *((_QWORD *)&v801 + 1) )
  {
    v432 = GetProcessHeap();
    HeapFree(v432, 0, v431);
    v8 = 0LL;
    *((_QWORD *)&v801 + 1) = 0LL;
  }
  if ( v4 )
  {
    v433 = GetProcessHeap();
    HeapFree(v433, 0, v4);
    v8 = 0LL;
  }
  if ( v5 )
  {
    v434 = GetProcessHeap();
    HeapFree(v434, 0, v5);
    v8 = 0LL;
  }
  if ( v3 < 0 )
    goto LABEL_1031;
  if ( v819 == (_DWORD)v8 )
    goto LABEL_1028;
  v776 = v8;
  *(_QWORD *)((char *)&v787 + 4) = 0LL;
  v435 = v8;
  HIDWORD(v787) = 0;
  v436 = v8;
  *(_QWORD *)((char *)&v825 + 4) = 0LL;
  HIDWORD(v825) = 0;
  LODWORD(v787) = (_DWORD)v8;
  LODWORD(v825) = (_DWORD)v8;
  v863 = (int)v8;
  v892 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v866 = 160LL;
  v437 = GetProcessHeap();
  v438 = HeapAlloc(v437, 8u, 0xA0uLL);
  v8 = 0LL;
  v439 = v438;
  if ( !v438 )
    goto LABEL_1020;
  memcpy_0(v438, v892, v866);
  v440 = (unsigned int)v866;
  v435 = v439;
  v778 = v439;
  v874 = 8LL;
  v895 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v441 = GetProcessHeap();
  v442 = (unsigned __int8 *)HeapAlloc(v441, 8u, 8uLL);
  v8 = 0LL;
  v443 = v442;
  if ( !v442 )
    goto LABEL_1019;
  memcpy_0(v442, v895, v874);
  v444 = v874;
  v776 = v443;
  v894 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v779) < 0 )
    goto LABEL_667;
  v810 = (int)v779;
  if ( (int)RtlUIntAdd(0, (int)v779, &dwBytes) < 0 )
    goto LABEL_667;
  if ( (int)RtlUIntAdd(v445, v440, &v779) < 0 )
    goto LABEL_667;
  v810 = (int)v779;
  v446 = RtlUIntAdd(dwBytes, (int)v779, &dwBytes);
  if ( (v448 | v446) < 0 )
    goto LABEL_667;
  if ( (int)RtlUIntAdd(v447, v444, &v779) < 0 )
    goto LABEL_667;
  v810 = (int)v779;
  v449 = RtlUIntAdd(dwBytes, (int)v779, &dwBytes);
  if ( (v451 | v449) < 0 )
    goto LABEL_667;
  if ( (int)RtlUIntAdd(v450, (int)v8 + 8, &v779) < 0 )
    goto LABEL_667;
  v810 = (int)v779;
  v452 = RtlUIntAdd(dwBytes, (int)v779, &dwBytes);
  if ( (v453 | v452) < 0 )
    goto LABEL_667;
  DWORD1(v787) = dwBytes;
  v454 = dwBytes;
  v455 = GetProcessHeap();
  v456 = HeapAlloc(v455, 8u, v454);
  v8 = 0LL;
  if ( !v456 )
    goto LABEL_667;
  *((_QWORD *)&v787 + 1) = v456;
  LODWORD(v787) = 0;
  v457 = 4;
  v828 = 4;
  if ( &v828 )
  {
    v458 = RtlULongLongAdd((unsigned __int64)v456, 4LL, &v793);
    if ( v458 >= 0 && v459 + 2 <= (unsigned int *)((char *)v459 + DWORD1(v787)) )
    {
      v460 = v793;
      *v459 = v457;
      *v460 = v828;
      LODWORD(v787) = v787 + 1;
      goto LABEL_639;
    }
    goto LABEL_667;
  }
  v458 = -1073741811;
LABEL_639:
  if ( v458 < 0 )
  {
LABEL_667:
    v435 = v439;
    v436 = v443;
    goto LABEL_1020;
  }
  if ( !(_DWORD)v440 )
  {
    v466 = -1073741811;
    goto LABEL_653;
  }
  if ( *((unsigned __int8 **)&v787 + 1) != v8 )
  {
    v461 = (int *)*((_QWORD *)&v787 + 1);
    v789 = (LPVOID)*((_QWORD *)&v787 + 1);
    if ( (_DWORD)v787 )
    {
      while ( (int)RtlUIntAdd(4u, *v461, &dwBytes) >= 0 )
      {
        v843 = dwBytes;
        if ( (int)RtlULongLongAdd(v462, (unsigned int)dwBytes, &v789) < 0 )
        {
LABEL_666:
          v8 = 0LL;
          goto LABEL_667;
        }
        v461 = (int *)v789;
        if ( v463 + 1 >= (unsigned int)v787 )
          goto LABEL_649;
      }
      goto LABEL_1030;
    }
LABEL_649:
    v464 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &v793);
    v8 = 0LL;
    v466 = v464;
    if ( v464 < 0 || (unsigned __int64)v465 + v440 + 4 > *((_QWORD *)&v787 + 1) + (unsigned __int64)DWORD1(v787) )
      goto LABEL_667;
    v467 = v793;
    *v465 = v440;
    memcpy_0(v467, v439, v440);
    LODWORD(v787) = v787 + 1;
    v8 = 0LL;
    v457 = 4;
LABEL_653:
    if ( v466 < 0 )
      goto LABEL_667;
    goto LABEL_654;
  }
  if ( (int)RtlUIntAdd(v457, v440, &dwBytes) < 0 )
    goto LABEL_667;
  v843 = dwBytes;
  if ( (int)RtlUIntAdd(DWORD1(v787), dwBytes, (_DWORD *)&v787 + 1) < 0 )
    goto LABEL_667;
  LODWORD(v787) = v787 + 1;
LABEL_654:
  if ( !v444 )
  {
    v474 = -1073741811;
    goto LABEL_669;
  }
  if ( *((unsigned __int8 **)&v787 + 1) != v8 )
  {
    v469 = (int *)*((_QWORD *)&v787 + 1);
    v789 = (LPVOID)*((_QWORD *)&v787 + 1);
    if ( (_DWORD)v787 )
    {
      while ( (int)RtlUIntAdd(4u, *v469, &dwBytes) >= 0 )
      {
        v845 = dwBytes;
        if ( (int)RtlULongLongAdd(v470, (unsigned int)dwBytes, &v789) < 0 )
          goto LABEL_666;
        v469 = (int *)v789;
        if ( v471 + 1 >= (unsigned int)v787 )
          goto LABEL_663;
      }
      goto LABEL_1030;
    }
LABEL_663:
    v472 = RtlULongLongAdd((unsigned __int64)v469, 4LL, &v793);
    v8 = 0LL;
    v474 = v472;
    if ( v472 < 0 || (unsigned __int64)v473 + v444 + 4 > *((_QWORD *)&v787 + 1) + (unsigned __int64)DWORD1(v787) )
      goto LABEL_667;
    v475 = v793;
    *v473 = v444;
    memcpy_0(v475, v443, v444);
    LODWORD(v787) = v787 + 1;
    v8 = 0LL;
LABEL_669:
    if ( v474 < 0 )
      goto LABEL_667;
    v468 = 4;
    goto LABEL_671;
  }
  if ( (int)RtlUIntAdd(v457, v444, &dwBytes) < 0 )
    goto LABEL_667;
  v845 = dwBytes;
  if ( (int)RtlUIntAdd(DWORD1(v787), dwBytes, (_DWORD *)&v787 + 1) < 0 )
    goto LABEL_667;
  LODWORD(v787) = v787 + 1;
LABEL_671:
  v868 = v894;
  if ( !&v868 )
  {
    v481 = -1073741811;
    goto LABEL_684;
  }
  if ( *((unsigned __int8 **)&v787 + 1) != v8 )
  {
    v476 = (int *)*((_QWORD *)&v787 + 1);
    v789 = (LPVOID)*((_QWORD *)&v787 + 1);
    if ( (_DWORD)v787 )
    {
      while ( (int)RtlUIntAdd(4u, *v476, &dwBytes) >= 0 )
      {
        v847 = dwBytes;
        if ( (int)RtlULongLongAdd(v477, (unsigned int)dwBytes, &v789) < 0 )
          break;
        v476 = (int *)v789;
        if ( v478 + 1 >= (unsigned int)v787 )
          goto LABEL_680;
      }
LABEL_1030:
      v435 = v439;
      v436 = v443;
      v8 = 0LL;
      goto LABEL_1020;
    }
LABEL_680:
    v479 = RtlULongLongAdd((unsigned __int64)v476, 4LL, &v793);
    v8 = 0LL;
    v481 = v479;
    if ( v479 < 0 || (unsigned __int64)(v480 + 3) > *((_QWORD *)&v787 + 1) + (unsigned __int64)DWORD1(v787) )
      goto LABEL_667;
    v482 = v793;
    *v480 = 8;
    *v482 = v868;
    LODWORD(v787) = v787 + 1;
LABEL_684:
    if ( v481 < 0 )
      goto LABEL_667;
    goto LABEL_685;
  }
  if ( (int)RtlUIntAdd(v468, 8, &dwBytes) < 0 )
    goto LABEL_667;
  v847 = dwBytes;
  if ( (int)RtlUIntAdd(DWORD1(v787), dwBytes, (_DWORD *)&v787 + 1) < 0 )
    goto LABEL_667;
  LODWORD(v787) = v787 + 1;
LABEL_685:
  if ( (int)RtlUIntAdd(v468, v468, &dwBytes) < 0 )
    goto LABEL_667;
  v855 = dwBytes;
  LODWORD(v777) = dwBytes;
  if ( (int)RtlUIntAdd(v483, 8, &dwBytes) < 0 )
    goto LABEL_667;
  v855 = dwBytes;
  if ( (int)RtlUIntAdd(v484, dwBytes, &v777) < 0 )
    goto LABEL_667;
  v485 = v8;
  v840 = v8;
  v781 = v8;
  v486 = (unsigned int)v8;
  v789 = v8;
  v487 = v8;
  LODWORD(v779) = (_DWORD)v8;
  v807 = v8;
  v791 = (unsigned int)v8;
  v815 = v8;
  v813 = v8;
  v799 = (unsigned int)v8;
  v872 = __rdtsc();
  v795 = 8;
  v488 = RtlUIntAdd(8u, SDWORD1(v787), &v795);
  if ( v488 >= 0 )
  {
    v489 = (v795 + 7) & 0xFFFFFFF8;
    if ( v489 >= v795 )
    {
      v795 = (v795 + 7) & 0xFFFFFFF8;
      v490 = v489;
      v491 = GetProcessHeap();
      v492 = (char *)HeapAlloc(v491, 8u, v490);
      v8 = 0LL;
      v493 = v492;
      if ( v492 )
      {
        dwBytes = (SIZE_T)v492;
        *(_DWORD *)v492 = v787;
        v488 = RtlULongLongAdd((unsigned __int64)v492, 4LL, &dwBytes);
        if ( v488 >= 0 )
        {
          v495 = dwBytes;
          *(_DWORD *)dwBytes = DWORD1(v787);
          v488 = RtlULongLongAdd(v495, v494, &dwBytes);
          if ( v488 >= 0 )
          {
            *(_QWORD *)&v493[v795 - 8] = v872;
            memcpy_0((void *)dwBytes, *((const void **)&v787 + 1), DWORD1(v787));
            v486 = v795;
            v8 = 0LL;
            v781 = v493;
            v493 = 0LL;
          }
        }
        if ( v493 )
        {
          v496 = GetProcessHeap();
          HeapFree(v496, 0, v493);
          v8 = 0LL;
        }
        v485 = (unsigned __int8 *)v781;
      }
      else
      {
        v488 = -1073741801;
        v485 = v487;
      }
    }
    else
    {
      v488 = -1073741675;
    }
  }
  v497 = v488 | 0x10000000;
  if ( v497 < 0 )
    goto LABEL_975;
  v881 = (__int64 *)v8;
  v498 = v8;
  v883 = (__int64)v8;
  v885 = v8;
  v887 = (__int64)v8;
  v849 = v8;
  v879 = (SIZE_T)v8;
  v797 = (SIZE_T)v8;
  if ( v485 )
  {
    v500 = v486;
    pcchLength = v486;
    if ( v486
      && (v792 = v486 + 8LL, v501 = DirectUI::HAlloc((DirectUI *)v792), v8 = 0LL, v804 = v501, (v502 = v501) != 0LL) )
    {
      v503 = 0;
      v504 = 0LL;
      LOBYTE(dwBytes) = 0;
      if ( v500 )
      {
        do
          v503 ^= v485[v504++];
        while ( v504 < v500 );
        LOBYTE(dwBytes) = v503;
      }
      v505 = -1;
      v786 = 0;
      v782 = -1;
      v506 = v485;
      LODWORD(v803) = 0;
      v507 = v502;
      v788 = 0;
      v508 = 0;
      v509 = v500 & 7;
      if ( (v500 & 7) != 0 )
      {
        LODWORD(v803) = 0;
        v510 = 0;
        v788 = 0;
        v511 = 56;
        do
        {
          v512 = *v506;
          if ( v508 >= 4 )
          {
            v513 = v788;
            v510 |= v512 << v511;
          }
          else
          {
            v513 = (v512 << (v511 - 32)) | v788;
            v788 = v513;
          }
          ++v506;
          ++v508;
          v511 -= 8;
        }
        while ( v508 < v509 );
        LODWORD(v803) = v510;
        v508 = v513 ^ 0xE50112F9;
        v514 = v510 ^ 0x654C284A;
        v786 = v513 ^ 0xE50112F9;
        v515 = 0;
        v782 = v510 ^ 0x654C284A;
        if ( (v500 & 7) != 0 )
        {
          do
          {
            if ( v515 >= 4 )
            {
              v514 = __ROL4__(v514, 8);
              *v507 = v514;
            }
            else
            {
              v508 = __ROL4__(v508, 8);
              *v507 = v508;
            }
            ++v507;
            ++v515;
          }
          while ( v515 < v509 );
          v508 = v786;
          v514 = v782;
        }
        v516 = v509 - 4;
        if ( v509 - 4 <= 0 )
        {
          v782 = 0;
          v505 = 0;
          if ( v516 < 0 )
          {
            v508 = (unsigned int)v508 >> (-8 * v516) << (-8 * v516);
            v786 = v508;
          }
        }
        else
        {
          v505 = v514 >> (8 * (4 - v516)) << (8 * (4 - v516));
          v782 = v505;
        }
      }
      v517 = v500 >> 3;
      if ( v500 >> 3 )
      {
        v518 = (int)v803;
        v519 = v507 + 7;
        v520 = v788;
        v521 = v506 + 2;
        do
        {
          v522 = v521[1] | ((*v521 | ((*(v521 - 1) | (*(v521 - 2) << 8)) << 8)) << 8);
          v523 = v521[5];
          v524 = (v521[4] | ((v521[3] | (v521[2] << 8)) << 8)) << 8;
          v521 += 8;
          v525 = v523 | v524;
          v526 = v525 ^ v505;
          v527 = v522 ^ (__ROR4__(v526, 15) + 1219 * __ROR4__(v526 ^ 0xB68EEDF9, 2)) ^ v508;
          v528 = __ROL4__(v527, 4) ^ (53745 * __ROR4__(v527 + 1232146951, 11)) ^ v526;
          v529 = (60921 * __ROR4__(v528 + 772733757, 8) - __ROR4__(v528, 16)) ^ v527;
          v530 = (__ROL4__(v529, 11) + 46734 * __ROL4__(v529 ^ 0x4C3, 4)) ^ v528;
          v531 = (1219 * __ROL4__(v530 ^ 0xB68E, 2) - __ROL4__(v530, 13)) ^ v529;
          v532 = (v531 >> 11) ^ (53745 * (v531 ^ 0xEDF9)) ^ v530;
          v533 = (v532 >> 12) ^ (60921 * __ROL4__(v532 - 53745, 4)) ^ v531;
          v534 = (1219 * (__ROR4__(v533, 11) - 46734)) ^ v532;
          v535 = (__ROR4__(v534, 1) + 1219 * __ROR4__(-1232146951 - v534, 14)) ^ v533;
          v536 = v535 ^ v534 ^ 0x677FE93A;
          v537 = (60921 * __ROL4__(v536 ^ 0xD1F104C3, 1) - (v536 >> 1)) ^ v535;
          v538 = (-772733757 - (v537 ^ 0xB68EEDF9)) ^ v536;
          v539 = (v538 >> 15) ^ (1219 * __ROL4__(v538 - 60921, 3)) ^ v537;
          v540 = (53745 * (v539 - 60921) - (v539 >> 13)) ^ v538;
          v541 = __ROR4__(v540, 11) ^ (60921 * __ROR4__(-772733757 - v540, 9)) ^ v539;
          v542 = (v541 + 772687023) ^ v540;
          v543 = (1219 * (v542 ^ 0xD1F1) - __ROR4__(v542, 7)) ^ v541;
          v544 = (53745 * __ROL4__(v543 ^ 0xB68E, 4) - __ROR4__(v543, 16)) ^ v542;
          v545 = (__ROR4__(v544, 4) + 60921 * __ROR4__(-772733757 - v544, 10)) ^ v543;
          v546 = __ROR4__(v545, 9) ^ (46734 * __ROR4__(v545 + 772733757, 4)) ^ v544;
          v547 = (1219 * __ROL4__(v546 ^ 0xB68EEDF9, 8) - __ROL4__(v546, 2)) ^ v545;
          v548 = (53745 * __ROR4__(-1232146951 - v547, 11) - __ROR4__(v547, 12)) ^ v546;
          v549 = (v548 >> 8) ^ (60921 * (v548 ^ 0xD1F1)) ^ v547;
          v786 = v520 ^ v549;
          v520 = v522;
          v782 = v518 ^ v549 ^ v548 ^ 0x677FE93A;
          v518 = v525;
          *(v519 - 4) = v786;
          v786 = __ROR4__(v786, 8);
          *v519 = v782;
          v519 += 8;
          v782 = __ROR4__(v782, 8);
          *(v519 - 13) = v786;
          v786 = __ROR4__(v786, 8);
          *(v519 - 9) = v782;
          v782 = __ROR4__(v782, 8);
          *(v519 - 14) = v786;
          v786 = __ROR4__(v786, 8);
          *(v519 - 10) = v782;
          v782 = __ROR4__(v782, 8);
          *(v519 - 15) = v786;
          *(v519 - 11) = v782;
          v508 = __ROR4__(v786, 8);
          v505 = __ROR4__(v782, 8);
          v786 = v508;
          v782 = v505;
          --v517;
        }
        while ( v517 );
        v503 = dwBytes;
        v498 = (_QWORD *)v797;
        v500 = pcchLength;
        v502 = v804;
      }
      *(_QWORD *)&v502[v500] = v503;
      v550 = v792;
      v879 = v792;
      v849 = v502;
      v881 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v883 = 8LL;
      v887 = 160LL;
      v885 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v551 = GetProcessHeap();
      v552 = HeapAlloc(v551, 8u, 0x30uLL);
      v8 = 0LL;
      v553 = v552;
      if ( v552 )
      {
        *v552 = v550;
        v554 = GetProcessHeap();
        v555 = HeapAlloc(v554, 8u, v550);
        v8 = 0LL;
        if ( !v555 )
          goto LABEL_730;
        *((_QWORD *)v553 + 1) = v555;
        memcpy_0(v555, v502, v550);
        v553[4] = 160;
        v556 = GetProcessHeap();
        v557 = HeapAlloc(v556, 8u, 0xA0uLL);
        v8 = 0LL;
        if ( !v557 )
          goto LABEL_730;
        *((_QWORD *)v553 + 3) = v557;
        *v557 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v557[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v557[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v557[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v557[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v557[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v557[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v557[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v557[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v557[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v553[8] = 8;
        v558 = GetProcessHeap();
        v559 = HeapAlloc(v558, 8u, 8uLL);
        v8 = 0LL;
        if ( v559 )
        {
          *((_QWORD *)v553 + 5) = v559;
          v498 = v553;
          *v559 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v499 = 0;
          v553 = 0LL;
        }
        else
        {
LABEL_730:
          v499 = -1073741801;
        }
        if ( v553 )
        {
          v560 = (void *)*((_QWORD *)v553 + 1);
          if ( v560 )
          {
            v561 = GetProcessHeap();
            HeapFree(v561, 0, v560);
            *((_QWORD *)v553 + 1) = 0LL;
          }
          v562 = (void *)*((_QWORD *)v553 + 3);
          if ( v562 )
          {
            v563 = GetProcessHeap();
            HeapFree(v563, 0, v562);
            *((_QWORD *)v553 + 3) = 0LL;
          }
          v564 = (void *)*((_QWORD *)v553 + 5);
          if ( v564 )
          {
            v565 = GetProcessHeap();
            HeapFree(v565, 0, v564);
            *((_QWORD *)v553 + 5) = 0LL;
          }
          v566 = GetProcessHeap();
          HeapFree(v566, 0, v553);
          v8 = 0LL;
        }
      }
      else
      {
        v499 = -1073741801;
      }
      v487 = (unsigned __int8 *)v807;
      if ( v499 >= 0 )
      {
        v840 = v498;
        v498 = 0LL;
      }
    }
    else
    {
      v499 = -1073741823;
    }
    v567 = v849;
    if ( v849 )
    {
      v568 = GetProcessHeap();
      HeapFree(v568, 0, v567);
      v8 = 0LL;
      v849 = 0LL;
    }
    if ( v498 )
    {
      v569 = (void *)v498[1];
      if ( v569 )
      {
        v570 = GetProcessHeap();
        HeapFree(v570, 0, v569);
        v498[1] = 0LL;
      }
      v571 = (void *)v498[3];
      if ( v571 )
      {
        v572 = GetProcessHeap();
        HeapFree(v572, 0, v571);
        v498[3] = 0LL;
      }
      v573 = (void *)v498[5];
      if ( v573 )
      {
        v574 = GetProcessHeap();
        HeapFree(v574, 0, v573);
        v498[5] = 0LL;
      }
      v575 = GetProcessHeap();
      HeapFree(v575, 0, v498);
      v8 = 0LL;
    }
  }
  else
  {
    v499 = -1073741811;
  }
  v497 = v499 | 0x10000000;
  if ( v497 < 0 )
    goto LABEL_975;
  v576 = (const void **)v840;
  LODWORD(dwBytes) = 4;
  v577 = RtlUIntAdd(4u, *(_DWORD *)v840, &dwBytes);
  if ( v577 < 0
    || (v577 = RtlUIntAdd(dwBytes, 4, &dwBytes), v577 < 0)
    || (v577 = RtlUIntAdd(dwBytes, *((_DWORD *)v576 + 4), &dwBytes), v577 < 0)
    || (v577 = RtlUIntAdd(dwBytes, 4, &dwBytes), v577 < 0) )
  {
    v578 = v816;
  }
  else
  {
    v577 = RtlUIntAdd(dwBytes, *((_DWORD *)v576 + 8), &dwBytes);
    v578 = v816;
    if ( v577 >= 0 )
      v578 = dwBytes;
    v816 = v578;
  }
  if ( v577 >= 0 )
  {
    v579 = v578;
    v580 = GetProcessHeap();
    v581 = HeapAlloc(v580, 8u, v579);
    v8 = 0LL;
    v582 = v581;
    if ( v581 )
    {
      dwBytes = (SIZE_T)v581;
      *v581 = *(_DWORD *)v576;
      v577 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &dwBytes);
      if ( v577 >= 0 )
      {
        memcpy_0((void *)dwBytes, v576[1], *(unsigned int *)v576);
        v583 = RtlULongLongAdd(dwBytes, *(unsigned int *)v576, &dwBytes);
        v8 = 0LL;
        v577 = v583;
        if ( v583 >= 0 )
        {
          v584 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v576 + 4);
          v577 = RtlULongLongAdd(v584, 4LL, &dwBytes);
          if ( v577 >= 0 )
          {
            memcpy_0((void *)dwBytes, v576[3], *((unsigned int *)v576 + 4));
            v585 = RtlULongLongAdd(dwBytes, *((unsigned int *)v576 + 4), &dwBytes);
            v8 = 0LL;
            v577 = v585;
            if ( v585 >= 0 )
            {
              v586 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v576 + 8);
              v577 = RtlULongLongAdd(v586, 4LL, &dwBytes);
              if ( v577 >= 0 )
              {
                memcpy_0((void *)dwBytes, v576[5], *((unsigned int *)v576 + 8));
                v587 = RtlULongLongAdd(dwBytes, *((unsigned int *)v576 + 8), &dwBytes);
                v8 = 0LL;
                v577 = v587;
                if ( v587 >= 0 )
                {
                  v789 = v582;
                  v582 = 0LL;
                  LODWORD(v779) = v816;
                }
              }
            }
          }
        }
      }
      if ( v582 )
      {
        v588 = GetProcessHeap();
        HeapFree(v588, 0, v582);
        v8 = 0LL;
      }
    }
    else
    {
      v577 = -1073741801;
    }
  }
  v497 = v577 | 0x10000000;
  if ( v497 < 0 )
    goto LABEL_975;
  v589 = (int)v8;
  v889 = (SIZE_T)v8;
  v859 = (int)v8;
  v857 = (int)v8;
  v891 = (SIZE_T)v8;
  v818 = 8;
  v590 = RtlUIntAdd(8u, (int)v777, &v818);
  v497 = v590 | 0x10000000;
  if ( v590 >= 0 )
  {
    v592 = (v818 + 7) & 0xFFFFFFF8;
    if ( v592 >= v818 )
    {
      v830 = (v818 + 7) & 0xFFFFFFF8;
      v593 = RtlUIntAdd(v592, v591, &v830);
      v594 = v832;
      v497 = v593;
      if ( v593 >= 0 )
        v594 = v830;
      v832 = v594;
    }
    else
    {
      v497 = -1073741675;
    }
    if ( v497 < 0 )
      goto LABEL_975;
    if ( *((unsigned __int8 **)&v787 + 1) == v8 || (unsigned int)v787 <= 1 )
    {
      v497 = -1073741811;
    }
    else
    {
      v595 = (unsigned int *)*((_QWORD *)&v787 + 1);
      dwBytes = *((_QWORD *)&v787 + 1);
      do
      {
        v596 = *v595;
        v497 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &dwBytes);
        if ( v497 < 0 )
          goto LABEL_795;
        v497 = RtlULongLongAdd(dwBytes, v596, &dwBytes);
        if ( v497 < 0 )
          goto LABEL_795;
        v595 = (unsigned int *)dwBytes;
      }
      while ( v597 == -1 );
      v497 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
      if ( v497 < 0 )
      {
LABEL_795:
        v8 = 0LL;
        goto LABEL_796;
      }
      v599 = dwBytes;
      v857 = v598;
      if ( !v598 )
        v599 = 0LL;
      v8 = 0LL;
      v889 = v599;
LABEL_796:
      if ( v497 >= 0 )
      {
        if ( (unsigned int)v787 <= 2 )
        {
          v497 = -1073741811;
          goto LABEL_799;
        }
        v604 = (unsigned int *)*((_QWORD *)&v787 + 1);
        dwBytes = *((_QWORD *)&v787 + 1);
        do
        {
          v605 = *v604;
          v497 = RtlULongLongAdd((unsigned __int64)v604, 4LL, &dwBytes);
          if ( v497 < 0 )
            goto LABEL_810;
          v497 = RtlULongLongAdd(dwBytes, v605, &dwBytes);
          if ( v497 < 0 )
            goto LABEL_810;
          v604 = (unsigned int *)dwBytes;
        }
        while ( (unsigned int)(v607 + 1) < 2 );
        v497 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        if ( v497 < 0 )
        {
LABEL_810:
          v8 = 0LL;
          goto LABEL_811;
        }
        v609 = dwBytes;
        v242 = v608 == 0;
        v589 = v608;
        v8 = 0LL;
        if ( v242 )
          v609 = 0LL;
        v859 = v589;
        v891 = v609;
LABEL_811:
        if ( v497 >= 0 )
        {
          LODWORD(dwBytes) = 4;
          v497 = RtlUIntAdd(4u, v606, &dwBytes);
          if ( v497 < 0
            || (v497 = RtlUIntAdd(dwBytes, 4, &dwBytes), v497 < 0)
            || (v497 = RtlUIntAdd(dwBytes, v610, &dwBytes), v497 < 0)
            || (v497 = RtlUIntAdd(dwBytes, 4, &dwBytes), v497 < 0) )
          {
            v611 = v834;
          }
          else
          {
            v497 = RtlUIntAdd(dwBytes, v589, &dwBytes);
            v611 = v834;
            if ( v497 >= 0 )
              v611 = dwBytes;
            v834 = v611;
          }
          if ( v497 >= 0 )
          {
            if ( v611 <= 0x400000 )
            {
              v791 = v611;
              goto LABEL_799;
            }
            v497 = -2147418113;
          }
        }
        goto LABEL_975;
      }
    }
  }
LABEL_799:
  if ( v497 >= 0 )
  {
    v600 = v791;
    v601 = (int)v8;
    v602 = GetProcessHeap();
    v603 = (unsigned __int8 *)HeapAlloc(v602, 8u, v600);
    v8 = 0LL;
    if ( v603 )
    {
      v487 = v603;
      v807 = v603;
    }
    else
    {
      v601 = -1073741801;
    }
    v497 = v601 | 0x10000000;
    if ( v497 >= 0 )
    {
      v612 = v789;
      if ( !v789 || !v487 )
      {
        v497 = -2147024809;
        goto LABEL_975;
      }
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v613 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v908 = (int)v779;
        v909 = v791;
        v907[0] = v612;
        v907[1] = v487;
        v910 = 0;
        v616 = ((__int64 (__fastcall *)(__int64, _QWORD *))v613)(134LL, v907);
        v615 = v791;
        v8 = 0LL;
        v497 = v616 | 0x10000000;
        if ( v616 >= 0 )
          v615 = v909;
        v791 = v615;
      }
      else
      {
        v614 = GetLastError();
        v8 = 0LL;
        v497 = v614;
        if ( v614 > 0 )
          v497 = (unsigned __int16)v614 | 0x80070000;
        if ( v497 >= 0 )
          v497 = -2147467259;
        v615 = v791;
      }
      if ( v497 == -805306333 )
      {
        v497 = -2147024774;
        goto LABEL_975;
      }
      if ( v497 >= 0 )
      {
        LODWORD(dwBytes) = 0;
        v617 = 0LL;
        v777 = v487;
        if ( v615 < 4 )
        {
          v618 = -1073741762;
          goto LABEL_898;
        }
        LODWORD(v779) = *(_DWORD *)v487;
        v618 = RtlULongLongAdd((unsigned __int64)v487, 4LL, &v777);
        if ( v618 < 0 )
          goto LABEL_897;
        v618 = RtlUIntAdd(0, v619, &dwBytes);
        if ( v618 < 0 )
          goto LABEL_897;
        if ( v620 - (int)dwBytes < (unsigned int)v621 )
          goto LABEL_847;
        v804 = v777;
        pcchLength = v621;
        v618 = RtlULongLongAdd((unsigned __int64)v777, v621, &v777);
        if ( v618 < 0 || (v618 = RtlUIntAdd(dwBytes, v622, &dwBytes), v618 < 0) )
        {
LABEL_897:
          v8 = 0LL;
        }
        else
        {
          if ( (unsigned int)(v623 - dwBytes) < 4 )
            goto LABEL_847;
          v624 = *(unsigned int *)v777;
          v618 = RtlULongLongAdd((unsigned __int64)v777, 4LL, &v777);
          if ( v618 < 0 )
            goto LABEL_897;
          v618 = RtlUIntAdd(dwBytes, v625, &dwBytes);
          if ( v618 < 0 )
            goto LABEL_897;
          if ( v626 - (int)dwBytes < (unsigned int)v624 )
            goto LABEL_847;
          v803 = v777;
          v618 = RtlULongLongAdd((unsigned __int64)v777, (unsigned int)v624, &v777);
          if ( v618 < 0 )
            goto LABEL_897;
          v618 = RtlUIntAdd(dwBytes, v627, &dwBytes);
          if ( v618 < 0 )
            goto LABEL_897;
          if ( (unsigned int)(v628 - dwBytes) < 4 )
            goto LABEL_847;
          v629 = *(unsigned int *)v777;
          v618 = RtlULongLongAdd((unsigned __int64)v777, 4LL, &v777);
          if ( v618 < 0 )
            goto LABEL_897;
          v618 = RtlUIntAdd(dwBytes, v630, &dwBytes);
          if ( v618 < 0 )
            goto LABEL_897;
          if ( v631 - (int)dwBytes < (unsigned int)v629 )
            goto LABEL_847;
          v618 = RtlUIntAdd(dwBytes, v629, &dwBytes);
          if ( v618 < 0 )
            goto LABEL_897;
          if ( v632 != (_DWORD)dwBytes || (unsigned int)(v633 + v629 + v624) + 12LL != v632 )
          {
LABEL_847:
            v618 = -1073741762;
            goto LABEL_897;
          }
          v634 = GetProcessHeap();
          v635 = HeapAlloc(v634, 8u, 0x30uLL);
          v8 = 0LL;
          v636 = v635;
          if ( !v635 )
          {
            v618 = -1073741801;
            goto LABEL_887;
          }
          v618 = 0;
          if ( v804 )
          {
            *(_DWORD *)v635 = (_DWORD)v779;
            v637 = GetProcessHeap();
            v638 = HeapAlloc(v637, 8u, pcchLength);
            v8 = 0LL;
            if ( !v638 )
              goto LABEL_867;
            v636[1] = v638;
            memcpy_0(v638, v804, pcchLength);
            v8 = 0LL;
          }
          else
          {
            *(_DWORD *)v635 = 0;
            v635[1] = 0LL;
          }
          if ( v803 )
          {
            *((_DWORD *)v636 + 4) = v624;
            v639 = GetProcessHeap();
            v640 = HeapAlloc(v639, 8u, v624);
            v8 = 0LL;
            if ( v640 )
            {
              v636[3] = v640;
              v618 = 0;
              memcpy_0(v640, v803, v624);
              v8 = 0LL;
              goto LABEL_874;
            }
LABEL_867:
            v618 = -1073741801;
          }
          else
          {
            *((_DWORD *)v636 + 4) = 0;
            v636[3] = 0LL;
LABEL_874:
            v641 = v777;
            if ( v777 )
            {
              *((_DWORD *)v636 + 8) = v629;
              v642 = GetProcessHeap();
              v643 = HeapAlloc(v642, 8u, v629);
              v8 = 0LL;
              if ( !v643 )
                goto LABEL_867;
              v636[5] = v643;
              v618 = 0;
              memcpy_0(v643, v641, v629);
              v8 = 0LL;
            }
            else
            {
              *((_DWORD *)v636 + 8) = 0;
              v636[5] = 0LL;
            }
            v617 = v636;
            v636 = 0LL;
          }
          if ( v636 )
          {
            v644 = (void *)v636[1];
            if ( v644 )
            {
              v645 = GetProcessHeap();
              HeapFree(v645, 0, v644);
              v636[1] = 0LL;
            }
            v646 = (void *)v636[3];
            if ( v646 )
            {
              v647 = GetProcessHeap();
              HeapFree(v647, 0, v646);
              v636[3] = 0LL;
            }
            v648 = (void *)v636[5];
            if ( v648 )
            {
              v649 = GetProcessHeap();
              HeapFree(v649, 0, v648);
              v636[5] = 0LL;
            }
            v650 = GetProcessHeap();
            HeapFree(v650, 0, v636);
            v8 = 0LL;
          }
LABEL_887:
          if ( v618 >= 0 )
          {
            v815 = v617;
            v617 = 0LL;
          }
          if ( v617 )
          {
            v651 = (void *)v617[1];
            if ( v651 )
            {
              v652 = GetProcessHeap();
              HeapFree(v652, 0, v651);
              v617[1] = 0LL;
            }
            v653 = (void *)v617[3];
            if ( v653 )
            {
              v654 = GetProcessHeap();
              HeapFree(v654, 0, v653);
              v617[3] = 0LL;
            }
            v655 = (void *)v617[5];
            if ( v655 )
            {
              v656 = GetProcessHeap();
              HeapFree(v656, 0, v655);
              v617[5] = 0LL;
            }
            v657 = GetProcessHeap();
            HeapFree(v657, 0, v617);
            goto LABEL_897;
          }
        }
LABEL_898:
        v497 = v618 | 0x10000000;
        if ( v497 < 0 )
          goto LABEL_975;
        v658 = 0LL;
        v823 = 0LL;
        v659 = 0;
        v870 = 0LL;
        LODWORD(v779) = 0;
        if ( !v815 || (v660 = (unsigned __int8 *)*((_QWORD *)v815 + 1), (v804 = v660) == 0LL) || !*(_DWORD *)v815 )
        {
          v659 = -1073741811;
          goto LABEL_940;
        }
        v661 = *(unsigned int *)v815;
        LODWORD(v777) = 0;
        if ( v661 )
        {
          v662 = v661 - 8;
          pcchLength = v662;
          v663 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v662);
          v8 = 0LL;
          v797 = (SIZE_T)v663;
          v665 = v663;
          if ( v663 )
          {
            v666 = 0;
            LOBYTE(dwBytes) = 0;
            v667 = v660;
            v668 = v665;
            v669 = v662 & 7;
            if ( (v662 & 7) != 0 )
            {
              v920 = -1;
              v670 = 0;
              v783 = 0;
              v671 = 0;
              v805 = 0;
              v672 = 0;
              v673 = 56;
              do
              {
                v674 = *v667;
                if ( v672 >= 4 )
                  v670 |= v674 << v673;
                else
                  v671 |= v674 << (v673 - 32);
                ++v667;
                ++v672;
                v673 -= 8;
              }
              while ( v672 < v669 );
              v666 = dwBytes;
              v805 = v670;
              v675 = v671 ^ 0xAC5CA58B;
              v676 = v805 ^ 0x3F9FDFBF;
              v783 = v671 ^ 0xAC5CA58B;
              v677 = 0;
              v920 = v805 ^ 0x3F9FDFBF;
              if ( (v662 & 7) != 0 )
              {
                do
                {
                  if ( v677 >= 4 )
                  {
                    v676 = __ROL4__(v676, 8);
                    *(_BYTE *)v668 = v676;
                  }
                  else
                  {
                    v675 = __ROL4__(v675, 8);
                    *(_BYTE *)v668 = v675;
                  }
                  v668 = (DirectUI *)((char *)v668 + 1);
                  ++v677;
                }
                while ( v677 < v669 );
                v675 = v783;
                v676 = v920;
              }
              v664 = (unsigned int)(v669 - 4);
              if ( (int)v664 > 0 )
              {
                v678 = v676 >> (8 * (4 - (v669 - 4))) << (8 * (4 - (v669 - 4)));
                v920 = v678;
                goto LABEL_923;
              }
              v920 = 0;
              v678 = 0;
              if ( (v664 & 0x80000000) != 0LL )
              {
                v664 = (unsigned int)(-8 * v664);
                v675 = v675 >> v664 << v664;
                goto LABEL_922;
              }
            }
            else
            {
              v671 = 0;
              v920 = 0;
              v678 = 0;
              v675 = 0;
LABEL_922:
              v783 = v675;
            }
LABEL_923:
            v679 = v662 >> 3;
            if ( v662 >> 3 )
            {
              v680 = v805;
              v681 = (char *)v668 + 7;
              v682 = v667 + 2;
              v683 = v679;
              do
              {
                v684 = *(v682 - 1) | (*(v682 - 2) << 8);
                v685 = v682[2] << 8;
                v686 = *v682;
                v682 += 8;
                v687 = *(v682 - 7) | ((v686 | (v684 << 8)) << 8);
                v688 = v687 ^ v675;
                v689 = *(v682 - 3) | ((*(v682 - 4) | ((*(v682 - 5) | v685) << 8)) << 8);
                v690 = v688 ^ v689 ^ v678 ^ 0x1DE43778;
                v691 = (__ROL4__(v690, 10) + 57313 * __ROL4__(v690 - 1285417113, 5)) ^ v688;
                v692 = (19613 * __ROR4__(v691 + 1366941665, 9) - __ROL4__(v691, 2)) ^ v690;
                v693 = (59545 * (v692 - 57313) - (v692 >> 13)) ^ v691;
                v694 = (20857 * __ROL4__(v693 ^ 0x4C9D, 6) - __ROL4__(v693, 2)) ^ v692;
                v695 = (1366941665 - (v694 ^ 0x4C9DE899)) ^ v693;
                v696 = (19613 * (v695 ^ 0xDFE1)) ^ __ROR4__(v695, 6) ^ v694;
                v697 = (__ROL4__(v696, 2) + 59545 * __ROR4__(v696 + 1366941665, 15)) ^ v695;
                v698 = (20857 * __ROR4__(v697 - 1285417113, 14) - __ROL4__(v697, 8)) ^ v696;
                v699 = __ROR4__(v698, 10) ^ (57313 * __ROR4__(v698 ^ 0x4C9DE899, 12)) ^ v697;
                v700 = (v699 >> 10) ^ (19613 * (v699 ^ 0x5179)) ^ v698;
                v701 = (57313 * __ROL4__(v700 + 1285417113, 6) - __ROL4__(v700, 4)) ^ (20857
                                                                                     * (__ROR4__(~v700, 5) + 59545)) ^ v699;
                v702 = (__ROL4__(v701, 2) + 19613 * __ROR4__(1366941665 - v701, 5)) ^ v700;
                v703 = (59545 * (v702 ^ 0x4C9D) - __ROR4__(v702, 5)) ^ v701;
                v704 = (20857 * (v703 - 57313) - (v703 >> 8)) ^ v702;
                v705 = (__ROL4__(v704, 4) + 57313 * __ROL4__(v704 - 1285417113, 11)) ^ v703;
                v706 = (__ROL4__(v705, 6) + 19613 * __ROR4__(v705 + 1366941665, 9)) ^ v704;
                v707 = (59545 * __ROL4__(v706 - 1366941665, 11) - __ROL4__(v706, 12)) ^ v705;
                v708 = (__ROR4__(v707, 8) + 20857 * __ROL4__(v707 ^ 0x4C9D, 1)) ^ v706;
                v709 = __ROL4__(v708, 15) ^ (57313 * __ROL4__(v708 - 1285417113, 3)) ^ v707;
                v710 = v709 ^ v708 ^ 0x1DE43778;
                v664 = 59545 * (v710 ^ 0x5179u);
                v920 = v680 ^ v710;
                v680 = v689;
                v711 = v671 ^ v664 ^ __ROR4__(v710, 8);
                v671 = v687;
                v783 = v711 ^ v709;
                *(v681 - 4) = v711 ^ v709;
                v783 = __ROR4__(v783, 8);
                *v681 = v920;
                v681 += 8;
                v920 = __ROR4__(v920, 8);
                *(v681 - 13) = v783;
                v783 = __ROR4__(v783, 8);
                *(v681 - 9) = v920;
                v920 = __ROR4__(v920, 8);
                *(v681 - 14) = v783;
                v783 = __ROR4__(v783, 8);
                *(v681 - 10) = v920;
                v920 = __ROR4__(v920, 8);
                *(v681 - 15) = v783;
                *(v681 - 11) = v920;
                v675 = __ROR4__(v783, 8);
                v678 = __ROR4__(v920, 8);
                v783 = v675;
                v920 = v678;
                --v683;
              }
              while ( v683 );
              v666 = dwBytes;
              v659 = (int)v779;
              v665 = (DirectUI *)v797;
              v662 = pcchLength;
            }
            v8 = 0LL;
            for ( k = 0LL; k < v662; ++k )
              v666 ^= *((_BYTE *)v665 + k);
            if ( v666 == *(_QWORD *)((char *)v804 + v662) )
            {
              v658 = v665;
              v870 = v662;
              v713 = (int)v777;
              v665 = 0LL;
              v823 = v658;
            }
            else
            {
              v658 = v823;
              v713 = -1073425151;
            }
            if ( v665 )
            {
              DirectUI::HFree(v665, (void *)v664);
              v658 = v823;
              v8 = 0LL;
            }
            if ( v713 >= 0 )
            {
              v813 = v658;
              v658 = 0LL;
              v823 = 0LL;
              v799 = v870;
LABEL_938:
              if ( v658 )
              {
                v714 = GetProcessHeap();
                HeapFree(v714, 0, v658);
                v8 = 0LL;
                v823 = 0LL;
              }
LABEL_940:
              v497 = v659 | 0x10000000;
              if ( v497 < 0 )
                goto LABEL_975;
              LODWORD(dwBytes) = 0;
              v779 = v813;
              if ( v799 < 4 )
                goto LABEL_973;
              LODWORD(v777) = *(_DWORD *)v813;
              v716 = RtlULongLongAdd((unsigned __int64)v813, 4LL, &v779);
              if ( v716 >= 0 )
              {
                v716 = RtlUIntAdd(0, v715, &dwBytes);
                if ( v716 >= 0 )
                {
                  if ( v799 - (unsigned int)dwBytes < v718 )
                    goto LABEL_973;
                  v719 = *(unsigned int *)v779;
                  v716 = RtlULongLongAdd((unsigned __int64)v779, v717, &v779);
                  if ( v716 >= 0 )
                  {
                    v716 = RtlUIntAdd(dwBytes, v720, &dwBytes);
                    if ( v716 >= 0 )
                    {
                      if ( v799 - (unsigned int)dwBytes < (unsigned int)v719 )
                        goto LABEL_973;
                      v716 = RtlUIntAdd(dwBytes, v719, &dwBytes);
                      if ( v716 >= 0 )
                      {
                        v723 = v779;
                        if ( (unsigned __int64)v799 + v721 < (unsigned __int64)v779 + v719
                          || v721 + v799 - (_QWORD)v779 - v719 >= 8 )
                        {
                          goto LABEL_973;
                        }
                        LODWORD(dwBytes) = (_DWORD)v722;
                        v724 = v722;
                        v716 = (int)v722;
                        if ( !v779 )
                          goto LABEL_963;
                        v716 = RtlULongLongAdd((unsigned __int64)v779, (unsigned int)v719, &v792);
                        if ( v716 < 0 )
                          goto LABEL_971;
                        v726 = v792;
                        if ( (unsigned __int64)v723 < v792 )
                        {
                          do
                          {
                            v716 = RtlULongLongAdd(v725, 4LL, &v792);
                            if ( v716 < 0 )
                              goto LABEL_974;
                            if ( v792 > v728 )
                              goto LABEL_966;
                            v729 = RtlUIntAdd(4u, *v727, &v779);
                            v716 = v729;
                            if ( v729 >= 0 )
                              v731 = (unsigned int)v779;
                            v861 = v731;
                            if ( v729 < 0 )
                              goto LABEL_974;
                            v716 = RtlULongLongAdd(v730, v731, &v797);
                            if ( v716 < 0 )
                              goto LABEL_974;
                            v725 = v797;
                            if ( v797 > v726 )
                              goto LABEL_966;
                            LODWORD(dwBytes) = dwBytes + 1;
                          }
                          while ( v797 < v726 );
                        }
                        if ( v725 == v726 )
                        {
LABEL_963:
                          if ( (_DWORD)v719 )
                          {
                            v732 = GetProcessHeap();
                            v724 = HeapAlloc(v732, 8u, v719);
                            if ( !v724 )
                            {
                              v716 = -1073741801;
                              goto LABEL_971;
                            }
                            v716 = 0;
                          }
                          if ( v723 )
                            memcpy_0(v724, v723, v719);
                          *(_QWORD *)&v825 = __PAIR64__(v719, dwBytes);
                          *((_QWORD *)&v825 + 1) = v724;
LABEL_971:
                          if ( v716 >= 0 && (_DWORD)v777 != (_DWORD)v825 )
LABEL_973:
                            v716 = -1073741762;
                        }
                        else
                        {
LABEL_966:
                          v716 = -1073741811;
                        }
                      }
                    }
                  }
                }
              }
LABEL_974:
              v497 = v716 | 0x10000000;
              v8 = 0LL;
              goto LABEL_975;
            }
          }
          else
          {
            v658 = v823;
          }
        }
        v659 = -1073741823;
        goto LABEL_938;
      }
    }
  }
LABEL_975:
  v733 = v781;
  if ( v781 )
  {
    v734 = GetProcessHeap();
    HeapFree(v734, 0, v733);
    v8 = 0LL;
  }
  v735 = v840;
  if ( v840 )
  {
    v736 = (void *)*((_QWORD *)v840 + 1);
    if ( v736 )
    {
      v737 = GetProcessHeap();
      HeapFree(v737, 0, v736);
      v735[1] = 0LL;
    }
    v738 = (void *)v735[3];
    if ( v738 )
    {
      v739 = GetProcessHeap();
      HeapFree(v739, 0, v738);
      v735[3] = 0LL;
    }
    v740 = (void *)v735[5];
    if ( v740 )
    {
      v741 = GetProcessHeap();
      HeapFree(v741, 0, v740);
      v735[5] = 0LL;
    }
    v742 = GetProcessHeap();
    HeapFree(v742, 0, v735);
    v8 = 0LL;
    v840 = 0LL;
  }
  v743 = v789;
  if ( v789 )
  {
    v744 = GetProcessHeap();
    HeapFree(v744, 0, v743);
    v8 = 0LL;
  }
  v745 = v807;
  if ( v807 )
  {
    v746 = GetProcessHeap();
    HeapFree(v746, 0, v745);
    v8 = 0LL;
  }
  v747 = v815;
  if ( v815 )
  {
    v748 = (void *)*((_QWORD *)v815 + 1);
    if ( v748 )
    {
      v749 = GetProcessHeap();
      HeapFree(v749, 0, v748);
      v747[1] = 0LL;
    }
    v750 = (void *)v747[3];
    if ( v750 )
    {
      v751 = GetProcessHeap();
      HeapFree(v751, 0, v750);
      v747[3] = 0LL;
    }
    v752 = (void *)v747[5];
    if ( v752 )
    {
      v753 = GetProcessHeap();
      HeapFree(v753, 0, v752);
      v747[5] = 0LL;
    }
    v754 = GetProcessHeap();
    HeapFree(v754, 0, v747);
    v8 = 0LL;
  }
  v755 = v813;
  if ( v813 )
  {
    v756 = GetProcessHeap();
    HeapFree(v756, 0, v755);
    v8 = 0LL;
  }
  if ( v497 >= 0 && (_DWORD)v825 && (v757 = (unsigned int *)*((_QWORD *)&v825 + 1)) != 0LL )
  {
    dwBytes = *((_QWORD *)&v825 + 1);
    if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v825 + 1), 4LL, &dwBytes) >= 0 )
    {
      v761 = (int *)dwBytes;
      v877 = v759;
      if ( !v759 )
        v761 = 0LL;
      v915 = v761;
      if ( v759 == (_DWORD)v760 )
      {
        v863 = *v761;
        v8 = 0LL;
        if ( v863 >= 0 && v758 > 1 )
        {
          for ( dwBytes = (SIZE_T)v757;
                (int)RtlULongLongAdd((unsigned __int64)v757, v760, &dwBytes) >= 0
             && (int)RtlULongLongAdd(dwBytes, *v757, &dwBytes) >= 0;
                v757 = (unsigned int *)dwBytes )
          {
            if ( v762 != -1 )
            {
              if ( (int)RtlULongLongAdd(dwBytes, v760, &dwBytes) >= 0 )
              {
                v764 = (_QWORD *)dwBytes;
                v904 = v763;
                if ( !v763 )
                  v764 = v8;
                v916 = v764;
                if ( v763 == 8 )
                  v917 = *v764;
              }
              goto LABEL_1018;
            }
          }
        }
        goto LABEL_1018;
      }
    }
    v435 = v778;
    v8 = 0LL;
  }
  else
  {
LABEL_1018:
    v435 = v778;
  }
LABEL_1019:
  v436 = v776;
LABEL_1020:
  v765 = (void *)*((_QWORD *)&v787 + 1);
  *(_QWORD *)&v787 = 0LL;
  if ( *((_QWORD *)&v787 + 1) )
  {
    v766 = GetProcessHeap();
    HeapFree(v766, 0, v765);
    v8 = 0LL;
    *((_QWORD *)&v787 + 1) = 0LL;
  }
  v767 = (void *)*((_QWORD *)&v825 + 1);
  *(_QWORD *)&v825 = 0LL;
  if ( *((_QWORD *)&v825 + 1) )
  {
    v768 = GetProcessHeap();
    HeapFree(v768, 0, v767);
    v8 = 0LL;
    *((_QWORD *)&v825 + 1) = 0LL;
  }
  if ( v435 )
  {
    v769 = GetProcessHeap();
    HeapFree(v769, 0, v435);
    v8 = 0LL;
  }
  if ( v436 )
  {
    v770 = GetProcessHeap();
    HeapFree(v770, 0, v436);
    v8 = 0LL;
  }
LABEL_1028:
  v771 = v831;
  v876 = v829;
  v851 = v865;
  v807 = v8;
LABEL_1032:
  mslib::TokenGroup::~TokenGroup(&v807);
  if ( v3 >= 0 )
  {
    if ( v771 != 4 )
      goto LABEL_1042;
    if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v851) )
      v772 = 0LL;
    v833 = *v772;
  }
  else
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
        goto LABEL_1035;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1035;
      case -2147024774:
LABEL_1042:
        v806 = -1073418210;
        break;
      default:
LABEL_1035:
        v806 = v3;
        break;
    }
  }
  mslib::TokenGroup::~TokenGroup(&v851);
  v773 = v833;
  if ( v806 < 0 )
    v773 = 0;
  v833 = v773;
  if ( !v773 && !IsMicrosoftDomainAccount() )
  {
    `IsSoftLandingSupported'::`2'::isSupported = 2;
    return 0;
  }
  SoftLandingDWORDWithDefault = 1;
  `IsSoftLandingSupported'::`2'::isSupported = 1;
LABEL_1053:
  if ( SoftLandingDWORDWithDefault != 1 )
    return 0;
  return v1;
}
