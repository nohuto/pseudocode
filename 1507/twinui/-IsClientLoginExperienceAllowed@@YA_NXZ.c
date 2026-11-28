/*
 * XREFs of ?IsClientLoginExperienceAllowed@@YA_NXZ @ 0x180523F80
 * Callers:
 *     ?s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z @ 0x1800DC610 (-s_ShouldGoToDesktopOnSignIn@CImmersiveSettingsCache@@SA_NPEBUBoolSetting@@@Z.c)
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
 */

char IsClientLoginExperienceAllowed(void)
{
  char v0; // di
  HLOCAL v1; // rax
  int v2; // esi
  void *v3; // r15
  void *v4; // r14
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // r12
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r13
  unsigned int v12; // r15d
  int v13; // eax
  int v14; // r11d
  int v15; // eax
  int v16; // eax
  int v17; // r11d
  int v18; // eax
  int v19; // eax
  int v20; // r11d
  int v21; // eax
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  size_t v25; // rdx
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  int v29; // eax
  int v30; // r11d
  int v31; // eax
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  unsigned int v35; // ebx
  HANDLE v36; // rax
  LPVOID v37; // rax
  size_t v38; // rdx
  _DWORD *v39; // r9
  _DWORD *v40; // rcx
  int v41; // eax
  int *v42; // r9
  int v43; // eax
  unsigned __int64 v44; // r9
  unsigned int v45; // r10d
  int v46; // r11d
  _DWORD *v47; // r9
  void *v48; // rcx
  __int64 v49; // r13
  int v50; // eax
  int *v51; // r9
  int v52; // eax
  __int64 v53; // rcx
  unsigned __int64 v54; // r9
  unsigned int v55; // r10d
  int v56; // r11d
  unsigned int *v57; // r9
  void *v58; // rcx
  int v59; // eax
  int *v60; // r9
  int v61; // eax
  unsigned __int64 v62; // r9
  unsigned int v63; // r10d
  int v64; // r11d
  _DWORD *v65; // r9
  void *v66; // rbx
  HANDLE v67; // rax
  void *v68; // rbx
  HANDLE v69; // rax
  HANDLE v70; // rax
  HANDLE v71; // rax
  void *v72; // r15
  void *v73; // r14
  HANDLE v74; // rax
  void *v75; // rax
  void *v76; // r12
  size_t v77; // r14
  HANDLE v78; // rax
  void *v79; // rax
  void *v80; // r13
  unsigned int v81; // r15d
  unsigned int v82; // r11d
  int v83; // eax
  unsigned int v84; // r11d
  int v85; // r9d
  int v86; // eax
  unsigned int v87; // r11d
  int v88; // r9d
  int v89; // eax
  int v90; // r9d
  unsigned int v91; // ebx
  HANDLE v92; // rax
  LPVOID v93; // rax
  __int64 v94; // r11
  int v95; // eax
  _DWORD *v96; // r9
  _DWORD *v97; // rdx
  _QWORD *v98; // rax
  int v99; // r11d
  int v100; // eax
  int v101; // edx
  int v102; // eax
  int v103; // edx
  int v104; // ebx
  int *v105; // r9
  int v106; // eax
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  _DWORD *v109; // r9
  __int64 v110; // r11
  void *v111; // rcx
  int *v112; // r9
  int v113; // eax
  unsigned __int64 v114; // r9
  unsigned int v115; // r10d
  int v116; // r11d
  _DWORD *v117; // r9
  _DWORD *v118; // rcx
  int v119; // eax
  int v120; // edx
  int *v121; // r9
  int v122; // eax
  unsigned __int64 v123; // r9
  unsigned int v124; // r10d
  int v125; // r11d
  _DWORD *v126; // r9
  _DWORD *v127; // rcx
  int v128; // eax
  unsigned int v129; // ecx
  int v130; // r10d
  int v131; // eax
  unsigned int v132; // r10d
  int v133; // r9d
  int v134; // eax
  int v135; // r9d
  int v136; // eax
  int v137; // r9d
  int v138; // eax
  int v139; // r9d
  int v140; // eax
  int v141; // r9d
  int v142; // eax
  unsigned __int8 *v143; // r13
  unsigned int v144; // r15d
  int v145; // r12d
  int v146; // esi
  unsigned int v147; // eax
  unsigned int v148; // ebx
  HANDLE v149; // rax
  char *v150; // rax
  char *v151; // rbx
  __int64 v152; // rdx
  SIZE_T v153; // rcx
  HANDLE v154; // rax
  _QWORD *v155; // r14
  int v156; // esi
  size_t v157; // rsi
  _BYTE *v158; // rax
  char *v159; // r12
  unsigned __int8 v160; // dl
  unsigned __int64 k; // rcx
  int v162; // r11d
  signed int v163; // ebx
  unsigned __int8 *v164; // r9
  _BYTE *v165; // r10
  int v166; // r13d
  int v167; // r8d
  int v168; // r15d
  char v169; // r11
  int v170; // eax
  unsigned int v171; // r11d
  int v172; // eax
  int v173; // eax
  size_t v174; // r15
  int v175; // r14d
  _BYTE *v176; // r12
  unsigned __int8 *v177; // rsi
  int v178; // r10d
  int v179; // r9d
  int v180; // eax
  int v181; // r10d
  int v182; // r9d
  int v183; // r11d
  int v184; // ebx
  int v185; // r11d
  int v186; // ebx
  int v187; // r11d
  unsigned int v188; // ebx
  unsigned int v189; // r11d
  int v190; // ebx
  int v191; // r11d
  int v192; // ebx
  unsigned int v193; // r11d
  int v194; // ebx
  unsigned int v195; // r11d
  unsigned int v196; // ebx
  int v197; // r11d
  int v198; // ebx
  int v199; // r11d
  int v200; // ebx
  int v201; // r11d
  int v202; // ebx
  int v203; // r11d
  int v204; // ebx
  unsigned int v205; // r11d
  int v206; // ebx
  unsigned int v207; // esi
  HANDLE v208; // rax
  _DWORD *v209; // rax
  _DWORD *v210; // rbx
  HANDLE v211; // rax
  void *v212; // rax
  HANDLE v213; // rax
  _OWORD *v214; // rax
  HANDLE v215; // rax
  _QWORD *v216; // rax
  void *v217; // r15
  HANDLE v218; // rax
  void *v219; // r15
  HANDLE v220; // rax
  void *v221; // r15
  HANDLE v222; // rax
  HANDLE v223; // rax
  void *v224; // rbx
  HANDLE v225; // rax
  void *v226; // rbx
  HANDLE v227; // rax
  void *v228; // rbx
  HANDLE v229; // rax
  void *v230; // rbx
  HANDLE v231; // rax
  HANDLE v232; // rax
  const void **v233; // r14
  int v234; // esi
  unsigned int v235; // eax
  unsigned int v236; // ebx
  HANDLE v237; // rax
  _DWORD *v238; // rax
  void *v239; // rbx
  SIZE_T v240; // rcx
  SIZE_T v241; // rcx
  HANDLE v242; // rax
  int v243; // ebx
  int v244; // eax
  int v245; // ecx
  unsigned int v246; // eax
  int v247; // eax
  unsigned int v248; // r9d
  unsigned int *v249; // rcx
  unsigned int v250; // r14d
  int v251; // r10d
  int v252; // r10d
  SIZE_T v253; // rax
  unsigned int *v254; // rcx
  unsigned int v255; // r14d
  int v256; // r9d
  int v257; // r10d
  int v258; // r10d
  SIZE_T v259; // rax
  int v260; // r11d
  unsigned int v261; // eax
  unsigned int v262; // ebx
  int v263; // esi
  HANDLE v264; // rax
  unsigned int *v265; // rax
  unsigned int *v266; // r15
  LPVOID v267; // rsi
  FARPROC v268; // rbx
  signed int v269; // eax
  unsigned int v270; // r9d
  int v271; // eax
  _QWORD *v272; // r14
  int v273; // esi
  SIZE_T v274; // r13
  int v275; // edx
  unsigned int v276; // r15d
  int v277; // r9d
  int v278; // edx
  int v279; // r9d
  SIZE_T v280; // r12
  int v281; // edx
  int v282; // r9d
  int v283; // edx
  int v284; // r9d
  SIZE_T v285; // r15
  int v286; // edx
  int v287; // r9d
  int v288; // r9d
  HANDLE v289; // rax
  _QWORD *v290; // rax
  _QWORD *v291; // rbx
  HANDLE v292; // rax
  void *v293; // rax
  const void *v294; // r13
  HANDLE v295; // rax
  void *v296; // rax
  HANDLE v297; // rax
  void *v298; // rax
  void *v299; // r15
  HANDLE v300; // rax
  void *v301; // r15
  HANDLE v302; // rax
  void *v303; // r15
  HANDLE v304; // rax
  HANDLE v305; // rax
  void *v306; // rbx
  HANDLE v307; // rax
  void *v308; // rbx
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  HANDLE v312; // rax
  signed int v313; // ebx
  int v314; // esi
  unsigned __int8 *v315; // r12
  unsigned __int64 v316; // r14
  DirectUI *v317; // rax
  void *v318; // rdx
  DirectUI *v319; // r15
  unsigned __int8 *v320; // r9
  DirectUI *v321; // r10
  signed int v322; // r8d
  int v323; // r13d
  int v324; // r12d
  char v325; // r11
  int v326; // eax
  unsigned int v327; // r11d
  int v328; // eax
  int v329; // eax
  int v330; // r11d
  unsigned __int64 v331; // r12
  _BYTE *v332; // r15
  unsigned __int8 *v333; // r14
  int v334; // r10d
  int v335; // r9d
  int v336; // eax
  unsigned int v337; // r10d
  int v338; // ebx
  int v339; // r9d
  int v340; // r11d
  int v341; // ebx
  unsigned int v342; // r11d
  int v343; // ebx
  int v344; // r11d
  int v345; // ebx
  int v346; // r11d
  int v347; // ebx
  int v348; // r11d
  unsigned int v349; // ebx
  int v350; // r11d
  int v351; // ebx
  int v352; // r11d
  unsigned int v353; // ebx
  int v354; // r11d
  int v355; // ebx
  int v356; // r11d
  int v357; // ebx
  int v358; // r11d
  int v359; // ebx
  int v360; // r11d
  unsigned int v361; // r8d
  unsigned __int64 m; // rax
  DirectUI *v363; // rbx
  int v364; // r14d
  HANDLE v365; // rax
  int v366; // edx
  int v367; // esi
  __int64 v368; // rdx
  SIZE_T v369; // r15
  int v370; // edx
  __int64 v371; // r9
  void *v372; // rbx
  void *v373; // r12
  unsigned int v374; // r13d
  size_t v375; // r9
  SIZE_T v376; // r11
  int *v377; // r9
  SIZE_T v378; // r11
  int v379; // eax
  unsigned __int64 v380; // r9
  unsigned int v381; // r10d
  HANDLE v382; // rax
  void *v383; // rbx
  HANDLE v384; // rax
  _QWORD *v385; // r14
  void *v386; // rbx
  HANDLE v387; // rax
  void *v388; // rbx
  HANDLE v389; // rax
  void *v390; // rbx
  HANDLE v391; // rax
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  _QWORD *v397; // r14
  void *v398; // rbx
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  int v407; // r9d
  int *v408; // rax
  SIZE_T v409; // rcx
  unsigned int v410; // r10d
  int v411; // r9d
  int v412; // r9d
  _QWORD *v413; // rax
  SIZE_T v414; // rcx
  unsigned int v415; // r10d
  int v416; // r9d
  int v417; // r9d
  _DWORD *v418; // rax
  SIZE_T v419; // rcx
  unsigned int v420; // r10d
  int v421; // r9d
  int v422; // r10d
  SIZE_T v423; // r11
  unsigned int *v424; // rcx
  unsigned int v425; // ebx
  int v426; // r9d
  int v427; // r9d
  unsigned int *v428; // rax
  unsigned int v429; // ebx
  unsigned int *v430; // rcx
  unsigned int v431; // r14d
  unsigned int v432; // r10d
  const void *v433; // r11
  int v434; // r9d
  int v435; // r9d
  _DWORD *v436; // rax
  int v437; // ecx
  int *v438; // r9
  unsigned __int64 v439; // r9
  int v440; // r10d
  int v441; // ebx
  _DWORD *v442; // r9
  void *v443; // rcx
  __int64 v444; // r11
  int *v445; // r9
  unsigned __int64 v446; // r9
  int v447; // r10d
  int v448; // ebx
  unsigned int *v449; // r9
  void *v450; // rcx
  int *v451; // r9
  unsigned __int64 v452; // r9
  int v453; // r10d
  int v454; // eax
  _DWORD *v455; // r9
  _QWORD *v456; // rcx
  unsigned int v457; // ecx
  unsigned int v458; // r9d
  unsigned __int8 *v459; // rbx
  unsigned int v460; // r12d
  _DWORD *v461; // r13
  int v462; // r14d
  unsigned int v463; // eax
  unsigned int v464; // ebx
  HANDLE v465; // rax
  char *v466; // rax
  char *v467; // rbx
  __int64 v468; // rdx
  SIZE_T v469; // rcx
  HANDLE v470; // rax
  int v471; // r14d
  _QWORD *v472; // r15
  int v473; // r14d
  SIZE_T v474; // r14
  _BYTE *v475; // rax
  char *v476; // r13
  unsigned __int8 v477; // dl
  unsigned __int64 i; // rcx
  int v479; // r11d
  unsigned __int8 *v480; // r10
  signed int v481; // ebx
  _BYTE *v482; // r9
  int v483; // r8d
  int v484; // r12d
  char v485; // r11
  int v486; // eax
  int v487; // ecx
  unsigned int v488; // r11d
  int v489; // eax
  int v490; // eax
  SIZE_T v491; // r12
  int v492; // r15d
  _BYTE *v493; // r14
  int v494; // r13d
  unsigned __int8 *v495; // rdi
  int v496; // r10d
  int v497; // r9d
  int v498; // eax
  int v499; // r10d
  int v500; // r9d
  int v501; // r11d
  int v502; // ebx
  int v503; // r11d
  int v504; // ebx
  int v505; // r11d
  unsigned int v506; // ebx
  unsigned int v507; // r11d
  int v508; // ebx
  int v509; // r11d
  int v510; // ebx
  unsigned int v511; // r11d
  int v512; // ebx
  unsigned int v513; // r11d
  unsigned int v514; // ebx
  int v515; // r11d
  int v516; // ebx
  int v517; // r11d
  int v518; // ebx
  int v519; // r11d
  int v520; // ebx
  int v521; // r11d
  int v522; // ebx
  unsigned int v523; // r11d
  int v524; // ebx
  unsigned int v525; // r14d
  HANDLE v526; // rax
  _DWORD *v527; // rax
  _DWORD *v528; // rbx
  HANDLE v529; // rax
  void *v530; // rax
  HANDLE v531; // rax
  _OWORD *v532; // rax
  HANDLE v533; // rax
  _QWORD *v534; // rax
  void *v535; // r12
  HANDLE v536; // rax
  void *v537; // r12
  HANDLE v538; // rax
  void *v539; // r12
  HANDLE v540; // rax
  HANDLE v541; // rax
  void *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rbx
  HANDLE v545; // rax
  void *v546; // rbx
  HANDLE v547; // rax
  void *v548; // rbx
  HANDLE v549; // rax
  HANDLE v550; // rax
  const void **v551; // r15
  int v552; // r14d
  unsigned int v553; // eax
  unsigned int v554; // ebx
  HANDLE v555; // rax
  _DWORD *v556; // rax
  void *v557; // rbx
  SIZE_T v558; // rcx
  SIZE_T v559; // rcx
  HANDLE v560; // rax
  int v561; // ebx
  int v562; // eax
  int v563; // ecx
  unsigned int v564; // eax
  int v565; // eax
  unsigned int v566; // r9d
  unsigned int *v567; // rcx
  unsigned int v568; // r15d
  int v569; // r10d
  int v570; // r10d
  SIZE_T v571; // rax
  unsigned int *v572; // rcx
  unsigned int v573; // r15d
  int v574; // r9d
  int v575; // r10d
  int v576; // r10d
  SIZE_T v577; // rax
  int v578; // r11d
  unsigned int v579; // eax
  unsigned int v580; // ebx
  int v581; // r14d
  HANDLE v582; // rax
  _DWORD *v583; // rax
  LPVOID v584; // r14
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v587; // r9d
  int v588; // eax
  _QWORD *v589; // r15
  int v590; // r14d
  int v591; // edx
  int v592; // r9d
  SIZE_T v593; // r10
  int v594; // edx
  int v595; // r9d
  SIZE_T v596; // r13
  int v597; // edx
  int v598; // r9d
  int v599; // edx
  int v600; // r9d
  SIZE_T v601; // r12
  int v602; // edx
  int v603; // r9d
  int v604; // r9d
  int v605; // r10d
  HANDLE v606; // rax
  _QWORD *v607; // rax
  _QWORD *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rax
  HANDLE v611; // rax
  void *v612; // rax
  HANDLE v613; // rax
  void *v614; // rax
  void *v615; // r12
  HANDLE v616; // rax
  void *v617; // r12
  HANDLE v618; // rax
  void *v619; // r12
  HANDLE v620; // rax
  HANDLE v621; // rax
  void *v622; // rbx
  HANDLE v623; // rax
  void *v624; // rbx
  HANDLE v625; // rax
  void *v626; // rbx
  HANDLE v627; // rax
  HANDLE v628; // rax
  unsigned int v629; // ebx
  int v630; // r14d
  unsigned __int8 *v631; // r13
  unsigned __int64 v632; // r12
  DirectUI *v633; // rax
  unsigned __int64 v634; // rdx
  DirectUI *v635; // r15
  unsigned __int8 *v636; // r10
  DirectUI *v637; // r9
  int v638; // r13d
  int v639; // r11d
  int v640; // r8d
  int v641; // ebx
  int v642; // eax
  unsigned int v643; // r11d
  int v644; // eax
  int v645; // eax
  unsigned __int64 v646; // rax
  int v647; // edi
  _BYTE *v648; // r15
  unsigned __int8 *v649; // r12
  unsigned __int64 v650; // rdx
  int v651; // r10d
  int v652; // r9d
  int v653; // eax
  int v654; // r10d
  int v655; // ebx
  int v656; // r9d
  int v657; // r11d
  int v658; // ebx
  unsigned int v659; // r11d
  int v660; // ebx
  int v661; // r11d
  int v662; // ebx
  int v663; // r11d
  int v664; // ebx
  int v665; // r11d
  unsigned int v666; // ebx
  int v667; // r11d
  int v668; // ebx
  int v669; // r11d
  unsigned int v670; // ebx
  int v671; // r11d
  int v672; // ebx
  int v673; // r11d
  int v674; // ebx
  int v675; // r11d
  int v676; // ebx
  int v677; // r11d
  int v678; // r8d
  unsigned __int64 j; // rax
  DirectUI *v680; // rbx
  int v681; // r12d
  HANDLE v682; // rax
  int v683; // edx
  int v684; // r14d
  __int64 v685; // rdx
  unsigned int v686; // r10d
  SIZE_T v687; // r12
  int v688; // edx
  __int64 v689; // r9
  void *v690; // rbx
  void *v691; // r13
  SIZE_T v692; // r9
  SIZE_T v693; // r11
  int *v694; // r9
  SIZE_T v695; // r11
  int v696; // eax
  unsigned __int64 v697; // r9
  unsigned int v698; // r10d
  HANDLE v699; // rax
  void *v700; // r15
  HANDLE v701; // rax
  _QWORD *v702; // r15
  void *v703; // rbx
  HANDLE v704; // rax
  void *v705; // rbx
  HANDLE v706; // rax
  void *v707; // rbx
  HANDLE v708; // rax
  HANDLE v709; // rax
  void *v710; // rbx
  HANDLE v711; // rax
  void *v712; // rbx
  HANDLE v713; // rax
  _QWORD *v714; // r15
  void *v715; // rbx
  HANDLE v716; // rax
  void *v717; // rbx
  HANDLE v718; // rax
  void *v719; // rbx
  HANDLE v720; // rax
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  unsigned int *v724; // rbx
  unsigned int v725; // r9d
  int v726; // r10d
  __int64 v727; // r11
  int *v728; // rax
  int v729; // r9d
  int v730; // r9d
  _QWORD *v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  HANDLE v737; // rax
  int v738; // ebx
  int *v739; // rcx
  void *v741; // [rsp+20h] [rbp-E0h]
  void *v742; // [rsp+20h] [rbp-E0h]
  void *v743; // [rsp+28h] [rbp-D8h]
  void *v744; // [rsp+28h] [rbp-D8h]
  void *v745; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v746; // [rsp+38h] [rbp-C8h] BYREF
  int v747; // [rsp+48h] [rbp-B8h]
  unsigned int v748; // [rsp+4Ch] [rbp-B4h]
  unsigned int v749; // [rsp+50h] [rbp-B0h]
  void *v750; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v751; // [rsp+60h] [rbp-A0h]
  unsigned int v752; // [rsp+64h] [rbp-9Ch]
  __int128 v753; // [rsp+68h] [rbp-98h] BYREF
  SIZE_T v754; // [rsp+78h] [rbp-88h] BYREF
  void *v755; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v756; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v757; // [rsp+90h] [rbp-70h]
  unsigned int v758; // [rsp+94h] [rbp-6Ch]
  int v759; // [rsp+98h] [rbp-68h]
  void *v760; // [rsp+A0h] [rbp-60h]
  unsigned int v761; // [rsp+A8h] [rbp-58h] BYREF
  int v762; // [rsp+ACh] [rbp-54h]
  unsigned int v763; // [rsp+B0h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  int v765; // [rsp+C0h] [rbp-40h]
  __int128 v766; // [rsp+C8h] [rbp-38h]
  SIZE_T v767; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v768; // [rsp+E0h] [rbp-20h]
  unsigned int v769; // [rsp+E4h] [rbp-1Ch]
  int v770; // [rsp+E8h] [rbp-18h]
  int v771; // [rsp+ECh] [rbp-14h]
  LPVOID v772; // [rsp+F0h] [rbp-10h] BYREF
  SIZE_T v773; // [rsp+F8h] [rbp-8h]
  unsigned int v774; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v775; // [rsp+104h] [rbp+4h]
  LPVOID v776; // [rsp+108h] [rbp+8h]
  int v777; // [rsp+110h] [rbp+10h]
  int v778; // [rsp+114h] [rbp+14h]
  LPVOID v779; // [rsp+118h] [rbp+18h]
  unsigned int v780; // [rsp+120h] [rbp+20h]
  int v781; // [rsp+124h] [rbp+24h]
  int v782; // [rsp+128h] [rbp+28h]
  int v783; // [rsp+12Ch] [rbp+2Ch]
  int v784; // [rsp+130h] [rbp+30h]
  unsigned int v785; // [rsp+134h] [rbp+34h]
  unsigned int v786; // [rsp+138h] [rbp+38h]
  unsigned int v787; // [rsp+13Ch] [rbp+3Ch] BYREF
  DirectUI *v788; // [rsp+140h] [rbp+40h]
  DirectUI *v789; // [rsp+148h] [rbp+48h]
  __int128 v790; // [rsp+150h] [rbp+50h]
  int v791; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v792; // [rsp+168h] [rbp+68h]
  int v793; // [rsp+170h] [rbp+70h] BYREF
  int v794; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v795; // [rsp+180h] [rbp+80h]
  unsigned int v796; // [rsp+184h] [rbp+84h] BYREF
  int v797; // [rsp+188h] [rbp+88h]
  unsigned int v798; // [rsp+18Ch] [rbp+8Ch]
  int v799; // [rsp+190h] [rbp+90h] BYREF
  int v800; // [rsp+198h] [rbp+98h]
  unsigned int v801; // [rsp+19Ch] [rbp+9Ch] BYREF
  unsigned int v802; // [rsp+1A0h] [rbp+A0h]
  unsigned int v803; // [rsp+1A4h] [rbp+A4h]
  LPVOID v804; // [rsp+1A8h] [rbp+A8h]
  LPVOID v805; // [rsp+1B0h] [rbp+B0h]
  int v806; // [rsp+1B8h] [rbp+B8h]
  int v807; // [rsp+1BCh] [rbp+BCh]
  int v808; // [rsp+1C0h] [rbp+C0h]
  int v809; // [rsp+1C4h] [rbp+C4h]
  int v810; // [rsp+1C8h] [rbp+C8h]
  int v811; // [rsp+1CCh] [rbp+CCh]
  LPVOID v812; // [rsp+1D0h] [rbp+D0h]
  int v813; // [rsp+1D8h] [rbp+D8h]
  void *v814; // [rsp+1E0h] [rbp+E0h] BYREF
  int v815; // [rsp+1E8h] [rbp+E8h]
  int v816; // [rsp+1ECh] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F0h] [rbp+F0h]
  int v818; // [rsp+1F8h] [rbp+F8h]
  unsigned int v819; // [rsp+1FCh] [rbp+FCh]
  int v820; // [rsp+200h] [rbp+100h]
  int v821; // [rsp+204h] [rbp+104h]
  int v822; // [rsp+208h] [rbp+108h]
  int v823; // [rsp+20Ch] [rbp+10Ch]
  int v824; // [rsp+210h] [rbp+110h]
  unsigned int v825; // [rsp+214h] [rbp+114h]
  int v826; // [rsp+218h] [rbp+118h]
  int v827; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v828; // [rsp+220h] [rbp+120h]
  size_t v829; // [rsp+228h] [rbp+128h]
  unsigned __int64 v830; // [rsp+230h] [rbp+130h]
  size_t v831; // [rsp+238h] [rbp+138h]
  void *v832; // [rsp+240h] [rbp+140h]
  unsigned __int64 v833; // [rsp+248h] [rbp+148h] BYREF
  unsigned __int64 v834; // [rsp+250h] [rbp+150h]
  unsigned __int64 v835; // [rsp+258h] [rbp+158h]
  size_t Size; // [rsp+260h] [rbp+160h]
  unsigned __int64 v837; // [rsp+268h] [rbp+168h]
  unsigned __int64 v838; // [rsp+270h] [rbp+170h] BYREF
  size_t v839; // [rsp+278h] [rbp+178h]
  unsigned __int64 v840; // [rsp+280h] [rbp+180h]
  unsigned int v841; // [rsp+288h] [rbp+188h]
  unsigned __int64 v842; // [rsp+290h] [rbp+190h]
  SIZE_T v843; // [rsp+298h] [rbp+198h]
  SIZE_T v844; // [rsp+2A0h] [rbp+1A0h]
  __int64 v845; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v846; // [rsp+2B0h] [rbp+1B0h]
  __int64 v847; // [rsp+2B8h] [rbp+1B8h]
  __int64 v848; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v849; // [rsp+2C8h] [rbp+1C8h]
  _OWORD *v850; // [rsp+2D0h] [rbp+1D0h]
  int *v851; // [rsp+2D8h] [rbp+1D8h]
  __int64 v852; // [rsp+2E0h] [rbp+1E0h]
  _DWORD *v853; // [rsp+2E8h] [rbp+1E8h]
  SIZE_T v854; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v855; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v856; // [rsp+300h] [rbp+200h]
  __int64 v857; // [rsp+308h] [rbp+208h]
  HMODULE hModule; // [rsp+310h] [rbp+210h] BYREF
  void *v859; // [rsp+318h] [rbp+218h]
  void *v860; // [rsp+320h] [rbp+220h]
  __int64 *v861; // [rsp+328h] [rbp+228h]
  SIZE_T v862; // [rsp+330h] [rbp+230h]
  _OWORD *v863; // [rsp+338h] [rbp+238h]
  _QWORD *v864; // [rsp+340h] [rbp+240h]
  int v865; // [rsp+348h] [rbp+248h]
  _DWORD *v866; // [rsp+350h] [rbp+250h]
  void *Src; // [rsp+358h] [rbp+258h]
  HMODULE phModule; // [rsp+360h] [rbp+260h] BYREF
  void *v869; // [rsp+368h] [rbp+268h]
  int v870; // [rsp+370h] [rbp+270h]
  SIZE_T v871; // [rsp+378h] [rbp+278h]
  _QWORD v872[2]; // [rsp+380h] [rbp+280h] BYREF
  int v873; // [rsp+390h] [rbp+290h]
  unsigned int v874; // [rsp+394h] [rbp+294h]
  int v875; // [rsp+398h] [rbp+298h]
  _QWORD v876[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v877; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v878; // [rsp+3B4h] [rbp+2B4h]
  int v879; // [rsp+3B8h] [rbp+2B8h]
  int *v880; // [rsp+3C0h] [rbp+2C0h]
  _QWORD *v881; // [rsp+3C8h] [rbp+2C8h]
  __int64 v882; // [rsp+3D0h] [rbp+2D0h]
  SIZE_T dwBytes; // [rsp+430h] [rbp+330h] BYREF
  int v884; // [rsp+438h] [rbp+338h]
  int v885; // [rsp+440h] [rbp+340h]
  int v886; // [rsp+448h] [rbp+348h]

  v0 = 0;
  v814 = 0LL;
  v771 = 0;
  v797 = 0;
  v772 = 0LL;
  v781 = 0;
  v795 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v772, v1);
  v832 = v772;
  if ( v772 )
  {
    v746 = 0uLL;
    v3 = 0LL;
    v766 = 0uLL;
    v4 = 0LL;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v800 = 0;
    v765 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v770 = -1;
    v2 = -1073741801;
    v7 = v6;
    if ( !v6 )
    {
LABEL_103:
      v66 = (void *)*((_QWORD *)&v746 + 1);
      *(_QWORD *)&v746 = 0LL;
      if ( *((_QWORD *)&v746 + 1) )
      {
        v67 = GetProcessHeap();
        HeapFree(v67, 0, v66);
        *((_QWORD *)&v746 + 1) = 0LL;
      }
      v68 = (void *)*((_QWORD *)&v766 + 1);
      *(_QWORD *)&v766 = 0LL;
      if ( *((_QWORD *)&v766 + 1) )
      {
        v69 = GetProcessHeap();
        HeapFree(v69, 0, v68);
        *((_QWORD *)&v766 + 1) = 0LL;
      }
      if ( v3 )
      {
        v70 = GetProcessHeap();
        HeapFree(v70, 0, v3);
      }
      if ( v4 )
      {
        v71 = GetProcessHeap();
        HeapFree(v71, 0, v4);
      }
      if ( v2 < 0 )
        goto LABEL_1004;
      if ( !v781 )
      {
LABEL_1003:
        v738 = v797;
        v841 = v795;
        v814 = v832;
        v772 = 0LL;
        goto LABEL_1005;
      }
      v753 = 0uLL;
      v72 = 0LL;
      v73 = 0LL;
      v790 = 0uLL;
      v823 = 0;
      v860 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
      v831 = 160LL;
      v74 = GetProcessHeap();
      v75 = HeapAlloc(v74, 8u, 0xA0uLL);
      v76 = v75;
      if ( !v75 )
      {
LABEL_995:
        v732 = (void *)*((_QWORD *)&v753 + 1);
        *(_QWORD *)&v753 = 0LL;
        if ( *((_QWORD *)&v753 + 1) )
        {
          v733 = GetProcessHeap();
          HeapFree(v733, 0, v732);
          *((_QWORD *)&v753 + 1) = 0LL;
        }
        v734 = (void *)*((_QWORD *)&v790 + 1);
        *(_QWORD *)&v790 = 0LL;
        if ( *((_QWORD *)&v790 + 1) )
        {
          v735 = GetProcessHeap();
          HeapFree(v735, 0, v734);
          *((_QWORD *)&v790 + 1) = 0LL;
        }
        if ( v72 )
        {
          v736 = GetProcessHeap();
          HeapFree(v736, 0, v72);
        }
        if ( v73 )
        {
          v737 = GetProcessHeap();
          HeapFree(v737, 0, v73);
        }
        goto LABEL_1003;
      }
      memcpy_0(v75, v860, v831);
      v77 = (unsigned int)v831;
      v72 = v76;
      v742 = v76;
      v839 = 8LL;
      v859 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
      v78 = GetProcessHeap();
      v79 = HeapAlloc(v78, 8u, 8uLL);
      v80 = v79;
      if ( !v79 )
      {
        v73 = 0LL;
        goto LABEL_995;
      }
      memcpy_0(v79, v859, v839);
      v81 = v839;
      v744 = v80;
      v842 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v745) < 0 )
        goto LABEL_656;
      v783 = (int)v745;
      if ( (int)RtlUIntAdd(0, (int)v745, &dwBytes) < 0 )
        goto LABEL_656;
      if ( (int)RtlUIntAdd(v82, v77, &v745) < 0 )
        goto LABEL_656;
      v783 = (int)v745;
      v83 = RtlUIntAdd(dwBytes, (int)v745, &dwBytes);
      if ( (v85 | v83) < 0 )
        goto LABEL_656;
      if ( (int)RtlUIntAdd(v84, v81, &v745) < 0 )
        goto LABEL_656;
      v783 = (int)v745;
      v86 = RtlUIntAdd(dwBytes, (int)v745, &dwBytes);
      if ( (v88 | v86) < 0 )
        goto LABEL_656;
      if ( (int)RtlUIntAdd(v87, v87 + 4, &v745) < 0 )
        goto LABEL_656;
      v783 = (int)v745;
      v89 = RtlUIntAdd(dwBytes, (int)v745, &dwBytes);
      if ( (v90 | v89) < 0 )
        goto LABEL_656;
      DWORD1(v753) = dwBytes;
      v91 = dwBytes;
      v92 = GetProcessHeap();
      v93 = HeapAlloc(v92, 8u, v91);
      if ( !v93 )
        goto LABEL_656;
      *((_QWORD *)&v753 + 1) = v93;
      LODWORD(v753) = 0;
      v94 = 4LL;
      v794 = 4;
      if ( &v794 )
      {
        v95 = RtlULongLongAdd((unsigned __int64)v93, 4LL, &v755);
        if ( v95 < 0 || v96 + 2 > (_DWORD *)((char *)v96 + DWORD1(v753)) )
          goto LABEL_656;
        v97 = v755;
        *v96 = v94;
        *v97 = v794;
        LODWORD(v753) = v753 + 1;
      }
      else
      {
        v95 = -1073741811;
      }
      if ( v95 < 0 )
        goto LABEL_656;
      if ( (_DWORD)v77 )
      {
        if ( !*((_QWORD *)&v753 + 1) )
        {
          if ( (int)RtlUIntAdd(v94, v77, &dwBytes) < 0 )
            goto LABEL_656;
          v810 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v753), dwBytes, (_DWORD *)&v753 + 1) < 0 )
            goto LABEL_656;
          LODWORD(v753) = v753 + 1;
          goto LABEL_636;
        }
        v438 = (int *)*((_QWORD *)&v753 + 1);
        v756 = (LPVOID)*((_QWORD *)&v753 + 1);
        if ( (_DWORD)v753 )
        {
          while ( (int)RtlUIntAdd(v94, *v438, &dwBytes) >= 0 )
          {
            v810 = dwBytes;
            if ( (int)RtlULongLongAdd(v439, (unsigned int)dwBytes, &v756) < 0 )
              break;
            v438 = (int *)v756;
            if ( v440 + 1 >= (unsigned int)v753 )
              goto LABEL_631;
          }
          goto LABEL_656;
        }
