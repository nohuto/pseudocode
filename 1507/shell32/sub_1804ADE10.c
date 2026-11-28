/*
 * XREFs of sub_1804ADE10 @ 0x1804ADE10
 * Callers:
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804B3CB8 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800BD900 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

char sub_1804ADE10()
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
  int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  unsigned int v24; // r11d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  size_t v28; // rdx
  unsigned int v29; // r11d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // ebx
  HANDLE v42; // rax
  LPVOID v43; // rax
  size_t v44; // rdx
  unsigned int v45; // r11d
  unsigned int *v46; // r9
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
  void *v73; // rbx
  HANDLE v74; // rax
  void *v75; // rbx
  HANDLE v76; // rax
  HANDLE v77; // rax
  HANDLE v78; // rax
  void *v79; // r15
  void *v80; // r14
  HANDLE v81; // rax
  void *v82; // rax
  void *v83; // r12
  size_t v84; // r14
  HANDLE v85; // rax
  void *v86; // rax
  void *v87; // r13
  unsigned int v88; // r15d
  unsigned int v89; // r11d
  int v90; // eax
  unsigned int v91; // r11d
  int v92; // r9d
  int v93; // eax
  unsigned int v94; // r11d
  int v95; // r9d
  int v96; // eax
  int v97; // r9d
  unsigned int v98; // ebx
  HANDLE v99; // rax
  LPVOID v100; // rax
  __int64 v101; // r11
  int v102; // eax
  _DWORD *v103; // r9
  _DWORD *v104; // rdx
  _QWORD *v105; // rax
  int v106; // r11d
  int v107; // eax
  int v108; // edx
  int v109; // eax
  int v110; // edx
  int v111; // ebx
  int *v112; // r9
  int v113; // eax
  unsigned __int64 v114; // r9
  unsigned int v115; // r10d
  _DWORD *v116; // r9
  __int64 v117; // r11
  void *v118; // rcx
  int *v119; // r9
  int v120; // eax
  unsigned __int64 v121; // r9
  unsigned int v122; // r10d
  int v123; // r11d
  _DWORD *v124; // r9
  _DWORD *v125; // rcx
  int v126; // eax
  int v127; // edx
  int *v128; // r9
  int v129; // eax
  unsigned __int64 v130; // r9
  unsigned int v131; // r10d
  int v132; // r11d
  _DWORD *v133; // r9
  _DWORD *v134; // rcx
  int v135; // eax
  unsigned int v136; // ecx
  int v137; // r10d
  int v138; // eax
  unsigned int v139; // r10d
  int v140; // r9d
  int v141; // eax
  int v142; // r9d
  int v143; // eax
  int v144; // r9d
  int v145; // eax
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  unsigned __int8 *v150; // rbx
  unsigned __int64 v151; // r15
  void *v152; // r13
  int v153; // r12d
  int v154; // esi
  unsigned int v155; // eax
  unsigned int v156; // ebx
  HANDLE v157; // rax
  char *v158; // rax
  char *v159; // rbx
  __int64 v160; // rdx
  void *v161; // rcx
  HANDLE v162; // rax
  _QWORD *v163; // r14
  int v164; // esi
  _BYTE *v165; // rax
  DirectUI *v166; // r13
  unsigned __int8 v167; // dl
  unsigned __int64 k; // rcx
  int v169; // esi
  unsigned __int8 *v170; // r9
  signed int v171; // ebx
  _BYTE *v172; // r10
  signed int v173; // r8d
  int v174; // esi
  char v175; // r11
  int v176; // eax
  unsigned int v177; // esi
  int v178; // eax
  int v179; // eax
  unsigned __int64 v180; // r12
  int v181; // r14d
  _BYTE *v182; // r15
  int v183; // r13d
  unsigned __int8 *v184; // rdi
  int v185; // r11d
  int v186; // r10d
  int v187; // eax
  int v188; // r11d
  int v189; // r10d
  int v190; // esi
  int v191; // ebx
  int v192; // esi
  unsigned int v193; // ebx
  unsigned int v194; // esi
  unsigned int v195; // ebx
  int v196; // esi
  int v197; // ebx
  unsigned int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  unsigned int v201; // ebx
  unsigned int v202; // r9d
  unsigned int v203; // ebx
  int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  unsigned int v212; // r9d
  int v213; // ebx
  unsigned int v214; // esi
  HANDLE v215; // rax
  _DWORD *v216; // rax
  _DWORD *v217; // rbx
  HANDLE v218; // rax
  void *v219; // rax
  HANDLE v220; // rax
  _OWORD *v221; // rax
  HANDLE v222; // rax
  _QWORD *v223; // rax
  void *v224; // r15
  HANDLE v225; // rax
  void *v226; // r15
  HANDLE v227; // rax
  void *v228; // r15
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // rbx
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  HANDLE v239; // rax
  const void **v240; // r14
  int v241; // esi
  unsigned int v242; // eax
  unsigned int v243; // ebx
  HANDLE v244; // rax
  _DWORD *v245; // rax
  void *v246; // rbx
  void *v247; // rcx
  void *v248; // rcx
  HANDLE v249; // rax
  int v250; // ebx
  int v251; // eax
  int v252; // ecx
  unsigned int v253; // eax
  int v254; // eax
  unsigned int v255; // r9d
  unsigned int *v256; // rcx
  unsigned int v257; // r14d
  int v258; // r10d
  int v259; // r10d
  void *v260; // rax
  unsigned int *v261; // rcx
  unsigned int v262; // r14d
  int v263; // r9d
  int v264; // r10d
  int v265; // r10d
  void *v266; // rax
  int v267; // r11d
  unsigned int v268; // eax
  unsigned int v269; // ebx
  int v270; // esi
  HANDLE v271; // rax
  unsigned int *v272; // rax
  unsigned int *v273; // r15
  FARPROC v274; // rbx
  signed int v275; // eax
  unsigned int v276; // edx
  int v277; // eax
  _QWORD *v278; // r14
  int v279; // esi
  SIZE_T v280; // r13
  unsigned int *v281; // rcx
  unsigned int *v282; // r8
  SIZE_T v283; // r12
  unsigned int *v284; // r9
  unsigned int v285; // r8d
  unsigned int *v286; // rcx
  unsigned int v287; // r9d
  SIZE_T v288; // r15
  unsigned int v289; // ecx
  HANDLE v290; // rax
  _QWORD *v291; // rbx
  HANDLE v292; // rax
  void *v293; // rax
  void *v294; // r13
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r12
  HANDLE v298; // rax
  void *v299; // rax
  void *v300; // r15
  HANDLE v301; // rax
  void *v302; // r15
  HANDLE v303; // rax
  void *v304; // r15
  HANDLE v305; // rax
  HANDLE v306; // rax
  void *v307; // rbx
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  HANDLE v313; // rax
  int v314; // ebx
  int v315; // esi
  unsigned __int8 *v316; // r14
  unsigned __int64 v317; // r15
  void *v318; // rax
  void *v319; // rdx
  DirectUI *v320; // r12
  unsigned __int8 *v321; // r9
  _BYTE *v322; // r10
  unsigned int v323; // r14d
  int v324; // r8d
  int v325; // r13d
  char v326; // r11
  int v327; // eax
  unsigned int v328; // ebx
  int v329; // eax
  int v330; // eax
  unsigned __int64 v331; // r13
  _BYTE *v332; // r15
  int v333; // r12d
  unsigned __int8 *v334; // rdi
  int v335; // r11d
  int v336; // r10d
  int v337; // eax
  int v338; // r11d
  int v339; // r14d
  unsigned int v340; // r10d
  unsigned int v341; // ebx
  int v342; // r14d
  unsigned int v343; // ebx
  int v344; // r14d
  int v345; // ebx
  unsigned int v346; // r14d
  int v347; // ebx
  int v348; // r14d
  int v349; // ebx
  unsigned int v350; // r14d
  int v351; // ebx
  int v352; // r14d
  unsigned int v353; // ebx
  int v354; // r14d
  int v355; // ebx
  int v356; // r14d
  int v357; // ebx
  unsigned int v358; // r9d
  unsigned int v359; // ebx
  int v360; // r9d
  int v361; // ebx
  unsigned int v362; // r9d
  unsigned int v363; // ebx
  int v364; // ecx
  unsigned __int64 m; // rax
  DirectUI *v366; // rbx
  int v367; // r14d
  HANDLE v368; // rax
  int v369; // edx
  int v370; // esi
  __int64 v371; // rdx
  SIZE_T v372; // r15
  int v373; // edx
  __int64 v374; // r9
  DirectUI *v375; // rbx
  void *v376; // r12
  unsigned int v377; // r13d
  void *v378; // r9
  unsigned __int64 v379; // r11
  int *v380; // r9
  unsigned __int64 v381; // r11
  int v382; // eax
  unsigned __int64 v383; // r9
  unsigned int v384; // r10d
  HANDLE v385; // rax
  void *v386; // r14
  HANDLE v387; // rax
  _QWORD *v388; // r14
  void *v389; // rbx
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  _QWORD *v400; // r14
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  int v410; // r9d
  int *v411; // rax
  void *v412; // rcx
  unsigned int v413; // r10d
  int v414; // r9d
  int v415; // r9d
  _QWORD *v416; // rax
  void *v417; // rcx
  unsigned int v418; // r10d
  int v419; // r9d
  int v420; // r9d
  _DWORD *v421; // rax
  void *v422; // rcx
  unsigned int v423; // r10d
  int v424; // r9d
  int v425; // r10d
  void *v426; // r11
  unsigned int *v427; // rcx
  unsigned int v428; // ebx
  int v429; // r9d
  int v430; // r9d
  unsigned int *v431; // rax
  unsigned int v432; // ebx
  unsigned int *v433; // rcx
  unsigned int v434; // r14d
  unsigned int v435; // r10d
  const void *v436; // r11
  int v437; // r9d
  int v438; // r9d
  _DWORD *v439; // rax
  int v440; // ecx
  int *v441; // r9
  unsigned __int64 v442; // r9
  int v443; // r10d
  int v444; // ebx
  _DWORD *v445; // r9
  void *v446; // rcx
  __int64 v447; // r11
  int *v448; // r9
  unsigned __int64 v449; // r9
  int v450; // r10d
  int v451; // ebx
  unsigned int *v452; // r9
  void *v453; // rcx
  int *v454; // r9
  unsigned __int64 v455; // r9
  int v456; // r10d
  int v457; // eax
  _DWORD *v458; // r9
  _QWORD *v459; // rcx
  unsigned int v460; // ecx
  unsigned int v461; // r9d
  unsigned __int8 *v462; // rbx
  unsigned int v463; // r12d
  int v464; // r13d
  int v465; // r14d
  unsigned int v466; // eax
  unsigned int v467; // ebx
  HANDLE v468; // rax
  char *v469; // rax
  char *v470; // rbx
  __int64 v471; // rdx
  size_t v472; // rcx
  HANDLE v473; // rax
  int v474; // r14d
  _QWORD *v475; // r15
  int v476; // r14d
  unsigned __int64 v477; // r13
  _BYTE *v478; // rax
  char *v479; // r12
  unsigned __int8 v480; // dl
  unsigned __int64 v481; // rcx
  int v482; // r14d
  unsigned __int8 *v483; // r10
  signed int v484; // ebx
  _BYTE *v485; // r9
  signed int v486; // r8d
  int v487; // r14d
  char v488; // r11
  int v489; // eax
  int v490; // ecx
  unsigned int v491; // r14d
  int v492; // eax
  int v493; // eax
  unsigned __int64 v494; // rax
  int v495; // r12d
  _BYTE *v496; // rdi
  int v497; // r13d
  unsigned __int8 *v498; // rdx
  unsigned __int64 v499; // r15
  int v500; // r11d
  int v501; // eax
  int v502; // r10d
  int v503; // r10d
  int v504; // r14d
  int v505; // ebx
  int v506; // r14d
  unsigned int v507; // ebx
  unsigned int v508; // r14d
  unsigned int v509; // ebx
  int v510; // r14d
  int v511; // ebx
  unsigned int v512; // r9d
  int v513; // ebx
  int v514; // r9d
  unsigned int v515; // ebx
  unsigned int v516; // r9d
  unsigned int v517; // ebx
  int v518; // r9d
  int v519; // ebx
  int v520; // r9d
  int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  unsigned int v526; // r9d
  int v527; // ebx
  unsigned int v528; // r14d
  HANDLE v529; // rax
  _DWORD *v530; // rax
  _DWORD *v531; // rbx
  HANDLE v532; // rax
  void *v533; // rax
  HANDLE v534; // rax
  _OWORD *v535; // rax
  HANDLE v536; // rax
  _QWORD *v537; // rax
  void *v538; // r12
  HANDLE v539; // rax
  void *v540; // r12
  HANDLE v541; // rax
  void *v542; // r12
  HANDLE v543; // rax
  HANDLE v544; // rax
  void *v545; // rbx
  HANDLE v546; // rax
  void *v547; // rbx
  HANDLE v548; // rax
  void *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  HANDLE v553; // rax
  const void **v554; // r15
  int v555; // ecx
  int v556; // r14d
  unsigned int v557; // eax
  unsigned int v558; // ebx
  HANDLE v559; // rax
  _DWORD *v560; // rax
  void *v561; // rbx
  void *v562; // rcx
  void *v563; // rcx
  HANDLE v564; // rax
  int v565; // ebx
  int v566; // eax
  int v567; // ecx
  unsigned int v568; // eax
  int v569; // eax
  unsigned int v570; // r9d
  unsigned int *v571; // rcx
  unsigned int v572; // r15d
  int v573; // r10d
  int v574; // r10d
  void *v575; // rax
  unsigned int *v576; // rcx
  unsigned int v577; // r15d
  int v578; // r9d
  int v579; // r10d
  int v580; // r10d
  void *v581; // rax
  int v582; // ecx
  int v583; // r11d
  unsigned int v584; // eax
  unsigned int v585; // ebx
  int v586; // r14d
  HANDLE v587; // rax
  unsigned int *v588; // rax
  unsigned int *v589; // r12
  LPVOID v590; // r14
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v593; // edx
  int v594; // eax
  _QWORD *v595; // r15
  int v596; // r14d
  SIZE_T v597; // r13
  unsigned int *v598; // rcx
  _DWORD *v599; // r10
  size_t v600; // rcx
  _DWORD *v601; // r8
  unsigned int v602; // r10d
  unsigned int *v603; // r11
  unsigned int v604; // r9d
  SIZE_T v605; // r12
  unsigned int v606; // r8d
  HANDLE v607; // rax
  _QWORD *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rax
  char *v611; // r13
  HANDLE v612; // rax
  void *v613; // rax
  void *v614; // r13
  HANDLE v615; // rax
  void *v616; // rax
  void *v617; // r12
  HANDLE v618; // rax
  void *v619; // r12
  HANDLE v620; // rax
  void *v621; // r12
  HANDLE v622; // rax
  HANDLE v623; // rax
  void *v624; // rbx
  HANDLE v625; // rax
  void *v626; // rbx
  HANDLE v627; // rax
  void *v628; // rbx
  HANDLE v629; // rax
  HANDLE v630; // rax
  size_t v631; // rbx
  int v632; // r14d
  SIZE_T v633; // r15
  __int64 v634; // r13
  size_t v635; // r13
  void *v636; // rax
  unsigned __int64 v637; // rdx
  DirectUI *v638; // r12
  unsigned __int8 *v639; // r10
  _BYTE *v640; // r9
  int v641; // r8d
  int v642; // r15d
  int v643; // r11d
  int v644; // eax
  int v645; // eax
  unsigned int v646; // r15d
  unsigned int v647; // ebx
  int v648; // eax
  size_t v649; // rax
  _BYTE *v650; // r13
  int v651; // r14d
  unsigned __int8 *v652; // rdi
  size_t v653; // r12
  int v654; // r11d
  int v655; // r10d
  int v656; // eax
  unsigned int v657; // r11d
  int v658; // r15d
  int v659; // r10d
  int v660; // ebx
  int v661; // r15d
  unsigned int v662; // ebx
  int v663; // r15d
  int v664; // ebx
  unsigned int v665; // r15d
  int v666; // ebx
  int v667; // r15d
  int v668; // ebx
  unsigned int v669; // r15d
  int v670; // ebx
  int v671; // r15d
  unsigned int v672; // ebx
  int v673; // r15d
  int v674; // ebx
  int v675; // r15d
  int v676; // ebx
  unsigned int v677; // r9d
  unsigned int v678; // ebx
  int v679; // r9d
  int v680; // ebx
  unsigned int v681; // r9d
  unsigned int v682; // ebx
  unsigned int v683; // ecx
  size_t j; // rax
  int v685; // r15d
  HANDLE v686; // rax
  int v687; // edx
  int v688; // r14d
  __int64 v689; // rdx
  SIZE_T v690; // r12
  int v691; // edx
  __int64 v692; // r9
  DirectUI *v693; // rbx
  void *v694; // r13
  void *v695; // r9
  unsigned __int64 v696; // r11
  int *v697; // r9
  unsigned __int64 v698; // r11
  int v699; // eax
  unsigned __int64 v700; // r9
  unsigned int v701; // r10d
  HANDLE v702; // rax
  void *v703; // r15
  HANDLE v704; // rax
  _QWORD *v705; // r15
  void *v706; // rbx
  HANDLE v707; // rax
  void *v708; // rbx
  HANDLE v709; // rax
  void *v710; // rbx
  HANDLE v711; // rax
  HANDLE v712; // rax
  void *v713; // rbx
  HANDLE v714; // rax
  void *v715; // rbx
  HANDLE v716; // rax
  _QWORD *v717; // r15
  void *v718; // rbx
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  unsigned int *v727; // rbx
  int v728; // edx
  unsigned int v729; // r9d
  int v730; // r10d
  int *v731; // rax
  int v732; // r9d
  int v733; // r9d
  _QWORD *v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  void *v737; // rbx
  HANDLE v738; // rax
  HANDLE v739; // rax
  HANDLE v740; // rax
  int v741; // ebx
  __int64 v742; // r9
  void *i; // [rsp+38h] [rbp-D0h] BYREF
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  void *v746; // [rsp+48h] [rbp-C0h]
  void *v747; // [rsp+50h] [rbp-B8h]
  __int64 v748; // [rsp+58h] [rbp-B0h]
  size_t v749; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v750; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v751; // [rsp+78h] [rbp-90h]
  int v752; // [rsp+7Ch] [rbp-8Ch]
  int v753; // [rsp+80h] [rbp-88h]
  int v754; // [rsp+84h] [rbp-84h]
  int v755; // [rsp+88h] [rbp-80h]
  int v756; // [rsp+8Ch] [rbp-7Ch]
  void *v757; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v758; // [rsp+98h] [rbp-70h]
  unsigned int v759; // [rsp+9Ch] [rbp-6Ch]
  __int128 v760; // [rsp+A0h] [rbp-68h] BYREF
  void *v761; // [rsp+B0h] [rbp-58h] BYREF
  DirectUI *v762; // [rsp+B8h] [rbp-50h] BYREF
  void *v763; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID v764; // [rsp+C8h] [rbp-40h] BYREF
  unsigned int v765; // [rsp+D0h] [rbp-38h]
  unsigned int v766; // [rsp+D4h] [rbp-34h]
  void *v767; // [rsp+D8h] [rbp-30h] BYREF
  int v768; // [rsp+E0h] [rbp-28h]
  size_t pcchLength; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v770; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v771; // [rsp+F4h] [rbp-14h] BYREF
  int v772; // [rsp+F8h] [rbp-10h]
  unsigned int v773; // [rsp+FCh] [rbp-Ch]
  int v774; // [rsp+100h] [rbp-8h]
  unsigned int v775; // [rsp+104h] [rbp-4h]
  __int128 v776; // [rsp+108h] [rbp+0h]
  int v777; // [rsp+118h] [rbp+10h]
  LPVOID v778; // [rsp+120h] [rbp+18h]
  int v779; // [rsp+128h] [rbp+20h]
  int v780; // [rsp+12Ch] [rbp+24h]
  LPVOID v781; // [rsp+130h] [rbp+28h] BYREF
  unsigned int v782; // [rsp+138h] [rbp+30h] BYREF
  int v783; // [rsp+13Ch] [rbp+34h]
  int v784; // [rsp+140h] [rbp+38h]
  int v785; // [rsp+144h] [rbp+3Ch]
  int v786; // [rsp+148h] [rbp+40h]
  int v787; // [rsp+14Ch] [rbp+44h]
  LPVOID v788; // [rsp+150h] [rbp+48h]
  unsigned int v789; // [rsp+158h] [rbp+50h] BYREF
  int v790; // [rsp+15Ch] [rbp+54h]
  unsigned int v791; // [rsp+160h] [rbp+58h]
  unsigned int v792; // [rsp+164h] [rbp+5Ch]
  int v793; // [rsp+168h] [rbp+60h]
  unsigned int v794; // [rsp+16Ch] [rbp+64h]
  int v795; // [rsp+170h] [rbp+68h]
  DirectUI *v796; // [rsp+178h] [rbp+70h]
  DirectUI *v797; // [rsp+180h] [rbp+78h]
  __int128 v798; // [rsp+188h] [rbp+80h]
  int v799; // [rsp+198h] [rbp+90h] BYREF
  int v800; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v801; // [rsp+1A8h] [rbp+A0h] BYREF
  int v802; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v803; // [rsp+1B8h] [rbp+B0h]
  unsigned int v804; // [rsp+1BCh] [rbp+B4h] BYREF
  unsigned int v805; // [rsp+1C0h] [rbp+B8h]
  unsigned int v806; // [rsp+1C4h] [rbp+BCh]
  int v807; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v808; // [rsp+1D0h] [rbp+C8h]
  unsigned int v809; // [rsp+1D4h] [rbp+CCh]
  int v810; // [rsp+1D8h] [rbp+D0h]
  LPVOID v811; // [rsp+1E0h] [rbp+D8h]
  LPVOID v812; // [rsp+1E8h] [rbp+E0h]
  int v813; // [rsp+1F0h] [rbp+E8h]
  LPVOID v814; // [rsp+1F8h] [rbp+F0h]
  int v815; // [rsp+200h] [rbp+F8h]
  int v816; // [rsp+204h] [rbp+FCh]
  int v817; // [rsp+208h] [rbp+100h]
  int v818; // [rsp+20Ch] [rbp+104h]
  LPVOID v819; // [rsp+210h] [rbp+108h]
  unsigned int v820; // [rsp+218h] [rbp+110h]
  int v821; // [rsp+21Ch] [rbp+114h]
  int v822; // [rsp+220h] [rbp+118h]
  int *v823; // [rsp+228h] [rbp+120h] BYREF
  unsigned int v824; // [rsp+230h] [rbp+128h]
  int v825; // [rsp+234h] [rbp+12Ch]
  int v826; // [rsp+238h] [rbp+130h]
  int v827; // [rsp+23Ch] [rbp+134h]
  int v828; // [rsp+240h] [rbp+138h]
  int v829; // [rsp+244h] [rbp+13Ch]
  int v830; // [rsp+248h] [rbp+140h]
  unsigned int v831; // [rsp+24Ch] [rbp+144h]
  int v832; // [rsp+250h] [rbp+148h]
  int v833; // [rsp+254h] [rbp+14Ch]
  size_t Size; // [rsp+258h] [rbp+150h]
  void *v835; // [rsp+260h] [rbp+158h]
  size_t v836; // [rsp+268h] [rbp+160h]
  size_t v837; // [rsp+270h] [rbp+168h]
  unsigned __int64 v838; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int64 v839; // [rsp+280h] [rbp+178h] BYREF
  size_t v840; // [rsp+288h] [rbp+180h]
  unsigned __int64 v841; // [rsp+290h] [rbp+188h]
  unsigned __int64 v842; // [rsp+298h] [rbp+190h]
  unsigned __int64 v843; // [rsp+2A0h] [rbp+198h]
  size_t v844; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v845; // [rsp+2B0h] [rbp+1A8h]
  int v846; // [rsp+2B8h] [rbp+1B0h]
  void *v847; // [rsp+2C0h] [rbp+1B8h]
  __int64 v848; // [rsp+2C8h] [rbp+1C0h]
  int v849; // [rsp+2D0h] [rbp+1C8h]
  void *v850; // [rsp+2D8h] [rbp+1D0h]
  __int64 v851; // [rsp+2E0h] [rbp+1D8h]
  char *v852; // [rsp+2E8h] [rbp+1E0h]
  __int64 v853; // [rsp+2F0h] [rbp+1E8h]
  unsigned __int64 v854; // [rsp+2F8h] [rbp+1F0h]
  void *v855; // [rsp+300h] [rbp+1F8h]
  char *v856; // [rsp+308h] [rbp+200h]
  int *v857; // [rsp+310h] [rbp+208h]
  __int64 *v858; // [rsp+318h] [rbp+210h]
  _DWORD *v859; // [rsp+320h] [rbp+218h]
  __int64 v860; // [rsp+328h] [rbp+220h]
  unsigned int *v861; // [rsp+330h] [rbp+228h]
  _OWORD *v862; // [rsp+338h] [rbp+230h]
  __int64 *v863; // [rsp+340h] [rbp+238h]
  __int64 v864; // [rsp+348h] [rbp+240h]
  void *v865; // [rsp+350h] [rbp+248h]
  void *v866; // [rsp+358h] [rbp+250h]
  _QWORD *v867; // [rsp+360h] [rbp+258h]
  void *v868; // [rsp+368h] [rbp+260h]
  _DWORD *v869; // [rsp+370h] [rbp+268h]
  HMODULE hModule; // [rsp+378h] [rbp+270h] BYREF
  HMODULE phModule; // [rsp+380h] [rbp+278h] BYREF
  unsigned int v872; // [rsp+388h] [rbp+280h]
  _OWORD *v873; // [rsp+390h] [rbp+288h]
  void *Src; // [rsp+398h] [rbp+290h]
  void *v875; // [rsp+3A0h] [rbp+298h]
  void *v876; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v877[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v878; // [rsp+3C0h] [rbp+2B8h]
  unsigned __int64 v879; // [rsp+3C4h] [rbp+2BCh]
  _QWORD v880[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v881; // [rsp+3E0h] [rbp+2D8h]
  unsigned __int64 v882; // [rsp+3E4h] [rbp+2DCh]
  __int64 v883; // [rsp+3F0h] [rbp+2E8h]
  int *v884; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v885; // [rsp+400h] [rbp+2F8h]
  int v886; // [rsp+408h] [rbp+300h]

  v0 = 0;
  v823 = 0LL;
  v777 = 0;
  v779 = 0;
  v781 = 0LL;
  v783 = 0;
  v805 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v781, v1);
  v835 = v781;
  if ( v781 )
  {
    v750 = 0uLL;
    v3 = 0LL;
    v776 = 0uLL;
    v4 = 0LL;
    Src = &unk_180713620;
    v810 = 0;
    v774 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v780 = -1;
    v2 = -1073741801;
    v7 = v6;
    if ( !v6 )
    {
LABEL_103:
      v73 = (void *)*((_QWORD *)&v750 + 1);
      *(_QWORD *)&v750 = 0LL;
      if ( *((_QWORD *)&v750 + 1) )
      {
        v74 = GetProcessHeap();
        HeapFree(v74, 0, v73);
        *((_QWORD *)&v750 + 1) = 0LL;
      }
      v75 = (void *)*((_QWORD *)&v776 + 1);
      *(_QWORD *)&v776 = 0LL;
      if ( *((_QWORD *)&v776 + 1) )
      {
        v76 = GetProcessHeap();
        HeapFree(v76, 0, v75);
        *((_QWORD *)&v776 + 1) = 0LL;
      }
      if ( v3 )
      {
        v77 = GetProcessHeap();
        HeapFree(v77, 0, v3);
      }
      if ( v4 )
      {
        v78 = GetProcessHeap();
        HeapFree(v78, 0, v4);
      }
      if ( v2 < 0 )
        goto LABEL_1007;
      if ( !v783 )
      {
LABEL_1006:
        v741 = v779;
        v872 = v805;
        v823 = (int *)v835;
        v781 = 0LL;
        goto LABEL_1008;
      }
      v760 = 0uLL;
      v79 = 0LL;
      v80 = 0LL;
      v798 = 0uLL;
      v785 = 0;
      v850 = &unk_180713620;
      v836 = 160LL;
      v81 = GetProcessHeap();
      v82 = HeapAlloc(v81, 8u, 0xA0uLL);
      v83 = v82;
      if ( !v82 )
      {
LABEL_998:
        v735 = (void *)*((_QWORD *)&v760 + 1);
        *(_QWORD *)&v760 = 0LL;
        if ( *((_QWORD *)&v760 + 1) )
        {
          v736 = GetProcessHeap();
          HeapFree(v736, 0, v735);
          *((_QWORD *)&v760 + 1) = 0LL;
        }
        v737 = (void *)*((_QWORD *)&v798 + 1);
        *(_QWORD *)&v798 = 0LL;
        if ( *((_QWORD *)&v798 + 1) )
        {
          v738 = GetProcessHeap();
          HeapFree(v738, 0, v737);
          *((_QWORD *)&v798 + 1) = 0LL;
        }
        if ( v79 )
        {
          v739 = GetProcessHeap();
          HeapFree(v739, 0, v79);
        }
        if ( v80 )
        {
          v740 = GetProcessHeap();
          HeapFree(v740, 0, v80);
        }
        goto LABEL_1006;
      }
      memcpy_0(v82, v850, v836);
      v84 = (unsigned int)v836;
      v79 = v83;
      v746 = v83;
      v844 = 8LL;
      v847 = &unk_1807136C0;
      v85 = GetProcessHeap();
      v86 = HeapAlloc(v85, 8u, 8uLL);
      v87 = v86;
      if ( !v86 )
      {
        v80 = 0LL;
        goto LABEL_998;
      }
      memcpy_0(v86, v847, v844);
      v88 = v844;
      v747 = v87;
      v854 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &i) < 0 )
        goto LABEL_657;
      v784 = (int)i;
      if ( (int)RtlUIntAdd(0, (int)i, &dwBytes) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v89, v84, &i) < 0 )
        goto LABEL_657;
      v784 = (int)i;
      v90 = RtlUIntAdd(dwBytes, (int)i, &dwBytes);
      if ( (v92 | v90) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v91, v88, &i) < 0 )
        goto LABEL_657;
      v784 = (int)i;
      v93 = RtlUIntAdd(dwBytes, (int)i, &dwBytes);
      if ( (v95 | v93) < 0 )
        goto LABEL_657;
      if ( (int)RtlUIntAdd(v94, v94 + 4, &i) < 0 )
        goto LABEL_657;
      v784 = (int)i;
      v96 = RtlUIntAdd(dwBytes, (int)i, &dwBytes);
      if ( (v97 | v96) < 0 )
        goto LABEL_657;
      DWORD1(v760) = dwBytes;
      v98 = dwBytes;
      v99 = GetProcessHeap();
      v100 = HeapAlloc(v99, 8u, v98);
      if ( !v100 )
        goto LABEL_657;
      *((_QWORD *)&v760 + 1) = v100;
      LODWORD(v760) = 0;
      v101 = 4LL;
      v807 = 4;
      if ( &v807 )
      {
        v102 = RtlULongLongAdd((unsigned __int64)v100, 4LL, &v763);
        if ( v102 < 0 || v103 + 2 > (_DWORD *)((char *)v103 + DWORD1(v760)) )
          goto LABEL_657;
        v104 = v763;
        *v103 = v101;
        *v104 = v807;
        LODWORD(v760) = v760 + 1;
      }
      else
      {
        v102 = -1073741811;
      }
      if ( v102 < 0 )
        goto LABEL_657;
      if ( (_DWORD)v84 )
      {
        if ( !*((_QWORD *)&v760 + 1) )
        {
          if ( (int)RtlUIntAdd(v101, v84, &i) < 0 )
            goto LABEL_657;
          v828 = (int)i;
          if ( (int)RtlUIntAdd(DWORD1(v760), (int)i, (_DWORD *)&v760 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v760) = v760 + 1;
          goto LABEL_637;
        }
        v441 = (int *)*((_QWORD *)&v760 + 1);
        v764 = (LPVOID)*((_QWORD *)&v760 + 1);
        if ( (_DWORD)v760 )
        {
          while ( (int)RtlUIntAdd(v101, *v441, &i) >= 0 )
          {
            v828 = (int)i;
            if ( (int)RtlULongLongAdd(v442, (unsigned int)i, &v764) < 0 )
              break;
            v441 = (int *)v764;
            if ( v443 + 1 >= (unsigned int)v760 )
              goto LABEL_632;
          }
          goto LABEL_657;
        }
LABEL_632:
        v444 = RtlULongLongAdd((unsigned __int64)v441, v101, &v763);
        if ( v444 < 0 || (unsigned __int64)v445 + v84 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
          goto LABEL_657;
        v446 = v763;
        *v445 = v84;
        memcpy_0(v446, v83, v84);
        LODWORD(v760) = v760 + 1;
        v101 = 4LL;
      }
      else
      {
        v444 = -1073741811;
      }
      if ( v444 < 0 )
        goto LABEL_657;
LABEL_637:
      if ( v88 )
      {
        if ( !*((_QWORD *)&v760 + 1) )
        {
          if ( (int)RtlUIntAdd(v101, v88, &i) < 0 )
            goto LABEL_657;
          v815 = (int)i;
          if ( (int)RtlUIntAdd(DWORD1(v760), (int)i, (_DWORD *)&v760 + 1) < 0 )
            goto LABEL_657;
          LODWORD(v760) = v760 + 1;
LABEL_652:
          v838 = v854;
          if ( !&v838 )
          {
            v457 = -1073741811;
LABEL_666:
            if ( v457 >= 0 )
              goto LABEL_667;
            goto LABEL_657;
          }
          if ( !*((_QWORD *)&v760 + 1) )
          {
            if ( (int)RtlUIntAdd(v447, 8, &i) >= 0 )
            {
              v817 = (int)i;
              if ( (int)RtlUIntAdd(DWORD1(v760), (int)i, (_DWORD *)&v760 + 1) >= 0 )
              {
                LODWORD(v760) = v760 + 1;
LABEL_667:
                if ( (int)RtlUIntAdd(v447, v447, &i) >= 0 )
                {
                  v821 = (int)i;
                  LODWORD(v757) = (_DWORD)i;
                  if ( (int)RtlUIntAdd(v460, 8, &i) >= 0 )
                  {
                    v821 = (int)i;
                    if ( (int)RtlUIntAdd(v461, (int)i, &v757) >= 0 )
                    {
                      v462 = 0LL;
                      v812 = 0LL;
                      v778 = 0LL;
                      v463 = 0;
                      v764 = 0LL;
                      v464 = 0;
                      LODWORD(i) = 0;
                      v781 = 0LL;
                      v766 = 0;
                      v788 = 0LL;
                      pcchLength = 0LL;
                      v773 = 0;
                      v842 = __rdtsc();
                      v771 = 8;
                      v465 = RtlUIntAdd(8u, SDWORD1(v760), &v771);
                      if ( v465 >= 0 )
                      {
                        v466 = (v771 + 7) & 0xFFFFFFF8;
                        if ( v466 >= v771 )
                        {
                          v771 = (v771 + 7) & 0xFFFFFFF8;
                          v467 = v466;
                          v468 = GetProcessHeap();
                          v469 = (char *)HeapAlloc(v468, 8u, v467);
                          v470 = v469;
                          if ( v469 )
                          {
                            v749 = (size_t)v469;
                            *(_DWORD *)v469 = v760;
                            v465 = RtlULongLongAdd((unsigned __int64)v469, 4LL, &v749);
                            if ( v465 >= 0 )
                            {
                              v472 = v749;
                              *(_DWORD *)v749 = DWORD1(v760);
                              v465 = RtlULongLongAdd(v472, v471, &v749);
                              if ( v465 >= 0 )
                              {
                                *(_QWORD *)&v470[v771 - 8] = v842;
                                memcpy_0((void *)v749, *((const void **)&v760 + 1), DWORD1(v760));
                                v463 = v771;
                                v778 = v470;
                                v470 = 0LL;
                              }
                            }
                            if ( v470 )
                            {
                              v473 = GetProcessHeap();
                              HeapFree(v473, 0, v470);
                            }
                            v462 = (unsigned __int8 *)v778;
                          }
                          else
                          {
                            v465 = -1073741801;
                            v462 = 0LL;
                          }
                        }
                        else
                        {
                          v465 = -1073741675;
                        }
                      }
                      v474 = v465 | 0x10000000;
                      if ( v474 < 0 )
                        goto LABEL_953;
                      v858 = 0LL;
                      v475 = 0LL;
                      v860 = 0LL;
                      v862 = 0LL;
                      v864 = 0LL;
                      v819 = 0LL;
                      v856 = 0LL;
                      if ( v462 )
                      {
                        v477 = v463;
                        v767 = (void *)v463;
                        if ( v463
                          && (v478 = DirectUI::HAlloc((DirectUI *)(v463 + 8LL)),
                              v749 = (size_t)v478,
                              (v479 = v478) != 0LL) )
                        {
                          v480 = 0;
                          v481 = 0LL;
                          LOBYTE(v748) = 0;
                          if ( v477 )
                          {
                            do
                              v480 ^= v462[v481++];
                            while ( v481 < v477 );
                            LOBYTE(v748) = v480;
                          }
                          v482 = -1;
                          LODWORD(v761) = 0;
                          v483 = v462;
                          v753 = -1;
                          LODWORD(dwBytes) = 0;
                          v484 = 0;
                          v485 = v478;
                          v758 = 0;
                          v486 = v477 & 7;
                          if ( (v477 & 7) != 0 )
                          {
                            LODWORD(v761) = 0;
                            LODWORD(dwBytes) = 0;
                            v487 = 0;
                            v488 = 56;
                            do
                            {
                              v489 = *v483;
                              if ( v484 >= 4 )
                              {
                                v490 = dwBytes;
                                v487 |= v489 << v488;
                              }
                              else
                              {
                                v490 = (v489 << (v488 - 32)) | dwBytes;
                                LODWORD(dwBytes) = v490;
                              }
                              ++v483;
                              ++v484;
                              v488 -= 8;
                            }
                            while ( v484 < v486 );
                            LODWORD(v761) = v487;
                            v491 = v487 ^ 0x90DDC3B0;
                            v484 = v490 ^ 0xE0E72D5C;
                            v753 = v491;
                            v758 = v490 ^ 0xE0E72D5C;
                            v492 = 0;
                            if ( (v477 & 7) != 0 )
                            {
                              do
                              {
                                if ( v492 >= 4 )
                                {
                                  v491 = __ROL4__(v491, 8);
                                  *v485 = v491;
                                }
                                else
                                {
                                  v484 = __ROL4__(v484, 8);
                                  *v485 = v484;
                                }
                                ++v485;
                                ++v492;
                              }
                              while ( v492 < v486 );
                              v484 = v758;
                              v491 = v753;
                            }
                            v493 = v486 - 4;
                            if ( v486 - 4 <= 0 )
                            {
                              v753 = 0;
                              v482 = 0;
                              if ( v493 < 0 )
                              {
                                v484 = (unsigned int)v484 >> (-8 * v493) << (-8 * v493);
                                v758 = v484;
                              }
                            }
                            else
                            {
                              v482 = v491 >> (8 * (4 - v493)) << (8 * (4 - v493));
                              v753 = v482;
                            }
                          }
                          v494 = v477 >> 3;
                          if ( v477 >> 3 )
                          {
                            v495 = (int)v761;
                            v496 = v485 + 7;
                            v497 = dwBytes;
                            v498 = v483 + 2;
                            v499 = v494;
                            do
                            {
                              v500 = v498[1] | ((*v498 | ((*(v498 - 1) | (*(v498 - 2) << 8)) << 8)) << 8);
                              v501 = v498[5];
                              v502 = (v498[4] | ((v498[3] | (v498[2] << 8)) << 8)) << 8;
                              v498 += 8;
                              v503 = v501 | v502;
                              v504 = v503 ^ v482;
                              v505 = v500 ^ (__ROR4__(v504, 5) + 18333 * __ROL4__(-1972736996 - v504, 11)) ^ v484;
                              v506 = (47098 * (v505 ^ 0x479D)) ^ __ROR4__(v505, 1) ^ v504;
                              v507 = __ROR4__(v506, 1) ^ (27676 * __ROL4__(v506 ^ 0x8A6A, 2)) ^ v505;
                              v508 = (35434 * __ROL4__(v507 ^ 0xB7FA479D, 5) - (v507 >> 8)) ^ v506;
                              v509 = (v508 >> 1) ^ (18333 * (v508 ^ 0x8A6A)) ^ v507;
                              v510 = (v509 >> 2) ^ (47098 * __ROL4__(v509 - 18333, 5)) ^ v508;
                              v511 = (__ROL4__(v510, 14) + 27676 * __ROL4__(v510 ^ 0xB7FA, 1)) ^ v509;
                              v512 = v510 ^ (v511 - 35434) ^ 0xB7FA479D;
                              v513 = (47098 * (__ROR4__(v512, 8) - 18333)) ^ v511;
                              v514 = v513 ^ v512 ^ 0x3D902B81;
                              v515 = __ROR4__(v514, 9) ^ (27676 * __ROR4__(-1208334435 - v514, 4)) ^ v513;
                              v516 = ((v515 >> 13) + 35434 * __ROL4__(v515 ^ 0x479D, 6)) ^ v514;
                              v517 = (v516 >> 15) ^ (18333 * __ROL4__(v516 - 27676, 3)) ^ (v516 + 1972718663) ^ v515;
                              v518 = (47098 * (v517 - 27676) - (v517 >> 13)) ^ v516;
                              v519 = __ROR4__(v518, 11) ^ (27676 * __ROR4__(-1208334435 - v518, 9)) ^ v517;
                              v520 = (v519 + 1208299001) ^ v518;
                              v521 = (18333 * (v520 ^ 0xB7FA) - __ROR4__(v520, 7)) ^ v519;
                              v522 = (47098 * __ROL4__(v521 ^ 0x8A6A, 4) - __ROR4__(v521, 16)) ^ v520;
                              v523 = (__ROR4__(v522, 4) + 27676 * __ROR4__(-1208334435 - v522, 10)) ^ v521;
                              v524 = __ROR4__(v523, 9) ^ (35434 * __ROR4__(v523 + 1208334435, 4)) ^ v522;
                              v525 = (18333 * __ROL4__(v524 ^ 0x8A6A6C1C, 8) - __ROL4__(v524, 2)) ^ v523;
                              v526 = (47098 * __ROR4__(-1972736996 - v525, 11) - __ROR4__(v525, 12)) ^ v524;
                              v527 = (v526 >> 8) ^ (27676 * (v526 ^ 0xB7FA)) ^ v525;
                              v758 = v497 ^ v527;
                              v497 = v500;
                              v753 = v495 ^ v527 ^ v526 ^ 0x3D902B81;
                              v495 = v503;
                              *(v496 - 4) = v758;
                              v758 = __ROR4__(v758, 8);
                              *v496 = v753;
                              v496 += 8;
                              v753 = __ROR4__(v753, 8);
                              *(v496 - 13) = v758;
                              v758 = __ROR4__(v758, 8);
                              *(v496 - 9) = v753;
                              v753 = __ROR4__(v753, 8);
                              *(v496 - 14) = v758;
                              v758 = __ROR4__(v758, 8);
                              *(v496 - 10) = v753;
                              v753 = __ROR4__(v753, 8);
                              *(v496 - 15) = v758;
                              *(v496 - 11) = v753;
                              v484 = __ROR4__(v758, 8);
                              v482 = __ROR4__(v753, 8);
                              v758 = v484;
                              v753 = v482;
                              --v499;
                            }
                            while ( v499 );
                            v480 = v748;
                            v0 = 0;
                            v477 = (unsigned __int64)v767;
                            v475 = 0LL;
                            v479 = (char *)v749;
                          }
                          v528 = v477 + 8;
                          *(_QWORD *)&v479[v477] = v480;
                          v819 = v479;
                          v856 = (char *)(v477 + 8);
                          v858 = &qword_180713770;
                          v860 = 8LL;
                          v864 = 160LL;
                          v862 = xmmword_1807136D0;
                          v529 = GetProcessHeap();
                          v530 = HeapAlloc(v529, 8u, 0x30uLL);
                          v531 = v530;
                          if ( v530 )
                          {
                            *v530 = v528;
                            v532 = GetProcessHeap();
                            v533 = HeapAlloc(v532, 8u, v528);
                            if ( !v533 )
                              goto LABEL_712;
                            *((_QWORD *)v531 + 1) = v533;
                            memcpy_0(v533, v479, v528);
                            v531[4] = 160;
                            v534 = GetProcessHeap();
                            v535 = HeapAlloc(v534, 8u, 0xA0uLL);
                            if ( !v535 )
                              goto LABEL_712;
                            *((_QWORD *)v531 + 3) = v535;
                            *v535 = xmmword_1807136D0[0];
                            v535[1] = xmmword_1807136D0[1];
                            v535[2] = xmmword_1807136D0[2];
                            v535[3] = xmmword_1807136D0[3];
                            v535[4] = xmmword_1807136D0[4];
                            v535[5] = xmmword_1807136D0[5];
                            v535[6] = xmmword_1807136D0[6];
                            v535[7] = xmmword_1807136D0[7];
                            v535[8] = xmmword_1807136D0[8];
                            v535[9] = xmmword_1807136D0[9];
                            v531[8] = 8;
                            v536 = GetProcessHeap();
                            v537 = HeapAlloc(v536, 8u, 8uLL);
                            if ( v537 )
                            {
                              *((_QWORD *)v531 + 5) = v537;
                              v475 = v531;
                              *v537 = qword_180713770;
                              v476 = 0;
                              v531 = 0LL;
                            }
                            else
                            {
LABEL_712:
                              v476 = -1073741801;
                            }
                            if ( v531 )
                            {
                              v538 = (void *)*((_QWORD *)v531 + 1);
                              if ( v538 )
                              {
                                v539 = GetProcessHeap();
                                HeapFree(v539, 0, v538);
                                *((_QWORD *)v531 + 1) = 0LL;
                              }
                              v540 = (void *)*((_QWORD *)v531 + 3);
                              if ( v540 )
                              {
                                v541 = GetProcessHeap();
                                HeapFree(v541, 0, v540);
                                *((_QWORD *)v531 + 3) = 0LL;
                              }
                              v542 = (void *)*((_QWORD *)v531 + 5);
                              if ( v542 )
                              {
                                v543 = GetProcessHeap();
                                HeapFree(v543, 0, v542);
                                *((_QWORD *)v531 + 5) = 0LL;
                              }
                              v544 = GetProcessHeap();
                              HeapFree(v544, 0, v531);
                            }
                          }
                          else
                          {
                            v476 = -1073741801;
                          }
                          if ( v476 >= 0 )
                          {
                            v812 = v475;
                            v475 = 0LL;
                          }
                        }
                        else
                        {
                          v476 = -1073741823;
                        }
                        v545 = v819;
                        if ( v819 )
                        {
                          v546 = GetProcessHeap();
                          HeapFree(v546, 0, v545);
                          v819 = 0LL;
                        }
                        if ( v475 )
                        {
                          v547 = (void *)v475[1];
                          if ( v547 )
                          {
                            v548 = GetProcessHeap();
                            HeapFree(v548, 0, v547);
                            v475[1] = 0LL;
                          }
                          v549 = (void *)v475[3];
                          if ( v549 )
                          {
                            v550 = GetProcessHeap();
                            HeapFree(v550, 0, v549);
                            v475[3] = 0LL;
                          }
                          v551 = (void *)v475[5];
                          if ( v551 )
                          {
                            v552 = GetProcessHeap();
                            HeapFree(v552, 0, v551);
                            v475[5] = 0LL;
                          }
                          v553 = GetProcessHeap();
                          HeapFree(v553, 0, v475);
                        }
                        v464 = (int)i;
                      }
                      else
                      {
                        v476 = -1073741811;
                      }
                      v474 = v476 | 0x10000000;
                      if ( v474 < 0 )
                        goto LABEL_953;
                      v554 = (const void **)v812;
                      LODWORD(dwBytes) = 4;
                      v556 = RtlUIntAdd(4u, *(_DWORD *)v812, &dwBytes);
                      if ( v556 < 0
                        || (v556 = RtlUIntAdd(dwBytes, v555, &dwBytes), v556 < 0)
                        || (v556 = RtlUIntAdd(dwBytes, *((_DWORD *)v554 + 4), &dwBytes), v556 < 0)
                        || (v556 = RtlUIntAdd(dwBytes, 4, &dwBytes), v556 < 0) )
                      {
                        v557 = v786;
                      }
                      else
                      {
                        v556 = RtlUIntAdd(dwBytes, *((_DWORD *)v554 + 8), &dwBytes);
                        v557 = v786;
                        if ( v556 >= 0 )
                          v557 = dwBytes;
                        v786 = v557;
                      }
                      if ( v556 >= 0 )
                      {
                        v558 = v557;
                        v559 = GetProcessHeap();
                        v560 = HeapAlloc(v559, 8u, v558);
                        v561 = v560;
                        if ( v560 )
                        {
                          i = v560;
                          *v560 = *(_DWORD *)v554;
                          v556 = RtlULongLongAdd((unsigned __int64)v560, 4LL, &i);
                          if ( v556 >= 0 )
                          {
                            memcpy_0(i, v554[1], *(unsigned int *)v554);
                            v556 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v554, &i);
                            if ( v556 >= 0 )
                            {
                              v562 = i;
                              *(_DWORD *)i = *((_DWORD *)v554 + 4);
                              v556 = RtlULongLongAdd((unsigned __int64)v562, 4LL, &i);
                              if ( v556 >= 0 )
                              {
                                memcpy_0(i, v554[3], *((unsigned int *)v554 + 4));
                                v556 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v554 + 4), &i);
                                if ( v556 >= 0 )
                                {
                                  v563 = i;
                                  *(_DWORD *)i = *((_DWORD *)v554 + 8);
                                  v556 = RtlULongLongAdd((unsigned __int64)v563, 4LL, &i);
                                  if ( v556 >= 0 )
                                  {
                                    memcpy_0(i, v554[5], *((unsigned int *)v554 + 8));
                                    v556 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v554 + 8), &i);
                                    if ( v556 >= 0 )
                                    {
                                      v464 = v786;
                                      v764 = v561;
                                      v561 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v561 )
                          {
                            v564 = GetProcessHeap();
                            HeapFree(v564, 0, v561);
                          }
                        }
                        else
                        {
                          v556 = -1073741801;
                        }
                      }
                      v474 = v556 | 0x10000000;
                      if ( v474 < 0 )
                        goto LABEL_953;
                      v565 = 0;
                      v866 = 0LL;
                      v829 = 0;
                      v827 = 0;
                      v868 = 0LL;
                      v789 = 8;
                      v566 = RtlUIntAdd(8u, (int)v757, &v789);
                      v474 = v566 | 0x10000000;
                      if ( v566 >= 0 )
                      {
                        v568 = (v789 + 7) & 0xFFFFFFF8;
                        if ( v568 >= v789 )
                        {
                          v801 = (v789 + 7) & 0xFFFFFFF8;
                          v569 = RtlUIntAdd(v568, v567, &v801);
                          v570 = v809;
                          v474 = v569;
                          if ( v569 >= 0 )
                            v570 = v801;
                          v809 = v570;
                        }
                        else
                        {
                          v474 = -1073741675;
                        }
                        if ( v474 < 0 )
                          goto LABEL_953;
                        if ( !*((_QWORD *)&v760 + 1) || (unsigned int)v760 <= 1 )
                          goto LABEL_768;
                        v571 = (unsigned int *)*((_QWORD *)&v760 + 1);
                        i = (void *)*((_QWORD *)&v760 + 1);
                        while ( 1 )
                        {
                          v572 = *v571;
                          v474 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &i);
                          if ( v474 < 0 )
                            break;
                          v474 = RtlULongLongAdd((unsigned __int64)i, v572, &i);
                          if ( v474 < 0 )
                            break;
                          v571 = (unsigned int *)i;
                          if ( v573 != -1 )
                          {
                            v474 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v474 >= 0 )
                            {
                              v575 = i;
                              v827 = v574;
                              if ( !v574 )
                                v575 = 0LL;
                              v866 = v575;
                            }
                            break;
                          }
                        }
                        if ( v474 < 0 )
                          goto LABEL_953;
                        if ( (unsigned int)v760 > 2 )
                        {
                          v576 = (unsigned int *)*((_QWORD *)&v760 + 1);
                          i = (void *)*((_QWORD *)&v760 + 1);
                          while ( 1 )
                          {
                            v577 = *v576;
                            v474 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &i);
                            if ( v474 < 0 )
                              break;
                            v474 = RtlULongLongAdd((unsigned __int64)i, v577, &i);
                            if ( v474 < 0 )
                              break;
                            v576 = (unsigned int *)i;
                            if ( (unsigned int)(v579 + 1) >= 2 )
                            {
                              v474 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                              if ( v474 >= 0 )
                              {
                                v581 = i;
                                v565 = v580;
                                if ( !v580 )
                                  v581 = 0LL;
                                v829 = v580;
                                v868 = v581;
                              }
                              break;
                            }
                          }
                          if ( v474 < 0 )
                            goto LABEL_953;
                          LODWORD(dwBytes) = 4;
                          v474 = RtlUIntAdd(4u, v578, &dwBytes);
                          if ( v474 < 0
                            || (v474 = RtlUIntAdd(dwBytes, v582, &dwBytes), v474 < 0)
                            || (v474 = RtlUIntAdd(dwBytes, v583, &dwBytes), v474 < 0)
                            || (v474 = RtlUIntAdd(dwBytes, 4, &dwBytes), v474 < 0) )
                          {
                            v584 = v803;
                          }
                          else
                          {
                            v474 = RtlUIntAdd(dwBytes, v565, &dwBytes);
                            v584 = v803;
                            if ( v474 >= 0 )
                              v584 = dwBytes;
                            v803 = v584;
                          }
                          if ( v474 < 0 )
                            goto LABEL_953;
                          if ( v584 > 0x400000 )
                          {
                            v474 = -2147418113;
LABEL_953:
                            v703 = v778;
                            if ( v778 )
                            {
                              v704 = GetProcessHeap();
                              HeapFree(v704, 0, v703);
                            }
                            v705 = v812;
                            if ( v812 )
                            {
                              v706 = (void *)*((_QWORD *)v812 + 1);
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
                              v812 = 0LL;
                            }
                            v713 = v764;
                            if ( v764 )
                            {
                              v714 = GetProcessHeap();
                              HeapFree(v714, 0, v713);
                            }
                            v715 = v781;
                            if ( v781 )
                            {
                              v716 = GetProcessHeap();
                              HeapFree(v716, 0, v715);
                            }
                            v717 = v788;
                            if ( v788 )
                            {
                              v718 = (void *)*((_QWORD *)v788 + 1);
                              if ( v718 )
                              {
                                v719 = GetProcessHeap();
                                HeapFree(v719, 0, v718);
                                v717[1] = 0LL;
                              }
                              v720 = (void *)v717[3];
                              if ( v720 )
                              {
                                v721 = GetProcessHeap();
                                HeapFree(v721, 0, v720);
                                v717[3] = 0LL;
                              }
                              v722 = (void *)v717[5];
                              if ( v722 )
                              {
                                v723 = GetProcessHeap();
                                HeapFree(v723, 0, v722);
                                v717[5] = 0LL;
                              }
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v717);
                            }
                            v725 = (void *)pcchLength;
                            if ( pcchLength )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                            }
                            if ( v474 >= 0 )
                            {
                              if ( (_DWORD)v798 )
                              {
                                v727 = (unsigned int *)*((_QWORD *)&v798 + 1);
                                if ( *((_QWORD *)&v798 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v798 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v798 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v731 = (int *)pcchLength;
                                    v849 = v730;
                                    if ( !v730 )
                                      v731 = 0LL;
                                    v884 = v731;
                                    if ( v730 == v728 )
                                    {
                                      v785 = *v731;
                                      if ( v785 >= 0 && v729 > 1 )
                                      {
                                        for ( i = v727;
                                              (int)RtlULongLongAdd((unsigned __int64)v727, 4LL, &i) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)i, *v727, &i) >= 0;
                                              v727 = (unsigned int *)i )
                                        {
                                          if ( v732 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)i, 4LL, &i) >= 0 )
                                            {
                                              v734 = i;
                                              v846 = v733;
                                              if ( !v733 )
                                                v734 = 0LL;
                                              v885 = v734;
                                              if ( v733 == 8 )
                                                v883 = *v734;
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
                            v79 = v746;
                            v80 = v747;
                            goto LABEL_998;
                          }
                          v766 = v584;
                        }
                        else
                        {
LABEL_768:
                          v474 = -1073741811;
                        }
                      }
                      if ( v474 < 0 )
                        goto LABEL_953;
                      v585 = v766;
                      v586 = 0;
                      v587 = GetProcessHeap();
                      v588 = (unsigned int *)HeapAlloc(v587, 8u, v585);
                      if ( v588 )
                      {
                        v589 = v588;
                        v781 = v588;
                      }
                      else
                      {
                        v586 = -1073741801;
                        v589 = 0LL;
                      }
                      v474 = v586 | 0x10000000;
                      if ( v474 < 0 )
                        goto LABEL_953;
                      v590 = v764;
                      if ( !v764 || !v589 )
                      {
                        v474 = -2147024809;
                        goto LABEL_953;
                      }
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v879 = v766;
                        v877[0] = v590;
                        v878 = v464;
                        v877[1] = v589;
                        v594 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v877);
                        v593 = v766;
                        v474 = v594 | 0x10000000;
                        if ( v594 >= 0 )
                          v593 = v879;
                        v766 = v593;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v474 = LastError;
                        if ( LastError > 0 )
                          v474 = (unsigned __int16)LastError | 0x80070000;
                        if ( v474 >= 0 )
                          v474 = -2147467259;
                        v593 = v766;
                      }
                      if ( v474 == -805306333 )
                      {
                        v474 = -2147024774;
                        goto LABEL_953;
                      }
                      if ( v474 < 0 )
                        goto LABEL_953;
                      v595 = 0LL;
                      if ( v593 < 4 )
                        goto LABEL_823;
                      v597 = *v589;
                      v598 = v589 + 1;
                      if ( v589 + 1 >= v589 )
                      {
                        if ( v593 - 4 < (unsigned int)v597 )
                          goto LABEL_823;
                        v599 = (unsigned int *)((char *)v598 + v597);
                        v767 = (char *)v598 + v597;
                        if ( (unsigned int *)((char *)v598 + v597) >= v598 && (unsigned int)v597 < 0xFFFFFFFC )
                        {
                          if ( v593 - ((_DWORD)v597 + 4) < 4 )
                            goto LABEL_823;
                          v600 = (unsigned int)*v599;
                          v601 = v599 + 1;
                          LODWORD(i) = *v599;
                          if ( v599 + 1 >= v599 )
                          {
                            v602 = v597 + 8;
                            if ( (int)v597 + 8 >= (unsigned int)(v597 + 4) )
                            {
                              if ( v593 - v602 < (unsigned int)v600 )
                                goto LABEL_823;
                              v603 = (_DWORD *)((char *)v601 + v600);
                              v749 = v600;
                              if ( (_DWORD *)((char *)v601 + v600) >= v601 )
                              {
                                v604 = v600 + v602;
                                if ( (unsigned int)v600 + v602 >= v602 )
                                {
                                  if ( v593 - v604 < 4 )
                                    goto LABEL_823;
                                  v605 = *v603;
                                  v757 = v603 + 1;
                                  if ( v603 + 1 >= v603 )
                                  {
                                    v606 = v604 + 4;
                                    if ( v604 + 4 >= v604 )
                                    {
                                      if ( v593 - v606 < (unsigned int)v605 )
                                        goto LABEL_823;
                                      if ( (unsigned int)v605 + v606 >= v606 )
                                      {
                                        if ( v593 == (_DWORD)v605 + v606
                                          && (unsigned int)(v597 + v605 + v600) + 12LL == v593 )
                                        {
                                          v607 = GetProcessHeap();
                                          v608 = HeapAlloc(v607, 8u, 0x30uLL);
                                          if ( !v608 )
                                          {
                                            v596 = -1073741801;
LABEL_865:
                                            if ( v596 >= 0 )
                                            {
                                              v788 = v595;
                                              v595 = 0LL;
                                            }
                                            if ( v595 )
                                            {
                                              v624 = (void *)v595[1];
                                              if ( v624 )
                                              {
                                                v625 = GetProcessHeap();
                                                HeapFree(v625, 0, v624);
                                                v595[1] = 0LL;
                                              }
                                              v626 = (void *)v595[3];
                                              if ( v626 )
                                              {
                                                v627 = GetProcessHeap();
                                                HeapFree(v627, 0, v626);
                                                v595[3] = 0LL;
                                              }
                                              v628 = (void *)v595[5];
                                              if ( v628 )
                                              {
                                                v629 = GetProcessHeap();
                                                HeapFree(v629, 0, v628);
                                                v595[5] = 0LL;
                                              }
                                              v630 = GetProcessHeap();
                                              HeapFree(v630, 0, v595);
                                            }
LABEL_876:
                                            v474 = v596 | 0x10000000;
                                            if ( v474 < 0 )
                                              goto LABEL_953;
                                            v631 = 0LL;
                                            v797 = 0LL;
                                            v632 = 0;
                                            v840 = 0LL;
                                            LODWORD(i) = 0;
                                            if ( !v788
                                              || (v633 = *((_QWORD *)v788 + 1), (dwBytes = v633) == 0)
                                              || !*(_DWORD *)v788 )
                                            {
                                              v632 = -1073741811;
                                              goto LABEL_918;
                                            }
                                            v634 = *(unsigned int *)v788;
                                            LODWORD(v757) = 0;
                                            if ( !v634 )
                                              goto LABEL_915;
                                            v635 = v634 - 8;
                                            v749 = v635;
                                            v636 = DirectUI::HAlloc((DirectUI *)v635);
                                            v767 = v636;
                                            v638 = (DirectUI *)v636;
                                            if ( !v636 )
                                            {
                                              v631 = (size_t)v797;
                                              goto LABEL_915;
                                            }
                                            v755 = 0;
                                            LOBYTE(v637) = 0;
                                            v639 = (unsigned __int8 *)v633;
                                            LOBYTE(v748) = 0;
                                            v640 = v636;
                                            v641 = v635 & 7;
                                            if ( (v635 & 7) != 0 )
                                            {
                                              v780 = 0;
                                              v752 = -1;
                                              v642 = 0;
                                              LODWORD(v761) = 0;
                                              v643 = 0;
                                              LODWORD(v637) = 56;
                                              do
                                              {
                                                v644 = *v639;
                                                if ( v643 >= 4 )
                                                  v642 |= v644 << v637;
                                                else
                                                  LODWORD(v631) = (v644 << (v637 - 32)) | v631;
                                                ++v639;
                                                ++v643;
                                                v637 = (unsigned int)(v637 - 8);
                                              }
                                              while ( v643 < v641 );
                                              v780 = v642;
                                              LOBYTE(v637) = 0;
                                              LODWORD(v761) = v631;
                                              v645 = 0;
                                              v646 = v631 ^ 0x9612A092;
                                              v647 = v780 ^ 0xEDC2E29B;
                                              v755 = v646;
                                              v752 = v780 ^ 0xEDC2E29B;
                                              if ( (v635 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v645 >= 4 )
                                                  {
                                                    v647 = __ROL4__(v647, 8);
                                                    *v640 = v647;
                                                  }
                                                  else
                                                  {
                                                    v646 = __ROL4__(v646, 8);
                                                    *v640 = v646;
                                                  }
                                                  ++v640;
                                                  ++v645;
                                                }
                                                while ( v645 < v641 );
                                                v646 = v755;
                                                v647 = v752;
                                              }
                                              v648 = v641 - 4;
                                              if ( v641 - 4 <= 0 )
                                              {
                                                LODWORD(v631) = 0;
                                                v752 = 0;
                                                if ( v648 < 0 )
                                                {
                                                  v646 = v646 >> (-8 * v648) << (-8 * v648);
                                                  v755 = v646;
                                                }
LABEL_901:
                                                v649 = v635 >> 3;
                                                if ( v635 >> 3 )
                                                {
                                                  LODWORD(v637) = (_DWORD)v761;
                                                  v650 = v640 + 7;
                                                  v651 = v780;
                                                  v652 = v639 + 2;
                                                  v653 = v649;
                                                  do
                                                  {
                                                    v654 = *(v652 - 1) | (*(v652 - 2) << 8);
                                                    v655 = v652[2] << 8;
                                                    v656 = *v652;
                                                    v652 += 8;
                                                    v657 = *(v652 - 7) | ((v656 | (v654 << 8)) << 8);
                                                    v658 = v657 ^ v646;
                                                    v659 = *(v652 - 3) | ((*(v652 - 4) | ((*(v652 - 5) | v655) << 8)) << 8);
                                                    v660 = v658 ^ v659 ^ v631 ^ 0xA1FA10AF;
                                                    v661 = (__ROL4__(v660, 10) + 3869 * __ROL4__(v660 + 1510006862, 5)) ^ v658;
                                                    v662 = (42495 * __ROR4__(v661 + 67440413, 9) - __ROL4__(v661, 2)) ^ v660;
                                                    v663 = (8114 * (v662 - 3869) - (v662 >> 13)) ^ v661;
                                                    v664 = (1029 * __ROL4__(v663 ^ 0xA5FF, 6) - __ROL4__(v663, 2)) ^ v662;
                                                    v665 = (67440413 - (v664 ^ 0xA5FF1FB2)) ^ v663;
                                                    v666 = (42495 * (v665 ^ 0xF1D)) ^ __ROR4__(v665, 6) ^ v664;
                                                    v667 = (__ROL4__(v666, 2) + 8114 * __ROR4__(v666 + 67440413, 15)) ^ v665;
                                                    v668 = (1029 * __ROR4__(v667 + 1510006862, 14) - __ROL4__(v667, 8)) ^ v666;
                                                    v669 = __ROR4__(v668, 10) ^ (3869 * __ROR4__(v668 ^ 0xA5FF1FB2, 12)) ^ v667;
                                                    v670 = (v669 >> 10) ^ (42495 * (v669 ^ 0x405)) ^ v668;
                                                    v671 = (1029 * (__ROR4__(~v670, 5) + 8114)) ^ v669;
                                                    v672 = v671 ^ v670 ^ 0xA1FA10AF;
                                                    v673 = (__ROR4__(v672, 16) + 3869 * __ROL4__(v672 - 1510006862, 13)) ^ v671;
                                                    v674 = (42495 * __ROR4__(v673 - 67440413, 6) - __ROR4__(v673, 4)) ^ v672;
                                                    v675 = (8114 * __ROR4__(67440413 - v674, 8) - __ROR4__(v674, 10)) ^ v673;
                                                    v676 = (1029 * (v675 ^ 0x1FB2) + __ROR4__(v675, 11)) ^ v674;
                                                    v677 = v675 ^ (v676 - 3869) ^ 0xA5FF1FB2;
                                                    v678 = (42495 * (v675 ^ (v676 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v677, 7) ^ v676;
                                                    v679 = ((v678 >> 5) + 8114 * (v678 ^ 0xA5FF)) ^ v677;
                                                    v680 = (1029 * (v679 ^ 0xF1D) - __ROR4__(v679, 11)) ^ v678;
                                                    v681 = (__ROL4__(v680, 2) + 3869 * __ROR4__(v680 + 1510006862, 9)) ^ v679;
                                                    v682 = (v681 >> 14) ^ (42495 * (v681 ^ 0xF1D)) ^ v680;
                                                    v752 = v651 ^ v682;
                                                    v651 = v659;
                                                    v683 = v637 ^ (8114 * __ROL4__(v682 ^ 0x4050F1D, 5) - (v682 >> 2));
                                                    v637 = v657;
                                                    v755 = v683 ^ v681;
                                                    *(v650 - 4) = v683 ^ v681;
                                                    v755 = __ROR4__(v755, 8);
                                                    *v650 = v752;
                                                    v650 += 8;
                                                    v752 = __ROR4__(v752, 8);
                                                    *(v650 - 13) = v755;
                                                    v755 = __ROR4__(v755, 8);
                                                    *(v650 - 9) = v752;
                                                    v752 = __ROR4__(v752, 8);
                                                    *(v650 - 14) = v755;
                                                    v755 = __ROR4__(v755, 8);
                                                    *(v650 - 10) = v752;
                                                    v752 = __ROR4__(v752, 8);
                                                    *(v650 - 15) = v755;
                                                    *(v650 - 11) = v752;
                                                    v646 = __ROR4__(v755, 8);
                                                    LODWORD(v631) = __ROR4__(v752, 8);
                                                    v755 = v646;
                                                    v752 = v631;
                                                    --v653;
                                                  }
                                                  while ( v653 );
                                                  LOBYTE(v637) = v748;
                                                  v0 = 0;
                                                  v632 = (int)i;
                                                  v638 = (DirectUI *)v767;
                                                  v635 = v749;
                                                }
                                                for ( j = 0LL; j < v635; ++j )
                                                  LOBYTE(v637) = *((_BYTE *)v638 + j) ^ v637;
                                                if ( (unsigned __int8)v637 == *(_QWORD *)(v635 + dwBytes) )
                                                {
                                                  v685 = (int)v757;
                                                  v631 = (size_t)v638;
                                                  v797 = v638;
                                                  v638 = 0LL;
                                                  v840 = v635;
                                                }
                                                else
                                                {
                                                  v631 = (size_t)v797;
                                                  v685 = -1073425151;
                                                }
                                                if ( v638 )
                                                {
                                                  DirectUI::HFree(v638, (void *)v637);
                                                  v631 = (size_t)v797;
                                                }
                                                if ( v685 >= 0 )
                                                {
                                                  pcchLength = v631;
                                                  v631 = 0LL;
                                                  v797 = 0LL;
                                                  v773 = v840;
                                                  goto LABEL_916;
                                                }
LABEL_915:
                                                v632 = -1073741823;
LABEL_916:
                                                if ( v631 )
                                                {
                                                  v686 = GetProcessHeap();
                                                  HeapFree(v686, 0, (LPVOID)v631);
                                                  v797 = 0LL;
                                                }
LABEL_918:
                                                v474 = v632 | 0x10000000;
                                                if ( v474 < 0 )
                                                  goto LABEL_953;
                                                v749 = pcchLength;
                                                LODWORD(dwBytes) = 0;
                                                if ( v773 >= 4 )
                                                {
                                                  LODWORD(v757) = *(_DWORD *)pcchLength;
                                                  v688 = RtlULongLongAdd(pcchLength, 4LL, &v749);
                                                  if ( v688 < 0 )
                                                    goto LABEL_952;
                                                  v688 = RtlUIntAdd(0, v687, &dwBytes);
                                                  if ( v688 < 0 )
                                                    goto LABEL_952;
                                                  if ( v773 - (unsigned int)dwBytes >= (unsigned int)v689 )
                                                  {
                                                    v690 = *(unsigned int *)v749;
                                                    v688 = RtlULongLongAdd(v749, v689, &v749);
                                                    if ( v688 < 0 )
                                                      goto LABEL_952;
                                                    v688 = RtlUIntAdd(dwBytes, v691, &dwBytes);
                                                    if ( v688 < 0 )
                                                      goto LABEL_952;
                                                    if ( v773 - (unsigned int)dwBytes >= (unsigned int)v690 )
                                                    {
                                                      v688 = RtlUIntAdd(dwBytes, v690, &dwBytes);
                                                      if ( v688 < 0 )
                                                        goto LABEL_952;
                                                      v693 = (DirectUI *)v749;
                                                      if ( v692 + (unsigned __int64)v773 >= v690 + v749
                                                        && v773 + v692 - v690 - v749 < 8 )
                                                      {
                                                        LODWORD(v761) = 0;
                                                        v694 = 0LL;
                                                        v688 = 0;
                                                        if ( !v749 )
                                                          goto LABEL_941;
                                                        v688 = RtlULongLongAdd(v749, (unsigned int)v690, &v762);
                                                        if ( v688 < 0 )
                                                          goto LABEL_949;
                                                        v696 = (unsigned __int64)v762;
                                                        if ( v693 < v762 )
                                                        {
                                                          do
                                                          {
                                                            v688 = RtlULongLongAdd((unsigned __int64)v695, 4LL, &v762);
                                                            if ( v688 < 0 )
                                                              goto LABEL_949;
                                                            if ( (unsigned __int64)v762 > v698 )
                                                              goto LABEL_944;
                                                            v699 = RtlUIntAdd(4u, *v697, &i);
                                                            v688 = v699;
                                                            if ( v699 >= 0 )
                                                              v701 = (unsigned int)i;
                                                            v831 = v701;
                                                            if ( v699 < 0 )
                                                              goto LABEL_949;
                                                            v688 = RtlULongLongAdd(v700, v701, &v767);
                                                            if ( v688 < 0 )
                                                              goto LABEL_949;
                                                            v695 = v767;
                                                            if ( (unsigned __int64)v767 > v696 )
                                                              goto LABEL_944;
                                                            LODWORD(v761) = (_DWORD)v761 + 1;
                                                          }
                                                          while ( (unsigned __int64)v767 < v696 );
                                                        }
                                                        if ( v695 == (void *)v696 )
                                                        {
LABEL_941:
                                                          if ( (_DWORD)v690 )
                                                          {
                                                            v702 = GetProcessHeap();
                                                            v694 = HeapAlloc(v702, 8u, v690);
                                                            if ( !v694 )
                                                            {
                                                              v688 = -1073741801;
                                                              goto LABEL_949;
                                                            }
                                                            v688 = 0;
                                                          }
                                                          if ( v693 )
                                                            memcpy_0(v694, v693, v690);
                                                          *(_QWORD *)&v798 = __PAIR64__(v690, (unsigned int)v761);
                                                          *((_QWORD *)&v798 + 1) = v694;
LABEL_949:
                                                          if ( v688 < 0 || (_DWORD)v757 == (_DWORD)v798 )
                                                            goto LABEL_952;
                                                          goto LABEL_951;
                                                        }
LABEL_944:
                                                        v688 = -1073741811;
LABEL_952:
                                                        v474 = v688 | 0x10000000;
                                                        goto LABEL_953;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_951:
                                                v688 = -1073741762;
                                                goto LABEL_952;
                                              }
                                              LODWORD(v631) = v647 >> (8 * (4 - v648)) << (8 * (4 - v648));
                                            }
                                            else
                                            {
                                              LODWORD(v761) = 0;
                                              v646 = 0;
                                            }
                                            v752 = v631;
                                            goto LABEL_901;
                                          }
                                          v596 = 0;
                                          if ( v781 == (LPVOID)-4LL )
                                          {
                                            *(_DWORD *)v608 = 0;
                                            v608[1] = 0LL;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v608 = v597;
                                            v609 = GetProcessHeap();
                                            v610 = HeapAlloc(v609, 8u, v597);
                                            if ( !v610 )
                                            {
LABEL_845:
                                              v596 = -1073741801;
                                              goto LABEL_857;
                                            }
                                            v608[1] = v610;
                                            memcpy_0(v610, (char *)v781 + 4, v597);
                                          }
                                          v611 = (char *)v767 + 4;
                                          if ( v767 == (void *)-4LL )
                                          {
                                            *((_DWORD *)v608 + 4) = 0;
                                            v608[3] = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v608 + 4) = (_DWORD)i;
                                            v612 = GetProcessHeap();
                                            v613 = HeapAlloc(v612, 8u, v749);
                                            if ( !v613 )
                                              goto LABEL_845;
                                            v608[3] = v613;
                                            v596 = 0;
                                            memcpy_0(v613, v611, v749);
                                          }
                                          v614 = v757;
                                          if ( v757 )
                                          {
                                            *((_DWORD *)v608 + 8) = v605;
                                            v615 = GetProcessHeap();
                                            v616 = HeapAlloc(v615, 8u, v605);
                                            if ( !v616 )
                                              goto LABEL_845;
                                            v608[5] = v616;
                                            v596 = 0;
                                            memcpy_0(v616, v614, v605);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v608 + 8) = 0;
                                            v608[5] = 0LL;
                                          }
                                          v595 = v608;
                                          v608 = 0LL;
LABEL_857:
                                          if ( v608 )
                                          {
                                            v617 = (void *)v608[1];
                                            if ( v617 )
                                            {
                                              v618 = GetProcessHeap();
                                              HeapFree(v618, 0, v617);
                                              v608[1] = 0LL;
                                            }
                                            v619 = (void *)v608[3];
                                            if ( v619 )
                                            {
                                              v620 = GetProcessHeap();
                                              HeapFree(v620, 0, v619);
                                              v608[3] = 0LL;
                                            }
                                            v621 = (void *)v608[5];
                                            if ( v621 )
                                            {
                                              v622 = GetProcessHeap();
                                              HeapFree(v622, 0, v621);
                                              v608[5] = 0LL;
                                            }
                                            v623 = GetProcessHeap();
                                            HeapFree(v623, 0, v608);
                                          }
                                          goto LABEL_865;
                                        }
LABEL_823:
                                        v596 = -1073741762;
                                        goto LABEL_876;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v596 = -1073741675;
                      goto LABEL_876;
                    }
                  }
                }
                goto LABEL_657;
              }
            }
            goto LABEL_657;
          }
          v454 = (int *)*((_QWORD *)&v760 + 1);
          v764 = (LPVOID)*((_QWORD *)&v760 + 1);
          if ( (_DWORD)v760 )
          {
            while ( (int)RtlUIntAdd(v447, *v454, &i) >= 0 )
            {
              v817 = (int)i;
              if ( (int)RtlULongLongAdd(v455, (unsigned int)i, &v764) < 0 )
                break;
              v454 = (int *)v764;
              if ( v456 + 1 >= (unsigned int)v760 )
                goto LABEL_662;
            }
            goto LABEL_657;
          }
LABEL_662:
          v457 = RtlULongLongAdd((unsigned __int64)v454, v447, &v763);
          if ( v457 >= 0 && (unsigned __int64)(v458 + 3) <= *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
          {
            v459 = v763;
            *v458 = 8;
            *v459 = v838;
            LODWORD(v760) = v760 + 1;
            goto LABEL_666;
          }
LABEL_657:
          v79 = v83;
          v80 = v87;
          goto LABEL_998;
        }
        v448 = (int *)*((_QWORD *)&v760 + 1);
        v764 = (LPVOID)*((_QWORD *)&v760 + 1);
        if ( (_DWORD)v760 )
        {
          while ( (int)RtlUIntAdd(v101, *v448, &i) >= 0 )
          {
            v815 = (int)i;
            if ( (int)RtlULongLongAdd(v449, (unsigned int)i, &v764) < 0 )
              break;
            v448 = (int *)v764;
            if ( v450 + 1 >= (unsigned int)v760 )
              goto LABEL_646;
          }
          goto LABEL_657;
        }
LABEL_646:
        v451 = RtlULongLongAdd((unsigned __int64)v448, v101, &v763);
        if ( v451 < 0 || (unsigned __int64)v452 + v88 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
          goto LABEL_657;
        v453 = v763;
        *v452 = v88;
        memcpy_0(v453, v87, v88);
        LODWORD(v760) = v760 + 1;
      }
      else
      {
        v451 = -1073741811;
      }
      if ( v451 < 0 )
        goto LABEL_657;
      v447 = 4LL;
      goto LABEL_652;
    }
    memcpy_0(v6, Src, Size);
    v8 = (unsigned int)Size;
    v3 = v7;
    v747 = v7;
    v837 = 8LL;
    v876 = &unk_1807136C0;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v4 = 0LL;
      goto LABEL_103;
    }
    memcpy_0(v10, v876, v837);
    v12 = v837;
    v746 = v11;
    v845 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, &i);
    v14 = v768;
    v2 = v13;
    if ( v13 >= 0 )
      v14 = (int)i;
    v768 = v14;
    if ( v13 < 0 )
      goto LABEL_24;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v2 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_24;
    v17 = RtlUIntAdd(v16, v8, &i);
    v2 = v17;
    if ( v17 >= 0 )
      v18 = (int)i;
    v768 = v18;
    if ( v17 < 0 )
      goto LABEL_24;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v2 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_24;
    v21 = RtlUIntAdd(v20, v12, &i);
    v2 = v21;
    if ( v21 >= 0 )
      v22 = (int)i;
    v768 = v22;
    if ( v21 < 0 )
      goto LABEL_24;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v2 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_24;
    v25 = RtlUIntAdd(v24, v24 + 4, &i);
    v2 = v25;
    if ( v25 >= 0 )
      v26 = (int)i;
    v768 = v26;
    if ( v25 < 0 )
      goto LABEL_24;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v2 = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_24;
    if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
    {
      v2 = -1073741762;
LABEL_24:
      v4 = v11;
LABEL_102:
      v3 = v7;
      goto LABEL_103;
    }
    v30 = RtlUIntAdd(v29, 2 * ((int)pcchLength + 1), &i);
    v2 = v30;
    if ( v30 >= 0 )
      v31 = (int)i;
    v768 = v31;
    if ( v30 < 0 )
      goto LABEL_24;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v2 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_24;
    v34 = RtlUIntAdd(v33, v33, &i);
    v2 = v34;
    if ( v34 >= 0 )
      v35 = (int)i;
    v768 = v35;
    if ( v34 < 0 )
      goto LABEL_24;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v2 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_24;
    v38 = RtlUIntAdd(v37, v37, &i);
    v2 = v38;
    if ( v38 >= 0 )
      v39 = (int)i;
    v768 = v39;
    if ( v38 < 0 )
      goto LABEL_24;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v2 = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_24;
    DWORD1(v750) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v2 = -1073741801;
      goto LABEL_24;
    }
    *((_QWORD *)&v750 + 1) = v43;
    LODWORD(v750) = 0;
    v802 = 0;
    v45 = 4;
    if ( &v802 )
    {
      v2 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v763);
      if ( v2 >= 0 )
      {
        if ( v46 + 2 > (unsigned int *)((char *)v46 + DWORD1(v750)) )
        {
LABEL_42:
          v2 = -1073741789;
          goto LABEL_24;
        }
        v47 = v763;
        *v46 = v45;
        *v47 = v802;
        LODWORD(v750) = v750 + 1;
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
      if ( *((_QWORD *)&v750 + 1) )
      {
        v49 = (int *)*((_QWORD *)&v750 + 1);
        v749 = *((_QWORD *)&v750 + 1);
        if ( (_DWORD)v750 )
        {
          while ( 1 )
          {
            v50 = RtlUIntAdd(4u, *v49, &i);
            v2 = v50;
            if ( v50 >= 0 )
              v52 = (unsigned int)i;
            v794 = v52;
            if ( v50 < 0 )
              break;
            v2 = RtlULongLongAdd(v51, v52, &v749);
            if ( v2 < 0 )
              break;
            v49 = (int *)v749;
            if ( v53 + 1 >= (unsigned int)v750 )
              goto LABEL_59;
          }
        }
        else
        {
LABEL_59:
          v2 = RtlULongLongAdd((unsigned __int64)v49, 4LL, &v763);
          if ( v2 >= 0 )
          {
            if ( (unsigned __int64)v54 + v8 + 4 > *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
              goto LABEL_42;
            v55 = v763;
            *v54 = v8;
            memcpy_0(v55, v7, v8);
            LODWORD(v750) = v750 + 1;
          }
        }
      }
      else
      {
        v48 = RtlUIntAdd(v45, v8, &i);
        v44 = v794;
        v2 = v48;
        if ( v48 >= 0 )
          v44 = (unsigned int)i;
        v794 = v44;
        if ( v48 >= 0 )
        {
          v2 = RtlUIntAdd(DWORD1(v750), v44, (_DWORD *)&v750 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v750) = v750 + 1;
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
      if ( !*((_QWORD *)&v750 + 1) )
      {
        v56 = 4LL;
        v57 = RtlUIntAdd(4u, v12, &i);
        v44 = v792;
        v2 = v57;
        if ( v57 >= 0 )
          v44 = (unsigned int)i;
        v792 = v44;
        if ( v57 >= 0 )
        {
          v2 = RtlUIntAdd(DWORD1(v750), v44, (_DWORD *)&v750 + 1);
          if ( v2 >= 0 )
          {
            LODWORD(v750) = v750 + 1;
LABEL_85:
            v839 = v845;
            if ( &v839 )
            {
              if ( *((_QWORD *)&v750 + 1) )
              {
                v67 = (int *)*((_QWORD *)&v750 + 1);
                v749 = *((_QWORD *)&v750 + 1);
                if ( (_DWORD)v750 )
                {
                  while ( 1 )
                  {
                    v68 = RtlUIntAdd(v56, *v67, &i);
                    v2 = v68;
                    if ( v68 >= 0 )
                      v70 = (unsigned int)i;
                    v791 = v70;
                    if ( v68 < 0 )
                      break;
                    v2 = RtlULongLongAdd(v69, v70, &v749);
                    if ( v2 < 0 )
                      break;
                    v67 = (int *)v749;
                    if ( v71 + 1 >= (unsigned int)v750 )
                      goto LABEL_98;
                  }
                }
                else
                {
LABEL_98:
                  v2 = RtlULongLongAdd((unsigned __int64)v67, v56, &v763);
                  if ( v2 >= 0 )
                  {
                    if ( (unsigned __int64)(v72 + 3) > *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
                    {
                      v2 = -1073741789;
                      goto LABEL_101;
                    }
                    v105 = v763;
                    *v72 = 8;
                    *v105 = v839;
                    LODWORD(v750) = v750 + 1;
                  }
                }
              }
              else
              {
                v66 = RtlUIntAdd(v56, 8, &i);
                v44 = v791;
                v2 = v66;
                if ( v66 >= 0 )
                  v44 = (unsigned int)i;
                v791 = v44;
                if ( v66 >= 0 )
                {
                  v2 = RtlUIntAdd(DWORD1(v750), v44, (_DWORD *)&v750 + 1);
                  if ( v2 >= 0 )
                  {
                    LODWORD(v750) = v750 + 1;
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
              if ( StringCchLengthW(L"Personalization-Enabled", v44, &v749) < 0 )
              {
                v2 = -1073741762;
                goto LABEL_101;
              }
              v2 = RtlULongLongAdd(v749, 1LL, &v749);
              if ( v2 >= 0 )
              {
                v106 = 2 * v749;
                if ( L"Personalization-Enabled" )
                {
                  if ( !v106 )
                    goto LABEL_136;
                }
                else if ( v106 )
                {
LABEL_136:
                  v2 = -1073741811;
                  goto LABEL_137;
                }
                if ( *((_QWORD *)&v750 + 1) )
                {
                  v111 = 0;
                  v112 = (int *)*((_QWORD *)&v750 + 1);
                  v749 = *((_QWORD *)&v750 + 1);
                  if ( (_DWORD)v750 )
                  {
                    while ( 1 )
                    {
                      v113 = RtlUIntAdd(v56, *v112, &i);
                      v2 = v113;
                      if ( v113 >= 0 )
                        v115 = (unsigned int)i;
                      v793 = v115;
                      if ( v113 < 0 )
                        break;
                      v2 = RtlULongLongAdd(v114, v115, &v749);
                      if ( v2 < 0 )
                        break;
                      v112 = (int *)v749;
                      if ( ++v111 >= (unsigned int)v750 )
                        goto LABEL_158;
                    }
                  }
                  else
                  {
LABEL_158:
                    v2 = RtlULongLongAdd((unsigned __int64)v112, v56, &v763);
                    if ( v2 >= 0 )
                    {
                      if ( (unsigned __int64)v116 + v117 + 4 <= *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
                      {
                        v118 = v763;
                        *v116 = v117;
                        memcpy_0(v118, L"Personalization-Enabled", (unsigned int)v117);
                        LODWORD(v750) = v750 + 1;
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
                  v109 = RtlUIntAdd(v56, v106, &i);
                  v110 = v793;
                  v2 = v109;
                  if ( v109 >= 0 )
                    v110 = (int)i;
                  v793 = v110;
                  if ( v109 >= 0 )
                  {
                    v2 = RtlUIntAdd(DWORD1(v750), v110, (_DWORD *)&v750 + 1);
                    if ( v2 >= 0 )
                    {
                      LODWORD(v750) = v750 + 1;
                      v2 = 0;
                    }
                  }
                }
              }
LABEL_137:
              if ( v2 < 0 )
                goto LABEL_101;
              v800 = v783;
              if ( &v800 )
              {
                if ( *((_QWORD *)&v750 + 1) )
                {
                  v119 = (int *)*((_QWORD *)&v750 + 1);
                  v749 = *((_QWORD *)&v750 + 1);
                  if ( (_DWORD)v750 )
                  {
                    while ( 1 )
                    {
                      v120 = RtlUIntAdd(v56, *v119, &i);
                      v2 = v120;
                      if ( v120 >= 0 )
                        v122 = (unsigned int)i;
                      v795 = v122;
                      if ( v120 < 0 )
                        break;
                      v2 = RtlULongLongAdd(v121, v122, &v749);
                      if ( v2 < 0 )
                        break;
                      v119 = (int *)v749;
                      if ( v123 + 1 >= (unsigned int)v750 )
                        goto LABEL_168;
                    }
                  }
                  else
                  {
LABEL_168:
                    v2 = RtlULongLongAdd((unsigned __int64)v119, v56, &v763);
                    if ( v2 >= 0 )
                    {
                      if ( (unsigned __int64)(v124 + 2) > *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
                        goto LABEL_170;
                      v125 = v763;
                      *v124 = v56;
                      *v125 = v800;
                      LODWORD(v750) = v750 + 1;
                    }
                  }
                }
                else
                {
                  v107 = RtlUIntAdd(v56, v56, &i);
                  v108 = v795;
                  v2 = v107;
                  if ( v107 >= 0 )
                    v108 = (int)i;
                  v795 = v108;
                  if ( v107 >= 0 )
                  {
                    v2 = RtlUIntAdd(DWORD1(v750), v108, (_DWORD *)&v750 + 1);
                    if ( v2 >= 0 )
                    {
                      LODWORD(v750) = v750 + 1;
LABEL_174:
                      v799 = v56;
                      if ( !&v799 )
                      {
                        v2 = -1073741811;
                        goto LABEL_191;
                      }
                      if ( !*((_QWORD *)&v750 + 1) )
                      {
                        v126 = RtlUIntAdd(v56, v56, &i);
                        v127 = v790;
                        v2 = v126;
                        if ( v126 >= 0 )
                          v127 = (int)i;
                        v790 = v127;
                        if ( v126 >= 0 )
                        {
                          v2 = RtlUIntAdd(DWORD1(v750), v127, (_DWORD *)&v750 + 1);
                          if ( v2 >= 0 )
                          {
                            LODWORD(v750) = v750 + 1;
                            goto LABEL_192;
                          }
                        }
LABEL_191:
                        if ( v2 < 0 )
                          goto LABEL_101;
LABEL_192:
                        v135 = RtlUIntAdd(v56, v56, &i);
                        v137 = v772;
                        v2 = v135;
                        if ( v135 >= 0 )
                          v137 = (int)i;
                        v772 = v137;
                        if ( v135 < 0 )
                          goto LABEL_217;
                        LODWORD(dwBytes) = v137;
                        v138 = RtlUIntAdd(v136, 8, &i);
                        v140 = v139;
                        v2 = v138;
                        if ( v138 >= 0 )
                          v140 = (int)i;
                        v772 = v140;
                        if ( v138 < 0 )
                          goto LABEL_217;
                        v2 = RtlUIntAdd(v139, v140, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_217;
                        v141 = RtlUIntAdd(v56, v56, &i);
                        v2 = v141;
                        if ( v141 >= 0 )
                          v142 = (int)i;
                        v772 = v142;
                        if ( v141 < 0 )
                          goto LABEL_217;
                        v2 = RtlUIntAdd(dwBytes, v142, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_217;
                        v143 = RtlUIntAdd(v56, v56, &i);
                        v2 = v143;
                        if ( v143 >= 0 )
                          v144 = (int)i;
                        v772 = v144;
                        if ( v143 < 0 )
                          goto LABEL_217;
                        v2 = RtlUIntAdd(dwBytes, v144, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_217;
                        v145 = RtlUIntAdd(v56, v56, &i);
                        v2 = v145;
                        if ( v145 >= 0 )
                          v146 = (int)i;
                        v772 = v146;
                        if ( v145 < 0 )
                          goto LABEL_217;
                        v2 = RtlUIntAdd(dwBytes, v146, &dwBytes);
                        if ( v2 < 0 )
                          goto LABEL_217;
                        v147 = RtlUIntAdd(v56, v56, &i);
                        v2 = v147;
                        if ( v147 >= 0 )
                          v148 = (int)i;
                        v772 = v148;
                        if ( v147 < 0 )
                        {
LABEL_217:
                          v149 = v779;
                        }
                        else
                        {
                          v2 = RtlUIntAdd(dwBytes, v148, &dwBytes);
                          v149 = v779;
                          if ( v2 >= 0 )
                            v149 = dwBytes;
                        }
                        LODWORD(i) = v149;
                        if ( v2 < 0 )
                          goto LABEL_101;
                        v150 = 0LL;
                        v151 = 0LL;
                        v778 = 0LL;
                        v152 = 0LL;
                        v811 = 0LL;
                        v153 = 0;
                        pcchLength = 0LL;
                        LODWORD(v757) = 0;
                        v749 = 0LL;
                        v765 = 0;
                        v788 = 0LL;
                        v764 = 0LL;
                        v775 = 0;
                        v841 = __rdtsc();
                        v770 = 8;
                        v154 = RtlUIntAdd(8u, SDWORD1(v750), &v770);
                        if ( v154 >= 0 )
                        {
                          v155 = (v770 + 7) & 0xFFFFFFF8;
                          if ( v155 >= v770 )
                          {
                            v770 = (v770 + 7) & 0xFFFFFFF8;
                            v156 = v155;
                            v157 = GetProcessHeap();
                            v158 = (char *)HeapAlloc(v157, 8u, v156);
                            v159 = v158;
                            if ( v158 )
                            {
                              v761 = v158;
                              *(_DWORD *)v158 = v750;
                              v154 = RtlULongLongAdd((unsigned __int64)v158, 4LL, &v761);
                              if ( v154 >= 0 )
                              {
                                v161 = v761;
                                *(_DWORD *)v761 = DWORD1(v750);
                                v154 = RtlULongLongAdd((unsigned __int64)v161, v160, &v761);
                                if ( v154 >= 0 )
                                {
                                  *(_QWORD *)&v159[v770 - 8] = v841;
                                  memcpy_0(v761, *((const void **)&v750 + 1), DWORD1(v750));
                                  v151 = v770;
                                  v778 = v159;
                                  v159 = 0LL;
                                }
                              }
                              if ( v159 )
                              {
                                v162 = GetProcessHeap();
                                HeapFree(v162, 0, v159);
                              }
                              v150 = (unsigned __int8 *)v778;
                            }
                            else
                            {
                              v154 = -1073741801;
                              v150 = 0LL;
                            }
                          }
                          else
                          {
                            v154 = -1073741675;
                          }
                        }
                        v2 = v154 | 0x10000000;
                        if ( v2 >= 0 )
                        {
                          v863 = 0LL;
                          v163 = 0LL;
                          v851 = 0LL;
                          v873 = 0LL;
                          v853 = 0LL;
                          v814 = 0LL;
                          v852 = 0LL;
                          if ( v150 )
                          {
                            v767 = (void *)v151;
                            if ( v151
                              && (v165 = DirectUI::HAlloc((DirectUI *)(v151 + 8)),
                                  v762 = (DirectUI *)v165,
                                  (v166 = (DirectUI *)v165) != 0LL) )
                            {
                              v167 = 0;
                              for ( k = 0LL; k < v151; ++k )
                                v167 ^= v150[k];
                              v169 = -1;
                              LODWORD(dwBytes) = 0;
                              v170 = v150;
                              v754 = -1;
                              LODWORD(v761) = 0;
                              v171 = 0;
                              v172 = v165;
                              v759 = 0;
                              v173 = v151 & 7;
                              if ( (v151 & 7) != 0 )
                              {
                                LODWORD(dwBytes) = 0;
                                v174 = 0;
                                LODWORD(v761) = 0;
                                v175 = 56;
                                do
                                {
                                  v176 = *v170;
                                  if ( v171 >= 4 )
                                    v174 |= v176 << v175;
                                  else
                                    v153 |= v176 << (v175 - 32);
                                  ++v170;
                                  ++v171;
                                  v175 -= 8;
                                }
                                while ( v171 < v173 );
                                LODWORD(v761) = v153;
                                LODWORD(dwBytes) = v174;
                                v177 = v174 ^ 0x90DDC3B0;
                                v171 = v153 ^ 0xE0E72D5C;
                                v754 = v177;
                                v759 = v153 ^ 0xE0E72D5C;
                                v178 = 0;
                                if ( (v151 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v178 >= 4 )
                                    {
                                      v177 = __ROL4__(v177, 8);
                                      *v172 = v177;
                                    }
                                    else
                                    {
                                      v171 = __ROL4__(v171, 8);
                                      *v172 = v171;
                                    }
                                    ++v172;
                                    ++v178;
                                  }
                                  while ( v178 < v173 );
                                  v171 = v759;
                                  v177 = v754;
                                }
                                v179 = v173 - 4;
                                if ( v173 - 4 <= 0 )
                                {
                                  v754 = 0;
                                  v169 = 0;
                                  if ( v179 < 0 )
                                  {
                                    v171 = (unsigned int)v171 >> (-8 * v179) << (-8 * v179);
                                    v759 = v171;
                                  }
                                }
                                else
                                {
                                  v169 = v177 >> (8 * (4 - v179)) << (8 * (4 - v179));
                                  v754 = v169;
                                }
                              }
                              v180 = v151 >> 3;
                              if ( v151 >> 3 )
                              {
                                v181 = dwBytes;
                                v182 = v172 + 7;
                                v183 = (int)v761;
                                v184 = v170 + 2;
                                do
                                {
                                  v185 = *(v184 - 1) | (*(v184 - 2) << 8);
                                  v186 = v184[2] << 8;
                                  v187 = *v184;
                                  v184 += 8;
                                  v188 = *(v184 - 7) | ((v187 | (v185 << 8)) << 8);
                                  v189 = *(v184 - 3) | ((*(v184 - 4) | ((*(v184 - 5) | v186) << 8)) << 8);
                                  v190 = v189 ^ v169;
                                  v191 = v188 ^ (__ROR4__(v190, 5) + 18333 * __ROL4__(-1972736996 - v190, 11)) ^ v171;
                                  v192 = (47098 * (v191 ^ 0x479D)) ^ __ROR4__(v191, 1) ^ v190;
                                  v193 = __ROR4__(v192, 1) ^ (27676 * __ROL4__(v192 ^ 0x8A6A, 2)) ^ v191;
                                  v194 = (35434 * __ROL4__(v193 ^ 0xB7FA479D, 5) - (v193 >> 8)) ^ v192;
                                  v195 = (v194 >> 1) ^ (18333 * (v194 ^ 0x8A6A)) ^ v193;
                                  v196 = (v195 >> 2) ^ (47098 * __ROL4__(v195 - 18333, 5)) ^ v194;
                                  v197 = (__ROL4__(v196, 14) + 27676 * __ROL4__(v196 ^ 0xB7FA, 1)) ^ v195;
                                  v198 = v196 ^ (v197 - 35434) ^ 0xB7FA479D;
                                  v199 = (47098 * (__ROR4__(v198, 8) - 18333)) ^ v197;
                                  v200 = v199 ^ v198 ^ 0x3D902B81;
                                  v201 = __ROR4__(v200, 9) ^ (27676 * __ROR4__(-1208334435 - v200, 4)) ^ v199;
                                  v202 = ((v201 >> 13) + 35434 * __ROL4__(v201 ^ 0x479D, 6)) ^ v200;
                                  v203 = (v202 >> 15) ^ (18333 * __ROL4__(v202 - 27676, 3)) ^ (v202 + 1972718663) ^ v201;
                                  v204 = (47098 * (v203 - 27676) - (v203 >> 13)) ^ v202;
                                  v205 = __ROR4__(v204, 11) ^ (27676 * __ROR4__(-1208334435 - v204, 9)) ^ v203;
                                  v206 = (v205 + 1208299001) ^ v204;
                                  v207 = (18333 * (v206 ^ 0xB7FA) - __ROR4__(v206, 7)) ^ v205;
                                  v208 = (47098 * __ROL4__(v207 ^ 0x8A6A, 4) - __ROR4__(v207, 16)) ^ v206;
                                  v209 = (__ROR4__(v208, 4) + 27676 * __ROR4__(-1208334435 - v208, 10)) ^ v207;
                                  v210 = __ROR4__(v209, 9) ^ (35434 * __ROR4__(v209 + 1208334435, 4)) ^ v208;
                                  v211 = (18333 * __ROL4__(v210 ^ 0x8A6A6C1C, 8) - __ROL4__(v210, 2)) ^ v209;
                                  v212 = (47098 * __ROR4__(-1972736996 - v211, 11) - __ROR4__(v211, 12)) ^ v210;
                                  v213 = (v212 >> 8) ^ (27676 * (v212 ^ 0xB7FA)) ^ v211;
                                  v759 = v183 ^ v213;
                                  v183 = v188;
                                  v754 = v181 ^ v213 ^ v212 ^ 0x3D902B81;
                                  v181 = v189;
                                  *(v182 - 4) = v759;
                                  v759 = __ROR4__(v759, 8);
                                  *v182 = v754;
                                  v182 += 8;
                                  v754 = __ROR4__(v754, 8);
                                  *(v182 - 13) = v759;
                                  v759 = __ROR4__(v759, 8);
                                  *(v182 - 9) = v754;
                                  v754 = __ROR4__(v754, 8);
                                  *(v182 - 14) = v759;
                                  v759 = __ROR4__(v759, 8);
                                  *(v182 - 10) = v754;
                                  v754 = __ROR4__(v754, 8);
                                  *(v182 - 15) = v759;
                                  *(v182 - 11) = v754;
                                  v171 = __ROR4__(v759, 8);
                                  v169 = __ROR4__(v754, 8);
                                  v759 = v171;
                                  v754 = v169;
                                  --v180;
                                }
                                while ( v180 );
                                v151 = (unsigned __int64)v767;
                                v0 = 0;
                                v166 = v762;
                                v163 = 0LL;
                              }
                              v214 = v151 + 8;
                              *(_QWORD *)((char *)v166 + v151) = v167;
                              v814 = v166;
                              v852 = (char *)(v151 + 8);
                              v863 = &qword_180713770;
                              v851 = 8LL;
                              v853 = 160LL;
                              v873 = xmmword_1807136D0;
                              v215 = GetProcessHeap();
                              v216 = HeapAlloc(v215, 8u, 0x30uLL);
                              v217 = v216;
                              if ( v216 )
                              {
                                *v216 = v214;
                                v218 = GetProcessHeap();
                                v219 = HeapAlloc(v218, 8u, v214);
                                if ( !v219 )
                                  goto LABEL_260;
                                *((_QWORD *)v217 + 1) = v219;
                                memcpy_0(v219, v166, v214);
                                v217[4] = 160;
                                v220 = GetProcessHeap();
                                v221 = HeapAlloc(v220, 8u, 0xA0uLL);
                                if ( !v221 )
                                  goto LABEL_260;
                                *((_QWORD *)v217 + 3) = v221;
                                *v221 = xmmword_1807136D0[0];
                                v221[1] = xmmword_1807136D0[1];
                                v221[2] = xmmword_1807136D0[2];
                                v221[3] = xmmword_1807136D0[3];
                                v221[4] = xmmword_1807136D0[4];
                                v221[5] = xmmword_1807136D0[5];
                                v221[6] = xmmword_1807136D0[6];
                                v221[7] = xmmword_1807136D0[7];
                                v221[8] = xmmword_1807136D0[8];
                                v221[9] = xmmword_1807136D0[9];
                                v217[8] = 8;
                                v222 = GetProcessHeap();
                                v223 = HeapAlloc(v222, 8u, 8uLL);
                                if ( v223 )
                                {
                                  *((_QWORD *)v217 + 5) = v223;
                                  v163 = v217;
                                  *v223 = qword_180713770;
                                  v164 = 0;
                                  v217 = 0LL;
                                }
                                else
                                {
LABEL_260:
                                  v164 = -1073741801;
                                }
                                if ( v217 )
                                {
                                  v224 = (void *)*((_QWORD *)v217 + 1);
                                  if ( v224 )
                                  {
                                    v225 = GetProcessHeap();
                                    HeapFree(v225, 0, v224);
                                    *((_QWORD *)v217 + 1) = 0LL;
                                  }
                                  v226 = (void *)*((_QWORD *)v217 + 3);
                                  if ( v226 )
                                  {
                                    v227 = GetProcessHeap();
                                    HeapFree(v227, 0, v226);
                                    *((_QWORD *)v217 + 3) = 0LL;
                                  }
                                  v228 = (void *)*((_QWORD *)v217 + 5);
                                  if ( v228 )
                                  {
                                    v229 = GetProcessHeap();
                                    HeapFree(v229, 0, v228);
                                    *((_QWORD *)v217 + 5) = 0LL;
                                  }
                                  v230 = GetProcessHeap();
                                  HeapFree(v230, 0, v217);
                                }
                              }
                              else
                              {
                                v164 = -1073741801;
                              }
                              v153 = (int)v757;
                              if ( v164 >= 0 )
                              {
                                v811 = v163;
                                v163 = 0LL;
                              }
                            }
                            else
                            {
                              v164 = -1073741823;
                            }
                            v231 = v814;
                            if ( v814 )
                            {
                              v232 = GetProcessHeap();
                              HeapFree(v232, 0, v231);
                              v814 = 0LL;
                            }
                            if ( v163 )
                            {
                              v233 = (void *)v163[1];
                              if ( v233 )
                              {
                                v234 = GetProcessHeap();
                                HeapFree(v234, 0, v233);
                                v163[1] = 0LL;
                              }
                              v235 = (void *)v163[3];
                              if ( v235 )
                              {
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, v235);
                                v163[3] = 0LL;
                              }
                              v237 = (void *)v163[5];
                              if ( v237 )
                              {
                                v238 = GetProcessHeap();
                                HeapFree(v238, 0, v237);
                                v163[5] = 0LL;
                              }
                              v239 = GetProcessHeap();
                              HeapFree(v239, 0, v163);
                            }
                            v152 = 0LL;
                          }
                          else
                          {
                            v164 = -1073741811;
                          }
                          v2 = v164 | 0x10000000;
                          if ( v2 >= 0 )
                          {
                            v240 = (const void **)v811;
                            LODWORD(dwBytes) = 4;
                            v241 = RtlUIntAdd(4u, *(_DWORD *)v811, &dwBytes);
                            if ( v241 < 0
                              || (v241 = RtlUIntAdd(dwBytes, 4, &dwBytes), v241 < 0)
                              || (v241 = RtlUIntAdd(dwBytes, *((_DWORD *)v240 + 4), &dwBytes), v241 < 0)
                              || (v241 = RtlUIntAdd(dwBytes, 4, &dwBytes), v241 < 0) )
                            {
                              v242 = v787;
                            }
                            else
                            {
                              v241 = RtlUIntAdd(dwBytes, *((_DWORD *)v240 + 8), &dwBytes);
                              v242 = v787;
                              if ( v241 >= 0 )
                                v242 = dwBytes;
                              v787 = v242;
                            }
                            if ( v241 >= 0 )
                            {
                              v243 = v242;
                              v244 = GetProcessHeap();
                              v245 = HeapAlloc(v244, 8u, v243);
                              v246 = v245;
                              if ( v245 )
                              {
                                v757 = v245;
                                *v245 = *(_DWORD *)v240;
                                v241 = RtlULongLongAdd((unsigned __int64)v245, 4LL, &v757);
                                if ( v241 >= 0 )
                                {
                                  memcpy_0(v757, v240[1], *(unsigned int *)v240);
                                  v241 = RtlULongLongAdd((unsigned __int64)v757, *(unsigned int *)v240, &v757);
                                  if ( v241 >= 0 )
                                  {
                                    v247 = v757;
                                    *(_DWORD *)v757 = *((_DWORD *)v240 + 4);
                                    v241 = RtlULongLongAdd((unsigned __int64)v247, 4LL, &v757);
                                    if ( v241 >= 0 )
                                    {
                                      memcpy_0(v757, v240[3], *((unsigned int *)v240 + 4));
                                      v241 = RtlULongLongAdd((unsigned __int64)v757, *((unsigned int *)v240 + 4), &v757);
                                      if ( v241 >= 0 )
                                      {
                                        v248 = v757;
                                        *(_DWORD *)v757 = *((_DWORD *)v240 + 8);
                                        v241 = RtlULongLongAdd((unsigned __int64)v248, 4LL, &v757);
                                        if ( v241 >= 0 )
                                        {
                                          memcpy_0(v757, v240[5], *((unsigned int *)v240 + 8));
                                          v241 = RtlULongLongAdd(
                                                   (unsigned __int64)v757,
                                                   *((unsigned int *)v240 + 8),
                                                   &v757);
                                          if ( v241 >= 0 )
                                          {
                                            v153 = v787;
                                            v152 = v246;
                                            pcchLength = (size_t)v246;
                                            v246 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v246 )
                                {
                                  v249 = GetProcessHeap();
                                  HeapFree(v249, 0, v246);
                                }
                              }
                              else
                              {
                                v241 = -1073741801;
                              }
                            }
                            v2 = v241 | 0x10000000;
                            if ( v2 >= 0 )
                            {
                              v250 = 0;
                              v865 = 0LL;
                              v833 = 0;
                              v825 = 0;
                              v855 = 0LL;
                              v782 = 8;
                              v251 = RtlUIntAdd(8u, (int)i, &v782);
                              v2 = v251 | 0x10000000;
                              if ( v251 >= 0 )
                              {
                                v253 = (v782 + 7) & 0xFFFFFFF8;
                                if ( v253 >= v782 )
                                {
                                  v804 = (v782 + 7) & 0xFFFFFFF8;
                                  v254 = RtlUIntAdd(v253, v252, &v804);
                                  v255 = v806;
                                  v2 = v254;
                                  if ( v254 >= 0 )
                                    v255 = v804;
                                  v806 = v255;
                                }
                                else
                                {
                                  v2 = -1073741675;
                                }
                                if ( v2 < 0 )
                                  goto LABEL_500;
                                if ( !*((_QWORD *)&v750 + 1) || (unsigned int)v750 <= 1 )
                                  goto LABEL_316;
                                v256 = (unsigned int *)*((_QWORD *)&v750 + 1);
                                i = (void *)*((_QWORD *)&v750 + 1);
                                while ( 1 )
                                {
                                  v257 = *v256;
                                  v2 = RtlULongLongAdd((unsigned __int64)v256, 4LL, &i);
                                  if ( v2 < 0 )
                                    break;
                                  v2 = RtlULongLongAdd((unsigned __int64)i, v257, &i);
                                  if ( v2 < 0 )
                                    break;
                                  v256 = (unsigned int *)i;
                                  if ( v258 != -1 )
                                  {
                                    v2 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                                    if ( v2 >= 0 )
                                    {
                                      v260 = i;
                                      v825 = v259;
                                      if ( !v259 )
                                        v260 = 0LL;
                                      v865 = v260;
                                    }
                                    break;
                                  }
                                }
                                if ( v2 < 0 )
                                  goto LABEL_500;
                                if ( (unsigned int)v750 > 2 )
                                {
                                  v261 = (unsigned int *)*((_QWORD *)&v750 + 1);
                                  i = (void *)*((_QWORD *)&v750 + 1);
                                  while ( 1 )
                                  {
                                    v262 = *v261;
                                    v2 = RtlULongLongAdd((unsigned __int64)v261, 4LL, &i);
                                    if ( v2 < 0 )
                                      break;
                                    v2 = RtlULongLongAdd((unsigned __int64)i, v262, &i);
                                    if ( v2 < 0 )
                                      break;
                                    v261 = (unsigned int *)i;
                                    if ( (unsigned int)(v264 + 1) >= 2 )
                                    {
                                      v2 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                                      if ( v2 >= 0 )
                                      {
                                        v266 = i;
                                        v250 = v265;
                                        if ( !v265 )
                                          v266 = 0LL;
                                        v833 = v265;
                                        v855 = v266;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v2 < 0 )
                                    goto LABEL_500;
                                  LODWORD(dwBytes) = 4;
                                  v2 = RtlUIntAdd(4u, v263, &dwBytes);
                                  if ( v2 < 0
                                    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0)
                                    || (v2 = RtlUIntAdd(dwBytes, v267, &dwBytes), v2 < 0)
                                    || (v2 = RtlUIntAdd(dwBytes, 4, &dwBytes), v2 < 0) )
                                  {
                                    v268 = v808;
                                  }
                                  else
                                  {
                                    v2 = RtlUIntAdd(dwBytes, v250, &dwBytes);
                                    v268 = v808;
                                    if ( v2 >= 0 )
                                      v268 = dwBytes;
                                    v808 = v268;
                                  }
                                  if ( v2 < 0 )
                                    goto LABEL_500;
                                  if ( v268 > 0x400000 )
                                  {
                                    v2 = -2147418113;
                                    goto LABEL_500;
                                  }
                                  v765 = v268;
                                }
                                else
                                {
LABEL_316:
                                  v2 = -1073741811;
                                }
                              }
                              if ( v2 >= 0 )
                              {
                                v269 = v765;
                                v270 = 0;
                                v271 = GetProcessHeap();
                                v272 = (unsigned int *)HeapAlloc(v271, 8u, v269);
                                if ( v272 )
                                {
                                  v273 = v272;
                                  v749 = (size_t)v272;
                                }
                                else
                                {
                                  v270 = -1073741801;
                                  v273 = 0LL;
                                }
                                v2 = v270 | 0x10000000;
                                if ( v2 >= 0 )
                                {
                                  if ( !v152 || !v273 )
                                  {
                                    v2 = -2147024809;
                                    goto LABEL_500;
                                  }
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (v274 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v882 = v765;
                                    v880[0] = v152;
                                    v881 = v153;
                                    v880[1] = v273;
                                    v277 = ((__int64 (__fastcall *)(__int64, _QWORD *))v274)(134LL, v880);
                                    v276 = v765;
                                    v2 = v277 | 0x10000000;
                                    if ( v277 >= 0 )
                                      v276 = v882;
                                    v765 = v276;
                                  }
                                  else
                                  {
                                    v275 = GetLastError();
                                    v2 = v275;
                                    if ( v275 > 0 )
                                      v2 = (unsigned __int16)v275 | 0x80070000;
                                    if ( v2 >= 0 )
                                      v2 = -2147467259;
                                    v276 = v765;
                                  }
                                  if ( v2 == -805306333 )
                                  {
                                    v2 = -2147024774;
                                    goto LABEL_500;
                                  }
                                  if ( v2 >= 0 )
                                  {
                                    v278 = 0LL;
                                    if ( v276 < 4 )
                                    {
LABEL_371:
                                      v279 = -1073741762;
                                      goto LABEL_424;
                                    }
                                    v280 = *v273;
                                    v281 = v273 + 1;
                                    if ( v273 + 1 < v273 )
                                      goto LABEL_423;
                                    if ( v276 - 4 < (unsigned int)v280 )
                                      goto LABEL_371;
                                    v282 = (unsigned int *)((char *)v281 + v280);
                                    if ( (unsigned int *)((char *)v281 + v280) < v281
                                      || (unsigned int)v280 >= 0xFFFFFFFC )
                                    {
                                      goto LABEL_423;
                                    }
                                    if ( v276 - ((_DWORD)v280 + 4) < 4 )
                                      goto LABEL_371;
                                    v283 = *v282;
                                    v284 = v282 + 1;
                                    v767 = v282 + 1;
                                    if ( v282 + 1 < v282 )
                                      goto LABEL_423;
                                    v285 = v280 + 8;
                                    if ( (int)v280 + 8 < (unsigned int)(v280 + 4) )
                                      goto LABEL_423;
                                    if ( v276 - v285 < (unsigned int)v283 )
                                      goto LABEL_371;
                                    v286 = (unsigned int *)((char *)v284 + v283);
                                    if ( (unsigned int *)((char *)v284 + v283) < v284 )
                                      goto LABEL_423;
                                    v287 = v283 + v285;
                                    if ( (unsigned int)v283 + v285 < v285 )
                                      goto LABEL_423;
                                    if ( v276 - v287 < 4 )
                                      goto LABEL_371;
                                    v288 = *v286;
                                    v757 = v286 + 1;
                                    if ( v286 + 1 < v286 )
                                      goto LABEL_423;
                                    v289 = v287 + 4;
                                    if ( v287 + 4 < v287 )
                                      goto LABEL_423;
                                    if ( v276 - v289 < (unsigned int)v288 )
                                      goto LABEL_371;
                                    if ( (unsigned int)v288 + v289 < v289 )
                                    {
LABEL_423:
                                      v279 = -1073741675;
                                      goto LABEL_424;
                                    }
                                    if ( v276 != (_DWORD)v288 + v289
                                      || (unsigned int)(v280 + v288 + v283) + 12LL != v276 )
                                    {
                                      goto LABEL_371;
                                    }
                                    v290 = GetProcessHeap();
                                    v291 = HeapAlloc(v290, 8u, 0x30uLL);
                                    if ( !v291 )
                                    {
                                      v279 = -1073741801;
LABEL_413:
                                      if ( v279 >= 0 )
                                      {
                                        v788 = v278;
                                        v278 = 0LL;
                                      }
                                      if ( v278 )
                                      {
                                        v307 = (void *)v278[1];
                                        if ( v307 )
                                        {
                                          v308 = GetProcessHeap();
                                          HeapFree(v308, 0, v307);
                                          v278[1] = 0LL;
                                        }
                                        v309 = (void *)v278[3];
                                        if ( v309 )
                                        {
                                          v310 = GetProcessHeap();
                                          HeapFree(v310, 0, v309);
                                          v278[3] = 0LL;
                                        }
                                        v311 = (void *)v278[5];
                                        if ( v311 )
                                        {
                                          v312 = GetProcessHeap();
                                          HeapFree(v312, 0, v311);
                                          v278[5] = 0LL;
                                        }
                                        v313 = GetProcessHeap();
                                        HeapFree(v313, 0, v278);
                                      }
LABEL_424:
                                      v2 = v279 | 0x10000000;
                                      if ( v2 < 0 )
                                        goto LABEL_500;
                                      v314 = 0;
                                      v796 = 0LL;
                                      v315 = 0;
                                      v843 = 0LL;
                                      if ( !v788
                                        || (v316 = (unsigned __int8 *)*((_QWORD *)v788 + 1), (v757 = v316) == 0LL)
                                        || !*(_DWORD *)v788 )
                                      {
                                        v315 = -1073741811;
                                        goto LABEL_465;
                                      }
                                      v317 = *(unsigned int *)v788 - 8LL;
                                      v762 = (DirectUI *)v317;
                                      v318 = DirectUI::HAlloc((DirectUI *)v317);
                                      v767 = v318;
                                      v320 = (DirectUI *)v318;
                                      if ( !v318 )
                                      {
                                        v366 = v796;
                                        goto LABEL_462;
                                      }
                                      v756 = 0;
                                      v321 = v316;
                                      LOBYTE(v319) = 0;
                                      v322 = v318;
                                      v323 = 0;
                                      v324 = v317 & 7;
                                      if ( (v317 & 7) != 0 )
                                      {
                                        v751 = -1;
                                        v325 = 0;
                                        LODWORD(v761) = 0;
                                        LODWORD(dwBytes) = 0;
                                        v326 = 56;
                                        do
                                        {
                                          v327 = *v321;
                                          if ( v314 >= 4 )
                                            v325 |= v327 << v326;
                                          else
                                            v323 |= v327 << (v326 - 32);
                                          ++v321;
                                          ++v314;
                                          v326 -= 8;
                                        }
                                        while ( v314 < v324 );
                                        LODWORD(dwBytes) = v323;
                                        LODWORD(v761) = v325;
                                        v323 ^= 0x9612A092;
                                        v328 = v325 ^ 0xEDC2E29B;
                                        v756 = v323;
                                        v751 = v325 ^ 0xEDC2E29B;
                                        v329 = 0;
                                        if ( (v317 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v329 >= 4 )
                                            {
                                              v328 = __ROL4__(v328, 8);
                                              *v322 = v328;
                                            }
                                            else
                                            {
                                              v323 = __ROL4__(v323, 8);
                                              *v322 = v323;
                                            }
                                            ++v322;
                                            ++v329;
                                          }
                                          while ( v329 < v324 );
                                          v323 = v756;
                                          v328 = v751;
                                        }
                                        v330 = v324 - 4;
                                        if ( v324 - 4 <= 0 )
                                        {
                                          v314 = 0;
                                          v751 = 0;
                                          if ( v330 < 0 )
                                          {
                                            v323 = v323 >> (-8 * v330) << (-8 * v330);
                                            v756 = v323;
                                          }
LABEL_448:
                                          v331 = v317 >> 3;
                                          if ( v317 >> 3 )
                                          {
                                            LODWORD(v319) = (_DWORD)v761;
                                            v332 = v322 + 7;
                                            v333 = dwBytes;
                                            v334 = v321 + 2;
                                            do
                                            {
                                              v335 = *(v334 - 1) | (*(v334 - 2) << 8);
                                              v336 = v334[2] << 8;
                                              v337 = *v334;
                                              v334 += 8;
                                              v338 = *(v334 - 7) | ((v337 | (v335 << 8)) << 8);
                                              v339 = v338 ^ v323;
                                              v340 = *(v334 - 3) | ((*(v334 - 4) | ((*(v334 - 5) | v336) << 8)) << 8);
                                              v341 = v339 ^ v340 ^ v314 ^ 0xA1FA10AF;
                                              v342 = (__ROL4__(v341, 10) + 3869 * __ROL4__(v341 + 1510006862, 5)) ^ v339;
                                              v343 = (42495 * __ROR4__(v342 + 67440413, 9) - __ROL4__(v342, 2)) ^ v341;
                                              v344 = (8114 * (v343 - 3869) - (v343 >> 13)) ^ v342;
                                              v345 = (1029 * __ROL4__(v344 ^ 0xA5FF, 6) - __ROL4__(v344, 2)) ^ v343;
                                              v346 = (67440413 - (v345 ^ 0xA5FF1FB2)) ^ v344;
                                              v347 = (42495 * (v346 ^ 0xF1D)) ^ __ROR4__(v346, 6) ^ v345;
                                              v348 = (__ROL4__(v347, 2) + 8114 * __ROR4__(v347 + 67440413, 15)) ^ v346;
                                              v349 = (1029 * __ROR4__(v348 + 1510006862, 14) - __ROL4__(v348, 8)) ^ v347;
                                              v350 = __ROR4__(v349, 10) ^ (3869 * __ROR4__(v349 ^ 0xA5FF1FB2, 12)) ^ v348;
                                              v351 = (v350 >> 10) ^ (42495 * (v350 ^ 0x405)) ^ v349;
                                              v352 = (1029 * (__ROR4__(~v351, 5) + 8114)) ^ v350;
                                              v353 = v352 ^ v351 ^ 0xA1FA10AF;
                                              v354 = (__ROR4__(v353, 16) + 3869 * __ROL4__(v353 - 1510006862, 13)) ^ v352;
                                              v355 = (42495 * __ROR4__(v354 - 67440413, 6) - __ROR4__(v354, 4)) ^ v353;
                                              v356 = (8114 * __ROR4__(67440413 - v355, 8) - __ROR4__(v355, 10)) ^ v354;
                                              v357 = (1029 * (v356 ^ 0x1FB2) + __ROR4__(v356, 11)) ^ v355;
                                              v358 = v356 ^ (v357 - 3869) ^ 0xA5FF1FB2;
                                              v359 = (42495 * (v356 ^ (v357 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v358, 7) ^ v357;
                                              v360 = ((v359 >> 5) + 8114 * (v359 ^ 0xA5FF)) ^ v358;
                                              v361 = (1029 * (v360 ^ 0xF1D) - __ROR4__(v360, 11)) ^ v359;
                                              v362 = (__ROL4__(v361, 2) + 3869 * __ROR4__(v361 + 1510006862, 9)) ^ v360;
                                              v363 = (v362 >> 14) ^ (42495 * (v362 ^ 0xF1D)) ^ v361;
                                              v751 = (unsigned int)v319 ^ v363;
                                              v319 = (void *)v340;
                                              v364 = v333 ^ (8114 * __ROL4__(v363 ^ 0x4050F1D, 5) - (v363 >> 2));
                                              v333 = v338;
                                              v756 = v364 ^ v362;
                                              *(v332 - 4) = v364 ^ v362;
                                              v756 = __ROR4__(v756, 8);
                                              *v332 = v751;
                                              v332 += 8;
                                              v751 = __ROR4__(v751, 8);
                                              *(v332 - 13) = v756;
                                              v756 = __ROR4__(v756, 8);
                                              *(v332 - 9) = v751;
                                              v751 = __ROR4__(v751, 8);
                                              *(v332 - 14) = v756;
                                              v756 = __ROR4__(v756, 8);
                                              *(v332 - 10) = v751;
                                              v751 = __ROR4__(v751, 8);
                                              *(v332 - 15) = v756;
                                              *(v332 - 11) = v751;
                                              v323 = __ROR4__(v756, 8);
                                              v314 = __ROR4__(v751, 8);
                                              v756 = v323;
                                              v751 = v314;
                                              --v331;
                                            }
                                            while ( v331 );
                                            v317 = (unsigned __int64)v762;
                                            LOBYTE(v319) = 0;
                                            v320 = (DirectUI *)v767;
                                            v0 = 0;
                                          }
                                          for ( m = 0LL; m < v317; ++m )
                                            LOBYTE(v319) = *((_BYTE *)v320 + m) ^ (unsigned __int8)v319;
                                          if ( (unsigned __int8)v319 == *(_QWORD *)((char *)v757 + v317) )
                                          {
                                            v366 = v320;
                                            v843 = v317;
                                            v796 = v320;
                                            v320 = 0LL;
                                            v367 = 0;
                                          }
                                          else
                                          {
                                            v366 = v796;
                                            v367 = -1073425151;
                                          }
                                          if ( v320 )
                                          {
                                            DirectUI::HFree(v320, v319);
                                            v366 = v796;
                                          }
                                          if ( v367 >= 0 )
                                          {
                                            v764 = v366;
                                            v366 = 0LL;
                                            v796 = 0LL;
                                            v775 = v843;
                                            goto LABEL_463;
                                          }
LABEL_462:
                                          v315 = -1073741823;
LABEL_463:
                                          if ( v366 )
                                          {
                                            v368 = GetProcessHeap();
                                            HeapFree(v368, 0, v366);
                                            v796 = 0LL;
                                          }
LABEL_465:
                                          v2 = v315 | 0x10000000;
                                          if ( v2 < 0 )
                                            goto LABEL_500;
                                          LODWORD(dwBytes) = 0;
                                          i = v764;
                                          if ( v775 >= 4 )
                                          {
                                            LODWORD(v757) = *(_DWORD *)v764;
                                            v370 = RtlULongLongAdd((unsigned __int64)v764, 4LL, &i);
                                            if ( v370 < 0 )
                                              goto LABEL_499;
                                            v370 = RtlUIntAdd(0, v369, &dwBytes);
                                            if ( v370 < 0 )
                                              goto LABEL_499;
                                            if ( v775 - (unsigned int)dwBytes >= 4 )
                                            {
                                              v372 = *(unsigned int *)i;
                                              v370 = RtlULongLongAdd((unsigned __int64)i, v371, &i);
                                              if ( v370 < 0 )
                                                goto LABEL_499;
                                              v370 = RtlUIntAdd(dwBytes, v373, &dwBytes);
                                              if ( v370 < 0 )
                                                goto LABEL_499;
                                              if ( v775 - (unsigned int)dwBytes >= (unsigned int)v372 )
                                              {
                                                v370 = RtlUIntAdd(dwBytes, v372, &dwBytes);
                                                if ( v370 < 0 )
                                                  goto LABEL_499;
                                                v375 = (DirectUI *)i;
                                                if ( v374 + (unsigned __int64)v775 >= (unsigned __int64)i + v372
                                                  && v775 + v374 - v372 - (unsigned __int64)i < 8 )
                                                {
                                                  v376 = 0LL;
                                                  v370 = 0;
                                                  v377 = 0;
                                                  if ( !i )
                                                    goto LABEL_488;
                                                  v370 = RtlULongLongAdd((unsigned __int64)i, (unsigned int)v372, &v762);
                                                  if ( v370 < 0 )
                                                    goto LABEL_496;
                                                  v379 = (unsigned __int64)v762;
                                                  if ( v375 < v762 )
                                                  {
                                                    do
                                                    {
                                                      v370 = RtlULongLongAdd((unsigned __int64)v378, 4LL, &v762);
                                                      if ( v370 < 0 )
                                                        goto LABEL_496;
                                                      if ( (unsigned __int64)v762 > v381 )
                                                        goto LABEL_491;
                                                      v382 = RtlUIntAdd(4u, *v380, &i);
                                                      v370 = v382;
                                                      if ( v382 >= 0 )
                                                        v384 = (unsigned int)i;
                                                      v824 = v384;
                                                      if ( v382 < 0 )
                                                        goto LABEL_496;
                                                      v370 = RtlULongLongAdd(v383, v384, &v767);
                                                      if ( v370 < 0 )
                                                        goto LABEL_496;
                                                      v378 = v767;
                                                      if ( (unsigned __int64)v767 > v379 )
                                                        goto LABEL_491;
                                                      ++v377;
                                                    }
                                                    while ( (unsigned __int64)v767 < v379 );
                                                  }
                                                  if ( v378 == (void *)v379 )
                                                  {
LABEL_488:
                                                    if ( (_DWORD)v372 )
                                                    {
                                                      v385 = GetProcessHeap();
                                                      v376 = HeapAlloc(v385, 8u, v372);
                                                      if ( !v376 )
                                                      {
                                                        v370 = -1073741801;
                                                        goto LABEL_496;
                                                      }
                                                      v370 = 0;
                                                    }
                                                    if ( v375 )
                                                      memcpy_0(v376, v375, v372);
                                                    *((_QWORD *)&v776 + 1) = v376;
                                                    *(_QWORD *)&v776 = __PAIR64__(v372, v377);
LABEL_496:
                                                    if ( v370 < 0 || (_DWORD)v757 == (_DWORD)v776 )
                                                      goto LABEL_499;
                                                    goto LABEL_498;
                                                  }
LABEL_491:
                                                  v370 = -1073741811;
LABEL_499:
                                                  v2 = v370 | 0x10000000;
                                                  goto LABEL_500;
                                                }
                                              }
                                            }
                                          }
LABEL_498:
                                          v370 = -1073741762;
                                          goto LABEL_499;
                                        }
                                        v314 = v328 >> (8 * (4 - v330)) << (8 * (4 - v330));
                                      }
                                      else
                                      {
                                        LODWORD(v761) = -1;
                                        LODWORD(dwBytes) = 0;
                                      }
                                      v751 = v314;
                                      goto LABEL_448;
                                    }
                                    v279 = 0;
                                    if ( v749 == -4LL )
                                    {
                                      *(_DWORD *)v291 = 0;
                                      v291[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v291 = v280;
                                      v292 = GetProcessHeap();
                                      v293 = HeapAlloc(v292, 8u, v280);
                                      if ( !v293 )
                                      {
LABEL_393:
                                        v279 = -1073741801;
                                        goto LABEL_405;
                                      }
                                      v291[1] = v293;
                                      memcpy_0(v293, (const void *)(v749 + 4), v280);
                                    }
                                    v294 = v767;
                                    if ( v767 )
                                    {
                                      *((_DWORD *)v291 + 4) = v283;
                                      v295 = GetProcessHeap();
                                      v296 = HeapAlloc(v295, 8u, v283);
                                      if ( !v296 )
                                        goto LABEL_393;
                                      v291[3] = v296;
                                      v279 = 0;
                                      memcpy_0(v296, v294, v283);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v291 + 4) = 0;
                                      v291[3] = 0LL;
                                    }
                                    v297 = v757;
                                    if ( v757 )
                                    {
                                      *((_DWORD *)v291 + 8) = v288;
                                      v298 = GetProcessHeap();
                                      v299 = HeapAlloc(v298, 8u, v288);
                                      if ( !v299 )
                                        goto LABEL_393;
                                      v291[5] = v299;
                                      v279 = 0;
                                      memcpy_0(v299, v297, v288);
                                    }
                                    else
                                    {
                                      *((_DWORD *)v291 + 8) = 0;
                                      v291[5] = 0LL;
                                    }
                                    v278 = v291;
                                    v291 = 0LL;
LABEL_405:
                                    if ( v291 )
                                    {
                                      v300 = (void *)v291[1];
                                      if ( v300 )
                                      {
                                        v301 = GetProcessHeap();
                                        HeapFree(v301, 0, v300);
                                        v291[1] = 0LL;
                                      }
                                      v302 = (void *)v291[3];
                                      if ( v302 )
                                      {
                                        v303 = GetProcessHeap();
                                        HeapFree(v303, 0, v302);
                                        v291[3] = 0LL;
                                      }
                                      v304 = (void *)v291[5];
                                      if ( v304 )
                                      {
                                        v305 = GetProcessHeap();
                                        HeapFree(v305, 0, v304);
                                        v291[5] = 0LL;
                                      }
                                      v306 = GetProcessHeap();
                                      HeapFree(v306, 0, v291);
                                    }
                                    goto LABEL_413;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_500:
                        v386 = v778;
                        if ( v778 )
                        {
                          v387 = GetProcessHeap();
                          HeapFree(v387, 0, v386);
                        }
                        v388 = v811;
                        if ( v811 )
                        {
                          v389 = (void *)*((_QWORD *)v811 + 1);
                          if ( v389 )
                          {
                            v390 = GetProcessHeap();
                            HeapFree(v390, 0, v389);
                            v388[1] = 0LL;
                          }
                          v391 = (void *)v388[3];
                          if ( v391 )
                          {
                            v392 = GetProcessHeap();
                            HeapFree(v392, 0, v391);
                            v388[3] = 0LL;
                          }
                          v393 = (void *)v388[5];
                          if ( v393 )
                          {
                            v394 = GetProcessHeap();
                            HeapFree(v394, 0, v393);
                            v388[5] = 0LL;
                          }
                          v395 = GetProcessHeap();
                          HeapFree(v395, 0, v388);
                          v811 = 0LL;
                        }
                        v396 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v397 = GetProcessHeap();
                          HeapFree(v397, 0, v396);
                        }
                        v398 = (void *)v749;
                        if ( v749 )
                        {
                          v399 = GetProcessHeap();
                          HeapFree(v399, 0, v398);
                        }
                        v400 = v788;
                        if ( v788 )
                        {
                          v401 = (void *)*((_QWORD *)v788 + 1);
                          if ( v401 )
                          {
                            v402 = GetProcessHeap();
                            HeapFree(v402, 0, v401);
                            v400[1] = 0LL;
                          }
                          v403 = (void *)v400[3];
                          if ( v403 )
                          {
                            v404 = GetProcessHeap();
                            HeapFree(v404, 0, v403);
                            v400[3] = 0LL;
                          }
                          v405 = (void *)v400[5];
                          if ( v405 )
                          {
                            v406 = GetProcessHeap();
                            HeapFree(v406, 0, v405);
                            v400[5] = 0LL;
                          }
                          v407 = GetProcessHeap();
                          HeapFree(v407, 0, v400);
                        }
                        v408 = v764;
                        if ( v764 )
                        {
                          v409 = GetProcessHeap();
                          HeapFree(v409, 0, v408);
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        if ( !(_DWORD)v776 )
                        {
LABEL_526:
                          v2 = -1073425151;
LABEL_527:
                          v3 = v747;
                          v4 = v746;
                          goto LABEL_103;
                        }
                        if ( *((_QWORD *)&v776 + 1) )
                        {
                          pcchLength = *((_QWORD *)&v776 + 1);
                          v2 = RtlULongLongAdd(*((unsigned __int64 *)&v776 + 1), 4LL, &pcchLength);
                          if ( v2 < 0 )
                          {
                            v410 = v813;
                            v411 = v857;
                          }
                          else
                          {
                            v411 = (int *)pcchLength;
                            v813 = v410;
                            if ( !v410 )
                              v411 = 0LL;
                            v857 = v411;
                          }
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v410 != 4 )
                            goto LABEL_537;
                          v774 = *v411;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        v2 = v774;
                        if ( v774 == -805306333 )
                          v2 = -2147024774;
                        v774 = v2;
                        if ( v2 != -2147024774 && v2 < 0 )
                          goto LABEL_527;
                        if ( (_DWORD)v776 != 6 )
                          goto LABEL_526;
                        if ( *((_QWORD *)&v776 + 1) )
                        {
                          v412 = (void *)*((_QWORD *)&v776 + 1);
                          i = (void *)*((_QWORD *)&v776 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd((unsigned __int64)v412, 4LL, &i);
                            if ( v2 < 0 )
                              goto LABEL_555;
                            v2 = RtlULongLongAdd((unsigned __int64)i, v413, &i);
                            if ( v2 < 0 )
                              goto LABEL_555;
                            v412 = i;
                          }
                          while ( v414 == -1 );
                          v2 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v2 < 0 )
                          {
LABEL_555:
                            v415 = v816;
                            v416 = v867;
                            goto LABEL_556;
                          }
                          v416 = i;
                          v816 = v415;
                          if ( !v415 )
                            v416 = 0LL;
                          v867 = v416;
LABEL_556:
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v415 != 8 )
                            goto LABEL_537;
                          v848 = *v416;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        if ( *((_QWORD *)&v776 + 1) )
                        {
                          v417 = (void *)*((_QWORD *)&v776 + 1);
                          i = (void *)*((_QWORD *)&v776 + 1);
                          do
                          {
                            v2 = RtlULongLongAdd((unsigned __int64)v417, 4LL, &i);
                            if ( v2 < 0 )
                              goto LABEL_570;
                            v2 = RtlULongLongAdd((unsigned __int64)i, v418, &i);
                            if ( v2 < 0 )
                              goto LABEL_570;
                            v417 = i;
                          }
                          while ( (unsigned int)(v419 + 1) < 2 );
                          v2 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v2 < 0 )
                          {
LABEL_570:
                            v420 = v832;
                            v421 = v859;
                            goto LABEL_571;
                          }
                          v421 = i;
                          v832 = v420;
                          if ( !v420 )
                            v421 = 0LL;
                          v859 = v421;
LABEL_571:
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v420 != 4 )
                            goto LABEL_537;
                          v822 = *v421;
                        }
                        else
                        {
                          v2 = -1073741811;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        if ( !*((_QWORD *)&v776 + 1) )
                        {
                          v2 = -1073741811;
                          goto LABEL_527;
                        }
                        v422 = (void *)*((_QWORD *)&v776 + 1);
                        i = (void *)*((_QWORD *)&v776 + 1);
                        while ( 1 )
                        {
                          v2 = RtlULongLongAdd((unsigned __int64)v422, 4LL, &i);
                          if ( v2 < 0 )
                            break;
                          v2 = RtlULongLongAdd((unsigned __int64)i, v423, &i);
                          if ( v2 < 0 )
                            break;
                          v422 = i;
                          if ( (unsigned int)(v424 + 1) >= 3 )
                          {
                            v2 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v2 >= 0 )
                            {
                              v426 = i;
                              v818 = v425;
                              if ( !v425 )
                                v426 = 0LL;
                              v875 = v426;
                            }
                            break;
                          }
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        v427 = (unsigned int *)*((_QWORD *)&v776 + 1);
                        i = (void *)*((_QWORD *)&v776 + 1);
                        do
                        {
                          v428 = *v427;
                          v2 = RtlULongLongAdd((unsigned __int64)v427, 4LL, &i);
                          if ( v2 < 0 )
                            goto LABEL_594;
                          v2 = RtlULongLongAdd((unsigned __int64)i, v428, &i);
                          if ( v2 < 0 )
                            goto LABEL_594;
                          v427 = (unsigned int *)i;
                        }
                        while ( (unsigned int)(v429 + 1) < 4 );
                        v2 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                        if ( v2 < 0 )
                        {
LABEL_594:
                          v430 = v826;
                          v431 = v861;
                          goto LABEL_595;
                        }
                        v431 = (unsigned int *)i;
                        v826 = v430;
                        if ( !v430 )
                          v431 = 0LL;
                        v861 = v431;
LABEL_595:
                        if ( v2 < 0 )
                        {
                          v432 = v820;
                        }
                        else
                        {
                          if ( v430 != 4 )
                            goto LABEL_537;
                          v432 = *v431;
                          v820 = *v431;
                        }
                        if ( v2 < 0 )
                          goto LABEL_527;
                        v433 = (unsigned int *)*((_QWORD *)&v776 + 1);
                        i = (void *)*((_QWORD *)&v776 + 1);
                        do
                        {
                          v434 = *v433;
                          v2 = RtlULongLongAdd((unsigned __int64)v433, 4LL, &i);
                          if ( v2 < 0 )
                            goto LABEL_608;
                          v2 = RtlULongLongAdd((unsigned __int64)i, v434, &i);
                          if ( v2 < 0 )
                            goto LABEL_608;
                          v433 = (unsigned int *)i;
                        }
                        while ( (unsigned int)(v437 + 1) < 5 );
                        v2 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                        if ( v2 < 0 )
                        {
LABEL_608:
                          v438 = v830;
                          v439 = v869;
                          goto LABEL_609;
                        }
                        v439 = i;
                        v830 = v438;
                        if ( !v438 )
                          v439 = 0LL;
                        v869 = v439;
LABEL_609:
                        if ( v2 < 0 )
                        {
                          v440 = v810;
                          goto LABEL_613;
                        }
                        if ( v438 == 4 )
                        {
                          v440 = *v439;
                          v810 = *v439;
LABEL_613:
                          if ( v2 < 0 )
                            goto LABEL_527;
                          if ( v845 == v848 )
                          {
                            v779 = v822;
                            v805 = v432;
                            v783 = v440;
                            if ( v432 > 4 || v435 > 4 )
                            {
                              v2 = -2147024774;
                            }
                            else
                            {
                              memcpy_0(v835, v436, v435);
                              if ( v774 )
                                v2 = v774;
                            }
                            goto LABEL_527;
                          }
                          goto LABEL_526;
                        }
LABEL_537:
                        v2 = -1073741789;
                        goto LABEL_527;
                      }
                      v128 = (int *)*((_QWORD *)&v750 + 1);
                      v749 = *((_QWORD *)&v750 + 1);
                      if ( (_DWORD)v750 )
                      {
                        do
                        {
                          v129 = RtlUIntAdd(v56, *v128, &i);
                          v2 = v129;
                          if ( v129 >= 0 )
                            v131 = (unsigned int)i;
                          v790 = v131;
                          if ( v129 < 0 )
                            goto LABEL_191;
                          v2 = RtlULongLongAdd(v130, v131, &v749);
                          if ( v2 < 0 )
                            goto LABEL_191;
                          v128 = (int *)v749;
                        }
                        while ( v132 + 1 < (unsigned int)v750 );
                      }
                      v2 = RtlULongLongAdd((unsigned __int64)v128, v56, &v763);
                      if ( v2 < 0 )
                        goto LABEL_191;
                      if ( (unsigned __int64)(v133 + 2) <= *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
                      {
                        v134 = v763;
                        *v133 = v56;
                        *v134 = v799;
                        LODWORD(v750) = v750 + 1;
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
            v4 = v746;
            goto LABEL_102;
          }
        }
LABEL_84:
        if ( v2 < 0 )
          goto LABEL_101;
        goto LABEL_85;
      }
      v58 = (int *)*((_QWORD *)&v750 + 1);
      v749 = *((_QWORD *)&v750 + 1);
      if ( (_DWORD)v750 )
      {
        while ( 1 )
        {
          v59 = RtlUIntAdd(4u, *v58, &i);
          v2 = v59;
          if ( v59 >= 0 )
            v62 = (unsigned int)i;
          v792 = v62;
          if ( v59 < 0 )
            break;
          v2 = RtlULongLongAdd(v61, v62, &v749);
          if ( v2 < 0 )
            goto LABEL_80;
          v58 = (int *)v749;
          if ( v63 + 1 >= (unsigned int)v750 )
            goto LABEL_77;
        }
        v56 = v60;
        goto LABEL_84;
      }
LABEL_77:
      v2 = RtlULongLongAdd((unsigned __int64)v58, 4LL, &v763);
      if ( v2 < 0 )
      {
        v56 = v44;
        goto LABEL_84;
      }
      if ( (unsigned __int64)v64 + v12 + 4 > *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
        goto LABEL_42;
      v65 = v763;
      *v64 = v12;
      memcpy_0(v65, v11, v12);
      LODWORD(v750) = v750 + 1;
    }
    else
    {
      v2 = -1073741811;
    }
LABEL_80:
    v56 = 4LL;
    goto LABEL_84;
  }
  v2 = -2147024882;
LABEL_1007:
  v741 = v785;
LABEL_1008:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v781);
  if ( v2 >= 0 )
  {
    if ( v741 == 4 )
    {
      v886 = *v823;
      goto LABEL_1021;
    }
    goto LABEL_1018;
  }
  if ( v2 != -805306316 )
  {
    if ( v2 == -805306139 || v2 == -1073425151 )
    {
      v2 = -1073418201;
    }
    else if ( v2 == -805306306 )
    {
      v2 = -1073418200;
      goto LABEL_1011;
    }
    if ( v2 != -2147024774 )
      goto LABEL_1011;
LABEL_1018:
    v777 = -1073418210;
    goto LABEL_1021;
  }
  v2 = -1073418222;
LABEL_1011:
  v777 = v2;
LABEL_1021:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v823);
  if ( v777 >= 0
    && v886
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               v742,
               &i) >= 0
     && (_DWORD)i) )
  {
    return 1;
  }
  return v0;
}
