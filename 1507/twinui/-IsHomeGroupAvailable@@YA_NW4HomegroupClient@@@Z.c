/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18054A4BC
 * Callers:
 *     ?_CreateDuiTree@CQuickAccess@@AEAAJXZ @ 0x18043997C (-_CreateDuiTree@CQuickAccess@@AEAAJXZ.c)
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
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x18054A3D0 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x18054F7A8 (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 */

bool __fastcall IsHomeGroupAvailable(int a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  int v3; // eax
  char v4; // di
  HLOCAL v5; // rax
  int v6; // esi
  void *v7; // r12
  void *v8; // r14
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r13
  size_t v12; // r14
  HANDLE v13; // rax
  void *v14; // rax
  void *v15; // rbx
  unsigned int v16; // r12d
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  unsigned int v24; // r10d
  int v25; // r9d
  int v26; // eax
  int v27; // r11d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // r9d
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  size_t v34; // rdx
  int v35; // r9d
  int v36; // eax
  int v37; // r11d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // eax
  int v41; // r11d
  int v42; // eax
  unsigned int v43; // r10d
  int v44; // r9d
  int v45; // eax
  int v46; // r11d
  int v47; // eax
  int v48; // r9d
  unsigned int v49; // ebx
  HANDLE v50; // rax
  LPVOID v51; // rax
  size_t v52; // rdx
  __int64 v53; // r10
  _DWORD *v54; // r9
  _DWORD *v55; // rcx
  __int64 v56; // r13
  int v57; // eax
  int *v58; // r9
  int v59; // eax
  __int64 v60; // rcx
  unsigned __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  _DWORD *v64; // r9
  void *v65; // rcx
  int v66; // eax
  int *v67; // r9
  int v68; // eax
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  unsigned int *v72; // r9
  const void *v73; // rdx
  void *v74; // rcx
  int v75; // eax
  int *v76; // r9
  int v77; // eax
  unsigned __int64 v78; // r9
  unsigned int v79; // r10d
  int v80; // r11d
  _DWORD *v81; // r9
  _QWORD *v82; // rax
  int v83; // r11d
  int v84; // eax
  int v85; // edx
  int v86; // eax
  int v87; // edx
  int v88; // ebx
  int *v89; // r9
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  _DWORD *v93; // r9
  __int64 v94; // r11
  void *v95; // rcx
  int *v96; // r9
  int v97; // eax
  unsigned __int64 v98; // r9
  unsigned int v99; // r10d
  int v100; // r11d
  _DWORD *v101; // r9
  _DWORD *v102; // rcx
  int v103; // eax
  int v104; // edx
  int *v105; // r9
  int v106; // eax
  unsigned __int64 v107; // r9
  unsigned int v108; // r10d
  int v109; // r11d
  _DWORD *v110; // r9
  _DWORD *v111; // rcx
  int v112; // eax
  unsigned int v113; // ecx
  int v114; // r10d
  int v115; // eax
  unsigned int v116; // r10d
  int v117; // r9d
  int v118; // eax
  int v119; // r9d
  int v120; // eax
  int v121; // r9d
  int v122; // eax
  int v123; // r9d
  int v124; // eax
  int v125; // r9d
  int v126; // eax
  size_t v127; // rbx
  unsigned int v128; // r12d
  int v129; // r13d
  int v130; // esi
  unsigned int v131; // eax
  unsigned int v132; // ebx
  HANDLE v133; // rax
  char *v134; // rax
  char *v135; // rbx
  __int64 v136; // rdx
  SIZE_T v137; // rcx
  HANDLE v138; // rax
  _QWORD *v139; // r14
  int v140; // esi
  size_t v141; // rsi
  _BYTE *v142; // rax
  char *v143; // r13
  unsigned __int8 v144; // dl
  unsigned __int64 k; // rcx
  int v146; // r11d
  unsigned __int8 *v147; // r9
  signed int v148; // ebx
  _BYTE *v149; // r10
  int v150; // r8d
  int v151; // r12d
  char v152; // r11
  int v153; // eax
  int v154; // ecx
  unsigned int v155; // r11d
  int v156; // eax
  int v157; // eax
  size_t v158; // r12
  int v159; // r14d
  _BYTE *v160; // rsi
  int v161; // r13d
  unsigned __int8 *v162; // rdi
  int v163; // r10d
  int v164; // r9d
  int v165; // eax
  int v166; // r10d
  int v167; // r9d
  int v168; // r11d
  int v169; // ebx
  int v170; // r11d
  int v171; // ebx
  int v172; // r11d
  unsigned int v173; // ebx
  unsigned int v174; // r11d
  int v175; // ebx
  int v176; // r11d
  int v177; // ebx
  unsigned int v178; // r11d
  int v179; // ebx
  unsigned int v180; // r11d
  unsigned int v181; // ebx
  int v182; // r11d
  int v183; // ebx
  int v184; // r11d
  int v185; // ebx
  int v186; // r11d
  int v187; // ebx
  int v188; // r11d
  int v189; // ebx
  unsigned int v190; // r11d
  int v191; // ebx
  unsigned int v192; // esi
  HANDLE v193; // rax
  _DWORD *v194; // rax
  _DWORD *v195; // rbx
  HANDLE v196; // rax
  void *v197; // rax
  HANDLE v198; // rax
  _OWORD *v199; // rax
  HANDLE v200; // rax
  _QWORD *v201; // rax
  void *v202; // r12
  HANDLE v203; // rax
  void *v204; // r12
  HANDLE v205; // rax
  void *v206; // r12
  HANDLE v207; // rax
  HANDLE v208; // rax
  void *v209; // rbx
  HANDLE v210; // rax
  void *v211; // rbx
  HANDLE v212; // rax
  void *v213; // rbx
  HANDLE v214; // rax
  void *v215; // rbx
  HANDLE v216; // rax
  HANDLE v217; // rax
  const void **v218; // r14
  int v219; // ecx
  int v220; // esi
  unsigned int v221; // eax
  unsigned int v222; // ebx
  HANDLE v223; // rax
  _DWORD *v224; // rax
  void *v225; // rbx
  SIZE_T v226; // rcx
  SIZE_T v227; // rcx
  HANDLE v228; // rax
  int v229; // ebx
  int v230; // eax
  int v231; // ecx
  unsigned int v232; // eax
  int v233; // eax
  unsigned int v234; // r9d
  unsigned int *v235; // rcx
  unsigned int v236; // r14d
  int v237; // r10d
  int v238; // r10d
  SIZE_T v239; // rax
  unsigned int *v240; // rcx
  unsigned int v241; // r14d
  int v242; // r9d
  int v243; // r10d
  int v244; // r10d
  SIZE_T v245; // rax
  int v246; // ecx
  int v247; // r11d
  unsigned int v248; // eax
  unsigned int v249; // ebx
  int v250; // esi
  HANDLE v251; // rax
  _DWORD *v252; // rax
  _DWORD *v253; // r12
  LPVOID v254; // rsi
  FARPROC v255; // rbx
  signed int v256; // eax
  unsigned int v257; // r9d
  int v258; // eax
  _QWORD *v259; // r14
  int v260; // esi
  int v261; // edx
  int v262; // r9d
  SIZE_T v263; // r10
  int v264; // edx
  int v265; // r9d
  SIZE_T v266; // r13
  int v267; // edx
  int v268; // r9d
  int v269; // edx
  int v270; // r9d
  SIZE_T v271; // r12
  int v272; // edx
  int v273; // r9d
  int v274; // r9d
  int v275; // r10d
  HANDLE v276; // rax
  _QWORD *v277; // rax
  _QWORD *v278; // rbx
  HANDLE v279; // rax
  void *v280; // rax
  HANDLE v281; // rax
  void *v282; // rax
  HANDLE v283; // rax
  void *v284; // rax
  void *v285; // r12
  HANDLE v286; // rax
  void *v287; // r12
  HANDLE v288; // rax
  void *v289; // r12
  HANDLE v290; // rax
  HANDLE v291; // rax
  void *v292; // rbx
  HANDLE v293; // rax
  void *v294; // rbx
  HANDLE v295; // rax
  void *v296; // rbx
  HANDLE v297; // rax
  HANDLE v298; // rax
  signed int v299; // ebx
  int v300; // esi
  unsigned __int8 *v301; // r13
  unsigned __int64 v302; // r14
  DirectUI *v303; // rax
  void *v304; // rdx
  DirectUI *v305; // r12
  unsigned __int8 *v306; // r9
  DirectUI *v307; // r10
  signed int v308; // r8d
  int v309; // r13d
  char v310; // r11
  int v311; // eax
  unsigned int v312; // ecx
  unsigned int v313; // r11d
  int v314; // eax
  int v315; // eax
  int v316; // r11d
  unsigned __int64 v317; // r13
  _BYTE *v318; // r14
  int v319; // r12d
  unsigned __int8 *v320; // rdi
  int v321; // r10d
  int v322; // r9d
  int v323; // eax
  int v324; // r10d
  int v325; // ebx
  unsigned int v326; // r9d
  int v327; // r11d
  int v328; // ebx
  unsigned int v329; // r11d
  int v330; // ebx
  int v331; // r11d
  int v332; // ebx
  int v333; // r11d
  int v334; // ebx
  int v335; // r11d
  unsigned int v336; // ebx
  int v337; // r11d
  int v338; // ebx
  int v339; // r11d
  unsigned int v340; // ebx
  int v341; // r11d
  int v342; // ebx
  int v343; // r11d
  int v344; // ebx
  int v345; // r11d
  int v346; // ebx
  int v347; // r11d
  int v348; // r8d
  unsigned __int64 m; // rax
  DirectUI *v350; // rbx
  int v351; // r14d
  HANDLE v352; // rax
  int v353; // edx
  int v354; // esi
  __int64 v355; // rdx
  SIZE_T v356; // r12
  int v357; // edx
  __int64 v358; // r9
  const void *v359; // rbx
  void *v360; // r13
  SIZE_T v361; // r9
  SIZE_T v362; // r11
  int *v363; // r9
  size_t v364; // r11
  int v365; // eax
  unsigned __int64 v366; // r9
  unsigned int v367; // r10d
  HANDLE v368; // rax
  void *v369; // r14
  HANDLE v370; // rax
  _QWORD *v371; // r14
  void *v372; // rbx
  HANDLE v373; // rax
  void *v374; // rbx
  HANDLE v375; // rax
  void *v376; // rbx
  HANDLE v377; // rax
  HANDLE v378; // rax
  void *v379; // rbx
  HANDLE v380; // rax
  void *v381; // rbx
  HANDLE v382; // rax
  _QWORD *v383; // r14
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  void *v388; // rbx
  HANDLE v389; // rax
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  int v393; // edx
  int v394; // r9d
  int *v395; // rax
  SIZE_T v396; // rcx
  unsigned int v397; // r10d
  int v398; // r9d
  int v399; // r9d
  _QWORD *v400; // rax
  SIZE_T v401; // rcx
  unsigned int v402; // r10d
  int v403; // r9d
  int v404; // r9d
  _DWORD *v405; // rax
  SIZE_T v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r10d
  SIZE_T v410; // r11
  unsigned int *v411; // rcx
  unsigned int v412; // ebx
  int v413; // r9d
  int v414; // r9d
  unsigned int *v415; // rax
  unsigned int v416; // ebx
  unsigned int *v417; // rcx
  unsigned int v418; // r14d
  unsigned int v419; // r10d
  const void *v420; // r11
  int v421; // r9d
  int v422; // r9d
  _DWORD *v423; // rax
  int v424; // ecx
  void *v425; // rbx
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  HANDLE v429; // rax
  HANDLE v430; // rax
  void *v431; // r12
  void *v432; // r14
  HANDLE v433; // rax
  void *v434; // rax
  void *v435; // r13
  size_t v436; // r14
  HANDLE v437; // rax
  void *v438; // rax
  void *v439; // rbx
  unsigned int v440; // r12d
  unsigned int v441; // r11d
  int v442; // eax
  unsigned int v443; // r11d
  int v444; // r9d
  int v445; // eax
  unsigned int v446; // r11d
  int v447; // r9d
  int v448; // eax
  int v449; // r9d
  unsigned int v450; // ebx
  HANDLE v451; // rax
  LPVOID v452; // rax
  __int64 v453; // r11
  int v454; // eax
  _DWORD *v455; // r9
  _DWORD *v456; // rdx
  int *v457; // r9
  unsigned __int64 v458; // r9
  int v459; // r10d
  int v460; // ebx
  _DWORD *v461; // r9
  void *v462; // rcx
  __int64 v463; // r11
  int *v464; // r9
  unsigned __int64 v465; // r9
  int v466; // r10d
  int v467; // ebx
  unsigned int *v468; // r9
  const void *v469; // rdx
  void *v470; // rcx
  int *v471; // r9
  unsigned __int64 v472; // r9
  int v473; // r10d
  int v474; // eax
  _DWORD *v475; // r9
  _QWORD *v476; // rcx
  unsigned int v477; // ecx
  unsigned int v478; // r9d
  unsigned __int8 *v479; // rbx
  unsigned int v480; // r12d
  _QWORD *v481; // r13
  int v482; // r14d
  unsigned int v483; // eax
  unsigned int v484; // ebx
  HANDLE v485; // rax
  char *v486; // rax
  char *v487; // rbx
  __int64 v488; // rdx
  size_t v489; // rcx
  HANDLE v490; // rax
  int v491; // r14d
  int v492; // r14d
  SIZE_T v493; // r14
  _BYTE *v494; // rax
  unsigned __int8 v495; // dl
  unsigned __int64 v496; // rcx
  int v497; // r11d
  unsigned __int8 *v498; // r10
  signed int v499; // ebx
  _BYTE *v500; // r9
  int v501; // r8d
  int v502; // r12d
  char v503; // r11
  int v504; // eax
  unsigned int v505; // ecx
  unsigned int v506; // r11d
  int v507; // eax
  int v508; // eax
  SIZE_T v509; // r12
  int v510; // r13d
  _BYTE *v511; // rdi
  int v512; // r14d
  unsigned __int8 *v513; // rdx
  int v514; // r10d
  int v515; // eax
  int v516; // r9d
  int v517; // r9d
  int v518; // r11d
  int v519; // ebx
  int v520; // r11d
  int v521; // ebx
  int v522; // r11d
  unsigned int v523; // ebx
  unsigned int v524; // r11d
  int v525; // ebx
  int v526; // r11d
  int v527; // ebx
  unsigned int v528; // r11d
  int v529; // ebx
  unsigned int v530; // r11d
  unsigned int v531; // ebx
  int v532; // r11d
  int v533; // ebx
  int v534; // r11d
  int v535; // ebx
  int v536; // r11d
  int v537; // ebx
  int v538; // r11d
  int v539; // ebx
  unsigned int v540; // r11d
  int v541; // ebx
  void *v542; // r12
  unsigned int v543; // r14d
  HANDLE v544; // rax
  _DWORD *v545; // rax
  _DWORD *v546; // rbx
  HANDLE v547; // rax
  void *v548; // rax
  HANDLE v549; // rax
  _OWORD *v550; // rax
  HANDLE v551; // rax
  _QWORD *v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  void *v555; // r12
  HANDLE v556; // rax
  void *v557; // r12
  HANDLE v558; // rax
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  void *v564; // rbx
  HANDLE v565; // rax
  void *v566; // rbx
  HANDLE v567; // rax
  HANDLE v568; // rax
  const void **v569; // r12
  int v570; // r14d
  unsigned int v571; // eax
  unsigned int v572; // ebx
  HANDLE v573; // rax
  _DWORD *v574; // rax
  void *v575; // rbx
  void *v576; // rcx
  void *v577; // rcx
  HANDLE v578; // rax
  int v579; // ebx
  int v580; // eax
  int v581; // ecx
  unsigned int v582; // eax
  int v583; // eax
  unsigned int v584; // r9d
  unsigned int *v585; // rcx
  unsigned int v586; // r12d
  int v587; // r10d
  int v588; // r10d
  void *v589; // rax
  unsigned int *v590; // rcx
  unsigned int v591; // r12d
  int v592; // r9d
  int v593; // r10d
  int v594; // r10d
  void *v595; // rax
  int v596; // r11d
  unsigned int v597; // eax
  void *v598; // r12
  HANDLE v599; // rax
  _QWORD *v600; // r12
  void *v601; // rbx
  HANDLE v602; // rax
  void *v603; // rbx
  HANDLE v604; // rax
  void *v605; // rbx
  HANDLE v606; // rax
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  void *v614; // rbx
  HANDLE v615; // rax
  void *v616; // rbx
  HANDLE v617; // rax
  HANDLE v618; // rax
  void *v619; // rbx
  HANDLE v620; // rax
  unsigned int *v621; // rbx
  unsigned int v622; // r9d
  int v623; // r10d
  __int64 v624; // r11
  int *v625; // rax
  int v626; // r9d
  unsigned int v627; // ebx
  int v628; // r14d
  HANDLE v629; // rax
  _DWORD *v630; // rax
  _DWORD *v631; // r12
  LPVOID v632; // r14
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v635; // r9d
  int v636; // eax
  int v637; // r14d
  int v638; // edx
  int v639; // r9d
  SIZE_T v640; // r11
  int v641; // edx
  int v642; // r9d
  int v643; // edx
  int v644; // r9d
  size_t v645; // r10
  int v646; // edx
  int v647; // r9d
  SIZE_T v648; // r12
  int v649; // edx
  int v650; // r9d
  int v651; // r9d
  int v652; // r10d
  int v653; // r11d
  HANDLE v654; // rax
  _QWORD *v655; // rax
  _QWORD *v656; // rbx
  HANDLE v657; // rax
  void *v658; // rax
  HANDLE v659; // rax
  void *v660; // rax
  HANDLE v661; // rax
  void *v662; // rax
  void *v663; // r12
  HANDLE v664; // rax
  void *v665; // r12
  HANDLE v666; // rax
  void *v667; // r12
  HANDLE v668; // rax
  HANDLE v669; // rax
  void *v670; // rbx
  HANDLE v671; // rax
  void *v672; // rbx
  HANDLE v673; // rax
  void *v674; // rbx
  HANDLE v675; // rax
  HANDLE v676; // rax
  DirectUI *v677; // rbx
  int v678; // r14d
  __int64 v679; // r13
  unsigned __int64 v680; // r13
  DirectUI *v681; // rax
  unsigned __int64 v682; // rdx
  DirectUI *v683; // r12
  unsigned __int8 *v684; // r10
  DirectUI *v685; // r9
  int v686; // r11d
  int v687; // r8d
  int v688; // eax
  int v689; // ecx
  unsigned int v690; // r11d
  int v691; // eax
  int v692; // eax
  unsigned __int64 v693; // rax
  _BYTE *v694; // r13
  int v695; // r14d
  unsigned __int8 *v696; // rdi
  unsigned __int64 v697; // r12
  int v698; // r10d
  int v699; // r9d
  int v700; // eax
  unsigned int v701; // r10d
  unsigned int v702; // ebx
  int v703; // r9d
  int v704; // r11d
  int v705; // ebx
  unsigned int v706; // r11d
  int v707; // ebx
  int v708; // r11d
  int v709; // ebx
  int v710; // r11d
  int v711; // ebx
  int v712; // r11d
  unsigned int v713; // ebx
  int v714; // r11d
  int v715; // ebx
  int v716; // r11d
  unsigned int v717; // ebx
  int v718; // r11d
  int v719; // ebx
  int v720; // r11d
  int v721; // ebx
  int v722; // r11d
  int v723; // ebx
  int v724; // r11d
  unsigned int v725; // r8d
  unsigned __int64 j; // rax
  int v727; // r13d
  HANDLE v728; // rax
  int v729; // edx
  int v730; // r14d
  __int64 v731; // rdx
  unsigned int v732; // r10d
  SIZE_T v733; // r13
  int v734; // edx
  __int64 v735; // r9
  const void *v736; // rbx
  void *v737; // rax
  size_t v738; // r9
  LPVOID v739; // r11
  int *v740; // r9
  unsigned __int64 v741; // r11
  int v742; // eax
  unsigned __int64 v743; // r9
  unsigned int v744; // r10d
  HANDLE v745; // rax
  int v746; // r9d
  _QWORD *v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  int v754; // ebx
  int *v755; // rcx
  __int16 v756; // cx
  SIZE_T i; // [rsp+20h] [rbp-E0h] BYREF
  void *v759; // [rsp+28h] [rbp-D8h]
  void *v760; // [rsp+30h] [rbp-D0h]
  size_t v761; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v762; // [rsp+40h] [rbp-C0h] BYREF
  void *v763; // [rsp+50h] [rbp-B0h] BYREF
  void *v764; // [rsp+58h] [rbp-A8h] BYREF
  int v765; // [rsp+60h] [rbp-A0h]
  unsigned int v766; // [rsp+64h] [rbp-9Ch]
  int v767; // [rsp+68h] [rbp-98h]
  unsigned int v768; // [rsp+6Ch] [rbp-94h]
  unsigned int v769; // [rsp+70h] [rbp-90h]
  __int128 v770; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T v771; // [rsp+88h] [rbp-78h] BYREF
  void *v772; // [rsp+90h] [rbp-70h]
  LPVOID v773; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v774; // [rsp+A0h] [rbp-60h]
  unsigned int v775; // [rsp+A4h] [rbp-5Ch]
  size_t v776; // [rsp+A8h] [rbp-58h] BYREF
  void *v777; // [rsp+B0h] [rbp-50h] BYREF
  int v778; // [rsp+B8h] [rbp-48h]
  LPVOID v779; // [rsp+C0h] [rbp-40h] BYREF
  int v780; // [rsp+C8h] [rbp-38h]
  unsigned int v781; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v782; // [rsp+D0h] [rbp-30h] BYREF
  SIZE_T v783; // [rsp+D8h] [rbp-28h] BYREF
  void *v784; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v785; // [rsp+E8h] [rbp-18h]
  int v786; // [rsp+ECh] [rbp-14h]
  int v787; // [rsp+F0h] [rbp-10h]
  unsigned int v788; // [rsp+F4h] [rbp-Ch]
  __int128 v789; // [rsp+F8h] [rbp-8h]
  LPVOID v790; // [rsp+108h] [rbp+8h] BYREF
  int v791; // [rsp+110h] [rbp+10h]
  int v792; // [rsp+114h] [rbp+14h]
  int v793; // [rsp+118h] [rbp+18h]
  int v794; // [rsp+11Ch] [rbp+1Ch]
  int v795; // [rsp+120h] [rbp+20h]
  int v796; // [rsp+124h] [rbp+24h]
  unsigned int v797; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v798; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v799; // [rsp+130h] [rbp+30h]
  LPVOID v800; // [rsp+138h] [rbp+38h]
  unsigned int v801; // [rsp+140h] [rbp+40h]
  unsigned int v802; // [rsp+144h] [rbp+44h] BYREF
  int v803; // [rsp+148h] [rbp+48h]
  unsigned int v804; // [rsp+14Ch] [rbp+4Ch]
  DirectUI *v805; // [rsp+150h] [rbp+50h]
  DirectUI *v806; // [rsp+158h] [rbp+58h]
  __int128 v807; // [rsp+160h] [rbp+60h]
  int v808; // [rsp+170h] [rbp+70h] BYREF
  int v809; // [rsp+178h] [rbp+78h]
  int v810; // [rsp+180h] [rbp+80h] BYREF
  int v811; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v812; // [rsp+190h] [rbp+90h]
  unsigned int v813; // [rsp+194h] [rbp+94h]
  int v814; // [rsp+198h] [rbp+98h]
  unsigned int v815; // [rsp+19Ch] [rbp+9Ch]
  int v816; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v817; // [rsp+1A8h] [rbp+A8h]
  unsigned int v818; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v819; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v820; // [rsp+1B4h] [rbp+B4h]
  LPVOID v821; // [rsp+1B8h] [rbp+B8h]
  LPVOID v822; // [rsp+1C0h] [rbp+C0h]
  int v823; // [rsp+1C8h] [rbp+C8h]
  void *v824; // [rsp+1D0h] [rbp+D0h] BYREF
  int v825; // [rsp+1D8h] [rbp+D8h]
  LPVOID lpMem; // [rsp+1E0h] [rbp+E0h]
  int v827; // [rsp+1E8h] [rbp+E8h]
  int v828; // [rsp+1ECh] [rbp+ECh]
  int v829; // [rsp+1F0h] [rbp+F0h]
  int v830; // [rsp+1F4h] [rbp+F4h]
  int v831; // [rsp+1F8h] [rbp+F8h]
  int v832; // [rsp+1FCh] [rbp+FCh]
  int v833; // [rsp+200h] [rbp+100h]
  LPVOID v834; // [rsp+208h] [rbp+108h]
  int v835; // [rsp+210h] [rbp+110h]
  _DWORD v836[2]; // [rsp+214h] [rbp+114h] BYREF
  int v837; // [rsp+21Ch] [rbp+11Ch]
  int v838; // [rsp+220h] [rbp+120h]
  int v839; // [rsp+224h] [rbp+124h]
  int v840; // [rsp+228h] [rbp+128h]
  int v841; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v842; // [rsp+230h] [rbp+130h]
  int v843; // [rsp+234h] [rbp+134h]
  int v844; // [rsp+238h] [rbp+138h]
  unsigned int v845; // [rsp+23Ch] [rbp+13Ch]
  size_t Size; // [rsp+240h] [rbp+140h]
  unsigned __int64 v847; // [rsp+248h] [rbp+148h]
  unsigned __int64 v848; // [rsp+250h] [rbp+150h]
  unsigned __int64 v849; // [rsp+258h] [rbp+158h] BYREF
  size_t v850; // [rsp+260h] [rbp+160h]
  void *v851; // [rsp+268h] [rbp+168h]
  unsigned __int64 v852; // [rsp+270h] [rbp+170h]
  unsigned __int64 v853; // [rsp+278h] [rbp+178h]
  unsigned __int64 v854; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int64 v855; // [rsp+288h] [rbp+188h]
  size_t v856; // [rsp+290h] [rbp+190h]
  size_t v857; // [rsp+298h] [rbp+198h]
  int v858; // [rsp+2A0h] [rbp+1A0h]
  void *v859; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v860; // [rsp+2B0h] [rbp+1B0h]
  SIZE_T v861; // [rsp+2B8h] [rbp+1B8h]
  size_t v862; // [rsp+2C0h] [rbp+1C0h]
  __int64 v863; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v864; // [rsp+2D0h] [rbp+1D0h]
  __int64 v865; // [rsp+2D8h] [rbp+1D8h]
  __int64 v866; // [rsp+2E0h] [rbp+1E0h]
  SIZE_T v867; // [rsp+2E8h] [rbp+1E8h]
  _OWORD *v868; // [rsp+2F0h] [rbp+1F0h]
  int *v869; // [rsp+2F8h] [rbp+1F8h]
  __int64 v870; // [rsp+300h] [rbp+200h]
  _DWORD *v871; // [rsp+308h] [rbp+208h]
  void *v872; // [rsp+310h] [rbp+210h]
  unsigned int *v873; // [rsp+318h] [rbp+218h]
  void *v874; // [rsp+320h] [rbp+220h]
  __int64 v875; // [rsp+328h] [rbp+228h]
  HMODULE hModule; // [rsp+330h] [rbp+230h] BYREF
  void *v877; // [rsp+338h] [rbp+238h]
  void *v878; // [rsp+340h] [rbp+240h]
  __int64 *v879; // [rsp+348h] [rbp+248h]
  SIZE_T v880; // [rsp+350h] [rbp+250h]
  _OWORD *v881; // [rsp+358h] [rbp+258h]
  _QWORD *v882; // [rsp+360h] [rbp+260h]
  unsigned int v883; // [rsp+368h] [rbp+268h]
  _DWORD *v884; // [rsp+370h] [rbp+270h]
  int v885; // [rsp+378h] [rbp+278h] BYREF
  HMODULE phModule; // [rsp+380h] [rbp+280h] BYREF
  int v887; // [rsp+388h] [rbp+288h]
  void *Src; // [rsp+390h] [rbp+290h]
  SIZE_T v889; // [rsp+398h] [rbp+298h]
  _QWORD v890[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v891; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v892; // [rsp+3B4h] [rbp+2B4h]
  int v893; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v894[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v895; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v896; // [rsp+3D4h] [rbp+2D4h]
  int v897; // [rsp+3D8h] [rbp+2D8h]
  int *v898; // [rsp+3E0h] [rbp+2E0h]
  _QWORD *v899; // [rsp+3E8h] [rbp+2E8h]
  __int64 v900; // [rsp+3F0h] [rbp+2F0h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  int v902; // [rsp+458h] [rbp+358h]
  int v903; // [rsp+460h] [rbp+360h]
  int v904; // [rsp+468h] [rbp+368h]

  LODWORD(dwBytes) = a1;
  v3 = dword_18073224C;
  v4 = 0;
  if ( !dword_18073224C )
  {
    if ( SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"ForceHomeGroupOn",
           0) )
    {
      dword_18073224C = 1;
      return 1;
    }
    v3 = 2;
    dword_18073224C = 2;
  }
  if ( v3 == 1 )
    return 1;
  if ( (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)v836, a2, a3, &v885) < 0 )
    return v4;
  v824 = 0LL;
  v791 = 0;
  v814 = 0;
  v790 = 0LL;
  v793 = 0;
  v812 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v790, v5);
  v851 = v790;
  if ( v790 )
  {
    v762 = 0uLL;
    v7 = 0LL;
    v789 = 0uLL;
    v8 = 0LL;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v809 = 0;
    v786 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v787 = -1;
    v6 = -1073741801;
    v11 = v10;
    if ( !v10 )
      goto LABEL_601;
    memcpy_0(v10, Src, Size);
    v12 = (unsigned int)Size;
    v7 = v11;
    v759 = v11;
    v857 = 8LL;
    v877 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v13 = GetProcessHeap();
    v14 = HeapAlloc(v13, 8u, 8uLL);
    v783 = (SIZE_T)v14;
    v15 = v14;
    if ( !v14 )
    {
      v8 = 0LL;
      goto LABEL_601;
    }
    memcpy_0(v14, v877, v857);
    v16 = v857;
    v760 = v15;
    v848 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v17 = RtlUIntAdd(4u, 4, &i);
    v18 = v778;
    v6 = v17;
    if ( v17 >= 0 )
      v18 = i;
    v778 = v18;
    if ( v17 < 0 )
      goto LABEL_31;
    v19 = RtlUIntAdd(0, v18, &dwBytes);
    v6 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_31;
    v21 = RtlUIntAdd(v20, v12, &i);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = i;
    v778 = v22;
    if ( v21 < 0 )
      goto LABEL_31;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v25 | v23;
    if ( (v25 | v23) < 0 )
      goto LABEL_31;
    v26 = RtlUIntAdd(v24, v16, &i);
    v6 = v26;
    if ( v26 >= 0 )
      v27 = i;
    v778 = v27;
    if ( v26 < 0 )
      goto LABEL_31;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v6 = v30 | v28;
    if ( (v30 | v28) < 0 )
      goto LABEL_31;
    v31 = RtlUIntAdd(v29, v29 + 4, &i);
    v6 = v31;
    if ( v31 >= 0 )
      v32 = i;
    v778 = v32;
    if ( v31 < 0 )
      goto LABEL_31;
    v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
    v6 = v35 | v33;
    if ( (v35 | v33) < 0 )
      goto LABEL_31;
    if ( StringCchLengthW(L"shell-homegroup-Enabled", v34, &v776) < 0 )
    {
      v6 = -1073741762;
LABEL_31:
      v7 = v11;
      v8 = v15;
      goto LABEL_601;
    }
    v36 = RtlUIntAdd(4u, 2 * ((int)v776 + 1), &i);
    v6 = v36;
    if ( v36 >= 0 )
      v37 = i;
    v778 = v37;
    if ( v36 < 0 )
      goto LABEL_31;
    v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
    v6 = v38 | 0x10000000;
    if ( v38 < 0 )
      goto LABEL_31;
    v40 = RtlUIntAdd(v39, v39, &i);
    v6 = v40;
    if ( v40 >= 0 )
      v41 = i;
    v778 = v41;
    if ( v40 < 0 )
      goto LABEL_31;
    v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
    v6 = v44 | v42;
    if ( (v44 | v42) < 0 )
      goto LABEL_31;
    v45 = RtlUIntAdd(v43, v43, &i);
    v6 = v45;
    if ( v45 >= 0 )
      v46 = i;
    v778 = v46;
    if ( v45 < 0 )
      goto LABEL_31;
    v47 = RtlUIntAdd(dwBytes, v46, &dwBytes);
    v6 = v48 | v47;
    if ( (v48 | v47) < 0 )
      goto LABEL_31;
    DWORD1(v762) = dwBytes;
    v49 = dwBytes;
    v50 = GetProcessHeap();
    v51 = HeapAlloc(v50, 8u, v49);
    if ( !v51 )
    {
      v6 = -1073741801;
LABEL_46:
      v7 = v11;
LABEL_600:
      v8 = v760;
LABEL_601:
      v425 = (void *)*((_QWORD *)&v762 + 1);
      *(_QWORD *)&v762 = 0LL;
      if ( *((_QWORD *)&v762 + 1) )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v425);
        *((_QWORD *)&v762 + 1) = 0LL;
      }
      v427 = (void *)*((_QWORD *)&v789 + 1);
      *(_QWORD *)&v789 = 0LL;
      if ( *((_QWORD *)&v789 + 1) )
      {
        v428 = GetProcessHeap();
        HeapFree(v428, 0, v427);
        *((_QWORD *)&v789 + 1) = 0LL;
      }
      if ( v7 )
      {
        v429 = GetProcessHeap();
        HeapFree(v429, 0, v7);
      }
      if ( v8 )
      {
        v430 = GetProcessHeap();
        HeapFree(v430, 0, v8);
      }
      if ( v6 < 0 )
        goto LABEL_1015;
      if ( !v793 )
      {
LABEL_1014:
        v754 = v814;
        v883 = v812;
        v824 = v851;
        v790 = 0LL;
        goto LABEL_1016;
      }
      v770 = 0uLL;
      v431 = 0LL;
      v807 = 0uLL;
      v432 = 0LL;
      v878 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
      v827 = 0;
      v856 = 160LL;
      v433 = GetProcessHeap();
      v434 = HeapAlloc(v433, 8u, 0xA0uLL);
      v435 = v434;
      if ( !v434 )
      {
LABEL_1006:
        v748 = (void *)*((_QWORD *)&v770 + 1);
        *(_QWORD *)&v770 = 0LL;
        if ( *((_QWORD *)&v770 + 1) )
        {
          v749 = GetProcessHeap();
          HeapFree(v749, 0, v748);
          *((_QWORD *)&v770 + 1) = 0LL;
        }
        v750 = (void *)*((_QWORD *)&v807 + 1);
        *(_QWORD *)&v807 = 0LL;
        if ( *((_QWORD *)&v807 + 1) )
        {
          v751 = GetProcessHeap();
          HeapFree(v751, 0, v750);
          *((_QWORD *)&v807 + 1) = 0LL;
        }
        if ( v431 )
        {
          v752 = GetProcessHeap();
          HeapFree(v752, 0, v431);
        }
        if ( v432 )
        {
          v753 = GetProcessHeap();
          HeapFree(v753, 0, v432);
        }
        goto LABEL_1014;
      }
      memcpy_0(v434, v878, v856);
      v436 = (unsigned int)v856;
      v431 = v435;
      v760 = v435;
      v850 = 8LL;
      v859 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
      v437 = GetProcessHeap();
      v438 = HeapAlloc(v437, 8u, 8uLL);
      v776 = (size_t)v438;
      v439 = v438;
      if ( !v438 )
      {
        v432 = 0LL;
        goto LABEL_1006;
      }
      memcpy_0(v438, v859, v850);
      v440 = v850;
      v759 = v439;
      v860 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &i) < 0
        || (v796 = i, (int)RtlUIntAdd(0, i, &dwBytes) < 0)
        || (int)RtlUIntAdd(v441, v436, &i) < 0
        || (v796 = i, v442 = RtlUIntAdd(dwBytes, i, &dwBytes), (v444 | v442) < 0)
        || (int)RtlUIntAdd(v443, v440, &i) < 0
        || (v796 = i, v445 = RtlUIntAdd(dwBytes, i, &dwBytes), (v447 | v445) < 0)
        || (int)RtlUIntAdd(v446, v446 + 4, &i) < 0
        || (v796 = i, v448 = RtlUIntAdd(dwBytes, i, &dwBytes), (v449 | v448) < 0) )
      {
        v431 = v435;
        v432 = v439;
        goto LABEL_1006;
      }
      DWORD1(v770) = dwBytes;
      v450 = dwBytes;
      v451 = GetProcessHeap();
      v452 = HeapAlloc(v451, 8u, v450);
      if ( !v452 )
        goto LABEL_662;
      *((_QWORD *)&v770 + 1) = v452;
      LODWORD(v770) = 0;
      v453 = 4LL;
      v811 = 4;
      if ( &v811 )
      {
        v454 = RtlULongLongAdd((unsigned __int64)v452, 4LL, &v784);
        if ( v454 < 0 || v455 + 2 > (_DWORD *)((char *)v455 + DWORD1(v770)) )
          goto LABEL_662;
        v456 = v784;
        *v455 = v453;
        *v456 = v811;
        LODWORD(v770) = v770 + 1;
      }
      else
      {
        v454 = -1073741811;
      }
      if ( v454 < 0 )
        goto LABEL_662;
      if ( (_DWORD)v436 )
      {
        if ( !*((_QWORD *)&v770 + 1) )
        {
          if ( (int)RtlUIntAdd(v453, v436, &dwBytes) < 0 )
            goto LABEL_662;
          v828 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v770), dwBytes, (_DWORD *)&v770 + 1) < 0 )
            goto LABEL_662;
          LODWORD(v770) = v770 + 1;
          goto LABEL_642;
        }
        v457 = (int *)*((_QWORD *)&v770 + 1);
        v773 = (LPVOID)*((_QWORD *)&v770 + 1);
        if ( (_DWORD)v770 )
        {
          while ( (int)RtlUIntAdd(v453, *v457, &dwBytes) >= 0 )
          {
            v828 = dwBytes;
            if ( (int)RtlULongLongAdd(v458, (unsigned int)dwBytes, &v773) < 0 )
              break;
            v457 = (int *)v773;
            if ( v459 + 1 >= (unsigned int)v770 )
              goto LABEL_637;
          }
          goto LABEL_662;
        }