LABEL_631:
        v441 = RtlULongLongAdd((unsigned __int64)v438, v94, &v755);
        if ( v441 < 0 || (unsigned __int64)v442 + v77 + 4 > *((_QWORD *)&v753 + 1) + (unsigned __int64)DWORD1(v753) )
          goto LABEL_656;
        v443 = v755;
        *v442 = v77;
        memcpy_0(v443, v76, v77);
        LODWORD(v753) = v753 + 1;
        v94 = 4LL;
      }
      else
      {
        v441 = -1073741811;
      }
      if ( v441 < 0 )
        goto LABEL_656;
LABEL_636:
      if ( v81 )
      {
        if ( !*((_QWORD *)&v753 + 1) )
        {
          if ( (int)RtlUIntAdd(v94, v81, &dwBytes) < 0 )
            goto LABEL_656;
          v818 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v753), dwBytes, (_DWORD *)&v753 + 1) < 0 )
            goto LABEL_656;
          LODWORD(v753) = v753 + 1;
LABEL_651:
          v833 = v842;
          if ( !&v833 )
          {
            v454 = -1073741811;
LABEL_665:
            if ( v454 >= 0 )
              goto LABEL_666;
            goto LABEL_656;
          }
          if ( !*((_QWORD *)&v753 + 1) )
          {
            if ( (int)RtlUIntAdd(v444, 8, &dwBytes) >= 0 )
            {
              v820 = dwBytes;
              if ( (int)RtlUIntAdd(DWORD1(v753), dwBytes, (_DWORD *)&v753 + 1) >= 0 )
              {
                LODWORD(v753) = v753 + 1;
LABEL_666:
                if ( (int)RtlUIntAdd(v444, v444, &dwBytes) >= 0 )
                {
                  v822 = dwBytes;
                  LODWORD(v750) = dwBytes;
                  if ( (int)RtlUIntAdd(v457, 8, &dwBytes) >= 0 )
                  {
                    v822 = dwBytes;
                    if ( (int)RtlUIntAdd(v458, dwBytes, &v750) >= 0 )
                    {
                      v459 = 0LL;
                      v805 = 0LL;
                      v772 = 0LL;
                      v460 = 0;
                      v756 = 0LL;
                      v461 = 0LL;
                      LODWORD(v745) = 0;
                      pcchLength = 0LL;
                      v758 = 0;
                      v779 = 0LL;
                      v776 = 0LL;
                      v769 = 0;
                      v837 = __rdtsc();
                      v761 = 8;
                      v462 = RtlUIntAdd(8u, SDWORD1(v753), &v761);
                      if ( v462 >= 0 )
                      {
                        v463 = (v761 + 7) & 0xFFFFFFF8;
                        if ( v463 >= v761 )
                        {
                          v761 = (v761 + 7) & 0xFFFFFFF8;
                          v464 = v463;
                          v465 = GetProcessHeap();
                          v466 = (char *)HeapAlloc(v465, 8u, v464);
                          v467 = v466;
                          if ( v466 )
                          {
                            dwBytes = (SIZE_T)v466;
                            *(_DWORD *)v466 = v753;
                            v462 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &dwBytes);
                            if ( v462 >= 0 )
                            {
                              v469 = dwBytes;
                              *(_DWORD *)dwBytes = DWORD1(v753);
                              v462 = RtlULongLongAdd(v469, v468, &dwBytes);
                              if ( v462 >= 0 )
                              {
                                *(_QWORD *)&v467[v761 - 8] = v837;
                                memcpy_0((void *)dwBytes, *((const void **)&v753 + 1), DWORD1(v753));
                                v460 = v761;
                                v772 = v467;
                                v467 = 0LL;
                              }
                            }
                            if ( v467 )
                            {
                              v470 = GetProcessHeap();
                              HeapFree(v470, 0, v467);
                            }
                            v459 = (unsigned __int8 *)v772;
                          }
                          else
                          {
                            v462 = -1073741801;
                            v459 = 0LL;
                          }
                        }
                        else
                        {
                          v462 = -1073741675;
                        }
                      }
                      v471 = v462 | 0x10000000;
                      if ( v471 < 0 )
                        goto LABEL_950;
                      v846 = 0LL;
                      v472 = 0LL;
                      v848 = 0LL;
                      v850 = 0LL;
                      v852 = 0LL;
                      v812 = 0LL;
                      v844 = 0LL;
                      if ( v459 )
                      {
                        v474 = v460;
                        v754 = v460;
                        if ( v460
                          && (v773 = v460 + 8LL,
                              v475 = DirectUI::HAlloc((DirectUI *)v773),
                              v767 = (SIZE_T)v475,
                              (v476 = v475) != 0LL) )
                        {
                          v477 = 0;
                          for ( i = 0LL; i < v460; ++i )
                            v477 ^= v459[i];
                          v479 = -1;
                          LODWORD(v760) = 0;
                          v480 = v459;
                          v747 = -1;
                          LODWORD(dwBytes) = 0;
                          v481 = 0;
                          v482 = v475;
                          v751 = 0;
                          v483 = v460 & 7;
                          if ( (v460 & 7) != 0 )
                          {
                            LODWORD(v760) = 0;
                            LODWORD(dwBytes) = 0;
                            v484 = 0;
                            v485 = 56;
                            do
                            {
                              v486 = *v480;
                              if ( v481 >= 4 )
                              {
                                v487 = dwBytes;
                                v484 |= v486 << v485;
                              }
                              else
                              {
                                v487 = (v486 << (v485 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v487;
                              }
                              ++v480;
                              ++v481;
                              v485 -= 8;
                            }
                            while ( v481 < v483 );
                            LODWORD(v760) = v484;
                            v481 = v487 ^ 0xE50112F9;
                            v488 = v484 ^ 0x654C284A;
                            v751 = v487 ^ 0xE50112F9;
                            v489 = 0;
                            v747 = v484 ^ 0x654C284A;
                            if ( (v474 & 7) != 0 )
                            {
                              do
                              {
                                if ( v489 >= 4 )
                                {
                                  v488 = __ROL4__(v488, 8);
                                  *v482 = v488;
                                }
                                else
                                {
                                  v481 = __ROL4__(v481, 8);
                                  *v482 = v481;
                                }
                                ++v482;
                                ++v489;
                              }
                              while ( v489 < v483 );
                              v481 = v751;
                              v488 = v747;
                            }
                            v490 = v483 - 4;
                            if ( v483 - 4 <= 0 )
                            {
                              v747 = 0;
                              v479 = 0;
                              if ( v490 < 0 )
                              {
                                v481 = (unsigned int)v481 >> (-8 * v490) << (-8 * v490);
                                v751 = v481;
                              }
                            }
                            else
                            {
                              v479 = v488 >> (8 * (4 - v490)) << (8 * (4 - v490));
                              v747 = v479;
                            }
                          }
                          v491 = v474 >> 3;
                          if ( v474 >> 3 )
                          {
                            v492 = (int)v760;
                            v493 = v482 + 7;
                            v494 = dwBytes;
                            v495 = v480 + 2;
                            do
                            {
                              v496 = *(v495 - 1) | (*(v495 - 2) << 8);
                              v497 = v495[2] << 8;
                              v498 = *v495;
                              v495 += 8;
                              v499 = *(v495 - 7) | ((v498 | (v496 << 8)) << 8);
                              v500 = *(v495 - 3) | ((*(v495 - 4) | ((*(v495 - 5) | v497) << 8)) << 8);
                              v501 = v500 ^ v479;
                              v502 = v499 ^ (__ROR4__(v501, 15) + 1219 * __ROR4__(v501 ^ 0xB68EEDF9, 2)) ^ v481;
                              v503 = __ROL4__(v502, 4) ^ (53745 * __ROR4__(v502 + 1232146951, 11)) ^ v501;
                              v504 = (60921 * __ROR4__(v503 + 772733757, 8) - __ROR4__(v503, 16)) ^ v502;
                              v505 = (__ROL4__(v504, 11) + 46734 * __ROL4__(v504 ^ 0x4C3, 4)) ^ v503;
                              v506 = (1219 * __ROL4__(v505 ^ 0xB68E, 2) - __ROL4__(v505, 13)) ^ v504;
                              v507 = (v506 >> 11) ^ (53745 * (v506 ^ 0xEDF9)) ^ v505;
                              v508 = (v507 >> 12) ^ (60921 * __ROL4__(v507 - 53745, 4)) ^ v506;
                              v509 = (1219 * (__ROR4__(v508, 11) - 46734)) ^ v507;
                              v510 = (__ROR4__(v509, 1) + 1219 * __ROR4__(-1232146951 - v509, 14)) ^ v508;
                              v511 = v510 ^ v509 ^ 0x677FE93A;
                              v512 = (60921 * __ROL4__(v511 ^ 0xD1F104C3, 1) - (v511 >> 1)) ^ v510;
                              v513 = (-772733757 - (v512 ^ 0xB68EEDF9)) ^ v511;
                              v514 = (v513 >> 15) ^ (1219 * __ROL4__(v513 - 60921, 3)) ^ v512;
                              v515 = (53745 * (v514 - 60921) - (v514 >> 13)) ^ v513;
                              v516 = __ROR4__(v515, 11) ^ (60921 * __ROR4__(-772733757 - v515, 9)) ^ v514;
                              v517 = (v516 + 772687023) ^ v515;
                              v518 = (1219 * (v517 ^ 0xD1F1) - __ROR4__(v517, 7)) ^ v516;
                              v519 = (53745 * __ROL4__(v518 ^ 0xB68E, 4) - __ROR4__(v518, 16)) ^ v517;
                              v520 = (__ROR4__(v519, 4) + 60921 * __ROR4__(-772733757 - v519, 10)) ^ v518;
                              v521 = __ROR4__(v520, 9) ^ (46734 * __ROR4__(v520 + 772733757, 4)) ^ v519;
                              v522 = (1219 * __ROL4__(v521 ^ 0xB68EEDF9, 8) - __ROL4__(v521, 2)) ^ v520;
                              v523 = (53745 * __ROR4__(-1232146951 - v522, 11) - __ROR4__(v522, 12)) ^ v521;
                              v524 = (v523 >> 8) ^ (60921 * (v523 ^ 0xD1F1)) ^ v522;
                              v751 = v494 ^ v524;
                              v494 = v499;
                              v747 = v492 ^ v524 ^ v523 ^ 0x677FE93A;
                              v492 = v500;
                              *(v493 - 4) = v751;
                              v751 = __ROR4__(v751, 8);
                              *v493 = v747;
                              v493 += 8;
                              v747 = __ROR4__(v747, 8);
                              *(v493 - 13) = v751;
                              v751 = __ROR4__(v751, 8);
                              *(v493 - 9) = v747;
                              v747 = __ROR4__(v747, 8);
                              *(v493 - 14) = v751;
                              v751 = __ROR4__(v751, 8);
                              *(v493 - 10) = v747;
                              v747 = __ROR4__(v747, 8);
                              *(v493 - 15) = v751;
                              *(v493 - 11) = v747;
                              v481 = __ROR4__(v751, 8);
                              v479 = __ROR4__(v747, 8);
                              v751 = v481;
                              v747 = v479;
                              --v491;
                            }
                            while ( v491 );
                            v474 = v754;
                            v0 = 0;
                            v476 = (char *)v767;
                            v472 = 0LL;
                          }
                          *(_QWORD *)&v476[v474] = v477;
                          v525 = v773;
                          v844 = v773;
                          v812 = v476;
                          v846 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                          v848 = 8LL;
                          v852 = 160LL;
                          v850 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                          v526 = GetProcessHeap();
                          v527 = HeapAlloc(v526, 8u, 0x30uLL);
                          v528 = v527;
                          if ( v527 )
                          {
                            *v527 = v525;
                            v529 = GetProcessHeap();
                            v530 = HeapAlloc(v529, 8u, v525);
                            if ( !v530 )
                              goto LABEL_710;
                            *((_QWORD *)v528 + 1) = v530;
                            memcpy_0(v530, v476, v525);
                            v528[4] = 160;
                            v531 = GetProcessHeap();
                            v532 = HeapAlloc(v531, 8u, 0xA0uLL);
                            if ( !v532 )
                              goto LABEL_710;
                            *((_QWORD *)v528 + 3) = v532;
                            *v532 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v532[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v532[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v532[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v532[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v532[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v532[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v532[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v532[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v532[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            v528[8] = 8;
                            v533 = GetProcessHeap();
                            v534 = HeapAlloc(v533, 8u, 8uLL);
                            if ( v534 )
                            {
                              *((_QWORD *)v528 + 5) = v534;
                              v472 = v528;
                              *v534 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v473 = 0;
                              v528 = 0LL;
                            }
                            else
                            {
LABEL_710:
                              v473 = -1073741801;
                            }
                            if ( v528 )
                            {
                              v535 = (void *)*((_QWORD *)v528 + 1);
                              if ( v535 )
                              {
                                v536 = GetProcessHeap();
                                HeapFree(v536, 0, v535);
                                *((_QWORD *)v528 + 1) = 0LL;
                              }
                              v537 = (void *)*((_QWORD *)v528 + 3);
                              if ( v537 )
                              {
                                v538 = GetProcessHeap();
                                HeapFree(v538, 0, v537);
                                *((_QWORD *)v528 + 3) = 0LL;
                              }
                              v539 = (void *)*((_QWORD *)v528 + 5);
                              if ( v539 )
                              {
                                v540 = GetProcessHeap();
                                HeapFree(v540, 0, v539);
                                *((_QWORD *)v528 + 5) = 0LL;
                              }
                              v541 = GetProcessHeap();
                              HeapFree(v541, 0, v528);
                            }
                          }
                          else
                          {
                            v473 = -1073741801;
                          }
                          if ( v473 >= 0 )
                          {
                            v805 = v472;
                            v472 = 0LL;
                          }
                        }
                        else
                        {
                          v473 = -1073741823;
                        }
                        v542 = v812;
                        if ( v812 )
                        {
                          v543 = GetProcessHeap();
                          HeapFree(v543, 0, v542);
                          v812 = 0LL;
                        }
                        if ( v472 )
                        {
                          v544 = (void *)v472[1];
                          if ( v544 )
                          {
                            v545 = GetProcessHeap();
                            HeapFree(v545, 0, v544);
                            v472[1] = 0LL;
                          }
                          v546 = (void *)v472[3];
                          if ( v546 )
                          {
                            v547 = GetProcessHeap();
                            HeapFree(v547, 0, v546);
                            v472[3] = 0LL;
                          }
                          v548 = (void *)v472[5];
                          if ( v548 )
                          {
                            v549 = GetProcessHeap();
                            HeapFree(v549, 0, v548);
                            v472[5] = 0LL;
                          }
                          v550 = GetProcessHeap();
                          HeapFree(v550, 0, v472);
                        }
                        v461 = 0LL;
                      }
                      else
                      {
                        v473 = -1073741811;
                      }
                      v471 = v473 | 0x10000000;
                      if ( v471 < 0 )
                        goto LABEL_950;
                      v551 = (const void **)v805;
                      LODWORD(dwBytes) = 4;
                      v552 = RtlUIntAdd(4u, *(_DWORD *)v805, &dwBytes);
                      if ( v552 < 0
                        || (v552 = RtlUIntAdd(dwBytes, 4, &dwBytes), v552 < 0)
                        || (v552 = RtlUIntAdd(dwBytes, *((_DWORD *)v551 + 4), &dwBytes), v552 < 0)
                        || (v552 = RtlUIntAdd(dwBytes, 4, &dwBytes), v552 < 0) )
                      {
                        v553 = v785;
                      }
                      else
                      {
                        v552 = RtlUIntAdd(dwBytes, *((_DWORD *)v551 + 8), &dwBytes);
                        v553 = v785;
                        if ( v552 >= 0 )
                          v553 = dwBytes;
                        v785 = v553;
                      }
                      if ( v552 >= 0 )
                      {
                        v554 = v553;
                        v555 = GetProcessHeap();
                        v556 = HeapAlloc(v555, 8u, v554);
                        v557 = v556;
                        if ( v556 )
                        {
                          dwBytes = (SIZE_T)v556;
                          *v556 = *(_DWORD *)v551;
                          v552 = RtlULongLongAdd((unsigned __int64)v556, 4LL, &dwBytes);
                          if ( v552 >= 0 )
                          {
                            memcpy_0((void *)dwBytes, v551[1], *(unsigned int *)v551);
                            v552 = RtlULongLongAdd(dwBytes, *(unsigned int *)v551, &dwBytes);
                            if ( v552 >= 0 )
                            {
                              v558 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v551 + 4);
                              v552 = RtlULongLongAdd(v558, 4LL, &dwBytes);
                              if ( v552 >= 0 )
                              {
                                memcpy_0((void *)dwBytes, v551[3], *((unsigned int *)v551 + 4));
                                v552 = RtlULongLongAdd(dwBytes, *((unsigned int *)v551 + 4), &dwBytes);
                                if ( v552 >= 0 )
                                {
                                  v559 = dwBytes;
                                  *(_DWORD *)dwBytes = *((_DWORD *)v551 + 8);
                                  v552 = RtlULongLongAdd(v559, 4LL, &dwBytes);
                                  if ( v552 >= 0 )
                                  {
                                    memcpy_0((void *)dwBytes, v551[5], *((unsigned int *)v551 + 8));
                                    v552 = RtlULongLongAdd(dwBytes, *((unsigned int *)v551 + 8), &dwBytes);
                                    if ( v552 >= 0 )
                                    {
                                      v756 = v557;
                                      v557 = 0LL;
                                      LODWORD(v745) = v785;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v557 )
                          {
                            v560 = GetProcessHeap();
                            HeapFree(v560, 0, v557);
                          }
                        }
                        else
                        {
                          v552 = -1073741801;
                        }
                      }
                      v471 = v552 | 0x10000000;
                      if ( v471 < 0 )
                        goto LABEL_950;
                      v561 = 0;
                      v854 = 0LL;
                      v826 = 0;
                      v824 = 0;
                      v856 = 0LL;
                      v787 = 8;
                      v562 = RtlUIntAdd(8u, (int)v750, &v787);
                      v471 = v562 | 0x10000000;
                      if ( v562 >= 0 )
                      {
                        v564 = (v787 + 7) & 0xFFFFFFF8;
                        if ( v564 >= v787 )
                        {
                          v796 = (v787 + 7) & 0xFFFFFFF8;
                          v565 = RtlUIntAdd(v564, v563, &v796);
                          v566 = v798;
                          v471 = v565;
                          if ( v565 >= 0 )
                            v566 = v796;
                          v798 = v566;
                        }
                        else
                        {
                          v471 = -1073741675;
                        }
                        if ( v471 < 0 )
                          goto LABEL_950;
                        if ( !*((_QWORD *)&v753 + 1) || (unsigned int)v753 <= 1 )
                          goto LABEL_766;
                        v567 = (unsigned int *)*((_QWORD *)&v753 + 1);
                        dwBytes = *((_QWORD *)&v753 + 1);
                        while ( 1 )
                        {
                          v568 = *v567;
                          v471 = RtlULongLongAdd((unsigned __int64)v567, 4LL, &dwBytes);
                          if ( v471 < 0 )
                            break;
                          v471 = RtlULongLongAdd(dwBytes, v568, &dwBytes);
                          if ( v471 < 0 )
                            break;
                          v567 = (unsigned int *)dwBytes;
                          if ( v569 != -1 )
                          {
                            v471 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v471 >= 0 )
                            {
                              v571 = dwBytes;
                              v824 = v570;
                              if ( !v570 )
                                v571 = 0LL;
                              v854 = v571;
                            }
                            break;
                          }
                        }
                        if ( v471 < 0 )
                          goto LABEL_950;
                        if ( (unsigned int)v753 > 2 )
                        {
                          v572 = (unsigned int *)*((_QWORD *)&v753 + 1);
                          dwBytes = *((_QWORD *)&v753 + 1);
                          while ( 1 )
                          {
                            v573 = *v572;
                            v471 = RtlULongLongAdd((unsigned __int64)v572, 4LL, &dwBytes);
                            if ( v471 < 0 )
                              break;
                            v471 = RtlULongLongAdd(dwBytes, v573, &dwBytes);
                            if ( v471 < 0 )
                              break;
                            v572 = (unsigned int *)dwBytes;
                            if ( (unsigned int)(v575 + 1) >= 2 )
                            {
                              v471 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              if ( v471 >= 0 )
                              {
                                v577 = dwBytes;
                                v561 = v576;
                                if ( !v576 )
                                  v577 = 0LL;
                                v826 = v576;
                                v856 = v577;
                              }
                              break;
                            }
                          }
                          if ( v471 < 0 )
                            goto LABEL_950;
                          LODWORD(dwBytes) = 4;
                          v471 = RtlUIntAdd(4u, v574, &dwBytes);
                          if ( v471 < 0
                            || (v471 = RtlUIntAdd(dwBytes, 4, &dwBytes), v471 < 0)
                            || (v471 = RtlUIntAdd(dwBytes, v578, &dwBytes), v471 < 0)
                            || (v471 = RtlUIntAdd(dwBytes, 4, &dwBytes), v471 < 0) )
                          {
                            v579 = v792;
                          }
                          else
                          {
                            v471 = RtlUIntAdd(dwBytes, v561, &dwBytes);
                            v579 = v792;
                            if ( v471 >= 0 )
                              v579 = dwBytes;
                            v792 = v579;
                          }
                          if ( v471 < 0 )
                            goto LABEL_950;
                          if ( v579 > 0x400000 )
                          {
                            v471 = -2147418113;
LABEL_950:
                            v700 = v772;
                            if ( v772 )
                            {
                              v701 = GetProcessHeap();
                              HeapFree(v701, 0, v700);
                            }
                            v702 = v805;
                            if ( v805 )
                            {
                              v703 = (void *)*((_QWORD *)v805 + 1);
                              if ( v703 )
                              {
                                v704 = GetProcessHeap();
                                HeapFree(v704, 0, v703);
                                v702[1] = 0LL;
                              }
                              v705 = (void *)v702[3];
                              if ( v705 )
                              {
                                v706 = GetProcessHeap();
                                HeapFree(v706, 0, v705);
                                v702[3] = 0LL;
                              }
                              v707 = (void *)v702[5];
                              if ( v707 )
                              {
                                v708 = GetProcessHeap();
                                HeapFree(v708, 0, v707);
                                v702[5] = 0LL;
                              }
                              v709 = GetProcessHeap();
                              HeapFree(v709, 0, v702);
                              v805 = 0LL;
                            }
                            v710 = v756;
                            if ( v756 )
                            {
                              v711 = GetProcessHeap();
                              HeapFree(v711, 0, v710);
                            }
                            v712 = (void *)pcchLength;
                            if ( pcchLength )
                            {
                              v713 = GetProcessHeap();
                              HeapFree(v713, 0, v712);
                            }
                            v714 = v779;
                            if ( v779 )
                            {
                              v715 = (void *)*((_QWORD *)v779 + 1);
                              if ( v715 )
                              {
                                v716 = GetProcessHeap();
                                HeapFree(v716, 0, v715);
                                v714[1] = 0LL;
                              }
                              v717 = (void *)v714[3];
                              if ( v717 )
                              {
                                v718 = GetProcessHeap();
                                HeapFree(v718, 0, v717);
                                v714[3] = 0LL;
                              }
                              v719 = (void *)v714[5];
                              if ( v719 )
                              {
                                v720 = GetProcessHeap();
                                HeapFree(v720, 0, v719);
                                v714[5] = 0LL;
                              }
                              v721 = GetProcessHeap();
                              HeapFree(v721, 0, v714);
                            }
                            v722 = v776;
                            if ( v776 )
                            {
                              v723 = GetProcessHeap();
                              HeapFree(v723, 0, v722);
                            }
                            if ( v471 >= 0 )
                            {
                              if ( (_DWORD)v790 )
                              {
                                v724 = (unsigned int *)*((_QWORD *)&v790 + 1);
                                if ( *((_QWORD *)&v790 + 1) )
                                {
                                  dwBytes = *((_QWORD *)&v790 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v790 + 1), 4LL, &dwBytes) >= 0 )
                                  {
                                    v728 = (int *)dwBytes;
                                    v865 = v726;
                                    if ( !v726 )
                                      v728 = 0LL;
                                    v880 = v728;
                                    if ( v726 == (_DWORD)v727 )
                                    {
                                      v823 = *v728;
                                      if ( v823 >= 0 && v725 > 1 )
                                      {
                                        for ( dwBytes = (SIZE_T)v724;
                                              (int)RtlULongLongAdd((unsigned __int64)v724, v727, &dwBytes) >= 0
                                           && (int)RtlULongLongAdd(dwBytes, *v724, &dwBytes) >= 0;
                                              v724 = (unsigned int *)dwBytes )
                                        {
                                          if ( v729 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(dwBytes, v727, &dwBytes) >= 0 )
                                            {
                                              v731 = (_QWORD *)dwBytes;
                                              v870 = v730;
                                              if ( !v730 )
                                                v731 = 0LL;
                                              v881 = v731;
                                              if ( v730 == 8 )
                                                v882 = *v731;
                                            }
                                            break;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v72 = v742;
                            v73 = v744;
                            goto LABEL_995;
                          }
                          v758 = v579;
                        }
                        else
                        {
LABEL_766:
                          v471 = -1073741811;
                        }
                      }
                      if ( v471 < 0 )
                        goto LABEL_950;
                      v580 = v758;
                      v581 = 0;
                      v582 = GetProcessHeap();
                      v583 = HeapAlloc(v582, 8u, v580);
                      if ( v583 )
                      {
                        v461 = v583;
                        pcchLength = (size_t)v583;
                      }
                      else
                      {
                        v581 = -1073741801;
                      }
                      v471 = v581 | 0x10000000;
                      if ( v471 < 0 )
                        goto LABEL_950;
                      v584 = v756;
                      if ( !v756 || !v461 )
                      {
                        v471 = -2147024809;
                        goto LABEL_950;
                      }
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v873 = (int)v745;
                        v874 = v758;
                        v872[0] = v584;
                        v872[1] = v461;
                        v875 = 0;
                        v588 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v872);
                        v587 = v758;
                        v471 = v588 | 0x10000000;
                        if ( v588 >= 0 )
                          v587 = v874;
                        v758 = v587;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v471 = LastError;
                        if ( LastError > 0 )
                          v471 = (unsigned __int16)LastError | 0x80070000;
                        if ( v471 >= 0 )
                          v471 = -2147467259;
                        v587 = v758;
                      }
                      if ( v471 == -805306333 )
                      {
                        v471 = -2147024774;
                        goto LABEL_950;
                      }
                      if ( v471 < 0 )
                        goto LABEL_950;
                      LODWORD(dwBytes) = 0;
                      v589 = 0LL;
                      v750 = v461;
                      if ( v587 < 4 )
                        goto LABEL_821;
                      LODWORD(v745) = *v461;
                      v590 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &v750);
                      if ( v590 < 0 || (v590 = RtlUIntAdd(0, v591, &dwBytes), v590 < 0) )
                      {
LABEL_874:
                        v471 = v590 | 0x10000000;
                        if ( v471 < 0 )
                          goto LABEL_950;
                        v629 = 0;
                        v788 = 0LL;
                        v630 = 0;
                        v835 = 0LL;
                        if ( !v779
                          || (v631 = (unsigned __int8 *)*((_QWORD *)v779 + 1), (v750 = v631) == 0LL)
                          || !*(_DWORD *)v779 )
                        {
                          v630 = -1073741811;
                          goto LABEL_915;
                        }
                        v632 = *(unsigned int *)v779 - 8LL;
                        v773 = v632;
                        v633 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v632);
                        v767 = (SIZE_T)v633;
                        v635 = v633;
                        if ( !v633 )
                        {
                          v680 = v788;
                          goto LABEL_912;
                        }
                        v636 = v631;
                        LOBYTE(v634) = 0;
                        v637 = v633;
                        v638 = 0;
                        v639 = 0;
                        v640 = v632 & 7;
                        if ( (v632 & 7) != 0 )
                        {
                          v749 = 0;
                          v885 = -1;
                          v641 = 0;
                          v770 = 0;
                          LODWORD(v634) = 56;
                          do
                          {
                            v642 = *v636;
                            if ( v639 >= 4 )
                              v641 |= v642 << v634;
                            else
                              v638 |= v642 << (v634 - 32);
                            ++v636;
                            ++v639;
                            v634 = (unsigned int)(v634 - 8);
                          }
                          while ( v639 < v640 );
                          v770 = v641;
                          LOBYTE(v634) = 0;
                          v629 = v638 ^ 0xAC5CA58B;
                          v643 = v770 ^ 0x3F9FDFBF;
                          v749 = v638 ^ 0xAC5CA58B;
                          v644 = 0;
                          v885 = v770 ^ 0x3F9FDFBF;
                          if ( (v632 & 7) != 0 )
                          {
                            do
                            {
                              if ( v644 >= 4 )
                              {
                                v643 = __ROL4__(v643, 8);
                                *(_BYTE *)v637 = v643;
                              }
                              else
                              {
                                v629 = __ROL4__(v629, 8);
                                *(_BYTE *)v637 = v629;
                              }
                              v637 = (DirectUI *)((char *)v637 + 1);
                              ++v644;
                            }
                            while ( v644 < v640 );
                            v629 = v749;
                            v643 = v885;
                          }
                          v645 = v640 - 4;
                          if ( v640 - 4 > 0 )
                          {
                            v639 = v643 >> (8 * (4 - v645)) << (8 * (4 - v645));
                            v885 = v639;
                            goto LABEL_898;
                          }
                          v885 = 0;
                          v639 = 0;
                          if ( v645 >= 0 )
                          {
LABEL_898:
                            v646 = v632 >> 3;
                            if ( v632 >> 3 )
                            {
                              v647 = v770;
                              v648 = (char *)v637 + 7;
                              v649 = v636 + 2;
                              v650 = v646;
                              do
                              {
                                v651 = *(v649 - 1) | (*(v649 - 2) << 8);
                                v652 = v649[2] << 8;
                                v653 = *v649;
                                v649 += 8;
                                v654 = *(v649 - 7) | ((v653 | (v651 << 8)) << 8);
                                v655 = v654 ^ v629;
                                v656 = *(v649 - 3) | ((*(v649 - 4) | ((*(v649 - 5) | v652) << 8)) << 8);
                                v657 = v655 ^ v656 ^ v639 ^ 0x1DE43778;
                                v658 = (__ROL4__(v657, 10) + 57313 * __ROL4__(v657 - 1285417113, 5)) ^ v655;
                                v659 = (19613 * __ROR4__(v658 + 1366941665, 9) - __ROL4__(v658, 2)) ^ v657;
                                v660 = (59545 * (v659 - 57313) - (v659 >> 13)) ^ v658;
                                v661 = (20857 * __ROL4__(v660 ^ 0x4C9D, 6) - __ROL4__(v660, 2)) ^ v659;
                                v662 = (1366941665 - (v661 ^ 0x4C9DE899)) ^ v660;
                                v663 = (19613 * (v662 ^ 0xDFE1)) ^ __ROR4__(v662, 6) ^ v661;
                                v664 = (__ROL4__(v663, 2) + 59545 * __ROR4__(v663 + 1366941665, 15)) ^ v662;
                                v665 = (20857 * __ROR4__(v664 - 1285417113, 14) - __ROL4__(v664, 8)) ^ v663;
                                v666 = __ROR4__(v665, 10) ^ (57313 * __ROR4__(v665 ^ 0x4C9DE899, 12)) ^ v664;
                                v667 = (v666 >> 10) ^ (19613 * (v666 ^ 0x5179)) ^ v665;
                                v668 = (57313 * __ROL4__(v667 + 1285417113, 6) - __ROL4__(v667, 4)) ^ (20857 * (__ROR4__(~v667, 5) + 59545)) ^ v666;
                                v669 = (__ROL4__(v668, 2) + 19613 * __ROR4__(1366941665 - v668, 5)) ^ v667;
                                v670 = (59545 * (v669 ^ 0x4C9D) - __ROR4__(v669, 5)) ^ v668;
                                v671 = (20857 * (v670 - 57313) - (v670 >> 8)) ^ v669;
                                v672 = (__ROL4__(v671, 4) + 57313 * __ROL4__(v671 - 1285417113, 11)) ^ v670;
                                v673 = (__ROL4__(v672, 6) + 19613 * __ROR4__(v672 + 1366941665, 9)) ^ v671;
                                v674 = (59545 * __ROL4__(v673 - 1366941665, 11) - __ROL4__(v673, 12)) ^ v672;
                                v675 = (__ROR4__(v674, 8) + 20857 * __ROL4__(v674 ^ 0x4C9D, 1)) ^ v673;
                                v676 = __ROL4__(v675, 15) ^ (57313 * __ROL4__(v675 - 1285417113, 3)) ^ v674;
                                v677 = v676 ^ v675 ^ 0x1DE43778;
                                v885 = v647 ^ v677;
                                v647 = v656;
                                v678 = v638 ^ (59545 * (v677 ^ 0x5179)) ^ __ROR4__(v677, 8);
                                v638 = v654;
                                v749 = v678 ^ v676;
                                *(v648 - 4) = v678 ^ v676;
                                v749 = __ROR4__(v749, 8);
                                *v648 = v885;
                                v648 += 8;
                                v885 = __ROR4__(v885, 8);
                                *(v648 - 13) = v749;
                                v749 = __ROR4__(v749, 8);
                                *(v648 - 9) = v885;
                                v885 = __ROR4__(v885, 8);
                                *(v648 - 14) = v749;
                                v749 = __ROR4__(v749, 8);
                                *(v648 - 10) = v885;
                                v885 = __ROR4__(v885, 8);
                                *(v648 - 15) = v749;
                                *(v648 - 11) = v885;
                                v629 = __ROR4__(v749, 8);
                                v639 = __ROR4__(v885, 8);
                                v749 = v629;
                                v885 = v639;
                                --v650;
                              }
                              while ( v650 );
                              v635 = (DirectUI *)v767;
                              v634 = 0LL;
                              v632 = v773;
                              v0 = 0;
                            }
                            for ( j = 0LL; j < v632; ++j )
                              LOBYTE(v634) = *((_BYTE *)v635 + j) ^ v634;
                            if ( (unsigned __int8)v634 == *(_QWORD *)((char *)v750 + v632) )
                            {
                              v680 = v635;
                              v835 = v632;
                              v788 = v635;
                              v635 = 0LL;
                              v681 = 0;
                            }
                            else
                            {
                              v680 = v788;
                              v681 = -1073425151;
                            }
                            if ( v635 )
                            {
                              DirectUI::HFree(v635, (void *)v634);
                              v680 = v788;
                            }
                            if ( v681 >= 0 )
                            {
                              v776 = v680;
                              v680 = 0LL;
                              v788 = 0LL;
                              v769 = v835;
                              goto LABEL_913;
                            }
LABEL_912:
                            v630 = -1073741823;
LABEL_913:
                            if ( v680 )
                            {
                              v682 = GetProcessHeap();
                              HeapFree(v682, 0, v680);
                              v788 = 0LL;
                            }
LABEL_915:
                            v471 = v630 | 0x10000000;
                            if ( v471 < 0 )
                              goto LABEL_950;
                            LODWORD(dwBytes) = 0;
                            v745 = v776;
                            if ( v769 >= 4 )
                            {
                              LODWORD(v750) = *(_DWORD *)v776;
                              v684 = RtlULongLongAdd((unsigned __int64)v776, 4LL, &v745);
                              if ( v684 < 0 )
                                goto LABEL_949;
                              v684 = RtlUIntAdd(0, v683, &dwBytes);
                              if ( v684 < 0 )
                                goto LABEL_949;
                              if ( v769 - (unsigned int)dwBytes >= v686 )
                              {
                                v687 = *(unsigned int *)v745;
                                v684 = RtlULongLongAdd((unsigned __int64)v745, v685, &v745);
                                if ( v684 < 0 )
                                  goto LABEL_949;
                                v684 = RtlUIntAdd(dwBytes, v688, &dwBytes);
                                if ( v684 < 0 )
                                  goto LABEL_949;
                                if ( v769 - (unsigned int)dwBytes >= (unsigned int)v687 )
                                {
                                  v684 = RtlUIntAdd(dwBytes, v687, &dwBytes);
                                  if ( v684 < 0 )
                                    goto LABEL_949;
                                  v690 = v745;
                                  if ( (unsigned __int64)v769 + v689 >= (unsigned __int64)v745 + v687
                                    && v689 + v769 - (_QWORD)v745 - v687 < 8 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v691 = 0LL;
                                    v684 = 0;
                                    if ( !v745 )
                                      goto LABEL_938;
                                    v684 = RtlULongLongAdd((unsigned __int64)v745, (unsigned int)v687, &v754);
                                    if ( v684 < 0 )
                                      goto LABEL_946;
                                    v693 = v754;
                                    if ( (unsigned __int64)v690 < v754 )
                                    {
                                      do
                                      {
                                        v684 = RtlULongLongAdd(v692, 4LL, &v754);
                                        if ( v684 < 0 )
                                          goto LABEL_946;
                                        if ( v754 > v695 )
                                          goto LABEL_941;
                                        v696 = RtlUIntAdd(4u, *v694, &v745);
                                        v684 = v696;
                                        if ( v696 >= 0 )
                                          v698 = (unsigned int)v745;
                                        v828 = v698;
                                        if ( v696 < 0 )
                                          goto LABEL_946;
                                        v684 = RtlULongLongAdd(v697, v698, &v767);
                                        if ( v684 < 0 )
                                          goto LABEL_946;
                                        v692 = v767;
                                        if ( v767 > v693 )
                                          goto LABEL_941;
                                        LODWORD(dwBytes) = dwBytes + 1;
                                      }
                                      while ( v767 < v693 );
                                    }
                                    if ( v692 == v693 )
                                    {
LABEL_938:
                                      if ( (_DWORD)v687 )
                                      {
                                        v699 = GetProcessHeap();
                                        v691 = HeapAlloc(v699, 8u, v687);
                                        if ( !v691 )
                                        {
                                          v684 = -1073741801;
                                          goto LABEL_946;
                                        }
                                        v684 = 0;
                                      }
                                      if ( v690 )
                                        memcpy_0(v691, v690, v687);
                                      *(_QWORD *)&v790 = __PAIR64__(v687, dwBytes);
                                      *((_QWORD *)&v790 + 1) = v691;
LABEL_946:
                                      if ( v684 < 0 || (_DWORD)v750 == (_DWORD)v790 )
                                        goto LABEL_949;
                                      goto LABEL_948;
                                    }
LABEL_941:
                                    v684 = -1073741811;
LABEL_949:
                                    v471 = v684 | 0x10000000;
                                    goto LABEL_950;
                                  }
                                }
                              }
                            }
LABEL_948:
                            v684 = -1073741762;
                            goto LABEL_949;
                          }
                          v629 = v629 >> (-8 * v645) << (-8 * v645);
                        }
                        else
                        {
                          v885 = 0;
                        }
                        v749 = v629;
                        goto LABEL_898;
                      }
                      if ( v592 - (int)dwBytes < (unsigned int)v593 )
                        goto LABEL_821;
                      v773 = (SIZE_T)v750;
                      v767 = v593;
                      v590 = RtlULongLongAdd((unsigned __int64)v750, (unsigned int)v593, &v750);
                      if ( v590 < 0 )
                        goto LABEL_874;
                      v590 = RtlUIntAdd(dwBytes, v594, &dwBytes);
                      if ( v590 < 0 )
                        goto LABEL_874;
                      if ( (unsigned int)(v595 - dwBytes) < 4 )
                        goto LABEL_821;
                      v596 = *(unsigned int *)v750;
                      v590 = RtlULongLongAdd((unsigned __int64)v750, 4LL, &v750);
                      if ( v590 < 0 )
                        goto LABEL_874;
                      v590 = RtlUIntAdd(dwBytes, v597, &dwBytes);
                      if ( v590 < 0 )
                        goto LABEL_874;
                      if ( v598 - (int)dwBytes < (unsigned int)v596 )
                        goto LABEL_821;
                      v760 = v750;
                      v590 = RtlULongLongAdd((unsigned __int64)v750, (unsigned int)v596, &v750);
                      if ( v590 < 0 )
                        goto LABEL_874;
                      v590 = RtlUIntAdd(dwBytes, v599, &dwBytes);
                      if ( v590 < 0 )
                        goto LABEL_874;
                      if ( (unsigned int)(v600 - dwBytes) < 4 )
                        goto LABEL_821;
                      v601 = *(unsigned int *)v750;
                      v590 = RtlULongLongAdd((unsigned __int64)v750, 4LL, &v750);
                      if ( v590 < 0 )
                        goto LABEL_874;
                      v590 = RtlUIntAdd(dwBytes, v602, &dwBytes);
                      if ( v590 < 0 )
                        goto LABEL_874;
                      if ( v603 - (int)dwBytes < (unsigned int)v601 )
                        goto LABEL_821;
                      v590 = RtlUIntAdd(dwBytes, v601, &dwBytes);
                      if ( v590 < 0 )
                        goto LABEL_874;
                      if ( v604 != (_DWORD)dwBytes || (unsigned int)(v605 + v601 + v596) + 12LL != v604 )
                      {
LABEL_821:
                        v590 = -1073741762;
                        goto LABEL_874;
                      }
                      v606 = GetProcessHeap();
                      v607 = HeapAlloc(v606, 8u, 0x30uLL);
                      v608 = v607;
                      if ( !v607 )
                      {
                        v590 = -1073741801;
LABEL_864:
                        if ( v590 >= 0 )
                        {
                          v779 = v589;
                          v589 = 0LL;
                        }
                        if ( v589 )
                        {
                          v622 = (void *)v589[1];
                          if ( v622 )
                          {
                            v623 = GetProcessHeap();
                            HeapFree(v623, 0, v622);
                            v589[1] = 0LL;
                          }
                          v624 = (void *)v589[3];
                          if ( v624 )
                          {
                            v625 = GetProcessHeap();
                            HeapFree(v625, 0, v624);
                            v589[3] = 0LL;
                          }
                          v626 = (void *)v589[5];
                          if ( v626 )
                          {
                            v627 = GetProcessHeap();
                            HeapFree(v627, 0, v626);
                            v589[5] = 0LL;
                          }
                          v628 = GetProcessHeap();
                          HeapFree(v628, 0, v589);
                        }
                        goto LABEL_874;
                      }
                      v590 = 0;
                      if ( v773 )
                      {
                        *(_DWORD *)v607 = (_DWORD)v745;
                        v609 = GetProcessHeap();
                        v610 = HeapAlloc(v609, 8u, v767);
                        if ( !v610 )
                        {
LABEL_844:
                          v590 = -1073741801;
                          goto LABEL_856;
                        }
                        v608[1] = v610;
                        memcpy_0(v610, (const void *)v773, v767);
                      }
                      else
                      {
                        *(_DWORD *)v607 = 0;
                        v607[1] = 0LL;
                      }
                      if ( v760 )
                      {
                        *((_DWORD *)v608 + 4) = v596;
                        v611 = GetProcessHeap();
                        v612 = HeapAlloc(v611, 8u, v596);
                        if ( !v612 )
                          goto LABEL_844;
                        v608[3] = v612;
                        v590 = 0;
                        memcpy_0(v612, v760, v596);
                      }
                      else
                      {
                        *((_DWORD *)v608 + 4) = 0;
                        v608[3] = 0LL;
                      }
                      if ( v750 )
                      {
                        *((_DWORD *)v608 + 8) = v601;
                        v613 = GetProcessHeap();
                        v614 = HeapAlloc(v613, 8u, v601);
                        if ( !v614 )
                          goto LABEL_844;
                        v608[5] = v614;
                        v590 = 0;
                        memcpy_0(v614, v750, v601);
                      }
                      else
                      {
                        *((_DWORD *)v608 + 8) = 0;
                        v608[5] = 0LL;
                      }
                      v589 = v608;
                      v608 = 0LL;
LABEL_856:
                      if ( v608 )
                      {
                        v615 = (void *)v608[1];
                        if ( v615 )
                        {
                          v616 = GetProcessHeap();
                          HeapFree(v616, 0, v615);
                          v608[1] = 0LL;
                        }
                        v617 = (void *)v608[3];
                        if ( v617 )
                        {
                          v618 = GetProcessHeap();
                          HeapFree(v618, 0, v617);
                          v608[3] = 0LL;
                        }
                        v619 = (void *)v608[5];
                        if ( v619 )
                        {
                          v620 = GetProcessHeap();
                          HeapFree(v620, 0, v619);
                          v608[5] = 0LL;
                        }
                        v621 = GetProcessHeap();
                        HeapFree(v621, 0, v608);
                      }
                      goto LABEL_864;
                    }
                  }
                }
                goto LABEL_656;
              }
            }
            goto LABEL_656;
          }
          v451 = (int *)*((_QWORD *)&v753 + 1);
          v756 = (LPVOID)*((_QWORD *)&v753 + 1);
          if ( (_DWORD)v753 )
          {
            while ( (int)RtlUIntAdd(v444, *v451, &dwBytes) >= 0 )
            {
              v820 = dwBytes;
              if ( (int)RtlULongLongAdd(v452, (unsigned int)dwBytes, &v756) < 0 )
                break;
              v451 = (int *)v756;
              if ( v453 + 1 >= (unsigned int)v753 )
                goto LABEL_661;
            }
            goto LABEL_656;
          }
LABEL_661:
          v454 = RtlULongLongAdd((unsigned __int64)v451, v444, &v755);
          if ( v454 >= 0 && (unsigned __int64)(v455 + 3) <= *((_QWORD *)&v753 + 1) + (unsigned __int64)DWORD1(v753) )
          {
            v456 = v755;
            *v455 = 8;
            *v456 = v833;
            LODWORD(v753) = v753 + 1;
            goto LABEL_665;
          }
LABEL_656:
          v72 = v76;
          v73 = v80;
          goto LABEL_995;
        }
        v445 = (int *)*((_QWORD *)&v753 + 1);
        v756 = (LPVOID)*((_QWORD *)&v753 + 1);
        if ( (_DWORD)v753 )
        {
          while ( (int)RtlUIntAdd(v94, *v445, &dwBytes) >= 0 )
          {
            v818 = dwBytes;
            if ( (int)RtlULongLongAdd(v446, (unsigned int)dwBytes, &v756) < 0 )
              break;
            v445 = (int *)v756;
            if ( v447 + 1 >= (unsigned int)v753 )
              goto LABEL_645;
          }
          goto LABEL_656;
        }
LABEL_645:
        v448 = RtlULongLongAdd((unsigned __int64)v445, v94, &v755);
        if ( v448 < 0 || (unsigned __int64)v449 + v81 + 4 > *((_QWORD *)&v753 + 1) + (unsigned __int64)DWORD1(v753) )
          goto LABEL_656;
        v450 = v755;
        *v449 = v81;
        memcpy_0(v450, v80, v81);
        LODWORD(v753) = v753 + 1;
      }
      else
      {
        v448 = -1073741811;
      }
      if ( v448 < 0 )
        goto LABEL_656;
      v444 = 4LL;
      goto LABEL_651;
    }
    memcpy_0(v6, Src, Size);
    v8 = (unsigned int)Size;
    v3 = v7;
    v743 = v7;
    v829 = 8LL;
    v869 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v4 = 0LL;
      goto LABEL_103;
    }
    memcpy_0(v10, v869, v829);
    v12 = v829;
    v741 = v11;
    v840 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, &v745);
    v14 = v759;
    v2 = v13;
    if ( v13 >= 0 )
      v14 = (int)v745;
    v759 = v14;
    if ( v13 < 0 )
      goto LABEL_24;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v2 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_24;
    v16 = RtlUIntAdd(4u, v8, &v745);
    v2 = v16;
    if ( v16 >= 0 )
      v17 = (int)v745;
    v759 = v17;
    if ( v16 < 0 )
      goto LABEL_24;
    v18 = RtlUIntAdd(dwBytes, v17, &dwBytes);
    v2 = v18 | 0x10000000;
    if ( v18 < 0 )
      goto LABEL_24;
    v19 = RtlUIntAdd(4u, v12, &v745);
    v2 = v19;
    if ( v19 >= 0 )
      v20 = (int)v745;
    v759 = v20;
    if ( v19 < 0 )
      goto LABEL_24;
    v21 = RtlUIntAdd(dwBytes, v20, &dwBytes);
    v2 = v21 | 0x10000000;
    if ( v21 < 0 )
      goto LABEL_24;
    v22 = RtlUIntAdd(4u, 8, &v745);
    v2 = v22;
    if ( v22 >= 0 )
      v23 = (int)v745;
    v759 = v23;
    if ( v22 < 0 )
      goto LABEL_24;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v2 = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_24;
    if ( StringCchLengthW(L"explorer-ClientLoginExperienceAllowed", v25, &pcchLength) < 0 )
    {
      v2 = -1073741762;
LABEL_24:
      v4 = v11;
LABEL_102:
      v3 = v7;
      goto LABEL_103;
    }
    v26 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v745);
    v2 = v26;
    if ( v26 >= 0 )
      v27 = (int)v745;
    v759 = v27;
    if ( v26 < 0 )
      goto LABEL_24;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v2 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_24;
    v29 = RtlUIntAdd(4u, 4, &v745);
    v2 = v29;
    if ( v29 >= 0 )
      v30 = (int)v745;
    v759 = v30;
    if ( v29 < 0 )
      goto LABEL_24;
    v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
    v2 = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_24;
    v32 = RtlUIntAdd(4u, 4, &v745);
    v2 = v32;
    if ( v32 >= 0 )
      v33 = (int)v745;
    v759 = v33;
    if ( v32 < 0 )
      goto LABEL_24;
    v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
    v2 = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_24;
    DWORD1(v746) = dwBytes;
    v35 = dwBytes;
    v36 = GetProcessHeap();
    v37 = HeapAlloc(v36, 8u, v35);
    if ( !v37 )
    {
      v2 = -1073741801;
      goto LABEL_24;
    }
    *((_QWORD *)&v746 + 1) = v37;
    LODWORD(v746) = 0;
    v799 = 0;
    if ( &v799 )
    {
      v2 = RtlULongLongAdd((unsigned __int64)v37, 4LL, &v755);
      if ( v2 >= 0 )
      {
        if ( v39 + 2 > (_DWORD *)((char *)v39 + DWORD1(v746)) )
        {
LABEL_42:
          v2 = -1073741789;
          goto LABEL_24;
        }
        v40 = v755;
        *v39 = v38;
        *v40 = v799;
        LODWORD(v746) = v746 + 1;
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_24;
    if ( (_DWORD)v8 )
    {
      if ( *((_QWORD *)&v746 + 1) )
      {
        v42 = (int *)*((_QWORD *)&v746 + 1);
        v745 = (void *)*((_QWORD *)&v746 + 1);
        if ( (_DWORD)v746 )
        {
          while ( 1 )
          {
            v43 = RtlUIntAdd(4u, *v42, &dwBytes);
            v2 = v43;
            if ( v43 >= 0 )
              v45 = dwBytes;
            v780 = v45;
            if ( v43 < 0 )
              break;
            v2 = RtlULongLongAdd(v44, v45, &v745);
            if ( v2 < 0 )
              break;
            v42 = (int *)v745;
            if ( v46 + 1 >= (unsigned int)v746 )
              goto LABEL_59;
          }
        }
        else
        {
LABEL_59:
          v2 = RtlULongLongAdd((unsigned __int64)v42, 4LL, &v755);
          if ( v2 >= 0 )
          {
            if ( (unsigned __int64)v47 + v8 + 4 > *((_QWORD *)&v746 + 1) + (unsigned __int64)DWORD1(v746) )
              goto LABEL_42;
            v48 = v755;
            *v47 = v8;
            memcpy_0(v48, v7, v8);
            LODWORD(v746) = v746 + 1;
          }
        }
      }
      else
      {
        v41 = RtlUIntAdd(4u, v8, &dwBytes);
        v38 = v780;
        v2 = v41;
        if ( v41 >= 0 )
          v38 = (unsigned int)dwBytes;
        v780 = v38;
        if ( v41 >= 0 )
        {
          v2 = RtlUIntAdd(DWORD1(v746), v38, (_DWORD *)&v746 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v746) = v746 + 1;
            goto LABEL_64;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_24;
LABEL_64:
    if ( v12 )
    {
      if ( !*((_QWORD *)&v746 + 1) )
      {
        v49 = 4LL;
        v50 = RtlUIntAdd(4u, v12, &dwBytes);
        v38 = v775;
        v2 = v50;
        if ( v50 >= 0 )
          v38 = (unsigned int)dwBytes;
        v775 = v38;
        if ( v50 >= 0 )
        {
          v2 = RtlUIntAdd(DWORD1(v746), v38, (_DWORD *)&v746 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v746) = v746 + 1;
LABEL_85:
            v838 = v840;
            if ( &v838 )
            {
              if ( *((_QWORD *)&v746 + 1) )
              {
                v60 = (int *)*((_QWORD *)&v746 + 1);
                v745 = (void *)*((_QWORD *)&v746 + 1);
                if ( (_DWORD)v746 )
                {
                  while ( 1 )
                  {
                    v61 = RtlUIntAdd(v49, *v60, &dwBytes);
                    v2 = v61;
                    if ( v61 >= 0 )
                      v63 = dwBytes;
                    v786 = v63;
                    if ( v61 < 0 )
                      break;
                    v2 = RtlULongLongAdd(v62, v63, &v745);
                    if ( v2 < 0 )
                      break;
                    v60 = (int *)v745;
                    if ( v64 + 1 >= (unsigned int)v746 )
                      goto LABEL_98;
                  }
                }
                else
                {
LABEL_98:
                  v2 = RtlULongLongAdd((unsigned __int64)v60, v49, &v755);
                  if ( v2 >= 0 )
                  {
                    if ( (unsigned __int64)(v65 + 3) > *((_QWORD *)&v746 + 1) + (unsigned __int64)DWORD1(v746) )
                    {
                      v2 = -1073741789;
                      goto LABEL_101;
                    }
                    v98 = v755;
                    *v65 = 8;
                    *v98 = v838;
                    LODWORD(v746) = v746 + 1;
                  }
                }
              }
              else
              {
                v59 = RtlUIntAdd(v49, 8, &dwBytes);
                v38 = v786;
                v2 = v59;
                if ( v59 >= 0 )
                  v38 = (unsigned int)dwBytes;
                v786 = v38;
                if ( v59 >= 0 )
                {
                  v2 = RtlUIntAdd(DWORD1(v746), v38, (_DWORD *)&v746 + 1);
                  if ( v2 >= 0 )
                  {
                    LODWORD(v746) = v746 + 1;
                    goto LABEL_131;
                  }
                }
              }
            }
            else
            {
              v2 = -1073741811;
            }
            if ( v2 >= 0 )
            {
LABEL_131:
              if ( StringCchLengthW(L"explorer-ClientLoginExperienceAllowed", v38, &dwBytes) < 0 )
              {
                v2 = -1073741762;
                goto LABEL_101;
              }
              v2 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
              if ( v2 >= 0 )
              {
                v99 = 2 * dwBytes;
                if ( L"explorer-ClientLoginExperienceAllowed" )
                {
                  if ( !v99 )
                    goto LABEL_136;
                }
                else if ( v99 )
                {
LABEL_136:
                  v2 = -1073741811;
                  goto LABEL_137;
                }
                if ( *((_QWORD *)&v746 + 1) )
                {
                  v104 = 0;
                  v105 = (int *)*((_QWORD *)&v746 + 1);
                  v745 = (void *)*((_QWORD *)&v746 + 1);
                  if ( (_DWORD)v746 )
                  {
                    while ( 1 )
                    {
                      v106 = RtlUIntAdd(v49, *v105, &dwBytes);
                      v2 = v106;
                      if ( v106 >= 0 )
                        v108 = dwBytes;
                      v778 = v108;
                      if ( v106 < 0 )
                        break;
                      v2 = RtlULongLongAdd(v107, v108, &v745);
                      if ( v2 < 0 )
                        break;
                      v105 = (int *)v745;
                      if ( ++v104 >= (unsigned int)v746 )
                        goto LABEL_158;
                    }
                  }
                  else
                  {
LABEL_158:
                    v2 = RtlULongLongAdd((unsigned __int64)v105, v49, &v755);
                    if ( v2 >= 0 )
                    {
                      if ( (unsigned __int64)v109 + v110 + 4 <= *((_QWORD *)&v746 + 1) + (unsigned __int64)DWORD1(v746) )
                      {
                        v111 = v755;
                        *v109 = v110;
                        memcpy_0(v111, L"explorer-ClientLoginExperienceAllowed", (unsigned int)v110);
                        LODWORD(v746) = v746 + 1;
                      }
                      else
                      {
                        v2 = -1073741789;
                      }
                    }
                  }
                }
                else
                {
                  v102 = RtlUIntAdd(v49, v99, &dwBytes);
                  v103 = v778;
                  v2 = v102;
                  if ( v102 >= 0 )
                    v103 = dwBytes;
                  v778 = v103;
                  if ( v102 >= 0 )
                  {
                    v2 = RtlUIntAdd(DWORD1(v746), v103, (_DWORD *)&v746 + 1);
                    if ( v2 >= 0 )
                    {
                      LODWORD(v746) = v746 + 1;
                      v2 = 0;
                    }
                  }
                }
              }
LABEL_137:
              if ( v2 < 0 )
                goto LABEL_101;
              v791 = v781;
              if ( &v791 )
              {
                if ( *((_QWORD *)&v746 + 1) )
                {
                  v112 = (int *)*((_QWORD *)&v746 + 1);
                  v745 = (void *)*((_QWORD *)&v746 + 1);
                  if ( (_DWORD)v746 )
                  {
                    while ( 1 )
                    {
                      v113 = RtlUIntAdd(v49, *v112, &dwBytes);
                      v2 = v113;
                      if ( v113 >= 0 )
                        v115 = dwBytes;
                      v782 = v115;
                      if ( v113 < 0 )
                        break;
                      v2 = RtlULongLongAdd(v114, v115, &v745);
                      if ( v2 < 0 )
                        break;
                      v112 = (int *)v745;
                      if ( v116 + 1 >= (unsigned int)v746 )
                        goto LABEL_168;
                    }
                  }
                  else
                  {
LABEL_168:
                    v2 = RtlULongLongAdd((unsigned __int64)v112, v49, &v755);
                    if ( v2 >= 0 )
                    {
                      if ( (unsigned __int64)(v117 + 2) > *((_QWORD *)&v746 + 1) + (unsigned __int64)DWORD1(v746) )
                        goto LABEL_170;
                      v118 = v755;
                      *v117 = v49;
                      *v118 = v791;
                      LODWORD(v746) = v746 + 1;
                    }
                  }
                }
                else
                {
                  v100 = RtlUIntAdd(v49, v49, &dwBytes);
                  v101 = v782;
                  v2 = v100;
                  if ( v100 >= 0 )
                    v101 = dwBytes;
                  v782 = v101;
                  if ( v100 >= 0 )
                  {
                    v2 = RtlUIntAdd(DWORD1(v746), v101, (_DWORD *)&v746 + 1);
                    if ( v2 >= 0 )
                    {
                      LODWORD(v746) = v746 + 1;
LABEL_174:
                      v793 = v49;
                      if ( !&v793 )
                      {
                        v2 = -1073741811;
                        goto LABEL_191;
                      }
                      if ( !*((_QWORD *)&v746 + 1) )
                      {
                        v119 = RtlUIntAdd(v49, v49, &dwBytes);
                        v120 = v777;
                        v2 = v119;
                        if ( v119 >= 0 )
                          v120 = dwBytes;
                        v777 = v120;
                        if ( v119 >= 0 )
                        {
                          v2 = RtlUIntAdd(DWORD1(v746), v120, (_DWORD *)&v746 + 1);
                          if ( v2 >= 0 )
                          {
                            LODWORD(v746) = v746 + 1;
                            goto LABEL_192;
                          }
                        }
LABEL_191:
                        if ( v2 < 0 )
                          goto LABEL_101;
LABEL_192:
                        v128 = RtlUIntAdd(v49, v49, &dwBytes);
                        v130 = v762;
                        v2 = v128;
                        if ( v128 >= 0 )
                          v130 = dwBytes;
                        v762 = v130;
                        if ( v128 < 0 )
                          goto LABEL_217;
                        LODWORD(dwBytes) = v130;
                        v131 = RtlUIntAdd(v129, 8, &v745);
                        v133 = v132;
                        v2 = v131;
                        if ( v131 >= 0 )
                          v133 = (int)v745;
                        v762 = v133;
                        if ( v131 < 0 )
                          goto LABEL_217;
                        v2 = RtlUIntAdd(v132, v133, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_217;
                        v134 = RtlUIntAdd(v49, v49, &v745);
                        v2 = v134;
                        if ( v134 >= 0 )
                          v135 = (int)v745;
                        v762 = v135;
                        if ( v134 < 0 )
                          goto LABEL_217;
                        v2 = RtlUIntAdd(dwBytes, v135, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_217;
                        v136 = RtlUIntAdd(v49, v49, &v745);
                        v2 = v136;
                        if ( v136 >= 0 )
                          v137 = (int)v745;
                        v762 = v137;
                        if ( v136 < 0 )
                          goto LABEL_217;
                        v2 = RtlUIntAdd(dwBytes, v137, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_217;
                        v138 = RtlUIntAdd(v49, v49, &v745);
                        v2 = v138;
                        if ( v138 >= 0 )
                          v139 = (int)v745;
                        v762 = v139;
                        if ( v138 < 0 )
                          goto LABEL_217;
                        v2 = RtlUIntAdd(dwBytes, v139, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_217;
                        v140 = RtlUIntAdd(v49, v49, &v745);
                        v2 = v140;
                        if ( v140 >= 0 )
                          v141 = (int)v745;
                        v762 = v141;
                        if ( v140 < 0 )
                        {
LABEL_217:
                          v142 = dwBytes;
                        }
                        else
                        {
                          v2 = RtlUIntAdd(dwBytes, v141, &dwBytes);
                          v142 = dwBytes;
                          if ( v2 >= 0 )
                            v142 = dwBytes;
                        }
                        LODWORD(v750) = v142;
                        if ( v2 < 0 )
                          goto LABEL_101;
                        v143 = 0LL;
                        v773 = 0LL;
                        v144 = 0;
                        v804 = 0LL;
                        v776 = 0LL;
                        v145 = 0;
                        v767 = 0LL;
                        v757 = 0;
                        v779 = 0LL;
                        v756 = 0LL;
                        v768 = 0;
                        v830 = __rdtsc();
                        v763 = 8;
                        v146 = RtlUIntAdd(8u, SDWORD1(v746), &v763);
                        if ( v146 >= 0 )
                        {
                          v147 = (v763 + 7) & 0xFFFFFFF8;
                          if ( v147 >= v763 )
                          {
                            v763 = (v763 + 7) & 0xFFFFFFF8;
                            v148 = v147;
                            v149 = GetProcessHeap();
                            v150 = (char *)HeapAlloc(v149, 8u, v148);
                            v151 = v150;
                            if ( v150 )
                            {
                              dwBytes = (SIZE_T)v150;
                              *(_DWORD *)v150 = v746;
                              v146 = RtlULongLongAdd((unsigned __int64)v150, 4LL, &dwBytes);
                              if ( v146 >= 0 )
                              {
                                v153 = dwBytes;
                                *(_DWORD *)dwBytes = DWORD1(v746);
                                v146 = RtlULongLongAdd(v153, v152, &dwBytes);
                                if ( v146 >= 0 )
                                {
                                  *(_QWORD *)&v151[v763 - 8] = v830;
                                  memcpy_0((void *)dwBytes, *((const void **)&v746 + 1), DWORD1(v746));
                                  v144 = v763;
                                  v143 = (unsigned __int8 *)v151;
                                  v773 = (SIZE_T)v151;
                                  v151 = 0LL;
                                }
                              }
                              if ( v151 )
                              {
                                v154 = GetProcessHeap();
                                HeapFree(v154, 0, v151);
                              }
                            }
                            else
                            {
                              v146 = -1073741801;
                            }
                          }
                          else
                          {
                            v146 = -1073741675;
                          }
                        }
                        v2 = v146 | 0x10000000;
                        if ( v2 >= 0 )
                        {
                          v861 = 0LL;
                          v155 = 0LL;
                          v845 = 0LL;
                          v863 = 0LL;
                          v847 = 0LL;
                          lpMem = 0LL;
                          v843 = 0LL;
                          if ( v143 )
                          {
                            v157 = v144;
                            pcchLength = v144;
                            if ( v144
                              && (v754 = v144 + 8LL,
                                  v158 = DirectUI::HAlloc((DirectUI *)v754),
                                  v745 = v158,
                                  (v159 = v158) != 0LL) )
                            {
                              v160 = 0;
                              for ( k = 0LL; k < v144; ++k )
                                v160 ^= v143[k];
                              v162 = -1;
                              LODWORD(dwBytes) = 0;
                              v886 = -1;
                              v163 = 0;
                              v164 = v143;
                              v752 = 0;
                              v165 = v158;
                              v166 = 0;
                              v167 = v144 & 7;
                              if ( (v144 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v168 = 0;
                                v169 = 56;
                                do
                                {
                                  v170 = *v164;
                                  if ( v163 >= 4 )
                                    v166 |= v170 << v169;
                                  else
                                    v168 |= v170 << (v169 - 32);
                                  ++v164;
                                  ++v163;
                                  v169 -= 8;
                                }
                                while ( v163 < v167 );
                                LODWORD(dwBytes) = v168;
                                v163 = v168 ^ 0xE50112F9;
                                v171 = v166 ^ 0x654C284A;
                                v752 = v168 ^ 0xE50112F9;
                                v172 = 0;
                                v886 = v166 ^ 0x654C284A;
                                if ( (v157 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v172 >= 4 )
                                    {
                                      v171 = __ROL4__(v171, 8);
                                      *v165 = v171;
                                    }
                                    else
                                    {
                                      v163 = __ROL4__(v163, 8);
                                      *v165 = v163;
                                    }
                                    ++v165;
                                    ++v172;
                                  }
                                  while ( v172 < v167 );
                                  v163 = v752;
                                  v171 = v886;
                                }
                                v173 = v167 - 4;
                                if ( v167 - 4 <= 0 )
                                {
                                  v886 = 0;
                                  v162 = 0;
                                  if ( v173 < 0 )
                                  {
                                    v163 = (unsigned int)v163 >> (-8 * v173) << (-8 * v173);
                                    v752 = v163;
                                  }
                                }
                                else
                                {
                                  v162 = v171 >> (8 * (4 - v173)) << (8 * (4 - v173));
                                  v886 = v162;
                                }
                              }
                              v174 = v157 >> 3;
                              if ( v157 >> 3 )
                              {
                                v175 = dwBytes;
                                v176 = v165 + 7;
                                v177 = v164 + 2;
                                do
                                {
                                  v178 = *(v177 - 1) | (*(v177 - 2) << 8);
                                  v179 = v177[2] << 8;
                                  v180 = *v177;
                                  v177 += 8;
                                  v181 = *(v177 - 7) | ((v180 | (v178 << 8)) << 8);
                                  v182 = *(v177 - 3) | ((*(v177 - 4) | ((*(v177 - 5) | v179) << 8)) << 8);
                                  v183 = v182 ^ v162;
                                  v184 = v181 ^ (__ROR4__(v183, 15) + 1219 * __ROR4__(v183 ^ 0xB68EEDF9, 2)) ^ v163;
                                  v185 = __ROL4__(v184, 4) ^ (53745 * __ROR4__(v184 + 1232146951, 11)) ^ v183;
                                  v186 = (60921 * __ROR4__(v185 + 772733757, 8) - __ROR4__(v185, 16)) ^ v184;
                                  v187 = (__ROL4__(v186, 11) + 46734 * __ROL4__(v186 ^ 0x4C3, 4)) ^ v185;
                                  v188 = (1219 * __ROL4__(v187 ^ 0xB68E, 2) - __ROL4__(v187, 13)) ^ v186;
                                  v189 = (v188 >> 11) ^ (53745 * (v188 ^ 0xEDF9)) ^ v187;
                                  v190 = (v189 >> 12) ^ (60921 * __ROL4__(v189 - 53745, 4)) ^ v188;
                                  v191 = (1219 * (__ROR4__(v190, 11) - 46734)) ^ v189;
                                  v192 = (__ROR4__(v191, 1) + 1219 * __ROR4__(-1232146951 - v191, 14)) ^ v190;
                                  v193 = v192 ^ v191 ^ 0x677FE93A;
                                  v194 = (60921 * __ROL4__(v193 ^ 0xD1F104C3, 1) - (v193 >> 1)) ^ v192;
                                  v195 = (-772733757 - (v194 ^ 0xB68EEDF9)) ^ v193;
                                  v196 = (v195 >> 15) ^ (1219 * __ROL4__(v195 - 60921, 3)) ^ v194;
                                  v197 = (53745 * (v196 - 60921) - (v196 >> 13)) ^ v195;
                                  v198 = __ROR4__(v197, 11) ^ (60921 * __ROR4__(-772733757 - v197, 9)) ^ v196;
                                  v199 = (v198 + 772687023) ^ v197;
                                  v200 = (1219 * (v199 ^ 0xD1F1) - __ROR4__(v199, 7)) ^ v198;
                                  v201 = (53745 * __ROL4__(v200 ^ 0xB68E, 4) - __ROR4__(v200, 16)) ^ v199;
                                  v202 = (__ROR4__(v201, 4) + 60921 * __ROR4__(-772733757 - v201, 10)) ^ v200;
                                  v203 = __ROR4__(v202, 9) ^ (46734 * __ROR4__(v202 + 772733757, 4)) ^ v201;
                                  v204 = (1219 * __ROL4__(v203 ^ 0xB68EEDF9, 8) - __ROL4__(v203, 2)) ^ v202;
                                  v205 = (53745 * __ROR4__(-1232146951 - v204, 11) - __ROR4__(v204, 12)) ^ v203;
                                  v206 = (v205 >> 8) ^ (60921 * (v205 ^ 0xD1F1)) ^ v204;
                                  v752 = v175 ^ v206;
                                  v175 = v181;
                                  v886 = v166 ^ v206 ^ v205 ^ 0x677FE93A;
                                  v166 = v182;
                                  *(v176 - 4) = v752;
                                  v752 = __ROR4__(v752, 8);
                                  *v176 = v886;
                                  v176 += 8;
                                  v886 = __ROR4__(v886, 8);
                                  *(v176 - 13) = v752;
                                  v752 = __ROR4__(v752, 8);
                                  *(v176 - 9) = v886;
                                  v886 = __ROR4__(v886, 8);
                                  *(v176 - 14) = v752;
                                  v752 = __ROR4__(v752, 8);
                                  *(v176 - 10) = v886;
                                  v886 = __ROR4__(v886, 8);
                                  *(v176 - 15) = v752;
                                  *(v176 - 11) = v886;
                                  v163 = __ROR4__(v752, 8);
                                  v162 = __ROR4__(v886, 8);
                                  v752 = v163;
                                  v886 = v162;
                                  --v174;
                                }
                                while ( v174 );
                                v157 = pcchLength;
                                v155 = 0LL;
                                v159 = (char *)v745;
                              }
                              *(_QWORD *)&v159[v157] = v160;
                              v207 = v754;
                              v843 = v754;
                              lpMem = v159;
                              v861 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v845 = 8LL;
                              v847 = 160LL;
                              v863 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                              v208 = GetProcessHeap();
                              v209 = HeapAlloc(v208, 8u, 0x30uLL);
                              v210 = v209;
                              if ( v209 )
                              {
                                *v209 = v207;
                                v211 = GetProcessHeap();
                                v212 = HeapAlloc(v211, 8u, v207);
                                if ( !v212 )
                                  goto LABEL_259;
                                *((_QWORD *)v210 + 1) = v212;
                                memcpy_0(v212, v159, v207);
                                v210[4] = 160;
                                v213 = GetProcessHeap();
                                v214 = HeapAlloc(v213, 8u, 0xA0uLL);
                                if ( !v214 )
                                  goto LABEL_259;
                                *((_QWORD *)v210 + 3) = v214;
                                *v214 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                                v214[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                                v214[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                                v214[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                                v214[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                                v214[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                                v214[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                                v214[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                                v214[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                                v214[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                                v210[8] = 8;
                                v215 = GetProcessHeap();
                                v216 = HeapAlloc(v215, 8u, 8uLL);
                                if ( v216 )
                                {
                                  *((_QWORD *)v210 + 5) = v216;
                                  v155 = v210;
                                  *v216 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                                  v156 = 0;
                                  v210 = 0LL;
                                }
                                else
                                {
LABEL_259:
                                  v156 = -1073741801;
                                }
                                if ( v210 )
                                {
                                  v217 = (void *)*((_QWORD *)v210 + 1);
                                  if ( v217 )
                                  {
                                    v218 = GetProcessHeap();
                                    HeapFree(v218, 0, v217);
                                    *((_QWORD *)v210 + 1) = 0LL;
                                  }
                                  v219 = (void *)*((_QWORD *)v210 + 3);
                                  if ( v219 )
                                  {
                                    v220 = GetProcessHeap();
                                    HeapFree(v220, 0, v219);
                                    *((_QWORD *)v210 + 3) = 0LL;
                                  }
                                  v221 = (void *)*((_QWORD *)v210 + 5);
                                  if ( v221 )
                                  {
                                    v222 = GetProcessHeap();
                                    HeapFree(v222, 0, v221);
                                    *((_QWORD *)v210 + 5) = 0LL;
                                  }
                                  v223 = GetProcessHeap();
                                  HeapFree(v223, 0, v210);
                                }
                              }
                              else
                              {
                                v156 = -1073741801;
                              }
                              if ( v156 >= 0 )
                              {
                                v804 = v155;
                                v155 = 0LL;
                              }
                            }
                            else
                            {
                              v156 = -1073741823;
                            }
                            v224 = lpMem;
                            if ( lpMem )
                            {
                              v225 = GetProcessHeap();
                              HeapFree(v225, 0, v224);
                              lpMem = 0LL;
                            }
                            if ( v155 )
                            {
                              v226 = (void *)v155[1];
                              if ( v226 )
                              {
                                v227 = GetProcessHeap();
                                HeapFree(v227, 0, v226);
                                v155[1] = 0LL;
                              }
                              v228 = (void *)v155[3];
                              if ( v228 )
                              {
                                v229 = GetProcessHeap();
                                HeapFree(v229, 0, v228);
                                v155[3] = 0LL;
                              }
                              v230 = (void *)v155[5];
                              if ( v230 )
                              {
                                v231 = GetProcessHeap();
                                HeapFree(v231, 0, v230);
                                v155[5] = 0LL;
                              }
                              v232 = GetProcessHeap();
                              HeapFree(v232, 0, v155);
                            }
                            v145 = 0;
                          }
                          else
                          {
                            v156 = -1073741811;
                          }
                          v2 = v156 | 0x10000000;
                          if ( v2 >= 0 )
                          {
                            v233 = (const void **)v804;
                            LODWORD(dwBytes) = 4;
                            v234 = RtlUIntAdd(4u, *(_DWORD *)v804, &dwBytes);
                            if ( v234 < 0
                              || (v234 = RtlUIntAdd(dwBytes, 4, &dwBytes), v234 < 0)
                              || (v234 = RtlUIntAdd(dwBytes, *((_DWORD *)v233 + 4), &dwBytes), v234 < 0)
                              || (v234 = RtlUIntAdd(dwBytes, 4, &dwBytes), v234 < 0) )
                            {
                              v235 = v784;
                            }
                            else
                            {
                              v234 = RtlUIntAdd(dwBytes, *((_DWORD *)v233 + 8), &dwBytes);
                              v235 = v784;
                              if ( v234 >= 0 )
                                v235 = dwBytes;
                              v784 = v235;
                            }
                            if ( v234 >= 0 )
                            {
                              v236 = v235;
                              v237 = GetProcessHeap();
                              v238 = HeapAlloc(v237, 8u, v236);
                              v239 = v238;
                              if ( v238 )
                              {
                                dwBytes = (SIZE_T)v238;
                                *v238 = *(_DWORD *)v233;
                                v234 = RtlULongLongAdd((unsigned __int64)v238, 4LL, &dwBytes);
                                if ( v234 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v233[1], *(unsigned int *)v233);
                                  v234 = RtlULongLongAdd(dwBytes, *(unsigned int *)v233, &dwBytes);
                                  if ( v234 >= 0 )
                                  {
                                    v240 = dwBytes;
                                    *(_DWORD *)dwBytes = *((_DWORD *)v233 + 4);
                                    v234 = RtlULongLongAdd(v240, 4LL, &dwBytes);
                                    if ( v234 >= 0 )
                                    {
                                      memcpy_0((void *)dwBytes, v233[3], *((unsigned int *)v233 + 4));
                                      v234 = RtlULongLongAdd(dwBytes, *((unsigned int *)v233 + 4), &dwBytes);
                                      if ( v234 >= 0 )
                                      {
                                        v241 = dwBytes;
                                        *(_DWORD *)dwBytes = *((_DWORD *)v233 + 8);
                                        v234 = RtlULongLongAdd(v241, 4LL, &dwBytes);
                                        if ( v234 >= 0 )
                                        {
                                          memcpy_0((void *)dwBytes, v233[5], *((unsigned int *)v233 + 8));
                                          v234 = RtlULongLongAdd(dwBytes, *((unsigned int *)v233 + 8), &dwBytes);
                                          if ( v234 >= 0 )
                                          {
                                            v145 = v784;
                                            v776 = v239;
                                            v239 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v239 )
                                {
                                  v242 = GetProcessHeap();
                                  HeapFree(v242, 0, v239);
                                }
                              }
                              else
                              {
                                v234 = -1073741801;
                              }
                            }
                            v2 = v234 | 0x10000000;
                            if ( v2 >= 0 )
                            {
                              v243 = 0;
                              v862 = 0LL;
                              v809 = 0;
                              v827 = 0;
                              v849 = 0LL;
                              v774 = 8;
                              v244 = RtlUIntAdd(8u, (int)v750, &v774);
                              v2 = v244 | 0x10000000;
                              if ( v244 >= 0 )
                              {
                                v246 = (v774 + 7) & 0xFFFFFFF8;
                                if ( v246 >= v774 )
                                {
                                  v801 = (v774 + 7) & 0xFFFFFFF8;
                                  v247 = RtlUIntAdd(v246, v245, &v801);
                                  v248 = v803;
                                  v2 = v247;
                                  if ( v247 >= 0 )
                                    v248 = v801;
                                  v803 = v248;
                                }
                                else
                                {
                                  v2 = -1073741675;
                                }
                                if ( v2 < 0 )
                                  goto LABEL_499;
                                if ( !*((_QWORD *)&v746 + 1) || (unsigned int)v746 <= 1 )
                                  goto LABEL_315;
                                v249 = (unsigned int *)*((_QWORD *)&v746 + 1);
                                dwBytes = *((_QWORD *)&v746 + 1);
                                while ( 1 )
                                {
                                  v250 = *v249;
                                  v2 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &dwBytes);
                                  if ( v2 < 0 )
                                    break;
                                  v2 = RtlULongLongAdd(dwBytes, v250, &dwBytes);
                                  if ( v2 < 0 )
                                    break;
                                  v249 = (unsigned int *)dwBytes;
                                  if ( v251 != -1 )
                                  {
                                    v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                    if ( v2 >= 0 )
                                    {
                                      v253 = dwBytes;
                                      v827 = v252;
                                      if ( !v252 )
                                        v253 = 0LL;
                                      v862 = v253;
                                    }
                                    break;
                                  }
                                }
                                if ( v2 < 0 )
                                  goto LABEL_499;
                                if ( (unsigned int)v746 > 2 )
                                {
                                  v254 = (unsigned int *)*((_QWORD *)&v746 + 1);
                                  dwBytes = *((_QWORD *)&v746 + 1);
                                  while ( 1 )
                                  {
                                    v255 = *v254;
                                    v2 = RtlULongLongAdd((unsigned __int64)v254, 4LL, &dwBytes);
                                    if ( v2 < 0 )
                                      break;
                                    v2 = RtlULongLongAdd(dwBytes, v255, &dwBytes);
                                    if ( v2 < 0 )
                                      break;
                                    v254 = (unsigned int *)dwBytes;
                                    if ( (unsigned int)(v257 + 1) >= 2 )
                                    {
                                      v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                      if ( v2 >= 0 )
                                      {
                                        v259 = dwBytes;
                                        v243 = v258;
                                        if ( !v258 )
                                          v259 = 0LL;
                                        v809 = v258;
                                        v849 = v259;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v2 < 0 )
                                    goto LABEL_499;
                                  LODWORD(dwBytes) = 4;
                                  v2 = RtlUIntAdd(4u, v256, &dwBytes);
                                  if ( v2 < 0
                                    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0)
                                    || (v2 = RtlUIntAdd(dwBytes, v260, &dwBytes), v2 < 0)
                                    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0) )
                                  {
                                    v261 = v802;
                                  }
                                  else
                                  {
                                    v2 = RtlUIntAdd(dwBytes, v243, &dwBytes);
                                    v261 = v802;
                                    if ( v2 >= 0 )
                                      v261 = dwBytes;
                                    v802 = v261;
                                  }
                                  if ( v2 < 0 )
                                    goto LABEL_499;
                                  if ( v261 > 0x400000 )
                                  {
                                    v2 = -2147418113;
                                    goto LABEL_499;
                                  }
                                  v757 = v261;
                                }
                                else
                                {
LABEL_315:
                                  v2 = -1073741811;
                                }
                              }
                              if ( v2 >= 0 )
                              {
                                v262 = v757;
                                v263 = 0;
                                v264 = GetProcessHeap();
                                v265 = (unsigned int *)HeapAlloc(v264, 8u, v262);
                                if ( v265 )
                                {
                                  v266 = v265;
                                  v767 = (SIZE_T)v265;
                                }
                                else
                                {
                                  v263 = -1073741801;
                                  v266 = 0LL;
                                }
                                v2 = v263 | 0x10000000;
                                if ( v2 >= 0 )
                                {
                                  v267 = v776;
                                  if ( !v776 || !v266 )
                                  {
                                    v2 = -2147024809;
                                    goto LABEL_499;
                                  }
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (v268 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v878 = v757;
                                    v876[0] = v267;
                                    v877 = v145;
                                    v876[1] = v266;
                                    v879 = 0;
                                    v271 = ((__int64 (__fastcall *)(__int64, _QWORD *))v268)(134LL, v876);
                                    v270 = v757;
                                    v2 = v271 | 0x10000000;
                                    if ( v271 >= 0 )
                                      v270 = v878;
                                    v757 = v270;
                                  }
                                  else
                                  {
                                    v269 = GetLastError();
                                    v2 = v269;
                                    if ( v269 > 0 )
                                      v2 = (unsigned __int16)v269 | 0x80070000;
                                    if ( v2 >= 0 )
                                      v2 = -2147467259;
                                    v270 = v757;
                                  }
                                  if ( v2 == -805306333 )
                                  {
                                    v2 = -2147024774;
                                    goto LABEL_499;
                                  }
                                  if ( v2 >= 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v272 = 0LL;
                                    v745 = v266;
                                    if ( v270 < 4 )
                                    {
LABEL_370:
                                      v273 = -1073741762;
                                      goto LABEL_423;
                                    }
                                    v274 = *v266;
                                    v273 = RtlULongLongAdd((unsigned __int64)v266, 4LL, &v745);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    v276 = v275;
                                    v273 = RtlUIntAdd(0, v275, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    if ( v277 - (int)dwBytes < (unsigned int)v274 )
                                      goto LABEL_370;
                                    v750 = v745;
                                    v273 = RtlULongLongAdd((unsigned __int64)v745, (unsigned int)v274, &v745);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    v273 = RtlUIntAdd(dwBytes, v278, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    if ( v279 - (int)dwBytes < v276 )
                                      goto LABEL_370;
                                    v280 = *(unsigned int *)v745;
                                    v273 = RtlULongLongAdd((unsigned __int64)v745, v276, &v745);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    v273 = RtlUIntAdd(dwBytes, v281, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    if ( v282 - (int)dwBytes < (unsigned int)v280 )
                                      goto LABEL_370;
                                    pcchLength = (size_t)v745;
                                    v273 = RtlULongLongAdd((unsigned __int64)v745, (unsigned int)v280, &v745);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    v273 = RtlUIntAdd(dwBytes, v283, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    if ( v284 - (int)dwBytes < v276 )
                                      goto LABEL_370;
                                    v285 = *(unsigned int *)v745;
                                    v273 = RtlULongLongAdd((unsigned __int64)v745, 4LL, &v745);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    v273 = RtlUIntAdd(dwBytes, v286, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_423;
                                    if ( v287 - (int)dwBytes < (unsigned int)v285 )
                                      goto LABEL_370;
                                    v273 = RtlUIntAdd(dwBytes, v285, &dwBytes);
                                    if ( v273 < 0 )
                                    {
LABEL_423:
                                      v2 = v273 | 0x10000000;
                                      if ( v2 < 0 )
                                        goto LABEL_499;
                                      v313 = 0;
                                      v789 = 0LL;
                                      v314 = 0;
                                      v834 = 0LL;
                                      if ( !v779
                                        || (v315 = (unsigned __int8 *)*((_QWORD *)v779 + 1), (v750 = v315) == 0LL)
                                        || !*(_DWORD *)v779 )
                                      {
                                        v314 = -1073741811;
                                        goto LABEL_464;
                                      }
                                      v316 = *(unsigned int *)v779 - 8LL;
                                      v754 = v316;
                                      v317 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v316);
                                      pcchLength = (size_t)v317;
                                      v319 = v317;
                                      if ( !v317 )
                                      {
                                        v363 = v789;
                                        goto LABEL_461;
                                      }
                                      LOBYTE(v318) = 0;
                                      v320 = v315;
                                      v321 = v317;
                                      v322 = v316 & 7;
                                      if ( (v316 & 7) != 0 )
                                      {
                                        v884 = -1;
                                        v323 = 0;
                                        v748 = 0;
                                        v324 = 0;
                                        LODWORD(v760) = 0;
                                        v325 = 56;
                                        do
                                        {
                                          v326 = *v320;
                                          if ( v313 >= 4 )
                                            v323 |= v326 << v325;
                                          else
                                            v324 |= v326 << (v325 - 32);
                                          ++v320;
                                          ++v313;
                                          v325 -= 8;
                                        }
                                        while ( v313 < v322 );
                                        LODWORD(v760) = v324;
                                        v313 = v324 ^ 0xAC5CA58B;
                                        v327 = v323 ^ 0x3F9FDFBF;
                                        v748 = v324 ^ 0xAC5CA58B;
                                        v328 = 0;
                                        v884 = v323 ^ 0x3F9FDFBF;
                                        if ( (v316 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v328 >= 4 )
                                            {
                                              v327 = __ROL4__(v327, 8);
                                              *(_BYTE *)v321 = v327;
                                            }
                                            else
                                            {
                                              v313 = __ROL4__(v313, 8);
                                              *(_BYTE *)v321 = v313;
                                            }
                                            v321 = (DirectUI *)((char *)v321 + 1);
                                            ++v328;
                                          }
                                          while ( v328 < v322 );
                                          v313 = v748;
                                          v327 = v884;
                                        }
                                        v329 = v322 - 4;
                                        if ( v322 - 4 > 0 )
                                        {
                                          v330 = v327 >> (8 * (4 - v329)) << (8 * (4 - v329));
                                          v884 = v330;
                                          goto LABEL_447;
                                        }
                                        v884 = 0;
                                        v330 = 0;
                                        if ( v329 >= 0 )
                                        {
LABEL_447:
                                          v331 = v316 >> 3;
                                          if ( v316 >> 3 )
                                          {
                                            LODWORD(v318) = (_DWORD)v760;
                                            v332 = (char *)v321 + 7;
                                            v333 = v320 + 2;
                                            do
                                            {
                                              v334 = *(v333 - 1) | (*(v333 - 2) << 8);
                                              v335 = v333[2] << 8;
                                              v336 = *v333;
                                              v333 += 8;
                                              v337 = *(v333 - 7) | ((v336 | (v334 << 8)) << 8);
                                              v338 = v337 ^ v313;
                                              v339 = *(v333 - 3) | ((*(v333 - 4) | ((*(v333 - 5) | v335) << 8)) << 8);
                                              v340 = v338 ^ v339 ^ v330 ^ 0x1DE43778;
                                              v341 = (__ROL4__(v340, 10) + 57313 * __ROL4__(v340 - 1285417113, 5)) ^ v338;
                                              v342 = (19613 * __ROR4__(v341 + 1366941665, 9) - __ROL4__(v341, 2)) ^ v340;
                                              v343 = (59545 * (v342 - 57313) - (v342 >> 13)) ^ v341;
                                              v344 = (20857 * __ROL4__(v343 ^ 0x4C9D, 6) - __ROL4__(v343, 2)) ^ v342;
                                              v345 = (1366941665 - (v344 ^ 0x4C9DE899)) ^ v343;
                                              v346 = (19613 * (v345 ^ 0xDFE1)) ^ __ROR4__(v345, 6) ^ v344;
                                              v347 = (__ROL4__(v346, 2) + 59545 * __ROR4__(v346 + 1366941665, 15)) ^ v345;
                                              v348 = (20857 * __ROR4__(v347 - 1285417113, 14) - __ROL4__(v347, 8)) ^ v346;
                                              v349 = __ROR4__(v348, 10) ^ (57313 * __ROR4__(v348 ^ 0x4C9DE899, 12)) ^ v347;
                                              v350 = (v349 >> 10) ^ (19613 * (v349 ^ 0x5179)) ^ v348;
                                              v351 = (57313 * __ROL4__(v350 + 1285417113, 6) - __ROL4__(v350, 4)) ^ (20857 * (__ROR4__(~v350, 5) + 59545)) ^ v349;
                                              v352 = (__ROL4__(v351, 2) + 19613 * __ROR4__(1366941665 - v351, 5)) ^ v350;
                                              v353 = (59545 * (v352 ^ 0x4C9D) - __ROR4__(v352, 5)) ^ v351;
                                              v354 = (20857 * (v353 - 57313) - (v353 >> 8)) ^ v352;
                                              v355 = (__ROL4__(v354, 4) + 57313 * __ROL4__(v354 - 1285417113, 11)) ^ v353;
                                              v356 = (__ROL4__(v355, 6) + 19613 * __ROR4__(v355 + 1366941665, 9)) ^ v354;
                                              v357 = (59545 * __ROL4__(v356 - 1366941665, 11) - __ROL4__(v356, 12)) ^ v355;
                                              v358 = (__ROR4__(v357, 8) + 20857 * __ROL4__(v357 ^ 0x4C9D, 1)) ^ v356;
                                              v359 = __ROL4__(v358, 15) ^ (57313 * __ROL4__(v358 - 1285417113, 3)) ^ v357;
                                              v360 = v359 ^ v358 ^ 0x1DE43778;
                                              v884 = v323 ^ v360;
                                              v323 = v339;
                                              v361 = (unsigned int)v318 ^ (59545 * (v360 ^ 0x5179)) ^ __ROR4__(v360, 8);
                                              v318 = (void *)v337;
                                              v748 = v361 ^ v359;
                                              *(v332 - 4) = v361 ^ v359;
                                              v748 = __ROR4__(v748, 8);
                                              *v332 = v884;
                                              v332 += 8;
                                              v884 = __ROR4__(v884, 8);
                                              *(v332 - 13) = v748;
                                              v748 = __ROR4__(v748, 8);
                                              *(v332 - 9) = v884;
                                              v884 = __ROR4__(v884, 8);
                                              *(v332 - 14) = v748;
                                              v748 = __ROR4__(v748, 8);
                                              *(v332 - 10) = v884;
                                              v884 = __ROR4__(v884, 8);
                                              *(v332 - 15) = v748;
                                              *(v332 - 11) = v884;
                                              v313 = __ROR4__(v748, 8);
                                              v330 = __ROR4__(v884, 8);
                                              v748 = v313;
                                              v884 = v330;
                                              --v331;
                                            }
                                            while ( v331 );
                                            v316 = v754;
                                            LOBYTE(v318) = 0;
                                            v319 = (DirectUI *)pcchLength;
                                          }
                                          for ( m = 0LL; m < v316; ++m )
                                            LOBYTE(v318) = *((_BYTE *)v319 + m) ^ (unsigned __int8)v318;
                                          if ( (unsigned __int8)v318 == *(_QWORD *)((char *)v750 + v316) )
                                          {
                                            v363 = v319;
                                            v834 = v316;
                                            v789 = v319;
                                            v319 = 0LL;
                                            v364 = 0;
                                          }
                                          else
                                          {
                                            v363 = v789;
                                            v364 = -1073425151;
                                          }
                                          if ( v319 )
                                          {
                                            DirectUI::HFree(v319, v318);
                                            v363 = v789;
                                          }
                                          if ( v364 >= 0 )
                                          {
                                            v756 = v363;
                                            v363 = 0LL;
                                            v789 = 0LL;
                                            v768 = v834;
                                            goto LABEL_462;
                                          }
LABEL_461:
                                          v314 = -1073741823;
LABEL_462:
                                          if ( v363 )
                                          {
                                            v365 = GetProcessHeap();
                                            HeapFree(v365, 0, v363);
                                            v789 = 0LL;
                                          }
LABEL_464:
                                          v2 = v314 | 0x10000000;
                                          if ( v2 < 0 )
                                            goto LABEL_499;
                                          LODWORD(dwBytes) = 0;
                                          v750 = v756;
                                          if ( v768 >= 4 )
                                          {
                                            LODWORD(v745) = *(_DWORD *)v756;
                                            v367 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v750);
                                            if ( v367 < 0 )
                                              goto LABEL_498;
                                            v367 = RtlUIntAdd(0, v366, &dwBytes);
                                            if ( v367 < 0 )
                                              goto LABEL_498;
                                            if ( v768 - (unsigned int)dwBytes >= 4 )
                                            {
                                              v369 = *(unsigned int *)v750;
                                              v367 = RtlULongLongAdd((unsigned __int64)v750, v368, &v750);
                                              if ( v367 < 0 )
                                                goto LABEL_498;
                                              v367 = RtlUIntAdd(dwBytes, v370, &dwBytes);
                                              if ( v367 < 0 )
                                                goto LABEL_498;
                                              if ( v768 - (unsigned int)dwBytes >= (unsigned int)v369 )
                                              {
                                                v367 = RtlUIntAdd(dwBytes, v369, &dwBytes);
                                                if ( v367 < 0 )
                                                  goto LABEL_498;
                                                v372 = v750;
                                                if ( (unsigned __int64)v768 + v371 >= (unsigned __int64)v750 + v369
                                                  && v371 + v768 - v369 - (unsigned __int64)v750 < 8 )
                                                {
                                                  v373 = 0LL;
                                                  v367 = 0;
                                                  v374 = 0;
                                                  if ( !v750 )
                                                    goto LABEL_487;
                                                  v367 = RtlULongLongAdd(
                                                           (unsigned __int64)v750,
                                                           (unsigned int)v369,
                                                           &dwBytes);
                                                  if ( v367 < 0 )
                                                    goto LABEL_495;
                                                  v376 = dwBytes;
                                                  if ( (unsigned __int64)v372 < dwBytes )
                                                  {
                                                    do
                                                    {
                                                      v367 = RtlULongLongAdd(v375, 4LL, &v754);
                                                      if ( v367 < 0 )
                                                        goto LABEL_495;
                                                      if ( v754 > v378 )
                                                        goto LABEL_490;
                                                      v379 = RtlUIntAdd(4u, *v377, &dwBytes);
                                                      v367 = v379;
                                                      if ( v379 >= 0 )
                                                        v381 = dwBytes;
                                                      v819 = v381;
                                                      if ( v379 < 0 )
                                                        goto LABEL_495;
                                                      v367 = RtlULongLongAdd(v380, v381, &pcchLength);
                                                      if ( v367 < 0 )
                                                        goto LABEL_495;
                                                      v375 = pcchLength;
                                                      if ( pcchLength > v376 )
                                                        goto LABEL_490;
                                                      ++v374;
                                                    }
                                                    while ( pcchLength < v376 );
                                                  }
                                                  if ( v375 == v376 )
                                                  {
LABEL_487:
                                                    if ( (_DWORD)v369 )
                                                    {
                                                      v382 = GetProcessHeap();
                                                      v373 = HeapAlloc(v382, 8u, v369);
                                                      if ( !v373 )
                                                      {
                                                        v367 = -1073741801;
                                                        goto LABEL_495;
                                                      }
                                                      v367 = 0;
                                                    }
                                                    if ( v372 )
                                                      memcpy_0(v373, v372, v369);
                                                    *((_QWORD *)&v766 + 1) = v373;
                                                    *(_QWORD *)&v766 = __PAIR64__(v369, v374);
LABEL_495:
                                                    if ( v367 < 0 || (_DWORD)v745 == (_DWORD)v766 )
                                                      goto LABEL_498;
                                                    goto LABEL_497;
                                                  }
LABEL_490:
                                                  v367 = -1073741811;
LABEL_498:
                                                  v2 = v367 | 0x10000000;
                                                  goto LABEL_499;
                                                }
                                              }
                                            }
                                          }
LABEL_497:
                                          v367 = -1073741762;
                                          goto LABEL_498;
                                        }
                                        v313 = (unsigned int)v313 >> (-8 * v329) << (-8 * v329);
                                      }
                                      else
                                      {
                                        LODWORD(v760) = 0;
                                        v323 = -1;
                                        v330 = 0;
                                        v884 = 0;
                                      }
                                      v748 = v313;
                                      goto LABEL_447;
                                    }
                                    if ( v288 != (_DWORD)dwBytes || (unsigned int)(v274 + v285 + v280) + 12LL != v288 )
                                      goto LABEL_370;
                                    v289 = GetProcessHeap();
                                    v290 = HeapAlloc(v289, 8u, 0x30uLL);
                                    v291 = v290;
                                    if ( !v290 )
                                    {
                                      v273 = -1073741801;
LABEL_413:
                                      if ( v273 >= 0 )
                                      {
                                        v779 = v272;
                                        v272 = 0LL;
                                      }
                                      if ( v272 )
                                      {
                                        v306 = (void *)v272[1];
                                        if ( v306 )
                                        {
                                          v307 = GetProcessHeap();
                                          HeapFree(v307, 0, v306);
                                          v272[1] = 0LL;
                                        }
                                        v308 = (void *)v272[3];
                                        if ( v308 )
                                        {
                                          v309 = GetProcessHeap();
                                          HeapFree(v309, 0, v308);
                                          v272[3] = 0LL;
                                        }
                                        v310 = (void *)v272[5];
                                        if ( v310 )
                                        {
                                          v311 = GetProcessHeap();
                                          HeapFree(v311, 0, v310);
                                          v272[5] = 0LL;
                                        }
                                        v312 = GetProcessHeap();
                                        HeapFree(v312, 0, v272);
                                      }
                                      goto LABEL_423;
                                    }
                                    v273 = 0;
                                    if ( v750 )
                                    {
                                      *(_DWORD *)v290 = v274;
                                      v292 = GetProcessHeap();
                                      v293 = HeapAlloc(v292, 8u, v274);
                                      if ( !v293 )
                                      {
LABEL_393:
                                        v273 = -1073741801;
                                        goto LABEL_405;
                                      }
                                      v291[1] = v293;
                                      memcpy_0(v293, v750, v274);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v290 = 0;
                                      v290[1] = 0LL;
                                    }
                                    v294 = (const void *)pcchLength;
                                    if ( pcchLength )
                                    {
                                      *((_DWORD *)v291 + 4) = v280;
                                      v295 = GetProcessHeap();
                                      v296 = HeapAlloc(v295, 8u, v280);
                                      if ( !v296 )
                                        goto LABEL_393;
                                      v291[3] = v296;
                                      v273 = 0;
                                      memcpy_0(v296, v294, v280);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v291 + 4) = 0;
                                      v291[3] = 0LL;
                                    }
                                    if ( v745 )
                                    {
                                      *((_DWORD *)v291 + 8) = v285;
                                      v297 = GetProcessHeap();
                                      v298 = HeapAlloc(v297, 8u, v285);
                                      if ( !v298 )
                                        goto LABEL_393;
                                      v291[5] = v298;
                                      v273 = 0;
                                      memcpy_0(v298, v745, v285);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v291 + 8) = 0;
                                      v291[5] = 0LL;
                                    }
                                    v272 = v291;
                                    v291 = 0LL;
LABEL_405:
                                    if ( v291 )
                                    {
                                      v299 = (void *)v291[1];
                                      if ( v299 )
                                      {
                                        v300 = GetProcessHeap();
                                        HeapFree(v300, 0, v299);
                                        v291[1] = 0LL;
                                      }
                                      v301 = (void *)v291[3];
                                      if ( v301 )
                                      {
                                        v302 = GetProcessHeap();
                                        HeapFree(v302, 0, v301);
                                        v291[3] = 0LL;
                                      }
                                      v303 = (void *)v291[5];
                                      if ( v303 )
                                      {
                                        v304 = GetProcessHeap();
                                        HeapFree(v304, 0, v303);
                                        v291[5] = 0LL;
                                      }
                                      v305 = GetProcessHeap();
                                      HeapFree(v305, 0, v291);
                                    }
                                    goto LABEL_413;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_499:
                        v383 = (void *)v773;
                        if ( v773 )
                        {
                          v384 = GetProcessHeap();
                          HeapFree(v384, 0, v383);
                        }
                        v385 = v804;
                        if ( v804 )
                        {
                          v386 = (void *)*((_QWORD *)v804 + 1);
                          if ( v386 )
                          {
                            v387 = GetProcessHeap();
                            HeapFree(v387, 0, v386);
                            v385[1] = 0LL;
                          }
                          v388 = (void *)v385[3];
                          if ( v388 )
                          {
                            v389 = GetProcessHeap();
                            HeapFree(v389, 0, v388);
                            v385[3] = 0LL;
                          }
                          v390 = (void *)v385[5];
                          if ( v390 )
                          {
                            v391 = GetProcessHeap();
                            HeapFree(v391, 0, v390);
                            v385[5] = 0LL;
                          }
                          v392 = GetProcessHeap();
                          HeapFree(v392, 0, v385);
                          v804 = 0LL;
                        }
                        v393 = v776;
                        if ( v776 )
                        {
                          v394 = GetProcessHeap();
                          HeapFree(v394, 0, v393);
                        }
                        v395 = (void *)v767;
                        if ( v767 )
                        {
                          v396 = GetProcessHeap();
                          HeapFree(v396, 0, v395);
                        }
                        v397 = v779;
                        if ( v779 )
                        {
                          v398 = (void *)*((_QWORD *)v779 + 1);
                          if ( v398 )
                          {
                            v399 = GetProcessHeap();
                            HeapFree(v399, 0, v398);
                            v397[1] = 0LL;
                          }
                          v400 = (void *)v397[3];
                          if ( v400 )
                          {
                            v401 = GetProcessHeap();
                            HeapFree(v401, 0, v400);
                            v397[3] = 0LL;
                          }
                          v402 = (void *)v397[5];
                          if ( v402 )
                          {
                            v403 = GetProcessHeap();
                            HeapFree(v403, 0, v402);
                            v397[5] = 0LL;
                          }
                          v404 = GetProcessHeap();
                          HeapFree(v404, 0, v397);
                        }
                        v405 = v756;
                        if ( v756 )
                        {
                          v406 = GetProcessHeap();
                          HeapFree(v406, 0, v405);
                        }
                        if ( v2 < 0 )
                          goto LABEL_526;
                        if ( !(_DWORD)v766 )
                        {
LABEL_525:
                          v2 = -1073425151;
LABEL_526:
                          v3 = v743;
                          v4 = v741;
                          goto LABEL_103;
                        }
                        if ( *((_QWORD *)&v766 + 1) )
                        {
                          dwBytes = *((_QWORD *)&v766 + 1);
                          v2 = RtlULongLongAdd(*((unsigned __int64 *)&v766 + 1), 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
                            v407 = v811;
                            v408 = v851;
                          }
                          else
                          {
                            v408 = (int *)dwBytes;
                            v811 = v407;
                            if ( !v407 )
                              v408 = 0LL;
                            v851 = v408;
                          }
                          if ( v2 < 0 )
                            goto LABEL_526;
                          if ( v407 != 4 )
                            goto LABEL_536;
                          v765 = *v408;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_526;
                        v2 = v765;
                        if ( v765 == -805306333 )
                          v2 = -2147024774;
                        v765 = v2;
                        if ( v2 != -2147024774 && v2 < 0 )
                          goto LABEL_526;
                        if ( (_DWORD)v766 != 6 )
                          goto LABEL_525;
                        if ( *((_QWORD *)&v766 + 1) )
                        {
                          v409 = *((_QWORD *)&v766 + 1);
                          dwBytes = *((_QWORD *)&v766 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd(v409, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_554;
                            v2 = RtlULongLongAdd(dwBytes, v410, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_554;
                            v409 = dwBytes;
                          }
                          while ( v411 == -1 );
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_554:
                            v412 = v806;
                            v413 = v864;
                            goto LABEL_555;
                          }
                          v413 = (_QWORD *)dwBytes;
                          v806 = v412;
                          if ( !v412 )
                            v413 = 0LL;
                          v864 = v413;
LABEL_555:
                          if ( v2 < 0 )
                            goto LABEL_526;
                          if ( v412 != 8 )
                            goto LABEL_536;
                          v857 = *v413;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_526;
                        if ( *((_QWORD *)&v766 + 1) )
                        {
                          v414 = *((_QWORD *)&v766 + 1);
                          dwBytes = *((_QWORD *)&v766 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd(v414, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_569;
                            v2 = RtlULongLongAdd(dwBytes, v415, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_569;
                            v414 = dwBytes;
                          }
                          while ( (unsigned int)(v416 + 1) < 2 );
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_569:
                            v417 = v813;
                            v418 = v853;
                            goto LABEL_570;
                          }
                          v418 = (_DWORD *)dwBytes;
                          v813 = v417;
                          if ( !v417 )
                            v418 = 0LL;
                          v853 = v418;
LABEL_570:
                          if ( v2 < 0 )
                            goto LABEL_526;
                          if ( v417 != 4 )
                            goto LABEL_536;
                          v808 = *v418;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_526;
                        if ( !*((_QWORD *)&v766 + 1) )
                        {
                          v2 = -1073741811;
                          goto LABEL_526;
                        }
                        v419 = *((_QWORD *)&v766 + 1);
                        dwBytes = *((_QWORD *)&v766 + 1);
                        while ( 1 )
                        {
                          v2 = RtlULongLongAdd(v419, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            break;
                          v2 = RtlULongLongAdd(dwBytes, v420, &dwBytes);
                          if ( v2 < 0 )
                            break;
                          v419 = dwBytes;
                          if ( (unsigned int)(v421 + 1) >= 3 )
                          {
                            v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v2 >= 0 )
                            {
                              v423 = dwBytes;
                              v821 = v422;
                              if ( !v422 )
                                v423 = 0LL;
                              v871 = v423;
                            }
                            break;
                          }
                        }
                        if ( v2 < 0 )
                          goto LABEL_526;
                        v424 = (unsigned int *)*((_QWORD *)&v766 + 1);
                        dwBytes = *((_QWORD *)&v766 + 1);
                        do
                        {
                          v425 = *v424;
                          v2 = RtlULongLongAdd((unsigned __int64)v424, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_593;
                          v2 = RtlULongLongAdd(dwBytes, v425, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_593;
                          v424 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v426 + 1) < 4 );
                        v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v2 < 0 )
                        {
LABEL_593:
                          v427 = v815;
                          v428 = v855;
                          goto LABEL_594;
                        }
                        v428 = (unsigned int *)dwBytes;
                        v815 = v427;
                        if ( !v427 )
                          v428 = 0LL;
                        v855 = v428;
LABEL_594:
                        if ( v2 < 0 )
                        {
                          v429 = v825;
                        }
                        else
                        {
                          if ( v427 != 4 )
                            goto LABEL_536;
                          v429 = *v428;
                          v825 = *v428;
                        }
                        if ( v2 < 0 )
                          goto LABEL_526;
                        v430 = (unsigned int *)*((_QWORD *)&v766 + 1);
                        dwBytes = *((_QWORD *)&v766 + 1);
                        do
                        {
                          v431 = *v430;
                          v2 = RtlULongLongAdd((unsigned __int64)v430, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_607;
                          v2 = RtlULongLongAdd(dwBytes, v431, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_607;
                          v430 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v434 + 1) < 5 );
                        v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v2 < 0 )
                        {
LABEL_607:
                          v435 = v807;
                          v436 = v866;
                          goto LABEL_608;
                        }
                        v436 = (_DWORD *)dwBytes;
                        v807 = v435;
                        if ( !v435 )
                          v436 = 0LL;
                        v866 = v436;
LABEL_608:
                        if ( v2 < 0 )
                        {
                          v437 = v800;
                          goto LABEL_612;
                        }
                        if ( v435 == 4 )
                        {
                          v437 = *v436;
                          v800 = *v436;
LABEL_612:
                          if ( v2 < 0 )
                            goto LABEL_526;
                          if ( v840 == v857 )
                          {
                            v797 = v808;
                            v795 = v429;
                            v781 = v437;
                            if ( v429 > 4 || v432 > 4 )
                            {
                              v2 = -2147024774;
                            }
                            else
                            {
                              memcpy_0(v832, v433, v432);
                              if ( v765 )
                                v2 = v765;
                            }
                            goto LABEL_526;
                          }
                          goto LABEL_525;
                        }
LABEL_536:
                        v2 = -1073741789;
                        goto LABEL_526;
                      }
                      v121 = (int *)*((_QWORD *)&v746 + 1);
                      v745 = (void *)*((_QWORD *)&v746 + 1);
                      if ( (_DWORD)v746 )
                      {
                        do
                        {
                          v122 = RtlUIntAdd(v49, *v121, &dwBytes);
                          v2 = v122;
                          if ( v122 >= 0 )
                            v124 = dwBytes;
                          v777 = v124;
                          if ( v122 < 0 )
                            goto LABEL_191;
                          v2 = RtlULongLongAdd(v123, v124, &v745);
                          if ( v2 < 0 )
                            goto LABEL_191;
                          v121 = (int *)v745;
                        }
                        while ( v125 + 1 < (unsigned int)v746 );
                      }
                      v2 = RtlULongLongAdd((unsigned __int64)v121, v49, &v755);
                      if ( v2 < 0 )
                        goto LABEL_191;
                      if ( (unsigned __int64)(v126 + 2) <= *((_QWORD *)&v746 + 1) + (unsigned __int64)DWORD1(v746) )
                      {
                        v127 = v755;
                        *v126 = v49;
                        *v127 = v793;
                        LODWORD(v746) = v746 + 1;
                        goto LABEL_191;
                      }
LABEL_170:
                      v2 = -1073741789;
                      goto LABEL_101;
                    }
                  }
                }
              }
              else
              {
                v2 = -1073741811;
              }
              if ( v2 < 0 )
                goto LABEL_101;
              goto LABEL_174;
            }
LABEL_101:
            v4 = v741;
            goto LABEL_102;
          }
        }
LABEL_84:
        if ( v2 < 0 )
          goto LABEL_101;
        goto LABEL_85;
      }
      v51 = (int *)*((_QWORD *)&v746 + 1);
      v745 = (void *)*((_QWORD *)&v746 + 1);
      if ( (_DWORD)v746 )
      {
        while ( 1 )
        {
          v52 = RtlUIntAdd(4u, *v51, &dwBytes);
          v2 = v52;
          if ( v52 >= 0 )
            v55 = dwBytes;
          v775 = v55;
          if ( v52 < 0 )
            break;
          v2 = RtlULongLongAdd(v54, v55, &v745);
          if ( v2 < 0 )
            goto LABEL_80;
          v51 = (int *)v745;
          if ( v56 + 1 >= (unsigned int)v746 )
            goto LABEL_77;
        }
        v49 = v53;
        goto LABEL_84;
      }
LABEL_77:
      v2 = RtlULongLongAdd((unsigned __int64)v51, 4LL, &v755);
      if ( v2 < 0 )
      {
        v49 = v38;
        goto LABEL_84;
      }
      if ( (unsigned __int64)v57 + v12 + 4 > *((_QWORD *)&v746 + 1) + (unsigned __int64)DWORD1(v746) )
        goto LABEL_42;
      v58 = v755;
      *v57 = v12;
      memcpy_0(v58, v11, v12);
      LODWORD(v746) = v746 + 1;
    }
    else
    {
      v2 = -1073741811;
    }
LABEL_80:
    v49 = 4LL;
    goto LABEL_84;
  }
  v2 = -2147024882;
LABEL_1004:
  v738 = dwBytes;
LABEL_1005:
  mslib::TokenGroup::~TokenGroup(&v772);
  if ( v2 < 0 )
  {
    switch ( v2 )
    {
      case -805306316:
        v2 = -1073418222;
LABEL_1008:
        v771 = v2;
        goto LABEL_1020;
      case -805306139:
      case -1073425151:
        v2 = -1073418201;
        break;
      case -805306306:
        v2 = -1073418200;
        goto LABEL_1008;
    }
    if ( v2 != -2147024774 )
      goto LABEL_1008;
    goto LABEL_1015;
  }
  if ( v738 != 4 )
  {
LABEL_1015:
    v771 = -1073418210;
    goto LABEL_1020;
  }
  if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v814) )
    v739 = 0LL;
  v816 = *v739;
LABEL_1020:
  mslib::TokenGroup::~TokenGroup(&v814);
  if ( v771 >= 0 )
    return v816 != 0;
  return v0;
}
