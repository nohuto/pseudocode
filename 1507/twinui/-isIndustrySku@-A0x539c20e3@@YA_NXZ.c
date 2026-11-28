/*
 * XREFs of ?isIndustrySku@?A0x539c20e3@@YA_NXZ @ 0x180054608
 * Callers:
 *     ?queryLockdownMode@?A0x539c20e3@@YA?AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z @ 0x1800544C4 (-queryLockdownMode@-A0x539c20e3@@YA-AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z.c)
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

char __fastcall `anonymous namespace'::isIndustrySku(_anonymous_namespace_ *this)
{
  HLOCAL v1; // rax
  char v2; // r14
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
  int v16; // edi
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
  int *v49; // r9
  int v50; // eax
  unsigned __int64 v51; // r9
  unsigned int v52; // r10d
  int v53; // r11d
  _DWORD *v54; // r9
  void *v55; // rcx
  int *v56; // r9
  int v57; // eax
  __int64 v58; // rcx
  unsigned __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  unsigned int *v62; // r9
  void *v63; // rcx
  __int64 v64; // r13
  int *v65; // r9
  int v66; // eax
  unsigned __int64 v67; // r9
  unsigned int v68; // r10d
  int v69; // r11d
  _DWORD *v70; // r9
  _QWORD *v71; // rax
  HRESULT v72; // eax
  int v73; // r11d
  int v74; // ebx
  int *v75; // r9
  int v76; // eax
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  _DWORD *v79; // r9
  __int64 v80; // r11
  void *v81; // rcx
  int *v82; // r9
  int v83; // eax
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  _DWORD *v87; // r9
  _DWORD *v88; // rcx
  int *v89; // r9
  int v90; // eax
  unsigned __int64 v91; // r9
  unsigned int v92; // r10d
  int v93; // r11d
  _DWORD *v94; // r9
  _DWORD *v95; // rcx
  int v96; // eax
  unsigned int v97; // ecx
  int v98; // r10d
  int v99; // eax
  unsigned int v100; // r10d
  int v101; // r9d
  int v102; // eax
  int v103; // eax
  int v104; // r9d
  int v105; // eax
  int v106; // r9d
  int v107; // eax
  int v108; // r9d
  int v109; // eax
  int v110; // r9d
  int v111; // eax
  unsigned __int8 *v112; // r13
  unsigned int v113; // r15d
  int v114; // r12d
  unsigned __int64 v115; // rdx
  int v116; // edi
  unsigned int v117; // eax
  unsigned int v118; // ebx
  HANDLE v119; // rax
  char *v120; // rax
  char *v121; // rbx
  SIZE_T v122; // rcx
  _QWORD *v123; // rsi
  unsigned __int64 v124; // rdi
  _BYTE *v125; // rax
  char *v126; // r12
  unsigned __int8 v127; // dl
  unsigned __int64 i; // rcx
  int v129; // r11d
  unsigned __int8 *v130; // r9
  _BYTE *v131; // r10
  signed int v132; // ebx
  int v133; // r13d
  int v134; // r8d
  unsigned __int64 v135; // r15
  int v136; // esi
  _BYTE *v137; // r12
  unsigned __int8 *v138; // rdi
  int v139; // r10d
  int v140; // r9d
  int v141; // eax
  int v142; // r10d
  int v143; // r9d
  int v144; // r11d
  int v145; // ebx
  int v146; // r11d
  int v147; // ebx
  int v148; // r11d
  unsigned int v149; // ebx
  unsigned int v150; // r11d
  int v151; // ebx
  int v152; // r11d
  int v153; // ebx
  unsigned int v154; // r11d
  int v155; // ebx
  unsigned int v156; // r11d
  unsigned int v157; // ebx
  int v158; // r11d
  int v159; // ebx
  int v160; // r11d
  int v161; // ebx
  int v162; // r11d
  int v163; // ebx
  int v164; // r11d
  int v165; // ebx
  unsigned int v166; // r11d
  int v167; // ebx
  unsigned int v168; // edi
  HANDLE v169; // rax
  _DWORD *v170; // rax
  _DWORD *v171; // rbx
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  int v178; // edi
  void *v179; // rbx
  HANDLE v180; // rax
  const void **v181; // rsi
  int v182; // edi
  unsigned int v183; // eax
  unsigned int v184; // ebx
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rbx
  int v188; // eax
  SIZE_T v189; // rcx
  int v190; // eax
  SIZE_T v191; // rcx
  int v192; // eax
  int v193; // ebx
  int v194; // eax
  int v195; // ecx
  unsigned int v196; // eax
  int v197; // eax
  unsigned int v198; // r9d
  unsigned int *v199; // rcx
  unsigned int v200; // esi
  int v201; // r10d
  int v202; // r10d
  SIZE_T v203; // rax
  unsigned int *v204; // rcx
  unsigned int v205; // esi
  int v206; // r9d
  int v207; // r10d
  int v208; // r10d
  SIZE_T v209; // rax
  bool v210; // zf
  int v211; // r11d
  unsigned int v212; // eax
  unsigned int v213; // ebx
  int v214; // edi
  HANDLE v215; // rax
  _DWORD *v216; // rax
  _DWORD *v217; // r15
  LPVOID v218; // rdi
  FARPROC ProcAddress; // rbx
  int v220; // eax
  unsigned __int64 v221; // rdx
  unsigned int v222; // r9d
  _QWORD *v223; // rsi
  unsigned int v224; // r13d
  int v225; // edi
  int v226; // r9d
  int v227; // r9d
  unsigned int v228; // r11d
  SIZE_T v229; // r12
  int v230; // r9d
  int v231; // r9d
  unsigned int v232; // r11d
  SIZE_T v233; // r15
  int v234; // r9d
  int v235; // r9d
  HANDLE v236; // rax
  _QWORD *v237; // rax
  _QWORD *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rax
  void *v241; // r13
  HANDLE v242; // rax
  void *v243; // rax
  void *v244; // r12
  HANDLE v245; // rax
  void *v246; // rax
  DirectUI *v247; // rbx
  int v248; // edi
  unsigned __int8 *v249; // r12
  unsigned __int64 v250; // rsi
  void *v251; // rax
  void *v252; // rdx
  DirectUI *v253; // r15
  unsigned __int8 *v254; // r9
  _BYTE *v255; // r10
  signed int v256; // ebx
  signed int v257; // r8d
  int v258; // r13d
  int v259; // r11d
  unsigned __int64 v260; // r12
  _BYTE *v261; // r15
  unsigned __int8 *v262; // rsi
  int v263; // r10d
  int v264; // r9d
  int v265; // eax
  unsigned int v266; // r10d
  int v267; // ebx
  int v268; // r9d
  int v269; // r11d
  int v270; // ebx
  unsigned int v271; // r11d
  int v272; // ebx
  int v273; // r11d
  int v274; // ebx
  int v275; // r11d
  int v276; // ebx
  int v277; // r11d
  unsigned int v278; // ebx
  int v279; // r11d
  int v280; // ebx
  int v281; // r11d
  unsigned int v282; // ebx
  int v283; // r11d
  int v284; // ebx
  int v285; // r11d
  int v286; // ebx
  int v287; // r11d
  int v288; // ebx
  int v289; // r11d
  unsigned int v290; // r8d
  unsigned __int64 j; // rax
  int v292; // esi
  int v293; // edx
  int v294; // edi
  __int64 v295; // rdx
  unsigned int v296; // r11d
  SIZE_T v297; // r15
  int v298; // edx
  __int64 v299; // r9
  void *v300; // r10
  void *v301; // rbx
  void *v302; // r12
  unsigned int v303; // r13d
  void *v304; // r9
  SIZE_T v305; // r11
  int *v306; // r9
  SIZE_T v307; // r11
  int v308; // eax
  unsigned __int64 v309; // r9
  unsigned int v310; // r10d
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  _QWORD *v314; // rsi
  void *v315; // rbx
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  _QWORD *v326; // rsi
  void *v327; // rbx
  HANDLE v328; // rax
  void *v329; // rbx
  HANDLE v330; // rax
  void *v331; // rbx
  HANDLE v332; // rax
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  int v336; // r9d
  int *v337; // rax
  SIZE_T v338; // rcx
  unsigned int v339; // r10d
  int v340; // eax
  int v341; // r9d
  int v342; // r9d
  _QWORD *v343; // rax
  SIZE_T v344; // rcx
  unsigned int v345; // r10d
  int v346; // eax
  int v347; // r9d
  int v348; // r9d
  _DWORD *v349; // rax
  SIZE_T v350; // rcx
  unsigned int v351; // r10d
  int v352; // r9d
  int v353; // r10d
  SIZE_T v354; // r11
  unsigned int *v355; // rcx
  unsigned int v356; // ebx
  int v357; // r9d
  int v358; // r9d
  unsigned int *v359; // rax
  unsigned int v360; // ebx
  unsigned int *v361; // rcx
  unsigned int v362; // esi
  unsigned int v363; // r10d
  const void *v364; // r11
  int v365; // r9d
  int v366; // r9d
  _DWORD *v367; // rax
  int v368; // ecx
  void *v369; // rbx
  HANDLE v370; // rax
  void *v371; // rbx
  HANDLE v372; // rax
  HANDLE v373; // rax
  HANDLE v374; // rax
  int v375; // ebx
  int *v376; // rcx
  int v378; // eax
  int v379; // eax
  int v380; // eax
  int v381; // eax
  int v382; // edx
  int v383; // r10d
  int v384; // eax
  int v385; // edx
  int v386; // eax
  int v387; // edx
  HANDLE v388; // rax
  int v389; // r15d
  char v390; // r11
  int v391; // eax
  unsigned int v392; // r11d
  int v393; // eax
  int v394; // eax
  void *v395; // r15
  HANDLE v396; // rax
  void *v397; // r15
  HANDLE v398; // rax
  void *v399; // r15
  HANDLE v400; // rax
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  HANDLE v408; // rax
  HANDLE v409; // rax
  signed int LastError; // eax
  void *v411; // r15
  HANDLE v412; // rax
  void *v413; // r15
  HANDLE v414; // rax
  void *v415; // r15
  HANDLE v416; // rax
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  HANDLE v424; // rax
  int v425; // r12d
  char v426; // r11
  int v427; // eax
  unsigned int v428; // r11d
  int v429; // eax
  int v430; // eax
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
  unsigned __int64 v484; // rdx
  int v485; // esi
  unsigned int v486; // eax
  unsigned int v487; // ebx
  HANDLE v488; // rax
  char *v489; // rax
  char *v490; // rbx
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
  int v610; // eax
  unsigned __int64 v611; // rdx
  unsigned int v612; // r9d
  signed int v613; // eax
  _QWORD *v614; // r15
  int v615; // esi
  int v616; // r9d
  size_t v617; // r10
  int v618; // r9d
  SIZE_T v619; // r13
  int v620; // r9d
  int v621; // r9d
  SIZE_T v622; // r12
  int v623; // r9d
  int v624; // r9d
  int v625; // r10d
  HANDLE v626; // rax
  _QWORD *v627; // rax
  _QWORD *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rax
  HANDLE v631; // rax
  void *v632; // rax
  const void *v633; // r13
  HANDLE v634; // rax
  void *v635; // rax
  void *v636; // r12
  HANDLE v637; // rax
  void *v638; // r12
  HANDLE v639; // rax
  void *v640; // r12
  HANDLE v641; // rax
  HANDLE v642; // rax
  void *v643; // rbx
  HANDLE v644; // rax
  void *v645; // rbx
  HANDLE v646; // rax
  void *v647; // rbx
  HANDLE v648; // rax
  HANDLE v649; // rax
  DirectUI *v650; // rbx
  int v651; // esi
  unsigned __int8 *v652; // r13
  __int64 v653; // r12
  size_t v654; // r12
  DirectUI *v655; // rax
  unsigned __int64 v656; // rdx
  DirectUI *v657; // r15
  unsigned __int8 *v658; // r10
  DirectUI *v659; // r9
  int v660; // r13d
  int v661; // r11d
  int v662; // r8d
  int v663; // ebx
  int v664; // eax
  unsigned int v665; // ebx
  unsigned int v666; // r11d
  int v667; // eax
  int v668; // eax
  size_t v669; // rax
  int v670; // esi
  _BYTE *v671; // r15
  unsigned __int8 *v672; // r12
  size_t v673; // rdx
  int v674; // r10d
  int v675; // r9d
  int v676; // eax
  int v677; // r10d
  int v678; // ebx
  int v679; // r9d
  int v680; // r11d
  int v681; // ebx
  unsigned int v682; // r11d
  int v683; // ebx
  int v684; // r11d
  int v685; // ebx
  int v686; // r11d
  int v687; // ebx
  int v688; // r11d
  unsigned int v689; // ebx
  int v690; // r11d
  int v691; // ebx
  int v692; // r11d
  unsigned int v693; // ebx
  int v694; // r11d
  int v695; // ebx
  int v696; // r11d
  int v697; // ebx
  int v698; // r11d
  int v699; // ebx
  int v700; // r11d
  int v701; // r8d
  size_t k; // rax
  int v703; // r12d
  HANDLE v704; // rax
  int v705; // edx
  int v706; // esi
  __int64 v707; // rdx
  unsigned int v708; // r11d
  SIZE_T v709; // r15
  int v710; // edx
  __int64 v711; // r9
  void *v712; // r10
  void *v713; // rbx
  void *v714; // r13
  SIZE_T v715; // r9
  SIZE_T v716; // r11
  int *v717; // r9
  SIZE_T v718; // r11
  int v719; // eax
  unsigned __int64 v720; // r9
  unsigned int v721; // r10d
  HANDLE v722; // rax
  void *v723; // r15
  HANDLE v724; // rax
  _QWORD *v725; // r15
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  void *v730; // rbx
  HANDLE v731; // rax
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  _QWORD *v737; // r15
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  unsigned int *v747; // rbx
  unsigned int v748; // r9d
  int v749; // r10d
  __int64 v750; // r11
  int *v751; // rax
  int v752; // r9d
  int v753; // r9d
  _QWORD *v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  HANDLE v759; // rax
  HANDLE v760; // rax
  LPVOID v761; // [rsp+20h] [rbp-E0h]
  unsigned __int8 *v762; // [rsp+20h] [rbp-E0h]
  LPVOID v763; // [rsp+28h] [rbp-D8h] BYREF
  void *v764; // [rsp+30h] [rbp-D0h] BYREF
  void *v765; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v766; // [rsp+40h] [rbp-C0h] BYREF
  void *v767; // [rsp+50h] [rbp-B0h] BYREF
  int v768; // [rsp+58h] [rbp-A8h]
  unsigned int v769; // [rsp+5Ch] [rbp-A4h]
  unsigned int v770; // [rsp+60h] [rbp-A0h]
  unsigned int v771; // [rsp+64h] [rbp-9Ch]
  unsigned int v772; // [rsp+68h] [rbp-98h]
  __int128 v773; // [rsp+70h] [rbp-90h] BYREF
  int v774; // [rsp+80h] [rbp-80h]
  LPVOID v775; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v776; // [rsp+90h] [rbp-70h]
  unsigned int v777; // [rsp+94h] [rbp-6Ch]
  SIZE_T v778; // [rsp+98h] [rbp-68h] BYREF
  void *v779; // [rsp+A0h] [rbp-60h] BYREF
  int v780; // [rsp+A8h] [rbp-58h]
  unsigned int v781; // [rsp+ACh] [rbp-54h] BYREF
  int v782; // [rsp+B0h] [rbp-50h]
  SIZE_T v783; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v784; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v785; // [rsp+C4h] [rbp-3Ch]
  unsigned int v786; // [rsp+C8h] [rbp-38h]
  __int128 v787; // [rsp+D0h] [rbp-30h]
  size_t pcchLength; // [rsp+E0h] [rbp-20h] BYREF
  void *v789; // [rsp+E8h] [rbp-18h]
  LPVOID v790; // [rsp+F0h] [rbp-10h]
  int v791; // [rsp+F8h] [rbp-8h]
  int v792; // [rsp+FCh] [rbp-4h]
  LPVOID v793; // [rsp+100h] [rbp+0h] BYREF
  int v794; // [rsp+108h] [rbp+8h]
  unsigned int v795; // [rsp+10Ch] [rbp+Ch] BYREF
  int v796; // [rsp+110h] [rbp+10h]
  unsigned int v797; // [rsp+114h] [rbp+14h]
  int v798; // [rsp+118h] [rbp+18h]
  LPVOID v799; // [rsp+120h] [rbp+20h]
  unsigned int v800; // [rsp+128h] [rbp+28h]
  LPVOID v801; // [rsp+130h] [rbp+30h]
  unsigned int v802; // [rsp+138h] [rbp+38h]
  int v803; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v804; // [rsp+140h] [rbp+40h] BYREF
  int v805; // [rsp+144h] [rbp+44h]
  unsigned int v806; // [rsp+148h] [rbp+48h]
  int v807; // [rsp+14Ch] [rbp+4Ch]
  int v808; // [rsp+150h] [rbp+50h]
  DirectUI *v809; // [rsp+158h] [rbp+58h]
  DirectUI *v810; // [rsp+160h] [rbp+60h]
  __int128 v811; // [rsp+168h] [rbp+68h]
  int v812; // [rsp+178h] [rbp+78h] BYREF
  int v813; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v814; // [rsp+188h] [rbp+88h]
  unsigned int v815; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v816; // [rsp+190h] [rbp+90h]
  unsigned int v817; // [rsp+194h] [rbp+94h]
  unsigned int v818; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v819; // [rsp+19Ch] [rbp+9Ch]
  unsigned int v820; // [rsp+1A0h] [rbp+A0h]
  int v821; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v822; // [rsp+1B0h] [rbp+B0h]
  int v823; // [rsp+1B8h] [rbp+B8h] BYREF
  int v824; // [rsp+1C0h] [rbp+C0h]
  LPVOID v825; // [rsp+1C8h] [rbp+C8h]
  LPVOID v826; // [rsp+1D0h] [rbp+D0h]
  int v827; // [rsp+1D8h] [rbp+D8h]
  int v828; // [rsp+1DCh] [rbp+DCh]
  int v829; // [rsp+1E0h] [rbp+E0h]
  unsigned int v830; // [rsp+1E4h] [rbp+E4h]
  int v831; // [rsp+1E8h] [rbp+E8h]
  int v832; // [rsp+1ECh] [rbp+ECh]
  int v833; // [rsp+1F0h] [rbp+F0h]
  int v834; // [rsp+1F4h] [rbp+F4h]
  LPVOID v835; // [rsp+1F8h] [rbp+F8h]
  unsigned int v836; // [rsp+200h] [rbp+100h]
  void *v837; // [rsp+208h] [rbp+108h] BYREF
  LPVOID lpMem; // [rsp+210h] [rbp+110h]
  int v839; // [rsp+218h] [rbp+118h]
  int v840; // [rsp+21Ch] [rbp+11Ch]
  int v841; // [rsp+220h] [rbp+120h]
  int v842; // [rsp+224h] [rbp+124h]
  int v843; // [rsp+228h] [rbp+128h]
  int v844; // [rsp+22Ch] [rbp+12Ch]
  int v845; // [rsp+230h] [rbp+130h]
  int v846; // [rsp+234h] [rbp+134h]
  unsigned int v847; // [rsp+238h] [rbp+138h]
  int v848; // [rsp+23Ch] [rbp+13Ch]
  int v849; // [rsp+240h] [rbp+140h]
  size_t Size; // [rsp+248h] [rbp+148h]
  void *v851; // [rsp+250h] [rbp+150h]
  size_t v852; // [rsp+258h] [rbp+158h]
  unsigned __int64 v853; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v854; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v855; // [rsp+270h] [rbp+170h]
  size_t v856; // [rsp+278h] [rbp+178h]
  unsigned __int64 v857; // [rsp+280h] [rbp+180h]
  unsigned __int64 v858; // [rsp+288h] [rbp+188h]
  size_t v859; // [rsp+290h] [rbp+190h]
  size_t v860; // [rsp+298h] [rbp+198h]
  unsigned __int64 v861; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v862; // [rsp+2A8h] [rbp+1A8h]
  int v863; // [rsp+2ACh] [rbp+1ACh]
  __int64 *v864; // [rsp+2B0h] [rbp+1B0h]
  SIZE_T v865; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int8 *v866; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v867; // [rsp+2C8h] [rbp+1C8h]
  SIZE_T v868; // [rsp+2D0h] [rbp+1D0h]
  __int64 v869; // [rsp+2D8h] [rbp+1D8h]
  HMODULE phModule; // [rsp+2E0h] [rbp+1E0h] BYREF
  unsigned __int8 *v871; // [rsp+2E8h] [rbp+1E8h]
  _QWORD *v872; // [rsp+2F0h] [rbp+1F0h]
  __int64 v873; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v874; // [rsp+300h] [rbp+200h]
  SIZE_T v875; // [rsp+308h] [rbp+208h]
  _DWORD *v876; // [rsp+310h] [rbp+210h]
  SIZE_T v877; // [rsp+318h] [rbp+218h]
  void *v878; // [rsp+320h] [rbp+220h]
  HMODULE hModule; // [rsp+328h] [rbp+228h] BYREF
  unsigned __int64 v880; // [rsp+330h] [rbp+230h]
  void *v881; // [rsp+338h] [rbp+238h]
  __int64 v882; // [rsp+340h] [rbp+240h]
  SIZE_T v883; // [rsp+348h] [rbp+248h]
  __int64 v884; // [rsp+350h] [rbp+250h]
  _DWORD *v885; // [rsp+358h] [rbp+258h]
  void *Src; // [rsp+360h] [rbp+260h]
  __int64 v887; // [rsp+368h] [rbp+268h]
  void *v888; // [rsp+370h] [rbp+270h]
  int *v889; // [rsp+378h] [rbp+278h]
  int v890; // [rsp+380h] [rbp+280h]
  SIZE_T v891; // [rsp+388h] [rbp+288h]
  unsigned int *v892; // [rsp+390h] [rbp+290h]
  _QWORD v893[2]; // [rsp+398h] [rbp+298h] BYREF
  int v894; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v895; // [rsp+3ACh] [rbp+2ACh]
  int v896; // [rsp+3B0h] [rbp+2B0h]
  _QWORD v897[2]; // [rsp+3B8h] [rbp+2B8h] BYREF
  int v898; // [rsp+3C8h] [rbp+2C8h]
  unsigned int v899; // [rsp+3CCh] [rbp+2CCh]
  int v900; // [rsp+3D0h] [rbp+2D0h]
  int *v901; // [rsp+3D8h] [rbp+2D8h]
  _QWORD *v902; // [rsp+3E0h] [rbp+2E0h]
  __int64 v903; // [rsp+3E8h] [rbp+2E8h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v905; // [rsp+448h] [rbp+348h]
  int v906; // [rsp+450h] [rbp+350h]
  int v907; // [rsp+458h] [rbp+358h]

  v837 = 0LL;
  v792 = 0;
  v816 = 0;
  v793 = 0LL;
  v805 = 0;
  v814 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v793, v1);
  v2 = 1;
  v851 = v793;
  if ( !v793 )
  {
    v16 = -2147024882;
LABEL_459:
    v375 = dwBytes;
    goto LABEL_451;
  }
  v766 = 0uLL;
  v3 = 0LL;
  v787 = 0uLL;
  v4 = 0LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v824 = 0;
  v794 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v791 = -1;
  v7 = 0LL;
  v8 = v6;
  if ( !v6 )
  {
    v16 = -1073741801;
    goto LABEL_440;
  }
  memcpy_0(v6, Src, Size);
  v9 = (unsigned int)Size;
  v3 = v8;
  v761 = v8;
  v888 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v859 = 8LL;
  v10 = GetProcessHeap();
  v11 = HeapAlloc(v10, 8u, 8uLL);
  v7 = 0LL;
  v12 = v11;
  if ( !v11 )
  {
    v16 = -1073741801;
    v4 = 0LL;
    goto LABEL_440;
  }
  memcpy_0(v11, v888, v859);
  v13 = v859;
  v763 = v12;
  v861 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v14 = RtlUIntAdd(4u, 4, &v765);
  v15 = v780;
  v16 = v14;
  if ( v14 >= 0 )
    v15 = (int)v765;
  v780 = v15;
  if ( v14 < 0 )
    goto LABEL_470;
  v17 = RtlUIntAdd(0, v15, &dwBytes);
  v16 = v17 | 0x10000000;
  if ( v17 < 0 )
    goto LABEL_470;
  v18 = RtlUIntAdd(4u, v9, &v765);
  v16 = v18;
  if ( v18 >= 0 )
    v19 = (int)v765;
  v780 = v19;
  if ( v18 < 0 )
    goto LABEL_470;
  v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
  v16 = v21 | v20;
  if ( (v21 | v20) < 0 )
    goto LABEL_470;
  v22 = RtlUIntAdd(4u, v13, &v765);
  v16 = v22;
  if ( v22 >= 0 )
    v23 = (int)v765;
  v780 = v23;
  if ( v22 < 0 )
    goto LABEL_470;
  v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
  v16 = v25 | v24;
  if ( (v25 | v24) < 0 )
    goto LABEL_470;
  v26 = RtlUIntAdd(4u, 8, &v765);
  v16 = v26;
  if ( v26 >= 0 )
    v27 = (int)v765;
  v780 = v27;
  if ( v26 < 0 )
    goto LABEL_470;
  v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
  v16 = v30 | v28;
  if ( (v30 | v28) < 0 )
    goto LABEL_470;
  v31 = StringCchLengthW(L"EmbeddedLockdownWmi-IsAdvancedConfigEnabled", v29, &pcchLength);
  v7 = 0LL;
  if ( v31 < 0 )
  {
    v16 = -1073741762;
    goto LABEL_470;
  }
  v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v765);
  v16 = v32;
  if ( v32 >= 0 )
    v33 = (int)v765;
  v780 = v33;
  if ( v32 < 0 )
    goto LABEL_470;
  v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
  v16 = v34 | 0x10000000;
  if ( v34 < 0 )
    goto LABEL_470;
  v35 = RtlUIntAdd(4u, 4, &v765);
  v16 = v35;
  if ( v35 >= 0 )
    v36 = (int)v765;
  v780 = v36;
  if ( v35 < 0 )
    goto LABEL_470;
  v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
  v16 = v38 | v37;
  if ( (v38 | v37) < 0 )
    goto LABEL_470;
  v39 = RtlUIntAdd(4u, 4, &v765);
  v16 = v39;
  if ( v39 >= 0 )
    v40 = (int)v765;
  v780 = v40;
  if ( v39 < 0 )
    goto LABEL_470;
  v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
  v16 = v42 | v41;
  if ( (v42 | v41) < 0 )
    goto LABEL_470;
  DWORD1(v766) = dwBytes;
  v43 = dwBytes;
  v44 = GetProcessHeap();
  v45 = HeapAlloc(v44, 8u, v43);
  v7 = 0LL;
  if ( !v45 )
  {
    v16 = -1073741801;
    goto LABEL_470;
  }
  *((_QWORD *)&v766 + 1) = v45;
  LODWORD(v766) = 0;
  v823 = 0;
  if ( &v823 )
  {
    v16 = RtlULongLongAdd((unsigned __int64)v45, 4LL, &v779);
    if ( v16 >= 0 )
    {
      if ( v47 + 2 > (_DWORD *)((char *)v47 + DWORD1(v766)) )
        goto LABEL_469;
      v48 = v779;
      *v47 = v46;
      *v48 = v823;
      LODWORD(v766) = v766 + 1;
    }
  }
  else
  {
    v16 = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_470;
  if ( !(_DWORD)v9 )
  {
    v16 = -1073741811;
    goto LABEL_51;
  }
  if ( *((unsigned __int8 **)&v766 + 1) != v7 )
  {
    v49 = (int *)*((_QWORD *)&v766 + 1);
    v767 = (void *)*((_QWORD *)&v766 + 1);
    if ( (unsigned int)v766 > (unsigned int)v7 )
    {
      do
      {
        v50 = RtlUIntAdd(4u, *v49, &dwBytes);
        v16 = v50;
        if ( v50 >= 0 )
          v52 = dwBytes;
        v800 = v52;
        if ( v50 < 0 )
          goto LABEL_50;
        v16 = RtlULongLongAdd(v51, v52, &v767);
        if ( v16 < 0 )
          goto LABEL_50;
        v49 = (int *)v767;
      }
      while ( v53 + 1 < (unsigned int)v766 );
    }
    v16 = RtlULongLongAdd((unsigned __int64)v49, 4LL, &v779);
    if ( v16 < 0 )
      goto LABEL_51;
    if ( (unsigned __int64)v54 + v9 + 4 <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
    {
      v55 = v779;
      *v54 = v9;
      memcpy_0(v55, v8, v9);
      LODWORD(v766) = v766 + 1;
LABEL_50:
      v7 = 0LL;
      goto LABEL_51;
    }
LABEL_469:
    v16 = -1073741789;
    goto LABEL_470;
  }
  v378 = RtlUIntAdd(4u, v9, &dwBytes);
  v46 = v800;
  v16 = v378;
  if ( v378 >= 0 )
    v46 = (unsigned int)dwBytes;
  v800 = v46;
  if ( v378 < 0 || (v16 = RtlUIntAdd(DWORD1(v766), v46, (_DWORD *)&v766 + 1), v16 < 0) )
  {
LABEL_51:
    if ( v16 >= 0 )
      goto LABEL_52;
LABEL_470:
    v3 = v8;
    v4 = v12;
    goto LABEL_440;
  }
  LODWORD(v766) = v766 + 1;
LABEL_52:
  if ( !v13 )
  {
    v16 = -1073741811;
LABEL_64:
    v64 = 4LL;
    goto LABEL_65;
  }
  if ( *((unsigned __int8 **)&v766 + 1) != v7 )
  {
    v56 = (int *)*((_QWORD *)&v766 + 1);
    v767 = (void *)*((_QWORD *)&v766 + 1);
    if ( (unsigned int)v766 > (unsigned int)v7 )
    {
      while ( 1 )
      {
        v57 = RtlUIntAdd(4u, *v56, &dwBytes);
        v16 = v57;
        if ( v57 >= 0 )
          v60 = dwBytes;
        v797 = v60;
        if ( v57 < 0 )
          break;
        v16 = RtlULongLongAdd(v59, v60, &v767);
        if ( v16 < 0 )
          goto LABEL_63;
        v56 = (int *)v767;
        if ( v61 + 1 >= (unsigned int)v766 )
          goto LABEL_60;
      }
      v7 = 0LL;
      v64 = v58;
      goto LABEL_65;
    }
LABEL_60:
    v16 = RtlULongLongAdd((unsigned __int64)v56, 4LL, &v779);
    if ( v16 < 0 )
    {
      v64 = v46;
      goto LABEL_65;
    }
    if ( (unsigned __int64)v62 + v13 + 4 <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
    {
      v63 = v779;
      *v62 = v13;
      memcpy_0(v63, v12, v13);
      LODWORD(v766) = v766 + 1;
LABEL_63:
      v7 = 0LL;
      goto LABEL_64;
    }
    goto LABEL_469;
  }
  v64 = 4LL;
  v379 = RtlUIntAdd(4u, v13, &dwBytes);
  v46 = v797;
  v16 = v379;
  if ( v379 >= 0 )
    v46 = (unsigned int)dwBytes;
  v797 = v46;
  if ( v379 >= 0 )
  {
    v16 = RtlUIntAdd(DWORD1(v766), v46, (_DWORD *)&v766 + 1);
    if ( v16 >= 0 )
    {
      LODWORD(v766) = v766 + 1;
      goto LABEL_66;
    }
  }
LABEL_65:
  if ( v16 < 0 )
    goto LABEL_493;
LABEL_66:
  v853 = v861;
  if ( !&v853 )
  {
    v16 = -1073741811;
    goto LABEL_77;
  }
  if ( *((unsigned __int8 **)&v766 + 1) != v7 )
  {
    v65 = (int *)*((_QWORD *)&v766 + 1);
    v767 = (void *)*((_QWORD *)&v766 + 1);
    if ( (unsigned int)v766 <= (unsigned int)v7 )
    {
LABEL_74:
      v16 = RtlULongLongAdd((unsigned __int64)v65, v64, &v779);
      if ( v16 >= 0 )
      {
        if ( (unsigned __int64)(v70 + 3) > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
        {
          v16 = -1073741789;
          goto LABEL_493;
        }
        v71 = v779;
        *v70 = 8;
        *v71 = v853;
        LODWORD(v766) = v766 + 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v66 = RtlUIntAdd(v64, *v65, &dwBytes);
        v16 = v66;
        if ( v66 >= 0 )
          v68 = dwBytes;
        v806 = v68;
        if ( v66 < 0 )
          break;
        v16 = RtlULongLongAdd(v67, v68, &v767);
        if ( v16 < 0 )
          break;
        v65 = (int *)v767;
        if ( v69 + 1 >= (unsigned int)v766 )
          goto LABEL_74;
      }
      v7 = 0LL;
    }
    goto LABEL_77;
  }
  v380 = RtlUIntAdd(v64, 8, &dwBytes);
  v46 = v806;
  v16 = v380;
  if ( v380 >= 0 )
    v46 = (unsigned int)dwBytes;
  v806 = v46;
  if ( v380 < 0 || (v16 = RtlUIntAdd(DWORD1(v766), v46, (_DWORD *)&v766 + 1), v16 < 0) )
  {
LABEL_77:
    if ( v16 >= 0 )
      goto LABEL_78;
LABEL_493:
    v3 = v8;
    goto LABEL_439;
  }
  LODWORD(v766) = v766 + 1;
LABEL_78:
  v72 = StringCchLengthW(L"EmbeddedLockdownWmi-IsAdvancedConfigEnabled", v46, &dwBytes);
  v7 = 0LL;
  if ( v72 < 0 )
  {
    v16 = -1073741762;
    goto LABEL_438;
  }
  v16 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
  if ( v16 >= 0 )
  {
    v73 = 2 * dwBytes;
    if ( L"EmbeddedLockdownWmi-IsAdvancedConfigEnabled" )
    {
      if ( v73 )
        goto LABEL_82;
    }
    else if ( !v73 )
    {
LABEL_82:
      if ( *((unsigned __int8 **)&v766 + 1) == v7 )
      {
        v381 = RtlUIntAdd(v64, v73, &dwBytes);
        v382 = v808;
        v16 = v381;
        if ( v381 >= 0 )
          v382 = dwBytes;
        v808 = v382;
        if ( v381 >= 0 )
        {
          v16 = RtlUIntAdd(DWORD1(v766), v382, (_DWORD *)&v766 + 1);
          if ( v16 >= 0 )
          {
            LODWORD(v766) = v766 + 1;
            v16 = v383;
          }
        }
      }
      else
      {
        v74 = (int)v7;
        v75 = (int *)*((_QWORD *)&v766 + 1);
        v767 = (void *)*((_QWORD *)&v766 + 1);
        if ( (unsigned int)v766 <= (unsigned int)v7 )
        {
LABEL_89:
          v16 = RtlULongLongAdd((unsigned __int64)v75, v64, &v779);
          if ( v16 >= 0 )
          {
            if ( (unsigned __int64)v79 + v80 + 4 > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
            {
              v16 = -1073741789;
            }
            else
            {
              v81 = v779;
              *v79 = v80;
              memcpy_0(v81, L"EmbeddedLockdownWmi-IsAdvancedConfigEnabled", (unsigned int)v80);
              LODWORD(v766) = v766 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v76 = RtlUIntAdd(v64, *v75, &dwBytes);
            v16 = v76;
            if ( v76 >= 0 )
              v78 = dwBytes;
            v808 = v78;
            if ( v76 < 0 )
              break;
            v16 = RtlULongLongAdd(v77, v78, &v767);
            if ( v16 < 0 )
              break;
            v75 = (int *)v767;
            if ( ++v74 >= (unsigned int)v766 )
              goto LABEL_89;
          }
        }
      }
      goto LABEL_92;
    }
    v16 = -1073741811;
LABEL_92:
    v7 = 0LL;
  }
  if ( v16 < 0 )
    goto LABEL_438;
  v812 = v805;
  if ( &v812 )
  {
    if ( *((unsigned __int8 **)&v766 + 1) == v7 )
    {
      v384 = RtlUIntAdd(v64, v64, &dwBytes);
      v385 = v803;
      v16 = v384;
      if ( v384 >= 0 )
        v385 = dwBytes;
      v803 = v385;
      if ( v384 >= 0 )
      {
        v16 = RtlUIntAdd(DWORD1(v766), v385, (_DWORD *)&v766 + 1);
        if ( v16 >= 0 )
        {
          LODWORD(v766) = v766 + 1;
          goto LABEL_106;
        }
      }
    }
    else
    {
      v82 = (int *)*((_QWORD *)&v766 + 1);
      v767 = (void *)*((_QWORD *)&v766 + 1);
      if ( (unsigned int)v766 <= (unsigned int)v7 )
      {
LABEL_102:
        v16 = RtlULongLongAdd((unsigned __int64)v82, v64, &v779);
        if ( v16 >= 0 )
        {
          if ( (unsigned __int64)(v87 + 2) > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
            goto LABEL_510;
          v88 = v779;
          *v87 = v64;
          *v88 = v812;
          LODWORD(v766) = v766 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v83 = RtlUIntAdd(v64, *v82, &dwBytes);
          v16 = v83;
          if ( v83 >= 0 )
            v85 = dwBytes;
          v803 = v85;
          if ( v83 < 0 )
            break;
          v16 = RtlULongLongAdd(v84, v85, &v767);
          if ( v16 < 0 )
            break;
          v82 = (int *)v767;
          if ( v86 + 1 >= (unsigned int)v766 )
            goto LABEL_102;
        }
        v7 = 0LL;
      }
    }
  }
  else
  {
    v16 = -1073741811;
  }
  if ( v16 < 0 )
    goto LABEL_438;
LABEL_106:
  v813 = v64;
  if ( &v813 )
  {
    if ( *((unsigned __int8 **)&v766 + 1) == v7 )
    {
      v386 = RtlUIntAdd(v64, v64, &dwBytes);
      v387 = v798;
      v16 = v386;
      if ( v386 >= 0 )
        v387 = dwBytes;
      v798 = v387;
      if ( v386 >= 0 )
      {
        v16 = RtlUIntAdd(DWORD1(v766), v387, (_DWORD *)&v766 + 1);
        if ( v16 >= 0 )
        {
          LODWORD(v766) = v766 + 1;
          goto LABEL_118;
        }
      }
    }
    else
    {
      v89 = (int *)*((_QWORD *)&v766 + 1);
      v767 = (void *)*((_QWORD *)&v766 + 1);
      if ( (unsigned int)v766 > (unsigned int)v7 )
      {
        while ( 1 )
        {
          v90 = RtlUIntAdd(v64, *v89, &dwBytes);
          v16 = v90;
          if ( v90 >= 0 )
            v92 = dwBytes;
          v798 = v92;
          if ( v90 < 0 )
            break;
          v16 = RtlULongLongAdd(v91, v92, &v767);
          if ( v16 < 0 )
            break;
          v89 = (int *)v767;
          if ( v93 + 1 >= (unsigned int)v766 )
            goto LABEL_114;
        }
        v7 = 0LL;
        goto LABEL_117;
      }
LABEL_114:
      v16 = RtlULongLongAdd((unsigned __int64)v89, v64, &v779);
      if ( v16 >= 0 )
      {
        if ( (unsigned __int64)(v94 + 2) <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
        {
          v95 = v779;
          *v94 = v64;
          *v95 = v813;
          LODWORD(v766) = v766 + 1;
          goto LABEL_117;
        }
LABEL_510:
        v16 = -1073741789;
        goto LABEL_438;
      }
    }
  }
  else
  {
    v16 = -1073741811;
  }
LABEL_117:
  if ( v16 < 0 )
    goto LABEL_438;
LABEL_118:
  v96 = RtlUIntAdd(v64, v64, &dwBytes);
  v98 = v782;
  v16 = v96;
  if ( v96 >= 0 )
    v98 = dwBytes;
  v782 = v98;
  if ( v96 < 0 )
    goto LABEL_520;
  LODWORD(dwBytes) = v98;
  v99 = RtlUIntAdd(v97, 8, &v765);
  v101 = v100;
  v16 = v99;
  if ( v99 >= 0 )
    v101 = (int)v765;
  v782 = v101;
  if ( v99 < 0 )
  {
LABEL_520:
    v7 = 0LL;
  }
  else
  {
    v102 = RtlUIntAdd(v100, v101, &dwBytes);
    v7 = 0LL;
    v16 = v102;
    if ( v102 >= 0 )
    {
      v103 = RtlUIntAdd(v64, v64, &v765);
      v16 = v103;
      if ( v103 >= 0 )
        v104 = (int)v765;
      v782 = v104;
      if ( v103 >= 0 )
      {
        v16 = RtlUIntAdd(dwBytes, v104, &dwBytes);
        if ( v16 >= 0 )
        {
          v105 = RtlUIntAdd(v64, v64, &v765);
          v16 = v105;
          if ( v105 >= 0 )
            v106 = (int)v765;
          v782 = v106;
          if ( v105 >= 0 )
          {
            v16 = RtlUIntAdd(dwBytes, v106, &dwBytes);
            if ( v16 >= 0 )
            {
              v107 = RtlUIntAdd(v64, v64, &v765);
              v16 = v107;
              if ( v107 >= 0 )
                v108 = (int)v765;
              v782 = v108;
              if ( v107 >= 0 )
              {
                v16 = RtlUIntAdd(dwBytes, v108, &dwBytes);
                if ( v16 >= 0 )
                {
                  v109 = RtlUIntAdd(v64, v64, &v765);
                  v16 = v109;
                  if ( v109 >= 0 )
                    v110 = (int)v765;
                  v782 = v110;
                  if ( v109 >= 0 )
                  {
                    v16 = RtlUIntAdd(dwBytes, v110, &dwBytes);
                    v111 = dwBytes;
                    if ( v16 >= 0 )
                      v111 = dwBytes;
                    goto LABEL_142;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v111 = dwBytes;
LABEL_142:
  v774 = v111;
  if ( v16 < 0 )
    goto LABEL_438;
  v112 = v7;
  pcchLength = (size_t)v7;
  v113 = (unsigned int)v7;
  v826 = v7;
  v790 = v7;
  v114 = (int)v7;
  LODWORD(v789) = (_DWORD)v7;
  v799 = v7;
  v776 = (unsigned int)v7;
  v801 = v7;
  v775 = v7;
  v786 = (unsigned int)v7;
  v855 = __rdtsc();
  v784 = 8;
  v116 = RtlUIntAdd(8u, SDWORD1(v766), &v784);
  if ( v116 >= 0 )
  {
    v117 = (v784 + 7) & 0xFFFFFFF8;
    if ( v117 < v784 )
    {
      v116 = -1073741675;
    }
    else
    {
      v784 = (v784 + 7) & 0xFFFFFFF8;
      v118 = v117;
      v119 = GetProcessHeap();
      v120 = (char *)HeapAlloc(v119, 8u, v118);
      v7 = 0LL;
      v121 = v120;
      if ( v120 )
      {
        dwBytes = (SIZE_T)v120;
        *(_DWORD *)v120 = v766;
        v116 = RtlULongLongAdd((unsigned __int64)v120, 4LL, &dwBytes);
        if ( v116 >= 0 )
        {
          v122 = dwBytes;
          *(_DWORD *)dwBytes = DWORD1(v766);
          v116 = RtlULongLongAdd(v122, v115, &dwBytes);
          if ( v116 >= 0 )
          {
            *(_QWORD *)&v121[v784 - 8] = v855;
            memcpy_0((void *)dwBytes, *((const void **)&v766 + 1), DWORD1(v766));
            v113 = v784;
            v7 = 0LL;
            v112 = (unsigned __int8 *)v121;
            pcchLength = (size_t)v121;
            v121 = 0LL;
          }
        }
        if ( v121 )
        {
          v388 = GetProcessHeap();
          HeapFree(v388, 0, v121);
          v7 = 0LL;
        }
      }
      else
      {
        v116 = -1073741801;
      }
    }
  }
  v16 = v116 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_332;
  v864 = (__int64 *)v7;
  v123 = v7;
  v882 = (__int64)v7;
  v866 = v7;
  v884 = (__int64)v7;
  lpMem = v7;
  v891 = (SIZE_T)v7;
  v767 = v7;
  if ( v112 )
  {
    v124 = v113;
    v764 = (void *)v113;
    if ( v113
      && (v783 = v113 + 8LL, v125 = DirectUI::HAlloc((DirectUI *)v783, v115),
                             v7 = 0LL,
                             v765 = v125,
                             (v126 = v125) != 0LL) )
    {
      v127 = 0;
      for ( i = 0LL; i < v113; ++i )
        v127 ^= v112[i];
      v129 = -1;
      v771 = 0;
      v907 = -1;
      v130 = v112;
      LODWORD(dwBytes) = 0;
      v131 = v125;
      v132 = 0;
      v133 = 0;
      v134 = v113 & 7;
      if ( (v113 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        v389 = 0;
        v390 = 56;
        do
        {
          v391 = *v130;
          if ( v132 >= 4 )
            v133 |= v391 << v390;
          else
            v389 |= v391 << (v390 - 32);
          ++v130;
          ++v132;
          v390 -= 8;
        }
        while ( v132 < v134 );
        LODWORD(dwBytes) = v389;
        v132 = v389 ^ 0xE50112F9;
        v392 = v133 ^ 0x654C284A;
        v771 = v389 ^ 0xE50112F9;
        v393 = 0;
        v907 = v133 ^ 0x654C284A;
        if ( (v124 & 7) != 0 )
        {
          do
          {
            if ( v393 >= 4 )
            {
              v392 = __ROL4__(v392, 8);
              *v131 = v392;
            }
            else
            {
              v132 = __ROL4__(v132, 8);
              *v131 = v132;
            }
            ++v131;
            ++v393;
          }
          while ( v393 < v134 );
          v132 = v771;
          v392 = v907;
        }
        v394 = v134 - 4;
        if ( v134 - 4 <= 0 )
        {
          v907 = 0;
          v129 = 0;
          if ( v394 < 0 )
          {
            v132 = (unsigned int)v132 >> (-8 * v394) << (-8 * v394);
            v771 = v132;
          }
        }
        else
        {
          v129 = v392 >> (8 * (4 - v394)) << (8 * (4 - v394));
          v907 = v129;
        }
      }
      v135 = v124 >> 3;
      if ( v124 >> 3 )
      {
        v136 = dwBytes;
        v137 = v131 + 7;
        v138 = v130 + 2;
        do
        {
          v139 = *(v138 - 1) | (*(v138 - 2) << 8);
          v140 = v138[2] << 8;
          v141 = *v138;
          v138 += 8;
          v142 = *(v138 - 7) | ((v141 | (v139 << 8)) << 8);
          v143 = *(v138 - 3) | ((*(v138 - 4) | ((*(v138 - 5) | v140) << 8)) << 8);
          v144 = v143 ^ v129;
          v145 = v142 ^ (__ROR4__(v144, 15) + 1219 * __ROR4__(v144 ^ 0xB68EEDF9, 2)) ^ v132;
          v146 = __ROL4__(v145, 4) ^ (53745 * __ROR4__(v145 + 1232146951, 11)) ^ v144;
          v147 = (60921 * __ROR4__(v146 + 772733757, 8) - __ROR4__(v146, 16)) ^ v145;
          v148 = (__ROL4__(v147, 11) + 46734 * __ROL4__(v147 ^ 0x4C3, 4)) ^ v146;
          v149 = (1219 * __ROL4__(v148 ^ 0xB68E, 2) - __ROL4__(v148, 13)) ^ v147;
          v150 = (v149 >> 11) ^ (53745 * (v149 ^ 0xEDF9)) ^ v148;
          v151 = (v150 >> 12) ^ (60921 * __ROL4__(v150 - 53745, 4)) ^ v149;
          v152 = (1219 * (__ROR4__(v151, 11) - 46734)) ^ v150;
          v153 = (__ROR4__(v152, 1) + 1219 * __ROR4__(-1232146951 - v152, 14)) ^ v151;
          v154 = v153 ^ v152 ^ 0x677FE93A;
          v155 = (60921 * __ROL4__(v154 ^ 0xD1F104C3, 1) - (v154 >> 1)) ^ v153;
          v156 = (-772733757 - (v155 ^ 0xB68EEDF9)) ^ v154;
          v157 = (v156 >> 15) ^ (1219 * __ROL4__(v156 - 60921, 3)) ^ v155;
          v158 = (53745 * (v157 - 60921) - (v157 >> 13)) ^ v156;
          v159 = __ROR4__(v158, 11) ^ (60921 * __ROR4__(-772733757 - v158, 9)) ^ v157;
          v160 = (v159 + 772687023) ^ v158;
          v161 = (1219 * (v160 ^ 0xD1F1) - __ROR4__(v160, 7)) ^ v159;
          v162 = (53745 * __ROL4__(v161 ^ 0xB68E, 4) - __ROR4__(v161, 16)) ^ v160;
          v163 = (__ROR4__(v162, 4) + 60921 * __ROR4__(-772733757 - v162, 10)) ^ v161;
          v164 = __ROR4__(v163, 9) ^ (46734 * __ROR4__(v163 + 772733757, 4)) ^ v162;
          v165 = (1219 * __ROL4__(v164 ^ 0xB68EEDF9, 8) - __ROL4__(v164, 2)) ^ v163;
          v166 = (53745 * __ROR4__(-1232146951 - v165, 11) - __ROR4__(v165, 12)) ^ v164;
          v167 = (v166 >> 8) ^ (60921 * (v166 ^ 0xD1F1)) ^ v165;
          v771 = v136 ^ v167;
          v136 = v142;
          v907 = v133 ^ v167 ^ v166 ^ 0x677FE93A;
          v133 = v143;
          *(v137 - 4) = v771;
          v771 = __ROR4__(v771, 8);
          *v137 = v907;
          v137 += 8;
          v907 = __ROR4__(v907, 8);
          *(v137 - 13) = v771;
          v771 = __ROR4__(v771, 8);
          *(v137 - 9) = v907;
          v907 = __ROR4__(v907, 8);
          *(v137 - 14) = v771;
          v771 = __ROR4__(v771, 8);
          *(v137 - 10) = v907;
          v907 = __ROR4__(v907, 8);
          *(v137 - 15) = v771;
          *(v137 - 11) = v907;
          v132 = __ROR4__(v771, 8);
          v129 = __ROR4__(v907, 8);
          v771 = v132;
          v907 = v129;
          --v135;
        }
        while ( v135 );
        v123 = v767;
        v124 = (unsigned __int64)v764;
        v126 = (char *)v765;
      }
      *(_QWORD *)&v126[v124] = v127;
      v168 = v783;
      v891 = v783;
      lpMem = v126;
      v864 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v882 = 8LL;
      v884 = 160LL;
      v866 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
      v169 = GetProcessHeap();
      v170 = HeapAlloc(v169, 8u, 0x30uLL);
      v7 = 0LL;
      v171 = v170;
      if ( v170 )
      {
        *v170 = v168;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, v168);
        v7 = 0LL;
        if ( !v173 )
          goto LABEL_541;
        *((_QWORD *)v171 + 1) = v173;
        memcpy_0(v173, v126, v168);
        v171[4] = 160;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v175 )
          goto LABEL_541;
        *((_QWORD *)v171 + 3) = v175;
        *v175 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
        v175[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
        v175[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
        v175[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
        v175[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
        v175[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
        v175[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
        v175[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
        v175[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
        v175[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
        v171[8] = 8;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, 8uLL);
        v7 = 0LL;
        if ( v177 )
        {
          *((_QWORD *)v171 + 5) = v177;
          v123 = v171;
          *v177 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
          v178 = 0;
          v171 = 0LL;
        }
        else
        {
LABEL_541:
          v178 = -1073741801;
        }
        if ( v171 )
        {
          v395 = (void *)*((_QWORD *)v171 + 1);
          if ( v395 )
          {
            v396 = GetProcessHeap();
            HeapFree(v396, 0, v395);
            *((_QWORD *)v171 + 1) = 0LL;
          }
          v397 = (void *)*((_QWORD *)v171 + 3);
          if ( v397 )
          {
            v398 = GetProcessHeap();
            HeapFree(v398, 0, v397);
            *((_QWORD *)v171 + 3) = 0LL;
          }
          v399 = (void *)*((_QWORD *)v171 + 5);
          if ( v399 )
          {
            v400 = GetProcessHeap();
            HeapFree(v400, 0, v399);
            *((_QWORD *)v171 + 5) = 0LL;
          }
          v401 = GetProcessHeap();
          HeapFree(v401, 0, v171);
          v7 = 0LL;
        }
      }
      else
      {
        v178 = -1073741801;
      }
      if ( v178 >= 0 )
      {
        v826 = v123;
        v123 = 0LL;
      }
    }
    else
    {
      v178 = -1073741823;
    }
    v179 = lpMem;
    if ( lpMem )
    {
      v180 = GetProcessHeap();
      HeapFree(v180, 0, v179);
      v7 = 0LL;
      lpMem = 0LL;
    }
    if ( v123 )
    {
      v402 = (void *)v123[1];
      if ( v402 )
      {
        v403 = GetProcessHeap();
        HeapFree(v403, 0, v402);
        v123[1] = 0LL;
      }
      v404 = (void *)v123[3];
      if ( v404 )
      {
        v405 = GetProcessHeap();
        HeapFree(v405, 0, v404);
        v123[3] = 0LL;
      }
      v406 = (void *)v123[5];
      if ( v406 )
      {
        v407 = GetProcessHeap();
        HeapFree(v407, 0, v406);
        v123[5] = 0LL;
      }
      v408 = GetProcessHeap();
      HeapFree(v408, 0, v123);
      v7 = 0LL;
    }
    v114 = (int)v789;
  }
  else
  {
    v178 = -1073741811;
  }
  v16 = v178 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_332;
  v181 = (const void **)v826;
  LODWORD(dwBytes) = 4;
  v182 = RtlUIntAdd(4u, *(_DWORD *)v826, &dwBytes);
  if ( v182 < 0
    || (v182 = RtlUIntAdd(dwBytes, 4, &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 4), &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd(dwBytes, 4, &dwBytes), v182 < 0) )
  {
    v183 = v807;
  }
  else
  {
    v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 8), &dwBytes);
    v183 = v807;
    if ( v182 >= 0 )
      v183 = dwBytes;
    v807 = v183;
  }
  if ( v182 >= 0 )
  {
    v184 = v183;
    v185 = GetProcessHeap();
    v186 = HeapAlloc(v185, 8u, v184);
    v7 = 0LL;
    v187 = v186;
    if ( v186 )
    {
      dwBytes = (SIZE_T)v186;
      *v186 = *(_DWORD *)v181;
      v182 = RtlULongLongAdd((unsigned __int64)v186, 4LL, &dwBytes);
      if ( v182 >= 0 )
      {
        memcpy_0((void *)dwBytes, v181[1], *(unsigned int *)v181);
        v188 = RtlULongLongAdd(dwBytes, *(unsigned int *)v181, &dwBytes);
        v7 = 0LL;
        v182 = v188;
        if ( v188 >= 0 )
        {
          v189 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v181 + 4);
          v182 = RtlULongLongAdd(v189, 4LL, &dwBytes);
          if ( v182 >= 0 )
          {
            memcpy_0((void *)dwBytes, v181[3], *((unsigned int *)v181 + 4));
            v190 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 4), &dwBytes);
            v7 = 0LL;
            v182 = v190;
            if ( v190 >= 0 )
            {
              v191 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v181 + 8);
              v182 = RtlULongLongAdd(v191, 4LL, &dwBytes);
              if ( v182 >= 0 )
              {
                memcpy_0((void *)dwBytes, v181[5], *((unsigned int *)v181 + 8));
                v192 = RtlULongLongAdd(dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
                v7 = 0LL;
                v182 = v192;
                if ( v192 >= 0 )
                {
                  v114 = v807;
                  v790 = v187;
                  v187 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v187 )
      {
        v409 = GetProcessHeap();
        HeapFree(v409, 0, v187);
        v7 = 0LL;
      }
    }
    else
    {
      v182 = -1073741801;
    }
  }
  v16 = v182 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_332;
  v193 = (int)v7;
  v868 = (SIZE_T)v7;
  v839 = (int)v7;
  v832 = (int)v7;
  v883 = (SIZE_T)v7;
  v795 = 8;
  v194 = RtlUIntAdd(8u, v774, &v795);
  v16 = v194 | 0x10000000;
  if ( v194 >= 0 )
  {
    v196 = (v795 + 7) & 0xFFFFFFF8;
    if ( v196 < v795 )
    {
      v16 = -1073741675;
    }
    else
    {
      v818 = (v795 + 7) & 0xFFFFFFF8;
      v197 = RtlUIntAdd(v196, v195, &v818);
      v198 = v820;
      v16 = v197;
      if ( v197 >= 0 )
        v198 = v818;
      v820 = v198;
    }
    if ( v16 < 0 )
      goto LABEL_332;
    if ( *((unsigned __int8 **)&v766 + 1) == v7 || (unsigned int)v766 <= 1 )
      goto LABEL_560;
    v199 = (unsigned int *)*((_QWORD *)&v766 + 1);
    dwBytes = *((_QWORD *)&v766 + 1);
    do
    {
      v200 = *v199;
      v16 = RtlULongLongAdd((unsigned __int64)v199, 4LL, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_561;
      v16 = RtlULongLongAdd(dwBytes, v200, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_561;
      v199 = (unsigned int *)dwBytes;
    }
    while ( v201 == -1 );
    v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
LABEL_561:
      v7 = 0LL;
      goto LABEL_210;
    }
    v203 = dwBytes;
    v832 = v202;
    if ( !v202 )
      v203 = 0LL;
    v7 = 0LL;
    v868 = v203;
LABEL_210:
    if ( v16 < 0 )
      goto LABEL_332;
    if ( (unsigned int)v766 <= 2 )
    {
LABEL_560:
      v16 = -1073741811;
    }
    else
    {
      v204 = (unsigned int *)*((_QWORD *)&v766 + 1);
      dwBytes = *((_QWORD *)&v766 + 1);
      do
      {
        v205 = *v204;
        v16 = RtlULongLongAdd((unsigned __int64)v204, 4LL, &dwBytes);
        if ( v16 < 0 )
          goto LABEL_562;
        v16 = RtlULongLongAdd(dwBytes, v205, &dwBytes);
        if ( v16 < 0 )
          goto LABEL_562;
        v204 = (unsigned int *)dwBytes;
      }
      while ( (unsigned int)(v207 + 1) < 2 );
      v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
      if ( v16 < 0 )
      {
LABEL_562:
        v7 = 0LL;
        goto LABEL_220;
      }
      v209 = dwBytes;
      v210 = v208 == 0;
      v193 = v208;
      v7 = 0LL;
      if ( v210 )
        v209 = 0LL;
      v839 = v193;
      v883 = v209;
LABEL_220:
      if ( v16 < 0 )
        goto LABEL_332;
      LODWORD(dwBytes) = 4;
      v16 = RtlUIntAdd(4u, v206, &dwBytes);
      if ( v16 < 0
        || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0)
        || (v16 = RtlUIntAdd(dwBytes, v211, &dwBytes), v16 < 0)
        || (v16 = RtlUIntAdd(dwBytes, 4, &dwBytes), v16 < 0) )
      {
        v212 = v822;
      }
      else
      {
        v16 = RtlUIntAdd(dwBytes, v193, &dwBytes);
        v212 = v822;
        if ( v16 >= 0 )
          v212 = dwBytes;
        v822 = v212;
      }
      if ( v16 < 0 )
        goto LABEL_332;
      if ( v212 > 0x400000 )
      {
        v16 = -2147418113;
        goto LABEL_332;
      }
      v776 = v212;
    }
  }
  if ( v16 < 0 )
    goto LABEL_332;
  v213 = v776;
  v214 = (int)v7;
  v215 = GetProcessHeap();
  v216 = HeapAlloc(v215, 8u, v213);
  v7 = 0LL;
  if ( v216 )
  {
    v217 = v216;
    v799 = v216;
  }
  else
  {
    v217 = v799;
    v214 = -1073741801;
  }
  v16 = v214 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_332;
  v218 = v790;
  if ( !v790 || !v217 )
  {
    v16 = -2147024809;
    goto LABEL_332;
  }
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
  {
    v899 = v776;
    v897[0] = v218;
    v898 = v114;
    v897[1] = v217;
    v900 = 0;
    v220 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(134LL, v897, 32LL, 0LL);
    v222 = v776;
    v7 = 0LL;
    v16 = v220 | 0x10000000;
    if ( v220 >= 0 )
      v222 = v899;
    v776 = v222;
  }
  else
  {
    LastError = GetLastError();
    v7 = 0LL;
    v16 = LastError;
    if ( LastError > 0 )
      v16 = (unsigned __int16)LastError | 0x80070000;
    if ( v16 >= 0 )
      v16 = -2147467259;
    v222 = v776;
  }
  if ( v16 == -805306333 )
  {
    v16 = -2147024774;
    goto LABEL_332;
  }
  if ( v16 < 0 )
    goto LABEL_332;
  LODWORD(dwBytes) = 0;
  v223 = 0LL;
  v764 = v217;
  if ( v222 < 4 )
    goto LABEL_573;
  v224 = *v217;
  v225 = RtlULongLongAdd((unsigned __int64)v217, 4LL, &v764);
  if ( v225 < 0 )
    goto LABEL_278;
  v225 = RtlUIntAdd(0, v221, &dwBytes);
  if ( v225 < 0 )
    goto LABEL_278;
  if ( v226 - (int)dwBytes < v224 )
    goto LABEL_573;
  v767 = v764;
  v225 = RtlULongLongAdd((unsigned __int64)v764, v224, &v764);
  if ( v225 < 0 )
    goto LABEL_278;
  v225 = RtlUIntAdd(dwBytes, v221, &dwBytes);
  if ( v225 < 0 )
    goto LABEL_278;
  if ( v227 - (int)dwBytes < v228 )
    goto LABEL_573;
  v229 = *(unsigned int *)v764;
  v225 = RtlULongLongAdd((unsigned __int64)v764, v228, &v764);
  if ( v225 < 0 )
    goto LABEL_278;
  v225 = RtlUIntAdd(dwBytes, v221, &dwBytes);
  if ( v225 < 0 )
    goto LABEL_278;
  if ( v230 - (int)dwBytes < (unsigned int)v229 )
    goto LABEL_573;
  v765 = v764;
  v225 = RtlULongLongAdd((unsigned __int64)v764, (unsigned int)v229, &v764);
  if ( v225 < 0 )
    goto LABEL_278;
  v225 = RtlUIntAdd(dwBytes, v221, &dwBytes);
  if ( v225 < 0 )
    goto LABEL_278;
  if ( v231 - (int)dwBytes < v232 )
    goto LABEL_573;
  v233 = *(unsigned int *)v764;
  v225 = RtlULongLongAdd((unsigned __int64)v764, v232, &v764);
  if ( v225 < 0 )
    goto LABEL_278;
  v225 = RtlUIntAdd(dwBytes, v221, &dwBytes);
  if ( v225 < 0 )
    goto LABEL_278;
  if ( v234 - (int)dwBytes < (unsigned int)v233 )
    goto LABEL_573;
  v225 = RtlUIntAdd(dwBytes, v233, &dwBytes);
  if ( v225 < 0 )
    goto LABEL_278;
  if ( v235 != (_DWORD)dwBytes || v224 + (_DWORD)v233 + (_DWORD)v229 + 12LL != v235 )
  {
LABEL_573:
    v225 = -1073741762;
    goto LABEL_278;
  }
  v236 = GetProcessHeap();
  v237 = HeapAlloc(v236, 8u, 0x30uLL);
  v7 = 0LL;
  v238 = v237;
  if ( v237 )
  {
    v225 = 0;
    if ( v767 )
    {
      *(_DWORD *)v237 = v224;
      v239 = GetProcessHeap();
      v240 = HeapAlloc(v239, 8u, v224);
      v7 = 0LL;
      if ( !v240 )
        goto LABEL_575;
      v238[1] = v240;
      memcpy_0(v240, v767, v224);
      v7 = 0LL;
    }
    else
    {
      *(_DWORD *)v237 = 0;
      v237[1] = 0LL;
    }
    v241 = v765;
    if ( v765 )
    {
      *((_DWORD *)v238 + 4) = v229;
      v242 = GetProcessHeap();
      v243 = HeapAlloc(v242, 8u, v229);
      v7 = 0LL;
      if ( !v243 )
        goto LABEL_575;
      v238[3] = v243;
      v225 = 0;
      memcpy_0(v243, v241, v229);
      v7 = 0LL;
    }
    else
    {
      *((_DWORD *)v238 + 4) = 0;
      v238[3] = 0LL;
    }
    v244 = v764;
    if ( !v764 )
    {
      *((_DWORD *)v238 + 8) = 0;
      v238[5] = 0LL;
      goto LABEL_273;
    }
    *((_DWORD *)v238 + 8) = v233;
    v245 = GetProcessHeap();
    v246 = HeapAlloc(v245, 8u, v233);
    v7 = 0LL;
    if ( v246 )
    {
      v238[5] = v246;
      v225 = 0;
      memcpy_0(v246, v244, v233);
      v7 = 0LL;
LABEL_273:
      v223 = v238;
      v238 = 0LL;
      goto LABEL_274;
    }
LABEL_575:
    v225 = -1073741801;
LABEL_274:
    if ( v238 )
    {
      v411 = (void *)v238[1];
      if ( v411 )
      {
        v412 = GetProcessHeap();
        HeapFree(v412, 0, v411);
        v238[1] = 0LL;
      }
      v413 = (void *)v238[3];
      if ( v413 )
      {
        v414 = GetProcessHeap();
        HeapFree(v414, 0, v413);
        v238[3] = 0LL;
      }
      v415 = (void *)v238[5];
      if ( v415 )
      {
        v416 = GetProcessHeap();
        HeapFree(v416, 0, v415);
        v238[5] = 0LL;
      }
      v417 = GetProcessHeap();
      HeapFree(v417, 0, v238);
      v7 = 0LL;
    }
    goto LABEL_275;
  }
  v225 = -1073741801;
LABEL_275:
  if ( v225 >= 0 )
  {
    v801 = v223;
    v223 = 0LL;
  }
  if ( v223 )
  {
    v418 = (void *)v223[1];
    if ( v418 )
    {
      v419 = GetProcessHeap();
      HeapFree(v419, 0, v418);
      v223[1] = 0LL;
    }
    v420 = (void *)v223[3];
    if ( v420 )
    {
      v421 = GetProcessHeap();
      HeapFree(v421, 0, v420);
      v223[3] = 0LL;
    }
    v422 = (void *)v223[5];
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      v223[5] = 0LL;
    }
    v424 = GetProcessHeap();
    HeapFree(v424, 0, v223);
    v7 = 0LL;
  }
LABEL_278:
  v16 = v225 | 0x10000000;
  if ( v16 < 0 )
    goto LABEL_332;
  v247 = (DirectUI *)v7;
  v810 = (DirectUI *)v7;
  v248 = (int)v7;
  v857 = (unsigned __int64)v7;
  if ( !v801 || (v249 = (unsigned __int8 *)*((_QWORD *)v801 + 1), (v764 = v249) == 0LL) || *(_DWORD *)v801 == (_DWORD)v7 )
  {
    v248 = -1073741811;
    goto LABEL_300;
  }
  if ( *(_DWORD *)v801 )
  {
    v250 = *(unsigned int *)v801 - 8LL;
    v783 = v250;
    v251 = DirectUI::HAlloc((DirectUI *)v250, v221);
    v7 = 0LL;
    v767 = v251;
    v253 = (DirectUI *)v251;
    if ( v251 )
    {
      LOBYTE(v252) = 0;
      LOBYTE(dwBytes) = 0;
      v770 = 0;
      v254 = v249;
      v774 = 0;
      v255 = v251;
      v256 = 0;
      v257 = v250 & 7;
      if ( (v250 & 7) != 0 )
      {
        v905 = -1;
        v258 = 0;
        v425 = 0;
        v426 = 56;
        do
        {
          v427 = *v254;
          if ( v256 >= 4 )
            v258 |= v427 << v426;
          else
            v425 |= v427 << (v426 - 32);
          ++v254;
          ++v256;
          v426 -= 8;
        }
        while ( v256 < v257 );
        v774 = v425;
        v256 = v425 ^ 0xAC5CA58B;
        v428 = v258 ^ 0x3F9FDFBF;
        v770 = v425 ^ 0xAC5CA58B;
        v429 = 0;
        v905 = v258 ^ 0x3F9FDFBF;
        if ( (v250 & 7) != 0 )
        {
          do
          {
            if ( v429 >= 4 )
            {
              v428 = __ROL4__(v428, 8);
              *v255 = v428;
            }
            else
            {
              v256 = __ROL4__(v256, 8);
              *v255 = v256;
            }
            ++v255;
            ++v429;
          }
          while ( v429 < v257 );
          v256 = v770;
          v428 = v905;
        }
        v430 = v257 - 4;
        if ( v257 - 4 <= 0 )
        {
          v905 = 0;
          v259 = 0;
          if ( v430 < 0 )
          {
            v256 = (unsigned int)v256 >> (-8 * v430) << (-8 * v430);
            v770 = v256;
          }
        }
        else
        {
          v259 = v428 >> (8 * (4 - v430)) << (8 * (4 - v430));
          v905 = v259;
        }
      }
      else
      {
        v258 = -1;
        v905 = 0;
        v259 = 0;
      }
      v260 = v250 >> 3;
      if ( v250 >> 3 )
      {
        LODWORD(v252) = v774;
        v261 = v255 + 7;
        v262 = v254 + 2;
        do
        {
          v263 = *(v262 - 1) | (*(v262 - 2) << 8);
          v264 = v262[2] << 8;
          v265 = *v262;
          v262 += 8;
          v266 = *(v262 - 7) | ((v265 | (v263 << 8)) << 8);
          v267 = v266 ^ v256;
          v268 = *(v262 - 3) | ((*(v262 - 4) | ((*(v262 - 5) | v264) << 8)) << 8);
          v269 = v267 ^ v268 ^ v259 ^ 0x1DE43778;
          v270 = (__ROL4__(v269, 10) + 57313 * __ROL4__(v269 - 1285417113, 5)) ^ v267;
          v271 = (19613 * __ROR4__(v270 + 1366941665, 9) - __ROL4__(v270, 2)) ^ v269;
          v272 = (59545 * (v271 - 57313) - (v271 >> 13)) ^ v270;
          v273 = (20857 * __ROL4__(v272 ^ 0x4C9D, 6) - __ROL4__(v272, 2)) ^ v271;
          v274 = (1366941665 - (v273 ^ 0x4C9DE899)) ^ v272;
          v275 = (19613 * (v274 ^ 0xDFE1)) ^ __ROR4__(v274, 6) ^ v273;
          v276 = (__ROL4__(v275, 2) + 59545 * __ROR4__(v275 + 1366941665, 15)) ^ v274;
          v277 = (20857 * __ROR4__(v276 - 1285417113, 14) - __ROL4__(v276, 8)) ^ v275;
          v278 = __ROR4__(v277, 10) ^ (57313 * __ROR4__(v277 ^ 0x4C9DE899, 12)) ^ v276;
          v279 = (v278 >> 10) ^ (19613 * (v278 ^ 0x5179)) ^ v277;
          v280 = (57313 * __ROL4__(v279 + 1285417113, 6) - __ROL4__(v279, 4)) ^ (20857 * (__ROR4__(~v279, 5) + 59545)) ^ v278;
          v281 = (__ROL4__(v280, 2) + 19613 * __ROR4__(1366941665 - v280, 5)) ^ v279;
          v282 = (59545 * (v281 ^ 0x4C9D) - __ROR4__(v281, 5)) ^ v280;
          v283 = (20857 * (v282 - 57313) - (v282 >> 8)) ^ v281;
          v284 = (__ROL4__(v283, 4) + 57313 * __ROL4__(v283 - 1285417113, 11)) ^ v282;
          v285 = (__ROL4__(v284, 6) + 19613 * __ROR4__(v284 + 1366941665, 9)) ^ v283;
          v286 = (59545 * __ROL4__(v285 - 1366941665, 11) - __ROL4__(v285, 12)) ^ v284;
          v287 = (__ROR4__(v286, 8) + 20857 * __ROL4__(v286 ^ 0x4C9D, 1)) ^ v285;
          v288 = __ROL4__(v287, 15) ^ (57313 * __ROL4__(v287 - 1285417113, 3)) ^ v286;
          v289 = v288 ^ v287 ^ 0x1DE43778;
          v905 = v258 ^ v289;
          v258 = v268;
          v290 = (unsigned int)v252 ^ (59545 * (v289 ^ 0x5179)) ^ __ROR4__(v289, 8);
          v252 = (void *)v266;
          v770 = v290 ^ v288;
          *(v261 - 4) = v290 ^ v288;
          v770 = __ROR4__(v770, 8);
          *v261 = v905;
          v261 += 8;
          v905 = __ROR4__(v905, 8);
          *(v261 - 13) = v770;
          v770 = __ROR4__(v770, 8);
          *(v261 - 9) = v905;
          v905 = __ROR4__(v905, 8);
          *(v261 - 14) = v770;
          v770 = __ROR4__(v770, 8);
          *(v261 - 10) = v905;
          v905 = __ROR4__(v905, 8);
          *(v261 - 15) = v770;
          *(v261 - 11) = v905;
          v256 = __ROR4__(v770, 8);
          v259 = __ROR4__(v905, 8);
          v770 = v256;
          v905 = v259;
          --v260;
        }
        while ( v260 );
        LOBYTE(v252) = dwBytes;
        v250 = v783;
        v253 = (DirectUI *)v767;
      }
      v7 = 0LL;
      for ( j = 0LL; j < v250; ++j )
        LOBYTE(v252) = *((_BYTE *)v253 + j) ^ (unsigned __int8)v252;
      if ( (unsigned __int8)v252 == *(_QWORD *)((char *)v764 + v250) )
      {
        v247 = v253;
        v857 = v250;
        v810 = v253;
        v253 = 0LL;
        v292 = v248;
      }
      else
      {
        v247 = v810;
        v292 = -1073425151;
      }
      if ( v253 )
      {
        DirectUI::HFree(v253, v252);
        v247 = v810;
        v7 = 0LL;
      }
      if ( v292 >= 0 )
      {
        v775 = v247;
        v247 = 0LL;
        v810 = 0LL;
        v786 = v857;
        goto LABEL_298;
      }
    }
    else
    {
      v247 = v810;
    }
  }
  v248 = -1073741823;
LABEL_298:
  if ( v247 )
  {
    v431 = GetProcessHeap();
    HeapFree(v431, 0, v247);
    v7 = 0LL;
    v810 = 0LL;
  }
LABEL_300:
  v16 = v248 | 0x10000000;
  if ( v16 >= 0 )
  {
    LODWORD(dwBytes) = (_DWORD)v7;
    v767 = v775;
    if ( v786 >= 4 )
    {
      LODWORD(v765) = *(_DWORD *)v775;
      v294 = RtlULongLongAdd((unsigned __int64)v775, 4LL, &v767);
      if ( v294 < 0 )
        goto LABEL_331;
      v294 = RtlUIntAdd(0, v293, &dwBytes);
      if ( v294 < 0 )
        goto LABEL_331;
      if ( v786 - (unsigned int)dwBytes >= v296 )
      {
        v297 = *(unsigned int *)v767;
        v294 = RtlULongLongAdd((unsigned __int64)v767, v295, &v767);
        if ( v294 < 0 )
          goto LABEL_331;
        v294 = RtlUIntAdd(dwBytes, v298, &dwBytes);
        if ( v294 < 0 )
          goto LABEL_331;
        if ( v786 - (unsigned int)dwBytes >= (unsigned int)v297 )
        {
          v294 = RtlUIntAdd(dwBytes, v297, &dwBytes);
          if ( v294 < 0 )
            goto LABEL_331;
          v301 = v767;
          if ( (unsigned __int64)v786 + v299 >= (unsigned __int64)v767 + v297
            && v299 + v786 - v297 - (unsigned __int64)v767 < 8 )
          {
            v302 = v300;
            v294 = (int)v300;
            v303 = (unsigned int)v300;
            if ( !v767 )
              goto LABEL_323;
            v294 = RtlULongLongAdd((unsigned __int64)v767, (unsigned int)v297, &dwBytes);
            if ( v294 < 0 )
              goto LABEL_329;
            v305 = dwBytes;
            if ( (unsigned __int64)v301 < dwBytes )
            {
              do
              {
                v294 = RtlULongLongAdd((unsigned __int64)v304, 4LL, &v783);
                if ( v294 < 0 )
                  goto LABEL_331;
                if ( v783 > v307 )
                  goto LABEL_612;
                v308 = RtlUIntAdd(4u, *v306, &dwBytes);
                v294 = v308;
                if ( v308 >= 0 )
                  v310 = dwBytes;
                v830 = v310;
                if ( v308 < 0 )
                  goto LABEL_331;
                v294 = RtlULongLongAdd(v309, v310, &v767);
                if ( v294 < 0 )
                  goto LABEL_331;
                v304 = v767;
                if ( (unsigned __int64)v767 > v305 )
                  goto LABEL_612;
                ++v303;
              }
              while ( (unsigned __int64)v767 < v305 );
            }
            if ( v304 == (void *)v305 )
            {
LABEL_323:
              if ( (_DWORD)v297 )
              {
                v311 = GetProcessHeap();
                v302 = HeapAlloc(v311, 8u, v297);
                if ( !v302 )
                {
                  v294 = -1073741801;
                  goto LABEL_329;
                }
                v294 = 0;
              }
              if ( v301 )
                memcpy_0(v302, v301, v297);
              *((_QWORD *)&v787 + 1) = v302;
              *(_QWORD *)&v787 = __PAIR64__(v297, v303);
LABEL_329:
              if ( v294 < 0 || (_DWORD)v765 == (_DWORD)v787 )
                goto LABEL_331;
              goto LABEL_614;
            }
LABEL_612:
            v294 = -1073741811;
LABEL_331:
            v16 = v294 | 0x10000000;
            v7 = 0LL;
            goto LABEL_332;
          }
        }
      }
    }
LABEL_614:
    v294 = -1073741762;
    goto LABEL_331;
  }
LABEL_332:
  v312 = (void *)pcchLength;
  if ( pcchLength )
  {
    v313 = GetProcessHeap();
    HeapFree(v313, 0, v312);
    v7 = 0LL;
  }
  v314 = v826;
  if ( v826 )
  {
    v315 = (void *)*((_QWORD *)v826 + 1);
    if ( v315 )
    {
      v316 = GetProcessHeap();
      HeapFree(v316, 0, v315);
      v314[1] = 0LL;
    }
    v317 = (void *)v314[3];
    if ( v317 )
    {
      v318 = GetProcessHeap();
      HeapFree(v318, 0, v317);
      v314[3] = 0LL;
    }
    v319 = (void *)v314[5];
    if ( v319 )
    {
      v320 = GetProcessHeap();
      HeapFree(v320, 0, v319);
      v314[5] = 0LL;
    }
    v321 = GetProcessHeap();
    HeapFree(v321, 0, v314);
    v7 = 0LL;
    v826 = 0LL;
  }
  v322 = v790;
  if ( v790 )
  {
    v323 = GetProcessHeap();
    HeapFree(v323, 0, v322);
    v7 = 0LL;
  }
  v324 = v799;
  if ( v799 )
  {
    v325 = GetProcessHeap();
    HeapFree(v325, 0, v324);
    v7 = 0LL;
  }
  v326 = v801;
  if ( v801 )
  {
    v327 = (void *)*((_QWORD *)v801 + 1);
    if ( v327 )
    {
      v328 = GetProcessHeap();
      HeapFree(v328, 0, v327);
      v326[1] = 0LL;
    }
    v329 = (void *)v326[3];
    if ( v329 )
    {
      v330 = GetProcessHeap();
      HeapFree(v330, 0, v329);
      v326[3] = 0LL;
    }
    v331 = (void *)v326[5];
    if ( v331 )
    {
      v332 = GetProcessHeap();
      HeapFree(v332, 0, v331);
      v326[5] = 0LL;
    }
    v333 = GetProcessHeap();
    HeapFree(v333, 0, v326);
    v7 = 0LL;
  }
  v334 = v775;
  if ( v775 )
  {
    v335 = GetProcessHeap();
    HeapFree(v335, 0, v334);
    v7 = 0LL;
  }
  if ( v16 < 0 )
    goto LABEL_438;
  if ( !(_DWORD)v787 )
    goto LABEL_615;
  if ( *((unsigned __int8 **)&v787 + 1) == v7 || (unsigned int)v787 <= (unsigned int)v7 )
  {
    v16 = -1073741811;
  }
  else
  {
    dwBytes = *((_QWORD *)&v787 + 1);
    v16 = RtlULongLongAdd(*((unsigned __int64 *)&v787 + 1), 4LL, &dwBytes);
    if ( v16 < 0 )
    {
      v336 = v840;
      v337 = v889;
    }
    else
    {
      v337 = (int *)dwBytes;
      v840 = v336;
      if ( !v336 )
        v337 = (int *)v7;
      v889 = v337;
    }
    if ( v16 < 0 )
      goto LABEL_438;
    if ( v336 != 4 )
      goto LABEL_618;
    v794 = *v337;
  }
  if ( v16 < 0 )
    goto LABEL_438;
  v16 = v794;
  if ( v794 == -805306333 )
    v16 = -2147024774;
  v794 = v16;
  if ( v16 != -2147024774 && v16 < 0 )
    goto LABEL_438;
  if ( (_DWORD)v787 != 6 )
  {
LABEL_615:
    v16 = -1073425151;
    goto LABEL_438;
  }
  if ( *((unsigned __int8 **)&v787 + 1) == v7 )
  {
    v16 = -1073741811;
    goto LABEL_385;
  }
  v338 = *((_QWORD *)&v787 + 1);
  dwBytes = *((_QWORD *)&v787 + 1);
  do
  {
    v16 = RtlULongLongAdd(v338, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
      v7 = 0LL;
      goto LABEL_621;
    }
    v340 = RtlULongLongAdd(dwBytes, v339, &dwBytes);
    v7 = 0LL;
    v16 = v340;
    if ( v340 < 0 )
      goto LABEL_621;
    v338 = dwBytes;
  }
  while ( v341 == -1 );
  v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v16 < 0 )
  {
LABEL_621:
    v342 = v827;
    v343 = v872;
    goto LABEL_382;
  }
  v343 = (_QWORD *)dwBytes;
  v827 = v342;
  if ( !v342 )
    v343 = v7;
  v872 = v343;
LABEL_382:
  if ( v16 < 0 )
    goto LABEL_438;
  if ( v342 != 8 )
    goto LABEL_618;
  v887 = *v343;
LABEL_385:
  if ( v16 < 0 )
    goto LABEL_438;
  if ( *((unsigned __int8 **)&v787 + 1) == v7 )
  {
    v16 = -1073741811;
LABEL_398:
    if ( v16 < 0 )
      goto LABEL_438;
    if ( *((unsigned __int8 **)&v787 + 1) == v7 )
    {
      v16 = -1073741811;
      goto LABEL_438;
    }
    v350 = *((_QWORD *)&v787 + 1);
    dwBytes = *((_QWORD *)&v787 + 1);
    while ( 1 )
    {
      v16 = RtlULongLongAdd(v350, 4LL, &dwBytes);
      if ( v16 < 0 )
        break;
      v16 = RtlULongLongAdd(dwBytes, v351, &dwBytes);
      if ( v16 < 0 )
        break;
      v350 = dwBytes;
      if ( (unsigned int)(v352 + 1) >= 3 )
      {
        v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        if ( v16 >= 0 )
        {
          v354 = dwBytes;
          v834 = v353;
          if ( !v353 )
            v354 = 0LL;
          v874 = v354;
        }
        break;
      }
    }
    if ( v16 < 0 )
    {
LABEL_630:
      v7 = 0LL;
      goto LABEL_438;
    }
    v355 = (unsigned int *)*((_QWORD *)&v787 + 1);
    dwBytes = *((_QWORD *)&v787 + 1);
    do
    {
      v356 = *v355;
      v16 = RtlULongLongAdd((unsigned __int64)v355, 4LL, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_627;
      v16 = RtlULongLongAdd(dwBytes, v356, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_627;
      v355 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v357 + 1) < 4 );
    v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
LABEL_627:
      v358 = v842;
      v359 = v892;
      goto LABEL_417;
    }
    v359 = (unsigned int *)dwBytes;
    v842 = v358;
    if ( !v358 )
      v359 = 0LL;
    v892 = v359;
LABEL_417:
    if ( v16 < 0 )
    {
      v360 = v836;
    }
    else
    {
      if ( v358 != 4 )
        goto LABEL_628;
      v360 = *v359;
      v836 = *v359;
    }
    if ( v16 < 0 )
      goto LABEL_630;
    v361 = (unsigned int *)*((_QWORD *)&v787 + 1);
    dwBytes = *((_QWORD *)&v787 + 1);
    do
    {
      v362 = *v361;
      v16 = RtlULongLongAdd((unsigned __int64)v361, 4LL, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_632;
      v16 = RtlULongLongAdd(dwBytes, v362, &dwBytes);
      if ( v16 < 0 )
        goto LABEL_632;
      v361 = (unsigned int *)dwBytes;
    }
    while ( (unsigned int)(v365 + 1) < 5 );
    v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
LABEL_632:
      v366 = v846;
      v367 = v876;
      goto LABEL_429;
    }
    v367 = (_DWORD *)dwBytes;
    v846 = v366;
    if ( !v366 )
      v367 = 0LL;
    v876 = v367;
LABEL_429:
    if ( v16 < 0 )
    {
      v368 = v824;
LABEL_432:
      if ( v16 >= 0 )
      {
        if ( v861 == v887 )
        {
          v816 = v828;
          v814 = v360;
          v805 = v368;
          if ( v360 <= 4 && v363 <= 4 )
          {
            memcpy_0(v851, v364, v363);
            v7 = 0LL;
            if ( v794 )
              v16 = v794;
            goto LABEL_438;
          }
          v16 = -2147024774;
        }
        else
        {
          v16 = -1073425151;
        }
      }
      goto LABEL_630;
    }
    if ( v366 == 4 )
    {
      v368 = *v367;
      v824 = *v367;
      goto LABEL_432;
    }
LABEL_628:
    v16 = -1073741789;
    goto LABEL_630;
  }
  v344 = *((_QWORD *)&v787 + 1);
  dwBytes = *((_QWORD *)&v787 + 1);
  do
  {
    v16 = RtlULongLongAdd(v344, 4LL, &dwBytes);
    if ( v16 < 0 )
    {
      v7 = 0LL;
      goto LABEL_624;
    }
    v346 = RtlULongLongAdd(dwBytes, v345, &dwBytes);
    v7 = 0LL;
    v16 = v346;
    if ( v346 < 0 )
      goto LABEL_624;
    v344 = dwBytes;
  }
  while ( (unsigned int)(v347 + 1) < 2 );
  v16 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
  if ( v16 < 0 )
  {
LABEL_624:
    v348 = v848;
    v349 = v885;
    goto LABEL_395;
  }
  v349 = (_DWORD *)dwBytes;
  v848 = v348;
  if ( !v348 )
    v349 = v7;
  v885 = v349;
LABEL_395:
  if ( v16 >= 0 )
  {
    if ( v348 == 4 )
    {
      v828 = *v349;
      goto LABEL_398;
    }
LABEL_618:
    v16 = -1073741789;
  }
LABEL_438:
  v3 = v761;
LABEL_439:
  v4 = v763;
LABEL_440:
  v369 = (void *)*((_QWORD *)&v766 + 1);
  *(_QWORD *)&v766 = 0LL;
  if ( *((_QWORD *)&v766 + 1) )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    v7 = 0LL;
    *((_QWORD *)&v766 + 1) = 0LL;
  }
  v371 = (void *)*((_QWORD *)&v787 + 1);
  *(_QWORD *)&v787 = 0LL;
  if ( *((_QWORD *)&v787 + 1) )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v371);
    v7 = 0LL;
    *((_QWORD *)&v787 + 1) = 0LL;
  }
  if ( v3 )
  {
    v373 = GetProcessHeap();
    HeapFree(v373, 0, v3);
    v7 = 0LL;
  }
  if ( v4 )
  {
    v374 = GetProcessHeap();
    HeapFree(v374, 0, v4);
    v7 = 0LL;
  }
  if ( v16 < 0 )
    goto LABEL_459;
  if ( v805 == (_DWORD)v7 )
    goto LABEL_450;
  v762 = v7;
  *(_QWORD *)((char *)&v773 + 4) = 0LL;
  v432 = v7;
  HIDWORD(v773) = 0;
  v433 = v7;
  *(_QWORD *)((char *)&v811 + 4) = 0LL;
  HIDWORD(v811) = 0;
  LODWORD(v773) = (_DWORD)v7;
  LODWORD(v811) = (_DWORD)v7;
  v849 = (int)v7;
  v878 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  v852 = 160LL;
  v434 = GetProcessHeap();
  v435 = HeapAlloc(v434, 8u, 0xA0uLL);
  v7 = 0LL;
  v436 = v435;
  if ( !v435 )
    goto LABEL_1031;
  memcpy_0(v435, v878, v852);
  v437 = (unsigned int)v852;
  v432 = v436;
  v764 = v436;
  v860 = 8LL;
  v881 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v438 = GetProcessHeap();
  v439 = (unsigned __int8 *)HeapAlloc(v438, 8u, 8uLL);
  v7 = 0LL;
  v440 = v439;
  if ( !v439 )
    goto LABEL_1030;
  memcpy_0(v439, v881, v860);
  v441 = v860;
  v762 = v440;
  v880 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v765) < 0 )
    goto LABEL_679;
  v796 = (int)v765;
  if ( (int)RtlUIntAdd(0, (int)v765, &dwBytes) < 0 )
    goto LABEL_679;
  if ( (int)RtlUIntAdd(v442, v437, &v765) < 0 )
    goto LABEL_679;
  v796 = (int)v765;
  v443 = RtlUIntAdd(dwBytes, (int)v765, &dwBytes);
  if ( (v445 | v443) < 0 )
    goto LABEL_679;
  if ( (int)RtlUIntAdd(v444, v441, &v765) < 0 )
    goto LABEL_679;
  v796 = (int)v765;
  v446 = RtlUIntAdd(dwBytes, (int)v765, &dwBytes);
  if ( (v448 | v446) < 0 )
    goto LABEL_679;
  if ( (int)RtlUIntAdd(v447, (int)v7 + 8, &v765) < 0 )
    goto LABEL_679;
  v796 = (int)v765;
  v449 = RtlUIntAdd(dwBytes, (int)v765, &dwBytes);
  if ( (v450 | v449) < 0 )
    goto LABEL_679;
  DWORD1(v773) = dwBytes;
  v451 = dwBytes;
  v452 = GetProcessHeap();
  v453 = HeapAlloc(v452, 8u, v451);
  v7 = 0LL;
  if ( !v453 )
    goto LABEL_679;
  *((_QWORD *)&v773 + 1) = v453;
  LODWORD(v773) = 0;
  v454 = 4;
  v821 = 4;
  if ( &v821 )
  {
    v455 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &v779);
    if ( v455 >= 0 && v456 + 2 <= (unsigned int *)((char *)v456 + DWORD1(v773)) )
    {
      v457 = v779;
      *v456 = v454;
      *v457 = v821;
      LODWORD(v773) = v773 + 1;
      goto LABEL_651;
    }
    goto LABEL_679;
  }
  v455 = -1073741811;
LABEL_651:
  if ( v455 < 0 )
  {
LABEL_679:
    v432 = v436;
    v433 = v440;
    goto LABEL_1031;
  }
  if ( !(_DWORD)v437 )
  {
    v463 = -1073741811;
    goto LABEL_665;
  }
  if ( *((unsigned __int8 **)&v773 + 1) != v7 )
  {
    v458 = (int *)*((_QWORD *)&v773 + 1);
    v775 = (LPVOID)*((_QWORD *)&v773 + 1);
    if ( (_DWORD)v773 )
    {
      while ( (int)RtlUIntAdd(4u, *v458, &dwBytes) >= 0 )
      {
        v829 = dwBytes;
        if ( (int)RtlULongLongAdd(v459, (unsigned int)dwBytes, &v775) < 0 )
        {
LABEL_678:
          v7 = 0LL;
          goto LABEL_679;
        }
        v458 = (int *)v775;
        if ( v460 + 1 >= (unsigned int)v773 )
          goto LABEL_661;
      }
      goto LABEL_1040;
    }
LABEL_661:
    v461 = RtlULongLongAdd((unsigned __int64)v458, 4LL, &v779);
    v7 = 0LL;
    v463 = v461;
    if ( v461 < 0 || (unsigned __int64)v462 + v437 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
      goto LABEL_679;
    v464 = v779;
    *v462 = v437;
    memcpy_0(v464, v436, v437);
    LODWORD(v773) = v773 + 1;
    v7 = 0LL;
    v454 = 4;
LABEL_665:
    if ( v463 < 0 )
      goto LABEL_679;
    goto LABEL_666;
  }
  if ( (int)RtlUIntAdd(v454, v437, &dwBytes) < 0 )
    goto LABEL_679;
  v829 = dwBytes;
  if ( (int)RtlUIntAdd(DWORD1(v773), dwBytes, (_DWORD *)&v773 + 1) < 0 )
    goto LABEL_679;
  LODWORD(v773) = v773 + 1;
LABEL_666:
  if ( !v441 )
  {
    v471 = -1073741811;
    goto LABEL_681;
  }
  if ( *((unsigned __int8 **)&v773 + 1) != v7 )
  {
    v466 = (int *)*((_QWORD *)&v773 + 1);
    v775 = (LPVOID)*((_QWORD *)&v773 + 1);
    if ( (_DWORD)v773 )
    {
      while ( (int)RtlUIntAdd(4u, *v466, &dwBytes) >= 0 )
      {
        v831 = dwBytes;
        if ( (int)RtlULongLongAdd(v467, (unsigned int)dwBytes, &v775) < 0 )
          goto LABEL_678;
        v466 = (int *)v775;
        if ( v468 + 1 >= (unsigned int)v773 )
          goto LABEL_675;
      }
      goto LABEL_1040;
    }
LABEL_675:
    v469 = RtlULongLongAdd((unsigned __int64)v466, 4LL, &v779);
    v7 = 0LL;
    v471 = v469;
    if ( v469 < 0 || (unsigned __int64)v470 + v441 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
      goto LABEL_679;
    v472 = v779;
    *v470 = v441;
    memcpy_0(v472, v440, v441);
    LODWORD(v773) = v773 + 1;
    v7 = 0LL;
LABEL_681:
    if ( v471 < 0 )
      goto LABEL_679;
    v465 = 4;
    goto LABEL_683;
  }
  if ( (int)RtlUIntAdd(v454, v441, &dwBytes) < 0 )
    goto LABEL_679;
  v831 = dwBytes;
  if ( (int)RtlUIntAdd(DWORD1(v773), dwBytes, (_DWORD *)&v773 + 1) < 0 )
    goto LABEL_679;
  LODWORD(v773) = v773 + 1;
LABEL_683:
  v854 = v880;
  if ( !&v854 )
  {
    v476 = -1073741811;
    goto LABEL_696;
  }
  if ( *((unsigned __int8 **)&v773 + 1) != v7 )
  {
    v473 = (int *)*((_QWORD *)&v773 + 1);
    v775 = (LPVOID)*((_QWORD *)&v773 + 1);
    if ( (_DWORD)v773 )
    {
      while ( (int)RtlUIntAdd(4u, *v473, &dwBytes) >= 0 )
      {
        v833 = dwBytes;
        if ( (int)RtlULongLongAdd(v474, (unsigned int)dwBytes, &v775) < 0 )
          break;
        v473 = (int *)v775;
        if ( v475 + 1 >= (unsigned int)v773 )
          goto LABEL_692;
      }
LABEL_1040:
      v432 = v436;
      v433 = v440;
      v7 = 0LL;
      goto LABEL_1031;
    }
LABEL_692:
    v476 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v779);
    v7 = 0LL;
    if ( v476 < 0 || (unsigned __int64)(v477 + 3) > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
      goto LABEL_679;
    v478 = v779;
    *v477 = 8;
    *v478 = v854;
    LODWORD(v773) = v773 + 1;
LABEL_696:
    if ( v476 < 0 )
      goto LABEL_679;
    goto LABEL_697;
  }
  if ( (int)RtlUIntAdd(v465, 8, &dwBytes) < 0 )
    goto LABEL_679;
  v833 = dwBytes;
  if ( (int)RtlUIntAdd(DWORD1(v773), dwBytes, (_DWORD *)&v773 + 1) < 0 )
    goto LABEL_679;
  LODWORD(v773) = v773 + 1;
LABEL_697:
  if ( (int)RtlUIntAdd(v465, v465, &dwBytes) < 0 )
    goto LABEL_679;
  v841 = dwBytes;
  LODWORD(v763) = dwBytes;
  if ( (int)RtlUIntAdd(v479, 8, &dwBytes) < 0 )
    goto LABEL_679;
  v841 = dwBytes;
  if ( (int)RtlUIntAdd(v480, dwBytes, &v763) < 0 )
    goto LABEL_679;
  v481 = v7;
  v825 = v7;
  v767 = v7;
  v482 = (unsigned int)v7;
  v775 = v7;
  v483 = v7;
  LODWORD(v765) = (_DWORD)v7;
  v793 = v7;
  v777 = (unsigned int)v7;
  v801 = v7;
  v799 = v7;
  v785 = (unsigned int)v7;
  v858 = __rdtsc();
  v781 = 8;
  v485 = RtlUIntAdd(8u, SDWORD1(v773), &v781);
  if ( v485 >= 0 )
  {
    v486 = (v781 + 7) & 0xFFFFFFF8;
    if ( v486 >= v781 )
    {
      v781 = (v781 + 7) & 0xFFFFFFF8;
      v487 = v486;
      v488 = GetProcessHeap();
      v489 = (char *)HeapAlloc(v488, 8u, v487);
      v7 = 0LL;
      v490 = v489;
      if ( v489 )
      {
        dwBytes = (SIZE_T)v489;
        *(_DWORD *)v489 = v773;
        v485 = RtlULongLongAdd((unsigned __int64)v489, 4LL, &dwBytes);
        if ( v485 >= 0 )
        {
          v491 = dwBytes;
          *(_DWORD *)dwBytes = DWORD1(v773);
          v485 = RtlULongLongAdd(v491, v484, &dwBytes);
          if ( v485 >= 0 )
          {
            *(_QWORD *)&v490[v781 - 8] = v858;
            memcpy_0((void *)dwBytes, *((const void **)&v773 + 1), DWORD1(v773));
            v482 = v781;
            v7 = 0LL;
            v767 = v490;
            v490 = 0LL;
          }
        }
        if ( v490 )
        {
          v492 = GetProcessHeap();
          HeapFree(v492, 0, v490);
          v7 = 0LL;
        }
        v481 = (unsigned __int8 *)v767;
      }
      else
      {
        v485 = -1073741801;
        v481 = v483;
      }
    }
    else
    {
      v485 = -1073741675;
    }
  }
  v493 = v485 | 0x10000000;
  if ( v493 < 0 )
    goto LABEL_986;
  v867 = (__int64 *)v7;
  v494 = v7;
  v869 = (__int64)v7;
  v871 = v7;
  v873 = (__int64)v7;
  v835 = v7;
  v865 = (SIZE_T)v7;
  v783 = (SIZE_T)v7;
  if ( v481 )
  {
    v496 = v482;
    pcchLength = v482;
    if ( v482
      && (v778 = v482 + 8LL, v497 = DirectUI::HAlloc((DirectUI *)v778, v484),
                             v7 = 0LL,
                             v790 = v497,
                             (v498 = v497) != 0LL) )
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
      v772 = 0;
      v768 = -1;
      v502 = v481;
      LODWORD(v789) = 0;
      v503 = v497;
      v774 = 0;
      v504 = 0;
      v505 = v496 & 7;
      if ( (v496 & 7) != 0 )
      {
        LODWORD(v789) = 0;
        v774 = 0;
        v506 = 0;
        v507 = 56;
        do
        {
          v508 = *v502;
          if ( v504 >= 4 )
          {
            v509 = v774;
            v506 |= v508 << v507;
          }
          else
          {
            v509 = (v508 << (v507 - 32)) | v774;
            v774 = v509;
          }
          ++v502;
          ++v504;
          v507 -= 8;
        }
        while ( v504 < v505 );
        LODWORD(v789) = v506;
        v504 = v509 ^ 0xE50112F9;
        v510 = v506 ^ 0x654C284A;
        v772 = v509 ^ 0xE50112F9;
        v768 = v506 ^ 0x654C284A;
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
          v504 = v772;
          v510 = v768;
        }
        v512 = v505 - 4;
        if ( v505 - 4 <= 0 )
        {
          v768 = 0;
          v501 = 0;
          if ( v512 < 0 )
          {
            v504 = (unsigned int)v504 >> (-8 * v512) << (-8 * v512);
            v772 = v504;
          }
        }
        else
        {
          v501 = v510 >> (8 * (4 - v512)) << (8 * (4 - v512));
          v768 = v501;
        }
      }
      v513 = v496 >> 3;
      if ( v496 >> 3 )
      {
        v514 = (int)v789;
        v515 = v503 + 7;
        v516 = v774;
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
          v772 = v516 ^ v545;
          v516 = v518;
          v768 = v514 ^ v545 ^ v544 ^ 0x677FE93A;
          v514 = v521;
          *(v515 - 4) = v772;
          v772 = __ROR4__(v772, 8);
          *v515 = v768;
          v515 += 8;
          v768 = __ROR4__(v768, 8);
          *(v515 - 13) = v772;
          v772 = __ROR4__(v772, 8);
          *(v515 - 9) = v768;
          v768 = __ROR4__(v768, 8);
          *(v515 - 14) = v772;
          v772 = __ROR4__(v772, 8);
          *(v515 - 10) = v768;
          v768 = __ROR4__(v768, 8);
          *(v515 - 15) = v772;
          *(v515 - 11) = v768;
          v504 = __ROR4__(v772, 8);
          v501 = __ROR4__(v768, 8);
          v772 = v504;
          v768 = v501;
          --v513;
        }
        while ( v513 );
        v499 = dwBytes;
        v494 = (_QWORD *)v783;
        v496 = pcchLength;
        v498 = (char *)v790;
      }
      *(_QWORD *)&v498[v496] = v499;
      v546 = v778;
      v865 = v778;
      v835 = v498;
      v867 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
      v869 = 8LL;
      v873 = 160LL;
      v871 = (unsigned __int8 *)`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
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
          goto LABEL_745;
        *((_QWORD *)v549 + 1) = v551;
        memcpy_0(v551, v498, v546);
        v549[4] = 160;
        v552 = GetProcessHeap();
        v553 = HeapAlloc(v552, 8u, 0xA0uLL);
        v7 = 0LL;
        if ( !v553 )
          goto LABEL_745;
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
LABEL_745:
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
      v483 = (unsigned __int8 *)v793;
      if ( v495 >= 0 )
      {
        v825 = v494;
        v494 = 0LL;
      }
    }
    else
    {
      v495 = -1073741823;
    }
    v563 = v835;
    if ( v835 )
    {
      v564 = GetProcessHeap();
      HeapFree(v564, 0, v563);
      v7 = 0LL;
      v835 = 0LL;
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
    goto LABEL_986;
  v572 = (const void **)v825;
  LODWORD(dwBytes) = 4;
  v573 = RtlUIntAdd(4u, *(_DWORD *)v825, &dwBytes);
  if ( v573 < 0
    || (v573 = RtlUIntAdd(dwBytes, 4, &dwBytes), v573 < 0)
    || (v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 4), &dwBytes), v573 < 0)
    || (v573 = RtlUIntAdd(dwBytes, 4, &dwBytes), v573 < 0) )
  {
    v574 = v802;
  }
  else
  {
    v573 = RtlUIntAdd(dwBytes, *((_DWORD *)v572 + 8), &dwBytes);
    v574 = v802;
    if ( v573 >= 0 )
      v574 = dwBytes;
    v802 = v574;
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
                  v775 = v578;
                  v578 = 0LL;
                  LODWORD(v765) = v802;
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
    goto LABEL_986;
  v585 = (int)v7;
  v875 = (SIZE_T)v7;
  v845 = (int)v7;
  v843 = (int)v7;
  v877 = (SIZE_T)v7;
  v804 = 8;
  v586 = RtlUIntAdd(8u, (int)v763, &v804);
  v493 = v586 | 0x10000000;
  if ( v586 >= 0 )
  {
    v588 = (v804 + 7) & 0xFFFFFFF8;
    if ( v588 >= v804 )
    {
      v815 = (v804 + 7) & 0xFFFFFFF8;
      v589 = RtlUIntAdd(v588, v587, &v815);
      v590 = v817;
      v493 = v589;
      if ( v589 >= 0 )
        v590 = v815;
      v817 = v590;
    }
    else
    {
      v493 = -1073741675;
    }
    if ( v493 < 0 )
      goto LABEL_986;
    if ( *((unsigned __int8 **)&v773 + 1) == v7 || (unsigned int)v773 <= 1 )
    {
      v493 = -1073741811;
    }
    else
    {
      v591 = (unsigned int *)*((_QWORD *)&v773 + 1);
      dwBytes = *((_QWORD *)&v773 + 1);
      do
      {
        v592 = *v591;
        v493 = RtlULongLongAdd((unsigned __int64)v591, 4LL, &dwBytes);
        if ( v493 < 0 )
          goto LABEL_807;
        v493 = RtlULongLongAdd(dwBytes, v592, &dwBytes);
        if ( v493 < 0 )
          goto LABEL_807;
        v591 = (unsigned int *)dwBytes;
      }
      while ( v593 == -1 );
      v493 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
      if ( v493 < 0 )
      {
LABEL_807:
        v7 = 0LL;
        goto LABEL_808;
      }
      v595 = dwBytes;
      v843 = v594;
      if ( !v594 )
        v595 = 0LL;
      v7 = 0LL;
      v875 = v595;
LABEL_808:
      if ( v493 >= 0 )
      {
        if ( (unsigned int)v773 <= 2 )
        {
          v493 = -1073741811;
          goto LABEL_811;
        }
        v600 = (unsigned int *)*((_QWORD *)&v773 + 1);
        dwBytes = *((_QWORD *)&v773 + 1);
        do
        {
          v601 = *v600;
          v493 = RtlULongLongAdd((unsigned __int64)v600, 4LL, &dwBytes);
          if ( v493 < 0 )
            goto LABEL_822;
          v493 = RtlULongLongAdd(dwBytes, v601, &dwBytes);
          if ( v493 < 0 )
            goto LABEL_822;
          v600 = (unsigned int *)dwBytes;
        }
        while ( (unsigned int)(v603 + 1) < 2 );
        v493 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
        if ( v493 < 0 )
        {
LABEL_822:
          v7 = 0LL;
          goto LABEL_823;
        }
        v605 = dwBytes;
        v210 = v604 == 0;
        v585 = v604;
        v7 = 0LL;
        if ( v210 )
          v605 = 0LL;
        v845 = v585;
        v877 = v605;
LABEL_823:
        if ( v493 >= 0 )
        {
          LODWORD(dwBytes) = 4;
          v493 = RtlUIntAdd(4u, v602, &dwBytes);
          if ( v493 < 0
            || (v493 = RtlUIntAdd(dwBytes, 4, &dwBytes), v493 < 0)
            || (v493 = RtlUIntAdd(dwBytes, v606, &dwBytes), v493 < 0)
            || (v493 = RtlUIntAdd(dwBytes, 4, &dwBytes), v493 < 0) )
          {
            v607 = v819;
          }
          else
          {
            v493 = RtlUIntAdd(dwBytes, v585, &dwBytes);
            v607 = v819;
            if ( v493 >= 0 )
              v607 = dwBytes;
            v819 = v607;
          }
          if ( v493 >= 0 )
          {
            if ( v607 <= 0x400000 )
            {
              v777 = v607;
              goto LABEL_811;
            }
            v493 = -2147418113;
          }
        }
        goto LABEL_986;
      }
    }
  }
LABEL_811:
  if ( v493 >= 0 )
  {
    v596 = v777;
    v597 = (int)v7;
    v598 = GetProcessHeap();
    v599 = (unsigned __int8 *)HeapAlloc(v598, 8u, v596);
    v7 = 0LL;
    if ( v599 )
    {
      v483 = v599;
      v793 = v599;
    }
    else
    {
      v597 = -1073741801;
    }
    v493 = v597 | 0x10000000;
    if ( v493 >= 0 )
    {
      v608 = v775;
      if ( !v775 || !v483 )
      {
        v493 = -2147024809;
        goto LABEL_986;
      }
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
        && (v609 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
      {
        v894 = (int)v765;
        v895 = v777;
        v893[0] = v608;
        v893[1] = v483;
        v896 = 0;
        v610 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v609)(134LL, v893, 32LL, 0LL);
        v612 = v777;
        v7 = 0LL;
        v493 = v610 | 0x10000000;
        if ( v610 >= 0 )
          v612 = v895;
        v777 = v612;
      }
      else
      {
        v613 = GetLastError();
        v7 = 0LL;
        v493 = v613;
        if ( v613 > 0 )
          v493 = (unsigned __int16)v613 | 0x80070000;
        if ( v493 >= 0 )
          v493 = -2147467259;
        v612 = v777;
      }
      if ( v493 == -805306333 )
      {
        v493 = -2147024774;
        goto LABEL_986;
      }
      if ( v493 >= 0 )
      {
        LODWORD(dwBytes) = 0;
        v614 = 0LL;
        v763 = v483;
        if ( v612 < 4 )
        {
          v615 = -1073741762;
          goto LABEL_910;
        }
        LODWORD(v765) = *(_DWORD *)v483;
        v615 = RtlULongLongAdd((unsigned __int64)v483, 4LL, &v763);
        if ( v615 < 0 || (v615 = RtlUIntAdd(0, v611, &dwBytes), v615 < 0) )
        {
LABEL_909:
          v7 = 0LL;
        }
        else
        {
          if ( v616 - (int)dwBytes < (unsigned int)v617 )
            goto LABEL_876;
          v790 = v763;
          pcchLength = v617;
          v615 = RtlULongLongAdd((unsigned __int64)v763, (unsigned int)v617, &v763);
          if ( v615 < 0 )
            goto LABEL_909;
          v615 = RtlUIntAdd(dwBytes, v611, &dwBytes);
          if ( v615 < 0 )
            goto LABEL_909;
          if ( (unsigned int)(v618 - dwBytes) < 4 )
            goto LABEL_876;
          v619 = *(unsigned int *)v763;
          v615 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
          if ( v615 < 0 )
            goto LABEL_909;
          v615 = RtlUIntAdd(dwBytes, v611, &dwBytes);
          if ( v615 < 0 )
            goto LABEL_909;
          if ( v620 - (int)dwBytes < (unsigned int)v619 )
            goto LABEL_876;
          v789 = v763;
          v615 = RtlULongLongAdd((unsigned __int64)v763, (unsigned int)v619, &v763);
          if ( v615 < 0 )
            goto LABEL_909;
          v615 = RtlUIntAdd(dwBytes, v611, &dwBytes);
          if ( v615 < 0 )
            goto LABEL_909;
          if ( (unsigned int)(v621 - dwBytes) < 4 )
            goto LABEL_876;
          v622 = *(unsigned int *)v763;
          v615 = RtlULongLongAdd((unsigned __int64)v763, 4LL, &v763);
          if ( v615 < 0 )
            goto LABEL_909;
          v615 = RtlUIntAdd(dwBytes, v611, &dwBytes);
          if ( v615 < 0 )
            goto LABEL_909;
          if ( v623 - (int)dwBytes < (unsigned int)v622 )
            goto LABEL_876;
          v615 = RtlUIntAdd(dwBytes, v622, &dwBytes);
          if ( v615 < 0 )
            goto LABEL_909;
          if ( v624 != (_DWORD)dwBytes || (unsigned int)(v625 + v622 + v619) + 12LL != v624 )
          {
LABEL_876:
            v615 = -1073741762;
            goto LABEL_909;
          }
          v626 = GetProcessHeap();
          v627 = HeapAlloc(v626, 8u, 0x30uLL);
          v7 = 0LL;
          v628 = v627;
          if ( !v627 )
          {
            v615 = -1073741801;
            goto LABEL_899;
          }
          v615 = 0;
          if ( v790 )
          {
            *(_DWORD *)v627 = (_DWORD)v765;
            v629 = GetProcessHeap();
            v630 = HeapAlloc(v629, 8u, pcchLength);
            v7 = 0LL;
            if ( v630 )
            {
              v628[1] = v630;
              memcpy_0(v630, v790, pcchLength);
              v7 = 0LL;
              goto LABEL_882;
            }
LABEL_880:
            v615 = -1073741801;
          }
          else
          {
            *(_DWORD *)v627 = 0;
            v627[1] = 0LL;
LABEL_882:
            if ( v789 )
            {
              *((_DWORD *)v628 + 4) = v619;
              v631 = GetProcessHeap();
              v632 = HeapAlloc(v631, 8u, v619);
              v7 = 0LL;
              if ( !v632 )
                goto LABEL_880;
              v628[3] = v632;
              v615 = 0;
              memcpy_0(v632, v789, v619);
              v7 = 0LL;
            }
            else
            {
              *((_DWORD *)v628 + 4) = 0;
              v628[3] = 0LL;
            }
            v633 = v763;
            if ( v763 )
            {
              *((_DWORD *)v628 + 8) = v622;
              v634 = GetProcessHeap();
              v635 = HeapAlloc(v634, 8u, v622);
              v7 = 0LL;
              if ( !v635 )
                goto LABEL_880;
              v628[5] = v635;
              v615 = 0;
              memcpy_0(v635, v633, v622);
              v7 = 0LL;
            }
            else
            {
              *((_DWORD *)v628 + 8) = 0;
              v628[5] = 0LL;
            }
            v614 = v628;
            v628 = 0LL;
          }
          if ( v628 )
          {
            v636 = (void *)v628[1];
            if ( v636 )
            {
              v637 = GetProcessHeap();
              HeapFree(v637, 0, v636);
              v628[1] = 0LL;
            }
            v638 = (void *)v628[3];
            if ( v638 )
            {
              v639 = GetProcessHeap();
              HeapFree(v639, 0, v638);
              v628[3] = 0LL;
            }
            v640 = (void *)v628[5];
            if ( v640 )
            {
              v641 = GetProcessHeap();
              HeapFree(v641, 0, v640);
              v628[5] = 0LL;
            }
            v642 = GetProcessHeap();
            HeapFree(v642, 0, v628);
            v7 = 0LL;
          }
LABEL_899:
          if ( v615 >= 0 )
          {
            v801 = v614;
            v614 = 0LL;
          }
          if ( v614 )
          {
            v643 = (void *)v614[1];
            if ( v643 )
            {
              v644 = GetProcessHeap();
              HeapFree(v644, 0, v643);
              v614[1] = 0LL;
            }
            v645 = (void *)v614[3];
            if ( v645 )
            {
              v646 = GetProcessHeap();
              HeapFree(v646, 0, v645);
              v614[3] = 0LL;
            }
            v647 = (void *)v614[5];
            if ( v647 )
            {
              v648 = GetProcessHeap();
              HeapFree(v648, 0, v647);
              v614[5] = 0LL;
            }
            v649 = GetProcessHeap();
            HeapFree(v649, 0, v614);
            goto LABEL_909;
          }
        }
LABEL_910:
        v493 = v615 | 0x10000000;
        if ( v493 < 0 )
          goto LABEL_986;
        v650 = 0LL;
        v809 = 0LL;
        v651 = 0;
        v856 = 0LL;
        LODWORD(v765) = 0;
        if ( !v801 || (v652 = (unsigned __int8 *)*((_QWORD *)v801 + 1), (v790 = v652) == 0LL) || !*(_DWORD *)v801 )
        {
          v651 = -1073741811;
          goto LABEL_951;
        }
        v653 = *(unsigned int *)v801;
        LODWORD(v763) = 0;
        if ( v653 )
        {
          v654 = v653 - 8;
          pcchLength = v654;
          v655 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v654, v611);
          v7 = 0LL;
          v783 = (SIZE_T)v655;
          v657 = v655;
          if ( v655 )
          {
            LOBYTE(v656) = 0;
            LOBYTE(dwBytes) = 0;
            v769 = 0;
            v658 = v652;
            v659 = v655;
            v660 = 0;
            v661 = 0;
            v662 = v654 & 7;
            if ( (v654 & 7) != 0 )
            {
              v791 = 0;
              v906 = -1;
              v663 = 0;
              LODWORD(v656) = 56;
              do
              {
                v664 = *v658;
                if ( v661 >= 4 )
                  v663 |= v664 << v656;
                else
                  v660 |= v664 << (v656 - 32);
                ++v658;
                ++v661;
                v656 = (unsigned int)(v656 - 8);
              }
              while ( v661 < v662 );
              LOBYTE(v656) = dwBytes;
              v791 = v663;
              v665 = v660 ^ 0xAC5CA58B;
              v666 = v791 ^ 0x3F9FDFBF;
              v769 = v660 ^ 0xAC5CA58B;
              v667 = 0;
              v906 = v791 ^ 0x3F9FDFBF;
              if ( (v654 & 7) != 0 )
              {
                do
                {
                  if ( v667 >= 4 )
                  {
                    v666 = __ROL4__(v666, 8);
                    *(_BYTE *)v659 = v666;
                  }
                  else
                  {
                    v665 = __ROL4__(v665, 8);
                    *(_BYTE *)v659 = v665;
                  }
                  v659 = (DirectUI *)((char *)v659 + 1);
                  ++v667;
                }
                while ( v667 < v662 );
                v665 = v769;
                v666 = v906;
              }
              v668 = v662 - 4;
              if ( v662 - 4 <= 0 )
              {
                v906 = 0;
                v661 = 0;
                if ( v668 < 0 )
                {
                  v665 = v665 >> (-8 * v668) << (-8 * v668);
                  v769 = v665;
                }
              }
              else
              {
                v661 = v666 >> (8 * (4 - v668)) << (8 * (4 - v668));
                v906 = v661;
              }
            }
            else
            {
              v906 = 0;
              v665 = 0;
            }
            v669 = v654 >> 3;
            if ( v654 >> 3 )
            {
              v670 = v791;
              v671 = (char *)v659 + 7;
              v672 = v658 + 2;
              v673 = v669;
              do
              {
                v674 = *(v672 - 1) | (*(v672 - 2) << 8);
                v675 = v672[2] << 8;
                v676 = *v672;
                v672 += 8;
                v677 = *(v672 - 7) | ((v676 | (v674 << 8)) << 8);
                v678 = v677 ^ v665;
                v679 = *(v672 - 3) | ((*(v672 - 4) | ((*(v672 - 5) | v675) << 8)) << 8);
                v680 = v678 ^ v679 ^ v661 ^ 0x1DE43778;
                v681 = (__ROL4__(v680, 10) + 57313 * __ROL4__(v680 - 1285417113, 5)) ^ v678;
                v682 = (19613 * __ROR4__(v681 + 1366941665, 9) - __ROL4__(v681, 2)) ^ v680;
                v683 = (59545 * (v682 - 57313) - (v682 >> 13)) ^ v681;
                v684 = (20857 * __ROL4__(v683 ^ 0x4C9D, 6) - __ROL4__(v683, 2)) ^ v682;
                v685 = (1366941665 - (v684 ^ 0x4C9DE899)) ^ v683;
                v686 = (19613 * (v685 ^ 0xDFE1)) ^ __ROR4__(v685, 6) ^ v684;
                v687 = (__ROL4__(v686, 2) + 59545 * __ROR4__(v686 + 1366941665, 15)) ^ v685;
                v688 = (20857 * __ROR4__(v687 - 1285417113, 14) - __ROL4__(v687, 8)) ^ v686;
                v689 = __ROR4__(v688, 10) ^ (57313 * __ROR4__(v688 ^ 0x4C9DE899, 12)) ^ v687;
                v690 = (v689 >> 10) ^ (19613 * (v689 ^ 0x5179)) ^ v688;
                v691 = (57313 * __ROL4__(v690 + 1285417113, 6) - __ROL4__(v690, 4)) ^ (20857
                                                                                     * (__ROR4__(~v690, 5) + 59545)) ^ v689;
                v692 = (__ROL4__(v691, 2) + 19613 * __ROR4__(1366941665 - v691, 5)) ^ v690;
                v693 = (59545 * (v692 ^ 0x4C9D) - __ROR4__(v692, 5)) ^ v691;
                v694 = (20857 * (v693 - 57313) - (v693 >> 8)) ^ v692;
                v695 = (__ROL4__(v694, 4) + 57313 * __ROL4__(v694 - 1285417113, 11)) ^ v693;
                v696 = (__ROL4__(v695, 6) + 19613 * __ROR4__(v695 + 1366941665, 9)) ^ v694;
                v697 = (59545 * __ROL4__(v696 - 1366941665, 11) - __ROL4__(v696, 12)) ^ v695;
                v698 = (__ROR4__(v697, 8) + 20857 * __ROL4__(v697 ^ 0x4C9D, 1)) ^ v696;
                v699 = __ROL4__(v698, 15) ^ (57313 * __ROL4__(v698 - 1285417113, 3)) ^ v697;
                v700 = v699 ^ v698 ^ 0x1DE43778;
                v906 = v670 ^ v700;
                v670 = v679;
                v701 = v660 ^ (59545 * (v700 ^ 0x5179)) ^ __ROR4__(v700, 8);
                v660 = v677;
                v769 = v701 ^ v699;
                *(v671 - 4) = v701 ^ v699;
                v769 = __ROR4__(v769, 8);
                *v671 = v906;
                v671 += 8;
                v906 = __ROR4__(v906, 8);
                *(v671 - 13) = v769;
                v769 = __ROR4__(v769, 8);
                *(v671 - 9) = v906;
                v906 = __ROR4__(v906, 8);
                *(v671 - 14) = v769;
                v769 = __ROR4__(v769, 8);
                *(v671 - 10) = v906;
                v906 = __ROR4__(v906, 8);
                *(v671 - 15) = v769;
                *(v671 - 11) = v906;
                v665 = __ROR4__(v769, 8);
                v661 = __ROR4__(v906, 8);
                v769 = v665;
                v906 = v661;
                --v673;
              }
              while ( v673 );
              v656 = (unsigned __int8)dwBytes;
              v651 = (int)v765;
              v657 = (DirectUI *)v783;
              v654 = pcchLength;
            }
            v7 = 0LL;
            for ( k = 0LL; k < v654; ++k )
              LOBYTE(v656) = *((_BYTE *)v657 + k) ^ v656;
            if ( (unsigned __int8)v656 == *(_QWORD *)((char *)v790 + v654) )
            {
              v650 = v657;
              v856 = v654;
              v703 = (int)v763;
              v657 = 0LL;
              v809 = v650;
            }
            else
            {
              v650 = v809;
              v703 = -1073425151;
            }
            if ( v657 )
            {
              DirectUI::HFree(v657, (void *)v656);
              v650 = v809;
              v7 = 0LL;
            }
            if ( v703 >= 0 )
            {
              v799 = v650;
              v650 = 0LL;
              v809 = 0LL;
              v785 = v856;
LABEL_949:
              if ( v650 )
              {
                v704 = GetProcessHeap();
                HeapFree(v704, 0, v650);
                v7 = 0LL;
                v809 = 0LL;
              }
LABEL_951:
              v493 = v651 | 0x10000000;
              if ( v493 < 0 )
                goto LABEL_986;
              LODWORD(dwBytes) = 0;
              v765 = v799;
              if ( v785 < 4 )
                goto LABEL_984;
              LODWORD(v763) = *(_DWORD *)v799;
              v706 = RtlULongLongAdd((unsigned __int64)v799, 4LL, &v765);
              if ( v706 >= 0 )
              {
                v706 = RtlUIntAdd(0, v705, &dwBytes);
                if ( v706 >= 0 )
                {
                  if ( v785 - (unsigned int)dwBytes < v708 )
                    goto LABEL_984;
                  v709 = *(unsigned int *)v765;
                  v706 = RtlULongLongAdd((unsigned __int64)v765, v707, &v765);
                  if ( v706 >= 0 )
                  {
                    v706 = RtlUIntAdd(dwBytes, v710, &dwBytes);
                    if ( v706 >= 0 )
                    {
                      if ( v785 - (unsigned int)dwBytes < (unsigned int)v709 )
                        goto LABEL_984;
                      v706 = RtlUIntAdd(dwBytes, v709, &dwBytes);
                      if ( v706 >= 0 )
                      {
                        v713 = v765;
                        if ( (unsigned __int64)v785 + v711 < (unsigned __int64)v765 + v709
                          || v711 + v785 - (_QWORD)v765 - v709 >= 8 )
                        {
                          goto LABEL_984;
                        }
                        LODWORD(dwBytes) = (_DWORD)v712;
                        v714 = v712;
                        v706 = (int)v712;
                        if ( !v765 )
                          goto LABEL_974;
                        v706 = RtlULongLongAdd((unsigned __int64)v765, (unsigned int)v709, &v778);
                        if ( v706 < 0 )
                          goto LABEL_982;
                        v716 = v778;
                        if ( (unsigned __int64)v713 < v778 )
                        {
                          do
                          {
                            v706 = RtlULongLongAdd(v715, 4LL, &v778);
                            if ( v706 < 0 )
                              goto LABEL_985;
                            if ( v778 > v718 )
                              goto LABEL_977;
                            v719 = RtlUIntAdd(4u, *v717, &v765);
                            v706 = v719;
                            if ( v719 >= 0 )
                              v721 = (unsigned int)v765;
                            v847 = v721;
                            if ( v719 < 0 )
                              goto LABEL_985;
                            v706 = RtlULongLongAdd(v720, v721, &v783);
                            if ( v706 < 0 )
                              goto LABEL_985;
                            v715 = v783;
                            if ( v783 > v716 )
                              goto LABEL_977;
                            LODWORD(dwBytes) = dwBytes + 1;
                          }
                          while ( v783 < v716 );
                        }
                        if ( v715 == v716 )
                        {
LABEL_974:
                          if ( (_DWORD)v709 )
                          {
                            v722 = GetProcessHeap();
                            v714 = HeapAlloc(v722, 8u, v709);
                            if ( !v714 )
                            {
                              v706 = -1073741801;
                              goto LABEL_982;
                            }
                            v706 = 0;
                          }
                          if ( v713 )
                            memcpy_0(v714, v713, v709);
                          *(_QWORD *)&v811 = __PAIR64__(v709, dwBytes);
                          *((_QWORD *)&v811 + 1) = v714;
LABEL_982:
                          if ( v706 >= 0 && (_DWORD)v763 != (_DWORD)v811 )
LABEL_984:
                            v706 = -1073741762;
                        }
                        else
                        {
LABEL_977:
                          v706 = -1073741811;
                        }
                      }
                    }
                  }
                }
              }
LABEL_985:
              v493 = v706 | 0x10000000;
              v7 = 0LL;
              goto LABEL_986;
            }
          }
          else
          {
            v650 = v809;
          }
        }
        v651 = -1073741823;
        goto LABEL_949;
      }
    }
  }
LABEL_986:
  v723 = v767;
  if ( v767 )
  {
    v724 = GetProcessHeap();
    HeapFree(v724, 0, v723);
    v7 = 0LL;
  }
  v725 = v825;
  if ( v825 )
  {
    v726 = (void *)*((_QWORD *)v825 + 1);
    if ( v726 )
    {
      v727 = GetProcessHeap();
      HeapFree(v727, 0, v726);
      v725[1] = 0LL;
    }
    v728 = (void *)v725[3];
    if ( v728 )
    {
      v729 = GetProcessHeap();
      HeapFree(v729, 0, v728);
      v725[3] = 0LL;
    }
    v730 = (void *)v725[5];
    if ( v730 )
    {
      v731 = GetProcessHeap();
      HeapFree(v731, 0, v730);
      v725[5] = 0LL;
    }
    v732 = GetProcessHeap();
    HeapFree(v732, 0, v725);
    v7 = 0LL;
    v825 = 0LL;
  }
  v733 = v775;
  if ( v775 )
  {
    v734 = GetProcessHeap();
    HeapFree(v734, 0, v733);
    v7 = 0LL;
  }
  v735 = v793;
  if ( v793 )
  {
    v736 = GetProcessHeap();
    HeapFree(v736, 0, v735);
    v7 = 0LL;
  }
  v737 = v801;
  if ( v801 )
  {
    v738 = (void *)*((_QWORD *)v801 + 1);
    if ( v738 )
    {
      v739 = GetProcessHeap();
      HeapFree(v739, 0, v738);
      v737[1] = 0LL;
    }
    v740 = (void *)v737[3];
    if ( v740 )
    {
      v741 = GetProcessHeap();
      HeapFree(v741, 0, v740);
      v737[3] = 0LL;
    }
    v742 = (void *)v737[5];
    if ( v742 )
    {
      v743 = GetProcessHeap();
      HeapFree(v743, 0, v742);
      v737[5] = 0LL;
    }
    v744 = GetProcessHeap();
    HeapFree(v744, 0, v737);
    v7 = 0LL;
  }
  v745 = v799;
  if ( v799 )
  {
    v746 = GetProcessHeap();
    HeapFree(v746, 0, v745);
    v7 = 0LL;
  }
  if ( v493 >= 0 && (_DWORD)v811 && (v747 = (unsigned int *)*((_QWORD *)&v811 + 1)) != 0LL )
  {
    dwBytes = *((_QWORD *)&v811 + 1);
    if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v811 + 1), 4LL, &dwBytes) >= 0 )
    {
      v751 = (int *)dwBytes;
      v863 = v749;
      if ( !v749 )
        v751 = 0LL;
      v901 = v751;
      if ( v749 == (_DWORD)v750 )
      {
        v849 = *v751;
        v7 = 0LL;
        if ( v849 >= 0 && v748 > 1 )
        {
          for ( dwBytes = (SIZE_T)v747;
                (int)RtlULongLongAdd((unsigned __int64)v747, v750, &dwBytes) >= 0
             && (int)RtlULongLongAdd(dwBytes, *v747, &dwBytes) >= 0;
                v747 = (unsigned int *)dwBytes )
          {
            if ( v752 != -1 )
            {
              if ( (int)RtlULongLongAdd(dwBytes, v750, &dwBytes) >= 0 )
              {
                v754 = (_QWORD *)dwBytes;
                v890 = v753;
                if ( !v753 )
                  v754 = v7;
                v902 = v754;
                if ( v753 == 8 )
                  v903 = *v754;
              }
              goto LABEL_1029;
            }
          }
        }
        goto LABEL_1029;
      }
    }
    v432 = v764;
    v7 = 0LL;
  }
  else
  {
LABEL_1029:
    v432 = v764;
  }
LABEL_1030:
  v433 = v762;
LABEL_1031:
  v755 = (void *)*((_QWORD *)&v773 + 1);
  *(_QWORD *)&v773 = 0LL;
  if ( *((_QWORD *)&v773 + 1) )
  {
    v756 = GetProcessHeap();
    HeapFree(v756, 0, v755);
    v7 = 0LL;
    *((_QWORD *)&v773 + 1) = 0LL;
  }
  v757 = (void *)*((_QWORD *)&v811 + 1);
  *(_QWORD *)&v811 = 0LL;
  if ( *((_QWORD *)&v811 + 1) )
  {
    v758 = GetProcessHeap();
    HeapFree(v758, 0, v757);
    v7 = 0LL;
    *((_QWORD *)&v811 + 1) = 0LL;
  }
  if ( v432 )
  {
    v759 = GetProcessHeap();
    HeapFree(v759, 0, v432);
    v7 = 0LL;
  }
  if ( v433 )
  {
    v760 = GetProcessHeap();
    HeapFree(v760, 0, v433);
    v7 = 0LL;
  }
LABEL_450:
  v375 = v816;
  v862 = v814;
  v837 = v851;
  v793 = v7;
LABEL_451:
  mslib::TokenGroup::~TokenGroup((mslib::TokenGroup *)&v793);
  if ( v16 < 0 )
  {
    switch ( v16 )
    {
      case -805306316:
        v16 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v16 = -1073418201;
        break;
      case -805306306:
        v16 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_1047;
    }
    v792 = v16;
    goto LABEL_456;
  }
  if ( v375 != 4 )
  {
LABEL_1047:
    v792 = -1073418210;
    goto LABEL_456;
  }
  if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v837) )
    v376 = 0LL;
  v844 = *v376;
LABEL_456:
  mslib::TokenGroup::~TokenGroup((mslib::TokenGroup *)&v837);
  if ( !v844 || v792 )
    return 0;
  return v2;
}
