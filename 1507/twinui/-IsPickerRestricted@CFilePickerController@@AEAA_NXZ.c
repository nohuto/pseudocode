/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x180426508
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x18042E840 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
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

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  HLOCAL v1; // rax
  int v2; // esi
  int v3; // ebx
  void *v4; // r15
  void *v5; // r14
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  void *v8; // r12
  size_t v9; // r14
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
  int v20; // eax
  int v21; // r11d
  int v22; // eax
  int v23; // eax
  int v24; // r11d
  int v25; // eax
  size_t v26; // rdx
  int v27; // eax
  int v28; // r11d
  int v29; // eax
  int v30; // eax
  int v31; // r11d
  int v32; // eax
  int v33; // eax
  int v34; // r11d
  int v35; // eax
  unsigned int v36; // ebx
  HANDLE v37; // rax
  LPVOID v38; // rax
  size_t v39; // rdx
  _DWORD *v40; // r9
  _DWORD *v41; // rcx
  int v42; // eax
  int *v43; // r9
  int v44; // eax
  unsigned __int64 v45; // r9
  unsigned int v46; // r10d
  int v47; // r11d
  _DWORD *v48; // r9
  void *v49; // rcx
  __int64 v50; // r13
  int v51; // eax
  int *v52; // r9
  int v53; // eax
  __int64 v54; // rcx
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  unsigned int *v58; // r9
  void *v59; // rcx
  int v60; // eax
  int *v61; // r9
  int v62; // eax
  unsigned __int64 v63; // r9
  unsigned int v64; // r10d
  int v65; // r11d
  _DWORD *v66; // r9
  void *v67; // rbx
  HANDLE v68; // rax
  void *v69; // rbx
  HANDLE v70; // rax
  HANDLE v71; // rax
  HANDLE v72; // rax
  void *v73; // r15
  void *v74; // r14
  HANDLE v75; // rax
  void *v76; // rax
  void *v77; // r12
  size_t v78; // r14
  HANDLE v79; // rax
  void *v80; // rax
  void *v81; // r13
  unsigned int v82; // r15d
  unsigned int v83; // r11d
  int v84; // eax
  unsigned int v85; // r11d
  int v86; // r9d
  int v87; // eax
  unsigned int v88; // r11d
  int v89; // r9d
  int v90; // eax
  int v91; // r9d
  unsigned int v92; // ebx
  HANDLE v93; // rax
  LPVOID v94; // rax
  __int64 v95; // r11
  int v96; // eax
  _DWORD *v97; // r9
  _DWORD *v98; // rdx
  _QWORD *v99; // rax
  int v100; // eax
  int v101; // edx
  int v102; // ebx
  int *v103; // r9
  int v104; // eax
  unsigned __int64 v105; // r9
  unsigned int v106; // r10d
  _DWORD *v107; // r9
  __int64 v108; // r11
  void *v109; // rcx
  int v110; // eax
  int v111; // edx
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
  unsigned __int64 v461; // r13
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
  char *v476; // r12
  unsigned __int8 v477; // dl
  SIZE_T i; // rcx
  int v479; // r11d
  unsigned __int8 *v480; // r10
  signed int v481; // ebx
  _BYTE *v482; // r9
  signed int v483; // r8d
  char v484; // r11
  int v485; // eax
  int v486; // ecx
  unsigned int v487; // r11d
  int v488; // eax
  int v489; // eax
  SIZE_T v490; // r13
  int v491; // r15d
  _BYTE *v492; // r14
  int v493; // r12d
  unsigned __int8 *v494; // rdi
  int v495; // r10d
  int v496; // r9d
  int v497; // eax
  int v498; // r10d
  int v499; // r9d
  int v500; // r11d
  int v501; // ebx
  int v502; // r11d
  int v503; // ebx
  int v504; // r11d
  unsigned int v505; // ebx
  unsigned int v506; // r11d
  int v507; // ebx
  int v508; // r11d
  int v509; // ebx
  unsigned int v510; // r11d
  int v511; // ebx
  unsigned int v512; // r11d
  unsigned int v513; // ebx
  int v514; // r11d
  int v515; // ebx
  int v516; // r11d
  int v517; // ebx
  int v518; // r11d
  int v519; // ebx
  int v520; // r11d
  int v521; // ebx
  unsigned int v522; // r11d
  int v523; // ebx
  unsigned int v524; // r14d
  HANDLE v525; // rax
  _DWORD *v526; // rax
  _DWORD *v527; // rbx
  HANDLE v528; // rax
  void *v529; // rax
  HANDLE v530; // rax
  _OWORD *v531; // rax
  HANDLE v532; // rax
  _QWORD *v533; // rax
  void *v534; // r12
  HANDLE v535; // rax
  void *v536; // r12
  HANDLE v537; // rax
  void *v538; // r12
  HANDLE v539; // rax
  HANDLE v540; // rax
  void *v541; // rbx
  HANDLE v542; // rax
  void *v543; // rbx
  HANDLE v544; // rax
  void *v545; // rbx
  HANDLE v546; // rax
  void *v547; // rbx
  HANDLE v548; // rax
  HANDLE v549; // rax
  const void **v550; // r15
  int v551; // r14d
  unsigned int v552; // eax
  unsigned int v553; // ebx
  HANDLE v554; // rax
  _DWORD *v555; // rax
  void *v556; // rbx
  SIZE_T v557; // rcx
  SIZE_T v558; // rcx
  HANDLE v559; // rax
  int v560; // ebx
  int v561; // eax
  int v562; // ecx
  unsigned int v563; // eax
  int v564; // eax
  unsigned int v565; // r9d
  unsigned int *v566; // rcx
  unsigned int v567; // r15d
  int v568; // r10d
  int v569; // r10d
  SIZE_T v570; // rax
  unsigned int *v571; // rcx
  unsigned int v572; // r15d
  int v573; // r9d
  int v574; // r10d
  int v575; // r10d
  SIZE_T v576; // rax
  int v577; // r11d
  unsigned int v578; // eax
  unsigned int v579; // ebx
  int v580; // r14d
  HANDLE v581; // rax
  LPVOID v582; // rax
  LPVOID v583; // r14
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v586; // r9d
  int v587; // eax
  _QWORD *v588; // r15
  int v589; // r14d
  int v590; // edx
  int v591; // r9d
  SIZE_T v592; // r10
  int v593; // edx
  int v594; // r9d
  SIZE_T v595; // r13
  int v596; // edx
  int v597; // r9d
  int v598; // edx
  int v599; // r9d
  SIZE_T v600; // r12
  int v601; // edx
  int v602; // r9d
  int v603; // r9d
  int v604; // r10d
  HANDLE v605; // rax
  _QWORD *v606; // rax
  _QWORD *v607; // rbx
  HANDLE v608; // rax
  void *v609; // rax
  HANDLE v610; // rax
  void *v611; // rax
  HANDLE v612; // rax
  void *v613; // rax
  void *v614; // r12
  HANDLE v615; // rax
  void *v616; // r12
  HANDLE v617; // rax
  void *v618; // r12
  HANDLE v619; // rax
  HANDLE v620; // rax
  void *v621; // rbx
  HANDLE v622; // rax
  void *v623; // rbx
  HANDLE v624; // rax
  void *v625; // rbx
  HANDLE v626; // rax
  HANDLE v627; // rax
  unsigned int v628; // ebx
  int v629; // r14d
  unsigned __int8 *v630; // r13
  unsigned __int64 v631; // r12
  DirectUI *v632; // rax
  unsigned __int64 v633; // rdx
  DirectUI *v634; // r15
  unsigned __int8 *v635; // r10
  DirectUI *v636; // r9
  int v637; // r13d
  int v638; // r11d
  int v639; // r8d
  int v640; // ebx
  int v641; // eax
  unsigned int v642; // r11d
  int v643; // eax
  int v644; // eax
  unsigned __int64 v645; // rax
  int v646; // edi
  _BYTE *v647; // r15
  unsigned __int8 *v648; // r12
  unsigned __int64 v649; // rdx
  int v650; // r10d
  int v651; // r9d
  int v652; // eax
  int v653; // r10d
  int v654; // ebx
  int v655; // r9d
  int v656; // r11d
  int v657; // ebx
  unsigned int v658; // r11d
  int v659; // ebx
  int v660; // r11d
  int v661; // ebx
  int v662; // r11d
  int v663; // ebx
  int v664; // r11d
  unsigned int v665; // ebx
  int v666; // r11d
  int v667; // ebx
  int v668; // r11d
  unsigned int v669; // ebx
  int v670; // r11d
  int v671; // ebx
  int v672; // r11d
  int v673; // ebx
  int v674; // r11d
  int v675; // ebx
  int v676; // r11d
  int v677; // r8d
  unsigned __int64 j; // rax
  DirectUI *v679; // rbx
  int v680; // r12d
  HANDLE v681; // rax
  int v682; // edx
  int v683; // r14d
  __int64 v684; // rdx
  unsigned int v685; // r10d
  SIZE_T v686; // r15
  int v687; // edx
  __int64 v688; // r9
  void *v689; // rbx
  void *v690; // r13
  SIZE_T v691; // r9
  SIZE_T v692; // r11
  int *v693; // r9
  SIZE_T v694; // r11
  int v695; // eax
  unsigned __int64 v696; // r9
  unsigned int v697; // r10d
  HANDLE v698; // rax
  void *v699; // r15
  HANDLE v700; // rax
  _QWORD *v701; // r15
  void *v702; // rbx
  HANDLE v703; // rax
  void *v704; // rbx
  HANDLE v705; // rax
  void *v706; // rbx
  HANDLE v707; // rax
  HANDLE v708; // rax
  void *v709; // rbx
  HANDLE v710; // rax
  void *v711; // rbx
  HANDLE v712; // rax
  _QWORD *v713; // r15
  void *v714; // rbx
  HANDLE v715; // rax
  void *v716; // rbx
  HANDLE v717; // rax
  void *v718; // rbx
  HANDLE v719; // rax
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  unsigned int *v723; // rbx
  unsigned int v724; // r9d
  int v725; // r10d
  __int64 v726; // r11
  int *v727; // rax
  int v728; // r9d
  int v729; // r9d
  _QWORD *v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  HANDLE v735; // rax
  HANDLE v736; // rax
  int *v737; // rcx
  void *v739; // [rsp+20h] [rbp-E0h]
  void *v740; // [rsp+20h] [rbp-E0h]
  void *v741; // [rsp+28h] [rbp-D8h]
  void *v742; // [rsp+28h] [rbp-D8h]
  void *v743; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v744; // [rsp+38h] [rbp-C8h] BYREF
  int v745; // [rsp+48h] [rbp-B8h]
  unsigned int v746; // [rsp+4Ch] [rbp-B4h]
  unsigned int v747; // [rsp+50h] [rbp-B0h]
  void *v748; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v749; // [rsp+60h] [rbp-A0h]
  unsigned int v750; // [rsp+64h] [rbp-9Ch]
  __int128 v751; // [rsp+68h] [rbp-98h] BYREF
  SIZE_T v752; // [rsp+78h] [rbp-88h] BYREF
  void *v753; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v754; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v755; // [rsp+90h] [rbp-70h]
  unsigned int v756; // [rsp+94h] [rbp-6Ch]
  int v757; // [rsp+98h] [rbp-68h]
  void *v758; // [rsp+A0h] [rbp-60h]
  unsigned int v759; // [rsp+A8h] [rbp-58h] BYREF
  int v760; // [rsp+ACh] [rbp-54h]
  unsigned int v761; // [rsp+B0h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  int v763; // [rsp+C0h] [rbp-40h]
  __int128 v764; // [rsp+C8h] [rbp-38h]
  SIZE_T v765; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v766; // [rsp+E0h] [rbp-20h]
  unsigned int v767; // [rsp+E4h] [rbp-1Ch]
  int v768; // [rsp+E8h] [rbp-18h]
  SIZE_T v769; // [rsp+F0h] [rbp-10h]
  LPVOID v770; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v771; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v772; // [rsp+104h] [rbp+4h]
  LPVOID v773; // [rsp+108h] [rbp+8h]
  int v774; // [rsp+110h] [rbp+10h]
  int v775; // [rsp+114h] [rbp+14h]
  LPVOID v776; // [rsp+118h] [rbp+18h]
  unsigned int v777; // [rsp+120h] [rbp+20h]
  int v778; // [rsp+124h] [rbp+24h]
  int v779; // [rsp+128h] [rbp+28h]
  int v780; // [rsp+12Ch] [rbp+2Ch]
  int v781; // [rsp+130h] [rbp+30h]
  unsigned int v782; // [rsp+134h] [rbp+34h]
  unsigned int v783; // [rsp+138h] [rbp+38h]
  unsigned int v784; // [rsp+13Ch] [rbp+3Ch] BYREF
  DirectUI *v785; // [rsp+140h] [rbp+40h]
  DirectUI *v786; // [rsp+148h] [rbp+48h]
  __int128 v787; // [rsp+150h] [rbp+50h]
  int v788; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v789; // [rsp+168h] [rbp+68h]
  unsigned int v790; // [rsp+16Ch] [rbp+6Ch]
  int v791; // [rsp+170h] [rbp+70h] BYREF
  int v792; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v793; // [rsp+180h] [rbp+80h]
  unsigned int v794; // [rsp+184h] [rbp+84h] BYREF
  int v795; // [rsp+188h] [rbp+88h]
  unsigned int v796; // [rsp+18Ch] [rbp+8Ch]
  int v797; // [rsp+190h] [rbp+90h]
  int v798; // [rsp+194h] [rbp+94h]
  int v799; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v800; // [rsp+1A0h] [rbp+A0h]
  unsigned int v801; // [rsp+1A4h] [rbp+A4h] BYREF
  LPVOID v802; // [rsp+1A8h] [rbp+A8h]
  LPVOID v803; // [rsp+1B0h] [rbp+B0h]
  int v804; // [rsp+1B8h] [rbp+B8h]
  int v805; // [rsp+1BCh] [rbp+BCh]
  int v806; // [rsp+1C0h] [rbp+C0h]
  int v807; // [rsp+1C4h] [rbp+C4h]
  int v808; // [rsp+1C8h] [rbp+C8h]
  LPVOID v809; // [rsp+1D0h] [rbp+D0h]
  int v810; // [rsp+1D8h] [rbp+D8h]
  void *v811; // [rsp+1E0h] [rbp+E0h] BYREF
  int v812; // [rsp+1E8h] [rbp+E8h]
  int v813; // [rsp+1ECh] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F0h] [rbp+F0h]
  int v815; // [rsp+1F8h] [rbp+F8h]
  unsigned int v816; // [rsp+1FCh] [rbp+FCh]
  int v817; // [rsp+200h] [rbp+100h]
  int v818; // [rsp+204h] [rbp+104h]
  int v819; // [rsp+208h] [rbp+108h]
  int v820; // [rsp+20Ch] [rbp+10Ch]
  int v821; // [rsp+210h] [rbp+110h]
  unsigned int v822; // [rsp+214h] [rbp+114h]
  int v823; // [rsp+218h] [rbp+118h]
  int v824; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v825; // [rsp+220h] [rbp+120h]
  unsigned __int64 v826; // [rsp+228h] [rbp+128h] BYREF
  unsigned __int64 v827; // [rsp+230h] [rbp+130h]
  size_t v828; // [rsp+238h] [rbp+138h]
  void *v829; // [rsp+240h] [rbp+140h]
  unsigned __int64 v830; // [rsp+248h] [rbp+148h] BYREF
  unsigned __int64 v831; // [rsp+250h] [rbp+150h]
  unsigned __int64 v832; // [rsp+258h] [rbp+158h]
  size_t v833; // [rsp+260h] [rbp+160h]
  unsigned __int64 v834; // [rsp+268h] [rbp+168h]
  size_t Size; // [rsp+270h] [rbp+170h]
  size_t v836; // [rsp+278h] [rbp+178h]
  unsigned __int64 v837; // [rsp+280h] [rbp+180h]
  unsigned int v838; // [rsp+288h] [rbp+188h]
  unsigned __int64 v839; // [rsp+290h] [rbp+190h]
  SIZE_T v840; // [rsp+298h] [rbp+198h]
  SIZE_T v841; // [rsp+2A0h] [rbp+1A0h]
  __int64 v842; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v843; // [rsp+2B0h] [rbp+1B0h]
  __int64 v844; // [rsp+2B8h] [rbp+1B8h]
  __int64 v845; // [rsp+2C0h] [rbp+1C0h]
  SIZE_T v846; // [rsp+2C8h] [rbp+1C8h]
  _OWORD *v847; // [rsp+2D0h] [rbp+1D0h]
  int *v848; // [rsp+2D8h] [rbp+1D8h]
  __int64 v849; // [rsp+2E0h] [rbp+1E0h]
  _DWORD *v850; // [rsp+2E8h] [rbp+1E8h]
  SIZE_T v851; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v852; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v853; // [rsp+300h] [rbp+200h]
  __int64 v854; // [rsp+308h] [rbp+208h]
  HMODULE hModule; // [rsp+310h] [rbp+210h] BYREF
  void *v856; // [rsp+318h] [rbp+218h]
  void *v857; // [rsp+320h] [rbp+220h]
  __int64 *v858; // [rsp+328h] [rbp+228h]
  SIZE_T v859; // [rsp+330h] [rbp+230h]
  _OWORD *v860; // [rsp+338h] [rbp+238h]
  _QWORD *v861; // [rsp+340h] [rbp+240h]
  int v862; // [rsp+348h] [rbp+248h]
  _DWORD *v863; // [rsp+350h] [rbp+250h]
  void *Src; // [rsp+358h] [rbp+258h]
  HMODULE phModule; // [rsp+360h] [rbp+260h] BYREF
  void *v866; // [rsp+368h] [rbp+268h]
  int v867; // [rsp+370h] [rbp+270h]
  SIZE_T v868; // [rsp+378h] [rbp+278h]
  _QWORD v869[2]; // [rsp+380h] [rbp+280h] BYREF
  int v870; // [rsp+390h] [rbp+290h]
  unsigned int v871; // [rsp+394h] [rbp+294h]
  int v872; // [rsp+398h] [rbp+298h]
  _QWORD v873[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v874; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v875; // [rsp+3B4h] [rbp+2B4h]
  int v876; // [rsp+3B8h] [rbp+2B8h]
  int *v877; // [rsp+3C0h] [rbp+2C0h]
  _QWORD *v878; // [rsp+3C8h] [rbp+2C8h]
  __int64 v879; // [rsp+3D0h] [rbp+2D0h]
  SIZE_T dwBytes; // [rsp+430h] [rbp+330h] BYREF
  int v881; // [rsp+438h] [rbp+338h]
  int v882; // [rsp+440h] [rbp+340h]
  int v883; // [rsp+448h] [rbp+348h]

  dwBytes = (SIZE_T)this;
  v797 = 0;
  v811 = 0LL;
  v795 = 0;
  v770 = 0LL;
  v778 = 0;
  v793 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v770, v1);
  v829 = v770;
  if ( v770 )
  {
    v744 = 0uLL;
    v4 = 0LL;
    v764 = 0uLL;
    v5 = 0LL;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v798 = 0;
    v763 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v768 = -1;
    v2 = -1073741801;
    v8 = v7;
    if ( !v7 )
    {
LABEL_106:
      v67 = (void *)*((_QWORD *)&v744 + 1);
      *(_QWORD *)&v744 = 0LL;
      if ( *((_QWORD *)&v744 + 1) )
      {
        v68 = GetProcessHeap();
        HeapFree(v68, 0, v67);
        *((_QWORD *)&v744 + 1) = 0LL;
      }
      v69 = (void *)*((_QWORD *)&v764 + 1);
      *(_QWORD *)&v764 = 0LL;
      if ( *((_QWORD *)&v764 + 1) )
      {
        v70 = GetProcessHeap();
        HeapFree(v70, 0, v69);
        *((_QWORD *)&v764 + 1) = 0LL;
      }
      if ( v4 )
      {
        v71 = GetProcessHeap();
        HeapFree(v71, 0, v4);
      }
      if ( v5 )
      {
        v72 = GetProcessHeap();
        HeapFree(v72, 0, v5);
      }
      if ( v2 < 0 )
        goto LABEL_3;
      if ( !v778 )
      {
LABEL_1003:
        v3 = v795;
        v838 = v793;
        v811 = v829;
        v770 = 0LL;
        goto LABEL_4;
      }
      v751 = 0uLL;
      v73 = 0LL;
      v74 = 0LL;
      v787 = 0uLL;
      v806 = 0;
      v857 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
      v828 = 160LL;
      v75 = GetProcessHeap();
      v76 = HeapAlloc(v75, 8u, 0xA0uLL);
      v77 = v76;
      if ( !v76 )
      {
LABEL_995:
        v731 = (void *)*((_QWORD *)&v751 + 1);
        *(_QWORD *)&v751 = 0LL;
        if ( *((_QWORD *)&v751 + 1) )
        {
          v732 = GetProcessHeap();
          HeapFree(v732, 0, v731);
          *((_QWORD *)&v751 + 1) = 0LL;
        }
        v733 = (void *)*((_QWORD *)&v787 + 1);
        *(_QWORD *)&v787 = 0LL;
        if ( *((_QWORD *)&v787 + 1) )
        {
          v734 = GetProcessHeap();
          HeapFree(v734, 0, v733);
          *((_QWORD *)&v787 + 1) = 0LL;
        }
        if ( v73 )
        {
          v735 = GetProcessHeap();
          HeapFree(v735, 0, v73);
        }
        if ( v74 )
        {
          v736 = GetProcessHeap();
          HeapFree(v736, 0, v74);
        }
        goto LABEL_1003;
      }
      memcpy_0(v76, v857, v828);
      v78 = (unsigned int)v828;
      v73 = v77;
      v740 = v77;
      v836 = 8LL;
      v856 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
      v79 = GetProcessHeap();
      v80 = HeapAlloc(v79, 8u, 8uLL);
      v81 = v80;
      if ( !v80 )
      {
        v74 = 0LL;
        goto LABEL_995;
      }
      memcpy_0(v80, v856, v836);
      v82 = v836;
      v742 = v81;
      v839 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v743) < 0 )
        goto LABEL_657;
      v780 = (int)v743;
      if ( (int)RtlUIntAdd(0, (int)v743, &dwBytes) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v83, v78, &v743) < 0 )
        goto LABEL_657;
      v780 = (int)v743;
      v84 = RtlUIntAdd(dwBytes, (int)v743, &dwBytes);
      if ( (v86 | v84) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v85, v82, &v743) < 0 )
        goto LABEL_657;
      v780 = (int)v743;
      v87 = RtlUIntAdd(dwBytes, (int)v743, &dwBytes);
      if ( (v89 | v87) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v88, v88 + 4, &v743) < 0 )
        goto LABEL_657;
      v780 = (int)v743;
      v90 = RtlUIntAdd(dwBytes, (int)v743, &dwBytes);
      if ( (v91 | v90) < 0 )
        goto LABEL_657;
      DWORD1(v751) = dwBytes;
      v92 = dwBytes;
      v93 = GetProcessHeap();
      v94 = HeapAlloc(v93, 8u, v92);
      if ( !v94 )
        goto LABEL_657;
      *((_QWORD *)&v751 + 1) = v94;
      LODWORD(v751) = 0;
      v95 = 4LL;
      v792 = 4;
      if ( &v792 )
      {
        v96 = RtlULongLongAdd((unsigned __int64)v94, 4LL, &v753);
        if ( v96 < 0 || v97 + 2 > (_DWORD *)((char *)v97 + DWORD1(v751)) )
          goto LABEL_657;
        v98 = v753;
        *v97 = v95;
        *v98 = v792;
        LODWORD(v751) = v751 + 1;
      }
      else
      {
        v96 = -1073741811;
      }
      if ( v96 < 0 )
        goto LABEL_657;
      if ( (_DWORD)v78 )
      {
        if ( !*((_QWORD *)&v751 + 1) )
        {
          if ( (int)RtlUIntAdd(v95, v78, &dwBytes) < 0 )
            goto LABEL_657;
          v807 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v751), dwBytes, (_DWORD *)&v751 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v751) = v751 + 1;
          goto LABEL_637;
        }
        v438 = (int *)*((_QWORD *)&v751 + 1);
        v754 = (LPVOID)*((_QWORD *)&v751 + 1);
        if ( (_DWORD)v751 )
        {
          while ( (int)RtlUIntAdd(v95, *v438, &dwBytes) >= 0 )
          {
            v807 = dwBytes;
            if ( (int)RtlULongLongAdd(v439, (unsigned int)dwBytes, &v754) < 0 )
              break;
            v438 = (int *)v754;
            if ( v440 + 1 >= (unsigned int)v751 )
              goto LABEL_632;
          }
          goto LABEL_657;
        }
