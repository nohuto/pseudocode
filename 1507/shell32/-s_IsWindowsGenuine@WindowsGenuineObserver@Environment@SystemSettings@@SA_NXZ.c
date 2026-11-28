/*
 * XREFs of ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180570630
 * Callers:
 *     ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x1800A1D80 (-s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z.c)
 *     ?GetDefaultIsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x1805705F0 (-GetDefaultIsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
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
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x1801654E0 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 */

bool SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsGenuine(void)
{
  void *v0; // r15
  HLOCAL v1; // rax
  int v2; // r14d
  int v3; // edi
  void *v4; // r14
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  size_t v8; // rsi
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // r12
  unsigned int v12; // r14d
  int v13; // eax
  int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // r9d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r9d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r9d
  unsigned int v32; // r11d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // r9d
  int v42; // eax
  int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // ebx
  HANDLE v47; // rax
  LPVOID v48; // rax
  size_t v49; // rdx
  unsigned int v50; // r11d
  unsigned int *v51; // r9
  _DWORD *v52; // rcx
  int v53; // eax
  int *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  _DWORD *v59; // r9
  void *v60; // rcx
  __int64 v61; // r12
  int v62; // eax
  int *v63; // r9
  int v64; // eax
  __int64 v65; // rcx
  unsigned __int64 v66; // r9
  unsigned int v67; // r10d
  int v68; // r11d
  unsigned int *v69; // r9
  void *v70; // rbx
  HANDLE v71; // rax
  void *v72; // rbx
  HANDLE v73; // rax
  HANDLE v74; // rax
  HANDLE v75; // rax
  void *v76; // r14
  void *v77; // r13
  HANDLE v78; // rax
  void *v79; // rax
  void *v80; // r15
  size_t v81; // rsi
  HANDLE v82; // rax
  void *v83; // rax
  void *v84; // r12
  unsigned int v85; // r14d
  unsigned int v86; // r11d
  int v87; // eax
  unsigned int v88; // r11d
  int v89; // r9d
  int v90; // eax
  unsigned int v91; // r11d
  int v92; // r9d
  int v93; // eax
  int v94; // r9d
  unsigned int v95; // ebx
  HANDLE v96; // rax
  LPVOID v97; // rax
  __int64 v98; // r11
  int v99; // eax
  _DWORD *v100; // r9
  _DWORD *v101; // rdx
  void *v102; // rcx
  int v103; // eax
  int *v104; // r9
  int v105; // eax
  unsigned __int64 v106; // r9
  unsigned int v107; // r10d
  int v108; // r11d
  _DWORD *v109; // r9
  _QWORD *v110; // rax
  int v111; // r11d
  int v112; // eax
  int v113; // edx
  int v114; // eax
  int v115; // edx
  int v116; // ebx
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int *v124; // r9
  int v125; // eax
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  _DWORD *v129; // r9
  _DWORD *v130; // rcx
  int v131; // eax
  int v132; // edx
  int *v133; // r9
  int v134; // eax
  unsigned __int64 v135; // r9
  unsigned int v136; // r10d
  int v137; // r11d
  _DWORD *v138; // r9
  _DWORD *v139; // rcx
  int v140; // eax
  unsigned int v141; // ecx
  int v142; // r10d
  int v143; // eax
  unsigned int v144; // r10d
  int v145; // r9d
  int v146; // eax
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  unsigned int v155; // ebx
  unsigned int *v156; // r12
  unsigned __int8 *v157; // r13
  unsigned __int64 v158; // r14
  int v159; // edi
  unsigned int v160; // eax
  unsigned int v161; // ebx
  HANDLE v162; // rax
  char *v163; // rax
  char *v164; // rbx
  __int64 v165; // rdx
  SIZE_T v166; // rcx
  HANDLE v167; // rax
  _QWORD *v168; // rsi
  int v169; // edi
  char *v170; // r12
  unsigned __int8 v171; // al
  unsigned __int64 j; // rcx
  int v173; // edi
  unsigned __int8 *v174; // r9
  _BYTE *v175; // r10
  int v176; // r13d
  int v177; // r8d
  int v178; // edi
  int v179; // ebx
  char v180; // r11
  int v181; // edx
  int v182; // ecx
  unsigned int v183; // edi
  int v184; // edx
  unsigned __int64 v185; // r15
  int v186; // esi
  _BYTE *v187; // r12
  unsigned __int8 *v188; // r14
  int v189; // r11d
  int v190; // r10d
  int v191; // ecx
  int v192; // r11d
  int v193; // r10d
  int v194; // edi
  int v195; // ebx
  int v196; // edi
  unsigned int v197; // ebx
  unsigned int v198; // edi
  unsigned int v199; // ebx
  int v200; // edi
  int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  int v204; // r9d
  unsigned int v205; // ebx
  unsigned int v206; // r9d
  unsigned int v207; // ebx
  int v208; // r9d
  int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  unsigned int v216; // r9d
  int v217; // ebx
  unsigned int v218; // edi
  HANDLE v219; // rax
  _DWORD *v220; // rax
  _DWORD *v221; // rbx
  HANDLE v222; // rax
  void *v223; // rax
  HANDLE v224; // rax
  _OWORD *v225; // rax
  HANDLE v226; // rax
  _QWORD *v227; // rax
  void *v228; // r14
  HANDLE v229; // rax
  void *v230; // r14
  HANDLE v231; // rax
  void *v232; // r14
  HANDLE v233; // rax
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rbx
  HANDLE v238; // rax
  void *v239; // rbx
  HANDLE v240; // rax
  void *v241; // rbx
  HANDLE v242; // rax
  HANDLE v243; // rax
  const void **v244; // rsi
  int v245; // edi
  unsigned int v246; // eax
  unsigned int v247; // ebx
  HANDLE v248; // rax
  _DWORD *v249; // rax
  void *v250; // rbx
  SIZE_T v251; // rcx
  SIZE_T v252; // rcx
  HANDLE v253; // rax
  int v254; // ebx
  int v255; // eax
  int v256; // ecx
  unsigned int v257; // eax
  int v258; // eax
  unsigned int v259; // r9d
  unsigned int *v260; // rcx
  unsigned int v261; // esi
  int v262; // r10d
  int v263; // r10d
  SIZE_T v264; // rax
  unsigned int *v265; // rcx
  unsigned int v266; // esi
  int v267; // r9d
  int v268; // r10d
  int v269; // r10d
  SIZE_T v270; // rax
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // ebx
  int v274; // edi
  HANDLE v275; // rax
  unsigned int *v276; // rax
  LPVOID v277; // rdi
  FARPROC v278; // rbx
  signed int v279; // eax
  unsigned int v280; // edx
  int v281; // eax
  _QWORD *v282; // rsi
  int v283; // edi
  SIZE_T v284; // r15
  unsigned int *v285; // r8
  SIZE_T v286; // r12
  unsigned int *v287; // r9
  unsigned int v288; // r8d
  unsigned int *v289; // rcx
  unsigned int v290; // r9d
  SIZE_T v291; // r14
  unsigned int v292; // ecx
  HANDLE v293; // rax
  _QWORD *v294; // rbx
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // rax
  void *v300; // r15
  HANDLE v301; // rax
  void *v302; // rax
  void *v303; // r14
  HANDLE v304; // rax
  void *v305; // r14
  HANDLE v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  HANDLE v316; // rax
  int v317; // edi
  unsigned __int8 *v318; // rsi
  unsigned __int64 v319; // r14
  unsigned __int64 v320; // rdx
  DirectUI *v321; // r15
  unsigned __int8 v322; // al
  unsigned __int8 *v323; // r9
  _BYTE *v324; // r10
  int v325; // r8d
  int v326; // esi
  int v327; // ebx
  char v328; // r11
  int v329; // edx
  unsigned int v330; // esi
  unsigned int v331; // ebx
  int v332; // ecx
  int v333; // ebx
  unsigned __int64 v334; // r12
  int v335; // eax
  _BYTE *v336; // r15
  unsigned __int8 *v337; // r14
  int v338; // r11d
  int v339; // r10d
  int v340; // ecx
  int v341; // r11d
  int v342; // esi
  int v343; // r10d
  unsigned int v344; // ebx
  int v345; // esi
  unsigned int v346; // ebx
  int v347; // esi
  int v348; // ebx
  unsigned int v349; // esi
  int v350; // ebx
  int v351; // esi
  int v352; // ebx
  unsigned int v353; // esi
  int v354; // ebx
  int v355; // esi
  unsigned int v356; // ebx
  int v357; // esi
  int v358; // ebx
  int v359; // esi
  int v360; // ebx
  unsigned int v361; // r9d
  unsigned int v362; // ebx
  int v363; // r9d
  int v364; // ebx
  unsigned int v365; // r9d
  unsigned int v366; // ebx
  unsigned __int64 k; // rcx
  DirectUI *v368; // rbx
  int v369; // esi
  HANDLE v370; // rax
  int v371; // r13d
  int v372; // edx
  int v373; // edi
  __int64 v374; // rdx
  unsigned int v375; // r11d
  SIZE_T v376; // r14
  int v377; // edx
  __int64 v378; // r9
  unsigned int v379; // r10d
  void *v380; // rbx
  unsigned __int64 v381; // r15
  unsigned int v382; // r12d
  void *v383; // r9
  SIZE_T v384; // r11
  int *v385; // r9
  unsigned __int64 v386; // r11
  unsigned __int64 v387; // r9
  unsigned int v388; // r10d
  HANDLE v389; // rax
  void *v390; // rbx
  HANDLE v391; // rax
  _QWORD *v392; // rsi
  void *v393; // rbx
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  _QWORD *v404; // rsi
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  int v414; // r9d
  int *v415; // rax
  SIZE_T v416; // rcx
  unsigned int v417; // r10d
  int v418; // r9d
  int v419; // r9d
  _QWORD *v420; // rax
  SIZE_T v421; // rcx
  unsigned int v422; // r10d
  int v423; // r9d
  int v424; // r9d
  _DWORD *v425; // rax
  SIZE_T v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r10d
  SIZE_T v430; // r11
  unsigned int *v431; // rcx
  unsigned int v432; // ebx
  int v433; // r9d
  int v434; // r9d
  unsigned int *v435; // rax
  unsigned int v436; // ebx
  unsigned int *v437; // rcx
  unsigned int v438; // esi
  unsigned int v439; // r10d
  const void *v440; // r11
  int v441; // r9d
  int v442; // r9d
  _DWORD *v443; // rax
  int v444; // ecx
  int *v445; // r9
  unsigned __int64 v446; // r9
  int v447; // r10d
  int v448; // ebx
  _DWORD *v449; // r9
  void *v450; // rcx
  int *v451; // r9
  unsigned __int64 v452; // r9
  int v453; // r10d
  int v454; // ebx
  unsigned int *v455; // r9
  void *v456; // rcx
  int *v457; // r9
  unsigned __int64 v458; // r9
  int v459; // r10d
  int v460; // eax
  _DWORD *v461; // r9
  _QWORD *v462; // rcx
  unsigned int v463; // ecx
  unsigned int v464; // r9d
  unsigned __int8 *v465; // r11
  unsigned __int8 *v466; // rbx
  size_t v467; // r15
  BOOL v468; // r13d
  unsigned int *v469; // r12
  int v470; // esi
  __int64 *v471; // r11
  unsigned int v472; // eax
  unsigned int v473; // ebx
  HANDLE v474; // rax
  char *v475; // rax
  char *v476; // rbx
  __int64 v477; // rdx
  SIZE_T v478; // rcx
  HANDLE v479; // rax
  int v480; // esi
  _QWORD *v481; // r14
  int v482; // esi
  char *v483; // r12
  unsigned __int8 v484; // al
  size_t v485; // rcx
  int v486; // esi
  unsigned __int8 *v487; // r10
  signed int v488; // ebx
  char *v489; // r9
  signed int v490; // r8d
  int v491; // esi
  int v492; // r13d
  char v493; // r11
  int v494; // edx
  unsigned int v495; // esi
  int v496; // ecx
  int v497; // edx
  size_t v498; // r13
  int v499; // r14d
  _BYTE *v500; // r15
  int v501; // r12d
  unsigned __int8 *v502; // rax
  int v503; // r11d
  int v504; // ecx
  int v505; // r10d
  int v506; // r10d
  int v507; // esi
  int v508; // ebx
  int v509; // esi
  unsigned int v510; // ebx
  unsigned int v511; // esi
  unsigned int v512; // ebx
  int v513; // esi
  int v514; // ebx
  unsigned int v515; // r9d
  int v516; // ebx
  int v517; // r9d
  unsigned int v518; // ebx
  unsigned int v519; // r9d
  unsigned int v520; // ebx
  int v521; // r9d
  int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  unsigned int v529; // r9d
  int v530; // ebx
  unsigned int v531; // esi
  HANDLE v532; // rax
  _DWORD *v533; // rax
  _DWORD *v534; // rbx
  HANDLE v535; // rax
  void *v536; // rax
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  _QWORD *v540; // rax
  void *v541; // r15
  HANDLE v542; // rax
  void *v543; // r15
  HANDLE v544; // rax
  void *v545; // r15
  HANDLE v546; // rax
  HANDLE v547; // rax
  void *v548; // rbx
  HANDLE v549; // rax
  void *v550; // rbx
  HANDLE v551; // rax
  void *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  HANDLE v556; // rax
  const void **v557; // r14
  int v558; // esi
  SIZE_T v559; // r11
  unsigned int v560; // eax
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  void *v564; // rbx
  int v565; // eax
  SIZE_T v566; // rcx
  int v567; // eax
  SIZE_T v568; // rcx
  int v569; // eax
  HANDLE v570; // rax
  int v571; // ebx
  int v572; // eax
  int v573; // ecx
  unsigned int v574; // eax
  int v575; // eax
  unsigned int v576; // r9d
  unsigned int *v577; // rcx
  unsigned int v578; // r14d
  int v579; // r10d
  int v580; // r10d
  SIZE_T v581; // rax
  unsigned int *v582; // rcx
  unsigned int v583; // r14d
  int v584; // r9d
  int v585; // r10d
  int v586; // r10d
  SIZE_T v587; // rax
  int v588; // ecx
  int v589; // r11d
  unsigned int v590; // eax
  unsigned int v591; // ebx
  int v592; // esi
  HANDLE v593; // rax
  unsigned int *v594; // rax
  LPVOID v595; // rsi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  int v598; // r13d
  unsigned int v599; // edx
  int v600; // eax
  _QWORD *v601; // r14
  int v602; // esi
  SIZE_T v603; // r13
  unsigned int *v604; // rcx
  unsigned int *v605; // r9
  SIZE_T v606; // r12
  unsigned int *v607; // rcx
  unsigned int v608; // r9d
  unsigned int *v609; // r10
  unsigned int v610; // r8d
  SIZE_T v611; // r15
  unsigned int v612; // ecx
  HANDLE v613; // rax
  _QWORD *v614; // rbx
  HANDLE v615; // rax
  void *v616; // rcx
  const void *v617; // r13
  HANDLE v618; // rax
  void *v619; // rax
  const void *v620; // r12
  HANDLE v621; // rax
  void *v622; // rax
  void *v623; // r15
  HANDLE v624; // rax
  void *v625; // r15
  HANDLE v626; // rax
  void *v627; // r15
  HANDLE v628; // rax
  HANDLE v629; // rax
  void *v630; // rbx
  HANDLE v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  HANDLE v636; // rax
  DirectUI *v637; // rbx
  int v638; // esi
  unsigned __int8 *v639; // r14
  __int64 v640; // r15
  unsigned __int64 v641; // r15
  unsigned __int64 v642; // rdx
  DirectUI *v643; // r12
  unsigned __int8 v644; // al
  unsigned __int8 *v645; // r10
  _BYTE *v646; // r9
  int v647; // r8d
  int v648; // ebx
  int v649; // r11d
  char v650; // r14
  int v651; // edx
  unsigned int v652; // ebx
  unsigned int v653; // r14d
  int v654; // ecx
  int v655; // ebx
  unsigned __int64 v656; // rcx
  int v657; // esi
  _BYTE *v658; // r12
  unsigned __int8 *v659; // r15
  unsigned __int64 v660; // rax
  int v661; // r11d
  int v662; // r10d
  int v663; // ecx
  int v664; // r11d
  int v665; // r14d
  int v666; // r10d
  unsigned int v667; // ebx
  int v668; // r14d
  unsigned int v669; // ebx
  int v670; // r14d
  int v671; // ebx
  unsigned int v672; // r14d
  int v673; // ebx
  int v674; // r14d
  int v675; // ebx
  unsigned int v676; // r14d
  int v677; // ebx
  int v678; // r14d
  unsigned int v679; // ebx
  int v680; // r14d
  int v681; // ebx
  int v682; // r14d
  int v683; // ebx
  unsigned int v684; // r9d
  unsigned int v685; // ebx
  int v686; // r9d
  int v687; // ebx
  unsigned int v688; // r9d
  unsigned int v689; // ebx
  unsigned __int64 i; // rcx
  int v691; // r14d
  HANDLE v692; // rax
  int v693; // edx
  int v694; // esi
  __int64 v695; // rdx
  unsigned int v696; // r10d
  SIZE_T v697; // r15
  int v698; // edx
  __int64 v699; // r9
  const void *v700; // rbx
  void *v701; // r12
  void *v702; // r9
  SIZE_T v703; // r11
  int *v704; // r9
  unsigned __int64 v705; // r11
  int v706; // eax
  unsigned __int64 v707; // r9
  unsigned int v708; // r10d
  HANDLE v709; // rax
  void *v710; // r14
  HANDLE v711; // rax
  _QWORD *v712; // r14
  void *v713; // rbx
  HANDLE v714; // rax
  void *v715; // rbx
  HANDLE v716; // rax
  void *v717; // rbx
  HANDLE v718; // rax
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  _QWORD *v724; // r14
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
  HANDLE v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  HANDLE v731; // rax
  void *v732; // rbx
  HANDLE v733; // rax
  unsigned int *v734; // rbx
  unsigned int v735; // r9d
  int v736; // r10d
  __int64 v737; // r11
  int *v738; // rax
  int v739; // r9d
  int v740; // r9d
  _QWORD *v741; // rax
  void *v742; // rbx
  HANDLE v743; // rax
  void *v744; // rbx
  HANDLE v745; // rax
  HANDLE v746; // rax
  HANDLE v747; // rax
  int v748; // ebx
  int v749; // ebx
  bool IsNull; // al
  int *v751; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID v754; // [rsp+28h] [rbp-D8h]
  __int128 v755; // [rsp+30h] [rbp-D0h] BYREF
  void *v756; // [rsp+40h] [rbp-C0h] BYREF
  void *v757; // [rsp+48h] [rbp-B8h] BYREF
  int v758; // [rsp+50h] [rbp-B0h]
  unsigned int v759; // [rsp+54h] [rbp-ACh]
  unsigned int v760; // [rsp+58h] [rbp-A8h]
  int v761; // [rsp+5Ch] [rbp-A4h]
  unsigned int v762; // [rsp+60h] [rbp-A0h]
  __int128 v763; // [rsp+68h] [rbp-98h] BYREF
  int v764; // [rsp+78h] [rbp-88h]
  LPVOID v765; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v766; // [rsp+88h] [rbp-78h]
  unsigned int v767; // [rsp+8Ch] [rbp-74h]
  int v768; // [rsp+90h] [rbp-70h]
  void *v769; // [rsp+98h] [rbp-68h] BYREF
  char *v770; // [rsp+A0h] [rbp-60h] BYREF
  void *v771; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v772; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v773; // [rsp+B4h] [rbp-4Ch] BYREF
  int v774; // [rsp+B8h] [rbp-48h]
  LPVOID v775; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v776; // [rsp+C8h] [rbp-38h]
  unsigned int v777; // [rsp+D0h] [rbp-30h]
  __int128 v778; // [rsp+D8h] [rbp-28h]
  unsigned int v779; // [rsp+E8h] [rbp-18h]
  unsigned __int8 *v780; // [rsp+F0h] [rbp-10h]
  size_t pcchLength; // [rsp+F8h] [rbp-8h] BYREF
  int v782; // [rsp+100h] [rbp+0h]
  int v783; // [rsp+104h] [rbp+4h]
  unsigned int v784; // [rsp+108h] [rbp+8h]
  int v785; // [rsp+10Ch] [rbp+Ch]
  int v786; // [rsp+110h] [rbp+10h]
  unsigned int v787; // [rsp+114h] [rbp+14h]
  int v788; // [rsp+118h] [rbp+18h]
  LPVOID v789; // [rsp+120h] [rbp+20h]
  unsigned int v790; // [rsp+128h] [rbp+28h]
  LPVOID v791; // [rsp+130h] [rbp+30h]
  int v792; // [rsp+138h] [rbp+38h]
  unsigned int v793; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v794; // [rsp+140h] [rbp+40h] BYREF
  BOOL v795; // [rsp+144h] [rbp+44h]
  int v796; // [rsp+148h] [rbp+48h]
  unsigned int v797; // [rsp+14Ch] [rbp+4Ch] BYREF
  DirectUI *v798; // [rsp+150h] [rbp+50h]
  DirectUI *v799; // [rsp+158h] [rbp+58h]
  __int128 v800; // [rsp+160h] [rbp+60h]
  int v801; // [rsp+170h] [rbp+70h] BYREF
  unsigned int v802; // [rsp+178h] [rbp+78h]
  unsigned int v803; // [rsp+17Ch] [rbp+7Ch]
  int v804; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v805; // [rsp+188h] [rbp+88h]
  unsigned int v806; // [rsp+18Ch] [rbp+8Ch] BYREF
  int v807; // [rsp+190h] [rbp+90h]
  int v808; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v809; // [rsp+1A0h] [rbp+A0h] BYREF
  int v810; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v811; // [rsp+1B0h] [rbp+B0h]
  int v812; // [rsp+1B4h] [rbp+B4h]
  unsigned int v813; // [rsp+1B8h] [rbp+B8h]
  LPVOID v814; // [rsp+1C0h] [rbp+C0h]
  LPVOID v815; // [rsp+1C8h] [rbp+C8h]
  int v816; // [rsp+1D0h] [rbp+D0h]
  LPVOID lpMem; // [rsp+1D8h] [rbp+D8h]
  int v818; // [rsp+1E0h] [rbp+E0h]
  int v819; // [rsp+1E4h] [rbp+E4h]
  int v820; // [rsp+1E8h] [rbp+E8h]
  int v821; // [rsp+1ECh] [rbp+ECh]
  int v822; // [rsp+1F0h] [rbp+F0h]
  int v823; // [rsp+1F4h] [rbp+F4h]
  int v824; // [rsp+1F8h] [rbp+F8h]
  LPVOID v825; // [rsp+200h] [rbp+100h]
  int v826; // [rsp+208h] [rbp+108h]
  void *v827; // [rsp+210h] [rbp+110h] BYREF
  int v828; // [rsp+218h] [rbp+118h]
  int v829; // [rsp+21Ch] [rbp+11Ch]
  unsigned int v830; // [rsp+220h] [rbp+120h]
  int v831; // [rsp+224h] [rbp+124h]
  int v832; // [rsp+228h] [rbp+128h]
  int v833; // [rsp+22Ch] [rbp+12Ch]
  int v834; // [rsp+230h] [rbp+130h]
  int v835; // [rsp+234h] [rbp+134h]
  unsigned int v836; // [rsp+238h] [rbp+138h]
  int v837; // [rsp+23Ch] [rbp+13Ch]
  int v838; // [rsp+240h] [rbp+140h]
  unsigned int v839; // [rsp+244h] [rbp+144h]
  size_t Size; // [rsp+248h] [rbp+148h]
  void *v841; // [rsp+250h] [rbp+150h]
  size_t v842; // [rsp+258h] [rbp+158h]
  unsigned __int64 v843; // [rsp+260h] [rbp+160h] BYREF
  unsigned __int64 v844; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v845; // [rsp+270h] [rbp+170h]
  unsigned __int64 v846; // [rsp+278h] [rbp+178h]
  unsigned __int64 v847; // [rsp+280h] [rbp+180h]
  unsigned __int64 v848; // [rsp+288h] [rbp+188h]
  size_t v849; // [rsp+290h] [rbp+190h]
  size_t v850; // [rsp+298h] [rbp+198h]
  unsigned __int64 v851; // [rsp+2A0h] [rbp+1A0h]
  int v852; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v853; // [rsp+2B0h] [rbp+1B0h]
  int v854; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v855; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v856; // [rsp+2C8h] [rbp+1C8h]
  _OWORD *v857; // [rsp+2D0h] [rbp+1D0h]
  __int64 *v858; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v859; // [rsp+2E0h] [rbp+1E0h]
  __int64 v860; // [rsp+2E8h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 *v862; // [rsp+2F8h] [rbp+1F8h]
  _QWORD *v863; // [rsp+300h] [rbp+200h]
  __int64 v864; // [rsp+308h] [rbp+208h]
  SIZE_T v865; // [rsp+310h] [rbp+210h]
  SIZE_T v866; // [rsp+318h] [rbp+218h]
  _DWORD *v867; // [rsp+320h] [rbp+220h]
  SIZE_T v868; // [rsp+328h] [rbp+228h]
  void *v869; // [rsp+330h] [rbp+230h]
  HMODULE hModule; // [rsp+338h] [rbp+238h] BYREF
  char *v871; // [rsp+340h] [rbp+240h]
  void *v872; // [rsp+348h] [rbp+248h]
  __int64 v873; // [rsp+350h] [rbp+250h]
  SIZE_T v874; // [rsp+358h] [rbp+258h]
  __int64 v875; // [rsp+360h] [rbp+260h]
  _DWORD *v876; // [rsp+368h] [rbp+268h]
  unsigned int v877; // [rsp+370h] [rbp+270h]
  __int64 v878; // [rsp+378h] [rbp+278h]
  void *Src; // [rsp+380h] [rbp+280h]
  int *v880; // [rsp+388h] [rbp+288h]
  void *v881; // [rsp+390h] [rbp+290h]
  int v882; // [rsp+398h] [rbp+298h]
  unsigned int *v883; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v884[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  BOOL v885; // [rsp+3B8h] [rbp+2B8h]
  unsigned __int64 v886; // [rsp+3BCh] [rbp+2BCh]
  _QWORD v887[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v888; // [rsp+3D8h] [rbp+2D8h]
  unsigned __int64 v889; // [rsp+3DCh] [rbp+2DCh]
  int *v890; // [rsp+3E8h] [rbp+2E8h]
  _QWORD *v891; // [rsp+3F0h] [rbp+2F0h]
  __int64 v892; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  int v894; // [rsp+458h] [rbp+358h]
  int v895; // [rsp+460h] [rbp+360h]
  int v896; // [rsp+468h] [rbp+368h]

  v0 = 0LL;
  v854 = 1;
  v827 = 0LL;
  v829 = 0;
  v807 = 0;
  v775 = 0LL;
  v783 = 0;
  v805 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v775, v1);
  v2 = 2;
  v841 = v775;
  if ( v775 )
  {
    v755 = 0uLL;
    v4 = 0LL;
    v778 = 0uLL;
    v5 = 0LL;
    Src = &unk_180713620;
    v812 = 0;
    v782 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v796 = -1;
    v0 = v7;
    v3 = -1073741801;
    if ( !v7 )
    {
LABEL_82:
      v70 = (void *)*((_QWORD *)&v755 + 1);
      *(_QWORD *)&v755 = 0LL;
      if ( *((_QWORD *)&v755 + 1) )
      {
        v71 = GetProcessHeap();
        HeapFree(v71, 0, v70);
        *((_QWORD *)&v755 + 1) = v0;
      }
      v72 = (void *)*((_QWORD *)&v778 + 1);
      *(_QWORD *)&v778 = 0LL;
      if ( *((_QWORD *)&v778 + 1) )
      {
        v73 = GetProcessHeap();
        HeapFree(v73, 0, v72);
        *((_QWORD *)&v778 + 1) = v0;
      }
      if ( v4 )
      {
        v74 = GetProcessHeap();
        HeapFree(v74, 0, v4);
      }
      if ( v5 )
      {
        v75 = GetProcessHeap();
        HeapFree(v75, 0, v5);
      }
      if ( v3 < 0 )
      {
        v2 = 2;
        goto LABEL_1014;
      }
      if ( v783 == (_DWORD)v0 )
      {
LABEL_1012:
        v2 = 2;
        v748 = v807;
        v877 = v805;
        v827 = v841;
        v775 = v0;
        goto LABEL_1015;
      }
      LODWORD(v763) = (_DWORD)v0;
      *(_QWORD *)((char *)&v763 + 4) = 0LL;
      v76 = v0;
      HIDWORD(v763) = 0;
      v77 = v0;
      *(_QWORD *)((char *)&v800 + 4) = 0LL;
      HIDWORD(v800) = 0;
      LODWORD(v800) = (_DWORD)v0;
      v818 = (int)v0;
      v869 = &unk_180713620;
      v842 = 160LL;
      v78 = GetProcessHeap();
      v79 = HeapAlloc(v78, 8u, 0xA0uLL);
      v80 = v79;
      if ( !v79 )
        goto LABEL_1003;
      memcpy_0(v79, v869, v842);
      v81 = (unsigned int)v842;
      v76 = v80;
      v754 = v80;
      v872 = &unk_1807136C0;
      v850 = 8LL;
      v82 = GetProcessHeap();
      v83 = HeapAlloc(v82, 8u, 8uLL);
      v84 = v83;
      if ( !v83 )
        goto LABEL_1003;
      memcpy_0(v83, v872, v850);
      v85 = v850;
      v77 = v84;
      v775 = v84;
      v853 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v756) < 0 )
        goto LABEL_1002;
      v786 = (int)v756;
      if ( (int)RtlUIntAdd(0, (int)v756, &dwBytes) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v86, v81, &v756) < 0 )
        goto LABEL_1002;
      v786 = (int)v756;
      v87 = RtlUIntAdd(dwBytes, (int)v756, &dwBytes);
      if ( (v89 | v87) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v88, v85, &v756) < 0 )
        goto LABEL_1002;
      v786 = (int)v756;
      v90 = RtlUIntAdd(dwBytes, (int)v756, &dwBytes);
      if ( (v92 | v90) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v91, 8, &v756) < 0 )
        goto LABEL_1002;
      v786 = (int)v756;
      v93 = RtlUIntAdd(dwBytes, (int)v756, &dwBytes);
      if ( (v94 | v93) < 0 )
        goto LABEL_1002;
      DWORD1(v763) = dwBytes;
      v95 = dwBytes;
      v96 = GetProcessHeap();
      v97 = HeapAlloc(v96, 8u, v95);
      v98 = 0LL;
      if ( !v97 )
        goto LABEL_1002;
      *((_QWORD *)&v763 + 1) = v97;
      LODWORD(v763) = 0;
      v808 = 4;
      if ( &v808 )
      {
        v99 = RtlULongLongAdd((unsigned __int64)v97, 4LL, &v771);
        if ( v99 < 0 || v100 + 2 > (_DWORD *)((char *)v100 + DWORD1(v763)) )
          goto LABEL_1002;
        v101 = v771;
        *v100 = 4;
        *v101 = v808;
        LODWORD(v763) = v763 + 1;
      }
      else
      {
        v99 = -1073741811;
      }
      if ( v99 < 0 )
        goto LABEL_1002;
      if ( (_DWORD)v81 )
      {
        if ( *((_QWORD *)&v763 + 1) == v98 )
        {
          if ( (int)RtlUIntAdd(4u, v81, &dwBytes) < 0 )
            goto LABEL_1002;
          v821 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v763), dwBytes, (_DWORD *)&v763 + 1) < 0 )
            goto LABEL_1002;
          LODWORD(v763) = v763 + 1;
          goto LABEL_641;
        }
        v445 = (int *)*((_QWORD *)&v763 + 1);
        v765 = (LPVOID)*((_QWORD *)&v763 + 1);
        if ( (unsigned int)v763 > (unsigned int)v98 )
        {
          while ( (int)RtlUIntAdd(4u, *v445, &dwBytes) >= 0 )
          {
            v821 = dwBytes;
            if ( (int)RtlULongLongAdd(v446, (unsigned int)dwBytes, &v765) < 0 )
              break;
            v445 = (int *)v765;
            if ( v447 + 1 >= (unsigned int)v763 )
              goto LABEL_636;
          }
          goto LABEL_1002;
        }
