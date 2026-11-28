/*
 * XREFs of ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x1800527B4
 * Callers:
 *     ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x1800A1D80 (-s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z.c)
 *     ?GetDefaultIsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x180570610 (-GetDefaultIsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1801654C0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

char SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsOffline(void)
{
  char v0; // di
  HLOCAL v1; // rax
  void *v2; // r15
  void *v3; // r14
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  int v6; // esi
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
  int *v48; // r9
  int v49; // eax
  unsigned __int64 v50; // r9
  unsigned int v51; // r10d
  int v52; // r11d
  _DWORD *v53; // r9
  void *v54; // rcx
  int *v55; // r9
  int v56; // eax
  __int64 v57; // rcx
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  unsigned int *v61; // r9
  void *v62; // rcx
  __int64 v63; // r13
  int *v64; // r9
  int v65; // eax
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  _DWORD *v69; // r9
  _QWORD *v70; // rax
  int v71; // r11d
  int v72; // ebx
  int *v73; // r9
  int v74; // eax
  unsigned __int64 v75; // r9
  unsigned int v76; // r10d
  _DWORD *v77; // r9
  __int64 v78; // r11
  void *v79; // rcx
  int *v80; // r9
  int v81; // eax
  unsigned __int64 v82; // r9
  unsigned int v83; // r10d
  int v84; // r11d
  _DWORD *v85; // r9
  _DWORD *v86; // rcx
  int *v87; // r9
  int v88; // eax
  unsigned __int64 v89; // r9
  unsigned int v90; // r10d
  int v91; // r11d
  _DWORD *v92; // r9
  _DWORD *v93; // rcx
  int v94; // eax
  unsigned int v95; // ecx
  int v96; // r10d
  int v97; // eax
  unsigned int v98; // r10d
  int v99; // r9d
  int v100; // eax
  int v101; // r9d
  int v102; // eax
  int v103; // r9d
  int v104; // eax
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  int v108; // eax
  unsigned __int8 *v109; // rbx
  unsigned __int64 v110; // r15
  void *v111; // r13
  int v112; // r12d
  unsigned __int64 v113; // rdx
  int v114; // esi
  unsigned int v115; // eax
  unsigned int v116; // ebx
  HANDLE v117; // rax
  char *v118; // rax
  char *v119; // rbx
  SIZE_T v120; // rcx
  _QWORD *v121; // r14
  _BYTE *v122; // rax
  char *v123; // r13
  unsigned __int8 v124; // dl
  unsigned __int64 i; // rcx
  int v126; // esi
  unsigned __int8 *v127; // r9
  signed int v128; // ebx
  _BYTE *v129; // r10
  signed int v130; // r8d
  unsigned __int64 v131; // r12
  int v132; // r14d
  _BYTE *v133; // r15
  int v134; // r13d
  unsigned __int8 *v135; // rdi
  int v136; // r11d
  int v137; // r10d
  int v138; // eax
  int v139; // r11d
  int v140; // r10d
  int v141; // esi
  int v142; // ebx
  int v143; // esi
  unsigned int v144; // ebx
  unsigned int v145; // esi
  unsigned int v146; // ebx
  int v147; // esi
  int v148; // ebx
  unsigned int v149; // r9d
  int v150; // ebx
  int v151; // r9d
  unsigned int v152; // ebx
  unsigned int v153; // r9d
  unsigned int v154; // ebx
  int v155; // r9d
  int v156; // ebx
  int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  unsigned int v163; // r9d
  int v164; // ebx
  unsigned int v165; // esi
  HANDLE v166; // rax
  _DWORD *v167; // rax
  _DWORD *v168; // rbx
  HANDLE v169; // rax
  void *v170; // rax
  HANDLE v171; // rax
  _OWORD *v172; // rax
  HANDLE v173; // rax
  _QWORD *v174; // rax
  int v175; // esi
  void *v176; // rbx
  HANDLE v177; // rax
  const void **v178; // r14
  int v179; // esi
  unsigned int v180; // eax
  unsigned int v181; // ebx
  HANDLE v182; // rax
  _DWORD *v183; // rax
  void *v184; // rbx
  SIZE_T v185; // rcx
  SIZE_T v186; // rcx
  int v187; // ebx
  int v188; // eax
  int v189; // ecx
  unsigned int v190; // eax
  int v191; // eax
  unsigned int v192; // r9d
  unsigned int *v193; // rcx
  unsigned int v194; // r14d
  int v195; // r10d
  int v196; // r10d
  SIZE_T v197; // rax
  unsigned int *v198; // rcx
  unsigned int v199; // r14d
  int v200; // r9d
  int v201; // r10d
  int v202; // r10d
  SIZE_T v203; // rax
  int v204; // r11d
  unsigned int v205; // eax
  unsigned int v206; // ebx
  int v207; // esi
  HANDLE v208; // rax
  unsigned int *v209; // rax
  unsigned int *v210; // r15
  FARPROC ProcAddress; // rbx
  int v212; // eax
  unsigned __int64 v213; // rdx
  _QWORD *v214; // r14
  __int64 v215; // r13
  unsigned int *v216; // rcx
  unsigned int *v217; // r8
  SIZE_T v218; // r12
  unsigned int *v219; // r9
  unsigned int v220; // r8d
  unsigned int *v221; // rcx
  unsigned int v222; // r9d
  SIZE_T v223; // r15
  unsigned int v224; // ecx
  HANDLE v225; // rax
  _QWORD *v226; // rbx
  int v227; // esi
  HANDLE v228; // rax
  void *v229; // rax
  void *v230; // r13
  HANDLE v231; // rax
  void *v232; // rax
  void *v233; // r12
  HANDLE v234; // rax
  void *v235; // rax
  int v236; // ebx
  int v237; // esi
  unsigned __int8 *v238; // r14
  unsigned __int64 v239; // r15
  void *v240; // rax
  void *v241; // rdx
  DirectUI *v242; // r12
  unsigned __int8 *v243; // r9
  _BYTE *v244; // r10
  unsigned int v245; // r14d
  int v246; // r8d
  unsigned __int64 v247; // r13
  _BYTE *v248; // r15
  int v249; // r12d
  unsigned __int8 *v250; // rdi
  int v251; // r11d
  int v252; // r10d
  int v253; // eax
  int v254; // r11d
  int v255; // r14d
  unsigned int v256; // r10d
  unsigned int v257; // ebx
  int v258; // r14d
  unsigned int v259; // ebx
  int v260; // r14d
  int v261; // ebx
  unsigned int v262; // r14d
  int v263; // ebx
  int v264; // r14d
  int v265; // ebx
  unsigned int v266; // r14d
  int v267; // ebx
  int v268; // r14d
  unsigned int v269; // ebx
  int v270; // r14d
  int v271; // ebx
  int v272; // r14d
  int v273; // ebx
  unsigned int v274; // r9d
  unsigned int v275; // ebx
  int v276; // r9d
  int v277; // ebx
  unsigned int v278; // r9d
  unsigned int v279; // ebx
  int v280; // ecx
  unsigned __int64 j; // rax
  DirectUI *v282; // rbx
  int v283; // r14d
  int v284; // edx
  int v285; // esi
  __int64 v286; // rdx
  unsigned int v287; // r10d
  SIZE_T v288; // r15
  int v289; // edx
  __int64 v290; // r9
  void *v291; // rbx
  void *v292; // r12
  unsigned int v293; // r13d
  void *v294; // r9
  SIZE_T v295; // r11
  int *v296; // r9
  unsigned __int64 v297; // r11
  int v298; // eax
  unsigned __int64 v299; // r9
  unsigned int v300; // r10d
  HANDLE v301; // rax
  void *v302; // r14
  HANDLE v303; // rax
  _QWORD *v304; // r14
  void *v305; // rbx
  HANDLE v306; // rax
  void *v307; // rbx
  HANDLE v308; // rax
  void *v309; // rbx
  HANDLE v310; // rax
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  _QWORD *v316; // r14
  void *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  int v326; // r9d
  int *v327; // rax
  SIZE_T v328; // rcx
  unsigned int v329; // r10d
  int v330; // r9d
  int v331; // r9d
  _QWORD *v332; // rax
  SIZE_T v333; // rcx
  unsigned int v334; // r10d
  int v335; // r9d
  int v336; // r9d
  _DWORD *v337; // rax
  SIZE_T v338; // rcx
  unsigned int v339; // r10d
  int v340; // r9d
  int v341; // r10d
  SIZE_T v342; // r11
  unsigned int *v343; // rcx
  unsigned int v344; // ebx
  int v345; // r9d
  int v346; // r9d
  unsigned int *v347; // rax
  unsigned int v348; // ebx
  unsigned int *v349; // rcx
  unsigned int v350; // r14d
  unsigned int v351; // r10d
  const void *v352; // r11
  int v353; // r9d
  int v354; // r9d
  _DWORD *v355; // rax
  int v356; // ecx
  void *v357; // rbx
  HANDLE v358; // rax
  void *v359; // rbx
  HANDLE v360; // rax
  HANDLE v361; // rax
  HANDLE v362; // rax
  int v363; // ebx
  int v364; // ebx
  int v366; // eax
  int v367; // eax
  int v368; // eax
  int v369; // eax
  int v370; // edx
  int v371; // eax
  int v372; // edx
  int v373; // eax
  int v374; // edx
  HANDLE v375; // rax
  int v376; // esi
  char v377; // r11
  int v378; // eax
  unsigned int v379; // esi
  int v380; // eax
  int v381; // eax
  void *v382; // r15
  HANDLE v383; // rax
  void *v384; // r15
  HANDLE v385; // rax
  void *v386; // r15
  HANDLE v387; // rax
  HANDLE v388; // rax
  void *v389; // rbx
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  HANDLE v395; // rax
  HANDLE v396; // rax
  signed int LastError; // eax
  void *v398; // r15
  HANDLE v399; // rax
  void *v400; // r15
  HANDLE v401; // rax
  void *v402; // r15
  HANDLE v403; // rax
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  HANDLE v411; // rax
  int v412; // r13d
  char v413; // r11
  int v414; // eax
  unsigned int v415; // ebx
  int v416; // eax
  int v417; // eax
  HANDLE v418; // rax
  void *v419; // r15
  void *v420; // r14
  HANDLE v421; // rax
  void *v422; // rax
  void *v423; // r12
  size_t v424; // r14
  HANDLE v425; // rax
  void *v426; // rax
  void *v427; // r13
  unsigned int v428; // r15d
  unsigned int v429; // r11d
  int v430; // eax
  unsigned int v431; // r11d
  int v432; // r9d
  int v433; // eax
  unsigned int v434; // r11d
  int v435; // r9d
  int v436; // eax
  int v437; // r9d
  unsigned int v438; // ebx
  HANDLE v439; // rax
  LPVOID v440; // rax
  __int64 v441; // r11
  int v442; // eax
  _DWORD *v443; // r9
  _DWORD *v444; // rdx
  int *v445; // r9
  unsigned __int64 v446; // r9
  int v447; // r10d
  int v448; // ebx
  _DWORD *v449; // r9
  void *v450; // rcx
  __int64 v451; // r11
  int *v452; // r9
  unsigned __int64 v453; // r9
  int v454; // r10d
  int v455; // ebx
  unsigned int *v456; // r9
  void *v457; // rcx
  int *v458; // r9
  unsigned __int64 v459; // r9
  int v460; // r10d
  int v461; // eax
  _DWORD *v462; // r9
  _QWORD *v463; // rcx
  unsigned int v464; // ecx
  unsigned int v465; // r9d
  unsigned __int8 *v466; // rbx
  unsigned int v467; // r12d
  int v468; // r13d
  unsigned __int64 v469; // rdx
  int v470; // r14d
  unsigned int v471; // eax
  unsigned int v472; // ebx
  HANDLE v473; // rax
  char *v474; // rax
  char *v475; // rbx
  SIZE_T v476; // rcx
  HANDLE v477; // rax
  int v478; // r14d
  _QWORD *v479; // r15
  int v480; // r14d
  unsigned __int64 v481; // r13
  _BYTE *v482; // rax
  char *v483; // r12
  unsigned __int8 v484; // dl
  unsigned __int64 v485; // rcx
  int v486; // r14d
  unsigned __int8 *v487; // r10
  signed int v488; // ebx
  _BYTE *v489; // r9
  signed int v490; // r8d
  int v491; // r14d
  char v492; // r11
  int v493; // eax
  unsigned int v494; // ecx
  unsigned int v495; // r14d
  int v496; // eax
  int v497; // eax
  unsigned __int64 v498; // rax
  int v499; // r12d
  _BYTE *v500; // rdi
  int v501; // r13d
  unsigned __int8 *v502; // rdx
  unsigned __int64 v503; // r15
  int v504; // r11d
  int v505; // eax
  int v506; // r10d
  int v507; // r10d
  int v508; // r14d
  int v509; // ebx
  int v510; // r14d
  unsigned int v511; // ebx
  unsigned int v512; // r14d
  unsigned int v513; // ebx
  int v514; // r14d
  int v515; // ebx
  unsigned int v516; // r9d
  int v517; // ebx
  int v518; // r9d
  unsigned int v519; // ebx
  unsigned int v520; // r9d
  unsigned int v521; // ebx
  int v522; // r9d
  int v523; // ebx
  int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  int v529; // ebx
  unsigned int v530; // r9d
  int v531; // ebx
  unsigned int v532; // r14d
  HANDLE v533; // rax
  _DWORD *v534; // rax
  _DWORD *v535; // rbx
  HANDLE v536; // rax
  void *v537; // rax
  HANDLE v538; // rax
  _OWORD *v539; // rax
  HANDLE v540; // rax
  _QWORD *v541; // rax
  void *v542; // r12
  HANDLE v543; // rax
  void *v544; // r12
  HANDLE v545; // rax
  void *v546; // r12
  HANDLE v547; // rax
  HANDLE v548; // rax
  void *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  HANDLE v557; // rax
  const void **v558; // r15
  int v559; // r14d
  unsigned int v560; // eax
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  void *v564; // rbx
  SIZE_T v565; // rcx
  SIZE_T v566; // rcx
  HANDLE v567; // rax
  int v568; // ebx
  int v569; // eax
  int v570; // ecx
  unsigned int v571; // eax
  int v572; // eax
  unsigned int v573; // r9d
  unsigned int *v574; // rcx
  unsigned int v575; // r15d
  int v576; // r10d
  int v577; // r10d
  SIZE_T v578; // rax
  unsigned int *v579; // rcx
  unsigned int v580; // r15d
  int v581; // r9d
  int v582; // r10d
  int v583; // r10d
  SIZE_T v584; // rax
  int v585; // r11d
  unsigned int v586; // eax
  unsigned int v587; // ebx
  int v588; // r14d
  HANDLE v589; // rax
  unsigned int *v590; // rax
  unsigned int *v591; // r12
  LPVOID v592; // r14
  FARPROC v593; // rbx
  int v594; // eax
  unsigned __int64 v595; // rdx
  signed int v596; // eax
  _QWORD *v597; // r15
  SIZE_T v598; // r13
  unsigned int *v599; // rcx
  _DWORD *v600; // r10
  SIZE_T v601; // rcx
  _DWORD *v602; // r8
  unsigned int v603; // r10d
  unsigned int *v604; // r11
  unsigned int v605; // r9d
  SIZE_T v606; // r12
  unsigned int v607; // r8d
  HANDLE v608; // rax
  _QWORD *v609; // rbx
  int v610; // r14d
  HANDLE v611; // rax
  void *v612; // rax
  char *v613; // r13
  HANDLE v614; // rax
  void *v615; // rax
  void *v616; // r13
  HANDLE v617; // rax
  void *v618; // rax
  void *v619; // r12
  HANDLE v620; // rax
  void *v621; // r12
  HANDLE v622; // rax
  void *v623; // r12
  HANDLE v624; // rax
  HANDLE v625; // rax
  void *v626; // rbx
  HANDLE v627; // rax
  void *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rbx
  HANDLE v631; // rax
  HANDLE v632; // rax
  size_t v633; // rbx
  int v634; // r14d
  unsigned __int8 *v635; // r15
  __int64 v636; // r12
  unsigned __int64 v637; // r12
  DirectUI *v638; // rax
  unsigned __int64 v639; // rdx
  DirectUI *v640; // r13
  unsigned __int8 *v641; // r10
  DirectUI *v642; // r9
  int v643; // r8d
  int v644; // r15d
  int v645; // r11d
  int v646; // eax
  int v647; // eax
  unsigned int v648; // r15d
  unsigned int v649; // ebx
  int v650; // eax
  unsigned __int64 v651; // rax
  _BYTE *v652; // r12
  int v653; // r14d
  unsigned __int8 *v654; // rdi
  unsigned __int64 v655; // r13
  int v656; // r11d
  int v657; // r10d
  int v658; // eax
  unsigned int v659; // r11d
  int v660; // r15d
  int v661; // r10d
  int v662; // ebx
  int v663; // r15d
  unsigned int v664; // ebx
  int v665; // r15d
  int v666; // ebx
  unsigned int v667; // r15d
  int v668; // ebx
  int v669; // r15d
  int v670; // ebx
  unsigned int v671; // r15d
  int v672; // ebx
  int v673; // r15d
  unsigned int v674; // ebx
  int v675; // r15d
  int v676; // ebx
  int v677; // r15d
  int v678; // ebx
  unsigned int v679; // r9d
  unsigned int v680; // ebx
  int v681; // r9d
  int v682; // ebx
  unsigned int v683; // r9d
  unsigned int v684; // ebx
  unsigned int v685; // ecx
  unsigned __int64 k; // rax
  int v687; // r15d
  HANDLE v688; // rax
  int v689; // edx
  int v690; // r14d
  __int64 v691; // rdx
  unsigned int v692; // r10d
  SIZE_T v693; // r12
  int v694; // edx
  __int64 v695; // r9
  const void *v696; // rbx
  void *v697; // r13
  void *v698; // r9
  unsigned __int64 v699; // r11
  int *v700; // r9
  unsigned __int64 v701; // r11
  int v702; // eax
  unsigned __int64 v703; // r9
  unsigned int v704; // r10d
  HANDLE v705; // rax
  void *v706; // r15
  HANDLE v707; // rax
  _QWORD *v708; // r15
  void *v709; // rbx
  HANDLE v710; // rax
  void *v711; // rbx
  HANDLE v712; // rax
  void *v713; // rbx
  HANDLE v714; // rax
  HANDLE v715; // rax
  void *v716; // rbx
  HANDLE v717; // rax
  void *v718; // rbx
  HANDLE v719; // rax
  _QWORD *v720; // r15
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  unsigned int *v730; // rbx
  unsigned int v731; // r9d
  int v732; // r10d
  __int64 v733; // r11
  int *v734; // rax
  int v735; // r9d
  int v736; // r9d
  _QWORD *v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  HANDLE v742; // rax
  HANDLE v743; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h]
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-E0h]
  void *v746; // [rsp+28h] [rbp-D8h]
  void *v747; // [rsp+28h] [rbp-D8h]
  void *v748; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v749; // [rsp+38h] [rbp-C8h] BYREF
  SIZE_T v750; // [rsp+48h] [rbp-B8h] BYREF
  int v751; // [rsp+50h] [rbp-B0h]
  int v752; // [rsp+54h] [rbp-ACh]
  int v753; // [rsp+58h] [rbp-A8h]
  unsigned int v754; // [rsp+5Ch] [rbp-A4h]
  unsigned int v755; // [rsp+60h] [rbp-A0h]
  int v756; // [rsp+64h] [rbp-9Ch]
  __int128 v757; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v758; // [rsp+78h] [rbp-88h] BYREF
  void *v759; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v760; // [rsp+88h] [rbp-78h] BYREF
  void *v761; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v762; // [rsp+98h] [rbp-68h]
  unsigned int v763; // [rsp+9Ch] [rbp-64h]
  unsigned __int8 *v764; // [rsp+A0h] [rbp-60h]
  void *v765; // [rsp+A8h] [rbp-58h] BYREF
  int v766; // [rsp+B0h] [rbp-50h]
  int v767; // [rsp+B4h] [rbp-4Ch]
  unsigned int v768; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v769; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v770; // [rsp+C0h] [rbp-40h]
  __int128 v771; // [rsp+C8h] [rbp-38h]
  unsigned int v772; // [rsp+D8h] [rbp-28h]
  int v773; // [rsp+DCh] [rbp-24h]
  int v774; // [rsp+E0h] [rbp-20h]
  LPVOID v775; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v776; // [rsp+F0h] [rbp-10h]
  size_t pcchLength; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v778; // [rsp+100h] [rbp+0h] BYREF
  int v779; // [rsp+104h] [rbp+4h]
  int v780; // [rsp+108h] [rbp+8h]
  int v781; // [rsp+10Ch] [rbp+Ch]
  int v782; // [rsp+110h] [rbp+10h]
  unsigned int v783; // [rsp+114h] [rbp+14h]
  LPVOID v784; // [rsp+118h] [rbp+18h]
  unsigned int v785; // [rsp+120h] [rbp+20h]
  int v786; // [rsp+124h] [rbp+24h]
  unsigned int v787; // [rsp+128h] [rbp+28h]
  unsigned int v788; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v789; // [rsp+130h] [rbp+30h]
  unsigned int v790; // [rsp+134h] [rbp+34h]
  DirectUI *v791; // [rsp+138h] [rbp+38h]
  DirectUI *v792; // [rsp+140h] [rbp+40h]
  __int128 v793; // [rsp+148h] [rbp+48h]
  int v794; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v795; // [rsp+160h] [rbp+60h]
  unsigned int v796; // [rsp+164h] [rbp+64h]
  int v797; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v798; // [rsp+170h] [rbp+70h]
  unsigned int v799; // [rsp+174h] [rbp+74h] BYREF
  int v800; // [rsp+178h] [rbp+78h]
  int v801; // [rsp+17Ch] [rbp+7Ch]
  int v802; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v803; // [rsp+188h] [rbp+88h]
  unsigned int v804; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v805; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v806; // [rsp+198h] [rbp+98h]
  LPVOID v807; // [rsp+1A0h] [rbp+A0h]
  LPVOID v808; // [rsp+1A8h] [rbp+A8h]
  int v809; // [rsp+1B0h] [rbp+B0h]
  int *v810; // [rsp+1B8h] [rbp+B8h] BYREF
  int v811; // [rsp+1C0h] [rbp+C0h]
  LPVOID lpMem; // [rsp+1C8h] [rbp+C8h]
  int v813; // [rsp+1D0h] [rbp+D0h]
  int v814; // [rsp+1D4h] [rbp+D4h]
  int v815; // [rsp+1D8h] [rbp+D8h]
  int v816; // [rsp+1DCh] [rbp+DCh]
  int v817; // [rsp+1E0h] [rbp+E0h]
  LPVOID v818; // [rsp+1E8h] [rbp+E8h]
  int v819; // [rsp+1F0h] [rbp+F0h]
  int v820; // [rsp+1F4h] [rbp+F4h]
  int v821; // [rsp+1F8h] [rbp+F8h]
  int v822; // [rsp+1FCh] [rbp+FCh]
  unsigned int v823; // [rsp+200h] [rbp+100h]
  int v824; // [rsp+204h] [rbp+104h]
  int v825; // [rsp+208h] [rbp+108h]
  int v826; // [rsp+20Ch] [rbp+10Ch]
  int v827; // [rsp+210h] [rbp+110h]
  int v828; // [rsp+214h] [rbp+114h]
  unsigned int v829; // [rsp+218h] [rbp+118h]
  int v830; // [rsp+21Ch] [rbp+11Ch]
  int v831; // [rsp+220h] [rbp+120h]
  unsigned int v832; // [rsp+224h] [rbp+124h]
  size_t Size; // [rsp+228h] [rbp+128h]
  void *v834; // [rsp+230h] [rbp+130h]
  size_t v835; // [rsp+238h] [rbp+138h]
  size_t v836; // [rsp+240h] [rbp+140h]
  unsigned __int64 v837; // [rsp+248h] [rbp+148h] BYREF
  unsigned __int64 v838; // [rsp+250h] [rbp+150h] BYREF
  unsigned __int64 v839; // [rsp+258h] [rbp+158h]
  unsigned __int64 v840; // [rsp+260h] [rbp+160h]
  unsigned __int64 v841; // [rsp+268h] [rbp+168h]
  unsigned __int64 v842; // [rsp+270h] [rbp+170h]
  size_t v843; // [rsp+278h] [rbp+178h]
  unsigned __int64 v844; // [rsp+280h] [rbp+180h]
  int v845; // [rsp+288h] [rbp+188h]
  unsigned __int64 v846; // [rsp+290h] [rbp+190h]
  __int64 *v847; // [rsp+298h] [rbp+198h]
  char *v848; // [rsp+2A0h] [rbp+1A0h]
  _OWORD *v849; // [rsp+2A8h] [rbp+1A8h]
  __int64 *v850; // [rsp+2B0h] [rbp+1B0h]
  SIZE_T v851; // [rsp+2B8h] [rbp+1B8h]
  __int64 v852; // [rsp+2C0h] [rbp+1C0h]
  HMODULE phModule; // [rsp+2C8h] [rbp+1C8h] BYREF
  _OWORD *v854; // [rsp+2D0h] [rbp+1D0h]
  int *v855; // [rsp+2D8h] [rbp+1D8h]
  __int64 v856; // [rsp+2E0h] [rbp+1E0h]
  _DWORD *v857; // [rsp+2E8h] [rbp+1E8h]
  SIZE_T v858; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v859; // [rsp+2F8h] [rbp+1F8h]
  SIZE_T v860; // [rsp+300h] [rbp+200h]
  __int64 v861; // [rsp+308h] [rbp+208h]
  HMODULE hModule; // [rsp+310h] [rbp+210h] BYREF
  void *v863; // [rsp+318h] [rbp+218h]
  void *v864; // [rsp+320h] [rbp+220h]
  __int64 v865; // [rsp+328h] [rbp+228h]
  SIZE_T v866; // [rsp+330h] [rbp+230h]
  __int64 v867; // [rsp+338h] [rbp+238h]
  _QWORD *v868; // [rsp+340h] [rbp+240h]
  void *Src; // [rsp+348h] [rbp+248h]
  _DWORD *v870; // [rsp+350h] [rbp+250h]
  void *v871; // [rsp+358h] [rbp+258h]
  int v872; // [rsp+360h] [rbp+260h]
  unsigned int v873; // [rsp+364h] [rbp+264h]
  char *v874; // [rsp+368h] [rbp+268h]
  SIZE_T v875; // [rsp+370h] [rbp+270h]
  _QWORD v876[2]; // [rsp+378h] [rbp+278h] BYREF
  int v877; // [rsp+388h] [rbp+288h]
  unsigned int v878; // [rsp+38Ch] [rbp+28Ch]
  int v879; // [rsp+390h] [rbp+290h]
  _QWORD v880[2]; // [rsp+398h] [rbp+298h] BYREF
  int v881; // [rsp+3A8h] [rbp+2A8h]
  unsigned int v882; // [rsp+3ACh] [rbp+2ACh]
  int v883; // [rsp+3B0h] [rbp+2B0h]
  int *v884; // [rsp+3B8h] [rbp+2B8h]
  _QWORD *v885; // [rsp+3C0h] [rbp+2C0h]
  __int64 v886; // [rsp+3C8h] [rbp+2C8h]
  SIZE_T dwBytes; // [rsp+420h] [rbp+320h] BYREF
  unsigned int v888; // [rsp+428h] [rbp+328h]
  int v889; // [rsp+430h] [rbp+330h]
  int v890; // [rsp+438h] [rbp+338h]

  v0 = 0;
  v810 = 0LL;
  v811 = 0;
  v800 = 0;
  v775 = 0LL;
  v779 = 0;
  v798 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v775, v1);
  v834 = v775;
  if ( !v775 )
  {
    v6 = -2147024882;
    goto LABEL_1018;
  }
  v749 = 0uLL;
  v2 = 0LL;
  v771 = 0uLL;
  v3 = 0LL;
  Src = &unk_180713620;
  v801 = 0;
  v773 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v774 = -1;
  v6 = -1073741801;
  v7 = v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v8 = (unsigned int)Size;
    v2 = v7;
    *(_QWORD *)SecuritySet = v7;
    v836 = 8LL;
    v871 = &unk_1807136C0;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v3 = 0LL;
      goto LABEL_435;
    }
    memcpy_0(v10, v871, v836);
    v12 = v836;
    v746 = v11;
    v844 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, &v748);
    v14 = v766;
    v6 = v13;
    if ( v13 >= 0 )
      v14 = (int)v748;
    v766 = v14;
    if ( v13 < 0 )
      goto LABEL_461;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v6 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_461;
    v17 = RtlUIntAdd(v16, v8, &v748);
    v6 = v17;
    if ( v17 >= 0 )
      v18 = (int)v748;
    v766 = v18;
    if ( v17 < 0 )
      goto LABEL_461;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v6 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_461;
    v21 = RtlUIntAdd(v20, v12, &v748);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = (int)v748;
    v766 = v22;
    if ( v21 < 0 )
      goto LABEL_461;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_461;
    v25 = RtlUIntAdd(v24, 8, &v748);
    v6 = v25;
    if ( v25 >= 0 )
      v26 = (int)v748;
    v766 = v26;
    if ( v25 < 0 )
      goto LABEL_461;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v6 = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_461;
    if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v28, &pcchLength) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_461;
    }
    v30 = RtlUIntAdd(v29, 2 * ((int)pcchLength + 1), &v748);
    v6 = v30;
    if ( v30 >= 0 )
      v31 = (int)v748;
    v766 = v31;
    if ( v30 < 0 )
      goto LABEL_461;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v6 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_461;
    v34 = RtlUIntAdd(v33, v33, &v748);
    v6 = v34;
    if ( v34 >= 0 )
      v35 = (int)v748;
    v766 = v35;
    if ( v34 < 0 )
      goto LABEL_461;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_461;
    v38 = RtlUIntAdd(v37, v37, &v748);
    v6 = v38;
    if ( v38 >= 0 )
      v39 = (int)v748;
    v766 = v39;
    if ( v38 < 0 )
      goto LABEL_461;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v6 = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_461;
    DWORD1(v749) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v6 = -1073741801;
      goto LABEL_461;
    }
    *((_QWORD *)&v749 + 1) = v43;
    LODWORD(v749) = 0;
    v802 = 0;
    v45 = 4;
    if ( &v802 )
    {
      v6 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v761);
      if ( v6 >= 0 )
      {
        if ( v46 + 2 > (unsigned int *)((char *)v46 + DWORD1(v749)) )
          goto LABEL_460;
        v47 = v761;
        *v46 = v45;
        *v47 = v802;
        LODWORD(v749) = v749 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_461;
    if ( !(_DWORD)v8 )
    {
      v6 = -1073741811;
      goto LABEL_50;
    }
    if ( !*((_QWORD *)&v749 + 1) )
    {
      v366 = RtlUIntAdd(v45, v8, &dwBytes);
      v44 = v783;
      v6 = v366;
      if ( v366 >= 0 )
        v44 = (unsigned int)dwBytes;
      v783 = v44;
      if ( v366 >= 0 )
      {
        v6 = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v749) = v749 + 1;
          goto LABEL_51;
        }
      }
      goto LABEL_50;
    }
    v48 = (int *)*((_QWORD *)&v749 + 1);
    v750 = *((_QWORD *)&v749 + 1);
    if ( (_DWORD)v749 )
    {
      while ( 1 )
      {
        v49 = RtlUIntAdd(4u, *v48, &dwBytes);
        v6 = v49;
        if ( v49 >= 0 )
          v51 = dwBytes;
        v783 = v51;
        if ( v49 < 0 )
          break;
        v6 = RtlULongLongAdd(v50, v51, &v750);
        if ( v6 < 0 )
          break;
        v48 = (int *)v750;
        if ( v52 + 1 >= (unsigned int)v749 )
          goto LABEL_47;
      }
LABEL_50:
      if ( v6 >= 0 )
      {
LABEL_51:
        if ( !v12 )
        {
          v6 = -1073741811;
          goto LABEL_62;
        }
        if ( !*((_QWORD *)&v749 + 1) )
        {
          v63 = 4LL;
          v367 = RtlUIntAdd(4u, v12, &dwBytes);
          v44 = v785;
          v6 = v367;
          if ( v367 >= 0 )
            v44 = (unsigned int)dwBytes;
          v785 = v44;
          if ( v367 >= 0 )
          {
            v6 = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
            if ( v6 >= 0 )
            {
              LODWORD(v749) = v749 + 1;
              goto LABEL_64;
            }
          }
LABEL_63:
          if ( v6 < 0 )
            goto LABEL_484;
LABEL_64:
          v838 = v844;
          if ( &v838 )
          {
            if ( *((_QWORD *)&v749 + 1) )
            {
              v64 = (int *)*((_QWORD *)&v749 + 1);
              v750 = *((_QWORD *)&v749 + 1);
              if ( (_DWORD)v749 )
              {
                while ( 1 )
                {
                  v65 = RtlUIntAdd(v63, *v64, &dwBytes);
                  v6 = v65;
                  if ( v65 >= 0 )
                    v67 = dwBytes;
                  v790 = v67;
                  if ( v65 < 0 )
                    break;
                  v6 = RtlULongLongAdd(v66, v67, &v750);
                  if ( v6 < 0 )
                    break;
                  v64 = (int *)v750;
                  if ( v68 + 1 >= (unsigned int)v749 )
                    goto LABEL_72;
                }
              }
              else
              {
LABEL_72:
                v6 = RtlULongLongAdd((unsigned __int64)v64, v63, &v761);
                if ( v6 >= 0 )
                {
                  if ( (unsigned __int64)(v69 + 3) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                  {
                    v6 = -1073741789;
                    goto LABEL_484;
                  }
                  v70 = v761;
                  *v69 = 8;
                  *v70 = v838;
                  LODWORD(v749) = v749 + 1;
                }
              }
            }
            else
            {
              v368 = RtlUIntAdd(v63, 8, &dwBytes);
              v44 = v790;
              v6 = v368;
              if ( v368 >= 0 )
                v44 = (unsigned int)dwBytes;
              v790 = v44;
              if ( v368 >= 0 )
              {
                v6 = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
                if ( v6 >= 0 )
                {
                  LODWORD(v749) = v749 + 1;
                  goto LABEL_76;
                }
              }
            }
          }
          else
          {
            v6 = -1073741811;
          }
          if ( v6 < 0 )
            goto LABEL_484;
LABEL_76:
          if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v44, &dwBytes) < 0 )
          {
            v6 = -1073741762;
            goto LABEL_484;
          }
          v6 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
          if ( v6 < 0 )
          {
LABEL_90:
            if ( v6 < 0 )
              goto LABEL_484;
            v794 = v779;
            if ( &v794 )
            {
              if ( *((_QWORD *)&v749 + 1) )
              {
                v80 = (int *)*((_QWORD *)&v749 + 1);
                v750 = *((_QWORD *)&v749 + 1);
                if ( (_DWORD)v749 )
                {
                  while ( 1 )
                  {
                    v81 = RtlUIntAdd(v63, *v80, &dwBytes);
                    v6 = v81;
                    if ( v81 >= 0 )
                      v83 = dwBytes;
                    v781 = v83;
                    if ( v81 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v82, v83, &v750);
                    if ( v6 < 0 )
                      break;
                    v80 = (int *)v750;
                    if ( v84 + 1 >= (unsigned int)v749 )
                      goto LABEL_99;
                  }
                }
                else
                {
LABEL_99:
                  v6 = RtlULongLongAdd((unsigned __int64)v80, v63, &v761);
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int64)(v85 + 2) > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                      goto LABEL_501;
                    v86 = v761;
                    *v85 = v63;
                    *v86 = v794;
                    LODWORD(v749) = v749 + 1;
                  }
                }
              }
              else
              {
                v371 = RtlUIntAdd(v63, v63, &dwBytes);
                v372 = v781;
                v6 = v371;
                if ( v371 >= 0 )
                  v372 = dwBytes;
                v781 = v372;
                if ( v371 >= 0 )
                {
                  v6 = RtlUIntAdd(DWORD1(v749), v372, (_DWORD *)&v749 + 1);
                  if ( v6 >= 0 )
                  {
                    LODWORD(v749) = v749 + 1;
LABEL_103:
                    v805 = v63;
                    if ( !&v805 )
                    {
                      v6 = -1073741811;
                      goto LABEL_114;
                    }
                    if ( !*((_QWORD *)&v749 + 1) )
                    {
                      v373 = RtlUIntAdd(v63, v63, &dwBytes);
                      v374 = v780;
                      v6 = v373;
                      if ( v373 >= 0 )
                        v374 = dwBytes;
                      v780 = v374;
                      if ( v373 >= 0 )
                      {
                        v6 = RtlUIntAdd(DWORD1(v749), v374, (_DWORD *)&v749 + 1);
                        if ( v6 >= 0 )
                        {
                          LODWORD(v749) = v749 + 1;
LABEL_115:
                          v94 = RtlUIntAdd(v63, v63, &dwBytes);
                          v96 = v767;
                          v6 = v94;
                          if ( v94 >= 0 )
                            v96 = dwBytes;
                          v767 = v96;
                          if ( v94 < 0 )
                            goto LABEL_509;
                          LODWORD(dwBytes) = v96;
                          v97 = RtlUIntAdd(v95, 8, &v748);
                          v99 = v98;
                          v6 = v97;
                          if ( v97 >= 0 )
                            v99 = (int)v748;
                          v767 = v99;
                          if ( v97 < 0 )
                            goto LABEL_509;
                          v6 = RtlUIntAdd(v98, v99, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_509;
                          v100 = RtlUIntAdd(v63, v63, &v748);
                          v6 = v100;
                          if ( v100 >= 0 )
                            v101 = (int)v748;
                          v767 = v101;
                          if ( v100 < 0 )
                            goto LABEL_509;
                          v6 = RtlUIntAdd(dwBytes, v101, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_509;
                          v102 = RtlUIntAdd(v63, v63, &v748);
                          v6 = v102;
                          if ( v102 >= 0 )
                            v103 = (int)v748;
                          v767 = v103;
                          if ( v102 < 0 )
                            goto LABEL_509;
                          v6 = RtlUIntAdd(dwBytes, v103, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_509;
                          v104 = RtlUIntAdd(v63, v63, &v748);
                          v6 = v104;
                          if ( v104 >= 0 )
                            v105 = (int)v748;
                          v767 = v105;
                          if ( v104 < 0 )
                            goto LABEL_509;
                          v6 = RtlUIntAdd(dwBytes, v105, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_509;
                          v106 = RtlUIntAdd(v63, v63, &v748);
                          v6 = v106;
                          if ( v106 >= 0 )
                            v107 = (int)v748;
                          v767 = v107;
                          if ( v106 < 0 )
                          {
LABEL_509:
                            v108 = dwBytes;
                          }
                          else
                          {
                            v6 = RtlUIntAdd(dwBytes, v107, &dwBytes);
                            v108 = dwBytes;
                            if ( v6 >= 0 )
                              v108 = dwBytes;
                          }
                          LODWORD(v759) = v108;
                          if ( v6 >= 0 )
                          {
                            v109 = 0LL;
                            v110 = 0LL;
                            v776 = 0LL;
                            v111 = 0LL;
                            v807 = 0LL;
                            v112 = 0;
                            pcchLength = 0LL;
                            v756 = 0;
                            v750 = 0LL;
                            v763 = 0;
                            v784 = 0LL;
                            v758 = 0LL;
                            v772 = 0;
                            v840 = __rdtsc();
                            v768 = 8;
                            v114 = RtlUIntAdd(8u, SDWORD1(v749), &v768);
                            if ( v114 >= 0 )
                            {
                              v115 = (v768 + 7) & 0xFFFFFFF8;
                              if ( v115 < v768 )
                              {
                                v114 = -1073741675;
                              }
                              else
                              {
                                v768 = (v768 + 7) & 0xFFFFFFF8;
                                v116 = v115;
                                v117 = GetProcessHeap();
                                v118 = (char *)HeapAlloc(v117, 8u, v116);
                                v119 = v118;
                                if ( v118 )
                                {
                                  dwBytes = (SIZE_T)v118;
                                  *(_DWORD *)v118 = v749;
                                  v114 = RtlULongLongAdd((unsigned __int64)v118, 4LL, &dwBytes);
                                  if ( v114 >= 0 )
                                  {
                                    v120 = dwBytes;
                                    *(_DWORD *)dwBytes = DWORD1(v749);
                                    v114 = RtlULongLongAdd(v120, v113, &dwBytes);
                                    if ( v114 >= 0 )
                                    {
                                      *(_QWORD *)&v119[v768 - 8] = v840;
                                      memcpy_0((void *)dwBytes, *((const void **)&v749 + 1), DWORD1(v749));
                                      v110 = v768;
                                      v776 = v119;
                                      v119 = 0LL;
                                    }
                                  }
                                  if ( v119 )
                                  {
                                    v375 = GetProcessHeap();
                                    HeapFree(v375, 0, v119);
                                  }
                                  v109 = (unsigned __int8 *)v776;
                                }
                                else
                                {
                                  v114 = -1073741801;
                                  v109 = 0LL;
                                }
                              }
                            }
                            v6 = v114 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v847 = 0LL;
                            v121 = 0LL;
                            v865 = 0LL;
                            v849 = 0LL;
                            v867 = 0LL;
                            lpMem = 0LL;
                            v874 = 0LL;
                            if ( v109 )
                            {
                              v748 = (void *)v110;
                              if ( v110
                                && (v122 = DirectUI::HAlloc((DirectUI *)(v110 + 8), v113),
                                    v765 = v122,
                                    (v123 = v122) != 0LL) )
                              {
                                v124 = 0;
                                for ( i = 0LL; i < v110; ++i )
                                  v124 ^= v109[i];
                                v126 = -1;
                                LODWORD(dwBytes) = 0;
                                v127 = v109;
                                v890 = -1;
                                LODWORD(v764) = 0;
                                v128 = 0;
                                v129 = v122;
                                v755 = 0;
                                v130 = v110 & 7;
                                if ( (v110 & 7) != 0 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v376 = 0;
                                  LODWORD(v764) = 0;
                                  v377 = 56;
                                  do
                                  {
                                    v378 = *v127;
                                    if ( v128 >= 4 )
                                      v376 |= v378 << v377;
                                    else
                                      v112 |= v378 << (v377 - 32);
                                    ++v127;
                                    ++v128;
                                    v377 -= 8;
                                  }
                                  while ( v128 < v130 );
                                  LODWORD(v764) = v112;
                                  LODWORD(dwBytes) = v376;
                                  v379 = v376 ^ 0x90DDC3B0;
                                  v128 = v112 ^ 0xE0E72D5C;
                                  v890 = v379;
                                  v755 = v112 ^ 0xE0E72D5C;
                                  v380 = 0;
                                  if ( (v110 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v380 >= 4 )
                                      {
                                        v379 = __ROL4__(v379, 8);
                                        *v129 = v379;
                                      }
                                      else
                                      {
                                        v128 = __ROL4__(v128, 8);
                                        *v129 = v128;
                                      }
                                      ++v129;
                                      ++v380;
                                    }
                                    while ( v380 < v130 );
                                    v128 = v755;
                                    v379 = v890;
                                  }
                                  v381 = v130 - 4;
                                  if ( v130 - 4 <= 0 )
                                  {
                                    v890 = 0;
                                    v126 = 0;
                                    if ( v381 < 0 )
                                    {
                                      v128 = (unsigned int)v128 >> (-8 * v381) << (-8 * v381);
                                      v755 = v128;
                                    }
                                  }
                                  else
                                  {
                                    v126 = v379 >> (8 * (4 - v381)) << (8 * (4 - v381));
                                    v890 = v126;
                                  }
                                }
                                v131 = v110 >> 3;
                                if ( v110 >> 3 )
                                {
                                  v132 = dwBytes;
                                  v133 = v129 + 7;
                                  v134 = (int)v764;
                                  v135 = v127 + 2;
                                  do
                                  {
                                    v136 = *(v135 - 1) | (*(v135 - 2) << 8);
                                    v137 = v135[2] << 8;
                                    v138 = *v135;
                                    v135 += 8;
                                    v139 = *(v135 - 7) | ((v138 | (v136 << 8)) << 8);
                                    v140 = *(v135 - 3) | ((*(v135 - 4) | ((*(v135 - 5) | v137) << 8)) << 8);
                                    v141 = v140 ^ v126;
                                    v142 = v139 ^ (__ROR4__(v141, 5) + 18333 * __ROL4__(-1972736996 - v141, 11)) ^ v128;
                                    v143 = (47098 * (v142 ^ 0x479D)) ^ __ROR4__(v142, 1) ^ v141;
                                    v144 = __ROR4__(v143, 1) ^ (27676 * __ROL4__(v143 ^ 0x8A6A, 2)) ^ v142;
                                    v145 = (35434 * __ROL4__(v144 ^ 0xB7FA479D, 5) - (v144 >> 8)) ^ v143;
                                    v146 = (v145 >> 1) ^ (18333 * (v145 ^ 0x8A6A)) ^ v144;
                                    v147 = (v146 >> 2) ^ (47098 * __ROL4__(v146 - 18333, 5)) ^ v145;
                                    v148 = (__ROL4__(v147, 14) + 27676 * __ROL4__(v147 ^ 0xB7FA, 1)) ^ v146;
                                    v149 = v147 ^ (v148 - 35434) ^ 0xB7FA479D;
                                    v150 = (47098 * (__ROR4__(v149, 8) - 18333)) ^ v148;
                                    v151 = v150 ^ v149 ^ 0x3D902B81;
                                    v152 = __ROR4__(v151, 9) ^ (27676 * __ROR4__(-1208334435 - v151, 4)) ^ v150;
                                    v153 = ((v152 >> 13) + 35434 * __ROL4__(v152 ^ 0x479D, 6)) ^ v151;
                                    v154 = (v153 >> 15) ^ (18333 * __ROL4__(v153 - 27676, 3)) ^ (v153 + 1972718663) ^ v152;
                                    v155 = (47098 * (v154 - 27676) - (v154 >> 13)) ^ v153;
                                    v156 = __ROR4__(v155, 11) ^ (27676 * __ROR4__(-1208334435 - v155, 9)) ^ v154;
                                    v157 = (v156 + 1208299001) ^ v155;
                                    v158 = (18333 * (v157 ^ 0xB7FA) - __ROR4__(v157, 7)) ^ v156;
                                    v159 = (47098 * __ROL4__(v158 ^ 0x8A6A, 4) - __ROR4__(v158, 16)) ^ v157;
                                    v160 = (__ROR4__(v159, 4) + 27676 * __ROR4__(-1208334435 - v159, 10)) ^ v158;
                                    v161 = __ROR4__(v160, 9) ^ (35434 * __ROR4__(v160 + 1208334435, 4)) ^ v159;
                                    v162 = (18333 * __ROL4__(v161 ^ 0x8A6A6C1C, 8) - __ROL4__(v161, 2)) ^ v160;
                                    v163 = (47098 * __ROR4__(-1972736996 - v162, 11) - __ROR4__(v162, 12)) ^ v161;
                                    v164 = (v163 >> 8) ^ (27676 * (v163 ^ 0xB7FA)) ^ v162;
                                    v755 = v134 ^ v164;
                                    v134 = v139;
                                    v890 = v132 ^ v164 ^ v163 ^ 0x3D902B81;
                                    v132 = v140;
                                    *(v133 - 4) = v755;
                                    v755 = __ROR4__(v755, 8);
                                    *v133 = v890;
                                    v133 += 8;
                                    v890 = __ROR4__(v890, 8);
                                    *(v133 - 13) = v755;
                                    v755 = __ROR4__(v755, 8);
                                    *(v133 - 9) = v890;
                                    v890 = __ROR4__(v890, 8);
                                    *(v133 - 14) = v755;
                                    v755 = __ROR4__(v755, 8);
                                    *(v133 - 10) = v890;
                                    v890 = __ROR4__(v890, 8);
                                    *(v133 - 15) = v755;
                                    *(v133 - 11) = v890;
                                    v128 = __ROR4__(v755, 8);
                                    v126 = __ROR4__(v890, 8);
                                    v755 = v128;
                                    v890 = v126;
                                    --v131;
                                  }
                                  while ( v131 );
                                  v110 = (unsigned __int64)v748;
                                  v0 = 0;
                                  v123 = (char *)v765;
                                  v121 = 0LL;
                                }
                                v165 = v110 + 8;
                                *(_QWORD *)&v123[v110] = v124;
                                lpMem = v123;
                                v874 = (char *)(v110 + 8);
                                v847 = &qword_180713770;
                                v865 = 8LL;
                                v867 = 160LL;
                                v849 = xmmword_1807136D0;
                                v166 = GetProcessHeap();
                                v167 = HeapAlloc(v166, 8u, 0x30uLL);
                                v168 = v167;
                                if ( v167 )
                                {
                                  *v167 = v165;
                                  v169 = GetProcessHeap();
                                  v170 = HeapAlloc(v169, 8u, v165);
                                  if ( !v170 )
                                    goto LABEL_529;
                                  *((_QWORD *)v168 + 1) = v170;
                                  memcpy_0(v170, v123, v165);
                                  v168[4] = 160;
                                  v171 = GetProcessHeap();
                                  v172 = HeapAlloc(v171, 8u, 0xA0uLL);
                                  if ( !v172 )
                                    goto LABEL_529;
                                  *((_QWORD *)v168 + 3) = v172;
                                  *v172 = xmmword_1807136D0[0];
                                  v172[1] = xmmword_1807136D0[1];
                                  v172[2] = xmmword_1807136D0[2];
                                  v172[3] = xmmword_1807136D0[3];
                                  v172[4] = xmmword_1807136D0[4];
                                  v172[5] = xmmword_1807136D0[5];
                                  v172[6] = xmmword_1807136D0[6];
                                  v172[7] = xmmword_1807136D0[7];
                                  v172[8] = xmmword_1807136D0[8];
                                  v172[9] = xmmword_1807136D0[9];
                                  v168[8] = 8;
                                  v173 = GetProcessHeap();
                                  v174 = HeapAlloc(v173, 8u, 8uLL);
                                  if ( v174 )
                                  {
                                    *((_QWORD *)v168 + 5) = v174;
                                    v121 = v168;
                                    *v174 = qword_180713770;
                                    v175 = 0;
                                    v168 = 0LL;
                                  }
                                  else
                                  {
LABEL_529:
                                    v175 = -1073741801;
                                  }
                                  if ( v168 )
                                  {
                                    v382 = (void *)*((_QWORD *)v168 + 1);
                                    if ( v382 )
                                    {
                                      v383 = GetProcessHeap();
                                      HeapFree(v383, 0, v382);
                                      *((_QWORD *)v168 + 1) = 0LL;
                                    }
                                    v384 = (void *)*((_QWORD *)v168 + 3);
                                    if ( v384 )
                                    {
                                      v385 = GetProcessHeap();
                                      HeapFree(v385, 0, v384);
                                      *((_QWORD *)v168 + 3) = 0LL;
                                    }
                                    v386 = (void *)*((_QWORD *)v168 + 5);
                                    if ( v386 )
                                    {
                                      v387 = GetProcessHeap();
                                      HeapFree(v387, 0, v386);
                                      *((_QWORD *)v168 + 5) = 0LL;
                                    }
                                    v388 = GetProcessHeap();
                                    HeapFree(v388, 0, v168);
                                  }
                                }
                                else
                                {
                                  v175 = -1073741801;
                                }
                                v112 = v756;
                                if ( v175 >= 0 )
                                {
                                  v807 = v121;
                                  v121 = 0LL;
                                }
                              }
                              else
                              {
                                v175 = -1073741823;
                              }
                              v176 = lpMem;
                              if ( lpMem )
                              {
                                v177 = GetProcessHeap();
                                HeapFree(v177, 0, v176);
                                lpMem = 0LL;
                              }
                              if ( v121 )
                              {
                                v389 = (void *)v121[1];
                                if ( v389 )
                                {
                                  v390 = GetProcessHeap();
                                  HeapFree(v390, 0, v389);
                                  v121[1] = 0LL;
                                }
                                v391 = (void *)v121[3];
                                if ( v391 )
                                {
                                  v392 = GetProcessHeap();
                                  HeapFree(v392, 0, v391);
                                  v121[3] = 0LL;
                                }
                                v393 = (void *)v121[5];
                                if ( v393 )
                                {
                                  v394 = GetProcessHeap();
                                  HeapFree(v394, 0, v393);
                                  v121[5] = 0LL;
                                }
                                v395 = GetProcessHeap();
                                HeapFree(v395, 0, v121);
                              }
                              v111 = 0LL;
                            }
                            else
                            {
                              v175 = -1073741811;
                            }
                            v6 = v175 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v178 = (const void **)v807;
                            LODWORD(dwBytes) = 4;
                            v179 = RtlUIntAdd(4u, *(_DWORD *)v807, &dwBytes);
                            if ( v179 < 0
                              || (v179 = RtlUIntAdd(dwBytes, 4, &dwBytes), v179 < 0)
                              || (v179 = RtlUIntAdd(dwBytes, *((_DWORD *)v178 + 4), &dwBytes), v179 < 0)
                              || (v179 = RtlUIntAdd(dwBytes, 4, &dwBytes), v179 < 0) )
                            {
                              v180 = v787;
                            }
                            else
                            {
                              v179 = RtlUIntAdd(dwBytes, *((_DWORD *)v178 + 8), &dwBytes);
                              v180 = v787;
                              if ( v179 >= 0 )
                                v180 = dwBytes;
                              v787 = v180;
                            }
                            if ( v179 >= 0 )
                            {
                              v181 = v180;
                              v182 = GetProcessHeap();
                              v183 = HeapAlloc(v182, 8u, v181);
                              v184 = v183;
                              if ( v183 )
                              {
                                dwBytes = (SIZE_T)v183;
                                *v183 = *(_DWORD *)v178;
                                v179 = RtlULongLongAdd((unsigned __int64)v183, 4LL, &dwBytes);
                                if ( v179 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v178[1], *(unsigned int *)v178);
                                  v179 = RtlULongLongAdd(dwBytes, *(unsigned int *)v178, &dwBytes);
                                  if ( v179 >= 0 )
                                  {
                                    v185 = dwBytes;
                                    *(_DWORD *)dwBytes = *((_DWORD *)v178 + 4);
                                    v179 = RtlULongLongAdd(v185, 4LL, &dwBytes);
                                    if ( v179 >= 0 )
                                    {
                                      memcpy_0((void *)dwBytes, v178[3], *((unsigned int *)v178 + 4));
                                      v179 = RtlULongLongAdd(dwBytes, *((unsigned int *)v178 + 4), &dwBytes);
                                      if ( v179 >= 0 )
                                      {
                                        v186 = dwBytes;
                                        *(_DWORD *)dwBytes = *((_DWORD *)v178 + 8);
                                        v179 = RtlULongLongAdd(v186, 4LL, &dwBytes);
                                        if ( v179 >= 0 )
                                        {
                                          memcpy_0((void *)dwBytes, v178[5], *((unsigned int *)v178 + 8));
                                          v179 = RtlULongLongAdd(dwBytes, *((unsigned int *)v178 + 8), &dwBytes);
                                          if ( v179 >= 0 )
                                          {
                                            v112 = v787;
                                            v111 = v184;
                                            pcchLength = (size_t)v184;
                                            v184 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v184 )
                                {
                                  v396 = GetProcessHeap();
                                  HeapFree(v396, 0, v184);
                                }
                              }
                              else
                              {
                                v179 = -1073741801;
                              }
                            }
                            v6 = v179 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v187 = 0;
                            v851 = 0LL;
                            v824 = 0;
                            v831 = 0;
                            v866 = 0LL;
                            v778 = 8;
                            v188 = RtlUIntAdd(8u, (int)v759, &v778);
                            v6 = v188 | 0x10000000;
                            if ( v188 >= 0 )
                            {
                              v190 = (v778 + 7) & 0xFFFFFFF8;
                              if ( v190 < v778 )
                              {
                                v6 = -1073741675;
                              }
                              else
                              {
                                v804 = (v778 + 7) & 0xFFFFFFF8;
                                v191 = RtlUIntAdd(v190, v189, &v804);
                                v192 = v806;
                                v6 = v191;
                                if ( v191 >= 0 )
                                  v192 = v804;
                                v806 = v192;
                              }
                              if ( v6 < 0 )
                                goto LABEL_329;
                              if ( !*((_QWORD *)&v749 + 1) || (unsigned int)v749 <= 1 )
                                goto LABEL_548;
                              v193 = (unsigned int *)*((_QWORD *)&v749 + 1);
                              dwBytes = *((_QWORD *)&v749 + 1);
                              while ( 1 )
                              {
                                v194 = *v193;
                                v6 = RtlULongLongAdd((unsigned __int64)v193, 4LL, &dwBytes);
                                if ( v6 < 0 )
                                  break;
                                v6 = RtlULongLongAdd(dwBytes, v194, &dwBytes);
                                if ( v6 < 0 )
                                  break;
                                v193 = (unsigned int *)dwBytes;
                                if ( v195 != -1 )
                                {
                                  v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                  if ( v6 >= 0 )
                                  {
                                    v197 = dwBytes;
                                    v831 = v196;
                                    if ( !v196 )
                                      v197 = 0LL;
                                    v851 = v197;
                                  }
                                  break;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_329;
                              if ( (unsigned int)v749 > 2 )
                              {
                                v198 = (unsigned int *)*((_QWORD *)&v749 + 1);
                                dwBytes = *((_QWORD *)&v749 + 1);
                                while ( 1 )
                                {
                                  v199 = *v198;
                                  v6 = RtlULongLongAdd((unsigned __int64)v198, 4LL, &dwBytes);
                                  if ( v6 < 0 )
                                    break;
                                  v6 = RtlULongLongAdd(dwBytes, v199, &dwBytes);
                                  if ( v6 < 0 )
                                    break;
                                  v198 = (unsigned int *)dwBytes;
                                  if ( (unsigned int)(v201 + 1) >= 2 )
                                  {
                                    v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                    if ( v6 >= 0 )
                                    {
                                      v203 = dwBytes;
                                      v187 = v202;
                                      if ( !v202 )
                                        v203 = 0LL;
                                      v824 = v202;
                                      v866 = v203;
                                    }
                                    break;
                                  }
                                }
                                if ( v6 < 0 )
                                  goto LABEL_329;
                                LODWORD(dwBytes) = 4;
                                v6 = RtlUIntAdd(4u, v200, &dwBytes);
                                if ( v6 < 0
                                  || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0)
                                  || (v6 = RtlUIntAdd(dwBytes, v204, &dwBytes), v6 < 0)
                                  || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                                {
                                  v205 = v803;
                                }
                                else
                                {
                                  v6 = RtlUIntAdd(dwBytes, v187, &dwBytes);
                                  v205 = v803;
                                  if ( v6 >= 0 )
                                    v205 = dwBytes;
                                  v803 = v205;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_329;
                                if ( v205 > 0x400000 )
                                {
                                  v6 = -2147418113;
                                  goto LABEL_329;
                                }
                                v763 = v205;
                              }
                              else
                              {
LABEL_548:
                                v6 = -1073741811;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v206 = v763;
                            v207 = 0;
                            v208 = GetProcessHeap();
                            v209 = (unsigned int *)HeapAlloc(v208, 8u, v206);
                            if ( v209 )
                            {
                              v210 = v209;
                              v750 = (SIZE_T)v209;
                            }
                            else
                            {
                              v207 = -1073741801;
                              v210 = 0LL;
                            }
                            v6 = v207 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_329;
                            if ( !v111 || !v210 )
                            {
                              v6 = -2147024809;
                              goto LABEL_329;
                            }
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v882 = v763;
                              v880[0] = v111;
                              v881 = v112;
                              v880[1] = v210;
                              v883 = 0;
                              v212 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v880);
                              v213 = v763;
                              v6 = v212 | 0x10000000;
                              if ( v212 >= 0 )
                                v213 = v882;
                              v763 = v213;
                            }
                            else
                            {
                              LastError = GetLastError();
                              v6 = LastError;
                              if ( LastError > 0 )
                                v6 = (unsigned __int16)LastError | 0x80070000;
                              if ( v6 >= 0 )
                                v6 = -2147467259;
                              v213 = v763;
                            }
                            if ( v6 == -805306333 )
                            {
                              v6 = -2147024774;
                              goto LABEL_329;
                            }
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v214 = 0LL;
                            if ( (unsigned int)v213 < 4 )
                              goto LABEL_560;
                            v215 = *v210;
                            v216 = v210 + 1;
                            if ( v210 + 1 >= v210 )
                            {
                              if ( (int)v213 - 4 < (unsigned int)v215 )
                                goto LABEL_560;
                              v217 = (unsigned int *)((char *)v216 + v215);
                              if ( (unsigned int *)((char *)v216 + v215) >= v216 && (unsigned int)v215 < 0xFFFFFFFC )
                              {
                                if ( (unsigned int)(v213 - (v215 + 4)) < 4 )
                                  goto LABEL_560;
                                v218 = *v217;
                                v219 = v217 + 1;
                                v765 = v217 + 1;
                                if ( v217 + 1 >= v217 )
                                {
                                  v220 = v215 + 8;
                                  if ( (int)v215 + 8 >= (unsigned int)(v215 + 4) )
                                  {
                                    if ( (unsigned int)v213 - v220 < (unsigned int)v218 )
                                      goto LABEL_560;
                                    v221 = (unsigned int *)((char *)v219 + v218);
                                    if ( (unsigned int *)((char *)v219 + v218) >= v219 )
                                    {
                                      v222 = v218 + v220;
                                      if ( (unsigned int)v218 + v220 >= v220 )
                                      {
                                        if ( (unsigned int)v213 - v222 < 4 )
                                          goto LABEL_560;
                                        v223 = *v221;
                                        v759 = v221 + 1;
                                        if ( v221 + 1 >= v221 )
                                        {
                                          v224 = v222 + 4;
                                          if ( v222 + 4 >= v222 )
                                          {
                                            if ( (unsigned int)v213 - v224 < (unsigned int)v223 )
                                              goto LABEL_560;
                                            if ( (unsigned int)v223 + v224 >= v224 )
                                            {
                                              if ( (_DWORD)v213 == (_DWORD)v223 + v224
                                                && (unsigned int)(v215 + v223 + v218) + 12LL == (unsigned int)v213 )
                                              {
                                                v225 = GetProcessHeap();
                                                v226 = HeapAlloc(v225, 8u, 0x30uLL);
                                                if ( !v226 )
                                                {
                                                  v227 = -1073741801;
LABEL_272:
                                                  if ( v227 >= 0 )
                                                  {
                                                    v784 = v214;
                                                    v214 = 0LL;
                                                  }
                                                  if ( v214 )
                                                  {
                                                    v405 = (void *)v214[1];
                                                    if ( v405 )
                                                    {
                                                      v406 = GetProcessHeap();
                                                      HeapFree(v406, 0, v405);
                                                      v214[1] = 0LL;
                                                    }
                                                    v407 = (void *)v214[3];
                                                    if ( v407 )
                                                    {
                                                      v408 = GetProcessHeap();
                                                      HeapFree(v408, 0, v407);
                                                      v214[3] = 0LL;
                                                    }
                                                    v409 = (void *)v214[5];
                                                    if ( v409 )
                                                    {
                                                      v410 = GetProcessHeap();
                                                      HeapFree(v410, 0, v409);
                                                      v214[5] = 0LL;
                                                    }
                                                    v411 = GetProcessHeap();
                                                    HeapFree(v411, 0, v214);
                                                  }
LABEL_275:
                                                  v6 = v227 | 0x10000000;
                                                  if ( v6 < 0 )
                                                    goto LABEL_329;
                                                  v236 = 0;
                                                  v792 = 0LL;
                                                  v237 = 0;
                                                  v842 = 0LL;
                                                  if ( !v784
                                                    || (v238 = (unsigned __int8 *)*((_QWORD *)v784 + 1),
                                                        (v760 = (unsigned __int64)v238) == 0)
                                                    || !*(_DWORD *)v784 )
                                                  {
                                                    v237 = -1073741811;
                                                    goto LABEL_297;
                                                  }
                                                  v239 = *(unsigned int *)v784 - 8LL;
                                                  v765 = (void *)v239;
                                                  v240 = DirectUI::HAlloc((DirectUI *)v239, v213);
                                                  v759 = v240;
                                                  v242 = (DirectUI *)v240;
                                                  if ( !v240 )
                                                  {
                                                    v282 = v792;
                                                    goto LABEL_599;
                                                  }
                                                  v752 = 0;
                                                  v243 = v238;
                                                  LOBYTE(v241) = 0;
                                                  v244 = v240;
                                                  v245 = 0;
                                                  v246 = v239 & 7;
                                                  if ( (v239 & 7) != 0 )
                                                  {
                                                    v888 = -1;
                                                    v412 = 0;
                                                    LODWORD(v764) = 0;
                                                    v756 = 0;
                                                    v413 = 56;
                                                    do
                                                    {
                                                      v414 = *v243;
                                                      if ( v236 >= 4 )
                                                        v412 |= v414 << v413;
                                                      else
                                                        v245 |= v414 << (v413 - 32);
                                                      ++v243;
                                                      ++v236;
                                                      v413 -= 8;
                                                    }
                                                    while ( v236 < v246 );
                                                    v756 = v245;
                                                    LODWORD(v764) = v412;
                                                    v245 ^= 0x9612A092;
                                                    v415 = v412 ^ 0xEDC2E29B;
                                                    v752 = v245;
                                                    v888 = v412 ^ 0xEDC2E29B;
                                                    v416 = 0;
                                                    if ( (v239 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v416 >= 4 )
                                                        {
                                                          v415 = __ROL4__(v415, 8);
                                                          *v244 = v415;
                                                        }
                                                        else
                                                        {
                                                          v245 = __ROL4__(v245, 8);
                                                          *v244 = v245;
                                                        }
                                                        ++v244;
                                                        ++v416;
                                                      }
                                                      while ( v416 < v246 );
                                                      v245 = v752;
                                                      v415 = v888;
                                                    }
                                                    v417 = v246 - 4;
                                                    if ( v246 - 4 <= 0 )
                                                    {
                                                      v236 = 0;
                                                      v888 = 0;
                                                      if ( v417 < 0 )
                                                      {
                                                        v245 = v245 >> (-8 * v417) << (-8 * v417);
                                                        v752 = v245;
                                                      }
LABEL_283:
                                                      v247 = v239 >> 3;
                                                      if ( v239 >> 3 )
                                                      {
                                                        LODWORD(v241) = (_DWORD)v764;
                                                        v248 = v244 + 7;
                                                        v249 = v756;
                                                        v250 = v243 + 2;
                                                        do
                                                        {
                                                          v251 = *(v250 - 1) | (*(v250 - 2) << 8);
                                                          v252 = v250[2] << 8;
                                                          v253 = *v250;
                                                          v250 += 8;
                                                          v254 = *(v250 - 7) | ((v253 | (v251 << 8)) << 8);
                                                          v255 = v254 ^ v245;
                                                          v256 = *(v250 - 3) | ((*(v250 - 4) | ((*(v250 - 5) | v252) << 8)) << 8);
                                                          v257 = v255 ^ v256 ^ v236 ^ 0xA1FA10AF;
                                                          v258 = (__ROL4__(v257, 10)
                                                                + 3869 * __ROL4__(v257 + 1510006862, 5)) ^ v255;
                                                          v259 = (42495 * __ROR4__(v258 + 67440413, 9)
                                                                - __ROL4__(v258, 2)) ^ v257;
                                                          v260 = (8114 * (v259 - 3869) - (v259 >> 13)) ^ v258;
                                                          v261 = (1029 * __ROL4__(v260 ^ 0xA5FF, 6) - __ROL4__(v260, 2)) ^ v259;
                                                          v262 = (67440413 - (v261 ^ 0xA5FF1FB2)) ^ v260;
                                                          v263 = (42495 * (v262 ^ 0xF1D)) ^ __ROR4__(v262, 6) ^ v261;
                                                          v264 = (__ROL4__(v263, 2)
                                                                + 8114 * __ROR4__(v263 + 67440413, 15)) ^ v262;
                                                          v265 = (1029 * __ROR4__(v264 + 1510006862, 14)
                                                                - __ROL4__(v264, 8)) ^ v263;
                                                          v266 = __ROR4__(v265, 10) ^ (3869
                                                                                     * __ROR4__(v265 ^ 0xA5FF1FB2, 12)) ^ v264;
                                                          v267 = (v266 >> 10) ^ (42495 * (v266 ^ 0x405)) ^ v265;
                                                          v268 = (1029 * (__ROR4__(~v267, 5) + 8114)) ^ v266;
                                                          v269 = v268 ^ v267 ^ 0xA1FA10AF;
                                                          v270 = (__ROR4__(v269, 16)
                                                                + 3869 * __ROL4__(v269 - 1510006862, 13)) ^ v268;
                                                          v271 = (42495 * __ROR4__(v270 - 67440413, 6)
                                                                - __ROR4__(v270, 4)) ^ v269;
                                                          v272 = (8114 * __ROR4__(67440413 - v271, 8)
                                                                - __ROR4__(v271, 10)) ^ v270;
                                                          v273 = (1029 * (v272 ^ 0x1FB2) + __ROR4__(v272, 11)) ^ v271;
                                                          v274 = v272 ^ (v273 - 3869) ^ 0xA5FF1FB2;
                                                          v275 = (42495 * (v272 ^ (v273 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v274, 7) ^ v273;
                                                          v276 = ((v275 >> 5) + 8114 * (v275 ^ 0xA5FF)) ^ v274;
                                                          v277 = (1029 * (v276 ^ 0xF1D) - __ROR4__(v276, 11)) ^ v275;
                                                          v278 = (__ROL4__(v277, 2)
                                                                + 3869 * __ROR4__(v277 + 1510006862, 9)) ^ v276;
                                                          v279 = (v278 >> 14) ^ (42495 * (v278 ^ 0xF1D)) ^ v277;
                                                          v888 = (unsigned int)v241 ^ v279;
                                                          v241 = (void *)v256;
                                                          v280 = v249 ^ (8114 * __ROL4__(v279 ^ 0x4050F1D, 5)
                                                                       - (v279 >> 2));
                                                          v249 = v254;
                                                          v752 = v280 ^ v278;
                                                          *(v248 - 4) = v280 ^ v278;
                                                          v752 = __ROR4__(v752, 8);
                                                          *v248 = v888;
                                                          v248 += 8;
                                                          v888 = __ROR4__(v888, 8);
                                                          *(v248 - 13) = v752;
                                                          v752 = __ROR4__(v752, 8);
                                                          *(v248 - 9) = v888;
                                                          v888 = __ROR4__(v888, 8);
                                                          *(v248 - 14) = v752;
                                                          v752 = __ROR4__(v752, 8);
                                                          *(v248 - 10) = v888;
                                                          v888 = __ROR4__(v888, 8);
                                                          *(v248 - 15) = v752;
                                                          *(v248 - 11) = v888;
                                                          v245 = __ROR4__(v752, 8);
                                                          v236 = __ROR4__(v888, 8);
                                                          v752 = v245;
                                                          v888 = v236;
                                                          --v247;
                                                        }
                                                        while ( v247 );
                                                        v239 = (unsigned __int64)v765;
                                                        LOBYTE(v241) = 0;
                                                        v242 = (DirectUI *)v759;
                                                        v0 = 0;
                                                      }
                                                      for ( j = 0LL; j < v239; ++j )
                                                        LOBYTE(v241) = *((_BYTE *)v242 + j) ^ (unsigned __int8)v241;
                                                      if ( (unsigned __int8)v241 == *(_QWORD *)(v239 + v760) )
                                                      {
                                                        v282 = v242;
                                                        v842 = v239;
                                                        v792 = v242;
                                                        v242 = 0LL;
                                                        v283 = 0;
                                                      }
                                                      else
                                                      {
                                                        v282 = v792;
                                                        v283 = -1073425151;
                                                      }
                                                      if ( v242 )
                                                      {
                                                        DirectUI::HFree(v242, v241);
                                                        v282 = v792;
                                                      }
                                                      if ( v283 >= 0 )
                                                      {
                                                        v758 = v282;
                                                        v282 = 0LL;
                                                        v792 = 0LL;
                                                        v772 = v842;
                                                        goto LABEL_295;
                                                      }
LABEL_599:
                                                      v237 = -1073741823;
LABEL_295:
                                                      if ( v282 )
                                                      {
                                                        v418 = GetProcessHeap();
                                                        HeapFree(v418, 0, v282);
                                                        v792 = 0LL;
                                                      }
LABEL_297:
                                                      v6 = v237 | 0x10000000;
                                                      if ( v6 >= 0 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v759 = v758;
                                                        if ( v772 >= 4 )
                                                        {
                                                          LODWORD(v748) = *(_DWORD *)v758;
                                                          v285 = RtlULongLongAdd((unsigned __int64)v758, 4LL, &v759);
                                                          if ( v285 < 0 )
                                                            goto LABEL_328;
                                                          v285 = RtlUIntAdd(0, v284, &dwBytes);
                                                          if ( v285 < 0 )
                                                            goto LABEL_328;
                                                          if ( v772 - (unsigned int)dwBytes >= v287 )
                                                          {
                                                            v288 = *(unsigned int *)v759;
                                                            v285 = RtlULongLongAdd((unsigned __int64)v759, v286, &v759);
                                                            if ( v285 < 0 )
                                                              goto LABEL_328;
                                                            v285 = RtlUIntAdd(dwBytes, v289, &dwBytes);
                                                            if ( v285 < 0 )
                                                              goto LABEL_328;
                                                            if ( v772 - (unsigned int)dwBytes >= (unsigned int)v288 )
                                                            {
                                                              v285 = RtlUIntAdd(dwBytes, v288, &dwBytes);
                                                              if ( v285 < 0 )
                                                                goto LABEL_328;
                                                              v291 = v759;
                                                              if ( v290 + (unsigned __int64)v772 >= (unsigned __int64)v759 + v288
                                                                && v772 + v290 - v288 - (unsigned __int64)v759 < 8 )
                                                              {
                                                                v292 = 0LL;
                                                                v285 = 0;
                                                                v293 = 0;
                                                                if ( !v759 )
                                                                  goto LABEL_320;
                                                                v285 = RtlULongLongAdd(
                                                                         (unsigned __int64)v759,
                                                                         (unsigned int)v288,
                                                                         &dwBytes);
                                                                if ( v285 < 0 )
                                                                  goto LABEL_326;
                                                                v295 = dwBytes;
                                                                if ( (unsigned __int64)v291 < dwBytes )
                                                                {
                                                                  do
                                                                  {
                                                                    v285 = RtlULongLongAdd(
                                                                             (unsigned __int64)v294,
                                                                             4LL,
                                                                             &v760);
                                                                    if ( v285 < 0 )
                                                                      goto LABEL_326;
                                                                    if ( v760 > v297 )
                                                                      goto LABEL_600;
                                                                    v298 = RtlUIntAdd(4u, *v296, &dwBytes);
                                                                    v285 = v298;
                                                                    if ( v298 >= 0 )
                                                                      v300 = dwBytes;
                                                                    v823 = v300;
                                                                    if ( v298 < 0 )
                                                                      goto LABEL_326;
                                                                    v285 = RtlULongLongAdd(v299, v300, &v765);
                                                                    if ( v285 < 0 )
                                                                      goto LABEL_326;
                                                                    v294 = v765;
                                                                    if ( (unsigned __int64)v765 > v295 )
                                                                      goto LABEL_600;
                                                                    ++v293;
                                                                  }
                                                                  while ( (unsigned __int64)v765 < v295 );
                                                                }
                                                                if ( v294 == (void *)v295 )
                                                                {
LABEL_320:
                                                                  if ( (_DWORD)v288 )
                                                                  {
                                                                    v301 = GetProcessHeap();
                                                                    v292 = HeapAlloc(v301, 8u, v288);
                                                                    if ( !v292 )
                                                                    {
                                                                      v285 = -1073741801;
                                                                      goto LABEL_326;
                                                                    }
                                                                    v285 = 0;
                                                                  }
                                                                  if ( v291 )
                                                                    memcpy_0(v292, v291, v288);
                                                                  *((_QWORD *)&v771 + 1) = v292;
                                                                  *(_QWORD *)&v771 = __PAIR64__(v288, v293);
LABEL_326:
                                                                  if ( v285 < 0 || (_DWORD)v748 == (_DWORD)v771 )
                                                                    goto LABEL_328;
                                                                  goto LABEL_602;
                                                                }
LABEL_600:
                                                                v285 = -1073741811;
LABEL_328:
                                                                v6 = v285 | 0x10000000;
                                                                goto LABEL_329;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_602:
                                                        v285 = -1073741762;
                                                        goto LABEL_328;
                                                      }
LABEL_329:
                                                      v302 = v776;
                                                      if ( v776 )
                                                      {
                                                        v303 = GetProcessHeap();
                                                        HeapFree(v303, 0, v302);
                                                      }
                                                      v304 = v807;
                                                      if ( v807 )
                                                      {
                                                        v305 = (void *)*((_QWORD *)v807 + 1);
                                                        if ( v305 )
                                                        {
                                                          v306 = GetProcessHeap();
                                                          HeapFree(v306, 0, v305);
                                                          v304[1] = 0LL;
                                                        }
                                                        v307 = (void *)v304[3];
                                                        if ( v307 )
                                                        {
                                                          v308 = GetProcessHeap();
                                                          HeapFree(v308, 0, v307);
                                                          v304[3] = 0LL;
                                                        }
                                                        v309 = (void *)v304[5];
                                                        if ( v309 )
                                                        {
                                                          v310 = GetProcessHeap();
                                                          HeapFree(v310, 0, v309);
                                                          v304[5] = 0LL;
                                                        }
                                                        v311 = GetProcessHeap();
                                                        HeapFree(v311, 0, v304);
                                                        v807 = 0LL;
                                                      }
                                                      v312 = (void *)pcchLength;
                                                      if ( pcchLength )
                                                      {
                                                        v313 = GetProcessHeap();
                                                        HeapFree(v313, 0, v312);
                                                      }
                                                      v314 = (void *)v750;
                                                      if ( v750 )
                                                      {
                                                        v315 = GetProcessHeap();
                                                        HeapFree(v315, 0, v314);
                                                      }
                                                      v316 = v784;
                                                      if ( v784 )
                                                      {
                                                        v317 = (void *)*((_QWORD *)v784 + 1);
                                                        if ( v317 )
                                                        {
                                                          v318 = GetProcessHeap();
                                                          HeapFree(v318, 0, v317);
                                                          v316[1] = 0LL;
                                                        }
                                                        v319 = (void *)v316[3];
                                                        if ( v319 )
                                                        {
                                                          v320 = GetProcessHeap();
                                                          HeapFree(v320, 0, v319);
                                                          v316[3] = 0LL;
                                                        }
                                                        v321 = (void *)v316[5];
                                                        if ( v321 )
                                                        {
                                                          v322 = GetProcessHeap();
                                                          HeapFree(v322, 0, v321);
                                                          v316[5] = 0LL;
                                                        }
                                                        v323 = GetProcessHeap();
                                                        HeapFree(v323, 0, v316);
                                                      }
                                                      v324 = v758;
                                                      if ( v758 )
                                                      {
                                                        v325 = GetProcessHeap();
                                                        HeapFree(v325, 0, v324);
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( !(_DWORD)v771 )
                                                        goto LABEL_603;
                                                      if ( *((_QWORD *)&v771 + 1) )
                                                      {
                                                        dwBytes = *((_QWORD *)&v771 + 1);
                                                        v6 = RtlULongLongAdd(
                                                               *((unsigned __int64 *)&v771 + 1),
                                                               4LL,
                                                               &dwBytes);
                                                        if ( v6 < 0 )
                                                        {
                                                          v326 = v815;
                                                          v327 = v855;
                                                        }
                                                        else
                                                        {
                                                          v327 = (int *)dwBytes;
                                                          v815 = v326;
                                                          if ( !v326 )
                                                            v327 = 0LL;
                                                          v855 = v327;
                                                        }
                                                        if ( v6 < 0 )
                                                          goto LABEL_434;
                                                        if ( v326 != 4 )
                                                          goto LABEL_606;
                                                        v773 = *v327;
                                                      }
                                                      else
                                                      {
                                                        v6 = -1073741811;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      v6 = v773;
                                                      if ( v773 == -805306333 )
                                                        v6 = -2147024774;
                                                      v773 = v6;
                                                      if ( v6 != -2147024774 && v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( (_DWORD)v771 != 6 )
                                                      {
LABEL_603:
                                                        v6 = -1073425151;
                                                        goto LABEL_434;
                                                      }
                                                      if ( *((_QWORD *)&v771 + 1) )
                                                      {
                                                        v328 = *((_QWORD *)&v771 + 1);
                                                        dwBytes = *((_QWORD *)&v771 + 1);
                                                        do
                                                        {
                                                          v6 = RtlULongLongAdd(v328, 4LL, &dwBytes);
                                                          if ( v6 < 0 )
                                                            goto LABEL_608;
                                                          v6 = RtlULongLongAdd(dwBytes, v329, &dwBytes);
                                                          if ( v6 < 0 )
                                                            goto LABEL_608;
                                                          v328 = dwBytes;
                                                        }
                                                        while ( v330 == -1 );
                                                        v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                        if ( v6 < 0 )
                                                        {
LABEL_608:
                                                          v331 = v809;
                                                          v332 = v868;
                                                          goto LABEL_378;
                                                        }
                                                        v332 = (_QWORD *)dwBytes;
                                                        v809 = v331;
                                                        if ( !v331 )
                                                          v332 = 0LL;
                                                        v868 = v332;
LABEL_378:
                                                        if ( v6 < 0 )
                                                          goto LABEL_434;
                                                        if ( v331 != 8 )
                                                          goto LABEL_606;
                                                        v861 = *v332;
                                                      }
                                                      else
                                                      {
                                                        v6 = -1073741811;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( *((_QWORD *)&v771 + 1) )
                                                      {
                                                        v333 = *((_QWORD *)&v771 + 1);
                                                        dwBytes = *((_QWORD *)&v771 + 1);
                                                        do
                                                        {
                                                          v6 = RtlULongLongAdd(v333, 4LL, &dwBytes);
                                                          if ( v6 < 0 )
                                                            goto LABEL_610;
                                                          v6 = RtlULongLongAdd(dwBytes, v334, &dwBytes);
                                                          if ( v6 < 0 )
                                                            goto LABEL_610;
                                                          v333 = dwBytes;
                                                        }
                                                        while ( (unsigned int)(v335 + 1) < 2 );
                                                        v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                        if ( v6 < 0 )
                                                        {
LABEL_610:
                                                          v336 = v817;
                                                          v337 = v857;
                                                          goto LABEL_391;
                                                        }
                                                        v337 = (_DWORD *)dwBytes;
                                                        v817 = v336;
                                                        if ( !v336 )
                                                          v337 = 0LL;
                                                        v857 = v337;
LABEL_391:
                                                        if ( v6 < 0 )
                                                          goto LABEL_434;
                                                        if ( v336 != 4 )
                                                          goto LABEL_606;
                                                        v827 = *v337;
                                                      }
                                                      else
                                                      {
                                                        v6 = -1073741811;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( !*((_QWORD *)&v771 + 1) )
                                                      {
                                                        v6 = -1073741811;
                                                        goto LABEL_434;
                                                      }
                                                      v338 = *((_QWORD *)&v771 + 1);
                                                      dwBytes = *((_QWORD *)&v771 + 1);
                                                      while ( 1 )
                                                      {
                                                        v6 = RtlULongLongAdd(v338, 4LL, &dwBytes);
                                                        if ( v6 < 0 )
                                                          break;
                                                        v6 = RtlULongLongAdd(dwBytes, v339, &dwBytes);
                                                        if ( v6 < 0 )
                                                          break;
                                                        v338 = dwBytes;
                                                        if ( (unsigned int)(v340 + 1) >= 3 )
                                                        {
                                                          v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                          if ( v6 >= 0 )
                                                          {
                                                            v342 = dwBytes;
                                                            v825 = v341;
                                                            if ( !v341 )
                                                              v342 = 0LL;
                                                            v875 = v342;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      v343 = (unsigned int *)*((_QWORD *)&v771 + 1);
                                                      dwBytes = *((_QWORD *)&v771 + 1);
                                                      do
                                                      {
                                                        v344 = *v343;
                                                        v6 = RtlULongLongAdd((unsigned __int64)v343, 4LL, &dwBytes);
                                                        if ( v6 < 0 )
                                                          goto LABEL_613;
                                                        v6 = RtlULongLongAdd(dwBytes, v344, &dwBytes);
                                                        if ( v6 < 0 )
                                                          goto LABEL_613;
                                                        v343 = (unsigned int *)dwBytes;
                                                      }
                                                      while ( (unsigned int)(v345 + 1) < 4 );
                                                      v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                      {
LABEL_613:
                                                        v346 = v819;
                                                        v347 = v859;
                                                        goto LABEL_413;
                                                      }
                                                      v347 = (unsigned int *)dwBytes;
                                                      v819 = v346;
                                                      if ( !v346 )
                                                        v347 = 0LL;
                                                      v859 = v347;
LABEL_413:
                                                      if ( v6 < 0 )
                                                      {
                                                        v348 = v829;
                                                      }
                                                      else
                                                      {
                                                        if ( v346 != 4 )
                                                          goto LABEL_606;
                                                        v348 = *v347;
                                                        v829 = *v347;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      v349 = (unsigned int *)*((_QWORD *)&v771 + 1);
                                                      dwBytes = *((_QWORD *)&v771 + 1);
                                                      do
                                                      {
                                                        v350 = *v349;
                                                        v6 = RtlULongLongAdd((unsigned __int64)v349, 4LL, &dwBytes);
                                                        if ( v6 < 0 )
                                                          goto LABEL_615;
                                                        v6 = RtlULongLongAdd(dwBytes, v350, &dwBytes);
                                                        if ( v6 < 0 )
                                                          goto LABEL_615;
                                                        v349 = (unsigned int *)dwBytes;
                                                      }
                                                      while ( (unsigned int)(v353 + 1) < 5 );
                                                      v6 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                                      if ( v6 < 0 )
                                                      {
LABEL_615:
                                                        v354 = v821;
                                                        v355 = v870;
                                                        goto LABEL_425;
                                                      }
                                                      v355 = (_DWORD *)dwBytes;
                                                      v821 = v354;
                                                      if ( !v354 )
                                                        v355 = 0LL;
                                                      v870 = v355;
LABEL_425:
                                                      if ( v6 < 0 )
                                                      {
                                                        v356 = v801;
LABEL_428:
                                                        if ( v6 >= 0 )
                                                        {
                                                          if ( v844 == v861 )
                                                          {
                                                            v800 = v827;
                                                            v798 = v348;
                                                            v779 = v356;
                                                            if ( v348 > 4 || v351 > 4 )
                                                            {
                                                              v6 = -2147024774;
                                                            }
                                                            else
                                                            {
                                                              memcpy_0(v834, v352, v351);
                                                              if ( v773 )
                                                                v6 = v773;
                                                            }
                                                            goto LABEL_434;
                                                          }
                                                          goto LABEL_603;
                                                        }
LABEL_434:
                                                        v2 = *(void **)SecuritySet;
                                                        v3 = v746;
                                                        goto LABEL_435;
                                                      }
                                                      if ( v354 == 4 )
                                                      {
                                                        v356 = *v355;
                                                        v801 = *v355;
                                                        goto LABEL_428;
                                                      }
LABEL_606:
                                                      v6 = -1073741789;
                                                      goto LABEL_434;
                                                    }
                                                    v236 = v415 >> (8 * (4 - v417)) << (8 * (4 - v417));
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v764) = -1;
                                                    v756 = 0;
                                                  }
                                                  v888 = v236;
                                                  goto LABEL_283;
                                                }
                                                v227 = 0;
                                                if ( v750 == -4LL )
                                                {
                                                  *(_DWORD *)v226 = 0;
                                                  v226[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v226 = v215;
                                                  v228 = GetProcessHeap();
                                                  v229 = HeapAlloc(v228, 8u, (unsigned int)v215);
                                                  if ( !v229 )
                                                    goto LABEL_562;
                                                  v226[1] = v229;
                                                  memcpy_0(v229, (const void *)(v750 + 4), (unsigned int)v215);
                                                }
                                                v230 = v765;
                                                if ( v765 )
                                                {
                                                  *((_DWORD *)v226 + 4) = v218;
                                                  v231 = GetProcessHeap();
                                                  v232 = HeapAlloc(v231, 8u, v218);
                                                  if ( !v232 )
                                                    goto LABEL_562;
                                                  v226[3] = v232;
                                                  v227 = 0;
                                                  memcpy_0(v232, v230, v218);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v226 + 4) = 0;
                                                  v226[3] = 0LL;
                                                }
                                                v233 = v759;
                                                if ( !v759 )
                                                {
                                                  *((_DWORD *)v226 + 8) = 0;
                                                  v226[5] = 0LL;
                                                  goto LABEL_270;
                                                }
                                                *((_DWORD *)v226 + 8) = v223;
                                                v234 = GetProcessHeap();
                                                v235 = HeapAlloc(v234, 8u, v223);
                                                if ( v235 )
                                                {
                                                  v226[5] = v235;
                                                  v227 = 0;
                                                  memcpy_0(v235, v233, v223);
LABEL_270:
                                                  v214 = v226;
                                                  v226 = 0LL;
                                                  goto LABEL_271;
                                                }
LABEL_562:
                                                v227 = -1073741801;
LABEL_271:
                                                if ( v226 )
                                                {
                                                  v398 = (void *)v226[1];
                                                  if ( v398 )
                                                  {
                                                    v399 = GetProcessHeap();
                                                    HeapFree(v399, 0, v398);
                                                    v226[1] = 0LL;
                                                  }
                                                  v400 = (void *)v226[3];
                                                  if ( v400 )
                                                  {
                                                    v401 = GetProcessHeap();
                                                    HeapFree(v401, 0, v400);
                                                    v226[3] = 0LL;
                                                  }
                                                  v402 = (void *)v226[5];
                                                  if ( v402 )
                                                  {
                                                    v403 = GetProcessHeap();
                                                    HeapFree(v403, 0, v402);
                                                    v226[5] = 0LL;
                                                  }
                                                  v404 = GetProcessHeap();
                                                  HeapFree(v404, 0, v226);
                                                }
                                                goto LABEL_272;
                                              }
LABEL_560:
                                              v227 = -1073741762;
                                              goto LABEL_275;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v227 = -1073741675;
                            goto LABEL_275;
                          }
                          goto LABEL_484;
                        }
                      }
                      goto LABEL_114;
                    }
                    v87 = (int *)*((_QWORD *)&v749 + 1);
                    v750 = *((_QWORD *)&v749 + 1);
                    if ( (_DWORD)v749 )
                    {
                      while ( 1 )
                      {
                        v88 = RtlUIntAdd(v63, *v87, &dwBytes);
                        v6 = v88;
                        if ( v88 >= 0 )
                          v90 = dwBytes;
                        v780 = v90;
                        if ( v88 < 0 )
                          break;
                        v6 = RtlULongLongAdd(v89, v90, &v750);
                        if ( v6 < 0 )
                          break;
                        v87 = (int *)v750;
                        if ( v91 + 1 >= (unsigned int)v749 )
                          goto LABEL_111;
                      }
LABEL_114:
                      if ( v6 >= 0 )
                        goto LABEL_115;
LABEL_484:
                      v3 = v746;
                      goto LABEL_485;
                    }
LABEL_111:
                    v6 = RtlULongLongAdd((unsigned __int64)v87, v63, &v761);
                    if ( v6 < 0 )
                      goto LABEL_114;
                    if ( (unsigned __int64)(v92 + 2) <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                    {
                      v93 = v761;
                      *v92 = v63;
                      *v93 = v805;
                      LODWORD(v749) = v749 + 1;
                      goto LABEL_114;
                    }
LABEL_501:
                    v6 = -1073741789;
                    goto LABEL_484;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
            }
            if ( v6 < 0 )
              goto LABEL_484;
            goto LABEL_103;
          }
          v71 = 2 * dwBytes;
          if ( L"Security-SPP-GenuineLocalStatus" )
          {
            if ( v71 )
              goto LABEL_80;
          }
          else if ( !v71 )
          {
LABEL_80:
            if ( *((_QWORD *)&v749 + 1) )
            {
              v72 = 0;
              v73 = (int *)*((_QWORD *)&v749 + 1);
              v750 = *((_QWORD *)&v749 + 1);
              if ( (_DWORD)v749 )
              {
                while ( 1 )
                {
                  v74 = RtlUIntAdd(v63, *v73, &dwBytes);
                  v6 = v74;
                  if ( v74 >= 0 )
                    v76 = dwBytes;
                  v789 = v76;
                  if ( v74 < 0 )
                    break;
                  v6 = RtlULongLongAdd(v75, v76, &v750);
                  if ( v6 < 0 )
                    break;
                  v73 = (int *)v750;
                  if ( ++v72 >= (unsigned int)v749 )
                    goto LABEL_87;
                }
              }
              else
              {
LABEL_87:
                v6 = RtlULongLongAdd((unsigned __int64)v73, v63, &v761);
                if ( v6 >= 0 )
                {
                  if ( (unsigned __int64)v77 + v78 + 4 > *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
                  {
                    v6 = -1073741789;
                  }
                  else
                  {
                    v79 = v761;
                    *v77 = v78;
                    memcpy_0(v79, L"Security-SPP-GenuineLocalStatus", (unsigned int)v78);
                    LODWORD(v749) = v749 + 1;
                  }
                }
              }
            }
            else
            {
              v369 = RtlUIntAdd(v63, v71, &dwBytes);
              v370 = v789;
              v6 = v369;
              if ( v369 >= 0 )
                v370 = dwBytes;
              v789 = v370;
              if ( v369 >= 0 )
              {
                v6 = RtlUIntAdd(DWORD1(v749), v370, (_DWORD *)&v749 + 1);
                if ( v6 >= 0 )
                {
                  LODWORD(v749) = v749 + 1;
                  v6 = 0;
                }
              }
            }
            goto LABEL_90;
          }
          v6 = -1073741811;
          goto LABEL_90;
        }
        v55 = (int *)*((_QWORD *)&v749 + 1);
        v750 = *((_QWORD *)&v749 + 1);
        if ( (_DWORD)v749 )
        {
          while ( 1 )
          {
            v56 = RtlUIntAdd(4u, *v55, &dwBytes);
            v6 = v56;
            if ( v56 >= 0 )
              v59 = dwBytes;
            v785 = v59;
            if ( v56 < 0 )
              break;
            v6 = RtlULongLongAdd(v58, v59, &v750);
            if ( v6 < 0 )
              goto LABEL_62;
            v55 = (int *)v750;
            if ( v60 + 1 >= (unsigned int)v749 )
              goto LABEL_59;
          }
          v63 = v57;
          goto LABEL_63;
        }
LABEL_59:
        v6 = RtlULongLongAdd((unsigned __int64)v55, 4LL, &v761);
        if ( v6 < 0 )
        {
          v63 = v44;
          goto LABEL_63;
        }
        if ( (unsigned __int64)v61 + v12 + 4 <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
        {
          v62 = v761;
          *v61 = v12;
          memcpy_0(v62, v11, v12);
          LODWORD(v749) = v749 + 1;
LABEL_62:
          v63 = 4LL;
          goto LABEL_63;
        }
        goto LABEL_460;
      }
LABEL_461:
      v3 = v11;
LABEL_485:
      v2 = v7;
      goto LABEL_435;
    }
LABEL_47:
    v6 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v761);
    if ( v6 < 0 )
      goto LABEL_50;
    if ( (unsigned __int64)v53 + v8 + 4 <= *((_QWORD *)&v749 + 1) + (unsigned __int64)DWORD1(v749) )
    {
      v54 = v761;
      *v53 = v8;
      memcpy_0(v54, v7, v8);
      LODWORD(v749) = v749 + 1;
      goto LABEL_50;
    }
LABEL_460:
    v6 = -1073741789;
    goto LABEL_461;
  }
LABEL_435:
  v357 = (void *)*((_QWORD *)&v749 + 1);
  *(_QWORD *)&v749 = 0LL;
  if ( *((_QWORD *)&v749 + 1) )
  {
    v358 = GetProcessHeap();
    HeapFree(v358, 0, v357);
    *((_QWORD *)&v749 + 1) = 0LL;
  }
  v359 = (void *)*((_QWORD *)&v771 + 1);
  *(_QWORD *)&v771 = 0LL;
  if ( *((_QWORD *)&v771 + 1) )
  {
    v360 = GetProcessHeap();
    HeapFree(v360, 0, v359);
    *((_QWORD *)&v771 + 1) = 0LL;
  }
  if ( v2 )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v2);
  }
  if ( v3 )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v3);
  }
  if ( v6 >= 0 )
  {
    if ( !v779 )
    {
LABEL_445:
      v363 = v800;
      v873 = v798;
      v810 = (int *)v834;
      v775 = 0LL;
      goto LABEL_446;
    }
    v757 = 0uLL;
    v419 = 0LL;
    v420 = 0LL;
    v793 = 0uLL;
    v813 = 0;
    v864 = &unk_180713620;
    v835 = 160LL;
    v421 = GetProcessHeap();
    v422 = HeapAlloc(v421, 8u, 0xA0uLL);
    v423 = v422;
    if ( !v422 )
    {
LABEL_1010:
      v738 = (void *)*((_QWORD *)&v757 + 1);
      *(_QWORD *)&v757 = 0LL;
      if ( *((_QWORD *)&v757 + 1) )
      {
        v739 = GetProcessHeap();
        HeapFree(v739, 0, v738);
        *((_QWORD *)&v757 + 1) = 0LL;
      }
      v740 = (void *)*((_QWORD *)&v793 + 1);
      *(_QWORD *)&v793 = 0LL;
      if ( *((_QWORD *)&v793 + 1) )
      {
        v741 = GetProcessHeap();
        HeapFree(v741, 0, v740);
        *((_QWORD *)&v793 + 1) = 0LL;
      }
      if ( v419 )
      {
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v419);
      }
      if ( v420 )
      {
        v743 = GetProcessHeap();
        HeapFree(v743, 0, v420);
      }
      goto LABEL_445;
    }
    memcpy_0(v422, v864, v835);
    v424 = (unsigned int)v835;
    v419 = v423;
    v747 = v423;
    v843 = 8LL;
    v863 = &unk_1807136C0;
    v425 = GetProcessHeap();
    v426 = HeapAlloc(v425, 8u, 8uLL);
    v427 = v426;
    if ( !v426 )
    {
      v420 = 0LL;
      goto LABEL_1010;
    }
    memcpy_0(v426, v863, v843);
    v428 = v843;
    *(_QWORD *)SecuritySeta = v427;
    v846 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v748) < 0 )
      goto LABEL_669;
    v782 = (int)v748;
    if ( (int)RtlUIntAdd(0, (int)v748, &dwBytes) < 0 )
      goto LABEL_669;
    if ( (int)RtlUIntAdd(v429, v424, &v748) < 0 )
      goto LABEL_669;
    v782 = (int)v748;
    v430 = RtlUIntAdd(dwBytes, (int)v748, &dwBytes);
    if ( (v432 | v430) < 0 )
      goto LABEL_669;
    if ( (int)RtlUIntAdd(v431, v428, &v748) < 0 )
      goto LABEL_669;
    v782 = (int)v748;
    v433 = RtlUIntAdd(dwBytes, (int)v748, &dwBytes);
    if ( (v435 | v433) < 0 )
      goto LABEL_669;
    if ( (int)RtlUIntAdd(v434, v434 + 4, &v748) < 0 )
      goto LABEL_669;
    v782 = (int)v748;
    v436 = RtlUIntAdd(dwBytes, (int)v748, &dwBytes);
    if ( (v437 | v436) < 0 )
      goto LABEL_669;
    DWORD1(v757) = dwBytes;
    v438 = dwBytes;
    v439 = GetProcessHeap();
    v440 = HeapAlloc(v439, 8u, v438);
    if ( !v440 )
      goto LABEL_669;
    *((_QWORD *)&v757 + 1) = v440;
    LODWORD(v757) = 0;
    v441 = 4LL;
    v797 = 4;
    if ( &v797 )
    {
      v442 = RtlULongLongAdd((unsigned __int64)v440, 4LL, &v761);
      if ( v442 < 0 || v443 + 2 > (_DWORD *)((char *)v443 + DWORD1(v757)) )
        goto LABEL_669;
      v444 = v761;
      *v443 = v441;
      *v444 = v797;
      LODWORD(v757) = v757 + 1;
    }
    else
    {
      v442 = -1073741811;
    }
    if ( v442 < 0 )
      goto LABEL_669;
    if ( (_DWORD)v424 )
    {
      if ( !*((_QWORD *)&v757 + 1) )
      {
        if ( (int)RtlUIntAdd(v441, v424, &dwBytes) < 0 )
          goto LABEL_669;
        v814 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v757), dwBytes, (_DWORD *)&v757 + 1) < 0 )
          goto LABEL_669;
        LODWORD(v757) = v757 + 1;
        goto LABEL_649;
      }
      v445 = (int *)*((_QWORD *)&v757 + 1);
      v758 = (LPVOID)*((_QWORD *)&v757 + 1);
      if ( (_DWORD)v757 )
      {
        while ( (int)RtlUIntAdd(v441, *v445, &dwBytes) >= 0 )
        {
          v814 = dwBytes;
          if ( (int)RtlULongLongAdd(v446, (unsigned int)dwBytes, &v758) < 0 )
            break;
          v445 = (int *)v758;
          if ( v447 + 1 >= (unsigned int)v757 )
            goto LABEL_644;
        }
        goto LABEL_669;
      }
LABEL_644:
      v448 = RtlULongLongAdd((unsigned __int64)v445, v441, &v761);
      if ( v448 < 0 || (unsigned __int64)v449 + v424 + 4 > *((_QWORD *)&v757 + 1) + (unsigned __int64)DWORD1(v757) )
        goto LABEL_669;
      v450 = v761;
      *v449 = v424;
      memcpy_0(v450, v423, v424);
      LODWORD(v757) = v757 + 1;
      v441 = 4LL;
    }
    else
    {
      v448 = -1073741811;
    }
    if ( v448 < 0 )
      goto LABEL_669;
LABEL_649:
    if ( v428 )
    {
      if ( !*((_QWORD *)&v757 + 1) )
      {
        if ( (int)RtlUIntAdd(v441, v428, &dwBytes) < 0 )
          goto LABEL_669;
        v816 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v757), dwBytes, (_DWORD *)&v757 + 1) < 0 )
          goto LABEL_669;
        LODWORD(v757) = v757 + 1;
LABEL_664:
        v837 = v846;
        if ( !&v837 )
        {
          v461 = -1073741811;
LABEL_678:
          if ( v461 >= 0 )
            goto LABEL_679;
          goto LABEL_669;
        }
        if ( !*((_QWORD *)&v757 + 1) )
        {
          if ( (int)RtlUIntAdd(v451, 8, &dwBytes) >= 0 )
          {
            v820 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v757), dwBytes, (_DWORD *)&v757 + 1) >= 0 )
            {
              LODWORD(v757) = v757 + 1;
LABEL_679:
              if ( (int)RtlUIntAdd(v451, v451, &dwBytes) >= 0 )
              {
                v826 = dwBytes;
                LODWORD(v748) = dwBytes;
                if ( (int)RtlUIntAdd(v464, 8, &dwBytes) >= 0 )
                {
                  v826 = dwBytes;
                  if ( (int)RtlUIntAdd(v465, dwBytes, &v748) >= 0 )
                  {
                    v466 = 0LL;
                    v808 = 0LL;
                    v776 = 0LL;
                    v467 = 0;
                    v758 = 0LL;
                    v468 = 0;
                    LODWORD(v759) = 0;
                    v775 = 0LL;
                    v762 = 0;
                    v784 = 0LL;
                    pcchLength = 0LL;
                    v770 = 0;
                    v841 = __rdtsc();
                    v769 = 8;
                    v470 = RtlUIntAdd(8u, SDWORD1(v757), &v769);
                    if ( v470 >= 0 )
                    {
                      v471 = (v769 + 7) & 0xFFFFFFF8;
                      if ( v471 >= v769 )
                      {
                        v769 = (v769 + 7) & 0xFFFFFFF8;
                        v472 = v471;
                        v473 = GetProcessHeap();
                        v474 = (char *)HeapAlloc(v473, 8u, v472);
                        v475 = v474;
                        if ( v474 )
                        {
                          dwBytes = (SIZE_T)v474;
                          *(_DWORD *)v474 = v757;
                          v470 = RtlULongLongAdd((unsigned __int64)v474, 4LL, &dwBytes);
                          if ( v470 >= 0 )
                          {
                            v476 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v757);
                            v470 = RtlULongLongAdd(v476, v469, &dwBytes);
                            if ( v470 >= 0 )
                            {
                              *(_QWORD *)&v475[v769 - 8] = v841;
                              memcpy_0((void *)dwBytes, *((const void **)&v757 + 1), DWORD1(v757));
                              v467 = v769;
                              v776 = v475;
                              v475 = 0LL;
                            }
                          }
                          if ( v475 )
                          {
                            v477 = GetProcessHeap();
                            HeapFree(v477, 0, v475);
                          }
                          v466 = (unsigned __int8 *)v776;
                        }
                        else
                        {
                          v470 = -1073741801;
                          v466 = 0LL;
                        }
                      }
                      else
                      {
                        v470 = -1073741675;
                      }
                    }
                    v478 = v470 | 0x10000000;
                    if ( v478 < 0 )
                      goto LABEL_965;
                    v850 = 0LL;
                    v479 = 0LL;
                    v852 = 0LL;
                    v854 = 0LL;
                    v856 = 0LL;
                    v818 = 0LL;
                    v848 = 0LL;
                    if ( v466 )
                    {
                      v481 = v467;
                      v765 = (void *)v467;
                      if ( v467
                        && (v482 = DirectUI::HAlloc((DirectUI *)(v467 + 8LL), v469),
                            v750 = (SIZE_T)v482,
                            (v483 = v482) != 0LL) )
                      {
                        v484 = 0;
                        v485 = 0LL;
                        LOBYTE(dwBytes) = 0;
                        if ( v481 )
                        {
                          do
                            v484 ^= v466[v485++];
                          while ( v485 < v481 );
                          LOBYTE(dwBytes) = v484;
                        }
                        v486 = -1;
                        v756 = 0;
                        v487 = v466;
                        v751 = -1;
                        LODWORD(v764) = 0;
                        v488 = 0;
                        v489 = v482;
                        v754 = 0;
                        v490 = v481 & 7;
                        if ( (v481 & 7) != 0 )
                        {
                          v756 = 0;
                          LODWORD(v764) = 0;
                          v491 = 0;
                          v492 = 56;
                          do
                          {
                            v493 = *v487;
                            if ( v488 >= 4 )
                            {
                              v494 = (unsigned int)v764;
                              v491 |= v493 << v492;
                            }
                            else
                            {
                              v494 = (v493 << (v492 - 32)) | (unsigned int)v764;
                              LODWORD(v764) = v494;
                            }
                            ++v487;
                            ++v488;
                            v492 -= 8;
                          }
                          while ( v488 < v490 );
                          v756 = v491;
                          v495 = v491 ^ 0x90DDC3B0;
                          v488 = v494 ^ 0xE0E72D5C;
                          v751 = v495;
                          v754 = v494 ^ 0xE0E72D5C;
                          v496 = 0;
                          if ( (v481 & 7) != 0 )
                          {
                            do
                            {
                              if ( v496 >= 4 )
                              {
                                v495 = __ROL4__(v495, 8);
                                *v489 = v495;
                              }
                              else
                              {
                                v488 = __ROL4__(v488, 8);
                                *v489 = v488;
                              }
                              ++v489;
                              ++v496;
                            }
                            while ( v496 < v490 );
                            v488 = v754;
                            v495 = v751;
                          }
                          v497 = v490 - 4;
                          if ( v490 - 4 <= 0 )
                          {
                            v751 = 0;
                            v486 = 0;
                            if ( v497 < 0 )
                            {
                              v488 = (unsigned int)v488 >> (-8 * v497) << (-8 * v497);
                              v754 = v488;
                            }
                          }
                          else
                          {
                            v486 = v495 >> (8 * (4 - v497)) << (8 * (4 - v497));
                            v751 = v486;
                          }
                        }
                        v498 = v481 >> 3;
                        if ( v481 >> 3 )
                        {
                          v499 = v756;
                          v500 = v489 + 7;
                          v501 = (int)v764;
                          v502 = v487 + 2;
                          v503 = v498;
                          do
                          {
                            v504 = v502[1] | ((*v502 | ((*(v502 - 1) | (*(v502 - 2) << 8)) << 8)) << 8);
                            v505 = v502[5];
                            v506 = (v502[4] | ((v502[3] | (v502[2] << 8)) << 8)) << 8;
                            v502 += 8;
                            v507 = v505 | v506;
                            v508 = v507 ^ v486;
                            v509 = v504 ^ (__ROR4__(v508, 5) + 18333 * __ROL4__(-1972736996 - v508, 11)) ^ v488;
                            v510 = (47098 * (v509 ^ 0x479D)) ^ __ROR4__(v509, 1) ^ v508;
                            v511 = __ROR4__(v510, 1) ^ (27676 * __ROL4__(v510 ^ 0x8A6A, 2)) ^ v509;
                            v512 = (35434 * __ROL4__(v511 ^ 0xB7FA479D, 5) - (v511 >> 8)) ^ v510;
                            v513 = (v512 >> 1) ^ (18333 * (v512 ^ 0x8A6A)) ^ v511;
                            v514 = (v513 >> 2) ^ (47098 * __ROL4__(v513 - 18333, 5)) ^ v512;
                            v515 = (__ROL4__(v514, 14) + 27676 * __ROL4__(v514 ^ 0xB7FA, 1)) ^ v513;
                            v516 = v514 ^ (v515 - 35434) ^ 0xB7FA479D;
                            v517 = (47098 * (__ROR4__(v516, 8) - 18333)) ^ v515;
                            v518 = v517 ^ v516 ^ 0x3D902B81;
                            v519 = __ROR4__(v518, 9) ^ (27676 * __ROR4__(-1208334435 - v518, 4)) ^ v517;
                            v520 = ((v519 >> 13) + 35434 * __ROL4__(v519 ^ 0x479D, 6)) ^ v518;
                            v521 = (v520 >> 15) ^ (18333 * __ROL4__(v520 - 27676, 3)) ^ (v520 + 1972718663) ^ v519;
                            v522 = (47098 * (v521 - 27676) - (v521 >> 13)) ^ v520;
                            v523 = __ROR4__(v522, 11) ^ (27676 * __ROR4__(-1208334435 - v522, 9)) ^ v521;
                            v524 = (v523 + 1208299001) ^ v522;
                            v525 = (18333 * (v524 ^ 0xB7FA) - __ROR4__(v524, 7)) ^ v523;
                            v526 = (47098 * __ROL4__(v525 ^ 0x8A6A, 4) - __ROR4__(v525, 16)) ^ v524;
                            v527 = (__ROR4__(v526, 4) + 27676 * __ROR4__(-1208334435 - v526, 10)) ^ v525;
                            v528 = __ROR4__(v527, 9) ^ (35434 * __ROR4__(v527 + 1208334435, 4)) ^ v526;
                            v529 = (18333 * __ROL4__(v528 ^ 0x8A6A6C1C, 8) - __ROL4__(v528, 2)) ^ v527;
                            v530 = (47098 * __ROR4__(-1972736996 - v529, 11) - __ROR4__(v529, 12)) ^ v528;
                            v531 = (v530 >> 8) ^ (27676 * (v530 ^ 0xB7FA)) ^ v529;
                            v754 = v501 ^ v531;
                            v501 = v504;
                            v751 = v499 ^ v531 ^ v530 ^ 0x3D902B81;
                            v499 = v507;
                            *(v500 - 4) = v754;
                            v754 = __ROR4__(v754, 8);
                            *v500 = v751;
                            v500 += 8;
                            v751 = __ROR4__(v751, 8);
                            *(v500 - 13) = v754;
                            v754 = __ROR4__(v754, 8);
                            *(v500 - 9) = v751;
                            v751 = __ROR4__(v751, 8);
                            *(v500 - 14) = v754;
                            v754 = __ROR4__(v754, 8);
                            *(v500 - 10) = v751;
                            v751 = __ROR4__(v751, 8);
                            *(v500 - 15) = v754;
                            *(v500 - 11) = v751;
                            v488 = __ROR4__(v754, 8);
                            v486 = __ROR4__(v751, 8);
                            v754 = v488;
                            v751 = v486;
                            --v503;
                          }
                          while ( v503 );
                          v484 = dwBytes;
                          v0 = 0;
                          v481 = (unsigned __int64)v765;
                          v479 = 0LL;
                          v483 = (char *)v750;
                        }
                        v532 = v481 + 8;
                        *(_QWORD *)&v483[v481] = v484;
                        v818 = v483;
                        v848 = (char *)(v481 + 8);
                        v850 = &qword_180713770;
                        v852 = 8LL;
                        v856 = 160LL;
                        v854 = xmmword_1807136D0;
                        v533 = GetProcessHeap();
                        v534 = HeapAlloc(v533, 8u, 0x30uLL);
                        v535 = v534;
                        if ( v534 )
                        {
                          *v534 = v532;
                          v536 = GetProcessHeap();
                          v537 = HeapAlloc(v536, 8u, v532);
                          if ( !v537 )
                            goto LABEL_727;
                          *((_QWORD *)v535 + 1) = v537;
                          memcpy_0(v537, v483, v532);
                          v535[4] = 160;
                          v538 = GetProcessHeap();
                          v539 = HeapAlloc(v538, 8u, 0xA0uLL);
                          if ( !v539 )
                            goto LABEL_727;
                          *((_QWORD *)v535 + 3) = v539;
                          *v539 = xmmword_1807136D0[0];
                          v539[1] = xmmword_1807136D0[1];
                          v539[2] = xmmword_1807136D0[2];
                          v539[3] = xmmword_1807136D0[3];
                          v539[4] = xmmword_1807136D0[4];
                          v539[5] = xmmword_1807136D0[5];
                          v539[6] = xmmword_1807136D0[6];
                          v539[7] = xmmword_1807136D0[7];
                          v539[8] = xmmword_1807136D0[8];
                          v539[9] = xmmword_1807136D0[9];
                          v535[8] = 8;
                          v540 = GetProcessHeap();
                          v541 = HeapAlloc(v540, 8u, 8uLL);
                          if ( v541 )
                          {
                            *((_QWORD *)v535 + 5) = v541;
                            v479 = v535;
                            *v541 = qword_180713770;
                            v480 = 0;
                            v535 = 0LL;
                          }
                          else
                          {
LABEL_727:
                            v480 = -1073741801;
                          }
                          if ( v535 )
                          {
                            v542 = (void *)*((_QWORD *)v535 + 1);
                            if ( v542 )
                            {
                              v543 = GetProcessHeap();
                              HeapFree(v543, 0, v542);
                              *((_QWORD *)v535 + 1) = 0LL;
                            }
                            v544 = (void *)*((_QWORD *)v535 + 3);
                            if ( v544 )
                            {
                              v545 = GetProcessHeap();
                              HeapFree(v545, 0, v544);
                              *((_QWORD *)v535 + 3) = 0LL;
                            }
                            v546 = (void *)*((_QWORD *)v535 + 5);
                            if ( v546 )
                            {
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v546);
                              *((_QWORD *)v535 + 5) = 0LL;
                            }
                            v548 = GetProcessHeap();
                            HeapFree(v548, 0, v535);
                          }
                        }
                        else
                        {
                          v480 = -1073741801;
                        }
                        if ( v480 >= 0 )
                        {
                          v808 = v479;
                          v479 = 0LL;
                        }
                      }
                      else
                      {
                        v480 = -1073741823;
                      }
                      v549 = v818;
                      if ( v818 )
                      {
                        v550 = GetProcessHeap();
                        HeapFree(v550, 0, v549);
                        v818 = 0LL;
                      }
                      if ( v479 )
                      {
                        v551 = (void *)v479[1];
                        if ( v551 )
                        {
                          v552 = GetProcessHeap();
                          HeapFree(v552, 0, v551);
                          v479[1] = 0LL;
                        }
                        v553 = (void *)v479[3];
                        if ( v553 )
                        {
                          v554 = GetProcessHeap();
                          HeapFree(v554, 0, v553);
                          v479[3] = 0LL;
                        }
                        v555 = (void *)v479[5];
                        if ( v555 )
                        {
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v555);
                          v479[5] = 0LL;
                        }
                        v557 = GetProcessHeap();
                        HeapFree(v557, 0, v479);
                      }
                      v468 = (int)v759;
                    }
                    else
                    {
                      v480 = -1073741811;
                    }
                    v478 = v480 | 0x10000000;
                    if ( v478 < 0 )
                      goto LABEL_965;
                    v558 = (const void **)v808;
                    LODWORD(dwBytes) = 4;
                    v559 = RtlUIntAdd(4u, *(_DWORD *)v808, &dwBytes);
                    if ( v559 < 0
                      || (v559 = RtlUIntAdd(dwBytes, 4, &dwBytes), v559 < 0)
                      || (v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v558 + 4), &dwBytes), v559 < 0)
                      || (v559 = RtlUIntAdd(dwBytes, 4, &dwBytes), v559 < 0) )
                    {
                      v560 = v786;
                    }
                    else
                    {
                      v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v558 + 8), &dwBytes);
                      v560 = v786;
                      if ( v559 >= 0 )
                        v560 = dwBytes;
                      v786 = v560;
                    }
                    if ( v559 >= 0 )
                    {
                      v561 = v560;
                      v562 = GetProcessHeap();
                      v563 = HeapAlloc(v562, 8u, v561);
                      v564 = v563;
                      if ( v563 )
                      {
                        dwBytes = (SIZE_T)v563;
                        *v563 = *(_DWORD *)v558;
                        v559 = RtlULongLongAdd((unsigned __int64)v563, 4LL, &dwBytes);
                        if ( v559 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v558[1], *(unsigned int *)v558);
                          v559 = RtlULongLongAdd(dwBytes, *(unsigned int *)v558, &dwBytes);
                          if ( v559 >= 0 )
                          {
                            v565 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v558 + 4);
                            v559 = RtlULongLongAdd(v565, 4LL, &dwBytes);
                            if ( v559 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v558[3], *((unsigned int *)v558 + 4));
                              v559 = RtlULongLongAdd(dwBytes, *((unsigned int *)v558 + 4), &dwBytes);
                              if ( v559 >= 0 )
                              {
                                v566 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v558 + 8);
                                v559 = RtlULongLongAdd(v566, 4LL, &dwBytes);
                                if ( v559 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v558[5], *((unsigned int *)v558 + 8));
                                  v559 = RtlULongLongAdd(dwBytes, *((unsigned int *)v558 + 8), &dwBytes);
                                  if ( v559 >= 0 )
                                  {
                                    v468 = v786;
                                    v758 = v564;
                                    v564 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v564 )
                        {
                          v567 = GetProcessHeap();
                          HeapFree(v567, 0, v564);
                        }
                      }
                      else
                      {
                        v559 = -1073741801;
                      }
                    }
                    v478 = v559 | 0x10000000;
                    if ( v478 < 0 )
                      goto LABEL_965;
                    v568 = 0;
                    v858 = 0LL;
                    v830 = 0;
                    v828 = 0;
                    v860 = 0LL;
                    v788 = 8;
                    v569 = RtlUIntAdd(8u, (int)v748, &v788);
                    v478 = v569 | 0x10000000;
                    if ( v569 >= 0 )
                    {
                      v571 = (v788 + 7) & 0xFFFFFFF8;
                      if ( v571 >= v788 )
                      {
                        v799 = (v788 + 7) & 0xFFFFFFF8;
                        v572 = RtlUIntAdd(v571, v570, &v799);
                        v573 = v795;
                        v478 = v572;
                        if ( v572 >= 0 )
                          v573 = v799;
                        v795 = v573;
                      }
                      else
                      {
                        v478 = -1073741675;
                      }
                      if ( v478 < 0 )
                        goto LABEL_965;
                      if ( !*((_QWORD *)&v757 + 1) || (unsigned int)v757 <= 1 )
                        goto LABEL_799;
                      v574 = (unsigned int *)*((_QWORD *)&v757 + 1);
                      dwBytes = *((_QWORD *)&v757 + 1);
                      while ( 1 )
                      {
                        v575 = *v574;
                        v478 = RtlULongLongAdd((unsigned __int64)v574, 4LL, &dwBytes);
                        if ( v478 < 0 )
                          break;
                        v478 = RtlULongLongAdd(dwBytes, v575, &dwBytes);
                        if ( v478 < 0 )
                          break;
                        v574 = (unsigned int *)dwBytes;
                        if ( v576 != -1 )
                        {
                          v478 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v478 >= 0 )
                          {
                            v578 = dwBytes;
                            v828 = v577;
                            if ( !v577 )
                              v578 = 0LL;
                            v858 = v578;
                          }
                          break;
                        }
                      }
                      if ( v478 < 0 )
                        goto LABEL_965;
                      if ( (unsigned int)v757 > 2 )
                      {
                        v579 = (unsigned int *)*((_QWORD *)&v757 + 1);
                        dwBytes = *((_QWORD *)&v757 + 1);
                        while ( 1 )
                        {
                          v580 = *v579;
                          v478 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &dwBytes);
                          if ( v478 < 0 )
                            break;
                          v478 = RtlULongLongAdd(dwBytes, v580, &dwBytes);
                          if ( v478 < 0 )
                            break;
                          v579 = (unsigned int *)dwBytes;
                          if ( (unsigned int)(v582 + 1) >= 2 )
                          {
                            v478 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v478 >= 0 )
                            {
                              v584 = dwBytes;
                              v568 = v583;
                              if ( !v583 )
                                v584 = 0LL;
                              v830 = v583;
                              v860 = v584;
                            }
                            break;
                          }
                        }
                        if ( v478 < 0 )
                          goto LABEL_965;
                        LODWORD(dwBytes) = 4;
                        v478 = RtlUIntAdd(4u, v581, &dwBytes);
                        if ( v478 < 0
                          || (v478 = RtlUIntAdd(dwBytes, 4, &dwBytes), v478 < 0)
                          || (v478 = RtlUIntAdd(dwBytes, v585, &dwBytes), v478 < 0)
                          || (v478 = RtlUIntAdd(dwBytes, 4, &dwBytes), v478 < 0) )
                        {
                          v586 = v796;
                        }
                        else
                        {
                          v478 = RtlUIntAdd(dwBytes, v568, &dwBytes);
                          v586 = v796;
                          if ( v478 >= 0 )
                            v586 = dwBytes;
                          v796 = v586;
                        }
                        if ( v478 < 0 )
                          goto LABEL_965;
                        if ( v586 > 0x400000 )
                        {
                          v478 = -2147418113;
LABEL_965:
                          v706 = v776;
                          if ( v776 )
                          {
                            v707 = GetProcessHeap();
                            HeapFree(v707, 0, v706);
                          }
                          v708 = v808;
                          if ( v808 )
                          {
                            v709 = (void *)*((_QWORD *)v808 + 1);
                            if ( v709 )
                            {
                              v710 = GetProcessHeap();
                              HeapFree(v710, 0, v709);
                              v708[1] = 0LL;
                            }
                            v711 = (void *)v708[3];
                            if ( v711 )
                            {
                              v712 = GetProcessHeap();
                              HeapFree(v712, 0, v711);
                              v708[3] = 0LL;
                            }
                            v713 = (void *)v708[5];
                            if ( v713 )
                            {
                              v714 = GetProcessHeap();
                              HeapFree(v714, 0, v713);
                              v708[5] = 0LL;
                            }
                            v715 = GetProcessHeap();
                            HeapFree(v715, 0, v708);
                            v808 = 0LL;
                          }
                          v716 = v758;
                          if ( v758 )
                          {
                            v717 = GetProcessHeap();
                            HeapFree(v717, 0, v716);
                          }
                          v718 = v775;
                          if ( v775 )
                          {
                            v719 = GetProcessHeap();
                            HeapFree(v719, 0, v718);
                          }
                          v720 = v784;
                          if ( v784 )
                          {
                            v721 = (void *)*((_QWORD *)v784 + 1);
                            if ( v721 )
                            {
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v721);
                              v720[1] = 0LL;
                            }
                            v723 = (void *)v720[3];
                            if ( v723 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                              v720[3] = 0LL;
                            }
                            v725 = (void *)v720[5];
                            if ( v725 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                              v720[5] = 0LL;
                            }
                            v727 = GetProcessHeap();
                            HeapFree(v727, 0, v720);
                          }
                          v728 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v729 = GetProcessHeap();
                            HeapFree(v729, 0, v728);
                          }
                          if ( v478 >= 0 )
                          {
                            if ( (_DWORD)v793 )
                            {
                              v730 = (unsigned int *)*((_QWORD *)&v793 + 1);
                              if ( *((_QWORD *)&v793 + 1) )
                              {
                                dwBytes = *((_QWORD *)&v793 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v793 + 1), 4LL, &dwBytes) >= 0 )
                                {
                                  v734 = (int *)dwBytes;
                                  v872 = v732;
                                  if ( !v732 )
                                    v734 = 0LL;
                                  v884 = v734;
                                  if ( v732 == (_DWORD)v733 )
                                  {
                                    v813 = *v734;
                                    if ( v813 >= 0 && v731 > 1 )
                                    {
                                      for ( dwBytes = (SIZE_T)v730;
                                            (int)RtlULongLongAdd((unsigned __int64)v730, v733, &dwBytes) >= 0
                                         && (int)RtlULongLongAdd(dwBytes, *v730, &dwBytes) >= 0;
                                            v730 = (unsigned int *)dwBytes )
                                      {
                                        if ( v735 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(dwBytes, v733, &dwBytes) >= 0 )
                                          {
                                            v737 = (_QWORD *)dwBytes;
                                            v845 = v736;
                                            if ( !v736 )
                                              v737 = 0LL;
                                            v885 = v737;
                                            if ( v736 == 8 )
                                              v886 = *v737;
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
                          v419 = v747;
                          v420 = *(void **)SecuritySeta;
                          goto LABEL_1010;
                        }
                        v762 = v586;
                      }
                      else
                      {
LABEL_799:
                        v478 = -1073741811;
                      }
                    }
                    if ( v478 < 0 )
                      goto LABEL_965;
                    v587 = v762;
                    v588 = 0;
                    v589 = GetProcessHeap();
                    v590 = (unsigned int *)HeapAlloc(v589, 8u, v587);
                    if ( v590 )
                    {
                      v591 = v590;
                      v775 = v590;
                    }
                    else
                    {
                      v588 = -1073741801;
                      v591 = 0LL;
                    }
                    v478 = v588 | 0x10000000;
                    if ( v478 < 0 )
                      goto LABEL_965;
                    v592 = v758;
                    if ( !v758 || !v591 )
                    {
                      v478 = -2147024809;
                      goto LABEL_965;
                    }
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v593 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v878 = v762;
                      v876[0] = v592;
                      v877 = v468;
                      v876[1] = v591;
                      v879 = 0;
                      v594 = ((__int64 (__fastcall *)(__int64, _QWORD *))v593)(134LL, v876);
                      v595 = v762;
                      v478 = v594 | 0x10000000;
                      if ( v594 >= 0 )
                        v595 = v878;
                      v762 = v595;
                    }
                    else
                    {
                      v596 = GetLastError();
                      v478 = v596;
                      if ( v596 > 0 )
                        v478 = (unsigned __int16)v596 | 0x80070000;
                      if ( v478 >= 0 )
                        v478 = -2147467259;
                      v595 = v762;
                    }
                    if ( v478 == -805306333 )
                    {
                      v478 = -2147024774;
                      goto LABEL_965;
                    }
                    if ( v478 < 0 )
                      goto LABEL_965;
                    v597 = 0LL;
                    if ( (unsigned int)v595 < 4 )
                      goto LABEL_854;
                    v598 = *v591;
                    v599 = v591 + 1;
                    if ( v591 + 1 >= v591 )
                    {
                      if ( (int)v595 - 4 < (unsigned int)v598 )
                        goto LABEL_854;
                      v600 = (unsigned int *)((char *)v599 + v598);
                      v765 = (char *)v599 + v598;
                      if ( (unsigned int *)((char *)v599 + v598) >= v599 && (unsigned int)v598 < 0xFFFFFFFC )
                      {
                        if ( (unsigned int)(v595 - (v598 + 4)) < 4 )
                          goto LABEL_854;
                        v601 = (unsigned int)*v600;
                        v602 = v600 + 1;
                        LODWORD(dwBytes) = *v600;
                        if ( v600 + 1 >= v600 )
                        {
                          v603 = v598 + 8;
                          if ( (int)v598 + 8 >= (unsigned int)(v598 + 4) )
                          {
                            if ( (unsigned int)v595 - v603 < (unsigned int)v601 )
                              goto LABEL_854;
                            v604 = (_DWORD *)((char *)v602 + v601);
                            v750 = v601;
                            if ( (_DWORD *)((char *)v602 + v601) >= v602 )
                            {
                              v605 = v601 + v603;
                              if ( (unsigned int)v601 + v603 >= v603 )
                              {
                                if ( (unsigned int)v595 - v605 < 4 )
                                  goto LABEL_854;
                                v606 = *v604;
                                v748 = v604 + 1;
                                if ( v604 + 1 >= v604 )
                                {
                                  v607 = v605 + 4;
                                  if ( v605 + 4 >= v605 )
                                  {
                                    if ( (unsigned int)v595 - v607 < (unsigned int)v606 )
                                      goto LABEL_854;
                                    if ( (unsigned int)v606 + v607 >= v607 )
                                    {
                                      if ( (_DWORD)v595 == (_DWORD)v606 + v607
                                        && (unsigned int)(v598 + v606 + v601) + 12LL == (unsigned int)v595 )
                                      {
                                        v608 = GetProcessHeap();
                                        v609 = HeapAlloc(v608, 8u, 0x30uLL);
                                        if ( !v609 )
                                        {
                                          v610 = -1073741801;
LABEL_877:
                                          if ( v610 >= 0 )
                                          {
                                            v784 = v597;
                                            v597 = 0LL;
                                          }
                                          if ( v597 )
                                          {
                                            v626 = (void *)v597[1];
                                            if ( v626 )
                                            {
                                              v627 = GetProcessHeap();
                                              HeapFree(v627, 0, v626);
                                              v597[1] = 0LL;
                                            }
                                            v628 = (void *)v597[3];
                                            if ( v628 )
                                            {
                                              v629 = GetProcessHeap();
                                              HeapFree(v629, 0, v628);
                                              v597[3] = 0LL;
                                            }
                                            v630 = (void *)v597[5];
                                            if ( v630 )
                                            {
                                              v631 = GetProcessHeap();
                                              HeapFree(v631, 0, v630);
                                              v597[5] = 0LL;
                                            }
                                            v632 = GetProcessHeap();
                                            HeapFree(v632, 0, v597);
                                          }
LABEL_888:
                                          v478 = v610 | 0x10000000;
                                          if ( v478 < 0 )
                                            goto LABEL_965;
                                          v633 = 0LL;
                                          v791 = 0LL;
                                          v634 = 0;
                                          v839 = 0LL;
                                          LODWORD(v748) = 0;
                                          if ( !v784
                                            || (v635 = (unsigned __int8 *)*((_QWORD *)v784 + 1), (v764 = v635) == 0LL)
                                            || !*(_DWORD *)v784 )
                                          {
                                            v634 = -1073741811;
                                            goto LABEL_930;
                                          }
                                          v636 = *(unsigned int *)v784;
                                          LODWORD(v759) = 0;
                                          if ( !v636 )
                                            goto LABEL_927;
                                          v637 = v636 - 8;
                                          v765 = (void *)v637;
                                          v638 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v637, v595);
                                          v750 = (SIZE_T)v638;
                                          v640 = v638;
                                          if ( !v638 )
                                          {
                                            v633 = (size_t)v791;
                                            goto LABEL_927;
                                          }
                                          v753 = 0;
                                          LOBYTE(v639) = 0;
                                          v641 = v635;
                                          LOBYTE(dwBytes) = 0;
                                          v642 = v638;
                                          v643 = v637 & 7;
                                          if ( (v637 & 7) != 0 )
                                          {
                                            v774 = 0;
                                            v889 = -1;
                                            v644 = 0;
                                            v756 = 0;
                                            v645 = 0;
                                            LODWORD(v639) = 56;
                                            do
                                            {
                                              v646 = *v641;
                                              if ( v645 >= 4 )
                                                v644 |= v646 << v639;
                                              else
                                                LODWORD(v633) = (v646 << (v639 - 32)) | v633;
                                              ++v641;
                                              ++v645;
                                              v639 = (unsigned int)(v639 - 8);
                                            }
                                            while ( v645 < v643 );
                                            v774 = v644;
                                            LOBYTE(v639) = 0;
                                            v756 = v633;
                                            v647 = 0;
                                            v648 = v633 ^ 0x9612A092;
                                            v649 = v774 ^ 0xEDC2E29B;
                                            v753 = v648;
                                            v889 = v774 ^ 0xEDC2E29B;
                                            if ( (v637 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v647 >= 4 )
                                                {
                                                  v649 = __ROL4__(v649, 8);
                                                  *(_BYTE *)v642 = v649;
                                                }
                                                else
                                                {
                                                  v648 = __ROL4__(v648, 8);
                                                  *(_BYTE *)v642 = v648;
                                                }
                                                v642 = (DirectUI *)((char *)v642 + 1);
                                                ++v647;
                                              }
                                              while ( v647 < v643 );
                                              v648 = v753;
                                              v649 = v889;
                                            }
                                            v650 = v643 - 4;
                                            if ( v643 - 4 <= 0 )
                                            {
                                              LODWORD(v633) = 0;
                                              v889 = 0;
                                              if ( v650 < 0 )
                                              {
                                                v648 = v648 >> (-8 * v650) << (-8 * v650);
                                                v753 = v648;
                                              }
LABEL_913:
                                              v651 = v637 >> 3;
                                              if ( v637 >> 3 )
                                              {
                                                LODWORD(v639) = v756;
                                                v652 = (char *)v642 + 7;
                                                v653 = v774;
                                                v654 = v641 + 2;
                                                v655 = v651;
                                                do
                                                {
                                                  v656 = *(v654 - 1) | (*(v654 - 2) << 8);
                                                  v657 = v654[2] << 8;
                                                  v658 = *v654;
                                                  v654 += 8;
                                                  v659 = *(v654 - 7) | ((v658 | (v656 << 8)) << 8);
                                                  v660 = v659 ^ v648;
                                                  v661 = *(v654 - 3) | ((*(v654 - 4) | ((*(v654 - 5) | v657) << 8)) << 8);
                                                  v662 = v660 ^ v661 ^ v633 ^ 0xA1FA10AF;
                                                  v663 = (__ROL4__(v662, 10) + 3869 * __ROL4__(v662 + 1510006862, 5)) ^ v660;
                                                  v664 = (42495 * __ROR4__(v663 + 67440413, 9) - __ROL4__(v663, 2)) ^ v662;
                                                  v665 = (8114 * (v664 - 3869) - (v664 >> 13)) ^ v663;
                                                  v666 = (1029 * __ROL4__(v665 ^ 0xA5FF, 6) - __ROL4__(v665, 2)) ^ v664;
                                                  v667 = (67440413 - (v666 ^ 0xA5FF1FB2)) ^ v665;
                                                  v668 = (42495 * (v667 ^ 0xF1D)) ^ __ROR4__(v667, 6) ^ v666;
                                                  v669 = (__ROL4__(v668, 2) + 8114 * __ROR4__(v668 + 67440413, 15)) ^ v667;
                                                  v670 = (1029 * __ROR4__(v669 + 1510006862, 14) - __ROL4__(v669, 8)) ^ v668;
                                                  v671 = __ROR4__(v670, 10) ^ (3869 * __ROR4__(v670 ^ 0xA5FF1FB2, 12)) ^ v669;
                                                  v672 = (v671 >> 10) ^ (42495 * (v671 ^ 0x405)) ^ v670;
                                                  v673 = (1029 * (__ROR4__(~v672, 5) + 8114)) ^ v671;
                                                  v674 = v673 ^ v672 ^ 0xA1FA10AF;
                                                  v675 = (__ROR4__(v674, 16) + 3869 * __ROL4__(v674 - 1510006862, 13)) ^ v673;
                                                  v676 = (42495 * __ROR4__(v675 - 67440413, 6) - __ROR4__(v675, 4)) ^ v674;
                                                  v677 = (8114 * __ROR4__(67440413 - v676, 8) - __ROR4__(v676, 10)) ^ v675;
                                                  v678 = (1029 * (v677 ^ 0x1FB2) + __ROR4__(v677, 11)) ^ v676;
                                                  v679 = v677 ^ (v678 - 3869) ^ 0xA5FF1FB2;
                                                  v680 = (42495 * (v677 ^ (v678 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v679, 7) ^ v678;
                                                  v681 = ((v680 >> 5) + 8114 * (v680 ^ 0xA5FF)) ^ v679;
                                                  v682 = (1029 * (v681 ^ 0xF1D) - __ROR4__(v681, 11)) ^ v680;
                                                  v683 = (__ROL4__(v682, 2) + 3869 * __ROR4__(v682 + 1510006862, 9)) ^ v681;
                                                  v684 = (v683 >> 14) ^ (42495 * (v683 ^ 0xF1D)) ^ v682;
                                                  v889 = v653 ^ v684;
                                                  v653 = v661;
                                                  v685 = v639 ^ (8114 * __ROL4__(v684 ^ 0x4050F1D, 5) - (v684 >> 2));
                                                  v639 = v659;
                                                  v753 = v685 ^ v683;
                                                  *(v652 - 4) = v685 ^ v683;
                                                  v753 = __ROR4__(v753, 8);
                                                  *v652 = v889;
                                                  v652 += 8;
                                                  v889 = __ROR4__(v889, 8);
                                                  *(v652 - 13) = v753;
                                                  v753 = __ROR4__(v753, 8);
                                                  *(v652 - 9) = v889;
                                                  v889 = __ROR4__(v889, 8);
                                                  *(v652 - 14) = v753;
                                                  v753 = __ROR4__(v753, 8);
                                                  *(v652 - 10) = v889;
                                                  v889 = __ROR4__(v889, 8);
                                                  *(v652 - 15) = v753;
                                                  *(v652 - 11) = v889;
                                                  v648 = __ROR4__(v753, 8);
                                                  LODWORD(v633) = __ROR4__(v889, 8);
                                                  v753 = v648;
                                                  v889 = v633;
                                                  --v655;
                                                }
                                                while ( v655 );
                                                LOBYTE(v639) = dwBytes;
                                                v0 = 0;
                                                v634 = (int)v748;
                                                v637 = (unsigned __int64)v765;
                                                v640 = (DirectUI *)v750;
                                              }
                                              for ( k = 0LL; k < v637; ++k )
                                                LOBYTE(v639) = *((_BYTE *)v640 + k) ^ v639;
                                              if ( (unsigned __int8)v639 == *(_QWORD *)&v764[v637] )
                                              {
                                                v687 = (int)v759;
                                                v633 = (size_t)v640;
                                                v791 = v640;
                                                v640 = 0LL;
                                                v839 = v637;
                                              }
                                              else
                                              {
                                                v633 = (size_t)v791;
                                                v687 = -1073425151;
                                              }
                                              if ( v640 )
                                              {
                                                DirectUI::HFree(v640, (void *)v639);
                                                v633 = (size_t)v791;
                                              }
                                              if ( v687 >= 0 )
                                              {
                                                pcchLength = v633;
                                                v633 = 0LL;
                                                v791 = 0LL;
                                                v770 = v839;
                                                goto LABEL_928;
                                              }
LABEL_927:
                                              v634 = -1073741823;
LABEL_928:
                                              if ( v633 )
                                              {
                                                v688 = GetProcessHeap();
                                                HeapFree(v688, 0, (LPVOID)v633);
                                                v791 = 0LL;
                                              }
LABEL_930:
                                              v478 = v634 | 0x10000000;
                                              if ( v478 < 0 )
                                                goto LABEL_965;
                                              LODWORD(dwBytes) = 0;
                                              v750 = pcchLength;
                                              if ( v770 >= 4 )
                                              {
                                                LODWORD(v759) = *(_DWORD *)pcchLength;
                                                v690 = RtlULongLongAdd(pcchLength, 4LL, &v750);
                                                if ( v690 < 0 )
                                                  goto LABEL_964;
                                                v690 = RtlUIntAdd(0, v689, &dwBytes);
                                                if ( v690 < 0 )
                                                  goto LABEL_964;
                                                if ( v770 - (unsigned int)dwBytes >= v692 )
                                                {
                                                  v693 = *(unsigned int *)v750;
                                                  v690 = RtlULongLongAdd(v750, v691, &v750);
                                                  if ( v690 < 0 )
                                                    goto LABEL_964;
                                                  v690 = RtlUIntAdd(dwBytes, v694, &dwBytes);
                                                  if ( v690 < 0 )
                                                    goto LABEL_964;
                                                  if ( v770 - (unsigned int)dwBytes >= (unsigned int)v693 )
                                                  {
                                                    v690 = RtlUIntAdd(dwBytes, v693, &dwBytes);
                                                    if ( v690 < 0 )
                                                      goto LABEL_964;
                                                    v696 = (const void *)v750;
                                                    if ( v695 + (unsigned __int64)v770 >= v750 + v693
                                                      && v770 + v695 - v750 - v693 < 8 )
                                                    {
                                                      LODWORD(dwBytes) = 0;
                                                      v697 = 0LL;
                                                      v690 = 0;
                                                      if ( !v750 )
                                                        goto LABEL_953;
                                                      v690 = RtlULongLongAdd(v750, (unsigned int)v693, &v760);
                                                      if ( v690 < 0 )
                                                        goto LABEL_961;
                                                      v699 = v760;
                                                      if ( (unsigned __int64)v696 < v760 )
                                                      {
                                                        do
                                                        {
                                                          v690 = RtlULongLongAdd((unsigned __int64)v698, 4LL, &v760);
                                                          if ( v690 < 0 )
                                                            goto LABEL_961;
                                                          if ( v760 > v701 )
                                                            goto LABEL_956;
                                                          v702 = RtlUIntAdd(4u, *v700, &v748);
                                                          v690 = v702;
                                                          if ( v702 >= 0 )
                                                            v704 = (unsigned int)v748;
                                                          v832 = v704;
                                                          if ( v702 < 0 )
                                                            goto LABEL_961;
                                                          v690 = RtlULongLongAdd(v703, v704, &v765);
                                                          if ( v690 < 0 )
                                                            goto LABEL_961;
                                                          v698 = v765;
                                                          if ( (unsigned __int64)v765 > v699 )
                                                            goto LABEL_956;
                                                          LODWORD(dwBytes) = dwBytes + 1;
                                                        }
                                                        while ( (unsigned __int64)v765 < v699 );
                                                      }
                                                      if ( v698 == (void *)v699 )
                                                      {
LABEL_953:
                                                        if ( (_DWORD)v693 )
                                                        {
                                                          v705 = GetProcessHeap();
                                                          v697 = HeapAlloc(v705, 8u, v693);
                                                          if ( !v697 )
                                                          {
                                                            v690 = -1073741801;
                                                            goto LABEL_961;
                                                          }
                                                          v690 = 0;
                                                        }
                                                        if ( v696 )
                                                          memcpy_0(v697, v696, v693);
                                                        *(_QWORD *)&v793 = __PAIR64__(v693, dwBytes);
                                                        *((_QWORD *)&v793 + 1) = v697;
LABEL_961:
                                                        if ( v690 < 0 || (_DWORD)v759 == (_DWORD)v793 )
                                                          goto LABEL_964;
                                                        goto LABEL_963;
                                                      }
LABEL_956:
                                                      v690 = -1073741811;
LABEL_964:
                                                      v478 = v690 | 0x10000000;
                                                      goto LABEL_965;
                                                    }
                                                  }
                                                }
                                              }
LABEL_963:
                                              v690 = -1073741762;
                                              goto LABEL_964;
                                            }
                                            LODWORD(v633) = v649 >> (8 * (4 - v650)) << (8 * (4 - v650));
                                          }
                                          else
                                          {
                                            v756 = 0;
                                            v648 = 0;
                                          }
                                          v889 = v633;
                                          goto LABEL_913;
                                        }
                                        v610 = 0;
                                        if ( v775 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v609 = 0;
                                          v609[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v609 = v598;
                                          v611 = GetProcessHeap();
                                          v612 = HeapAlloc(v611, 8u, v598);
                                          if ( !v612 )
                                            goto LABEL_858;
                                          v609[1] = v612;
                                          memcpy_0(v612, (char *)v775 + 4, v598);
                                        }
                                        v613 = (char *)v765 + 4;
                                        if ( v765 == (void *)-4LL )
                                        {
                                          *((_DWORD *)v609 + 4) = 0;
                                          v609[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v609 + 4) = dwBytes;
                                          v614 = GetProcessHeap();
                                          v615 = HeapAlloc(v614, 8u, v750);
                                          if ( !v615 )
                                            goto LABEL_858;
                                          v609[3] = v615;
                                          v610 = 0;
                                          memcpy_0(v615, v613, v750);
                                        }
                                        v616 = v748;
                                        if ( !v748 )
                                        {
                                          *((_DWORD *)v609 + 8) = 0;
                                          v609[5] = 0LL;
                                          goto LABEL_868;
                                        }
                                        *((_DWORD *)v609 + 8) = v606;
                                        v617 = GetProcessHeap();
                                        v618 = HeapAlloc(v617, 8u, v606);
                                        if ( v618 )
                                        {
                                          v609[5] = v618;
                                          v610 = 0;
                                          memcpy_0(v618, v616, v606);
LABEL_868:
                                          v597 = v609;
                                          v609 = 0LL;
LABEL_869:
                                          if ( v609 )
                                          {
                                            v619 = (void *)v609[1];
                                            if ( v619 )
                                            {
                                              v620 = GetProcessHeap();
                                              HeapFree(v620, 0, v619);
                                              v609[1] = 0LL;
                                            }
                                            v621 = (void *)v609[3];
                                            if ( v621 )
                                            {
                                              v622 = GetProcessHeap();
                                              HeapFree(v622, 0, v621);
                                              v609[3] = 0LL;
                                            }
                                            v623 = (void *)v609[5];
                                            if ( v623 )
                                            {
                                              v624 = GetProcessHeap();
                                              HeapFree(v624, 0, v623);
                                              v609[5] = 0LL;
                                            }
                                            v625 = GetProcessHeap();
                                            HeapFree(v625, 0, v609);
                                          }
                                          goto LABEL_877;
                                        }
LABEL_858:
                                        v610 = -1073741801;
                                        goto LABEL_869;
                                      }
LABEL_854:
                                      v610 = -1073741762;
                                      goto LABEL_888;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v610 = -1073741675;
                    goto LABEL_888;
                  }
                }
              }
              goto LABEL_669;
            }
          }
          goto LABEL_669;
        }
        v458 = (int *)*((_QWORD *)&v757 + 1);
        v758 = (LPVOID)*((_QWORD *)&v757 + 1);
        if ( (_DWORD)v757 )
        {
          while ( (int)RtlUIntAdd(v451, *v458, &dwBytes) >= 0 )
          {
            v820 = dwBytes;
            if ( (int)RtlULongLongAdd(v459, (unsigned int)dwBytes, &v758) < 0 )
              break;
            v458 = (int *)v758;
            if ( v460 + 1 >= (unsigned int)v757 )
              goto LABEL_674;
          }
          goto LABEL_669;
        }
LABEL_674:
        v461 = RtlULongLongAdd((unsigned __int64)v458, v451, &v761);
        if ( v461 >= 0 && (unsigned __int64)(v462 + 3) <= *((_QWORD *)&v757 + 1) + (unsigned __int64)DWORD1(v757) )
        {
          v463 = v761;
          *v462 = 8;
          *v463 = v837;
          LODWORD(v757) = v757 + 1;
          goto LABEL_678;
        }
LABEL_669:
        v419 = v423;
        v420 = v427;
        goto LABEL_1010;
      }
      v452 = (int *)*((_QWORD *)&v757 + 1);
      v758 = (LPVOID)*((_QWORD *)&v757 + 1);
      if ( (_DWORD)v757 )
      {
        while ( (int)RtlUIntAdd(v441, *v452, &dwBytes) >= 0 )
        {
          v816 = dwBytes;
          if ( (int)RtlULongLongAdd(v453, (unsigned int)dwBytes, &v758) < 0 )
            break;
          v452 = (int *)v758;
          if ( v454 + 1 >= (unsigned int)v757 )
            goto LABEL_658;
        }
        goto LABEL_669;
      }
LABEL_658:
      v455 = RtlULongLongAdd((unsigned __int64)v452, v441, &v761);
      if ( v455 < 0 || (unsigned __int64)v456 + v428 + 4 > *((_QWORD *)&v757 + 1) + (unsigned __int64)DWORD1(v757) )
        goto LABEL_669;
      v457 = v761;
      *v456 = v428;
      memcpy_0(v457, v427, v428);
      LODWORD(v757) = v757 + 1;
    }
    else
    {
      v455 = -1073741811;
    }
    if ( v455 < 0 )
      goto LABEL_669;
    v451 = 4LL;
    goto LABEL_664;
  }
LABEL_1018:
  v363 = dwBytes;
LABEL_446:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v775);
  if ( v6 < 0 )
  {
    switch ( v6 )
    {
      case -805306316:
        v6 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v6 = -1073418201;
        break;
      case -805306306:
        v6 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_455;
    }
    v364 = v6;
    goto LABEL_449;
  }
  if ( v363 != 4 )
  {
LABEL_455:
    v364 = -1073418210;
    goto LABEL_449;
  }
  v364 = v811;
  v822 = *v810;
LABEL_449:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v810);
  if ( v364 != -1073418201 && v364 != -1073425663 && (v364 > -1073425150 || v364 <= -1073425152) )
  {
    if ( v364 < 0 )
    {
      if ( v364 != -1073418222 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v364);
    }
    else if ( v822 != 1 && v822 == 2 )
    {
      return 1;
    }
  }
  return v0;
}