LABEL_632:
        v441 = RtlULongLongAdd((unsigned __int64)v438, v95, &v753);
        if ( v441 < 0 || (unsigned __int64)v442 + v78 + 4 > *((_QWORD *)&v751 + 1) + (unsigned __int64)DWORD1(v751) )
          goto LABEL_657;
        v443 = v753;
        *v442 = v78;
        memcpy_0(v443, v77, v78);
        LODWORD(v751) = v751 + 1;
        v95 = 4LL;
      }
      else
      {
        v441 = -1073741811;
      }
      if ( v441 < 0 )
        goto LABEL_657;
LABEL_637:
      if ( v82 )
      {
        if ( !*((_QWORD *)&v751 + 1) )
        {
          if ( (int)RtlUIntAdd(v95, v82, &dwBytes) < 0 )
            goto LABEL_657;
          v815 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v751), dwBytes, (_DWORD *)&v751 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v751) = v751 + 1;
LABEL_652:
          v830 = v839;
          if ( !&v830 )
          {
            v454 = -1073741811;
LABEL_666:
            if ( v454 >= 0 )
              goto LABEL_667;
            goto LABEL_657;
          }
          if ( !*((_QWORD *)&v751 + 1) )
          {
            if ( (int)RtlUIntAdd(v444, 8, &dwBytes) >= 0 )
            {
              v817 = dwBytes;
              if ( (int)RtlUIntAdd(DWORD1(v751), dwBytes, (_DWORD *)&v751 + 1) >= 0 )
              {
                LODWORD(v751) = v751 + 1;
LABEL_667:
                if ( (int)RtlUIntAdd(v444, v444, &dwBytes) >= 0 )
                {
                  v819 = dwBytes;
                  LODWORD(v748) = dwBytes;
                  if ( (int)RtlUIntAdd(v457, 8, &dwBytes) >= 0 )
                  {
                    v819 = dwBytes;
                    if ( (int)RtlUIntAdd(v458, dwBytes, &v748) >= 0 )
                    {
                      v459 = 0LL;
                      v803 = 0LL;
                      v770 = 0LL;
                      v460 = 0;
                      v754 = 0LL;
                      v461 = 0LL;
                      LODWORD(v743) = 0;
                      pcchLength = 0LL;
                      v756 = 0;
                      v776 = 0LL;
                      v773 = 0LL;
                      v767 = 0;
                      v834 = __rdtsc();
                      v759 = 8;
                      v462 = RtlUIntAdd(8u, SDWORD1(v751), &v759);
                      if ( v462 >= 0 )
                      {
                        v463 = (v759 + 7) & 0xFFFFFFF8;
                        if ( v463 >= v759 )
                        {
                          v759 = (v759 + 7) & 0xFFFFFFF8;
                          v464 = v463;
                          v465 = GetProcessHeap();
                          v466 = (char *)HeapAlloc(v465, 8u, v464);
                          v467 = v466;
                          if ( v466 )
                          {
                            dwBytes = (SIZE_T)v466;
                            *(_DWORD *)v466 = v751;
                            v462 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &dwBytes);
                            if ( v462 >= 0 )
                            {
                              v469 = dwBytes;
                              *(_DWORD *)dwBytes = DWORD1(v751);
                              v462 = RtlULongLongAdd(v469, v468, &dwBytes);
                              if ( v462 >= 0 )
                              {
                                *(_QWORD *)&v467[v759 - 8] = v834;
                                memcpy_0((void *)dwBytes, *((const void **)&v751 + 1), DWORD1(v751));
                                v460 = v759;
                                v770 = v467;
                                v467 = 0LL;
                              }
                            }
                            if ( v467 )
                            {
                              v470 = GetProcessHeap();
                              HeapFree(v470, 0, v467);
                            }
                            v459 = (unsigned __int8 *)v770;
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
                      v843 = 0LL;
                      v472 = 0LL;
                      v845 = 0LL;
                      v847 = 0LL;
                      v849 = 0LL;
                      v809 = 0LL;
                      v841 = 0LL;
                      if ( v459 )
                      {
                        v474 = v460;
                        v752 = v460;
                        if ( v460
                          && (v769 = v460 + 8LL,
                              v475 = DirectUI::HAlloc((DirectUI *)v769),
                              v765 = (SIZE_T)v475,
                              (v476 = v475) != 0LL) )
                        {
                          v477 = 0;
                          for ( i = 0LL; i < v474; ++i )
                            v477 ^= v459[i];
                          v479 = -1;
                          LODWORD(v758) = 0;
                          v480 = v459;
                          v745 = -1;
                          LODWORD(dwBytes) = 0;
                          v481 = 0;
                          v482 = v475;
                          v749 = 0;
                          v483 = v474 & 7;
                          if ( (v474 & 7) != 0 )
                          {
                            LODWORD(v758) = 0;
                            LODWORD(dwBytes) = 0;
                            v484 = 56;
                            do
                            {
                              v485 = *v480;
                              if ( v481 >= 4 )
                              {
                                v486 = dwBytes;
                                LODWORD(v461) = (v485 << v484) | v461;
                              }
                              else
                              {
                                v486 = (v485 << (v484 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v486;
                              }
                              ++v480;
                              ++v481;
                              v484 -= 8;
                            }
                            while ( v481 < v483 );
                            LODWORD(v758) = v461;
                            v481 = v486 ^ 0xE50112F9;
                            v487 = v461 ^ 0x654C284A;
                            v749 = v486 ^ 0xE50112F9;
                            v488 = 0;
                            v745 = v461 ^ 0x654C284A;
                            if ( (v474 & 7) != 0 )
                            {
                              do
                              {
                                if ( v488 >= 4 )
                                {
                                  v487 = __ROL4__(v487, 8);
                                  *v482 = v487;
                                }
                                else
                                {
                                  v481 = __ROL4__(v481, 8);
                                  *v482 = v481;
                                }
                                ++v482;
                                ++v488;
                              }
                              while ( v488 < v483 );
                              v481 = v749;
                              v487 = v745;
                            }
                            v489 = v483 - 4;
                            if ( v483 - 4 <= 0 )
                            {
                              v745 = 0;
                              v479 = 0;
                              if ( v489 < 0 )
                              {
                                v481 = (unsigned int)v481 >> (-8 * v489) << (-8 * v489);
                                v749 = v481;
                              }
                            }
                            else
                            {
                              v479 = v487 >> (8 * (4 - v489)) << (8 * (4 - v489));
                              v745 = v479;
                            }
                          }
                          v490 = v474 >> 3;
                          if ( v474 >> 3 )
                          {
                            v491 = (int)v758;
                            v492 = v482 + 7;
                            v493 = dwBytes;
                            v494 = v480 + 2;
                            do
                            {
                              v495 = *(v494 - 1) | (*(v494 - 2) << 8);
                              v496 = v494[2] << 8;
                              v497 = *v494;
                              v494 += 8;
                              v498 = *(v494 - 7) | ((v497 | (v495 << 8)) << 8);
                              v499 = *(v494 - 3) | ((*(v494 - 4) | ((*(v494 - 5) | v496) << 8)) << 8);
                              v500 = v499 ^ v479;
                              v501 = v498 ^ (__ROR4__(v500, 15) + 1219 * __ROR4__(v500 ^ 0xB68EEDF9, 2)) ^ v481;
                              v502 = __ROL4__(v501, 4) ^ (53745 * __ROR4__(v501 + 1232146951, 11)) ^ v500;
                              v503 = (60921 * __ROR4__(v502 + 772733757, 8) - __ROR4__(v502, 16)) ^ v501;
                              v504 = (__ROL4__(v503, 11) + 46734 * __ROL4__(v503 ^ 0x4C3, 4)) ^ v502;
                              v505 = (1219 * __ROL4__(v504 ^ 0xB68E, 2) - __ROL4__(v504, 13)) ^ v503;
                              v506 = (v505 >> 11) ^ (53745 * (v505 ^ 0xEDF9)) ^ v504;
                              v507 = (v506 >> 12) ^ (60921 * __ROL4__(v506 - 53745, 4)) ^ v505;
                              v508 = (1219 * (__ROR4__(v507, 11) - 46734)) ^ v506;
                              v509 = (__ROR4__(v508, 1) + 1219 * __ROR4__(-1232146951 - v508, 14)) ^ v507;
                              v510 = v509 ^ v508 ^ 0x677FE93A;
                              v511 = (60921 * __ROL4__(v510 ^ 0xD1F104C3, 1) - (v510 >> 1)) ^ v509;
                              v512 = (-772733757 - (v511 ^ 0xB68EEDF9)) ^ v510;
                              v513 = (v512 >> 15) ^ (1219 * __ROL4__(v512 - 60921, 3)) ^ v511;
                              v514 = (53745 * (v513 - 60921) - (v513 >> 13)) ^ v512;
                              v515 = __ROR4__(v514, 11) ^ (60921 * __ROR4__(-772733757 - v514, 9)) ^ v513;
                              v516 = (v515 + 772687023) ^ v514;
                              v517 = (1219 * (v516 ^ 0xD1F1) - __ROR4__(v516, 7)) ^ v515;
                              v518 = (53745 * __ROL4__(v517 ^ 0xB68E, 4) - __ROR4__(v517, 16)) ^ v516;
                              v519 = (__ROR4__(v518, 4) + 60921 * __ROR4__(-772733757 - v518, 10)) ^ v517;
                              v520 = __ROR4__(v519, 9) ^ (46734 * __ROR4__(v519 + 772733757, 4)) ^ v518;
                              v521 = (1219 * __ROL4__(v520 ^ 0xB68EEDF9, 8) - __ROL4__(v520, 2)) ^ v519;
                              v522 = (53745 * __ROR4__(-1232146951 - v521, 11) - __ROR4__(v521, 12)) ^ v520;
                              v523 = (v522 >> 8) ^ (60921 * (v522 ^ 0xD1F1)) ^ v521;
                              v749 = v493 ^ v523;
                              v493 = v498;
                              v745 = v491 ^ v523 ^ v522 ^ 0x677FE93A;
                              v491 = v499;
                              *(v492 - 4) = v749;
                              v749 = __ROR4__(v749, 8);
                              *v492 = v745;
                              v492 += 8;
                              v745 = __ROR4__(v745, 8);
                              *(v492 - 13) = v749;
                              v749 = __ROR4__(v749, 8);
                              *(v492 - 9) = v745;
                              v745 = __ROR4__(v745, 8);
                              *(v492 - 14) = v749;
                              v749 = __ROR4__(v749, 8);
                              *(v492 - 10) = v745;
                              v745 = __ROR4__(v745, 8);
                              *(v492 - 15) = v749;
                              *(v492 - 11) = v745;
                              v481 = __ROR4__(v749, 8);
                              v479 = __ROR4__(v745, 8);
                              v749 = v481;
                              v745 = v479;
                              --v490;
                            }
                            while ( v490 );
                            v474 = v752;
                            v476 = (char *)v765;
                            v472 = 0LL;
                          }
                          *(_QWORD *)&v476[v474] = v477;
                          v524 = v769;
                          v841 = v769;
                          v809 = v476;
                          v843 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                          v845 = 8LL;
                          v849 = 160LL;
                          v847 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                          v525 = GetProcessHeap();
                          v526 = HeapAlloc(v525, 8u, 0x30uLL);
                          v527 = v526;
                          if ( v526 )
                          {
                            *v526 = v524;
                            v528 = GetProcessHeap();
                            v529 = HeapAlloc(v528, 8u, v524);
                            if ( !v529 )
                              goto LABEL_711;
                            *((_QWORD *)v527 + 1) = v529;
                            memcpy_0(v529, v476, v524);
                            v527[4] = 160;
                            v530 = GetProcessHeap();
                            v531 = HeapAlloc(v530, 8u, 0xA0uLL);
                            if ( !v531 )
                              goto LABEL_711;
                            *((_QWORD *)v527 + 3) = v531;
                            *v531 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                            v531[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                            v531[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                            v531[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                            v531[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                            v531[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                            v531[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                            v531[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                            v531[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                            v531[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                            v527[8] = 8;
                            v532 = GetProcessHeap();
                            v533 = HeapAlloc(v532, 8u, 8uLL);
                            if ( v533 )
                            {
                              *((_QWORD *)v527 + 5) = v533;
                              v472 = v527;
                              *v533 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v473 = 0;
                              v527 = 0LL;
                            }
                            else
                            {
LABEL_711:
                              v473 = -1073741801;
                            }
                            if ( v527 )
                            {
                              v534 = (void *)*((_QWORD *)v527 + 1);
                              if ( v534 )
                              {
                                v535 = GetProcessHeap();
                                HeapFree(v535, 0, v534);
                                *((_QWORD *)v527 + 1) = 0LL;
                              }
                              v536 = (void *)*((_QWORD *)v527 + 3);
                              if ( v536 )
                              {
                                v537 = GetProcessHeap();
                                HeapFree(v537, 0, v536);
                                *((_QWORD *)v527 + 3) = 0LL;
                              }
                              v538 = (void *)*((_QWORD *)v527 + 5);
                              if ( v538 )
                              {
                                v539 = GetProcessHeap();
                                HeapFree(v539, 0, v538);
                                *((_QWORD *)v527 + 5) = 0LL;
                              }
                              v540 = GetProcessHeap();
                              HeapFree(v540, 0, v527);
                            }
                          }
                          else
                          {
                            v473 = -1073741801;
                          }
                          v461 = 0LL;
                          if ( v473 >= 0 )
                          {
                            v803 = v472;
                            v472 = 0LL;
                          }
                        }
                        else
                        {
                          v473 = -1073741823;
                        }
                        v541 = v809;
                        if ( v809 )
                        {
                          v542 = GetProcessHeap();
                          HeapFree(v542, 0, v541);
                          v809 = 0LL;
                        }
                        if ( v472 )
                        {
                          v543 = (void *)v472[1];
                          if ( v543 )
                          {
                            v544 = GetProcessHeap();
                            HeapFree(v544, 0, v543);
                            v472[1] = 0LL;
                          }
                          v545 = (void *)v472[3];
                          if ( v545 )
                          {
                            v546 = GetProcessHeap();
                            HeapFree(v546, 0, v545);
                            v472[3] = 0LL;
                          }
                          v547 = (void *)v472[5];
                          if ( v547 )
                          {
                            v548 = GetProcessHeap();
                            HeapFree(v548, 0, v547);
                            v472[5] = 0LL;
                          }
                          v549 = GetProcessHeap();
                          HeapFree(v549, 0, v472);
                        }
                      }
                      else
                      {
                        v473 = -1073741811;
                      }
                      v471 = v473 | 0x10000000;
                      if ( v471 < 0 )
                        goto LABEL_950;
                      v550 = (const void **)v803;
                      LODWORD(dwBytes) = 4;
                      v551 = RtlUIntAdd(4u, *(_DWORD *)v803, &dwBytes);
                      if ( v551 < 0
                        || (v551 = RtlUIntAdd(dwBytes, 4, &dwBytes), v551 < 0)
                        || (v551 = RtlUIntAdd(dwBytes, *((_DWORD *)v550 + 4), &dwBytes), v551 < 0)
                        || (v551 = RtlUIntAdd(dwBytes, 4, &dwBytes), v551 < 0) )
                      {
                        v552 = v782;
                      }
                      else
                      {
                        v551 = RtlUIntAdd(dwBytes, *((_DWORD *)v550 + 8), &dwBytes);
                        v552 = v782;
                        if ( v551 >= 0 )
                          v552 = dwBytes;
                        v782 = v552;
                      }
                      if ( v551 >= 0 )
                      {
                        v553 = v552;
                        v554 = GetProcessHeap();
                        v555 = HeapAlloc(v554, 8u, v553);
                        v556 = v555;
                        if ( v555 )
                        {
                          dwBytes = (SIZE_T)v555;
                          *v555 = *(_DWORD *)v550;
                          v551 = RtlULongLongAdd((unsigned __int64)v555, 4LL, &dwBytes);
                          if ( v551 >= 0 )
                          {
                            memcpy_0((void *)dwBytes, v550[1], *(unsigned int *)v550);
                            v551 = RtlULongLongAdd(dwBytes, *(unsigned int *)v550, &dwBytes);
                            if ( v551 >= 0 )
                            {
                              v557 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v550 + 4);
                              v551 = RtlULongLongAdd(v557, 4LL, &dwBytes);
                              if ( v551 >= 0 )
                              {
                                memcpy_0((void *)dwBytes, v550[3], *((unsigned int *)v550 + 4));
                                v551 = RtlULongLongAdd(dwBytes, *((unsigned int *)v550 + 4), &dwBytes);
                                if ( v551 >= 0 )
                                {
                                  v558 = dwBytes;
                                  *(_DWORD *)dwBytes = *((_DWORD *)v550 + 8);
                                  v551 = RtlULongLongAdd(v558, 4LL, &dwBytes);
                                  if ( v551 >= 0 )
                                  {
                                    memcpy_0((void *)dwBytes, v550[5], *((unsigned int *)v550 + 8));
                                    v551 = RtlULongLongAdd(dwBytes, *((unsigned int *)v550 + 8), &dwBytes);
                                    if ( v551 >= 0 )
                                    {
                                      v754 = v556;
                                      v556 = 0LL;
                                      LODWORD(v743) = v782;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v556 )
                          {
                            v559 = GetProcessHeap();
                            HeapFree(v559, 0, v556);
                          }
                        }
                        else
                        {
                          v551 = -1073741801;
                        }
                      }
                      v471 = v551 | 0x10000000;
                      if ( v471 < 0 )
                        goto LABEL_950;
                      v560 = 0;
                      v851 = 0LL;
                      v823 = 0;
                      v821 = 0;
                      v853 = 0LL;
                      v784 = 8;
                      v561 = RtlUIntAdd(8u, (int)v748, &v784);
                      v471 = v561 | 0x10000000;
                      if ( v561 >= 0 )
                      {
                        v563 = (v784 + 7) & 0xFFFFFFF8;
                        if ( v563 >= v784 )
                        {
                          v794 = (v784 + 7) & 0xFFFFFFF8;
                          v564 = RtlUIntAdd(v563, v562, &v794);
                          v565 = v796;
                          v471 = v564;
                          if ( v564 >= 0 )
                            v565 = v794;
                          v796 = v565;
                        }
                        else
                        {
                          v471 = -1073741675;
                        }
                        if ( v471 < 0 )
                          goto LABEL_950;
                        if ( !*((_QWORD *)&v751 + 1) || (unsigned int)v751 <= 1 )
                          goto LABEL_766;
                        v566 = (unsigned int *)*((_QWORD *)&v751 + 1);
                        dwBytes = *((_QWORD *)&v751 + 1);
                        while ( 1 )
                        {
                          v567 = *v566;
                          v471 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &dwBytes);
                          if ( v471 < 0 )
                            break;
                          v471 = RtlULongLongAdd(dwBytes, v567, &dwBytes);
                          if ( v471 < 0 )
                            break;
                          v566 = (unsigned int *)dwBytes;
                          if ( v568 != -1 )
                          {
                            v471 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v471 >= 0 )
                            {
                              v570 = dwBytes;
                              v821 = v569;
                              if ( !v569 )
                                v570 = 0LL;
                              v851 = v570;
                            }
                            break;
                          }
                        }
                        if ( v471 < 0 )
                          goto LABEL_950;
                        if ( (unsigned int)v751 > 2 )
                        {
                          v571 = (unsigned int *)*((_QWORD *)&v751 + 1);
                          dwBytes = *((_QWORD *)&v751 + 1);
                          while ( 1 )
                          {
                            v572 = *v571;
                            v471 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &dwBytes);
                            if ( v471 < 0 )
                              break;
                            v471 = RtlULongLongAdd(dwBytes, v572, &dwBytes);
                            if ( v471 < 0 )
                              break;
                            v571 = (unsigned int *)dwBytes;
                            if ( (unsigned int)(v574 + 1) >= 2 )
                            {
                              v471 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              if ( v471 >= 0 )
                              {
                                v576 = dwBytes;
                                v560 = v575;
                                if ( !v575 )
                                  v576 = 0LL;
                                v823 = v575;
                                v853 = v576;
                              }
                              break;
                            }
                          }
                          if ( v471 < 0 )
                            goto LABEL_950;
                          LODWORD(dwBytes) = 4;
                          v471 = RtlUIntAdd(4u, v573, &dwBytes);
                          if ( v471 < 0
                            || (v471 = RtlUIntAdd(dwBytes, 4, &dwBytes), v471 < 0)
                            || (v471 = RtlUIntAdd(dwBytes, v577, &dwBytes), v471 < 0)
                            || (v471 = RtlUIntAdd(dwBytes, 4, &dwBytes), v471 < 0) )
                          {
                            v578 = v789;
                          }
                          else
                          {
                            v471 = RtlUIntAdd(dwBytes, v560, &dwBytes);
                            v578 = v789;
                            if ( v471 >= 0 )
                              v578 = dwBytes;
                            v789 = v578;
                          }
                          if ( v471 < 0 )
                            goto LABEL_950;
                          if ( v578 > 0x400000 )
                          {
                            v471 = -2147418113;
LABEL_950:
                            v699 = v770;
                            if ( v770 )
                            {
                              v700 = GetProcessHeap();
                              HeapFree(v700, 0, v699);
                            }
                            v701 = v803;
                            if ( v803 )
                            {
                              v702 = (void *)*((_QWORD *)v803 + 1);
                              if ( v702 )
                              {
                                v703 = GetProcessHeap();
                                HeapFree(v703, 0, v702);
                                v701[1] = 0LL;
                              }
                              v704 = (void *)v701[3];
                              if ( v704 )
                              {
                                v705 = GetProcessHeap();
                                HeapFree(v705, 0, v704);
                                v701[3] = 0LL;
                              }
                              v706 = (void *)v701[5];
                              if ( v706 )
                              {
                                v707 = GetProcessHeap();
                                HeapFree(v707, 0, v706);
                                v701[5] = 0LL;
                              }
                              v708 = GetProcessHeap();
                              HeapFree(v708, 0, v701);
                              v803 = 0LL;
                            }
                            v709 = v754;
                            if ( v754 )
                            {
                              v710 = GetProcessHeap();
                              HeapFree(v710, 0, v709);
                            }
                            v711 = (void *)pcchLength;
                            if ( pcchLength )
                            {
                              v712 = GetProcessHeap();
                              HeapFree(v712, 0, v711);
                            }
                            v713 = v776;
                            if ( v776 )
                            {
                              v714 = (void *)*((_QWORD *)v776 + 1);
                              if ( v714 )
                              {
                                v715 = GetProcessHeap();
                                HeapFree(v715, 0, v714);
                                v713[1] = 0LL;
                              }
                              v716 = (void *)v713[3];
                              if ( v716 )
                              {
                                v717 = GetProcessHeap();
                                HeapFree(v717, 0, v716);
                                v713[3] = 0LL;
                              }
                              v718 = (void *)v713[5];
                              if ( v718 )
                              {
                                v719 = GetProcessHeap();
                                HeapFree(v719, 0, v718);
                                v713[5] = 0LL;
                              }
                              v720 = GetProcessHeap();
                              HeapFree(v720, 0, v713);
                            }
                            v721 = v773;
                            if ( v773 )
                            {
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v721);
                            }
                            if ( v471 >= 0 )
                            {
                              if ( (_DWORD)v787 )
                              {
                                v723 = (unsigned int *)*((_QWORD *)&v787 + 1);
                                if ( *((_QWORD *)&v787 + 1) )
                                {
                                  dwBytes = *((_QWORD *)&v787 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v787 + 1), 4LL, &dwBytes) >= 0 )
                                  {
                                    v727 = (int *)dwBytes;
                                    v862 = v725;
                                    if ( !v725 )
                                      v727 = 0LL;
                                    v877 = v727;
                                    if ( v725 == (_DWORD)v726 )
                                    {
                                      v806 = *v727;
                                      if ( v806 >= 0 && v724 > 1 )
                                      {
                                        for ( dwBytes = (SIZE_T)v723;
                                              (int)RtlULongLongAdd((unsigned __int64)v723, v726, &dwBytes) >= 0
                                           && (int)RtlULongLongAdd(dwBytes, *v723, &dwBytes) >= 0;
                                              v723 = (unsigned int *)dwBytes )
                                        {
                                          if ( v728 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd(dwBytes, v726, &dwBytes) >= 0 )
                                            {
                                              v730 = (_QWORD *)dwBytes;
                                              v867 = v729;
                                              if ( !v729 )
                                                v730 = 0LL;
                                              v878 = v730;
                                              if ( v729 == 8 )
                                                v879 = *v730;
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
                            v73 = v740;
                            v74 = v742;
                            goto LABEL_995;
                          }
                          v756 = v578;
                        }
                        else
                        {
LABEL_766:
                          v471 = -1073741811;
                        }
                      }
                      if ( v471 < 0 )
                        goto LABEL_950;
                      v579 = v756;
                      v580 = 0;
                      v581 = GetProcessHeap();
                      v582 = HeapAlloc(v581, 8u, v579);
                      if ( v582 )
                      {
                        v461 = (unsigned __int64)v582;
                        pcchLength = (size_t)v582;
                      }
                      else
                      {
                        v580 = -1073741801;
                      }
                      v471 = v580 | 0x10000000;
                      if ( v471 < 0 )
                        goto LABEL_950;
                      v583 = v754;
                      if ( !v754 || !v461 )
                      {
                        v471 = -2147024809;
                        goto LABEL_950;
                      }
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v870 = (int)v743;
                        v871 = v756;
                        v869[0] = v583;
                        v869[1] = v461;
                        v872 = 0;
                        v587 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v869);
                        v586 = v756;
                        v471 = v587 | 0x10000000;
                        if ( v587 >= 0 )
                          v586 = v871;
                        v756 = v586;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v471 = LastError;
                        if ( LastError > 0 )
                          v471 = (unsigned __int16)LastError | 0x80070000;
                        if ( v471 >= 0 )
                          v471 = -2147467259;
                        v586 = v756;
                      }
                      if ( v471 == -805306333 )
                      {
                        v471 = -2147024774;
                        goto LABEL_950;
                      }
                      if ( v471 < 0 )
                        goto LABEL_950;
                      LODWORD(dwBytes) = 0;
                      v588 = 0LL;
                      v748 = (void *)v461;
                      if ( v586 < 4 )
                        goto LABEL_821;
                      LODWORD(v743) = *(_DWORD *)v461;
                      v589 = RtlULongLongAdd(v461, 4LL, &v748);
                      if ( v589 < 0 || (v589 = RtlUIntAdd(0, v590, &dwBytes), v589 < 0) )
                      {
LABEL_874:
                        v471 = v589 | 0x10000000;
                        if ( v471 < 0 )
                          goto LABEL_950;
                        v628 = 0;
                        v785 = 0LL;
                        v629 = 0;
                        v832 = 0LL;
                        if ( !v776
                          || (v630 = (unsigned __int8 *)*((_QWORD *)v776 + 1), (v748 = v630) == 0LL)
                          || !*(_DWORD *)v776 )
                        {
                          v629 = -1073741811;
                          goto LABEL_915;
                        }
                        v631 = *(unsigned int *)v776 - 8LL;
                        v769 = v631;
                        v632 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v631);
                        v765 = (SIZE_T)v632;
                        v634 = v632;
                        if ( !v632 )
                        {
                          v679 = v785;
                          goto LABEL_912;
                        }
                        v635 = v630;
                        LOBYTE(v633) = 0;
                        v636 = v632;
                        v637 = 0;
                        v638 = 0;
                        v639 = v631 & 7;
                        if ( (v631 & 7) != 0 )
                        {
                          v747 = 0;
                          v882 = -1;
                          v640 = 0;
                          v768 = 0;
                          LODWORD(v633) = 56;
                          do
                          {
                            v641 = *v635;
                            if ( v638 >= 4 )
                              v640 |= v641 << v633;
                            else
                              v637 |= v641 << (v633 - 32);
                            ++v635;
                            ++v638;
                            v633 = (unsigned int)(v633 - 8);
                          }
                          while ( v638 < v639 );
                          v768 = v640;
                          LOBYTE(v633) = 0;
                          v628 = v637 ^ 0xAC5CA58B;
                          v642 = v768 ^ 0x3F9FDFBF;
                          v747 = v637 ^ 0xAC5CA58B;
                          v643 = 0;
                          v882 = v768 ^ 0x3F9FDFBF;
                          if ( (v631 & 7) != 0 )
                          {
                            do
                            {
                              if ( v643 >= 4 )
                              {
                                v642 = __ROL4__(v642, 8);
                                *(_BYTE *)v636 = v642;
                              }
                              else
                              {
                                v628 = __ROL4__(v628, 8);
                                *(_BYTE *)v636 = v628;
                              }
                              v636 = (DirectUI *)((char *)v636 + 1);
                              ++v643;
                            }
                            while ( v643 < v639 );
                            v628 = v747;
                            v642 = v882;
                          }
                          v644 = v639 - 4;
                          if ( v639 - 4 > 0 )
                          {
                            v638 = v642 >> (8 * (4 - v644)) << (8 * (4 - v644));
                            v882 = v638;
                            goto LABEL_898;
                          }
                          v882 = 0;
                          v638 = 0;
                          if ( v644 >= 0 )
                          {
LABEL_898:
                            v645 = v631 >> 3;
                            if ( v631 >> 3 )
                            {
                              v646 = v768;
                              v647 = (char *)v636 + 7;
                              v648 = v635 + 2;
                              v649 = v645;
                              do
                              {
                                v650 = *(v648 - 1) | (*(v648 - 2) << 8);
                                v651 = v648[2] << 8;
                                v652 = *v648;
                                v648 += 8;
                                v653 = *(v648 - 7) | ((v652 | (v650 << 8)) << 8);
                                v654 = v653 ^ v628;
                                v655 = *(v648 - 3) | ((*(v648 - 4) | ((*(v648 - 5) | v651) << 8)) << 8);
                                v656 = v654 ^ v655 ^ v638 ^ 0x1DE43778;
                                v657 = (__ROL4__(v656, 10) + 57313 * __ROL4__(v656 - 1285417113, 5)) ^ v654;
                                v658 = (19613 * __ROR4__(v657 + 1366941665, 9) - __ROL4__(v657, 2)) ^ v656;
                                v659 = (59545 * (v658 - 57313) - (v658 >> 13)) ^ v657;
                                v660 = (20857 * __ROL4__(v659 ^ 0x4C9D, 6) - __ROL4__(v659, 2)) ^ v658;
                                v661 = (1366941665 - (v660 ^ 0x4C9DE899)) ^ v659;
                                v662 = (19613 * (v661 ^ 0xDFE1)) ^ __ROR4__(v661, 6) ^ v660;
                                v663 = (__ROL4__(v662, 2) + 59545 * __ROR4__(v662 + 1366941665, 15)) ^ v661;
                                v664 = (20857 * __ROR4__(v663 - 1285417113, 14) - __ROL4__(v663, 8)) ^ v662;
                                v665 = __ROR4__(v664, 10) ^ (57313 * __ROR4__(v664 ^ 0x4C9DE899, 12)) ^ v663;
                                v666 = (v665 >> 10) ^ (19613 * (v665 ^ 0x5179)) ^ v664;
                                v667 = (57313 * __ROL4__(v666 + 1285417113, 6) - __ROL4__(v666, 4)) ^ (20857 * (__ROR4__(~v666, 5) + 59545)) ^ v665;
                                v668 = (__ROL4__(v667, 2) + 19613 * __ROR4__(1366941665 - v667, 5)) ^ v666;
                                v669 = (59545 * (v668 ^ 0x4C9D) - __ROR4__(v668, 5)) ^ v667;
                                v670 = (20857 * (v669 - 57313) - (v669 >> 8)) ^ v668;
                                v671 = (__ROL4__(v670, 4) + 57313 * __ROL4__(v670 - 1285417113, 11)) ^ v669;
                                v672 = (__ROL4__(v671, 6) + 19613 * __ROR4__(v671 + 1366941665, 9)) ^ v670;
                                v673 = (59545 * __ROL4__(v672 - 1366941665, 11) - __ROL4__(v672, 12)) ^ v671;
                                v674 = (__ROR4__(v673, 8) + 20857 * __ROL4__(v673 ^ 0x4C9D, 1)) ^ v672;
                                v675 = __ROL4__(v674, 15) ^ (57313 * __ROL4__(v674 - 1285417113, 3)) ^ v673;
                                v676 = v675 ^ v674 ^ 0x1DE43778;
                                v882 = v646 ^ v676;
                                v646 = v655;
                                v677 = v637 ^ (59545 * (v676 ^ 0x5179)) ^ __ROR4__(v676, 8);
                                v637 = v653;
                                v747 = v677 ^ v675;
                                *(v647 - 4) = v677 ^ v675;
                                v747 = __ROR4__(v747, 8);
                                *v647 = v882;
                                v647 += 8;
                                v882 = __ROR4__(v882, 8);
                                *(v647 - 13) = v747;
                                v747 = __ROR4__(v747, 8);
                                *(v647 - 9) = v882;
                                v882 = __ROR4__(v882, 8);
                                *(v647 - 14) = v747;
                                v747 = __ROR4__(v747, 8);
                                *(v647 - 10) = v882;
                                v882 = __ROR4__(v882, 8);
                                *(v647 - 15) = v747;
                                *(v647 - 11) = v882;
                                v628 = __ROR4__(v747, 8);
                                v638 = __ROR4__(v882, 8);
                                v747 = v628;
                                v882 = v638;
                                --v649;
                              }
                              while ( v649 );
                              v634 = (DirectUI *)v765;
                              v633 = 0LL;
                              v631 = v769;
                            }
                            for ( j = 0LL; j < v631; ++j )
                              LOBYTE(v633) = *((_BYTE *)v634 + j) ^ v633;
                            if ( (unsigned __int8)v633 == *(_QWORD *)((char *)v748 + v631) )
                            {
                              v679 = v634;
                              v832 = v631;
                              v785 = v634;
                              v634 = 0LL;
                              v680 = 0;
                            }
                            else
                            {
                              v679 = v785;
                              v680 = -1073425151;
                            }
                            if ( v634 )
                            {
                              DirectUI::HFree(v634, (void *)v633);
                              v679 = v785;
                            }
                            if ( v680 >= 0 )
                            {
                              v773 = v679;
                              v679 = 0LL;
                              v785 = 0LL;
                              v767 = v832;
                              goto LABEL_913;
                            }
LABEL_912:
                            v629 = -1073741823;
LABEL_913:
                            if ( v679 )
                            {
                              v681 = GetProcessHeap();
                              HeapFree(v681, 0, v679);
                              v785 = 0LL;
                            }
LABEL_915:
                            v471 = v629 | 0x10000000;
                            if ( v471 < 0 )
                              goto LABEL_950;
                            LODWORD(dwBytes) = 0;
                            v743 = v773;
                            if ( v767 >= 4 )
                            {
                              LODWORD(v748) = *(_DWORD *)v773;
                              v683 = RtlULongLongAdd((unsigned __int64)v773, 4LL, &v743);
                              if ( v683 < 0 )
                                goto LABEL_949;
                              v683 = RtlUIntAdd(0, v682, &dwBytes);
                              if ( v683 < 0 )
                                goto LABEL_949;
                              if ( v767 - (unsigned int)dwBytes >= v685 )
                              {
                                v686 = *(unsigned int *)v743;
                                v683 = RtlULongLongAdd((unsigned __int64)v743, v684, &v743);
                                if ( v683 < 0 )
                                  goto LABEL_949;
                                v683 = RtlUIntAdd(dwBytes, v687, &dwBytes);
                                if ( v683 < 0 )
                                  goto LABEL_949;
                                if ( v767 - (unsigned int)dwBytes >= (unsigned int)v686 )
                                {
                                  v683 = RtlUIntAdd(dwBytes, v686, &dwBytes);
                                  if ( v683 < 0 )
                                    goto LABEL_949;
                                  v689 = v743;
                                  if ( (unsigned __int64)v767 + v688 >= (unsigned __int64)v743 + v686
                                    && v688 + v767 - (_QWORD)v743 - v686 < 8 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v690 = 0LL;
                                    v683 = 0;
                                    if ( !v743 )
                                      goto LABEL_938;
                                    v683 = RtlULongLongAdd((unsigned __int64)v743, (unsigned int)v686, &v752);
                                    if ( v683 < 0 )
                                      goto LABEL_946;
                                    v692 = v752;
                                    if ( (unsigned __int64)v689 < v752 )
                                    {
                                      do
                                      {
                                        v683 = RtlULongLongAdd(v691, 4LL, &v752);
                                        if ( v683 < 0 )
                                          goto LABEL_946;
                                        if ( v752 > v694 )
                                          goto LABEL_941;
                                        v695 = RtlUIntAdd(4u, *v693, &v743);
                                        v683 = v695;
                                        if ( v695 >= 0 )
                                          v697 = (unsigned int)v743;
                                        v825 = v697;
                                        if ( v695 < 0 )
                                          goto LABEL_946;
                                        v683 = RtlULongLongAdd(v696, v697, &v765);
                                        if ( v683 < 0 )
                                          goto LABEL_946;
                                        v691 = v765;
                                        if ( v765 > v692 )
                                          goto LABEL_941;
                                        LODWORD(dwBytes) = dwBytes + 1;
                                      }
                                      while ( v765 < v692 );
                                    }
                                    if ( v691 == v692 )
                                    {
LABEL_938:
                                      if ( (_DWORD)v686 )
                                      {
                                        v698 = GetProcessHeap();
                                        v690 = HeapAlloc(v698, 8u, v686);
                                        if ( !v690 )
                                        {
                                          v683 = -1073741801;
                                          goto LABEL_946;
                                        }
                                        v683 = 0;
                                      }
                                      if ( v689 )
                                        memcpy_0(v690, v689, v686);
                                      *(_QWORD *)&v787 = __PAIR64__(v686, dwBytes);
                                      *((_QWORD *)&v787 + 1) = v690;
LABEL_946:
                                      if ( v683 < 0 || (_DWORD)v748 == (_DWORD)v787 )
                                        goto LABEL_949;
                                      goto LABEL_948;
                                    }
LABEL_941:
                                    v683 = -1073741811;
LABEL_949:
                                    v471 = v683 | 0x10000000;
                                    goto LABEL_950;
                                  }
                                }
                              }
                            }
LABEL_948:
                            v683 = -1073741762;
                            goto LABEL_949;
                          }
                          v628 = v628 >> (-8 * v644) << (-8 * v644);
                        }
                        else
                        {
                          v882 = 0;
                        }
                        v747 = v628;
                        goto LABEL_898;
                      }
                      if ( v591 - (int)dwBytes < (unsigned int)v592 )
                        goto LABEL_821;
                      v769 = (SIZE_T)v748;
                      v765 = v592;
                      v589 = RtlULongLongAdd((unsigned __int64)v748, (unsigned int)v592, &v748);
                      if ( v589 < 0 )
                        goto LABEL_874;
                      v589 = RtlUIntAdd(dwBytes, v593, &dwBytes);
                      if ( v589 < 0 )
                        goto LABEL_874;
                      if ( (unsigned int)(v594 - dwBytes) < 4 )
                        goto LABEL_821;
                      v595 = *(unsigned int *)v748;
                      v589 = RtlULongLongAdd((unsigned __int64)v748, 4LL, &v748);
                      if ( v589 < 0 )
                        goto LABEL_874;
                      v589 = RtlUIntAdd(dwBytes, v596, &dwBytes);
                      if ( v589 < 0 )
                        goto LABEL_874;
                      if ( v597 - (int)dwBytes < (unsigned int)v595 )
                        goto LABEL_821;
                      v758 = v748;
                      v589 = RtlULongLongAdd((unsigned __int64)v748, (unsigned int)v595, &v748);
                      if ( v589 < 0 )
                        goto LABEL_874;
                      v589 = RtlUIntAdd(dwBytes, v598, &dwBytes);
                      if ( v589 < 0 )
                        goto LABEL_874;
                      if ( (unsigned int)(v599 - dwBytes) < 4 )
                        goto LABEL_821;
                      v600 = *(unsigned int *)v748;
                      v589 = RtlULongLongAdd((unsigned __int64)v748, 4LL, &v748);
                      if ( v589 < 0 )
                        goto LABEL_874;
                      v589 = RtlUIntAdd(dwBytes, v601, &dwBytes);
                      if ( v589 < 0 )
                        goto LABEL_874;
                      if ( v602 - (int)dwBytes < (unsigned int)v600 )
                        goto LABEL_821;
                      v589 = RtlUIntAdd(dwBytes, v600, &dwBytes);
                      if ( v589 < 0 )
                        goto LABEL_874;
                      if ( v603 != (_DWORD)dwBytes || (unsigned int)(v604 + v600 + v595) + 12LL != v603 )
                      {
LABEL_821:
                        v589 = -1073741762;
                        goto LABEL_874;
                      }
                      v605 = GetProcessHeap();
                      v606 = HeapAlloc(v605, 8u, 0x30uLL);
                      v607 = v606;
                      if ( !v606 )
                      {
                        v589 = -1073741801;
LABEL_864:
                        if ( v589 >= 0 )
                        {
                          v776 = v588;
                          v588 = 0LL;
                        }
                        if ( v588 )
                        {
                          v621 = (void *)v588[1];
                          if ( v621 )
                          {
                            v622 = GetProcessHeap();
                            HeapFree(v622, 0, v621);
                            v588[1] = 0LL;
                          }
                          v623 = (void *)v588[3];
                          if ( v623 )
                          {
                            v624 = GetProcessHeap();
                            HeapFree(v624, 0, v623);
                            v588[3] = 0LL;
                          }
                          v625 = (void *)v588[5];
                          if ( v625 )
                          {
                            v626 = GetProcessHeap();
                            HeapFree(v626, 0, v625);
                            v588[5] = 0LL;
                          }
                          v627 = GetProcessHeap();
                          HeapFree(v627, 0, v588);
                        }
                        goto LABEL_874;
                      }
                      v589 = 0;
                      if ( v769 )
                      {
                        *(_DWORD *)v606 = (_DWORD)v743;
                        v608 = GetProcessHeap();
                        v609 = HeapAlloc(v608, 8u, v765);
                        if ( !v609 )
                        {
LABEL_844:
                          v589 = -1073741801;
                          goto LABEL_856;
                        }
                        v607[1] = v609;
                        memcpy_0(v609, (const void *)v769, v765);
                      }
                      else
                      {
                        *(_DWORD *)v606 = 0;
                        v606[1] = 0LL;
                      }
                      if ( v758 )
                      {
                        *((_DWORD *)v607 + 4) = v595;
                        v610 = GetProcessHeap();
                        v611 = HeapAlloc(v610, 8u, v595);
                        if ( !v611 )
                          goto LABEL_844;
                        v607[3] = v611;
                        v589 = 0;
                        memcpy_0(v611, v758, v595);
                      }
                      else
                      {
                        *((_DWORD *)v607 + 4) = 0;
                        v607[3] = 0LL;
                      }
                      if ( v748 )
                      {
                        *((_DWORD *)v607 + 8) = v600;
                        v612 = GetProcessHeap();
                        v613 = HeapAlloc(v612, 8u, v600);
                        if ( !v613 )
                          goto LABEL_844;
                        v607[5] = v613;
                        v589 = 0;
                        memcpy_0(v613, v748, v600);
                      }
                      else
                      {
                        *((_DWORD *)v607 + 8) = 0;
                        v607[5] = 0LL;
                      }
                      v588 = v607;
                      v607 = 0LL;
LABEL_856:
                      if ( v607 )
                      {
                        v614 = (void *)v607[1];
                        if ( v614 )
                        {
                          v615 = GetProcessHeap();
                          HeapFree(v615, 0, v614);
                          v607[1] = 0LL;
                        }
                        v616 = (void *)v607[3];
                        if ( v616 )
                        {
                          v617 = GetProcessHeap();
                          HeapFree(v617, 0, v616);
                          v607[3] = 0LL;
                        }
                        v618 = (void *)v607[5];
                        if ( v618 )
                        {
                          v619 = GetProcessHeap();
                          HeapFree(v619, 0, v618);
                          v607[5] = 0LL;
                        }
                        v620 = GetProcessHeap();
                        HeapFree(v620, 0, v607);
                      }
                      goto LABEL_864;
                    }
                  }
                }
                goto LABEL_657;
              }
            }
            goto LABEL_657;
          }
          v451 = (int *)*((_QWORD *)&v751 + 1);
          v754 = (LPVOID)*((_QWORD *)&v751 + 1);
          if ( (_DWORD)v751 )
          {
            while ( (int)RtlUIntAdd(v444, *v451, &dwBytes) >= 0 )
            {
              v817 = dwBytes;
              if ( (int)RtlULongLongAdd(v452, (unsigned int)dwBytes, &v754) < 0 )
                break;
              v451 = (int *)v754;
              if ( v453 + 1 >= (unsigned int)v751 )
                goto LABEL_662;
            }
            goto LABEL_657;
          }
LABEL_662:
          v454 = RtlULongLongAdd((unsigned __int64)v451, v444, &v753);
          if ( v454 >= 0 && (unsigned __int64)(v455 + 3) <= *((_QWORD *)&v751 + 1) + (unsigned __int64)DWORD1(v751) )
          {
            v456 = v753;
            *v455 = 8;
            *v456 = v830;
            LODWORD(v751) = v751 + 1;
            goto LABEL_666;
          }
LABEL_657:
          v73 = v77;
          v74 = v81;
          goto LABEL_995;
        }
        v445 = (int *)*((_QWORD *)&v751 + 1);
        v754 = (LPVOID)*((_QWORD *)&v751 + 1);
        if ( (_DWORD)v751 )
        {
          while ( (int)RtlUIntAdd(v95, *v445, &dwBytes) >= 0 )
          {
            v815 = dwBytes;
            if ( (int)RtlULongLongAdd(v446, (unsigned int)dwBytes, &v754) < 0 )
              break;
            v445 = (int *)v754;
            if ( v447 + 1 >= (unsigned int)v751 )
              goto LABEL_646;
          }
          goto LABEL_657;
        }
LABEL_646:
        v448 = RtlULongLongAdd((unsigned __int64)v445, v95, &v753);
        if ( v448 < 0 || (unsigned __int64)v449 + v82 + 4 > *((_QWORD *)&v751 + 1) + (unsigned __int64)DWORD1(v751) )
          goto LABEL_657;
        v450 = v753;
        *v449 = v82;
        memcpy_0(v450, v81, v82);
        LODWORD(v751) = v751 + 1;
      }
      else
      {
        v448 = -1073741811;
      }
      if ( v448 < 0 )
        goto LABEL_657;
      v444 = 4LL;
      goto LABEL_652;
    }
    memcpy_0(v7, Src, Size);
    v9 = (unsigned int)Size;
    v4 = v8;
    v741 = v8;
    v833 = 8LL;
    v866 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( !v11 )
    {
      v5 = 0LL;
      goto LABEL_106;
    }
    memcpy_0(v11, v866, v833);
    v13 = v833;
    v739 = v12;
    v837 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v14 = RtlUIntAdd(4u, 4, &v743);
    v15 = v757;
    v2 = v14;
    if ( v14 >= 0 )
      v15 = (int)v743;
    v757 = v15;
    if ( v14 < 0 )
      goto LABEL_27;
    v16 = RtlUIntAdd(0, v15, &dwBytes);
    v2 = v16 | 0x10000000;
    if ( v16 < 0 )
      goto LABEL_27;
    v17 = RtlUIntAdd(4u, v9, &v743);
    v2 = v17;
    if ( v17 >= 0 )
      v18 = (int)v743;
    v757 = v18;
    if ( v17 < 0 )
      goto LABEL_27;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v2 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_27;
    v20 = RtlUIntAdd(4u, v13, &v743);
    v2 = v20;
    if ( v20 >= 0 )
      v21 = (int)v743;
    v757 = v21;
    if ( v20 < 0 )
      goto LABEL_27;
    v22 = RtlUIntAdd(dwBytes, v21, &dwBytes);
    v2 = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_27;
    v23 = RtlUIntAdd(4u, 8, &v743);
    v2 = v23;
    if ( v23 >= 0 )
      v24 = (int)v743;
    v757 = v24;
    if ( v23 < 0 )
      goto LABEL_27;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    v2 = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_27;
    if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v26, &pcchLength) < 0 )
    {
      v2 = -1073741762;
LABEL_27:
      v5 = v12;
LABEL_105:
      v4 = v8;
      goto LABEL_106;
    }
    v27 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v743);
    v2 = v27;
    if ( v27 >= 0 )
      v28 = (int)v743;
    v757 = v28;
    if ( v27 < 0 )
      goto LABEL_27;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v2 = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_27;
    v30 = RtlUIntAdd(4u, 4, &v743);
    v2 = v30;
    if ( v30 >= 0 )
      v31 = (int)v743;
    v757 = v31;
    if ( v30 < 0 )
      goto LABEL_27;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v2 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_27;
    v33 = RtlUIntAdd(4u, 4, &v743);
    v2 = v33;
    if ( v33 >= 0 )
      v34 = (int)v743;
    v757 = v34;
    if ( v33 < 0 )
      goto LABEL_27;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v2 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_27;
    DWORD1(v744) = dwBytes;
    v36 = dwBytes;
    v37 = GetProcessHeap();
    v38 = HeapAlloc(v37, 8u, v36);
    if ( !v38 )
    {
      v2 = -1073741801;
      goto LABEL_27;
    }
    *((_QWORD *)&v744 + 1) = v38;
    LODWORD(v744) = 0;
    v791 = 0;
    if ( &v791 )
    {
      v2 = RtlULongLongAdd((unsigned __int64)v38, 4LL, &v753);
      if ( v2 >= 0 )
      {
        if ( v40 + 2 > (_DWORD *)((char *)v40 + DWORD1(v744)) )
        {
LABEL_45:
          v2 = -1073741789;
          goto LABEL_27;
        }
        v41 = v753;
        *v40 = v39;
        *v41 = v791;
        LODWORD(v744) = v744 + 1;
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_27;
    if ( (_DWORD)v9 )
    {
      if ( *((_QWORD *)&v744 + 1) )
      {
        v43 = (int *)*((_QWORD *)&v744 + 1);
        v743 = (void *)*((_QWORD *)&v744 + 1);
        if ( (_DWORD)v744 )
        {
          while ( 1 )
          {
            v44 = RtlUIntAdd(4u, *v43, &dwBytes);
            v2 = v44;
            if ( v44 >= 0 )
              v46 = dwBytes;
            v777 = v46;
            if ( v44 < 0 )
              break;
            v2 = RtlULongLongAdd(v45, v46, &v743);
            if ( v2 < 0 )
              break;
            v43 = (int *)v743;
            if ( v47 + 1 >= (unsigned int)v744 )
              goto LABEL_62;
          }
        }
        else
        {
LABEL_62:
          v2 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v753);
          if ( v2 >= 0 )
          {
            if ( (unsigned __int64)v48 + v9 + 4 > *((_QWORD *)&v744 + 1) + (unsigned __int64)DWORD1(v744) )
              goto LABEL_45;
            v49 = v753;
            *v48 = v9;
            memcpy_0(v49, v8, v9);
            LODWORD(v744) = v744 + 1;
          }
        }
      }
      else
      {
        v42 = RtlUIntAdd(4u, v9, &dwBytes);
        v39 = v777;
        v2 = v42;
        if ( v42 >= 0 )
          v39 = (unsigned int)dwBytes;
        v777 = v39;
        if ( v42 >= 0 )
        {
          v2 = RtlUIntAdd(DWORD1(v744), v39, (_DWORD *)&v744 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v744) = v744 + 1;
            goto LABEL_67;
          }
        }
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_27;
LABEL_67:
    if ( v13 )
    {
      if ( !*((_QWORD *)&v744 + 1) )
      {
        v50 = 4LL;
        v51 = RtlUIntAdd(4u, v13, &dwBytes);
        v39 = v772;
        v2 = v51;
        if ( v51 >= 0 )
          v39 = (unsigned int)dwBytes;
        v772 = v39;
        if ( v51 >= 0 )
        {
          v2 = RtlUIntAdd(DWORD1(v744), v39, (_DWORD *)&v744 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v744) = v744 + 1;
LABEL_88:
            v826 = v837;
            if ( &v826 )
            {
              if ( *((_QWORD *)&v744 + 1) )
              {
                v61 = (int *)*((_QWORD *)&v744 + 1);
                v743 = (void *)*((_QWORD *)&v744 + 1);
                if ( (_DWORD)v744 )
                {
                  while ( 1 )
                  {
                    v62 = RtlUIntAdd(v50, *v61, &dwBytes);
                    v2 = v62;
                    if ( v62 >= 0 )
                      v64 = dwBytes;
                    v783 = v64;
                    if ( v62 < 0 )
                      break;
                    v2 = RtlULongLongAdd(v63, v64, &v743);
                    if ( v2 < 0 )
                      break;
                    v61 = (int *)v743;
                    if ( v65 + 1 >= (unsigned int)v744 )
                      goto LABEL_101;
                  }
                }
                else
                {
LABEL_101:
                  v2 = RtlULongLongAdd((unsigned __int64)v61, v50, &v753);
                  if ( v2 >= 0 )
                  {
                    if ( (unsigned __int64)(v66 + 3) > *((_QWORD *)&v744 + 1) + (unsigned __int64)DWORD1(v744) )
                    {
                      v2 = -1073741789;
                      goto LABEL_104;
                    }
                    v99 = v753;
                    *v66 = 8;
                    *v99 = v826;
                    LODWORD(v744) = v744 + 1;
                  }
                }
              }
              else
              {
                v60 = RtlUIntAdd(v50, 8, &dwBytes);
                v39 = v783;
                v2 = v60;
                if ( v60 >= 0 )
                  v39 = (unsigned int)dwBytes;
                v783 = v39;
                if ( v60 >= 0 )
                {
                  v2 = RtlUIntAdd(DWORD1(v744), v39, (_DWORD *)&v744 + 1);
                  if ( v2 >= 0 )
                  {
                    LODWORD(v744) = v744 + 1;
                    goto LABEL_134;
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
LABEL_134:
              if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v39, &dwBytes) < 0 )
              {
                v2 = -1073741762;
                goto LABEL_104;
              }
              v2 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
              if ( v2 >= 0 )
              {
                if ( 2 * (_DWORD)dwBytes )
                {
                  if ( *((_QWORD *)&v744 + 1) )
                  {
                    v102 = 0;
                    v103 = (int *)*((_QWORD *)&v744 + 1);
                    v743 = (void *)*((_QWORD *)&v744 + 1);
                    if ( (_DWORD)v744 )
                    {
                      while ( 1 )
                      {
                        v104 = RtlUIntAdd(v50, *v103, &dwBytes);
                        v2 = v104;
                        if ( v104 >= 0 )
                          v106 = dwBytes;
                        v775 = v106;
                        if ( v104 < 0 )
                          break;
                        v2 = RtlULongLongAdd(v105, v106, &v743);
                        if ( v2 < 0 )
                          break;
                        v103 = (int *)v743;
                        if ( ++v102 >= (unsigned int)v744 )
                          goto LABEL_150;
                      }
                    }
                    else
                    {
LABEL_150:
                      v2 = RtlULongLongAdd((unsigned __int64)v103, v50, &v753);
                      if ( v2 >= 0 )
                      {
                        if ( (unsigned __int64)v107 + v108 + 4 <= *((_QWORD *)&v744 + 1)
                                                                + (unsigned __int64)DWORD1(v744) )
                        {
                          v109 = v753;
                          *v107 = v108;
                          memcpy_0(v109, L"PickerRestrictedPolicy-Enabled", (unsigned int)v108);
                          LODWORD(v744) = v744 + 1;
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
                    v100 = RtlUIntAdd(v50, 2 * (int)dwBytes, &dwBytes);
                    v101 = v775;
                    v2 = v100;
                    if ( v100 >= 0 )
                      v101 = dwBytes;
                    v775 = v101;
                    if ( v100 >= 0 )
                    {
                      v2 = RtlUIntAdd(DWORD1(v744), v101, (_DWORD *)&v744 + 1);
                      if ( v2 >= 0 )
                      {
                        LODWORD(v744) = v744 + 1;
                        v2 = 0;
                      }
                    }
                  }
                }
                else
                {
                  v2 = -1073741811;
                }
              }
              if ( v2 < 0 )
                goto LABEL_104;
              v799 = v778;
              if ( &v799 )
              {
                if ( *((_QWORD *)&v744 + 1) )
                {
                  v112 = (int *)*((_QWORD *)&v744 + 1);
                  v743 = (void *)*((_QWORD *)&v744 + 1);
                  if ( (_DWORD)v744 )
                  {
                    while ( 1 )
                    {
                      v113 = RtlUIntAdd(v50, *v112, &dwBytes);
                      v2 = v113;
                      if ( v113 >= 0 )
                        v115 = dwBytes;
                      v779 = v115;
                      if ( v113 < 0 )
                        break;
                      v2 = RtlULongLongAdd(v114, v115, &v743);
                      if ( v2 < 0 )
                        break;
                      v112 = (int *)v743;
                      if ( v116 + 1 >= (unsigned int)v744 )
                        goto LABEL_169;
                    }
                  }
                  else
                  {
LABEL_169:
                    v2 = RtlULongLongAdd((unsigned __int64)v112, v50, &v753);
                    if ( v2 >= 0 )
                    {
                      if ( (unsigned __int64)(v117 + 2) > *((_QWORD *)&v744 + 1) + (unsigned __int64)DWORD1(v744) )
                        goto LABEL_171;
                      v118 = v753;
                      *v117 = v50;
                      *v118 = v799;
                      LODWORD(v744) = v744 + 1;
                    }
                  }
                }
                else
                {
                  v110 = RtlUIntAdd(v50, v50, &dwBytes);
                  v111 = v779;
                  v2 = v110;
                  if ( v110 >= 0 )
                    v111 = dwBytes;
                  v779 = v111;
                  if ( v110 >= 0 )
                  {
                    v2 = RtlUIntAdd(DWORD1(v744), v111, (_DWORD *)&v744 + 1);
                    if ( v2 >= 0 )
                    {
                      LODWORD(v744) = v744 + 1;
LABEL_175:
                      v788 = v50;
                      if ( !&v788 )
                      {
                        v2 = -1073741811;
                        goto LABEL_192;
                      }
                      if ( !*((_QWORD *)&v744 + 1) )
                      {
                        v119 = RtlUIntAdd(v50, v50, &dwBytes);
                        v120 = v774;
                        v2 = v119;
                        if ( v119 >= 0 )
                          v120 = dwBytes;
                        v774 = v120;
                        if ( v119 >= 0 )
                        {
                          v2 = RtlUIntAdd(DWORD1(v744), v120, (_DWORD *)&v744 + 1);
                          if ( v2 >= 0 )
                          {
                            LODWORD(v744) = v744 + 1;
                            goto LABEL_193;
                          }
                        }
LABEL_192:
                        if ( v2 < 0 )
                          goto LABEL_104;
LABEL_193:
                        v128 = RtlUIntAdd(v50, v50, &dwBytes);
                        v130 = v760;
                        v2 = v128;
                        if ( v128 >= 0 )
                          v130 = dwBytes;
                        v760 = v130;
                        if ( v128 < 0 )
                          goto LABEL_218;
                        LODWORD(dwBytes) = v130;
                        v131 = RtlUIntAdd(v129, 8, &v743);
                        v133 = v132;
                        v2 = v131;
                        if ( v131 >= 0 )
                          v133 = (int)v743;
                        v760 = v133;
                        if ( v131 < 0 )
                          goto LABEL_218;
                        v2 = RtlUIntAdd(v132, v133, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_218;
                        v134 = RtlUIntAdd(v50, v50, &v743);
                        v2 = v134;
                        if ( v134 >= 0 )
                          v135 = (int)v743;
                        v760 = v135;
                        if ( v134 < 0 )
                          goto LABEL_218;
                        v2 = RtlUIntAdd(dwBytes, v135, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_218;
                        v136 = RtlUIntAdd(v50, v50, &v743);
                        v2 = v136;
                        if ( v136 >= 0 )
                          v137 = (int)v743;
                        v760 = v137;
                        if ( v136 < 0 )
                          goto LABEL_218;
                        v2 = RtlUIntAdd(dwBytes, v137, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_218;
                        v138 = RtlUIntAdd(v50, v50, &v743);
                        v2 = v138;
                        if ( v138 >= 0 )
                          v139 = (int)v743;
                        v760 = v139;
                        if ( v138 < 0 )
                          goto LABEL_218;
                        v2 = RtlUIntAdd(dwBytes, v139, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_218;
                        v140 = RtlUIntAdd(v50, v50, &v743);
                        v2 = v140;
                        if ( v140 >= 0 )
                          v141 = (int)v743;
                        v760 = v141;
                        if ( v140 < 0 )
                        {
LABEL_218:
                          v142 = dwBytes;
                        }
                        else
                        {
                          v2 = RtlUIntAdd(dwBytes, v141, &dwBytes);
                          v142 = dwBytes;
                          if ( v2 >= 0 )
                            v142 = dwBytes;
                        }
                        LODWORD(v748) = v142;
                        if ( v2 < 0 )
                          goto LABEL_104;
                        v143 = 0LL;
                        v769 = 0LL;
                        v144 = 0;
                        v802 = 0LL;
                        v773 = 0LL;
                        v145 = 0;
                        v765 = 0LL;
                        v755 = 0;
                        v776 = 0LL;
                        v754 = 0LL;
                        v766 = 0;
                        v827 = __rdtsc();
                        v761 = 8;
                        v146 = RtlUIntAdd(8u, SDWORD1(v744), &v761);
                        if ( v146 >= 0 )
                        {
                          v147 = (v761 + 7) & 0xFFFFFFF8;
                          if ( v147 >= v761 )
                          {
                            v761 = (v761 + 7) & 0xFFFFFFF8;
                            v148 = v147;
                            v149 = GetProcessHeap();
                            v150 = (char *)HeapAlloc(v149, 8u, v148);
                            v151 = v150;
                            if ( v150 )
                            {
                              dwBytes = (SIZE_T)v150;
                              *(_DWORD *)v150 = v744;
                              v146 = RtlULongLongAdd((unsigned __int64)v150, 4LL, &dwBytes);
                              if ( v146 >= 0 )
                              {
                                v153 = dwBytes;
                                *(_DWORD *)dwBytes = DWORD1(v744);
                                v146 = RtlULongLongAdd(v153, v152, &dwBytes);
                                if ( v146 >= 0 )
                                {
                                  *(_QWORD *)&v151[v761 - 8] = v827;
                                  memcpy_0((void *)dwBytes, *((const void **)&v744 + 1), DWORD1(v744));
                                  v144 = v761;
                                  v143 = (unsigned __int8 *)v151;
                                  v769 = (SIZE_T)v151;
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
                          v858 = 0LL;
                          v155 = 0LL;
                          v842 = 0LL;
                          v860 = 0LL;
                          v844 = 0LL;
                          lpMem = 0LL;
                          v840 = 0LL;
                          if ( v143 )
                          {
                            v157 = v144;
                            pcchLength = v144;
                            if ( v144
                              && (v752 = v144 + 8LL,
                                  v158 = DirectUI::HAlloc((DirectUI *)v752),
                                  v743 = v158,
                                  (v159 = v158) != 0LL) )
                            {
                              v160 = 0;
                              for ( k = 0LL; k < v144; ++k )
                                v160 ^= v143[k];
                              v162 = -1;
                              LODWORD(dwBytes) = 0;
                              v883 = -1;
                              v163 = 0;
                              v164 = v143;
                              v750 = 0;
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
                                v750 = v168 ^ 0xE50112F9;
                                v172 = 0;
                                v883 = v166 ^ 0x654C284A;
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
                                  v163 = v750;
                                  v171 = v883;
                                }
                                v173 = v167 - 4;
                                if ( v167 - 4 <= 0 )
                                {
                                  v883 = 0;
                                  v162 = 0;
                                  if ( v173 < 0 )
                                  {
                                    v163 = (unsigned int)v163 >> (-8 * v173) << (-8 * v173);
                                    v750 = v163;
                                  }
                                }
                                else
                                {
                                  v162 = v171 >> (8 * (4 - v173)) << (8 * (4 - v173));
                                  v883 = v162;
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
                                  v750 = v175 ^ v206;
                                  v175 = v181;
                                  v883 = v166 ^ v206 ^ v205 ^ 0x677FE93A;
                                  v166 = v182;
                                  *(v176 - 4) = v750;
                                  v750 = __ROR4__(v750, 8);
                                  *v176 = v883;
                                  v176 += 8;
                                  v883 = __ROR4__(v883, 8);
                                  *(v176 - 13) = v750;
                                  v750 = __ROR4__(v750, 8);
                                  *(v176 - 9) = v883;
                                  v883 = __ROR4__(v883, 8);
                                  *(v176 - 14) = v750;
                                  v750 = __ROR4__(v750, 8);
                                  *(v176 - 10) = v883;
                                  v883 = __ROR4__(v883, 8);
                                  *(v176 - 15) = v750;
                                  *(v176 - 11) = v883;
                                  v163 = __ROR4__(v750, 8);
                                  v162 = __ROR4__(v883, 8);
                                  v750 = v163;
                                  v883 = v162;
                                  --v174;
                                }
                                while ( v174 );
                                v157 = pcchLength;
                                v155 = 0LL;
                                v159 = (char *)v743;
                              }
                              *(_QWORD *)&v159[v157] = v160;
                              v207 = v752;
                              v840 = v752;
                              lpMem = v159;
                              v858 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                              v842 = 8LL;
                              v844 = 160LL;
                              v860 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                              v208 = GetProcessHeap();
                              v209 = HeapAlloc(v208, 8u, 0x30uLL);
                              v210 = v209;
                              if ( v209 )
                              {
                                *v209 = v207;
                                v211 = GetProcessHeap();
                                v212 = HeapAlloc(v211, 8u, v207);
                                if ( !v212 )
                                  goto LABEL_260;
                                *((_QWORD *)v210 + 1) = v212;
                                memcpy_0(v212, v159, v207);
                                v210[4] = 160;
                                v213 = GetProcessHeap();
                                v214 = HeapAlloc(v213, 8u, 0xA0uLL);
                                if ( !v214 )
                                  goto LABEL_260;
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
LABEL_260:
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
                                v802 = v155;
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
                            v233 = (const void **)v802;
                            LODWORD(dwBytes) = 4;
                            v234 = RtlUIntAdd(4u, *(_DWORD *)v802, &dwBytes);
                            if ( v234 < 0
                              || (v234 = RtlUIntAdd(dwBytes, 4, &dwBytes), v234 < 0)
                              || (v234 = RtlUIntAdd(dwBytes, *((_DWORD *)v233 + 4), &dwBytes), v234 < 0)
                              || (v234 = RtlUIntAdd(dwBytes, 4, &dwBytes), v234 < 0) )
                            {
                              v235 = v781;
                            }
                            else
                            {
                              v234 = RtlUIntAdd(dwBytes, *((_DWORD *)v233 + 8), &dwBytes);
                              v235 = v781;
                              if ( v234 >= 0 )
                                v235 = dwBytes;
                              v781 = v235;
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
                                            v145 = v781;
                                            v773 = v239;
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
                              v859 = 0LL;
                              v813 = 0;
                              v808 = 0;
                              v846 = 0LL;
                              v771 = 8;
                              v244 = RtlUIntAdd(8u, (int)v748, &v771);
                              v2 = v244 | 0x10000000;
                              if ( v244 >= 0 )
                              {
                                v246 = (v771 + 7) & 0xFFFFFFF8;
                                if ( v246 >= v771 )
                                {
                                  v801 = (v771 + 7) & 0xFFFFFFF8;
                                  v247 = RtlUIntAdd(v246, v245, &v801);
                                  v248 = v800;
                                  v2 = v247;
                                  if ( v247 >= 0 )
                                    v248 = v801;
                                  v800 = v248;
                                }
                                else
                                {
                                  v2 = -1073741675;
                                }
                                if ( v2 < 0 )
                                  goto LABEL_500;
                                if ( !*((_QWORD *)&v744 + 1) || (unsigned int)v744 <= 1 )
                                  goto LABEL_316;
                                v249 = (unsigned int *)*((_QWORD *)&v744 + 1);
                                dwBytes = *((_QWORD *)&v744 + 1);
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
                                      v808 = v252;
                                      if ( !v252 )
                                        v253 = 0LL;
                                      v859 = v253;
                                    }
                                    break;
                                  }
                                }
                                if ( v2 < 0 )
                                  goto LABEL_500;
                                if ( (unsigned int)v744 > 2 )
                                {
                                  v254 = (unsigned int *)*((_QWORD *)&v744 + 1);
                                  dwBytes = *((_QWORD *)&v744 + 1);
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
                                        v813 = v258;
                                        v846 = v259;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v2 < 0 )
                                    goto LABEL_500;
                                  LODWORD(dwBytes) = 4;
                                  v2 = RtlUIntAdd(4u, v256, &dwBytes);
                                  if ( v2 < 0
                                    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0)
                                    || (v2 = RtlUIntAdd(dwBytes, v260, &dwBytes), v2 < 0)
                                    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0) )
                                  {
                                    v261 = v790;
                                  }
                                  else
                                  {
                                    v2 = RtlUIntAdd(dwBytes, v243, &dwBytes);
                                    v261 = v790;
                                    if ( v2 >= 0 )
                                      v261 = dwBytes;
                                    v790 = v261;
                                  }
                                  if ( v2 < 0 )
                                    goto LABEL_500;
                                  if ( v261 > 0x400000 )
                                  {
                                    v2 = -2147418113;
                                    goto LABEL_500;
                                  }
                                  v755 = v261;
                                }
                                else
                                {
LABEL_316:
                                  v2 = -1073741811;
                                }
                              }
                              if ( v2 >= 0 )
                              {
                                v262 = v755;
                                v263 = 0;
                                v264 = GetProcessHeap();
                                v265 = (unsigned int *)HeapAlloc(v264, 8u, v262);
                                if ( v265 )
                                {
                                  v266 = v265;
                                  v765 = (SIZE_T)v265;
                                }
                                else
                                {
                                  v263 = -1073741801;
                                  v266 = 0LL;
                                }
                                v2 = v263 | 0x10000000;
                                if ( v2 >= 0 )
                                {
                                  v267 = v773;
                                  if ( !v773 || !v266 )
                                  {
                                    v2 = -2147024809;
                                    goto LABEL_500;
                                  }
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (v268 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v875 = v755;
                                    v873[0] = v267;
                                    v874 = v145;
                                    v873[1] = v266;
                                    v876 = 0;
                                    v271 = ((__int64 (__fastcall *)(__int64, _QWORD *))v268)(134LL, v873);
                                    v270 = v755;
                                    v2 = v271 | 0x10000000;
                                    if ( v271 >= 0 )
                                      v270 = v875;
                                    v755 = v270;
                                  }
                                  else
                                  {
                                    v269 = GetLastError();
                                    v2 = v269;
                                    if ( v269 > 0 )
                                      v2 = (unsigned __int16)v269 | 0x80070000;
                                    if ( v2 >= 0 )
                                      v2 = -2147467259;
                                    v270 = v755;
                                  }
                                  if ( v2 == -805306333 )
                                  {
                                    v2 = -2147024774;
                                    goto LABEL_500;
                                  }
                                  if ( v2 >= 0 )
                                  {
                                    LODWORD(dwBytes) = 0;
                                    v272 = 0LL;
                                    v743 = v266;
                                    if ( v270 < 4 )
                                    {
LABEL_371:
                                      v273 = -1073741762;
                                      goto LABEL_424;
                                    }
                                    v274 = *v266;
                                    v273 = RtlULongLongAdd((unsigned __int64)v266, 4LL, &v743);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    v276 = v275;
                                    v273 = RtlUIntAdd(0, v275, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    if ( v277 - (int)dwBytes < (unsigned int)v274 )
                                      goto LABEL_371;
                                    v748 = v743;
                                    v273 = RtlULongLongAdd((unsigned __int64)v743, (unsigned int)v274, &v743);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    v273 = RtlUIntAdd(dwBytes, v278, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    if ( v279 - (int)dwBytes < v276 )
                                      goto LABEL_371;
                                    v280 = *(unsigned int *)v743;
                                    v273 = RtlULongLongAdd((unsigned __int64)v743, v276, &v743);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    v273 = RtlUIntAdd(dwBytes, v281, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    if ( v282 - (int)dwBytes < (unsigned int)v280 )
                                      goto LABEL_371;
                                    pcchLength = (size_t)v743;
                                    v273 = RtlULongLongAdd((unsigned __int64)v743, (unsigned int)v280, &v743);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    v273 = RtlUIntAdd(dwBytes, v283, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    if ( v284 - (int)dwBytes < v276 )
                                      goto LABEL_371;
                                    v285 = *(unsigned int *)v743;
                                    v273 = RtlULongLongAdd((unsigned __int64)v743, 4LL, &v743);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    v273 = RtlUIntAdd(dwBytes, v286, &dwBytes);
                                    if ( v273 < 0 )
                                      goto LABEL_424;
                                    if ( v287 - (int)dwBytes < (unsigned int)v285 )
                                      goto LABEL_371;
                                    v273 = RtlUIntAdd(dwBytes, v285, &dwBytes);
                                    if ( v273 < 0 )
                                    {
LABEL_424:
                                      v2 = v273 | 0x10000000;
                                      if ( v2 < 0 )
                                        goto LABEL_500;
                                      v313 = 0;
                                      v786 = 0LL;
                                      v314 = 0;
                                      v831 = 0LL;
                                      if ( !v776
                                        || (v315 = (unsigned __int8 *)*((_QWORD *)v776 + 1), (v748 = v315) == 0LL)
                                        || !*(_DWORD *)v776 )
                                      {
                                        v314 = -1073741811;
                                        goto LABEL_465;
                                      }
                                      v316 = *(unsigned int *)v776 - 8LL;
                                      v752 = v316;
                                      v317 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v316);
                                      pcchLength = (size_t)v317;
                                      v319 = v317;
                                      if ( !v317 )
                                      {
                                        v363 = v786;
                                        goto LABEL_462;
                                      }
                                      LOBYTE(v318) = 0;
                                      v320 = v315;
                                      v321 = v317;
                                      v322 = v316 & 7;
                                      if ( (v316 & 7) != 0 )
                                      {
                                        v881 = -1;
                                        v323 = 0;
                                        v746 = 0;
                                        v324 = 0;
                                        LODWORD(v758) = 0;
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
                                        LODWORD(v758) = v324;
                                        v313 = v324 ^ 0xAC5CA58B;
                                        v327 = v323 ^ 0x3F9FDFBF;
                                        v746 = v324 ^ 0xAC5CA58B;
                                        v328 = 0;
                                        v881 = v323 ^ 0x3F9FDFBF;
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
                                          v313 = v746;
                                          v327 = v881;
                                        }
                                        v329 = v322 - 4;
                                        if ( v322 - 4 > 0 )
                                        {
                                          v330 = v327 >> (8 * (4 - v329)) << (8 * (4 - v329));
                                          v881 = v330;
                                          goto LABEL_448;
                                        }
                                        v881 = 0;
                                        v330 = 0;
                                        if ( v329 >= 0 )
                                        {
LABEL_448:
                                          v331 = v316 >> 3;
                                          if ( v316 >> 3 )
                                          {
                                            LODWORD(v318) = (_DWORD)v758;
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
                                              v881 = v323 ^ v360;
                                              v323 = v339;
                                              v361 = (unsigned int)v318 ^ (59545 * (v360 ^ 0x5179)) ^ __ROR4__(v360, 8);
                                              v318 = (void *)v337;
                                              v746 = v361 ^ v359;
                                              *(v332 - 4) = v361 ^ v359;
                                              v746 = __ROR4__(v746, 8);
                                              *v332 = v881;
                                              v332 += 8;
                                              v881 = __ROR4__(v881, 8);
                                              *(v332 - 13) = v746;
                                              v746 = __ROR4__(v746, 8);
                                              *(v332 - 9) = v881;
                                              v881 = __ROR4__(v881, 8);
                                              *(v332 - 14) = v746;
                                              v746 = __ROR4__(v746, 8);
                                              *(v332 - 10) = v881;
                                              v881 = __ROR4__(v881, 8);
                                              *(v332 - 15) = v746;
                                              *(v332 - 11) = v881;
                                              v313 = __ROR4__(v746, 8);
                                              v330 = __ROR4__(v881, 8);
                                              v746 = v313;
                                              v881 = v330;
                                              --v331;
                                            }
                                            while ( v331 );
                                            v316 = v752;
                                            LOBYTE(v318) = 0;
                                            v319 = (DirectUI *)pcchLength;
                                          }
                                          for ( m = 0LL; m < v316; ++m )
                                            LOBYTE(v318) = *((_BYTE *)v319 + m) ^ (unsigned __int8)v318;
                                          if ( (unsigned __int8)v318 == *(_QWORD *)((char *)v748 + v316) )
                                          {
                                            v363 = v319;
                                            v831 = v316;
                                            v786 = v319;
                                            v319 = 0LL;
                                            v364 = 0;
                                          }
                                          else
                                          {
                                            v363 = v786;
                                            v364 = -1073425151;
                                          }
                                          if ( v319 )
                                          {
                                            DirectUI::HFree(v319, v318);
                                            v363 = v786;
                                          }
                                          if ( v364 >= 0 )
                                          {
                                            v754 = v363;
                                            v363 = 0LL;
                                            v786 = 0LL;
                                            v766 = v831;
                                            goto LABEL_463;
                                          }
LABEL_462:
                                          v314 = -1073741823;
LABEL_463:
                                          if ( v363 )
                                          {
                                            v365 = GetProcessHeap();
                                            HeapFree(v365, 0, v363);
                                            v786 = 0LL;
                                          }
LABEL_465:
                                          v2 = v314 | 0x10000000;
                                          if ( v2 < 0 )
                                            goto LABEL_500;
                                          LODWORD(dwBytes) = 0;
                                          v748 = v754;
                                          if ( v766 >= 4 )
                                          {
                                            LODWORD(v743) = *(_DWORD *)v754;
                                            v367 = RtlULongLongAdd((unsigned __int64)v754, 4LL, &v748);
                                            if ( v367 < 0 )
                                              goto LABEL_499;
                                            v367 = RtlUIntAdd(0, v366, &dwBytes);
                                            if ( v367 < 0 )
                                              goto LABEL_499;
                                            if ( v766 - (unsigned int)dwBytes >= 4 )
                                            {
                                              v369 = *(unsigned int *)v748;
                                              v367 = RtlULongLongAdd((unsigned __int64)v748, v368, &v748);
                                              if ( v367 < 0 )
                                                goto LABEL_499;
                                              v367 = RtlUIntAdd(dwBytes, v370, &dwBytes);
                                              if ( v367 < 0 )
                                                goto LABEL_499;
                                              if ( v766 - (unsigned int)dwBytes >= (unsigned int)v369 )
                                              {
                                                v367 = RtlUIntAdd(dwBytes, v369, &dwBytes);
                                                if ( v367 < 0 )
                                                  goto LABEL_499;
                                                v372 = v748;
                                                if ( (unsigned __int64)v766 + v371 >= (unsigned __int64)v748 + v369
                                                  && v371 + v766 - v369 - (unsigned __int64)v748 < 8 )
                                                {
                                                  v373 = 0LL;
                                                  v367 = 0;
                                                  v374 = 0;
                                                  if ( !v748 )
                                                    goto LABEL_488;
                                                  v367 = RtlULongLongAdd(
                                                           (unsigned __int64)v748,
                                                           (unsigned int)v369,
                                                           &dwBytes);
                                                  if ( v367 < 0 )
                                                    goto LABEL_496;
                                                  v376 = dwBytes;
                                                  if ( (unsigned __int64)v372 < dwBytes )
                                                  {
                                                    do
                                                    {
                                                      v367 = RtlULongLongAdd(v375, 4LL, &v752);
                                                      if ( v367 < 0 )
                                                        goto LABEL_496;
                                                      if ( v752 > v378 )
                                                        goto LABEL_491;
                                                      v379 = RtlUIntAdd(4u, *v377, &dwBytes);
                                                      v367 = v379;
                                                      if ( v379 >= 0 )
                                                        v381 = dwBytes;
                                                      v816 = v381;
                                                      if ( v379 < 0 )
                                                        goto LABEL_496;
                                                      v367 = RtlULongLongAdd(v380, v381, &pcchLength);
                                                      if ( v367 < 0 )
                                                        goto LABEL_496;
                                                      v375 = pcchLength;
                                                      if ( pcchLength > v376 )
                                                        goto LABEL_491;
                                                      ++v374;
                                                    }
                                                    while ( pcchLength < v376 );
                                                  }
                                                  if ( v375 == v376 )
                                                  {
LABEL_488:
                                                    if ( (_DWORD)v369 )
                                                    {
                                                      v382 = GetProcessHeap();
                                                      v373 = HeapAlloc(v382, 8u, v369);
                                                      if ( !v373 )
                                                      {
                                                        v367 = -1073741801;
                                                        goto LABEL_496;
                                                      }
                                                      v367 = 0;
                                                    }
                                                    if ( v372 )
                                                      memcpy_0(v373, v372, v369);
                                                    *((_QWORD *)&v764 + 1) = v373;
                                                    *(_QWORD *)&v764 = __PAIR64__(v369, v374);
LABEL_496:
                                                    if ( v367 < 0 || (_DWORD)v743 == (_DWORD)v764 )
                                                      goto LABEL_499;
                                                    goto LABEL_498;
                                                  }
LABEL_491:
                                                  v367 = -1073741811;
LABEL_499:
                                                  v2 = v367 | 0x10000000;
                                                  goto LABEL_500;
                                                }
                                              }
                                            }
                                          }
LABEL_498:
                                          v367 = -1073741762;
                                          goto LABEL_499;
                                        }
                                        v313 = (unsigned int)v313 >> (-8 * v329) << (-8 * v329);
                                      }
                                      else
                                      {
                                        LODWORD(v758) = 0;
                                        v323 = -1;
                                        v330 = 0;
                                        v881 = 0;
                                      }
                                      v746 = v313;
                                      goto LABEL_448;
                                    }
                                    if ( v288 != (_DWORD)dwBytes || (unsigned int)(v274 + v285 + v280) + 12LL != v288 )
                                      goto LABEL_371;
                                    v289 = GetProcessHeap();
                                    v290 = HeapAlloc(v289, 8u, 0x30uLL);
                                    v291 = v290;
                                    if ( !v290 )
                                    {
                                      v273 = -1073741801;
LABEL_414:
                                      if ( v273 >= 0 )
                                      {
                                        v776 = v272;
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
                                      goto LABEL_424;
                                    }
                                    v273 = 0;
                                    if ( v748 )
                                    {
                                      *(_DWORD *)v290 = v274;
                                      v292 = GetProcessHeap();
                                      v293 = HeapAlloc(v292, 8u, v274);
                                      if ( !v293 )
                                      {
LABEL_394:
                                        v273 = -1073741801;
                                        goto LABEL_406;
                                      }
                                      v291[1] = v293;
                                      memcpy_0(v293, v748, v274);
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
                                        goto LABEL_394;
                                      v291[3] = v296;
                                      v273 = 0;
                                      memcpy_0(v296, v294, v280);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v291 + 4) = 0;
                                      v291[3] = 0LL;
                                    }
                                    if ( v743 )
                                    {
                                      *((_DWORD *)v291 + 8) = v285;
                                      v297 = GetProcessHeap();
                                      v298 = HeapAlloc(v297, 8u, v285);
                                      if ( !v298 )
                                        goto LABEL_394;
                                      v291[5] = v298;
                                      v273 = 0;
                                      memcpy_0(v298, v743, v285);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v291 + 8) = 0;
                                      v291[5] = 0LL;
                                    }
                                    v272 = v291;
                                    v291 = 0LL;
LABEL_406:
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
                                    goto LABEL_414;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_500:
                        v383 = (void *)v769;
                        if ( v769 )
                        {
                          v384 = GetProcessHeap();
                          HeapFree(v384, 0, v383);
                        }
                        v385 = v802;
                        if ( v802 )
                        {
                          v386 = (void *)*((_QWORD *)v802 + 1);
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
                          v802 = 0LL;
                        }
                        v393 = v773;
                        if ( v773 )
                        {
                          v394 = GetProcessHeap();
                          HeapFree(v394, 0, v393);
                        }
                        v395 = (void *)v765;
                        if ( v765 )
                        {
                          v396 = GetProcessHeap();
                          HeapFree(v396, 0, v395);
                        }
                        v397 = v776;
                        if ( v776 )
                        {
                          v398 = (void *)*((_QWORD *)v776 + 1);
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
                        v405 = v754;
                        if ( v754 )
                        {
                          v406 = GetProcessHeap();
                          HeapFree(v406, 0, v405);
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        if ( !(_DWORD)v764 )
                        {
LABEL_526:
                          v2 = -1073425151;
LABEL_527:
                          v4 = v741;
                          v5 = v739;
                          goto LABEL_106;
                        }
                        if ( *((_QWORD *)&v764 + 1) )
                        {
                          dwBytes = *((_QWORD *)&v764 + 1);
                          v2 = RtlULongLongAdd(*((unsigned __int64 *)&v764 + 1), 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
                            v407 = v804;
                            v408 = v848;
                          }
                          else
                          {
                            v408 = (int *)dwBytes;
                            v804 = v407;
                            if ( !v407 )
                              v408 = 0LL;
                            v848 = v408;
                          }
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v407 != 4 )
                            goto LABEL_537;
                          v763 = *v408;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        v2 = v763;
                        if ( v763 == -805306333 )
                          v2 = -2147024774;
                        v763 = v2;
                        if ( v2 != -2147024774 && v2 < 0 )
                          goto LABEL_527;
                        if ( (_DWORD)v764 != 6 )
                          goto LABEL_526;
                        if ( *((_QWORD *)&v764 + 1) )
                        {
                          v409 = *((_QWORD *)&v764 + 1);
                          dwBytes = *((_QWORD *)&v764 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd(v409, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_555;
                            v2 = RtlULongLongAdd(dwBytes, v410, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_555;
                            v409 = dwBytes;
                          }
                          while ( v411 == -1 );
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_555:
                            v412 = v824;
                            v413 = v861;
                            goto LABEL_556;
                          }
                          v413 = (_QWORD *)dwBytes;
                          v824 = v412;
                          if ( !v412 )
                            v413 = 0LL;
                          v861 = v413;
LABEL_556:
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v412 != 8 )
                            goto LABEL_537;
                          v854 = *v413;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        if ( *((_QWORD *)&v764 + 1) )
                        {
                          v414 = *((_QWORD *)&v764 + 1);
                          dwBytes = *((_QWORD *)&v764 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd(v414, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_570;
                            v2 = RtlULongLongAdd(dwBytes, v415, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_570;
                            v414 = dwBytes;
                          }
                          while ( (unsigned int)(v416 + 1) < 2 );
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_570:
                            v417 = v810;
                            v418 = v850;
                            goto LABEL_571;
                          }
                          v418 = (_DWORD *)dwBytes;
                          v810 = v417;
                          if ( !v417 )
                            v418 = 0LL;
                          v850 = v418;
LABEL_571:
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v417 != 4 )
                            goto LABEL_537;
                          v805 = *v418;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        if ( !*((_QWORD *)&v764 + 1) )
                        {
                          v2 = -1073741811;
                          goto LABEL_527;
                        }
                        v419 = *((_QWORD *)&v764 + 1);
                        dwBytes = *((_QWORD *)&v764 + 1);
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
                              v818 = v422;
                              if ( !v422 )
                                v423 = 0LL;
                              v868 = v423;
                            }
                            break;
                          }
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        v424 = (unsigned int *)*((_QWORD *)&v764 + 1);
                        dwBytes = *((_QWORD *)&v764 + 1);
                        do
                        {
                          v425 = *v424;
                          v2 = RtlULongLongAdd((unsigned __int64)v424, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_594;
                          v2 = RtlULongLongAdd(dwBytes, v425, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_594;
                          v424 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v426 + 1) < 4 );
                        v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v2 < 0 )
                        {
LABEL_594:
                          v427 = v812;
                          v428 = v852;
                          goto LABEL_595;
                        }
                        v428 = (unsigned int *)dwBytes;
                        v812 = v427;
                        if ( !v427 )
                          v428 = 0LL;
                        v852 = v428;
LABEL_595:
                        if ( v2 < 0 )
                        {
                          v429 = v822;
                        }
                        else
                        {
                          if ( v427 != 4 )
                            goto LABEL_537;
                          v429 = *v428;
                          v822 = *v428;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        v430 = (unsigned int *)*((_QWORD *)&v764 + 1);
                        dwBytes = *((_QWORD *)&v764 + 1);
                        do
                        {
                          v431 = *v430;
                          v2 = RtlULongLongAdd((unsigned __int64)v430, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_608;
                          v2 = RtlULongLongAdd(dwBytes, v431, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_608;
                          v430 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v434 + 1) < 5 );
                        v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v2 < 0 )
                        {
LABEL_608:
                          v435 = v820;
                          v436 = v863;
                          goto LABEL_609;
                        }
                        v436 = (_DWORD *)dwBytes;
                        v820 = v435;
                        if ( !v435 )
                          v436 = 0LL;
                        v863 = v436;
LABEL_609:
                        if ( v2 < 0 )
                        {
                          v437 = v798;
                          goto LABEL_613;
                        }
                        if ( v435 == 4 )
                        {
                          v437 = *v436;
                          v798 = *v436;
LABEL_613:
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v837 == v854 )
                          {
                            v795 = v805;
                            v793 = v429;
                            v778 = v437;
                            if ( v429 > 4 || v432 > 4 )
                            {
                              v2 = -2147024774;
                            }
                            else
                            {
                              memcpy_0(v829, v433, v432);
                              if ( v763 )
                                v2 = v763;
                            }
                            goto LABEL_527;
                          }
                          goto LABEL_526;
                        }
LABEL_537:
                        v2 = -1073741789;
                        goto LABEL_527;
                      }
                      v121 = (int *)*((_QWORD *)&v744 + 1);
                      v743 = (void *)*((_QWORD *)&v744 + 1);
                      if ( (_DWORD)v744 )
                      {
                        do
                        {
                          v122 = RtlUIntAdd(v50, *v121, &dwBytes);
                          v2 = v122;
                          if ( v122 >= 0 )
                            v124 = dwBytes;
                          v774 = v124;
                          if ( v122 < 0 )
                            goto LABEL_192;
                          v2 = RtlULongLongAdd(v123, v124, &v743);
                          if ( v2 < 0 )
                            goto LABEL_192;
                          v121 = (int *)v743;
                        }
                        while ( v125 + 1 < (unsigned int)v744 );
                      }
                      v2 = RtlULongLongAdd((unsigned __int64)v121, v50, &v753);
                      if ( v2 < 0 )
                        goto LABEL_192;
                      if ( (unsigned __int64)(v126 + 2) <= *((_QWORD *)&v744 + 1) + (unsigned __int64)DWORD1(v744) )
                      {
                        v127 = v753;
                        *v126 = v50;
                        *v127 = v788;
                        LODWORD(v744) = v744 + 1;
                        goto LABEL_192;
                      }
LABEL_171:
                      v2 = -1073741789;
                      goto LABEL_104;
                    }
                  }
                }
              }
              else
              {
                v2 = -1073741811;
              }
              if ( v2 < 0 )
                goto LABEL_104;
              goto LABEL_175;
            }
LABEL_104:
            v5 = v739;
            goto LABEL_105;
          }
        }
LABEL_87:
        if ( v2 < 0 )
          goto LABEL_104;
        goto LABEL_88;
      }
      v52 = (int *)*((_QWORD *)&v744 + 1);
      v743 = (void *)*((_QWORD *)&v744 + 1);
      if ( (_DWORD)v744 )
      {
        while ( 1 )
        {
          v53 = RtlUIntAdd(4u, *v52, &dwBytes);
          v2 = v53;
          if ( v53 >= 0 )
            v56 = dwBytes;
          v772 = v56;
          if ( v53 < 0 )
            break;
          v2 = RtlULongLongAdd(v55, v56, &v743);
          if ( v2 < 0 )
            goto LABEL_83;
          v52 = (int *)v743;
          if ( v57 + 1 >= (unsigned int)v744 )
            goto LABEL_80;
        }
        v50 = v54;
        goto LABEL_87;
      }
LABEL_80:
      v2 = RtlULongLongAdd((unsigned __int64)v52, 4LL, &v753);
      if ( v2 < 0 )
      {
        v50 = v39;
        goto LABEL_87;
      }
      if ( (unsigned __int64)v58 + v13 + 4 > *((_QWORD *)&v744 + 1) + (unsigned __int64)DWORD1(v744) )
        goto LABEL_45;
      v59 = v753;
      *v58 = v13;
      memcpy_0(v59, v12, v13);
      LODWORD(v744) = v744 + 1;
    }
    else
    {
      v2 = -1073741811;
    }
LABEL_83:
    v50 = 4LL;
    goto LABEL_87;
  }
  v2 = -2147024882;
LABEL_3:
  v3 = dwBytes;
LABEL_4:
  mslib::TokenGroup::~TokenGroup(&v770);
  if ( v2 >= 0 && v3 == 4 )
  {
    if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v811) )
      v737 = 0LL;
    v797 = *v737;
  }
  mslib::TokenGroup::~TokenGroup(&v811);
  return v797 != 0;
}