LABEL_636:
        v448 = RtlULongLongAdd((unsigned __int64)v445, 4LL, &v771);
        if ( v448 < 0 || (unsigned __int64)v449 + v81 + 4 > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
          goto LABEL_1002;
        v450 = v771;
        *v449 = v81;
        memcpy_0(v450, v80, v81);
        LODWORD(v763) = v763 + 1;
        v98 = 0LL;
      }
      else
      {
        v448 = -1073741811;
      }
      if ( v448 < 0 )
        goto LABEL_1002;
LABEL_641:
      if ( v85 )
      {
        if ( *((_QWORD *)&v763 + 1) == v98 )
        {
          if ( (int)RtlUIntAdd(4u, v85, &dwBytes) < 0 )
            goto LABEL_1002;
          v823 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v763), dwBytes, (_DWORD *)&v763 + 1) < 0 )
            goto LABEL_1002;
          LODWORD(v763) = v763 + 1;
LABEL_655:
          v844 = v853;
          if ( !&v844 )
          {
            v460 = -1073741811;
LABEL_668:
            if ( v460 >= 0 )
              goto LABEL_669;
            goto LABEL_1002;
          }
          if ( *((_QWORD *)&v763 + 1) == v98 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &dwBytes) >= 0 )
            {
              v831 = dwBytes;
              if ( (int)RtlUIntAdd(DWORD1(v763), dwBytes, (_DWORD *)&v763 + 1) >= 0 )
              {
                LODWORD(v763) = v763 + 1;
LABEL_669:
                if ( (int)RtlUIntAdd(4u, 4, &dwBytes) >= 0 )
                {
                  v833 = dwBytes;
                  LODWORD(v756) = dwBytes;
                  if ( (int)RtlUIntAdd(v463, 8, &dwBytes) >= 0 )
                  {
                    v833 = dwBytes;
                    if ( (int)RtlUIntAdd(v464, dwBytes, &v756) >= 0 )
                    {
                      v466 = v465;
                      v467 = (unsigned int)v465;
                      v757 = v465;
                      v468 = (int)v465;
                      v814 = v465;
                      v469 = (unsigned int *)v465;
                      v765 = v465;
                      SecuritySet[0] = (int)v465;
                      v776 = v465;
                      v766 = (unsigned int)v465;
                      v791 = v465;
                      v789 = v465;
                      v779 = (unsigned int)v465;
                      v848 = __rdtsc();
                      v773 = 8;
                      v470 = RtlUIntAdd(8u, SDWORD1(v763), &v773);
                      if ( v470 >= 0 )
                      {
                        v472 = (v773 + 7) & 0xFFFFFFF8;
                        if ( v472 >= v773 )
                        {
                          v773 = (v773 + 7) & 0xFFFFFFF8;
                          v473 = v472;
                          v474 = GetProcessHeap();
                          v475 = (char *)HeapAlloc(v474, 8u, v473);
                          v471 = 0LL;
                          v476 = v475;
                          if ( v475 )
                          {
                            dwBytes = (SIZE_T)v475;
                            *(_DWORD *)v475 = v763;
                            v470 = RtlULongLongAdd((unsigned __int64)v475, 4LL, &dwBytes);
                            if ( v470 >= 0 )
                            {
                              v478 = dwBytes;
                              *(_DWORD *)dwBytes = DWORD1(v763);
                              v470 = RtlULongLongAdd(v478, v477, &dwBytes);
                              if ( v470 >= 0 )
                              {
                                *(_QWORD *)&v476[v773 - 8] = v848;
                                memcpy_0((void *)dwBytes, *((const void **)&v763 + 1), DWORD1(v763));
                                v467 = v773;
                                v471 = 0LL;
                                v757 = v476;
                                v476 = 0LL;
                              }
                            }
                            if ( v476 )
                            {
                              v479 = GetProcessHeap();
                              HeapFree(v479, 0, v476);
                              v471 = 0LL;
                            }
                            v466 = (unsigned __int8 *)v757;
                          }
                          else
                          {
                            v470 = -1073741801;
                            v466 = (unsigned __int8 *)v469;
                          }
                        }
                        else
                        {
                          v470 = -1073741675;
                        }
                      }
                      v480 = v470 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v858 = v471;
                      v481 = v471;
                      v860 = (__int64)v471;
                      v862 = v471;
                      v864 = (__int64)v471;
                      v825 = v471;
                      v856 = v471;
                      v769 = v471;
                      if ( v466 )
                      {
                        pcchLength = v467;
                        if ( v467 && (v770 = (char *)DirectUI::HAlloc((DirectUI *)(v467 + 8)), (v483 = v770) != 0LL) )
                        {
                          v484 = 0;
                          v485 = 0LL;
                          LOBYTE(dwBytes) = 0;
                          do
                            v484 ^= v466[v485++];
                          while ( v485 < v467 );
                          LOBYTE(dwBytes) = v484;
                          v486 = -1;
                          v764 = 0;
                          v487 = v466;
                          v758 = -1;
                          LODWORD(v780) = 0;
                          v488 = 0;
                          v489 = v770;
                          v762 = 0;
                          v490 = v467 & 7;
                          if ( (v467 & 7) != 0 )
                          {
                            v764 = 0;
                            v491 = 0;
                            LODWORD(v780) = 0;
                            v492 = 0;
                            v493 = 56;
                            do
                            {
                              v494 = *v487;
                              if ( v488 >= 4 )
                                v491 |= v494 << v493;
                              else
                                v492 |= v494 << (v493 - 32);
                              ++v487;
                              ++v488;
                              v493 -= 8;
                            }
                            while ( v488 < v490 );
                            LODWORD(v780) = v492;
                            v764 = v491;
                            v495 = v491 ^ 0x90DDC3B0;
                            v488 = v492 ^ 0xE0E72D5C;
                            v758 = v495;
                            v762 = v492 ^ 0xE0E72D5C;
                            v496 = 0;
                            if ( (v467 & 7) != 0 )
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
                              v488 = v762;
                              v495 = v758;
                            }
                            v497 = v490 - 4;
                            if ( v490 - 4 <= 0 )
                            {
                              v758 = 0;
                              v486 = 0;
                              if ( v497 < 0 )
                              {
                                v488 = (unsigned int)v488 >> (-8 * v497) << (-8 * v497);
                                v762 = v488;
                              }
                            }
                            else
                            {
                              v486 = v495 >> (8 * (4 - v497)) << (8 * (4 - v497));
                              v758 = v486;
                            }
                          }
                          v498 = v467 >> 3;
                          if ( v467 >> 3 )
                          {
                            v499 = v764;
                            v500 = v489 + 7;
                            v501 = (int)v780;
                            v502 = v487 + 2;
                            do
                            {
                              v503 = v502[1] | ((*v502 | ((*(v502 - 1) | (*(v502 - 2) << 8)) << 8)) << 8);
                              v504 = v502[5];
                              v505 = (v502[4] | ((v502[3] | (v502[2] << 8)) << 8)) << 8;
                              v502 += 8;
                              v506 = v504 | v505;
                              v507 = v506 ^ v486;
                              v508 = v503 ^ (__ROR4__(v507, 5) + 18333 * __ROL4__(-1972736996 - v507, 11)) ^ v488;
                              v509 = (47098 * (v508 ^ 0x479D)) ^ __ROR4__(v508, 1) ^ v507;
                              v510 = __ROR4__(v509, 1) ^ (27676 * __ROL4__(v509 ^ 0x8A6A, 2)) ^ v508;
                              v511 = (35434 * __ROL4__(v510 ^ 0xB7FA479D, 5) - (v510 >> 8)) ^ v509;
                              v512 = (v511 >> 1) ^ (18333 * (v511 ^ 0x8A6A)) ^ v510;
                              v513 = (v512 >> 2) ^ (47098 * __ROL4__(v512 - 18333, 5)) ^ v511;
                              v514 = (__ROL4__(v513, 14) + 27676 * __ROL4__(v513 ^ 0xB7FA, 1)) ^ v512;
                              v515 = v513 ^ (v514 - 35434) ^ 0xB7FA479D;
                              v516 = (47098 * (__ROR4__(v515, 8) - 18333)) ^ v514;
                              v517 = v516 ^ v515 ^ 0x3D902B81;
                              v518 = __ROR4__(v517, 9) ^ (27676 * __ROR4__(-1208334435 - v517, 4)) ^ v516;
                              v519 = ((v518 >> 13) + 35434 * __ROL4__(v518 ^ 0x479D, 6)) ^ v517;
                              v520 = (v519 >> 15) ^ (18333 * __ROL4__(v519 - 27676, 3)) ^ (v519 + 1972718663) ^ v518;
                              v521 = (47098 * (v520 - 27676) - (v520 >> 13)) ^ v519;
                              v522 = __ROR4__(v521, 11) ^ (27676 * __ROR4__(-1208334435 - v521, 9)) ^ v520;
                              v523 = (v522 + 1208299001) ^ v521;
                              v524 = (18333 * (v523 ^ 0xB7FA) - __ROR4__(v523, 7)) ^ v522;
                              v525 = (47098 * __ROL4__(v524 ^ 0x8A6A, 4) - __ROR4__(v524, 16)) ^ v523;
                              v526 = (__ROR4__(v525, 4) + 27676 * __ROR4__(-1208334435 - v525, 10)) ^ v524;
                              v527 = __ROR4__(v526, 9) ^ (35434 * __ROR4__(v526 + 1208334435, 4)) ^ v525;
                              v528 = (18333 * __ROL4__(v527 ^ 0x8A6A6C1C, 8) - __ROL4__(v527, 2)) ^ v526;
                              v529 = (47098 * __ROR4__(-1972736996 - v528, 11) - __ROR4__(v528, 12)) ^ v527;
                              v530 = (v529 >> 8) ^ (27676 * (v529 ^ 0xB7FA)) ^ v528;
                              v762 = v501 ^ v530;
                              v501 = v503;
                              v758 = v499 ^ v530 ^ v529 ^ 0x3D902B81;
                              v499 = v506;
                              *(v500 - 4) = v762;
                              v762 = __ROR4__(v762, 8);
                              *v500 = v758;
                              v500 += 8;
                              v758 = __ROR4__(v758, 8);
                              *(v500 - 13) = v762;
                              v762 = __ROR4__(v762, 8);
                              *(v500 - 9) = v758;
                              v758 = __ROR4__(v758, 8);
                              *(v500 - 14) = v762;
                              v762 = __ROR4__(v762, 8);
                              *(v500 - 10) = v758;
                              v758 = __ROR4__(v758, 8);
                              *(v500 - 15) = v762;
                              *(v500 - 11) = v758;
                              v488 = __ROR4__(v762, 8);
                              v486 = __ROR4__(v758, 8);
                              v762 = v488;
                              v758 = v486;
                              --v498;
                            }
                            while ( v498 );
                            v484 = dwBytes;
                            v481 = v769;
                            v467 = pcchLength;
                            v483 = v770;
                          }
                          v531 = v467 + 8;
                          *(_QWORD *)&v483[v467] = v484;
                          v825 = v483;
                          v856 = (__int64 *)(v467 + 8);
                          v858 = &qword_180713770;
                          v860 = 8LL;
                          v864 = 160LL;
                          v862 = (__int64 *)xmmword_1807136D0;
                          v532 = GetProcessHeap();
                          v533 = HeapAlloc(v532, 8u, 0x30uLL);
                          v534 = v533;
                          if ( v533 )
                          {
                            *v533 = v531;
                            v535 = GetProcessHeap();
                            v536 = HeapAlloc(v535, 8u, v531);
                            if ( !v536 )
                              goto LABEL_713;
                            *((_QWORD *)v534 + 1) = v536;
                            memcpy_0(v536, v483, v531);
                            v534[4] = 160;
                            v537 = GetProcessHeap();
                            v538 = HeapAlloc(v537, 8u, 0xA0uLL);
                            if ( !v538 )
                              goto LABEL_713;
                            *((_QWORD *)v534 + 3) = v538;
                            *v538 = xmmword_1807136D0[0];
                            v538[1] = xmmword_1807136D0[1];
                            v538[2] = xmmword_1807136D0[2];
                            v538[3] = xmmword_1807136D0[3];
                            v538[4] = xmmword_1807136D0[4];
                            v538[5] = xmmword_1807136D0[5];
                            v538[6] = xmmword_1807136D0[6];
                            v538[7] = xmmword_1807136D0[7];
                            v538[8] = xmmword_1807136D0[8];
                            v538[9] = xmmword_1807136D0[9];
                            v534[8] = 8;
                            v539 = GetProcessHeap();
                            v540 = HeapAlloc(v539, 8u, 8uLL);
                            if ( v540 )
                            {
                              *((_QWORD *)v534 + 5) = v540;
                              v481 = v534;
                              *v540 = qword_180713770;
                              v482 = 0;
                              v534 = 0LL;
                            }
                            else
                            {
LABEL_713:
                              v482 = -1073741801;
                            }
                            if ( v534 )
                            {
                              v541 = (void *)*((_QWORD *)v534 + 1);
                              if ( v541 )
                              {
                                v542 = GetProcessHeap();
                                HeapFree(v542, 0, v541);
                                *((_QWORD *)v534 + 1) = 0LL;
                              }
                              v543 = (void *)*((_QWORD *)v534 + 3);
                              if ( v543 )
                              {
                                v544 = GetProcessHeap();
                                HeapFree(v544, 0, v543);
                                *((_QWORD *)v534 + 3) = 0LL;
                              }
                              v545 = (void *)*((_QWORD *)v534 + 5);
                              if ( v545 )
                              {
                                v546 = GetProcessHeap();
                                HeapFree(v546, 0, v545);
                                *((_QWORD *)v534 + 5) = 0LL;
                              }
                              v547 = GetProcessHeap();
                              HeapFree(v547, 0, v534);
                            }
                          }
                          else
                          {
                            v482 = -1073741801;
                          }
                          v468 = SecuritySet[0];
                          if ( v482 >= 0 )
                          {
                            v814 = v481;
                            v481 = 0LL;
                          }
                        }
                        else
                        {
                          v482 = -1073741823;
                        }
                        v548 = v825;
                        if ( v825 )
                        {
                          v549 = GetProcessHeap();
                          HeapFree(v549, 0, v548);
                          v825 = 0LL;
                        }
                        if ( v481 )
                        {
                          v550 = (void *)v481[1];
                          if ( v550 )
                          {
                            v551 = GetProcessHeap();
                            HeapFree(v551, 0, v550);
                            v481[1] = 0LL;
                          }
                          v552 = (void *)v481[3];
                          if ( v552 )
                          {
                            v553 = GetProcessHeap();
                            HeapFree(v553, 0, v552);
                            v481[3] = 0LL;
                          }
                          v554 = (void *)v481[5];
                          if ( v554 )
                          {
                            v555 = GetProcessHeap();
                            HeapFree(v555, 0, v554);
                            v481[5] = 0LL;
                          }
                          v556 = GetProcessHeap();
                          HeapFree(v556, 0, v481);
                        }
                        v469 = (unsigned int *)v776;
                      }
                      else
                      {
                        v482 = -1073741811;
                      }
                      v480 = v482 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v557 = (const void **)v814;
                      LODWORD(dwBytes) = 4;
                      v558 = RtlUIntAdd(4u, *(_DWORD *)v814, &dwBytes);
                      if ( v558 < 0
                        || (v558 = RtlUIntAdd(dwBytes, 4, &dwBytes), v558 < 0)
                        || (v558 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 4), &dwBytes), v558 < 0)
                        || (v558 = RtlUIntAdd(dwBytes, 4, &dwBytes), v558 < 0) )
                      {
                        v560 = v795;
                      }
                      else
                      {
                        v558 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 8), &dwBytes);
                        v560 = v795;
                        if ( v558 >= 0 )
                          v560 = dwBytes;
                        v795 = v560;
                      }
                      if ( v558 >= 0 )
                      {
                        v561 = v560;
                        v562 = GetProcessHeap();
                        v563 = HeapAlloc(v562, 8u, v561);
                        v559 = 0LL;
                        v564 = v563;
                        if ( v563 )
                        {
                          dwBytes = (SIZE_T)v563;
                          *v563 = *(_DWORD *)v557;
                          v558 = RtlULongLongAdd((unsigned __int64)v563, 4LL, &dwBytes);
                          if ( v558 >= 0 )
                          {
                            memcpy_0((void *)dwBytes, v557[1], *(unsigned int *)v557);
                            v565 = RtlULongLongAdd(dwBytes, *(unsigned int *)v557, &dwBytes);
                            v559 = 0LL;
                            v558 = v565;
                            if ( v565 >= 0 )
                            {
                              v566 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v557 + 4);
                              v558 = RtlULongLongAdd(v566, 4LL, &dwBytes);
                              if ( v558 >= 0 )
                              {
                                memcpy_0((void *)dwBytes, v557[3], *((unsigned int *)v557 + 4));
                                v567 = RtlULongLongAdd(dwBytes, *((unsigned int *)v557 + 4), &dwBytes);
                                v559 = 0LL;
                                v558 = v567;
                                if ( v567 >= 0 )
                                {
                                  v568 = dwBytes;
                                  *(_DWORD *)dwBytes = *((_DWORD *)v557 + 8);
                                  v558 = RtlULongLongAdd(v568, 4LL, &dwBytes);
                                  if ( v558 >= 0 )
                                  {
                                    memcpy_0((void *)dwBytes, v557[5], *((unsigned int *)v557 + 8));
                                    v569 = RtlULongLongAdd(dwBytes, *((unsigned int *)v557 + 8), &dwBytes);
                                    v559 = 0LL;
                                    v558 = v569;
                                    if ( v569 >= 0 )
                                    {
                                      v468 = v795;
                                      v765 = v564;
                                      v564 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v564 )
                          {
                            v570 = GetProcessHeap();
                            HeapFree(v570, 0, v564);
                            v559 = 0LL;
                          }
                        }
                        else
                        {
                          v558 = -1073741801;
                        }
                      }
                      v480 = v558 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v866 = v559;
                      v571 = 0;
                      v835 = v559;
                      v837 = 0;
                      v868 = 0LL;
                      v797 = 8;
                      v572 = RtlUIntAdd(8u, (int)v756, &v797);
                      v480 = v572 | 0x10000000;
                      if ( v572 >= 0 )
                      {
                        v574 = (v797 + 7) & 0xFFFFFFF8;
                        if ( v574 >= v797 )
                        {
                          v806 = (v797 + 7) & 0xFFFFFFF8;
                          v575 = RtlUIntAdd(v574, v573, &v806);
                          v576 = v802;
                          v480 = v575;
                          if ( v575 >= 0 )
                            v576 = v806;
                          v802 = v576;
                        }
                        else
                        {
                          v480 = -1073741675;
                        }
                        if ( v480 < 0 )
                          goto LABEL_958;
                        if ( *((_QWORD *)&v763 + 1) && (unsigned int)v763 > 1 )
                        {
                          v577 = (unsigned int *)*((_QWORD *)&v763 + 1);
                          dwBytes = *((_QWORD *)&v763 + 1);
                          while ( 1 )
                          {
                            v578 = *v577;
                            v480 = RtlULongLongAdd((unsigned __int64)v577, 4LL, &dwBytes);
                            if ( v480 < 0 )
                              break;
                            v480 = RtlULongLongAdd(dwBytes, v578, &dwBytes);
                            if ( v480 < 0 )
                              break;
                            v577 = (unsigned int *)dwBytes;
                            if ( v579 != -1 )
                            {
                              v480 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              if ( v480 >= 0 )
                              {
                                v581 = dwBytes;
                                v835 = v580;
                                if ( !v580 )
                                  v581 = 0LL;
                                v866 = v581;
                              }
                              break;
                            }
                          }
                          if ( v480 < 0 )
                            goto LABEL_958;
                          if ( (unsigned int)v763 > 2 )
                          {
                            v582 = (unsigned int *)*((_QWORD *)&v763 + 1);
                            dwBytes = *((_QWORD *)&v763 + 1);
                            while ( 1 )
                            {
                              v583 = *v582;
                              v480 = RtlULongLongAdd((unsigned __int64)v582, 4LL, &dwBytes);
                              if ( v480 < 0 )
                                break;
                              v480 = RtlULongLongAdd(dwBytes, v583, &dwBytes);
                              if ( v480 < 0 )
                                break;
                              v582 = (unsigned int *)dwBytes;
                              if ( (unsigned int)(v585 + 1) >= 2 )
                              {
                                v480 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                if ( v480 >= 0 )
                                {
                                  v587 = dwBytes;
                                  v571 = v586;
                                  if ( !v586 )
                                    v587 = 0LL;
                                  v837 = v586;
                                  v868 = v587;
                                }
                                break;
                              }
                            }
                            if ( v480 < 0 )
                              goto LABEL_958;
                            LODWORD(dwBytes) = 4;
                            v480 = RtlUIntAdd(4u, v584, &dwBytes);
                            if ( v480 < 0
                              || (v480 = RtlUIntAdd(dwBytes, v588, &dwBytes), v480 < 0)
                              || (v480 = RtlUIntAdd(dwBytes, v589, &dwBytes), v480 < 0)
                              || (v480 = RtlUIntAdd(dwBytes, 4, &dwBytes), v480 < 0) )
                            {
                              v590 = v803;
                            }
                            else
                            {
                              v480 = RtlUIntAdd(dwBytes, v571, &dwBytes);
                              v590 = v803;
                              if ( v480 >= 0 )
                                v590 = dwBytes;
                              v803 = v590;
                            }
                            if ( v480 < 0 )
                              goto LABEL_958;
                            if ( v590 > 0x400000 )
                            {
                              v480 = -2147418113;
                              goto LABEL_958;
                            }
                            v766 = v590;
                          }
                          else
                          {
                            v480 = -1073741811;
                          }
                        }
                        else
                        {
                          v480 = -1073741811;
                        }
                      }
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v591 = v766;
                      v592 = 0;
                      v593 = GetProcessHeap();
                      v594 = (unsigned int *)HeapAlloc(v593, 8u, v591);
                      if ( v594 )
                      {
                        v469 = v594;
                        v776 = v594;
                      }
                      else
                      {
                        v592 = -1073741801;
                      }
                      v480 = v592 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v595 = v765;
                      if ( v765 && v469 )
                      {
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v885 = v468;
                          v598 = 0;
                          v884[0] = v595;
                          v884[1] = v469;
                          v886 = v766;
                          v600 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(
                                   134LL,
                                   v884,
                                   32LL,
                                   0LL);
                          v599 = v766;
                          v480 = v600 | 0x10000000;
                          if ( v600 >= 0 )
                            v599 = v886;
                          v766 = v599;
                        }
                        else
                        {
                          LastError = GetLastError();
                          v598 = 0;
                          v480 = LastError;
                          if ( LastError > 0 )
                            v480 = (unsigned __int16)LastError | 0x80070000;
                          if ( v480 >= 0 )
                            v480 = -2147467259;
                          v599 = v766;
                        }
                        if ( v480 == -805306333 )
                        {
                          v480 = -2147024774;
                          goto LABEL_958;
                        }
                        if ( v480 < 0 )
                          goto LABEL_958;
                        v601 = 0LL;
                        if ( v599 < 4 )
                        {
                          v602 = -1073741762;
                          goto LABEL_881;
                        }
                        v603 = *v469;
                        v604 = v469 + 1;
                        if ( v469 + 1 < v469 )
                          goto LABEL_879;
                        if ( v599 - 4 < (unsigned int)v603 )
                        {
LABEL_828:
                          v602 = -1073741762;
LABEL_880:
                          v598 = 0;
                          goto LABEL_881;
                        }
                        v605 = (unsigned int *)((char *)v604 + v603);
                        v770 = (char *)v604 + v603;
                        if ( (unsigned int *)((char *)v604 + v603) < v604 || (unsigned int)v603 >= 0xFFFFFFFC )
                          goto LABEL_879;
                        if ( v599 - ((_DWORD)v603 + 4) < 4 )
                          goto LABEL_828;
                        v606 = *v605;
                        v607 = v605 + 1;
                        if ( v605 + 1 < v605 )
                          goto LABEL_879;
                        v608 = v603 + 8;
                        if ( (int)v603 + 8 < (unsigned int)(v603 + 4) )
                          goto LABEL_879;
                        if ( v599 - v608 < (unsigned int)v606 )
                          goto LABEL_828;
                        v609 = (unsigned int *)((char *)v607 + v606);
                        if ( (unsigned int *)((char *)v607 + v606) < v607 )
                          goto LABEL_879;
                        v610 = v606 + v608;
                        if ( (unsigned int)v606 + v608 < v608 )
                          goto LABEL_879;
                        if ( v599 - v610 < 4 )
                          goto LABEL_828;
                        v611 = *v609;
                        pcchLength = (size_t)(v609 + 1);
                        if ( v609 + 1 < v609 )
                          goto LABEL_879;
                        v612 = v610 + 4;
                        if ( v610 + 4 < v610 )
                          goto LABEL_879;
                        if ( v599 - v612 < (unsigned int)v611 )
                          goto LABEL_828;
                        if ( (unsigned int)v611 + v612 < v612 )
                        {
LABEL_879:
                          v602 = -1073741675;
                          goto LABEL_880;
                        }
                        if ( v599 != (_DWORD)v611 + v612 || (unsigned int)(v603 + v611 + v606) + 12LL != v599 )
                          goto LABEL_828;
                        v613 = GetProcessHeap();
                        v614 = HeapAlloc(v613, 8u, 0x30uLL);
                        if ( !v614 )
                        {
                          v602 = -1073741801;
                          v598 = 0;
LABEL_869:
                          if ( v602 >= 0 )
                          {
                            v791 = v601;
                            v601 = 0LL;
                          }
                          if ( v601 )
                          {
                            v630 = (void *)v601[1];
                            if ( v630 )
                            {
                              v631 = GetProcessHeap();
                              HeapFree(v631, 0, v630);
                              v601[1] = 0LL;
                            }
                            v632 = (void *)v601[3];
                            if ( v632 )
                            {
                              v633 = GetProcessHeap();
                              HeapFree(v633, 0, v632);
                              v601[3] = 0LL;
                            }
                            v634 = (void *)v601[5];
                            if ( v634 )
                            {
                              v635 = GetProcessHeap();
                              HeapFree(v635, 0, v634);
                              v601[5] = 0LL;
                            }
                            v636 = GetProcessHeap();
                            HeapFree(v636, 0, v601);
                          }
LABEL_881:
                          v480 = v602 | 0x10000000;
                          if ( v480 < 0 )
                            goto LABEL_958;
                          v637 = 0LL;
                          v798 = 0LL;
                          v638 = 0;
                          v846 = 0LL;
                          LODWORD(v756) = 0;
                          if ( !v791
                            || (v639 = (unsigned __int8 *)*((_QWORD *)v791 + 1), (v780 = v639) == 0LL)
                            || !*(_DWORD *)v791 )
                          {
                            v638 = -1073741811;
                            goto LABEL_923;
                          }
                          v640 = *(unsigned int *)v791;
                          SecuritySet[0] = 0;
                          if ( !v640 )
                            goto LABEL_920;
                          v641 = v640 - 8;
                          v769 = (void *)v641;
                          pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)v641);
                          v643 = (DirectUI *)pcchLength;
                          if ( !pcchLength )
                          {
                            v637 = v798;
                            goto LABEL_920;
                          }
                          v644 = 0;
                          LOBYTE(dwBytes) = 0;
                          v645 = v639;
                          v646 = (_BYTE *)pcchLength;
                          v647 = v641 & 7;
                          if ( (v641 & 7) != 0 )
                          {
                            v759 = 0;
                            v895 = -1;
                            v648 = 0;
                            v649 = 0;
                            v796 = 0;
                            v650 = 56;
                            do
                            {
                              v651 = *v645;
                              if ( v649 >= 4 )
                                v648 |= v651 << v650;
                              else
                                v598 |= v651 << (v650 - 32);
                              ++v645;
                              ++v649;
                              v650 -= 8;
                            }
                            while ( v649 < v647 );
                            v796 = v648;
                            v652 = v648 ^ 0xEDC2E29B;
                            v895 = v652;
                            v653 = v598 ^ 0x9612A092;
                            v654 = 0;
                            v759 = v598 ^ 0x9612A092;
                            if ( (v641 & 7) != 0 )
                            {
                              do
                              {
                                if ( v654 >= 4 )
                                {
                                  v652 = __ROL4__(v652, 8);
                                  *v646 = v652;
                                }
                                else
                                {
                                  v653 = __ROL4__(v653, 8);
                                  *v646 = v653;
                                }
                                ++v646;
                                ++v654;
                              }
                              while ( v654 < v647 );
                              v653 = v759;
                              v652 = v895;
                            }
                            v642 = (unsigned int)(v647 - 4);
                            if ( v647 - 4 <= 0 )
                            {
                              v655 = 0;
                              v895 = 0;
                              if ( (v642 & 0x80000000) != 0LL )
                              {
                                v642 = (unsigned int)(-8 * v642);
                                v653 = v653 >> v642 << v642;
                                v759 = v653;
                              }
LABEL_906:
                              v656 = v641 >> 3;
                              if ( v641 >> 3 )
                              {
                                v657 = v796;
                                v658 = v646 + 7;
                                v659 = v645 + 2;
                                v660 = v656;
                                do
                                {
                                  v661 = *(v659 - 1) | (*(v659 - 2) << 8);
                                  v662 = v659[2] << 8;
                                  v663 = *v659;
                                  v659 += 8;
                                  v664 = *(v659 - 7) | ((v663 | (v661 << 8)) << 8);
                                  v665 = v664 ^ v653;
                                  v666 = *(v659 - 3) | ((*(v659 - 4) | ((*(v659 - 5) | v662) << 8)) << 8);
                                  v667 = v665 ^ v666 ^ v655 ^ 0xA1FA10AF;
                                  v668 = (__ROL4__(v667, 10) + 3869 * __ROL4__(v667 + 1510006862, 5)) ^ v665;
                                  v669 = (42495 * __ROR4__(v668 + 67440413, 9) - __ROL4__(v668, 2)) ^ v667;
                                  v670 = (8114 * (v669 - 3869) - (v669 >> 13)) ^ v668;
                                  v671 = (1029 * __ROL4__(v670 ^ 0xA5FF, 6) - __ROL4__(v670, 2)) ^ v669;
                                  v672 = (67440413 - (v671 ^ 0xA5FF1FB2)) ^ v670;
                                  v673 = (42495 * (v672 ^ 0xF1D)) ^ __ROR4__(v672, 6) ^ v671;
                                  v674 = (__ROL4__(v673, 2) + 8114 * __ROR4__(v673 + 67440413, 15)) ^ v672;
                                  v675 = (1029 * __ROR4__(v674 + 1510006862, 14) - __ROL4__(v674, 8)) ^ v673;
                                  v676 = __ROR4__(v675, 10) ^ (3869 * __ROR4__(v675 ^ 0xA5FF1FB2, 12)) ^ v674;
                                  v677 = (v676 >> 10) ^ (42495 * (v676 ^ 0x405)) ^ v675;
                                  v678 = (1029 * (__ROR4__(~v677, 5) + 8114)) ^ v676;
                                  v679 = v678 ^ v677 ^ 0xA1FA10AF;
                                  v680 = (__ROR4__(v679, 16) + 3869 * __ROL4__(v679 - 1510006862, 13)) ^ v678;
                                  v681 = (42495 * __ROR4__(v680 - 67440413, 6) - __ROR4__(v680, 4)) ^ v679;
                                  v682 = (8114 * __ROR4__(67440413 - v681, 8) - __ROR4__(v681, 10)) ^ v680;
                                  v683 = (1029 * (v682 ^ 0x1FB2) + __ROR4__(v682, 11)) ^ v681;
                                  v684 = v682 ^ (v683 - 3869) ^ 0xA5FF1FB2;
                                  v685 = (42495 * (v682 ^ (v683 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v684, 7) ^ v683;
                                  v686 = ((v685 >> 5) + 8114 * (v685 ^ 0xA5FF)) ^ v684;
                                  v687 = (1029 * (v686 ^ 0xF1D) - __ROR4__(v686, 11)) ^ v685;
                                  v688 = (__ROL4__(v687, 2) + 3869 * __ROR4__(v687 + 1510006862, 9)) ^ v686;
                                  v689 = (v688 >> 14) ^ (42495 * (v688 ^ 0xF1D)) ^ v687;
                                  v895 = v657 ^ v689;
                                  v657 = v666;
                                  v642 = v598 ^ (8114 * __ROL4__(v689 ^ 0x4050F1D, 5) - (v689 >> 2));
                                  v598 = v664;
                                  v759 = v642 ^ v688;
                                  *(v658 - 4) = v642 ^ v688;
                                  v759 = __ROR4__(v759, 8);
                                  *v658 = v895;
                                  v658 += 8;
                                  v895 = __ROR4__(v895, 8);
                                  *(v658 - 13) = v759;
                                  v759 = __ROR4__(v759, 8);
                                  *(v658 - 9) = v895;
                                  v895 = __ROR4__(v895, 8);
                                  *(v658 - 14) = v759;
                                  v759 = __ROR4__(v759, 8);
                                  *(v658 - 10) = v895;
                                  v895 = __ROR4__(v895, 8);
                                  *(v658 - 15) = v759;
                                  *(v658 - 11) = v895;
                                  v653 = __ROR4__(v759, 8);
                                  v655 = __ROR4__(v895, 8);
                                  v759 = v653;
                                  v895 = v655;
                                  --v660;
                                }
                                while ( v660 );
                                v644 = dwBytes;
                                v638 = (int)v756;
                                v641 = (unsigned __int64)v769;
                                v643 = (DirectUI *)pcchLength;
                              }
                              v598 = 0;
                              for ( i = 0LL; i < v641; ++i )
                                v644 ^= *((_BYTE *)v643 + i);
                              if ( v644 == *(_QWORD *)&v780[v641] )
                              {
                                v691 = SecuritySet[0];
                                v637 = v643;
                                v798 = v643;
                                v643 = 0LL;
                                v846 = v641;
                              }
                              else
                              {
                                v637 = v798;
                                v691 = -1073425151;
                              }
                              if ( v643 )
                              {
                                DirectUI::HFree(v643, (void *)v642);
                                v637 = v798;
                              }
                              if ( v691 >= 0 )
                              {
                                v789 = v637;
                                v637 = 0LL;
                                v798 = 0LL;
                                v779 = v846;
                                goto LABEL_921;
                              }
LABEL_920:
                              v638 = -1073741823;
LABEL_921:
                              if ( v637 )
                              {
                                v692 = GetProcessHeap();
                                HeapFree(v692, 0, v637);
                                v798 = 0LL;
                              }
LABEL_923:
                              v480 = v638 | 0x10000000;
                              if ( v480 < 0 )
                                goto LABEL_958;
                              LODWORD(dwBytes) = 0;
                              *(_QWORD *)SecuritySet = v789;
                              if ( v779 >= 4 )
                              {
                                LODWORD(v756) = *(_DWORD *)v789;
                                v694 = RtlULongLongAdd((unsigned __int64)v789, 4LL, SecuritySet);
                                if ( v694 < 0 )
                                  goto LABEL_957;
                                v694 = RtlUIntAdd(0, v693, &dwBytes);
                                if ( v694 < 0 )
                                  goto LABEL_957;
                                if ( v779 - (unsigned int)dwBytes >= v696 )
                                {
                                  v697 = (unsigned int)**(_DWORD **)SecuritySet;
                                  v694 = RtlULongLongAdd(*(unsigned __int64 *)SecuritySet, v695, SecuritySet);
                                  if ( v694 < 0 )
                                    goto LABEL_957;
                                  v694 = RtlUIntAdd(dwBytes, v698, &dwBytes);
                                  if ( v694 < 0 )
                                    goto LABEL_957;
                                  if ( v779 - (unsigned int)dwBytes >= (unsigned int)v697 )
                                  {
                                    v694 = RtlUIntAdd(dwBytes, v697, &dwBytes);
                                    if ( v694 < 0 )
                                      goto LABEL_957;
                                    v700 = *(const void **)SecuritySet;
                                    if ( v699 + (unsigned __int64)v779 >= v697 + *(_QWORD *)SecuritySet
                                      && v779 + v699 - v697 - *(_QWORD *)SecuritySet < 8 )
                                    {
                                      v701 = 0LL;
                                      v694 = 0;
                                      if ( !*(_QWORD *)SecuritySet )
                                        goto LABEL_946;
                                      v694 = RtlULongLongAdd(
                                               *(unsigned __int64 *)SecuritySet,
                                               (unsigned int)v697,
                                               &dwBytes);
                                      if ( v694 < 0 )
                                        goto LABEL_954;
                                      v703 = dwBytes;
                                      if ( (unsigned __int64)v700 < dwBytes )
                                      {
                                        do
                                        {
                                          v694 = RtlULongLongAdd((unsigned __int64)v702, 4LL, &v770);
                                          if ( v694 < 0 )
                                            goto LABEL_957;
                                          if ( (unsigned __int64)v770 > v705 )
                                            goto LABEL_949;
                                          v706 = RtlUIntAdd(4u, *v704, &dwBytes);
                                          v694 = v706;
                                          if ( v706 >= 0 )
                                            v708 = dwBytes;
                                          v839 = v708;
                                          if ( v706 < 0 )
                                            goto LABEL_957;
                                          v694 = RtlULongLongAdd(v707, v708, &v769);
                                          if ( v694 < 0 )
                                            goto LABEL_957;
                                          v702 = v769;
                                          if ( (unsigned __int64)v769 > v703 )
                                            goto LABEL_949;
                                          ++v598;
                                        }
                                        while ( (unsigned __int64)v769 < v703 );
                                      }
                                      if ( v702 == (void *)v703 )
                                      {
LABEL_946:
                                        if ( (_DWORD)v697 )
                                        {
                                          v709 = GetProcessHeap();
                                          v701 = HeapAlloc(v709, 8u, v697);
                                          if ( !v701 )
                                          {
                                            v694 = -1073741801;
                                            goto LABEL_954;
                                          }
                                          v694 = 0;
                                        }
                                        if ( v700 )
                                          memcpy_0(v701, v700, v697);
                                        *((_QWORD *)&v800 + 1) = v701;
                                        *(_QWORD *)&v800 = __PAIR64__(v697, v598);
LABEL_954:
                                        if ( v694 < 0 || (_DWORD)v756 == (_DWORD)v800 )
                                          goto LABEL_957;
                                        goto LABEL_956;
                                      }
LABEL_949:
                                      v694 = -1073741811;
LABEL_957:
                                      v480 = v694 | 0x10000000;
                                      goto LABEL_958;
                                    }
                                  }
                                }
                              }
LABEL_956:
                              v694 = -1073741762;
                              goto LABEL_957;
                            }
                            v655 = v652 >> (8 * (4 - (v647 - 4))) << (8 * (4 - (v647 - 4)));
                          }
                          else
                          {
                            v655 = 0;
                            v759 = 0;
                            v653 = 0;
                          }
                          v895 = v655;
                          goto LABEL_906;
                        }
                        v602 = 0;
                        if ( v776 == (LPVOID)-4LL )
                        {
                          *(_DWORD *)v614 = 0;
                          v614[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v614 = v603;
                          v615 = GetProcessHeap();
                          v616 = HeapAlloc(v615, 8u, v603);
                          if ( !v616 )
                          {
LABEL_848:
                            v602 = -1073741801;
                            v598 = 0;
                            goto LABEL_861;
                          }
                          v614[1] = v616;
                          memcpy_0(v616, (char *)v776 + 4, v603);
                        }
                        v617 = v770 + 4;
                        if ( v770 == (char *)-4LL )
                        {
                          v598 = 0;
                          *((_DWORD *)v614 + 4) = 0;
                          v614[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v614 + 4) = v606;
                          v618 = GetProcessHeap();
                          v619 = HeapAlloc(v618, 8u, v606);
                          if ( !v619 )
                            goto LABEL_848;
                          v614[3] = v619;
                          v602 = 0;
                          memcpy_0(v619, v617, v606);
                          v598 = 0;
                        }
                        v620 = (const void *)pcchLength;
                        if ( pcchLength )
                        {
                          *((_DWORD *)v614 + 8) = v611;
                          v621 = GetProcessHeap();
                          v622 = HeapAlloc(v621, 8u, v611);
                          if ( !v622 )
                          {
                            v602 = -1073741801;
                            goto LABEL_861;
                          }
                          v614[5] = v622;
                          v602 = 0;
                          memcpy_0(v622, v620, v611);
                        }
                        else
                        {
                          *((_DWORD *)v614 + 8) = 0;
                          v614[5] = 0LL;
                        }
                        v601 = v614;
                        v614 = 0LL;
LABEL_861:
                        if ( v614 )
                        {
                          v623 = (void *)v614[1];
                          if ( v623 )
                          {
                            v624 = GetProcessHeap();
                            HeapFree(v624, 0, v623);
                            v614[1] = 0LL;
                          }
                          v625 = (void *)v614[3];
                          if ( v625 )
                          {
                            v626 = GetProcessHeap();
                            HeapFree(v626, 0, v625);
                            v614[3] = 0LL;
                          }
                          v627 = (void *)v614[5];
                          if ( v627 )
                          {
                            v628 = GetProcessHeap();
                            HeapFree(v628, 0, v627);
                            v614[5] = 0LL;
                          }
                          v629 = GetProcessHeap();
                          HeapFree(v629, 0, v614);
                        }
                        goto LABEL_869;
                      }
                      v480 = -2147024809;
LABEL_958:
                      v710 = v757;
                      v0 = 0LL;
                      if ( v757 )
                      {
                        v711 = GetProcessHeap();
                        HeapFree(v711, 0, v710);
                      }
                      v712 = v814;
                      if ( v814 )
                      {
                        v713 = (void *)*((_QWORD *)v814 + 1);
                        if ( v713 )
                        {
                          v714 = GetProcessHeap();
                          HeapFree(v714, 0, v713);
                          v712[1] = 0LL;
                        }
                        v715 = (void *)v712[3];
                        if ( v715 )
                        {
                          v716 = GetProcessHeap();
                          HeapFree(v716, 0, v715);
                          v712[3] = 0LL;
                        }
                        v717 = (void *)v712[5];
                        if ( v717 )
                        {
                          v718 = GetProcessHeap();
                          HeapFree(v718, 0, v717);
                          v712[5] = 0LL;
                        }
                        v719 = GetProcessHeap();
                        HeapFree(v719, 0, v712);
                        v814 = 0LL;
                      }
                      v720 = v765;
                      if ( v765 )
                      {
                        v721 = GetProcessHeap();
                        HeapFree(v721, 0, v720);
                      }
                      v722 = v776;
                      if ( v776 )
                      {
                        v723 = GetProcessHeap();
                        HeapFree(v723, 0, v722);
                      }
                      v724 = v791;
                      if ( v791 )
                      {
                        v725 = (void *)*((_QWORD *)v791 + 1);
                        if ( v725 )
                        {
                          v726 = GetProcessHeap();
                          HeapFree(v726, 0, v725);
                          v724[1] = 0LL;
                        }
                        v727 = (void *)v724[3];
                        if ( v727 )
                        {
                          v728 = GetProcessHeap();
                          HeapFree(v728, 0, v727);
                          v724[3] = 0LL;
                        }
                        v729 = (void *)v724[5];
                        if ( v729 )
                        {
                          v730 = GetProcessHeap();
                          HeapFree(v730, 0, v729);
                          v724[5] = 0LL;
                        }
                        v731 = GetProcessHeap();
                        HeapFree(v731, 0, v724);
                      }
                      v732 = v789;
                      if ( v789 )
                      {
                        v733 = GetProcessHeap();
                        HeapFree(v733, 0, v732);
                      }
                      if ( v480 >= 0 )
                      {
                        if ( (_DWORD)v800 )
                        {
                          v734 = (unsigned int *)*((_QWORD *)&v800 + 1);
                          if ( *((_QWORD *)&v800 + 1) )
                          {
                            dwBytes = *((_QWORD *)&v800 + 1);
                            if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v800 + 1), 4LL, &dwBytes) >= 0 )
                            {
                              v738 = (int *)dwBytes;
                              v882 = v736;
                              if ( !v736 )
                                v738 = 0LL;
                              v890 = v738;
                              if ( v736 == (_DWORD)v737 )
                              {
                                v818 = *v738;
                                if ( v818 >= 0 && v735 > 1 )
                                {
                                  for ( dwBytes = (SIZE_T)v734;
                                        (int)RtlULongLongAdd((unsigned __int64)v734, v737, &dwBytes) >= 0
                                     && (int)RtlULongLongAdd(dwBytes, *v734, &dwBytes) >= 0;
                                        v734 = (unsigned int *)dwBytes )
                                  {
                                    if ( v739 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd(dwBytes, v737, &dwBytes) >= 0 )
                                      {
                                        v741 = (_QWORD *)dwBytes;
                                        v852 = v740;
                                        if ( !v740 )
                                          v741 = 0LL;
                                        v891 = v741;
                                        if ( v740 == 8 )
                                          v892 = *v741;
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
                      v76 = v754;
                      v77 = v775;
                      goto LABEL_1004;
                    }
                  }
                }
                goto LABEL_1002;
              }
            }
            goto LABEL_1002;
          }
          v457 = (int *)*((_QWORD *)&v763 + 1);
          v765 = (LPVOID)*((_QWORD *)&v763 + 1);
          if ( (unsigned int)v763 > (unsigned int)v98 )
          {
            while ( (int)RtlUIntAdd(4u, *v457, &dwBytes) >= 0 )
            {
              v831 = dwBytes;
              if ( (int)RtlULongLongAdd(v458, (unsigned int)dwBytes, &v765) < 0 )
                break;
              v457 = (int *)v765;
              if ( v459 + 1 >= (unsigned int)v763 )
                goto LABEL_664;
            }
            goto LABEL_1002;
          }
LABEL_664:
          v460 = RtlULongLongAdd((unsigned __int64)v457, 4LL, &v771);
          if ( v460 >= 0 && (unsigned __int64)(v461 + 3) <= *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
          {
            v462 = v771;
            *v461 = 8;
            *v462 = v844;
            LODWORD(v763) = v763 + 1;
            goto LABEL_668;
          }
LABEL_1002:
          v76 = v80;
LABEL_1003:
          v0 = 0LL;
LABEL_1004:
          v742 = (void *)*((_QWORD *)&v763 + 1);
          *(_QWORD *)&v763 = 0LL;
          if ( *((_QWORD *)&v763 + 1) )
          {
            v743 = GetProcessHeap();
            HeapFree(v743, 0, v742);
            *((_QWORD *)&v763 + 1) = 0LL;
          }
          v744 = (void *)*((_QWORD *)&v800 + 1);
          *(_QWORD *)&v800 = 0LL;
          if ( *((_QWORD *)&v800 + 1) )
          {
            v745 = GetProcessHeap();
            HeapFree(v745, 0, v744);
            *((_QWORD *)&v800 + 1) = 0LL;
          }
          if ( v76 )
          {
            v746 = GetProcessHeap();
            HeapFree(v746, 0, v76);
          }
          if ( v77 )
          {
            v747 = GetProcessHeap();
            HeapFree(v747, 0, v77);
          }
          goto LABEL_1012;
        }
        v451 = (int *)*((_QWORD *)&v763 + 1);
        v765 = (LPVOID)*((_QWORD *)&v763 + 1);
        if ( (unsigned int)v763 > (unsigned int)v98 )
        {
          while ( (int)RtlUIntAdd(4u, *v451, &dwBytes) >= 0 )
          {
            v823 = dwBytes;
            if ( (int)RtlULongLongAdd(v452, (unsigned int)dwBytes, &v765) < 0 )
              break;
            v451 = (int *)v765;
            if ( v453 + 1 >= (unsigned int)v763 )
              goto LABEL_650;
          }
          goto LABEL_1002;
        }
LABEL_650:
        v454 = RtlULongLongAdd((unsigned __int64)v451, 4LL, &v771);
        if ( v454 < 0 || (unsigned __int64)v455 + v85 + 4 > *((_QWORD *)&v763 + 1) + (unsigned __int64)DWORD1(v763) )
          goto LABEL_1002;
        v456 = v771;
        *v455 = v85;
        memcpy_0(v456, v84, v85);
        LODWORD(v763) = v763 + 1;
        v98 = 0LL;
      }
      else
      {
        v454 = -1073741811;
      }
      if ( v454 < 0 )
        goto LABEL_1002;
      goto LABEL_655;
    }
    memcpy_0(v7, Src, Size);
    v8 = (unsigned int)Size;
    v4 = v0;
    *(_QWORD *)SecuritySet = v0;
    v881 = &unk_1807136C0;
    v849 = 8LL;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
LABEL_5:
      v0 = 0LL;
      goto LABEL_82;
    }
    memcpy_0(v10, v881, v849);
    v12 = v849;
    v5 = v11;
    v754 = v11;
    v851 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, &v756);
    v14 = v768;
    v3 = v13;
    if ( v13 >= 0 )
      v14 = (int)v756;
    v768 = v14;
    if ( v13 < 0 )
      goto LABEL_24;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v3 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_24;
    v17 = RtlUIntAdd(v16, v8, &v756);
    v3 = v17;
    if ( v17 >= 0 )
      v18 = (int)v756;
    v768 = v18;
    if ( v17 < 0 )
      goto LABEL_24;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v3 = v21 | v19;
    if ( (v21 | v19) < 0 )
      goto LABEL_24;
    v22 = RtlUIntAdd(v20, v12, &v756);
    v3 = v22;
    if ( v22 >= 0 )
      v23 = (int)v756;
    v768 = v23;
    if ( v22 < 0 )
      goto LABEL_24;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v3 = v26 | v24;
    if ( (v26 | v24) < 0 )
      goto LABEL_24;
    v27 = RtlUIntAdd(v25, v25 + 4, &v756);
    v3 = v27;
    if ( v27 >= 0 )
      v28 = (int)v756;
    v768 = v28;
    if ( v27 < 0 || (v29 = RtlUIntAdd(dwBytes, v28, &dwBytes), v3 = v31 | v29, (v31 | v29) < 0) )
    {
LABEL_24:
      v4 = v0;
      goto LABEL_5;
    }
    if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v30, &pcchLength) < 0 )
    {
      v3 = -1073741762;
      goto LABEL_24;
    }
    v33 = RtlUIntAdd(v32, 2 * ((int)pcchLength + 1), &v756);
    v3 = v33;
    if ( v33 >= 0 )
      v34 = (int)v756;
    v768 = v34;
    if ( v33 < 0 )
      goto LABEL_24;
    v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
    v3 = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_24;
    v37 = RtlUIntAdd(v36, v36, &v756);
    v3 = v37;
    if ( v37 >= 0 )
      v38 = (int)v756;
    v768 = v38;
    if ( v37 < 0 )
      goto LABEL_24;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v3 = v41 | v39;
    if ( (v41 | v39) < 0 )
      goto LABEL_24;
    v42 = RtlUIntAdd(v40, v40, &v756);
    v3 = v42;
    if ( v42 >= 0 )
      v43 = (int)v756;
    v768 = v43;
    if ( v42 < 0 )
      goto LABEL_24;
    v44 = RtlUIntAdd(dwBytes, v43, &dwBytes);
    v3 = v45 | v44;
    if ( (v45 | v44) < 0 )
      goto LABEL_24;
    DWORD1(v755) = dwBytes;
    v46 = dwBytes;
    v47 = GetProcessHeap();
    v48 = HeapAlloc(v47, 8u, v46);
    if ( !v48 )
    {
      v3 = -1073741801;
      goto LABEL_24;
    }
    *((_QWORD *)&v755 + 1) = v48;
    LODWORD(v755) = 0;
    v804 = 0;
    v50 = 4;
    if ( &v804 )
    {
      v3 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v771);
      if ( v3 >= 0 )
      {
        if ( v51 + 2 > (unsigned int *)((char *)v51 + DWORD1(v755)) )
        {
LABEL_42:
          v3 = -1073741789;
          goto LABEL_24;
        }
        v52 = v771;
        *v51 = v50;
        *v52 = v804;
        LODWORD(v755) = v755 + 1;
      }
    }
    else
    {
      v3 = -1073741811;
    }
    if ( v3 < 0 )
      goto LABEL_24;
    if ( (_DWORD)v8 )
    {
      if ( !*((_QWORD *)&v755 + 1) )
      {
        v53 = RtlUIntAdd(v50, v8, &dwBytes);
        v49 = v790;
        v0 = 0LL;
        v3 = v53;
        if ( v53 >= 0 )
          v49 = (unsigned int)dwBytes;
        v790 = v49;
        if ( v53 >= 0 )
        {
          v3 = RtlUIntAdd(DWORD1(v755), v49, (_DWORD *)&v755 + 1);
          if ( v3 >= 0 )
          {
            LODWORD(v755) = v755 + 1;
            goto LABEL_65;
          }
        }
LABEL_64:
        if ( v3 < 0 )
          goto LABEL_81;
LABEL_65:
        if ( v12 )
        {
          if ( !*((_QWORD *)&v755 + 1) )
          {
            v61 = 4LL;
            v62 = RtlUIntAdd(4u, v12, &dwBytes);
            v49 = v784;
            v3 = v62;
            if ( v62 >= 0 )
              v49 = (unsigned int)dwBytes;
            v784 = v49;
            if ( v62 >= 0 )
            {
              v3 = RtlUIntAdd(DWORD1(v755), v49, (_DWORD *)&v755 + 1);
              if ( v3 >= 0 )
              {
                LODWORD(v755) = v755 + 1;
LABEL_113:
                v843 = v851;
                if ( !&v843 )
                {
                  v3 = -1073741811;
                  goto LABEL_130;
                }
                if ( !*((_QWORD *)&v755 + 1) )
                {
                  v103 = RtlUIntAdd(v61, 8, &dwBytes);
                  v49 = v793;
                  v3 = v103;
                  if ( v103 >= 0 )
                    v49 = (unsigned int)dwBytes;
                  v793 = v49;
                  if ( v103 >= 0 )
                  {
                    v3 = RtlUIntAdd(DWORD1(v755), v49, (_DWORD *)&v755 + 1);
                    if ( v3 >= 0 )
                    {
                      LODWORD(v755) = v755 + 1;
                      goto LABEL_131;
                    }
                  }
                  goto LABEL_130;
                }
                v104 = (int *)*((_QWORD *)&v755 + 1);
                v757 = (void *)*((_QWORD *)&v755 + 1);
                if ( (_DWORD)v755 )
                {
                  while ( 1 )
                  {
                    v105 = RtlUIntAdd(v61, *v104, &dwBytes);
                    v3 = v105;
                    if ( v105 >= 0 )
                      v107 = dwBytes;
                    v793 = v107;
                    if ( v105 < 0 )
                      break;
                    v3 = RtlULongLongAdd(v106, v107, &v757);
                    if ( v3 < 0 )
                      break;
                    v104 = (int *)v757;
                    if ( v108 + 1 >= (unsigned int)v755 )
                      goto LABEL_126;
                  }
LABEL_130:
                  if ( v3 >= 0 )
                  {
LABEL_131:
                    if ( StringCchLengthW(L"Security-SPP-GenuineLocalStatus", v49, &dwBytes) < 0 )
                    {
                      v3 = -1073741762;
                      goto LABEL_81;
                    }
                    v3 = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
                    if ( v3 >= 0 )
                    {
                      v111 = 2 * dwBytes;
                      if ( L"Security-SPP-GenuineLocalStatus" )
                      {
                        if ( !v111 )
                          goto LABEL_136;
                      }
                      else if ( v111 )
                      {
LABEL_136:
                        v3 = -1073741811;
                        goto LABEL_137;
                      }
                      if ( *((_QWORD *)&v755 + 1) )
                      {
                        v116 = 0;
                        v117 = (int *)*((_QWORD *)&v755 + 1);
                        v757 = (void *)*((_QWORD *)&v755 + 1);
                        if ( (_DWORD)v755 )
                        {
                          while ( 1 )
                          {
                            v118 = RtlUIntAdd(v61, *v117, &dwBytes);
                            v3 = v118;
                            if ( v118 >= 0 )
                              v120 = dwBytes;
                            v788 = v120;
                            if ( v118 < 0 )
                              break;
                            v3 = RtlULongLongAdd(v119, v120, &v757);
                            if ( v3 < 0 )
                              break;
                            v117 = (int *)v757;
                            if ( ++v116 >= (unsigned int)v755 )
                              goto LABEL_158;
                          }
                        }
                        else
                        {
LABEL_158:
                          v3 = RtlULongLongAdd((unsigned __int64)v117, v61, &v771);
                          if ( v3 >= 0 )
                          {
                            if ( (unsigned __int64)v121 + v122 + 4 <= *((_QWORD *)&v755 + 1)
                                                                    + (unsigned __int64)DWORD1(v755) )
                            {
                              v123 = v771;
                              *v121 = v122;
                              memcpy_0(v123, L"Security-SPP-GenuineLocalStatus", (unsigned int)v122);
                              LODWORD(v755) = v755 + 1;
                            }
                            else
                            {
                              v3 = -1073741789;
                            }
                          }
                        }
                      }
                      else
                      {
                        v114 = RtlUIntAdd(v61, v111, &dwBytes);
                        v115 = v788;
                        v3 = v114;
                        if ( v114 >= 0 )
                          v115 = dwBytes;
                        v788 = v115;
                        if ( v114 >= 0 )
                        {
                          v3 = RtlUIntAdd(DWORD1(v755), v115, (_DWORD *)&v755 + 1);
                          if ( v3 >= 0 )
                          {
                            LODWORD(v755) = v755 + 1;
                            v3 = 0;
                          }
                        }
                      }
                    }
LABEL_137:
                    if ( v3 < 0 )
                      goto LABEL_81;
                    v801 = v783;
                    if ( &v801 )
                    {
                      if ( *((_QWORD *)&v755 + 1) )
                      {
                        v124 = (int *)*((_QWORD *)&v755 + 1);
                        v757 = (void *)*((_QWORD *)&v755 + 1);
                        if ( (_DWORD)v755 )
                        {
                          while ( 1 )
                          {
                            v125 = RtlUIntAdd(v61, *v124, &dwBytes);
                            v3 = v125;
                            if ( v125 >= 0 )
                              v127 = dwBytes;
                            v785 = v127;
                            if ( v125 < 0 )
                              break;
                            v3 = RtlULongLongAdd(v126, v127, &v757);
                            if ( v3 < 0 )
                              break;
                            v124 = (int *)v757;
                            if ( v128 + 1 >= (unsigned int)v755 )
                              goto LABEL_168;
                          }
                        }
                        else
                        {
LABEL_168:
                          v3 = RtlULongLongAdd((unsigned __int64)v124, v61, &v771);
                          if ( v3 >= 0 )
                          {
                            if ( (unsigned __int64)(v129 + 2) > *((_QWORD *)&v755 + 1) + (unsigned __int64)DWORD1(v755) )
                              goto LABEL_170;
                            v130 = v771;
                            *v129 = v61;
                            *v130 = v801;
                            LODWORD(v755) = v755 + 1;
                          }
                        }
                      }
                      else
                      {
                        v112 = RtlUIntAdd(v61, v61, &dwBytes);
                        v113 = v785;
                        v3 = v112;
                        if ( v112 >= 0 )
                          v113 = dwBytes;
                        v785 = v113;
                        if ( v112 >= 0 )
                        {
                          v3 = RtlUIntAdd(DWORD1(v755), v113, (_DWORD *)&v755 + 1);
                          if ( v3 >= 0 )
                          {
                            LODWORD(v755) = v755 + 1;
LABEL_174:
                            v810 = v61;
                            if ( !&v810 )
                            {
                              v3 = -1073741811;
                              goto LABEL_191;
                            }
                            if ( !*((_QWORD *)&v755 + 1) )
                            {
                              v131 = RtlUIntAdd(v61, v61, &dwBytes);
                              v132 = v792;
                              v3 = v131;
                              if ( v131 >= 0 )
                                v132 = dwBytes;
                              v792 = v132;
                              if ( v131 >= 0 )
                              {
                                v3 = RtlUIntAdd(DWORD1(v755), v132, (_DWORD *)&v755 + 1);
                                if ( v3 >= 0 )
                                {
                                  LODWORD(v755) = v755 + 1;
                                  goto LABEL_192;
                                }
                              }
LABEL_191:
                              if ( v3 < 0 )
                                goto LABEL_81;
LABEL_192:
                              v140 = RtlUIntAdd(v61, v61, &dwBytes);
                              v142 = v774;
                              v3 = v140;
                              if ( v140 >= 0 )
                                v142 = dwBytes;
                              v774 = v142;
                              if ( v140 < 0 )
                                goto LABEL_217;
                              LODWORD(dwBytes) = v142;
                              v143 = RtlUIntAdd(v141, 8, &v756);
                              v145 = v144;
                              v3 = v143;
                              if ( v143 >= 0 )
                                v145 = (int)v756;
                              v774 = v145;
                              if ( v143 < 0 )
                                goto LABEL_217;
                              v3 = RtlUIntAdd(v144, v145, &dwBytes);
                              if ( v3 < 0 )
                                goto LABEL_217;
                              v146 = RtlUIntAdd(v61, v61, &v756);
                              v3 = v146;
                              if ( v146 >= 0 )
                                v147 = (int)v756;
                              v774 = v147;
                              if ( v146 < 0 )
                                goto LABEL_217;
                              v3 = RtlUIntAdd(dwBytes, v147, &dwBytes);
                              if ( v3 < 0 )
                                goto LABEL_217;
                              v148 = RtlUIntAdd(v61, v61, &v756);
                              v3 = v148;
                              if ( v148 >= 0 )
                                v149 = (int)v756;
                              v774 = v149;
                              if ( v148 < 0 )
                                goto LABEL_217;
                              v3 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                              if ( v3 < 0 )
                                goto LABEL_217;
                              v150 = RtlUIntAdd(v61, v61, &v756);
                              v3 = v150;
                              if ( v150 >= 0 )
                                v151 = (int)v756;
                              v774 = v151;
                              if ( v150 < 0 )
                                goto LABEL_217;
                              v3 = RtlUIntAdd(dwBytes, v151, &dwBytes);
                              if ( v3 < 0 )
                                goto LABEL_217;
                              v152 = RtlUIntAdd(v61, v61, &v756);
                              v3 = v152;
                              if ( v152 >= 0 )
                                v153 = (int)v756;
                              v774 = v153;
                              if ( v152 < 0 )
                              {
LABEL_217:
                                v154 = dwBytes;
                              }
                              else
                              {
                                v3 = RtlUIntAdd(dwBytes, v153, &dwBytes);
                                v154 = dwBytes;
                                if ( v3 >= 0 )
                                  v154 = dwBytes;
                              }
                              v764 = v154;
                              if ( v3 < 0 )
                                goto LABEL_81;
                              v155 = 0;
                              pcchLength = 0LL;
                              v156 = 0LL;
                              v776 = 0LL;
                              v767 = 0;
                              v157 = 0LL;
                              v791 = 0LL;
                              v765 = 0LL;
                              v777 = 0;
                              v158 = 0LL;
                              v815 = 0LL;
                              v789 = 0LL;
                              LODWORD(v780) = 0;
                              v845 = __rdtsc();
                              v772 = 8;
                              v159 = RtlUIntAdd(8u, SDWORD1(v755), &v772);
                              if ( v159 >= 0 )
                              {
                                v160 = (v772 + 7) & 0xFFFFFFF8;
                                if ( v160 >= v772 )
                                {
                                  v772 = (v772 + 7) & 0xFFFFFFF8;
                                  v161 = v160;
                                  v162 = GetProcessHeap();
                                  v163 = (char *)HeapAlloc(v162, 8u, v161);
                                  v164 = v163;
                                  if ( v163 )
                                  {
                                    dwBytes = (SIZE_T)v163;
                                    *(_DWORD *)v163 = v755;
                                    v159 = RtlULongLongAdd((unsigned __int64)v163, 4LL, &dwBytes);
                                    if ( v159 >= 0 )
                                    {
                                      v166 = dwBytes;
                                      *(_DWORD *)dwBytes = DWORD1(v755);
                                      v159 = RtlULongLongAdd(v166, v165, &dwBytes);
                                      if ( v159 >= 0 )
                                      {
                                        *(_QWORD *)&v164[v772 - 8] = v845;
                                        memcpy_0((void *)dwBytes, *((const void **)&v755 + 1), DWORD1(v755));
                                        v158 = v772;
                                        v157 = (unsigned __int8 *)v164;
                                        pcchLength = (size_t)v164;
                                        v164 = 0LL;
                                      }
                                    }
                                    if ( v164 )
                                    {
                                      v167 = GetProcessHeap();
                                      HeapFree(v167, 0, v164);
                                    }
                                  }
                                  else
                                  {
                                    v159 = -1073741801;
                                  }
                                  v155 = 0;
                                }
                                else
                                {
                                  v159 = -1073741675;
                                }
                              }
                              v3 = v159 | 0x10000000;
                              if ( v3 >= 0 )
                              {
                                v855 = 0LL;
                                v168 = 0LL;
                                v873 = 0LL;
                                v857 = 0LL;
                                v875 = 0LL;
                                lpMem = 0LL;
                                v871 = 0LL;
                                v757 = 0LL;
                                if ( v157 )
                                {
                                  v756 = (void *)v158;
                                  if ( v158
                                    && (v769 = DirectUI::HAlloc((DirectUI *)(v158 + 8)), (v170 = (char *)v769) != 0LL) )
                                  {
                                    v171 = 0;
                                    for ( j = 0LL; j < v158; ++j )
                                      v171 ^= v157[j];
                                    v761 = 0;
                                    v173 = -1;
                                    LODWORD(dwBytes) = 0;
                                    v896 = -1;
                                    v174 = v157;
                                    v175 = v769;
                                    v176 = 0;
                                    v177 = v158 & 7;
                                    if ( (v158 & 7) != 0 )
                                    {
                                      LODWORD(dwBytes) = 0;
                                      v178 = 0;
                                      v179 = 0;
                                      v180 = 56;
                                      do
                                      {
                                        v181 = *v174;
                                        if ( v179 >= 4 )
                                          v176 |= v181 << v180;
                                        else
                                          v178 |= v181 << (v180 - 32);
                                        ++v174;
                                        ++v179;
                                        v180 -= 8;
                                      }
                                      while ( v179 < v177 );
                                      LODWORD(dwBytes) = v178;
                                      v182 = 0;
                                      v155 = v178 ^ 0xE0E72D5C;
                                      v183 = v176 ^ 0x90DDC3B0;
                                      v761 = v155;
                                      v896 = v176 ^ 0x90DDC3B0;
                                      if ( (v158 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v182 >= 4 )
                                          {
                                            v183 = __ROL4__(v183, 8);
                                            *v175 = v183;
                                          }
                                          else
                                          {
                                            v155 = __ROL4__(v155, 8);
                                            *v175 = v155;
                                          }
                                          ++v175;
                                          ++v182;
                                        }
                                        while ( v182 < v177 );
                                        v155 = v761;
                                        v183 = v896;
                                      }
                                      v184 = v177 - 4;
                                      if ( v177 - 4 <= 0 )
                                      {
                                        v896 = 0;
                                        v173 = 0;
                                        if ( v184 < 0 )
                                        {
                                          v155 = v155 >> (-8 * v184) << (-8 * v184);
                                          v761 = v155;
                                        }
                                      }
                                      else
                                      {
                                        v173 = v183 >> (8 * (4 - v184)) << (8 * (4 - v184));
                                        v896 = v173;
                                      }
                                    }
                                    v185 = v158 >> 3;
                                    if ( v158 >> 3 )
                                    {
                                      v186 = dwBytes;
                                      v187 = v175 + 7;
                                      v188 = v174 + 2;
                                      do
                                      {
                                        v189 = *(v188 - 1) | (*(v188 - 2) << 8);
                                        v190 = v188[2] << 8;
                                        v191 = *v188;
                                        v188 += 8;
                                        v192 = *(v188 - 7) | ((v191 | (v189 << 8)) << 8);
                                        v193 = *(v188 - 3) | ((*(v188 - 4) | ((*(v188 - 5) | v190) << 8)) << 8);
                                        v194 = v193 ^ v173;
                                        v195 = v192 ^ (__ROR4__(v194, 5) + 18333 * __ROL4__(-1972736996 - v194, 11)) ^ v155;
                                        v196 = (47098 * (v195 ^ 0x479D)) ^ __ROR4__(v195, 1) ^ v194;
                                        v197 = __ROR4__(v196, 1) ^ (27676 * __ROL4__(v196 ^ 0x8A6A, 2)) ^ v195;
                                        v198 = (35434 * __ROL4__(v197 ^ 0xB7FA479D, 5) - (v197 >> 8)) ^ v196;
                                        v199 = (v198 >> 1) ^ (18333 * (v198 ^ 0x8A6A)) ^ v197;
                                        v200 = (v199 >> 2) ^ (47098 * __ROL4__(v199 - 18333, 5)) ^ v198;
                                        v201 = (__ROL4__(v200, 14) + 27676 * __ROL4__(v200 ^ 0xB7FA, 1)) ^ v199;
                                        v202 = v200 ^ (v201 - 35434) ^ 0xB7FA479D;
                                        v203 = (47098 * (__ROR4__(v202, 8) - 18333)) ^ v201;
                                        v204 = v203 ^ v202 ^ 0x3D902B81;
                                        v205 = __ROR4__(v204, 9) ^ (27676 * __ROR4__(-1208334435 - v204, 4)) ^ v203;
                                        v206 = ((v205 >> 13) + 35434 * __ROL4__(v205 ^ 0x479D, 6)) ^ v204;
                                        v207 = (v206 >> 15) ^ (18333 * __ROL4__(v206 - 27676, 3)) ^ (v206 + 1972718663) ^ v205;
                                        v208 = (47098 * (v207 - 27676) - (v207 >> 13)) ^ v206;
                                        v209 = __ROR4__(v208, 11) ^ (27676 * __ROR4__(-1208334435 - v208, 9)) ^ v207;
                                        v210 = (v209 + 1208299001) ^ v208;
                                        v211 = (18333 * (v210 ^ 0xB7FA) - __ROR4__(v210, 7)) ^ v209;
                                        v212 = (47098 * __ROL4__(v211 ^ 0x8A6A, 4) - __ROR4__(v211, 16)) ^ v210;
                                        v213 = (__ROR4__(v212, 4) + 27676 * __ROR4__(-1208334435 - v212, 10)) ^ v211;
                                        v214 = __ROR4__(v213, 9) ^ (35434 * __ROR4__(v213 + 1208334435, 4)) ^ v212;
                                        v215 = (18333 * __ROL4__(v214 ^ 0x8A6A6C1C, 8) - __ROL4__(v214, 2)) ^ v213;
                                        v216 = (47098 * __ROR4__(-1972736996 - v215, 11) - __ROR4__(v215, 12)) ^ v214;
                                        v217 = (v216 >> 8) ^ (27676 * (v216 ^ 0xB7FA)) ^ v215;
                                        v761 = v186 ^ v217;
                                        v186 = v192;
                                        v896 = v176 ^ v217 ^ v216 ^ 0x3D902B81;
                                        v176 = v193;
                                        *(v187 - 4) = v761;
                                        v761 = __ROR4__(v761, 8);
                                        *v187 = v896;
                                        v187 += 8;
                                        v896 = __ROR4__(v896, 8);
                                        *(v187 - 13) = v761;
                                        v761 = __ROR4__(v761, 8);
                                        *(v187 - 9) = v896;
                                        v896 = __ROR4__(v896, 8);
                                        *(v187 - 14) = v761;
                                        v761 = __ROR4__(v761, 8);
                                        *(v187 - 10) = v896;
                                        v896 = __ROR4__(v896, 8);
                                        *(v187 - 15) = v761;
                                        *(v187 - 11) = v896;
                                        v155 = __ROR4__(v761, 8);
                                        v173 = __ROR4__(v896, 8);
                                        v761 = v155;
                                        v896 = v173;
                                        --v185;
                                      }
                                      while ( v185 );
                                      v168 = v757;
                                      v158 = (unsigned __int64)v756;
                                      v170 = (char *)v769;
                                    }
                                    v218 = v158 + 8;
                                    *(_QWORD *)&v170[v158] = v171;
                                    lpMem = v170;
                                    v871 = (char *)(v158 + 8);
                                    v855 = &qword_180713770;
                                    v873 = 8LL;
                                    v875 = 160LL;
                                    v857 = xmmword_1807136D0;
                                    v219 = GetProcessHeap();
                                    v220 = HeapAlloc(v219, 8u, 0x30uLL);
                                    LODWORD(v157) = 0;
                                    v221 = v220;
                                    if ( v220 )
                                    {
                                      *v220 = v218;
                                      v222 = GetProcessHeap();
                                      v223 = HeapAlloc(v222, 8u, v218);
                                      if ( !v223 )
                                        goto LABEL_260;
                                      *((_QWORD *)v221 + 1) = v223;
                                      memcpy_0(v223, v170, v218);
                                      v221[4] = 160;
                                      v224 = GetProcessHeap();
                                      v225 = HeapAlloc(v224, 8u, 0xA0uLL);
                                      if ( !v225 )
                                        goto LABEL_260;
                                      *((_QWORD *)v221 + 3) = v225;
                                      *v225 = xmmword_1807136D0[0];
                                      v225[1] = xmmword_1807136D0[1];
                                      v225[2] = xmmword_1807136D0[2];
                                      v225[3] = xmmword_1807136D0[3];
                                      v225[4] = xmmword_1807136D0[4];
                                      v225[5] = xmmword_1807136D0[5];
                                      v225[6] = xmmword_1807136D0[6];
                                      v225[7] = xmmword_1807136D0[7];
                                      v225[8] = xmmword_1807136D0[8];
                                      v225[9] = xmmword_1807136D0[9];
                                      v221[8] = 8;
                                      v226 = GetProcessHeap();
                                      v227 = HeapAlloc(v226, 8u, 8uLL);
                                      if ( v227 )
                                      {
                                        *((_QWORD *)v221 + 5) = v227;
                                        v168 = v221;
                                        *v227 = qword_180713770;
                                        v169 = 0;
                                        v221 = 0LL;
                                      }
                                      else
                                      {
LABEL_260:
                                        v169 = -1073741801;
                                      }
                                      if ( v221 )
                                      {
                                        v228 = (void *)*((_QWORD *)v221 + 1);
                                        if ( v228 )
                                        {
                                          v229 = GetProcessHeap();
                                          HeapFree(v229, 0, v228);
                                          *((_QWORD *)v221 + 1) = 0LL;
                                        }
                                        v230 = (void *)*((_QWORD *)v221 + 3);
                                        if ( v230 )
                                        {
                                          v231 = GetProcessHeap();
                                          HeapFree(v231, 0, v230);
                                          *((_QWORD *)v221 + 3) = 0LL;
                                        }
                                        v232 = (void *)*((_QWORD *)v221 + 5);
                                        if ( v232 )
                                        {
                                          v233 = GetProcessHeap();
                                          HeapFree(v233, 0, v232);
                                          *((_QWORD *)v221 + 5) = 0LL;
                                        }
                                        v234 = GetProcessHeap();
                                        HeapFree(v234, 0, v221);
                                      }
                                    }
                                    else
                                    {
                                      v169 = -1073741801;
                                    }
                                    LODWORD(v0) = (_DWORD)v780;
                                    if ( v169 >= 0 )
                                    {
                                      v815 = v168;
                                      v168 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v169 = -1073741823;
                                    LODWORD(v157) = 0;
                                  }
                                  v235 = lpMem;
                                  if ( lpMem )
                                  {
                                    v236 = GetProcessHeap();
                                    HeapFree(v236, 0, v235);
                                    lpMem = 0LL;
                                  }
                                  if ( v168 )
                                  {
                                    v237 = (void *)v168[1];
                                    if ( v237 )
                                    {
                                      v238 = GetProcessHeap();
                                      HeapFree(v238, 0, v237);
                                      v168[1] = 0LL;
                                    }
                                    v239 = (void *)v168[3];
                                    if ( v239 )
                                    {
                                      v240 = GetProcessHeap();
                                      HeapFree(v240, 0, v239);
                                      v168[3] = 0LL;
                                    }
                                    v241 = (void *)v168[5];
                                    if ( v241 )
                                    {
                                      v242 = GetProcessHeap();
                                      HeapFree(v242, 0, v241);
                                      v168[5] = 0LL;
                                    }
                                    v243 = GetProcessHeap();
                                    HeapFree(v243, 0, v168);
                                  }
                                  v156 = (unsigned int *)v776;
                                }
                                else
                                {
                                  v169 = -1073741811;
                                }
                                v3 = v169 | 0x10000000;
                                if ( v3 >= 0 )
                                {
                                  v244 = (const void **)v815;
                                  LODWORD(dwBytes) = 4;
                                  v245 = RtlUIntAdd(4u, *(_DWORD *)v815, &dwBytes);
                                  if ( v245 < 0
                                    || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0)
                                    || (v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 4), &dwBytes), v245 < 0)
                                    || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0) )
                                  {
                                    v246 = v787;
                                  }
                                  else
                                  {
                                    v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 8), &dwBytes);
                                    v246 = v787;
                                    if ( v245 >= 0 )
                                      v246 = dwBytes;
                                    v787 = v246;
                                  }
                                  if ( v245 >= 0 )
                                  {
                                    v247 = v246;
                                    v248 = GetProcessHeap();
                                    v249 = HeapAlloc(v248, 8u, v247);
                                    v250 = v249;
                                    if ( v249 )
                                    {
                                      dwBytes = (SIZE_T)v249;
                                      *v249 = *(_DWORD *)v244;
                                      v245 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &dwBytes);
                                      if ( v245 >= 0 )
                                      {
                                        memcpy_0((void *)dwBytes, v244[1], *(unsigned int *)v244);
                                        v245 = RtlULongLongAdd(dwBytes, *(unsigned int *)v244, &dwBytes);
                                        if ( v245 >= 0 )
                                        {
                                          v251 = dwBytes;
                                          *(_DWORD *)dwBytes = *((_DWORD *)v244 + 4);
                                          v245 = RtlULongLongAdd(v251, 4LL, &dwBytes);
                                          if ( v245 >= 0 )
                                          {
                                            memcpy_0((void *)dwBytes, v244[3], *((unsigned int *)v244 + 4));
                                            v245 = RtlULongLongAdd(dwBytes, *((unsigned int *)v244 + 4), &dwBytes);
                                            if ( v245 >= 0 )
                                            {
                                              v252 = dwBytes;
                                              *(_DWORD *)dwBytes = *((_DWORD *)v244 + 8);
                                              v245 = RtlULongLongAdd(v252, 4LL, &dwBytes);
                                              if ( v245 >= 0 )
                                              {
                                                memcpy_0((void *)dwBytes, v244[5], *((unsigned int *)v244 + 8));
                                                v245 = RtlULongLongAdd(dwBytes, *((unsigned int *)v244 + 8), &dwBytes);
                                                if ( v245 >= 0 )
                                                {
                                                  LODWORD(v0) = v787;
                                                  v789 = v250;
                                                  v250 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v250 )
                                      {
                                        v253 = GetProcessHeap();
                                        HeapFree(v253, 0, v250);
                                      }
                                    }
                                    else
                                    {
                                      v245 = -1073741801;
                                    }
                                  }
                                  v3 = v245 | 0x10000000;
                                  if ( v3 >= 0 )
                                  {
                                    v254 = 0;
                                    v859 = 0LL;
                                    v820 = 0;
                                    v838 = 0;
                                    v874 = 0LL;
                                    v794 = 8;
                                    v255 = RtlUIntAdd(8u, v764, &v794);
                                    v3 = v255 | 0x10000000;
                                    if ( v255 >= 0 )
                                    {
                                      v257 = (v794 + 7) & 0xFFFFFFF8;
                                      if ( v257 >= v794 )
                                      {
                                        v809 = (v794 + 7) & 0xFFFFFFF8;
                                        v258 = RtlUIntAdd(v257, v256, &v809);
                                        v259 = v811;
                                        v3 = v258;
                                        if ( v258 >= 0 )
                                          v259 = v809;
                                        v811 = v259;
                                      }
                                      else
                                      {
                                        v3 = -1073741675;
                                      }
                                      if ( v3 < 0 )
                                        goto LABEL_504;
                                      if ( *((_QWORD *)&v755 + 1) && (unsigned int)v755 > 1 )
                                      {
                                        v260 = (unsigned int *)*((_QWORD *)&v755 + 1);
                                        dwBytes = *((_QWORD *)&v755 + 1);
                                        while ( 1 )
                                        {
                                          v261 = *v260;
                                          v3 = RtlULongLongAdd((unsigned __int64)v260, 4LL, &dwBytes);
                                          if ( v3 < 0 )
                                            break;
                                          v3 = RtlULongLongAdd(dwBytes, v261, &dwBytes);
                                          if ( v3 < 0 )
                                            break;
                                          v260 = (unsigned int *)dwBytes;
                                          if ( v262 != -1 )
                                          {
                                            v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                            if ( v3 >= 0 )
                                            {
                                              v264 = dwBytes;
                                              v838 = v263;
                                              if ( !v263 )
                                                v264 = 0LL;
                                              v859 = v264;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v3 < 0 )
                                          goto LABEL_504;
                                        if ( (unsigned int)v755 > 2 )
                                        {
                                          v265 = (unsigned int *)*((_QWORD *)&v755 + 1);
                                          dwBytes = *((_QWORD *)&v755 + 1);
                                          while ( 1 )
                                          {
                                            v266 = *v265;
                                            v3 = RtlULongLongAdd((unsigned __int64)v265, 4LL, &dwBytes);
                                            if ( v3 < 0 )
                                              break;
                                            v3 = RtlULongLongAdd(dwBytes, v266, &dwBytes);
                                            if ( v3 < 0 )
                                              break;
                                            v265 = (unsigned int *)dwBytes;
                                            if ( (unsigned int)(v268 + 1) >= 2 )
                                            {
                                              v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                              if ( v3 >= 0 )
                                              {
                                                v270 = dwBytes;
                                                v254 = v269;
                                                if ( !v269 )
                                                  v270 = 0LL;
                                                v820 = v269;
                                                v874 = v270;
                                              }
                                              break;
                                            }
                                          }
                                          if ( v3 < 0 )
                                            goto LABEL_504;
                                          LODWORD(dwBytes) = 4;
                                          v3 = RtlUIntAdd(4u, v267, &dwBytes);
                                          if ( v3 < 0
                                            || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0)
                                            || (v3 = RtlUIntAdd(dwBytes, v271, &dwBytes), v3 < 0)
                                            || (v3 = RtlUIntAdd(dwBytes, 4, &dwBytes), v3 < 0) )
                                          {
                                            v272 = v813;
                                          }
                                          else
                                          {
                                            v3 = RtlUIntAdd(dwBytes, v254, &dwBytes);
                                            v272 = v813;
                                            if ( v3 >= 0 )
                                              v272 = dwBytes;
                                            v813 = v272;
                                          }
                                          if ( v3 < 0 )
                                            goto LABEL_504;
                                          if ( v272 > 0x400000 )
                                          {
                                            v3 = -2147418113;
                                            goto LABEL_504;
                                          }
                                          v767 = v272;
                                        }
                                        else
                                        {
                                          v3 = -1073741811;
                                        }
                                      }
                                      else
                                      {
                                        v3 = -1073741811;
                                      }
                                    }
                                    if ( v3 >= 0 )
                                    {
                                      v273 = v767;
                                      v274 = 0;
                                      v275 = GetProcessHeap();
                                      v276 = (unsigned int *)HeapAlloc(v275, 8u, v273);
                                      if ( v276 )
                                      {
                                        v156 = v276;
                                        v776 = v276;
                                      }
                                      else
                                      {
                                        v274 = -1073741801;
                                      }
                                      v3 = v274 | 0x10000000;
                                      if ( v3 >= 0 )
                                      {
                                        v277 = v789;
                                        if ( !v789 || !v156 )
                                        {
                                          v3 = -2147024809;
                                          goto LABEL_504;
                                        }
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (v278 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v889 = v767;
                                          v887[0] = v277;
                                          v888 = (int)v0;
                                          v887[1] = v156;
                                          v281 = ((__int64 (__fastcall *)(__int64, _QWORD *))v278)(134LL, v887);
                                          v280 = v767;
                                          v3 = v281 | 0x10000000;
                                          if ( v281 >= 0 )
                                            v280 = v889;
                                          v767 = v280;
                                        }
                                        else
                                        {
                                          v279 = GetLastError();
                                          v3 = v279;
                                          if ( v279 > 0 )
                                            v3 = (unsigned __int16)v279 | 0x80070000;
                                          if ( v3 >= 0 )
                                            v3 = -2147467259;
                                          v280 = v767;
                                        }
                                        if ( v3 == -805306333 )
                                        {
                                          v3 = -2147024774;
                                          goto LABEL_504;
                                        }
                                        if ( v3 >= 0 )
                                        {
                                          v282 = 0LL;
                                          if ( v280 < 4 )
                                          {
                                            v283 = -1073741762;
                                            goto LABEL_428;
                                          }
                                          v284 = *v156;
                                          v157 = (unsigned __int8 *)(v156 + 1);
                                          if ( v156 + 1 < v156 )
                                            goto LABEL_426;
                                          if ( v280 - 4 < (unsigned int)v284 )
                                          {
LABEL_375:
                                            v283 = -1073741762;
LABEL_427:
                                            LODWORD(v157) = 0;
                                            goto LABEL_428;
                                          }
                                          v285 = (unsigned int *)&v157[v284];
                                          if ( &v157[v284] < v157 || (unsigned int)(v284 + 4) < 4 )
                                            goto LABEL_426;
                                          if ( v280 - ((_DWORD)v284 + 4) < 4 )
                                            goto LABEL_375;
                                          v286 = *v285;
                                          v287 = v285 + 1;
                                          v769 = v285 + 1;
                                          if ( v285 + 1 < v285 )
                                            goto LABEL_426;
                                          v288 = v284 + 8;
                                          if ( (int)v284 + 8 < (unsigned int)(v284 + 4) )
                                            goto LABEL_426;
                                          if ( v280 - v288 < (unsigned int)v286 )
                                            goto LABEL_375;
                                          v289 = (unsigned int *)((char *)v287 + v286);
                                          if ( (unsigned int *)((char *)v287 + v286) < v287 )
                                            goto LABEL_426;
                                          v290 = v286 + v288;
                                          if ( (unsigned int)v286 + v288 < v288 )
                                            goto LABEL_426;
                                          if ( v280 - v290 < 4 )
                                            goto LABEL_375;
                                          v291 = *v289;
                                          v756 = v289 + 1;
                                          if ( v289 + 1 < v289 )
                                            goto LABEL_426;
                                          v292 = v290 + 4;
                                          if ( v290 + 4 < v290 )
                                            goto LABEL_426;
                                          if ( v280 - v292 < (unsigned int)v291 )
                                            goto LABEL_375;
                                          if ( (unsigned int)v291 + v292 < v292 )
                                          {
LABEL_426:
                                            v283 = -1073741675;
                                            goto LABEL_427;
                                          }
                                          if ( v280 != (_DWORD)v291 + v292
                                            || (unsigned int)(v284 + v291 + v286) + 12LL != v280 )
                                          {
                                            goto LABEL_375;
                                          }
                                          v293 = GetProcessHeap();
                                          v294 = HeapAlloc(v293, 8u, 0x30uLL);
                                          if ( !v294 )
                                          {
                                            v283 = -1073741801;
                                            LODWORD(v157) = 0;
LABEL_416:
                                            if ( v283 >= 0 )
                                            {
                                              v791 = v282;
                                              v282 = 0LL;
                                            }
                                            if ( v282 )
                                            {
                                              v310 = (void *)v282[1];
                                              if ( v310 )
                                              {
                                                v311 = GetProcessHeap();
                                                HeapFree(v311, 0, v310);
                                                v282[1] = 0LL;
                                              }
                                              v312 = (void *)v282[3];
                                              if ( v312 )
                                              {
                                                v313 = GetProcessHeap();
                                                HeapFree(v313, 0, v312);
                                                v282[3] = 0LL;
                                              }
                                              v314 = (void *)v282[5];
                                              if ( v314 )
                                              {
                                                v315 = GetProcessHeap();
                                                HeapFree(v315, 0, v314);
                                                v282[5] = 0LL;
                                              }
                                              v316 = GetProcessHeap();
                                              HeapFree(v316, 0, v282);
                                            }
LABEL_428:
                                            v3 = v283 | 0x10000000;
                                            if ( v3 < 0 )
                                              goto LABEL_504;
                                            v799 = 0LL;
                                            v317 = 0;
                                            v847 = 0LL;
                                            if ( !v791
                                              || (v318 = (unsigned __int8 *)*((_QWORD *)v791 + 1), (v780 = v318) == 0LL)
                                              || !*(_DWORD *)v791 )
                                            {
                                              v317 = -1073741811;
                                              goto LABEL_469;
                                            }
                                            v319 = *(unsigned int *)v791 - 8LL;
                                            v769 = (void *)v319;
                                            v757 = DirectUI::HAlloc((DirectUI *)v319);
                                            v321 = (DirectUI *)v757;
                                            if ( !v757 )
                                            {
                                              v368 = v799;
                                              goto LABEL_466;
                                            }
                                            v322 = 0;
                                            v323 = v318;
                                            v324 = v757;
                                            v325 = v319 & 7;
                                            if ( (v319 & 7) != 0 )
                                            {
                                              v894 = -1;
                                              v760 = 0;
                                              v326 = 0;
                                              v764 = 0;
                                              v327 = 0;
                                              v328 = 56;
                                              do
                                              {
                                                v329 = *v323;
                                                if ( v327 >= 4 )
                                                  LODWORD(v157) = (v329 << v328) | (unsigned int)v157;
                                                else
                                                  v326 |= v329 << (v328 - 32);
                                                ++v323;
                                                ++v327;
                                                v328 -= 8;
                                              }
                                              while ( v327 < v325 );
                                              v764 = v326;
                                              v330 = v326 ^ 0x9612A092;
                                              v331 = (unsigned int)v157 ^ 0xEDC2E29B;
                                              v760 = v330;
                                              v894 = (unsigned int)v157 ^ 0xEDC2E29B;
                                              v332 = 0;
                                              if ( (v319 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v332 >= 4 )
                                                  {
                                                    v331 = __ROL4__(v331, 8);
                                                    *v324 = v331;
                                                  }
                                                  else
                                                  {
                                                    v330 = __ROL4__(v330, 8);
                                                    *v324 = v330;
                                                  }
                                                  ++v324;
                                                  ++v332;
                                                }
                                                while ( v332 < v325 );
                                                v330 = v760;
                                                v331 = v894;
                                              }
                                              v320 = (unsigned int)(v325 - 4);
                                              if ( v325 - 4 <= 0 )
                                              {
                                                v333 = 0;
                                                v894 = 0;
                                                if ( (v320 & 0x80000000) != 0LL )
                                                {
                                                  v320 = (unsigned int)(-8 * v320);
                                                  v330 = v330 >> v320 << v320;
                                                  v760 = v330;
                                                }
LABEL_452:
                                                v334 = v319 >> 3;
                                                if ( v319 >> 3 )
                                                {
                                                  v335 = v764;
                                                  v336 = v324 + 7;
                                                  v337 = v323 + 2;
                                                  do
                                                  {
                                                    v338 = *(v337 - 1) | (*(v337 - 2) << 8);
                                                    v339 = v337[2] << 8;
                                                    v340 = *v337;
                                                    v337 += 8;
                                                    v341 = *(v337 - 7) | ((v340 | (v338 << 8)) << 8);
                                                    v342 = v341 ^ v330;
                                                    v343 = *(v337 - 3) | ((*(v337 - 4) | ((*(v337 - 5) | v339) << 8)) << 8);
                                                    v344 = v342 ^ v343 ^ v333 ^ 0xA1FA10AF;
                                                    v345 = (__ROL4__(v344, 10) + 3869 * __ROL4__(v344 + 1510006862, 5)) ^ v342;
                                                    v346 = (42495 * __ROR4__(v345 + 67440413, 9) - __ROL4__(v345, 2)) ^ v344;
                                                    v347 = (8114 * (v346 - 3869) - (v346 >> 13)) ^ v345;
                                                    v348 = (1029 * __ROL4__(v347 ^ 0xA5FF, 6) - __ROL4__(v347, 2)) ^ v346;
                                                    v349 = (67440413 - (v348 ^ 0xA5FF1FB2)) ^ v347;
                                                    v350 = (42495 * (v349 ^ 0xF1D)) ^ __ROR4__(v349, 6) ^ v348;
                                                    v351 = (__ROL4__(v350, 2) + 8114 * __ROR4__(v350 + 67440413, 15)) ^ v349;
                                                    v352 = (1029 * __ROR4__(v351 + 1510006862, 14) - __ROL4__(v351, 8)) ^ v350;
                                                    v353 = __ROR4__(v352, 10) ^ (3869 * __ROR4__(v352 ^ 0xA5FF1FB2, 12)) ^ v351;
                                                    v354 = (v353 >> 10) ^ (42495 * (v353 ^ 0x405)) ^ v352;
                                                    v355 = (1029 * (__ROR4__(~v354, 5) + 8114)) ^ v353;
                                                    v356 = v355 ^ v354 ^ 0xA1FA10AF;
                                                    v357 = (__ROR4__(v356, 16) + 3869 * __ROL4__(v356 - 1510006862, 13)) ^ v355;
                                                    v358 = (42495 * __ROR4__(v357 - 67440413, 6) - __ROR4__(v357, 4)) ^ v356;
                                                    v359 = (8114 * __ROR4__(67440413 - v358, 8) - __ROR4__(v358, 10)) ^ v357;
                                                    v360 = (1029 * (v359 ^ 0x1FB2) + __ROR4__(v359, 11)) ^ v358;
                                                    v361 = v359 ^ (v360 - 3869) ^ 0xA5FF1FB2;
                                                    v362 = (42495 * (v359 ^ (v360 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v361, 7) ^ v360;
                                                    v363 = ((v362 >> 5) + 8114 * (v362 ^ 0xA5FF)) ^ v361;
                                                    v364 = (1029 * (v363 ^ 0xF1D) - __ROR4__(v363, 11)) ^ v362;
                                                    v365 = (__ROL4__(v364, 2) + 3869 * __ROR4__(v364 + 1510006862, 9)) ^ v363;
                                                    v366 = (v365 >> 14) ^ (42495 * (v365 ^ 0xF1D)) ^ v364;
                                                    v894 = (unsigned int)v157 ^ v366;
                                                    LODWORD(v157) = v343;
                                                    v320 = v335 ^ (8114 * __ROL4__(v366 ^ 0x4050F1D, 5) - (v366 >> 2));
                                                    v335 = v341;
                                                    v760 = v320 ^ v365;
                                                    *(v336 - 4) = v320 ^ v365;
                                                    v760 = __ROR4__(v760, 8);
                                                    *v336 = v894;
                                                    v336 += 8;
                                                    v894 = __ROR4__(v894, 8);
                                                    *(v336 - 13) = v760;
                                                    v760 = __ROR4__(v760, 8);
                                                    *(v336 - 9) = v894;
                                                    v894 = __ROR4__(v894, 8);
                                                    *(v336 - 14) = v760;
                                                    v760 = __ROR4__(v760, 8);
                                                    *(v336 - 10) = v894;
                                                    v894 = __ROR4__(v894, 8);
                                                    *(v336 - 15) = v760;
                                                    *(v336 - 11) = v894;
                                                    v330 = __ROR4__(v760, 8);
                                                    v333 = __ROR4__(v894, 8);
                                                    v760 = v330;
                                                    v894 = v333;
                                                    --v334;
                                                  }
                                                  while ( v334 );
                                                  v319 = (unsigned __int64)v769;
                                                  v322 = 0;
                                                  v321 = (DirectUI *)v757;
                                                }
                                                for ( k = 0LL; k < v319; ++k )
                                                  v322 ^= *((_BYTE *)v321 + k);
                                                if ( v322 == *(_QWORD *)&v780[v319] )
                                                {
                                                  v368 = v321;
                                                  v847 = v319;
                                                  v799 = v321;
                                                  v321 = 0LL;
                                                  v369 = 0;
                                                }
                                                else
                                                {
                                                  v368 = v799;
                                                  v369 = -1073425151;
                                                }
                                                if ( v321 )
                                                {
                                                  DirectUI::HFree(v321, (void *)v320);
                                                  v368 = v799;
                                                }
                                                if ( v369 >= 0 )
                                                {
                                                  v765 = v368;
                                                  v368 = 0LL;
                                                  v799 = 0LL;
                                                  v777 = v847;
                                                  goto LABEL_467;
                                                }
LABEL_466:
                                                v317 = -1073741823;
LABEL_467:
                                                if ( v368 )
                                                {
                                                  v370 = GetProcessHeap();
                                                  HeapFree(v370, 0, v368);
                                                  v799 = 0LL;
                                                }
LABEL_469:
                                                v3 = v317 | 0x10000000;
                                                if ( v3 < 0 )
                                                  goto LABEL_504;
                                                LODWORD(dwBytes) = 0;
                                                v757 = v765;
                                                if ( v777 >= 4 )
                                                {
                                                  v371 = *(_DWORD *)v765;
                                                  v373 = RtlULongLongAdd((unsigned __int64)v765, 4LL, &v757);
                                                  if ( v373 < 0 )
                                                    goto LABEL_503;
                                                  v373 = RtlUIntAdd(0, v372, &dwBytes);
                                                  if ( v373 < 0 )
                                                    goto LABEL_503;
                                                  if ( v777 - (unsigned int)dwBytes >= v375 )
                                                  {
                                                    v376 = *(unsigned int *)v757;
                                                    v373 = RtlULongLongAdd((unsigned __int64)v757, v374, &v757);
                                                    if ( v373 < 0 )
                                                      goto LABEL_503;
                                                    v373 = RtlUIntAdd(dwBytes, v377, &dwBytes);
                                                    if ( v373 < 0 )
                                                      goto LABEL_503;
                                                    if ( v777 - (unsigned int)dwBytes >= (unsigned int)v376 )
                                                    {
                                                      v373 = RtlUIntAdd(dwBytes, v376, &dwBytes);
                                                      if ( v373 < 0 )
                                                        goto LABEL_503;
                                                      v380 = v757;
                                                      if ( v378 + (unsigned __int64)v777 >= (unsigned __int64)v757
                                                                                          + v376
                                                        && v777 + v378 - v376 - (unsigned __int64)v757 < 8 )
                                                      {
                                                        v381 = v379;
                                                        v373 = v379;
                                                        v382 = v379;
                                                        if ( !v757 )
                                                          goto LABEL_492;
                                                        v373 = RtlULongLongAdd(
                                                                 (unsigned __int64)v757,
                                                                 (unsigned int)v376,
                                                                 &dwBytes);
                                                        if ( v373 < 0 )
                                                          goto LABEL_500;
                                                        v384 = dwBytes;
                                                        if ( (unsigned __int64)v380 < dwBytes )
                                                        {
                                                          do
                                                          {
                                                            v373 = RtlULongLongAdd((unsigned __int64)v383, 4LL, &v769);
                                                            if ( v373 < 0 )
                                                              goto LABEL_500;
                                                            if ( (unsigned __int64)v769 > v386 )
                                                              goto LABEL_495;
                                                            v373 = RtlUIntAdd(4u, *v385, &dwBytes);
                                                            if ( v373 >= 0 )
                                                              v388 = dwBytes;
                                                            v830 = v388;
                                                            if ( v373 < 0 )
                                                              goto LABEL_503;
                                                            v373 = RtlULongLongAdd(v387, v388, &v757);
                                                            if ( v373 < 0 )
                                                              goto LABEL_500;
                                                            v383 = v757;
                                                            if ( (unsigned __int64)v757 > v384 )
                                                              goto LABEL_495;
                                                            ++v382;
                                                          }
                                                          while ( (unsigned __int64)v757 < v384 );
                                                        }
                                                        if ( v383 == (void *)v384 )
                                                        {
LABEL_492:
                                                          if ( (_DWORD)v376 )
                                                          {
                                                            v389 = GetProcessHeap();
                                                            v381 = (unsigned __int64)HeapAlloc(v389, 8u, v376);
                                                            if ( !v381 )
                                                            {
                                                              v373 = -1073741801;
                                                              goto LABEL_500;
                                                            }
                                                            v373 = 0;
                                                          }
                                                          if ( v380 )
                                                            memcpy_0((void *)v381, v380, v376);
                                                          *((_QWORD *)&v778 + 1) = v381;
                                                          *(_QWORD *)&v778 = __PAIR64__(v376, v382);
LABEL_500:
                                                          if ( v373 < 0 || v371 == (_DWORD)v778 )
                                                            goto LABEL_503;
                                                          goto LABEL_502;
                                                        }
LABEL_495:
                                                        v373 = -1073741811;
LABEL_503:
                                                        v3 = v373 | 0x10000000;
                                                        goto LABEL_504;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_502:
                                                v373 = -1073741762;
                                                goto LABEL_503;
                                              }
                                              v333 = v331 >> (8 * (4 - (v325 - 4))) << (8 * (4 - (v325 - 4)));
                                            }
                                            else
                                            {
                                              v764 = 0;
                                              LODWORD(v157) = -1;
                                              v333 = 0;
                                              v760 = 0;
                                              v330 = 0;
                                            }
                                            v894 = v333;
                                            goto LABEL_452;
                                          }
                                          v283 = 0;
                                          if ( v157 )
                                          {
                                            *(_DWORD *)v294 = v284;
                                            v295 = GetProcessHeap();
                                            v296 = HeapAlloc(v295, 8u, v284);
                                            if ( !v296 )
                                            {
                                              v283 = -1073741801;
                                              LODWORD(v157) = 0;
                                              goto LABEL_408;
                                            }
                                            v294[1] = v296;
                                            memcpy_0(v296, v157, v284);
                                            LODWORD(v157) = 0;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v294 = 0;
                                            v294[1] = 0LL;
                                          }
                                          v297 = v769;
                                          if ( v769 )
                                          {
                                            *((_DWORD *)v294 + 4) = v286;
                                            v298 = GetProcessHeap();
                                            v299 = HeapAlloc(v298, 8u, v286);
                                            if ( !v299 )
                                            {
LABEL_400:
                                              v283 = -1073741801;
                                              goto LABEL_408;
                                            }
                                            v294[3] = v299;
                                            v283 = 0;
                                            memcpy_0(v299, v297, v286);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v294 + 4) = 0;
                                            v294[3] = 0LL;
                                          }
                                          v300 = v756;
                                          if ( v756 )
                                          {
                                            *((_DWORD *)v294 + 8) = v291;
                                            v301 = GetProcessHeap();
                                            v302 = HeapAlloc(v301, 8u, v291);
                                            if ( !v302 )
                                              goto LABEL_400;
                                            v294[5] = v302;
                                            v283 = 0;
                                            memcpy_0(v302, v300, v291);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v294 + 8) = 0;
                                            v294[5] = 0LL;
                                          }
                                          v282 = v294;
                                          v294 = 0LL;
LABEL_408:
                                          if ( v294 )
                                          {
                                            v303 = (void *)v294[1];
                                            if ( v303 )
                                            {
                                              v304 = GetProcessHeap();
                                              HeapFree(v304, 0, v303);
                                              v294[1] = 0LL;
                                            }
                                            v305 = (void *)v294[3];
                                            if ( v305 )
                                            {
                                              v306 = GetProcessHeap();
                                              HeapFree(v306, 0, v305);
                                              v294[3] = 0LL;
                                            }
                                            v307 = (void *)v294[5];
                                            if ( v307 )
                                            {
                                              v308 = GetProcessHeap();
                                              HeapFree(v308, 0, v307);
                                              v294[5] = 0LL;
                                            }
                                            v309 = GetProcessHeap();
                                            HeapFree(v309, 0, v294);
                                          }
                                          goto LABEL_416;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
LABEL_504:
                              v390 = (void *)pcchLength;
                              v0 = 0LL;
                              if ( pcchLength )
                              {
                                v391 = GetProcessHeap();
                                HeapFree(v391, 0, v390);
                              }
                              v392 = v815;
                              if ( v815 )
                              {
                                v393 = (void *)*((_QWORD *)v815 + 1);
                                if ( v393 )
                                {
                                  v394 = GetProcessHeap();
                                  HeapFree(v394, 0, v393);
                                  v392[1] = 0LL;
                                }
                                v395 = (void *)v392[3];
                                if ( v395 )
                                {
                                  v396 = GetProcessHeap();
                                  HeapFree(v396, 0, v395);
                                  v392[3] = 0LL;
                                }
                                v397 = (void *)v392[5];
                                if ( v397 )
                                {
                                  v398 = GetProcessHeap();
                                  HeapFree(v398, 0, v397);
                                  v392[5] = 0LL;
                                }
                                v399 = GetProcessHeap();
                                HeapFree(v399, 0, v392);
                                v815 = 0LL;
                              }
                              v400 = v789;
                              if ( v789 )
                              {
                                v401 = GetProcessHeap();
                                HeapFree(v401, 0, v400);
                              }
                              v402 = v776;
                              if ( v776 )
                              {
                                v403 = GetProcessHeap();
                                HeapFree(v403, 0, v402);
                              }
                              v404 = v791;
                              if ( v791 )
                              {
                                v405 = (void *)*((_QWORD *)v791 + 1);
                                if ( v405 )
                                {
                                  v406 = GetProcessHeap();
                                  HeapFree(v406, 0, v405);
                                  v404[1] = 0LL;
                                }
                                v407 = (void *)v404[3];
                                if ( v407 )
                                {
                                  v408 = GetProcessHeap();
                                  HeapFree(v408, 0, v407);
                                  v404[3] = 0LL;
                                }
                                v409 = (void *)v404[5];
                                if ( v409 )
                                {
                                  v410 = GetProcessHeap();
                                  HeapFree(v410, 0, v409);
                                  v404[5] = 0LL;
                                }
                                v411 = GetProcessHeap();
                                HeapFree(v411, 0, v404);
                              }
                              v412 = v765;
                              if ( v765 )
                              {
                                v413 = GetProcessHeap();
                                HeapFree(v413, 0, v412);
                              }
                              if ( v3 < 0 )
                                goto LABEL_531;
                              if ( !(_DWORD)v778 )
                              {
LABEL_530:
                                v3 = -1073425151;
LABEL_531:
                                v5 = v754;
                                goto LABEL_81;
                              }
                              if ( *((_QWORD *)&v778 + 1) )
                              {
                                dwBytes = *((_QWORD *)&v778 + 1);
                                v3 = RtlULongLongAdd(*((unsigned __int64 *)&v778 + 1), 4LL, &dwBytes);
                                if ( v3 < 0 )
                                {
                                  v414 = v822;
                                  v415 = v880;
                                }
                                else
                                {
                                  v415 = (int *)dwBytes;
                                  v822 = v414;
                                  if ( !v414 )
                                    v415 = 0LL;
                                  v880 = v415;
                                }
                                if ( v3 < 0 )
                                  goto LABEL_531;
                                if ( v414 != 4 )
                                  goto LABEL_541;
                                v782 = *v415;
                              }
                              else
                              {
                                v3 = -1073741811;
                              }
                              if ( v3 < 0 )
                                goto LABEL_531;
                              v3 = v782;
                              if ( v782 == -805306333 )
                                v3 = -2147024774;
                              v782 = v3;
                              if ( v3 != -2147024774 && v3 < 0 )
                                goto LABEL_531;
                              if ( (_DWORD)v778 != 6 )
                                goto LABEL_530;
                              if ( *((_QWORD *)&v778 + 1) )
                              {
                                v416 = *((_QWORD *)&v778 + 1);
                                dwBytes = *((_QWORD *)&v778 + 1);
                                do
                                {
                                  v3 = RtlULongLongAdd(v416, 4LL, &dwBytes);
                                  if ( v3 < 0 )
                                    goto LABEL_559;
                                  v3 = RtlULongLongAdd(dwBytes, v417, &dwBytes);
                                  if ( v3 < 0 )
                                    goto LABEL_559;
                                  v416 = dwBytes;
                                }
                                while ( v418 == -1 );
                                v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                if ( v3 < 0 )
                                {
LABEL_559:
                                  v419 = v816;
                                  v420 = v863;
                                  goto LABEL_560;
                                }
                                v420 = (_QWORD *)dwBytes;
                                v816 = v419;
                                if ( !v419 )
                                  v420 = 0LL;
                                v863 = v420;
LABEL_560:
                                if ( v3 < 0 )
                                  goto LABEL_531;
                                if ( v419 != 8 )
                                  goto LABEL_541;
                                v878 = *v420;
                              }
                              else
                              {
                                v3 = -1073741811;
                              }
                              if ( v3 < 0 )
                                goto LABEL_531;
                              if ( *((_QWORD *)&v778 + 1) )
                              {
                                v421 = *((_QWORD *)&v778 + 1);
                                dwBytes = *((_QWORD *)&v778 + 1);
                                do
                                {
                                  v3 = RtlULongLongAdd(v421, 4LL, &dwBytes);
                                  if ( v3 < 0 )
                                    goto LABEL_574;
                                  v3 = RtlULongLongAdd(dwBytes, v422, &dwBytes);
                                  if ( v3 < 0 )
                                    goto LABEL_574;
                                  v421 = dwBytes;
                                }
                                while ( (unsigned int)(v423 + 1) < 2 );
                                v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                if ( v3 < 0 )
                                {
LABEL_574:
                                  v424 = v824;
                                  v425 = v876;
                                  goto LABEL_575;
                                }
                                v425 = (_DWORD *)dwBytes;
                                v824 = v424;
                                if ( !v424 )
                                  v425 = 0LL;
                                v876 = v425;
LABEL_575:
                                if ( v3 < 0 )
                                  goto LABEL_531;
                                if ( v424 != 4 )
                                  goto LABEL_541;
                                v819 = *v425;
                              }
                              else
                              {
                                v3 = -1073741811;
                              }
                              if ( v3 < 0 )
                                goto LABEL_531;
                              if ( !*((_QWORD *)&v778 + 1) )
                              {
                                v3 = -1073741811;
                                goto LABEL_531;
                              }
                              v426 = *((_QWORD *)&v778 + 1);
                              dwBytes = *((_QWORD *)&v778 + 1);
                              while ( 1 )
                              {
                                v3 = RtlULongLongAdd(v426, 4LL, &dwBytes);
                                if ( v3 < 0 )
                                  break;
                                v3 = RtlULongLongAdd(dwBytes, v427, &dwBytes);
                                if ( v3 < 0 )
                                  break;
                                v426 = dwBytes;
                                if ( (unsigned int)(v428 + 1) >= 3 )
                                {
                                  v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                  if ( v3 >= 0 )
                                  {
                                    v430 = dwBytes;
                                    v832 = v429;
                                    if ( !v429 )
                                      v430 = 0LL;
                                    v865 = v430;
                                  }
                                  break;
                                }
                              }
                              if ( v3 < 0 )
                                goto LABEL_531;
                              v431 = (unsigned int *)*((_QWORD *)&v778 + 1);
                              dwBytes = *((_QWORD *)&v778 + 1);
                              do
                              {
                                v432 = *v431;
                                v3 = RtlULongLongAdd((unsigned __int64)v431, 4LL, &dwBytes);
                                if ( v3 < 0 )
                                  goto LABEL_598;
                                v3 = RtlULongLongAdd(dwBytes, v432, &dwBytes);
                                if ( v3 < 0 )
                                  goto LABEL_598;
                                v431 = (unsigned int *)dwBytes;
                              }
                              while ( (unsigned int)(v433 + 1) < 4 );
                              v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              if ( v3 < 0 )
                              {
LABEL_598:
                                v434 = v826;
                                v435 = v883;
                                goto LABEL_599;
                              }
                              v435 = (unsigned int *)dwBytes;
                              v826 = v434;
                              if ( !v434 )
                                v435 = 0LL;
                              v883 = v435;
LABEL_599:
                              if ( v3 < 0 )
                              {
                                v436 = v836;
                              }
                              else
                              {
                                if ( v434 != 4 )
                                  goto LABEL_541;
                                v436 = *v435;
                                v836 = *v435;
                              }
                              if ( v3 < 0 )
                                goto LABEL_531;
                              v437 = (unsigned int *)*((_QWORD *)&v778 + 1);
                              dwBytes = *((_QWORD *)&v778 + 1);
                              do
                              {
                                v438 = *v437;
                                v3 = RtlULongLongAdd((unsigned __int64)v437, 4LL, &dwBytes);
                                if ( v3 < 0 )
                                  goto LABEL_612;
                                v3 = RtlULongLongAdd(dwBytes, v438, &dwBytes);
                                if ( v3 < 0 )
                                  goto LABEL_612;
                                v437 = (unsigned int *)dwBytes;
                              }
                              while ( (unsigned int)(v441 + 1) < 5 );
                              v3 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              if ( v3 < 0 )
                              {
LABEL_612:
                                v442 = v828;
                                v443 = v867;
                                goto LABEL_613;
                              }
                              v443 = (_DWORD *)dwBytes;
                              v828 = v442;
                              if ( !v442 )
                                v443 = 0LL;
                              v867 = v443;
LABEL_613:
                              if ( v3 < 0 )
                              {
                                v444 = v812;
                                goto LABEL_617;
                              }
                              if ( v442 == 4 )
                              {
                                v444 = *v443;
                                v812 = *v443;
LABEL_617:
                                if ( v3 < 0 )
                                  goto LABEL_531;
                                if ( v851 == v878 )
                                {
                                  v807 = v819;
                                  v805 = v436;
                                  v783 = v444;
                                  if ( v436 > 4 || v439 > 4 )
                                  {
                                    v3 = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy_0(v841, v440, v439);
                                    if ( v782 )
                                      v3 = v782;
                                  }
                                  goto LABEL_531;
                                }
                                goto LABEL_530;
                              }
LABEL_541:
                              v3 = -1073741789;
                              goto LABEL_531;
                            }
                            v133 = (int *)*((_QWORD *)&v755 + 1);
                            v757 = (void *)*((_QWORD *)&v755 + 1);
                            if ( (_DWORD)v755 )
                            {
                              do
                              {
                                v134 = RtlUIntAdd(v61, *v133, &dwBytes);
                                v3 = v134;
                                if ( v134 >= 0 )
                                  v136 = dwBytes;
                                v792 = v136;
                                if ( v134 < 0 )
                                  goto LABEL_191;
                                v3 = RtlULongLongAdd(v135, v136, &v757);
                                if ( v3 < 0 )
                                  goto LABEL_191;
                                v133 = (int *)v757;
                              }
                              while ( v137 + 1 < (unsigned int)v755 );
                            }
                            v3 = RtlULongLongAdd((unsigned __int64)v133, v61, &v771);
                            if ( v3 < 0 )
                              goto LABEL_191;
                            if ( (unsigned __int64)(v138 + 2) <= *((_QWORD *)&v755 + 1) + (unsigned __int64)DWORD1(v755) )
                            {
                              v139 = v771;
                              *v138 = v61;
                              *v139 = v810;
                              LODWORD(v755) = v755 + 1;
                              goto LABEL_191;
                            }
LABEL_170:
                            v3 = -1073741789;
                            goto LABEL_81;
                          }
                        }
                      }
                    }
                    else
                    {
                      v3 = -1073741811;
                    }
                    if ( v3 < 0 )
                      goto LABEL_81;
                    goto LABEL_174;
                  }
LABEL_81:
                  v4 = *(void **)SecuritySet;
                  goto LABEL_82;
                }
LABEL_126:
                v3 = RtlULongLongAdd((unsigned __int64)v104, v61, &v771);
                if ( v3 < 0 )
                  goto LABEL_130;
                if ( (unsigned __int64)(v109 + 3) <= *((_QWORD *)&v755 + 1) + (unsigned __int64)DWORD1(v755) )
                {
                  v110 = v771;
                  *v109 = 8;
                  *v110 = v843;
                  LODWORD(v755) = v755 + 1;
                  goto LABEL_130;
                }
LABEL_80:
                v3 = -1073741789;
                goto LABEL_81;
              }
            }
LABEL_112:
            if ( v3 < 0 )
              goto LABEL_81;
            goto LABEL_113;
          }
          v63 = (int *)*((_QWORD *)&v755 + 1);
          v757 = (void *)*((_QWORD *)&v755 + 1);
          if ( (_DWORD)v755 )
          {
            while ( 1 )
            {
              v64 = RtlUIntAdd(4u, *v63, &dwBytes);
              v3 = v64;
              if ( v64 >= 0 )
                v67 = dwBytes;
              v784 = v67;
              if ( v64 < 0 )
                break;
              v3 = RtlULongLongAdd(v66, v67, &v757);
              if ( v3 < 0 )
                goto LABEL_108;
              v63 = (int *)v757;
              if ( v68 + 1 >= (unsigned int)v755 )
                goto LABEL_78;
            }
            v61 = v65;
            goto LABEL_112;
          }
LABEL_78:
          v3 = RtlULongLongAdd((unsigned __int64)v63, 4LL, &v771);
          if ( v3 < 0 )
          {
            v61 = v49;
            goto LABEL_112;
          }
          if ( (unsigned __int64)v69 + v12 + 4 > *((_QWORD *)&v755 + 1) + (unsigned __int64)DWORD1(v755) )
            goto LABEL_80;
          v102 = v771;
          *v69 = v12;
          memcpy_0(v102, v11, v12);
          LODWORD(v755) = v755 + 1;
        }
        else
        {
          v3 = -1073741811;
        }
LABEL_108:
        v61 = 4LL;
        goto LABEL_112;
      }
      v54 = (int *)*((_QWORD *)&v755 + 1);
      v757 = (void *)*((_QWORD *)&v755 + 1);
      if ( (_DWORD)v755 )
      {
        while ( 1 )
        {
          v55 = RtlUIntAdd(4u, *v54, &dwBytes);
          v3 = v55;
          if ( v55 >= 0 )
            v57 = dwBytes;
          v790 = v57;
          if ( v55 < 0 )
            break;
          v3 = RtlULongLongAdd(v56, v57, &v757);
          if ( v3 < 0 )
            break;
          v54 = (int *)v757;
          if ( v58 + 1 >= (unsigned int)v755 )
            goto LABEL_59;
        }
      }
      else
      {
LABEL_59:
        v3 = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v771);
        if ( v3 >= 0 )
        {
          if ( (unsigned __int64)v59 + v8 + 4 > *((_QWORD *)&v755 + 1) + (unsigned __int64)DWORD1(v755) )
            goto LABEL_42;
          v60 = v771;
          *v59 = v8;
          memcpy_0(v60, v0, v8);
          LODWORD(v755) = v755 + 1;
        }
      }
    }
    else
    {
      v3 = -1073741811;
    }
    v0 = 0LL;
    goto LABEL_64;
  }
  v3 = -2147024882;
LABEL_1014:
  v748 = dwBytes;
LABEL_1015:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v775);
  if ( v3 < 0 )
  {
    switch ( v3 )
    {
      case -805306316:
        v3 = -1073418222;
LABEL_1018:
        v749 = v3;
        goto LABEL_1030;
      case -805306139:
      case -1073425151:
        v3 = -1073418201;
        break;
      case -805306306:
        v3 = -1073418200;
        goto LABEL_1018;
    }
    if ( v3 != -2147024774 )
      goto LABEL_1018;
LABEL_1025:
    v749 = -1073418210;
    goto LABEL_1030;
  }
  if ( v748 != 4 )
    goto LABEL_1025;
  IsNull = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull((__int64)v827);
  v749 = v829;
  if ( IsNull )
    v751 = (int *)v0;
  v834 = *v751;
LABEL_1030:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v827);
  if ( v749 == -1073418201 || v749 == -1073425663 || (unsigned int)(v749 + 1073425151) <= 1 )
  {
    v749 = (int)v0;
LABEL_1041:
    if ( v749 < 0 )
      return 0;
    return !v2 || v2 == 3;
  }
  v2 = 1;
  if ( v749 >= 0 )
  {
    if ( v834 == 1 )
    {
      v2 = (int)v0;
    }
    else if ( v834 == 2 )
    {
      v2 = 3;
    }
  }
  else if ( v749 != -1073418222 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v749);
    goto LABEL_1041;
  }
  return !v2 || v2 == 3;
}
