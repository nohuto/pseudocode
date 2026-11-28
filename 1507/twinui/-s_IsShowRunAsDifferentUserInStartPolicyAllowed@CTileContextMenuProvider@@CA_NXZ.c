/*
 * XREFs of ?s_IsShowRunAsDifferentUserInStartPolicyAllowed@CTileContextMenuProvider@@CA_NXZ @ 0x1802AA344
 * Callers:
 *     ?s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z @ 0x1802AA048 (-s_ExcludeVerb@CTileContextMenuProvider@@CA_NPEAUIShellItem2@@W4VERBID@TileVerbs@@_N@Z.c)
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

char CTileContextMenuProvider::s_IsShowRunAsDifferentUserInStartPolicyAllowed(void)
{
  char v0; // di
  HLOCAL v1; // rax
  int v2; // esi
  void *v3; // r12
  void *v4; // r14
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // r13
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // rbx
  unsigned int v12; // r12d
  int v13; // eax
  int v14; // r11d
  int v15; // eax
  unsigned int v16; // r10d
  int v17; // eax
  int v18; // r11d
  int v19; // eax
  unsigned int v20; // r10d
  int v21; // r9d
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // r9d
  int v27; // eax
  int v28; // r11d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r9d
  int v32; // eax
  int v33; // r11d
  int v34; // eax
  unsigned int v35; // r10d
  int v36; // eax
  int v37; // r11d
  int v38; // eax
  unsigned int v39; // r10d
  int v40; // r9d
  int v41; // eax
  int v42; // r11d
  int v43; // eax
  int v44; // r9d
  unsigned int v45; // ebx
  HANDLE v46; // rax
  LPVOID v47; // rax
  size_t v48; // rdx
  __int64 v49; // r10
  _DWORD *v50; // r9
  _DWORD *v51; // rcx
  __int64 v52; // r13
  int v53; // eax
  int *v54; // r9
  int v55; // eax
  __int64 v56; // rcx
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  _DWORD *v60; // r9
  void *v61; // rcx
  int v62; // eax
  int *v63; // r9
  int v64; // eax
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  const void *v69; // rdx
  void *v70; // rcx
  int v71; // eax
  int *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  _DWORD *v77; // r9
  _QWORD *v78; // rax
  int v79; // r11d
  int v80; // eax
  int v81; // edx
  int v82; // eax
  int v83; // edx
  int v84; // ebx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  _DWORD *v89; // r9
  __int64 v90; // r11
  void *v91; // rcx
  int *v92; // r9
  int v93; // eax
  unsigned __int64 v94; // r9
  unsigned int v95; // r10d
  int v96; // r11d
  _DWORD *v97; // r9
  _DWORD *v98; // rcx
  int v99; // eax
  int v100; // edx
  int *v101; // r9
  int v102; // eax
  unsigned __int64 v103; // r9
  unsigned int v104; // r10d
  int v105; // r11d
  _DWORD *v106; // r9
  _DWORD *v107; // rcx
  int v108; // eax
  unsigned int v109; // ecx
  int v110; // r10d
  int v111; // eax
  unsigned int v112; // r10d
  int v113; // r9d
  int v114; // eax
  int v115; // r9d
  int v116; // eax
  int v117; // r9d
  int v118; // eax
  int v119; // r9d
  int v120; // eax
  int v121; // r9d
  int v122; // eax
  SIZE_T v123; // rbx
  unsigned int v124; // r12d
  int v125; // r13d
  int v126; // esi
  unsigned int v127; // eax
  unsigned int v128; // ebx
  HANDLE v129; // rax
  char *v130; // rax
  char *v131; // rbx
  __int64 v132; // rdx
  SIZE_T v133; // rcx
  HANDLE v134; // rax
  _QWORD *v135; // r14
  int v136; // esi
  size_t v137; // rsi
  _BYTE *v138; // rax
  char *v139; // r13
  unsigned __int8 v140; // dl
  unsigned __int64 j; // rcx
  int v142; // r11d
  unsigned __int8 *v143; // r9
  signed int v144; // ebx
  _BYTE *v145; // r10
  int v146; // r8d
  int v147; // r12d
  char v148; // r11
  int v149; // eax
  int v150; // ecx
  unsigned int v151; // r11d
  int v152; // eax
  int v153; // eax
  size_t v154; // r12
  int v155; // r14d
  _BYTE *v156; // rsi
  int v157; // r13d
  unsigned __int8 *v158; // rdi
  int v159; // r10d
  int v160; // r9d
  int v161; // eax
  int v162; // r10d
  int v163; // r9d
  int v164; // r11d
  int v165; // ebx
  int v166; // r11d
  int v167; // ebx
  int v168; // r11d
  unsigned int v169; // ebx
  unsigned int v170; // r11d
  int v171; // ebx
  int v172; // r11d
  int v173; // ebx
  unsigned int v174; // r11d
  int v175; // ebx
  unsigned int v176; // r11d
  unsigned int v177; // ebx
  int v178; // r11d
  int v179; // ebx
  int v180; // r11d
  int v181; // ebx
  int v182; // r11d
  int v183; // ebx
  int v184; // r11d
  int v185; // ebx
  unsigned int v186; // r11d
  int v187; // ebx
  unsigned int v188; // esi
  HANDLE v189; // rax
  _DWORD *v190; // rax
  _DWORD *v191; // rbx
  HANDLE v192; // rax
  void *v193; // rax
  HANDLE v194; // rax
  _OWORD *v195; // rax
  HANDLE v196; // rax
  _QWORD *v197; // rax
  void *v198; // r12
  HANDLE v199; // rax
  void *v200; // r12
  HANDLE v201; // rax
  void *v202; // r12
  HANDLE v203; // rax
  HANDLE v204; // rax
  void *v205; // rbx
  HANDLE v206; // rax
  void *v207; // rbx
  HANDLE v208; // rax
  void *v209; // rbx
  HANDLE v210; // rax
  void *v211; // rbx
  HANDLE v212; // rax
  HANDLE v213; // rax
  const void **v214; // r14
  int v215; // ecx
  int v216; // esi
  unsigned int v217; // eax
  unsigned int v218; // ebx
  HANDLE v219; // rax
  _DWORD *v220; // rax
  void *v221; // rbx
  SIZE_T v222; // rcx
  SIZE_T v223; // rcx
  HANDLE v224; // rax
  int v225; // ebx
  int v226; // eax
  int v227; // ecx
  unsigned int v228; // eax
  int v229; // eax
  unsigned int v230; // r9d
  unsigned int *v231; // rcx
  unsigned int v232; // r14d
  int v233; // r10d
  int v234; // r10d
  SIZE_T v235; // rax
  unsigned int *v236; // rcx
  unsigned int v237; // r14d
  int v238; // r9d
  int v239; // r10d
  int v240; // r10d
  SIZE_T v241; // rax
  int v242; // ecx
  int v243; // r11d
  unsigned int v244; // eax
  unsigned int v245; // ebx
  int v246; // esi
  HANDLE v247; // rax
  _DWORD *v248; // rax
  _DWORD *v249; // r12
  LPVOID v250; // rsi
  FARPROC v251; // rbx
  signed int v252; // eax
  unsigned int v253; // r9d
  int v254; // eax
  _QWORD *v255; // r14
  int v256; // esi
  int v257; // edx
  int v258; // r9d
  SIZE_T v259; // r10
  int v260; // edx
  int v261; // r9d
  SIZE_T v262; // r13
  int v263; // edx
  int v264; // r9d
  int v265; // edx
  int v266; // r9d
  SIZE_T v267; // r12
  int v268; // edx
  int v269; // r9d
  int v270; // r9d
  int v271; // r10d
  HANDLE v272; // rax
  _QWORD *v273; // rax
  _QWORD *v274; // rbx
  HANDLE v275; // rax
  void *v276; // rax
  HANDLE v277; // rax
  void *v278; // rax
  HANDLE v279; // rax
  void *v280; // rax
  void *v281; // r12
  HANDLE v282; // rax
  void *v283; // r12
  HANDLE v284; // rax
  void *v285; // r12
  HANDLE v286; // rax
  HANDLE v287; // rax
  void *v288; // rbx
  HANDLE v289; // rax
  void *v290; // rbx
  HANDLE v291; // rax
  void *v292; // rbx
  HANDLE v293; // rax
  HANDLE v294; // rax
  signed int v295; // ebx
  int v296; // esi
  unsigned __int8 *v297; // r13
  unsigned __int64 v298; // r14
  DirectUI *v299; // rax
  void *v300; // rdx
  DirectUI *v301; // r12
  unsigned __int8 *v302; // r9
  DirectUI *v303; // r10
  signed int v304; // r8d
  int v305; // r13d
  char v306; // r11
  int v307; // eax
  unsigned int v308; // ecx
  unsigned int v309; // r11d
  int v310; // eax
  int v311; // eax
  int v312; // r11d
  unsigned __int64 v313; // r13
  _BYTE *v314; // r14
  int v315; // r12d
  unsigned __int8 *v316; // rdi
  int v317; // r10d
  int v318; // r9d
  int v319; // eax
  int v320; // r10d
  int v321; // ebx
  unsigned int v322; // r9d
  int v323; // r11d
  int v324; // ebx
  unsigned int v325; // r11d
  int v326; // ebx
  int v327; // r11d
  int v328; // ebx
  int v329; // r11d
  int v330; // ebx
  int v331; // r11d
  unsigned int v332; // ebx
  int v333; // r11d
  int v334; // ebx
  int v335; // r11d
  unsigned int v336; // ebx
  int v337; // r11d
  int v338; // ebx
  int v339; // r11d
  int v340; // ebx
  int v341; // r11d
  int v342; // ebx
  int v343; // r11d
  int v344; // r8d
  unsigned __int64 k; // rax
  DirectUI *v346; // rbx
  int v347; // r14d
  HANDLE v348; // rax
  int v349; // edx
  int v350; // esi
  __int64 v351; // rdx
  SIZE_T v352; // r12
  int v353; // edx
  __int64 v354; // r9
  const void *v355; // rbx
  void *v356; // r13
  SIZE_T v357; // r9
  SIZE_T v358; // r11
  int *v359; // r9
  size_t v360; // r11
  int v361; // eax
  unsigned __int64 v362; // r9
  unsigned int v363; // r10d
  HANDLE v364; // rax
  void *v365; // r14
  HANDLE v366; // rax
  _QWORD *v367; // r14
  void *v368; // rbx
  HANDLE v369; // rax
  void *v370; // rbx
  HANDLE v371; // rax
  void *v372; // rbx
  HANDLE v373; // rax
  HANDLE v374; // rax
  void *v375; // rbx
  HANDLE v376; // rax
  void *v377; // rbx
  HANDLE v378; // rax
  _QWORD *v379; // r14
  void *v380; // rbx
  HANDLE v381; // rax
  void *v382; // rbx
  HANDLE v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  HANDLE v386; // rax
  void *v387; // rbx
  HANDLE v388; // rax
  int v389; // edx
  int v390; // r9d
  int *v391; // rax
  SIZE_T v392; // rcx
  unsigned int v393; // r10d
  int v394; // r9d
  int v395; // r9d
  _QWORD *v396; // rax
  SIZE_T v397; // rcx
  unsigned int v398; // r10d
  int v399; // r9d
  int v400; // r9d
  _DWORD *v401; // rax
  SIZE_T v402; // rcx
  unsigned int v403; // r10d
  int v404; // r9d
  int v405; // r10d
  SIZE_T v406; // r11
  unsigned int *v407; // rcx
  unsigned int v408; // ebx
  int v409; // r9d
  int v410; // r9d
  unsigned int *v411; // rax
  unsigned int v412; // ebx
  unsigned int *v413; // rcx
  unsigned int v414; // r14d
  unsigned int v415; // r10d
  const void *v416; // r11
  int v417; // r9d
  int v418; // r9d
  _DWORD *v419; // rax
  int v420; // ecx
  void *v421; // rbx
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // r12
  void *v428; // r14
  HANDLE v429; // rax
  void *v430; // rax
  void *v431; // r13
  size_t v432; // r14
  HANDLE v433; // rax
  void *v434; // rax
  void *v435; // rbx
  unsigned int v436; // r12d
  unsigned int v437; // r11d
  int v438; // eax
  unsigned int v439; // r11d
  int v440; // r9d
  int v441; // eax
  unsigned int v442; // r11d
  int v443; // r9d
  int v444; // eax
  int v445; // r9d
  unsigned int v446; // ebx
  HANDLE v447; // rax
  LPVOID v448; // rax
  __int64 v449; // r11
  int v450; // eax
  _DWORD *v451; // r9
  _DWORD *v452; // rdx
  int *v453; // r9
  unsigned __int64 v454; // r9
  int v455; // r10d
  int v456; // ebx
  _DWORD *v457; // r9
  void *v458; // rcx
  __int64 v459; // r11
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  int v463; // ebx
  unsigned int *v464; // r9
  const void *v465; // rdx
  void *v466; // rcx
  int *v467; // r9
  unsigned __int64 v468; // r9
  int v469; // r10d
  int v470; // eax
  _DWORD *v471; // r9
  _QWORD *v472; // rcx
  unsigned int v473; // ecx
  unsigned int v474; // r9d
  unsigned __int8 *v475; // rbx
  unsigned int v476; // r12d
  _QWORD *v477; // r13
  int v478; // r14d
  unsigned int v479; // eax
  unsigned int v480; // ebx
  HANDLE v481; // rax
  char *v482; // rax
  char *v483; // rbx
  __int64 v484; // rdx
  SIZE_T v485; // rcx
  HANDLE v486; // rax
  int v487; // r14d
  int v488; // r14d
  SIZE_T v489; // r14
  _BYTE *v490; // rax
  unsigned __int8 v491; // dl
  unsigned __int64 v492; // rcx
  int v493; // r11d
  unsigned __int8 *v494; // r10
  signed int v495; // ebx
  _BYTE *v496; // r9
  int v497; // r8d
  int v498; // r12d
  char v499; // r11
  int v500; // eax
  unsigned int v501; // ecx
  unsigned int v502; // r11d
  int v503; // eax
  int v504; // eax
  SIZE_T v505; // r12
  int v506; // r13d
  _BYTE *v507; // rdi
  int v508; // r14d
  unsigned __int8 *v509; // rdx
  int v510; // r10d
  int v511; // eax
  int v512; // r9d
  int v513; // r9d
  int v514; // r11d
  int v515; // ebx
  int v516; // r11d
  int v517; // ebx
  int v518; // r11d
  unsigned int v519; // ebx
  unsigned int v520; // r11d
  int v521; // ebx
  int v522; // r11d
  int v523; // ebx
  unsigned int v524; // r11d
  int v525; // ebx
  unsigned int v526; // r11d
  unsigned int v527; // ebx
  int v528; // r11d
  int v529; // ebx
  int v530; // r11d
  int v531; // ebx
  int v532; // r11d
  int v533; // ebx
  int v534; // r11d
  int v535; // ebx
  unsigned int v536; // r11d
  int v537; // ebx
  void *v538; // r12
  unsigned int v539; // r14d
  HANDLE v540; // rax
  _DWORD *v541; // rax
  _DWORD *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rax
  HANDLE v545; // rax
  _OWORD *v546; // rax
  HANDLE v547; // rax
  _QWORD *v548; // rax
  void *v549; // r12
  HANDLE v550; // rax
  void *v551; // r12
  HANDLE v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  HANDLE v564; // rax
  const void **v565; // r12
  int v566; // r14d
  unsigned int v567; // eax
  unsigned int v568; // ebx
  HANDLE v569; // rax
  _DWORD *v570; // rax
  void *v571; // rbx
  SIZE_T v572; // rcx
  SIZE_T v573; // rcx
  HANDLE v574; // rax
  int v575; // ebx
  int v576; // eax
  int v577; // ecx
  unsigned int v578; // eax
  int v579; // eax
  unsigned int v580; // r9d
  unsigned int *v581; // rcx
  unsigned int v582; // r12d
  int v583; // r10d
  int v584; // r10d
  SIZE_T v585; // rax
  unsigned int *v586; // rcx
  unsigned int v587; // r12d
  int v588; // r9d
  int v589; // r10d
  int v590; // r10d
  SIZE_T v591; // rax
  int v592; // r11d
  unsigned int v593; // eax
  void *v594; // r12
  HANDLE v595; // rax
  _QWORD *v596; // r12
  void *v597; // rbx
  HANDLE v598; // rax
  void *v599; // rbx
  HANDLE v600; // rax
  void *v601; // rbx
  HANDLE v602; // rax
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  void *v612; // rbx
  HANDLE v613; // rax
  HANDLE v614; // rax
  void *v615; // rbx
  HANDLE v616; // rax
  unsigned int *v617; // rbx
  unsigned int v618; // r9d
  int v619; // r10d
  __int64 v620; // r11
  int *v621; // rax
  int v622; // r9d
  unsigned int v623; // ebx
  int v624; // r14d
  HANDLE v625; // rax
  _DWORD *v626; // rax
  _DWORD *v627; // r12
  LPVOID v628; // r14
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v631; // r9d
  int v632; // eax
  int v633; // r14d
  int v634; // edx
  int v635; // r9d
  SIZE_T v636; // r11
  int v637; // edx
  int v638; // r9d
  int v639; // edx
  int v640; // r9d
  SIZE_T v641; // r10
  int v642; // edx
  int v643; // r9d
  SIZE_T v644; // r12
  int v645; // edx
  int v646; // r9d
  int v647; // r9d
  int v648; // r10d
  int v649; // r11d
  HANDLE v650; // rax
  _QWORD *v651; // rax
  _QWORD *v652; // rbx
  HANDLE v653; // rax
  void *v654; // rax
  HANDLE v655; // rax
  void *v656; // rax
  HANDLE v657; // rax
  void *v658; // rax
  void *v659; // r12
  HANDLE v660; // rax
  void *v661; // r12
  HANDLE v662; // rax
  void *v663; // r12
  HANDLE v664; // rax
  HANDLE v665; // rax
  void *v666; // rbx
  HANDLE v667; // rax
  void *v668; // rbx
  HANDLE v669; // rax
  void *v670; // rbx
  HANDLE v671; // rax
  HANDLE v672; // rax
  DirectUI *v673; // rbx
  int v674; // r14d
  __int64 v675; // r13
  unsigned __int64 v676; // r13
  DirectUI *v677; // rax
  unsigned __int64 v678; // rdx
  DirectUI *v679; // r12
  unsigned __int8 *v680; // r10
  DirectUI *v681; // r9
  int v682; // r11d
  int v683; // r8d
  int v684; // eax
  int v685; // ecx
  unsigned int v686; // r11d
  int v687; // eax
  int v688; // eax
  unsigned __int64 v689; // rax
  _BYTE *v690; // r13
  int v691; // r14d
  unsigned __int8 *v692; // rdi
  unsigned __int64 v693; // r12
  int v694; // r10d
  int v695; // r9d
  int v696; // eax
  unsigned int v697; // r10d
  unsigned int v698; // ebx
  int v699; // r9d
  int v700; // r11d
  int v701; // ebx
  unsigned int v702; // r11d
  int v703; // ebx
  int v704; // r11d
  int v705; // ebx
  int v706; // r11d
  int v707; // ebx
  int v708; // r11d
  unsigned int v709; // ebx
  int v710; // r11d
  int v711; // ebx
  int v712; // r11d
  unsigned int v713; // ebx
  int v714; // r11d
  int v715; // ebx
  int v716; // r11d
  int v717; // ebx
  int v718; // r11d
  int v719; // ebx
  int v720; // r11d
  unsigned int v721; // r8d
  unsigned __int64 i; // rax
  int v723; // r13d
  HANDLE v724; // rax
  int v725; // edx
  int v726; // r14d
  __int64 v727; // rdx
  unsigned int v728; // r10d
  SIZE_T v729; // r13
  int v730; // edx
  __int64 v731; // r9
  const void *v732; // rbx
  void *v733; // rax
  SIZE_T v734; // r9
  LPVOID v735; // r11
  int *v736; // r9
  unsigned __int64 v737; // r11
  int v738; // eax
  unsigned __int64 v739; // r9
  unsigned int v740; // r10d
  HANDLE v741; // rax
  int v742; // r9d
  _QWORD *v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  HANDLE v748; // rax
  HANDLE v749; // rax
  int v750; // ebx
  int *v751; // rcx
  void *v753; // [rsp+20h] [rbp-E0h]
  void *v754; // [rsp+20h] [rbp-E0h]
  void *v755; // [rsp+28h] [rbp-D8h]
  void *v756; // [rsp+28h] [rbp-D8h]
  SIZE_T v757; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v758; // [rsp+38h] [rbp-C8h] BYREF
  SIZE_T v759; // [rsp+48h] [rbp-B8h] BYREF
  int v760; // [rsp+50h] [rbp-B0h]
  unsigned int v761; // [rsp+54h] [rbp-ACh]
  int v762; // [rsp+58h] [rbp-A8h]
  unsigned int v763; // [rsp+5Ch] [rbp-A4h]
  unsigned int v764; // [rsp+60h] [rbp-A0h]
  void *v765; // [rsp+68h] [rbp-98h] BYREF
  __int128 v766; // [rsp+70h] [rbp-90h] BYREF
  void *v767; // [rsp+80h] [rbp-80h] BYREF
  void *v768; // [rsp+88h] [rbp-78h]
  SIZE_T v769; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v770; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v771; // [rsp+A0h] [rbp-60h]
  unsigned int v772; // [rsp+A4h] [rbp-5Ch]
  size_t pcchLength; // [rsp+A8h] [rbp-58h] BYREF
  void *v774; // [rsp+B0h] [rbp-50h] BYREF
  int v775; // [rsp+B8h] [rbp-48h]
  LPVOID v776; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v777; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v778; // [rsp+CCh] [rbp-34h] BYREF
  int v779; // [rsp+D0h] [rbp-30h]
  unsigned int v780; // [rsp+D4h] [rbp-2Ch]
  int v781; // [rsp+D8h] [rbp-28h]
  unsigned int v782; // [rsp+DCh] [rbp-24h]
  int v783; // [rsp+E0h] [rbp-20h]
  __int128 v784; // [rsp+E8h] [rbp-18h]
  SIZE_T v785; // [rsp+F8h] [rbp-8h]
  void *v786; // [rsp+100h] [rbp+0h] BYREF
  LPVOID v787; // [rsp+108h] [rbp+8h] BYREF
  int v788; // [rsp+110h] [rbp+10h]
  int v789; // [rsp+114h] [rbp+14h]
  int v790; // [rsp+118h] [rbp+18h]
  int v791; // [rsp+11Ch] [rbp+1Ch]
  int v792; // [rsp+120h] [rbp+20h]
  int v793; // [rsp+124h] [rbp+24h]
  unsigned int v794; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v795; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v796; // [rsp+130h] [rbp+30h]
  LPVOID v797; // [rsp+138h] [rbp+38h]
  unsigned int v798; // [rsp+140h] [rbp+40h]
  unsigned int v799; // [rsp+144h] [rbp+44h] BYREF
  int v800; // [rsp+148h] [rbp+48h]
  unsigned int v801; // [rsp+14Ch] [rbp+4Ch]
  DirectUI *v802; // [rsp+150h] [rbp+50h]
  DirectUI *v803; // [rsp+158h] [rbp+58h]
  __int128 v804; // [rsp+160h] [rbp+60h]
  int v805; // [rsp+170h] [rbp+70h] BYREF
  int v806; // [rsp+178h] [rbp+78h]
  int v807; // [rsp+180h] [rbp+80h] BYREF
  int v808; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v809; // [rsp+190h] [rbp+90h]
  unsigned int v810; // [rsp+194h] [rbp+94h]
  int v811; // [rsp+198h] [rbp+98h]
  unsigned int v812; // [rsp+19Ch] [rbp+9Ch]
  int v813; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v814; // [rsp+1A8h] [rbp+A8h]
  unsigned int v815; // [rsp+1ACh] [rbp+ACh] BYREF
  unsigned int v816; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned int v817; // [rsp+1B4h] [rbp+B4h]
  LPVOID v818; // [rsp+1B8h] [rbp+B8h]
  LPVOID v819; // [rsp+1C0h] [rbp+C0h]
  int v820; // [rsp+1C8h] [rbp+C8h]
  void *v821; // [rsp+1D0h] [rbp+D0h] BYREF
  LPVOID lpMem; // [rsp+1D8h] [rbp+D8h]
  int v823; // [rsp+1E0h] [rbp+E0h]
  int v824; // [rsp+1E4h] [rbp+E4h]
  int v825; // [rsp+1E8h] [rbp+E8h]
  int v826; // [rsp+1ECh] [rbp+ECh]
  int v827; // [rsp+1F0h] [rbp+F0h]
  int v828; // [rsp+1F4h] [rbp+F4h]
  int v829; // [rsp+1F8h] [rbp+F8h]
  LPVOID v830; // [rsp+200h] [rbp+100h]
  int v831; // [rsp+208h] [rbp+108h]
  int v832; // [rsp+20Ch] [rbp+10Ch]
  unsigned int v833; // [rsp+210h] [rbp+110h]
  int v834; // [rsp+214h] [rbp+114h]
  int v835; // [rsp+218h] [rbp+118h]
  int v836; // [rsp+21Ch] [rbp+11Ch]
  int v837; // [rsp+220h] [rbp+120h]
  int v838; // [rsp+224h] [rbp+124h]
  unsigned int v839; // [rsp+228h] [rbp+128h]
  int v840; // [rsp+22Ch] [rbp+12Ch]
  int v841; // [rsp+230h] [rbp+130h]
  unsigned int v842; // [rsp+234h] [rbp+134h]
  size_t Size; // [rsp+238h] [rbp+138h]
  unsigned __int64 v844; // [rsp+240h] [rbp+140h]
  unsigned __int64 v845; // [rsp+248h] [rbp+148h]
  unsigned __int64 v846; // [rsp+250h] [rbp+150h] BYREF
  size_t v847; // [rsp+258h] [rbp+158h]
  void *v848; // [rsp+260h] [rbp+160h]
  unsigned __int64 v849; // [rsp+268h] [rbp+168h]
  unsigned __int64 v850; // [rsp+270h] [rbp+170h]
  unsigned __int64 v851; // [rsp+278h] [rbp+178h] BYREF
  unsigned __int64 v852; // [rsp+280h] [rbp+180h]
  size_t v853; // [rsp+288h] [rbp+188h]
  size_t v854; // [rsp+290h] [rbp+190h]
  int v855; // [rsp+298h] [rbp+198h]
  unsigned __int64 v856; // [rsp+2A0h] [rbp+1A0h]
  SIZE_T v857; // [rsp+2A8h] [rbp+1A8h]
  SIZE_T v858; // [rsp+2B0h] [rbp+1B0h]
  __int64 v859; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v860; // [rsp+2C0h] [rbp+1C0h]
  __int64 v861; // [rsp+2C8h] [rbp+1C8h]
  __int64 v862; // [rsp+2D0h] [rbp+1D0h]
  SIZE_T v863; // [rsp+2D8h] [rbp+1D8h]
  _OWORD *v864; // [rsp+2E0h] [rbp+1E0h]
  int *v865; // [rsp+2E8h] [rbp+1E8h]
  __int64 v866; // [rsp+2F0h] [rbp+1F0h]
  _DWORD *v867; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v868; // [rsp+300h] [rbp+200h]
  unsigned int *v869; // [rsp+308h] [rbp+208h]
  SIZE_T v870; // [rsp+310h] [rbp+210h]
  __int64 v871; // [rsp+318h] [rbp+218h]
  HMODULE hModule; // [rsp+320h] [rbp+220h] BYREF
  void *v873; // [rsp+328h] [rbp+228h]
  void *v874; // [rsp+330h] [rbp+230h]
  __int64 *v875; // [rsp+338h] [rbp+238h]
  SIZE_T v876; // [rsp+340h] [rbp+240h]
  _OWORD *v877; // [rsp+348h] [rbp+248h]
  _QWORD *v878; // [rsp+350h] [rbp+250h]
  unsigned int v879; // [rsp+358h] [rbp+258h]
  _DWORD *v880; // [rsp+360h] [rbp+260h]
  int v881; // [rsp+368h] [rbp+268h]
  HMODULE phModule; // [rsp+370h] [rbp+270h] BYREF
  void *Src; // [rsp+378h] [rbp+278h]
  void *v884; // [rsp+380h] [rbp+280h]
  SIZE_T v885; // [rsp+388h] [rbp+288h]
  _QWORD v886[2]; // [rsp+390h] [rbp+290h] BYREF
  int v887; // [rsp+3A0h] [rbp+2A0h]
  unsigned int v888; // [rsp+3A4h] [rbp+2A4h]
  int v889; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v890[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v891; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v892; // [rsp+3C4h] [rbp+2C4h]
  int v893; // [rsp+3C8h] [rbp+2C8h]
  int *v894; // [rsp+3D0h] [rbp+2D0h]
  _QWORD *v895; // [rsp+3D8h] [rbp+2D8h]
  __int64 v896; // [rsp+3E0h] [rbp+2E0h]
  SIZE_T dwBytes; // [rsp+440h] [rbp+340h] BYREF
  int v898; // [rsp+448h] [rbp+348h]
  int v899; // [rsp+450h] [rbp+350h]
  int v900; // [rsp+458h] [rbp+358h]

  v0 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowRunAsDifferentUserInStart) )
    return 1;
  v821 = 0LL;
  v788 = 0;
  v811 = 0;
  v787 = 0LL;
  v790 = 0;
  v809 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v787, v1);
  v848 = v787;
  if ( v787 )
  {
    v758 = 0uLL;
    v3 = 0LL;
    v784 = 0uLL;
    v4 = 0LL;
    Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
    v806 = 0;
    v781 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v783 = -1;
    v7 = v6;
    v2 = -1073741801;
    if ( !v6 )
      goto LABEL_596;
    memcpy_0(v6, Src, Size);
    v8 = (unsigned int)Size;
    v3 = v7;
    v755 = v7;
    v854 = 8LL;
    v884 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v785 = (SIZE_T)v10;
    v11 = v10;
    if ( !v10 )
    {
      v4 = 0LL;
      goto LABEL_596;
    }
    memcpy_0(v10, v884, v854);
    v12 = v854;
    v753 = v11;
    v845 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, &v757);
    v14 = v775;
    v2 = v13;
    if ( v13 >= 0 )
      v14 = v757;
    v775 = v14;
    if ( v13 < 0 )
      goto LABEL_26;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v2 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_26;
    v17 = RtlUIntAdd(v16, v8, &v757);
    v2 = v17;
    if ( v17 >= 0 )
      v18 = v757;
    v775 = v18;
    if ( v17 < 0 )
      goto LABEL_26;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v2 = v21 | v19;
    if ( (v21 | v19) < 0 )
      goto LABEL_26;
    v22 = RtlUIntAdd(v20, v12, &v757);
    v2 = v22;
    if ( v22 >= 0 )
      v23 = v757;
    v775 = v23;
    if ( v22 < 0 )
      goto LABEL_26;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v2 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_26;
    v27 = RtlUIntAdd(v25, v25 + 4, &v757);
    v2 = v27;
    if ( v27 >= 0 )
      v28 = v757;
    v775 = v28;
    if ( v27 < 0 )
      goto LABEL_26;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    v2 = v31 | v29;
    if ( (v31 | v29) < 0 )
      goto LABEL_26;
    if ( StringCchLengthW(L"explorer-AlwaysShowRunAsDifferentUser", v30, &pcchLength) < 0 )
    {
      v2 = -1073741762;
LABEL_26:
      v3 = v7;
      v4 = v11;
      goto LABEL_596;
    }
    v32 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v757);
    v2 = v32;
    if ( v32 >= 0 )
      v33 = v757;
    v775 = v33;
    if ( v32 < 0 )
      goto LABEL_26;
    v34 = RtlUIntAdd(dwBytes, v33, &dwBytes);
    v2 = v34 | 0x10000000;
    if ( v34 < 0 )
      goto LABEL_26;
    v36 = RtlUIntAdd(v35, v35, &v757);
    v2 = v36;
    if ( v36 >= 0 )
      v37 = v757;
    v775 = v37;
    if ( v36 < 0 )
      goto LABEL_26;
    v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
    v2 = v40 | v38;
    if ( (v40 | v38) < 0 )
      goto LABEL_26;
    v41 = RtlUIntAdd(v39, v39, &v757);
    v2 = v41;
    if ( v41 >= 0 )
      v42 = v757;
    v775 = v42;
    if ( v41 < 0 )
      goto LABEL_26;
    v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
    v2 = v44 | v43;
    if ( (v44 | v43) < 0 )
      goto LABEL_26;
    DWORD1(v758) = dwBytes;
    v45 = dwBytes;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    if ( !v47 )
    {
      v2 = -1073741801;
LABEL_41:
      v3 = v7;
LABEL_595:
      v4 = v753;
LABEL_596:
      v421 = (void *)*((_QWORD *)&v758 + 1);
      *(_QWORD *)&v758 = 0LL;
      if ( *((_QWORD *)&v758 + 1) )
      {
        v422 = GetProcessHeap();
        HeapFree(v422, 0, v421);
        *((_QWORD *)&v758 + 1) = 0LL;
      }
      v423 = (void *)*((_QWORD *)&v784 + 1);
      *(_QWORD *)&v784 = 0LL;
      if ( *((_QWORD *)&v784 + 1) )
      {
        v424 = GetProcessHeap();
        HeapFree(v424, 0, v423);
        *((_QWORD *)&v784 + 1) = 0LL;
      }
      if ( v3 )
      {
        v425 = GetProcessHeap();
        HeapFree(v425, 0, v3);
      }
      if ( v4 )
      {
        v426 = GetProcessHeap();
        HeapFree(v426, 0, v4);
      }
      if ( v2 < 0 )
        goto LABEL_1010;
      if ( !v790 )
      {
LABEL_1009:
        v750 = v811;
        v879 = v809;
        v821 = v848;
        v787 = 0LL;
        goto LABEL_1011;
      }
      v766 = 0uLL;
      v427 = 0LL;
      v804 = 0uLL;
      v428 = 0LL;
      v874 = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
      v823 = 0;
      v853 = 160LL;
      v429 = GetProcessHeap();
      v430 = HeapAlloc(v429, 8u, 0xA0uLL);
      v431 = v430;
      if ( !v430 )
      {
LABEL_1001:
        v744 = (void *)*((_QWORD *)&v766 + 1);
        *(_QWORD *)&v766 = 0LL;
        if ( *((_QWORD *)&v766 + 1) )
        {
          v745 = GetProcessHeap();
          HeapFree(v745, 0, v744);
          *((_QWORD *)&v766 + 1) = 0LL;
        }
        v746 = (void *)*((_QWORD *)&v804 + 1);
        *(_QWORD *)&v804 = 0LL;
        if ( *((_QWORD *)&v804 + 1) )
        {
          v747 = GetProcessHeap();
          HeapFree(v747, 0, v746);
          *((_QWORD *)&v804 + 1) = 0LL;
        }
        if ( v427 )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v427);
        }
        if ( v428 )
        {
          v749 = GetProcessHeap();
          HeapFree(v749, 0, v428);
        }
        goto LABEL_1009;
      }
      memcpy_0(v430, v874, v853);
      v432 = (unsigned int)v853;
      v427 = v431;
      v754 = v431;
      v847 = 8LL;
      v873 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
      v433 = GetProcessHeap();
      v434 = HeapAlloc(v433, 8u, 8uLL);
      pcchLength = (size_t)v434;
      v435 = v434;
      if ( !v434 )
      {
        v428 = 0LL;
        goto LABEL_1001;
      }
      memcpy_0(v434, v873, v847);
      v436 = v847;
      v756 = v435;
      v856 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v757) < 0
        || (v793 = v757, (int)RtlUIntAdd(0, v757, &dwBytes) < 0)
        || (int)RtlUIntAdd(v437, v432, &v757) < 0
        || (v793 = v757, v438 = RtlUIntAdd(dwBytes, v757, &dwBytes), (v440 | v438) < 0)
        || (int)RtlUIntAdd(v439, v436, &v757) < 0
        || (v793 = v757, v441 = RtlUIntAdd(dwBytes, v757, &dwBytes), (v443 | v441) < 0)
        || (int)RtlUIntAdd(v442, v442 + 4, &v757) < 0
        || (v793 = v757, v444 = RtlUIntAdd(dwBytes, v757, &dwBytes), (v445 | v444) < 0) )
      {
        v427 = v431;
        v428 = v435;
        goto LABEL_1001;
      }
      DWORD1(v766) = dwBytes;
      v446 = dwBytes;
      v447 = GetProcessHeap();
      v448 = HeapAlloc(v447, 8u, v446);
      if ( !v448 )
        goto LABEL_657;
      *((_QWORD *)&v766 + 1) = v448;
      LODWORD(v766) = 0;
      v449 = 4LL;
      v808 = 4;
      if ( &v808 )
      {
        v450 = RtlULongLongAdd((unsigned __int64)v448, 4LL, &v786);
        if ( v450 < 0 || v451 + 2 > (_DWORD *)((char *)v451 + DWORD1(v766)) )
          goto LABEL_657;
        v452 = v786;
        *v451 = v449;
        *v452 = v808;
        LODWORD(v766) = v766 + 1;
      }
      else
      {
        v450 = -1073741811;
      }
      if ( v450 < 0 )
        goto LABEL_657;
      if ( (_DWORD)v432 )
      {
        if ( !*((_QWORD *)&v766 + 1) )
        {
          if ( (int)RtlUIntAdd(v449, v432, &dwBytes) < 0 )
            goto LABEL_657;
          v824 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v766), dwBytes, (_DWORD *)&v766 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v766) = v766 + 1;
          goto LABEL_637;
        }
        v453 = (int *)*((_QWORD *)&v766 + 1);
        v770 = (LPVOID)*((_QWORD *)&v766 + 1);
        if ( (_DWORD)v766 )
        {
          while ( (int)RtlUIntAdd(v449, *v453, &dwBytes) >= 0 )
          {
            v824 = dwBytes;
            if ( (int)RtlULongLongAdd(v454, (unsigned int)dwBytes, &v770) < 0 )
              break;
            v453 = (int *)v770;
            if ( v455 + 1 >= (unsigned int)v766 )
              goto LABEL_632;
          }
          goto LABEL_657;
        }
LABEL_632:
        v456 = RtlULongLongAdd((unsigned __int64)v453, v449, &v786);
        if ( v456 < 0 || (unsigned __int64)v457 + v432 + 4 > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
          goto LABEL_657;
        v458 = v786;
        *v457 = v432;
        memcpy_0(v458, v431, v432);
        LODWORD(v766) = v766 + 1;
        v449 = 4LL;
      }
      else
      {
        v456 = -1073741811;
      }
      if ( v456 < 0 )
        goto LABEL_657;
LABEL_637:
      if ( v436 )
      {
        if ( !*((_QWORD *)&v766 + 1) )
        {
          if ( (int)RtlUIntAdd(v449, v436, &dwBytes) < 0 )
            goto LABEL_657;
          v826 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v766), dwBytes, (_DWORD *)&v766 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v766) = v766 + 1;
LABEL_652:
          v851 = v856;
          if ( !&v851 )
          {
            v470 = -1073741811;
LABEL_667:
            if ( v470 < 0 )
              goto LABEL_657;
            goto LABEL_668;
          }
          if ( !*((_QWORD *)&v766 + 1) )
          {
            if ( (int)RtlUIntAdd(v459, 8, &dwBytes) < 0 )
              goto LABEL_657;
            v828 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v766), dwBytes, (_DWORD *)&v766 + 1) < 0 )
              goto LABEL_657;
            LODWORD(v766) = v766 + 1;
LABEL_668:
            if ( (int)RtlUIntAdd(v459, v459, &dwBytes) >= 0 )
            {
              v836 = dwBytes;
              LODWORD(v767) = dwBytes;
              if ( (int)RtlUIntAdd(v473, 8, &dwBytes) >= 0 )
              {
                v836 = dwBytes;
                if ( (int)RtlUIntAdd(v474, dwBytes, &v767) >= 0 )
                {
                  v475 = 0LL;
                  v818 = 0LL;
                  v787 = 0LL;
                  v476 = 0;
                  v770 = 0LL;
                  v477 = 0LL;
                  LODWORD(v757) = 0;
                  pcchLength = 0LL;
                  v772 = 0;
                  v769 = 0LL;
                  v797 = 0LL;
                  v780 = 0;
                  v849 = __rdtsc();
                  v777 = 8;
                  v478 = RtlUIntAdd(8u, SDWORD1(v766), &v777);
                  if ( v478 >= 0 )
                  {
                    v479 = (v777 + 7) & 0xFFFFFFF8;
                    if ( v479 >= v777 )
                    {
                      v777 = (v777 + 7) & 0xFFFFFFF8;
                      v480 = v479;
                      v481 = GetProcessHeap();
                      v482 = (char *)HeapAlloc(v481, 8u, v480);
                      v483 = v482;
                      if ( v482 )
                      {
                        dwBytes = (SIZE_T)v482;
                        *(_DWORD *)v482 = v766;
                        v478 = RtlULongLongAdd((unsigned __int64)v482, 4LL, &dwBytes);
                        if ( v478 >= 0 )
                        {
                          v485 = dwBytes;
                          *(_DWORD *)dwBytes = DWORD1(v766);
                          v478 = RtlULongLongAdd(v485, v484, &dwBytes);
                          if ( v478 >= 0 )
                          {
                            *(_QWORD *)&v483[v777 - 8] = v849;
                            memcpy_0((void *)dwBytes, *((const void **)&v766 + 1), DWORD1(v766));
                            v476 = v777;
                            v787 = v483;
                            v483 = 0LL;
                          }
                        }
                        if ( v483 )
                        {
                          v486 = GetProcessHeap();
                          HeapFree(v486, 0, v483);
                        }
                        v475 = (unsigned __int8 *)v787;
                      }
                      else
                      {
                        v478 = -1073741801;
                        v475 = 0LL;
                      }
                    }
                    else
                    {
                      v478 = -1073741675;
                    }
                  }
                  v487 = v478 | 0x10000000;
                  if ( v487 < 0 )
                    goto LABEL_800;
                  v860 = 0LL;
                  v862 = 0LL;
                  v864 = 0LL;
                  v866 = 0LL;
                  v830 = 0LL;
                  v858 = 0LL;
                  if ( v475 )
                  {
                    v489 = v476;
                    v785 = v476;
                    if ( v476 && (v759 = v476 + 8LL, v490 = DirectUI::HAlloc((DirectUI *)v759), (v776 = v490) != 0LL) )
                    {
                      v491 = 0;
                      v492 = 0LL;
                      LOBYTE(dwBytes) = 0;
                      do
                        v491 ^= v475[v492++];
                      while ( v492 < v476 );
                      LOBYTE(dwBytes) = v491;
                      v493 = -1;
                      LODWORD(v765) = 0;
                      v494 = v475;
                      v760 = -1;
                      LODWORD(v768) = 0;
                      v495 = 0;
                      v496 = v490;
                      v763 = 0;
                      v497 = v476 & 7;
                      if ( (v476 & 7) != 0 )
                      {
                        LODWORD(v765) = 0;
                        LODWORD(v768) = 0;
                        v498 = 0;
                        v499 = 56;
                        do
                        {
                          v500 = *v494;
                          if ( v495 >= 4 )
                          {
                            v501 = (unsigned int)v768;
                            v498 |= v500 << v499;
                          }
                          else
                          {
                            v501 = (v500 << (v499 - 32)) | (unsigned int)v768;
                            LODWORD(v768) = v501;
                          }
                          ++v494;
                          ++v495;
                          v499 -= 8;
                        }
                        while ( v495 < v497 );
                        LODWORD(v765) = v498;
                        v495 = v501 ^ 0xE50112F9;
                        v502 = v498 ^ 0x654C284A;
                        v763 = v501 ^ 0xE50112F9;
                        v503 = 0;
                        v760 = v498 ^ 0x654C284A;
                        if ( (v489 & 7) != 0 )
                        {
                          do
                          {
                            if ( v503 >= 4 )
                            {
                              v502 = __ROL4__(v502, 8);
                              *v496 = v502;
                            }
                            else
                            {
                              v495 = __ROL4__(v495, 8);
                              *v496 = v495;
                            }
                            ++v496;
                            ++v503;
                          }
                          while ( v503 < v497 );
                          v495 = v763;
                          v502 = v760;
                        }
                        v504 = v497 - 4;
                        if ( v497 - 4 <= 0 )
                        {
                          v760 = 0;
                          v493 = 0;
                          if ( v504 < 0 )
                          {
                            v495 = (unsigned int)v495 >> (-8 * v504) << (-8 * v504);
                            v763 = v495;
                          }
                        }
                        else
                        {
                          v493 = v502 >> (8 * (4 - v504)) << (8 * (4 - v504));
                          v760 = v493;
                        }
                      }
                      v505 = v489 >> 3;
                      if ( v489 >> 3 )
                      {
                        v506 = (int)v765;
                        v507 = v496 + 7;
                        v508 = (int)v768;
                        v509 = v494 + 2;
                        do
                        {
                          v510 = v509[1] | ((*v509 | ((*(v509 - 1) | (*(v509 - 2) << 8)) << 8)) << 8);
                          v511 = v509[5];
                          v512 = (v509[4] | ((v509[3] | (v509[2] << 8)) << 8)) << 8;
                          v509 += 8;
                          v513 = v511 | v512;
                          v514 = v513 ^ v493;
                          v515 = v510 ^ (__ROR4__(v514, 15) + 1219 * __ROR4__(v514 ^ 0xB68EEDF9, 2)) ^ v495;
                          v516 = __ROL4__(v515, 4) ^ (53745 * __ROR4__(v515 + 1232146951, 11)) ^ v514;
                          v517 = (60921 * __ROR4__(v516 + 772733757, 8) - __ROR4__(v516, 16)) ^ v515;
                          v518 = (__ROL4__(v517, 11) + 46734 * __ROL4__(v517 ^ 0x4C3, 4)) ^ v516;
                          v519 = (1219 * __ROL4__(v518 ^ 0xB68E, 2) - __ROL4__(v518, 13)) ^ v517;
                          v520 = (v519 >> 11) ^ (53745 * (v519 ^ 0xEDF9)) ^ v518;
                          v521 = (v520 >> 12) ^ (60921 * __ROL4__(v520 - 53745, 4)) ^ v519;
                          v522 = (1219 * (__ROR4__(v521, 11) - 46734)) ^ v520;
                          v523 = (__ROR4__(v522, 1) + 1219 * __ROR4__(-1232146951 - v522, 14)) ^ v521;
                          v524 = v523 ^ v522 ^ 0x677FE93A;
                          v525 = (60921 * __ROL4__(v524 ^ 0xD1F104C3, 1) - (v524 >> 1)) ^ v523;
                          v526 = (-772733757 - (v525 ^ 0xB68EEDF9)) ^ v524;
                          v527 = (v526 >> 15) ^ (1219 * __ROL4__(v526 - 60921, 3)) ^ v525;
                          v528 = (53745 * (v527 - 60921) - (v527 >> 13)) ^ v526;
                          v529 = __ROR4__(v528, 11) ^ (60921 * __ROR4__(-772733757 - v528, 9)) ^ v527;
                          v530 = (v529 + 772687023) ^ v528;
                          v531 = (1219 * (v530 ^ 0xD1F1) - __ROR4__(v530, 7)) ^ v529;
                          v532 = (53745 * __ROL4__(v531 ^ 0xB68E, 4) - __ROR4__(v531, 16)) ^ v530;
                          v533 = (__ROR4__(v532, 4) + 60921 * __ROR4__(-772733757 - v532, 10)) ^ v531;
                          v534 = __ROR4__(v533, 9) ^ (46734 * __ROR4__(v533 + 772733757, 4)) ^ v532;
                          v535 = (1219 * __ROL4__(v534 ^ 0xB68EEDF9, 8) - __ROL4__(v534, 2)) ^ v533;
                          v536 = (53745 * __ROR4__(-1232146951 - v535, 11) - __ROR4__(v535, 12)) ^ v534;
                          v537 = (v536 >> 8) ^ (60921 * (v536 ^ 0xD1F1)) ^ v535;
                          v763 = v508 ^ v537;
                          v508 = v510;
                          v760 = v506 ^ v537 ^ v536 ^ 0x677FE93A;
                          v506 = v513;
                          *(v507 - 4) = v763;
                          v763 = __ROR4__(v763, 8);
                          *v507 = v760;
                          v507 += 8;
                          v760 = __ROR4__(v760, 8);
                          *(v507 - 13) = v763;
                          v763 = __ROR4__(v763, 8);
                          *(v507 - 9) = v760;
                          v760 = __ROR4__(v760, 8);
                          *(v507 - 14) = v763;
                          v763 = __ROR4__(v763, 8);
                          *(v507 - 10) = v760;
                          v760 = __ROR4__(v760, 8);
                          *(v507 - 15) = v763;
                          *(v507 - 11) = v760;
                          v495 = __ROR4__(v763, 8);
                          v493 = __ROR4__(v760, 8);
                          v763 = v495;
                          v760 = v493;
                          --v505;
                        }
                        while ( v505 );
                        v491 = dwBytes;
                        v0 = 0;
                        v489 = v785;
                        v477 = 0LL;
                      }
                      v538 = v776;
                      *(_QWORD *)((char *)v776 + v489) = v491;
                      v539 = v759;
                      v858 = v759;
                      v830 = v538;
                      v860 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v862 = 8LL;
                      v866 = 160LL;
                      v864 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                      v540 = GetProcessHeap();
                      v541 = HeapAlloc(v540, 8u, 0x30uLL);
                      v542 = v541;
                      if ( v541 )
                      {
                        *v541 = v539;
                        v543 = GetProcessHeap();
                        v544 = HeapAlloc(v543, 8u, v539);
                        if ( !v544 )
                          goto LABEL_712;
                        *((_QWORD *)v542 + 1) = v544;
                        memcpy_0(v544, v538, v539);
                        v542[4] = 160;
                        v545 = GetProcessHeap();
                        v546 = HeapAlloc(v545, 8u, 0xA0uLL);
                        if ( !v546 )
                          goto LABEL_712;
                        *((_QWORD *)v542 + 3) = v546;
                        *v546 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                        v546[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                        v546[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                        v546[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                        v546[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                        v546[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                        v546[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                        v546[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                        v546[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                        v546[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                        v542[8] = 8;
                        v547 = GetProcessHeap();
                        v548 = HeapAlloc(v547, 8u, 8uLL);
                        if ( v548 )
                        {
                          *((_QWORD *)v542 + 5) = v548;
                          v477 = v542;
                          *v548 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                          v488 = 0;
                          v542 = 0LL;
                        }
                        else
                        {
LABEL_712:
                          v488 = -1073741801;
                        }
                        if ( v542 )
                        {
                          v549 = (void *)*((_QWORD *)v542 + 1);
                          if ( v549 )
                          {
                            v550 = GetProcessHeap();
                            HeapFree(v550, 0, v549);
                            *((_QWORD *)v542 + 1) = 0LL;
                          }
                          v551 = (void *)*((_QWORD *)v542 + 3);
                          if ( v551 )
                          {
                            v552 = GetProcessHeap();
                            HeapFree(v552, 0, v551);
                            *((_QWORD *)v542 + 3) = 0LL;
                          }
                          v553 = (void *)*((_QWORD *)v542 + 5);
                          if ( v553 )
                          {
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v553);
                            *((_QWORD *)v542 + 5) = 0LL;
                          }
                          v555 = GetProcessHeap();
                          HeapFree(v555, 0, v542);
                        }
                      }
                      else
                      {
                        v488 = -1073741801;
                      }
                      if ( v488 >= 0 )
                      {
                        v818 = v477;
                        v477 = 0LL;
                      }
                    }
                    else
                    {
                      v488 = -1073741823;
                    }
                    v556 = v830;
                    if ( v830 )
                    {
                      v557 = GetProcessHeap();
                      HeapFree(v557, 0, v556);
                      v830 = 0LL;
                    }
                    if ( v477 )
                    {
                      v558 = (void *)v477[1];
                      if ( v558 )
                      {
                        v559 = GetProcessHeap();
                        HeapFree(v559, 0, v558);
                        v477[1] = 0LL;
                      }
                      v560 = (void *)v477[3];
                      if ( v560 )
                      {
                        v561 = GetProcessHeap();
                        HeapFree(v561, 0, v560);
                        v477[3] = 0LL;
                      }
                      v562 = (void *)v477[5];
                      if ( v562 )
                      {
                        v563 = GetProcessHeap();
                        HeapFree(v563, 0, v562);
                        v477[5] = 0LL;
                      }
                      v564 = GetProcessHeap();
                      HeapFree(v564, 0, v477);
                    }
                  }
                  else
                  {
                    v488 = -1073741811;
                  }
                  v487 = v488 | 0x10000000;
                  if ( v487 < 0 )
                    goto LABEL_799;
                  v565 = (const void **)v818;
                  LODWORD(dwBytes) = 4;
                  v566 = RtlUIntAdd(4u, *(_DWORD *)v818, &dwBytes);
                  if ( v566 < 0
                    || (v566 = RtlUIntAdd(dwBytes, 4, &dwBytes), v566 < 0)
                    || (v566 = RtlUIntAdd(dwBytes, *((_DWORD *)v565 + 4), &dwBytes), v566 < 0)
                    || (v566 = RtlUIntAdd(dwBytes, 4, &dwBytes), v566 < 0) )
                  {
                    v567 = v795;
                  }
                  else
                  {
                    v566 = RtlUIntAdd(dwBytes, *((_DWORD *)v565 + 8), &dwBytes);
                    v567 = v795;
                    if ( v566 >= 0 )
                      v567 = dwBytes;
                    v795 = v567;
                  }
                  if ( v566 >= 0 )
                  {
                    v568 = v567;
                    v569 = GetProcessHeap();
                    v570 = HeapAlloc(v569, 8u, v568);
                    v571 = v570;
                    if ( v570 )
                    {
                      dwBytes = (SIZE_T)v570;
                      *v570 = *(_DWORD *)v565;
                      v566 = RtlULongLongAdd((unsigned __int64)v570, 4LL, &dwBytes);
                      if ( v566 >= 0 )
                      {
                        memcpy_0((void *)dwBytes, v565[1], *(unsigned int *)v565);
                        v566 = RtlULongLongAdd(dwBytes, *(unsigned int *)v565, &dwBytes);
                        if ( v566 >= 0 )
                        {
                          v572 = dwBytes;
                          *(_DWORD *)dwBytes = *((_DWORD *)v565 + 4);
                          v566 = RtlULongLongAdd(v572, 4LL, &dwBytes);
                          if ( v566 >= 0 )
                          {
                            memcpy_0((void *)dwBytes, v565[3], *((unsigned int *)v565 + 4));
                            v566 = RtlULongLongAdd(dwBytes, *((unsigned int *)v565 + 4), &dwBytes);
                            if ( v566 >= 0 )
                            {
                              v573 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v565 + 8);
                              v566 = RtlULongLongAdd(v573, 4LL, &dwBytes);
                              if ( v566 >= 0 )
                              {
                                memcpy_0((void *)dwBytes, v565[5], *((unsigned int *)v565 + 8));
                                v566 = RtlULongLongAdd(dwBytes, *((unsigned int *)v565 + 8), &dwBytes);
                                if ( v566 >= 0 )
                                {
                                  v770 = v571;
                                  v571 = 0LL;
                                  LODWORD(v757) = v795;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v571 )
                      {
                        v574 = GetProcessHeap();
                        HeapFree(v574, 0, v571);
                      }
                    }
                    else
                    {
                      v566 = -1073741801;
                    }
                  }
                  v487 = v566 | 0x10000000;
                  if ( v487 < 0 )
                    goto LABEL_799;
                  v575 = 0;
                  v868 = 0LL;
                  v840 = 0;
                  v838 = 0;
                  v870 = 0LL;
                  v799 = 8;
                  v576 = RtlUIntAdd(8u, (int)v767, &v799);
                  v487 = v576 | 0x10000000;
                  if ( v576 >= 0 )
                  {
                    v578 = (v799 + 7) & 0xFFFFFFF8;
                    if ( v578 >= v799 )
                    {
                      v816 = (v799 + 7) & 0xFFFFFFF8;
                      v579 = RtlUIntAdd(v578, v577, &v816);
                      v580 = v810;
                      v487 = v579;
                      if ( v579 >= 0 )
                        v580 = v816;
                      v810 = v580;
                    }
                    else
                    {
                      v487 = -1073741675;
                    }
                    if ( v487 < 0 )
                      goto LABEL_799;
                    if ( !*((_QWORD *)&v766 + 1) || (unsigned int)v766 <= 1 )
                      goto LABEL_767;
                    v581 = (unsigned int *)*((_QWORD *)&v766 + 1);
                    dwBytes = *((_QWORD *)&v766 + 1);
                    while ( 1 )
                    {
                      v582 = *v581;
                      v487 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &dwBytes);
                      if ( v487 < 0 )
                        break;
                      v487 = RtlULongLongAdd(dwBytes, v582, &dwBytes);
                      if ( v487 < 0 )
                        break;
                      v581 = (unsigned int *)dwBytes;
                      if ( v583 != -1 )
                      {
                        v487 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v487 >= 0 )
                        {
                          v585 = dwBytes;
                          v838 = v584;
                          if ( !v584 )
                            v585 = 0LL;
                          v868 = v585;
                        }
                        break;
                      }
                    }
                    if ( v487 < 0 )
                      goto LABEL_799;
                    if ( (unsigned int)v766 > 2 )
                    {
                      v586 = (unsigned int *)*((_QWORD *)&v766 + 1);
                      dwBytes = *((_QWORD *)&v766 + 1);
                      while ( 1 )
                      {
                        v587 = *v586;
                        v487 = RtlULongLongAdd((unsigned __int64)v586, 4LL, &dwBytes);
                        if ( v487 < 0 )
                          break;
                        v487 = RtlULongLongAdd(dwBytes, v587, &dwBytes);
                        if ( v487 < 0 )
                          break;
                        v586 = (unsigned int *)dwBytes;
                        if ( (unsigned int)(v589 + 1) >= 2 )
                        {
                          v487 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v487 >= 0 )
                          {
                            v591 = dwBytes;
                            v575 = v590;
                            if ( !v590 )
                              v591 = 0LL;
                            v840 = v590;
                            v870 = v591;
                          }
                          break;
                        }
                      }
                      if ( v487 < 0 )
                        goto LABEL_799;
                      LODWORD(dwBytes) = 4;
                      v487 = RtlUIntAdd(4u, v588, &dwBytes);
                      if ( v487 < 0
                        || (v487 = RtlUIntAdd(dwBytes, 4, &dwBytes), v487 < 0)
                        || (v487 = RtlUIntAdd(dwBytes, v592, &dwBytes), v487 < 0)
                        || (v487 = RtlUIntAdd(dwBytes, 4, &dwBytes), v487 < 0) )
                      {
                        v593 = v814;
                      }
                      else
                      {
                        v487 = RtlUIntAdd(dwBytes, v575, &dwBytes);
                        v593 = v814;
                        if ( v487 >= 0 )
                          v593 = dwBytes;
                        v814 = v593;
                      }
                      if ( v487 < 0 )
                        goto LABEL_799;
                      if ( v593 > 0x400000 )
                      {
                        v487 = -2147418113;
LABEL_799:
                        v477 = 0LL;
LABEL_800:
                        v594 = v787;
                        if ( v787 )
                        {
                          v595 = GetProcessHeap();
                          HeapFree(v595, 0, v594);
                        }
                        v596 = v818;
                        if ( v818 )
                        {
                          v597 = (void *)*((_QWORD *)v818 + 1);
                          if ( v597 )
                          {
                            v598 = GetProcessHeap();
                            HeapFree(v598, 0, v597);
                            v596[1] = 0LL;
                          }
                          v599 = (void *)v596[3];
                          if ( v599 )
                          {
                            v600 = GetProcessHeap();
                            HeapFree(v600, 0, v599);
                            v596[3] = 0LL;
                          }
                          v601 = (void *)v596[5];
                          if ( v601 )
                          {
                            v602 = GetProcessHeap();
                            HeapFree(v602, 0, v601);
                            v596[5] = 0LL;
                          }
                          v603 = GetProcessHeap();
                          HeapFree(v603, 0, v596);
                          v818 = 0LL;
                        }
                        v604 = v770;
                        if ( v770 )
                        {
                          v605 = GetProcessHeap();
                          HeapFree(v605, 0, v604);
                        }
                        v606 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v607 = GetProcessHeap();
                          HeapFree(v607, 0, v606);
                        }
                        if ( v477 )
                        {
                          v608 = (void *)v477[1];
                          if ( v608 )
                          {
                            v609 = GetProcessHeap();
                            HeapFree(v609, 0, v608);
                            v477[1] = 0LL;
                          }
                          v610 = (void *)v477[3];
                          if ( v610 )
                          {
                            v611 = GetProcessHeap();
                            HeapFree(v611, 0, v610);
                            v477[3] = 0LL;
                          }
                          v612 = (void *)v477[5];
                          if ( v612 )
                          {
                            v613 = GetProcessHeap();
                            HeapFree(v613, 0, v612);
                            v477[5] = 0LL;
                          }
                          v614 = GetProcessHeap();
                          HeapFree(v614, 0, v477);
                        }
                        v615 = v797;
                        if ( v797 )
                        {
                          v616 = GetProcessHeap();
                          HeapFree(v616, 0, v615);
                        }
                        if ( v487 >= 0 )
                        {
                          if ( (_DWORD)v804 )
                          {
                            v617 = (unsigned int *)*((_QWORD *)&v804 + 1);
                            if ( *((_QWORD *)&v804 + 1) )
                            {
                              dwBytes = *((_QWORD *)&v804 + 1);
                              if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v804 + 1), 4LL, &dwBytes) >= 0 )
                              {
                                v621 = (int *)dwBytes;
                                v881 = v619;
                                if ( !v619 )
                                  v621 = 0LL;
                                v894 = v621;
                                if ( v619 == (_DWORD)v620 )
                                {
                                  v823 = *v621;
                                  if ( v823 >= 0 && v618 > 1 )
                                  {
                                    for ( dwBytes = (SIZE_T)v617;
                                          (int)RtlULongLongAdd((unsigned __int64)v617, v620, &dwBytes) >= 0
                                       && (int)RtlULongLongAdd(dwBytes, *v617, &dwBytes) >= 0;
                                          v617 = (unsigned int *)dwBytes )
                                    {
                                      if ( v622 != -1 )
                                      {
                                        if ( (int)RtlULongLongAdd(dwBytes, v620, &dwBytes) >= 0 )
                                        {
                                          v743 = (_QWORD *)dwBytes;
                                          v855 = v742;
                                          if ( !v742 )
                                            v743 = 0LL;
                                          v895 = v743;
                                          if ( v742 == 8 )
                                            v896 = *v743;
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
                        v427 = v754;
                        goto LABEL_658;
                      }
                      v772 = v593;
                    }
                    else
                    {
LABEL_767:
                      v487 = -1073741811;
                    }
                  }
                  if ( v487 < 0 )
                    goto LABEL_799;
                  v623 = v772;
                  v624 = 0;
                  v625 = GetProcessHeap();
                  v626 = HeapAlloc(v625, 8u, v623);
                  if ( v626 )
                  {
                    v627 = v626;
                    pcchLength = (size_t)v626;
                  }
                  else
                  {
                    v624 = -1073741801;
                    v627 = 0LL;
                  }
                  v487 = v624 | 0x10000000;
                  if ( v487 < 0 )
                    goto LABEL_799;
                  v628 = v770;
                  if ( !v770 || !v627 )
                  {
                    v487 = -2147024809;
                    goto LABEL_799;
                  }
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v887 = v757;
                    v888 = v772;
                    v886[0] = v628;
                    v886[1] = v627;
                    v889 = 0;
                    v632 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v886);
                    v631 = v772;
                    v487 = v632 | 0x10000000;
                    if ( v632 >= 0 )
                      v631 = v888;
                    v772 = v631;
                  }
                  else
                  {
                    LastError = GetLastError();
                    v487 = LastError;
                    if ( LastError > 0 )
                      v487 = (unsigned __int16)LastError | 0x80070000;
                    if ( v487 >= 0 )
                      v487 = -2147467259;
                    v631 = v772;
                  }
                  if ( v487 == -805306333 )
                  {
                    v487 = -2147024774;
                    goto LABEL_799;
                  }
                  v477 = 0LL;
                  if ( v487 < 0 )
                    goto LABEL_800;
                  LODWORD(dwBytes) = 0;
                  v765 = v627;
                  if ( v631 < 4 )
                    goto LABEL_861;
                  LODWORD(v757) = *v627;
                  v633 = RtlULongLongAdd((unsigned __int64)v627, 4LL, &v765);
                  if ( v633 < 0 || (v633 = RtlUIntAdd(0, v634, &dwBytes), v633 < 0) )
                  {
LABEL_914:
                    v487 = v633 | 0x10000000;
                    v477 = (_QWORD *)v769;
                    if ( v487 < 0 )
                      goto LABEL_800;
                    v844 = 0LL;
                    v673 = 0LL;
                    v802 = 0LL;
                    v674 = 0;
                    LODWORD(v757) = 0;
                    if ( !v769 || (v785 = *(_QWORD *)(v769 + 8)) == 0 || !*(_DWORD *)v769 )
                    {
                      v674 = -1073741811;
                      goto LABEL_957;
                    }
                    v675 = *(unsigned int *)v769;
                    LODWORD(v767) = 0;
                    if ( !v675 )
                      goto LABEL_953;
                    v676 = v675 - 8;
                    v768 = (void *)v676;
                    v677 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v676);
                    v759 = (SIZE_T)v677;
                    v679 = v677;
                    if ( !v677 )
                    {
                      v673 = v802;
                      goto LABEL_953;
                    }
                    v680 = (unsigned __int8 *)v785;
                    LOBYTE(v678) = 0;
                    v681 = v677;
                    LOBYTE(dwBytes) = 0;
                    v682 = 0;
                    v683 = v676 & 7;
                    if ( (v676 & 7) != 0 )
                    {
                      v762 = 0;
                      v899 = -1;
                      v783 = 0;
                      LODWORD(v765) = 0;
                      LODWORD(v678) = 56;
                      do
                      {
                        v684 = *v680;
                        if ( v682 >= 4 )
                        {
                          v685 = (v684 << v678) | v783;
                          v783 = v685;
                        }
                        else
                        {
                          v685 = v783;
                          LODWORD(v673) = (v684 << (v678 - 32)) | (unsigned int)v673;
                        }
                        ++v680;
                        ++v682;
                        v678 = (unsigned int)(v678 - 8);
                      }
                      while ( v682 < v683 );
                      LODWORD(v765) = (_DWORD)v673;
                      LOBYTE(v678) = 0;
                      LODWORD(v673) = (unsigned int)v673 ^ 0xAC5CA58B;
                      v686 = v685 ^ 0x3F9FDFBF;
                      v762 = (int)v673;
                      v899 = v685 ^ 0x3F9FDFBF;
                      v687 = 0;
                      if ( (v676 & 7) != 0 )
                      {
                        do
                        {
                          if ( v687 >= 4 )
                          {
                            v686 = __ROL4__(v686, 8);
                            *(_BYTE *)v681 = v686;
                          }
                          else
                          {
                            LODWORD(v673) = __ROL4__((_DWORD)v673, 8);
                            *(_BYTE *)v681 = (_BYTE)v673;
                          }
                          v681 = (DirectUI *)((char *)v681 + 1);
                          ++v687;
                        }
                        while ( v687 < v683 );
                        LODWORD(v673) = v762;
                        v686 = v899;
                      }
                      v688 = v683 - 4;
                      if ( v683 - 4 > 0 )
                      {
                        v682 = v686 >> (8 * (4 - v688)) << (8 * (4 - v688));
                        v899 = v682;
                        goto LABEL_939;
                      }
                      v899 = 0;
                      v682 = 0;
                      if ( v688 >= 0 )
                      {
LABEL_939:
                        v689 = v676 >> 3;
                        if ( v676 >> 3 )
                        {
                          LODWORD(v678) = (_DWORD)v765;
                          v690 = (char *)v681 + 7;
                          v691 = v783;
                          v692 = v680 + 2;
                          v693 = v689;
                          do
                          {
                            v694 = *(v692 - 1) | (*(v692 - 2) << 8);
                            v695 = v692[2] << 8;
                            v696 = *v692;
                            v692 += 8;
                            v697 = *(v692 - 7) | ((v696 | (v694 << 8)) << 8);
                            v698 = v697 ^ (unsigned int)v673;
                            v699 = *(v692 - 3) | ((*(v692 - 4) | ((*(v692 - 5) | v695) << 8)) << 8);
                            v700 = v698 ^ v699 ^ v682 ^ 0x1DE43778;
                            v701 = (__ROL4__(v700, 10) + 57313 * __ROL4__(v700 - 1285417113, 5)) ^ v698;
                            v702 = (19613 * __ROR4__(v701 + 1366941665, 9) - __ROL4__(v701, 2)) ^ v700;
                            v703 = (59545 * (v702 - 57313) - (v702 >> 13)) ^ v701;
                            v704 = (20857 * __ROL4__(v703 ^ 0x4C9D, 6) - __ROL4__(v703, 2)) ^ v702;
                            v705 = (1366941665 - (v704 ^ 0x4C9DE899)) ^ v703;
                            v706 = (19613 * (v705 ^ 0xDFE1)) ^ __ROR4__(v705, 6) ^ v704;
                            v707 = (__ROL4__(v706, 2) + 59545 * __ROR4__(v706 + 1366941665, 15)) ^ v705;
                            v708 = (20857 * __ROR4__(v707 - 1285417113, 14) - __ROL4__(v707, 8)) ^ v706;
                            v709 = __ROR4__(v708, 10) ^ (57313 * __ROR4__(v708 ^ 0x4C9DE899, 12)) ^ v707;
                            v710 = (v709 >> 10) ^ (19613 * (v709 ^ 0x5179)) ^ v708;
                            v711 = (57313 * __ROL4__(v710 + 1285417113, 6) - __ROL4__(v710, 4)) ^ (20857
                                                                                                 * (__ROR4__(~v710, 5)
                                                                                                  + 59545)) ^ v709;
                            v712 = (__ROL4__(v711, 2) + 19613 * __ROR4__(1366941665 - v711, 5)) ^ v710;
                            v713 = (59545 * (v712 ^ 0x4C9D) - __ROR4__(v712, 5)) ^ v711;
                            v714 = (20857 * (v713 - 57313) - (v713 >> 8)) ^ v712;
                            v715 = (__ROL4__(v714, 4) + 57313 * __ROL4__(v714 - 1285417113, 11)) ^ v713;
                            v716 = (__ROL4__(v715, 6) + 19613 * __ROR4__(v715 + 1366941665, 9)) ^ v714;
                            v717 = (59545 * __ROL4__(v716 - 1366941665, 11) - __ROL4__(v716, 12)) ^ v715;
                            v718 = (__ROR4__(v717, 8) + 20857 * __ROL4__(v717 ^ 0x4C9D, 1)) ^ v716;
                            v719 = __ROL4__(v718, 15) ^ (57313 * __ROL4__(v718 - 1285417113, 3)) ^ v717;
                            v720 = v719 ^ v718 ^ 0x1DE43778;
                            v899 = v691 ^ v720;
                            v691 = v699;
                            v721 = v678 ^ (59545 * (v720 ^ 0x5179)) ^ __ROR4__(v720, 8);
                            v678 = v697;
                            v762 = v721 ^ v719;
                            *(v690 - 4) = v721 ^ v719;
                            v762 = __ROR4__(v762, 8);
                            *v690 = v899;
                            v690 += 8;
                            v899 = __ROR4__(v899, 8);
                            *(v690 - 13) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v690 - 9) = v899;
                            v899 = __ROR4__(v899, 8);
                            *(v690 - 14) = v762;
                            v762 = __ROR4__(v762, 8);
                            *(v690 - 10) = v899;
                            v899 = __ROR4__(v899, 8);
                            *(v690 - 15) = v762;
                            *(v690 - 11) = v899;
                            LODWORD(v673) = __ROR4__(v762, 8);
                            v682 = __ROR4__(v899, 8);
                            v762 = (int)v673;
                            v899 = v682;
                            --v693;
                          }
                          while ( v693 );
                          LOBYTE(v678) = dwBytes;
                          v0 = 0;
                          v674 = v757;
                          v679 = (DirectUI *)v759;
                          v676 = (unsigned __int64)v768;
                        }
                        for ( i = 0LL; i < v676; ++i )
                          LOBYTE(v678) = *((_BYTE *)v679 + i) ^ v678;
                        if ( (unsigned __int8)v678 == *(_QWORD *)(v676 + v785) )
                        {
                          v673 = v679;
                          v844 = v676;
                          v723 = (int)v767;
                          v679 = 0LL;
                          v802 = v673;
                        }
                        else
                        {
                          v673 = v802;
                          v723 = -1073425151;
                        }
                        if ( v679 )
                        {
                          DirectUI::HFree(v679, (void *)v678);
                          v673 = v802;
                        }
                        if ( v723 >= 0 )
                        {
                          v797 = v673;
                          v673 = 0LL;
                          v802 = 0LL;
                          v780 = v844;
LABEL_954:
                          if ( v673 )
                          {
                            v724 = GetProcessHeap();
                            HeapFree(v724, 0, v673);
                            v802 = 0LL;
                          }
                          v477 = (_QWORD *)v769;
LABEL_957:
                          v487 = v674 | 0x10000000;
                          if ( v487 < 0 )
                            goto LABEL_800;
                          LODWORD(dwBytes) = 0;
                          v759 = (SIZE_T)v797;
                          if ( v780 >= 4 )
                          {
                            LODWORD(v767) = *(_DWORD *)v797;
                            v726 = RtlULongLongAdd((unsigned __int64)v797, 4LL, &v759);
                            if ( v726 < 0 )
                              goto LABEL_992;
                            v726 = RtlUIntAdd(0, v725, &dwBytes);
                            if ( v726 < 0 )
                              goto LABEL_992;
                            if ( v780 - (unsigned int)dwBytes >= v728 )
                            {
                              v729 = *(unsigned int *)v759;
                              v726 = RtlULongLongAdd(v759, v727, &v759);
                              if ( v726 < 0 )
                                goto LABEL_992;
                              v726 = RtlUIntAdd(dwBytes, v730, &dwBytes);
                              if ( v726 < 0 )
                                goto LABEL_992;
                              if ( v780 - (unsigned int)dwBytes >= (unsigned int)v729 )
                              {
                                v726 = RtlUIntAdd(dwBytes, v729, &dwBytes);
                                if ( v726 < 0 )
                                  goto LABEL_992;
                                v732 = (const void *)v759;
                                if ( (unsigned __int64)v780 + v731 >= v759 + v729 && v731 + v780 - v759 - v729 < 8 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v733 = 0LL;
                                  v785 = 0LL;
                                  v726 = 0;
                                  if ( !v759 )
                                  {
LABEL_981:
                                    if ( (_DWORD)v729 )
                                    {
                                      v741 = GetProcessHeap();
                                      v733 = HeapAlloc(v741, 8u, v729);
                                      v785 = (SIZE_T)v733;
                                      if ( !v733 )
                                      {
                                        v726 = -1073741801;
                                        goto LABEL_989;
                                      }
                                      v726 = 0;
                                    }
                                    if ( v732 )
                                    {
                                      memcpy_0(v733, v732, v729);
                                      v733 = (void *)v785;
                                    }
                                    *((_QWORD *)&v804 + 1) = v733;
                                    *(_QWORD *)&v804 = __PAIR64__(v729, dwBytes);
LABEL_989:
                                    if ( v726 < 0 || (_DWORD)v767 == (_DWORD)v804 )
                                      goto LABEL_992;
                                    goto LABEL_991;
                                  }
                                  v726 = RtlULongLongAdd(v759, (unsigned int)v729, &v776);
                                  if ( v726 < 0 )
                                    goto LABEL_989;
                                  v735 = v776;
                                  if ( v732 < v776 )
                                  {
                                    do
                                    {
                                      v726 = RtlULongLongAdd(v734, 4LL, &v776);
                                      if ( v726 < 0 )
                                        goto LABEL_989;
                                      if ( (unsigned __int64)v776 > v737 )
                                        goto LABEL_984;
                                      v738 = RtlUIntAdd(4u, *v736, &v757);
                                      v726 = v738;
                                      if ( v738 >= 0 )
                                        v740 = v757;
                                      v842 = v740;
                                      if ( v738 < 0 )
                                        goto LABEL_989;
                                      v726 = RtlULongLongAdd(v739, v740, &v759);
                                      if ( v726 < 0 )
                                        goto LABEL_989;
                                      v734 = v759;
                                      if ( v759 > (unsigned __int64)v735 )
                                        goto LABEL_984;
                                      LODWORD(dwBytes) = dwBytes + 1;
                                    }
                                    while ( v759 < (unsigned __int64)v735 );
                                  }
                                  if ( (LPVOID)v734 == v735 )
                                  {
                                    v733 = 0LL;
                                    goto LABEL_981;
                                  }
LABEL_984:
                                  v726 = -1073741811;
LABEL_992:
                                  v477 = (_QWORD *)v769;
                                  v487 = v726 | 0x10000000;
                                  goto LABEL_800;
                                }
                              }
                            }
                          }
LABEL_991:
                          v726 = -1073741762;
                          goto LABEL_992;
                        }
LABEL_953:
                        v674 = -1073741823;
                        goto LABEL_954;
                      }
                      LODWORD(v673) = (unsigned int)v673 >> (-8 * v688) << (-8 * v688);
                    }
                    else
                    {
                      LODWORD(v765) = 0;
                      v899 = 0;
                    }
                    v762 = (int)v673;
                    goto LABEL_939;
                  }
                  if ( v635 - (int)dwBytes < (unsigned int)v636 )
                    goto LABEL_861;
                  v776 = v765;
                  v785 = v636;
                  v633 = RtlULongLongAdd((unsigned __int64)v765, (unsigned int)v636, &v765);
                  if ( v633 < 0 )
                    goto LABEL_914;
                  v633 = RtlUIntAdd(dwBytes, v637, &dwBytes);
                  if ( v633 < 0 )
                    goto LABEL_914;
                  if ( (unsigned int)(v638 - dwBytes) < 4 )
                    goto LABEL_861;
                  LODWORD(v767) = *(_DWORD *)v765;
                  v633 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v765);
                  if ( v633 < 0 )
                    goto LABEL_914;
                  v633 = RtlUIntAdd(dwBytes, v639, &dwBytes);
                  if ( v633 < 0 )
                    goto LABEL_914;
                  if ( v640 - (int)dwBytes < (unsigned int)v641 )
                    goto LABEL_861;
                  v768 = v765;
                  v759 = v641;
                  v633 = RtlULongLongAdd((unsigned __int64)v765, (unsigned int)v641, &v765);
                  if ( v633 < 0 )
                    goto LABEL_914;
                  v633 = RtlUIntAdd(dwBytes, v642, &dwBytes);
                  if ( v633 < 0 )
                    goto LABEL_914;
                  if ( (unsigned int)(v643 - dwBytes) < 4 )
                    goto LABEL_861;
                  v644 = *(unsigned int *)v765;
                  v633 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v765);
                  if ( v633 < 0 )
                    goto LABEL_914;
                  v633 = RtlUIntAdd(dwBytes, v645, &dwBytes);
                  if ( v633 < 0 )
                    goto LABEL_914;
                  if ( v646 - (int)dwBytes < (unsigned int)v644 )
                    goto LABEL_861;
                  v633 = RtlUIntAdd(dwBytes, v644, &dwBytes);
                  if ( v633 < 0 )
                    goto LABEL_914;
                  if ( v647 != (_DWORD)dwBytes || (unsigned int)(v649 + v644 + v648) + 12LL != v647 )
                  {
LABEL_861:
                    v633 = -1073741762;
                    goto LABEL_914;
                  }
                  v650 = GetProcessHeap();
                  v651 = HeapAlloc(v650, 8u, 0x30uLL);
                  v652 = v651;
                  if ( !v651 )
                  {
                    v633 = -1073741801;
LABEL_904:
                    if ( v633 >= 0 )
                    {
                      v769 = (SIZE_T)v477;
                      v477 = 0LL;
                    }
                    if ( v477 )
                    {
                      v666 = (void *)v477[1];
                      if ( v666 )
                      {
                        v667 = GetProcessHeap();
                        HeapFree(v667, 0, v666);
                        v477[1] = 0LL;
                      }
                      v668 = (void *)v477[3];
                      if ( v668 )
                      {
                        v669 = GetProcessHeap();
                        HeapFree(v669, 0, v668);
                        v477[3] = 0LL;
                      }
                      v670 = (void *)v477[5];
                      if ( v670 )
                      {
                        v671 = GetProcessHeap();
                        HeapFree(v671, 0, v670);
                        v477[5] = 0LL;
                      }
                      v672 = GetProcessHeap();
                      HeapFree(v672, 0, v477);
                    }
                    goto LABEL_914;
                  }
                  v633 = 0;
                  if ( v776 )
                  {
                    *(_DWORD *)v651 = v757;
                    v653 = GetProcessHeap();
                    v654 = HeapAlloc(v653, 8u, v785);
                    if ( !v654 )
                    {
LABEL_884:
                      v633 = -1073741801;
                      goto LABEL_896;
                    }
                    v652[1] = v654;
                    memcpy_0(v654, v776, v785);
                  }
                  else
                  {
                    *(_DWORD *)v651 = 0;
                    v651[1] = 0LL;
                  }
                  if ( v768 )
                  {
                    *((_DWORD *)v652 + 4) = (_DWORD)v767;
                    v655 = GetProcessHeap();
                    v656 = HeapAlloc(v655, 8u, v759);
                    if ( !v656 )
                      goto LABEL_884;
                    v652[3] = v656;
                    v633 = 0;
                    memcpy_0(v656, v768, v759);
                  }
                  else
                  {
                    *((_DWORD *)v652 + 4) = 0;
                    v652[3] = 0LL;
                  }
                  if ( v765 )
                  {
                    *((_DWORD *)v652 + 8) = v644;
                    v657 = GetProcessHeap();
                    v658 = HeapAlloc(v657, 8u, v644);
                    if ( !v658 )
                      goto LABEL_884;
                    v652[5] = v658;
                    v633 = 0;
                    memcpy_0(v658, v765, v644);
                  }
                  else
                  {
                    *((_DWORD *)v652 + 8) = 0;
                    v652[5] = 0LL;
                  }
                  v477 = v652;
                  v652 = 0LL;
LABEL_896:
                  if ( v652 )
                  {
                    v659 = (void *)v652[1];
                    if ( v659 )
                    {
                      v660 = GetProcessHeap();
                      HeapFree(v660, 0, v659);
                      v652[1] = 0LL;
                    }
                    v661 = (void *)v652[3];
                    if ( v661 )
                    {
                      v662 = GetProcessHeap();
                      HeapFree(v662, 0, v661);
                      v652[3] = 0LL;
                    }
                    v663 = (void *)v652[5];
                    if ( v663 )
                    {
                      v664 = GetProcessHeap();
                      HeapFree(v664, 0, v663);
                      v652[5] = 0LL;
                    }
                    v665 = GetProcessHeap();
                    HeapFree(v665, 0, v652);
                  }
                  goto LABEL_904;
                }
              }
            }
            goto LABEL_657;
          }
          v467 = (int *)*((_QWORD *)&v766 + 1);
          v770 = (LPVOID)*((_QWORD *)&v766 + 1);
          if ( (_DWORD)v766 )
          {
            while ( (int)RtlUIntAdd(v459, *v467, &dwBytes) >= 0 )
            {
              v828 = dwBytes;
              if ( (int)RtlULongLongAdd(v468, (unsigned int)dwBytes, &v770) < 0 )
                break;
              v467 = (int *)v770;
              if ( v469 + 1 >= (unsigned int)v766 )
                goto LABEL_663;
            }
            goto LABEL_657;
          }
LABEL_663:
          v470 = RtlULongLongAdd((unsigned __int64)v467, v459, &v774);
          if ( v470 >= 0 && (unsigned __int64)(v471 + 3) <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
          {
            v472 = v774;
            *v471 = 8;
            *v472 = v851;
            LODWORD(v766) = v766 + 1;
            goto LABEL_667;
          }
LABEL_657:
          v427 = v431;
LABEL_658:
          v428 = v756;
          goto LABEL_1001;
        }
        v460 = (int *)*((_QWORD *)&v766 + 1);
        v770 = (LPVOID)*((_QWORD *)&v766 + 1);
        if ( (_DWORD)v766 )
        {
          while ( (int)RtlUIntAdd(v449, *v460, &dwBytes) >= 0 )
          {
            v826 = dwBytes;
            if ( (int)RtlULongLongAdd(v461, (unsigned int)dwBytes, &v770) < 0 )
              break;
            v460 = (int *)v770;
            if ( v462 + 1 >= (unsigned int)v766 )
              goto LABEL_646;
          }
          goto LABEL_657;
        }
LABEL_646:
        v463 = RtlULongLongAdd((unsigned __int64)v460, v449, &v786);
        if ( v463 < 0 || (unsigned __int64)v464 + v436 + 4 > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
          goto LABEL_657;
        v465 = (const void *)pcchLength;
        v466 = v786;
        *v464 = v436;
        memcpy_0(v466, v465, v436);
        LODWORD(v766) = v766 + 1;
      }
      else
      {
        v463 = -1073741811;
      }
      if ( v463 < 0 )
        goto LABEL_657;
      v459 = 4LL;
      goto LABEL_652;
    }
    *((_QWORD *)&v758 + 1) = v47;
    LODWORD(v758) = 0;
    v813 = 0;
    v49 = 4LL;
    if ( &v813 )
    {
      v2 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v774);
      if ( v2 >= 0 )
      {
        if ( v50 + 2 > (_DWORD *)((char *)v50 + DWORD1(v758)) )
        {
LABEL_45:
          v2 = -1073741789;
          goto LABEL_41;
        }
        v51 = v774;
        *v50 = v49;
        *v51 = v813;
        LODWORD(v758) = v758 + 1;
      }
    }
    else
    {
      v2 = -1073741811;
    }
    if ( v2 < 0 )
      goto LABEL_41;
    if ( (_DWORD)v8 )
    {
      if ( !*((_QWORD *)&v758 + 1) )
      {
        v52 = 4LL;
        v53 = RtlUIntAdd(4u, v8, &dwBytes);
        v48 = v798;
        v2 = v53;
        if ( v53 >= 0 )
          v48 = (unsigned int)dwBytes;
        v798 = v48;
        if ( v53 >= 0 )
        {
          v2 = RtlUIntAdd(DWORD1(v758), v48, (_DWORD *)&v758 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v758) = v758 + 1;
            goto LABEL_68;
          }
        }
LABEL_67:
        if ( v2 < 0 )
        {
LABEL_594:
          v3 = v755;
          goto LABEL_595;
        }
LABEL_68:
        if ( v12 )
        {
          if ( *((_QWORD *)&v758 + 1) )
          {
            v63 = (int *)*((_QWORD *)&v758 + 1);
            v759 = *((_QWORD *)&v758 + 1);
            if ( (_DWORD)v758 )
            {
              while ( 1 )
              {
                v64 = RtlUIntAdd(v52, *v63, &dwBytes);
                v2 = v64;
                if ( v64 >= 0 )
                  v66 = dwBytes;
                v796 = v66;
                if ( v64 < 0 )
                  break;
                v2 = RtlULongLongAdd(v65, v66, &v759);
                if ( v2 < 0 )
                  break;
                v63 = (int *)v759;
                if ( v67 + 1 >= (unsigned int)v758 )
                  goto LABEL_83;
              }
            }
            else
            {
LABEL_83:
              v2 = RtlULongLongAdd((unsigned __int64)v63, v52, &v774);
              if ( v2 >= 0 )
              {
                if ( (unsigned __int64)v68 + v12 + 4 > *((_QWORD *)&v758 + 1) + (unsigned __int64)DWORD1(v758) )
                  goto LABEL_85;
                v69 = (const void *)v785;
                v70 = v774;
                *v68 = v12;
                memcpy_0(v70, v69, v12);
                LODWORD(v758) = v758 + 1;
              }
            }
          }
          else
          {
            v62 = RtlUIntAdd(v52, v12, &dwBytes);
            v48 = v796;
            v2 = v62;
            if ( v62 >= 0 )
              v48 = (unsigned int)dwBytes;
            v796 = v48;
            if ( v62 >= 0 )
            {
              v2 = RtlUIntAdd(DWORD1(v758), v48, (_DWORD *)&v758 + 1);
              if ( v2 >= 0 )
              {
                LODWORD(v758) = v758 + 1;
                goto LABEL_89;
              }
            }
          }
        }
        else
        {
          v2 = -1073741811;
        }
        if ( v2 < 0 )
          goto LABEL_594;
LABEL_89:
        v846 = v845;
        if ( &v846 )
        {
          if ( *((_QWORD *)&v758 + 1) )
          {
            v72 = (int *)*((_QWORD *)&v758 + 1);
            v759 = *((_QWORD *)&v758 + 1);
            if ( (_DWORD)v758 )
            {
              while ( 1 )
              {
                v73 = RtlUIntAdd(v52, *v72, &dwBytes);
                v2 = v73;
                if ( v73 >= 0 )
                  v75 = dwBytes;
                v801 = v75;
                if ( v73 < 0 )
                  break;
                v2 = RtlULongLongAdd(v74, v75, &v759);
                if ( v2 < 0 )
                  break;
                v72 = (int *)v759;
                if ( v76 + 1 >= (unsigned int)v758 )
                  goto LABEL_102;
              }
            }
            else
            {
LABEL_102:
              v2 = RtlULongLongAdd((unsigned __int64)v72, v52, &v774);
              if ( v2 >= 0 )
              {
                if ( (unsigned __int64)(v77 + 3) > *((_QWORD *)&v758 + 1) + (unsigned __int64)DWORD1(v758) )
                  goto LABEL_85;
                v78 = v774;
                *v77 = 8;
                *v78 = v846;
                LODWORD(v758) = v758 + 1;
              }
            }
          }
          else
          {
            v71 = RtlUIntAdd(v52, 8, &dwBytes);
            v48 = v801;
            v2 = v71;
            if ( v71 >= 0 )
              v48 = (unsigned int)dwBytes;
            v801 = v48;
            if ( v71 >= 0 )
            {
              v2 = RtlUIntAdd(DWORD1(v758), v48, (_DWORD *)&v758 + 1);
              if ( v2 >= 0 )
              {
                LODWORD(v758) = v758 + 1;
                goto LABEL_107;
              }
            }
          }
        }
        else
        {
          v2 = -1073741811;
        }
        if ( v2 < 0 )
          goto LABEL_594;
LABEL_107:
        if ( StringCchLengthW(L"explorer-AlwaysShowRunAsDifferentUser", v48, &dwBytes) < 0 )
        {
          v2 = -1073741762;
          goto LABEL_594;
        }
        v2 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
        if ( v2 >= 0 )
        {
          v79 = 2 * dwBytes;
          if ( L"explorer-AlwaysShowRunAsDifferentUser" )
          {
            if ( !v79 )
              goto LABEL_112;
          }
          else if ( v79 )
          {
LABEL_112:
            v2 = -1073741811;
            goto LABEL_113;
          }
          if ( *((_QWORD *)&v758 + 1) )
          {
            v84 = 0;
            v85 = (int *)*((_QWORD *)&v758 + 1);
            v759 = *((_QWORD *)&v758 + 1);
            if ( (_DWORD)v758 )
            {
              while ( 1 )
              {
                v86 = RtlUIntAdd(v52, *v85, &dwBytes);
                v2 = v86;
                if ( v86 >= 0 )
                  v88 = dwBytes;
                v800 = v88;
                if ( v86 < 0 )
                  break;
                v2 = RtlULongLongAdd(v87, v88, &v759);
                if ( v2 < 0 )
                  break;
                v85 = (int *)v759;
                if ( ++v84 >= (unsigned int)v758 )
                  goto LABEL_134;
              }
            }
            else
            {
LABEL_134:
              v2 = RtlULongLongAdd((unsigned __int64)v85, v52, &v774);
              if ( v2 >= 0 )
              {
                if ( (unsigned __int64)v89 + v90 + 4 <= *((_QWORD *)&v758 + 1) + (unsigned __int64)DWORD1(v758) )
                {
                  v91 = v774;
                  *v89 = v90;
                  memcpy_0(v91, L"explorer-AlwaysShowRunAsDifferentUser", (unsigned int)v90);
                  LODWORD(v758) = v758 + 1;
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
            v82 = RtlUIntAdd(v52, v79, &dwBytes);
            v83 = v800;
            v2 = v82;
            if ( v82 >= 0 )
              v83 = dwBytes;
            v800 = v83;
            if ( v82 >= 0 )
            {
              v2 = RtlUIntAdd(DWORD1(v758), v83, (_DWORD *)&v758 + 1);
              if ( v2 >= 0 )
              {
                LODWORD(v758) = v758 + 1;
                v2 = 0;
              }
            }
          }
        }
LABEL_113:
        if ( v2 < 0 )
          goto LABEL_594;
        v805 = v790;
        if ( &v805 )
        {
          if ( *((_QWORD *)&v758 + 1) )
          {
            v92 = (int *)*((_QWORD *)&v758 + 1);
            v759 = *((_QWORD *)&v758 + 1);
            if ( (_DWORD)v758 )
            {
              while ( 1 )
              {
                v93 = RtlUIntAdd(v52, *v92, &dwBytes);
                v2 = v93;
                if ( v93 >= 0 )
                  v95 = dwBytes;
                v792 = v95;
                if ( v93 < 0 )
                  break;
                v2 = RtlULongLongAdd(v94, v95, &v759);
                if ( v2 < 0 )
                  break;
                v92 = (int *)v759;
                if ( v96 + 1 >= (unsigned int)v758 )
                  goto LABEL_144;
              }
            }
            else
            {
LABEL_144:
              v2 = RtlULongLongAdd((unsigned __int64)v92, v52, &v774);
              if ( v2 >= 0 )
              {
                if ( (unsigned __int64)(v97 + 2) > *((_QWORD *)&v758 + 1) + (unsigned __int64)DWORD1(v758) )
                  goto LABEL_146;
                v98 = v774;
                *v97 = v52;
                *v98 = v805;
                LODWORD(v758) = v758 + 1;
              }
            }
          }
          else
          {
            v80 = RtlUIntAdd(v52, v52, &dwBytes);
            v81 = v792;
            v2 = v80;
            if ( v80 >= 0 )
              v81 = dwBytes;
            v792 = v81;
            if ( v80 >= 0 )
            {
              v2 = RtlUIntAdd(DWORD1(v758), v81, (_DWORD *)&v758 + 1);
              if ( v2 >= 0 )
              {
                LODWORD(v758) = v758 + 1;
LABEL_150:
                v807 = v52;
                if ( !&v807 )
                {
                  v2 = -1073741811;
                  goto LABEL_167;
                }
                if ( !*((_QWORD *)&v758 + 1) )
                {
                  v99 = RtlUIntAdd(v52, v52, &dwBytes);
                  v100 = v791;
                  v2 = v99;
                  if ( v99 >= 0 )
                    v100 = dwBytes;
                  v791 = v100;
                  if ( v99 >= 0 )
                  {
                    v2 = RtlUIntAdd(DWORD1(v758), v100, (_DWORD *)&v758 + 1);
                    if ( v2 >= 0 )
                    {
                      LODWORD(v758) = v758 + 1;
                      goto LABEL_168;
                    }
                  }
LABEL_167:
                  if ( v2 < 0 )
                    goto LABEL_594;
LABEL_168:
                  v108 = RtlUIntAdd(v52, v52, &dwBytes);
                  v110 = v779;
                  v2 = v108;
                  if ( v108 >= 0 )
                    v110 = dwBytes;
                  v779 = v110;
                  if ( v108 < 0 )
                    goto LABEL_193;
                  LODWORD(dwBytes) = v110;
                  v111 = RtlUIntAdd(v109, 8, &v757);
                  v113 = v112;
                  v2 = v111;
                  if ( v111 >= 0 )
                    v113 = v757;
                  v779 = v113;
                  if ( v111 < 0 )
                    goto LABEL_193;
                  v2 = RtlUIntAdd(v112, v113, &dwBytes);
                  if ( v2 < 0 )
                    goto LABEL_193;
                  v114 = RtlUIntAdd(v52, v52, &v757);
                  v2 = v114;
                  if ( v114 >= 0 )
                    v115 = v757;
                  v779 = v115;
                  if ( v114 < 0 )
                    goto LABEL_193;
                  v2 = RtlUIntAdd(dwBytes, v115, &dwBytes);
                  if ( v2 < 0 )
                    goto LABEL_193;
                  v116 = RtlUIntAdd(v52, v52, &v757);
                  v2 = v116;
                  if ( v116 >= 0 )
                    v117 = v757;
                  v779 = v117;
                  if ( v116 < 0 )
                    goto LABEL_193;
                  v2 = RtlUIntAdd(dwBytes, v117, &dwBytes);
                  if ( v2 < 0 )
                    goto LABEL_193;
                  v118 = RtlUIntAdd(v52, v52, &v757);
                  v2 = v118;
                  if ( v118 >= 0 )
                    v119 = v757;
                  v779 = v119;
                  if ( v118 < 0 )
                    goto LABEL_193;
                  v2 = RtlUIntAdd(dwBytes, v119, &dwBytes);
                  if ( v2 < 0 )
                    goto LABEL_193;
                  v120 = RtlUIntAdd(v52, v52, &v757);
                  v2 = v120;
                  if ( v120 >= 0 )
                    v121 = v757;
                  v779 = v121;
                  if ( v120 < 0 )
                  {
LABEL_193:
                    v122 = dwBytes;
                  }
                  else
                  {
                    v2 = RtlUIntAdd(dwBytes, v121, &dwBytes);
                    v122 = dwBytes;
                    if ( v2 >= 0 )
                      v122 = dwBytes;
                  }
                  LODWORD(v767) = v122;
                  if ( v2 < 0 )
                    goto LABEL_594;
                  v123 = 0LL;
                  v819 = 0LL;
                  v759 = 0LL;
                  v124 = 0;
                  v776 = 0LL;
                  v125 = 0;
                  LODWORD(v765) = 0;
                  v785 = 0LL;
                  v771 = 0;
                  v797 = 0LL;
                  v770 = 0LL;
                  v782 = 0;
                  v850 = __rdtsc();
                  v778 = 8;
                  v126 = RtlUIntAdd(8u, SDWORD1(v758), &v778);
                  if ( v126 >= 0 )
                  {
                    v127 = (v778 + 7) & 0xFFFFFFF8;
                    if ( v127 >= v778 )
                    {
                      v778 = (v778 + 7) & 0xFFFFFFF8;
                      v128 = v127;
                      v129 = GetProcessHeap();
                      v130 = (char *)HeapAlloc(v129, 8u, v128);
                      v131 = v130;
                      if ( v130 )
                      {
                        dwBytes = (SIZE_T)v130;
                        *(_DWORD *)v130 = v758;
                        v126 = RtlULongLongAdd((unsigned __int64)v130, 4LL, &dwBytes);
                        if ( v126 >= 0 )
                        {
                          v133 = dwBytes;
                          *(_DWORD *)dwBytes = DWORD1(v758);
                          v126 = RtlULongLongAdd(v133, v132, &dwBytes);
                          if ( v126 >= 0 )
                          {
                            *(_QWORD *)&v131[v778 - 8] = v850;
                            memcpy_0((void *)dwBytes, *((const void **)&v758 + 1), DWORD1(v758));
                            v124 = v778;
                            v759 = (SIZE_T)v131;
                            v131 = 0LL;
                          }
                        }
                        if ( v131 )
                        {
                          v134 = GetProcessHeap();
                          HeapFree(v134, 0, v131);
                        }
                        v123 = v759;
                      }
                      else
                      {
                        v126 = -1073741801;
                        v123 = 0LL;
                      }
                    }
                    else
                    {
                      v126 = -1073741675;
                    }
                  }
                  v2 = v126 | 0x10000000;
                  if ( v2 < 0 )
                    goto LABEL_476;
                  v875 = 0LL;
                  v135 = 0LL;
                  v859 = 0LL;
                  v877 = 0LL;
                  v861 = 0LL;
                  lpMem = 0LL;
                  v857 = 0LL;
                  if ( v123 )
                  {
                    v137 = v124;
                    pcchLength = v124;
                    if ( v124
                      && (v757 = v124 + 8LL,
                          v138 = DirectUI::HAlloc((DirectUI *)v757),
                          v769 = (SIZE_T)v138,
                          (v139 = v138) != 0LL) )
                    {
                      v140 = 0;
                      for ( j = 0LL; j < v124; ++j )
                        v140 ^= *(_BYTE *)(j + v123);
                      v142 = -1;
                      LODWORD(v768) = 0;
                      v143 = (unsigned __int8 *)v123;
                      v900 = -1;
                      LODWORD(dwBytes) = 0;
                      v144 = 0;
                      v145 = v138;
                      v764 = 0;
                      v146 = v124 & 7;
                      if ( (v124 & 7) != 0 )
                      {
                        LODWORD(v768) = 0;
                        LODWORD(dwBytes) = 0;
                        v147 = 0;
                        v148 = 56;
                        do
                        {
                          v149 = *v143;
                          if ( v144 >= 4 )
                          {
                            v150 = dwBytes;
                            v147 |= v149 << v148;
                          }
                          else
                          {
                            v150 = (v149 << (v148 - 32)) | dwBytes;
                            LODWORD(dwBytes) = v150;
                          }
                          ++v143;
                          ++v144;
                          v148 -= 8;
                        }
                        while ( v144 < v146 );
                        LODWORD(v768) = v147;
                        v144 = v150 ^ 0xE50112F9;
                        v151 = v147 ^ 0x654C284A;
                        v764 = v150 ^ 0xE50112F9;
                        v152 = 0;
                        v900 = v147 ^ 0x654C284A;
                        if ( (v137 & 7) != 0 )
                        {
                          do
                          {
                            if ( v152 >= 4 )
                            {
                              v151 = __ROL4__(v151, 8);
                              *v145 = v151;
                            }
                            else
                            {
                              v144 = __ROL4__(v144, 8);
                              *v145 = v144;
                            }
                            ++v145;
                            ++v152;
                          }
                          while ( v152 < v146 );
                          v144 = v764;
                          v151 = v900;
                        }
                        v153 = v146 - 4;
                        if ( v146 - 4 <= 0 )
                        {
                          v900 = 0;
                          v142 = 0;
                          if ( v153 < 0 )
                          {
                            v144 = (unsigned int)v144 >> (-8 * v153) << (-8 * v153);
                            v764 = v144;
                          }
                        }
                        else
                        {
                          v142 = v151 >> (8 * (4 - v153)) << (8 * (4 - v153));
                          v900 = v142;
                        }
                      }
                      v154 = v137 >> 3;
                      if ( v137 >> 3 )
                      {
                        v155 = (int)v768;
                        v156 = v145 + 7;
                        v157 = dwBytes;
                        v158 = v143 + 2;
                        do
                        {
                          v159 = *(v158 - 1) | (*(v158 - 2) << 8);
                          v160 = v158[2] << 8;
                          v161 = *v158;
                          v158 += 8;
                          v162 = *(v158 - 7) | ((v161 | (v159 << 8)) << 8);
                          v163 = *(v158 - 3) | ((*(v158 - 4) | ((*(v158 - 5) | v160) << 8)) << 8);
                          v164 = v163 ^ v142;
                          v165 = v162 ^ (__ROR4__(v164, 15) + 1219 * __ROR4__(v164 ^ 0xB68EEDF9, 2)) ^ v144;
                          v166 = __ROL4__(v165, 4) ^ (53745 * __ROR4__(v165 + 1232146951, 11)) ^ v164;
                          v167 = (60921 * __ROR4__(v166 + 772733757, 8) - __ROR4__(v166, 16)) ^ v165;
                          v168 = (__ROL4__(v167, 11) + 46734 * __ROL4__(v167 ^ 0x4C3, 4)) ^ v166;
                          v169 = (1219 * __ROL4__(v168 ^ 0xB68E, 2) - __ROL4__(v168, 13)) ^ v167;
                          v170 = (v169 >> 11) ^ (53745 * (v169 ^ 0xEDF9)) ^ v168;
                          v171 = (v170 >> 12) ^ (60921 * __ROL4__(v170 - 53745, 4)) ^ v169;
                          v172 = (1219 * (__ROR4__(v171, 11) - 46734)) ^ v170;
                          v173 = (__ROR4__(v172, 1) + 1219 * __ROR4__(-1232146951 - v172, 14)) ^ v171;
                          v174 = v173 ^ v172 ^ 0x677FE93A;
                          v175 = (60921 * __ROL4__(v174 ^ 0xD1F104C3, 1) - (v174 >> 1)) ^ v173;
                          v176 = (-772733757 - (v175 ^ 0xB68EEDF9)) ^ v174;
                          v177 = (v176 >> 15) ^ (1219 * __ROL4__(v176 - 60921, 3)) ^ v175;
                          v178 = (53745 * (v177 - 60921) - (v177 >> 13)) ^ v176;
                          v179 = __ROR4__(v178, 11) ^ (60921 * __ROR4__(-772733757 - v178, 9)) ^ v177;
                          v180 = (v179 + 772687023) ^ v178;
                          v181 = (1219 * (v180 ^ 0xD1F1) - __ROR4__(v180, 7)) ^ v179;
                          v182 = (53745 * __ROL4__(v181 ^ 0xB68E, 4) - __ROR4__(v181, 16)) ^ v180;
                          v183 = (__ROR4__(v182, 4) + 60921 * __ROR4__(-772733757 - v182, 10)) ^ v181;
                          v184 = __ROR4__(v183, 9) ^ (46734 * __ROR4__(v183 + 772733757, 4)) ^ v182;
                          v185 = (1219 * __ROL4__(v184 ^ 0xB68EEDF9, 8) - __ROL4__(v184, 2)) ^ v183;
                          v186 = (53745 * __ROR4__(-1232146951 - v185, 11) - __ROR4__(v185, 12)) ^ v184;
                          v187 = (v186 >> 8) ^ (60921 * (v186 ^ 0xD1F1)) ^ v185;
                          v764 = v157 ^ v187;
                          v157 = v162;
                          v900 = v155 ^ v187 ^ v186 ^ 0x677FE93A;
                          v155 = v163;
                          *(v156 - 4) = v764;
                          v764 = __ROR4__(v764, 8);
                          *v156 = v900;
                          v156 += 8;
                          v900 = __ROR4__(v900, 8);
                          *(v156 - 13) = v764;
                          v764 = __ROR4__(v764, 8);
                          *(v156 - 9) = v900;
                          v900 = __ROR4__(v900, 8);
                          *(v156 - 14) = v764;
                          v764 = __ROR4__(v764, 8);
                          *(v156 - 10) = v900;
                          v900 = __ROR4__(v900, 8);
                          *(v156 - 15) = v764;
                          *(v156 - 11) = v900;
                          v144 = __ROR4__(v764, 8);
                          v142 = __ROR4__(v900, 8);
                          v764 = v144;
                          v900 = v142;
                          --v154;
                        }
                        while ( v154 );
                        v137 = pcchLength;
                        v0 = 0;
                        v139 = (char *)v769;
                        v135 = 0LL;
                      }
                      *(_QWORD *)&v139[v137] = v140;
                      v188 = v757;
                      v857 = v757;
                      lpMem = v139;
                      v875 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                      v859 = 8LL;
                      v861 = 160LL;
                      v877 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
                      v189 = GetProcessHeap();
                      v190 = HeapAlloc(v189, 8u, 0x30uLL);
                      v191 = v190;
                      if ( v190 )
                      {
                        *v190 = v188;
                        v192 = GetProcessHeap();
                        v193 = HeapAlloc(v192, 8u, v188);
                        if ( !v193 )
                          goto LABEL_236;
                        *((_QWORD *)v191 + 1) = v193;
                        memcpy_0(v193, v139, v188);
                        v191[4] = 160;
                        v194 = GetProcessHeap();
                        v195 = HeapAlloc(v194, 8u, 0xA0uLL);
                        if ( !v195 )
                          goto LABEL_236;
                        *((_QWORD *)v191 + 3) = v195;
                        *v195 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[0];
                        v195[1] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[1];
                        v195[2] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[2];
                        v195[3] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[3];
                        v195[4] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[4];
                        v195[5] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[5];
                        v195[6] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[6];
                        v195[7] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[7];
                        v195[8] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[8];
                        v195[9] = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher[9];
                        v191[8] = 8;
                        v196 = GetProcessHeap();
                        v197 = HeapAlloc(v196, 8u, 8uLL);
                        if ( v197 )
                        {
                          *((_QWORD *)v191 + 5) = v197;
                          v135 = v191;
                          *v197 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
                          v136 = 0;
                          v191 = 0LL;
                        }
                        else
                        {
LABEL_236:
                          v136 = -1073741801;
                        }
                        if ( v191 )
                        {
                          v198 = (void *)*((_QWORD *)v191 + 1);
                          if ( v198 )
                          {
                            v199 = GetProcessHeap();
                            HeapFree(v199, 0, v198);
                            *((_QWORD *)v191 + 1) = 0LL;
                          }
                          v200 = (void *)*((_QWORD *)v191 + 3);
                          if ( v200 )
                          {
                            v201 = GetProcessHeap();
                            HeapFree(v201, 0, v200);
                            *((_QWORD *)v191 + 3) = 0LL;
                          }
                          v202 = (void *)*((_QWORD *)v191 + 5);
                          if ( v202 )
                          {
                            v203 = GetProcessHeap();
                            HeapFree(v203, 0, v202);
                            *((_QWORD *)v191 + 5) = 0LL;
                          }
                          v204 = GetProcessHeap();
                          HeapFree(v204, 0, v191);
                        }
                      }
                      else
                      {
                        v136 = -1073741801;
                      }
                      if ( v136 >= 0 )
                      {
                        v819 = v135;
                        v135 = 0LL;
                      }
                    }
                    else
                    {
                      v136 = -1073741823;
                    }
                    v205 = lpMem;
                    if ( lpMem )
                    {
                      v206 = GetProcessHeap();
                      HeapFree(v206, 0, v205);
                      lpMem = 0LL;
                    }
                    if ( v135 )
                    {
                      v207 = (void *)v135[1];
                      if ( v207 )
                      {
                        v208 = GetProcessHeap();
                        HeapFree(v208, 0, v207);
                        v135[1] = 0LL;
                      }
                      v209 = (void *)v135[3];
                      if ( v209 )
                      {
                        v210 = GetProcessHeap();
                        HeapFree(v210, 0, v209);
                        v135[3] = 0LL;
                      }
                      v211 = (void *)v135[5];
                      if ( v211 )
                      {
                        v212 = GetProcessHeap();
                        HeapFree(v212, 0, v211);
                        v135[5] = 0LL;
                      }
                      v213 = GetProcessHeap();
                      HeapFree(v213, 0, v135);
                    }
                    v125 = (int)v765;
                  }
                  else
                  {
                    v136 = -1073741811;
                  }
                  v2 = v136 | 0x10000000;
                  if ( v2 < 0 )
                    goto LABEL_476;
                  v214 = (const void **)v819;
                  LODWORD(dwBytes) = 4;
                  v216 = RtlUIntAdd(4u, *(_DWORD *)v819, &dwBytes);
                  if ( v216 < 0
                    || (v216 = RtlUIntAdd(dwBytes, v215, &dwBytes), v216 < 0)
                    || (v216 = RtlUIntAdd(dwBytes, *((_DWORD *)v214 + 4), &dwBytes), v216 < 0)
                    || (v216 = RtlUIntAdd(dwBytes, 4, &dwBytes), v216 < 0) )
                  {
                    v217 = v789;
                  }
                  else
                  {
                    v216 = RtlUIntAdd(dwBytes, *((_DWORD *)v214 + 8), &dwBytes);
                    v217 = v789;
                    if ( v216 >= 0 )
                      v217 = dwBytes;
                    v789 = v217;
                  }
                  if ( v216 >= 0 )
                  {
                    v218 = v217;
                    v219 = GetProcessHeap();
                    v220 = HeapAlloc(v219, 8u, v218);
                    v221 = v220;
                    if ( v220 )
                    {
                      dwBytes = (SIZE_T)v220;
                      *v220 = *(_DWORD *)v214;
                      v216 = RtlULongLongAdd((unsigned __int64)v220, 4LL, &dwBytes);
                      if ( v216 >= 0 )
                      {
                        memcpy_0((void *)dwBytes, v214[1], *(unsigned int *)v214);
                        v216 = RtlULongLongAdd(dwBytes, *(unsigned int *)v214, &dwBytes);
                        if ( v216 >= 0 )
                        {
                          v222 = dwBytes;
                          *(_DWORD *)dwBytes = *((_DWORD *)v214 + 4);
                          v216 = RtlULongLongAdd(v222, 4LL, &dwBytes);
                          if ( v216 >= 0 )
                          {
                            memcpy_0((void *)dwBytes, v214[3], *((unsigned int *)v214 + 4));
                            v216 = RtlULongLongAdd(dwBytes, *((unsigned int *)v214 + 4), &dwBytes);
                            if ( v216 >= 0 )
                            {
                              v223 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v214 + 8);
                              v216 = RtlULongLongAdd(v223, 4LL, &dwBytes);
                              if ( v216 >= 0 )
                              {
                                memcpy_0((void *)dwBytes, v214[5], *((unsigned int *)v214 + 8));
                                v216 = RtlULongLongAdd(dwBytes, *((unsigned int *)v214 + 8), &dwBytes);
                                if ( v216 >= 0 )
                                {
                                  v125 = v789;
                                  v776 = v221;
                                  v221 = 0LL;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v221 )
                      {
                        v224 = GetProcessHeap();
                        HeapFree(v224, 0, v221);
                      }
                    }
                    else
                    {
                      v216 = -1073741801;
                    }
                  }
                  v2 = v216 | 0x10000000;
                  if ( v2 < 0 )
                    goto LABEL_476;
                  v225 = 0;
                  v876 = 0LL;
                  v834 = 0;
                  v825 = 0;
                  v863 = 0LL;
                  v794 = 8;
                  v226 = RtlUIntAdd(8u, (int)v767, &v794);
                  v2 = v226 | 0x10000000;
                  if ( v226 >= 0 )
                  {
                    v228 = (v794 + 7) & 0xFFFFFFF8;
                    if ( v228 >= v794 )
                    {
                      v815 = (v794 + 7) & 0xFFFFFFF8;
                      v229 = RtlUIntAdd(v228, v227, &v815);
                      v230 = v817;
                      v2 = v229;
                      if ( v229 >= 0 )
                        v230 = v815;
                      v817 = v230;
                    }
                    else
                    {
                      v2 = -1073741675;
                    }
                    if ( v2 < 0 )
                      goto LABEL_476;
                    if ( !*((_QWORD *)&v758 + 1) || (unsigned int)v758 <= 1 )
                      goto LABEL_292;
                    v231 = (unsigned int *)*((_QWORD *)&v758 + 1);
                    dwBytes = *((_QWORD *)&v758 + 1);
                    while ( 1 )
                    {
                      v232 = *v231;
                      v2 = RtlULongLongAdd((unsigned __int64)v231, 4LL, &dwBytes);
                      if ( v2 < 0 )
                        break;
                      v2 = RtlULongLongAdd(dwBytes, v232, &dwBytes);
                      if ( v2 < 0 )
                        break;
                      v231 = (unsigned int *)dwBytes;
                      if ( v233 != -1 )
                      {
                        v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v2 >= 0 )
                        {
                          v235 = dwBytes;
                          v825 = v234;
                          if ( !v234 )
                            v235 = 0LL;
                          v876 = v235;
                        }
                        break;
                      }
                    }
                    if ( v2 < 0 )
                      goto LABEL_476;
                    if ( (unsigned int)v758 > 2 )
                    {
                      v236 = (unsigned int *)*((_QWORD *)&v758 + 1);
                      dwBytes = *((_QWORD *)&v758 + 1);
                      while ( 1 )
                      {
                        v237 = *v236;
                        v2 = RtlULongLongAdd((unsigned __int64)v236, 4LL, &dwBytes);
                        if ( v2 < 0 )
                          break;
                        v2 = RtlULongLongAdd(dwBytes, v237, &dwBytes);
                        if ( v2 < 0 )
                          break;
                        v236 = (unsigned int *)dwBytes;
                        if ( (unsigned int)(v239 + 1) >= 2 )
                        {
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 >= 0 )
                          {
                            v241 = dwBytes;
                            v225 = v240;
                            if ( !v240 )
                              v241 = 0LL;
                            v834 = v240;
                            v863 = v241;
                          }
                          break;
                        }
                      }
                      if ( v2 < 0 )
                        goto LABEL_476;
                      LODWORD(dwBytes) = 4;
                      v2 = RtlUIntAdd(4u, v238, &dwBytes);
                      if ( v2 < 0
                        || (v2 = RtlUIntAdd(dwBytes, v242, &dwBytes), v2 < 0)
                        || (v2 = RtlUIntAdd(dwBytes, v243, &dwBytes), v2 < 0)
                        || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0) )
                      {
                        v244 = v812;
                      }
                      else
                      {
                        v2 = RtlUIntAdd(dwBytes, v225, &dwBytes);
                        v244 = v812;
                        if ( v2 >= 0 )
                          v244 = dwBytes;
                        v812 = v244;
                      }
                      if ( v2 < 0 )
                        goto LABEL_476;
                      if ( v244 > 0x400000 )
                      {
                        v2 = -2147418113;
LABEL_476:
                        v365 = (void *)v759;
                        if ( v759 )
                        {
                          v366 = GetProcessHeap();
                          HeapFree(v366, 0, v365);
                        }
                        v367 = v819;
                        if ( v819 )
                        {
                          v368 = (void *)*((_QWORD *)v819 + 1);
                          if ( v368 )
                          {
                            v369 = GetProcessHeap();
                            HeapFree(v369, 0, v368);
                            v367[1] = 0LL;
                          }
                          v370 = (void *)v367[3];
                          if ( v370 )
                          {
                            v371 = GetProcessHeap();
                            HeapFree(v371, 0, v370);
                            v367[3] = 0LL;
                          }
                          v372 = (void *)v367[5];
                          if ( v372 )
                          {
                            v373 = GetProcessHeap();
                            HeapFree(v373, 0, v372);
                            v367[5] = 0LL;
                          }
                          v374 = GetProcessHeap();
                          HeapFree(v374, 0, v367);
                          v819 = 0LL;
                        }
                        v375 = v776;
                        if ( v776 )
                        {
                          v376 = GetProcessHeap();
                          HeapFree(v376, 0, v375);
                        }
                        v377 = (void *)v785;
                        if ( v785 )
                        {
                          v378 = GetProcessHeap();
                          HeapFree(v378, 0, v377);
                        }
                        v379 = v797;
                        if ( v797 )
                        {
                          v380 = (void *)*((_QWORD *)v797 + 1);
                          if ( v380 )
                          {
                            v381 = GetProcessHeap();
                            HeapFree(v381, 0, v380);
                            v379[1] = 0LL;
                          }
                          v382 = (void *)v379[3];
                          if ( v382 )
                          {
                            v383 = GetProcessHeap();
                            HeapFree(v383, 0, v382);
                            v379[3] = 0LL;
                          }
                          v384 = (void *)v379[5];
                          if ( v384 )
                          {
                            v385 = GetProcessHeap();
                            HeapFree(v385, 0, v384);
                            v379[5] = 0LL;
                          }
                          v386 = GetProcessHeap();
                          HeapFree(v386, 0, v379);
                        }
                        v387 = v770;
                        if ( v770 )
                        {
                          v388 = GetProcessHeap();
                          HeapFree(v388, 0, v387);
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        if ( !(_DWORD)v784 )
                        {
LABEL_502:
                          v2 = -1073425151;
                          goto LABEL_594;
                        }
                        if ( *((_QWORD *)&v784 + 1) )
                        {
                          dwBytes = *((_QWORD *)&v784 + 1);
                          v2 = RtlULongLongAdd(*((unsigned __int64 *)&v784 + 1), 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
                            v390 = v820;
                            v391 = v865;
                          }
                          else
                          {
                            v391 = (int *)dwBytes;
                            v820 = v390;
                            if ( !v390 )
                              v391 = 0LL;
                            v865 = v391;
                          }
                          if ( v2 < 0 )
                            goto LABEL_594;
                          if ( v390 != v389 )
                            goto LABEL_85;
                          v781 = *v391;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        v2 = v781;
                        if ( v781 == -805306333 )
                          v2 = -2147024774;
                        v781 = v2;
                        if ( v2 != -2147024774 && v2 < 0 )
                          goto LABEL_594;
                        if ( (_DWORD)v784 != 6 )
                          goto LABEL_502;
                        if ( *((_QWORD *)&v784 + 1) )
                        {
                          v392 = *((_QWORD *)&v784 + 1);
                          dwBytes = *((_QWORD *)&v784 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd(v392, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_529;
                            v2 = RtlULongLongAdd(dwBytes, v393, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_529;
                            v392 = dwBytes;
                          }
                          while ( v394 == -1 );
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_529:
                            v395 = v841;
                            v396 = v878;
                            goto LABEL_530;
                          }
                          v396 = (_QWORD *)dwBytes;
                          v841 = v395;
                          if ( !v395 )
                            v396 = 0LL;
                          v878 = v396;
LABEL_530:
                          if ( v2 < 0 )
                            goto LABEL_594;
                          if ( v395 != 8 )
                            goto LABEL_85;
                          v871 = *v396;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        if ( *((_QWORD *)&v784 + 1) )
                        {
                          v397 = *((_QWORD *)&v784 + 1);
                          dwBytes = *((_QWORD *)&v784 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd(v397, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_544;
                            v2 = RtlULongLongAdd(dwBytes, v398, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_544;
                            v397 = dwBytes;
                          }
                          while ( (unsigned int)(v399 + 1) < 2 );
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_544:
                            v400 = v827;
                            v401 = v867;
                            goto LABEL_545;
                          }
                          v401 = (_DWORD *)dwBytes;
                          v827 = v400;
                          if ( !v400 )
                            v401 = 0LL;
                          v867 = v401;
LABEL_545:
                          if ( v2 < 0 )
                            goto LABEL_594;
                          if ( v400 != 4 )
                            goto LABEL_85;
                          v837 = *v401;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        if ( !*((_QWORD *)&v784 + 1) )
                        {
                          v2 = -1073741811;
                          goto LABEL_594;
                        }
                        v402 = *((_QWORD *)&v784 + 1);
                        dwBytes = *((_QWORD *)&v784 + 1);
                        while ( 1 )
                        {
                          v2 = RtlULongLongAdd(v402, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            break;
                          v2 = RtlULongLongAdd(dwBytes, v403, &dwBytes);
                          if ( v2 < 0 )
                            break;
                          v402 = dwBytes;
                          if ( (unsigned int)(v404 + 1) >= 3 )
                          {
                            v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v2 >= 0 )
                            {
                              v406 = dwBytes;
                              v835 = v405;
                              if ( !v405 )
                                v406 = 0LL;
                              v885 = v406;
                            }
                            break;
                          }
                        }
                        if ( v2 < 0 )
                          goto LABEL_594;
                        v407 = (unsigned int *)*((_QWORD *)&v784 + 1);
                        dwBytes = *((_QWORD *)&v784 + 1);
                        do
                        {
                          v408 = *v407;
                          v2 = RtlULongLongAdd((unsigned __int64)v407, 4LL, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_568;
                          v2 = RtlULongLongAdd(dwBytes, v408, &dwBytes);
                          if ( v2 < 0 )
                            goto LABEL_568;
                          v407 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v409 + 1) < 4 );
                        v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        if ( v2 < 0 )
                        {
LABEL_568:
                          v410 = v829;
                          v411 = v869;
                          goto LABEL_569;
                        }
                        v411 = (unsigned int *)dwBytes;
                        v829 = v410;
                        if ( !v410 )
                          v411 = 0LL;
                        v869 = v411;
LABEL_569:
                        if ( v2 < 0 )
                        {
                          v412 = v839;
                          goto LABEL_573;
                        }
                        if ( v410 == 4 )
                        {
                          v412 = *v411;
                          v839 = *v411;
LABEL_573:
                          if ( v2 < 0 )
                            goto LABEL_594;
                          v413 = (unsigned int *)*((_QWORD *)&v784 + 1);
                          dwBytes = *((_QWORD *)&v784 + 1);
                          do
                          {
                            v414 = *v413;
                            v2 = RtlULongLongAdd((unsigned __int64)v413, 4LL, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_582;
                            v2 = RtlULongLongAdd(dwBytes, v414, &dwBytes);
                            if ( v2 < 0 )
                              goto LABEL_582;
                            v413 = (unsigned int *)dwBytes;
                          }
                          while ( (unsigned int)(v417 + 1) < 5 );
                          v2 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v2 < 0 )
                          {
LABEL_582:
                            v418 = v831;
                            v419 = v880;
                            goto LABEL_583;
                          }
                          v419 = (_DWORD *)dwBytes;
                          v831 = v418;
                          if ( !v418 )
                            v419 = 0LL;
                          v880 = v419;
LABEL_583:
                          if ( v2 < 0 )
                          {
                            v420 = v806;
                            goto LABEL_587;
                          }
                          if ( v418 == 4 )
                          {
                            v420 = *v419;
                            v806 = *v419;
LABEL_587:
                            if ( v2 < 0 )
                              goto LABEL_594;
                            if ( v845 == v871 )
                            {
                              v811 = v837;
                              v809 = v412;
                              v790 = v420;
                              if ( v412 > 4 || v415 > 4 )
                              {
                                v2 = -2147024774;
                              }
                              else
                              {
                                memcpy_0(v848, v416, v415);
                                if ( v781 )
                                  v2 = v781;
                              }
                              goto LABEL_594;
                            }
                            goto LABEL_502;
                          }
                        }
LABEL_85:
                        v2 = -1073741789;
                        goto LABEL_594;
                      }
                      v771 = v244;
                    }
                    else
                    {
LABEL_292:
                      v2 = -1073741811;
                    }
                  }
                  if ( v2 < 0 )
                    goto LABEL_476;
                  v245 = v771;
                  v246 = 0;
                  v247 = GetProcessHeap();
                  v248 = HeapAlloc(v247, 8u, v245);
                  if ( v248 )
                  {
                    v249 = v248;
                    v785 = (SIZE_T)v248;
                  }
                  else
                  {
                    v246 = -1073741801;
                    v249 = 0LL;
                  }
                  v2 = v246 | 0x10000000;
                  if ( v2 < 0 )
                    goto LABEL_476;
                  v250 = v776;
                  if ( !v776 || !v249 )
                  {
                    v2 = -2147024809;
                    goto LABEL_476;
                  }
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                    && (v251 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                  {
                    v892 = v771;
                    v890[0] = v250;
                    v891 = v125;
                    v890[1] = v249;
                    v893 = 0;
                    v254 = ((__int64 (__fastcall *)(__int64, _QWORD *))v251)(134LL, v890);
                    v253 = v771;
                    v2 = v254 | 0x10000000;
                    if ( v254 >= 0 )
                      v253 = v892;
                    v771 = v253;
                  }
                  else
                  {
                    v252 = GetLastError();
                    v2 = v252;
                    if ( v252 > 0 )
                      v2 = (unsigned __int16)v252 | 0x80070000;
                    if ( v2 >= 0 )
                      v2 = -2147467259;
                    v253 = v771;
                  }
                  if ( v2 == -805306333 )
                  {
                    v2 = -2147024774;
                    goto LABEL_476;
                  }
                  if ( v2 < 0 )
                    goto LABEL_476;
                  LODWORD(dwBytes) = 0;
                  v255 = 0LL;
                  v767 = v249;
                  if ( v253 < 4 )
                    goto LABEL_347;
                  LODWORD(v757) = *v249;
                  v256 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &v767);
                  if ( v256 < 0 || (v256 = RtlUIntAdd(0, v257, &dwBytes), v256 < 0) )
                  {
LABEL_400:
                    v2 = v256 | 0x10000000;
                    if ( v2 < 0 )
                      goto LABEL_476;
                    v295 = 0;
                    v803 = 0LL;
                    v296 = 0;
                    v852 = 0LL;
                    if ( !v797
                      || (v297 = (unsigned __int8 *)*((_QWORD *)v797 + 1), (v767 = v297) == 0LL)
                      || !*(_DWORD *)v797 )
                    {
                      v296 = -1073741811;
                      goto LABEL_441;
                    }
                    v298 = *(unsigned int *)v797 - 8LL;
                    pcchLength = v298;
                    v299 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v298);
                    v769 = (SIZE_T)v299;
                    v301 = v299;
                    if ( !v299 )
                    {
                      v346 = v803;
                      goto LABEL_438;
                    }
                    LOBYTE(v300) = 0;
                    v302 = v297;
                    v303 = v299;
                    v304 = v298 & 7;
                    if ( (v298 & 7) != 0 )
                    {
                      v898 = -1;
                      v761 = 0;
                      v305 = 0;
                      LODWORD(v765) = 0;
                      LODWORD(v768) = 0;
                      v306 = 56;
                      do
                      {
                        v307 = *v302;
                        if ( v295 >= 4 )
                        {
                          v308 = (unsigned int)v768;
                          v305 |= v307 << v306;
                        }
                        else
                        {
                          v308 = (v307 << (v306 - 32)) | (unsigned int)v768;
                          LODWORD(v768) = v308;
                        }
                        ++v302;
                        ++v295;
                        v306 -= 8;
                      }
                      while ( v295 < v304 );
                      LODWORD(v765) = v305;
                      v295 = v308 ^ 0xAC5CA58B;
                      v309 = v305 ^ 0x3F9FDFBF;
                      v761 = v308 ^ 0xAC5CA58B;
                      v310 = 0;
                      v898 = v305 ^ 0x3F9FDFBF;
                      if ( (v298 & 7) != 0 )
                      {
                        do
                        {
                          if ( v310 >= 4 )
                          {
                            v309 = __ROL4__(v309, 8);
                            *(_BYTE *)v303 = v309;
                          }
                          else
                          {
                            v295 = __ROL4__(v295, 8);
                            *(_BYTE *)v303 = v295;
                          }
                          v303 = (DirectUI *)((char *)v303 + 1);
                          ++v310;
                        }
                        while ( v310 < v304 );
                        v295 = v761;
                        v309 = v898;
                      }
                      v311 = v304 - 4;
                      if ( v304 - 4 > 0 )
                      {
                        v312 = v309 >> (8 * (4 - v311)) << (8 * (4 - v311));
                        v898 = v312;
                        goto LABEL_424;
                      }
                      v898 = 0;
                      v312 = 0;
                      if ( v311 >= 0 )
                      {
LABEL_424:
                        v313 = v298 >> 3;
                        if ( v298 >> 3 )
                        {
                          LODWORD(v300) = (_DWORD)v765;
                          v314 = (char *)v303 + 7;
                          v315 = (int)v768;
                          v316 = v302 + 2;
                          do
                          {
                            v317 = *(v316 - 1) | (*(v316 - 2) << 8);
                            v318 = v316[2] << 8;
                            v319 = *v316;
                            v316 += 8;
                            v320 = *(v316 - 7) | ((v319 | (v317 << 8)) << 8);
                            v321 = v320 ^ v295;
                            v322 = *(v316 - 3) | ((*(v316 - 4) | ((*(v316 - 5) | v318) << 8)) << 8);
                            v323 = v321 ^ v322 ^ v312 ^ 0x1DE43778;
                            v324 = (__ROL4__(v323, 10) + 57313 * __ROL4__(v323 - 1285417113, 5)) ^ v321;
                            v325 = (19613 * __ROR4__(v324 + 1366941665, 9) - __ROL4__(v324, 2)) ^ v323;
                            v326 = (59545 * (v325 - 57313) - (v325 >> 13)) ^ v324;
                            v327 = (20857 * __ROL4__(v326 ^ 0x4C9D, 6) - __ROL4__(v326, 2)) ^ v325;
                            v328 = (1366941665 - (v327 ^ 0x4C9DE899)) ^ v326;
                            v329 = (19613 * (v328 ^ 0xDFE1)) ^ __ROR4__(v328, 6) ^ v327;
                            v330 = (__ROL4__(v329, 2) + 59545 * __ROR4__(v329 + 1366941665, 15)) ^ v328;
                            v331 = (20857 * __ROR4__(v330 - 1285417113, 14) - __ROL4__(v330, 8)) ^ v329;
                            v332 = __ROR4__(v331, 10) ^ (57313 * __ROR4__(v331 ^ 0x4C9DE899, 12)) ^ v330;
                            v333 = (v332 >> 10) ^ (19613 * (v332 ^ 0x5179)) ^ v331;
                            v334 = (57313 * __ROL4__(v333 + 1285417113, 6) - __ROL4__(v333, 4)) ^ (20857
                                                                                                 * (__ROR4__(~v333, 5)
                                                                                                  + 59545)) ^ v332;
                            v335 = (__ROL4__(v334, 2) + 19613 * __ROR4__(1366941665 - v334, 5)) ^ v333;
                            v336 = (59545 * (v335 ^ 0x4C9D) - __ROR4__(v335, 5)) ^ v334;
                            v337 = (20857 * (v336 - 57313) - (v336 >> 8)) ^ v335;
                            v338 = (__ROL4__(v337, 4) + 57313 * __ROL4__(v337 - 1285417113, 11)) ^ v336;
                            v339 = (__ROL4__(v338, 6) + 19613 * __ROR4__(v338 + 1366941665, 9)) ^ v337;
                            v340 = (59545 * __ROL4__(v339 - 1366941665, 11) - __ROL4__(v339, 12)) ^ v338;
                            v341 = (__ROR4__(v340, 8) + 20857 * __ROL4__(v340 ^ 0x4C9D, 1)) ^ v339;
                            v342 = __ROL4__(v341, 15) ^ (57313 * __ROL4__(v341 - 1285417113, 3)) ^ v340;
                            v343 = v342 ^ v341 ^ 0x1DE43778;
                            v898 = (unsigned int)v300 ^ v343;
                            v300 = (void *)v322;
                            v344 = v315 ^ (59545 * (v343 ^ 0x5179)) ^ __ROR4__(v343, 8);
                            v315 = v320;
                            v761 = v344 ^ v342;
                            *(v314 - 4) = v344 ^ v342;
                            v761 = __ROR4__(v761, 8);
                            *v314 = v898;
                            v314 += 8;
                            v898 = __ROR4__(v898, 8);
                            *(v314 - 13) = v761;
                            v761 = __ROR4__(v761, 8);
                            *(v314 - 9) = v898;
                            v898 = __ROR4__(v898, 8);
                            *(v314 - 14) = v761;
                            v761 = __ROR4__(v761, 8);
                            *(v314 - 10) = v898;
                            v898 = __ROR4__(v898, 8);
                            *(v314 - 15) = v761;
                            *(v314 - 11) = v898;
                            v295 = __ROR4__(v761, 8);
                            v312 = __ROR4__(v898, 8);
                            v761 = v295;
                            v898 = v312;
                            --v313;
                          }
                          while ( v313 );
                          v298 = pcchLength;
                          LOBYTE(v300) = 0;
                          v301 = (DirectUI *)v769;
                          v0 = 0;
                        }
                        for ( k = 0LL; k < v298; ++k )
                          LOBYTE(v300) = *((_BYTE *)v301 + k) ^ (unsigned __int8)v300;
                        if ( (unsigned __int8)v300 == *(_QWORD *)((char *)v767 + v298) )
                        {
                          v346 = v301;
                          v852 = v298;
                          v803 = v301;
                          v301 = 0LL;
                          v347 = 0;
                        }
                        else
                        {
                          v346 = v803;
                          v347 = -1073425151;
                        }
                        if ( v301 )
                        {
                          DirectUI::HFree(v301, v300);
                          v346 = v803;
                        }
                        if ( v347 >= 0 )
                        {
                          v770 = v346;
                          v346 = 0LL;
                          v803 = 0LL;
                          v782 = v852;
                          goto LABEL_439;
                        }
LABEL_438:
                        v296 = -1073741823;
LABEL_439:
                        if ( v346 )
                        {
                          v348 = GetProcessHeap();
                          HeapFree(v348, 0, v346);
                          v803 = 0LL;
                        }
LABEL_441:
                        v2 = v296 | 0x10000000;
                        if ( v2 < 0 )
                          goto LABEL_476;
                        v769 = (SIZE_T)v770;
                        LODWORD(dwBytes) = 0;
                        if ( v782 >= 4 )
                        {
                          LODWORD(v767) = *(_DWORD *)v770;
                          v350 = RtlULongLongAdd((unsigned __int64)v770, 4LL, &v769);
                          if ( v350 < 0 )
                            goto LABEL_475;
                          v350 = RtlUIntAdd(0, v349, &dwBytes);
                          if ( v350 < 0 )
                            goto LABEL_475;
                          if ( v782 - (unsigned int)dwBytes >= (unsigned int)v351 )
                          {
                            v352 = *(unsigned int *)v769;
                            v350 = RtlULongLongAdd(v769, v351, &v769);
                            if ( v350 < 0 )
                              goto LABEL_475;
                            v350 = RtlUIntAdd(dwBytes, v353, &dwBytes);
                            if ( v350 < 0 )
                              goto LABEL_475;
                            if ( v782 - (unsigned int)dwBytes >= (unsigned int)v352 )
                            {
                              v350 = RtlUIntAdd(dwBytes, v352, &dwBytes);
                              if ( v350 < 0 )
                                goto LABEL_475;
                              v355 = (const void *)v769;
                              if ( (unsigned __int64)v782 + v354 >= v352 + v769 && v354 + v782 - v352 - v769 < 8 )
                              {
                                LODWORD(dwBytes) = 0;
                                v356 = 0LL;
                                v350 = 0;
                                if ( !v769 )
                                  goto LABEL_464;
                                v350 = RtlULongLongAdd(v769, (unsigned int)v352, &pcchLength);
                                if ( v350 < 0 )
                                  goto LABEL_472;
                                v358 = pcchLength;
                                if ( (unsigned __int64)v355 < pcchLength )
                                {
                                  do
                                  {
                                    v350 = RtlULongLongAdd(v357, 4LL, &pcchLength);
                                    if ( v350 < 0 )
                                      goto LABEL_472;
                                    if ( pcchLength > v360 )
                                      goto LABEL_467;
                                    v361 = RtlUIntAdd(4u, *v359, &v757);
                                    v350 = v361;
                                    if ( v361 >= 0 )
                                      v363 = v757;
                                    v833 = v363;
                                    if ( v361 < 0 )
                                      goto LABEL_472;
                                    v350 = RtlULongLongAdd(v362, v363, &v769);
                                    if ( v350 < 0 )
                                      goto LABEL_472;
                                    v357 = v769;
                                    if ( v769 > v358 )
                                      goto LABEL_467;
                                    LODWORD(dwBytes) = dwBytes + 1;
                                  }
                                  while ( v769 < v358 );
                                }
                                if ( v357 == v358 )
                                {
LABEL_464:
                                  if ( (_DWORD)v352 )
                                  {
                                    v364 = GetProcessHeap();
                                    v356 = HeapAlloc(v364, 8u, v352);
                                    if ( !v356 )
                                    {
                                      v350 = -1073741801;
                                      goto LABEL_472;
                                    }
                                    v350 = 0;
                                  }
                                  if ( v355 )
                                    memcpy_0(v356, v355, v352);
                                  *(_QWORD *)&v784 = __PAIR64__(v352, dwBytes);
                                  *((_QWORD *)&v784 + 1) = v356;
LABEL_472:
                                  if ( v350 < 0 || (_DWORD)v767 == (_DWORD)v784 )
                                    goto LABEL_475;
                                  goto LABEL_474;
                                }
LABEL_467:
                                v350 = -1073741811;
LABEL_475:
                                v2 = v350 | 0x10000000;
                                goto LABEL_476;
                              }
                            }
                          }
                        }
LABEL_474:
                        v350 = -1073741762;
                        goto LABEL_475;
                      }
                      v295 = (unsigned int)v295 >> (-8 * v311) << (-8 * v311);
                    }
                    else
                    {
                      LODWORD(v765) = -1;
                      v312 = 0;
                      LODWORD(v768) = 0;
                      v898 = 0;
                    }
                    v761 = v295;
                    goto LABEL_424;
                  }
                  if ( v258 - (int)dwBytes < (unsigned int)v259 )
                    goto LABEL_347;
                  v765 = v767;
                  v769 = v259;
                  v256 = RtlULongLongAdd((unsigned __int64)v767, (unsigned int)v259, &v767);
                  if ( v256 < 0 )
                    goto LABEL_400;
                  v256 = RtlUIntAdd(dwBytes, v260, &dwBytes);
                  if ( v256 < 0 )
                    goto LABEL_400;
                  if ( (unsigned int)(v261 - dwBytes) < 4 )
                    goto LABEL_347;
                  v262 = *(unsigned int *)v767;
                  v256 = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v767);
                  if ( v256 < 0 )
                    goto LABEL_400;
                  v256 = RtlUIntAdd(dwBytes, v263, &dwBytes);
                  if ( v256 < 0 )
                    goto LABEL_400;
                  if ( v264 - (int)dwBytes < (unsigned int)v262 )
                    goto LABEL_347;
                  v768 = v767;
                  v256 = RtlULongLongAdd((unsigned __int64)v767, (unsigned int)v262, &v767);
                  if ( v256 < 0 )
                    goto LABEL_400;
                  v256 = RtlUIntAdd(dwBytes, v265, &dwBytes);
                  if ( v256 < 0 )
                    goto LABEL_400;
                  if ( (unsigned int)(v266 - dwBytes) < 4 )
                    goto LABEL_347;
                  v267 = *(unsigned int *)v767;
                  v256 = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v767);
                  if ( v256 < 0 )
                    goto LABEL_400;
                  v256 = RtlUIntAdd(dwBytes, v268, &dwBytes);
                  if ( v256 < 0 )
                    goto LABEL_400;
                  if ( v269 - (int)dwBytes < (unsigned int)v267 )
                    goto LABEL_347;
                  v256 = RtlUIntAdd(dwBytes, v267, &dwBytes);
                  if ( v256 < 0 )
                    goto LABEL_400;
                  if ( v270 != (_DWORD)dwBytes || (unsigned int)(v271 + v267 + v262) + 12LL != v270 )
                  {
LABEL_347:
                    v256 = -1073741762;
                    goto LABEL_400;
                  }
                  v272 = GetProcessHeap();
                  v273 = HeapAlloc(v272, 8u, 0x30uLL);
                  v274 = v273;
                  if ( !v273 )
                  {
                    v256 = -1073741801;
LABEL_390:
                    if ( v256 >= 0 )
                    {
                      v797 = v255;
                      v255 = 0LL;
                    }
                    if ( v255 )
                    {
                      v288 = (void *)v255[1];
                      if ( v288 )
                      {
                        v289 = GetProcessHeap();
                        HeapFree(v289, 0, v288);
                        v255[1] = 0LL;
                      }
                      v290 = (void *)v255[3];
                      if ( v290 )
                      {
                        v291 = GetProcessHeap();
                        HeapFree(v291, 0, v290);
                        v255[3] = 0LL;
                      }
                      v292 = (void *)v255[5];
                      if ( v292 )
                      {
                        v293 = GetProcessHeap();
                        HeapFree(v293, 0, v292);
                        v255[5] = 0LL;
                      }
                      v294 = GetProcessHeap();
                      HeapFree(v294, 0, v255);
                    }
                    goto LABEL_400;
                  }
                  v256 = 0;
                  if ( v765 )
                  {
                    *(_DWORD *)v273 = v757;
                    v275 = GetProcessHeap();
                    v276 = HeapAlloc(v275, 8u, v769);
                    if ( !v276 )
                    {
LABEL_370:
                      v256 = -1073741801;
                      goto LABEL_382;
                    }
                    v274[1] = v276;
                    memcpy_0(v276, v765, v769);
                  }
                  else
                  {
                    *(_DWORD *)v273 = 0;
                    v273[1] = 0LL;
                  }
                  if ( v768 )
                  {
                    *((_DWORD *)v274 + 4) = v262;
                    v277 = GetProcessHeap();
                    v278 = HeapAlloc(v277, 8u, v262);
                    if ( !v278 )
                      goto LABEL_370;
                    v274[3] = v278;
                    v256 = 0;
                    memcpy_0(v278, v768, v262);
                  }
                  else
                  {
                    *((_DWORD *)v274 + 4) = 0;
                    v274[3] = 0LL;
                  }
                  if ( v767 )
                  {
                    *((_DWORD *)v274 + 8) = v267;
                    v279 = GetProcessHeap();
                    v280 = HeapAlloc(v279, 8u, v267);
                    if ( !v280 )
                      goto LABEL_370;
                    v274[5] = v280;
                    v256 = 0;
                    memcpy_0(v280, v767, v267);
                  }
                  else
                  {
                    *((_DWORD *)v274 + 8) = 0;
                    v274[5] = 0LL;
                  }
                  v255 = v274;
                  v274 = 0LL;
LABEL_382:
                  if ( v274 )
                  {
                    v281 = (void *)v274[1];
                    if ( v281 )
                    {
                      v282 = GetProcessHeap();
                      HeapFree(v282, 0, v281);
                      v274[1] = 0LL;
                    }
                    v283 = (void *)v274[3];
                    if ( v283 )
                    {
                      v284 = GetProcessHeap();
                      HeapFree(v284, 0, v283);
                      v274[3] = 0LL;
                    }
                    v285 = (void *)v274[5];
                    if ( v285 )
                    {
                      v286 = GetProcessHeap();
                      HeapFree(v286, 0, v285);
                      v274[5] = 0LL;
                    }
                    v287 = GetProcessHeap();
                    HeapFree(v287, 0, v274);
                  }
                  goto LABEL_390;
                }
                v101 = (int *)*((_QWORD *)&v758 + 1);
                v759 = *((_QWORD *)&v758 + 1);
                if ( (_DWORD)v758 )
                {
                  do
                  {
                    v102 = RtlUIntAdd(v52, *v101, &dwBytes);
                    v2 = v102;
                    if ( v102 >= 0 )
                      v104 = dwBytes;
                    v791 = v104;
                    if ( v102 < 0 )
                      goto LABEL_167;
                    v2 = RtlULongLongAdd(v103, v104, &v759);
                    if ( v2 < 0 )
                      goto LABEL_167;
                    v101 = (int *)v759;
                  }
                  while ( v105 + 1 < (unsigned int)v758 );
                }
                v2 = RtlULongLongAdd((unsigned __int64)v101, v52, &v774);
                if ( v2 < 0 )
                  goto LABEL_167;
                if ( (unsigned __int64)(v106 + 2) <= *((_QWORD *)&v758 + 1) + (unsigned __int64)DWORD1(v758) )
                {
                  v107 = v774;
                  *v106 = v52;
                  *v107 = v807;
                  LODWORD(v758) = v758 + 1;
                  goto LABEL_167;
                }
LABEL_146:
                v2 = -1073741789;
                goto LABEL_594;
              }
            }
          }
        }
        else
        {
          v2 = -1073741811;
        }
        if ( v2 < 0 )
          goto LABEL_594;
        goto LABEL_150;
      }
      v54 = (int *)*((_QWORD *)&v758 + 1);
      v759 = *((_QWORD *)&v758 + 1);
      if ( (_DWORD)v758 )
      {
        while ( 1 )
        {
          v55 = RtlUIntAdd(4u, *v54, &dwBytes);
          v2 = v55;
          if ( v55 >= 0 )
            v58 = dwBytes;
          v798 = v58;
          if ( v55 < 0 )
            break;
          v2 = RtlULongLongAdd(v57, v58, &v759);
          if ( v2 < 0 )
            goto LABEL_66;
          v54 = (int *)v759;
          if ( v59 + 1 >= (unsigned int)v758 )
          {
            v49 = 4LL;
            goto LABEL_63;
          }
        }
        v52 = v56;
        goto LABEL_67;
      }
LABEL_63:
      v2 = RtlULongLongAdd((unsigned __int64)v54, v49, &v774);
      if ( v2 >= 0 )
      {
        if ( (unsigned __int64)v60 + v8 + 4 > *((_QWORD *)&v758 + 1) + (unsigned __int64)DWORD1(v758) )
          goto LABEL_45;
        v61 = v774;
        *v60 = v8;
        memcpy_0(v61, v7, v8);
        LODWORD(v758) = v758 + 1;
      }
    }
    else
    {
      v2 = -1073741811;
    }
LABEL_66:
    v52 = 4LL;
    goto LABEL_67;
  }
  v2 = -2147024882;
LABEL_1010:
  v750 = dwBytes;
LABEL_1011:
  mslib::TokenGroup::~TokenGroup(&v787);
  if ( v2 >= 0 )
  {
    if ( v750 == 4 )
    {
      if ( SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v821) )
        v751 = 0LL;
      v832 = *v751;
      goto LABEL_1026;
    }
  }
  else
  {
    switch ( v2 )
    {
      case -805306316:
        v2 = -1073418222;
LABEL_1014:
        v788 = v2;
        goto LABEL_1026;
      case -805306139:
      case -1073425151:
        v2 = -1073418201;
        break;
      case -805306306:
        v2 = -1073418200;
        goto LABEL_1014;
    }
    if ( v2 != -2147024774 )
      goto LABEL_1014;
  }
  v788 = -1073418210;
LABEL_1026:
  mslib::TokenGroup::~TokenGroup(&v821);
  if ( v788 >= 0 )
    return v832 != 0;
  return v0;
}
