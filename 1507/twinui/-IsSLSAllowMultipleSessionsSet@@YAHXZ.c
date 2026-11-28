/*
 * XREFs of ?IsSLSAllowMultipleSessionsSet@@YAHXZ @ 0x180307828
 * Callers:
 *     ?IsOS_OS_FASTUSERSWITCHING@@YAHXZ @ 0x180307794 (-IsOS_OS_FASTUSERSWITCHING@@YAHXZ.c)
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

__int64 IsSLSAllowMultipleSessionsSet(void)
{
  HLOCAL v0; // rax
  unsigned int v1; // r14d
  int v2; // edi
  void *v3; // r15
  void *v4; // rsi
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  unsigned __int8 *v7; // r10
  void *v8; // r12
  size_t v9; // rsi
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // r13
  unsigned int v13; // r15d
  int v14; // eax
  int v15; // r11d
  int v16; // eax
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  int v20; // r9d
  int v21; // eax
  int v22; // r11d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r11d
  int v27; // eax
  size_t v28; // rdx
  int v29; // r9d
  HRESULT v30; // eax
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  int v34; // eax
  int v35; // r11d
  int v36; // eax
  int v37; // r9d
  int v38; // eax
  int v39; // r11d
  int v40; // eax
  int v41; // r9d
  unsigned int v42; // ebx
  HANDLE v43; // rax
  LPVOID v44; // rax
  size_t v45; // rdx
  _DWORD *v46; // r9
  _DWORD *v47; // rcx
  int v48; // eax
  int *v49; // r9
  int v50; // eax
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  _DWORD *v54; // r9
  void *v55; // rcx
  __int64 v56; // r13
  int v57; // eax
  int *v58; // r9
  int v59; // eax
  __int64 v60; // rcx
  unsigned __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  unsigned int *v64; // r9
  void *v65; // rcx
  int v66; // eax
  int *v67; // r9
  int v68; // eax
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  _QWORD *v73; // rax
  HRESULT v74; // eax
  int v75; // r11d
  int v76; // eax
  int v77; // edx
  int v78; // eax
  int v79; // edx
  int v80; // r10d
  int v81; // ebx
  int *v82; // r9
  int v83; // eax
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  _DWORD *v86; // r9
  __int64 v87; // r11
  void *v88; // rcx
  int *v89; // r9
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  int v93; // r11d
  _DWORD *v94; // r9
  _DWORD *v95; // rcx
  int v96; // eax
  int v97; // edx
  int *v98; // r9
  int v99; // eax
  unsigned __int64 v100; // r9
  unsigned int v101; // r10d
  int v102; // r11d
  _DWORD *v103; // r9
  _DWORD *v104; // rcx
  int v105; // eax
  unsigned int v106; // ecx
  int v107; // r10d
  int v108; // eax
  unsigned int v109; // r10d
  int v110; // r9d
  int v111; // eax
  int v112; // eax
  int v113; // r9d
  int v114; // eax
  int v115; // r9d
  int v116; // eax
  int v117; // r9d
  int v118; // eax
  int v119; // r9d
  int v120; // eax
  unsigned __int8 *v121; // r13
  unsigned int v122; // r15d
  int v123; // r12d
  int v124; // edi
  unsigned int v125; // eax
  unsigned int v126; // ebx
  HANDLE v127; // rax
  char *v128; // rax
  char *v129; // rbx
  __int64 v130; // rdx
  SIZE_T v131; // rcx
  HANDLE v132; // rax
  _QWORD *v133; // rsi
  int v134; // edi
  unsigned __int64 v135; // rdi
  _BYTE *v136; // rax
  char *v137; // r12
  unsigned __int8 v138; // dl
  unsigned __int64 i; // rcx
  int v140; // r11d
  unsigned __int8 *v141; // r9
  _BYTE *v142; // r10
  signed int v143; // ebx
  int v144; // r13d
  int v145; // r8d
  int v146; // r15d
  char v147; // r11
  int v148; // eax
  unsigned int v149; // r11d
  int v150; // eax
  int v151; // eax
  unsigned __int64 v152; // r15
  int v153; // esi
  _BYTE *v154; // r12
  unsigned __int8 *v155; // rdi
  int v156; // r10d
  int v157; // r9d
  int v158; // eax
  int v159; // r10d
  int v160; // r9d
  int v161; // r11d
  int v162; // ebx
  int v163; // r11d
  int v164; // ebx
  int v165; // r11d
  unsigned int v166; // ebx
  unsigned int v167; // r11d
  int v168; // ebx
  int v169; // r11d
  int v170; // ebx
  unsigned int v171; // r11d
  int v172; // ebx
  unsigned int v173; // r11d
  unsigned int v174; // ebx
  int v175; // r11d
  int v176; // ebx
  int v177; // r11d
  int v178; // ebx
  int v179; // r11d
  int v180; // ebx
  int v181; // r11d
  int v182; // ebx
  unsigned int v183; // r11d
  int v184; // ebx
  unsigned int v185; // edi
  HANDLE v186; // rax
  _DWORD *v187; // rax
  _DWORD *v188; // rbx
  HANDLE v189; // rax
  void *v190; // rax
  HANDLE v191; // rax
  _OWORD *v192; // rax
  HANDLE v193; // rax
  _QWORD *v194; // rax
  void *v195; // r15
  HANDLE v196; // rax
  void *v197; // r15
  HANDLE v198; // rax
  void *v199; // r15
  HANDLE v200; // rax
  HANDLE v201; // rax
  void *v202; // rbx
  HANDLE v203; // rax
  void *v204; // rbx
  HANDLE v205; // rax
  void *v206; // rbx
  HANDLE v207; // rax
  void *v208; // rbx
  HANDLE v209; // rax
  HANDLE v210; // rax
  const void **v211; // rsi
  int v212; // edi
  unsigned int v213; // eax
  unsigned int v214; // ebx
  HANDLE v215; // rax
  _DWORD *v216; // rax
  void *v217; // rbx
  int v218; // eax
  SIZE_T v219; // rcx
  int v220; // eax
  SIZE_T v221; // rcx
  int v222; // eax
  HANDLE v223; // rax
  int v224; // ebx
  int v225; // eax
  int v226; // ecx
  unsigned int v227; // eax
  int v228; // eax
  unsigned int v229; // r9d
  unsigned int *v230; // rcx
  unsigned int v231; // esi
  int v232; // r10d
  int v233; // r10d
  SIZE_T v234; // rax
  unsigned int *v235; // rcx
  unsigned int v236; // esi
  int v237; // r9d
  int v238; // r10d
  int v239; // r10d
  SIZE_T v240; // rax
  bool v241; // zf
  int v242; // r11d
  unsigned int v243; // eax
  unsigned int v244; // ebx
  int v245; // edi
  HANDLE v246; // rax
  unsigned int *v247; // rax
  unsigned int *v248; // r15
  LPVOID v249; // rdi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v252; // r9d
  int v253; // eax
  _QWORD *v254; // rsi
  int v255; // edi
  SIZE_T v256; // r13
  int v257; // edx
  int v258; // r9d
  int v259; // edx
  int v260; // r9d
  unsigned int v261; // r11d
  SIZE_T v262; // r12
  int v263; // edx
  int v264; // r9d
  int v265; // edx
  int v266; // r9d
  unsigned int v267; // r11d
  SIZE_T v268; // r15
  int v269; // edx
  int v270; // r9d
  int v271; // r9d
  HANDLE v272; // rax
  _QWORD *v273; // rax
  _QWORD *v274; // rbx
  HANDLE v275; // rax
  void *v276; // rax
  void *v277; // r13
  HANDLE v278; // rax
  void *v279; // rax
  void *v280; // r12
  HANDLE v281; // rax
  void *v282; // rax
  void *v283; // r15
  HANDLE v284; // rax
  void *v285; // r15
  HANDLE v286; // rax
  void *v287; // r15
  HANDLE v288; // rax
  HANDLE v289; // rax
  void *v290; // rbx
  HANDLE v291; // rax
  void *v292; // rbx
  HANDLE v293; // rax
  void *v294; // rbx
  HANDLE v295; // rax
  HANDLE v296; // rax
  DirectUI *v297; // rbx
  int v298; // edi
  unsigned __int8 *v299; // r12
  unsigned __int64 v300; // rsi
  void *v301; // rax
  void *v302; // rdx
  DirectUI *v303; // r15
  unsigned __int8 *v304; // r9
  _BYTE *v305; // r10
  signed int v306; // ebx
  signed int v307; // r8d
  int v308; // r13d
  int v309; // r12d
  char v310; // r11
  int v311; // eax
  unsigned int v312; // r11d
  int v313; // eax
  int v314; // eax
  int v315; // r11d
  unsigned __int64 v316; // r12
  _BYTE *v317; // r15
  unsigned __int8 *v318; // rsi
  int v319; // r10d
  int v320; // r9d
  int v321; // eax
  unsigned int v322; // r10d
  int v323; // ebx
  int v324; // r9d
  int v325; // r11d
  int v326; // ebx
  unsigned int v327; // r11d
  int v328; // ebx
  int v329; // r11d
  int v330; // ebx
  int v331; // r11d
  int v332; // ebx
  int v333; // r11d
  unsigned int v334; // ebx
  int v335; // r11d
  int v336; // ebx
  int v337; // r11d
  unsigned int v338; // ebx
  int v339; // r11d
  int v340; // ebx
  int v341; // r11d
  int v342; // ebx
  int v343; // r11d
  int v344; // ebx
  int v345; // r11d
  unsigned int v346; // r8d
  unsigned __int64 j; // rax
  int v348; // esi
  HANDLE v349; // rax
  int v350; // edx
  int v351; // edi
  __int64 v352; // rdx
  unsigned int v353; // r11d
  SIZE_T v354; // r15
  int v355; // edx
  __int64 v356; // r9
  void *v357; // r10
  void *v358; // rbx
  void *v359; // r12
  unsigned int v360; // r13d
  void *v361; // r9
  SIZE_T v362; // r11
  int *v363; // r9
  SIZE_T v364; // r11
  int v365; // eax
  unsigned __int64 v366; // r9
  unsigned int v367; // r10d
  HANDLE v368; // rax
  void *v369; // rbx
  HANDLE v370; // rax
  _QWORD *v371; // rsi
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
  _QWORD *v383; // rsi
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  void *v388; // rbx
  HANDLE v389; // rax
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  int v393; // r9d
  int *v394; // rax
  SIZE_T v395; // rcx
  unsigned int v396; // r10d
  int v397; // eax
  int v398; // r9d
  int v399; // r9d
  _QWORD *v400; // rax
  SIZE_T v401; // rcx
  unsigned int v402; // r10d
  int v403; // eax
  int v404; // r9d
  int v405; // r9d
  _DWORD *v406; // rax
  SIZE_T v407; // rcx
  unsigned int v408; // r10d
  int v409; // r9d
  int v410; // r10d
  SIZE_T v411; // r11
  unsigned int *v412; // rcx
  unsigned int v413; // ebx
  int v414; // r9d
  int v415; // r9d
  unsigned int *v416; // rax
  unsigned int v417; // ebx
  unsigned int *v418; // rcx
  unsigned int v419; // esi
  unsigned int v420; // r10d
  const void *v421; // r11
  int v422; // r9d
  int v423; // r9d
  _DWORD *v424; // rax
  int v425; // ecx
  void *v426; // rbx
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  HANDLE v430; // rax
  HANDLE v431; // rax
  void *v432; // r15
  unsigned __int8 *v433; // rsi
  HANDLE v434; // rax
  void *v435; // rax
  void *v436; // r12
  size_t v437; // rsi
  HANDLE v438; // rax
  unsigned __int8 *v439; // rax
  unsigned __int8 *v440; // r13
  unsigned int v441; // r15d
  unsigned int v442; // r11d
  int v443; // eax
  unsigned int v444; // r11d
  int v445; // r9d
  int v446; // eax
  unsigned int v447; // r11d
  int v448; // r9d
  int v449; // eax
  int v450; // r9d
  unsigned int v451; // ebx
  HANDLE v452; // rax
  LPVOID v453; // rax
  unsigned int v454; // r11d
  int v455; // eax
  unsigned int *v456; // r9
  _DWORD *v457; // rdx
  int *v458; // r9
  unsigned __int64 v459; // r9
  int v460; // r10d
  int v461; // eax
  _DWORD *v462; // r9
  int v463; // ebx
  void *v464; // rcx
  unsigned int v465; // r11d
  int *v466; // r9
  unsigned __int64 v467; // r9
  int v468; // r10d
  int v469; // eax
  unsigned int *v470; // r9
  int v471; // ebx
  void *v472; // rcx
  int *v473; // r9
  unsigned __int64 v474; // r9
  int v475; // r10d
  int v476; // eax
  _DWORD *v477; // r9
  _QWORD *v478; // rcx
  unsigned int v479; // ecx
  unsigned int v480; // r9d
  unsigned __int8 *v481; // rbx
  unsigned int v482; // r12d
  unsigned __int8 *v483; // r13
  int v484; // esi
  unsigned int v485; // eax
  unsigned int v486; // ebx
  HANDLE v487; // rax
  char *v488; // rax
  char *v489; // rbx
  __int64 v490; // rdx
  SIZE_T v491; // rcx
  HANDLE v492; // rax
  int v493; // esi
  _QWORD *v494; // r15
  int v495; // esi
  size_t v496; // rsi
  _BYTE *v497; // rax
  char *v498; // r12
  unsigned __int8 v499; // dl
  size_t v500; // rcx
  int v501; // r11d
  unsigned __int8 *v502; // r10
  _BYTE *v503; // r9
  signed int v504; // ebx
  signed int v505; // r8d
  int v506; // r13d
  char v507; // r11
  int v508; // eax
  int v509; // ecx
  unsigned int v510; // r11d
  int v511; // eax
  int v512; // eax
  size_t v513; // r13
  int v514; // r15d
  _BYTE *v515; // rsi
  int v516; // r12d
  unsigned __int8 *v517; // rdx
  int v518; // r10d
  int v519; // eax
  int v520; // r9d
  int v521; // r9d
  int v522; // r11d
  int v523; // ebx
  int v524; // r11d
  int v525; // ebx
  int v526; // r11d
  unsigned int v527; // ebx
  unsigned int v528; // r11d
  int v529; // ebx
  int v530; // r11d
  int v531; // ebx
  unsigned int v532; // r11d
  int v533; // ebx
  unsigned int v534; // r11d
  unsigned int v535; // ebx
  int v536; // r11d
  int v537; // ebx
  int v538; // r11d
  int v539; // ebx
  int v540; // r11d
  int v541; // ebx
  int v542; // r11d
  int v543; // ebx
  unsigned int v544; // r11d
  int v545; // ebx
  unsigned int v546; // esi
  HANDLE v547; // rax
  _DWORD *v548; // rax
  _DWORD *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rax
  HANDLE v552; // rax
  _OWORD *v553; // rax
  HANDLE v554; // rax
  _QWORD *v555; // rax
  void *v556; // r12
  HANDLE v557; // rax
  void *v558; // r12
  HANDLE v559; // rax
  void *v560; // r12
  HANDLE v561; // rax
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  HANDLE v571; // rax
  const void **v572; // r15
  int v573; // esi
  unsigned int v574; // eax
  unsigned int v575; // ebx
  HANDLE v576; // rax
  _DWORD *v577; // rax
  void *v578; // rbx
  int v579; // eax
  SIZE_T v580; // rcx
  int v581; // eax
  SIZE_T v582; // rcx
  int v583; // eax
  HANDLE v584; // rax
  int v585; // ebx
  int v586; // eax
  int v587; // ecx
  unsigned int v588; // eax
  int v589; // eax
  unsigned int v590; // r9d
  unsigned int *v591; // rcx
  unsigned int v592; // r15d
  int v593; // r10d
  int v594; // r10d
  SIZE_T v595; // rax
  unsigned int v596; // ebx
  int v597; // esi
  HANDLE v598; // rax
  unsigned __int8 *v599; // rax
  unsigned int *v600; // rcx
  unsigned int v601; // r15d
  int v602; // r9d
  int v603; // r10d
  int v604; // r10d
  SIZE_T v605; // rax
  int v606; // r11d
  unsigned int v607; // eax
  LPVOID v608; // rsi
  FARPROC v609; // rbx
  signed int v610; // eax
  unsigned int v611; // r9d
  int v612; // eax
  _QWORD *v613; // r15
  int v614; // esi
  int v615; // edx
  int v616; // r9d
  size_t v617; // r10
  int v618; // edx
  int v619; // r9d
  SIZE_T v620; // r13
  int v621; // edx
  int v622; // r9d
  int v623; // edx
  int v624; // r9d
  SIZE_T v625; // r12
  int v626; // edx
  int v627; // r9d
  int v628; // r9d
  int v629; // r10d
  HANDLE v630; // rax
  _QWORD *v631; // rax
  _QWORD *v632; // rbx
  HANDLE v633; // rax
  void *v634; // rax
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // r13
  HANDLE v638; // rax
  void *v639; // rax
  void *v640; // r12
  HANDLE v641; // rax
  void *v642; // r12
  HANDLE v643; // rax
  void *v644; // r12
  HANDLE v645; // rax
  HANDLE v646; // rax
  void *v647; // rbx
  HANDLE v648; // rax
  void *v649; // rbx
  HANDLE v650; // rax
  void *v651; // rbx
  HANDLE v652; // rax
  HANDLE v653; // rax
  DirectUI *v654; // rbx
  int v655; // esi
  unsigned __int8 *v656; // r13
  __int64 v657; // r12
  size_t v658; // r12
  DirectUI *v659; // rax
  unsigned __int64 v660; // rdx
  DirectUI *v661; // r15
  unsigned __int8 *v662; // r10
  DirectUI *v663; // r9
  int v664; // r13d
  int v665; // r11d
  int v666; // r8d
  int v667; // ebx
  int v668; // eax
  unsigned int v669; // ebx
  unsigned int v670; // r11d
  int v671; // eax
  int v672; // eax
  size_t v673; // rax
  int v674; // esi
  _BYTE *v675; // r15
  unsigned __int8 *v676; // r12
  size_t v677; // rdx
  int v678; // r10d
  int v679; // r9d
  int v680; // eax
  int v681; // r10d
  int v682; // ebx
  int v683; // r9d
  int v684; // r11d
  int v685; // ebx
  unsigned int v686; // r11d
  int v687; // ebx
  int v688; // r11d
  int v689; // ebx
  int v690; // r11d
  int v691; // ebx
  int v692; // r11d
  unsigned int v693; // ebx
  int v694; // r11d
  int v695; // ebx
  int v696; // r11d
  unsigned int v697; // ebx
  int v698; // r11d
  int v699; // ebx
  int v700; // r11d
  int v701; // ebx
  int v702; // r11d
  int v703; // ebx
  int v704; // r11d
  int v705; // r8d
  size_t k; // rax
  int v707; // r12d
  HANDLE v708; // rax
  int v709; // edx
  int v710; // esi
  __int64 v711; // rdx
  unsigned int v712; // r11d
  SIZE_T v713; // r15
  int v714; // edx
  __int64 v715; // r9
  void *v716; // r10
  void *v717; // rbx
  void *v718; // r13
  SIZE_T v719; // r9
  SIZE_T v720; // r11
  int *v721; // r9
  SIZE_T v722; // r11
  int v723; // eax
  unsigned __int64 v724; // r9
  unsigned int v725; // r10d
  HANDLE v726; // rax
  void *v727; // r15
  HANDLE v728; // rax
  _QWORD *v729; // r15
  void *v730; // rbx
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  void *v739; // rbx
  HANDLE v740; // rax
  _QWORD *v741; // r15
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  unsigned int *v751; // rbx
  unsigned int v752; // r9d
  int v753; // r10d
  __int64 v754; // r11
  int *v755; // rax
  int v756; // r9d
  int v757; // r9d
  _QWORD *v758; // rax
  void *v759; // rbx
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  HANDLE v763; // rax
  HANDLE v764; // rax
  int v765; // ebx
  int *v766; // rcx
  void *v768; // [rsp+20h] [rbp-E0h]
  unsigned __int8 *v769; // [rsp+20h] [rbp-E0h]
  void *v770; // [rsp+28h] [rbp-D8h] BYREF
  void *v771; // [rsp+30h] [rbp-D0h] BYREF
  void *v772; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v773; // [rsp+40h] [rbp-C0h] BYREF
  void *v774; // [rsp+50h] [rbp-B0h] BYREF
  int v775; // [rsp+58h] [rbp-A8h]
  unsigned int v776; // [rsp+5Ch] [rbp-A4h]
  unsigned int v777; // [rsp+60h] [rbp-A0h]
  unsigned int v778; // [rsp+64h] [rbp-9Ch]
  unsigned int v779; // [rsp+68h] [rbp-98h]
  __int128 v780; // [rsp+70h] [rbp-90h] BYREF
  int v781; // [rsp+80h] [rbp-80h]
  LPVOID v782; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v783; // [rsp+90h] [rbp-70h]
  unsigned int v784; // [rsp+94h] [rbp-6Ch]
  SIZE_T v785; // [rsp+98h] [rbp-68h] BYREF
  void *v786; // [rsp+A0h] [rbp-60h] BYREF
  int v787; // [rsp+A8h] [rbp-58h]
  unsigned int v788; // [rsp+ACh] [rbp-54h] BYREF
  int v789; // [rsp+B0h] [rbp-50h]
  SIZE_T v790; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v791; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v792; // [rsp+C4h] [rbp-3Ch]
  unsigned int v793; // [rsp+C8h] [rbp-38h]
  __int128 v794; // [rsp+D0h] [rbp-30h]
  size_t pcchLength; // [rsp+E0h] [rbp-20h] BYREF
  void *v796; // [rsp+E8h] [rbp-18h]
  LPVOID v797; // [rsp+F0h] [rbp-10h]
  int v798; // [rsp+F8h] [rbp-8h]
  int v799; // [rsp+FCh] [rbp-4h]
  LPVOID v800; // [rsp+100h] [rbp+0h] BYREF
  int v801; // [rsp+108h] [rbp+8h]
  unsigned int v802; // [rsp+10Ch] [rbp+Ch] BYREF
  int v803; // [rsp+110h] [rbp+10h]
  unsigned int v804; // [rsp+114h] [rbp+14h]
  int v805; // [rsp+118h] [rbp+18h]
  LPVOID v806; // [rsp+120h] [rbp+20h]
  unsigned int v807; // [rsp+128h] [rbp+28h]
  LPVOID v808; // [rsp+130h] [rbp+30h]
  unsigned int v809; // [rsp+138h] [rbp+38h]
  int v810; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v811; // [rsp+140h] [rbp+40h] BYREF
  int v812; // [rsp+144h] [rbp+44h]
  unsigned int v813; // [rsp+148h] [rbp+48h]
  int v814; // [rsp+14Ch] [rbp+4Ch]
  int v815; // [rsp+150h] [rbp+50h]
  DirectUI *v816; // [rsp+158h] [rbp+58h]
  DirectUI *v817; // [rsp+160h] [rbp+60h]
  __int128 v818; // [rsp+168h] [rbp+68h]
  int v819; // [rsp+178h] [rbp+78h] BYREF
  int v820; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v821; // [rsp+188h] [rbp+88h]
  unsigned int v822; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v823; // [rsp+190h] [rbp+90h]
  unsigned int v824; // [rsp+194h] [rbp+94h]
  unsigned int v825; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v826; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v827; // [rsp+1A0h] [rbp+A0h]
  int v828; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v829; // [rsp+1B0h] [rbp+B0h]
  int v830; // [rsp+1B8h] [rbp+B8h] BYREF
  int v831; // [rsp+1C0h] [rbp+C0h]
  LPVOID v832; // [rsp+1C8h] [rbp+C8h]
  LPVOID v833; // [rsp+1D0h] [rbp+D0h]
  int v834; // [rsp+1D8h] [rbp+D8h]
  int v835; // [rsp+1DCh] [rbp+DCh]
  int v836; // [rsp+1E0h] [rbp+E0h]
  unsigned int v837; // [rsp+1E4h] [rbp+E4h]
  int v838; // [rsp+1E8h] [rbp+E8h]
  int v839; // [rsp+1ECh] [rbp+ECh]
  int v840; // [rsp+1F0h] [rbp+F0h]
  int v841; // [rsp+1F4h] [rbp+F4h]
  LPVOID v842; // [rsp+1F8h] [rbp+F8h]
  unsigned int v843; // [rsp+200h] [rbp+100h]
  void *v844; // [rsp+208h] [rbp+108h] BYREF
  LPVOID lpMem; // [rsp+210h] [rbp+110h]
  int v846; // [rsp+218h] [rbp+118h]
  int v847; // [rsp+21Ch] [rbp+11Ch]
  int v848; // [rsp+220h] [rbp+120h]
  int v849; // [rsp+224h] [rbp+124h]
  int v850; // [rsp+228h] [rbp+128h]
  int v851; // [rsp+22Ch] [rbp+12Ch]
  int v852; // [rsp+230h] [rbp+130h]
  int v853; // [rsp+234h] [rbp+134h]
  unsigned int v854; // [rsp+238h] [rbp+138h]
  int v855; // [rsp+23Ch] [rbp+13Ch]
  int v856; // [rsp+240h] [rbp+140h]
  size_t Size; // [rsp+248h] [rbp+148h]
  void *v858; // [rsp+250h] [rbp+150h]
  size_t v859; // [rsp+258h] [rbp+158h]
  unsigned __int64 v860; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v861; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v862; // [rsp+270h] [rbp+170h]
  size_t v863; // [rsp+278h] [rbp+178h]
  unsigned __int64 v864; // [rsp+280h] [rbp+180h]
  unsigned __int64 v865; // [rsp+288h] [rbp+188h]
  size_t v866; // [rsp+290h] [rbp+190h]
  size_t v867; // [rsp+298h] [rbp+198h]
  unsigned __int64 v868; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v869; // [rsp+2A8h] [rbp+1A8h]
  int v870; // [rsp+2ACh] [rbp+1ACh]
  __int64 *v871; // [rsp+2B0h] [rbp+1B0h]
  SIZE_T v872; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int8 *v873; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v874; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v875; // [rsp+2D0h] [rbp+1D0h]
  __int64 v876; // [rsp+2D8h] [rbp+1D8h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int8 *v878; // [rsp+2E8h] [rbp+1E8h]
  _QWORD *v879; // [rsp+2F0h] [rbp+1F0h]
  __int64 v880; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v881; // [rsp+300h] [rbp+200h]
  SIZE_T v882; // [rsp+308h] [rbp+208h]
  _DWORD *v883; // [rsp+310h] [rbp+210h]
  SIZE_T v884; // [rsp+318h] [rbp+218h]
  void *v885; // [rsp+320h] [rbp+220h]
  HMODULE hModule; // [rsp+328h] [rbp+228h] BYREF
  unsigned __int64 v887; // [rsp+330h] [rbp+230h]
  void *v888; // [rsp+338h] [rbp+238h]
  __int64 v889; // [rsp+340h] [rbp+240h]
  SIZE_T v890; // [rsp+348h] [rbp+248h]
  __int64 v891; // [rsp+350h] [rbp+250h]
  _DWORD *v892; // [rsp+358h] [rbp+258h]
  void *Src; // [rsp+360h] [rbp+260h]
  __int64 v894; // [rsp+368h] [rbp+268h]
  void *v895; // [rsp+370h] [rbp+270h]
  int *v896; // [rsp+378h] [rbp+278h]
  int v897; // [rsp+380h] [rbp+280h]
  SIZE_T v898; // [rsp+388h] [rbp+288h]
  unsigned int *v899; // [rsp+390h] [rbp+290h]
  _QWORD v900[2]; // [rsp+398h] [rbp+298h] BYREF
  int v901; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v902; // [rsp+3ACh] [rbp+2ACh]
  int v903; // [rsp+3B0h] [rbp+2B0h]
  _QWORD v904[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v905; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v906; // [rsp+3CCh] [rbp+2CCh]
  int v907; // [rsp+3D0h] [rbp+2D0h]
  int *v908; // [rsp+3D8h] [rbp+2D8h]
  _QWORD *v909; // [rsp+3E0h] [rbp+2E0h]
  __int64 v910; // [rsp+3E8h] [rbp+2E8h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v912; // [rsp+448h] [rbp+348h]
  int v913; // [rsp+450h] [rbp+350h]
  int v914; // [rsp+458h] [rbp+358h]

  v844 = 0LL;
  v799 = 0;
  v823 = 0;
  v800 = 0LL;
  v812 = 0;
  v821 = 0;
  v0 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v800, v0);
  v1 = 1;
  v858 = v800;
  if ( !v800 )
  {
    v2 = -2147024882;
LABEL_1027:
    v765 = dwBytes;
    goto LABEL_1028;
  }
  v773 = 0uLL;
  v3 = 0LL;
  v794 = 0uLL;
  v4 = 0LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v831 = 0;
  v801 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v798 = -1;
  v7 = 0LL;
  v8 = v6;
  if ( !v6 )
  {
    v2 = -1073741801;
    goto LABEL_610;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v768 = v8;
  v895 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v866 = 8LL;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v12 = v11;
  if ( !v11 )
  {
    v2 = -1073741801;
    v4 = 0LL;
    goto LABEL_610;
  }
  memcpy_0(v11, v895, v866);
  v13 = v866;
  v770 = v12;
  v868 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v14 = RtlUIntAdd(4u, 4, &v772);
  v15 = v787;
  v2 = v14;
  if ( v14 >= 0 )
    v15 = (int)v772;
  v787 = v15;
  if ( v14 < 0 )
    goto LABEL_25;
  v16 = RtlUIntAdd(0, v15, &dwBytes);
  v2 = v16 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_25;
  v17 = RtlUIntAdd(4u, v9, &v772);
  v2 = v17;
  if ( v17 >= 0 )
    v18 = (int)v772;
  v787 = v18;
  if ( v17 < 0 )
    goto LABEL_25;
  v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
  v2 = v20 | v19;
  if ( (v20 | v19) < 0 )
    goto LABEL_25;
  v21 = RtlUIntAdd(4u, v13, &v772);
  v2 = v21;
  if ( v21 >= 0 )
    v22 = (int)v772;
  v787 = v22;
  if ( v21 < 0 )
    goto LABEL_25;
  v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
  v2 = v24 | v23;
  if ( (v24 | v23) < 0 )
    goto LABEL_25;
  v25 = RtlUIntAdd(4u, 8, &v772);
  v2 = v25;
  if ( v25 >= 0 )
    v26 = (int)v772;
  v787 = v26;
  if ( v25 < 0 || (v27 = RtlUIntAdd(dwBytes, v26, &dwBytes), v2 = v29 | v27, (v29 | v27) < 0) )
  {
LABEL_25:
    v3 = v8;
    v4 = v12;
    goto LABEL_610;
  }
  v30 = StringCchLengthW(L"TerminalServices-RemoteConnectionManager-AllowMultipleSessions", v28, &pcchLength);
  v7 = 0LL;
  if ( v30 < 0 )
  {
    v2 = -1073741762;
    goto LABEL_25;
  }
  v31 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v772);
  v2 = v31;
  if ( v31 >= 0 )
    v32 = (int)v772;
  v787 = v32;
  if ( v31 < 0 )
    goto LABEL_25;
  v33 = RtlUIntAdd(dwBytes, v32, &dwBytes);
  v2 = v33 | 0x10000000;
  if ( v33 < 0 )
    goto LABEL_25;
  v34 = RtlUIntAdd(4u, 4, &v772);
  v2 = v34;
  if ( v34 >= 0 )
    v35 = (int)v772;
  v787 = v35;
  if ( v34 < 0 )
    goto LABEL_25;
  v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
  v2 = v37 | v36;
  if ( (v37 | v36) < 0 )
    goto LABEL_25;
  v38 = RtlUIntAdd(4u, 4, &v772);
  v2 = v38;
  if ( v38 >= 0 )
    v39 = (int)v772;
  v787 = v39;
  if ( v38 < 0 )
    goto LABEL_25;
  v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
  v2 = v41 | v40;
  if ( (v41 | v40) < 0 )
    goto LABEL_25;
  DWORD1(v773) = dwBytes;
  v42 = dwBytes;
  v43 = GetProcessHeap();
  v44 = HeapAlloc(v43, 8u, v42);
  v7 = 0LL;
  if ( !v44 )
  {
    v2 = -1073741801;
    goto LABEL_25;
  }
  *((_QWORD *)&v773 + 1) = v44;
  LODWORD(v773) = 0;
  v830 = 0;
  if ( &v830 )
  {
    v2 = RtlULongLongAdd((unsigned __int64)v44, 4LL, &v786);
    if ( v2 >= 0 )
    {
      if ( v46 + 2 > (_DWORD *)((char *)v46 + DWORD1(v773)) )
      {
LABEL_43:
        v2 = -1073741789;
        goto LABEL_25;
      }
      v47 = v786;
      *v46 = v45;
      *v47 = v830;
      LODWORD(v773) = v773 + 1;
    }
  }
  else
  {
    v2 = -1073741811;
  }
  if ( v2 < 0 )
    goto LABEL_25;
  if ( (_DWORD)v9 )
  {
    if ( *((unsigned __int8 **)&v773 + 1) == v7 )
    {
      v48 = RtlUIntAdd(4u, v9, &dwBytes);
      v45 = v807;
      v2 = v48;
      if ( v48 >= 0 )
        v45 = (unsigned int)dwBytes;
      v807 = v45;
      if ( v48 >= 0 )
      {
        v2 = RtlUIntAdd(DWORD1(v773), v45, (_DWORD *)&v773 + 1);
        if ( v2 >= 0 )
        {
          LODWORD(v773) = v773 + 1;
          goto LABEL_65;
        }
      }
    }
    else
    {
      v49 = (int *)*((_QWORD *)&v773 + 1);
      v774 = (void *)*((_QWORD *)&v773 + 1);
      if ( (unsigned int)v773 <= (unsigned int)v7 )
      {
LABEL_60:
        v2 = RtlULongLongAdd((unsigned __int64)v49, 4LL, &v786);
        if ( v2 < 0 )
          goto LABEL_64;
        if ( (unsigned __int64)v54 + v9 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          goto LABEL_43;
        v55 = v786;
        *v54 = v9;
        memcpy_0(v55, v8, v9);
        LODWORD(v773) = v773 + 1;
      }
      else
      {
        while ( 1 )
        {
          v50 = RtlUIntAdd(4u, *v49, &dwBytes);
          v2 = v50;
          if ( v50 >= 0 )
            v52 = dwBytes;
          v807 = v52;
          if ( v50 < 0 )
            break;
          v2 = RtlULongLongAdd(v51, v52, &v774);
          if ( v2 < 0 )
            break;
          v49 = (int *)v774;
          if ( v53 + 1 >= (unsigned int)v773 )
            goto LABEL_60;
        }
      }
      v7 = 0LL;
    }
  }
  else
  {
    v2 = -1073741811;
  }
LABEL_64:
  if ( v2 < 0 )
    goto LABEL_25;
LABEL_65:
  if ( !v13 )
  {
    v2 = -1073741811;
    goto LABEL_83;
  }
  if ( *((unsigned __int8 **)&v773 + 1) != v7 )
  {
    v58 = (int *)*((_QWORD *)&v773 + 1);
    v774 = (void *)*((_QWORD *)&v773 + 1);
    if ( (unsigned int)v773 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v59 = RtlUIntAdd(4u, *v58, &dwBytes);
        v2 = v59;
        if ( v59 >= 0 )
          v62 = dwBytes;
        v804 = v62;
        if ( v59 < 0 )
          break;
        v2 = RtlULongLongAdd(v61, v62, &v774);
        if ( v2 < 0 )
          goto LABEL_82;
        v58 = (int *)v774;
        if ( v63 + 1 >= (unsigned int)v773 )
          goto LABEL_79;
      }
      v7 = 0LL;
      v56 = v60;
      goto LABEL_87;
    }
LABEL_79:
    v2 = RtlULongLongAdd((unsigned __int64)v58, 4LL, &v786);
    if ( v2 < 0 )
    {
      v56 = v45;
      goto LABEL_87;
    }
    if ( (unsigned __int64)v64 + v13 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
      goto LABEL_43;
    v65 = v786;
    *v64 = v13;
    memcpy_0(v65, v12, v13);
    LODWORD(v773) = v773 + 1;
LABEL_82:
    v7 = 0LL;
LABEL_83:
    v56 = 4LL;
    goto LABEL_87;
  }
  v56 = 4LL;
  v57 = RtlUIntAdd(4u, v13, &dwBytes);
  v45 = v804;
  v2 = v57;
  if ( v57 >= 0 )
    v45 = (unsigned int)dwBytes;
  v804 = v45;
  if ( v57 >= 0 )
  {
    v2 = RtlUIntAdd(DWORD1(v773), v45, (_DWORD *)&v773 + 1);
    if ( v2 >= 0 )
    {
      LODWORD(v773) = v773 + 1;
      goto LABEL_88;
    }
  }
LABEL_87:
  if ( v2 < 0 )
    goto LABEL_104;
LABEL_88:
  v860 = v868;
  if ( !&v860 )
  {
    v2 = -1073741811;
    goto LABEL_108;
  }
  if ( *((unsigned __int8 **)&v773 + 1) != v7 )
  {
    v67 = (int *)*((_QWORD *)&v773 + 1);
    v774 = (void *)*((_QWORD *)&v773 + 1);
    if ( (unsigned int)v773 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v68 = RtlUIntAdd(v56, *v67, &dwBytes);
        v2 = v68;
        if ( v68 >= 0 )
          v70 = dwBytes;
        v813 = v70;
        if ( v68 < 0 )
          break;
        v2 = RtlULongLongAdd(v69, v70, &v774);
        if ( v2 < 0 )
          break;
        v67 = (int *)v774;
        if ( v71 + 1 >= (unsigned int)v773 )
          goto LABEL_101;
      }
      v7 = 0LL;
      goto LABEL_108;
    }
LABEL_101:
    v2 = RtlULongLongAdd((unsigned __int64)v67, v56, &v786);
    if ( v2 < 0 )
      goto LABEL_108;
    if ( (unsigned __int64)(v72 + 3) <= *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
    {
      v73 = v786;
      *v72 = 8;
      *v73 = v860;
      LODWORD(v773) = v773 + 1;
      goto LABEL_108;
    }
    v2 = -1073741789;
LABEL_104:
    v3 = v8;
    goto LABEL_609;
  }
  v66 = RtlUIntAdd(v56, 8, &dwBytes);
  v45 = v813;
  v2 = v66;
  if ( v66 >= 0 )
    v45 = (unsigned int)dwBytes;
  v813 = v45;
  if ( v66 >= 0 )
  {
    v2 = RtlUIntAdd(DWORD1(v773), v45, (_DWORD *)&v773 + 1);
    if ( v2 >= 0 )
    {
      LODWORD(v773) = v773 + 1;
      goto LABEL_109;
    }
  }
LABEL_108:
  if ( v2 < 0 )
    goto LABEL_104;
LABEL_109:
  v74 = StringCchLengthW(L"TerminalServices-RemoteConnectionManager-AllowMultipleSessions", v45, &dwBytes);
  v7 = 0LL;
  if ( v74 < 0 )
  {
    v2 = -1073741762;
    goto LABEL_608;
  }
  v2 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
  if ( v2 >= 0 )
  {
    v75 = 2 * dwBytes;
    if ( L"TerminalServices-RemoteConnectionManager-AllowMultipleSessions" )
    {
      if ( !v75 )
        goto LABEL_114;
    }
    else if ( v75 )
    {
LABEL_114:
      v2 = -1073741811;
LABEL_115:
      v7 = 0LL;
      goto LABEL_116;
    }
    if ( *((unsigned __int8 **)&v773 + 1) == v7 )
    {
      v78 = RtlUIntAdd(v56, v75, &dwBytes);
      v79 = v815;
      v2 = v78;
      if ( v78 >= 0 )
        v79 = dwBytes;
      v815 = v79;
      if ( v78 >= 0 )
      {
        v2 = RtlUIntAdd(DWORD1(v773), v79, (_DWORD *)&v773 + 1);
        if ( v2 >= 0 )
        {
          LODWORD(v773) = v773 + 1;
          v2 = v80;
        }
      }
    }
    else
    {
      v81 = (int)v7;
      v82 = (int *)*((_QWORD *)&v773 + 1);
      v774 = (void *)*((_QWORD *)&v773 + 1);
      if ( (unsigned int)v773 <= (unsigned int)v7 )
      {
LABEL_137:
        v2 = RtlULongLongAdd((unsigned __int64)v82, v56, &v786);
        if ( v2 >= 0 )
        {
          if ( (unsigned __int64)v86 + v87 + 4 <= *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          {
            v88 = v786;
            *v86 = v87;
            memcpy_0(v88, L"TerminalServices-RemoteConnectionManager-AllowMultipleSessions", (unsigned int)v87);
            LODWORD(v773) = v773 + 1;
          }
          else
          {
            v2 = -1073741789;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v83 = RtlUIntAdd(v56, *v82, &dwBytes);
          v2 = v83;
          if ( v83 >= 0 )
            v85 = dwBytes;
          v815 = v85;
          if ( v83 < 0 )
            break;
          v2 = RtlULongLongAdd(v84, v85, &v774);
          if ( v2 < 0 )
            break;
          v82 = (int *)v774;
          if ( ++v81 >= (unsigned int)v773 )
            goto LABEL_137;
        }
      }
    }
    goto LABEL_115;
  }
LABEL_116:
  if ( v2 < 0 )
    goto LABEL_608;
  v819 = v812;
  if ( &v819 )
  {
    if ( *((unsigned __int8 **)&v773 + 1) == v7 )
    {
      v76 = RtlUIntAdd(v56, v56, &dwBytes);
      v77 = v810;
      v2 = v76;
      if ( v76 >= 0 )
        v77 = dwBytes;
      v810 = v77;
      if ( v76 >= 0 )
      {
        v2 = RtlUIntAdd(DWORD1(v773), v77, (_DWORD *)&v773 + 1);
        if ( v2 >= 0 )
        {
          LODWORD(v773) = v773 + 1;
          goto LABEL_154;
        }
      }
    }
    else
    {
      v89 = (int *)*((_QWORD *)&v773 + 1);
      v774 = (void *)*((_QWORD *)&v773 + 1);
      if ( (unsigned int)v773 <= (unsigned int)v7 )
      {
LABEL_147:
        v2 = RtlULongLongAdd((unsigned __int64)v89, v56, &v786);
        if ( v2 >= 0 )
        {
          if ( (unsigned __int64)(v94 + 2) > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
            goto LABEL_149;
          v95 = v786;
          *v94 = v56;
          *v95 = v819;
          LODWORD(v773) = v773 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v90 = RtlUIntAdd(v56, *v89, &dwBytes);
          v2 = v90;
          if ( v90 >= 0 )
            v92 = dwBytes;
          v810 = v92;
          if ( v90 < 0 )
            break;
          v2 = RtlULongLongAdd(v91, v92, &v774);
          if ( v2 < 0 )
            break;
          v89 = (int *)v774;
          if ( v93 + 1 >= (unsigned int)v773 )
            goto LABEL_147;
        }
        v7 = 0LL;
      }
    }
  }
  else
  {
    v2 = -1073741811;
  }
  if ( v2 < 0 )
    goto LABEL_608;
LABEL_154:
  v820 = v56;
  if ( !&v820 )
  {
    v2 = -1073741811;
    goto LABEL_172;
  }
  if ( *((unsigned __int8 **)&v773 + 1) == v7 )
  {
    v96 = RtlUIntAdd(v56, v56, &dwBytes);
    v97 = v805;
    v2 = v96;
    if ( v96 >= 0 )
      v97 = dwBytes;
    v805 = v97;
    if ( v96 >= 0 )
    {
      v2 = RtlUIntAdd(DWORD1(v773), v97, (_DWORD *)&v773 + 1);
      if ( v2 >= 0 )
      {
        LODWORD(v773) = v773 + 1;
        goto LABEL_173;
      }
    }
    goto LABEL_172;
  }
  v98 = (int *)*((_QWORD *)&v773 + 1);
  v774 = (void *)*((_QWORD *)&v773 + 1);
  if ( (unsigned int)v773 > (unsigned int)v7 )
  {
    while ( 1 )
    {
      v99 = RtlUIntAdd(v56, *v98, &dwBytes);
      v2 = v99;
      if ( v99 >= 0 )
        v101 = dwBytes;
      v805 = v101;
      if ( v99 < 0 )
        break;
      v2 = RtlULongLongAdd(v100, v101, &v774);
      if ( v2 < 0 )
        break;
      v98 = (int *)v774;
      if ( v102 + 1 >= (unsigned int)v773 )
        goto LABEL_167;
    }
    v7 = 0LL;
    goto LABEL_172;
  }
LABEL_167:
  v2 = RtlULongLongAdd((unsigned __int64)v98, v56, &v786);
  if ( v2 >= 0 )
  {
    if ( (unsigned __int64)(v103 + 2) <= *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
    {
      v104 = v786;
      *v103 = v56;
      *v104 = v820;
      LODWORD(v773) = v773 + 1;
      goto LABEL_172;
    }
LABEL_149:
    v2 = -1073741789;
    goto LABEL_608;
  }
LABEL_172:
  if ( v2 < 0 )
    goto LABEL_608;
LABEL_173:
  v105 = RtlUIntAdd(v56, v56, &dwBytes);
  v107 = v789;
  v2 = v105;
  if ( v105 >= 0 )
    v107 = dwBytes;
  v789 = v107;
  if ( v105 < 0 )
    goto LABEL_198;
  LODWORD(dwBytes) = v107;
  v108 = RtlUIntAdd(v106, 8, &v772);
  v110 = v109;
  v2 = v108;
  if ( v108 >= 0 )
    v110 = (int)v772;
  v789 = v110;
  if ( v108 < 0 )
  {
LABEL_198:
    v7 = 0LL;
LABEL_199:
    v120 = dwBytes;
    goto LABEL_200;
  }
  v111 = RtlUIntAdd(v109, v110, &dwBytes);
  v7 = 0LL;
  v2 = v111;
  if ( v111 < 0 )
    goto LABEL_199;
  v112 = RtlUIntAdd(v56, v56, &v772);
  v2 = v112;
  if ( v112 >= 0 )
    v113 = (int)v772;
  v789 = v113;
  if ( v112 < 0 )
    goto LABEL_199;
  v2 = RtlUIntAdd(dwBytes, v113, &dwBytes);
  if ( v2 < 0 )
    goto LABEL_199;
  v114 = RtlUIntAdd(v56, v56, &v772);
  v2 = v114;
  if ( v114 >= 0 )
    v115 = (int)v772;
  v789 = v115;
  if ( v114 < 0 )
    goto LABEL_199;
  v2 = RtlUIntAdd(dwBytes, v115, &dwBytes);
  if ( v2 < 0 )
    goto LABEL_199;
  v116 = RtlUIntAdd(v56, v56, &v772);
  v2 = v116;
  if ( v116 >= 0 )
    v117 = (int)v772;
  v789 = v117;
  if ( v116 < 0 )
    goto LABEL_199;
  v2 = RtlUIntAdd(dwBytes, v117, &dwBytes);
  if ( v2 < 0 )
    goto LABEL_199;
  v118 = RtlUIntAdd(v56, v56, &v772);
  v2 = v118;
  if ( v118 >= 0 )
    v119 = (int)v772;
  v789 = v119;
  if ( v118 < 0 )
    goto LABEL_199;
  v2 = RtlUIntAdd(dwBytes, v119, &dwBytes);
  v120 = dwBytes;
  if ( v2 >= 0 )
    v120 = dwBytes;
LABEL_200:
  v781 = v120;
  if ( v2 < 0 )
    goto LABEL_608;
  v121 = v7;
  pcchLength = (size_t)v7;
  v122 = (unsigned int)v7;
  v833 = v7;
  v797 = v7;
  v123 = (int)v7;
  LODWORD(v796) = (_DWORD)v7;
  v806 = v7;
  v783 = (unsigned int)v7;
  v808 = v7;
  v782 = v7;
  v793 = (unsigned int)v7;
  v862 = __rdtsc();
  v791 = 8;
  v124 = RtlUIntAdd(8u, SDWORD1(v773), &v791);
  if ( v124 >= 0 )
  {
    v125 = (v791 + 7) & 0xFFFFFFF8;
    if ( v125 >= v791 )
    {
      v791 = (v791 + 7) & 0xFFFFFFF8;
      v126 = v125;
      v127 = GetProcessHeap();
      v128 = (char *)HeapAlloc(v127, 8u, v126);
      v7 = 0LL;
      v129 = v128;
      if ( v128 )
      {
        dwBytes = (SIZE_T)v128;
        *(_DWORD *)v128 = v773;
        v124 = RtlULongLongAdd((unsigned __int64)v128, 4LL, &dwBytes);
        if ( v124 >= 0 )
        {
          v131 = dwBytes;
          *(_DWORD *)dwBytes = DWORD1(v773);
          v124 = RtlULongLongAdd(v131, v130, &dwBytes);
          if ( v124 >= 0 )
          {
            *(_QWORD *)&v129[v791 - 8] = v862;
            memcpy_0((void *)dwBytes, *((const void **)&v773 + 1), DWORD1(v773));
            v122 = v791;
            v7 = 0LL;
            v121 = (unsigned __int8 *)v129;
            pcchLength = (size_t)v129;
            v129 = 0LL;
          }
        }
        if ( v129 )
        {
          v132 = GetProcessHeap();
          HeapFree(v132, 0, v129);
          v7 = 0LL;
        }
      }
      else
      {
        v124 = -1073741801;
      }
    }
    else
    {
      v124 = -1073741675;
    }
  }
  v2 = v124 | 0x10000000;
  if ( v2 < 0 )
    goto LABEL_483;
  v871 = (__int64 *)v7;
  v133 = v7;
  v889 = (__int64)v7;
  v873 = v7;
  v891 = (__int64)v7;
  lpMem = v7;
  v898 = (SIZE_T)v7;
  v774 = v7;
  if ( v121 )
  {
    v135 = v122;
    v771 = (void *)v122;
    if ( v122
      && (v790 = v122 + 8LL, v136 = DirectUI::HAlloc((DirectUI *)v790), v7 = 0LL, v772 = v136, (v137 = v136) != 0LL) )
    {
      v138 = 0;
      for ( i = 0LL; i < v122; ++i )
        v138 ^= v121[i];
      v140 = -1;
      v778 = 0;
      v914 = -1;
      v141 = v121;
      LODWORD(dwBytes) = 0;
      v142 = v136;
      v143 = 0;
      v144 = 0;
      v145 = v122 & 7;
      if ( (v122 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v146 = 0;
        v147 = 56;
        do
        {
          v148 = *v141;
          if ( v143 >= 4 )
            v144 |= v148 << v147;
          else
            v146 |= v148 << (v147 - 32);
          ++v141;
          ++v143;
          v147 -= 8;
        }
        while ( v143 < v145 );
        LODWORD(dwBytes) = v146;
        v143 = v146 ^ 0xE50112F9;
        v149 = v144 ^ 0x654C284A;
        v778 = v146 ^ 0xE50112F9;
        v150 = 0;
        v914 = v144 ^ 0x654C284A;
        if ( (v135 & 7) != 0 )
        {
          do
          {
            if ( v150 >= 4 )
            {
              v149 = __ROL4__(v149, 8);
              *v142 = v149;
            }
            else
            {
              v143 = __ROL4__(v143, 8);
              *v142 = v143;
            }
            ++v142;
            ++v150;
          }
          while ( v150 < v145 );
          v143 = v778;
          v149 = v914;
        }
        v151 = v145 - 4;
        if ( v145 - 4 <= 0 )
        {
          v914 = 0;
          v140 = 0;
          if ( v151 < 0 )
          {
            v143 = (unsigned int)v143 >> (-8 * v151) << (-8 * v151);
            v778 = v143;
          }
        }
        else
        {
          v140 = v149 >> (8 * (4 - v151)) << (8 * (4 - v151));
          v914 = v140;
        }
      }
      v152 = v135 >> 3;
      if ( v135 >> 3 )
      {
        v153 = dwBytes;
        v154 = v142 + 7;
        v155 = v141 + 2;
        do
        {
          v156 = *(v155 - 1) | (*(v155 - 2) << 8);
          v157 = v155[2] << 8;
          v158 = *v155;
          v155 += 8;
          v159 = *(v155 - 7) | ((v158 | (v156 << 8)) << 8);
          v160 = *(v155 - 3) | ((*(v155 - 4) | ((*(v155 - 5) | v157) << 8)) << 8);
          v161 = v160 ^ v140;
          v162 = v159 ^ (__ROR4__(v161, 15) + 1219 * __ROR4__(v161 ^ 0xB68EEDF9, 2)) ^ v143;
          v163 = __ROL4__(v162, 4) ^ (53745 * __ROR4__(v162 + 1232146951, 11)) ^ v161;
          v164 = (60921 * __ROR4__(v163 + 772733757, 8) - __ROR4__(v163, 16)) ^ v162;
          v165 = (__ROL4__(v164, 11) + 46734 * __ROL4__(v164 ^ 0x4C3, 4)) ^ v163;
          v166 = (1219 * __ROL4__(v165 ^ 0xB68E, 2) - __ROL4__(v165, 13)) ^ v164;
          v167 = (v166 >> 11) ^ (53745 * (v166 ^ 0xEDF9)) ^ v165;
          v168 = (v167 >> 12) ^ (60921 * __ROL4__(v167 - 53745, 4)) ^ v166;
          v169 = (1219 * (__ROR4__(v168, 11) - 46734)) ^ v167;
          v170 = (__ROR4__(v169, 1) + 1219 * __ROR4__(-1232146951 - v169, 14)) ^ v168;
          v171 = v170 ^ v169 ^ 0x677FE93A;
          v172 = (60921 * __ROL4__(v171 ^ 0xD1F104C3, 1) - (v171 >> 1)) ^ v170;
          v173 = (-772733757 - (v172 ^ 0xB68EEDF9)) ^ v171;
          v174 = (v173 >> 15) ^ (1219 * __ROL4__(v173 - 60921, 3)) ^ v172;
          v175 = (53745 * (v174 - 60921) - (v174 >> 13)) ^ v173;
          v176 = __ROR4__(v175, 11) ^ (60921 * __ROR4__(-772733757 - v175, 9)) ^ v174;
          v177 = (v176 + 772687023) ^ v175;
          v178 = (1219 * (v177 ^ 0xD1F1) - __ROR4__(v177, 7)) ^ v176;
          v179 = (53745 * __ROL4__(v178 ^ 0xB68E, 4) - __ROR4__(v178, 16)) ^ v177;
          v180 = (__ROR4__(v179, 4) + 60921 * __ROR4__(-772733757 - v179, 10)) ^ v178;
          v181 = __ROR4__(v180, 9) ^ (46734 * __ROR4__(v180 + 772733757, 4)) ^ v179;
          v182 = (1219 * __ROL4__(v181 ^ 0xB68EEDF9, 8) - __ROL4__(v181, 2)) ^ v180;
          v183 = (53745 * __ROR4__(-1232146951 - v182, 11) - __ROR4__(v182, 12)) ^ v181;
          v184 = (v183 >> 8) ^ (60921 * (v183 ^ 0xD1F1)) ^ v182;
          v778 = v153 ^ v184;
          v153 = v159;
          v914 = v144 ^ v184 ^ v183 ^ 0x677FE93A;
          v144 = v160;
          *(v154 - 4) = v778;
          v778 = __ROR4__(v778, 8);
          *v154 = v914;
          v154 += 8;
          v914 = __ROR4__(v914, 8);
          *(v154 - 13) = v778;
          v778 = __ROR4__(v778, 8);
          *(v154 - 9) = v914;
          v914 = __ROR4__(v914, 8);
          *(v154 - 14) = v778;
          v778 = __ROR4__(v778, 8);
          *(v154 - 10) = v914;
          v914 = __ROR4__(v914, 8);
          *(v154 - 15) = v778;
          *(v154 - 11) = v914;
          v143 = __ROR4__(v778, 8);
          v140 = __ROR4__(v914, 8);
          v778 = v143;
          v914 = v140;
          --v152;
        }
        while ( v152 );
        v133 = v774;
        v135 = (unsigned __int64)v771;
        v137 = (char *)v772;
      }
      *(_QWORD *)&v137[v135] = v138;
      v185 = v790;
      v898 = v790;
      lpMem = v137;
      v871 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v889 = 8LL;
      v891 = 160LL;
      v873 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v186 = GetProcessHeap();
      v187 = HeapAlloc(v186, 8u, 0x30uLL);
      v7 = 0LL;
      v188 = v187;
      if ( v187 )
      {
        *v187 = v185;
        v189 = GetProcessHeap();
        v190 = HeapAlloc(v189, 8u, v185);
        v7 = 0LL;
        if ( !v190 )
          goto LABEL_241;
        *((_QWORD *)v188 + 1) = v190;
        memcpy_0(v190, v137, v185);
        v188[4] = 160;
        v191 = GetProcessHeap();
        v192 = HeapAlloc(v191, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v192 )
          goto LABEL_241;
        *((_QWORD *)v188 + 3) = v192;
        *v192 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v192[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v192[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v192[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v192[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v192[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v192[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v192[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v192[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v192[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v188[8] = 8;
        v193 = GetProcessHeap();
        v194 = HeapAlloc(v193, 8u, 8uLL);
        v7 = 0LL;
        if ( v194 )
        {
          *((_QWORD *)v188 + 5) = v194;
          v133 = v188;
          *v194 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v134 = 0;
          v188 = 0LL;
        }
        else
        {
LABEL_241:
          v134 = -1073741801;
        }
        if ( v188 )
        {
          v195 = (void *)*((_QWORD *)v188 + 1);
          if ( v195 )
          {
            v196 = GetProcessHeap();
            HeapFree(v196, 0, v195);
            *((_QWORD *)v188 + 1) = 0LL;
          }
          v197 = (void *)*((_QWORD *)v188 + 3);
          if ( v197 )
          {
            v198 = GetProcessHeap();
            HeapFree(v198, 0, v197);
            *((_QWORD *)v188 + 3) = 0LL;
          }
          v199 = (void *)*((_QWORD *)v188 + 5);
          if ( v199 )
          {
            v200 = GetProcessHeap();
            HeapFree(v200, 0, v199);
            *((_QWORD *)v188 + 5) = 0LL;
          }
          v201 = GetProcessHeap();
          HeapFree(v201, 0, v188);
          v7 = 0LL;
        }
      }
      else
      {
        v134 = -1073741801;
      }
      if ( v134 >= 0 )
      {
        v833 = v133;
        v133 = 0LL;
      }
    }
    else
    {
      v134 = -1073741823;
    }
    v202 = lpMem;
    if ( lpMem )
    {
      v203 = GetProcessHeap();
      HeapFree(v203, 0, v202);
      v7 = 0LL;
      lpMem = 0LL;
    }
    if ( v133 )
    {
      v204 = (void *)v133[1];
      if ( v204 )
      {
        v205 = GetProcessHeap();
        HeapFree(v205, 0, v204);
        v133[1] = 0LL;
      }
      v206 = (void *)v133[3];
      if ( v206 )
      {
        v207 = GetProcessHeap();
        HeapFree(v207, 0, v206);
        v133[3] = 0LL;
      }
      v208 = (void *)v133[5];
      if ( v208 )
      {
        v209 = GetProcessHeap();
        HeapFree(v209, 0, v208);
        v133[5] = 0LL;
      }
      v210 = GetProcessHeap();
      HeapFree(v210, 0, v133);
      v7 = 0LL;
    }
    v123 = (int)v796;
  }
  else
  {
    v134 = -1073741811;
  }
  v2 = v134 | 0x10000000;
  if ( v2 < 0 )
    goto LABEL_483;
  v211 = (const void **)v833;
  LODWORD(dwBytes) = 4;
  v212 = RtlUIntAdd(4u, *(_DWORD *)v833, &dwBytes);
  if ( v212 < 0
    || (v212 = RtlUIntAdd(dwBytes, 4, &dwBytes), v212 < 0)
    || (v212 = RtlUIntAdd(dwBytes, *((_DWORD *)v211 + 4), &dwBytes), v212 < 0)
    || (v212 = RtlUIntAdd(dwBytes, 4, &dwBytes), v212 < 0) )
  {
    v213 = v814;
  }
  else
  {
    v212 = RtlUIntAdd(dwBytes, *((_DWORD *)v211 + 8), &dwBytes);
    v213 = v814;
    if ( v212 >= 0 )
      v213 = dwBytes;
    v814 = v213;
  }
  if ( v212 >= 0 )
  {
    v214 = v213;
    v215 = GetProcessHeap();
    v216 = HeapAlloc(v215, 8u, v214);
    v7 = 0LL;
    v217 = v216;
    if ( v216 )
    {
      dwBytes = (SIZE_T)v216;
      *v216 = *(_DWORD *)v211;
      v212 = RtlULongLongAdd((unsigned __int64)v216, 4LL, &dwBytes);
      if ( v212 >= 0 )
      {
        memcpy_0((void *)dwBytes, v211[1], *(unsigned int *)v211);
        v218 = RtlULongLongAdd(dwBytes, *(unsigned int *)v211, &dwBytes);
        v7 = 0LL;
        v212 = v218;
        if ( v218 >= 0 )
        {
          v219 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v211 + 4);
          v212 = RtlULongLongAdd(v219, 4LL, &dwBytes);
          if ( v212 >= 0 )
          {
            memcpy_0((void *)dwBytes, v211[3], *((unsigned int *)v211 + 4));
            v220 = RtlULongLongAdd(dwBytes, *((unsigned int *)v211 + 4), &dwBytes);
            v7 = 0LL;
            v212 = v220;
            if ( v220 >= 0 )
            {
              v221 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v211 + 8);
              v212 = RtlULongLongAdd(v221, 4LL, &dwBytes);
              if ( v212 >= 0 )
              {
                memcpy_0((void *)dwBytes, v211[5], *((unsigned int *)v211 + 8));
                v222 = RtlULongLongAdd(dwBytes, *((unsigned int *)v211 + 8), &dwBytes);
                v7 = 0LL;
                v212 = v222;
                if ( v222 >= 0 )
                {
                  v123 = v814;
                  v797 = v217;
                  v217 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v217 )
      {
        v223 = GetProcessHeap();
        HeapFree(v223, 0, v217);
        v7 = 0LL;
      }
    }
    else
    {
      v212 = -1073741801;
    }
  }
  v2 = v212 | 0x10000000;
  if ( v2 < 0 )
    goto LABEL_483;
  v224 = (int)v7;
  v875 = (SIZE_T)v7;
  v846 = (int)v7;
  v839 = (int)v7;
  v890 = (SIZE_T)v7;
  v802 = 8;
  v225 = RtlUIntAdd(8u, v781, &v802);
  v2 = v225 | 0x10000000;
  if ( v225 < 0 )
  {
LABEL_332:
    if ( v2 < 0 )
      goto LABEL_483;
    v244 = v783;
    v245 = (int)v7;
    v246 = GetProcessHeap();
    v247 = (unsigned int *)HeapAlloc(v246, 8u, v244);
    v7 = 0LL;
    if ( v247 )
    {
      v248 = v247;
      v806 = v247;
    }
    else
    {
      v248 = (unsigned int *)v806;
      v245 = -1073741801;
    }
    v2 = v245 | 0x10000000;
    if ( v2 < 0 )
      goto LABEL_483;
    v249 = v797;
    if ( !v797 || !v248 )
    {
      v2 = -2147024809;
      goto LABEL_483;
    }
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v906 = v783;
      v904[0] = v249;
      v905 = v123;
      v904[1] = v248;
      v907 = 0;
      v253 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v904);
      v252 = v783;
      v7 = 0LL;
      v2 = v253 | 0x10000000;
      if ( v253 >= 0 )
        v252 = v906;
      v783 = v252;
    }
    else
    {
      LastError = GetLastError();
      v7 = 0LL;
      v2 = LastError;
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      if ( v2 >= 0 )
        v2 = -2147467259;
      v252 = v783;
    }
    if ( v2 == -805306333 )
    {
      v2 = -2147024774;
      goto LABEL_483;
    }
    if ( v2 < 0 )
      goto LABEL_483;
    LODWORD(dwBytes) = 0;
    v254 = 0LL;
    v771 = v248;
    if ( v252 < 4 )
      goto LABEL_354;
    v256 = *v248;
    v255 = RtlULongLongAdd((unsigned __int64)v248, 4LL, &v771);
    if ( v255 < 0 || (v255 = RtlUIntAdd(0, v257, &dwBytes), v255 < 0) )
    {
LABEL_407:
      v2 = v255 | 0x10000000;
      if ( v2 < 0 )
        goto LABEL_483;
      v297 = (DirectUI *)v7;
      v817 = (DirectUI *)v7;
      v298 = (int)v7;
      v864 = (unsigned __int64)v7;
      if ( !v808
        || (v299 = (unsigned __int8 *)*((_QWORD *)v808 + 1), (v771 = v299) == 0LL)
        || *(_DWORD *)v808 == (_DWORD)v7 )
      {
        v298 = -1073741811;
        goto LABEL_448;
      }
      if ( *(_DWORD *)v808 )
      {
        v300 = *(unsigned int *)v808 - 8LL;
        v790 = v300;
        v301 = DirectUI::HAlloc((DirectUI *)v300);
        v7 = 0LL;
        v774 = v301;
        v303 = (DirectUI *)v301;
        if ( v301 )
        {
          LOBYTE(v302) = 0;
          LOBYTE(dwBytes) = 0;
          v777 = 0;
          v304 = v299;
          v781 = 0;
          v305 = v301;
          v306 = 0;
          v307 = v300 & 7;
          if ( (v300 & 7) != 0 )
          {
            v912 = -1;
            v308 = 0;
            v309 = 0;
            v310 = 56;
            do
            {
              v311 = *v304;
              if ( v306 >= 4 )
                v308 |= v311 << v310;
              else
                v309 |= v311 << (v310 - 32);
              ++v304;
              ++v306;
              v310 -= 8;
            }
            while ( v306 < v307 );
            v781 = v309;
            v306 = v309 ^ 0xAC5CA58B;
            v312 = v308 ^ 0x3F9FDFBF;
            v777 = v309 ^ 0xAC5CA58B;
            v313 = 0;
            v912 = v308 ^ 0x3F9FDFBF;
            if ( (v300 & 7) != 0 )
            {
              do
              {
                if ( v313 >= 4 )
                {
                  v312 = __ROL4__(v312, 8);
                  *v305 = v312;
                }
                else
                {
                  v306 = __ROL4__(v306, 8);
                  *v305 = v306;
                }
                ++v305;
                ++v313;
              }
              while ( v313 < v307 );
              v306 = v777;
              v312 = v912;
            }
            v314 = v307 - 4;
            if ( v307 - 4 <= 0 )
            {
              v912 = 0;
              v315 = 0;
              if ( v314 < 0 )
              {
                v306 = (unsigned int)v306 >> (-8 * v314) << (-8 * v314);
                v777 = v306;
              }
            }
            else
            {
              v315 = v312 >> (8 * (4 - v314)) << (8 * (4 - v314));
              v912 = v315;
            }
          }
          else
          {
            v308 = -1;
            v912 = 0;
            v315 = 0;
          }
          v316 = v300 >> 3;
          if ( v300 >> 3 )
          {
            LODWORD(v302) = v781;
            v317 = v305 + 7;
            v318 = v304 + 2;
            do
            {
              v319 = *(v318 - 1) | (*(v318 - 2) << 8);
              v320 = v318[2] << 8;
              v321 = *v318;
              v318 += 8;
              v322 = *(v318 - 7) | ((v321 | (v319 << 8)) << 8);
              v323 = v322 ^ v306;
              v324 = *(v318 - 3) | ((*(v318 - 4) | ((*(v318 - 5) | v320) << 8)) << 8);
              v325 = v323 ^ v324 ^ v315 ^ 0x1DE43778;
              v326 = (__ROL4__(v325, 10) + 57313 * __ROL4__(v325 - 1285417113, 5)) ^ v323;
              v327 = (19613 * __ROR4__(v326 + 1366941665, 9) - __ROL4__(v326, 2)) ^ v325;
              v328 = (59545 * (v327 - 57313) - (v327 >> 13)) ^ v326;
              v329 = (20857 * __ROL4__(v328 ^ 0x4C9D, 6) - __ROL4__(v328, 2)) ^ v327;
              v330 = (1366941665 - (v329 ^ 0x4C9DE899)) ^ v328;
              v331 = (19613 * (v330 ^ 0xDFE1)) ^ __ROR4__(v330, 6) ^ v329;
              v332 = (__ROL4__(v331, 2) + 59545 * __ROR4__(v331 + 1366941665, 15)) ^ v330;
              v333 = (20857 * __ROR4__(v332 - 1285417113, 14) - __ROL4__(v332, 8)) ^ v331;
              v334 = __ROR4__(v333, 10) ^ (57313 * __ROR4__(v333 ^ 0x4C9DE899, 12)) ^ v332;
              v335 = (v334 >> 10) ^ (19613 * (v334 ^ 0x5179)) ^ v333;
              v336 = (57313 * __ROL4__(v335 + 1285417113, 6) - __ROL4__(v335, 4)) ^ (20857 * (__ROR4__(~v335, 5) + 59545)) ^ v334;
              v337 = (__ROL4__(v336, 2) + 19613 * __ROR4__(1366941665 - v336, 5)) ^ v335;
              v338 = (59545 * (v337 ^ 0x4C9D) - __ROR4__(v337, 5)) ^ v336;
              v339 = (20857 * (v338 - 57313) - (v338 >> 8)) ^ v337;
              v340 = (__ROL4__(v339, 4) + 57313 * __ROL4__(v339 - 1285417113, 11)) ^ v338;
              v341 = (__ROL4__(v340, 6) + 19613 * __ROR4__(v340 + 1366941665, 9)) ^ v339;
              v342 = (59545 * __ROL4__(v341 - 1366941665, 11) - __ROL4__(v341, 12)) ^ v340;
              v343 = (__ROR4__(v342, 8) + 20857 * __ROL4__(v342 ^ 0x4C9D, 1)) ^ v341;
              v344 = __ROL4__(v343, 15) ^ (57313 * __ROL4__(v343 - 1285417113, 3)) ^ v342;
              v345 = v344 ^ v343 ^ 0x1DE43778;
              v912 = v308 ^ v345;
              v308 = v324;
              v346 = (unsigned int)v302 ^ (59545 * (v345 ^ 0x5179)) ^ __ROR4__(v345, 8);
              v302 = (void *)v322;
              v777 = v346 ^ v344;
              *(v317 - 4) = v346 ^ v344;
              v777 = __ROR4__(v777, 8);
              *v317 = v912;
              v317 += 8;
              v912 = __ROR4__(v912, 8);
              *(v317 - 13) = v777;
              v777 = __ROR4__(v777, 8);
              *(v317 - 9) = v912;
              v912 = __ROR4__(v912, 8);
              *(v317 - 14) = v777;
              v777 = __ROR4__(v777, 8);
              *(v317 - 10) = v912;
              v912 = __ROR4__(v912, 8);
              *(v317 - 15) = v777;
              *(v317 - 11) = v912;
              v306 = __ROR4__(v777, 8);
              v315 = __ROR4__(v912, 8);
              v777 = v306;
              v912 = v315;
              --v316;
            }
            while ( v316 );
            LOBYTE(v302) = dwBytes;
            v300 = v790;
            v303 = (DirectUI *)v774;
          }
          v7 = 0LL;
          for ( j = 0LL; j < v300; ++j )
            LOBYTE(v302) = *((_BYTE *)v303 + j) ^ (unsigned __int8)v302;
          if ( (unsigned __int8)v302 == *(_QWORD *)((char *)v771 + v300) )
          {
            v297 = v303;
            v864 = v300;
            v817 = v303;
            v303 = 0LL;
            v348 = v298;
          }
          else
          {
            v297 = v817;
            v348 = -1073425151;
          }
          if ( v303 )
          {
            DirectUI::HFree(v303, v302);
            v297 = v817;
            v7 = 0LL;
          }
          if ( v348 >= 0 )
          {
            v782 = v297;
            v297 = 0LL;
            v817 = 0LL;
            v793 = v864;
            goto LABEL_446;
          }
        }
        else
        {
          v297 = v817;
        }
      }
      v298 = -1073741823;
LABEL_446:
      if ( v297 )
      {
        v349 = GetProcessHeap();
        HeapFree(v349, 0, v297);
        v7 = 0LL;
        v817 = 0LL;
      }
LABEL_448:
      v2 = v298 | 0x10000000;
      if ( v2 < 0 )
        goto LABEL_483;
      LODWORD(dwBytes) = (_DWORD)v7;
      v774 = v782;
      if ( v793 >= 4 )
      {
        LODWORD(v772) = *(_DWORD *)v782;
        v351 = RtlULongLongAdd((unsigned __int64)v782, 4LL, &v774);
        if ( v351 < 0 )
          goto LABEL_482;
        v351 = RtlUIntAdd(0, v350, &dwBytes);
        if ( v351 < 0 )
          goto LABEL_482;
        if ( v793 - (unsigned int)dwBytes >= v353 )
        {
          v354 = *(unsigned int *)v774;
          v351 = RtlULongLongAdd((unsigned __int64)v774, v352, &v774);
          if ( v351 < 0 )
            goto LABEL_482;
          v351 = RtlUIntAdd(dwBytes, v355, &dwBytes);
          if ( v351 < 0 )
            goto LABEL_482;
          if ( v793 - (unsigned int)dwBytes >= (unsigned int)v354 )
          {
            v351 = RtlUIntAdd(dwBytes, v354, &dwBytes);
            if ( v351 < 0 )
              goto LABEL_482;
            v358 = v774;
            if ( (unsigned __int64)v793 + v356 >= (unsigned __int64)v774 + v354
              && v356 + v793 - v354 - (unsigned __int64)v774 < 8 )
            {
              v359 = v357;
              v351 = (int)v357;
              v360 = (unsigned int)v357;
              if ( !v774 )
                goto LABEL_471;
              v351 = RtlULongLongAdd((unsigned __int64)v774, (unsigned int)v354, &dwBytes);
              if ( v351 < 0 )
                goto LABEL_479;
              v362 = dwBytes;
              if ( (unsigned __int64)v358 < dwBytes )
              {
                do
                {
                  v351 = RtlULongLongAdd((unsigned __int64)v361, 4LL, &v790);
                  if ( v351 < 0 )
                    goto LABEL_482;
                  if ( v790 > v364 )
                    goto LABEL_474;
                  v365 = RtlUIntAdd(4u, *v363, &dwBytes);
                  v351 = v365;
                  if ( v365 >= 0 )
                    v367 = dwBytes;
                  v837 = v367;
                  if ( v365 < 0 )
                    goto LABEL_482;
                  v351 = RtlULongLongAdd(v366, v367, &v774);
                  if ( v351 < 0 )
                    goto LABEL_482;
                  v361 = v774;
                  if ( (unsigned __int64)v774 > v362 )
                    goto LABEL_474;
                  ++v360;
                }
                while ( (unsigned __int64)v774 < v362 );
              }
              if ( v361 == (void *)v362 )
              {
LABEL_471:
                if ( (_DWORD)v354 )
                {
                  v368 = GetProcessHeap();
                  v359 = HeapAlloc(v368, 8u, v354);
                  if ( !v359 )
                  {
                    v351 = -1073741801;
                    goto LABEL_479;
                  }
                  v351 = 0;
                }
                if ( v358 )
                  memcpy_0(v359, v358, v354);
                *((_QWORD *)&v794 + 1) = v359;
                *(_QWORD *)&v794 = __PAIR64__(v354, v360);
LABEL_479:
                if ( v351 < 0 || (_DWORD)v772 == (_DWORD)v794 )
                  goto LABEL_482;
                goto LABEL_481;
              }
LABEL_474:
              v351 = -1073741811;
LABEL_482:
              v2 = v351 | 0x10000000;
              v7 = 0LL;
              goto LABEL_483;
            }
          }
        }
      }
LABEL_481:
      v351 = -1073741762;
      goto LABEL_482;
    }
    if ( v258 - (int)dwBytes < (unsigned int)v256 )
      goto LABEL_354;
    v774 = v771;
    v255 = RtlULongLongAdd((unsigned __int64)v771, (unsigned int)v256, &v771);
    if ( v255 < 0 )
      goto LABEL_407;
    v255 = RtlUIntAdd(dwBytes, v259, &dwBytes);
    if ( v255 < 0 )
      goto LABEL_407;
    if ( v260 - (int)dwBytes < v261 )
      goto LABEL_354;
    v262 = *(unsigned int *)v771;
    v255 = RtlULongLongAdd((unsigned __int64)v771, v261, &v771);
    if ( v255 < 0 )
      goto LABEL_407;
    v255 = RtlUIntAdd(dwBytes, v263, &dwBytes);
    if ( v255 < 0 )
      goto LABEL_407;
    if ( v264 - (int)dwBytes < (unsigned int)v262 )
      goto LABEL_354;
    v772 = v771;
    v255 = RtlULongLongAdd((unsigned __int64)v771, (unsigned int)v262, &v771);
    if ( v255 < 0 )
      goto LABEL_407;
    v255 = RtlUIntAdd(dwBytes, v265, &dwBytes);
    if ( v255 < 0 )
      goto LABEL_407;
    if ( v266 - (int)dwBytes < v267 )
      goto LABEL_354;
    v268 = *(unsigned int *)v771;
    v255 = RtlULongLongAdd((unsigned __int64)v771, v267, &v771);
    if ( v255 < 0 )
      goto LABEL_407;
    v255 = RtlUIntAdd(dwBytes, v269, &dwBytes);
    if ( v255 < 0 )
      goto LABEL_407;
    if ( v270 - (int)dwBytes < (unsigned int)v268 )
      goto LABEL_354;
    v255 = RtlUIntAdd(dwBytes, v268, &dwBytes);
    if ( v255 < 0 )
      goto LABEL_407;
    if ( v271 != (_DWORD)dwBytes || (unsigned int)(v256 + v268 + v262) + 12LL != v271 )
    {
LABEL_354:
      v255 = -1073741762;
      goto LABEL_407;
    }
    v272 = GetProcessHeap();
    v273 = HeapAlloc(v272, 8u, 0x30uLL);
    v7 = 0LL;
    v274 = v273;
    if ( !v273 )
    {
      v255 = -1073741801;
LABEL_397:
      if ( v255 >= 0 )
      {
        v808 = v254;
        v254 = 0LL;
      }
      if ( v254 )
      {
        v290 = (void *)v254[1];
        if ( v290 )
        {
          v291 = GetProcessHeap();
          HeapFree(v291, 0, v290);
          v254[1] = 0LL;
        }
        v292 = (void *)v254[3];
        if ( v292 )
        {
          v293 = GetProcessHeap();
          HeapFree(v293, 0, v292);
          v254[3] = 0LL;
        }
        v294 = (void *)v254[5];
        if ( v294 )
        {
          v295 = GetProcessHeap();
          HeapFree(v295, 0, v294);
          v254[5] = 0LL;
        }
        v296 = GetProcessHeap();
        HeapFree(v296, 0, v254);
        v7 = 0LL;
      }
      goto LABEL_407;
    }
    v255 = 0;
    if ( v774 )
    {
      *(_DWORD *)v273 = v256;
      v275 = GetProcessHeap();
      v276 = HeapAlloc(v275, 8u, v256);
      v7 = 0LL;
      if ( !v276 )
      {
LABEL_377:
        v255 = -1073741801;
        goto LABEL_389;
      }
      v274[1] = v276;
      memcpy_0(v276, v774, v256);
      v7 = 0LL;
    }
    else
    {
      *(_DWORD *)v273 = 0;
      v273[1] = 0LL;
    }
    v277 = v772;
    if ( v772 )
    {
      *((_DWORD *)v274 + 4) = v262;
      v278 = GetProcessHeap();
      v279 = HeapAlloc(v278, 8u, v262);
      v7 = 0LL;
      if ( !v279 )
        goto LABEL_377;
      v274[3] = v279;
      v255 = 0;
      memcpy_0(v279, v277, v262);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v274 + 4) = 0;
      v274[3] = 0LL;
    }
    v280 = v771;
    if ( v771 )
    {
      *((_DWORD *)v274 + 8) = v268;
      v281 = GetProcessHeap();
      v282 = HeapAlloc(v281, 8u, v268);
      v7 = 0LL;
      if ( !v282 )
        goto LABEL_377;
      v274[5] = v282;
      v255 = 0;
      memcpy_0(v282, v280, v268);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v274 + 8) = 0;
      v274[5] = 0LL;
    }
    v254 = v274;
    v274 = 0LL;
LABEL_389:
    if ( v274 )
    {
      v283 = (void *)v274[1];
      if ( v283 )
      {
        v284 = GetProcessHeap();
        HeapFree(v284, 0, v283);
        v274[1] = 0LL;
      }
      v285 = (void *)v274[3];
      if ( v285 )
      {
        v286 = GetProcessHeap();
        HeapFree(v286, 0, v285);
        v274[3] = 0LL;
      }
      v287 = (void *)v274[5];
      if ( v287 )
      {
        v288 = GetProcessHeap();
        HeapFree(v288, 0, v287);
        v274[5] = 0LL;
      }
      v289 = GetProcessHeap();
      HeapFree(v289, 0, v274);
      v7 = 0LL;
    }
    goto LABEL_397;
  }
  v227 = (v802 + 7) & 0xFFFFFFF8;
  if ( v227 >= v802 )
  {
    v825 = (v802 + 7) & 0xFFFFFFF8;
    v228 = RtlUIntAdd(v227, v226, &v825);
    v229 = v827;
    v2 = v228;
    if ( v228 >= 0 )
      v229 = v825;
    v827 = v229;
  }
  else
  {
    v2 = -1073741675;
  }
  if ( v2 < 0 )
    goto LABEL_483;
  if ( *((unsigned __int8 **)&v773 + 1) == v7 || (unsigned int)v773 <= 1 )
    goto LABEL_297;
  v230 = (unsigned int *)*((_QWORD *)&v773 + 1);
  dwBytes = *((_QWORD *)&v773 + 1);
  do
  {
    v231 = *v230;
    v2 = RtlULongLongAdd((unsigned __int64)v230, 4LL, &dwBytes);
    if ( v2 < 0 )
      goto LABEL_307;
    v2 = RtlULongLongAdd(dwBytes, v231, &dwBytes);
    if ( v2 < 0 )
      goto LABEL_307;
    v230 = (unsigned int *)dwBytes;
  }
  while ( v232 == -1 );
  v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v2 < 0 )
  {
LABEL_307:
    v7 = 0LL;
    goto LABEL_308;
  }
  v234 = dwBytes;
  v839 = v233;
  if ( !v233 )
    v234 = 0LL;
  v7 = 0LL;
  v875 = v234;
LABEL_308:
  if ( v2 < 0 )
    goto LABEL_483;
  if ( (unsigned int)v773 <= 2 )
  {
LABEL_297:
    v2 = -1073741811;
    goto LABEL_332;
  }
  v235 = (unsigned int *)*((_QWORD *)&v773 + 1);
  dwBytes = *((_QWORD *)&v773 + 1);
  do
  {
    v236 = *v235;
    v2 = RtlULongLongAdd((unsigned __int64)v235, 4LL, &dwBytes);
    if ( v2 < 0 )
      goto LABEL_318;
    v2 = RtlULongLongAdd(dwBytes, v236, &dwBytes);
    if ( v2 < 0 )
      goto LABEL_318;
    v235 = (unsigned int *)dwBytes;
  }
  while ( (unsigned int)(v238 + 1) < 2 );
  v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v2 < 0 )
  {
LABEL_318:
    v7 = 0LL;
    goto LABEL_319;
  }
  v240 = dwBytes;
  v241 = v239 == 0;
  v224 = v239;
  v7 = 0LL;
  if ( v241 )
    v240 = 0LL;
  v846 = v224;
  v890 = v240;
LABEL_319:
  if ( v2 < 0 )
    goto LABEL_483;
  LODWORD(dwBytes) = 4;
  v2 = RtlUIntAdd(4u, v237, &dwBytes);
  if ( v2 < 0
    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0)
    || (v2 = RtlUIntAdd(dwBytes, v242, &dwBytes), v2 < 0)
    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0) )
  {
    v243 = v829;
  }
  else
  {
    v2 = RtlUIntAdd(dwBytes, v224, &dwBytes);
    v243 = v829;
    if ( v2 >= 0 )
      v243 = dwBytes;
    v829 = v243;
  }
  if ( v2 < 0 )
    goto LABEL_483;
  if ( v243 <= 0x400000 )
  {
    v783 = v243;
    goto LABEL_332;
  }
  v2 = -2147418113;
LABEL_483:
  v369 = (void *)pcchLength;
  if ( pcchLength )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    v7 = 0LL;
  }
  v371 = v833;
  if ( v833 )
  {
    v372 = (void *)*((_QWORD *)v833 + 1);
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
    v7 = 0LL;
    v833 = 0LL;
  }
  v379 = v797;
  if ( v797 )
  {
    v380 = GetProcessHeap();
    HeapFree(v380, 0, v379);
    v7 = 0LL;
  }
  v381 = v806;
  if ( v806 )
  {
    v382 = GetProcessHeap();
    HeapFree(v382, 0, v381);
    v7 = 0LL;
  }
  v383 = v808;
  if ( v808 )
  {
    v384 = (void *)*((_QWORD *)v808 + 1);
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
    v7 = 0LL;
  }
  v391 = v782;
  if ( v782 )
  {
    v392 = GetProcessHeap();
    HeapFree(v392, 0, v391);
    v7 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_608;
  if ( !(_DWORD)v794 )
  {
LABEL_509:
    v2 = -1073425151;
    goto LABEL_608;
  }
  if ( *((unsigned __int8 **)&v794 + 1) == v7 || (unsigned int)v794 <= (unsigned int)v7 )
  {
    v2 = -1073741811;
  }
  else
  {
    dwBytes = *((_QWORD *)&v794 + 1);
    v2 = RtlULongLongAdd(*((unsigned __int64 *)&v794 + 1), 4LL, &dwBytes);
    if ( v2 < 0 )
    {
      v393 = v847;
      v394 = v896;
    }
    else
    {
      v394 = (int *)dwBytes;
      v847 = v393;
      if ( !v393 )
        v394 = (int *)v7;
      v896 = v394;
    }
    if ( v2 < 0 )
      goto LABEL_608;
    if ( v393 != 4 )
      goto LABEL_520;
    v801 = *v394;
  }
  if ( v2 < 0 )
    goto LABEL_608;
  v2 = v801;
  if ( v801 == -805306333 )
    v2 = -2147024774;
  v801 = v2;
  if ( v2 != -2147024774 && v2 < 0 )
    goto LABEL_608;
  if ( (_DWORD)v794 != 6 )
    goto LABEL_509;
  if ( *((unsigned __int8 **)&v794 + 1) == v7 )
  {
    v2 = -1073741811;
    goto LABEL_543;
  }
  v395 = *((_QWORD *)&v794 + 1);
  dwBytes = *((_QWORD *)&v794 + 1);
  do
  {
    v2 = RtlULongLongAdd(v395, 4LL, &dwBytes);
    if ( v2 < 0 )
    {
      v7 = 0LL;
      goto LABEL_539;
    }
    v397 = RtlULongLongAdd(dwBytes, v396, &dwBytes);
    v7 = 0LL;
    v2 = v397;
    if ( v397 < 0 )
      goto LABEL_539;
    v395 = dwBytes;
  }
  while ( v398 == -1 );
  v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v2 < 0 )
  {
LABEL_539:
    v399 = v834;
    v400 = v879;
    goto LABEL_540;
  }
  v400 = (_QWORD *)dwBytes;
  v834 = v399;
  if ( !v399 )
    v400 = v7;
  v879 = v400;
LABEL_540:
  if ( v2 < 0 )
    goto LABEL_608;
  if ( v399 != 8 )
  {
LABEL_520:
    v2 = -1073741789;
    goto LABEL_608;
  }
  v894 = *v400;
LABEL_543:
  if ( v2 < 0 )
    goto LABEL_608;
  if ( *((unsigned __int8 **)&v794 + 1) == v7 )
  {
    v2 = -1073741811;
    goto LABEL_559;
  }
  v401 = *((_QWORD *)&v794 + 1);
  dwBytes = *((_QWORD *)&v794 + 1);
  while ( 2 )
  {
    v2 = RtlULongLongAdd(v401, 4LL, &dwBytes);
    if ( v2 < 0 )
    {
      v7 = 0LL;
      goto LABEL_555;
    }
    v403 = RtlULongLongAdd(dwBytes, v402, &dwBytes);
    v7 = 0LL;
    v2 = v403;
    if ( v403 < 0 )
      goto LABEL_555;
    v401 = dwBytes;
    if ( (unsigned int)(v404 + 1) < 2 )
      continue;
    break;
  }
  v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v2 < 0 )
  {
LABEL_555:
    v405 = v855;
    v406 = v892;
    goto LABEL_556;
  }
  v406 = (_DWORD *)dwBytes;
  v855 = v405;
  if ( !v405 )
    v406 = v7;
  v892 = v406;
LABEL_556:
  if ( v2 < 0 )
    goto LABEL_608;
  if ( v405 != 4 )
    goto LABEL_520;
  v835 = *v406;
LABEL_559:
  if ( v2 >= 0 )
  {
    if ( *((unsigned __int8 **)&v794 + 1) == v7 )
    {
      v2 = -1073741811;
      goto LABEL_608;
    }
    v407 = *((_QWORD *)&v794 + 1);
    dwBytes = *((_QWORD *)&v794 + 1);
    while ( 1 )
    {
      v2 = RtlULongLongAdd(v407, 4LL, &dwBytes);
      if ( v2 < 0 )
        break;
      v2 = RtlULongLongAdd(dwBytes, v408, &dwBytes);
      if ( v2 < 0 )
        break;
      v407 = dwBytes;
      if ( (unsigned int)(v409 + 1) >= 3 )
      {
        v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        if ( v2 >= 0 )
        {
          v411 = dwBytes;
          v841 = v410;
          if ( !v410 )
            v411 = 0LL;
          v881 = v411;
        }
        break;
      }
    }
    if ( v2 < 0 )
      goto LABEL_583;
    v412 = (unsigned int *)*((_QWORD *)&v794 + 1);
    dwBytes = *((_QWORD *)&v794 + 1);
    do
    {
      v413 = *v412;
      v2 = RtlULongLongAdd((unsigned __int64)v412, 4LL, &dwBytes);
      if ( v2 < 0 )
        goto LABEL_579;
      v2 = RtlULongLongAdd(dwBytes, v413, &dwBytes);
      if ( v2 < 0 )
        goto LABEL_579;
      v412 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v414 + 1) < 4 );
    v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v2 < 0 )
    {
LABEL_579:
      v415 = v849;
      v416 = v899;
      goto LABEL_580;
    }
    v416 = (unsigned int *)dwBytes;
    v849 = v415;
    if ( !v415 )
      v416 = 0LL;
    v899 = v416;
LABEL_580:
    if ( v2 < 0 )
    {
      v417 = v843;
    }
    else
    {
      if ( v415 != 4 )
        goto LABEL_582;
      v417 = *v416;
      v843 = *v416;
    }
    if ( v2 < 0 )
      goto LABEL_583;
    v418 = (unsigned int *)*((_QWORD *)&v794 + 1);
    dwBytes = *((_QWORD *)&v794 + 1);
    do
    {
      v419 = *v418;
      v2 = RtlULongLongAdd((unsigned __int64)v418, 4LL, &dwBytes);
      if ( v2 < 0 )
        goto LABEL_595;
      v2 = RtlULongLongAdd(dwBytes, v419, &dwBytes);
      if ( v2 < 0 )
        goto LABEL_595;
      v418 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v422 + 1) < 5 );
    v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v2 < 0 )
    {
LABEL_595:
      v423 = v853;
      v424 = v883;
      goto LABEL_596;
    }
    v424 = (_DWORD *)dwBytes;
    v853 = v423;
    if ( !v423 )
      v424 = 0LL;
    v883 = v424;
LABEL_596:
    if ( v2 < 0 )
    {
      v425 = v831;
LABEL_600:
      if ( v2 < 0 )
        goto LABEL_583;
      if ( v868 != v894 )
      {
        v2 = -1073425151;
        goto LABEL_583;
      }
      v823 = v835;
      v821 = v417;
      v812 = v425;
      if ( v417 > 4 || v420 > 4 )
      {
        v2 = -2147024774;
        goto LABEL_583;
      }
      memcpy_0(v858, v421, v420);
      v7 = 0LL;
      if ( v801 )
        v2 = v801;
    }
    else
    {
      if ( v423 == 4 )
      {
        v425 = *v424;
        v831 = *v424;
        goto LABEL_600;
      }
LABEL_582:
      v2 = -1073741789;
LABEL_583:
      v7 = 0LL;
    }
  }
LABEL_608:
  v3 = v768;
LABEL_609:
  v4 = v770;
LABEL_610:
  v426 = (void *)*((_QWORD *)&v773 + 1);
  *(_QWORD *)&v773 = 0LL;
  if ( *((_QWORD *)&v773 + 1) )
  {
    v427 = GetProcessHeap();
    HeapFree(v427, 0, v426);
    v7 = 0LL;
    *((_QWORD *)&v773 + 1) = 0LL;
  }
  v428 = (void *)*((_QWORD *)&v794 + 1);
  *(_QWORD *)&v794 = 0LL;
  if ( *((_QWORD *)&v794 + 1) )
  {
    v429 = GetProcessHeap();
    HeapFree(v429, 0, v428);
    v7 = 0LL;
    *((_QWORD *)&v794 + 1) = 0LL;
  }
  if ( v3 )
  {
    v430 = GetProcessHeap();
    HeapFree(v430, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v431 = GetProcessHeap();
    HeapFree(v431, 0, v4);
    v7 = 0LL;
  }
  if ( v2 < 0 )
    goto LABEL_1027;
  if ( v812 == (_DWORD)v7 )
    goto LABEL_1024;
  v769 = v7;
  *(_QWORD *)((char *)&v780 + 4) = 0LL;
  v432 = v7;
  HIDWORD(v780) = 0;
  v433 = v7;
  *(_QWORD *)((char *)&v818 + 4) = 0LL;
  HIDWORD(v818) = 0;
  LODWORD(v780) = (_DWORD)v7;
  LODWORD(v818) = (_DWORD)v7;
  v856 = (int)v7;
  v885 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v859 = 160LL;
  v434 = GetProcessHeap();
  v435 = HeapAlloc(v434, 8u, 0xA0uLL);
  v7 = 0LL;
  v436 = v435;
  if ( !v435 )
    goto LABEL_1016;
  memcpy_0(v435, v885, v859);
  v437 = (unsigned int)v859;
  v432 = v436;
  v771 = v436;
  v867 = 8LL;
  v888 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v438 = GetProcessHeap();
  v439 = (unsigned __int8 *)HeapAlloc(v438, 8u, 8uLL);
  v7 = 0LL;
  v440 = v439;
  if ( !v439 )
    goto LABEL_1015;
  memcpy_0(v439, v888, v867);
  v441 = v867;
  v769 = v440;
  v887 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v772) < 0 )
    goto LABEL_664;
  v803 = (int)v772;
  if ( (int)RtlUIntAdd(0, (int)v772, &dwBytes) < 0 )
    goto LABEL_664;
  if ( (int)RtlUIntAdd(v442, v437, &v772) < 0 )
    goto LABEL_664;
  v803 = (int)v772;
  v443 = RtlUIntAdd(dwBytes, (int)v772, &dwBytes);
  if ( (v445 | v443) < 0 )
    goto LABEL_664;
  if ( (int)RtlUIntAdd(v444, v441, &v772) < 0 )
    goto LABEL_664;
  v803 = (int)v772;
  v446 = RtlUIntAdd(dwBytes, (int)v772, &dwBytes);
  if ( (v448 | v446) < 0 )
    goto LABEL_664;
  if ( (int)RtlUIntAdd(v447, (int)v7 + 8, &v772) < 0 )
    goto LABEL_664;
  v803 = (int)v772;
  v449 = RtlUIntAdd(dwBytes, (int)v772, &dwBytes);
  if ( (v450 | v449) < 0 )
    goto LABEL_664;
  DWORD1(v780) = dwBytes;
  v451 = dwBytes;
  v452 = GetProcessHeap();
  v453 = HeapAlloc(v452, 8u, v451);
  v7 = 0LL;
  if ( !v453 )
    goto LABEL_664;
  *((_QWORD *)&v780 + 1) = v453;
  LODWORD(v780) = 0;
  v454 = 4;
  v828 = 4;
  if ( &v828 )
  {
    v455 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &v786);
    if ( v455 >= 0 && v456 + 2 <= (unsigned int *)((char *)v456 + DWORD1(v780)) )
    {
      v457 = v786;
      *v456 = v454;
      *v457 = v828;
      LODWORD(v780) = v780 + 1;
      goto LABEL_636;
    }
    goto LABEL_664;
  }
  v455 = -1073741811;
LABEL_636:
  if ( v455 < 0 )
  {
LABEL_664:
    v432 = v436;
    v433 = v440;
    goto LABEL_1016;
  }
  if ( !(_DWORD)v437 )
  {
    v463 = -1073741811;
    goto LABEL_650;
  }
  if ( *((unsigned __int8 **)&v780 + 1) != v7 )
  {
    v458 = (int *)*((_QWORD *)&v780 + 1);
    v782 = (LPVOID)*((_QWORD *)&v780 + 1);
    if ( (_DWORD)v780 )
    {
      while ( (int)RtlUIntAdd(4u, *v458, &dwBytes) >= 0 )
      {
        v836 = dwBytes;
        if ( (int)RtlULongLongAdd(v459, (unsigned int)dwBytes, &v782) < 0 )
        {
LABEL_663:
          v7 = 0LL;
          goto LABEL_664;
        }
        v458 = (int *)v782;
        if ( v460 + 1 >= (unsigned int)v780 )
          goto LABEL_646;
      }
      goto LABEL_1026;
    }
LABEL_646:
    v461 = RtlULongLongAdd((unsigned __int64)v458, 4LL, &v786);
    v7 = 0LL;
    v463 = v461;
    if ( v461 < 0 || (unsigned __int64)v462 + v437 + 4 > *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
      goto LABEL_664;
    v464 = v786;
    *v462 = v437;
    memcpy_0(v464, v436, v437);
    LODWORD(v780) = v780 + 1;
    v7 = 0LL;
    v454 = 4;
LABEL_650:
    if ( v463 < 0 )
      goto LABEL_664;
    goto LABEL_651;
  }
  if ( (int)RtlUIntAdd(v454, v437, &dwBytes) < 0 )
    goto LABEL_664;
  v836 = dwBytes;
  if ( (int)RtlUIntAdd(DWORD1(v780), dwBytes, (_DWORD *)&v780 + 1) < 0 )
    goto LABEL_664;
  LODWORD(v780) = v780 + 1;
LABEL_651:
  if ( !v441 )
  {
    v471 = -1073741811;
    goto LABEL_666;
  }
  if ( *((unsigned __int8 **)&v780 + 1) != v7 )
  {
    v466 = (int *)*((_QWORD *)&v780 + 1);
    v782 = (LPVOID)*((_QWORD *)&v780 + 1);
    if ( (_DWORD)v780 )
    {
      while ( (int)RtlUIntAdd(4u, *v466, &dwBytes) >= 0 )
      {
        v838 = dwBytes;
        if ( (int)RtlULongLongAdd(v467, (unsigned int)dwBytes, &v782) < 0 )
          goto LABEL_663;
        v466 = (int *)v782;
        if ( v468 + 1 >= (unsigned int)v780 )
          goto LABEL_660;
      }
      goto LABEL_1026;
    }
LABEL_660:
    v469 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &v786);
    v7 = 0LL;
    v471 = v469;
    if ( v469 < 0 || (unsigned __int64)v470 + v441 + 4 > *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
      goto LABEL_664;
    v472 = v786;
    *v470 = v441;
    memcpy_0(v472, v440, v441);
    LODWORD(v780) = v780 + 1;
    v7 = 0LL;
LABEL_666:
    if ( v471 < 0 )
      goto LABEL_664;
    v465 = 4;
    goto LABEL_668;
  }
  if ( (int)RtlUIntAdd(v454, v441, &dwBytes) < 0 )
    goto LABEL_664;
  v838 = dwBytes;
  if ( (int)RtlUIntAdd(DWORD1(v780), dwBytes, (_DWORD *)&v780 + 1) < 0 )
    goto LABEL_664;
  LODWORD(v780) = v780 + 1;
LABEL_668:
  v861 = v887;
  if ( !&v861 )
  {
    v476 = -1073741811;
    goto LABEL_681;
  }
  if ( *((unsigned __int8 **)&v780 + 1) != v7 )
  {
    v473 = (int *)*((_QWORD *)&v780 + 1);
    v782 = (LPVOID)*((_QWORD *)&v780 + 1);
    if ( (_DWORD)v780 )
    {
      while ( (int)RtlUIntAdd(4u, *v473, &dwBytes) >= 0 )
      {
        v840 = dwBytes;
        if ( (int)RtlULongLongAdd(v474, (unsigned int)dwBytes, &v782) < 0 )
          break;
        v473 = (int *)v782;
        if ( v475 + 1 >= (unsigned int)v780 )
          goto LABEL_677;
      }
LABEL_1026:
      v432 = v436;
      v433 = v440;
      v7 = 0LL;
      goto LABEL_1016;
    }
LABEL_677:
    v476 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v786);
    v7 = 0LL;
    if ( v476 < 0 || (unsigned __int64)(v477 + 3) > *((_QWORD *)&v780 + 1) + (unsigned __int64)DWORD1(v780) )
      goto LABEL_664;
    v478 = v786;
    *v477 = 8;
    *v478 = v861;
    LODWORD(v780) = v780 + 1;
LABEL_681:
    if ( v476 < 0 )
      goto LABEL_664;
    goto LABEL_682;
  }
  if ( (int)RtlUIntAdd(v465, 8, &dwBytes) < 0 )
    goto LABEL_664;
  v840 = dwBytes;
  if ( (int)RtlUIntAdd(DWORD1(v780), dwBytes, (_DWORD *)&v780 + 1) < 0 )
    goto LABEL_664;
  LODWORD(v780) = v780 + 1;
LABEL_682:
  if ( (int)RtlUIntAdd(v465, v465, &dwBytes) < 0 )
    goto LABEL_664;
  v848 = dwBytes;
  LODWORD(v770) = dwBytes;
  if ( (int)RtlUIntAdd(v479, 8, &dwBytes) < 0 )
    goto LABEL_664;
  v848 = dwBytes;
  if ( (int)RtlUIntAdd(v480, dwBytes, &v770) < 0 )
    goto LABEL_664;
  v481 = v7;
  v832 = v7;
  v774 = v7;
  v482 = (unsigned int)v7;
  v782 = v7;
  v483 = v7;
  LODWORD(v772) = (_DWORD)v7;
  v800 = v7;
  v784 = (unsigned int)v7;
  v808 = v7;
  v806 = v7;
  v792 = (unsigned int)v7;
  v865 = __rdtsc();
  v788 = 8;
  v484 = RtlUIntAdd(8u, SDWORD1(v780), &v788);
  if ( v484 >= 0 )
  {
    v485 = (v788 + 7) & 0xFFFFFFF8;
    if ( v485 >= v788 )
    {
      v788 = (v788 + 7) & 0xFFFFFFF8;
      v486 = v485;
      v487 = GetProcessHeap();
      v488 = (char *)HeapAlloc(v487, 8u, v486);
      v7 = 0LL;
      v489 = v488;
      if ( v488 )
      {
        dwBytes = (SIZE_T)v488;
        *(_DWORD *)v488 = v780;
        v484 = RtlULongLongAdd((unsigned __int64)v488, 4LL, &dwBytes);
        if ( v484 >= 0 )
        {
          v491 = dwBytes;
          *(_DWORD *)dwBytes = DWORD1(v780);
          v484 = RtlULongLongAdd(v491, v490, &dwBytes);
          if ( v484 >= 0 )
          {
            *(_QWORD *)&v489[v788 - 8] = v865;
            memcpy_0((void *)dwBytes, *((const void **)&v780 + 1), DWORD1(v780));
            v482 = v788;
            v7 = 0LL;
            v774 = v489;
            v489 = 0LL;
          }
        }
        if ( v489 )
        {
          v492 = GetProcessHeap();
          HeapFree(v492, 0, v489);
          v7 = 0LL;
        }
        v481 = (unsigned __int8 *)v774;
      }
      else
      {
        v484 = -1073741801;
        v481 = v483;
      }
    }
    else
    {
      v484 = -1073741675;
    }
  }
  v493 = v484 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_971;
  v874 = (__int64 *)v7;
  v494 = v7;
  v876 = (__int64)v7;
  v878 = v7;
  v880 = (__int64)v7;
  v842 = v7;
  v872 = (SIZE_T)v7;
  v790 = (SIZE_T)v7;
  if ( v481 )
  {
    v496 = v482;
    pcchLength = v482;
    if ( v482
      && (v785 = v482 + 8LL, v497 = DirectUI::HAlloc((DirectUI *)v785), v7 = 0LL, v797 = v497, (v498 = v497) != 0LL) )
    {
      v499 = 0;
      v500 = 0LL;
      LOBYTE(dwBytes) = 0;
      if ( v496 )
      {
        do
          v499 ^= v481[v500++];
        while ( v500 < v496 );
        LOBYTE(dwBytes) = v499;
      }
      v501 = -1;
      v779 = 0;
      v775 = -1;
      v502 = v481;
      LODWORD(v796) = 0;
      v503 = v497;
      v781 = 0;
      v504 = 0;
      v505 = v496 & 7;
      if ( (v496 & 7) != 0 )
      {
        LODWORD(v796) = 0;
        v781 = 0;
        v506 = 0;
        v507 = 56;
        do
        {
          v508 = *v502;
          if ( v504 >= 4 )
          {
            v509 = v781;
            v506 |= v508 << v507;
          }
          else
          {
            v509 = (v508 << (v507 - 32)) | v781;
            v781 = v509;
          }
          ++v502;
          ++v504;
          v507 -= 8;
        }
        while ( v504 < v505 );
        LODWORD(v796) = v506;
        v504 = v509 ^ 0xE50112F9;
        v510 = v506 ^ 0x654C284A;
        v779 = v509 ^ 0xE50112F9;
        v775 = v506 ^ 0x654C284A;
        v511 = 0;
        if ( (v496 & 7) != 0 )
        {
          do
          {
            if ( v511 >= 4 )
            {
              v510 = __ROL4__(v510, 8);
              *v503 = v510;
            }
            else
            {
              v504 = __ROL4__(v504, 8);
              *v503 = v504;
            }
            ++v503;
            ++v511;
          }
          while ( v511 < v505 );
          v504 = v779;
          v510 = v775;
        }
        v512 = v505 - 4;
        if ( v505 - 4 <= 0 )
        {
          v775 = 0;
          v501 = 0;
          if ( v512 < 0 )
          {
            v504 = (unsigned int)v504 >> (-8 * v512) << (-8 * v512);
            v779 = v504;
          }
        }
        else
        {
          v501 = v510 >> (8 * (4 - v512)) << (8 * (4 - v512));
          v775 = v501;
        }
      }
      v513 = v496 >> 3;
      if ( v496 >> 3 )
      {
        v514 = (int)v796;
        v515 = v503 + 7;
        v516 = v781;
        v517 = v502 + 2;
        do
        {
          v518 = v517[1] | ((*v517 | ((*(v517 - 1) | (*(v517 - 2) << 8)) << 8)) << 8);
          v519 = v517[5];
          v520 = (v517[4] | ((v517[3] | (v517[2] << 8)) << 8)) << 8;
          v517 += 8;
          v521 = v519 | v520;
          v522 = v521 ^ v501;
          v523 = v518 ^ (__ROR4__(v522, 15) + 1219 * __ROR4__(v522 ^ 0xB68EEDF9, 2)) ^ v504;
          v524 = __ROL4__(v523, 4) ^ (53745 * __ROR4__(v523 + 1232146951, 11)) ^ v522;
          v525 = (60921 * __ROR4__(v524 + 772733757, 8) - __ROR4__(v524, 16)) ^ v523;
          v526 = (__ROL4__(v525, 11) + 46734 * __ROL4__(v525 ^ 0x4C3, 4)) ^ v524;
          v527 = (1219 * __ROL4__(v526 ^ 0xB68E, 2) - __ROL4__(v526, 13)) ^ v525;
          v528 = (v527 >> 11) ^ (53745 * (v527 ^ 0xEDF9)) ^ v526;
          v529 = (v528 >> 12) ^ (60921 * __ROL4__(v528 - 53745, 4)) ^ v527;
          v530 = (1219 * (__ROR4__(v529, 11) - 46734)) ^ v528;
          v531 = (__ROR4__(v530, 1) + 1219 * __ROR4__(-1232146951 - v530, 14)) ^ v529;
          v532 = v531 ^ v530 ^ 0x677FE93A;
          v533 = (60921 * __ROL4__(v532 ^ 0xD1F104C3, 1) - (v532 >> 1)) ^ v531;
          v534 = (-772733757 - (v533 ^ 0xB68EEDF9)) ^ v532;
          v535 = (v534 >> 15) ^ (1219 * __ROL4__(v534 - 60921, 3)) ^ v533;
          v536 = (53745 * (v535 - 60921) - (v535 >> 13)) ^ v534;
          v537 = __ROR4__(v536, 11) ^ (60921 * __ROR4__(-772733757 - v536, 9)) ^ v535;
          v538 = (v537 + 772687023) ^ v536;
          v539 = (1219 * (v538 ^ 0xD1F1) - __ROR4__(v538, 7)) ^ v537;
          v540 = (53745 * __ROL4__(v539 ^ 0xB68E, 4) - __ROR4__(v539, 16)) ^ v538;
          v541 = (__ROR4__(v540, 4) + 60921 * __ROR4__(-772733757 - v540, 10)) ^ v539;
          v542 = __ROR4__(v541, 9) ^ (46734 * __ROR4__(v541 + 772733757, 4)) ^ v540;
          v543 = (1219 * __ROL4__(v542 ^ 0xB68EEDF9, 8) - __ROL4__(v542, 2)) ^ v541;
          v544 = (53745 * __ROR4__(-1232146951 - v543, 11) - __ROR4__(v543, 12)) ^ v542;
          v545 = (v544 >> 8) ^ (60921 * (v544 ^ 0xD1F1)) ^ v543;
          v779 = v516 ^ v545;
          v516 = v518;
          v775 = v514 ^ v545 ^ v544 ^ 0x677FE93A;
          v514 = v521;
          *(v515 - 4) = v779;
          v779 = __ROR4__(v779, 8);
          *v515 = v775;
          v515 += 8;
          v775 = __ROR4__(v775, 8);
          *(v515 - 13) = v779;
          v779 = __ROR4__(v779, 8);
          *(v515 - 9) = v775;
          v775 = __ROR4__(v775, 8);
          *(v515 - 14) = v779;
          v779 = __ROR4__(v779, 8);
          *(v515 - 10) = v775;
          v775 = __ROR4__(v775, 8);
          *(v515 - 15) = v779;
          *(v515 - 11) = v775;
          v504 = __ROR4__(v779, 8);
          v501 = __ROR4__(v775, 8);
          v779 = v504;
          v775 = v501;
          --v513;
        }
        while ( v513 );
        v499 = dwBytes;
        v494 = (_QWORD *)v790;
        v496 = pcchLength;
        v498 = (char *)v797;
      }
      *(_QWORD *)&v498[v496] = v499;
      v546 = v785;
      v872 = v785;
      v842 = v498;
      v874 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v876 = 8LL;
      v880 = 160LL;
      v878 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v547 = GetProcessHeap();
      v548 = HeapAlloc(v547, 8u, 0x30uLL);
      v7 = 0LL;
      v549 = v548;
      if ( v548 )
      {
        *v548 = v546;
        v550 = GetProcessHeap();
        v551 = HeapAlloc(v550, 8u, v546);
        v7 = 0LL;
        if ( !v551 )
          goto LABEL_727;
        *((_QWORD *)v549 + 1) = v551;
        memcpy_0(v551, v498, v546);
        v549[4] = 160;
        v552 = GetProcessHeap();
        v553 = HeapAlloc(v552, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v553 )
          goto LABEL_727;
        *((_QWORD *)v549 + 3) = v553;
        *v553 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v553[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v553[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v553[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v553[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v553[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v553[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v553[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v553[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v553[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v549[8] = 8;
        v554 = GetProcessHeap();
        v555 = HeapAlloc(v554, 8u, 8uLL);
        v7 = 0LL;
        if ( v555 )
        {
          *((_QWORD *)v549 + 5) = v555;
          v494 = v549;
          *v555 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v495 = 0;
          v549 = 0LL;
        }
        else
        {
LABEL_727:
          v495 = -1073741801;
        }
        if ( v549 )
        {
          v556 = (void *)*((_QWORD *)v549 + 1);
          if ( v556 )
          {
            v557 = GetProcessHeap();
            HeapFree(v557, 0, v556);
            *((_QWORD *)v549 + 1) = 0LL;
          }
          v558 = (void *)*((_QWORD *)v549 + 3);
          if ( v558 )
          {
            v559 = GetProcessHeap();
            HeapFree(v559, 0, v558);
            *((_QWORD *)v549 + 3) = 0LL;
          }
          v560 = (void *)*((_QWORD *)v549 + 5);
          if ( v560 )
          {
            v561 = GetProcessHeap();
            HeapFree(v561, 0, v560);
            *((_QWORD *)v549 + 5) = 0LL;
          }
          v562 = GetProcessHeap();
          HeapFree(v562, 0, v549);
          v7 = 0LL;
        }
      }
      else
      {
        v495 = -1073741801;
      }
      v483 = (unsigned __int8 *)v800;
      if ( v495 >= 0 )
      {
        v832 = v494;
        v494 = 0LL;
      }
    }
    else
    {
      v495 = -1073741823;
    }
    v563 = v842;
    if ( v842 )
    {
      v564 = GetProcessHeap();
      HeapFree(v564, 0, v563);
      v7 = 0LL;
      v842 = 0LL;
    }
    if ( v494 )
    {
      v565 = (void *)v494[1];
      if ( v565 )
      {
        v566 = GetProcessHeap();
        HeapFree(v566, 0, v565);
        v494[1] = 0LL;
      }
      v567 = (void *)v494[3];
      if ( v567 )
      {
        v568 = GetProcessHeap();
        HeapFree(v568, 0, v567);
        v494[3] = 0LL;
      }
      v569 = (void *)v494[5];
      if ( v569 )
      {
        v570 = GetProcessHeap();
        HeapFree(v570, 0, v569);
        v494[5] = 0LL;
      }
      v571 = GetProcessHeap();
      HeapFree(v571, 0, v494);
      v7 = 0LL;
    }
  }
  else
  {
    v495 = -1073741811;
  }
  v493 = v495 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_971;
  v572 = (const void **)v832;
  LODWORD(dwBytes) = 4;
  v573 = RtlUIntAdd(4u, *(_DWORD *)v832, &dwBytes);
  if ( v573 < 0
    || (v573 = RtlUIntAdd(dwBytes, 4, &dwBytes), v573 < 0)
    || (v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 4), &dwBytes), v573 < 0)
    || (v573 = RtlUIntAdd(dwBytes, 4, &dwBytes), v573 < 0) )
  {
    v574 = v809;
  }
  else
  {
    v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 8), &dwBytes);
    v574 = v809;
    if ( v573 >= 0 )
      v574 = dwBytes;
    v809 = v574;
  }
  if ( v573 >= 0 )
  {
    v575 = v574;
    v576 = GetProcessHeap();
    v577 = HeapAlloc(v576, 8u, v575);
    v7 = 0LL;
    v578 = v577;
    if ( v577 )
    {
      dwBytes = (SIZE_T)v577;
      *v577 = *(_DWORD *)v572;
      v573 = RtlULongLongAdd((unsigned __int64)v577, 4LL, &dwBytes);
      if ( v573 >= 0 )
      {
        memcpy_0((void *)dwBytes, v572[1], *(unsigned int *)v572);
        v579 = RtlULongLongAdd(dwBytes, *(unsigned int *)v572, &dwBytes);
        v7 = 0LL;
        v573 = v579;
        if ( v579 >= 0 )
        {
          v580 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v572 + 4);
          v573 = RtlULongLongAdd(v580, 4LL, &dwBytes);
          if ( v573 >= 0 )
          {
            memcpy_0((void *)dwBytes, v572[3], *((unsigned int *)v572 + 4));
            v581 = RtlULongLongAdd(dwBytes, *((unsigned int *)v572 + 4), &dwBytes);
            v7 = 0LL;
            v573 = v581;
            if ( v581 >= 0 )
            {
              v582 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v572 + 8);
              v573 = RtlULongLongAdd(v582, 4LL, &dwBytes);
              if ( v573 >= 0 )
              {
                memcpy_0((void *)dwBytes, v572[5], *((unsigned int *)v572 + 8));
                v583 = RtlULongLongAdd(dwBytes, *((unsigned int *)v572 + 8), &dwBytes);
                v7 = 0LL;
                v573 = v583;
                if ( v583 >= 0 )
                {
                  v782 = v578;
                  v578 = 0LL;
                  LODWORD(v772) = v809;
                }
              }
            }
          }
        }
      }
      if ( v578 )
      {
        v584 = GetProcessHeap();
        HeapFree(v584, 0, v578);
        v7 = 0LL;
      }
    }
    else
    {
      v573 = -1073741801;
    }
  }
  v493 = v573 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_971;
  v585 = (int)v7;
  v882 = (SIZE_T)v7;
  v852 = (int)v7;
  v850 = (int)v7;
  v884 = (SIZE_T)v7;
  v811 = 8;
  v586 = RtlUIntAdd(8u, (int)v770, &v811);
  v493 = v586 | 0x10000000;
  if ( v586 >= 0 )
  {
    v588 = (v811 + 7) & 0xFFFFFFF8;
    if ( v588 >= v811 )
    {
      v822 = (v811 + 7) & 0xFFFFFFF8;
      v589 = RtlUIntAdd(v588, v587, &v822);
      v590 = v824;
      v493 = v589;
      if ( v589 >= 0 )
        v590 = v822;
      v824 = v590;
    }
    else
    {
      v493 = -1073741675;
    }
    if ( v493 < 0 )
      goto LABEL_971;
    if ( *((unsigned __int8 **)&v780 + 1) == v7 || (unsigned int)v780 <= 1 )
    {
      v493 = -1073741811;
    }
    else
    {
      v591 = (unsigned int *)*((_QWORD *)&v780 + 1);
      dwBytes = *((_QWORD *)&v780 + 1);
      do
      {
        v592 = *v591;
        v493 = RtlULongLongAdd((unsigned __int64)v591, 4LL, &dwBytes);
        if ( v493 < 0 )
          goto LABEL_792;
        v493 = RtlULongLongAdd(dwBytes, v592, &dwBytes);
        if ( v493 < 0 )
          goto LABEL_792;
        v591 = (unsigned int *)dwBytes;
      }
      while ( v593 == -1 );
      v493 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
      if ( v493 < 0 )
      {
LABEL_792:
        v7 = 0LL;
        goto LABEL_793;
      }
      v595 = dwBytes;
      v850 = v594;
      if ( !v594 )
        v595 = 0LL;
      v7 = 0LL;
      v882 = v595;
LABEL_793:
      if ( v493 >= 0 )
      {
        if ( (unsigned int)v780 <= 2 )
        {
          v493 = -1073741811;
          goto LABEL_796;
        }
        v600 = (unsigned int *)*((_QWORD *)&v780 + 1);
        dwBytes = *((_QWORD *)&v780 + 1);
        do
        {
          v601 = *v600;
          v493 = RtlULongLongAdd((unsigned __int64)v600, 4LL, &dwBytes);
          if ( v493 < 0 )
            goto LABEL_807;
          v493 = RtlULongLongAdd(dwBytes, v601, &dwBytes);
          if ( v493 < 0 )
            goto LABEL_807;
          v600 = (unsigned int *)dwBytes;
        }
        while ( (unsigned int)(v603 + 1) < 2 );
        v493 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        if ( v493 < 0 )
        {
LABEL_807:
          v7 = 0LL;
          goto LABEL_808;
        }
        v605 = dwBytes;
        v241 = v604 == 0;
        v585 = v604;
        v7 = 0LL;
        if ( v241 )
          v605 = 0LL;
        v852 = v585;
        v884 = v605;
LABEL_808:
        if ( v493 >= 0 )
        {
          LODWORD(dwBytes) = 4;
          v493 = RtlUIntAdd(4u, v602, &dwBytes);
          if ( v493 < 0
            || (v493 = RtlUIntAdd(dwBytes, 4, &dwBytes), v493 < 0)
            || (v493 = RtlUIntAdd(dwBytes, v606, &dwBytes), v493 < 0)
            || (v493 = RtlUIntAdd(dwBytes, 4, &dwBytes), v493 < 0) )
          {
            v607 = v826;
          }
          else
          {
            v493 = RtlUIntAdd(dwBytes, v585, &dwBytes);
            v607 = v826;
            if ( v493 >= 0 )
              v607 = dwBytes;
            v826 = v607;
          }
          if ( v493 >= 0 )
          {
            if ( v607 <= 0x400000 )
            {
              v784 = v607;
              goto LABEL_796;
            }
            v493 = -2147418113;
          }
        }
        goto LABEL_971;
      }
    }
  }
LABEL_796:
  if ( v493 >= 0 )
  {
    v596 = v784;
    v597 = (int)v7;
    v598 = GetProcessHeap();
    v599 = (unsigned __int8 *)HeapAlloc(v598, 8u, v596);
    v7 = 0LL;
    if ( v599 )
    {
      v483 = v599;
      v800 = v599;
    }
    else
    {
      v597 = -1073741801;
    }
    v493 = v597 | 0x10000000;
    if ( v493 >= 0 )
    {
      v608 = v782;
      if ( !v782 || !v483 )
      {
        v493 = -2147024809;
        goto LABEL_971;
      }
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v609 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v901 = (int)v772;
        v902 = v784;
        v900[0] = v608;
        v900[1] = v483;
        v903 = 0;
        v612 = ((__int64 (__fastcall *)(__int64, _QWORD *))v609)(134LL, v900);
        v611 = v784;
        v7 = 0LL;
        v493 = v612 | 0x10000000;
        if ( v612 >= 0 )
          v611 = v902;
        v784 = v611;
      }
      else
      {
        v610 = GetLastError();
        v7 = 0LL;
        v493 = v610;
        if ( v610 > 0 )
          v493 = (unsigned __int16)v610 | 0x80070000;
        if ( v493 >= 0 )
          v493 = -2147467259;
        v611 = v784;
      }
      if ( v493 == -805306333 )
      {
        v493 = -2147024774;
        goto LABEL_971;
      }
      if ( v493 >= 0 )
      {
        LODWORD(dwBytes) = 0;
        v613 = 0LL;
        v770 = v483;
        if ( v611 < 4 )
        {
          v614 = -1073741762;
          goto LABEL_895;
        }
        LODWORD(v772) = *(_DWORD *)v483;
        v614 = RtlULongLongAdd((unsigned __int64)v483, 4LL, &v770);
        if ( v614 < 0 )
          goto LABEL_894;
        v614 = RtlUIntAdd(0, v615, &dwBytes);
        if ( v614 < 0 )
          goto LABEL_894;
        if ( v616 - (int)dwBytes < (unsigned int)v617 )
          goto LABEL_844;
        v797 = v770;
        pcchLength = v617;
        v614 = RtlULongLongAdd((unsigned __int64)v770, v617, &v770);
        if ( v614 < 0 || (v614 = RtlUIntAdd(dwBytes, v618, &dwBytes), v614 < 0) )
        {
LABEL_894:
          v7 = 0LL;
        }
        else
        {
          if ( (unsigned int)(v619 - dwBytes) < 4 )
            goto LABEL_844;
          v620 = *(unsigned int *)v770;
          v614 = RtlULongLongAdd((unsigned __int64)v770, 4LL, &v770);
          if ( v614 < 0 )
            goto LABEL_894;
          v614 = RtlUIntAdd(dwBytes, v621, &dwBytes);
          if ( v614 < 0 )
            goto LABEL_894;
          if ( v622 - (int)dwBytes < (unsigned int)v620 )
            goto LABEL_844;
          v796 = v770;
          v614 = RtlULongLongAdd((unsigned __int64)v770, (unsigned int)v620, &v770);
          if ( v614 < 0 )
            goto LABEL_894;
          v614 = RtlUIntAdd(dwBytes, v623, &dwBytes);
          if ( v614 < 0 )
            goto LABEL_894;
          if ( (unsigned int)(v624 - dwBytes) < 4 )
            goto LABEL_844;
          v625 = *(unsigned int *)v770;
          v614 = RtlULongLongAdd((unsigned __int64)v770, 4LL, &v770);
          if ( v614 < 0 )
            goto LABEL_894;
          v614 = RtlUIntAdd(dwBytes, v626, &dwBytes);
          if ( v614 < 0 )
            goto LABEL_894;
          if ( v627 - (int)dwBytes < (unsigned int)v625 )
            goto LABEL_844;
          v614 = RtlUIntAdd(dwBytes, v625, &dwBytes);
          if ( v614 < 0 )
            goto LABEL_894;
          if ( v628 != (_DWORD)dwBytes || (unsigned int)(v629 + v625 + v620) + 12LL != v628 )
          {
LABEL_844:
            v614 = -1073741762;
            goto LABEL_894;
          }
          v630 = GetProcessHeap();
          v631 = HeapAlloc(v630, 8u, 0x30uLL);
          v7 = 0LL;
          v632 = v631;
          if ( !v631 )
          {
            v614 = -1073741801;
            goto LABEL_884;
          }
          v614 = 0;
          if ( v797 )
          {
            *(_DWORD *)v631 = (_DWORD)v772;
            v633 = GetProcessHeap();
            v634 = HeapAlloc(v633, 8u, pcchLength);
            v7 = 0LL;
            if ( !v634 )
              goto LABEL_864;
            v632[1] = v634;
            memcpy_0(v634, v797, pcchLength);
            v7 = 0LL;
          }
          else
          {
            *(_DWORD *)v631 = 0;
            v631[1] = 0LL;
          }
          if ( v796 )
          {
            *((_DWORD *)v632 + 4) = v620;
            v635 = GetProcessHeap();
            v636 = HeapAlloc(v635, 8u, v620);
            v7 = 0LL;
            if ( v636 )
            {
              v632[3] = v636;
              v614 = 0;
              memcpy_0(v636, v796, v620);
              v7 = 0LL;
              goto LABEL_871;
            }
LABEL_864:
            v614 = -1073741801;
          }
          else
          {
            *((_DWORD *)v632 + 4) = 0;
            v632[3] = 0LL;
LABEL_871:
            v637 = v770;
            if ( v770 )
            {
              *((_DWORD *)v632 + 8) = v625;
              v638 = GetProcessHeap();
              v639 = HeapAlloc(v638, 8u, v625);
              v7 = 0LL;
              if ( !v639 )
                goto LABEL_864;
              v632[5] = v639;
              v614 = 0;
              memcpy_0(v639, v637, v625);
              v7 = 0LL;
            }
            else
            {
              *((_DWORD *)v632 + 8) = 0;
              v632[5] = 0LL;
            }
            v613 = v632;
            v632 = 0LL;
          }
          if ( v632 )
          {
            v640 = (void *)v632[1];
            if ( v640 )
            {
              v641 = GetProcessHeap();
              HeapFree(v641, 0, v640);
              v632[1] = 0LL;
            }
            v642 = (void *)v632[3];
            if ( v642 )
            {
              v643 = GetProcessHeap();
              HeapFree(v643, 0, v642);
              v632[3] = 0LL;
            }
            v644 = (void *)v632[5];
            if ( v644 )
            {
              v645 = GetProcessHeap();
              HeapFree(v645, 0, v644);
              v632[5] = 0LL;
            }
            v646 = GetProcessHeap();
            HeapFree(v646, 0, v632);
            v7 = 0LL;
          }
LABEL_884:
          if ( v614 >= 0 )
          {
            v808 = v613;
            v613 = 0LL;
          }
          if ( v613 )
          {
            v647 = (void *)v613[1];
            if ( v647 )
            {
              v648 = GetProcessHeap();
              HeapFree(v648, 0, v647);
              v613[1] = 0LL;
            }
            v649 = (void *)v613[3];
            if ( v649 )
            {
              v650 = GetProcessHeap();
              HeapFree(v650, 0, v649);
              v613[3] = 0LL;
            }
            v651 = (void *)v613[5];
            if ( v651 )
            {
              v652 = GetProcessHeap();
              HeapFree(v652, 0, v651);
              v613[5] = 0LL;
            }
            v653 = GetProcessHeap();
            HeapFree(v653, 0, v613);
            goto LABEL_894;
          }
        }
LABEL_895:
        v493 = v614 | 0x10000000;
        if ( v493 < 0 )
          goto LABEL_971;
        v654 = 0LL;
        v816 = 0LL;
        v655 = 0;
        v863 = 0LL;
        LODWORD(v772) = 0;
        if ( !v808 || (v656 = (unsigned __int8 *)*((_QWORD *)v808 + 1), (v797 = v656) == 0LL) || !*(_DWORD *)v808 )
        {
          v655 = -1073741811;
          goto LABEL_936;
        }
        v657 = *(unsigned int *)v808;
        LODWORD(v770) = 0;
        if ( v657 )
        {
          v658 = v657 - 8;
          pcchLength = v658;
          v659 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v658);
          v7 = 0LL;
          v790 = (SIZE_T)v659;
          v661 = v659;
          if ( v659 )
          {
            LOBYTE(v660) = 0;
            LOBYTE(dwBytes) = 0;
            v776 = 0;
            v662 = v656;
            v663 = v659;
            v664 = 0;
            v665 = 0;
            v666 = v658 & 7;
            if ( (v658 & 7) != 0 )
            {
              v798 = 0;
              v913 = -1;
              v667 = 0;
              LODWORD(v660) = 56;
              do
              {
                v668 = *v662;
                if ( v665 >= 4 )
                  v667 |= v668 << v660;
                else
                  v664 |= v668 << (v660 - 32);
                ++v662;
                ++v665;
                v660 = (unsigned int)(v660 - 8);
              }
              while ( v665 < v666 );
              LOBYTE(v660) = dwBytes;
              v798 = v667;
              v669 = v664 ^ 0xAC5CA58B;
              v670 = v798 ^ 0x3F9FDFBF;
              v776 = v664 ^ 0xAC5CA58B;
              v671 = 0;
              v913 = v798 ^ 0x3F9FDFBF;
              if ( (v658 & 7) != 0 )
              {
                do
                {
                  if ( v671 >= 4 )
                  {
                    v670 = __ROL4__(v670, 8);
                    *(_BYTE *)v663 = v670;
                  }
                  else
                  {
                    v669 = __ROL4__(v669, 8);
                    *(_BYTE *)v663 = v669;
                  }
                  v663 = (DirectUI *)((char *)v663 + 1);
                  ++v671;
                }
                while ( v671 < v666 );
                v669 = v776;
                v670 = v913;
              }
              v672 = v666 - 4;
              if ( v666 - 4 <= 0 )
              {
                v913 = 0;
                v665 = 0;
                if ( v672 < 0 )
                {
                  v669 = v669 >> (-8 * v672) << (-8 * v672);
                  v776 = v669;
                }
              }
              else
              {
                v665 = v670 >> (8 * (4 - v672)) << (8 * (4 - v672));
                v913 = v665;
              }
            }
            else
            {
              v913 = 0;
              v669 = 0;
            }
            v673 = v658 >> 3;
            if ( v658 >> 3 )
            {
              v674 = v798;
              v675 = (char *)v663 + 7;
              v676 = v662 + 2;
              v677 = v673;
              do
              {
                v678 = *(v676 - 1) | (*(v676 - 2) << 8);
                v679 = v676[2] << 8;
                v680 = *v676;
                v676 += 8;
                v681 = *(v676 - 7) | ((v680 | (v678 << 8)) << 8);
                v682 = v681 ^ v669;
                v683 = *(v676 - 3) | ((*(v676 - 4) | ((*(v676 - 5) | v679) << 8)) << 8);
                v684 = v682 ^ v683 ^ v665 ^ 0x1DE43778;
                v685 = (__ROL4__(v684, 10) + 57313 * __ROL4__(v684 - 1285417113, 5)) ^ v682;
                v686 = (19613 * __ROR4__(v685 + 1366941665, 9) - __ROL4__(v685, 2)) ^ v684;
                v687 = (59545 * (v686 - 57313) - (v686 >> 13)) ^ v685;
                v688 = (20857 * __ROL4__(v687 ^ 0x4C9D, 6) - __ROL4__(v687, 2)) ^ v686;
                v689 = (1366941665 - (v688 ^ 0x4C9DE899)) ^ v687;
                v690 = (19613 * (v689 ^ 0xDFE1)) ^ __ROR4__(v689, 6) ^ v688;
                v691 = (__ROL4__(v690, 2) + 59545 * __ROR4__(v690 + 1366941665, 15)) ^ v689;
                v692 = (20857 * __ROR4__(v691 - 1285417113, 14) - __ROL4__(v691, 8)) ^ v690;
                v693 = __ROR4__(v692, 10) ^ (57313 * __ROR4__(v692 ^ 0x4C9DE899, 12)) ^ v691;
                v694 = (v693 >> 10) ^ (19613 * (v693 ^ 0x5179)) ^ v692;
                v695 = (57313 * __ROL4__(v694 + 1285417113, 6) - __ROL4__(v694, 4)) ^ (20857
                                                                                     * (__ROR4__(~v694, 5) + 59545)) ^ v693;
                v696 = (__ROL4__(v695, 2) + 19613 * __ROR4__(1366941665 - v695, 5)) ^ v694;
                v697 = (59545 * (v696 ^ 0x4C9D) - __ROR4__(v696, 5)) ^ v695;
                v698 = (20857 * (v697 - 57313) - (v697 >> 8)) ^ v696;
                v699 = (__ROL4__(v698, 4) + 57313 * __ROL4__(v698 - 1285417113, 11)) ^ v697;
                v700 = (__ROL4__(v699, 6) + 19613 * __ROR4__(v699 + 1366941665, 9)) ^ v698;
                v701 = (59545 * __ROL4__(v700 - 1366941665, 11) - __ROL4__(v700, 12)) ^ v699;
                v702 = (__ROR4__(v701, 8) + 20857 * __ROL4__(v701 ^ 0x4C9D, 1)) ^ v700;
                v703 = __ROL4__(v702, 15) ^ (57313 * __ROL4__(v702 - 1285417113, 3)) ^ v701;
                v704 = v703 ^ v702 ^ 0x1DE43778;
                v913 = v674 ^ v704;
                v674 = v683;
                v705 = v664 ^ (59545 * (v704 ^ 0x5179)) ^ __ROR4__(v704, 8);
                v664 = v681;
                v776 = v705 ^ v703;
                *(v675 - 4) = v705 ^ v703;
                v776 = __ROR4__(v776, 8);
                *v675 = v913;
                v675 += 8;
                v913 = __ROR4__(v913, 8);
                *(v675 - 13) = v776;
                v776 = __ROR4__(v776, 8);
                *(v675 - 9) = v913;
                v913 = __ROR4__(v913, 8);
                *(v675 - 14) = v776;
                v776 = __ROR4__(v776, 8);
                *(v675 - 10) = v913;
                v913 = __ROR4__(v913, 8);
                *(v675 - 15) = v776;
                *(v675 - 11) = v913;
                v669 = __ROR4__(v776, 8);
                v665 = __ROR4__(v913, 8);
                v776 = v669;
                v913 = v665;
                --v677;
              }
              while ( v677 );
              v660 = (unsigned __int8)dwBytes;
              v655 = (int)v772;
              v661 = (DirectUI *)v790;
              v658 = pcchLength;
            }
            v7 = 0LL;
            for ( k = 0LL; k < v658; ++k )
              LOBYTE(v660) = *((_BYTE *)v661 + k) ^ v660;
            if ( (unsigned __int8)v660 == *(_QWORD *)((char *)v797 + v658) )
            {
              v654 = v661;
              v863 = v658;
              v707 = (int)v770;
              v661 = 0LL;
              v816 = v654;
            }
            else
            {
              v654 = v816;
              v707 = -1073425151;
            }
            if ( v661 )
            {
              DirectUI::HFree(v661, (void *)v660);
              v654 = v816;
              v7 = 0LL;
            }
            if ( v707 >= 0 )
            {
              v806 = v654;
              v654 = 0LL;
              v816 = 0LL;
              v792 = v863;
LABEL_934:
              if ( v654 )
              {
                v708 = GetProcessHeap();
                HeapFree(v708, 0, v654);
                v7 = 0LL;
                v816 = 0LL;
              }
LABEL_936:
              v493 = v655 | 0x10000000;
              if ( v493 < 0 )
                goto LABEL_971;
              LODWORD(dwBytes) = 0;
              v772 = v806;
              if ( v792 < 4 )
                goto LABEL_969;
              LODWORD(v770) = *(_DWORD *)v806;
              v710 = RtlULongLongAdd((unsigned __int64)v806, 4LL, &v772);
              if ( v710 >= 0 )
              {
                v710 = RtlUIntAdd(0, v709, &dwBytes);
                if ( v710 >= 0 )
                {
                  if ( v792 - (unsigned int)dwBytes < v712 )
                    goto LABEL_969;
                  v713 = *(unsigned int *)v772;
                  v710 = RtlULongLongAdd((unsigned __int64)v772, v711, &v772);
                  if ( v710 >= 0 )
                  {
                    v710 = RtlUIntAdd(dwBytes, v714, &dwBytes);
                    if ( v710 >= 0 )
                    {
                      if ( v792 - (unsigned int)dwBytes < (unsigned int)v713 )
                        goto LABEL_969;
                      v710 = RtlUIntAdd(dwBytes, v713, &dwBytes);
                      if ( v710 >= 0 )
                      {
                        v717 = v772;
                        if ( (unsigned __int64)v792 + v715 < (unsigned __int64)v772 + v713
                          || v715 + v792 - (_QWORD)v772 - v713 >= 8 )
                        {
                          goto LABEL_969;
                        }
                        LODWORD(dwBytes) = (_DWORD)v716;
                        v718 = v716;
                        v710 = (int)v716;
                        if ( !v772 )
                          goto LABEL_959;
                        v710 = RtlULongLongAdd((unsigned __int64)v772, (unsigned int)v713, &v785);
                        if ( v710 < 0 )
                          goto LABEL_967;
                        v720 = v785;
                        if ( (unsigned __int64)v717 < v785 )
                        {
                          do
                          {
                            v710 = RtlULongLongAdd(v719, 4LL, &v785);
                            if ( v710 < 0 )
                              goto LABEL_970;
                            if ( v785 > v722 )
                              goto LABEL_962;
                            v723 = RtlUIntAdd(4u, *v721, &v772);
                            v710 = v723;
                            if ( v723 >= 0 )
                              v725 = (unsigned int)v772;
                            v854 = v725;
                            if ( v723 < 0 )
                              goto LABEL_970;
                            v710 = RtlULongLongAdd(v724, v725, &v790);
                            if ( v710 < 0 )
                              goto LABEL_970;
                            v719 = v790;
                            if ( v790 > v720 )
                              goto LABEL_962;
                            LODWORD(dwBytes) = dwBytes + 1;
                          }
                          while ( v790 < v720 );
                        }
                        if ( v719 == v720 )
                        {
LABEL_959:
                          if ( (_DWORD)v713 )
                          {
                            v726 = GetProcessHeap();
                            v718 = HeapAlloc(v726, 8u, v713);
                            if ( !v718 )
                            {
                              v710 = -1073741801;
                              goto LABEL_967;
                            }
                            v710 = 0;
                          }
                          if ( v717 )
                            memcpy_0(v718, v717, v713);
                          *(_QWORD *)&v818 = __PAIR64__(v713, dwBytes);
                          *((_QWORD *)&v818 + 1) = v718;
LABEL_967:
                          if ( v710 >= 0 && (_DWORD)v770 != (_DWORD)v818 )
LABEL_969:
                            v710 = -1073741762;
                        }
                        else
                        {
LABEL_962:
                          v710 = -1073741811;
                        }
                      }
                    }
                  }
                }
              }
LABEL_970:
              v493 = v710 | 0x10000000;
              v7 = 0LL;
              goto LABEL_971;
            }
          }
          else
          {
            v654 = v816;
          }
        }
        v655 = -1073741823;
        goto LABEL_934;
      }
    }
  }
LABEL_971:
  v727 = v774;
  if ( v774 )
  {
    v728 = GetProcessHeap();
    HeapFree(v728, 0, v727);
    v7 = 0LL;
  }
  v729 = v832;
  if ( v832 )
  {
    v730 = (void *)*((_QWORD *)v832 + 1);
    if ( v730 )
    {
      v731 = GetProcessHeap();
      HeapFree(v731, 0, v730);
      v729[1] = 0LL;
    }
    v732 = (void *)v729[3];
    if ( v732 )
    {
      v733 = GetProcessHeap();
      HeapFree(v733, 0, v732);
      v729[3] = 0LL;
    }
    v734 = (void *)v729[5];
    if ( v734 )
    {
      v735 = GetProcessHeap();
      HeapFree(v735, 0, v734);
      v729[5] = 0LL;
    }
    v736 = GetProcessHeap();
    HeapFree(v736, 0, v729);
    v7 = 0LL;
    v832 = 0LL;
  }
  v737 = v782;
  if ( v782 )
  {
    v738 = GetProcessHeap();
    HeapFree(v738, 0, v737);
    v7 = 0LL;
  }
  v739 = v800;
  if ( v800 )
  {
    v740 = GetProcessHeap();
    HeapFree(v740, 0, v739);
    v7 = 0LL;
  }
  v741 = v808;
  if ( v808 )
  {
    v742 = (void *)*((_QWORD *)v808 + 1);
    if ( v742 )
    {
      v743 = GetProcessHeap();
      HeapFree(v743, 0, v742);
      v741[1] = 0LL;
    }
    v744 = (void *)v741[3];
    if ( v744 )
    {
      v745 = GetProcessHeap();
      HeapFree(v745, 0, v744);
      v741[3] = 0LL;
    }
    v746 = (void *)v741[5];
    if ( v746 )
    {
      v747 = GetProcessHeap();
      HeapFree(v747, 0, v746);
      v741[5] = 0LL;
    }
    v748 = GetProcessHeap();
    HeapFree(v748, 0, v741);
    v7 = 0LL;
  }
  v749 = v806;
  if ( v806 )
  {
    v750 = GetProcessHeap();
    HeapFree(v750, 0, v749);
    v7 = 0LL;
  }
  if ( v493 >= 0 && (_DWORD)v818 && (v751 = (unsigned int *)*((_QWORD *)&v818 + 1)) != 0LL )
  {
    dwBytes = *((_QWORD *)&v818 + 1);
    if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v818 + 1), 4LL, &dwBytes) >= 0 )
    {
      v755 = (int *)dwBytes;
      v870 = v753;
      if ( !v753 )
        v755 = 0LL;
      v908 = v755;
      if ( v753 == (_DWORD)v754 )
      {
        v856 = *v755;
        v7 = 0LL;
        if ( v856 >= 0 && v752 > 1 )
        {
          for ( dwBytes = (SIZE_T)v751;
                (int)RtlULongLongAdd((unsigned __int64)v751, v754, &dwBytes) >= 0
             && (int)RtlULongLongAdd(dwBytes, *v751, &dwBytes) >= 0;
                v751 = (unsigned int *)dwBytes )
          {
            if ( v756 != -1 )
            {
              if ( (int)RtlULongLongAdd(dwBytes, v754, &dwBytes) >= 0 )
              {
                v758 = (_QWORD *)dwBytes;
                v897 = v757;
                if ( !v757 )
                  v758 = v7;
                v909 = v758;
                if ( v757 == 8 )
                  v910 = *v758;
              }
              goto LABEL_1014;
            }
          }
        }
        goto LABEL_1014;
      }
    }
    v432 = v771;
    v7 = 0LL;
  }
  else
  {
LABEL_1014:
    v432 = v771;
  }
LABEL_1015:
  v433 = v769;
LABEL_1016:
  v759 = (void *)*((_QWORD *)&v780 + 1);
  *(_QWORD *)&v780 = 0LL;
  if ( *((_QWORD *)&v780 + 1) )
  {
    v760 = GetProcessHeap();
    HeapFree(v760, 0, v759);
    v7 = 0LL;
    *((_QWORD *)&v780 + 1) = 0LL;
  }
  v761 = (void *)*((_QWORD *)&v818 + 1);
  *(_QWORD *)&v818 = 0LL;
  if ( *((_QWORD *)&v818 + 1) )
  {
    v762 = GetProcessHeap();
    HeapFree(v762, 0, v761);
    v7 = 0LL;
    *((_QWORD *)&v818 + 1) = 0LL;
  }
  if ( v432 )
  {
    v763 = GetProcessHeap();
    HeapFree(v763, 0, v432);
    v7 = 0LL;
  }
  if ( v433 )
  {
    v764 = GetProcessHeap();
    HeapFree(v764, 0, v433);
    v7 = 0LL;
  }
LABEL_1024:
  v765 = v823;
  v869 = v821;
  v844 = v858;
  v800 = v7;
LABEL_1028:
  mslib::TokenGroup::~TokenGroup(&v800);
  if ( v2 >= 0 )
  {
    if ( v765 != 4 )
      goto LABEL_1038;
    if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v844) )
      v766 = 0LL;
    v851 = *v766;
  }
  else
  {
    switch ( v2 )
    {
      case -805306316:
        v2 = -1073418222;
        goto LABEL_1031;
      case -805306139:
      case -1073425151:
        v2 = -1073418201;
        break;
      case -805306306:
        v2 = -1073418200;
        goto LABEL_1031;
      case -2147024774:
LABEL_1038:
        v799 = -1073418210;
        break;
      default:
LABEL_1031:
        v799 = v2;
        break;
    }
  }
  mslib::TokenGroup::~TokenGroup(&v844);
  if ( v799 < 0 || !v851 )
    return 0;
  return v1;
}