LABEL_637:
        v460 = RtlULongLongAdd((unsigned __int64)v457, v453, &v784);
        if ( v460 < 0 || (unsigned __int64)v461 + v436 + 4 > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
          goto LABEL_662;
        v462 = v784;
        *v461 = v436;
        memcpy_0(v462, v435, v436);
        LODWORD(v770) = v770 + 1;
        v453 = 4LL;
      }
      else
      {
        v460 = -1073741811;
      }
      if ( v460 < 0 )
        goto LABEL_662;
LABEL_642:
      if ( v440 )
      {
        if ( !*((_QWORD *)&v770 + 1) )
        {
          if ( (int)RtlUIntAdd(v453, v440, &dwBytes) < 0 )
            goto LABEL_662;
          v830 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v770), dwBytes, (_DWORD *)&v770 + 1) < 0 )
            goto LABEL_662;
          LODWORD(v770) = v770 + 1;
LABEL_657:
          v854 = v860;
          if ( !&v854 )
          {
            v474 = -1073741811;
LABEL_672:
            if ( v474 < 0 )
              goto LABEL_662;
            goto LABEL_673;
          }
          if ( !*((_QWORD *)&v770 + 1) )
          {
            if ( (int)RtlUIntAdd(v463, 8, &dwBytes) < 0 )
              goto LABEL_662;
            v832 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v770), dwBytes, (_DWORD *)&v770 + 1) < 0 )
              goto LABEL_662;
            LODWORD(v770) = v770 + 1;
