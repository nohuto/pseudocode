/*
 * XREFs of ?IsPickerRestricted@CFilePickerController@@AEAA_NXZ @ 0x1800E0E30
 * Callers:
 *     ?v_InitializePicker@CFilePickerController@@EEAAJXZ @ 0x1802C1E20 (-v_InitializePicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     StringCchLengthW @ 0x18009303C (StringCchLengthW.c)
 *     StringLengthWorkerW @ 0x180099A74 (StringLengthWorkerW.c)
 *     RtlULongLongAdd @ 0x18009E650 (RtlULongLongAdd.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B2508 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800B2CE8 (RtlUIntAdd.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1803830A4 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CFilePickerController::IsPickerRestricted(CFilePickerController *this)
{
  int v1; // esi
  unsigned int v2; // ebx
  void *v3; // rdi
  int v4; // r15d
  void *v5; // r13
  int v6; // r14d
  HANDLE ProcessHeap; // rax
  _OWORD *v8; // r12
  HANDLE v9; // rax
  _QWORD *v10; // rax
  unsigned int v11; // r10d
  unsigned int v12; // edx
  unsigned int v13; // eax
  size_t v14; // rdx
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  unsigned int v17; // r11d
  unsigned int v18; // r10d
  unsigned int v19; // r9d
  unsigned int v20; // r11d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // r14d
  HANDLE v24; // rax
  void *v25; // rax
  _DWORD *v26; // r9
  int v27; // r11d
  _DWORD *v28; // rax
  unsigned int v29; // r9d
  unsigned int v30; // r9d
  int *v31; // r10
  unsigned int v32; // eax
  int v33; // edx
  unsigned __int64 v34; // r10
  unsigned int *v35; // r10
  unsigned int v36; // r11d
  unsigned int v37; // r10d
  unsigned int v38; // r9d
  int *v39; // r10
  unsigned int v40; // r11d
  int v41; // edx
  unsigned __int64 v42; // r10
  int v43; // r11d
  _DWORD *v44; // r10
  size_t v45; // rdx
  int *v46; // r10
  unsigned int v47; // r11d
  int v48; // edx
  unsigned __int64 v49; // r10
  int v50; // r11d
  _DWORD *v51; // r10
  SIZE_T *v52; // rax
  SIZE_T v53; // rcx
  unsigned int v54; // r11d
  int v55; // r10d
  int v56; // eax
  int *v57; // r9
  unsigned int v58; // r14d
  int v59; // edx
  unsigned __int64 v60; // r9
  _DWORD *v61; // r9
  __int64 v62; // r10
  void *v63; // rcx
  unsigned int v64; // r10d
  unsigned int v65; // r9d
  int *v66; // r9
  unsigned int v67; // r10d
  int v68; // edx
  unsigned __int64 v69; // r9
  int v70; // r10d
  unsigned int *v71; // r9
  _DWORD *v72; // rax
  unsigned int v73; // r10d
  int *v74; // r10
  unsigned int v75; // r11d
  int v76; // edx
  unsigned __int64 v77; // r10
  int v78; // r11d
  unsigned int v79; // r9d
  unsigned int *v80; // r10
  unsigned int *v81; // rax
  unsigned int v82; // ecx
  unsigned int v83; // r9d
  unsigned int v84; // r10d
  unsigned int v85; // r10d
  unsigned int v86; // r10d
  unsigned int v87; // r10d
  char *v88; // r14
  unsigned __int64 v89; // rdx
  unsigned int v90; // r9d
  int v91; // r15d
  unsigned int v92; // ecx
  unsigned int v93; // r14d
  HANDLE v94; // rax
  char *v95; // rax
  int v96; // eax
  unsigned int v97; // r10d
  void *v98; // rcx
  size_t v99; // rcx
  int v100; // eax
  HANDLE v101; // rax
  unsigned __int64 v102; // r15
  void *v103; // rax
  unsigned int v104; // r9d
  void *v105; // rdx
  unsigned __int8 v106; // al
  unsigned __int64 v107; // rcx
  void *v108; // rcx
  int v109; // r15d
  unsigned __int8 *v110; // r10
  int v111; // r8d
  int v112; // r15d
  unsigned int v113; // ecx
  char v114; // si
  int v115; // r11d
  _BYTE *v116; // rdx
  unsigned int v117; // r15d
  unsigned int v118; // r11d
  int v119; // r14d
  unsigned int v120; // ecx
  char v121; // bl
  int v122; // r8d
  unsigned __int8 *v123; // rdx
  int v124; // r12d
  DirectUI *v125; // rsi
  int v126; // edi
  int v127; // eax
  int v128; // r14d
  int v129; // r11d
  int v130; // r15d
  int v131; // edx
  int v132; // r10d
  int v133; // r8d
  int v134; // r9d
  unsigned int v135; // edx
  int v136; // r8d
  int v137; // ecx
  int v138; // edx
  int v139; // r8d
  int v140; // r9d
  int v141; // edx
  unsigned int v142; // r8d
  unsigned int v143; // r9d
  int v144; // edx
  int v145; // r8d
  int v146; // r9d
  int v147; // edx
  int v148; // r8d
  int v149; // r10d
  int v150; // edx
  unsigned int v151; // r15d
  int v152; // r9d
  unsigned int v153; // r8d
  int v154; // edx
  int v155; // r15d
  _BYTE *v156; // rdx
  const void *v157; // r15
  HANDLE v158; // rax
  unsigned int *v159; // r14
  unsigned int *v160; // rax
  HANDLE v161; // rax
  void *v162; // rax
  HANDLE v163; // rax
  _OWORD *v164; // rax
  int v165; // r15d
  HANDLE v166; // rax
  _QWORD *v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  HANDLE v172; // rax
  _QWORD *v173; // r13
  HANDLE v174; // rax
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  char *v178; // r9
  int v179; // edx
  int v180; // r15d
  unsigned int v181; // r14d
  HANDLE v182; // rax
  _DWORD *v183; // rax
  void *v184; // rcx
  void *v185; // r13
  size_t v186; // rcx
  size_t v187; // rcx
  HANDLE v188; // rax
  int v189; // eax
  char *v190; // r9
  void *v191; // r10
  unsigned int v192; // ecx
  _OWORD *v193; // r9
  _DWORD *v194; // rcx
  int v195; // eax
  void *v196; // r10
  void *v197; // r11
  HANDLE v198; // rax
  _QWORD *v199; // r14
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  HANDLE v203; // rax
  void *v204; // r14
  HANDLE v205; // rax
  void *v206; // r14
  HANDLE v207; // rax
  _QWORD *v208; // r14
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  HANDLE v212; // rax
  void *v213; // r14
  HANDLE v214; // rax
  _DWORD *v215; // rcx
  unsigned int i; // eax
  unsigned int v217; // r10d
  int v218; // r10d
  int v219; // r10d
  int v220; // r9d
  unsigned int v221; // eax
  unsigned int v222; // r14d
  HANDLE v223; // rax
  void *v224; // rax
  void *v225; // rcx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v228; // eax
  unsigned int v229; // r14d
  void *v230; // rax
  void *v231; // r9
  void *v232; // r10
  unsigned __int64 v233; // r11
  _OWORD *v234; // rcx
  void *v235; // rdx
  _QWORD *v236; // r13
  SIZE_T v237; // r12
  int v238; // r15d
  char *v239; // r11
  SIZE_T v240; // r12
  SIZE_T v241; // r12
  HANDLE v242; // rax
  _QWORD *v243; // rax
  _QWORD *v244; // r14
  HANDLE v245; // rax
  void *v246; // rax
  HANDLE v247; // rax
  void *v248; // rax
  HANDLE v249; // rax
  void *v250; // rax
  void *v251; // r12
  HANDLE v252; // rax
  void *v253; // r12
  HANDLE v254; // rax
  void *v255; // r12
  HANDLE v256; // rax
  HANDLE v257; // rax
  void *v258; // r15
  void *v259; // r14
  HANDLE v260; // rax
  void *v261; // r14
  HANDLE v262; // rax
  void *v263; // r14
  HANDLE v264; // rax
  HANDLE v265; // rax
  SIZE_T v266; // r12
  char v267; // r14
  DirectUI *v268; // r9
  unsigned __int8 v269; // al
  unsigned __int8 *v270; // rax
  void *v271; // rdx
  _OWORD *v272; // r10
  void *v273; // rcx
  void *v274; // r14
  int v275; // edx
  void *v276; // rbx
  int v277; // ecx
  unsigned int v278; // r11d
  unsigned int v279; // edx
  unsigned int v280; // r10d
  _BYTE *v281; // rcx
  int v282; // r8d
  int v283; // r15d
  char v284; // r14
  int v285; // r8d
  int v286; // r11d
  unsigned __int64 v287; // r10
  int v288; // r13d
  _BYTE *v289; // r12
  int v290; // ebx
  unsigned __int8 *v291; // rdx
  int v292; // edi
  int v293; // r10d
  SIZE_T v294; // rax
  int v295; // r15d
  int v296; // r14d
  int v297; // edx
  unsigned int v298; // r8d
  int v299; // r9d
  unsigned int v300; // edx
  int v301; // r8d
  int v302; // r9d
  unsigned int v303; // edx
  int v304; // r8d
  int v305; // r10d
  int v306; // r11d
  unsigned int v307; // r9d
  int v308; // r8d
  unsigned int v309; // r9d
  int v310; // r10d
  int v311; // r11d
  int v312; // edx
  int v313; // r8d
  unsigned int v314; // r9d
  int v315; // edx
  int v316; // r10d
  int v317; // r8d
  unsigned int v318; // edx
  int v319; // r11d
  int v320; // ecx
  int v321; // r8d
  int v322; // r8d
  unsigned __int64 j; // rcx
  void *v324; // rax
  char *v325; // r11
  void *v326; // r10
  int v327; // r15d
  void *v328; // r9
  char *v329; // r11
  void *v330; // r10
  int v331; // eax
  void *v332; // r8
  void *v333; // r9
  void *v334; // r10
  int v335; // eax
  char *v336; // r11
  void *v337; // r9
  void *v338; // r10
  SIZE_T v339; // r9
  DirectUI *v340; // r10
  int *v341; // r9
  SIZE_T v342; // r10
  unsigned int v343; // r11d
  int v344; // edx
  unsigned __int64 v345; // r9
  unsigned int v346; // edx
  HANDLE v347; // rax
  void *v348; // rcx
  int v349; // eax
  _DWORD *v350; // rcx
  _OWORD *v351; // r9
  int v352; // r11d
  int *v353; // r15
  int v354; // r11d
  unsigned int v355; // r9d
  int v356; // r11d
  int v357; // r9d
  size_t v358; // r10
  void **v359; // rax
  _BYTE *v360; // rax
  size_t v361; // rcx
  unsigned int v362; // r9d
  unsigned int v363; // r10d
  int v364; // r9d
  int v365; // r9d
  int v366; // r10d
  unsigned int *v367; // rcx
  unsigned int v368; // edx
  unsigned int *v369; // rax
  __int64 v370; // r9
  unsigned int *v371; // rcx
  _DWORD *v372; // rcx
  unsigned int k; // r10d
  int v374; // r10d
  int v375; // r10d
  int *v376; // rax
  _DWORD *v377; // rcx
  unsigned int v378; // r10d
  int v379; // eax
  int v380; // r10d
  int v381; // eax
  size_t v382; // r9
  int v383; // r10d
  const void *v384; // r11
  int *v385; // rax
  void *v386; // r14
  HANDLE v387; // rax
  void *v388; // r14
  HANDLE v389; // rax
  HANDLE v390; // rax
  void *v391; // r12
  HANDLE v392; // rax
  void *v393; // r13
  HANDLE v394; // rax
  _OWORD *v395; // r14
  HANDLE v396; // rax
  _QWORD *v397; // rax
  int v398; // eax
  void *v399; // r9
  unsigned int v400; // r10d
  int v401; // eax
  unsigned int v402; // r10d
  int v403; // r11d
  int v404; // eax
  unsigned int v405; // r10d
  int v406; // r11d
  int v407; // eax
  int v408; // r11d
  unsigned int v409; // r14d
  HANDLE v410; // rax
  LPVOID v411; // rax
  __int64 v412; // r9
  int v413; // r10d
  _DWORD *v414; // r11
  _DWORD *v415; // rax
  unsigned int v416; // r11d
  unsigned int v417; // eax
  __int64 v418; // r10
  int *v419; // r9
  int v420; // edx
  unsigned __int64 v421; // r9
  unsigned int *v422; // r9
  unsigned int v423; // r10d
  unsigned int v424; // r9d
  __int64 v425; // r10
  int *v426; // r10
  unsigned int v427; // r11d
  int v428; // edx
  unsigned __int64 v429; // r10
  int v430; // r11d
  _DWORD *v431; // r10
  unsigned int v432; // r9d
  int v433; // r10d
  int *v434; // r10
  unsigned int v435; // r11d
  int v436; // edx
  unsigned __int64 v437; // r10
  int v438; // r11d
  _DWORD *v439; // r10
  _QWORD *v440; // rax
  _BYTE *v441; // rcx
  unsigned int v442; // ecx
  int v443; // r10d
  unsigned int v444; // r9d
  unsigned __int8 *v445; // r10
  unsigned __int64 v446; // rdx
  unsigned int v447; // r9d
  void *v448; // r10
  int v449; // r14d
  unsigned int v450; // ecx
  unsigned int v451; // r14d
  HANDLE v452; // rax
  DirectUI *v453; // rax
  int v454; // eax
  unsigned int v455; // r10d
  SIZE_T v456; // rcx
  SIZE_T v457; // rcx
  int v458; // eax
  SIZE_T v459; // r9
  int v460; // r14d
  SIZE_T v461; // r11
  unsigned __int8 v462; // al
  SIZE_T v463; // rcx
  SIZE_T v464; // rcx
  unsigned int v465; // r9d
  int v466; // r10d
  unsigned __int8 *v467; // r8
  unsigned int v468; // edx
  int v469; // r10d
  char v470; // bl
  unsigned int v471; // r11d
  int v472; // ecx
  HANDLE v473; // rax
  unsigned int v474; // r10d
  _BYTE *v475; // r14
  unsigned int v476; // esi
  int v477; // edi
  unsigned int v478; // ecx
  char v479; // r8
  int v480; // r15d
  _BYTE *v481; // rsi
  int v482; // r12d
  unsigned __int8 *v483; // rdx
  unsigned int v484; // edi
  int v485; // eax
  int v486; // r14d
  int v487; // r11d
  int v488; // edx
  int v489; // r10d
  int v490; // edx
  int v491; // r10d
  int v492; // r8d
  int v493; // r9d
  unsigned int v494; // edx
  int v495; // r8d
  int v496; // ecx
  int v497; // edx
  int v498; // r8d
  int v499; // r9d
  int v500; // edx
  unsigned int v501; // r8d
  unsigned int v502; // r9d
  int v503; // edx
  int v504; // r8d
  int v505; // r9d
  int v506; // edx
  int v507; // r8d
  int v508; // r10d
  int v509; // edx
  int v510; // r9d
  unsigned int v511; // r8d
  int v512; // r10d
  int v513; // edx
  int v514; // r10d
  _BYTE *v515; // rdx
  DirectUI *v516; // r14
  HANDLE v517; // rax
  unsigned int *v518; // rbx
  HANDLE v519; // rax
  void *v520; // rax
  HANDLE v521; // rax
  _OWORD *v522; // rax
  int v523; // r14d
  HANDLE v524; // rax
  _QWORD *v525; // rax
  HANDLE v526; // rax
  HANDLE v527; // rax
  HANDLE v528; // rax
  HANDLE v529; // rax
  void *v530; // r12
  HANDLE v531; // rax
  _QWORD *v532; // r13
  HANDLE v533; // rax
  HANDLE v534; // rax
  HANDLE v535; // rax
  HANDLE v536; // rax
  unsigned __int8 *v537; // r9
  int v538; // edx
  SIZE_T v539; // r11
  int v540; // r14d
  unsigned int v541; // ebx
  HANDLE v542; // rax
  _DWORD *v543; // rax
  void *v544; // rcx
  void *v545; // r13
  size_t v546; // rcx
  size_t v547; // rcx
  HANDLE v548; // rax
  int v549; // eax
  unsigned int v550; // ecx
  int *v551; // rcx
  int v552; // eax
  unsigned int v553; // r11d
  void *v554; // r10
  _DWORD *v555; // rcx
  unsigned int m; // r11d
  int v557; // r11d
  unsigned int v558; // r11d
  int v559; // r11d
  int v560; // r11d
  int v561; // r10d
  unsigned int v562; // r12d
  HANDLE v563; // rax
  void *v564; // rax
  _QWORD *v565; // r13
  void *v566; // rbx
  signed int v567; // eax
  FARPROC v568; // rax
  int v569; // eax
  unsigned int v570; // r9d
  void *v571; // r10
  unsigned __int8 *v572; // r11
  void *v573; // rcx
  void *v574; // rdx
  SIZE_T v575; // r12
  int v576; // r14d
  int v577; // r9d
  void *v578; // r10
  unsigned __int8 *v579; // r11
  int v580; // r9d
  SIZE_T v581; // r12
  int v582; // r9d
  int v583; // r9d
  SIZE_T v584; // r12
  int v585; // r9d
  int v586; // r9d
  HANDLE v587; // rax
  _QWORD *v588; // rax
  _QWORD *v589; // rbx
  HANDLE v590; // rax
  void *v591; // rax
  HANDLE v592; // rax
  void *v593; // rax
  HANDLE v594; // rax
  void *v595; // rax
  void *v596; // r12
  HANDLE v597; // rax
  void *v598; // r12
  HANDLE v599; // rax
  void *v600; // r12
  HANDLE v601; // rax
  HANDLE v602; // rax
  _DWORD *v603; // rbx
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  HANDLE v610; // rax
  void *v611; // rcx
  void *v612; // rax
  unsigned __int8 *v613; // r12
  unsigned __int64 v614; // r14
  DirectUI *v615; // rax
  void *v616; // rcx
  unsigned __int8 v617; // al
  unsigned __int8 *v618; // r14
  int v619; // eax
  void *v620; // r8
  int v621; // r15d
  int v622; // r8d
  void *v623; // rsi
  int v624; // ecx
  unsigned int v625; // r9d
  int v626; // r8d
  int v627; // ecx
  unsigned int v628; // r10d
  _BYTE *v629; // rbx
  unsigned int v630; // edx
  char v631; // r11
  char *v632; // rcx
  SIZE_T v633; // r8
  int v634; // r11d
  int v635; // r9d
  int v636; // r15d
  _BYTE *v637; // r12
  int v638; // edi
  unsigned __int8 *v639; // r13
  int v640; // r10d
  unsigned __int64 v641; // rax
  int v642; // r14d
  int v643; // ebx
  int v644; // ecx
  int v645; // r14d
  int v646; // ebx
  unsigned int v647; // r8d
  int v648; // r9d
  unsigned int v649; // edx
  unsigned int v650; // r8d
  int v651; // r9d
  unsigned int v652; // edx
  int v653; // r8d
  unsigned int v654; // r10d
  int v655; // r11d
  unsigned int v656; // r9d
  unsigned int v657; // r8d
  unsigned int v658; // r9d
  int v659; // r10d
  int v660; // r11d
  int v661; // edx
  int v662; // r8d
  unsigned int v663; // r9d
  int v664; // edx
  unsigned int v665; // r10d
  int v666; // r8d
  unsigned int v667; // r9d
  unsigned int v668; // edx
  int v669; // r11d
  int v670; // r9d
  DirectUI *v671; // r10
  unsigned __int64 n; // rcx
  void *v673; // r11
  int v674; // r14d
  void *v675; // r9
  void *v676; // r10
  void *v677; // r11
  void *v678; // r10
  void *v679; // r11
  void *v680; // rcx
  void *v681; // r10
  void *v682; // r11
  SIZE_T v683; // r10
  SIZE_T v684; // r11
  int *v685; // r10
  unsigned __int64 v686; // r11
  int v687; // edx
  unsigned __int64 v688; // r10
  HANDLE v689; // rax
  size_t v690; // rbx
  int v691; // eax
  HANDLE v692; // rax
  _QWORD *v693; // rbx
  void *v694; // rsi
  HANDLE v695; // rax
  void *v696; // rsi
  HANDLE v697; // rax
  void *v698; // rsi
  HANDLE v699; // rax
  HANDLE v700; // rax
  void *v701; // rbx
  HANDLE v702; // rax
  void *v703; // rbx
  HANDLE v704; // rax
  _QWORD *v705; // rbx
  void *v706; // rsi
  HANDLE v707; // rax
  void *v708; // rsi
  HANDLE v709; // rax
  void *v710; // rsi
  HANDLE v711; // rax
  HANDLE v712; // rax
  void *v713; // rbx
  HANDLE v714; // rax
  _DWORD *v715; // rbx
  size_t v716; // r9
  unsigned int v717; // r10d
  int *v718; // rax
  int v719; // eax
  unsigned int *v720; // r9
  int v721; // r10d
  void *v722; // r14
  HANDLE v723; // rax
  HANDLE v724; // rax
  HANDLE v725; // rax
  HANDLE v726; // rax
  void *v727; // rax
  void *v729; // [rsp+30h] [rbp-D0h]
  unsigned __int8 *v730; // [rsp+30h] [rbp-D0h]
  unsigned int v731; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v732; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID v733; // [rsp+40h] [rbp-C0h]
  void *v734; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v735; // [rsp+50h] [rbp-B0h]
  void *v736; // [rsp+58h] [rbp-A8h] BYREF
  void *v737; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v738; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v739; // [rsp+70h] [rbp-90h]
  LPVOID v740; // [rsp+78h] [rbp-88h]
  void *v741; // [rsp+80h] [rbp-80h] BYREF
  int v742; // [rsp+88h] [rbp-78h]
  LPVOID v743; // [rsp+90h] [rbp-70h]
  SIZE_T Size; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v745; // [rsp+A0h] [rbp-60h]
  LPVOID v746; // [rsp+A8h] [rbp-58h]
  void *Src[2]; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v748; // [rsp+C0h] [rbp-40h]
  int v749; // [rsp+C8h] [rbp-38h]
  SIZE_T dwBytes; // [rsp+D0h] [rbp-30h] BYREF
  void *v751; // [rsp+D8h] [rbp-28h]
  SIZE_T v752; // [rsp+E0h] [rbp-20h] BYREF
  SIZE_T v753; // [rsp+E8h] [rbp-18h] BYREF
  size_t v754[2]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE *v755; // [rsp+100h] [rbp+0h]
  _DWORD *v756; // [rsp+108h] [rbp+8h] BYREF
  int v757; // [rsp+110h] [rbp+10h]
  LPVOID v758; // [rsp+118h] [rbp+18h]
  DirectUI *v759; // [rsp+120h] [rbp+20h] BYREF
  void *v760; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v761; // [rsp+130h] [rbp+30h] BYREF
  int v762; // [rsp+134h] [rbp+34h]
  HLOCAL v763; // [rsp+138h] [rbp+38h]
  unsigned int v764; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v765; // [rsp+144h] [rbp+44h] BYREF
  int v766; // [rsp+148h] [rbp+48h]
  unsigned int v767; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v768; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v769; // [rsp+154h] [rbp+54h]
  int v770; // [rsp+158h] [rbp+58h]
  unsigned int v771; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v772; // [rsp+160h] [rbp+60h]
  size_t pcchLength; // [rsp+168h] [rbp+68h] BYREF
  HLOCAL hMem; // [rsp+170h] [rbp+70h] BYREF
  HMODULE phModule; // [rsp+178h] [rbp+78h] BYREF
  HMODULE hModule; // [rsp+180h] [rbp+80h] BYREF
  __int128 v777; // [rsp+188h] [rbp+88h] BYREF
  __int128 v778; // [rsp+198h] [rbp+98h]
  __int128 v779; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v780; // [rsp+1B8h] [rbp+B8h]
  size_t ii; // [rsp+230h] [rbp+130h] BYREF
  LPVOID lpMem; // [rsp+238h] [rbp+138h]
  void *v783; // [rsp+240h] [rbp+140h] BYREF
  unsigned int v784; // [rsp+248h] [rbp+148h] BYREF

  v1 = 0;
  v766 = 0;
  v2 = 0;
  hMem = 0LL;
  v767 = 0;
  ii = 0LL;
  v770 = 0;
  v763 = LocalAlloc(0x40u, 4uLL);
  v3 = v763;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&ii);
  if ( !v763 )
  {
    v3 = 0LL;
    v4 = -2147024882;
    goto LABEL_854;
  }
  v742 = 0;
  *(_OWORD *)Src = 0LL;
  v5 = 0LL;
  LODWORD(v751) = 0;
  v758 = 0LL;
  v6 = 0;
  ProcessHeap = GetProcessHeap();
  v762 = 56;
  v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  LODWORD(v783) = -1;
  if ( !v8 )
  {
    v8 = 0LL;
    goto LABEL_480;
  }
  *v8 = xmmword_1804DA420[0];
  v8[1] = xmmword_1804DA420[1];
  v8[2] = xmmword_1804DA420[2];
  v8[3] = xmmword_1804DA420[3];
  v8[4] = xmmword_1804DA420[4];
  v8[5] = xmmword_1804DA420[5];
  v8[6] = xmmword_1804DA420[6];
  v8[7] = xmmword_1804DA420[7];
  v8[8] = xmmword_1804DA420[8];
  v8[9] = xmmword_1804DA420[9];
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v5 = v10;
  if ( !v10 )
  {
    v5 = 0LL;
    goto LABEL_480;
  }
  *v10 = qword_1804DA410;
  v753 = __rdtsc();
  LODWORD(ii) = 0;
  LODWORD(lpMem) = RtlUIntAdd(4u, 4, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  v12 = -1;
  v13 = ii + v11 + 160;
  if ( v13 >= (unsigned int)ii )
    v12 = ii + v11 + 160;
  v4 = v13 < (unsigned int)ii ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v13 < (unsigned int)ii )
    goto LABEL_475;
  v4 = v12 + 12 < v12 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v12 + 12 < v12 )
    goto LABEL_475;
  LODWORD(ii) = 0;
  LODWORD(lpMem) = RtlUIntAdd(v11, v11 + 4, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  v4 = v15 + (unsigned int)ii < v15 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v15 + (unsigned int)ii < v15 )
    goto LABEL_475;
  pcchLength = 0LL;
  if ( StringLengthWorkerW(L"PickerRestrictedPolicy-Enabled", v14, &pcchLength) < 0 )
  {
    pcchLength = 0LL;
LABEL_14:
    v4 = -1073741762;
LABEL_481:
    LODWORD(lpMem) = v4;
    goto LABEL_482;
  }
  LODWORD(ii) = 0;
  LODWORD(lpMem) = RtlUIntAdd(4u, 2 * (int)++pcchLength, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  v4 = v17 + (unsigned int)ii < v17 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v17 + (unsigned int)ii < v17 )
    goto LABEL_475;
  LODWORD(ii) = 0;
  LODWORD(lpMem) = RtlUIntAdd(v16, v16, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  v4 = v18 + (unsigned int)ii < v18 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v18 + (unsigned int)ii < v18 )
    goto LABEL_475;
  LODWORD(ii) = 0;
  LODWORD(lpMem) = RtlUIntAdd(4u, 4, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  v21 = v20;
  v22 = v19 + ii;
  if ( v19 + (unsigned int)ii >= v19 )
    v21 = v19 + ii;
  v4 = v22 < v19 ? -805306219 : 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v22 < v19 )
  {
LABEL_475:
    if ( v4 < 0 )
      goto LABEL_482;
LABEL_476:
    if ( v6 )
    {
      v4 = v6;
      LODWORD(lpMem) = v6;
    }
    goto LABEL_482;
  }
  HIDWORD(Src[0]) = v21;
  v23 = v21;
  v24 = GetProcessHeap();
  v25 = HeapAlloc(v24, 8u, v23);
  if ( !v25 )
  {
LABEL_480:
    v4 = -1073741801;
    goto LABEL_481;
  }
  Src[1] = v25;
  LODWORD(Src[0]) = 0;
  LODWORD(v756) = 0;
  v755 = 0LL;
  Size = (SIZE_T)v25;
  v729 = v3;
  v735 = (unsigned __int64)v5;
  v739 = (unsigned __int64)v8;
  LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v25, 4LL, (__int64 *)&v756);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  if ( v26 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    goto LABEL_26;
  v28 = v756;
  *v26 = 4;
  *v28 = 0;
  v29 = ++LODWORD(Src[0]);
  LODWORD(v756) = 0;
  v755 = 0LL;
  if ( !v27 )
    goto LABEL_450;
  if ( Src[1] )
  {
    v31 = (int *)Src[1];
    v32 = 0;
    Size = (SIZE_T)Src[1];
    while ( 1 )
    {
      v731 = v32;
      if ( v32 >= v29 )
        break;
      v33 = *v31;
      LODWORD(ii) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v33, (int *)&ii);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      LODWORD(lpMem) = RtlULongLongAdd(v34, (unsigned int)ii, (__int64 *)&Size);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      v31 = (int *)Size;
      v32 = v731 + 1;
      v739 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v31, 4LL, (__int64 *)&v756);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    if ( (char *)v35 + v36 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
      goto LABEL_26;
    *v35 = v36;
    memcpy_0(v756, v8, v36);
    v30 = LODWORD(Src[0]) + 1;
  }
  else
  {
    LODWORD(ii) = 0;
    LODWORD(lpMem) = RtlUIntAdd(4u, v27, (int *)&ii);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    LODWORD(lpMem) = RtlUIntAdd(HIDWORD(Src[0]), ii, (int *)Src + 1);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    v30 = LODWORD(Src[0]) + 1;
  }
  LODWORD(Src[0]) = v30;
  LODWORD(v756) = 0;
  v755 = 0LL;
  if ( !v5 )
  {
LABEL_450:
    v4 = -1073741811;
    goto LABEL_481;
  }
  if ( Src[1] )
  {
    v39 = (int *)Src[1];
    v40 = 0;
    Size = (SIZE_T)Src[1];
    while ( v40 < v30 )
    {
      v41 = *v39;
      LODWORD(ii) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v41, (int *)&ii);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      LODWORD(lpMem) = RtlULongLongAdd(v42, (unsigned int)ii, (__int64 *)&Size);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      v39 = (int *)Size;
      v40 = v43 + 1;
      v739 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v39, 4LL, (__int64 *)&v756);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    if ( v44 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_26;
    *v44 = 8;
    memcpy_0(v756, v5, 8uLL);
    v37 = 4;
    v38 = LODWORD(Src[0]) + 1;
  }
  else
  {
    LODWORD(ii) = 0;
    LODWORD(lpMem) = RtlUIntAdd(4u, 8, (int *)&ii);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    LODWORD(lpMem) = RtlUIntAdd(HIDWORD(Src[0]), ii, (int *)Src + 1);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    v38 = LODWORD(Src[0]) + 1;
  }
  LODWORD(Src[0]) = v38;
  LODWORD(v756) = 0;
  v755 = 0LL;
  if ( Src[1] )
  {
    v46 = (int *)Src[1];
    v47 = 0;
    Size = (SIZE_T)Src[1];
    while ( v47 < v38 )
    {
      v48 = *v46;
      LODWORD(ii) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v48, (int *)&ii);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      LODWORD(lpMem) = RtlULongLongAdd(v49, (unsigned int)ii, (__int64 *)&Size);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      v46 = (int *)Size;
      v47 = v50 + 1;
      v735 = (unsigned __int64)v5;
      v739 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v46, 4LL, (__int64 *)&v756);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    if ( v51 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_26;
    v52 = (SIZE_T *)v756;
    v53 = v753;
    *v51 = 8;
    *v52 = v53;
  }
  else
  {
    LODWORD(ii) = 0;
    LODWORD(lpMem) = RtlUIntAdd(v37, 8, (int *)&ii);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    LODWORD(lpMem) = RtlUIntAdd(HIDWORD(Src[0]), ii, (int *)Src + 1);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
  }
  ++LODWORD(Src[0]);
  ii = 0LL;
  if ( StringCchLengthW(L"PickerRestrictedPolicy-Enabled", v45, &ii) < 0 )
    goto LABEL_14;
  LODWORD(lpMem) = RtlULongLongAdd(ii, 1LL, (__int64 *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem >= 0 )
  {
    v55 = 2 * ii;
    LODWORD(v756) = 0;
    v755 = 0LL;
    if ( !(2 * (_DWORD)ii) )
    {
      v4 = -1073741811;
      goto LABEL_82;
    }
    if ( Src[1] )
    {
      v57 = (int *)Src[1];
      v58 = 0;
      Size = (SIZE_T)Src[1];
      while ( v58 < v54 )
      {
        v59 = *v57;
        LODWORD(ii) = 0;
        LODWORD(lpMem) = RtlUIntAdd(4u, v59, (int *)&ii);
        v4 = (int)lpMem;
        if ( (int)lpMem < 0 )
          goto LABEL_83;
        LODWORD(lpMem) = RtlULongLongAdd(v60, (unsigned int)ii, (__int64 *)&Size);
        v4 = (int)lpMem;
        if ( (int)lpMem < 0 )
          goto LABEL_83;
        v57 = (int *)Size;
        ++v58;
      }
      LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v57, 4LL, (__int64 *)&v756);
      v4 = (int)lpMem;
      if ( (int)lpMem >= 0 )
      {
        if ( (char *)v61 + v62 + 4 <= (char *)Src[1] + HIDWORD(Src[0]) )
        {
          v63 = v756;
          *v61 = v62;
          memcpy_0(v63, L"PickerRestrictedPolicy-Enabled", (unsigned int)v62);
          v54 = ++LODWORD(Src[0]);
          goto LABEL_83;
        }
        v4 = -1073741789;
        goto LABEL_82;
      }
    }
    else
    {
      LODWORD(ii) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v55, (int *)&ii);
      v4 = (int)lpMem;
      if ( (int)lpMem >= 0 )
      {
        v56 = RtlUIntAdd(HIDWORD(Src[0]), ii, (int *)Src + 1);
        v54 = (unsigned int)Src[0];
        v4 = v56;
        LODWORD(lpMem) = v56;
        if ( v56 >= 0 )
        {
          v54 = ++LODWORD(Src[0]);
          v4 = 0;
LABEL_82:
          LODWORD(lpMem) = v4;
        }
      }
    }
  }
LABEL_83:
  if ( v4 < 0 )
    goto LABEL_482;
  LODWORD(v756) = 0;
  v755 = 0LL;
  if ( Src[1] )
  {
    v66 = (int *)Src[1];
    v67 = 0;
    Size = (SIZE_T)Src[1];
    while ( v67 < v54 )
    {
      v68 = *v66;
      LODWORD(ii) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v68, (int *)&ii);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      LODWORD(lpMem) = RtlULongLongAdd(v69, (unsigned int)ii, (__int64 *)&Size);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      v66 = (int *)Size;
      v67 = v70 + 1;
      v735 = (unsigned __int64)v5;
      v739 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v756);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    if ( v71 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_26;
    v72 = v756;
    *v71 = v64;
    *v72 = 0;
    v65 = LODWORD(Src[0]) + 1;
  }
  else
  {
    LODWORD(ii) = 0;
    LODWORD(lpMem) = RtlUIntAdd(4u, 4, (int *)&ii);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    LODWORD(lpMem) = RtlUIntAdd(HIDWORD(Src[0]), ii, (int *)Src + 1);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    v65 = LODWORD(Src[0]) + 1;
  }
  LODWORD(Src[0]) = v65;
  LODWORD(v756) = 0;
  v755 = 0LL;
  if ( Src[1] )
  {
    v74 = (int *)Src[1];
    v75 = 0;
    Size = (SIZE_T)Src[1];
    while ( v75 < v65 )
    {
      v76 = *v74;
      LODWORD(ii) = 0;
      LODWORD(lpMem) = RtlUIntAdd(4u, v76, (int *)&ii);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      LODWORD(lpMem) = RtlULongLongAdd(v77, (unsigned int)ii, (__int64 *)&Size);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      v74 = (int *)Size;
      v75 = v78 + 1;
      v735 = (unsigned __int64)v5;
      v739 = (unsigned __int64)v8;
    }
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v74, 4LL, (__int64 *)&v756);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    if ( v80 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_26;
    v81 = v756;
    *v80 = v79;
    v73 = v79;
    *v81 = v79;
  }
  else
  {
    LODWORD(ii) = 0;
    LODWORD(lpMem) = RtlUIntAdd(v64, v64, (int *)&ii);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    LODWORD(lpMem) = RtlUIntAdd(HIDWORD(Src[0]), ii, (int *)Src + 1);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
  }
  ++LODWORD(Src[0]);
  LODWORD(ii) = 0;
  LODWORD(lpMem) = RtlUIntAdd(v73, v73, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  v731 = 0;
  LODWORD(lpMem) = RtlUIntAdd(v82, 8, (int *)&v731);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  LODWORD(lpMem) = RtlUIntAdd(v83, v731, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_120;
  v731 = 0;
  LODWORD(lpMem) = RtlUIntAdd(v84, v84, (int *)&v731);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  LODWORD(lpMem) = RtlUIntAdd(ii, v731, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_120;
  v731 = 0;
  LODWORD(lpMem) = RtlUIntAdd(v85, v85, (int *)&v731);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  LODWORD(lpMem) = RtlUIntAdd(ii, v731, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_120;
  v731 = 0;
  LODWORD(lpMem) = RtlUIntAdd(v86, v86, (int *)&v731);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  LODWORD(lpMem) = RtlUIntAdd(ii, v731, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_120;
  v731 = 0;
  LODWORD(lpMem) = RtlUIntAdd(v87, v87, (int *)&v731);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  LODWORD(lpMem) = RtlUIntAdd(ii, v731, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
LABEL_120:
    if ( v4 < 0 )
      goto LABEL_482;
  }
  else
  {
    v742 = ii;
  }
  v88 = 0LL;
  v737 = 0LL;
  v731 = 0;
  v733 = 0LL;
  v740 = 0LL;
  v732 = 0;
  v743 = 0LL;
  v746 = 0LL;
  v748 = 0LL;
  v759 = (DirectUI *)__rdtsc();
  v784 = 8;
  v91 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v784);
  if ( v91 >= 0 )
  {
    v92 = (v784 + 7) & 0xFFFFFFF8;
    if ( v92 < v784 )
    {
      v4 = -805306219;
      goto LABEL_481;
    }
    v784 = (v784 + 7) & 0xFFFFFFF8;
    v93 = v92;
    v94 = GetProcessHeap();
    v95 = (char *)HeapAlloc(v94, 8u, v93);
    v88 = v95;
    if ( !v95 )
    {
      v4 = -805306345;
      LODWORD(lpMem) = -805306345;
      goto LABEL_241;
    }
    *(_DWORD *)v95 = Src[0];
    ii = (size_t)v95;
    v96 = RtlULongLongAdd((unsigned __int64)v95, 4LL, (__int64 *)&ii);
    lpMem = v98;
    v91 = v96;
    if ( v96 < 0
      || (v99 = ii,
          *(_DWORD *)ii = HIDWORD(Src[0]),
          v100 = RtlULongLongAdd(v99, v97, (__int64 *)&ii),
          lpMem = v88,
          v91 = v100,
          v100 < 0) )
    {
      v101 = GetProcessHeap();
      HeapFree(v101, 0, lpMem);
      v88 = (char *)v737;
      v90 = (unsigned int)v737;
    }
    else
    {
      *(_QWORD *)&v88[v784 - 8] = v759;
      memcpy_0((void *)ii, Src[1], HIDWORD(Src[0]));
      v90 = v784;
      v731 = v784;
      v737 = v88;
    }
  }
  v4 = v91 | 0x10000000;
  LODWORD(lpMem) = v4;
  if ( v4 < 0 )
    goto LABEL_217;
  v738 = 0LL;
  if ( !v88 )
  {
    v4 = -805306355;
    goto LABEL_481;
  }
  v102 = v90;
  if ( !v90
    || (dwBytes = v90 + 8LL,
        v103 = DirectUI::HAlloc((DirectUI *)dwBytes, v89),
        v104 = 0,
        v752 = (SIZE_T)v103,
        (v105 = v103) == 0LL) )
  {
    v4 = -805306367;
    LODWORD(lpMem) = -805306367;
    goto LABEL_218;
  }
  v106 = 0;
  v107 = 0LL;
  LOBYTE(ii) = 0;
  if ( v102 )
  {
    do
      v106 ^= v88[v107++];
    while ( v107 < v102 );
    LOBYTE(ii) = v106;
  }
  v108 = v105;
  v736 = v105;
  v109 = -1;
  v734 = (void *)0xC81ECB17B1B54A58LL;
  LODWORD(lpMem) = 0;
  v110 = (unsigned __int8 *)v88;
  v749 = 0;
  v111 = v731 & 7;
  if ( (v731 & 7) != 0 )
  {
    LODWORD(v745) = 0;
    v112 = 0;
    v113 = 0;
    v114 = 56;
    do
    {
      v115 = *v110++;
      if ( v113 >= 4 )
        v112 |= v115 << v114;
      else
        v104 |= v115 << (v114 - 32);
      v114 -= 8;
      v113 = v745 + 1;
      LODWORD(lpMem) = v112;
      v749 = v104;
      LODWORD(v745) = v113;
    }
    while ( (int)v113 < v111 );
    v116 = v736;
    v104 ^= 0xB17A307A;
    v117 = v112 ^ 0x42F6B18D;
    v737 = v88;
    v106 = ii;
    v118 = v117;
    LODWORD(v745) = 0;
    v119 = 0;
    v120 = v104;
    v735 = (unsigned __int64)v5;
    v739 = (unsigned __int64)v8;
    v729 = v3;
    do
    {
      v759 = (DirectUI *)(v116 + 1);
      if ( v119 >= 4 )
      {
        v118 = __ROR4__(v118, 24);
        v121 = v118;
      }
      else
      {
        v120 = __ROR4__(v120, 24);
        v121 = v120;
      }
      *v116 = v121;
      ++v119;
      v116 = v759;
    }
    while ( v119 < v111 );
    v736 = v759;
    v108 = v759;
    if ( (unsigned int)v111 <= 4 )
    {
      v109 = 0;
      if ( (unsigned int)v111 < 4 )
      {
        v104 = v104 >> (8 * (4 - v111)) << (8 * (4 - v111));
        v108 = v736;
      }
    }
    else
    {
      v109 = v117 >> (8 * (8 - v111)) << (8 * (8 - v111));
      v108 = v759;
    }
  }
  v759 = (DirectUI *)((unsigned __int64)v731 >> 3);
  if ( v759 )
  {
    v122 = WORD1(v734);
    v123 = v110 + 2;
    v124 = WORD2(v734);
    v125 = v759;
    v126 = (int)lpMem;
    v127 = v749;
    LODWORD(v745) = WORD1(v734);
    Size = (SIZE_T)v108 + 7;
    do
    {
      v128 = v123[1] | ((*v123 | ((*(v123 - 1) | (*(v123 - 2) << 8)) << 8)) << 8);
      v129 = v123[5] | ((v123[4] | ((v123[3] | (v123[2] << 8)) << 8)) << 8);
      lpMem = v123 + 8;
      v130 = v129 ^ v109;
      v131 = v128 ^ v104 ^ HIDWORD(v734) ^ (v130 - 19032);
      v132 = v130 ^ (__ROR4__(v131, 7) + v122 * __ROR4__(HIDWORD(v734) ^ v131, 15));
      v133 = v131 ^ (v124 * __ROR4__(v132 - 1313519016, 9) - __ROR4__(v132, 10));
      v134 = v132 ^ (__ROR4__(v133, 27) + HIWORD(v734) * __ROR4__(v133 ^ v124, 28));
      v135 = v133 ^ (HIDWORD(v734) - (v134 ^ 0xB1B54A58));
      v136 = v134 ^ (WORD1(v734) * (v135 - 19032) - (v135 >> 6));
      v137 = v135 ^ (19032 * (v124 ^ __ROR4__(v136, 15)));
      v138 = v136 ^ (v124 * (HIWORD(v734) + __ROR4__(~v137, 3)));
      v139 = v137 ^ (v138 - 19032 - HIDWORD(v734));
      v140 = v138 ^ (v745 * (v139 ^ HIWORD(v734))) ^ __ROR4__(v139, 10);
      v141 = v139 ^ __ROR4__(v140, 3) ^ (v124 * __ROR4__(v140 ^ 0x4A58, 26));
      v142 = v140 ^ (19032 * (__ROR4__(v141, 15) - HIWORD(v734)));
      v143 = v141 ^ (19032 * (HIWORD(v734) ^ v142)) ^ ((v142 ^ (v142 >> 14)) >> 1) ^ (19032
                                                                                    * ((8 * (v142 - v124)) | ((v142 - v124) >> 29)));
      v144 = v142 ^ (WORD1(v734) * (v143 - v124) - (v143 >> 13));
      v145 = v143 ^ __ROR4__(v144, 11) ^ (v124 * __ROR4__(-1313519016 - v144, 9));
      v146 = v144 ^ (v145 + 1313519016 - HIWORD(v734));
      v147 = v145 ^ (19032 * (v146 ^ WORD1(v734)) - __ROR4__(v146, 7));
      v148 = v146 ^ (WORD1(v734) * __ROR4__(HIWORD(v734) ^ v147, 28) - __ROR4__(v147, 16));
      v149 = v147 ^ (__ROR4__(v148, 4) + v124 * __ROR4__(-1313519016 - v148, 10));
      v150 = v148 ^ __ROR4__(v149, 9) ^ (HIWORD(v734) * __ROR4__(v149 + 1313519016, 4));
      v151 = v126 ^ HIDWORD(v734) ^ 0xB1B54A58;
      v126 = v129;
      v152 = v149 ^ (19032 * __ROR4__(HIDWORD(v734) ^ v150, 24) - __ROR4__(v150, 30));
      v153 = v150 ^ (WORD1(v734) * __ROR4__(HIDWORD(v734) - v152, 11) - __ROR4__(v152, 12));
      v154 = v152 ^ (v153 >> 8) ^ (v124 * (v153 ^ WORD1(v734)));
      v104 = v154 ^ v127;
      v155 = v154 ^ v151;
      v156 = (_BYTE *)Size;
      v109 = v153 ^ v155;
      v122 = WORD1(v734);
      v127 = v128;
      *(_BYTE *)(Size - 4) = v104;
      *v156 = v109;
      *(v156 - 5) = __ROR4__(v104, 8);
      *(v156 - 1) = __ROR4__(v109, 8);
      *(v156 - 6) = __ROR4__(v104, 16);
      *(v156 - 2) = __ROR4__(v109, 16);
      *(v156 - 7) = __ROR4__(v104, 24);
      *(v156 - 3) = __ROR4__(v109, 24);
      Size = (SIZE_T)(v156 + 8);
      v123 = (unsigned __int8 *)lpMem;
      v125 = (DirectUI *)((char *)v125 - 1);
    }
    while ( v125 );
    v106 = ii;
    v3 = v763;
    v8 = (_OWORD *)v739;
    v5 = (void *)v735;
  }
  v157 = (const void *)v752;
  *(_QWORD *)(v752 + v731) = v106;
  v158 = GetProcessHeap();
  v159 = (unsigned int *)HeapAlloc(v158, 8u, 0x30uLL);
  v160 = 0LL;
  if ( !v159 )
  {
    v165 = -1073741801;
LABEL_170:
    v159 = v160;
    goto LABEL_171;
  }
  *v159 = dwBytes;
  v161 = GetProcessHeap();
  v162 = HeapAlloc(v161, 8u, (unsigned int)dwBytes);
  if ( !v162 )
    goto LABEL_161;
  *((_QWORD *)v159 + 1) = v162;
  memcpy_0(v162, v157, (unsigned int)dwBytes);
  v159[4] = 160;
  v163 = GetProcessHeap();
  v164 = HeapAlloc(v163, 8u, 0xA0uLL);
  v165 = 0;
  if ( !v164 )
    goto LABEL_161;
  *((_QWORD *)v159 + 3) = v164;
  *v164 = xmmword_1804DA370[0];
  v164[1] = xmmword_1804DA370[1];
  v164[2] = xmmword_1804DA370[2];
  v164[3] = xmmword_1804DA370[3];
  v164[4] = xmmword_1804DA370[4];
  v164[5] = xmmword_1804DA370[5];
  v164[6] = xmmword_1804DA370[6];
  v164[7] = xmmword_1804DA370[7];
  v164[8] = xmmword_1804DA370[8];
  v164[9] = xmmword_1804DA370[9];
  v159[8] = 8;
  v166 = GetProcessHeap();
  v167 = HeapAlloc(v166, 8u, 8uLL);
  if ( !v167 )
  {
LABEL_161:
    v165 = -1073741801;
    ii = *((_QWORD *)v159 + 1);
    if ( ii )
    {
      v168 = GetProcessHeap();
      HeapFree(v168, 0, (LPVOID)ii);
      *((_QWORD *)v159 + 1) = 0LL;
    }
    ii = *((_QWORD *)v159 + 3);
    if ( ii )
    {
      v169 = GetProcessHeap();
      HeapFree(v169, 0, (LPVOID)ii);
      *((_QWORD *)v159 + 3) = 0LL;
    }
    ii = *((_QWORD *)v159 + 5);
    if ( ii )
    {
      v170 = GetProcessHeap();
      HeapFree(v170, 0, (LPVOID)ii);
      *((_QWORD *)v159 + 5) = 0LL;
    }
    v171 = GetProcessHeap();
    HeapFree(v171, 0, v159);
    v160 = (unsigned int *)v738;
    goto LABEL_170;
  }
  *((_QWORD *)v159 + 5) = v167;
  *v167 = qword_1804DA418;
  v738 = 0LL;
LABEL_171:
  dwBytes = (SIZE_T)v729;
  v736 = v737;
  v741 = v8;
  v735 = (unsigned __int64)v5;
  v733 = v159;
  v172 = GetProcessHeap();
  HeapFree(v172, 0, (LPVOID)v752);
  v173 = v738;
  if ( v738 )
  {
    ii = *((_QWORD *)v738 + 1);
    if ( ii )
    {
      v174 = GetProcessHeap();
      HeapFree(v174, 0, (LPVOID)ii);
      v173[1] = 0LL;
    }
    ii = v173[3];
    if ( ii )
    {
      v175 = GetProcessHeap();
      HeapFree(v175, 0, (LPVOID)ii);
      v173[3] = 0LL;
    }
    ii = v173[5];
    if ( ii )
    {
      v176 = GetProcessHeap();
      HeapFree(v176, 0, (LPVOID)ii);
      v173[5] = 0LL;
    }
    v177 = GetProcessHeap();
    HeapFree(v177, 0, v173);
    v733 = v159;
  }
  v4 = v165 | 0x10000000;
  v178 = (char *)v736;
  v5 = (void *)v735;
  LODWORD(lpMem) = v4;
  v729 = (void *)dwBytes;
  if ( v4 < 0 )
    goto LABEL_216;
  v179 = *v159;
  v772 = 0;
  LODWORD(ii) = 4;
  v180 = RtlUIntAdd(4u, v179, (int *)&ii);
  if ( v180 >= 0 )
  {
    v180 = RtlUIntAdd(ii, 4, (int *)&ii);
    if ( v180 >= 0 )
    {
      v180 = RtlUIntAdd(ii, v159[4], (int *)&ii);
      if ( v180 >= 0 )
      {
        v180 = RtlUIntAdd(ii, 4, (int *)&ii);
        if ( v180 >= 0 )
        {
          v180 = RtlUIntAdd(ii, v159[8], (int *)&ii);
          if ( v180 >= 0 )
          {
            v772 = ii;
            v181 = ii;
            v182 = GetProcessHeap();
            v183 = HeapAlloc(v182, 8u, v181);
            if ( !v183 )
            {
              v4 = -805306345;
              v88 = (char *)v736;
              v5 = (void *)v735;
              v8 = v741;
              LODWORD(lpMem) = -805306345;
              v729 = (void *)dwBytes;
              goto LABEL_217;
            }
            v159 = (unsigned int *)v733;
            ii = (size_t)v183;
            *v183 = *(_DWORD *)v733;
            v180 = RtlULongLongAdd((unsigned __int64)v183, 4LL, (__int64 *)&ii);
            v185 = v184;
            if ( v180 < 0 )
              goto LABEL_195;
            memcpy_0((void *)ii, *((const void **)v159 + 1), *v159);
            v180 = RtlULongLongAdd(ii, *v159, (__int64 *)&ii);
            if ( v180 < 0 )
              goto LABEL_195;
            v186 = ii;
            *(_DWORD *)ii = v159[4];
            v180 = RtlULongLongAdd(v186, 4LL, (__int64 *)&ii);
            if ( v180 < 0
              || (memcpy_0((void *)ii, *((const void **)v159 + 3), v159[4]),
                  v180 = RtlULongLongAdd(ii, v159[4], (__int64 *)&ii),
                  v180 < 0)
              || (v187 = ii, *(_DWORD *)ii = v159[8], v180 = RtlULongLongAdd(v187, 4LL, (__int64 *)&ii), v180 < 0)
              || (memcpy_0((void *)ii, *((const void **)v159 + 5), v159[8]),
                  v180 = RtlULongLongAdd(ii, v159[8], (__int64 *)&ii),
                  v180 < 0) )
            {
LABEL_195:
              v188 = GetProcessHeap();
              HeapFree(v188, 0, v185);
            }
            else
            {
              v732 = v772;
              v740 = v185;
            }
          }
        }
      }
    }
  }
  v4 = v180 | 0x10000000;
  v178 = (char *)v736;
  v5 = (void *)v735;
  v8 = v741;
  LODWORD(lpMem) = v4;
  v729 = (void *)dwBytes;
  if ( v4 < 0 )
    goto LABEL_216;
  v765 = 8;
  v189 = RtlUIntAdd(8u, v742, (int *)&v765);
  v729 = v191;
  v4 = v189 | 0x10000000;
  LODWORD(lpMem) = v189 | 0x10000000;
  v737 = v190;
  if ( v189 < 0 )
    goto LABEL_260;
  v192 = (v765 + 7) & 0xFFFFFFF8;
  if ( v192 < v765 )
  {
    v4 = -1073741675;
    v88 = v190;
    LODWORD(lpMem) = -1073741675;
LABEL_205:
    v729 = v191;
    goto LABEL_217;
  }
  v771 = (v765 + 7) & 0xFFFFFFF8;
  LODWORD(lpMem) = RtlUIntAdd(v192, 8, (int *)&v771);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
LABEL_204:
    v88 = (char *)v736;
    v8 = v193;
    goto LABEL_205;
  }
  if ( !Src[1] )
  {
    v4 = -1073741811;
    LODWORD(lpMem) = -1073741811;
    goto LABEL_204;
  }
  v729 = v191;
  if ( LODWORD(Src[0]) <= 1 )
  {
    v88 = (char *)v736;
    v4 = -1073741811;
    LODWORD(lpMem) = -1073741811;
    v8 = v193;
    goto LABEL_217;
  }
  v194 = Src[1];
  v195 = 0;
  v8 = v741;
  v738 = Src[1];
  v737 = v736;
  while ( 1 )
  {
    LODWORD(ii) = v195;
    if ( v195 )
      break;
    LODWORD(v745) = *v194;
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v194, 4LL, (__int64 *)&v738);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_216;
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v738, (unsigned int)v745, (__int64 *)&v738);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_216;
    v194 = v738;
    v195 = ii + 1;
  }
  v742 = *v194;
  LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v194, 4LL, (__int64 *)&v738);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_216;
  if ( LODWORD(Src[0]) <= 2 )
  {
    v4 = -1073741811;
    LODWORD(lpMem) = -1073741811;
LABEL_216:
    v88 = v178;
    goto LABEL_217;
  }
  v215 = Src[1];
  v738 = Src[1];
  for ( i = 0; ; i = ii + 1 )
  {
    LODWORD(ii) = i;
    v736 = v197;
    v734 = v196;
    v739 = (unsigned __int64)v8;
    v745 = (unsigned __int64)v5;
    v735 = (unsigned __int64)v178;
    v741 = v159;
    if ( i >= 2 )
      break;
    LODWORD(v745) = *v215;
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v215, 4LL, (__int64 *)&v738);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_216;
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v738, (unsigned int)v745, (__int64 *)&v738);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_216;
    v215 = v738;
  }
  LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v215, 4LL, (__int64 *)&v738);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_260;
  LODWORD(ii) = v217;
  LODWORD(lpMem) = RtlUIntAdd(v217, v771, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_256;
  LODWORD(lpMem) = RtlUIntAdd(ii, v218, (int *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0
    || (LODWORD(lpMem) = RtlUIntAdd(ii, v742, (int *)&ii), v4 = (int)lpMem, (int)lpMem < 0)
    || (LODWORD(lpMem) = RtlUIntAdd(ii, v219, (int *)&ii), v4 = (int)lpMem, (int)lpMem < 0)
    || (LODWORD(lpMem) = RtlUIntAdd(ii, v220, (int *)&ii), v4 = (int)lpMem, (int)lpMem < 0) )
  {
LABEL_256:
    if ( v4 < 0 )
    {
LABEL_260:
      v88 = (char *)v737;
      goto LABEL_217;
    }
    v221 = 0;
  }
  else
  {
    v221 = ii;
  }
  if ( v221 > 0x400000 )
  {
    v4 = -2147418113;
    LODWORD(lpMem) = -2147418113;
    goto LABEL_260;
  }
  v222 = v221;
  v223 = GetProcessHeap();
  v743 = HeapAlloc(v223, 8u, v222);
  if ( !v743 )
  {
    v743 = 0LL;
    v224 = v736;
    v4 = -805306345;
    goto LABEL_264;
  }
  v224 = v736;
  phModule = 0LL;
  v777 = 0LL;
  v778 = 0LL;
  if ( !v736 )
  {
    v4 = -2147024809;
LABEL_264:
    v225 = v741;
    v8 = (_OWORD *)v739;
    v88 = (char *)v735;
    v729 = v734;
LABEL_265:
    LODWORD(lpMem) = v4;
    v733 = v225;
    v740 = v224;
    goto LABEL_217;
  }
  *(_QWORD *)&v777 = v736;
  LODWORD(v778) = v732;
  *((_QWORD *)&v777 + 1) = v743;
  *(_QWORD *)((char *)&v778 + 4) = v222;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v228 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v777);
    LODWORD(ii) = v222;
    v4 = v228 | 0x10000000;
    LODWORD(lpMem) = v228 | 0x10000000;
    if ( v228 >= 0 )
    {
      v229 = DWORD1(v778);
      v230 = v5;
      v231 = v736;
      v232 = v741;
      v233 = v735;
      v234 = (_OWORD *)v739;
      v235 = v734;
LABEL_278:
      v236 = 0LL;
      v737 = v743;
      LODWORD(ii) = 0;
      if ( v229 < 4 )
      {
        v88 = (char *)v233;
        v729 = v235;
        v5 = v230;
        v8 = v234;
LABEL_280:
        v4 = -805306306;
        v733 = v232;
        LODWORD(lpMem) = -805306306;
        v740 = v231;
        goto LABEL_217;
      }
      v237 = *(unsigned int *)v743;
      LODWORD(lpMem) = *(_DWORD *)v743;
      v238 = RtlULongLongAdd((unsigned __int64)v743, 4LL, (__int64 *)&v737);
      if ( v238 < 0 )
        goto LABEL_323;
      v238 = RtlUIntAdd(0, 4, (int *)&ii);
      if ( v238 < 0 )
        goto LABEL_323;
      if ( v229 - (unsigned int)ii < (unsigned int)v237 )
      {
LABEL_284:
        v5 = (void *)v745;
        v88 = v239;
        v8 = (_OWORD *)v739;
        v729 = v734;
        goto LABEL_280;
      }
      v752 = (SIZE_T)v737;
      Size = v237;
      v238 = RtlULongLongAdd((unsigned __int64)v737, v237, (__int64 *)&v737);
      if ( v238 < 0 )
        goto LABEL_323;
      v238 = RtlUIntAdd(ii, v237, (int *)&ii);
      if ( v238 < 0 )
        goto LABEL_323;
      if ( v229 - (unsigned int)ii < 4 )
        goto LABEL_284;
      v240 = *(unsigned int *)v737;
      v732 = *(_DWORD *)v737;
      v238 = RtlULongLongAdd((unsigned __int64)v737, 4LL, (__int64 *)&v737);
      if ( v238 < 0 )
        goto LABEL_323;
      v238 = RtlUIntAdd(ii, 4, (int *)&ii);
      if ( v238 < 0 )
        goto LABEL_323;
      if ( v229 - (unsigned int)ii < (unsigned int)v240 )
        goto LABEL_284;
      v738 = v737;
      dwBytes = v240;
      v238 = RtlULongLongAdd((unsigned __int64)v737, (unsigned int)v240, (__int64 *)&v737);
      if ( v238 < 0 )
        goto LABEL_323;
      v238 = RtlUIntAdd(ii, v240, (int *)&ii);
      if ( v238 < 0 )
        goto LABEL_323;
      if ( v229 - (unsigned int)ii < 4 )
        goto LABEL_284;
      v241 = *(unsigned int *)v737;
      v238 = RtlULongLongAdd((unsigned __int64)v737, 4LL, (__int64 *)&v737);
      if ( v238 < 0 )
        goto LABEL_323;
      v238 = RtlUIntAdd(ii, 4, (int *)&ii);
      if ( v238 < 0 )
        goto LABEL_323;
      if ( v229 - (unsigned int)ii < (unsigned int)v241 )
        goto LABEL_284;
      v238 = RtlUIntAdd(ii, v241, (int *)&ii);
      if ( v238 < 0 )
      {
LABEL_323:
        v225 = v741;
        v4 = v238 | 0x10000000;
        v88 = (char *)v735;
        v5 = (void *)v745;
        v8 = (_OWORD *)v739;
        v224 = v736;
        LODWORD(lpMem) = v4;
        v733 = v741;
        v729 = v734;
        v740 = v736;
        if ( v4 < 0 )
          goto LABEL_217;
        v258 = v746;
        if ( !v746 )
        {
LABEL_325:
          v4 = -805306355;
          v729 = v734;
          v5 = (void *)v745;
          goto LABEL_265;
        }
        v266 = *((_QWORD *)v746 + 1);
        v755 = (_BYTE *)v266;
        if ( !v266 || !*(_DWORD *)v746 )
        {
          v8 = (_OWORD *)v739;
          goto LABEL_325;
        }
        v738 = (LPVOID)(*(unsigned int *)v746 - 8LL);
        v267 = (char)v738;
        v268 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v738, v735);
        v759 = v268;
        if ( !v268 )
        {
          v88 = (char *)v735;
          v5 = (void *)v745;
          v8 = (_OWORD *)v739;
          v733 = v741;
          v740 = v736;
          v729 = v734;
LABEL_365:
          v4 = -805306367;
          LODWORD(lpMem) = -805306367;
          v748 = 0LL;
          goto LABEL_217;
        }
        v748 = (LPVOID)0x7F1137FAB69605ELL;
        Size = v266;
        v269 = 0;
        v752 = v267 & 7;
        LOBYTE(ii) = 0;
        dwBytes = (SIZE_T)v268;
        LODWORD(lpMem) = 0;
        v731 = 0;
        if ( (v267 & 7) != 0 )
        {
          v749 = 0;
          v270 = (unsigned __int8 *)v266;
          v271 = (void *)v735;
          v272 = (_OWORD *)v739;
          v740 = v736;
          v273 = v741;
          v742 = 56;
          do
          {
            v274 = v271;
            v737 = v271;
            v275 = *v270;
            v5 = (void *)v745;
            ++v270;
            v735 = v745;
            v276 = v273;
            v733 = v273;
            v8 = v272;
            v277 = v742;
            v729 = v734;
            v739 = (unsigned __int64)v272;
            if ( v731 >= 4 )
            {
              v749 |= v275 << v742;
            }
            else
            {
              LODWORD(lpMem) = (v275 << (v742 - 32)) | (unsigned int)lpMem;
              v277 = v742;
            }
            ++v731;
            v271 = v274;
            v742 = v277 - 8;
            v273 = v276;
          }
          while ( (int)v731 < (int)v752 );
          v268 = v759;
          v278 = v749 ^ 0x699A899C;
          v279 = v752;
          v732 = 0;
          v280 = (unsigned int)lpMem ^ 0x92F65A5;
          v731 = (unsigned int)lpMem ^ 0x92F65A5;
          v281 = v759;
          v282 = 0;
          Size = (SIZE_T)v270;
          v269 = ii;
          v746 = v258;
          v283 = v749 ^ 0x699A899C;
          v3 = v763;
          do
          {
            v752 = (SIZE_T)(v281 + 1);
            if ( v282 >= 4 )
            {
              v283 = __ROR4__(v283, 24);
              v284 = v283;
            }
            else
            {
              v280 = __ROR4__(v280, 24);
              v284 = v280;
            }
            *v281 = v284;
            ++v282;
            v281 = (_BYTE *)v752;
          }
          while ( v282 < (int)v279 );
          v88 = (char *)v737;
          v258 = v746;
          v285 = v731;
          dwBytes = v752;
          if ( v279 <= 4 )
          {
            v286 = 0;
            if ( v279 >= 4 )
              goto LABEL_357;
            v285 = v731 >> (8 * (4 - v279)) << (8 * (4 - v279));
          }
          else
          {
            v286 = v278 >> (8 * (8 - v279)) << (8 * (8 - v279));
          }
          v281 = (_BYTE *)dwBytes;
        }
        else
        {
          v88 = (char *)v735;
          v733 = v741;
          v8 = (_OWORD *)v739;
          v732 = 0;
          v5 = (void *)v745;
          v740 = v736;
          v281 = v268;
          v735 = v745;
          v285 = v731;
          v729 = v734;
          v286 = 0;
          v749 = -1;
          v737 = v88;
        }
LABEL_357:
        v287 = (unsigned __int64)v738;
        v752 = (unsigned __int64)v738 >> 3;
        if ( (unsigned __int64)v738 >> 3 )
        {
          v288 = HIDWORD(v748);
          v289 = v281 + 7;
          v290 = (int)lpMem;
          v291 = (unsigned __int8 *)(Size + 2);
          v292 = v749;
          v293 = WORD2(v748);
          v731 = 24670;
          v294 = v752;
          v742 = WORD2(v748);
          do
          {
            v295 = v291[1] | ((*v291 | ((*(v291 - 1) | (*(v291 - 2) << 8)) << 8)) << 8);
            v296 = v291[5] | ((v291[4] | ((v291[3] | (v291[2] << 8)) << 8)) << 8);
            lpMem = v291 + 8;
            v297 = v285 ^ v295;
            v298 = v285 ^ v295 ^ v286 ^ v296 ^ v288 ^ 0xAB69605E;
            v299 = v297 ^ (__ROR4__(v298, 22) + v293 * __ROR4__(v298 + 1419157410, 27));
            v300 = v298 ^ (WORD1(v748) * __ROR4__(v299 + v288, 9) - __ROR4__(v299, 30));
            v301 = v299 ^ (v731 * (v300 - v293) - (v300 >> 13));
            v302 = v300 ^ (HIWORD(v748) * __ROR4__(v301 ^ WORD1(v748), 26) - __ROR4__(v301, 30));
            v303 = v301 ^ (v288 - (v302 ^ 0xAB69605E));
            v304 = v302 ^ (WORD1(v748) * (v293 ^ v303)) ^ __ROR4__(v303, 6);
            v305 = v303 ^ (__ROR4__(v304, 30) + v731 * __ROR4__(v304 + v288, 15));
            v306 = v304 ^ (HIWORD(v748) * __ROR4__(v305 + 1419157410, 14) - __ROR4__(v305, 24));
            v307 = v305 ^ __ROR4__(v306, 10) ^ (v742 * __ROR4__(v306 ^ 0xAB69605E, 12));
            v308 = v307 ^ (HIWORD(v748)
                         * (v731 + __ROR4__(~(v306 ^ (v307 >> 10) ^ (WORD1(v748) * (v307 ^ HIWORD(v748)))), 5)));
            v309 = v306 ^ (v307 >> 10) ^ (WORD1(v748) * (v307 ^ HIWORD(v748))) ^ (v308 - HIWORD(v748)) ^ 0xAB69605E;
            v310 = v308 ^ ((v309 >> 2) + v742 * __ROR4__(HIWORD(v748) ^ v309, 30));
            v311 = v309 ^ (__ROR4__(v310, 25) + WORD1(v748) * __ROR4__(v310 - v288, 6));
            v312 = v310 ^ (v731 * (v742 ^ v311) + __ROR4__(v311, 9));
            v313 = v311 ^ (__ROR4__(v312, 25) + HIWORD(v748) * __ROR4__(WORD1(v748) ^ v312, 27));
            v314 = v288 ^ v312 ^ v313 ^ 0xAB69605E;
            v315 = v313 ^ (v742 * (__ROR4__(v314, 3) - WORD1(v748)));
            v316 = v314 ^ (v731 * __ROR4__(v315 - v288, 1) - __ROR4__(v315, 6));
            v317 = v315 ^ (__ROR4__(v316, 18) + HIWORD(v748) * __ROR4__(v316 - 1419157410, 29));
            v318 = v316 ^ (v742 * __ROR4__(v317 - 1419157410, 17) - __ROR4__(v317, 14));
            v293 = v742;
            v319 = v317 ^ (v318 >> 3) ^ (WORD1(v748) * (v731 ^ v318));
            v320 = __ROR4__(v319, 30);
            v321 = v288 ^ v319;
            v286 = v292 ^ v319;
            v292 = v296;
            v322 = v318 ^ v320 ^ (v731 * __ROR4__(v321, 28));
            v291 = (unsigned __int8 *)lpMem;
            v285 = v290 ^ v322;
            v290 = v295;
            *(v289 - 4) = v285;
            *v289 = v286;
            *(v289 - 5) = __ROR4__(v285, 8);
            v289 += 8;
            *(v289 - 9) = __ROR4__(v286, 8);
            *(v289 - 14) = __ROR4__(v285, 16);
            *(v289 - 10) = __ROR4__(v286, 16);
            *(v289 - 15) = __ROR4__(v285, 24);
            *(v289 - 11) = __ROR4__(v286, 24);
            --v294;
          }
          while ( v294 );
          v269 = ii;
          v3 = v763;
          v8 = (_OWORD *)v739;
          v5 = (void *)v735;
          v88 = (char *)v737;
          v258 = v746;
          v268 = v759;
          v287 = (unsigned __int64)v738;
        }
        for ( j = 0LL; j < v287; ++j )
          v269 ^= *((_BYTE *)v268 + j);
        v741 = v743;
        v735 = (unsigned __int64)v258;
        v746 = v258;
        if ( v269 != *(_QWORD *)&v755[v287] )
        {
          DirectUI::HFree(v268, v258);
          goto LABEL_365;
        }
        v324 = v729;
        v325 = v88;
        v326 = v733;
        v736 = v729;
        LODWORD(ii) = 0;
        v734 = v268;
        if ( (unsigned int)v738 < 4 )
        {
          v746 = v258;
LABEL_404:
          v729 = v324;
          v88 = v325;
          goto LABEL_405;
        }
        LODWORD(v745) = *(_DWORD *)v268;
        v327 = RtlULongLongAdd((unsigned __int64)v268, 4LL, (__int64 *)&v734);
        v748 = v328;
        v746 = (LPVOID)v735;
        v88 = v329;
        v743 = v741;
        v729 = v736;
        v733 = v330;
        if ( v327 < 0 )
          goto LABEL_407;
        v331 = RtlUIntAdd(0, 4, (int *)&ii);
        v332 = v736;
        v327 = v331;
        v746 = (LPVOID)v735;
        v743 = v741;
        v748 = v268;
        v733 = v326;
        v729 = v736;
        if ( v331 < 0 )
          goto LABEL_407;
        if ( (unsigned int)((_DWORD)v738 - ii) < 4 )
        {
LABEL_371:
          v746 = (LPVOID)v735;
          v743 = v741;
          v729 = v332;
LABEL_405:
          v748 = v268;
          v733 = v326;
LABEL_406:
          v327 = -1073741762;
          goto LABEL_407;
        }
        LODWORD(lpMem) = *(_DWORD *)v734;
        v327 = RtlULongLongAdd((unsigned __int64)v734, 4LL, (__int64 *)&v734);
        v748 = v333;
        v746 = (LPVOID)v735;
        v743 = v741;
        v729 = v736;
        v733 = v334;
        if ( v327 < 0 )
          goto LABEL_407;
        v335 = RtlUIntAdd(ii, 4, (int *)&ii);
        v332 = v736;
        v327 = v335;
        v746 = (LPVOID)v735;
        v743 = v741;
        v748 = v268;
        v733 = v326;
        v729 = v736;
        if ( v335 < 0 )
          goto LABEL_407;
        if ( (int)v738 - (int)ii < (unsigned int)lpMem )
        {
          v88 = v336;
          goto LABEL_371;
        }
        v327 = RtlUIntAdd(ii, (int)lpMem, (int *)&ii);
        v748 = v268;
        v88 = v325;
        v746 = (LPVOID)v735;
        v743 = v741;
        v729 = v736;
        v733 = v326;
        if ( v327 >= 0 )
        {
          if ( (char *)v268 + (unsigned int)v738 < (char *)v734 + (unsigned int)lpMem
            || (unsigned __int64)(unsigned int)v738
             + (DirectUI *)((char *)v268 - (unsigned int)lpMem)
             - (DirectUI *)v734 >= 8 )
          {
            v746 = (LPVOID)v735;
            v743 = v741;
            v324 = v736;
            goto LABEL_404;
          }
          v746 = (LPVOID)v735;
          v327 = 0;
          v743 = v741;
          Size = 0LL;
          v759 = 0LL;
          v752 = 0LL;
          dwBytes = 0LL;
          LODWORD(ii) = 0;
          v88 = v325;
          v729 = v736;
          v748 = v268;
          v733 = v326;
          if ( v734 )
          {
            v755 = v734;
            v327 = RtlULongLongAdd((unsigned __int64)v734, (unsigned int)lpMem, (__int64 *)&v759);
            v746 = (LPVOID)v735;
            v743 = v741;
            v748 = v337;
            v733 = v338;
            v729 = v736;
            if ( v327 < 0 )
              goto LABEL_407;
            v746 = (LPVOID)v735;
            v748 = v337;
            v339 = (SIZE_T)v755;
            v733 = v338;
            v340 = v759;
            v743 = v741;
            v729 = v736;
            while ( v339 < (unsigned __int64)v340 )
            {
              v327 = RtlULongLongAdd(v339, 4LL, (__int64 *)&v752);
              if ( v327 < 0 )
                goto LABEL_399;
              if ( v752 > v342 )
                goto LABEL_389;
              v344 = *v341;
              v732 = v343;
              v327 = RtlUIntAdd(4u, v344, (int *)&v732);
              if ( v327 < 0 )
                goto LABEL_407;
              v327 = RtlULongLongAdd(v345, v732, (__int64 *)&dwBytes);
              if ( v327 < 0 )
              {
LABEL_399:
                v349 = v343;
                goto LABEL_400;
              }
              v339 = dwBytes;
              if ( dwBytes > (unsigned __int64)v340 )
                goto LABEL_389;
              LODWORD(ii) = ii + 1;
            }
            if ( (DirectUI *)v339 != v340 )
            {
LABEL_389:
              v327 = -1073741811;
              goto LABEL_407;
            }
          }
          v346 = (unsigned int)lpMem;
          if ( !(_DWORD)lpMem )
          {
            v348 = (void *)Size;
            goto LABEL_396;
          }
          v347 = GetProcessHeap();
          Size = (SIZE_T)HeapAlloc(v347, 8u, (unsigned int)lpMem);
          v348 = (void *)Size;
          if ( Size )
          {
            v346 = (unsigned int)lpMem;
            v327 = 0;
LABEL_396:
            if ( v734 )
              memcpy_0(v348, v734, v346);
            v758 = (LPVOID)Size;
            v349 = ii;
            LODWORD(v751) = ii;
LABEL_400:
            if ( v327 < 0 || (_DWORD)v745 == v349 )
              goto LABEL_407;
            goto LABEL_406;
          }
          v758 = 0LL;
          v327 = -1073741801;
          LODWORD(v751) = 0;
        }
LABEL_407:
        v4 = v327 | 0x10000000;
        LODWORD(lpMem) = v4;
        goto LABEL_217;
      }
      if ( v229 != (_DWORD)ii || (unsigned int)lpMem + (_DWORD)v241 + v732 + 12LL != v229 )
        goto LABEL_284;
      v242 = GetProcessHeap();
      v243 = HeapAlloc(v242, 8u, 0x30uLL);
      v244 = v243;
      if ( !v243 )
      {
        v4 = -805306345;
        v88 = (char *)v735;
        v5 = (void *)v745;
        v8 = (_OWORD *)v739;
        v729 = v734;
        v746 = 0LL;
        v740 = v736;
        LODWORD(lpMem) = -805306345;
        v733 = v741;
        goto LABEL_217;
      }
      v238 = 0;
      if ( v752 )
      {
        *(_DWORD *)v243 = (_DWORD)lpMem;
        v245 = GetProcessHeap();
        v246 = HeapAlloc(v245, 8u, Size);
        if ( !v246 )
          goto LABEL_311;
        v244[1] = v246;
        memcpy_0(v246, (const void *)v752, Size);
      }
      else
      {
        *(_DWORD *)v243 = 0;
        v243[1] = 0LL;
      }
      if ( !v738 )
      {
        *((_DWORD *)v244 + 4) = 0;
        v244[3] = 0LL;
LABEL_309:
        if ( v737 )
        {
          *((_DWORD *)v244 + 8) = v241;
          v249 = GetProcessHeap();
          v250 = HeapAlloc(v249, 8u, v241);
          if ( !v250 )
            goto LABEL_311;
          v244[5] = v250;
          v238 = 0;
          memcpy_0(v250, v737, v241);
        }
        else
        {
          *((_DWORD *)v244 + 8) = 0;
          v244[5] = 0LL;
        }
        v236 = v244;
LABEL_321:
        if ( v238 < 0 )
        {
          v746 = 0LL;
          if ( v236 )
          {
            v259 = (void *)v236[1];
            if ( v259 )
            {
              v260 = GetProcessHeap();
              HeapFree(v260, 0, v259);
              v236[1] = 0LL;
            }
            v261 = (void *)v236[3];
            if ( v261 )
            {
              v262 = GetProcessHeap();
              HeapFree(v262, 0, v261);
              v236[3] = 0LL;
            }
            v263 = (void *)v236[5];
            if ( v263 )
            {
              v264 = GetProcessHeap();
              HeapFree(v264, 0, v263);
              v236[5] = 0LL;
            }
            v265 = GetProcessHeap();
            HeapFree(v265, 0, v236);
            v746 = 0LL;
          }
        }
        else
        {
          v746 = v236;
        }
        goto LABEL_323;
      }
      *((_DWORD *)v244 + 4) = v732;
      v247 = GetProcessHeap();
      v248 = HeapAlloc(v247, 8u, dwBytes);
      if ( v248 )
      {
        v244[3] = v248;
        v238 = 0;
        memcpy_0(v248, v738, dwBytes);
        goto LABEL_309;
      }
LABEL_311:
      v238 = -1073741801;
      v251 = (void *)v244[1];
      if ( v251 )
      {
        v252 = GetProcessHeap();
        HeapFree(v252, 0, v251);
        v244[1] = 0LL;
      }
      v253 = (void *)v244[3];
      if ( v253 )
      {
        v254 = GetProcessHeap();
        HeapFree(v254, 0, v253);
        v244[3] = 0LL;
      }
      v255 = (void *)v244[5];
      if ( v255 )
      {
        v256 = GetProcessHeap();
        HeapFree(v256, 0, v255);
        v244[5] = 0LL;
      }
      v257 = GetProcessHeap();
      HeapFree(v257, 0, v244);
      goto LABEL_321;
    }
  }
  else
  {
    LastError = GetLastError();
    LODWORD(lpMem) = LastError;
    v4 = LastError;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      LODWORD(lpMem) = v4;
    }
    LODWORD(ii) = v222;
    if ( v4 >= 0 )
    {
      v4 = -2147467259;
      LODWORD(ii) = v222;
      LODWORD(lpMem) = -2147467259;
    }
  }
  if ( v4 == -805306333 )
  {
    v4 = -2147024774;
    v88 = (char *)v735;
    v8 = (_OWORD *)v739;
    LODWORD(lpMem) = -2147024774;
    v733 = v741;
    v729 = v734;
    v740 = v736;
    goto LABEL_217;
  }
  v232 = v741;
  v230 = v5;
  v233 = v735;
  v234 = (_OWORD *)v739;
  v88 = (char *)v735;
  v235 = v734;
  v8 = (_OWORD *)v739;
  v231 = v736;
  v733 = v741;
  v729 = v734;
  v740 = v736;
  if ( v4 >= 0 )
  {
    v229 = ii;
    goto LABEL_278;
  }
LABEL_217:
  if ( v88 )
  {
LABEL_218:
    v198 = GetProcessHeap();
    HeapFree(v198, 0, v88);
  }
  v199 = v733;
  if ( v733 )
  {
    ii = *((_QWORD *)v733 + 1);
    if ( ii )
    {
      v200 = GetProcessHeap();
      HeapFree(v200, 0, (LPVOID)ii);
      v199[1] = 0LL;
    }
    ii = v199[3];
    if ( ii )
    {
      v201 = GetProcessHeap();
      HeapFree(v201, 0, (LPVOID)ii);
      v199[3] = 0LL;
    }
    ii = v199[5];
    if ( ii )
    {
      v202 = GetProcessHeap();
      HeapFree(v202, 0, (LPVOID)ii);
      v199[5] = 0LL;
    }
    v203 = GetProcessHeap();
    HeapFree(v203, 0, v199);
  }
  v204 = v740;
  if ( v740 )
  {
    v205 = GetProcessHeap();
    HeapFree(v205, 0, v204);
  }
  v206 = v743;
  if ( v743 )
  {
    v207 = GetProcessHeap();
    HeapFree(v207, 0, v206);
  }
  v208 = v746;
  if ( v746 )
  {
    ii = *((_QWORD *)v746 + 1);
    if ( ii )
    {
      v209 = GetProcessHeap();
      HeapFree(v209, 0, (LPVOID)ii);
      v208[1] = 0LL;
    }
    ii = v208[3];
    if ( ii )
    {
      v210 = GetProcessHeap();
      HeapFree(v210, 0, (LPVOID)ii);
      v208[3] = 0LL;
    }
    ii = v208[5];
    if ( ii )
    {
      v211 = GetProcessHeap();
      HeapFree(v211, 0, (LPVOID)ii);
      v208[5] = 0LL;
    }
    v212 = GetProcessHeap();
    HeapFree(v212, 0, v208);
  }
  v213 = v748;
  if ( v748 )
  {
    v214 = GetProcessHeap();
    HeapFree(v214, 0, v213);
  }
LABEL_241:
  if ( v4 < 0 )
    goto LABEL_482;
  if ( !(_DWORD)v751 )
    goto LABEL_243;
  if ( !v758 )
    goto LABEL_450;
  ii = (size_t)v758;
  LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v758, 4LL, (__int64 *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
  {
LABEL_423:
    v8 = v351;
    v758 = v350;
    goto LABEL_482;
  }
  v353 = (int *)ii;
  if ( !*v350 )
    v353 = 0LL;
  if ( *v350 != 4 )
  {
    v4 = -1073741789;
LABEL_422:
    LODWORD(lpMem) = v4;
    goto LABEL_423;
  }
  v4 = *v353;
  LODWORD(lpMem) = v4;
  if ( v4 == -805306333 )
  {
    v6 = -2147024774;
  }
  else
  {
    v6 = v4;
    if ( v4 != -2147024774 )
    {
      v758 = v350;
      v8 = v351;
      if ( v4 < 0 )
        goto LABEL_482;
    }
  }
  if ( v352 != 6 )
  {
    v4 = -1073425151;
    goto LABEL_422;
  }
  v354 = 0;
  ii = (size_t)v350;
  v8 = v351;
  v758 = v350;
  while ( !v354 )
  {
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v350, 4LL, (__int64 *)&ii);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    LODWORD(lpMem) = RtlULongLongAdd(ii, v355, (__int64 *)&ii);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    v350 = (_DWORD *)ii;
    v354 = v356 + 1;
  }
  LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v350, 4LL, (__int64 *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  v359 = (void **)ii;
  if ( !v357 )
    v359 = 0LL;
  if ( v357 != 8 )
    goto LABEL_26;
  v360 = *v359;
  v361 = v358;
  ii = v358;
  v362 = 0;
  v755 = v360;
  while ( v362 < 2 )
  {
    LODWORD(lpMem) = RtlULongLongAdd(v361, 4LL, (__int64 *)&ii);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    LODWORD(lpMem) = RtlULongLongAdd(ii, v363, (__int64 *)&ii);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    v361 = ii;
    v362 = v364 + 1;
  }
  LODWORD(lpMem) = RtlULongLongAdd(v361, 4LL, (__int64 *)&ii);
  v4 = (int)lpMem;
  if ( (int)lpMem < 0 )
    goto LABEL_482;
  v367 = (unsigned int *)ii;
  if ( !v365 )
    v367 = 0LL;
  if ( v365 != v366 )
  {
LABEL_26:
    v4 = -1073741789;
    goto LABEL_481;
  }
  v368 = 0;
  v369 = (unsigned int *)v758;
  v732 = *v367;
  while ( 1 )
  {
    v370 = *v369;
    v371 = v369 + 1;
    if ( v368 >= 3 )
      break;
    if ( v371 < v369 )
      goto LABEL_447;
    v369 = (unsigned int *)((char *)v371 + v370);
    if ( (unsigned int *)((char *)v371 + v370) < v371 )
      goto LABEL_447;
    ++v368;
  }
  if ( v371 < v369 )
  {
LABEL_447:
    v4 = -1073741675;
    goto LABEL_481;
  }
  if ( !v758 )
    goto LABEL_450;
  v372 = v758;
  v738 = v758;
  for ( k = 0; k < 4; k = v374 + 1 )
  {
    LODWORD(ii) = *v372;
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v372, 4LL, (__int64 *)&v738);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v738, (unsigned int)ii, (__int64 *)&v738);
    v4 = (int)lpMem;
    if ( (int)lpMem < 0 )
      goto LABEL_482;
    v372 = v738;
  }
  LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v372, 4LL, (__int64 *)&v738);
  v4 = (int)lpMem;
  if ( (int)lpMem >= 0 )
  {
    v376 = (int *)v738;
    if ( !v375 )
      v376 = 0LL;
    if ( v375 != 4 )
      goto LABEL_26;
    v377 = v758;
    v378 = 0;
    v379 = *v376;
    v738 = v758;
    LODWORD(v745) = v379;
    while ( v378 < 5 )
    {
      LODWORD(ii) = *v377;
      LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v377, 4LL, (__int64 *)&v738);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      LODWORD(lpMem) = RtlULongLongAdd((unsigned __int64)v738, (unsigned int)ii, (__int64 *)&v738);
      v4 = (int)lpMem;
      if ( (int)lpMem < 0 )
        goto LABEL_482;
      v377 = v738;
      v378 = v380 + 1;
    }
    v381 = RtlULongLongAdd((unsigned __int64)v377, 4LL, (__int64 *)&v738);
    LODWORD(lpMem) = v381;
    v4 = v381;
    if ( v381 < 0 )
    {
      LODWORD(lpMem) = v381;
      goto LABEL_482;
    }
    v385 = (int *)v738;
    if ( !v383 )
      v385 = 0LL;
    if ( v383 != 4 )
      goto LABEL_26;
    if ( (_BYTE *)v753 != v755 )
    {
LABEL_243:
      v4 = -1073425151;
      goto LABEL_481;
    }
    v770 = *v385;
    v767 = v732;
    if ( (unsigned int)v745 > 4 || (unsigned int)v382 > 4 )
    {
      v4 = -2147024774;
      goto LABEL_481;
    }
    memcpy_0(v729, v384, v382);
    goto LABEL_476;
  }
LABEL_482:
  v386 = Src[1];
  Src[0] = 0LL;
  if ( Src[1] )
  {
    v387 = GetProcessHeap();
    HeapFree(v387, 0, v386);
    Src[1] = 0LL;
  }
  v388 = v758;
  if ( v758 )
  {
    v389 = GetProcessHeap();
    HeapFree(v389, 0, v388);
  }
  if ( v8 )
  {
    v390 = GetProcessHeap();
    HeapFree(v390, 0, v8);
  }
  v391 = 0LL;
  if ( v5 )
  {
    v392 = GetProcessHeap();
    HeapFree(v392, 0, v5);
  }
  if ( v4 >= 0 )
  {
    if ( !v770 )
    {
LABEL_852:
      v2 = v767;
      v727 = v3;
      v1 = v766;
      v3 = 0LL;
      hMem = v727;
      goto LABEL_854;
    }
    v731 = 0;
    *(_OWORD *)v754 = 0LL;
    v393 = 0LL;
    v740 = 0LL;
    v394 = GetProcessHeap();
    v395 = HeapAlloc(v394, 8u, 0xA0uLL);
    if ( !v395 )
      goto LABEL_843;
    *v395 = xmmword_1804DA420[0];
    v395[1] = xmmword_1804DA420[1];
    v395[2] = xmmword_1804DA420[2];
    v395[3] = xmmword_1804DA420[3];
    v395[4] = xmmword_1804DA420[4];
    v395[5] = xmmword_1804DA420[5];
    v395[6] = xmmword_1804DA420[6];
    v395[7] = xmmword_1804DA420[7];
    v395[8] = xmmword_1804DA420[8];
    v395[9] = xmmword_1804DA420[9];
    v396 = GetProcessHeap();
    v397 = HeapAlloc(v396, 8u, 8uLL);
    if ( !v397 )
    {
      v391 = v395;
      goto LABEL_843;
    }
    *v397 = qword_1804DA410;
    v755 = (_BYTE *)__rdtsc();
    LODWORD(ii) = 0;
    v732 = 0;
    v398 = RtlUIntAdd(4u, 4, (int *)&v732);
    v393 = v399;
    v391 = v395;
    if ( v398 < 0 )
      goto LABEL_843;
    if ( (int)RtlUIntAdd(0, v732, (int *)&ii) < 0 )
      goto LABEL_843;
    v732 = v400;
    if ( (int)RtlUIntAdd(v400 + 4, 160, (int *)&v732) < 0 )
      goto LABEL_843;
    v401 = RtlUIntAdd(ii, v732, (int *)&ii);
    if ( (v403 | v401) < 0 )
      goto LABEL_843;
    v732 = v402;
    if ( (int)RtlUIntAdd(v402 + 4, v402 + 8, (int *)&v732) < 0 )
      goto LABEL_843;
    v404 = RtlUIntAdd(ii, v732, (int *)&ii);
    if ( (v406 | v404) < 0 )
      goto LABEL_843;
    v732 = v405;
    if ( (int)RtlUIntAdd(v405 + 4, v405 + 8, (int *)&v732) < 0 )
      goto LABEL_843;
    v407 = RtlUIntAdd(ii, v732, (int *)&ii);
    if ( (v408 | v407) < 0 )
      goto LABEL_843;
    HIDWORD(v754[0]) = ii;
    v409 = ii;
    v410 = GetProcessHeap();
    v411 = HeapAlloc(v410, 8u, v409);
    if ( !v411 )
      goto LABEL_843;
    v754[1] = (size_t)v411;
    LODWORD(v760) = 0;
    v759 = 0LL;
    LODWORD(v754[0]) = 0;
    v753 = (SIZE_T)v411;
    v741 = v393;
    v735 = (unsigned __int64)v391;
    v732 = 0;
    if ( (int)RtlULongLongAdd((unsigned __int64)v411, 4LL, (__int64 *)&v760) < 0 )
      goto LABEL_843;
    if ( (unsigned __int64)(v414 + 2) > v754[1] + HIDWORD(v754[0]) )
      goto LABEL_843;
    v415 = v760;
    *v414 = 4;
    *v415 = 4;
    v416 = ++LODWORD(v754[0]);
    v417 = 0;
    LODWORD(v760) = 0;
    v759 = 0LL;
    if ( !v413 )
      goto LABEL_843;
    if ( v754[1] == v412 )
    {
      LODWORD(ii) = v412;
      if ( (int)RtlUIntAdd(4u, v413, (int *)&ii) < 0 || (int)RtlUIntAdd(HIDWORD(v754[0]), ii, (int *)v754 + 1) < 0 )
        goto LABEL_843;
    }
    else
    {
      v419 = (int *)v754[1];
      v753 = v754[1];
      while ( 1 )
      {
        v732 = v417;
        if ( v417 >= v416 )
          break;
        v420 = *v419;
        LODWORD(ii) = 0;
        if ( (int)RtlUIntAdd(4u, v420, (int *)&ii) < 0
          || (int)RtlULongLongAdd(v421, (unsigned int)ii, (__int64 *)&v753) < 0 )
        {
          goto LABEL_843;
        }
        v419 = (int *)v753;
        v417 = v732 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v419, 4LL, (__int64 *)&v760) < 0
        || (unsigned __int64)v422 + v423 + 4 > v754[1] + HIDWORD(v754[0]) )
      {
        goto LABEL_843;
      }
      *v422 = v423;
      memcpy_0(v760, v391, v423);
      v418 = 0LL;
    }
    v424 = LODWORD(v754[0]) + 1;
    LODWORD(v760) = 0;
    ++LODWORD(v754[0]);
    v759 = 0LL;
    if ( !v393 )
      goto LABEL_843;
    if ( v754[1] == v418 )
    {
      LODWORD(ii) = v418;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&ii) < 0 || (int)RtlUIntAdd(HIDWORD(v754[0]), ii, (int *)v754 + 1) < 0 )
        goto LABEL_843;
    }
    else
    {
      v426 = (int *)v754[1];
      v427 = 0;
      v753 = v754[1];
      while ( v427 < v424 )
      {
        v428 = *v426;
        LODWORD(ii) = 0;
        if ( (int)RtlUIntAdd(4u, v428, (int *)&ii) < 0
          || (int)RtlULongLongAdd(v429, (unsigned int)ii, (__int64 *)&v753) < 0 )
        {
          goto LABEL_843;
        }
        v426 = (int *)v753;
        v427 = v430 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v426, 4LL, (__int64 *)&v760) < 0
        || (unsigned __int64)(v431 + 3) > v754[1] + HIDWORD(v754[0]) )
      {
        goto LABEL_843;
      }
      *v431 = 8;
      memcpy_0(v760, v393, 8uLL);
      v425 = 0LL;
    }
    v432 = LODWORD(v754[0]) + 1;
    LODWORD(v760) = 0;
    ++LODWORD(v754[0]);
    v759 = 0LL;
    if ( v754[1] == v425 )
    {
      LODWORD(ii) = v425;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&ii) < 0 || (int)RtlUIntAdd(HIDWORD(v754[0]), ii, (int *)v754 + 1) < 0 )
        goto LABEL_843;
      ++LODWORD(v754[0]);
    }
    else
    {
      v434 = (int *)v754[1];
      v435 = 0;
      v753 = v754[1];
      while ( v435 < v432 )
      {
        v436 = *v434;
        LODWORD(ii) = 0;
        if ( (int)RtlUIntAdd(4u, v436, (int *)&ii) < 0
          || (int)RtlULongLongAdd(v437, (unsigned int)ii, (__int64 *)&v753) < 0 )
        {
          goto LABEL_843;
        }
        v434 = (int *)v753;
        v435 = v438 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v434, 4LL, (__int64 *)&v760) < 0
        || (unsigned __int64)(v439 + 3) > v754[1] + HIDWORD(v754[0]) )
      {
        goto LABEL_843;
      }
      v440 = v760;
      v441 = v755;
      *v439 = 8;
      *v440 = v441;
      ++LODWORD(v754[0]);
      v433 = 0;
    }
    LODWORD(ii) = v433;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&ii) < 0
      || (v732 = ii, LODWORD(ii) = v443, (int)RtlUIntAdd(v442, v442 + 4, (int *)&ii) < 0)
      || (int)RtlUIntAdd(v444, ii, (int *)&v732) < 0 )
    {
LABEL_843:
      v715 = v740;
LABEL_844:
      v722 = (void *)v754[1];
      v754[0] = 0LL;
      if ( v754[1] )
      {
        v723 = GetProcessHeap();
        HeapFree(v723, 0, v722);
        v754[1] = 0LL;
      }
      if ( v715 )
      {
        v724 = GetProcessHeap();
        HeapFree(v724, 0, v715);
      }
      if ( v391 )
      {
        v725 = GetProcessHeap();
        HeapFree(v725, 0, v391);
      }
      if ( v393 )
      {
        v726 = GetProcessHeap();
        HeapFree(v726, 0, v393);
      }
      goto LABEL_852;
    }
    v757 = v732;
    v732 = (unsigned int)v445;
    v730 = v445;
    LODWORD(ii) = (_DWORD)v445;
    v733 = v445;
    v737 = v445;
    v746 = v445;
    v743 = v445;
    v748 = v445;
    v755 = (_BYTE *)__rdtsc();
    v761 = 8;
    v449 = RtlUIntAdd(8u, SHIDWORD(v754[0]), (int *)&v761);
    if ( v449 >= 0 )
    {
      v450 = (v761 + 7) & 0xFFFFFFF8;
      if ( v450 < v761 )
        goto LABEL_843;
      v761 = (v761 + 7) & 0xFFFFFFF8;
      v451 = v450;
      v452 = GetProcessHeap();
      v453 = (DirectUI *)HeapAlloc(v452, 8u, v451);
      v759 = v453;
      if ( !v453 )
      {
        v460 = -805306345;
        goto LABEL_828;
      }
      *(_DWORD *)v453 = v754[0];
      dwBytes = (SIZE_T)v453;
      v454 = RtlULongLongAdd((unsigned __int64)v453, 4LL, (__int64 *)&dwBytes);
      v753 = v456;
      v449 = v454;
      if ( v454 < 0
        || (v457 = dwBytes,
            *(_DWORD *)dwBytes = HIDWORD(v754[0]),
            v458 = RtlULongLongAdd(v457, v455, (__int64 *)&dwBytes),
            v753 = v459,
            v449 = v458,
            v458 < 0) )
      {
        v473 = GetProcessHeap();
        HeapFree(v473, 0, (LPVOID)v753);
        v447 = ii;
      }
      else
      {
        *(_QWORD *)(v761 + v459 - 8) = v755;
        memcpy_0((void *)dwBytes, (const void *)v754[1], HIDWORD(v754[0]));
        v447 = v761;
        v730 = (unsigned __int8 *)v759;
      }
      v448 = 0LL;
    }
    v460 = v449 | 0x10000000;
    if ( v460 < 0 )
    {
      v537 = v730;
      goto LABEL_804;
    }
    v738 = v448;
    if ( !v730 )
      goto LABEL_843;
    Size = v447;
    if ( !v447 || (v752 = v447 + 8LL, (v759 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v752, v446)) == 0LL) )
    {
      v460 = -805306367;
      goto LABEL_805;
    }
    v461 = Size;
    v462 = 0;
    LOBYTE(ii) = 0;
    v463 = 0LL;
    if ( Size )
    {
      do
        v462 ^= v730[v463++];
      while ( v463 < Size );
      LOBYTE(ii) = v462;
    }
    v464 = (SIZE_T)v759;
    dwBytes = (SIZE_T)v759;
    v734 = (void *)0xC81ECB17B1B54A58LL;
    v742 = 0;
    v465 = 0;
    LODWORD(v751) = 0;
    v466 = -1;
    v467 = v730;
    v468 = Size & 7;
    if ( (Size & 7) != 0 )
    {
      v469 = 0;
      v470 = 56;
      v471 = 0;
      do
      {
        v472 = *v467++;
        LODWORD(v751) = v472;
        if ( v471 >= 4 )
        {
          LODWORD(v751) = (_DWORD)v751 << v470;
          v469 |= (unsigned int)v751;
        }
        else
        {
          LODWORD(v751) = (_DWORD)v751 << (v470 - 32);
          v465 |= (unsigned int)v751;
        }
        ++v471;
        v742 = v469;
        v470 -= 8;
        LODWORD(v751) = v465;
      }
      while ( (int)v471 < (int)v468 );
      v461 = Size;
      v465 ^= 0xB17A307A;
      v474 = v469 ^ 0x42F6B18D;
      v475 = (_BYTE *)dwBytes;
      LODWORD(v745) = 0;
      v476 = v474;
      v477 = 0;
      v478 = v465;
      v753 = (SIZE_T)v467;
      v741 = v393;
      v735 = (unsigned __int64)v391;
      do
      {
        v755 = v475 + 1;
        if ( v477 >= 4 )
        {
          v476 = __ROR4__(v476, 24);
          v479 = v476;
        }
        else
        {
          v478 = __ROR4__(v478, 24);
          v479 = v478;
        }
        *v475 = v479;
        ++v477;
        v475 = v755;
      }
      while ( v477 < (int)v468 );
      v3 = v763;
      v464 = (SIZE_T)v755;
      v467 = (unsigned __int8 *)v753;
      dwBytes = (SIZE_T)v755;
      if ( v468 <= 4 )
      {
        v466 = 0;
        if ( v468 < 4 )
        {
          v465 = v465 >> (8 * (4 - v468)) << (8 * (4 - v468));
          v464 = dwBytes;
        }
      }
      else
      {
        v466 = v474 >> (8 * (8 - v468)) << (8 * (8 - v468));
        v464 = (SIZE_T)v755;
      }
    }
    v755 = (_BYTE *)(v461 >> 3);
    if ( v461 >> 3 )
    {
      v480 = WORD2(v734);
      v481 = v755;
      v482 = (int)v751;
      LODWORD(v745) = HIDWORD(v734) ^ 0xB1B54A58;
      v483 = v467 + 2;
      v484 = HIDWORD(v734) ^ 0xB1B54A58;
      v749 = WORD1(v734);
      v485 = v742;
      v753 = v464 + 7;
      do
      {
        v486 = v483[1] | ((*v483 | ((*(v483 - 1) | (*(v483 - 2) << 8)) << 8)) << 8);
        v487 = v483[5] | ((v483[4] | ((v483[3] | (v483[2] << 8)) << 8)) << 8);
        v755 = v483 + 8;
        LODWORD(v745) = v487 ^ v466;
        v488 = v486 ^ v465 ^ ((v487 ^ v466) - 19032);
        v489 = __ROR4__(v488, 15);
        v490 = HIDWORD(v734) ^ v488;
        v491 = v745 ^ (__ROR4__(v490, 7) + WORD1(v734) * v489);
        v492 = v490 ^ (v480 * __ROR4__(v491 - 1313519016, 9) - __ROR4__(v491, 10));
        v493 = v491 ^ (__ROR4__(v492, 27) + HIWORD(v734) * __ROR4__(v492 ^ v480, 28));
        v494 = v492 ^ (HIDWORD(v734) - (v493 ^ 0xB1B54A58));
        v495 = v493 ^ (WORD1(v734) * (v494 - 19032) - (v494 >> 6));
        v496 = v494 ^ (19032 * (v480 ^ __ROR4__(v495, 15)));
        v497 = v495 ^ (v480 * (HIWORD(v734) + __ROR4__(~v496, 3)));
        v498 = v496 ^ (v497 - 19032 - HIDWORD(v734));
        v499 = v497 ^ (v749 * (v498 ^ HIWORD(v734))) ^ __ROR4__(v498, 10);
        v500 = v498 ^ __ROR4__(v499, 3) ^ (v480 * __ROR4__(v499 ^ 0x4A58, 26));
        v501 = v499 ^ (19032 * (__ROR4__(v500, 15) - HIWORD(v734)));
        v502 = v500 ^ ((v501 ^ (v501 >> 14)) >> 1) ^ (19032 * (HIWORD(v734) ^ v501)) ^ (19032
                                                                                      * ((8 * (v501 - v480)) | ((v501 - v480) >> 29)));
        v503 = v501 ^ (WORD1(v734) * (v502 - v480) - (v502 >> 13));
        v504 = v502 ^ __ROR4__(v503, 11) ^ (v480 * __ROR4__(-1313519016 - v503, 9));
        v505 = v503 ^ (v504 + 1313519016 - HIWORD(v734));
        v506 = v504 ^ (19032 * (v505 ^ WORD1(v734)) - __ROR4__(v505, 7));
        v507 = v505 ^ (WORD1(v734) * __ROR4__(HIWORD(v734) ^ v506, 28) - __ROR4__(v506, 16));
        v508 = v506 ^ (__ROR4__(v507, 4) + v480 * __ROR4__(-1313519016 - v507, 10));
        v509 = v507 ^ __ROR4__(v508, 9) ^ (HIWORD(v734) * __ROR4__(v508 + 1313519016, 4));
        v510 = v508 ^ (19032 * __ROR4__(HIDWORD(v734) ^ v509, 24) - __ROR4__(v509, 30));
        v511 = v509 ^ (WORD1(v734) * __ROR4__(HIDWORD(v734) - v510, 11) - __ROR4__(v510, 12));
        v512 = v484 ^ v485;
        v485 = v487;
        v513 = v510 ^ (v511 >> 8) ^ (v480 * (WORD1(v734) ^ v511));
        v465 = v513 ^ v482;
        v514 = v513 ^ v512;
        v515 = (_BYTE *)v753;
        v466 = v511 ^ v514;
        v482 = v486;
        *(_BYTE *)(v753 - 4) = v465;
        *v515 = v466;
        *(v515 - 5) = __ROR4__(v465, 8);
        *(v515 - 1) = __ROR4__(v466, 8);
        *(v515 - 6) = __ROR4__(v465, 16);
        *(v515 - 2) = __ROR4__(v466, 16);
        *(v515 - 7) = __ROR4__(v465, 24);
        *(v515 - 3) = __ROR4__(v466, 24);
        v753 = (SIZE_T)(v515 + 8);
        v483 = v755;
        --v481;
      }
      while ( v481 );
      v462 = ii;
      v3 = v763;
      v4 = (int)lpMem;
      v391 = (void *)v735;
      v393 = v741;
      v461 = Size;
    }
    v516 = v759;
    *(_QWORD *)((char *)v759 + v461) = v462;
    v517 = GetProcessHeap();
    v518 = (unsigned int *)HeapAlloc(v517, 8u, 0x30uLL);
    if ( v518 )
    {
      *v518 = v752;
      v519 = GetProcessHeap();
      v520 = HeapAlloc(v519, 8u, (unsigned int)v752);
      if ( v520 )
      {
        *((_QWORD *)v518 + 1) = v520;
        memcpy_0(v520, v516, (unsigned int)v752);
        v518[4] = 160;
        v521 = GetProcessHeap();
        v522 = HeapAlloc(v521, 8u, 0xA0uLL);
        v523 = 0;
        if ( v522 )
        {
          *((_QWORD *)v518 + 3) = v522;
          *v522 = xmmword_1804DA370[0];
          v522[1] = xmmword_1804DA370[1];
          v522[2] = xmmword_1804DA370[2];
          v522[3] = xmmword_1804DA370[3];
          v522[4] = xmmword_1804DA370[4];
          v522[5] = xmmword_1804DA370[5];
          v522[6] = xmmword_1804DA370[6];
          v522[7] = xmmword_1804DA370[7];
          v522[8] = xmmword_1804DA370[8];
          v522[9] = xmmword_1804DA370[9];
          v518[8] = 8;
          v524 = GetProcessHeap();
          v525 = HeapAlloc(v524, 8u, 8uLL);
          if ( v525 )
          {
            *((_QWORD *)v518 + 5) = v525;
            *v525 = qword_1804DA418;
            v738 = 0LL;
LABEL_595:
            dwBytes = (SIZE_T)v391;
            v530 = v393;
            v736 = v730;
            v735 = (unsigned __int64)v393;
            v733 = v518;
            v531 = GetProcessHeap();
            HeapFree(v531, 0, v759);
            v532 = v738;
            if ( v738 )
            {
              ii = *((_QWORD *)v738 + 1);
              if ( ii )
              {
                v533 = GetProcessHeap();
                HeapFree(v533, 0, (LPVOID)ii);
                v532[1] = 0LL;
              }
              ii = v532[3];
              if ( ii )
              {
                v534 = GetProcessHeap();
                HeapFree(v534, 0, (LPVOID)ii);
                v532[3] = 0LL;
              }
              ii = v532[5];
              if ( ii )
              {
                v535 = GetProcessHeap();
                HeapFree(v535, 0, (LPVOID)ii);
                v532[5] = 0LL;
              }
              v536 = GetProcessHeap();
              HeapFree(v536, 0, v532);
              v733 = v518;
            }
            v460 = v523 | 0x10000000;
            v537 = (unsigned __int8 *)v736;
            v393 = v530;
            v730 = (unsigned __int8 *)v736;
            v391 = (void *)dwBytes;
            if ( v460 < 0 )
              goto LABEL_804;
            v538 = *v518;
            v769 = 0;
            LODWORD(ii) = 4;
            v540 = RtlUIntAdd(4u, v538, (int *)&ii);
            if ( v540 >= 0 )
            {
              v540 = RtlUIntAdd(ii, 4, (int *)&ii);
              if ( v540 >= 0 )
              {
                v540 = RtlUIntAdd(ii, v518[4], (int *)&ii);
                if ( v540 >= 0 )
                {
                  v540 = RtlUIntAdd(ii, 4, (int *)&ii);
                  if ( v540 >= 0 )
                  {
                    v540 = RtlUIntAdd(ii, v518[8], (int *)&ii);
                    if ( v540 >= 0 )
                    {
                      v769 = ii;
                      v541 = ii;
                      v542 = GetProcessHeap();
                      v543 = HeapAlloc(v542, 8u, v541);
                      if ( !v543 )
                      {
                        v537 = (unsigned __int8 *)v736;
                        v460 = -805306345;
                        v393 = (void *)v735;
                        v391 = (void *)dwBytes;
                        v730 = (unsigned __int8 *)v736;
                        goto LABEL_804;
                      }
                      v518 = (unsigned int *)v733;
                      ii = (size_t)v543;
                      *v543 = *(_DWORD *)v733;
                      v540 = RtlULongLongAdd((unsigned __int64)v543, 4LL, (__int64 *)&ii);
                      v545 = v544;
                      if ( v540 < 0 )
                        goto LABEL_619;
                      memcpy_0((void *)ii, *((const void **)v518 + 1), *v518);
                      v540 = RtlULongLongAdd(ii, *v518, (__int64 *)&ii);
                      if ( v540 < 0 )
                        goto LABEL_619;
                      v546 = ii;
                      *(_DWORD *)ii = v518[4];
                      v540 = RtlULongLongAdd(v546, 4LL, (__int64 *)&ii);
                      if ( v540 < 0
                        || (memcpy_0((void *)ii, *((const void **)v518 + 3), v518[4]),
                            v540 = RtlULongLongAdd(ii, v518[4], (__int64 *)&ii),
                            v540 < 0)
                        || (v547 = ii,
                            *(_DWORD *)ii = v518[8],
                            v540 = RtlULongLongAdd(v547, 4LL, (__int64 *)&ii),
                            v540 < 0)
                        || (memcpy_0((void *)ii, *((const void **)v518 + 5), v518[8]),
                            v540 = RtlULongLongAdd(ii, v518[8], (__int64 *)&ii),
                            v540 < 0) )
                      {
LABEL_619:
                        v548 = GetProcessHeap();
                        HeapFree(v548, 0, v545);
                        v539 = dwBytes;
                      }
                      else
                      {
                        v539 = dwBytes;
                        v732 = v769;
                        v737 = v545;
                      }
                    }
                  }
                }
              }
            }
            v460 = v540 | 0x10000000;
            v537 = (unsigned __int8 *)v736;
            v393 = (void *)v735;
            v391 = (void *)v539;
            v730 = (unsigned __int8 *)v736;
            if ( v460 < 0 )
              goto LABEL_804;
            LODWORD(v745) = 0;
            v764 = 8;
            v549 = RtlUIntAdd(8u, v757, (int *)&v764);
            v730 = v537;
            v460 = v549 | 0x10000000;
            if ( v549 < 0 )
              goto LABEL_804;
            v550 = (v764 + 7) & 0xFFFFFFF8;
            if ( v550 < v764 )
            {
              v460 = -1073741675;
              v730 = v537;
              goto LABEL_804;
            }
            v768 = (v764 + 7) & 0xFFFFFFF8;
            v460 = RtlUIntAdd(v550, 8, (int *)&v768);
            if ( v460 >= 0 )
            {
              if ( v754[1] && LODWORD(v754[0]) > 1 )
              {
                v551 = (int *)v754[1];
                v552 = 0;
                v730 = (unsigned __int8 *)v736;
                v738 = (LPVOID)v754[1];
                while ( 1 )
                {
                  LODWORD(ii) = v552;
                  if ( v552 )
                    break;
                  v460 = RtlULongLongAdd((unsigned __int64)v551, 4LL, (__int64 *)&v738);
                  if ( v460 < 0 )
                    goto LABEL_804;
                  v460 = RtlULongLongAdd((unsigned __int64)v738, v553, (__int64 *)&v738);
                  if ( v460 < 0 )
                    goto LABEL_804;
                  v551 = (int *)v738;
                  v552 = ii + 1;
                }
                v757 = *v551;
                v460 = RtlULongLongAdd((unsigned __int64)v551, 4LL, (__int64 *)&v738);
                if ( v460 < 0 )
                  goto LABEL_804;
                if ( LODWORD(v754[0]) <= 2 )
                {
                  v460 = -1073741811;
                  goto LABEL_804;
                }
                v555 = (_DWORD *)v754[1];
                v738 = (LPVOID)v754[1];
                for ( m = 0; ; m = v557 + 1 )
                {
                  v751 = v554;
                  v739 = (unsigned __int64)v391;
                  v734 = v393;
                  v741 = v537;
                  v735 = (unsigned __int64)v518;
                  if ( m >= 2 )
                    break;
                  LODWORD(ii) = *v555;
                  v460 = RtlULongLongAdd((unsigned __int64)v555, 4LL, (__int64 *)&v738);
                  if ( v460 < 0 )
                    goto LABEL_804;
                  v460 = RtlULongLongAdd((unsigned __int64)v738, (unsigned int)ii, (__int64 *)&v738);
                  if ( v460 < 0 )
                    goto LABEL_804;
                  v555 = v738;
                }
                v460 = RtlULongLongAdd((unsigned __int64)v555, 4LL, (__int64 *)&v738);
                if ( v460 < 0 )
                  goto LABEL_804;
                LODWORD(ii) = v558;
                v460 = RtlUIntAdd(v558, v768, (int *)&ii);
                if ( v460 < 0 )
                  goto LABEL_804;
                v460 = RtlUIntAdd(ii, v559, (int *)&ii);
                if ( v460 < 0 )
                  goto LABEL_804;
                v460 = RtlUIntAdd(ii, v757, (int *)&ii);
                if ( v460 < 0 )
                  goto LABEL_804;
                v460 = RtlUIntAdd(ii, v560, (int *)&ii);
                if ( v460 < 0 )
                  goto LABEL_804;
                v460 = RtlUIntAdd(ii, v561, (int *)&ii);
                if ( v460 < 0 )
                  goto LABEL_804;
                if ( (unsigned int)ii > 0x400000 )
                {
                  v460 = -2147418113;
                  goto LABEL_804;
                }
                v562 = ii;
                v563 = GetProcessHeap();
                v564 = HeapAlloc(v563, 8u, v562);
                v565 = 0LL;
                v746 = v564;
                if ( !v564 )
                {
                  v537 = (unsigned __int8 *)v741;
                  v611 = (void *)v735;
                  v391 = (void *)v739;
                  v612 = v751;
                  v746 = 0LL;
                  v460 = -805306345;
                  v393 = v734;
                  v730 = (unsigned __int8 *)v741;
                  goto LABEL_727;
                }
                v566 = v751;
                hModule = 0LL;
                v779 = 0LL;
                v780 = 0LL;
                if ( !v751 )
                {
                  v460 = -2147024809;
                  v537 = (unsigned __int8 *)v741;
                  v733 = (LPVOID)v735;
                  v730 = (unsigned __int8 *)v741;
LABEL_655:
                  v393 = v734;
                  v391 = (void *)v739;
LABEL_656:
                  v737 = v566;
                  goto LABEL_804;
                }
                LODWORD(v780) = v732;
                *(_QWORD *)&v779 = v751;
                *((_QWORD *)&v779 + 1) = v564;
                *(_QWORD *)((char *)&v780 + 4) = v562;
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v568 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v569 = ((__int64 (__fastcall *)(__int64, __int128 *))v568)(134LL, &v779);
                  LODWORD(ii) = v562;
                  v460 = v569 | 0x10000000;
                  if ( v569 >= 0 )
                  {
                    v570 = DWORD1(v780);
                    v571 = (void *)v735;
                    v572 = (unsigned __int8 *)v741;
                    v573 = v734;
                    v574 = (void *)v739;
LABEL_669:
                    LODWORD(ii) = 0;
                    v736 = v746;
                    if ( v570 < 4 )
                    {
                      v460 = -805306306;
                      v733 = v571;
                      v537 = v572;
                      v730 = v572;
                      v393 = v573;
                      v391 = v574;
                      goto LABEL_656;
                    }
                    v575 = *(unsigned int *)v746;
                    v732 = *(_DWORD *)v746;
                    v576 = RtlULongLongAdd((unsigned __int64)v746, 4LL, (__int64 *)&v736);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    v576 = RtlUIntAdd(0, 4, (int *)&ii);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    if ( v577 - (int)ii < (unsigned int)v575 )
                    {
LABEL_674:
                      v460 = -805306306;
                      v733 = v578;
                      v537 = v579;
                      v730 = v579;
                      goto LABEL_655;
                    }
                    v759 = (DirectUI *)v736;
                    v753 = v575;
                    v576 = RtlULongLongAdd((unsigned __int64)v736, v575, (__int64 *)&v736);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    v576 = RtlUIntAdd(ii, v575, (int *)&ii);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    if ( (unsigned int)(v580 - ii) < 4 )
                      goto LABEL_674;
                    v581 = *(unsigned int *)v736;
                    LODWORD(v745) = *(_DWORD *)v736;
                    v576 = RtlULongLongAdd((unsigned __int64)v736, 4LL, (__int64 *)&v736);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    v576 = RtlUIntAdd(ii, 4, (int *)&ii);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    if ( v582 - (int)ii < (unsigned int)v581 )
                      goto LABEL_674;
                    v752 = (SIZE_T)v736;
                    Size = v581;
                    v576 = RtlULongLongAdd((unsigned __int64)v736, (unsigned int)v581, (__int64 *)&v736);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    v576 = RtlUIntAdd(ii, v581, (int *)&ii);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    if ( (unsigned int)(v583 - ii) < 4 )
                      goto LABEL_674;
                    v584 = *(unsigned int *)v736;
                    v576 = RtlULongLongAdd((unsigned __int64)v736, 4LL, (__int64 *)&v736);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    v576 = RtlUIntAdd(ii, 4, (int *)&ii);
                    if ( v576 < 0 )
                      goto LABEL_723;
                    if ( v585 - (int)ii < (unsigned int)v584 )
                      goto LABEL_674;
                    v576 = RtlUIntAdd(ii, v584, (int *)&ii);
                    if ( v576 < 0 )
                    {
LABEL_723:
                      v603 = v743;
                      goto LABEL_724;
                    }
                    if ( v586 != (_DWORD)ii || v732 + (_DWORD)v584 + (_DWORD)v745 + 12LL != v586 )
                      goto LABEL_674;
                    v587 = GetProcessHeap();
                    v588 = HeapAlloc(v587, 8u, 0x30uLL);
                    v589 = v588;
                    if ( !v588 )
                    {
                      v537 = (unsigned __int8 *)v741;
                      v460 = -805306345;
                      v393 = v734;
                      v391 = (void *)v739;
                      v743 = 0LL;
                      v733 = (LPVOID)v735;
                      v730 = (unsigned __int8 *)v741;
                      v737 = v751;
                      goto LABEL_804;
                    }
                    v576 = 0;
                    if ( v759 )
                    {
                      *(_DWORD *)v588 = v732;
                      v590 = GetProcessHeap();
                      v591 = HeapAlloc(v590, 8u, v753);
                      if ( !v591 )
                        goto LABEL_701;
                      v589[1] = v591;
                      memcpy_0(v591, v759, v753);
                    }
                    else
                    {
                      *(_DWORD *)v588 = 0;
                      v588[1] = 0LL;
                    }
                    if ( !v752 )
                    {
                      *((_DWORD *)v589 + 4) = 0;
                      v589[3] = 0LL;
LABEL_699:
                      if ( v736 )
                      {
                        *((_DWORD *)v589 + 8) = v584;
                        v594 = GetProcessHeap();
                        v595 = HeapAlloc(v594, 8u, v584);
                        if ( !v595 )
                          goto LABEL_701;
                        v589[5] = v595;
                        v576 = 0;
                        memcpy_0(v595, v736, v584);
                      }
                      else
                      {
                        *((_DWORD *)v589 + 8) = 0;
                        v589[5] = 0LL;
                      }
                      v565 = v589;
LABEL_711:
                      if ( v576 >= 0 )
                      {
                        v603 = v565;
LABEL_713:
                        v743 = v603;
                        goto LABEL_724;
                      }
                      v603 = 0LL;
                      v743 = 0LL;
                      if ( v565 )
                      {
                        v604 = (void *)v565[1];
                        if ( v604 )
                        {
                          v605 = GetProcessHeap();
                          HeapFree(v605, 0, v604);
                          v565[1] = 0LL;
                        }
                        v606 = (void *)v565[3];
                        if ( v606 )
                        {
                          v607 = GetProcessHeap();
                          HeapFree(v607, 0, v606);
                          v565[3] = 0LL;
                        }
                        v608 = (void *)v565[5];
                        if ( v608 )
                        {
                          v609 = GetProcessHeap();
                          HeapFree(v609, 0, v608);
                          v565[5] = 0LL;
                        }
                        v610 = GetProcessHeap();
                        HeapFree(v610, 0, v565);
                        v603 = 0LL;
                        goto LABEL_713;
                      }
LABEL_724:
                      v460 = v576 | 0x10000000;
                      v611 = (void *)v735;
                      v537 = (unsigned __int8 *)v741;
                      v393 = v734;
                      v612 = v751;
                      v391 = (void *)v739;
                      v733 = (LPVOID)v735;
                      v730 = (unsigned __int8 *)v741;
                      v737 = v751;
                      if ( v460 < 0 )
                        goto LABEL_804;
                      if ( !v603 )
                        goto LABEL_726;
                      v613 = (unsigned __int8 *)*((_QWORD *)v603 + 1);
                      v752 = (SIZE_T)v613;
                      if ( !v613 || !*v603 )
                      {
                        v391 = (void *)v739;
LABEL_726:
                        v393 = v734;
                        v730 = (unsigned __int8 *)v741;
                        v460 = -805306355;
LABEL_727:
                        v733 = v611;
                        v737 = v612;
                        goto LABEL_804;
                      }
                      v738 = (LPVOID)((unsigned int)*v603 - 8LL);
                      v614 = (unsigned __int64)v738;
                      v615 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v738, (unsigned __int64)v741);
                      v537 = (unsigned __int8 *)v741;
                      v759 = v615;
                      if ( !v615 )
                      {
                        v393 = v734;
                        v391 = (void *)v739;
                        v733 = (LPVOID)v735;
                        v737 = v751;
                        v730 = (unsigned __int8 *)v741;
LABEL_758:
                        v460 = -805306367;
                        v748 = 0LL;
                        goto LABEL_804;
                      }
                      Size = (SIZE_T)v615;
                      v616 = (void *)v735;
                      v617 = 0;
                      v753 = v614 & 7;
                      LOBYTE(ii) = 0;
                      v736 = (void *)0x7F1137FAB69605ELL;
                      v758 = v613;
                      if ( (v614 & 7) != 0 )
                      {
                        LODWORD(v783) = 0;
                        v618 = v613;
                        v619 = 0;
                        v620 = v734;
                        v621 = 0;
                        v737 = v751;
                        do
                        {
                          v393 = v620;
                          v741 = v620;
                          v622 = *v618;
                          v623 = v616;
                          ++v618;
                          v733 = v616;
                          v624 = v762;
                          v391 = (void *)v739;
                          v735 = v739;
                          v730 = v537;
                          if ( (unsigned int)v621 >= 4 )
                          {
                            LODWORD(v783) = (v622 << v762) | (unsigned int)v783;
                          }
                          else
                          {
                            v624 = v762;
                            v619 |= v622 << (v762 - 32);
                          }
                          ++v621;
                          v762 = v624 - 8;
                          v616 = v623;
                          v620 = v393;
                        }
                        while ( v621 < (int)v753 );
                        v3 = v763;
                        v4 = (int)lpMem;
                        v625 = (unsigned int)v783 ^ 0x699A899C;
                        v742 = v619;
                        v626 = v619 ^ 0x92F65A5;
                        v617 = 0;
                        v758 = v618;
                        v614 = (unsigned __int64)v738;
                        v627 = 0;
                        v743 = v603;
                        v628 = (unsigned int)v783 ^ 0x699A899C;
                        v629 = (_BYTE *)Size;
                        v630 = v753;
                        v757 = 0;
                        v732 = v626;
                        do
                        {
                          v755 = v629 + 1;
                          if ( v627 >= 4 )
                          {
                            v628 = __ROR4__(v628, 24);
                            v631 = v628;
                          }
                          else
                          {
                            v626 = __ROR4__(v626, 24);
                            v631 = v626;
                          }
                          *v629 = v631;
                          ++v627;
                          v629 = v755;
                        }
                        while ( v627 < (int)v630 );
                        v632 = (char *)v758;
                        v633 = (SIZE_T)v755;
                        v634 = v732;
                        if ( v630 <= 4 )
                        {
                          v635 = 0;
                          if ( v630 >= 4 )
                            goto LABEL_750;
                          v634 = v732 >> (8 * (4 - v630)) << (8 * (4 - v630));
                        }
                        else
                        {
                          v635 = v625 >> (8 * (8 - v630)) << (8 * (8 - v630));
                        }
                      }
                      else
                      {
                        v634 = 0;
                        v733 = (LPVOID)v735;
                        v391 = (void *)v739;
                        v742 = 0;
                        v757 = 0;
                        v393 = v734;
                        v741 = v734;
                        v633 = Size;
                        v730 = v537;
                        v635 = 0;
                        v737 = v751;
                        v735 = v739;
                      }
                      v632 = (char *)v758;
LABEL_750:
                      if ( v614 >> 3 )
                      {
                        v636 = HIDWORD(v736);
                        v637 = (_BYTE *)(v633 + 7);
                        v638 = v742;
                        v639 = (unsigned __int8 *)(v632 + 2);
                        v640 = WORD2(v736);
                        LODWORD(v751) = 24670;
                        v641 = v614 >> 3;
                        v749 = WORD2(v736);
                        do
                        {
                          v642 = *(v639 - 1) | (*(v639 - 2) << 8);
                          v643 = v639[2] << 8;
                          v644 = *v639;
                          v639 += 8;
                          v645 = *(v639 - 7) | ((v644 | (v642 << 8)) << 8);
                          v646 = *(v639 - 3) | ((*(v639 - 4) | ((*(v639 - 5) | v643) << 8)) << 8);
                          v647 = v634 ^ v645 ^ v636 ^ v635 ^ v646 ^ 0xAB69605E;
                          v648 = v634 ^ v645 ^ (__ROR4__(v647, 22) + v640 * __ROR4__(v647 + 1419157410, 27));
                          v649 = v647 ^ (WORD1(v736) * __ROR4__(v636 + v648, 9) - __ROR4__(v648, 30));
                          v650 = v648 ^ ((_DWORD)v751 * (v649 - v640) - (v649 >> 13));
                          v651 = v649 ^ (HIWORD(v736) * __ROR4__(v650 ^ WORD1(v736), 26) - __ROR4__(v650, 30));
                          v652 = v650 ^ (v636 - (v651 ^ 0xAB69605E));
                          v653 = v651 ^ (WORD1(v736) * (v640 ^ v652)) ^ __ROR4__(v652, 6);
                          v654 = v652 ^ (__ROR4__(v653, 30) + (_DWORD)v751 * __ROR4__(v653 + v636, 15));
                          v655 = v653 ^ (HIWORD(v736) * __ROR4__(v654 + 1419157410, 14) - __ROR4__(v654, 24));
                          v656 = v654 ^ __ROR4__(v655, 10) ^ (v749 * __ROR4__(v655 ^ 0xAB69605E, 12));
                          v657 = v656 ^ (HIWORD(v736)
                                       * ((_DWORD)v751
                                        + __ROR4__(~(v655 ^ (v656 >> 10) ^ (WORD1(v736) * (v656 ^ HIWORD(v736)))), 5)));
                          v658 = v655 ^ (v656 >> 10) ^ (WORD1(v736) * (v656 ^ HIWORD(v736))) ^ (v657 - HIWORD(v736)) ^ 0xAB69605E;
                          v659 = v657 ^ ((v658 >> 2) + v749 * __ROR4__(HIWORD(v736) ^ v658, 30));
                          v660 = v658 ^ (__ROR4__(v659, 25) + WORD1(v736) * __ROR4__(v659 - v636, 6));
                          v661 = v659 ^ ((_DWORD)v751 * (v749 ^ v660) + __ROR4__(v660, 9));
                          v662 = v660 ^ (__ROR4__(v661, 25) + HIWORD(v736) * __ROR4__(WORD1(v736) ^ v661, 27));
                          v663 = v636 ^ v661 ^ v662 ^ 0xAB69605E;
                          v664 = v662 ^ (v749 * (__ROR4__(v663, 3) - WORD1(v736)));
                          v665 = v663 ^ ((_DWORD)v751 * __ROR4__(v664 - v636, 1) - __ROR4__(v664, 6));
                          v666 = v664 ^ (__ROR4__(v665, 18) + HIWORD(v736) * __ROR4__(v665 - 1419157410, 29));
                          v667 = v665 ^ (v749 * __ROR4__(v666 - 1419157410, 17) - __ROR4__(v666, 14));
                          v640 = v749;
                          v668 = v666 ^ (v667 >> 3) ^ (WORD1(v736) * ((unsigned int)v751 ^ v667));
                          v669 = v638 ^ __ROR4__(v668, 30) ^ ((_DWORD)v751 * __ROR4__(v636 ^ v668, 28));
                          v638 = v645;
                          v634 = v667 ^ v669;
                          v670 = (int)v783;
                          *(v637 - 4) = v634;
                          v635 = v668 ^ v670;
                          *v637 = v635;
                          *(v637 - 5) = __ROR4__(v634, 8);
                          v637 += 8;
                          LODWORD(v783) = v646;
                          *(v637 - 9) = __ROR4__(v635, 8);
                          *(v637 - 14) = __ROR4__(v634, 16);
                          *(v637 - 10) = __ROR4__(v635, 16);
                          *(v637 - 15) = __ROR4__(v634, 24);
                          *(v637 - 11) = __ROR4__(v635, 24);
                          --v641;
                        }
                        while ( v641 );
                        v617 = ii;
                        v3 = v763;
                        v4 = (int)lpMem;
                        v391 = (void *)v735;
                        v393 = v741;
                        v614 = (unsigned __int64)v738;
                      }
                      v671 = v759;
                      for ( n = 0LL; n < v614; ++n )
                        v617 ^= *((_BYTE *)v759 + n);
                      v783 = v746;
                      v736 = v743;
                      if ( v617 != *(_QWORD *)(v614 + v752) )
                      {
                        DirectUI::HFree(v759, v746);
                        v537 = v730;
                        goto LABEL_758;
                      }
                      v673 = v733;
                      LODWORD(ii) = 0;
                      v741 = v759;
                      if ( (unsigned int)v614 < 4 )
                        goto LABEL_797;
                      v757 = *(_DWORD *)v759;
                      v674 = RtlULongLongAdd((unsigned __int64)v759, 4LL, (__int64 *)&v741);
                      v743 = v675;
                      v537 = v730;
                      v746 = v783;
                      v748 = v676;
                      v733 = v677;
                      if ( v674 < 0 )
                        goto LABEL_800;
                      v674 = RtlUIntAdd(0, 4, (int *)&ii);
                      v743 = v736;
                      v748 = v671;
                      v746 = v783;
                      v733 = v673;
                      if ( v674 < 0 )
                        goto LABEL_800;
                      if ( (unsigned int)((_DWORD)v738 - ii) < 4 )
                      {
                        v743 = v736;
                        v746 = v783;
LABEL_798:
                        v733 = v673;
                        v748 = v671;
LABEL_799:
                        v674 = -1073741762;
                        goto LABEL_800;
                      }
                      LODWORD(lpMem) = *(_DWORD *)v741;
                      v674 = RtlULongLongAdd((unsigned __int64)v741, 4LL, (__int64 *)&v741);
                      v748 = v678;
                      v743 = v736;
                      v746 = v783;
                      v733 = v679;
                      if ( v674 < 0 )
                        goto LABEL_800;
                      v674 = RtlUIntAdd(ii, 4, (int *)&ii);
                      v743 = v736;
                      v748 = v671;
                      v746 = v783;
                      v733 = v673;
                      if ( v674 < 0 )
                        goto LABEL_800;
                      if ( (int)v738 - (int)ii < (unsigned int)lpMem )
                      {
                        v743 = v736;
                        v746 = v783;
LABEL_797:
                        v537 = v730;
                        goto LABEL_798;
                      }
                      v674 = RtlUIntAdd(ii, (int)lpMem, (int *)&ii);
                      v537 = v730;
                      v746 = v783;
                      v748 = v671;
                      v743 = v736;
                      v733 = v673;
                      if ( v674 >= 0 )
                      {
                        Size = (unsigned int)lpMem;
                        if ( (char *)v671 + (unsigned int)v738 < (char *)v741 + (unsigned int)lpMem
                          || (unsigned int)v738 + v671 - (DirectUI *)v741 - (unsigned __int64)(unsigned int)lpMem >= 8 )
                        {
                          v746 = v783;
                          v743 = v736;
                          goto LABEL_797;
                        }
                        v748 = v671;
                        v752 = 0LL;
                        v680 = 0LL;
                        v753 = 0LL;
                        v674 = 0;
                        v759 = 0LL;
                        dwBytes = 0LL;
                        LODWORD(ii) = 0;
                        v746 = v783;
                        v743 = v736;
                        v733 = v673;
                        if ( v741 )
                        {
                          v755 = v741;
                          v674 = RtlULongLongAdd((unsigned __int64)v741, Size, (__int64 *)&v753);
                          v748 = v681;
                          v537 = v730;
                          v743 = v736;
                          v746 = v783;
                          v733 = v682;
                          if ( v674 < 0 )
                            goto LABEL_800;
                          v748 = v681;
                          v683 = (SIZE_T)v755;
                          v733 = v682;
                          v684 = v753;
                          v743 = v736;
                          v746 = v783;
                          while ( v683 < v684 )
                          {
                            v674 = RtlULongLongAdd(v683, 4LL, (__int64 *)&v759);
                            if ( v674 < 0 )
                              goto LABEL_792;
                            if ( (unsigned __int64)v759 > v686 )
                              goto LABEL_781;
                            v687 = *v685;
                            LODWORD(v783) = 0;
                            v674 = RtlUIntAdd(4u, v687, (int *)&v783);
                            if ( v674 < 0 )
                              goto LABEL_800;
                            v674 = RtlULongLongAdd(v688, (unsigned int)v783, (__int64 *)&dwBytes);
                            if ( v674 < 0 )
                            {
LABEL_792:
                              v691 = 0;
                              goto LABEL_793;
                            }
                            v683 = dwBytes;
                            if ( dwBytes > v684 )
                              goto LABEL_781;
                            LODWORD(ii) = ii + 1;
                          }
                          if ( v683 != v684 )
                          {
LABEL_781:
                            v674 = -1073741811;
                            goto LABEL_800;
                          }
                          v680 = 0LL;
                        }
                        if ( !(_DWORD)lpMem )
                        {
                          v690 = Size;
                          goto LABEL_789;
                        }
                        v689 = GetProcessHeap();
                        v690 = Size;
                        v752 = (SIZE_T)HeapAlloc(v689, 8u, Size);
                        v680 = (void *)v752;
                        if ( v752 )
                        {
                          v674 = 0;
LABEL_789:
                          if ( v741 )
                          {
                            memcpy_0(v680, v741, v690);
                            v680 = (void *)v752;
                          }
                          v691 = ii;
                          v537 = v730;
                          v731 = ii;
                          v740 = v680;
LABEL_793:
                          if ( v674 < 0 || v757 == v691 )
                            goto LABEL_800;
                          goto LABEL_799;
                        }
                        v537 = v730;
                        v674 = -1073741801;
                        v740 = 0LL;
                        v731 = 0;
                      }
LABEL_800:
                      v460 = v674 | 0x10000000;
                      goto LABEL_804;
                    }
                    *((_DWORD *)v589 + 4) = v745;
                    v592 = GetProcessHeap();
                    v593 = HeapAlloc(v592, 8u, Size);
                    if ( v593 )
                    {
                      v589[3] = v593;
                      v576 = 0;
                      memcpy_0(v593, (const void *)v752, Size);
                      goto LABEL_699;
                    }
LABEL_701:
                    v576 = -1073741801;
                    v596 = (void *)v589[1];
                    if ( v596 )
                    {
                      v597 = GetProcessHeap();
                      HeapFree(v597, 0, v596);
                      v589[1] = 0LL;
                    }
                    v598 = (void *)v589[3];
                    if ( v598 )
                    {
                      v599 = GetProcessHeap();
                      HeapFree(v599, 0, v598);
                      v589[3] = 0LL;
                    }
                    v600 = (void *)v589[5];
                    if ( v600 )
                    {
                      v601 = GetProcessHeap();
                      HeapFree(v601, 0, v600);
                      v589[5] = 0LL;
                    }
                    v602 = GetProcessHeap();
                    HeapFree(v602, 0, v589);
                    goto LABEL_711;
                  }
                }
                else
                {
                  v567 = GetLastError();
                  v460 = v567;
                  if ( v567 > 0 )
                    v460 = (unsigned __int16)v567 | 0x80070000;
                  LODWORD(ii) = v562;
                  if ( v460 >= 0 )
                  {
                    v460 = -2147467259;
                    LODWORD(ii) = v562;
                  }
                }
                v737 = v566;
                if ( v460 == -805306333 )
                {
                  v460 = -2147024774;
                  v537 = (unsigned __int8 *)v741;
                  v393 = v734;
                  v391 = (void *)v739;
                  v733 = (LPVOID)v735;
                  v730 = (unsigned __int8 *)v741;
                  goto LABEL_804;
                }
                v572 = (unsigned __int8 *)v741;
                v571 = (void *)v735;
                v537 = (unsigned __int8 *)v741;
                v573 = v734;
                v574 = (void *)v739;
                v393 = v734;
                v733 = (LPVOID)v735;
                v391 = (void *)v739;
                v730 = (unsigned __int8 *)v741;
                if ( v460 < 0 )
                {
LABEL_804:
                  if ( !v537 )
                  {
LABEL_806:
                    v693 = v733;
                    if ( v733 )
                    {
                      v694 = (void *)*((_QWORD *)v733 + 1);
                      if ( v694 )
                      {
                        v695 = GetProcessHeap();
                        HeapFree(v695, 0, v694);
                        v693[1] = 0LL;
                      }
                      v696 = (void *)v693[3];
                      if ( v696 )
                      {
                        v697 = GetProcessHeap();
                        HeapFree(v697, 0, v696);
                        v693[3] = 0LL;
                      }
                      v698 = (void *)v693[5];
                      if ( v698 )
                      {
                        v699 = GetProcessHeap();
                        HeapFree(v699, 0, v698);
                        v693[5] = 0LL;
                      }
                      v700 = GetProcessHeap();
                      HeapFree(v700, 0, v693);
                    }
                    v701 = v737;
                    if ( v737 )
                    {
                      v702 = GetProcessHeap();
                      HeapFree(v702, 0, v701);
                    }
                    v703 = v746;
                    if ( v746 )
                    {
                      v704 = GetProcessHeap();
                      HeapFree(v704, 0, v703);
                    }
                    v705 = v743;
                    if ( v743 )
                    {
                      v706 = (void *)*((_QWORD *)v743 + 1);
                      if ( v706 )
                      {
                        v707 = GetProcessHeap();
                        HeapFree(v707, 0, v706);
                        v705[1] = 0LL;
                      }
                      v708 = (void *)v705[3];
                      if ( v708 )
                      {
                        v709 = GetProcessHeap();
                        HeapFree(v709, 0, v708);
                        v705[3] = 0LL;
                      }
                      v710 = (void *)v705[5];
                      if ( v710 )
                      {
                        v711 = GetProcessHeap();
                        HeapFree(v711, 0, v710);
                        v705[5] = 0LL;
                      }
                      v712 = GetProcessHeap();
                      HeapFree(v712, 0, v705);
                    }
                    v713 = v748;
                    if ( v748 )
                    {
                      v714 = GetProcessHeap();
                      HeapFree(v714, 0, v713);
                    }
LABEL_828:
                    if ( v460 >= 0 )
                    {
                      v715 = v740;
                      if ( v731 )
                      {
                        if ( v740 )
                        {
                          ii = (size_t)v740;
                          if ( (int)RtlULongLongAdd((unsigned __int64)v740, 4LL, (__int64 *)&ii) >= 0 )
                          {
                            v718 = (int *)ii;
                            if ( !*v715 )
                              v718 = 0LL;
                            if ( *v715 == 4 && *v718 >= 0 && v717 > 1 )
                            {
                              for ( ii = (size_t)v715; ; v716 = ii )
                              {
                                v719 = RtlULongLongAdd(v716, 4LL, (__int64 *)&ii);
                                if ( v721 || v719 < 0 || (int)RtlULongLongAdd(ii, *v720, (__int64 *)&ii) < 0 )
                                  break;
                              }
                            }
                          }
                        }
                      }
                      goto LABEL_844;
                    }
                    goto LABEL_843;
                  }
LABEL_805:
                  v692 = GetProcessHeap();
                  HeapFree(v692, 0, v730);
                  goto LABEL_806;
                }
                v570 = ii;
                v565 = 0LL;
                goto LABEL_669;
              }
              v460 = -1073741811;
            }
            v537 = (unsigned __int8 *)v736;
            v730 = (unsigned __int8 *)v736;
            goto LABEL_804;
          }
        }
      }
      v523 = -1073741801;
      ii = *((_QWORD *)v518 + 1);
      if ( ii )
      {
        v526 = GetProcessHeap();
        HeapFree(v526, 0, (LPVOID)ii);
        *((_QWORD *)v518 + 1) = 0LL;
      }
      ii = *((_QWORD *)v518 + 3);
      if ( ii )
      {
        v527 = GetProcessHeap();
        HeapFree(v527, 0, (LPVOID)ii);
        *((_QWORD *)v518 + 3) = 0LL;
      }
      ii = *((_QWORD *)v518 + 5);
      if ( ii )
      {
        v528 = GetProcessHeap();
        HeapFree(v528, 0, (LPVOID)ii);
        *((_QWORD *)v518 + 5) = 0LL;
      }
      v529 = GetProcessHeap();
      HeapFree(v529, 0, v518);
    }
    else
    {
      v523 = -1073741801;
    }
    v518 = (unsigned int *)v733;
    goto LABEL_595;
  }
  v2 = 0;
  v1 = 0;
LABEL_854:
  if ( v3 )
    LocalFree(v3);
  if ( v4 >= 0 && v2 == 4 )
    v1 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&hMem);
  if ( hMem )
    LocalFree(hMem);
  return v1 != 0;
}