LABEL_673:
            if ( (int)RtlUIntAdd(v463, v463, &dwBytes) >= 0 )
            {
              v839 = dwBytes;
              LODWORD(v764) = dwBytes;
              if ( (int)RtlUIntAdd(v477, 8, &dwBytes) >= 0 )
              {
                v839 = dwBytes;
                if ( (int)RtlUIntAdd(v478, dwBytes, &v764) >= 0 )
                {
                  v479 = 0LL;
                  v821 = 0LL;
                  v790 = 0LL;
                  v480 = 0;
                  v773 = 0LL;
                  v481 = 0LL;
                  LODWORD(i) = 0;
                  v776 = 0LL;
                  v774 = 0;
                  v771 = 0LL;
                  v800 = 0LL;
                  v785 = 0;
                  v852 = __rdtsc();
                  v781 = 8;
                  v482 = RtlUIntAdd(8u, SDWORD1(v770), &v781);
                  if ( v482 >= 0 )
                  {
                    v483 = (v781 + 7) & 0xFFFFFFF8;
                    if ( v483 >= v781 )
                    {
                      v781 = (v781 + 7) & 0xFFFFFFF8;
                      v484 = v483;
                      v485 = GetProcessHeap();
                      v486 = (char *)HeapAlloc(v485, 8u, v484);
                      v487 = v486;
                      if ( v486 )
                      {
                        v761 = (size_t)v486;
                        *(_DWORD *)v486 = v770;
                        v482 = RtlULongLongAdd((unsigned __int64)v486, 4LL, &v761);
                        if ( v482 >= 0 )
                        {
                          v489 = v761;
                          *(_DWORD *)v761 = DWORD1(v770);
                          v482 = RtlULongLongAdd(v489, v488, &v761);
                          if ( v482 >= 0 )
                          {
                            *(_QWORD *)&v487[v781 - 8] = v852;
                            memcpy_0((void *)v761, *((const void **)&v770 + 1), DWORD1(v770));
                            v480 = v781;
                            v790 = v487;
                            v487 = 0LL;
                          }
                        }
                        if ( v487 )
                        {
                          v490 = GetProcessHeap();
                          HeapFree(v490, 0, v487);
                        }
                        v479 = (unsigned __int8 *)v790;
                      }
                      else
                      {
                        v482 = -1073741801;
                        v479 = 0LL;
                      }
                    }
                    else
                    {
                      v482 = -1073741675;
                    }
                  }
                  v491 = v482 | 0x10000000;
                  if ( v491 < 0 )
                    goto LABEL_805;
                  v864 = 0LL;
                  v866 = 0LL;
                  v868 = 0LL;
                  v870 = 0LL;
                  v834 = 0LL;
                  v862 = 0LL;
                  if ( v479 )
                  {
                    v493 = v480;
                    v783 = v480;
                    if ( v480 && (v761 = v480 + 8LL, v494 = DirectUI::HAlloc((DirectUI *)v761), (v779 = v494) != 0LL) )
                    {
                      v495 = 0;
                      v496 = 0LL;
                      LOBYTE(dwBytes) = 0;
                      do
                        v495 ^= v479[v496++];
                      while ( v496 < v480 );
                      LOBYTE(dwBytes) = v495;
                      v497 = -1;
                      LODWORD(v763) = 0;
                      v498 = v479;
                      v765 = -1;
                      LODWORD(v772) = 0;
                      v499 = 0;
                      v500 = v494;
                      v768 = 0;
                      v501 = v480 & 7;
                      if ( (v480 & 7) != 0 )
                      {
                        LODWORD(v763) = 0;
                        LODWORD(v772) = 0;
                        v502 = 0;
                        v503 = 56;
                        do
                        {
                          v504 = *v498;
                          if ( v499 >= 4 )
                          {
                            v505 = (unsigned int)v772;
                            v502 |= v504 << v503;
                          }
                          else
                          {
                            v505 = (v504 << (v503 - 32)) | (unsigned int)v772;
                            LODWORD(v772) = v505;
                          }
                          ++v498;
                          ++v499;
                          v503 -= 8;
                        }
                        while ( v499 < v501 );
                        LODWORD(v763) = v502;
                        v499 = v505 ^ 0xE50112F9;
                        v506 = v502 ^ 0x654C284A;
                        v768 = v505 ^ 0xE50112F9;
                        v507 = 0;
                        v765 = v502 ^ 0x654C284A;
                        if ( (v493 & 7) != 0 )
                        {
                          do
                          {
                            if ( v507 >= 4 )
                            {
                              v506 = __ROL4__(v506, 8);
                              *v500 = v506;
                            }
                            else
                            {
                              v499 = __ROL4__(v499, 8);
                              *v500 = v499;
                            }
                            ++v500;
                            ++v507;
                          }
                          while ( v507 < v501 );
                          v499 = v768;
                          v506 = v765;
                        }
                        v508 = v501 - 4;
                        if ( v501 - 4 <= 0 )
                        {
                          v765 = 0;
                          v497 = 0;
                          if ( v508 < 0 )
                          {
                            v499 = (unsigned int)v499 >> (-8 * v508) << (-8 * v508);
                            v768 = v499;
                          }
                        }
                        else
                        {
                          v497 = v506 >> (8 * (4 - v508)) << (8 * (4 - v508));
                          v765 = v497;
                        }
                      }
                      v509 = v493 >> 3;
                      if ( v493 >> 3 )
                      {
                        v510 = (int)v763;
                        v511 = v500 + 7;
                        v512 = (int)v772;
                        v513 = v498 + 2;
                        do
                        {
                          v514 = v513[1] | ((*v513 | ((*(v513 - 1) | (*(v513 - 2) << 8)) << 8)) << 8);
                          v515 = v513[5];
                          v516 = (v513[4] | ((v513[3] | (v513[2] << 8)) << 8)) << 8;
                          v513 += 8;
                          v517 = v515 | v516;
                          v518 = v517 ^ v497;
                          v519 = v514 ^ (__ROR4__(v518, 15) + 1219 * __ROR4__(v518 ^ 0xB68EEDF9, 2)) ^ v499;
                          v520 = __ROL4__(v519, 4) ^ (53745 * __ROR4__(v519 + 1232146951, 11)) ^ v518;
                          v521 = (60921 * __ROR4__(v520 + 772733757, 8) - __ROR4__(v520, 16)) ^ v519;
                          v522 = (__ROL4__(v521, 11) + 46734 * __ROL4__(v521 ^ 0x4C3, 4)) ^ v520;
                          v523 = (1219 * __ROL4__(v522 ^ 0xB68E, 2) - __ROL4__(v522, 13)) ^ v521;
                          v524 = (v523 >> 11) ^ (53745 * (v523 ^ 0xEDF9)) ^ v522;
                          v525 = (v524 >> 12) ^ (60921 * __ROL4__(v524 - 53745, 4)) ^ v523;
                          v526 = (1219 * (__ROR4__(v525, 11) - 46734)) ^ v524;
                          v527 = (__ROR4__(v526, 1) + 1219 * __ROR4__(-1232146951 - v526, 14)) ^ v525;
                          v528 = v527 ^ v526 ^ 0x677FE93A;
                          v529 = (60921 * __ROL4__(v528 ^ 0xD1F104C3, 1) - (v528 >> 1)) ^ v527;
                          v530 = (-772733757 - (v529 ^ 0xB68EEDF9)) ^ v528;
                          v531 = (v530 >> 15) ^ (1219 * __ROL4__(v530 - 60921, 3)) ^ v529;
                          v532 = (53745 * (v531 - 60921) - (v531 >> 13)) ^ v530;
                          v533 = __ROR4__(v532, 11) ^ (60921 * __ROR4__(-772733757 - v532, 9)) ^ v531;
                          v534 = (v533 + 772687023) ^ v532;
                          v535 = (1219 * (v534 ^ 0xD1F1) - __ROR4__(v534, 7)) ^ v533;
                          v536 = (53745 * __ROL4__(v535 ^ 0xB68E, 4) - __ROR4__(v535, 16)) ^ v534;
                          v537 = (__ROR4__(v536, 4) + 60921 * __ROR4__(-772733757 - v536, 10)) ^ v535;
                          v538 = __ROR4__(v537, 9) ^ (46734 * __ROR4__(v537 + 772733757, 4)) ^ v536;
                          v539 = (1219 * __ROL4__(v538 ^ 0xB68EEDF9, 8) - __ROL4__(v538, 2)) ^ v537;
                          v540 = (53745 * __ROR4__(-1232146951 - v539, 11) - __ROR4__(v539, 12)) ^ v538;
                          v541 = (v540 >> 8) ^ (60921 * (v540 ^ 0xD1F1)) ^ v539;
                          v768 = v512 ^ v541;
                          v512 = v514;
                          v765 = v510 ^ v541 ^ v540 ^ 0x677FE93A;
                          v510 = v517;
                          *(v511 - 4) = v768;
                          v768 = __ROR4__(v768, 8);
                          *v511 = v765;
                          v511 += 8;
                          v765 = __ROR4__(v765, 8);
                          *(v511 - 13) = v768;
                          v768 = __ROR4__(v768, 8);
                          *(v511 - 9) = v765;
                          v765 = __ROR4__(v765, 8);
                          *(v511 - 14) = v768;
                          v768 = __ROR4__(v768, 8);
                          *(v511 - 10) = v765;
                          v765 = __ROR4__(v765, 8);
                          *(v511 - 15) = v768;
                          *(v511 - 11) = v765;
                          v499 = __ROR4__(v768, 8);
                          v497 = __ROR4__(v765, 8);
                          v768 = v499;
                          v765 = v497;
                          --v509;
                        }
                        while ( v509 );
                        v495 = dwBytes;
                        v4 = 0;
                        v493 = v783;
                        v481 = 0LL;
                      }
                      v542 = v779;
                      *(_QWORD *)((char *)v779 + v493) = v495;
                      v543 = v761;
                      v862 = v761;
                      v834 = v542;
                      v864 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v866 = 8LL;
                      v870 = 160LL;
                      v868 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                      v544 = GetProcessHeap();
                      v545 = HeapAlloc(v544, 8u, 0x30uLL);
                      v546 = v545;
                      if ( v545 )
                      {
                        *v545 = v543;
                        v547 = GetProcessHeap();
                        v548 = HeapAlloc(v547, 8u, v543);
                        if ( !v548 )
                          goto LABEL_717;
                        *((_QWORD *)v546 + 1) = v548;
                        memcpy_0(v548, v542, v543);
                        v546[4] = 160;
                        v549 = GetProcessHeap();
                        v550 = HeapAlloc(v549, 8u, 0xA0uLL);
                        if ( !v550 )
                          goto LABEL_717;
                        *((_QWORD *)v546 + 3) = v550;
                        *v550 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                        v550[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                        v550[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                        v550[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                        v550[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                        v550[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                        v550[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                        v550[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                        v550[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                        v550[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                        v546[8] = 8;
                        v551 = GetProcessHeap();
                        v552 = HeapAlloc(v551, 8u, 8uLL);
                        if ( v552 )
                        {
                          *((_QWORD *)v546 + 5) = v552;
                          v481 = v546;
                          *v552 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                          v492 = 0;
                          v546 = 0LL;
                        }
                        else
                        {
LABEL_717:
                          v492 = -1073741801;
                        }
                        if ( v546 )
                        {
                          v553 = (void *)*((_QWORD *)v546 + 1);
                          if ( v553 )
                          {
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v553);
                            *((_QWORD *)v546 + 1) = 0LL;
                          }
                          v555 = (void *)*((_QWORD *)v546 + 3);
                          if ( v555 )
                          {
                            v556 = GetProcessHeap();
                            HeapFree(v556, 0, v555);
                            *((_QWORD *)v546 + 3) = 0LL;
                          }
                          v557 = (void *)*((_QWORD *)v546 + 5);
                          if ( v557 )
                          {
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v557);
                            *((_QWORD *)v546 + 5) = 0LL;
                          }
                          v559 = GetProcessHeap();
                          HeapFree(v559, 0, v546);
                        }
                      }
                      else
                      {
                        v492 = -1073741801;
                      }
                      if ( v492 >= 0 )
                      {
                        v821 = v481;
                        v481 = 0LL;
                      }
                    }
                    else
                    {
                      v492 = -1073741823;
                    }
                    v560 = v834;
                    if ( v834 )
                    {
                      v561 = GetProcessHeap();
                      HeapFree(v561, 0, v560);
                      v834 = 0LL;
                    }
                    if ( v481 )
                    {
                      v562 = (void *)v481[1];
                      if ( v562 )
                      {
                        v563 = GetProcessHeap();
                        HeapFree(v563, 0, v562);
                        v481[1] = 0LL;
                      }
                      v564 = (void *)v481[3];
                      if ( v564 )
                      {
                        v565 = GetProcessHeap();
                        HeapFree(v565, 0, v564);
                        v481[3] = 0LL;
                      }
                      v566 = (void *)v481[5];
                      if ( v566 )
                      {
                        v567 = GetProcessHeap();
                        HeapFree(v567, 0, v566);
                        v481[5] = 0LL;
                      }
                      v568 = GetProcessHeap();
                      HeapFree(v568, 0, v481);
                    }
                  }
                  else
                  {
                    v492 = -1073741811;
                  }
                  v491 = v492 | 0x10000000;
                  if ( v491 < 0 )
                    goto LABEL_804;
                  v569 = (const void **)v821;
                  LODWORD(dwBytes) = 4;
                  v570 = RtlUIntAdd(4u, *(_DWORD *)v821, &dwBytes);
                  if ( v570 < 0
                    || (v570 = RtlUIntAdd(dwBytes, 4, &dwBytes), v570 < 0)
                    || (v570 = RtlUIntAdd(dwBytes, *((_DWORD *)v569 + 4), &dwBytes), v570 < 0)
                    || (v570 = RtlUIntAdd(dwBytes, 4, &dwBytes), v570 < 0) )
                  {
                    v571 = v798;
                  }
                  else
                  {
                    v570 = RtlUIntAdd(dwBytes, *((_DWORD *)v569 + 8), &dwBytes);
                    v571 = v798;
                    if ( v570 >= 0 )
                      v571 = dwBytes;
                    v798 = v571;
                  }
                  if ( v570 >= 0 )
                  {
                    v572 = v571;
                    v573 = GetProcessHeap();
                    v574 = HeapAlloc(v573, 8u, v572);
                    v575 = v574;
                    if ( v574 )
                    {
                      v763 = v574;
                      *v574 = *(_DWORD *)v569;
                      v570 = RtlULongLongAdd((unsigned __int64)v574, 4LL, &v763);
                      if ( v570 >= 0 )
                      {
                        memcpy_0(v763, v569[1], *(unsigned int *)v569);
                        v570 = RtlULongLongAdd((unsigned __int64)v763, *(unsigned int *)v569, &v763);
                        if ( v570 >= 0 )
                        {
                          v576 = v763;
                          *(_DWORD *)v763 = *((_DWORD *)v569 + 4);
                          v570 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &v763);
                          if ( v570 >= 0 )
                          {
                            memcpy_0(v763, v569[3], *((unsigned int *)v569 + 4));
                            v570 = RtlULongLongAdd((unsigned __int64)v763, *((unsigned int *)v569 + 4), &v763);
                            if ( v570 >= 0 )
                            {
                              v577 = v763;
                              *(_DWORD *)v763 = *((_DWORD *)v569 + 8);
                              v570 = RtlULongLongAdd((unsigned __int64)v577, 4LL, &v763);
                              if ( v570 >= 0 )
                              {
                                memcpy_0(v763, v569[5], *((unsigned int *)v569 + 8));
                                v570 = RtlULongLongAdd((unsigned __int64)v763, *((unsigned int *)v569 + 8), &v763);
                                if ( v570 >= 0 )
                                {
                                  v773 = v575;
                                  v575 = 0LL;
                                  LODWORD(i) = v798;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v575 )
                      {
                        v578 = GetProcessHeap();
                        HeapFree(v578, 0, v575);
                      }
                    }
                    else
                    {
                      v570 = -1073741801;
                    }
                  }
                  v491 = v570 | 0x10000000;
                  if ( v491 < 0 )
                    goto LABEL_804;
                  v579 = 0;
                  v872 = 0LL;
                  v843 = 0;
                  v841 = 0;
                  v874 = 0LL;
                  v802 = 8;
                  v580 = RtlUIntAdd(8u, (int)v764, &v802);
                  v491 = v580 | 0x10000000;
                  if ( v580 >= 0 )
                  {
                    v582 = (v802 + 7) & 0xFFFFFFF8;
                    if ( v582 >= v802 )
                    {
                      v819 = (v802 + 7) & 0xFFFFFFF8;
                      v583 = RtlUIntAdd(v582, v581, &v819);
                      v584 = v813;
                      v491 = v583;
                      if ( v583 >= 0 )
                        v584 = v819;
                      v813 = v584;
                    }
                    else
                    {
                      v491 = -1073741675;
                    }
                    if ( v491 < 0 )
                      goto LABEL_804;
                    if ( !*((_QWORD *)&v770 + 1) || (unsigned int)v770 <= 1 )
                      goto LABEL_772;
                    v585 = (unsigned int *)*((_QWORD *)&v770 + 1);
                    v764 = (void *)*((_QWORD *)&v770 + 1);
                    while ( 1 )
                    {
                      v586 = *v585;
                      v491 = RtlULongLongAdd((unsigned __int64)v585, 4LL, &v764);
                      if ( v491 < 0 )
                        break;
                      v491 = RtlULongLongAdd((unsigned __int64)v764, v586, &v764);
                      if ( v491 < 0 )
                        break;
                      v585 = (unsigned int *)v764;
                      if ( v587 != -1 )
                      {
                        v491 = RtlULongLongAdd((unsigned __int64)v764, 4LL, &v764);
                        if ( v491 >= 0 )
                        {
                          v589 = v764;
                          v841 = v588;
                          if ( !v588 )
                            v589 = 0LL;
                          v872 = v589;
                        }
                        break;
                      }
                    }
                    if ( v491 < 0 )
                      goto LABEL_804;
                    if ( (unsigned int)v770 > 2 )
                    {
                      v590 = (unsigned int *)*((_QWORD *)&v770 + 1);
                      v764 = (void *)*((_QWORD *)&v770 + 1);
                      while ( 1 )
                      {
                        v591 = *v590;
                        v491 = RtlULongLongAdd((unsigned __int64)v590, 4LL, &v764);
                        if ( v491 < 0 )
                          break;
                        v491 = RtlULongLongAdd((unsigned __int64)v764, v591, &v764);
                        if ( v491 < 0 )
                          break;
                        v590 = (unsigned int *)v764;
                        if ( (unsigned int)(v593 + 1) >= 2 )
                        {
                          v491 = RtlULongLongAdd((unsigned __int64)v764, 4LL, &v764);
                          if ( v491 >= 0 )
                          {
                            v595 = v764;
                            v579 = v594;
                            if ( !v594 )
                              v595 = 0LL;
                            v843 = v594;
                            v874 = v595;
                          }
                          break;
                        }
                      }
                      if ( v491 < 0 )
                        goto LABEL_804;
                      LODWORD(dwBytes) = 4;
                      v491 = RtlUIntAdd(4u, v592, &dwBytes);
                      if ( v491 < 0
                        || (v491 = RtlUIntAdd(dwBytes, 4, &dwBytes), v491 < 0)
                        || (v491 = RtlUIntAdd(dwBytes, v596, &dwBytes), v491 < 0)
                        || (v491 = RtlUIntAdd(dwBytes, 4, &dwBytes), v491 < 0) )
                      {
                        v597 = v817;
                      }
                      else
                      {
                        v491 = RtlUIntAdd(dwBytes, v579, &dwBytes);
                        v597 = v817;
                        if ( v491 >= 0 )
                          v597 = dwBytes;
                        v817 = v597;
                      }
                      if ( v491 < 0 )
                        goto LABEL_804;
                      if ( v597 > 0x400000 )
                      {
                        v491 = -2147418113;
LABEL_804:
                        v481 = 0LL;
LABEL_805:
                        v598 = v790;
                        if ( v790 )
                        {
                          v599 = GetProcessHeap();
                          HeapFree(v599, 0, v598);
                        }
                        v600 = v821;
                        if ( v821 )
                        {
                          v601 = (void *)*((_QWORD *)v821 + 1);
                          if ( v601 )
                          {
                            v602 = GetProcessHeap();
                            HeapFree(v602, 0, v601);
                            v600[1] = 0LL;
                          }
                          v603 = (void *)v600[3];
                          if ( v603 )
                          {
                            v604 = GetProcessHeap();
                            HeapFree(v604, 0, v603);
                            v600[3] = 0LL;
                          }
                          v605 = (void *)v600[5];
                          if ( v605 )
                          {
                            v606 = GetProcessHeap();
                            HeapFree(v606, 0, v605);
                            v600[5] = 0LL;
                          }
                          v607 = GetProcessHeap();
                          HeapFree(v607, 0, v600);
                          v821 = 0LL;
                        }
                        v608 = v773;
                        if ( v773 )
                        {
                          v609 = GetProcessHeap();
                          HeapFree(v609, 0, v608);
                        }
                        v610 = (void *)v776;
                        if ( v776 )
                        {
                          v611 = GetProcessHeap();
                          HeapFree(v611, 0, v610);
                        }
                        if ( v481 )
                        {
                          v612 = (void *)v481[1];
                          if ( v612 )
                          {
                            v613 = GetProcessHeap();
                            HeapFree(v613, 0, v612);
                            v481[1] = 0LL;
                          }
                          v614 = (void *)v481[3];
                          if ( v614 )
                          {
                            v615 = GetProcessHeap();
                            HeapFree(v615, 0, v614);
                            v481[3] = 0LL;
                          }
                          v616 = (void *)v481[5];
                          if ( v616 )
                          {
                            v617 = GetProcessHeap();
                            HeapFree(v617, 0, v616);
                            v481[5] = 0LL;
                          }
                          v618 = GetProcessHeap();
                          HeapFree(v618, 0, v481);
                        }
                        v619 = v800;
                        if ( v800 )
                        {
                          v620 = GetProcessHeap();
                          HeapFree(v620, 0, v619);
                        }
                        if ( v491 >= 0 )
                        {
                          if ( (_DWORD)v807 )
                          {
                            v621 = (unsigned int *)*((_QWORD *)&v807 + 1);
                            if ( *((_QWORD *)&v807 + 1) )
                            {
                              v776 = *((_QWORD *)&v807 + 1);
                              if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v807 + 1), 4LL, &v776) >= 0 )
                              {
                                v625 = (int *)v776;
                                v858 = v623;
                                if ( !v623 )
                                  v625 = 0LL;
                                v898 = v625;
                                if ( v623 == (_DWORD)v624 )
                                {
                                  v827 = *v625;
                                  if ( v827 >= 0 && v622 > 1 )
                                  {
                                    for ( i = (SIZE_T)v621;
                                          (int)RtlULongLongAdd((unsigned __int64)v621, v624, &i) >= 0
                                       && (int)RtlULongLongAdd(i, *v621, &i) >= 0;
                                          v621 = (unsigned int *)i )
                                    {
                                      if ( v626 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd(i, v624, &i) >= 0 )
                                        {
                                          v747 = (_QWORD *)i;
                                          v887 = v746;
                                          if ( !v746 )
                                            v747 = 0LL;
                                          v899 = v747;
                                          if ( v746 == 8 )
                                            v900 = *v747;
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
                        v431 = v760;
                        goto LABEL_663;
                      }
                      v774 = v597;
                    }
                    else
                    {
LABEL_772:
                      v491 = -1073741811;
                    }
                  }
                  if ( v491 < 0 )
                    goto LABEL_804;
                  v627 = v774;
                  v628 = 0;
                  v629 = GetProcessHeap();
                  v630 = HeapAlloc(v629, 8u, v627);
                  if ( v630 )
                  {
                    v631 = v630;
                    v776 = (size_t)v630;
                  }
                  else
                  {
                    v628 = -1073741801;
                    v631 = 0LL;
                  }
                  v491 = v628 | 0x10000000;
                  if ( v491 < 0 )
                    goto LABEL_804;
                  v632 = v773;
                  if ( !v773 || !v631 )
                  {
                    v491 = -2147024809;
                    goto LABEL_804;
                  }
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v891 = i;
                    v892 = v774;
                    v890[0] = v632;
                    v890[1] = v631;
                    v893 = 0;
                    v636 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v890);
                    v635 = v774;
                    v491 = v636 | 0x10000000;
                    if ( v636 >= 0 )
                      v635 = v892;
                    v774 = v635;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v491 = LastError;
                    if ( LastError > 0 )
                      v491 = (unsigned __int16)LastError | 0x80070000;
                    if ( v491 >= 0 )
                      v491 = -2147467259;
                    v635 = v774;
                  }
                  if ( v491 == -805306333 )
                  {
                    v491 = -2147024774;
                    goto LABEL_804;
                  }
                  v481 = 0LL;
                  if ( v491 < 0 )
                    goto LABEL_805;
                  LODWORD(dwBytes) = 0;
                  v763 = v631;
                  if ( v635 < 4 )
                    goto LABEL_866;
                  LODWORD(i) = *v631;
                  v637 = RtlULongLongAdd((unsigned __int64)v631, 4LL, &v763);
                  if ( v637 < 0 || (v637 = RtlUIntAdd(0, v638, &dwBytes), v637 < 0) )
                  {
LABEL_919:
                    v491 = v637 | 0x10000000;
                    v481 = (_QWORD *)v771;
                    if ( v491 < 0 )
                      goto LABEL_805;
                    v847 = 0LL;
                    v677 = 0LL;
                    v805 = 0LL;
                    v678 = 0;
                    LODWORD(i) = 0;
                    if ( !v771 || (v783 = *(_QWORD *)(v771 + 8)) == 0 || !*(_DWORD *)v771 )
                    {
                      v678 = -1073741811;
                      goto LABEL_962;
                    }
                    v679 = *(unsigned int *)v771;
                    LODWORD(v764) = 0;
                    if ( !v679 )
                      goto LABEL_958;
                    v680 = v679 - 8;
                    v772 = (void *)v680;
                    v681 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v680);
                    v761 = (size_t)v681;
                    v683 = v681;
                    if ( !v681 )
                    {
                      v677 = v805;
                      goto LABEL_958;
                    }
                    v684 = (unsigned __int8 *)v783;
                    LOBYTE(v682) = 0;
                    v685 = v681;
                    LOBYTE(dwBytes) = 0;
                    v686 = 0;
                    v687 = v680 & 7;
                    if ( (v680 & 7) != 0 )
                    {
                      v767 = 0;
                      v903 = -1;
                      v787 = 0;
                      LODWORD(v763) = 0;
                      LODWORD(v682) = 56;
                      do
                      {
                        v688 = *v684;
                        if ( v686 >= 4 )
                        {
                          v689 = (v688 << v682) | v787;
                          v787 = v689;
                        }
                        else
                        {
                          v689 = v787;
                          LODWORD(v677) = (v688 << (v682 - 32)) | (unsigned int)v677;
                        }
                        ++v684;
                        ++v686;
                        v682 = (unsigned int)(v682 - 8);
                      }
                      while ( v686 < v687 );
                      LODWORD(v763) = (_DWORD)v677;
                      LOBYTE(v682) = 0;
                      LODWORD(v677) = (unsigned int)v677 ^ 0xAC5CA58B;
                      v690 = v689 ^ 0x3F9FDFBF;
                      v767 = (int)v677;
                      v903 = v689 ^ 0x3F9FDFBF;
                      v691 = 0;
                      if ( (v680 & 7) != 0 )
                      {
                        do
                        {
                          if ( v691 >= 4 )
                          {
                            v690 = __ROL4__(v690, 8);
                            *(_BYTE *)v685 = v690;
                          }
                          else
                          {
                            LODWORD(v677) = __ROL4__((_DWORD)v677, 8);
                            *(_BYTE *)v685 = (_BYTE)v677;
                          }
                          v685 = (DirectUI *)((char *)v685 + 1);
                          ++v691;
                        }
                        while ( v691 < v687 );
                        LODWORD(v677) = v767;
                        v690 = v903;
                      }
                      v692 = v687 - 4;
                      if ( v687 - 4 > 0 )
                      {
                        v686 = v690 >> (8 * (4 - v692)) << (8 * (4 - v692));
                        v903 = v686;
                        goto LABEL_944;
                      }
                      v903 = 0;
                      v686 = 0;
                      if ( v692 >= 0 )
                      {
LABEL_944:
                        v693 = v680 >> 3;
                        if ( v680 >> 3 )
                        {
                          LODWORD(v682) = (_DWORD)v763;
                          v694 = (char *)v685 + 7;
                          v695 = v787;
                          v696 = v684 + 2;
                          v697 = v693;
                          do
                          {
                            v698 = *(v696 - 1) | (*(v696 - 2) << 8);
                            v699 = v696[2] << 8;
                            v700 = *v696;
                            v696 += 8;
                            v701 = *(v696 - 7) | ((v700 | (v698 << 8)) << 8);
                            v702 = v701 ^ (unsigned int)v677;
                            v703 = *(v696 - 3) | ((*(v696 - 4) | ((*(v696 - 5) | v699) << 8)) << 8);
                            v704 = v702 ^ v703 ^ v686 ^ 0x1DE43778;
                            v705 = (__ROL4__(v704, 10) + 57313 * __ROL4__(v704 - 1285417113, 5)) ^ v702;
                            v706 = (19613 * __ROR4__(v705 + 1366941665, 9) - __ROL4__(v705, 2)) ^ v704;
                            v707 = (59545 * (v706 - 57313) - (v706 >> 13)) ^ v705;
                            v708 = (20857 * __ROL4__(v707 ^ 0x4C9D, 6) - __ROL4__(v707, 2)) ^ v706;
                            v709 = (1366941665 - (v708 ^ 0x4C9DE899)) ^ v707;
                            v710 = (19613 * (v709 ^ 0xDFE1)) ^ __ROR4__(v709, 6) ^ v708;
                            v711 = (__ROL4__(v710, 2) + 59545 * __ROR4__(v710 + 1366941665, 15)) ^ v709;
                            v712 = (20857 * __ROR4__(v711 - 1285417113, 14) - __ROL4__(v711, 8)) ^ v710;
                            v713 = __ROR4__(v712, 10) ^ (57313 * __ROR4__(v712 ^ 0x4C9DE899, 12)) ^ v711;
                            v714 = (v713 >> 10) ^ (19613 * (v713 ^ 0x5179)) ^ v712;
                            v715 = (57313 * __ROL4__(v714 + 1285417113, 6) - __ROL4__(v714, 4)) ^ (20857
                                                                                                 * (__ROR4__(~v714, 5)
                                                                                                  + 59545)) ^ v713;
                            v716 = (__ROL4__(v715, 2) + 19613 * __ROR4__(1366941665 - v715, 5)) ^ v714;
                            v717 = (59545 * (v716 ^ 0x4C9D) - __ROR4__(v716, 5)) ^ v715;
                            v718 = (20857 * (v717 - 57313) - (v717 >> 8)) ^ v716;
                            v719 = (__ROL4__(v718, 4) + 57313 * __ROL4__(v718 - 1285417113, 11)) ^ v717;
                            v720 = (__ROL4__(v719, 6) + 19613 * __ROR4__(v719 + 1366941665, 9)) ^ v718;
                            v721 = (59545 * __ROL4__(v720 - 1366941665, 11) - __ROL4__(v720, 12)) ^ v719;
                            v722 = (__ROR4__(v721, 8) + 20857 * __ROL4__(v721 ^ 0x4C9D, 1)) ^ v720;
                            v723 = __ROL4__(v722, 15) ^ (57313 * __ROL4__(v722 - 1285417113, 3)) ^ v721;
                            v724 = v723 ^ v722 ^ 0x1DE43778;
                            v903 = v695 ^ v724;
                            v695 = v703;
                            v725 = v682 ^ (59545 * (v724 ^ 0x5179)) ^ __ROR4__(v724, 8);
                            v682 = v701;
                            v767 = v725 ^ v723;
                            *(v694 - 4) = v725 ^ v723;
                            v767 = __ROR4__(v767, 8);
                            *v694 = v903;
                            v694 += 8;
                            v903 = __ROR4__(v903, 8);
                            *(v694 - 13) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v694 - 9) = v903;
                            v903 = __ROR4__(v903, 8);
                            *(v694 - 14) = v767;
                            v767 = __ROR4__(v767, 8);
                            *(v694 - 10) = v903;
                            v903 = __ROR4__(v903, 8);
                            *(v694 - 15) = v767;
                            *(v694 - 11) = v903;
                            LODWORD(v677) = __ROR4__(v767, 8);
                            v686 = __ROR4__(v903, 8);
                            v767 = (int)v677;
                            v903 = v686;
                            --v697;
                          }
                          while ( v697 );
                          LOBYTE(v682) = dwBytes;
                          v4 = 0;
                          v678 = i;
                          v683 = (DirectUI *)v761;
                          v680 = (unsigned __int64)v772;
                        }
                        for ( j = 0LL; j < v680; ++j )
                          LOBYTE(v682) = *((_BYTE *)v683 + j) ^ v682;
                        if ( (unsigned __int8)v682 == *(_QWORD *)(v680 + v783) )
                        {
                          v677 = v683;
                          v847 = v680;
                          v727 = (int)v764;
                          v683 = 0LL;
                          v805 = v677;
                        }
                        else
                        {
                          v677 = v805;
                          v727 = -1073425151;
                        }
                        if ( v683 )
                        {
                          DirectUI::HFree(v683, (void *)v682);
                          v677 = v805;
                        }
                        if ( v727 >= 0 )
                        {
                          v800 = v677;
                          v677 = 0LL;
                          v805 = 0LL;
                          v785 = v847;
LABEL_959:
                          if ( v677 )
                          {
                            v728 = GetProcessHeap();
                            HeapFree(v728, 0, v677);
                            v805 = 0LL;
                          }
                          v481 = (_QWORD *)v771;
LABEL_962:
                          v491 = v678 | 0x10000000;
                          if ( v491 < 0 )
                            goto LABEL_805;
                          LODWORD(dwBytes) = 0;
                          v761 = (size_t)v800;
                          if ( v785 >= 4 )
                          {
                            LODWORD(v764) = *(_DWORD *)v800;
                            v730 = RtlULongLongAdd((unsigned __int64)v800, 4LL, &v761);
                            if ( v730 < 0 )
                              goto LABEL_997;
                            v730 = RtlUIntAdd(0, v729, &dwBytes);
                            if ( v730 < 0 )
                              goto LABEL_997;
                            if ( v785 - (unsigned int)dwBytes >= v732 )
                            {
                              v733 = *(unsigned int *)v761;
                              v730 = RtlULongLongAdd(v761, v731, &v761);
                              if ( v730 < 0 )
                                goto LABEL_997;
                              v730 = RtlUIntAdd(dwBytes, v734, &dwBytes);
                              if ( v730 < 0 )
                                goto LABEL_997;
                              if ( v785 - (unsigned int)dwBytes >= (unsigned int)v733 )
                              {
                                v730 = RtlUIntAdd(dwBytes, v733, &dwBytes);
                                if ( v730 < 0 )
                                  goto LABEL_997;
                                v736 = (const void *)v761;
                                if ( (unsigned __int64)v785 + v735 >= v761 + v733 && v735 + v785 - v761 - v733 < 8 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v737 = 0LL;
                                  v783 = 0LL;
                                  v730 = 0;
                                  if ( !v761 )
                                  {
LABEL_986:
                                    if ( (_DWORD)v733 )
                                    {
                                      v745 = GetProcessHeap();
                                      v737 = HeapAlloc(v745, 8u, v733);
                                      v783 = (SIZE_T)v737;
                                      if ( !v737 )
                                      {
                                        v730 = -1073741801;
                                        goto LABEL_994;
                                      }
                                      v730 = 0;
                                    }
                                    if ( v736 )
                                    {
                                      memcpy_0(v737, v736, v733);
                                      v737 = (void *)v783;
                                    }
                                    *((_QWORD *)&v807 + 1) = v737;
                                    *(_QWORD *)&v807 = __PAIR64__(v733, dwBytes);
LABEL_994:
                                    if ( v730 < 0 || (_DWORD)v764 == (_DWORD)v807 )
                                      goto LABEL_997;
                                    goto LABEL_996;
                                  }
                                  v730 = RtlULongLongAdd(v761, (unsigned int)v733, &v779);
                                  if ( v730 < 0 )
                                    goto LABEL_994;
                                  v739 = v779;
                                  if ( v736 < v779 )
                                  {
                                    do
                                    {
                                      v730 = RtlULongLongAdd(v738, 4LL, &v779);
                                      if ( v730 < 0 )
                                        goto LABEL_994;
                                      if ( (unsigned __int64)v779 > v741 )
                                        goto LABEL_989;
                                      v742 = RtlUIntAdd(4u, *v740, &i);
                                      v730 = v742;
                                      if ( v742 >= 0 )
                                        v744 = i;
                                      v845 = v744;
                                      if ( v742 < 0 )
                                        goto LABEL_994;
                                      v730 = RtlULongLongAdd(v743, v744, &v761);
                                      if ( v730 < 0 )
                                        goto LABEL_994;
                                      v738 = v761;
                                      if ( v761 > (unsigned __int64)v739 )
                                        goto LABEL_989;
                                      LODWORD(dwBytes) = dwBytes + 1;
                                    }
                                    while ( v761 < (unsigned __int64)v739 );
                                  }
                                  if ( (LPVOID)v738 == v739 )
                                  {
                                    v737 = 0LL;
                                    goto LABEL_986;
                                  }
LABEL_989:
                                  v730 = -1073741811;
LABEL_997:
                                  v481 = (_QWORD *)v771;
                                  v491 = v730 | 0x10000000;
                                  goto LABEL_805;
                                }
                              }
                            }
                          }
LABEL_996:
                          v730 = -1073741762;
                          goto LABEL_997;
                        }
LABEL_958:
                        v678 = -1073741823;
                        goto LABEL_959;
                      }
                      LODWORD(v677) = (unsigned int)v677 >> (-8 * v692) << (-8 * v692);
                    }
                    else
                    {
                      LODWORD(v763) = 0;
                      v903 = 0;
                    }
                    v767 = (int)v677;
                    goto LABEL_944;
                  }
                  if ( v639 - (int)dwBytes < (unsigned int)v640 )
                    goto LABEL_866;
                  v779 = v763;
                  v783 = v640;
                  v637 = RtlULongLongAdd((unsigned __int64)v763, (unsigned int)v640, &v763);
                  if ( v637 < 0 )
                    goto LABEL_919;
                  v637 = RtlUIntAdd(dwBytes, v641, &dwBytes);
                  if ( v637 < 0 )
                    goto LABEL_919;
                  if ( (unsigned int)(v642 - dwBytes) < 4 )
                    goto LABEL_866;
                  LODWORD(v764) = *(_DWORD *)v763;
                  v637 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                  if ( v637 < 0 )
                    goto LABEL_919;
                  v637 = RtlUIntAdd(dwBytes, v643, &dwBytes);
                  if ( v637 < 0 )
                    goto LABEL_919;
                  if ( v644 - (int)dwBytes < (unsigned int)v645 )
                    goto LABEL_866;
                  v772 = v763;
                  v761 = v645;
                  v637 = RtlULongLongAdd((unsigned __int64)v763, (unsigned int)v645, &v763);
                  if ( v637 < 0 )
                    goto LABEL_919;
                  v637 = RtlUIntAdd(dwBytes, v646, &dwBytes);
                  if ( v637 < 0 )
                    goto LABEL_919;
                  if ( (unsigned int)(v647 - dwBytes) < 4 )
                    goto LABEL_866;
                  v648 = *(unsigned int *)v763;
                  v637 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
                  if ( v637 < 0 )
                    goto LABEL_919;
                  v637 = RtlUIntAdd(dwBytes, v649, &dwBytes);
                  if ( v637 < 0 )
                    goto LABEL_919;
                  if ( v650 - (int)dwBytes < (unsigned int)v648 )
                    goto LABEL_866;
                  v637 = RtlUIntAdd(dwBytes, v648, &dwBytes);
                  if ( v637 < 0 )
                    goto LABEL_919;
                  if ( v651 != (_DWORD)dwBytes || (unsigned int)(v653 + v648 + v652) + 12LL != v651 )
                  {
LABEL_866:
                    v637 = -1073741762;
                    goto LABEL_919;
                  }
                  v654 = GetProcessHeap();
                  v655 = HeapAlloc(v654, 8u, 0x30uLL);
                  v656 = v655;
                  if ( !v655 )
                  {
                    v637 = -1073741801;
LABEL_909:
                    if ( v637 >= 0 )
                    {
                      v771 = (SIZE_T)v481;
                      v481 = 0LL;
                    }
                    if ( v481 )
                    {
                      v670 = (void *)v481[1];
                      if ( v670 )
                      {
                        v671 = GetProcessHeap();
                        HeapFree(v671, 0, v670);
                        v481[1] = 0LL;
                      }
                      v672 = (void *)v481[3];
                      if ( v672 )
                      {
                        v673 = GetProcessHeap();
                        HeapFree(v673, 0, v672);
                        v481[3] = 0LL;
                      }
                      v674 = (void *)v481[5];
                      if ( v674 )
                      {
                        v675 = GetProcessHeap();
                        HeapFree(v675, 0, v674);
                        v481[5] = 0LL;
                      }
                      v676 = GetProcessHeap();
                      HeapFree(v676, 0, v481);
                    }
                    goto LABEL_919;
                  }
                  v637 = 0;
                  if ( v779 )
                  {
                    *(_DWORD *)v655 = i;
                    v657 = GetProcessHeap();
                    v658 = HeapAlloc(v657, 8u, v783);
                    if ( !v658 )
                    {
LABEL_889:
                      v637 = -1073741801;
                      goto LABEL_901;
                    }
                    v656[1] = v658;
                    memcpy_0(v658, v779, v783);
                  }
                  else
                  {
                    *(_DWORD *)v655 = 0;
                    v655[1] = 0LL;
                  }
                  if ( v772 )
                  {
                    *((_DWORD *)v656 + 4) = (_DWORD)v764;
                    v659 = GetProcessHeap();
                    v660 = HeapAlloc(v659, 8u, v761);
                    if ( !v660 )
                      goto LABEL_889;
                    v656[3] = v660;
                    v637 = 0;
                    memcpy_0(v660, v772, v761);
                  }
                  else
                  {
                    *((_DWORD *)v656 + 4) = 0;
                    v656[3] = 0LL;
                  }
                  if ( v763 )
                  {
                    *((_DWORD *)v656 + 8) = v648;
                    v661 = GetProcessHeap();
                    v662 = HeapAlloc(v661, 8u, v648);
                    if ( !v662 )
                      goto LABEL_889;
                    v656[5] = v662;
                    v637 = 0;
                    memcpy_0(v662, v763, v648);
                  }
                  else
                  {
                    *((_DWORD *)v656 + 8) = 0;
                    v656[5] = 0LL;
                  }
                  v481 = v656;
                  v656 = 0LL;
LABEL_901:
                  if ( v656 )
                  {
                    v663 = (void *)v656[1];
                    if ( v663 )
                    {
                      v664 = GetProcessHeap();
                      HeapFree(v664, 0, v663);
                      v656[1] = 0LL;
                    }
                    v665 = (void *)v656[3];
                    if ( v665 )
                    {
                      v666 = GetProcessHeap();
                      HeapFree(v666, 0, v665);
                      v656[3] = 0LL;
                    }
                    v667 = (void *)v656[5];
                    if ( v667 )
                    {
                      v668 = GetProcessHeap();
                      HeapFree(v668, 0, v667);
                      v656[5] = 0LL;
                    }
                    v669 = GetProcessHeap();
                    HeapFree(v669, 0, v656);
                  }
                  goto LABEL_909;
                }
              }
            }
            goto LABEL_662;
          }
          v471 = (int *)*((_QWORD *)&v770 + 1);
          v773 = (LPVOID)*((_QWORD *)&v770 + 1);
          if ( (_DWORD)v770 )
          {
            while ( (int)RtlUIntAdd(v463, *v471, &dwBytes) >= 0 )
            {
              v832 = dwBytes;
              if ( (int)RtlULongLongAdd(v472, (unsigned int)dwBytes, &v773) < 0 )
                break;
              v471 = (int *)v773;
              if ( v473 + 1 >= (unsigned int)v770 )
                goto LABEL_668;
            }
            goto LABEL_662;
          }
LABEL_668:
          v474 = RtlULongLongAdd((unsigned __int64)v471, v463, &v777);
          if ( v474 >= 0 && (unsigned __int64)(v475 + 3) <= *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
          {
            v476 = v777;
            *v475 = 8;
            *v476 = v854;
            LODWORD(v770) = v770 + 1;
            goto LABEL_672;
          }
LABEL_662:
          v431 = v435;
LABEL_663:
          v432 = v759;
          goto LABEL_1006;
        }
        v464 = (int *)*((_QWORD *)&v770 + 1);
        v773 = (LPVOID)*((_QWORD *)&v770 + 1);
        if ( (_DWORD)v770 )
        {
          while ( (int)RtlUIntAdd(v453, *v464, &dwBytes) >= 0 )
          {
            v830 = dwBytes;
            if ( (int)RtlULongLongAdd(v465, (unsigned int)dwBytes, &v773) < 0 )
              break;
            v464 = (int *)v773;
            if ( v466 + 1 >= (unsigned int)v770 )
              goto LABEL_651;
          }
          goto LABEL_662;
        }
LABEL_651:
        v467 = RtlULongLongAdd((unsigned __int64)v464, v453, &v784);
        if ( v467 < 0 || (unsigned __int64)v468 + v440 + 4 > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
          goto LABEL_662;
        v469 = (const void *)v776;
        v470 = v784;
        *v468 = v440;
        memcpy_0(v470, v469, v440);
        LODWORD(v770) = v770 + 1;
      }
      else
      {
        v467 = -1073741811;
      }
      if ( v467 < 0 )
        goto LABEL_662;
      v463 = 4LL;
      goto LABEL_657;
    }
    *((_QWORD *)&v762 + 1) = v51;
    LODWORD(v762) = 0;
    v816 = 0;
    v53 = 4LL;
    if ( &v816 )
    {
      v6 = RtlULongLongAdd((unsigned __int64)v51, 4LL, &v777);
      if ( v6 >= 0 )
      {
        if ( v54 + 2 > (_DWORD *)((char *)v54 + DWORD1(v762)) )
        {
LABEL_50:
          v6 = -1073741789;
          goto LABEL_46;
        }
        v55 = v777;
        *v54 = v53;
        *v55 = v816;
        LODWORD(v762) = v762 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_46;
    if ( (_DWORD)v12 )
    {
      if ( !*((_QWORD *)&v762 + 1) )
      {
        v56 = 4LL;
        v57 = RtlUIntAdd(4u, v12, &dwBytes);
        v52 = v801;
        v6 = v57;
        if ( v57 >= 0 )
          v52 = (unsigned int)dwBytes;
        v801 = v52;
        if ( v57 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v762), v52, (_DWORD *)&v762 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v762) = v762 + 1;
            goto LABEL_73;
          }
        }
LABEL_72:
        if ( v6 < 0 )
        {
LABEL_599:
          v7 = v759;
          goto LABEL_600;
        }
LABEL_73:
        if ( v16 )
        {
          if ( *((_QWORD *)&v762 + 1) )
          {
            v67 = (int *)*((_QWORD *)&v762 + 1);
            v761 = *((_QWORD *)&v762 + 1);
            if ( (_DWORD)v762 )
            {
              while ( 1 )
              {
                v68 = RtlUIntAdd(v56, *v67, &dwBytes);
                v6 = v68;
                if ( v68 >= 0 )
                  v70 = dwBytes;
                v799 = v70;
                if ( v68 < 0 )
                  break;
                v6 = RtlULongLongAdd(v69, v70, &v761);
                if ( v6 < 0 )
                  break;
                v67 = (int *)v761;
                if ( v71 + 1 >= (unsigned int)v762 )
                  goto LABEL_88;
              }
            }
            else
            {
LABEL_88:
              v6 = RtlULongLongAdd((unsigned __int64)v67, v56, &v777);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)v72 + v16 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                  goto LABEL_90;
                v73 = (const void *)v783;
                v74 = v777;
                *v72 = v16;
                memcpy_0(v74, v73, v16);
                LODWORD(v762) = v762 + 1;
              }
            }
          }
          else
          {
            v66 = RtlUIntAdd(v56, v16, &dwBytes);
            v52 = v799;
            v6 = v66;
            if ( v66 >= 0 )
              v52 = (unsigned int)dwBytes;
            v799 = v52;
            if ( v66 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v762), v52, (_DWORD *)&v762 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v762) = v762 + 1;
                goto LABEL_94;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_599;
LABEL_94:
        v849 = v848;
        if ( &v849 )
        {
          if ( *((_QWORD *)&v762 + 1) )
          {
            v76 = (int *)*((_QWORD *)&v762 + 1);
            v761 = *((_QWORD *)&v762 + 1);
            if ( (_DWORD)v762 )
            {
              while ( 1 )
              {
                v77 = RtlUIntAdd(v56, *v76, &dwBytes);
                v6 = v77;
                if ( v77 >= 0 )
                  v79 = dwBytes;
                v804 = v79;
                if ( v77 < 0 )
                  break;
                v6 = RtlULongLongAdd(v78, v79, &v761);
                if ( v6 < 0 )
                  break;
                v76 = (int *)v761;
                if ( v80 + 1 >= (unsigned int)v762 )
                  goto LABEL_107;
              }
            }
            else
            {
LABEL_107:
              v6 = RtlULongLongAdd((unsigned __int64)v76, v56, &v777);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)(v81 + 3) > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                  goto LABEL_90;
                v82 = v777;
                *v81 = 8;
                *v82 = v849;
                LODWORD(v762) = v762 + 1;
              }
            }
          }
          else
          {
            v75 = RtlUIntAdd(v56, 8, &dwBytes);
            v52 = v804;
            v6 = v75;
            if ( v75 >= 0 )
              v52 = (unsigned int)dwBytes;
            v804 = v52;
            if ( v75 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v762), v52, (_DWORD *)&v762 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v762) = v762 + 1;
                goto LABEL_112;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_599;
LABEL_112:
        if ( StringCchLengthW(L"shell-homegroup-Enabled", v52, &v761) < 0 )
        {
          v6 = -1073741762;
          goto LABEL_599;
        }
        v6 = RtlULongLongAdd(v761, 1LL, &v761);
        if ( v6 >= 0 )
        {
          v83 = 2 * v761;
          if ( L"shell-homegroup-Enabled" )
          {
            if ( !v83 )
              goto LABEL_117;
          }
          else if ( v83 )
          {
LABEL_117:
            v6 = -1073741811;
            goto LABEL_118;
          }
          if ( *((_QWORD *)&v762 + 1) )
          {
            v88 = 0;
            v89 = (int *)*((_QWORD *)&v762 + 1);
            v761 = *((_QWORD *)&v762 + 1);
            if ( (_DWORD)v762 )
            {
              while ( 1 )
              {
                v90 = RtlUIntAdd(v56, *v89, &dwBytes);
                v6 = v90;
                if ( v90 >= 0 )
                  v92 = dwBytes;
                v803 = v92;
                if ( v90 < 0 )
                  break;
                v6 = RtlULongLongAdd(v91, v92, &v761);
                if ( v6 < 0 )
                  break;
                v89 = (int *)v761;
                if ( ++v88 >= (unsigned int)v762 )
                  goto LABEL_139;
              }
            }
            else
            {
LABEL_139:
              v6 = RtlULongLongAdd((unsigned __int64)v89, v56, &v777);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)v93 + v94 + 4 <= *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                {
                  v95 = v777;
                  *v93 = v94;
                  memcpy_0(v95, L"shell-homegroup-Enabled", (unsigned int)v94);
                  LODWORD(v762) = v762 + 1;
                }
                else
                {
                  v6 = -1073741789;
                }
              }
            }
          }
          else
          {
            v86 = RtlUIntAdd(v56, v83, &dwBytes);
            v87 = v803;
            v6 = v86;
            if ( v86 >= 0 )
              v87 = dwBytes;
            v803 = v87;
            if ( v86 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v762), v87, (_DWORD *)&v762 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v762) = v762 + 1;
                v6 = 0;
              }
            }
          }
        }
LABEL_118:
        if ( v6 < 0 )
          goto LABEL_599;
        v808 = v793;
        if ( &v808 )
        {
          if ( *((_QWORD *)&v762 + 1) )
          {
            v96 = (int *)*((_QWORD *)&v762 + 1);
            v761 = *((_QWORD *)&v762 + 1);
            if ( (_DWORD)v762 )
            {
              while ( 1 )
              {
                v97 = RtlUIntAdd(v56, *v96, &dwBytes);
                v6 = v97;
                if ( v97 >= 0 )
                  v99 = dwBytes;
                v795 = v99;
                if ( v97 < 0 )
                  break;
                v6 = RtlULongLongAdd(v98, v99, &v761);
                if ( v6 < 0 )
                  break;
                v96 = (int *)v761;
                if ( v100 + 1 >= (unsigned int)v762 )
                  goto LABEL_149;
              }
            }
            else
            {
LABEL_149:
              v6 = RtlULongLongAdd((unsigned __int64)v96, v56, &v777);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)(v101 + 2) > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                  goto LABEL_151;
                v102 = v777;
                *v101 = v56;
                *v102 = v808;
                LODWORD(v762) = v762 + 1;
              }
            }
          }
          else
          {
            v84 = RtlUIntAdd(v56, v56, &dwBytes);
            v85 = v795;
            v6 = v84;
            if ( v84 >= 0 )
              v85 = dwBytes;
            v795 = v85;
            if ( v84 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v762), v85, (_DWORD *)&v762 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v762) = v762 + 1;
LABEL_155:
                v810 = v56;
                if ( !&v810 )
                {
                  v6 = -1073741811;
                  goto LABEL_172;
                }
                if ( !*((_QWORD *)&v762 + 1) )
                {
                  v103 = RtlUIntAdd(v56, v56, &dwBytes);
                  v104 = v794;
                  v6 = v103;
                  if ( v103 >= 0 )
                    v104 = dwBytes;
                  v794 = v104;
                  if ( v103 >= 0 )
                  {
                    v6 = RtlUIntAdd(DWORD1(v762), v104, (_DWORD *)&v762 + 1);
                    if ( v6 >= 0 )
                    {
                      LODWORD(v762) = v762 + 1;
                      goto LABEL_173;
                    }
                  }
LABEL_172:
                  if ( v6 < 0 )
                    goto LABEL_599;
LABEL_173:
                  v112 = RtlUIntAdd(v56, v56, &dwBytes);
                  v114 = v780;
                  v6 = v112;
                  if ( v112 >= 0 )
                    v114 = dwBytes;
                  v780 = v114;
                  if ( v112 < 0 )
                    goto LABEL_198;
                  LODWORD(dwBytes) = v114;
                  v115 = RtlUIntAdd(v113, 8, &i);
                  v117 = v116;
                  v6 = v115;
                  if ( v115 >= 0 )
                    v117 = i;
                  v780 = v117;
                  if ( v115 < 0 )
                    goto LABEL_198;
                  v6 = RtlUIntAdd(v116, v117, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_198;
                  v118 = RtlUIntAdd(v56, v56, &i);
                  v6 = v118;
                  if ( v118 >= 0 )
                    v119 = i;
                  v780 = v119;
                  if ( v118 < 0 )
                    goto LABEL_198;
                  v6 = RtlUIntAdd(dwBytes, v119, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_198;
                  v120 = RtlUIntAdd(v56, v56, &i);
                  v6 = v120;
                  if ( v120 >= 0 )
                    v121 = i;
                  v780 = v121;
                  if ( v120 < 0 )
                    goto LABEL_198;
                  v6 = RtlUIntAdd(dwBytes, v121, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_198;
                  v122 = RtlUIntAdd(v56, v56, &i);
                  v6 = v122;
                  if ( v122 >= 0 )
                    v123 = i;
                  v780 = v123;
                  if ( v122 < 0 )
                    goto LABEL_198;
                  v6 = RtlUIntAdd(dwBytes, v123, &dwBytes);
                  if ( v6 < 0 )
                    goto LABEL_198;
                  v124 = RtlUIntAdd(v56, v56, &i);
                  v6 = v124;
                  if ( v124 >= 0 )
                    v125 = i;
                  v780 = v125;
                  if ( v124 < 0 )
                  {
LABEL_198:
                    v126 = dwBytes;
                  }
                  else
                  {
                    v6 = RtlUIntAdd(dwBytes, v125, &dwBytes);
                    v126 = dwBytes;
                    if ( v6 >= 0 )
                      v126 = dwBytes;
                  }
                  LODWORD(v764) = v126;
                  if ( v6 < 0 )
                    goto LABEL_599;
                  v127 = 0LL;
                  v822 = 0LL;
                  v761 = 0LL;
                  v128 = 0;
                  v779 = 0LL;
                  v129 = 0;
                  LODWORD(v763) = 0;
                  v783 = 0LL;
                  v775 = 0;
                  v800 = 0LL;
                  v773 = 0LL;
                  v788 = 0;
                  v853 = __rdtsc();
                  v782 = 8;
                  v130 = RtlUIntAdd(8u, SDWORD1(v762), &v782);
                  if ( v130 >= 0 )
                  {
                    v131 = (v782 + 7) & 0xFFFFFFF8;
                    if ( v131 >= v782 )
                    {
                      v782 = (v782 + 7) & 0xFFFFFFF8;
                      v132 = v131;
                      v133 = GetProcessHeap();
                      v134 = (char *)HeapAlloc(v133, 8u, v132);
                      v135 = v134;
                      if ( v134 )
                      {
                        v771 = (SIZE_T)v134;
                        *(_DWORD *)v134 = v762;
                        v130 = RtlULongLongAdd((unsigned __int64)v134, 4LL, &v771);
                        if ( v130 >= 0 )
                        {
                          v137 = v771;
                          *(_DWORD *)v771 = DWORD1(v762);
                          v130 = RtlULongLongAdd(v137, v136, &v771);
                          if ( v130 >= 0 )
                          {
                            *(_QWORD *)&v135[v782 - 8] = v853;
                            memcpy_0((void *)v771, *((const void **)&v762 + 1), DWORD1(v762));
                            v128 = v782;
                            v761 = (size_t)v135;
                            v135 = 0LL;
                          }
                        }
                        if ( v135 )
                        {
                          v138 = GetProcessHeap();
                          HeapFree(v138, 0, v135);
                        }
                        v127 = v761;
                      }
                      else
                      {
                        v130 = -1073741801;
                        v127 = 0LL;
                      }
                    }
                    else
                    {
                      v130 = -1073741675;
                    }
                  }
                  v6 = v130 | 0x10000000;
                  if ( v6 < 0 )
                    goto LABEL_481;
                  v879 = 0LL;
                  v139 = 0LL;
                  v863 = 0LL;
                  v881 = 0LL;
                  v865 = 0LL;
                  lpMem = 0LL;
                  v861 = 0LL;
                  if ( v127 )
                  {
                    v141 = v128;
                    v776 = v128;
                    if ( v128
                      && (i = v128 + 8LL,
                          v142 = DirectUI::HAlloc((DirectUI *)i),
                          v771 = (SIZE_T)v142,
                          (v143 = v142) != 0LL) )
                    {
                      v144 = 0;
                      for ( k = 0LL; k < v128; ++k )
                        v144 ^= *(_BYTE *)(k + v127);
                      v146 = -1;
                      LODWORD(v772) = 0;
                      v147 = (unsigned __int8 *)v127;
                      v904 = -1;
                      LODWORD(dwBytes) = 0;
                      v148 = 0;
                      v149 = v142;
                      v769 = 0;
                      v150 = v128 & 7;
                      if ( (v128 & 7) != 0 )
                      {
                        LODWORD(v772) = 0;
                        LODWORD(dwBytes) = 0;
                        v151 = 0;
                        v152 = 56;
                        do
                        {
                          v153 = *v147;
                          if ( v148 >= 4 )
                          {
                            v154 = dwBytes;
                            v151 |= v153 << v152;
                          }
                          else
                          {
                            v154 = (v153 << (v152 - 32)) | dwBytes;
                            LODWORD(dwBytes) = v154;
                          }
                          ++v147;
                          ++v148;
                          v152 -= 8;
                        }
                        while ( v148 < v150 );
                        LODWORD(v772) = v151;
                        v148 = v154 ^ 0xE50112F9;
                        v155 = v151 ^ 0x654C284A;
                        v769 = v154 ^ 0xE50112F9;
                        v156 = 0;
                        v904 = v151 ^ 0x654C284A;
                        if ( (v141 & 7) != 0 )
                        {
                          do
                          {
                            if ( v156 >= 4 )
                            {
                              v155 = __ROL4__(v155, 8);
                              *v149 = v155;
                            }
                            else
                            {
                              v148 = __ROL4__(v148, 8);
                              *v149 = v148;
                            }
                            ++v149;
                            ++v156;
                          }
                          while ( v156 < v150 );
                          v148 = v769;
                          v155 = v904;
                        }
                        v157 = v150 - 4;
                        if ( v150 - 4 <= 0 )
                        {
                          v904 = 0;
                          v146 = 0;
                          if ( v157 < 0 )
                          {
                            v148 = (unsigned int)v148 >> (-8 * v157) << (-8 * v157);
                            v769 = v148;
                          }
                        }
                        else
                        {
                          v146 = v155 >> (8 * (4 - v157)) << (8 * (4 - v157));
                          v904 = v146;
                        }
                      }
                      v158 = v141 >> 3;
                      if ( v141 >> 3 )
                      {
                        v159 = (int)v772;
                        v160 = v149 + 7;
                        v161 = dwBytes;
                        v162 = v147 + 2;
                        do
                        {
                          v163 = *(v162 - 1) | (*(v162 - 2) << 8);
                          v164 = v162[2] << 8;
                          v165 = *v162;
                          v162 += 8;
                          v166 = *(v162 - 7) | ((v165 | (v163 << 8)) << 8);
                          v167 = *(v162 - 3) | ((*(v162 - 4) | ((*(v162 - 5) | v164) << 8)) << 8);
                          v168 = v167 ^ v146;
                          v169 = v166 ^ (__ROR4__(v168, 15) + 1219 * __ROR4__(v168 ^ 0xB68EEDF9, 2)) ^ v148;
                          v170 = __ROL4__(v169, 4) ^ (53745 * __ROR4__(v169 + 1232146951, 11)) ^ v168;
                          v171 = (60921 * __ROR4__(v170 + 772733757, 8) - __ROR4__(v170, 16)) ^ v169;
                          v172 = (__ROL4__(v171, 11) + 46734 * __ROL4__(v171 ^ 0x4C3, 4)) ^ v170;
                          v173 = (1219 * __ROL4__(v172 ^ 0xB68E, 2) - __ROL4__(v172, 13)) ^ v171;
                          v174 = (v173 >> 11) ^ (53745 * (v173 ^ 0xEDF9)) ^ v172;
                          v175 = (v174 >> 12) ^ (60921 * __ROL4__(v174 - 53745, 4)) ^ v173;
                          v176 = (1219 * (__ROR4__(v175, 11) - 46734)) ^ v174;
                          v177 = (__ROR4__(v176, 1) + 1219 * __ROR4__(-1232146951 - v176, 14)) ^ v175;
                          v178 = v177 ^ v176 ^ 0x677FE93A;
                          v179 = (60921 * __ROL4__(v178 ^ 0xD1F104C3, 1) - (v178 >> 1)) ^ v177;
                          v180 = (-772733757 - (v179 ^ 0xB68EEDF9)) ^ v178;
                          v181 = (v180 >> 15) ^ (1219 * __ROL4__(v180 - 60921, 3)) ^ v179;
                          v182 = (53745 * (v181 - 60921) - (v181 >> 13)) ^ v180;
                          v183 = __ROR4__(v182, 11) ^ (60921 * __ROR4__(-772733757 - v182, 9)) ^ v181;
                          v184 = (v183 + 772687023) ^ v182;
                          v185 = (1219 * (v184 ^ 0xD1F1) - __ROR4__(v184, 7)) ^ v183;
                          v186 = (53745 * __ROL4__(v185 ^ 0xB68E, 4) - __ROR4__(v185, 16)) ^ v184;
                          v187 = (__ROR4__(v186, 4) + 60921 * __ROR4__(-772733757 - v186, 10)) ^ v185;
                          v188 = __ROR4__(v187, 9) ^ (46734 * __ROR4__(v187 + 772733757, 4)) ^ v186;
                          v189 = (1219 * __ROL4__(v188 ^ 0xB68EEDF9, 8) - __ROL4__(v188, 2)) ^ v187;
                          v190 = (53745 * __ROR4__(-1232146951 - v189, 11) - __ROR4__(v189, 12)) ^ v188;
                          v191 = (v190 >> 8) ^ (60921 * (v190 ^ 0xD1F1)) ^ v189;
                          v769 = v161 ^ v191;
                          v161 = v166;
                          v904 = v159 ^ v191 ^ v190 ^ 0x677FE93A;
                          v159 = v167;
                          *(v160 - 4) = v769;
                          v769 = __ROR4__(v769, 8);
                          *v160 = v904;
                          v160 += 8;
                          v904 = __ROR4__(v904, 8);
                          *(v160 - 13) = v769;
                          v769 = __ROR4__(v769, 8);
                          *(v160 - 9) = v904;
                          v904 = __ROR4__(v904, 8);
                          *(v160 - 14) = v769;
                          v769 = __ROR4__(v769, 8);
                          *(v160 - 10) = v904;
                          v904 = __ROR4__(v904, 8);
                          *(v160 - 15) = v769;
                          *(v160 - 11) = v904;
                          v148 = __ROR4__(v769, 8);
                          v146 = __ROR4__(v904, 8);
                          v769 = v148;
                          v904 = v146;
                          --v158;
                        }
                        while ( v158 );
                        v141 = v776;
                        v4 = 0;
                        v143 = (char *)v771;
                        v139 = 0LL;
                      }
                      *(_QWORD *)&v143[v141] = v144;
                      v192 = i;
                      v861 = i;
                      lpMem = v143;
                      v879 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v863 = 8LL;
                      v865 = 160LL;
                      v881 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                      v193 = GetProcessHeap();
                      v194 = HeapAlloc(v193, 8u, 0x30uLL);
                      v195 = v194;
                      if ( v194 )
                      {
                        *v194 = v192;
                        v196 = GetProcessHeap();
                        v197 = HeapAlloc(v196, 8u, v192);
                        if ( !v197 )
                          goto LABEL_241;
                        *((_QWORD *)v195 + 1) = v197;
                        memcpy_0(v197, v143, v192);
                        v195[4] = 160;
                        v198 = GetProcessHeap();
                        v199 = HeapAlloc(v198, 8u, 0xA0uLL);
                        if ( !v199 )
                          goto LABEL_241;
                        *((_QWORD *)v195 + 3) = v199;
                        *v199 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                        v199[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                        v199[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                        v199[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                        v199[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                        v199[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                        v199[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                        v199[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                        v199[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                        v199[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                        v195[8] = 8;
                        v200 = GetProcessHeap();
                        v201 = HeapAlloc(v200, 8u, 8uLL);
                        if ( v201 )
                        {
                          *((_QWORD *)v195 + 5) = v201;
                          v139 = v195;
                          *v201 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                          v140 = 0;
                          v195 = 0LL;
                        }
                        else
                        {
LABEL_241:
                          v140 = -1073741801;
                        }
                        if ( v195 )
                        {
                          v202 = (void *)*((_QWORD *)v195 + 1);
                          if ( v202 )
                          {
                            v203 = GetProcessHeap();
                            HeapFree(v203, 0, v202);
                            *((_QWORD *)v195 + 1) = 0LL;
                          }
                          v204 = (void *)*((_QWORD *)v195 + 3);
                          if ( v204 )
                          {
                            v205 = GetProcessHeap();
                            HeapFree(v205, 0, v204);
                            *((_QWORD *)v195 + 3) = 0LL;
                          }
                          v206 = (void *)*((_QWORD *)v195 + 5);
                          if ( v206 )
                          {
                            v207 = GetProcessHeap();
                            HeapFree(v207, 0, v206);
                            *((_QWORD *)v195 + 5) = 0LL;
                          }
                          v208 = GetProcessHeap();
                          HeapFree(v208, 0, v195);
                        }
                      }
                      else
                      {
                        v140 = -1073741801;
                      }
                      if ( v140 >= 0 )
                      {
                        v822 = v139;
                        v139 = 0LL;
                      }
                    }
                    else
                    {
                      v140 = -1073741823;
                    }
                    v209 = lpMem;
                    if ( lpMem )
                    {
                      v210 = GetProcessHeap();
                      HeapFree(v210, 0, v209);
                      lpMem = 0LL;
                    }
                    if ( v139 )
                    {
                      v211 = (void *)v139[1];
                      if ( v211 )
                      {
                        v212 = GetProcessHeap();
                        HeapFree(v212, 0, v211);
                        v139[1] = 0LL;
                      }
                      v213 = (void *)v139[3];
                      if ( v213 )
                      {
                        v214 = GetProcessHeap();
                        HeapFree(v214, 0, v213);
                        v139[3] = 0LL;
                      }
                      v215 = (void *)v139[5];
                      if ( v215 )
                      {
                        v216 = GetProcessHeap();
                        HeapFree(v216, 0, v215);
                        v139[5] = 0LL;
                      }
                      v217 = GetProcessHeap();
                      HeapFree(v217, 0, v139);
                    }
                    v129 = (int)v763;
                  }
                  else
                  {
                    v140 = -1073741811;
                  }
                  v6 = v140 | 0x10000000;
                  if ( v6 < 0 )
                    goto LABEL_481;
                  v218 = (const void **)v822;
                  LODWORD(dwBytes) = 4;
                  v220 = RtlUIntAdd(4u, *(_DWORD *)v822, &dwBytes);
                  if ( v220 < 0
                    || (v220 = RtlUIntAdd(dwBytes, v219, &dwBytes), v220 < 0)
                    || (v220 = RtlUIntAdd(dwBytes, *((_DWORD *)v218 + 4), &dwBytes), v220 < 0)
                    || (v220 = RtlUIntAdd(dwBytes, 4, &dwBytes), v220 < 0) )
                  {
                    v221 = v792;
                  }
                  else
                  {
                    v220 = RtlUIntAdd(dwBytes, *((_DWORD *)v218 + 8), &dwBytes);
                    v221 = v792;
                    if ( v220 >= 0 )
                      v221 = dwBytes;
                    v792 = v221;
                  }
                  if ( v220 >= 0 )
                  {
                    v222 = v221;
                    v223 = GetProcessHeap();
                    v224 = HeapAlloc(v223, 8u, v222);
                    v225 = v224;
                    if ( v224 )
                    {
                      i = (SIZE_T)v224;
                      *v224 = *(_DWORD *)v218;
                      v220 = RtlULongLongAdd((unsigned __int64)v224, 4LL, &i);
                      if ( v220 >= 0 )
                      {
                        memcpy_0((void *)i, v218[1], *(unsigned int *)v218);
                        v220 = RtlULongLongAdd(i, *(unsigned int *)v218, &i);
                        if ( v220 >= 0 )
                        {
                          v226 = i;
                          *(_DWORD *)i = *((_DWORD *)v218 + 4);
                          v220 = RtlULongLongAdd(v226, 4LL, &i);
                          if ( v220 >= 0 )
                          {
                            memcpy_0((void *)i, v218[3], *((unsigned int *)v218 + 4));
                            v220 = RtlULongLongAdd(i, *((unsigned int *)v218 + 4), &i);
                            if ( v220 >= 0 )
                            {
                              v227 = i;
                              *(_DWORD *)i = *((_DWORD *)v218 + 8);
                              v220 = RtlULongLongAdd(v227, 4LL, &i);
                              if ( v220 >= 0 )
                              {
                                memcpy_0((void *)i, v218[5], *((unsigned int *)v218 + 8));
                                v220 = RtlULongLongAdd(i, *((unsigned int *)v218 + 8), &i);
                                if ( v220 >= 0 )
                                {
                                  v129 = v792;
                                  v779 = v225;
                                  v225 = 0LL;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v225 )
                      {
                        v228 = GetProcessHeap();
                        HeapFree(v228, 0, v225);
                      }
                    }
                    else
                    {
                      v220 = -1073741801;
                    }
                  }
                  v6 = v220 | 0x10000000;
                  if ( v6 < 0 )
                    goto LABEL_481;
                  v229 = 0;
                  v880 = 0LL;
                  v837 = 0;
                  v844 = 0;
                  v867 = 0LL;
                  v797 = 8;
                  v230 = RtlUIntAdd(8u, (int)v764, &v797);
                  v6 = v230 | 0x10000000;
                  if ( v230 >= 0 )
                  {
                    v232 = (v797 + 7) & 0xFFFFFFF8;
                    if ( v232 >= v797 )
                    {
                      v818 = (v797 + 7) & 0xFFFFFFF8;
                      v233 = RtlUIntAdd(v232, v231, &v818);
                      v234 = v820;
                      v6 = v233;
                      if ( v233 >= 0 )
                        v234 = v818;
                      v820 = v234;
                    }
                    else
                    {
                      v6 = -1073741675;
                    }
                    if ( v6 < 0 )
                      goto LABEL_481;
                    if ( !*((_QWORD *)&v762 + 1) || (unsigned int)v762 <= 1 )
                      goto LABEL_297;
                    v235 = (unsigned int *)*((_QWORD *)&v762 + 1);
                    i = *((_QWORD *)&v762 + 1);
                    while ( 1 )
                    {
                      v236 = *v235;
                      v6 = RtlULongLongAdd((unsigned __int64)v235, 4LL, &i);
                      if ( v6 < 0 )
                        break;
                      v6 = RtlULongLongAdd(i, v236, &i);
                      if ( v6 < 0 )
                        break;
                      v235 = (unsigned int *)i;
                      if ( v237 != -1 )
                      {
                        v6 = RtlULongLongAdd(i, 4LL, &i);
                        if ( v6 >= 0 )
                        {
                          v239 = i;
                          v844 = v238;
                          if ( !v238 )
                            v239 = 0LL;
                          v880 = v239;
                        }
                        break;
                      }
                    }
                    if ( v6 < 0 )
                      goto LABEL_481;
                    if ( (unsigned int)v762 > 2 )
                    {
                      v240 = (unsigned int *)*((_QWORD *)&v762 + 1);
                      i = *((_QWORD *)&v762 + 1);
                      while ( 1 )
                      {
                        v241 = *v240;
                        v6 = RtlULongLongAdd((unsigned __int64)v240, 4LL, &i);
                        if ( v6 < 0 )
                          break;
                        v6 = RtlULongLongAdd(i, v241, &i);
                        if ( v6 < 0 )
                          break;
                        v240 = (unsigned int *)i;
                        if ( (unsigned int)(v243 + 1) >= 2 )
                        {
                          v6 = RtlULongLongAdd(i, 4LL, &i);
                          if ( v6 >= 0 )
                          {
                            v245 = i;
                            v229 = v244;
                            if ( !v244 )
                              v245 = 0LL;
                            v837 = v244;
                            v867 = v245;
                          }
                          break;
                        }
                      }
                      if ( v6 < 0 )
                        goto LABEL_481;
                      LODWORD(dwBytes) = 4;
                      v6 = RtlUIntAdd(4u, v242, &dwBytes);
                      if ( v6 < 0
                        || (v6 = RtlUIntAdd(dwBytes, v246, &dwBytes), v6 < 0)
                        || (v6 = RtlUIntAdd(dwBytes, v247, &dwBytes), v6 < 0)
                        || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                      {
                        v248 = v815;
                      }
                      else
                      {
                        v6 = RtlUIntAdd(dwBytes, v229, &dwBytes);
                        v248 = v815;
                        if ( v6 >= 0 )
                          v248 = dwBytes;
                        v815 = v248;
                      }
                      if ( v6 < 0 )
                        goto LABEL_481;
                      if ( v248 > 0x400000 )
                      {
                        v6 = -2147418113;
LABEL_481:
                        v369 = (void *)v761;
                        if ( v761 )
                        {
                          v370 = GetProcessHeap();
                          HeapFree(v370, 0, v369);
                        }
                        v371 = v822;
                        if ( v822 )
                        {
                          v372 = (void *)*((_QWORD *)v822 + 1);
                          if ( v372 )
                          {
                            v373 = GetProcessHeap();
                            HeapFree(v373, 0, v372);
                            v371[1] = 0LL;
                          }
                          v374 = (void *)v371[3];
                          if ( v374 )
                          {
                            v375 = GetProcessHeap();
                            HeapFree(v375, 0, v374);
                            v371[3] = 0LL;
                          }
                          v376 = (void *)v371[5];
                          if ( v376 )
                          {
                            v377 = GetProcessHeap();
                            HeapFree(v377, 0, v376);
                            v371[5] = 0LL;
                          }
                          v378 = GetProcessHeap();
                          HeapFree(v378, 0, v371);
                          v822 = 0LL;
                        }
                        v379 = v779;
                        if ( v779 )
                        {
                          v380 = GetProcessHeap();
                          HeapFree(v380, 0, v379);
                        }
                        v381 = (void *)v783;
                        if ( v783 )
                        {
                          v382 = GetProcessHeap();
                          HeapFree(v382, 0, v381);
                        }
                        v383 = v800;
                        if ( v800 )
                        {
                          v384 = (void *)*((_QWORD *)v800 + 1);
                          if ( v384 )
                          {
                            v385 = GetProcessHeap();
                            HeapFree(v385, 0, v384);
                            v383[1] = 0LL;
                          }
                          v386 = (void *)v383[3];
                          if ( v386 )
                          {
                            v387 = GetProcessHeap();
                            HeapFree(v387, 0, v386);
                            v383[3] = 0LL;
                          }
                          v388 = (void *)v383[5];
                          if ( v388 )
                          {
                            v389 = GetProcessHeap();
                            HeapFree(v389, 0, v388);
                            v383[5] = 0LL;
                          }
                          v390 = GetProcessHeap();
                          HeapFree(v390, 0, v383);
                        }
                        v391 = v773;
                        if ( v773 )
                        {
                          v392 = GetProcessHeap();
                          HeapFree(v392, 0, v391);
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        if ( !(_DWORD)v789 )
                        {
LABEL_507:
                          v6 = -1073425151;
                          goto LABEL_599;
                        }
                        if ( *((_QWORD *)&v789 + 1) )
                        {
                          v783 = *((_QWORD *)&v789 + 1);
                          v6 = RtlULongLongAdd(*((unsigned __int64 *)&v789 + 1), 4LL, &v783);
                          if ( v6 < 0 )
                          {
                            v394 = v829;
                            v395 = v869;
                          }
                          else
                          {
                            v395 = (int *)v783;
                            v829 = v394;
                            if ( !v394 )
                              v395 = 0LL;
                            v869 = v395;
                          }
                          if ( v6 < 0 )
                            goto LABEL_599;
                          if ( v394 != v393 )
                            goto LABEL_90;
                          v786 = *v395;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        v6 = v786;
                        if ( v786 == -805306333 )
                          v6 = -2147024774;
                        v786 = v6;
                        if ( v6 != -2147024774 && v6 < 0 )
                          goto LABEL_599;
                        if ( (_DWORD)v789 != 6 )
                          goto LABEL_507;
                        if ( *((_QWORD *)&v789 + 1) )
                        {
                          v396 = *((_QWORD *)&v789 + 1);
                          i = *((_QWORD *)&v789 + 1);
                          do
                          {
                            v6 = RtlULongLongAdd(v396, 4LL, &i);
                            if ( v6 < 0 )
                              goto LABEL_534;
                            v6 = RtlULongLongAdd(i, v397, &i);
                            if ( v6 < 0 )
                              goto LABEL_534;
                            v396 = i;
                          }
                          while ( v398 == -1 );
                          v6 = RtlULongLongAdd(i, 4LL, &i);
                          if ( v6 < 0 )
                          {
LABEL_534:
                            v399 = v823;
                            v400 = v882;
                            goto LABEL_535;
                          }
                          v400 = (_QWORD *)i;
                          v823 = v399;
                          if ( !v399 )
                            v400 = 0LL;
                          v882 = v400;
LABEL_535:
                          if ( v6 < 0 )
                            goto LABEL_599;
                          if ( v399 != 8 )
                            goto LABEL_90;
                          v875 = *v400;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        if ( *((_QWORD *)&v789 + 1) )
                        {
                          v401 = *((_QWORD *)&v789 + 1);
                          i = *((_QWORD *)&v789 + 1);
                          do
                          {
                            v6 = RtlULongLongAdd(v401, 4LL, &i);
                            if ( v6 < 0 )
                              goto LABEL_549;
                            v6 = RtlULongLongAdd(i, v402, &i);
                            if ( v6 < 0 )
                              goto LABEL_549;
                            v401 = i;
                          }
                          while ( (unsigned int)(v403 + 1) < 2 );
                          v6 = RtlULongLongAdd(i, 4LL, &i);
                          if ( v6 < 0 )
                          {
LABEL_549:
                            v404 = v831;
                            v405 = v871;
                            goto LABEL_550;
                          }
                          v405 = (_DWORD *)i;
                          v831 = v404;
                          if ( !v404 )
                            v405 = 0LL;
                          v871 = v405;
LABEL_550:
                          if ( v6 < 0 )
                            goto LABEL_599;
                          if ( v404 != 4 )
                            goto LABEL_90;
                          v840 = *v405;
                        }
                        else
                        {
                          v6 = -1073741811;
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        if ( !*((_QWORD *)&v789 + 1) )
                        {
                          v6 = -1073741811;
                          goto LABEL_599;
                        }
                        v406 = *((_QWORD *)&v789 + 1);
                        i = *((_QWORD *)&v789 + 1);
                        while ( 1 )
                        {
                          v6 = RtlULongLongAdd(v406, 4LL, &i);
                          if ( v6 < 0 )
                            break;
                          v6 = RtlULongLongAdd(i, v407, &i);
                          if ( v6 < 0 )
                            break;
                          v406 = i;
                          if ( (unsigned int)(v408 + 1) >= 3 )
                          {
                            v6 = RtlULongLongAdd(i, 4LL, &i);
                            if ( v6 >= 0 )
                            {
                              v410 = i;
                              v838 = v409;
                              if ( !v409 )
                                v410 = 0LL;
                              v889 = v410;
                            }
                            break;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_599;
                        v411 = (unsigned int *)*((_QWORD *)&v789 + 1);
                        i = *((_QWORD *)&v789 + 1);
                        do
                        {
                          v412 = *v411;
                          v6 = RtlULongLongAdd((unsigned __int64)v411, 4LL, &i);
                          if ( v6 < 0 )
                            goto LABEL_573;
                          v6 = RtlULongLongAdd(i, v412, &i);
                          if ( v6 < 0 )
                            goto LABEL_573;
                          v411 = (unsigned int *)i;
                        }
                        while ( (unsigned int)(v413 + 1) < 4 );
                        v6 = RtlULongLongAdd(i, 4LL, &i);
                        if ( v6 < 0 )
                        {
LABEL_573:
                          v414 = v833;
                          v415 = v873;
                          goto LABEL_574;
                        }
                        v415 = (unsigned int *)i;
                        v833 = v414;
                        if ( !v414 )
                          v415 = 0LL;
                        v873 = v415;
LABEL_574:
                        if ( v6 < 0 )
                        {
                          v416 = v842;
                          goto LABEL_578;
                        }
                        if ( v414 == 4 )
                        {
                          v416 = *v415;
                          v842 = *v415;
LABEL_578:
                          if ( v6 < 0 )
                            goto LABEL_599;
                          v417 = (unsigned int *)*((_QWORD *)&v789 + 1);
                          i = *((_QWORD *)&v789 + 1);
                          do
                          {
                            v418 = *v417;
                            v6 = RtlULongLongAdd((unsigned __int64)v417, 4LL, &i);
                            if ( v6 < 0 )
                              goto LABEL_587;
                            v6 = RtlULongLongAdd(i, v418, &i);
                            if ( v6 < 0 )
                              goto LABEL_587;
                            v417 = (unsigned int *)i;
                          }
                          while ( (unsigned int)(v421 + 1) < 5 );
                          v6 = RtlULongLongAdd(i, 4LL, &i);
                          if ( v6 < 0 )
                          {
LABEL_587:
                            v422 = v835;
                            v423 = v884;
                            goto LABEL_588;
                          }
                          v423 = (_DWORD *)i;
                          v835 = v422;
                          if ( !v422 )
                            v423 = 0LL;
                          v884 = v423;
LABEL_588:
                          if ( v6 < 0 )
                          {
                            v424 = v809;
                            goto LABEL_592;
                          }
                          if ( v422 == 4 )
                          {
                            v424 = *v423;
                            v809 = *v423;
LABEL_592:
                            if ( v6 < 0 )
                              goto LABEL_599;
                            if ( v848 == v875 )
                            {
                              v814 = v840;
                              v812 = v416;
                              v793 = v424;
                              if ( v416 > 4 || v419 > 4 )
                              {
                                v6 = -2147024774;
                              }
                              else
                              {
                                memcpy_0(v851, v420, v419);
                                if ( v786 )
                                  v6 = v786;
                              }
                              goto LABEL_599;
                            }
                            goto LABEL_507;
                          }
                        }
LABEL_90:
                        v6 = -1073741789;
                        goto LABEL_599;
                      }
                      v775 = v248;
                    }
                    else
                    {
LABEL_297:
                      v6 = -1073741811;
                    }
                  }
                  if ( v6 < 0 )
                    goto LABEL_481;
                  v249 = v775;
                  v250 = 0;
                  v251 = GetProcessHeap();
                  v252 = HeapAlloc(v251, 8u, v249);
                  if ( v252 )
                  {
                    v253 = v252;
                    v783 = (SIZE_T)v252;
                  }
                  else
                  {
                    v250 = -1073741801;
                    v253 = 0LL;
                  }
                  v6 = v250 | 0x10000000;
                  if ( v6 < 0 )
                    goto LABEL_481;
                  v254 = v779;
                  if ( !v779 || !v253 )
                  {
                    v6 = -2147024809;
                    goto LABEL_481;
                  }
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v255 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v896 = v775;
                    v894[0] = v254;
                    v895 = v129;
                    v894[1] = v253;
                    v897 = 0;
                    v258 = ((__int64 (__fastcall *)(__int64, _QWORD *))v255)(134LL, v894);
                    v257 = v775;
                    v6 = v258 | 0x10000000;
                    if ( v258 >= 0 )
                      v257 = v896;
                    v775 = v257;
                  }
                  else
                  {
                    v256 = GetLastError();
                    v6 = v256;
                    if ( v256 > 0 )
                      v6 = (unsigned __int16)v256 | 0x80070000;
                    if ( v6 >= 0 )
                      v6 = -2147467259;
                    v257 = v775;
                  }
                  if ( v6 == -805306333 )
                  {
                    v6 = -2147024774;
                    goto LABEL_481;
                  }
                  if ( v6 < 0 )
                    goto LABEL_481;
                  LODWORD(dwBytes) = 0;
                  v259 = 0LL;
                  v764 = v253;
                  if ( v257 < 4 )
                    goto LABEL_352;
                  LODWORD(i) = *v253;
                  v260 = RtlULongLongAdd((unsigned __int64)v253, 4LL, &v764);
                  if ( v260 < 0 || (v260 = RtlUIntAdd(0, v261, &dwBytes), v260 < 0) )
                  {
LABEL_405:
                    v6 = v260 | 0x10000000;
                    if ( v6 < 0 )
                      goto LABEL_481;
                    v299 = 0;
                    v806 = 0LL;
                    v300 = 0;
                    v855 = 0LL;
                    if ( !v800
                      || (v301 = (unsigned __int8 *)*((_QWORD *)v800 + 1), (v764 = v301) == 0LL)
                      || !*(_DWORD *)v800 )
                    {
                      v300 = -1073741811;
                      goto LABEL_446;
                    }
                    v302 = *(unsigned int *)v800 - 8LL;
                    v776 = v302;
                    v303 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v302);
                    v771 = (SIZE_T)v303;
                    v305 = v303;
                    if ( !v303 )
                    {
                      v350 = v806;
                      goto LABEL_443;
                    }
                    LOBYTE(v304) = 0;
                    v306 = v301;
                    v307 = v303;
                    v308 = v302 & 7;
                    if ( (v302 & 7) != 0 )
                    {
                      v902 = -1;
                      v766 = 0;
                      v309 = 0;
                      LODWORD(v763) = 0;
                      LODWORD(v772) = 0;
                      v310 = 56;
                      do
                      {
                        v311 = *v306;
                        if ( v299 >= 4 )
                        {
                          v312 = (unsigned int)v772;
                          v309 |= v311 << v310;
                        }
                        else
                        {
                          v312 = (v311 << (v310 - 32)) | (unsigned int)v772;
                          LODWORD(v772) = v312;
                        }
                        ++v306;
                        ++v299;
                        v310 -= 8;
                      }
                      while ( v299 < v308 );
                      LODWORD(v763) = v309;
                      v299 = v312 ^ 0xAC5CA58B;
                      v313 = v309 ^ 0x3F9FDFBF;
                      v766 = v312 ^ 0xAC5CA58B;
                      v314 = 0;
                      v902 = v309 ^ 0x3F9FDFBF;
                      if ( (v302 & 7) != 0 )
                      {
                        do
                        {
                          if ( v314 >= 4 )
                          {
                            v313 = __ROL4__(v313, 8);
                            *(_BYTE *)v307 = v313;
                          }
                          else
                          {
                            v299 = __ROL4__(v299, 8);
                            *(_BYTE *)v307 = v299;
                          }
                          v307 = (DirectUI *)((char *)v307 + 1);
                          ++v314;
                        }
                        while ( v314 < v308 );
                        v299 = v766;
                        v313 = v902;
                      }
                      v315 = v308 - 4;
                      if ( v308 - 4 > 0 )
                      {
                        v316 = v313 >> (8 * (4 - v315)) << (8 * (4 - v315));
                        v902 = v316;
                        goto LABEL_429;
                      }
                      v902 = 0;
                      v316 = 0;
                      if ( v315 >= 0 )
                      {
LABEL_429:
                        v317 = v302 >> 3;
                        if ( v302 >> 3 )
                        {
                          LODWORD(v304) = (_DWORD)v763;
                          v318 = (char *)v307 + 7;
                          v319 = (int)v772;
                          v320 = v306 + 2;
                          do
                          {
                            v321 = *(v320 - 1) | (*(v320 - 2) << 8);
                            v322 = v320[2] << 8;
                            v323 = *v320;
                            v320 += 8;
                            v324 = *(v320 - 7) | ((v323 | (v321 << 8)) << 8);
                            v325 = v324 ^ v299;
                            v326 = *(v320 - 3) | ((*(v320 - 4) | ((*(v320 - 5) | v322) << 8)) << 8);
                            v327 = v325 ^ v326 ^ v316 ^ 0x1DE43778;
                            v328 = (__ROL4__(v327, 10) + 57313 * __ROL4__(v327 - 1285417113, 5)) ^ v325;
                            v329 = (19613 * __ROR4__(v328 + 1366941665, 9) - __ROL4__(v328, 2)) ^ v327;
                            v330 = (59545 * (v329 - 57313) - (v329 >> 13)) ^ v328;
                            v331 = (20857 * __ROL4__(v330 ^ 0x4C9D, 6) - __ROL4__(v330, 2)) ^ v329;
                            v332 = (1366941665 - (v331 ^ 0x4C9DE899)) ^ v330;
                            v333 = (19613 * (v332 ^ 0xDFE1)) ^ __ROR4__(v332, 6) ^ v331;
                            v334 = (__ROL4__(v333, 2) + 59545 * __ROR4__(v333 + 1366941665, 15)) ^ v332;
                            v335 = (20857 * __ROR4__(v334 - 1285417113, 14) - __ROL4__(v334, 8)) ^ v333;
                            v336 = __ROR4__(v335, 10) ^ (57313 * __ROR4__(v335 ^ 0x4C9DE899, 12)) ^ v334;
                            v337 = (v336 >> 10) ^ (19613 * (v336 ^ 0x5179)) ^ v335;
                            v338 = (57313 * __ROL4__(v337 + 1285417113, 6) - __ROL4__(v337, 4)) ^ (20857
                                                                                                 * (__ROR4__(~v337, 5)
                                                                                                  + 59545)) ^ v336;
                            v339 = (__ROL4__(v338, 2) + 19613 * __ROR4__(1366941665 - v338, 5)) ^ v337;
                            v340 = (59545 * (v339 ^ 0x4C9D) - __ROR4__(v339, 5)) ^ v338;
                            v341 = (20857 * (v340 - 57313) - (v340 >> 8)) ^ v339;
                            v342 = (__ROL4__(v341, 4) + 57313 * __ROL4__(v341 - 1285417113, 11)) ^ v340;
                            v343 = (__ROL4__(v342, 6) + 19613 * __ROR4__(v342 + 1366941665, 9)) ^ v341;
                            v344 = (59545 * __ROL4__(v343 - 1366941665, 11) - __ROL4__(v343, 12)) ^ v342;
                            v345 = (__ROR4__(v344, 8) + 20857 * __ROL4__(v344 ^ 0x4C9D, 1)) ^ v343;
                            v346 = __ROL4__(v345, 15) ^ (57313 * __ROL4__(v345 - 1285417113, 3)) ^ v344;
                            v347 = v346 ^ v345 ^ 0x1DE43778;
                            v902 = (unsigned int)v304 ^ v347;
                            v304 = (void *)v326;
                            v348 = v319 ^ (59545 * (v347 ^ 0x5179)) ^ __ROR4__(v347, 8);
                            v319 = v324;
                            v766 = v348 ^ v346;
                            *(v318 - 4) = v348 ^ v346;
                            v766 = __ROR4__(v766, 8);
                            *v318 = v902;
                            v318 += 8;
                            v902 = __ROR4__(v902, 8);
                            *(v318 - 13) = v766;
                            v766 = __ROR4__(v766, 8);
                            *(v318 - 9) = v902;
                            v902 = __ROR4__(v902, 8);
                            *(v318 - 14) = v766;
                            v766 = __ROR4__(v766, 8);
                            *(v318 - 10) = v902;
                            v902 = __ROR4__(v902, 8);
                            *(v318 - 15) = v766;
                            *(v318 - 11) = v902;
                            v299 = __ROR4__(v766, 8);
                            v316 = __ROR4__(v902, 8);
                            v766 = v299;
                            v902 = v316;
                            --v317;
                          }
                          while ( v317 );
                          v302 = v776;
                          LOBYTE(v304) = 0;
                          v305 = (DirectUI *)v771;
                          v4 = 0;
                        }
                        for ( m = 0LL; m < v302; ++m )
                          LOBYTE(v304) = *((_BYTE *)v305 + m) ^ (unsigned __int8)v304;
                        if ( (unsigned __int8)v304 == *(_QWORD *)((char *)v764 + v302) )
                        {
                          v350 = v305;
                          v855 = v302;
                          v806 = v305;
                          v305 = 0LL;
                          v351 = 0;
                        }
                        else
                        {
                          v350 = v806;
                          v351 = -1073425151;
                        }
                        if ( v305 )
                        {
                          DirectUI::HFree(v305, v304);
                          v350 = v806;
                        }
                        if ( v351 >= 0 )
                        {
                          v773 = v350;
                          v350 = 0LL;
                          v806 = 0LL;
                          v788 = v855;
                          goto LABEL_444;
                        }
LABEL_443:
                        v300 = -1073741823;
LABEL_444:
                        if ( v350 )
                        {
                          v352 = GetProcessHeap();
                          HeapFree(v352, 0, v350);
                          v806 = 0LL;
                        }
LABEL_446:
                        v6 = v300 | 0x10000000;
                        if ( v6 < 0 )
                          goto LABEL_481;
                        v771 = (SIZE_T)v773;
                        LODWORD(dwBytes) = 0;
                        if ( v788 >= 4 )
                        {
                          LODWORD(v764) = *(_DWORD *)v773;
                          v354 = RtlULongLongAdd((unsigned __int64)v773, 4LL, &v771);
                          if ( v354 < 0 )
                            goto LABEL_480;
                          v354 = RtlUIntAdd(0, v353, &dwBytes);
                          if ( v354 < 0 )
                            goto LABEL_480;
                          if ( v788 - (unsigned int)dwBytes >= (unsigned int)v355 )
                          {
                            v356 = *(unsigned int *)v771;
                            v354 = RtlULongLongAdd(v771, v355, &v771);
                            if ( v354 < 0 )
                              goto LABEL_480;
                            v354 = RtlUIntAdd(dwBytes, v357, &dwBytes);
                            if ( v354 < 0 )
                              goto LABEL_480;
                            if ( v788 - (unsigned int)dwBytes >= (unsigned int)v356 )
                            {
                              v354 = RtlUIntAdd(dwBytes, v356, &dwBytes);
                              if ( v354 < 0 )
                                goto LABEL_480;
                              v359 = (const void *)v771;
                              if ( (unsigned __int64)v788 + v358 >= v356 + v771 && v358 + v788 - v356 - v771 < 8 )
                              {
                                LODWORD(dwBytes) = 0;
                                v360 = 0LL;
                                v354 = 0;
                                if ( !v771 )
                                  goto LABEL_469;
                                v354 = RtlULongLongAdd(v771, (unsigned int)v356, &v776);
                                if ( v354 < 0 )
                                  goto LABEL_477;
                                v362 = v776;
                                if ( (unsigned __int64)v359 < v776 )
                                {
                                  do
                                  {
                                    v354 = RtlULongLongAdd(v361, 4LL, &v776);
                                    if ( v354 < 0 )
                                      goto LABEL_477;
                                    if ( v776 > v364 )
                                      goto LABEL_472;
                                    v365 = RtlUIntAdd(4u, *v363, &i);
                                    v354 = v365;
                                    if ( v365 >= 0 )
                                      v367 = i;
                                    v836[1] = v367;
                                    if ( v365 < 0 )
                                      goto LABEL_477;
                                    v354 = RtlULongLongAdd(v366, v367, &v771);
                                    if ( v354 < 0 )
                                      goto LABEL_477;
                                    v361 = v771;
                                    if ( v771 > v362 )
                                      goto LABEL_472;
                                    LODWORD(dwBytes) = dwBytes + 1;
                                  }
                                  while ( v771 < v362 );
                                }
                                if ( v361 == v362 )
                                {
LABEL_469:
                                  if ( (_DWORD)v356 )
                                  {
                                    v368 = GetProcessHeap();
                                    v360 = HeapAlloc(v368, 8u, v356);
                                    if ( !v360 )
                                    {
                                      v354 = -1073741801;
                                      goto LABEL_477;
                                    }
                                    v354 = 0;
                                  }
                                  if ( v359 )
                                    memcpy_0(v360, v359, v356);
                                  *(_QWORD *)&v789 = __PAIR64__(v356, dwBytes);
                                  *((_QWORD *)&v789 + 1) = v360;
LABEL_477:
                                  if ( v354 < 0 || (_DWORD)v764 == (_DWORD)v789 )
                                    goto LABEL_480;
                                  goto LABEL_479;
                                }
LABEL_472:
                                v354 = -1073741811;
LABEL_480:
                                v6 = v354 | 0x10000000;
                                goto LABEL_481;
                              }
                            }
                          }
                        }
LABEL_479:
                        v354 = -1073741762;
                        goto LABEL_480;
                      }
                      v299 = (unsigned int)v299 >> (-8 * v315) << (-8 * v315);
                    }
                    else
                    {
                      LODWORD(v763) = -1;
                      v316 = 0;
                      LODWORD(v772) = 0;
                      v902 = 0;
                    }
                    v766 = v299;
                    goto LABEL_429;
                  }
                  if ( v262 - (int)dwBytes < (unsigned int)v263 )
                    goto LABEL_352;
                  v763 = v764;
                  v771 = v263;
                  v260 = RtlULongLongAdd((unsigned __int64)v764, (unsigned int)v263, &v764);
                  if ( v260 < 0 )
                    goto LABEL_405;
                  v260 = RtlUIntAdd(dwBytes, v264, &dwBytes);
                  if ( v260 < 0 )
                    goto LABEL_405;
                  if ( (unsigned int)(v265 - dwBytes) < 4 )
                    goto LABEL_352;
                  v266 = *(unsigned int *)v764;
                  v260 = RtlULongLongAdd((unsigned __int64)v764, 4LL, &v764);
                  if ( v260 < 0 )
                    goto LABEL_405;
                  v260 = RtlUIntAdd(dwBytes, v267, &dwBytes);
                  if ( v260 < 0 )
                    goto LABEL_405;
                  if ( v268 - (int)dwBytes < (unsigned int)v266 )
                    goto LABEL_352;
                  v772 = v764;
                  v260 = RtlULongLongAdd((unsigned __int64)v764, (unsigned int)v266, &v764);
                  if ( v260 < 0 )
                    goto LABEL_405;
                  v260 = RtlUIntAdd(dwBytes, v269, &dwBytes);
                  if ( v260 < 0 )
                    goto LABEL_405;
                  if ( (unsigned int)(v270 - dwBytes) < 4 )
                    goto LABEL_352;
                  v271 = *(unsigned int *)v764;
                  v260 = RtlULongLongAdd((unsigned __int64)v764, 4LL, &v764);
                  if ( v260 < 0 )
                    goto LABEL_405;
                  v260 = RtlUIntAdd(dwBytes, v272, &dwBytes);
                  if ( v260 < 0 )
                    goto LABEL_405;
                  if ( v273 - (int)dwBytes < (unsigned int)v271 )
                    goto LABEL_352;
                  v260 = RtlUIntAdd(dwBytes, v271, &dwBytes);
                  if ( v260 < 0 )
                    goto LABEL_405;
                  if ( v274 != (_DWORD)dwBytes || (unsigned int)(v275 + v271 + v266) + 12LL != v274 )
                  {
LABEL_352:
                    v260 = -1073741762;
                    goto LABEL_405;
                  }
                  v276 = GetProcessHeap();
                  v277 = HeapAlloc(v276, 8u, 0x30uLL);
                  v278 = v277;
                  if ( !v277 )
                  {
                    v260 = -1073741801;
LABEL_395:
                    if ( v260 >= 0 )
                    {
                      v800 = v259;
                      v259 = 0LL;
                    }
                    if ( v259 )
                    {
                      v292 = (void *)v259[1];
                      if ( v292 )
                      {
                        v293 = GetProcessHeap();
                        HeapFree(v293, 0, v292);
                        v259[1] = 0LL;
                      }
                      v294 = (void *)v259[3];
                      if ( v294 )
                      {
                        v295 = GetProcessHeap();
                        HeapFree(v295, 0, v294);
                        v259[3] = 0LL;
                      }
                      v296 = (void *)v259[5];
                      if ( v296 )
                      {
                        v297 = GetProcessHeap();
                        HeapFree(v297, 0, v296);
                        v259[5] = 0LL;
                      }
                      v298 = GetProcessHeap();
                      HeapFree(v298, 0, v259);
                    }
                    goto LABEL_405;
                  }
                  v260 = 0;
                  if ( v763 )
                  {
                    *(_DWORD *)v277 = i;
                    v279 = GetProcessHeap();
                    v280 = HeapAlloc(v279, 8u, v771);
                    if ( !v280 )
                    {
LABEL_375:
                      v260 = -1073741801;
                      goto LABEL_387;
                    }
                    v278[1] = v280;
                    memcpy_0(v280, v763, v771);
                  }
                  else
                  {
                    *(_DWORD *)v277 = 0;
                    v277[1] = 0LL;
                  }
                  if ( v772 )
                  {
                    *((_DWORD *)v278 + 4) = v266;
                    v281 = GetProcessHeap();
                    v282 = HeapAlloc(v281, 8u, v266);
                    if ( !v282 )
                      goto LABEL_375;
                    v278[3] = v282;
                    v260 = 0;
                    memcpy_0(v282, v772, v266);
                  }
                  else
                  {
                    *((_DWORD *)v278 + 4) = 0;
                    v278[3] = 0LL;
                  }
                  if ( v764 )
                  {
                    *((_DWORD *)v278 + 8) = v271;
                    v283 = GetProcessHeap();
                    v284 = HeapAlloc(v283, 8u, v271);
                    if ( !v284 )
                      goto LABEL_375;
                    v278[5] = v284;
                    v260 = 0;
                    memcpy_0(v284, v764, v271);
                  }
                  else
                  {
                    *((_DWORD *)v278 + 8) = 0;
                    v278[5] = 0LL;
                  }
                  v259 = v278;
                  v278 = 0LL;
LABEL_387:
                  if ( v278 )
                  {
                    v285 = (void *)v278[1];
                    if ( v285 )
                    {
                      v286 = GetProcessHeap();
                      HeapFree(v286, 0, v285);
                      v278[1] = 0LL;
                    }
                    v287 = (void *)v278[3];
                    if ( v287 )
                    {
                      v288 = GetProcessHeap();
                      HeapFree(v288, 0, v287);
                      v278[3] = 0LL;
                    }
                    v289 = (void *)v278[5];
                    if ( v289 )
                    {
                      v290 = GetProcessHeap();
                      HeapFree(v290, 0, v289);
                      v278[5] = 0LL;
                    }
                    v291 = GetProcessHeap();
                    HeapFree(v291, 0, v278);
                  }
                  goto LABEL_395;
                }
                v105 = (int *)*((_QWORD *)&v762 + 1);
                v761 = *((_QWORD *)&v762 + 1);
                if ( (_DWORD)v762 )
                {
                  do
                  {
                    v106 = RtlUIntAdd(v56, *v105, &dwBytes);
                    v6 = v106;
                    if ( v106 >= 0 )
                      v108 = dwBytes;
                    v794 = v108;
                    if ( v106 < 0 )
                      goto LABEL_172;
                    v6 = RtlULongLongAdd(v107, v108, &v761);
                    if ( v6 < 0 )
                      goto LABEL_172;
                    v105 = (int *)v761;
                  }
                  while ( v109 + 1 < (unsigned int)v762 );
                }
                v6 = RtlULongLongAdd((unsigned __int64)v105, v56, &v777);
                if ( v6 < 0 )
                  goto LABEL_172;
                if ( (unsigned __int64)(v110 + 2) <= *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                {
                  v111 = v777;
                  *v110 = v56;
                  *v111 = v810;
                  LODWORD(v762) = v762 + 1;
                  goto LABEL_172;
                }
LABEL_151:
                v6 = -1073741789;
                goto LABEL_599;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_599;
        goto LABEL_155;
      }
      v58 = (int *)*((_QWORD *)&v762 + 1);
      v761 = *((_QWORD *)&v762 + 1);
      if ( (_DWORD)v762 )
      {
        while ( 1 )
        {
          v59 = RtlUIntAdd(4u, *v58, &dwBytes);
          v6 = v59;
          if ( v59 >= 0 )
            v62 = dwBytes;
          v801 = v62;
          if ( v59 < 0 )
            break;
          v6 = RtlULongLongAdd(v61, v62, &v761);
          if ( v6 < 0 )
            goto LABEL_71;
          v58 = (int *)v761;
          if ( v63 + 1 >= (unsigned int)v762 )
          {
            v53 = 4LL;
            goto LABEL_68;
          }
        }
        v56 = v60;
        goto LABEL_72;
      }
LABEL_68:
      v6 = RtlULongLongAdd((unsigned __int64)v58, v53, &v777);
      if ( v6 >= 0 )
      {
        if ( (unsigned __int64)v64 + v12 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
          goto LABEL_50;
        v65 = v777;
        *v64 = v12;
        memcpy_0(v65, v11, v12);
        LODWORD(v762) = v762 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
LABEL_71:
    v56 = 4LL;
    goto LABEL_72;
  }
  v6 = -2147024882;
LABEL_1015:
  v754 = dwBytes;
LABEL_1016:
  mslib::TokenGroup::~TokenGroup(&v790);
  if ( v6 >= 0 )
  {
    if ( v754 == 4 )
    {
      if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v824) )
        v755 = 0LL;
      v825 = *v755;
      goto LABEL_1031;
    }
    goto LABEL_1026;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_1019;
    }
    if ( v6 != -2147024774 )
      goto LABEL_1019;
LABEL_1026:
    v791 = -1073418210;
    goto LABEL_1031;
  }
  v6 = -1073418222;
LABEL_1019:
  v791 = v6;
LABEL_1031:
  mslib::TokenGroup::~TokenGroup(&v824);
  if ( v791 >= 0 && v825 == 1 && (unsigned int)ShouldShowHomegroupUsersForStatus(v836[0]) )
    return (v756 & 0x1704) == 0;
  return v4;
}
