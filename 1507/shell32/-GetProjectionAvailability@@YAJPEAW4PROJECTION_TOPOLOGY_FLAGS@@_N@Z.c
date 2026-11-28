/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x18058B054
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F5BC0 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ?CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180038D00 (-CcdQueryDisplayConfig@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO@@0PEAUDISPLAYCONFIG_MODE_INFO@@PEAW4.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1800398C4 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x180039988 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18003C760 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x18014E47C (-IsSessionRemoteable@@YAH_N@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     sub_18058AEE0 @ 0x18058AEE0 (sub_18058AEE0.c)
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  enum PROJECTION_TOPOLOGY_FLAGS *v1; // r13
  char *v2; // r15
  LONG DisplayConfigBufferSizes; // eax
  bool v4; // sf
  __int64 v5; // rax
  struct DISPLAYCONFIG_PATH_INFO *v6; // rsi
  unsigned __int64 v7; // rax
  struct DISPLAYCONFIG_MODE_INFO *v8; // rax
  __int64 v9; // rcx
  struct DISPLAYCONFIG_MODE_INFO *v10; // r14
  int v11; // edi
  int v12; // eax
  int v13; // ebx
  __int64 v14; // rdx
  int v15; // r15d
  HLOCAL v16; // rax
  void *v17; // r14
  void *v18; // r13
  HANDLE ProcessHeap; // rax
  char *v20; // rax
  size_t v21; // rsi
  HANDLE v22; // rax
  void *v23; // rax
  void *v24; // r12
  unsigned int v25; // r14d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // r9d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  size_t v43; // rdx
  int v44; // r9d
  unsigned int v45; // r11d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  unsigned int v49; // r11d
  int v50; // eax
  int v51; // r10d
  int v52; // eax
  unsigned int v53; // r11d
  int v54; // r9d
  int v55; // eax
  int v56; // r10d
  int v57; // eax
  int v58; // r9d
  unsigned int v59; // ebx
  HANDLE v60; // rax
  LPVOID v61; // rax
  size_t v62; // rdx
  unsigned int v63; // r11d
  unsigned int *v64; // r9
  _DWORD *v65; // rcx
  int v66; // eax
  int *v67; // r9
  int v68; // eax
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  void *v73; // rcx
  __int64 v74; // r12
  int v75; // eax
  int *v76; // r9
  int v77; // eax
  __int64 v78; // rcx
  unsigned __int64 v79; // r9
  unsigned int v80; // r10d
  int v81; // r11d
  unsigned int *v82; // r9
  void *v83; // rbx
  HANDLE v84; // rax
  void *v85; // rbx
  HANDLE v86; // rax
  HANDLE v87; // rax
  HANDLE v88; // rax
  void *v89; // r14
  void *v90; // r13
  HANDLE v91; // rax
  void *v92; // rax
  void *v93; // r15
  size_t v94; // rsi
  HANDLE v95; // rax
  void *v96; // rax
  void *v97; // r12
  unsigned int v98; // r14d
  unsigned int v99; // r11d
  int v100; // eax
  unsigned int v101; // r11d
  int v102; // r9d
  int v103; // eax
  unsigned int v104; // r11d
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  unsigned int v108; // ebx
  HANDLE v109; // rax
  LPVOID v110; // rax
  __int64 v111; // r11
  int v112; // eax
  _DWORD *v113; // r9
  _DWORD *v114; // rdx
  void *v115; // rcx
  int v116; // eax
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  int v121; // r11d
  _DWORD *v122; // r9
  _QWORD *v123; // rax
  int v124; // r11d
  int v125; // eax
  int v126; // edx
  int v127; // eax
  int v128; // edx
  int v129; // ebx
  int *v130; // r9
  int v131; // eax
  unsigned __int64 v132; // r9
  unsigned int v133; // r10d
  _DWORD *v134; // r9
  __int64 v135; // r11
  void *v136; // rcx
  int *v137; // r9
  int v138; // eax
  unsigned __int64 v139; // r9
  unsigned int v140; // r10d
  int v141; // r11d
  _DWORD *v142; // r9
  _DWORD *v143; // rcx
  int v144; // eax
  int v145; // edx
  int *v146; // r9
  int v147; // eax
  unsigned __int64 v148; // r9
  unsigned int v149; // r10d
  int v150; // r11d
  _DWORD *v151; // r9
  _DWORD *v152; // rcx
  int v153; // eax
  unsigned int v154; // ecx
  int v155; // r10d
  int v156; // eax
  unsigned int v157; // r10d
  int v158; // r9d
  int v159; // eax
  int v160; // r9d
  int v161; // eax
  int v162; // r9d
  int v163; // eax
  int v164; // r9d
  int v165; // eax
  int v166; // r9d
  int v167; // eax
  unsigned int v168; // ebx
  unsigned int *v169; // r12
  unsigned __int8 *v170; // r13
  unsigned __int64 v171; // r14
  int v172; // edi
  unsigned int v173; // eax
  unsigned int v174; // ebx
  HANDLE v175; // rax
  char *v176; // rax
  char *v177; // rbx
  __int64 v178; // rdx
  size_t v179; // rcx
  HANDLE v180; // rax
  _QWORD *v181; // rsi
  int v182; // edi
  _BYTE *v183; // rax
  char *v184; // r12
  unsigned __int8 v185; // dl
  unsigned __int64 i; // rcx
  int v187; // edi
  unsigned __int8 *v188; // r9
  _BYTE *v189; // r10
  int v190; // r13d
  int v191; // r8d
  int v192; // edi
  int v193; // ebx
  char v194; // r11
  int v195; // eax
  int v196; // eax
  unsigned int v197; // edi
  int v198; // eax
  unsigned __int64 v199; // r15
  int v200; // esi
  _BYTE *v201; // r12
  unsigned __int8 *v202; // r14
  int v203; // r11d
  int v204; // r10d
  int v205; // eax
  int v206; // r11d
  int v207; // r10d
  int v208; // edi
  int v209; // ebx
  int v210; // edi
  unsigned int v211; // ebx
  unsigned int v212; // edi
  unsigned int v213; // ebx
  int v214; // edi
  int v215; // ebx
  unsigned int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  unsigned int v219; // ebx
  unsigned int v220; // r9d
  unsigned int v221; // ebx
  int v222; // r9d
  int v223; // ebx
  int v224; // r9d
  int v225; // ebx
  int v226; // r9d
  int v227; // ebx
  int v228; // r9d
  int v229; // ebx
  unsigned int v230; // r9d
  int v231; // ebx
  unsigned int v232; // edi
  HANDLE v233; // rax
  _DWORD *v234; // rax
  _DWORD *v235; // rbx
  HANDLE v236; // rax
  void *v237; // rax
  HANDLE v238; // rax
  _OWORD *v239; // rax
  HANDLE v240; // rax
  _QWORD *v241; // rax
  void *v242; // r14
  HANDLE v243; // rax
  void *v244; // r14
  HANDLE v245; // rax
  void *v246; // r14
  HANDLE v247; // rax
  HANDLE v248; // rax
  void *v249; // rbx
  HANDLE v250; // rax
  void *v251; // rbx
  HANDLE v252; // rax
  void *v253; // rbx
  HANDLE v254; // rax
  void *v255; // rbx
  HANDLE v256; // rax
  HANDLE v257; // rax
  const void **v258; // rsi
  int v259; // edi
  unsigned int v260; // eax
  unsigned int v261; // ebx
  HANDLE v262; // rax
  _DWORD *v263; // rax
  void *v264; // rbx
  void *v265; // rcx
  void *v266; // rcx
  HANDLE v267; // rax
  int v268; // ebx
  int v269; // eax
  int v270; // ecx
  unsigned int v271; // eax
  int v272; // eax
  unsigned int v273; // r9d
  unsigned int *v274; // rcx
  unsigned int v275; // esi
  int v276; // r10d
  int v277; // r10d
  void *v278; // rax
  unsigned int *v279; // rcx
  unsigned int v280; // esi
  int v281; // r9d
  int v282; // r10d
  int v283; // r10d
  void *v284; // rax
  int v285; // r11d
  unsigned int v286; // eax
  unsigned int v287; // ebx
  int v288; // edi
  HANDLE v289; // rax
  unsigned int *v290; // rax
  LPVOID v291; // rdi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v294; // edx
  int v295; // eax
  _QWORD *v296; // rsi
  int v297; // edi
  SIZE_T v298; // r15
  unsigned int *v299; // r8
  SIZE_T v300; // r12
  unsigned int *v301; // r9
  unsigned int v302; // r8d
  unsigned int *v303; // rcx
  unsigned int v304; // r9d
  SIZE_T v305; // r14
  unsigned int v306; // ecx
  HANDLE v307; // rax
  _QWORD *v308; // rbx
  HANDLE v309; // rax
  void *v310; // rax
  void *v311; // r15
  HANDLE v312; // rax
  void *v313; // rax
  void *v314; // r15
  HANDLE v315; // rax
  void *v316; // rax
  void *v317; // r14
  HANDLE v318; // rax
  void *v319; // r14
  HANDLE v320; // rax
  void *v321; // r14
  HANDLE v322; // rax
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  void *v326; // rbx
  HANDLE v327; // rax
  void *v328; // rbx
  HANDLE v329; // rax
  HANDLE v330; // rax
  int v331; // edi
  unsigned __int8 *v332; // rsi
  unsigned __int64 v333; // r14
  void *v334; // rax
  void *v335; // rdx
  DirectUI *v336; // r15
  unsigned __int8 *v337; // r9
  _BYTE *v338; // r10
  int v339; // r8d
  int v340; // esi
  int v341; // ebx
  char v342; // r11
  int v343; // eax
  unsigned int v344; // esi
  unsigned int v345; // ebx
  int v346; // eax
  int v347; // eax
  int v348; // ebx
  unsigned __int64 v349; // r12
  _BYTE *v350; // r15
  unsigned __int8 *v351; // r14
  int v352; // r11d
  int v353; // r10d
  int v354; // eax
  unsigned int v355; // r11d
  int v356; // esi
  int v357; // r10d
  unsigned int v358; // ebx
  int v359; // esi
  unsigned int v360; // ebx
  int v361; // esi
  int v362; // ebx
  unsigned int v363; // esi
  int v364; // ebx
  int v365; // esi
  int v366; // ebx
  unsigned int v367; // esi
  int v368; // ebx
  int v369; // esi
  unsigned int v370; // ebx
  int v371; // esi
  int v372; // ebx
  int v373; // esi
  int v374; // ebx
  unsigned int v375; // r9d
  unsigned int v376; // ebx
  int v377; // r9d
  int v378; // ebx
  unsigned int v379; // r9d
  unsigned int v380; // ebx
  unsigned int v381; // ecx
  unsigned __int64 j; // rax
  DirectUI *v383; // rbx
  int v384; // esi
  HANDLE v385; // rax
  int v386; // r13d
  int v387; // edx
  int v388; // edi
  __int64 v389; // rdx
  unsigned int v390; // r11d
  SIZE_T v391; // r14
  int v392; // edx
  __int64 v393; // r9
  unsigned int v394; // r10d
  const void *v395; // rbx
  unsigned __int64 v396; // r15
  unsigned int v397; // r12d
  void *v398; // r9
  size_t v399; // r11
  int *v400; // r9
  size_t v401; // r11
  int v402; // eax
  unsigned __int64 v403; // r9
  unsigned int v404; // r10d
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  _QWORD *v408; // rsi
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  void *v418; // rbx
  HANDLE v419; // rax
  _QWORD *v420; // rsi
  void *v421; // rbx
  HANDLE v422; // rax
  void *v423; // rbx
  HANDLE v424; // rax
  void *v425; // rbx
  HANDLE v426; // rax
  HANDLE v427; // rax
  void *v428; // rbx
  HANDLE v429; // rax
  int v430; // r9d
  int *v431; // rax
  void *v432; // rcx
  unsigned int v433; // r10d
  int v434; // r9d
  int v435; // r9d
  _QWORD *v436; // rax
  void *v437; // rcx
  unsigned int v438; // r10d
  int v439; // r9d
  int v440; // r9d
  _DWORD *v441; // rax
  void *v442; // rcx
  unsigned int v443; // r10d
  int v444; // r9d
  int v445; // r10d
  void *v446; // r11
  unsigned int *v447; // rcx
  unsigned int v448; // ebx
  int v449; // r9d
  int v450; // r9d
  unsigned int *v451; // rax
  unsigned int v452; // ebx
  unsigned int *v453; // rcx
  unsigned int v454; // esi
  unsigned int v455; // r10d
  const void *v456; // r11
  int v457; // r9d
  int v458; // r9d
  _DWORD *v459; // rax
  int v460; // ecx
  int *v461; // r9
  unsigned __int64 v462; // r9
  int v463; // r10d
  int v464; // ebx
  _DWORD *v465; // r9
  void *v466; // rcx
  int *v467; // r9
  unsigned __int64 v468; // r9
  int v469; // r10d
  int v470; // ebx
  unsigned int *v471; // r9
  void *v472; // rcx
  int *v473; // r9
  unsigned __int64 v474; // r9
  int v475; // r10d
  int v476; // eax
  _DWORD *v477; // r9
  _QWORD *v478; // rcx
  unsigned int v479; // ecx
  unsigned int v480; // r9d
  unsigned int *v481; // r11
  size_t v482; // rbx
  unsigned __int64 v483; // r15
  int v484; // r13d
  unsigned int *v485; // r12
  int v486; // esi
  __int64 *v487; // r11
  unsigned int v488; // eax
  unsigned int v489; // ebx
  HANDLE v490; // rax
  char *v491; // rax
  char *v492; // rbx
  __int64 v493; // rdx
  void *v494; // rcx
  HANDLE v495; // rax
  int v496; // esi
  _QWORD *v497; // r14
  int v498; // esi
  void *v499; // r15
  _BYTE *v500; // rax
  char *v501; // r12
  unsigned __int8 v502; // dl
  unsigned __int64 v503; // rcx
  int v504; // esi
  unsigned __int8 *v505; // r10
  signed int v506; // ebx
  _BYTE *v507; // r9
  signed int v508; // r8d
  int v509; // esi
  int v510; // r13d
  char v511; // r11
  int v512; // eax
  unsigned int v513; // esi
  int v514; // eax
  int v515; // eax
  unsigned __int64 v516; // r13
  int v517; // r14d
  _BYTE *v518; // r15
  int v519; // r12d
  unsigned __int8 *v520; // rdx
  int v521; // r11d
  int v522; // eax
  int v523; // r10d
  int v524; // r10d
  int v525; // esi
  int v526; // ebx
  int v527; // esi
  unsigned int v528; // ebx
  unsigned int v529; // esi
  unsigned int v530; // ebx
  int v531; // esi
  int v532; // ebx
  unsigned int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  unsigned int v536; // ebx
  unsigned int v537; // r9d
  unsigned int v538; // ebx
  int v539; // r9d
  int v540; // ebx
  int v541; // r9d
  int v542; // ebx
  int v543; // r9d
  int v544; // ebx
  int v545; // r9d
  int v546; // ebx
  unsigned int v547; // r9d
  int v548; // ebx
  unsigned int v549; // esi
  HANDLE v550; // rax
  _DWORD *v551; // rax
  _DWORD *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rax
  HANDLE v555; // rax
  _OWORD *v556; // rax
  HANDLE v557; // rax
  _QWORD *v558; // rax
  void *v559; // r15
  HANDLE v560; // rax
  void *v561; // r15
  HANDLE v562; // rax
  HANDLE v563; // rax
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  void *v567; // rbx
  HANDLE v568; // rax
  void *v569; // rbx
  HANDLE v570; // rax
  void *v571; // rbx
  HANDLE v572; // rax
  HANDLE v573; // rax
  const void **v574; // r14
  int v575; // esi
  int v576; // r9d
  int v577; // r9d
  unsigned int v578; // eax
  unsigned int v579; // ebx
  HANDLE v580; // rax
  _DWORD *v581; // rax
  void *v582; // rbx
  void *v583; // rcx
  void *v584; // rcx
  HANDLE v585; // rax
  int v586; // ebx
  int v587; // eax
  int v588; // ecx
  unsigned int v589; // eax
  int v590; // eax
  unsigned int v591; // r9d
  unsigned int *v592; // rcx
  unsigned int v593; // r14d
  int v594; // r10d
  int v595; // r10d
  void *v596; // rax
  unsigned int *v597; // rcx
  unsigned int v598; // r14d
  int v599; // r9d
  int v600; // r10d
  int v601; // r10d
  void *v602; // rax
  int v603; // ecx
  int v604; // r11d
  unsigned int v605; // eax
  unsigned int v606; // ebx
  int v607; // esi
  HANDLE v608; // rax
  unsigned int *v609; // rax
  LPVOID v610; // rsi
  FARPROC v611; // rbx
  signed int v612; // eax
  unsigned int v613; // edx
  int v614; // eax
  _QWORD *v615; // r14
  int v616; // esi
  SIZE_T v617; // r13
  unsigned int *v618; // rcx
  unsigned int *v619; // r9
  SIZE_T v620; // r12
  unsigned int *v621; // rcx
  unsigned int v622; // r9d
  unsigned int *v623; // r10
  unsigned int v624; // r8d
  SIZE_T v625; // r15
  unsigned int v626; // ecx
  HANDLE v627; // rax
  _QWORD *v628; // rbx
  HANDLE v629; // rax
  void *v630; // rcx
  char *v631; // r13
  HANDLE v632; // rax
  void *v633; // rax
  void *v634; // r12
  HANDLE v635; // rax
  void *v636; // rax
  void *v637; // r15
  HANDLE v638; // rax
  void *v639; // r15
  HANDLE v640; // rax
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
  unsigned __int8 *v652; // r14
  unsigned __int64 v653; // r15
  void *v654; // rax
  unsigned __int64 v655; // rdx
  DirectUI *v656; // r12
  unsigned __int8 *v657; // r10
  _BYTE *v658; // r9
  int v659; // r13d
  int v660; // r8d
  int v661; // ebx
  int v662; // r11d
  char v663; // r14
  int v664; // eax
  unsigned int v665; // ebx
  unsigned int v666; // r14d
  int v667; // eax
  int v668; // eax
  int v669; // ebx
  unsigned __int64 v670; // rax
  int v671; // esi
  _BYTE *v672; // r12
  unsigned __int8 *v673; // r15
  unsigned __int64 v674; // rdx
  int v675; // r11d
  int v676; // r10d
  int v677; // eax
  int v678; // r11d
  int v679; // r14d
  int v680; // r10d
  unsigned int v681; // ebx
  int v682; // r14d
  unsigned int v683; // ebx
  int v684; // r14d
  int v685; // ebx
  unsigned int v686; // r14d
  int v687; // ebx
  int v688; // r14d
  int v689; // ebx
  unsigned int v690; // r14d
  int v691; // ebx
  int v692; // r14d
  unsigned int v693; // ebx
  int v694; // r14d
  int v695; // ebx
  int v696; // r14d
  int v697; // ebx
  unsigned int v698; // r9d
  unsigned int v699; // ebx
  int v700; // r9d
  int v701; // ebx
  unsigned int v702; // r9d
  unsigned int v703; // ebx
  int v704; // ecx
  unsigned __int64 m; // rax
  int v706; // r14d
  HANDLE v707; // rax
  int v708; // edx
  int v709; // esi
  __int64 v710; // rdx
  unsigned int v711; // r11d
  SIZE_T v712; // r15
  int v713; // edx
  __int64 v714; // r9
  unsigned int v715; // r10d
  void *v716; // rbx
  unsigned __int64 v717; // r12
  unsigned int v718; // r13d
  char *v719; // r9
  size_t v720; // r11
  int *v721; // r9
  size_t v722; // r11
  int v723; // eax
  unsigned __int64 v724; // r9
  unsigned int v725; // r10d
  HANDLE v726; // rax
  void *v727; // r14
  HANDLE v728; // rax
  _QWORD *v729; // r14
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
  _QWORD *v741; // r14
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
  unsigned int v766; // eax
  int v768; // [rsp+28h] [rbp-E0h]
  __int64 v769; // [rsp+30h] [rbp-D8h]
  SIZE_T dwBytes; // [rsp+58h] [rbp-B0h] BYREF
  void *v771; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v772; // [rsp+68h] [rbp-A0h]
  void *k; // [rsp+70h] [rbp-98h] BYREF
  void *v774; // [rsp+78h] [rbp-90h] BYREF
  size_t v775; // [rsp+80h] [rbp-88h] BYREF
  char v776[8]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v777; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int8 v778; // [rsp+A0h] [rbp-68h] BYREF
  int v779; // [rsp+A4h] [rbp-64h]
  int v780; // [rsp+A8h] [rbp-60h]
  int v781; // [rsp+ACh] [rbp-5Ch]
  int v782; // [rsp+B0h] [rbp-58h]
  unsigned int v783; // [rsp+B4h] [rbp-54h]
  int v784; // [rsp+B8h] [rbp-50h]
  unsigned int v785; // [rsp+BCh] [rbp-4Ch]
  int v786; // [rsp+C0h] [rbp-48h]
  __int128 v787; // [rsp+C8h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+D8h] [rbp-30h] BYREF
  void *v789; // [rsp+E0h] [rbp-28h] BYREF
  LPVOID v790; // [rsp+E8h] [rbp-20h] BYREF
  SIZE_T v791; // [rsp+F0h] [rbp-18h]
  void *v792; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v793; // [rsp+100h] [rbp-8h]
  unsigned int v794; // [rsp+104h] [rbp-4h]
  char v795; // [rsp+108h] [rbp+0h] BYREF
  char v796[3]; // [rsp+109h] [rbp+1h] BYREF
  int v797; // [rsp+10Ch] [rbp+4h]
  unsigned int v798; // [rsp+110h] [rbp+8h] BYREF
  int v799; // [rsp+114h] [rbp+Ch]
  unsigned int v800; // [rsp+118h] [rbp+10h] BYREF
  char *v801; // [rsp+120h] [rbp+18h] BYREF
  LPVOID v802; // [rsp+128h] [rbp+20h]
  __int128 v803; // [rsp+130h] [rbp+28h]
  unsigned int v804; // [rsp+140h] [rbp+38h]
  unsigned int v805; // [rsp+144h] [rbp+3Ch]
  int v806; // [rsp+148h] [rbp+40h]
  int v807; // [rsp+14Ch] [rbp+44h]
  UINT32 numPathArrayElements; // [rsp+150h] [rbp+48h] BYREF
  int v809; // [rsp+154h] [rbp+4Ch]
  unsigned __int8 *v810; // [rsp+158h] [rbp+50h]
  int v811; // [rsp+160h] [rbp+58h]
  int v812; // [rsp+164h] [rbp+5Ch]
  unsigned int v813; // [rsp+168h] [rbp+60h]
  unsigned int v814; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v815; // [rsp+170h] [rbp+68h]
  int v816; // [rsp+174h] [rbp+6Ch]
  int v817; // [rsp+178h] [rbp+70h]
  int v818; // [rsp+17Ch] [rbp+74h]
  int v819; // [rsp+180h] [rbp+78h]
  int v820; // [rsp+184h] [rbp+7Ch]
  unsigned int v821; // [rsp+188h] [rbp+80h]
  unsigned int v822; // [rsp+18Ch] [rbp+84h]
  unsigned int v823; // [rsp+190h] [rbp+88h] BYREF
  LPVOID v824; // [rsp+198h] [rbp+90h]
  int v825; // [rsp+1A0h] [rbp+98h]
  LPVOID v826; // [rsp+1A8h] [rbp+A0h]
  DirectUI *v827; // [rsp+1B0h] [rbp+A8h]
  DirectUI *v828; // [rsp+1B8h] [rbp+B0h]
  __int128 v829; // [rsp+1C0h] [rbp+B8h]
  int v830; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v831; // [rsp+1D8h] [rbp+D0h]
  unsigned int v832; // [rsp+1DCh] [rbp+D4h]
  unsigned int v833; // [rsp+1E0h] [rbp+D8h]
  int v834; // [rsp+1E4h] [rbp+DCh]
  unsigned int v835; // [rsp+1E8h] [rbp+E0h]
  int v836; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v837; // [rsp+1F8h] [rbp+F0h] BYREF
  int v838; // [rsp+200h] [rbp+F8h] BYREF
  unsigned int v839; // [rsp+208h] [rbp+100h]
  unsigned int v840; // [rsp+20Ch] [rbp+104h] BYREF
  int v841; // [rsp+210h] [rbp+108h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+218h] [rbp+110h] BYREF
  LPVOID v843; // [rsp+220h] [rbp+118h]
  LPVOID v844; // [rsp+228h] [rbp+120h]
  unsigned int v845; // [rsp+230h] [rbp+128h]
  int *v846; // [rsp+238h] [rbp+130h] BYREF
  int v847; // [rsp+240h] [rbp+138h]
  LPVOID lpMem; // [rsp+248h] [rbp+140h]
  int v849; // [rsp+250h] [rbp+148h]
  int v850; // [rsp+254h] [rbp+14Ch]
  int v851; // [rsp+258h] [rbp+150h]
  int v852; // [rsp+25Ch] [rbp+154h]
  int v853; // [rsp+260h] [rbp+158h]
  int v854; // [rsp+264h] [rbp+15Ch]
  int v855; // [rsp+268h] [rbp+160h]
  LPVOID v856; // [rsp+270h] [rbp+168h]
  int v857; // [rsp+278h] [rbp+170h]
  int v858; // [rsp+27Ch] [rbp+174h]
  int v859; // [rsp+280h] [rbp+178h]
  unsigned int v860; // [rsp+284h] [rbp+17Ch]
  int v861; // [rsp+288h] [rbp+180h]
  int v862; // [rsp+28Ch] [rbp+184h]
  unsigned int v863; // [rsp+290h] [rbp+188h]
  int v864; // [rsp+294h] [rbp+18Ch]
  int v865; // [rsp+298h] [rbp+190h]
  int v866; // [rsp+29Ch] [rbp+194h]
  size_t Size; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v868; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v869; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v870; // [rsp+2B8h] [rbp+1B0h]
  void *v871; // [rsp+2C0h] [rbp+1B8h]
  size_t v872; // [rsp+2C8h] [rbp+1C0h]
  enum PROJECTION_TOPOLOGY_FLAGS *v873; // [rsp+2D0h] [rbp+1C8h]
  size_t v874; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v875; // [rsp+2E0h] [rbp+1D8h] BYREF
  unsigned __int64 v876; // [rsp+2E8h] [rbp+1E0h] BYREF
  unsigned __int64 v877; // [rsp+2F0h] [rbp+1E8h]
  size_t v878; // [rsp+2F8h] [rbp+1F0h]
  unsigned __int64 v879; // [rsp+300h] [rbp+1F8h]
  void *v880; // [rsp+308h] [rbp+200h]
  unsigned __int64 v881; // [rsp+310h] [rbp+208h]
  char *v882; // [rsp+318h] [rbp+210h]
  char *v883; // [rsp+320h] [rbp+218h]
  __int64 v884; // [rsp+328h] [rbp+220h]
  __int64 *v885; // [rsp+330h] [rbp+228h]
  __int64 v886; // [rsp+338h] [rbp+230h]
  __int64 v887; // [rsp+340h] [rbp+238h]
  void *v888; // [rsp+348h] [rbp+240h]
  __int64 *v889; // [rsp+350h] [rbp+248h]
  int *v890; // [rsp+358h] [rbp+250h]
  __int64 v891; // [rsp+360h] [rbp+258h]
  _DWORD *v892; // [rsp+368h] [rbp+260h]
  void *v893; // [rsp+370h] [rbp+268h]
  unsigned int *v894; // [rsp+378h] [rbp+270h]
  void *v895; // [rsp+380h] [rbp+278h]
  __int64 v896; // [rsp+388h] [rbp+280h]
  HMODULE hModule; // [rsp+390h] [rbp+288h] BYREF
  void *v898; // [rsp+398h] [rbp+290h]
  void *v899; // [rsp+3A0h] [rbp+298h]
  __int64 *v900; // [rsp+3A8h] [rbp+2A0h]
  void *v901; // [rsp+3B0h] [rbp+2A8h]
  _OWORD *v902; // [rsp+3B8h] [rbp+2B0h]
  _QWORD *v903; // [rsp+3C0h] [rbp+2B8h]
  int v904; // [rsp+3C8h] [rbp+2C0h]
  _DWORD *v905; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v906; // [rsp+3D8h] [rbp+2D0h]
  HMODULE phModule; // [rsp+3E0h] [rbp+2D8h] BYREF
  void *Src; // [rsp+3E8h] [rbp+2E0h]
  int v909; // [rsp+3F0h] [rbp+2E8h]
  void *v910; // [rsp+3F8h] [rbp+2F0h]
  _QWORD v911[2]; // [rsp+400h] [rbp+2F8h] BYREF
  int v912; // [rsp+410h] [rbp+308h]
  unsigned int v913; // [rsp+414h] [rbp+30Ch]
  int v914; // [rsp+418h] [rbp+310h]
  _QWORD v915[2]; // [rsp+420h] [rbp+318h] BYREF
  int v916; // [rsp+430h] [rbp+328h]
  unsigned __int64 v917; // [rsp+434h] [rbp+32Ch]
  int *v918; // [rsp+440h] [rbp+338h]
  _QWORD *v919; // [rsp+448h] [rbp+340h]
  __int64 v920; // [rsp+450h] [rbp+348h]

  v1 = a1;
  v873 = a1;
  LODWORD(v2) = 0;
  v794 = 0;
  if ( IsSessionRemoteable(0) )
    goto LABEL_1055;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v4 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v4 = 1;
  if ( v4 || numPathArrayElements <= 1 )
  {
LABEL_1055:
    v766 = 0;
    goto LABEL_1056;
  }
  v5 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v5 = -1LL;
  v6 = (struct DISPLAYCONFIG_PATH_INFO *)operator new[]((DirectUI *)v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v7 = -1LL;
  v8 = (struct DISPLAYCONFIG_MODE_INFO *)operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  v11 = -2147024882;
  if ( v6 && v8 )
  {
    v12 = CcdQueryDisplayConfig(v9, &numPathArrayElements, v6, &numModeInfoArrayElements, v8);
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 >= 0 )
    {
      v775 = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&v775);
      v13 = _BuildDisplayIndex(
              (__int64)v6,
              v14,
              numPathArrayElements,
              (struct _DSA **)&v775,
              v768,
              v769,
              0,
              &v792,
              &v771);
      if ( v13 >= 0 && (int)v771 > 1 )
      {
        sub_18058AEE0((struct _DSA **)&v775, (bool *)&v778, &v795, v776, v796);
        if ( v778 || v796[0] || v795 && v776[0] )
        {
          v15 = 11;
          if ( (int)v792 > 1 )
            v15 = 15;
          v794 = v15;
          LODWORD(v2) = 0;
        }
        ClearAdapterInfo((struct _DSA **)&v775, 1);
      }
    }
  }
  else
  {
    v13 = -2147024882;
  }
  CZeroInitNew::operator delete(v6);
  CZeroInitNew::operator delete(v10);
  if ( v13 < 0 )
  {
    v766 = v794;
    goto LABEL_1056;
  }
  v846 = 0LL;
  v806 = 0;
  v807 = 0;
  v801 = 0LL;
  v818 = 0;
  v835 = 0;
  v16 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v801, v16);
  v871 = v801;
  if ( !v801 )
    goto LABEL_1037;
  v777 = 0uLL;
  v17 = 0LL;
  v803 = 0uLL;
  v18 = 0LL;
  Src = &unk_180713620;
  v834 = 0;
  v809 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v20 = (char *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v816 = -1;
  v2 = v20;
  v11 = -1073741801;
  if ( v20 )
  {
    memcpy_0(v20, Src, Size);
    v21 = (unsigned int)Size;
    v17 = v2;
    v772 = v2;
    v880 = &unk_1807136C0;
    v874 = 8LL;
    v22 = GetProcessHeap();
    v23 = HeapAlloc(v22, 8u, 8uLL);
    v24 = v23;
    if ( !v23 )
    {
LABEL_30:
      v2 = 0LL;
      goto LABEL_107;
    }
    memcpy_0(v23, v880, v874);
    v25 = v874;
    v18 = v24;
    k = v24;
    v870 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v26 = RtlUIntAdd(4u, 4, &v771);
    v27 = v797;
    v11 = v26;
    if ( v26 >= 0 )
      v27 = (int)v771;
    v797 = v27;
    if ( v26 < 0 )
      goto LABEL_49;
    v28 = RtlUIntAdd(0, v27, &dwBytes);
    v11 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_49;
    v30 = RtlUIntAdd(v29, v21, &v771);
    v11 = v30;
    if ( v30 >= 0 )
      v31 = (int)v771;
    v797 = v31;
    if ( v30 < 0 )
      goto LABEL_49;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v11 = v34 | v32;
    if ( (v34 | v32) < 0 )
      goto LABEL_49;
    v35 = RtlUIntAdd(v33, v25, &v771);
    v11 = v35;
    if ( v35 >= 0 )
      v36 = (int)v771;
    v797 = v36;
    if ( v35 < 0 )
      goto LABEL_49;
    v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
    v11 = v39 | v37;
    if ( (v39 | v37) < 0 )
      goto LABEL_49;
    v40 = RtlUIntAdd(v38, v38 + 4, &v771);
    v11 = v40;
    if ( v40 >= 0 )
      v41 = (int)v771;
    v797 = v41;
    if ( v40 < 0 || (v42 = RtlUIntAdd(dwBytes, v41, &dwBytes), v11 = v44 | v42, (v44 | v42) < 0) )
    {
LABEL_49:
      v17 = v2;
      goto LABEL_30;
    }
    if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v43, &pcchLength) < 0 )
    {
      v11 = -1073741762;
      goto LABEL_49;
    }
    v46 = RtlUIntAdd(v45, 2 * ((int)pcchLength + 1), &v771);
    v11 = v46;
    if ( v46 >= 0 )
      v47 = (int)v771;
    v797 = v47;
    if ( v46 < 0 )
      goto LABEL_49;
    v48 = RtlUIntAdd(dwBytes, v47, &dwBytes);
    v11 = v48 | 0x10000000;
    if ( v48 < 0 )
      goto LABEL_49;
    v50 = RtlUIntAdd(v49, v49, &v771);
    v11 = v50;
    if ( v50 >= 0 )
      v51 = (int)v771;
    v797 = v51;
    if ( v50 < 0 )
      goto LABEL_49;
    v52 = RtlUIntAdd(dwBytes, v51, &dwBytes);
    v11 = v54 | v52;
    if ( (v54 | v52) < 0 )
      goto LABEL_49;
    v55 = RtlUIntAdd(v53, v53, &v771);
    v11 = v55;
    if ( v55 >= 0 )
      v56 = (int)v771;
    v797 = v56;
    if ( v55 < 0 )
      goto LABEL_49;
    v57 = RtlUIntAdd(dwBytes, v56, &dwBytes);
    v11 = v58 | v57;
    if ( (v58 | v57) < 0 )
      goto LABEL_49;
    DWORD1(v777) = dwBytes;
    v59 = dwBytes;
    v60 = GetProcessHeap();
    v61 = HeapAlloc(v60, 8u, v59);
    if ( !v61 )
    {
      v11 = -1073741801;
      goto LABEL_49;
    }
    *((_QWORD *)&v777 + 1) = v61;
    LODWORD(v777) = 0;
    v841 = 0;
    v63 = 4;
    if ( &v841 )
    {
      v11 = RtlULongLongAdd((unsigned __int64)v61, 4LL, &v789);
      if ( v11 >= 0 )
      {
        if ( v64 + 2 > (unsigned int *)((char *)v64 + DWORD1(v777)) )
        {
LABEL_67:
          v11 = -1073741789;
          goto LABEL_49;
        }
        v65 = v789;
        *v64 = v63;
        *v65 = v841;
        LODWORD(v777) = v777 + 1;
      }
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_49;
    if ( (_DWORD)v21 )
    {
      if ( !*((_QWORD *)&v777 + 1) )
      {
        v66 = RtlUIntAdd(v63, v21, &v771);
        v62 = v822;
        v2 = 0LL;
        v11 = v66;
        if ( v66 >= 0 )
          v62 = (unsigned int)v771;
        v822 = v62;
        if ( v66 >= 0 )
        {
          v11 = RtlUIntAdd(DWORD1(v777), v62, (_DWORD *)&v777 + 1);
          if ( v11 >= 0 )
          {
            LODWORD(v777) = v777 + 1;
            goto LABEL_90;
          }
        }
LABEL_89:
        if ( v11 < 0 )
          goto LABEL_106;
LABEL_90:
        if ( v25 )
        {
          if ( !*((_QWORD *)&v777 + 1) )
          {
            v74 = 4LL;
            v75 = RtlUIntAdd(4u, v25, &v771);
            v62 = v815;
            v11 = v75;
            if ( v75 >= 0 )
              v62 = (unsigned int)v771;
            v815 = v62;
            if ( v75 >= 0 )
            {
              v11 = RtlUIntAdd(DWORD1(v777), v62, (_DWORD *)&v777 + 1);
              if ( v11 >= 0 )
              {
                LODWORD(v777) = v777 + 1;
LABEL_138:
                v875 = v870;
                if ( !&v875 )
                {
                  v11 = -1073741811;
                  goto LABEL_155;
                }
                if ( !*((_QWORD *)&v777 + 1) )
                {
                  v116 = RtlUIntAdd(v74, 8, &v771);
                  v62 = v821;
                  v11 = v116;
                  if ( v116 >= 0 )
                    v62 = (unsigned int)v771;
                  v821 = v62;
                  if ( v116 >= 0 )
                  {
                    v11 = RtlUIntAdd(DWORD1(v777), v62, (_DWORD *)&v777 + 1);
                    if ( v11 >= 0 )
                    {
                      LODWORD(v777) = v777 + 1;
                      goto LABEL_156;
                    }
                  }
                  goto LABEL_155;
                }
                v117 = (int *)*((_QWORD *)&v777 + 1);
                v775 = *((_QWORD *)&v777 + 1);
                if ( (_DWORD)v777 )
                {
                  while ( 1 )
                  {
                    v118 = RtlUIntAdd(v74, *v117, &v771);
                    v11 = v118;
                    if ( v118 >= 0 )
                      v120 = (unsigned int)v771;
                    v821 = v120;
                    if ( v118 < 0 )
                      break;
                    v11 = RtlULongLongAdd(v119, v120, &v775);
                    if ( v11 < 0 )
                      break;
                    v117 = (int *)v775;
                    if ( v121 + 1 >= (unsigned int)v777 )
                      goto LABEL_151;
                  }
LABEL_155:
                  if ( v11 >= 0 )
                  {
LABEL_156:
                    if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v62, &v775) < 0 )
                    {
                      v11 = -1073741762;
                      goto LABEL_106;
                    }
                    v11 = RtlULongLongAdd(v775, 1LL, &v775);
                    if ( v11 >= 0 )
                    {
                      v124 = 2 * v775;
                      if ( L"Microsoft-Windows-Core-AllowMultiMon" )
                      {
                        if ( !v124 )
                          goto LABEL_161;
                      }
                      else if ( v124 )
                      {
LABEL_161:
                        v11 = -1073741811;
                        goto LABEL_162;
                      }
                      if ( *((_QWORD *)&v777 + 1) )
                      {
                        v129 = 0;
                        v130 = (int *)*((_QWORD *)&v777 + 1);
                        v775 = *((_QWORD *)&v777 + 1);
                        if ( (_DWORD)v777 )
                        {
                          while ( 1 )
                          {
                            v131 = RtlUIntAdd(v74, *v130, &v771);
                            v11 = v131;
                            if ( v131 >= 0 )
                              v133 = (unsigned int)v771;
                            v817 = v133;
                            if ( v131 < 0 )
                              break;
                            v11 = RtlULongLongAdd(v132, v133, &v775);
                            if ( v11 < 0 )
                              break;
                            v130 = (int *)v775;
                            if ( ++v129 >= (unsigned int)v777 )
                              goto LABEL_183;
                          }
                        }
                        else
                        {
LABEL_183:
                          v11 = RtlULongLongAdd((unsigned __int64)v130, v74, &v789);
                          if ( v11 >= 0 )
                          {
                            if ( (unsigned __int64)v134 + v135 + 4 <= *((_QWORD *)&v777 + 1)
                                                                    + (unsigned __int64)DWORD1(v777) )
                            {
                              v136 = v789;
                              *v134 = v135;
                              memcpy_0(v136, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v135);
                              LODWORD(v777) = v777 + 1;
                            }
                            else
                            {
                              v11 = -1073741789;
                            }
                          }
                        }
                      }
                      else
                      {
                        v127 = RtlUIntAdd(v74, v124, &v771);
                        v128 = v817;
                        v11 = v127;
                        if ( v127 >= 0 )
                          v128 = (int)v771;
                        v817 = v128;
                        if ( v127 >= 0 )
                        {
                          v11 = RtlUIntAdd(DWORD1(v777), v128, (_DWORD *)&v777 + 1);
                          if ( v11 >= 0 )
                          {
                            LODWORD(v777) = v777 + 1;
                            v11 = 0;
                          }
                        }
                      }
                    }
LABEL_162:
                    if ( v11 < 0 )
                      goto LABEL_106;
                    v830 = v818;
                    if ( &v830 )
                    {
                      if ( *((_QWORD *)&v777 + 1) )
                      {
                        v137 = (int *)*((_QWORD *)&v777 + 1);
                        v775 = *((_QWORD *)&v777 + 1);
                        if ( (_DWORD)v777 )
                        {
                          while ( 1 )
                          {
                            v138 = RtlUIntAdd(v74, *v137, &v771);
                            v11 = v138;
                            if ( v138 >= 0 )
                              v140 = (unsigned int)v771;
                            v825 = v140;
                            if ( v138 < 0 )
                              break;
                            v11 = RtlULongLongAdd(v139, v140, &v775);
                            if ( v11 < 0 )
                              break;
                            v137 = (int *)v775;
                            if ( v141 + 1 >= (unsigned int)v777 )
                              goto LABEL_193;
                          }
                        }
                        else
                        {
LABEL_193:
                          v11 = RtlULongLongAdd((unsigned __int64)v137, v74, &v789);
                          if ( v11 >= 0 )
                          {
                            if ( (unsigned __int64)(v142 + 2) > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
                              goto LABEL_195;
                            v143 = v789;
                            *v142 = v74;
                            *v143 = v830;
                            LODWORD(v777) = v777 + 1;
                          }
                        }
                      }
                      else
                      {
                        v125 = RtlUIntAdd(v74, v74, &v771);
                        v126 = v825;
                        v11 = v125;
                        if ( v125 >= 0 )
                          v126 = (int)v771;
                        v825 = v126;
                        if ( v125 >= 0 )
                        {
                          v11 = RtlUIntAdd(DWORD1(v777), v126, (_DWORD *)&v777 + 1);
                          if ( v11 >= 0 )
                          {
                            LODWORD(v777) = v777 + 1;
LABEL_199:
                            v836 = v74;
                            if ( !&v836 )
                            {
                              v11 = -1073741811;
                              goto LABEL_216;
                            }
                            if ( !*((_QWORD *)&v777 + 1) )
                            {
                              v144 = RtlUIntAdd(v74, v74, &v771);
                              v145 = v812;
                              v11 = v144;
                              if ( v144 >= 0 )
                                v145 = (int)v771;
                              v812 = v145;
                              if ( v144 >= 0 )
                              {
                                v11 = RtlUIntAdd(DWORD1(v777), v145, (_DWORD *)&v777 + 1);
                                if ( v11 >= 0 )
                                {
                                  LODWORD(v777) = v777 + 1;
                                  goto LABEL_217;
                                }
                              }
LABEL_216:
                              if ( v11 < 0 )
                                goto LABEL_106;
LABEL_217:
                              v153 = RtlUIntAdd(v74, v74, &v771);
                              v155 = v799;
                              v11 = v153;
                              if ( v153 >= 0 )
                                v155 = (int)v771;
                              v799 = v155;
                              if ( v153 < 0 )
                                goto LABEL_242;
                              LODWORD(dwBytes) = v155;
                              v156 = RtlUIntAdd(v154, 8, &v771);
                              v158 = v157;
                              v11 = v156;
                              if ( v156 >= 0 )
                                v158 = (int)v771;
                              v799 = v158;
                              if ( v156 < 0 )
                                goto LABEL_242;
                              v11 = RtlUIntAdd(v157, v158, &dwBytes);
                              if ( v11 < 0 )
                                goto LABEL_242;
                              v159 = RtlUIntAdd(v74, v74, &v771);
                              v11 = v159;
                              if ( v159 >= 0 )
                                v160 = (int)v771;
                              v799 = v160;
                              if ( v159 < 0 )
                                goto LABEL_242;
                              v11 = RtlUIntAdd(dwBytes, v160, &dwBytes);
                              if ( v11 < 0 )
                                goto LABEL_242;
                              v161 = RtlUIntAdd(v74, v74, &v771);
                              v11 = v161;
                              if ( v161 >= 0 )
                                v162 = (int)v771;
                              v799 = v162;
                              if ( v161 < 0 )
                                goto LABEL_242;
                              v11 = RtlUIntAdd(dwBytes, v162, &dwBytes);
                              if ( v11 < 0 )
                                goto LABEL_242;
                              v163 = RtlUIntAdd(v74, v74, &v771);
                              v11 = v163;
                              if ( v163 >= 0 )
                                v164 = (int)v771;
                              v799 = v164;
                              if ( v163 < 0 )
                                goto LABEL_242;
                              v11 = RtlUIntAdd(dwBytes, v164, &dwBytes);
                              if ( v11 < 0 )
                                goto LABEL_242;
                              v165 = RtlUIntAdd(v74, v74, &v771);
                              v11 = v165;
                              if ( v165 >= 0 )
                                v166 = (int)v771;
                              v799 = v166;
                              if ( v165 < 0 )
                              {
LABEL_242:
                                v167 = v807;
                              }
                              else
                              {
                                v11 = RtlUIntAdd(dwBytes, v166, &dwBytes);
                                v167 = v807;
                                if ( v11 >= 0 )
                                  v167 = dwBytes;
                              }
                              LODWORD(v792) = v167;
                              if ( v11 < 0 )
                                goto LABEL_106;
                              v168 = 0;
                              pcchLength = 0LL;
                              v169 = 0LL;
                              v802 = 0LL;
                              LODWORD(v791) = 0;
                              v170 = 0LL;
                              v826 = 0LL;
                              v790 = 0LL;
                              v805 = 0;
                              v171 = 0LL;
                              v844 = 0LL;
                              v824 = 0LL;
                              LODWORD(v810) = 0;
                              v877 = __rdtsc();
                              v800 = 8;
                              v172 = RtlUIntAdd(8u, SDWORD1(v777), &v800);
                              if ( v172 >= 0 )
                              {
                                v173 = (v800 + 7) & 0xFFFFFFF8;
                                if ( v173 >= v800 )
                                {
                                  v800 = (v800 + 7) & 0xFFFFFFF8;
                                  v174 = v173;
                                  v175 = GetProcessHeap();
                                  v176 = (char *)HeapAlloc(v175, 8u, v174);
                                  v177 = v176;
                                  if ( v176 )
                                  {
                                    v775 = (size_t)v176;
                                    *(_DWORD *)v176 = v777;
                                    v172 = RtlULongLongAdd((unsigned __int64)v176, 4LL, &v775);
                                    if ( v172 >= 0 )
                                    {
                                      v179 = v775;
                                      *(_DWORD *)v775 = DWORD1(v777);
                                      v172 = RtlULongLongAdd(v179, v178, &v775);
                                      if ( v172 >= 0 )
                                      {
                                        *(_QWORD *)&v177[v800 - 8] = v877;
                                        memcpy_0((void *)v775, *((const void **)&v777 + 1), DWORD1(v777));
                                        v171 = v800;
                                        v170 = (unsigned __int8 *)v177;
                                        pcchLength = (size_t)v177;
                                        v177 = 0LL;
                                      }
                                    }
                                    if ( v177 )
                                    {
                                      v180 = GetProcessHeap();
                                      HeapFree(v180, 0, v177);
                                    }
                                  }
                                  else
                                  {
                                    v172 = -1073741801;
                                  }
                                  v168 = 0;
                                }
                                else
                                {
                                  v172 = -1073741675;
                                }
                              }
                              v11 = v172 | 0x10000000;
                              if ( v11 >= 0 )
                              {
                                v900 = 0LL;
                                v181 = 0LL;
                                v884 = 0LL;
                                v902 = 0LL;
                                v886 = 0LL;
                                lpMem = 0LL;
                                v882 = 0LL;
                                v775 = 0LL;
                                if ( v170 )
                                {
                                  v774 = (void *)v171;
                                  if ( v171
                                    && (v183 = DirectUI::HAlloc((DirectUI *)(v171 + 8)),
                                        v771 = v183,
                                        (v184 = v183) != 0LL) )
                                  {
                                    v185 = 0;
                                    for ( i = 0LL; i < v171; ++i )
                                      v185 ^= v170[i];
                                    v786 = 0;
                                    v187 = -1;
                                    LODWORD(dwBytes) = 0;
                                    v781 = -1;
                                    v188 = v170;
                                    v189 = v183;
                                    v190 = 0;
                                    v191 = v171 & 7;
                                    if ( (v171 & 7) != 0 )
                                    {
                                      LODWORD(dwBytes) = 0;
                                      v192 = 0;
                                      v193 = 0;
                                      v194 = 56;
                                      do
                                      {
                                        v195 = *v188;
                                        if ( v193 >= 4 )
                                          v190 |= v195 << v194;
                                        else
                                          v192 |= v195 << (v194 - 32);
                                        ++v188;
                                        ++v193;
                                        v194 -= 8;
                                      }
                                      while ( v193 < v191 );
                                      LODWORD(dwBytes) = v192;
                                      v196 = 0;
                                      v168 = v192 ^ 0xE0E72D5C;
                                      v197 = v190 ^ 0x90DDC3B0;
                                      v786 = v168;
                                      v781 = v190 ^ 0x90DDC3B0;
                                      if ( (v171 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v196 >= 4 )
                                          {
                                            v197 = __ROL4__(v197, 8);
                                            *v189 = v197;
                                          }
                                          else
                                          {
                                            v168 = __ROL4__(v168, 8);
                                            *v189 = v168;
                                          }
                                          ++v189;
                                          ++v196;
                                        }
                                        while ( v196 < v191 );
                                        v168 = v786;
                                        v197 = v781;
                                      }
                                      v198 = v191 - 4;
                                      if ( v191 - 4 <= 0 )
                                      {
                                        v781 = 0;
                                        v187 = 0;
                                        if ( v198 < 0 )
                                        {
                                          v168 = v168 >> (-8 * v198) << (-8 * v198);
                                          v786 = v168;
                                        }
                                      }
                                      else
                                      {
                                        v187 = v197 >> (8 * (4 - v198)) << (8 * (4 - v198));
                                        v781 = v187;
                                      }
                                    }
                                    v199 = v171 >> 3;
                                    if ( v171 >> 3 )
                                    {
                                      v200 = dwBytes;
                                      v201 = v189 + 7;
                                      v202 = v188 + 2;
                                      do
                                      {
                                        v203 = *(v202 - 1) | (*(v202 - 2) << 8);
                                        v204 = v202[2] << 8;
                                        v205 = *v202;
                                        v202 += 8;
                                        v206 = *(v202 - 7) | ((v205 | (v203 << 8)) << 8);
                                        v207 = *(v202 - 3) | ((*(v202 - 4) | ((*(v202 - 5) | v204) << 8)) << 8);
                                        v208 = v207 ^ v187;
                                        v209 = v206 ^ (__ROR4__(v208, 5) + 18333 * __ROL4__(-1972736996 - v208, 11)) ^ v168;
                                        v210 = (47098 * (v209 ^ 0x479D)) ^ __ROR4__(v209, 1) ^ v208;
                                        v211 = __ROR4__(v210, 1) ^ (27676 * __ROL4__(v210 ^ 0x8A6A, 2)) ^ v209;
                                        v212 = (35434 * __ROL4__(v211 ^ 0xB7FA479D, 5) - (v211 >> 8)) ^ v210;
                                        v213 = (v212 >> 1) ^ (18333 * (v212 ^ 0x8A6A)) ^ v211;
                                        v214 = (v213 >> 2) ^ (47098 * __ROL4__(v213 - 18333, 5)) ^ v212;
                                        v215 = (__ROL4__(v214, 14) + 27676 * __ROL4__(v214 ^ 0xB7FA, 1)) ^ v213;
                                        v216 = v214 ^ (v215 - 35434) ^ 0xB7FA479D;
                                        v217 = (47098 * (__ROR4__(v216, 8) - 18333)) ^ v215;
                                        v218 = v217 ^ v216 ^ 0x3D902B81;
                                        v219 = __ROR4__(v218, 9) ^ (27676 * __ROR4__(-1208334435 - v218, 4)) ^ v217;
                                        v220 = ((v219 >> 13) + 35434 * __ROL4__(v219 ^ 0x479D, 6)) ^ v218;
                                        v221 = (v220 >> 15) ^ (18333 * __ROL4__(v220 - 27676, 3)) ^ (v220 + 1972718663) ^ v219;
                                        v222 = (47098 * (v221 - 27676) - (v221 >> 13)) ^ v220;
                                        v223 = __ROR4__(v222, 11) ^ (27676 * __ROR4__(-1208334435 - v222, 9)) ^ v221;
                                        v224 = (v223 + 1208299001) ^ v222;
                                        v225 = (18333 * (v224 ^ 0xB7FA) - __ROR4__(v224, 7)) ^ v223;
                                        v226 = (47098 * __ROL4__(v225 ^ 0x8A6A, 4) - __ROR4__(v225, 16)) ^ v224;
                                        v227 = (__ROR4__(v226, 4) + 27676 * __ROR4__(-1208334435 - v226, 10)) ^ v225;
                                        v228 = __ROR4__(v227, 9) ^ (35434 * __ROR4__(v227 + 1208334435, 4)) ^ v226;
                                        v229 = (18333 * __ROL4__(v228 ^ 0x8A6A6C1C, 8) - __ROL4__(v228, 2)) ^ v227;
                                        v230 = (47098 * __ROR4__(-1972736996 - v229, 11) - __ROR4__(v229, 12)) ^ v228;
                                        v231 = (v230 >> 8) ^ (27676 * (v230 ^ 0xB7FA)) ^ v229;
                                        v786 = v200 ^ v231;
                                        v200 = v206;
                                        v781 = v190 ^ v231 ^ v230 ^ 0x3D902B81;
                                        v190 = v207;
                                        *(v201 - 4) = v786;
                                        v786 = __ROR4__(v786, 8);
                                        *v201 = v781;
                                        v201 += 8;
                                        v781 = __ROR4__(v781, 8);
                                        *(v201 - 13) = v786;
                                        v786 = __ROR4__(v786, 8);
                                        *(v201 - 9) = v781;
                                        v781 = __ROR4__(v781, 8);
                                        *(v201 - 14) = v786;
                                        v786 = __ROR4__(v786, 8);
                                        *(v201 - 10) = v781;
                                        v781 = __ROR4__(v781, 8);
                                        *(v201 - 15) = v786;
                                        *(v201 - 11) = v781;
                                        v168 = __ROR4__(v786, 8);
                                        v187 = __ROR4__(v781, 8);
                                        v786 = v168;
                                        v781 = v187;
                                        --v199;
                                      }
                                      while ( v199 );
                                      v181 = (_QWORD *)v775;
                                      v171 = (unsigned __int64)v774;
                                      v184 = (char *)v771;
                                    }
                                    v232 = v171 + 8;
                                    *(_QWORD *)&v184[v171] = v185;
                                    lpMem = v184;
                                    v882 = (char *)(v171 + 8);
                                    v900 = &qword_180713770;
                                    v884 = 8LL;
                                    v886 = 160LL;
                                    v902 = xmmword_1807136D0;
                                    v233 = GetProcessHeap();
                                    v234 = HeapAlloc(v233, 8u, 0x30uLL);
                                    LODWORD(v170) = 0;
                                    v235 = v234;
                                    if ( v234 )
                                    {
                                      *v234 = v232;
                                      v236 = GetProcessHeap();
                                      v237 = HeapAlloc(v236, 8u, v232);
                                      if ( !v237 )
                                        goto LABEL_285;
                                      *((_QWORD *)v235 + 1) = v237;
                                      memcpy_0(v237, v184, v232);
                                      v235[4] = 160;
                                      v238 = GetProcessHeap();
                                      v239 = HeapAlloc(v238, 8u, 0xA0uLL);
                                      if ( !v239 )
                                        goto LABEL_285;
                                      *((_QWORD *)v235 + 3) = v239;
                                      *v239 = xmmword_1807136D0[0];
                                      v239[1] = xmmword_1807136D0[1];
                                      v239[2] = xmmword_1807136D0[2];
                                      v239[3] = xmmword_1807136D0[3];
                                      v239[4] = xmmword_1807136D0[4];
                                      v239[5] = xmmword_1807136D0[5];
                                      v239[6] = xmmword_1807136D0[6];
                                      v239[7] = xmmword_1807136D0[7];
                                      v239[8] = xmmword_1807136D0[8];
                                      v239[9] = xmmword_1807136D0[9];
                                      v235[8] = 8;
                                      v240 = GetProcessHeap();
                                      v241 = HeapAlloc(v240, 8u, 8uLL);
                                      if ( v241 )
                                      {
                                        *((_QWORD *)v235 + 5) = v241;
                                        v181 = v235;
                                        *v241 = qword_180713770;
                                        v182 = 0;
                                        v235 = 0LL;
                                      }
                                      else
                                      {
LABEL_285:
                                        v182 = -1073741801;
                                      }
                                      if ( v235 )
                                      {
                                        v242 = (void *)*((_QWORD *)v235 + 1);
                                        if ( v242 )
                                        {
                                          v243 = GetProcessHeap();
                                          HeapFree(v243, 0, v242);
                                          *((_QWORD *)v235 + 1) = 0LL;
                                        }
                                        v244 = (void *)*((_QWORD *)v235 + 3);
                                        if ( v244 )
                                        {
                                          v245 = GetProcessHeap();
                                          HeapFree(v245, 0, v244);
                                          *((_QWORD *)v235 + 3) = 0LL;
                                        }
                                        v246 = (void *)*((_QWORD *)v235 + 5);
                                        if ( v246 )
                                        {
                                          v247 = GetProcessHeap();
                                          HeapFree(v247, 0, v246);
                                          *((_QWORD *)v235 + 5) = 0LL;
                                        }
                                        v248 = GetProcessHeap();
                                        HeapFree(v248, 0, v235);
                                      }
                                    }
                                    else
                                    {
                                      v182 = -1073741801;
                                    }
                                    LODWORD(v2) = (_DWORD)v810;
                                    if ( v182 >= 0 )
                                    {
                                      v844 = v181;
                                      v181 = 0LL;
                                    }
                                  }
                                  else
                                  {
                                    v182 = -1073741823;
                                    LODWORD(v170) = 0;
                                  }
                                  v249 = lpMem;
                                  if ( lpMem )
                                  {
                                    v250 = GetProcessHeap();
                                    HeapFree(v250, 0, v249);
                                    lpMem = 0LL;
                                  }
                                  if ( v181 )
                                  {
                                    v251 = (void *)v181[1];
                                    if ( v251 )
                                    {
                                      v252 = GetProcessHeap();
                                      HeapFree(v252, 0, v251);
                                      v181[1] = 0LL;
                                    }
                                    v253 = (void *)v181[3];
                                    if ( v253 )
                                    {
                                      v254 = GetProcessHeap();
                                      HeapFree(v254, 0, v253);
                                      v181[3] = 0LL;
                                    }
                                    v255 = (void *)v181[5];
                                    if ( v255 )
                                    {
                                      v256 = GetProcessHeap();
                                      HeapFree(v256, 0, v255);
                                      v181[5] = 0LL;
                                    }
                                    v257 = GetProcessHeap();
                                    HeapFree(v257, 0, v181);
                                  }
                                  v169 = (unsigned int *)v802;
                                }
                                else
                                {
                                  v182 = -1073741811;
                                }
                                v11 = v182 | 0x10000000;
                                if ( v11 >= 0 )
                                {
                                  v258 = (const void **)v844;
                                  LODWORD(dwBytes) = 4;
                                  v259 = RtlUIntAdd(4u, *(_DWORD *)v844, &dwBytes);
                                  if ( v259 < 0
                                    || (v259 = RtlUIntAdd(dwBytes, 4, &dwBytes), v259 < 0)
                                    || (v259 = RtlUIntAdd(dwBytes, *((_DWORD *)v258 + 4), &dwBytes), v259 < 0)
                                    || (v259 = RtlUIntAdd(dwBytes, 4, &dwBytes), v259 < 0) )
                                  {
                                    v260 = v813;
                                  }
                                  else
                                  {
                                    v259 = RtlUIntAdd(dwBytes, *((_DWORD *)v258 + 8), &dwBytes);
                                    v260 = v813;
                                    if ( v259 >= 0 )
                                      v260 = dwBytes;
                                    v813 = v260;
                                  }
                                  if ( v259 >= 0 )
                                  {
                                    v261 = v260;
                                    v262 = GetProcessHeap();
                                    v263 = HeapAlloc(v262, 8u, v261);
                                    v264 = v263;
                                    if ( v263 )
                                    {
                                      v771 = v263;
                                      *v263 = *(_DWORD *)v258;
                                      v259 = RtlULongLongAdd((unsigned __int64)v263, 4LL, &v771);
                                      if ( v259 >= 0 )
                                      {
                                        memcpy_0(v771, v258[1], *(unsigned int *)v258);
                                        v259 = RtlULongLongAdd((unsigned __int64)v771, *(unsigned int *)v258, &v771);
                                        if ( v259 >= 0 )
                                        {
                                          v265 = v771;
                                          *(_DWORD *)v771 = *((_DWORD *)v258 + 4);
                                          v259 = RtlULongLongAdd((unsigned __int64)v265, 4LL, &v771);
                                          if ( v259 >= 0 )
                                          {
                                            memcpy_0(v771, v258[3], *((unsigned int *)v258 + 4));
                                            v259 = RtlULongLongAdd(
                                                     (unsigned __int64)v771,
                                                     *((unsigned int *)v258 + 4),
                                                     &v771);
                                            if ( v259 >= 0 )
                                            {
                                              v266 = v771;
                                              *(_DWORD *)v771 = *((_DWORD *)v258 + 8);
                                              v259 = RtlULongLongAdd((unsigned __int64)v266, 4LL, &v771);
                                              if ( v259 >= 0 )
                                              {
                                                memcpy_0(v771, v258[5], *((unsigned int *)v258 + 8));
                                                v259 = RtlULongLongAdd(
                                                         (unsigned __int64)v771,
                                                         *((unsigned int *)v258 + 8),
                                                         &v771);
                                                if ( v259 >= 0 )
                                                {
                                                  LODWORD(v2) = v813;
                                                  v824 = v264;
                                                  v264 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v264 )
                                      {
                                        v267 = GetProcessHeap();
                                        HeapFree(v267, 0, v264);
                                      }
                                    }
                                    else
                                    {
                                      v259 = -1073741801;
                                    }
                                  }
                                  v11 = v259 | 0x10000000;
                                  if ( v11 >= 0 )
                                  {
                                    v268 = 0;
                                    v901 = 0LL;
                                    v857 = 0;
                                    v866 = 0;
                                    v888 = 0LL;
                                    v814 = 8;
                                    v269 = RtlUIntAdd(8u, (int)v792, &v814);
                                    v11 = v269 | 0x10000000;
                                    if ( v269 >= 0 )
                                    {
                                      v271 = (v814 + 7) & 0xFFFFFFF8;
                                      if ( v271 >= v814 )
                                      {
                                        v840 = (v814 + 7) & 0xFFFFFFF8;
                                        v272 = RtlUIntAdd(v271, v270, &v840);
                                        v273 = v831;
                                        v11 = v272;
                                        if ( v272 >= 0 )
                                          v273 = v840;
                                        v831 = v273;
                                      }
                                      else
                                      {
                                        v11 = -1073741675;
                                      }
                                      if ( v11 < 0 )
                                        goto LABEL_528;
                                      if ( !*((_QWORD *)&v777 + 1) || (unsigned int)v777 <= 1 )
                                        goto LABEL_341;
                                      v274 = (unsigned int *)*((_QWORD *)&v777 + 1);
                                      v774 = (void *)*((_QWORD *)&v777 + 1);
                                      while ( 1 )
                                      {
                                        v275 = *v274;
                                        v11 = RtlULongLongAdd((unsigned __int64)v274, 4LL, &v774);
                                        if ( v11 < 0 )
                                          break;
                                        v11 = RtlULongLongAdd((unsigned __int64)v774, v275, &v774);
                                        if ( v11 < 0 )
                                          break;
                                        v274 = (unsigned int *)v774;
                                        if ( v276 != -1 )
                                        {
                                          v11 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
                                          if ( v11 >= 0 )
                                          {
                                            v278 = v774;
                                            v866 = v277;
                                            if ( !v277 )
                                              v278 = 0LL;
                                            v901 = v278;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v11 < 0 )
                                        goto LABEL_528;
                                      if ( (unsigned int)v777 > 2 )
                                      {
                                        v279 = (unsigned int *)*((_QWORD *)&v777 + 1);
                                        v774 = (void *)*((_QWORD *)&v777 + 1);
                                        while ( 1 )
                                        {
                                          v280 = *v279;
                                          v11 = RtlULongLongAdd((unsigned __int64)v279, 4LL, &v774);
                                          if ( v11 < 0 )
                                            break;
                                          v11 = RtlULongLongAdd((unsigned __int64)v774, v280, &v774);
                                          if ( v11 < 0 )
                                            break;
                                          v279 = (unsigned int *)v774;
                                          if ( (unsigned int)(v282 + 1) >= 2 )
                                          {
                                            v11 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
                                            if ( v11 >= 0 )
                                            {
                                              v284 = v774;
                                              v268 = v283;
                                              if ( !v283 )
                                                v284 = 0LL;
                                              v857 = v283;
                                              v888 = v284;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v11 < 0 )
                                          goto LABEL_528;
                                        LODWORD(dwBytes) = 4;
                                        v11 = RtlUIntAdd(4u, v281, &dwBytes);
                                        if ( v11 < 0
                                          || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0)
                                          || (v11 = RtlUIntAdd(dwBytes, v285, &dwBytes), v11 < 0)
                                          || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0) )
                                        {
                                          v286 = v832;
                                        }
                                        else
                                        {
                                          v11 = RtlUIntAdd(dwBytes, v268, &dwBytes);
                                          v286 = v832;
                                          if ( v11 >= 0 )
                                            v286 = dwBytes;
                                          v832 = v286;
                                        }
                                        if ( v11 < 0 )
                                          goto LABEL_528;
                                        if ( v286 > 0x400000 )
                                        {
                                          v11 = -2147418113;
                                          goto LABEL_528;
                                        }
                                        LODWORD(v791) = v286;
                                      }
                                      else
                                      {
LABEL_341:
                                        v11 = -1073741811;
                                      }
                                    }
                                    if ( v11 >= 0 )
                                    {
                                      v287 = v791;
                                      v288 = 0;
                                      v289 = GetProcessHeap();
                                      v290 = (unsigned int *)HeapAlloc(v289, 8u, v287);
                                      if ( v290 )
                                      {
                                        v169 = v290;
                                        v802 = v290;
                                      }
                                      else
                                      {
                                        v288 = -1073741801;
                                      }
                                      v11 = v288 | 0x10000000;
                                      if ( v11 >= 0 )
                                      {
                                        v291 = v824;
                                        if ( !v824 || !v169 )
                                        {
                                          v11 = -2147024809;
                                          goto LABEL_528;
                                        }
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v917 = (unsigned int)v791;
                                          v915[0] = v291;
                                          v916 = (int)v2;
                                          v915[1] = v169;
                                          v295 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v915);
                                          v294 = v791;
                                          v11 = v295 | 0x10000000;
                                          if ( v295 >= 0 )
                                            v294 = v917;
                                          LODWORD(v791) = v294;
                                        }
                                        else
                                        {
                                          LastError = GetLastError();
                                          v11 = LastError;
                                          if ( LastError > 0 )
                                            v11 = (unsigned __int16)LastError | 0x80070000;
                                          if ( v11 >= 0 )
                                            v11 = -2147467259;
                                          v294 = v791;
                                        }
                                        if ( v11 == -805306333 )
                                        {
                                          v11 = -2147024774;
                                          goto LABEL_528;
                                        }
                                        if ( v11 >= 0 )
                                        {
                                          v296 = 0LL;
                                          if ( v294 < 4 )
                                          {
                                            v297 = -1073741762;
                                            goto LABEL_452;
                                          }
                                          v298 = *v169;
                                          v170 = (unsigned __int8 *)(v169 + 1);
                                          if ( v169 + 1 < v169 )
                                            goto LABEL_450;
                                          if ( v294 - 4 < (unsigned int)v298 )
                                          {
LABEL_399:
                                            v297 = -1073741762;
LABEL_451:
                                            LODWORD(v170) = 0;
                                            goto LABEL_452;
                                          }
                                          v299 = (unsigned int *)&v170[v298];
                                          if ( &v170[v298] < v170 || (unsigned int)(v298 + 4) < 4 )
                                            goto LABEL_450;
                                          if ( v294 - ((_DWORD)v298 + 4) < 4 )
                                            goto LABEL_399;
                                          v300 = *v299;
                                          v301 = v299 + 1;
                                          v774 = v299 + 1;
                                          if ( v299 + 1 < v299 )
                                            goto LABEL_450;
                                          v302 = v298 + 8;
                                          if ( (int)v298 + 8 < (unsigned int)(v298 + 4) )
                                            goto LABEL_450;
                                          if ( v294 - v302 < (unsigned int)v300 )
                                            goto LABEL_399;
                                          v303 = (unsigned int *)((char *)v301 + v300);
                                          if ( (unsigned int *)((char *)v301 + v300) < v301 )
                                            goto LABEL_450;
                                          v304 = v300 + v302;
                                          if ( (unsigned int)v300 + v302 < v302 )
                                            goto LABEL_450;
                                          if ( v294 - v304 < 4 )
                                            goto LABEL_399;
                                          v305 = *v303;
                                          v792 = v303 + 1;
                                          if ( v303 + 1 < v303 )
                                            goto LABEL_450;
                                          v306 = v304 + 4;
                                          if ( v304 + 4 < v304 )
                                            goto LABEL_450;
                                          if ( v294 - v306 < (unsigned int)v305 )
                                            goto LABEL_399;
                                          if ( (unsigned int)v305 + v306 < v306 )
                                          {
LABEL_450:
                                            v297 = -1073741675;
                                            goto LABEL_451;
                                          }
                                          if ( v294 != (_DWORD)v305 + v306
                                            || (unsigned int)(v298 + v305 + v300) + 12LL != v294 )
                                          {
                                            goto LABEL_399;
                                          }
                                          v307 = GetProcessHeap();
                                          v308 = HeapAlloc(v307, 8u, 0x30uLL);
                                          if ( !v308 )
                                          {
                                            v297 = -1073741801;
                                            LODWORD(v170) = 0;
LABEL_440:
                                            if ( v297 >= 0 )
                                            {
                                              v826 = v296;
                                              v296 = 0LL;
                                            }
                                            if ( v296 )
                                            {
                                              v324 = (void *)v296[1];
                                              if ( v324 )
                                              {
                                                v325 = GetProcessHeap();
                                                HeapFree(v325, 0, v324);
                                                v296[1] = 0LL;
                                              }
                                              v326 = (void *)v296[3];
                                              if ( v326 )
                                              {
                                                v327 = GetProcessHeap();
                                                HeapFree(v327, 0, v326);
                                                v296[3] = 0LL;
                                              }
                                              v328 = (void *)v296[5];
                                              if ( v328 )
                                              {
                                                v329 = GetProcessHeap();
                                                HeapFree(v329, 0, v328);
                                                v296[5] = 0LL;
                                              }
                                              v330 = GetProcessHeap();
                                              HeapFree(v330, 0, v296);
                                            }
LABEL_452:
                                            v11 = v297 | 0x10000000;
                                            if ( v11 < 0 )
                                              goto LABEL_528;
                                            v827 = 0LL;
                                            v331 = 0;
                                            v879 = 0LL;
                                            if ( !v826
                                              || (v332 = (unsigned __int8 *)*((_QWORD *)v826 + 1), (v792 = v332) == 0LL)
                                              || !*(_DWORD *)v826 )
                                            {
                                              v331 = -1073741811;
                                              goto LABEL_493;
                                            }
                                            v333 = *(unsigned int *)v826 - 8LL;
                                            v775 = v333;
                                            v334 = DirectUI::HAlloc((DirectUI *)v333);
                                            v774 = v334;
                                            v336 = (DirectUI *)v334;
                                            if ( !v334 )
                                            {
                                              v383 = v827;
                                              goto LABEL_490;
                                            }
                                            LOBYTE(v335) = 0;
                                            v337 = v332;
                                            v338 = v334;
                                            v339 = v333 & 7;
                                            if ( (v333 & 7) != 0 )
                                            {
                                              v780 = -1;
                                              v784 = 0;
                                              v340 = 0;
                                              LODWORD(dwBytes) = 0;
                                              v341 = 0;
                                              v342 = 56;
                                              do
                                              {
                                                v343 = *v337;
                                                if ( v341 >= 4 )
                                                  LODWORD(v170) = (v343 << v342) | (unsigned int)v170;
                                                else
                                                  v340 |= v343 << (v342 - 32);
                                                ++v337;
                                                ++v341;
                                                v342 -= 8;
                                              }
                                              while ( v341 < v339 );
                                              LODWORD(dwBytes) = v340;
                                              v344 = v340 ^ 0x9612A092;
                                              v345 = (unsigned int)v170 ^ 0xEDC2E29B;
                                              v784 = v344;
                                              v780 = (unsigned int)v170 ^ 0xEDC2E29B;
                                              v346 = 0;
                                              if ( (v333 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v346 >= 4 )
                                                  {
                                                    v345 = __ROL4__(v345, 8);
                                                    *v338 = v345;
                                                  }
                                                  else
                                                  {
                                                    v344 = __ROL4__(v344, 8);
                                                    *v338 = v344;
                                                  }
                                                  ++v338;
                                                  ++v346;
                                                }
                                                while ( v346 < v339 );
                                                v344 = v784;
                                                v345 = v780;
                                              }
                                              v347 = v339 - 4;
                                              if ( v339 - 4 <= 0 )
                                              {
                                                v348 = 0;
                                                v780 = 0;
                                                if ( v347 < 0 )
                                                {
                                                  v344 = v344 >> (-8 * v347) << (-8 * v347);
                                                  v784 = v344;
                                                }
LABEL_476:
                                                v349 = v333 >> 3;
                                                if ( v333 >> 3 )
                                                {
                                                  LODWORD(v335) = dwBytes;
                                                  v350 = v338 + 7;
                                                  v351 = v337 + 2;
                                                  do
                                                  {
                                                    v352 = *(v351 - 1) | (*(v351 - 2) << 8);
                                                    v353 = v351[2] << 8;
                                                    v354 = *v351;
                                                    v351 += 8;
                                                    v355 = *(v351 - 7) | ((v354 | (v352 << 8)) << 8);
                                                    v356 = v355 ^ v344;
                                                    v357 = *(v351 - 3) | ((*(v351 - 4) | ((*(v351 - 5) | v353) << 8)) << 8);
                                                    v358 = v356 ^ v357 ^ v348 ^ 0xA1FA10AF;
                                                    v359 = (__ROL4__(v358, 10) + 3869 * __ROL4__(v358 + 1510006862, 5)) ^ v356;
                                                    v360 = (42495 * __ROR4__(v359 + 67440413, 9) - __ROL4__(v359, 2)) ^ v358;
                                                    v361 = (8114 * (v360 - 3869) - (v360 >> 13)) ^ v359;
                                                    v362 = (1029 * __ROL4__(v361 ^ 0xA5FF, 6) - __ROL4__(v361, 2)) ^ v360;
                                                    v363 = (67440413 - (v362 ^ 0xA5FF1FB2)) ^ v361;
                                                    v364 = (42495 * (v363 ^ 0xF1D)) ^ __ROR4__(v363, 6) ^ v362;
                                                    v365 = (__ROL4__(v364, 2) + 8114 * __ROR4__(v364 + 67440413, 15)) ^ v363;
                                                    v366 = (1029 * __ROR4__(v365 + 1510006862, 14) - __ROL4__(v365, 8)) ^ v364;
                                                    v367 = __ROR4__(v366, 10) ^ (3869 * __ROR4__(v366 ^ 0xA5FF1FB2, 12)) ^ v365;
                                                    v368 = (v367 >> 10) ^ (42495 * (v367 ^ 0x405)) ^ v366;
                                                    v369 = (1029 * (__ROR4__(~v368, 5) + 8114)) ^ v367;
                                                    v370 = v369 ^ v368 ^ 0xA1FA10AF;
                                                    v371 = (__ROR4__(v370, 16) + 3869 * __ROL4__(v370 - 1510006862, 13)) ^ v369;
                                                    v372 = (42495 * __ROR4__(v371 - 67440413, 6) - __ROR4__(v371, 4)) ^ v370;
                                                    v373 = (8114 * __ROR4__(67440413 - v372, 8) - __ROR4__(v372, 10)) ^ v371;
                                                    v374 = (1029 * (v373 ^ 0x1FB2) + __ROR4__(v373, 11)) ^ v372;
                                                    v375 = v373 ^ (v374 - 3869) ^ 0xA5FF1FB2;
                                                    v376 = (42495 * (v373 ^ (v374 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v375, 7) ^ v374;
                                                    v377 = ((v376 >> 5) + 8114 * (v376 ^ 0xA5FF)) ^ v375;
                                                    v378 = (1029 * (v377 ^ 0xF1D) - __ROR4__(v377, 11)) ^ v376;
                                                    v379 = (__ROL4__(v378, 2) + 3869 * __ROR4__(v378 + 1510006862, 9)) ^ v377;
                                                    v380 = (v379 >> 14) ^ (42495 * (v379 ^ 0xF1D)) ^ v378;
                                                    v780 = (unsigned int)v170 ^ v380;
                                                    LODWORD(v170) = v357;
                                                    v381 = (unsigned int)v335 ^ (8114 * __ROL4__(v380 ^ 0x4050F1D, 5)
                                                                               - (v380 >> 2));
                                                    v335 = (void *)v355;
                                                    v784 = v381 ^ v379;
                                                    *(v350 - 4) = v381 ^ v379;
                                                    v784 = __ROR4__(v784, 8);
                                                    *v350 = v780;
                                                    v350 += 8;
                                                    v780 = __ROR4__(v780, 8);
                                                    *(v350 - 13) = v784;
                                                    v784 = __ROR4__(v784, 8);
                                                    *(v350 - 9) = v780;
                                                    v780 = __ROR4__(v780, 8);
                                                    *(v350 - 14) = v784;
                                                    v784 = __ROR4__(v784, 8);
                                                    *(v350 - 10) = v780;
                                                    v780 = __ROR4__(v780, 8);
                                                    *(v350 - 15) = v784;
                                                    *(v350 - 11) = v780;
                                                    v344 = __ROR4__(v784, 8);
                                                    v348 = __ROR4__(v780, 8);
                                                    v784 = v344;
                                                    v780 = v348;
                                                    --v349;
                                                  }
                                                  while ( v349 );
                                                  v333 = v775;
                                                  LOBYTE(v335) = 0;
                                                  v336 = (DirectUI *)v774;
                                                }
                                                for ( j = 0LL; j < v333; ++j )
                                                  LOBYTE(v335) = *((_BYTE *)v336 + j) ^ (unsigned __int8)v335;
                                                if ( (unsigned __int8)v335 == *(_QWORD *)((char *)v792 + v333) )
                                                {
                                                  v383 = v336;
                                                  v879 = v333;
                                                  v827 = v336;
                                                  v336 = 0LL;
                                                  v384 = 0;
                                                }
                                                else
                                                {
                                                  v383 = v827;
                                                  v384 = -1073425151;
                                                }
                                                if ( v336 )
                                                {
                                                  DirectUI::HFree(v336, v335);
                                                  v383 = v827;
                                                }
                                                if ( v384 >= 0 )
                                                {
                                                  v790 = v383;
                                                  v383 = 0LL;
                                                  v827 = 0LL;
                                                  v805 = v879;
                                                  goto LABEL_491;
                                                }
LABEL_490:
                                                v331 = -1073741823;
LABEL_491:
                                                if ( v383 )
                                                {
                                                  v385 = GetProcessHeap();
                                                  HeapFree(v385, 0, v383);
                                                  v827 = 0LL;
                                                }
LABEL_493:
                                                v11 = v331 | 0x10000000;
                                                if ( v11 < 0 )
                                                  goto LABEL_528;
                                                LODWORD(dwBytes) = 0;
                                                v775 = (size_t)v790;
                                                if ( v805 >= 4 )
                                                {
                                                  v386 = *(_DWORD *)v790;
                                                  v388 = RtlULongLongAdd((unsigned __int64)v790, 4LL, &v775);
                                                  if ( v388 < 0 )
                                                    goto LABEL_527;
                                                  v388 = RtlUIntAdd(0, v387, &dwBytes);
                                                  if ( v388 < 0 )
                                                    goto LABEL_527;
                                                  if ( v805 - (unsigned int)dwBytes >= v390 )
                                                  {
                                                    v391 = *(unsigned int *)v775;
                                                    v388 = RtlULongLongAdd(v775, v389, &v775);
                                                    if ( v388 < 0 )
                                                      goto LABEL_527;
                                                    v388 = RtlUIntAdd(dwBytes, v392, &dwBytes);
                                                    if ( v388 < 0 )
                                                      goto LABEL_527;
                                                    if ( v805 - (unsigned int)dwBytes >= (unsigned int)v391 )
                                                    {
                                                      v388 = RtlUIntAdd(dwBytes, v391, &dwBytes);
                                                      if ( v388 < 0 )
                                                        goto LABEL_527;
                                                      v395 = (const void *)v775;
                                                      if ( v393 + (unsigned __int64)v805 >= v775 + v391
                                                        && v805 + v393 - v775 - v391 < 8 )
                                                      {
                                                        v396 = v394;
                                                        v388 = v394;
                                                        v397 = v394;
                                                        if ( !v775 )
                                                          goto LABEL_516;
                                                        v388 = RtlULongLongAdd(v775, (unsigned int)v391, &v775);
                                                        if ( v388 < 0 )
                                                          goto LABEL_524;
                                                        v399 = v775;
                                                        if ( (unsigned __int64)v395 < v775 )
                                                        {
                                                          do
                                                          {
                                                            v388 = RtlULongLongAdd((unsigned __int64)v398, 4LL, &v775);
                                                            if ( v388 < 0 )
                                                              goto LABEL_524;
                                                            if ( v775 > v401 )
                                                              goto LABEL_519;
                                                            v402 = RtlUIntAdd(4u, *v400, &v771);
                                                            v388 = v402;
                                                            if ( v402 >= 0 )
                                                              v404 = (unsigned int)v771;
                                                            v860 = v404;
                                                            if ( v402 < 0 )
                                                              goto LABEL_527;
                                                            v388 = RtlULongLongAdd(v403, v404, &v774);
                                                            if ( v388 < 0 )
                                                              goto LABEL_524;
                                                            v398 = v774;
                                                            if ( (unsigned __int64)v774 > v399 )
                                                              goto LABEL_519;
                                                            ++v397;
                                                          }
                                                          while ( (unsigned __int64)v774 < v399 );
                                                        }
                                                        if ( v398 == (void *)v399 )
                                                        {
LABEL_516:
                                                          if ( (_DWORD)v391 )
                                                          {
                                                            v405 = GetProcessHeap();
                                                            v396 = (unsigned __int64)HeapAlloc(v405, 8u, v391);
                                                            if ( !v396 )
                                                            {
                                                              v388 = -1073741801;
                                                              goto LABEL_524;
                                                            }
                                                            v388 = 0;
                                                          }
                                                          if ( v395 )
                                                            memcpy_0((void *)v396, v395, v391);
                                                          *((_QWORD *)&v803 + 1) = v396;
                                                          *(_QWORD *)&v803 = __PAIR64__(v391, v397);
LABEL_524:
                                                          if ( v388 < 0 || v386 == (_DWORD)v803 )
                                                            goto LABEL_527;
                                                          goto LABEL_526;
                                                        }
LABEL_519:
                                                        v388 = -1073741811;
LABEL_527:
                                                        v11 = v388 | 0x10000000;
                                                        goto LABEL_528;
                                                      }
                                                    }
                                                  }
                                                }
LABEL_526:
                                                v388 = -1073741762;
                                                goto LABEL_527;
                                              }
                                              v348 = v345 >> (8 * (4 - v347)) << (8 * (4 - v347));
                                            }
                                            else
                                            {
                                              LODWORD(dwBytes) = 0;
                                              LODWORD(v170) = -1;
                                              v348 = 0;
                                              v784 = 0;
                                              v344 = 0;
                                            }
                                            v780 = v348;
                                            goto LABEL_476;
                                          }
                                          v297 = 0;
                                          if ( v170 )
                                          {
                                            *(_DWORD *)v308 = v298;
                                            v309 = GetProcessHeap();
                                            v310 = HeapAlloc(v309, 8u, v298);
                                            if ( !v310 )
                                            {
                                              v297 = -1073741801;
                                              LODWORD(v170) = 0;
                                              goto LABEL_432;
                                            }
                                            v308[1] = v310;
                                            memcpy_0(v310, v170, v298);
                                            LODWORD(v170) = 0;
                                          }
                                          else
                                          {
                                            *(_DWORD *)v308 = 0;
                                            v308[1] = 0LL;
                                          }
                                          v311 = v774;
                                          if ( v774 )
                                          {
                                            *((_DWORD *)v308 + 4) = v300;
                                            v312 = GetProcessHeap();
                                            v313 = HeapAlloc(v312, 8u, v300);
                                            if ( !v313 )
                                            {
LABEL_424:
                                              v297 = -1073741801;
                                              goto LABEL_432;
                                            }
                                            v308[3] = v313;
                                            v297 = 0;
                                            memcpy_0(v313, v311, v300);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v308 + 4) = 0;
                                            v308[3] = 0LL;
                                          }
                                          v314 = v792;
                                          if ( v792 )
                                          {
                                            *((_DWORD *)v308 + 8) = v305;
                                            v315 = GetProcessHeap();
                                            v316 = HeapAlloc(v315, 8u, v305);
                                            if ( !v316 )
                                              goto LABEL_424;
                                            v308[5] = v316;
                                            v297 = 0;
                                            memcpy_0(v316, v314, v305);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v308 + 8) = 0;
                                            v308[5] = 0LL;
                                          }
                                          v296 = v308;
                                          v308 = 0LL;
LABEL_432:
                                          if ( v308 )
                                          {
                                            v317 = (void *)v308[1];
                                            if ( v317 )
                                            {
                                              v318 = GetProcessHeap();
                                              HeapFree(v318, 0, v317);
                                              v308[1] = 0LL;
                                            }
                                            v319 = (void *)v308[3];
                                            if ( v319 )
                                            {
                                              v320 = GetProcessHeap();
                                              HeapFree(v320, 0, v319);
                                              v308[3] = 0LL;
                                            }
                                            v321 = (void *)v308[5];
                                            if ( v321 )
                                            {
                                              v322 = GetProcessHeap();
                                              HeapFree(v322, 0, v321);
                                              v308[5] = 0LL;
                                            }
                                            v323 = GetProcessHeap();
                                            HeapFree(v323, 0, v308);
                                          }
                                          goto LABEL_440;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
LABEL_528:
                              v406 = (void *)pcchLength;
                              v2 = 0LL;
                              if ( pcchLength )
                              {
                                v407 = GetProcessHeap();
                                HeapFree(v407, 0, v406);
                              }
                              v408 = v844;
                              if ( v844 )
                              {
                                v409 = (void *)*((_QWORD *)v844 + 1);
                                if ( v409 )
                                {
                                  v410 = GetProcessHeap();
                                  HeapFree(v410, 0, v409);
                                  v408[1] = 0LL;
                                }
                                v411 = (void *)v408[3];
                                if ( v411 )
                                {
                                  v412 = GetProcessHeap();
                                  HeapFree(v412, 0, v411);
                                  v408[3] = 0LL;
                                }
                                v413 = (void *)v408[5];
                                if ( v413 )
                                {
                                  v414 = GetProcessHeap();
                                  HeapFree(v414, 0, v413);
                                  v408[5] = 0LL;
                                }
                                v415 = GetProcessHeap();
                                HeapFree(v415, 0, v408);
                                v844 = 0LL;
                              }
                              v416 = v824;
                              if ( v824 )
                              {
                                v417 = GetProcessHeap();
                                HeapFree(v417, 0, v416);
                              }
                              v418 = v802;
                              if ( v802 )
                              {
                                v419 = GetProcessHeap();
                                HeapFree(v419, 0, v418);
                              }
                              v420 = v826;
                              if ( v826 )
                              {
                                v421 = (void *)*((_QWORD *)v826 + 1);
                                if ( v421 )
                                {
                                  v422 = GetProcessHeap();
                                  HeapFree(v422, 0, v421);
                                  v420[1] = 0LL;
                                }
                                v423 = (void *)v420[3];
                                if ( v423 )
                                {
                                  v424 = GetProcessHeap();
                                  HeapFree(v424, 0, v423);
                                  v420[3] = 0LL;
                                }
                                v425 = (void *)v420[5];
                                if ( v425 )
                                {
                                  v426 = GetProcessHeap();
                                  HeapFree(v426, 0, v425);
                                  v420[5] = 0LL;
                                }
                                v427 = GetProcessHeap();
                                HeapFree(v427, 0, v420);
                              }
                              v428 = v790;
                              if ( v790 )
                              {
                                v429 = GetProcessHeap();
                                HeapFree(v429, 0, v428);
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              if ( !(_DWORD)v803 )
                              {
LABEL_554:
                                v11 = -1073425151;
LABEL_555:
                                v18 = k;
                                goto LABEL_106;
                              }
                              if ( *((_QWORD *)&v803 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v803 + 1);
                                v11 = RtlULongLongAdd(*((unsigned __int64 *)&v803 + 1), 4LL, &pcchLength);
                                if ( v11 < 0 )
                                {
                                  v430 = v849;
                                  v431 = v890;
                                }
                                else
                                {
                                  v431 = (int *)pcchLength;
                                  v849 = v430;
                                  if ( !v430 )
                                    v431 = 0LL;
                                  v890 = v431;
                                }
                                if ( v11 < 0 )
                                  goto LABEL_555;
                                if ( v430 != 4 )
                                  goto LABEL_565;
                                v809 = *v431;
                              }
                              else
                              {
                                v11 = -1073741811;
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              v11 = v809;
                              if ( v809 == -805306333 )
                                v11 = -2147024774;
                              v809 = v11;
                              if ( v11 != -2147024774 && v11 < 0 )
                                goto LABEL_555;
                              if ( (_DWORD)v803 != 6 )
                                goto LABEL_554;
                              if ( *((_QWORD *)&v803 + 1) )
                              {
                                v432 = (void *)*((_QWORD *)&v803 + 1);
                                v774 = (void *)*((_QWORD *)&v803 + 1);
                                do
                                {
                                  v11 = RtlULongLongAdd((unsigned __int64)v432, 4LL, &v774);
                                  if ( v11 < 0 )
                                    goto LABEL_583;
                                  v11 = RtlULongLongAdd((unsigned __int64)v774, v433, &v774);
                                  if ( v11 < 0 )
                                    goto LABEL_583;
                                  v432 = v774;
                                }
                                while ( v434 == -1 );
                                v11 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
                                if ( v11 < 0 )
                                {
LABEL_583:
                                  v435 = v865;
                                  v436 = v903;
                                  goto LABEL_584;
                                }
                                v436 = v774;
                                v865 = v435;
                                if ( !v435 )
                                  v436 = 0LL;
                                v903 = v436;
LABEL_584:
                                if ( v11 < 0 )
                                  goto LABEL_555;
                                if ( v435 != 8 )
                                  goto LABEL_565;
                                v896 = *v436;
                              }
                              else
                              {
                                v11 = -1073741811;
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              if ( *((_QWORD *)&v803 + 1) )
                              {
                                v437 = (void *)*((_QWORD *)&v803 + 1);
                                v774 = (void *)*((_QWORD *)&v803 + 1);
                                do
                                {
                                  v11 = RtlULongLongAdd((unsigned __int64)v437, 4LL, &v774);
                                  if ( v11 < 0 )
                                    goto LABEL_598;
                                  v11 = RtlULongLongAdd((unsigned __int64)v774, v438, &v774);
                                  if ( v11 < 0 )
                                    goto LABEL_598;
                                  v437 = v774;
                                }
                                while ( (unsigned int)(v439 + 1) < 2 );
                                v11 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
                                if ( v11 < 0 )
                                {
LABEL_598:
                                  v440 = v851;
                                  v441 = v892;
                                  goto LABEL_599;
                                }
                                v441 = v774;
                                v851 = v440;
                                if ( !v440 )
                                  v441 = 0LL;
                                v892 = v441;
LABEL_599:
                                if ( v11 < 0 )
                                  goto LABEL_555;
                                if ( v440 != 4 )
                                  goto LABEL_565;
                                v861 = *v441;
                              }
                              else
                              {
                                v11 = -1073741811;
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              if ( !*((_QWORD *)&v803 + 1) )
                              {
                                v11 = -1073741811;
                                goto LABEL_555;
                              }
                              v442 = (void *)*((_QWORD *)&v803 + 1);
                              v774 = (void *)*((_QWORD *)&v803 + 1);
                              while ( 1 )
                              {
                                v11 = RtlULongLongAdd((unsigned __int64)v442, 4LL, &v774);
                                if ( v11 < 0 )
                                  break;
                                v11 = RtlULongLongAdd((unsigned __int64)v774, v443, &v774);
                                if ( v11 < 0 )
                                  break;
                                v442 = v774;
                                if ( (unsigned int)(v444 + 1) >= 3 )
                                {
                                  v11 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
                                  if ( v11 >= 0 )
                                  {
                                    v446 = v774;
                                    v859 = v445;
                                    if ( !v445 )
                                      v446 = 0LL;
                                    v910 = v446;
                                  }
                                  break;
                                }
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              v447 = (unsigned int *)*((_QWORD *)&v803 + 1);
                              v774 = (void *)*((_QWORD *)&v803 + 1);
                              do
                              {
                                v448 = *v447;
                                v11 = RtlULongLongAdd((unsigned __int64)v447, 4LL, &v774);
                                if ( v11 < 0 )
                                  goto LABEL_622;
                                v11 = RtlULongLongAdd((unsigned __int64)v774, v448, &v774);
                                if ( v11 < 0 )
                                  goto LABEL_622;
                                v447 = (unsigned int *)v774;
                              }
                              while ( (unsigned int)(v449 + 1) < 4 );
                              v11 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
                              if ( v11 < 0 )
                              {
LABEL_622:
                                v450 = v853;
                                v451 = v894;
                                goto LABEL_623;
                              }
                              v451 = (unsigned int *)v774;
                              v853 = v450;
                              if ( !v450 )
                                v451 = 0LL;
                              v894 = v451;
LABEL_623:
                              if ( v11 < 0 )
                              {
                                v452 = v863;
                              }
                              else
                              {
                                if ( v450 != 4 )
                                  goto LABEL_565;
                                v452 = *v451;
                                v863 = *v451;
                              }
                              if ( v11 < 0 )
                                goto LABEL_555;
                              v453 = (unsigned int *)*((_QWORD *)&v803 + 1);
                              v774 = (void *)*((_QWORD *)&v803 + 1);
                              do
                              {
                                v454 = *v453;
                                v11 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &v774);
                                if ( v11 < 0 )
                                  goto LABEL_636;
                                v11 = RtlULongLongAdd((unsigned __int64)v774, v454, &v774);
                                if ( v11 < 0 )
                                  goto LABEL_636;
                                v453 = (unsigned int *)v774;
                              }
                              while ( (unsigned int)(v457 + 1) < 5 );
                              v11 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v774);
                              if ( v11 < 0 )
                              {
LABEL_636:
                                v458 = v855;
                                v459 = v905;
                                goto LABEL_637;
                              }
                              v459 = v774;
                              v855 = v458;
                              if ( !v458 )
                                v459 = 0LL;
                              v905 = v459;
LABEL_637:
                              if ( v11 < 0 )
                              {
                                v460 = v834;
                                goto LABEL_641;
                              }
                              if ( v458 == 4 )
                              {
                                v460 = *v459;
                                v834 = *v459;
LABEL_641:
                                if ( v11 < 0 )
                                  goto LABEL_555;
                                if ( v870 == v896 )
                                {
                                  v807 = v861;
                                  v835 = v452;
                                  v818 = v460;
                                  if ( v452 > 4 || v455 > 4 )
                                  {
                                    v11 = -2147024774;
                                  }
                                  else
                                  {
                                    memcpy_0(v871, v456, v455);
                                    if ( v809 )
                                      v11 = v809;
                                  }
                                  goto LABEL_555;
                                }
                                goto LABEL_554;
                              }
LABEL_565:
                              v11 = -1073741789;
                              goto LABEL_555;
                            }
                            v146 = (int *)*((_QWORD *)&v777 + 1);
                            v775 = *((_QWORD *)&v777 + 1);
                            if ( (_DWORD)v777 )
                            {
                              do
                              {
                                v147 = RtlUIntAdd(v74, *v146, &v771);
                                v11 = v147;
                                if ( v147 >= 0 )
                                  v149 = (unsigned int)v771;
                                v812 = v149;
                                if ( v147 < 0 )
                                  goto LABEL_216;
                                v11 = RtlULongLongAdd(v148, v149, &v775);
                                if ( v11 < 0 )
                                  goto LABEL_216;
                                v146 = (int *)v775;
                              }
                              while ( v150 + 1 < (unsigned int)v777 );
                            }
                            v11 = RtlULongLongAdd((unsigned __int64)v146, v74, &v789);
                            if ( v11 < 0 )
                              goto LABEL_216;
                            if ( (unsigned __int64)(v151 + 2) <= *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
                            {
                              v152 = v789;
                              *v151 = v74;
                              *v152 = v836;
                              LODWORD(v777) = v777 + 1;
                              goto LABEL_216;
                            }
LABEL_195:
                            v11 = -1073741789;
                            goto LABEL_106;
                          }
                        }
                      }
                    }
                    else
                    {
                      v11 = -1073741811;
                    }
                    if ( v11 < 0 )
                      goto LABEL_106;
                    goto LABEL_199;
                  }
LABEL_106:
                  v17 = v772;
                  goto LABEL_107;
                }
LABEL_151:
                v11 = RtlULongLongAdd((unsigned __int64)v117, v74, &v789);
                if ( v11 < 0 )
                  goto LABEL_155;
                if ( (unsigned __int64)(v122 + 3) <= *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
                {
                  v123 = v789;
                  *v122 = 8;
                  *v123 = v875;
                  LODWORD(v777) = v777 + 1;
                  goto LABEL_155;
                }
LABEL_105:
                v11 = -1073741789;
                goto LABEL_106;
              }
            }
LABEL_137:
            if ( v11 < 0 )
              goto LABEL_106;
            goto LABEL_138;
          }
          v76 = (int *)*((_QWORD *)&v777 + 1);
          v775 = *((_QWORD *)&v777 + 1);
          if ( (_DWORD)v777 )
          {
            while ( 1 )
            {
              v77 = RtlUIntAdd(4u, *v76, &v771);
              v11 = v77;
              if ( v77 >= 0 )
                v80 = (unsigned int)v771;
              v815 = v80;
              if ( v77 < 0 )
                break;
              v11 = RtlULongLongAdd(v79, v80, &v775);
              if ( v11 < 0 )
                goto LABEL_133;
              v76 = (int *)v775;
              if ( v81 + 1 >= (unsigned int)v777 )
                goto LABEL_103;
            }
            v74 = v78;
            goto LABEL_137;
          }
LABEL_103:
          v11 = RtlULongLongAdd((unsigned __int64)v76, 4LL, &v789);
          if ( v11 < 0 )
          {
            v74 = v62;
            goto LABEL_137;
          }
          if ( (unsigned __int64)v82 + v25 + 4 > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
            goto LABEL_105;
          v115 = v789;
          *v82 = v25;
          memcpy_0(v115, v24, v25);
          LODWORD(v777) = v777 + 1;
        }
        else
        {
          v11 = -1073741811;
        }
LABEL_133:
        v74 = 4LL;
        goto LABEL_137;
      }
      v67 = (int *)*((_QWORD *)&v777 + 1);
      v775 = *((_QWORD *)&v777 + 1);
      if ( (_DWORD)v777 )
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4u, *v67, &v771);
          v11 = v68;
          if ( v68 >= 0 )
            v70 = (unsigned int)v771;
          v822 = v70;
          if ( v68 < 0 )
            break;
          v11 = RtlULongLongAdd(v69, v70, &v775);
          if ( v11 < 0 )
            break;
          v67 = (int *)v775;
          if ( v71 + 1 >= (unsigned int)v777 )
            goto LABEL_84;
        }
      }
      else
      {
LABEL_84:
        v11 = RtlULongLongAdd((unsigned __int64)v67, 4LL, &v789);
        if ( v11 >= 0 )
        {
          if ( (unsigned __int64)v72 + v21 + 4 > *((_QWORD *)&v777 + 1) + (unsigned __int64)DWORD1(v777) )
            goto LABEL_67;
          v73 = v789;
          *v72 = v21;
          memcpy_0(v73, v2, v21);
          LODWORD(v777) = v777 + 1;
        }
      }
    }
    else
    {
      v11 = -1073741811;
    }
    v2 = 0LL;
    goto LABEL_89;
  }
LABEL_107:
  v83 = (void *)*((_QWORD *)&v777 + 1);
  *(_QWORD *)&v777 = 0LL;
  if ( *((_QWORD *)&v777 + 1) )
  {
    v84 = GetProcessHeap();
    HeapFree(v84, 0, v83);
    *((_QWORD *)&v777 + 1) = v2;
  }
  v85 = (void *)*((_QWORD *)&v803 + 1);
  *(_QWORD *)&v803 = 0LL;
  if ( *((_QWORD *)&v803 + 1) )
  {
    v86 = GetProcessHeap();
    HeapFree(v86, 0, v85);
    *((_QWORD *)&v803 + 1) = v2;
  }
  if ( v17 )
  {
    v87 = GetProcessHeap();
    HeapFree(v87, 0, v17);
  }
  if ( v18 )
  {
    v88 = GetProcessHeap();
    HeapFree(v88, 0, v18);
  }
  if ( v11 >= 0 )
  {
    if ( v818 == (_DWORD)v2 )
    {
LABEL_1035:
      v765 = v807;
      v1 = v873;
      v906 = v835;
      v846 = (int *)v871;
      v801 = v2;
      goto LABEL_1038;
    }
    LODWORD(v787) = (_DWORD)v2;
    *(_QWORD *)((char *)&v787 + 4) = 0LL;
    v89 = v2;
    HIDWORD(v787) = 0;
    v90 = v2;
    *(_QWORD *)((char *)&v829 + 4) = 0LL;
    HIDWORD(v829) = 0;
    LODWORD(v829) = (_DWORD)v2;
    v819 = (int)v2;
    v899 = &unk_180713620;
    v878 = 160LL;
    v91 = GetProcessHeap();
    v92 = HeapAlloc(v91, 8u, 0xA0uLL);
    v93 = v92;
    if ( !v92 )
      goto LABEL_1026;
    memcpy_0(v92, v899, v878);
    v94 = (unsigned int)v878;
    v89 = v93;
    v772 = v93;
    v898 = &unk_1807136C0;
    v872 = 8LL;
    v95 = GetProcessHeap();
    v96 = HeapAlloc(v95, 8u, 8uLL);
    v97 = v96;
    if ( !v96 )
      goto LABEL_1026;
    memcpy_0(v96, v898, v872);
    v98 = v872;
    v90 = v97;
    v774 = v97;
    v881 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v771) < 0 )
      goto LABEL_1025;
    v820 = (int)v771;
    if ( (int)RtlUIntAdd(0, (int)v771, &dwBytes) < 0 )
      goto LABEL_1025;
    if ( (int)RtlUIntAdd(v99, v94, &v771) < 0 )
      goto LABEL_1025;
    v820 = (int)v771;
    v100 = RtlUIntAdd(dwBytes, (int)v771, &dwBytes);
    if ( (v102 | v100) < 0 )
      goto LABEL_1025;
    if ( (int)RtlUIntAdd(v101, v98, &v771) < 0 )
      goto LABEL_1025;
    v820 = (int)v771;
    v103 = RtlUIntAdd(dwBytes, (int)v771, &dwBytes);
    if ( (v105 | v103) < 0 )
      goto LABEL_1025;
    if ( (int)RtlUIntAdd(v104, 8, &v771) < 0 )
      goto LABEL_1025;
    v820 = (int)v771;
    v106 = RtlUIntAdd(dwBytes, (int)v771, &dwBytes);
    if ( (v107 | v106) < 0 )
      goto LABEL_1025;
    DWORD1(v787) = dwBytes;
    v108 = dwBytes;
    v109 = GetProcessHeap();
    v110 = HeapAlloc(v109, 8u, v108);
    v111 = 0LL;
    if ( !v110 )
      goto LABEL_1025;
    *((_QWORD *)&v787 + 1) = v110;
    LODWORD(v787) = 0;
    v838 = 4;
    if ( &v838 )
    {
      v112 = RtlULongLongAdd((unsigned __int64)v110, 4LL, &v789);
      if ( v112 < 0 || v113 + 2 > (_DWORD *)((char *)v113 + DWORD1(v787)) )
        goto LABEL_1025;
      v114 = v789;
      *v113 = 4;
      *v114 = v838;
      LODWORD(v787) = v787 + 1;
    }
    else
    {
      v112 = -1073741811;
    }
    if ( v112 < 0 )
      goto LABEL_1025;
    if ( (_DWORD)v94 )
    {
      if ( *((_QWORD *)&v787 + 1) == v111 )
      {
        if ( (int)RtlUIntAdd(4u, v94, &v771) < 0 )
          goto LABEL_1025;
        v847 = (int)v771;
        if ( (int)RtlUIntAdd(DWORD1(v787), (int)v771, (_DWORD *)&v787 + 1) < 0 )
          goto LABEL_1025;
        LODWORD(v787) = v787 + 1;
        goto LABEL_665;
      }
      v461 = (int *)*((_QWORD *)&v787 + 1);
      v790 = (LPVOID)*((_QWORD *)&v787 + 1);
      if ( (unsigned int)v787 > (unsigned int)v111 )
      {
        while ( (int)RtlUIntAdd(4u, *v461, &v771) >= 0 )
        {
          v847 = (int)v771;
          if ( (int)RtlULongLongAdd(v462, (unsigned int)v771, &v790) < 0 )
            break;
          v461 = (int *)v790;
          if ( v463 + 1 >= (unsigned int)v787 )
            goto LABEL_660;
        }
        goto LABEL_1025;
      }
LABEL_660:
      v464 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &v789);
      if ( v464 < 0 || (unsigned __int64)v465 + v94 + 4 > *((_QWORD *)&v787 + 1) + (unsigned __int64)DWORD1(v787) )
        goto LABEL_1025;
      v466 = v789;
      *v465 = v94;
      memcpy_0(v466, v93, v94);
      LODWORD(v787) = v787 + 1;
      v111 = 0LL;
    }
    else
    {
      v464 = -1073741811;
    }
    if ( v464 < 0 )
      goto LABEL_1025;
LABEL_665:
    if ( v98 )
    {
      if ( *((_QWORD *)&v787 + 1) == v111 )
      {
        if ( (int)RtlUIntAdd(4u, v98, &v771) < 0 )
          goto LABEL_1025;
        v850 = (int)v771;
        if ( (int)RtlUIntAdd(DWORD1(v787), (int)v771, (_DWORD *)&v787 + 1) < 0 )
          goto LABEL_1025;
        LODWORD(v787) = v787 + 1;
LABEL_679:
        v876 = v881;
        if ( !&v876 )
        {
          v476 = -1073741811;
LABEL_692:
          if ( v476 >= 0 )
            goto LABEL_693;
          goto LABEL_1025;
        }
        if ( *((_QWORD *)&v787 + 1) == v111 )
        {
          if ( (int)RtlUIntAdd(4u, 8, &v771) >= 0 )
          {
            v852 = (int)v771;
            if ( (int)RtlUIntAdd(DWORD1(v787), (int)v771, (_DWORD *)&v787 + 1) >= 0 )
            {
              LODWORD(v787) = v787 + 1;
LABEL_693:
              if ( (int)RtlUIntAdd(4u, 4, &v771) >= 0 )
              {
                v854 = (int)v771;
                if ( (int)RtlUIntAdd(v479, 8, &v792) >= 0 )
                {
                  v854 = (int)v792;
                  if ( (int)RtlUIntAdd(v480, (int)v792, &v771) >= 0 )
                  {
                    v482 = (size_t)v481;
                    v483 = (unsigned int)v481;
                    v775 = (size_t)v481;
                    v484 = (int)v481;
                    v843 = v481;
                    v485 = v481;
                    v790 = v481;
                    LODWORD(v792) = (_DWORD)v481;
                    v802 = v481;
                    v793 = (unsigned int)v481;
                    v826 = v481;
                    v824 = v481;
                    v804 = (unsigned int)v481;
                    v868 = __rdtsc();
                    v798 = 8;
                    v486 = RtlUIntAdd(8u, SDWORD1(v787), &v798);
                    if ( v486 >= 0 )
                    {
                      v488 = (v798 + 7) & 0xFFFFFFF8;
                      if ( v488 >= v798 )
                      {
                        v798 = (v798 + 7) & 0xFFFFFFF8;
                        v489 = v488;
                        v490 = GetProcessHeap();
                        v491 = (char *)HeapAlloc(v490, 8u, v489);
                        v487 = 0LL;
                        v492 = v491;
                        if ( v491 )
                        {
                          k = v491;
                          *(_DWORD *)v491 = v787;
                          v486 = RtlULongLongAdd((unsigned __int64)v491, 4LL, &k);
                          if ( v486 >= 0 )
                          {
                            v494 = k;
                            *(_DWORD *)k = DWORD1(v787);
                            v486 = RtlULongLongAdd((unsigned __int64)v494, v493, &k);
                            if ( v486 >= 0 )
                            {
                              *(_QWORD *)&v492[v798 - 8] = v868;
                              memcpy_0(k, *((const void **)&v787 + 1), DWORD1(v787));
                              v483 = v798;
                              v487 = 0LL;
                              v775 = (size_t)v492;
                              v492 = 0LL;
                            }
                          }
                          if ( v492 )
                          {
                            v495 = GetProcessHeap();
                            HeapFree(v495, 0, v492);
                            v487 = 0LL;
                          }
                          v482 = v775;
                        }
                        else
                        {
                          v486 = -1073741801;
                          v482 = (size_t)v485;
                        }
                      }
                      else
                      {
                        v486 = -1073741675;
                      }
                    }
                    v496 = v486 | 0x10000000;
                    if ( v496 < 0 )
                      goto LABEL_981;
                    v885 = v487;
                    v497 = v487;
                    v887 = (__int64)v487;
                    v889 = v487;
                    v891 = (__int64)v487;
                    v856 = v487;
                    v883 = (char *)v487;
                    pcchLength = (size_t)v487;
                    if ( v482 )
                    {
                      v801 = (char *)v483;
                      if ( v483 && (v500 = DirectUI::HAlloc((DirectUI *)(v483 + 8)), k = v500, (v501 = v500) != 0LL) )
                      {
                        v502 = 0;
                        v503 = 0LL;
                        v778 = 0;
                        do
                        {
                          v502 ^= *(_BYTE *)(v503 + v482);
                          ++v503;
                        }
                        while ( v503 < v483 );
                        v778 = v502;
                        v504 = -1;
                        LODWORD(dwBytes) = 0;
                        v505 = (unsigned __int8 *)v482;
                        v782 = -1;
                        LODWORD(v810) = 0;
                        v506 = 0;
                        v507 = v500;
                        v785 = 0;
                        v508 = v483 & 7;
                        if ( (v483 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v509 = 0;
                          LODWORD(v810) = 0;
                          v510 = 0;
                          v511 = 56;
                          do
                          {
                            v512 = *v505;
                            if ( v506 >= 4 )
                              v509 |= v512 << v511;
                            else
                              v510 |= v512 << (v511 - 32);
                            ++v505;
                            ++v506;
                            v511 -= 8;
                          }
                          while ( v506 < v508 );
                          LODWORD(v810) = v510;
                          LODWORD(dwBytes) = v509;
                          v513 = v509 ^ 0x90DDC3B0;
                          v506 = v510 ^ 0xE0E72D5C;
                          v782 = v513;
                          v785 = v510 ^ 0xE0E72D5C;
                          v514 = 0;
                          if ( (v483 & 7) != 0 )
                          {
                            do
                            {
                              if ( v514 >= 4 )
                              {
                                v513 = __ROL4__(v513, 8);
                                *v507 = v513;
                              }
                              else
                              {
                                v506 = __ROL4__(v506, 8);
                                *v507 = v506;
                              }
                              ++v507;
                              ++v514;
                            }
                            while ( v514 < v508 );
                            v506 = v785;
                            v513 = v782;
                          }
                          v515 = v508 - 4;
                          if ( v508 - 4 <= 0 )
                          {
                            v782 = 0;
                            v504 = 0;
                            if ( v515 < 0 )
                            {
                              v506 = (unsigned int)v506 >> (-8 * v515) << (-8 * v515);
                              v785 = v506;
                            }
                          }
                          else
                          {
                            v504 = v513 >> (8 * (4 - v515)) << (8 * (4 - v515));
                            v782 = v504;
                          }
                        }
                        v516 = v483 >> 3;
                        if ( v483 >> 3 )
                        {
                          v517 = dwBytes;
                          v518 = v507 + 7;
                          v519 = (int)v810;
                          v520 = v505 + 2;
                          do
                          {
                            v521 = v520[1] | ((*v520 | ((*(v520 - 1) | (*(v520 - 2) << 8)) << 8)) << 8);
                            v522 = v520[5];
                            v523 = (v520[4] | ((v520[3] | (v520[2] << 8)) << 8)) << 8;
                            v520 += 8;
                            v524 = v522 | v523;
                            v525 = v524 ^ v504;
                            v526 = v521 ^ (__ROR4__(v525, 5) + 18333 * __ROL4__(-1972736996 - v525, 11)) ^ v506;
                            v527 = (47098 * (v526 ^ 0x479D)) ^ __ROR4__(v526, 1) ^ v525;
                            v528 = __ROR4__(v527, 1) ^ (27676 * __ROL4__(v527 ^ 0x8A6A, 2)) ^ v526;
                            v529 = (35434 * __ROL4__(v528 ^ 0xB7FA479D, 5) - (v528 >> 8)) ^ v527;
                            v530 = (v529 >> 1) ^ (18333 * (v529 ^ 0x8A6A)) ^ v528;
                            v531 = (v530 >> 2) ^ (47098 * __ROL4__(v530 - 18333, 5)) ^ v529;
                            v532 = (__ROL4__(v531, 14) + 27676 * __ROL4__(v531 ^ 0xB7FA, 1)) ^ v530;
                            v533 = v531 ^ (v532 - 35434) ^ 0xB7FA479D;
                            v534 = (47098 * (__ROR4__(v533, 8) - 18333)) ^ v532;
                            v535 = v534 ^ v533 ^ 0x3D902B81;
                            v536 = __ROR4__(v535, 9) ^ (27676 * __ROR4__(-1208334435 - v535, 4)) ^ v534;
                            v537 = ((v536 >> 13) + 35434 * __ROL4__(v536 ^ 0x479D, 6)) ^ v535;
                            v538 = (v537 >> 15) ^ (18333 * __ROL4__(v537 - 27676, 3)) ^ (v537 + 1972718663) ^ v536;
                            v539 = (47098 * (v538 - 27676) - (v538 >> 13)) ^ v537;
                            v540 = __ROR4__(v539, 11) ^ (27676 * __ROR4__(-1208334435 - v539, 9)) ^ v538;
                            v541 = (v540 + 1208299001) ^ v539;
                            v542 = (18333 * (v541 ^ 0xB7FA) - __ROR4__(v541, 7)) ^ v540;
                            v543 = (47098 * __ROL4__(v542 ^ 0x8A6A, 4) - __ROR4__(v542, 16)) ^ v541;
                            v544 = (__ROR4__(v543, 4) + 27676 * __ROR4__(-1208334435 - v543, 10)) ^ v542;
                            v545 = __ROR4__(v544, 9) ^ (35434 * __ROR4__(v544 + 1208334435, 4)) ^ v543;
                            v546 = (18333 * __ROL4__(v545 ^ 0x8A6A6C1C, 8) - __ROL4__(v545, 2)) ^ v544;
                            v547 = (47098 * __ROR4__(-1972736996 - v546, 11) - __ROR4__(v546, 12)) ^ v545;
                            v548 = (v547 >> 8) ^ (27676 * (v547 ^ 0xB7FA)) ^ v546;
                            v785 = v519 ^ v548;
                            v519 = v521;
                            v782 = v517 ^ v548 ^ v547 ^ 0x3D902B81;
                            v517 = v524;
                            *(v518 - 4) = v785;
                            v785 = __ROR4__(v785, 8);
                            *v518 = v782;
                            v518 += 8;
                            v782 = __ROR4__(v782, 8);
                            *(v518 - 13) = v785;
                            v785 = __ROR4__(v785, 8);
                            *(v518 - 9) = v782;
                            v782 = __ROR4__(v782, 8);
                            *(v518 - 14) = v785;
                            v785 = __ROR4__(v785, 8);
                            *(v518 - 10) = v782;
                            v782 = __ROR4__(v782, 8);
                            *(v518 - 15) = v785;
                            *(v518 - 11) = v782;
                            v506 = __ROR4__(v785, 8);
                            v504 = __ROR4__(v782, 8);
                            v785 = v506;
                            v782 = v504;
                            --v516;
                          }
                          while ( v516 );
                          v502 = v778;
                          v497 = (_QWORD *)pcchLength;
                          v483 = (unsigned __int64)v801;
                          v501 = (char *)k;
                        }
                        v549 = v483 + 8;
                        *(_QWORD *)&v501[v483] = v502;
                        v856 = v501;
                        v883 = (char *)(v483 + 8);
                        v885 = &qword_180713770;
                        v887 = 8LL;
                        v891 = 160LL;
                        v889 = (__int64 *)xmmword_1807136D0;
                        v550 = GetProcessHeap();
                        v551 = HeapAlloc(v550, 8u, 0x30uLL);
                        v552 = v551;
                        if ( v551 )
                        {
                          *v551 = v549;
                          v553 = GetProcessHeap();
                          v554 = HeapAlloc(v553, 8u, v549);
                          if ( v554
                            && (*((_QWORD *)v552 + 1) = v554,
                                memcpy_0(v554, v501, v549),
                                v552[4] = 160,
                                v555 = GetProcessHeap(),
                                (v556 = HeapAlloc(v555, 8u, 0xA0uLL)) != 0LL) )
                          {
                            *((_QWORD *)v552 + 3) = v556;
                            *v556 = xmmword_1807136D0[0];
                            v556[1] = xmmword_1807136D0[1];
                            v556[2] = xmmword_1807136D0[2];
                            v556[3] = xmmword_1807136D0[3];
                            v556[4] = xmmword_1807136D0[4];
                            v556[5] = xmmword_1807136D0[5];
                            v556[6] = xmmword_1807136D0[6];
                            v556[7] = xmmword_1807136D0[7];
                            v556[8] = xmmword_1807136D0[8];
                            v556[9] = xmmword_1807136D0[9];
                            v552[8] = 8;
                            v557 = GetProcessHeap();
                            v558 = HeapAlloc(v557, 8u, 8uLL);
                            v499 = 0LL;
                            if ( v558 )
                            {
                              *((_QWORD *)v552 + 5) = v558;
                              v497 = v552;
                              *v558 = qword_180713770;
                              v498 = 0;
                              v552 = 0LL;
                            }
                            else
                            {
                              v498 = -1073741801;
                            }
                          }
                          else
                          {
                            v498 = -1073741801;
                            v499 = 0LL;
                          }
                          if ( v552 )
                          {
                            v559 = (void *)*((_QWORD *)v552 + 1);
                            if ( v559 )
                            {
                              v560 = GetProcessHeap();
                              HeapFree(v560, 0, v559);
                              *((_QWORD *)v552 + 1) = 0LL;
                            }
                            v561 = (void *)*((_QWORD *)v552 + 3);
                            if ( v561 )
                            {
                              v562 = GetProcessHeap();
                              HeapFree(v562, 0, v561);
                              *((_QWORD *)v552 + 3) = 0LL;
                            }
                            v499 = (void *)*((_QWORD *)v552 + 5);
                            if ( v499 )
                            {
                              v563 = GetProcessHeap();
                              HeapFree(v563, 0, v499);
                              v499 = 0LL;
                              *((_QWORD *)v552 + 5) = 0LL;
                            }
                            v564 = GetProcessHeap();
                            HeapFree(v564, 0, v552);
                          }
                        }
                        else
                        {
                          v498 = -1073741801;
                          v499 = 0LL;
                        }
                        v484 = (int)v792;
                        if ( v498 >= 0 )
                        {
                          v843 = v497;
                          v497 = v499;
                        }
                      }
                      else
                      {
                        v498 = -1073741823;
                        v499 = 0LL;
                      }
                      v565 = v856;
                      if ( v856 )
                      {
                        v566 = GetProcessHeap();
                        HeapFree(v566, 0, v565);
                        v856 = v499;
                      }
                      if ( v497 )
                      {
                        v567 = (void *)v497[1];
                        if ( v567 )
                        {
                          v568 = GetProcessHeap();
                          HeapFree(v568, 0, v567);
                          v497[1] = v499;
                        }
                        v569 = (void *)v497[3];
                        if ( v569 )
                        {
                          v570 = GetProcessHeap();
                          HeapFree(v570, 0, v569);
                          v497[3] = v499;
                        }
                        v571 = (void *)v497[5];
                        if ( v571 )
                        {
                          v572 = GetProcessHeap();
                          HeapFree(v572, 0, v571);
                          v497[5] = v499;
                        }
                        v573 = GetProcessHeap();
                        HeapFree(v573, 0, v497);
                      }
                      v485 = (unsigned int *)v802;
                    }
                    else
                    {
                      v498 = -1073741811;
                      v499 = 0LL;
                    }
                    v496 = v498 | 0x10000000;
                    if ( v496 < 0 )
                      goto LABEL_981;
                    v574 = (const void **)v843;
                    LODWORD(dwBytes) = 4;
                    v575 = RtlUIntAdd(4u, *(_DWORD *)v843, &dwBytes);
                    if ( v575 < 0
                      || (v575 = RtlUIntAdd(dwBytes, v576, &dwBytes), v575 < 0)
                      || (v575 = RtlUIntAdd(dwBytes, *((_DWORD *)v574 + 4), &dwBytes), v575 < 0)
                      || (v575 = RtlUIntAdd(dwBytes, v577, &dwBytes), v575 < 0) )
                    {
                      v578 = v811;
                    }
                    else
                    {
                      v575 = RtlUIntAdd(dwBytes, *((_DWORD *)v574 + 8), &dwBytes);
                      v578 = v811;
                      if ( v575 >= 0 )
                        v578 = dwBytes;
                      v811 = v578;
                    }
                    if ( v575 >= 0 )
                    {
                      v579 = v578;
                      v580 = GetProcessHeap();
                      v581 = HeapAlloc(v580, 8u, v579);
                      v582 = v581;
                      if ( v581 )
                      {
                        k = v581;
                        *v581 = *(_DWORD *)v574;
                        v575 = RtlULongLongAdd((unsigned __int64)v581, 4LL, &k);
                        if ( v575 >= 0 )
                        {
                          memcpy_0(k, v574[1], *(unsigned int *)v574);
                          v575 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v574, &k);
                          if ( v575 >= 0 )
                          {
                            v583 = k;
                            *(_DWORD *)k = *((_DWORD *)v574 + 4);
                            v575 = RtlULongLongAdd((unsigned __int64)v583, 4LL, &k);
                            if ( v575 >= 0 )
                            {
                              memcpy_0(k, v574[3], *((unsigned int *)v574 + 4));
                              v575 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v574 + 4), &k);
                              if ( v575 >= 0 )
                              {
                                v584 = k;
                                *(_DWORD *)k = *((_DWORD *)v574 + 8);
                                v575 = RtlULongLongAdd((unsigned __int64)v584, 4LL, &k);
                                if ( v575 >= 0 )
                                {
                                  memcpy_0(k, v574[5], *((unsigned int *)v574 + 8));
                                  v575 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v574 + 8), &k);
                                  if ( v575 >= 0 )
                                  {
                                    v484 = v811;
                                    v790 = v582;
                                    v582 = v499;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v582 )
                        {
                          v585 = GetProcessHeap();
                          HeapFree(v585, 0, v582);
                        }
                      }
                      else
                      {
                        v575 = -1073741801;
                      }
                    }
                    v496 = v575 | 0x10000000;
                    if ( v496 < 0 )
                      goto LABEL_981;
                    v586 = (int)v499;
                    v893 = v499;
                    v864 = (int)v499;
                    v862 = (int)v499;
                    v895 = v499;
                    v823 = 8;
                    v587 = RtlUIntAdd(8u, (int)v771, &v823);
                    v496 = v587 | 0x10000000;
                    if ( v587 >= 0 )
                    {
                      v589 = (v823 + 7) & 0xFFFFFFF8;
                      if ( v589 >= v823 )
                      {
                        v837 = (v823 + 7) & 0xFFFFFFF8;
                        v590 = RtlUIntAdd(v589, v588, &v837);
                        v591 = v833;
                        v496 = v590;
                        if ( v590 >= 0 )
                          v591 = v837;
                        v833 = v591;
                      }
                      else
                      {
                        v496 = -1073741675;
                      }
                      if ( v496 < 0 )
                        goto LABEL_981;
                      if ( *((void **)&v787 + 1) == v499 || (unsigned int)v787 <= 1 )
                        goto LABEL_794;
                      v592 = (unsigned int *)*((_QWORD *)&v787 + 1);
                      k = (void *)*((_QWORD *)&v787 + 1);
                      while ( 1 )
                      {
                        v593 = *v592;
                        v496 = RtlULongLongAdd((unsigned __int64)v592, 4LL, &k);
                        if ( v496 < 0 )
                          break;
                        v496 = RtlULongLongAdd((unsigned __int64)k, v593, &k);
                        if ( v496 < 0 )
                          break;
                        v592 = (unsigned int *)k;
                        if ( v594 != -1 )
                        {
                          v496 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                          if ( v496 >= 0 )
                          {
                            v596 = k;
                            v862 = v595;
                            if ( !v595 )
                              v596 = v499;
                            v893 = v596;
                          }
                          break;
                        }
                      }
                      if ( v496 < 0 )
                        goto LABEL_981;
                      if ( (unsigned int)v787 <= 2 )
                      {
LABEL_794:
                        v496 = -1073741811;
                      }
                      else
                      {
                        v597 = (unsigned int *)*((_QWORD *)&v787 + 1);
                        k = (void *)*((_QWORD *)&v787 + 1);
                        while ( 1 )
                        {
                          v598 = *v597;
                          v496 = RtlULongLongAdd((unsigned __int64)v597, 4LL, &k);
                          if ( v496 < 0 )
                            break;
                          v496 = RtlULongLongAdd((unsigned __int64)k, v598, &k);
                          if ( v496 < 0 )
                            break;
                          v597 = (unsigned int *)k;
                          if ( (unsigned int)(v600 + 1) >= 2 )
                          {
                            v496 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                            if ( v496 >= 0 )
                            {
                              v602 = k;
                              v586 = v601;
                              if ( !v601 )
                                v602 = v499;
                              v864 = v601;
                              v895 = v602;
                            }
                            break;
                          }
                        }
                        if ( v496 < 0 )
                          goto LABEL_981;
                        LODWORD(dwBytes) = 4;
                        v496 = RtlUIntAdd(4u, v599, &dwBytes);
                        if ( v496 < 0
                          || (v496 = RtlUIntAdd(dwBytes, v603, &dwBytes), v496 < 0)
                          || (v496 = RtlUIntAdd(dwBytes, v604, &dwBytes), v496 < 0)
                          || (v496 = RtlUIntAdd(dwBytes, 4, &dwBytes), v496 < 0) )
                        {
                          v605 = v839;
                        }
                        else
                        {
                          v496 = RtlUIntAdd(dwBytes, v586, &dwBytes);
                          v605 = v839;
                          if ( v496 >= 0 )
                            v605 = dwBytes;
                          v839 = v605;
                        }
                        if ( v496 < 0 )
                          goto LABEL_981;
                        if ( v605 > 0x400000 )
                        {
                          v496 = -2147418113;
LABEL_981:
                          v727 = (void *)v775;
                          v2 = 0LL;
                          if ( v775 )
                          {
                            v728 = GetProcessHeap();
                            HeapFree(v728, 0, v727);
                          }
                          v729 = v843;
                          if ( v843 )
                          {
                            v730 = (void *)*((_QWORD *)v843 + 1);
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
                            v843 = 0LL;
                          }
                          v737 = v790;
                          if ( v790 )
                          {
                            v738 = GetProcessHeap();
                            HeapFree(v738, 0, v737);
                          }
                          v739 = v802;
                          if ( v802 )
                          {
                            v740 = GetProcessHeap();
                            HeapFree(v740, 0, v739);
                          }
                          v741 = v826;
                          if ( v826 )
                          {
                            v742 = (void *)*((_QWORD *)v826 + 1);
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
                          }
                          v749 = v824;
                          if ( v824 )
                          {
                            v750 = GetProcessHeap();
                            HeapFree(v750, 0, v749);
                          }
                          if ( v496 >= 0 )
                          {
                            if ( (_DWORD)v829 )
                            {
                              v751 = (unsigned int *)*((_QWORD *)&v829 + 1);
                              if ( *((_QWORD *)&v829 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v829 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v829 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v755 = (int *)pcchLength;
                                  v909 = v753;
                                  if ( !v753 )
                                    v755 = 0LL;
                                  v918 = v755;
                                  if ( v753 == (_DWORD)v754 )
                                  {
                                    v819 = *v755;
                                    if ( v819 >= 0 && v752 > 1 )
                                    {
                                      for ( k = v751;
                                            (int)RtlULongLongAdd((unsigned __int64)v751, v754, &k) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)k, *v751, &k) >= 0;
                                            v751 = (unsigned int *)k )
                                      {
                                        if ( v756 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)k, v754, &k) >= 0 )
                                          {
                                            v758 = k;
                                            v904 = v757;
                                            if ( !v757 )
                                              v758 = 0LL;
                                            v919 = v758;
                                            if ( v757 == 8 )
                                              v920 = *v758;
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
                          v89 = v772;
                          v90 = v774;
                          goto LABEL_1027;
                        }
                        v793 = v605;
                      }
                    }
                    if ( v496 < 0 )
                      goto LABEL_981;
                    v606 = v793;
                    v607 = (int)v499;
                    v608 = GetProcessHeap();
                    v609 = (unsigned int *)HeapAlloc(v608, 8u, v606);
                    if ( v609 )
                    {
                      v485 = v609;
                      v802 = v609;
                    }
                    else
                    {
                      v607 = -1073741801;
                    }
                    v496 = v607 | 0x10000000;
                    if ( v496 < 0 )
                      goto LABEL_981;
                    v610 = v790;
                    if ( !v790 || !v485 )
                    {
                      v496 = -2147024809;
                      goto LABEL_981;
                    }
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v611 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v913 = v793;
                      v911[0] = v610;
                      v912 = v484;
                      v911[1] = v485;
                      v914 = (int)v499;
                      v614 = ((__int64 (__fastcall *)(__int64, _QWORD *))v611)(134LL, v911);
                      v613 = v793;
                      v496 = v614 | 0x10000000;
                      if ( v614 >= 0 )
                        v613 = v913;
                      v793 = v613;
                    }
                    else
                    {
                      v612 = GetLastError();
                      v496 = v612;
                      if ( v612 > 0 )
                        v496 = (unsigned __int16)v612 | 0x80070000;
                      if ( v496 >= 0 )
                        v496 = -2147467259;
                      v613 = v793;
                    }
                    if ( v496 == -805306333 )
                    {
                      v496 = -2147024774;
                      goto LABEL_981;
                    }
                    if ( v496 < 0 )
                      goto LABEL_981;
                    v615 = v499;
                    if ( v613 < 4 )
                      goto LABEL_849;
                    v617 = *v485;
                    v618 = v485 + 1;
                    if ( v485 + 1 < v485 )
                      goto LABEL_903;
                    if ( v613 - 4 >= (unsigned int)v617 )
                    {
                      v619 = (unsigned int *)((char *)v618 + v617);
                      v801 = (char *)v618 + v617;
                      if ( (unsigned int *)((char *)v618 + v617) < v618 || (unsigned int)v617 >= 0xFFFFFFFC )
                        goto LABEL_903;
                      if ( v613 - ((_DWORD)v617 + 4) >= 4 )
                      {
                        v620 = *v619;
                        v621 = v619 + 1;
                        if ( v619 + 1 < v619 )
                          goto LABEL_903;
                        v622 = v617 + 8;
                        if ( (int)v617 + 8 < (unsigned int)(v617 + 4) )
                          goto LABEL_903;
                        if ( v613 - v622 >= (unsigned int)v620 )
                        {
                          v623 = (unsigned int *)((char *)v621 + v620);
                          if ( (unsigned int *)((char *)v621 + v620) < v621 )
                            goto LABEL_903;
                          v624 = v620 + v622;
                          if ( (unsigned int)v620 + v622 < v622 )
                            goto LABEL_903;
                          if ( v613 - v624 >= 4 )
                          {
                            v625 = *v623;
                            v771 = v623 + 1;
                            if ( v623 + 1 >= v623 )
                            {
                              v626 = v624 + 4;
                              if ( v624 + 4 >= v624 )
                              {
                                if ( v613 - v626 < (unsigned int)v625 )
                                {
LABEL_864:
                                  v616 = -1073741762;
                                  v499 = 0LL;
                                  goto LABEL_904;
                                }
                                if ( (unsigned int)v625 + v626 >= v626 )
                                {
                                  if ( v613 != (_DWORD)v625 + v626 || (unsigned int)(v617 + v625 + v620) + 12LL != v613 )
                                    goto LABEL_864;
                                  v627 = GetProcessHeap();
                                  v628 = HeapAlloc(v627, 8u, 0x30uLL);
                                  if ( !v628 )
                                  {
                                    v616 = -1073741801;
                                    v499 = 0LL;
LABEL_892:
                                    if ( v616 >= 0 )
                                    {
                                      v826 = v615;
                                      v615 = v499;
                                    }
                                    if ( v615 )
                                    {
                                      v643 = (void *)v615[1];
                                      if ( v643 )
                                      {
                                        v644 = GetProcessHeap();
                                        HeapFree(v644, 0, v643);
                                        v615[1] = v499;
                                      }
                                      v645 = (void *)v615[3];
                                      if ( v645 )
                                      {
                                        v646 = GetProcessHeap();
                                        HeapFree(v646, 0, v645);
                                        v615[3] = v499;
                                      }
                                      v647 = (void *)v615[5];
                                      if ( v647 )
                                      {
                                        v648 = GetProcessHeap();
                                        HeapFree(v648, 0, v647);
                                        v615[5] = v499;
                                      }
                                      v649 = GetProcessHeap();
                                      HeapFree(v649, 0, v615);
                                    }
LABEL_904:
                                    v496 = v616 | 0x10000000;
                                    if ( v496 < 0 )
                                      goto LABEL_981;
                                    v650 = (DirectUI *)v499;
                                    v828 = (DirectUI *)v499;
                                    v651 = (int)v499;
                                    v869 = (unsigned __int64)v499;
                                    LODWORD(v771) = (_DWORD)v499;
                                    if ( !v826
                                      || (v652 = (unsigned __int8 *)*((_QWORD *)v826 + 1), (v810 = v652) == 0LL)
                                      || *(_DWORD *)v826 == (_DWORD)v499 )
                                    {
                                      v651 = -1073741811;
                                      goto LABEL_946;
                                    }
                                    if ( *(_DWORD *)v826 )
                                    {
                                      v653 = *(unsigned int *)v826 - 8LL;
                                      v801 = (char *)v653;
                                      v654 = DirectUI::HAlloc((DirectUI *)v653);
                                      k = v654;
                                      v656 = (DirectUI *)v654;
                                      if ( v654 )
                                      {
                                        v776[0] = 0;
                                        v783 = 0;
                                        LOBYTE(v655) = 0;
                                        v657 = v652;
                                        v658 = v654;
                                        v659 = 0;
                                        v660 = v653 & 7;
                                        if ( (v653 & 7) != 0 )
                                        {
                                          v816 = 0;
                                          v779 = -1;
                                          v661 = 0;
                                          v662 = 0;
                                          v663 = 56;
                                          do
                                          {
                                            v664 = *v657;
                                            if ( v662 >= 4 )
                                              v661 |= v664 << v663;
                                            else
                                              v659 |= v664 << (v663 - 32);
                                            ++v657;
                                            ++v662;
                                            v663 -= 8;
                                          }
                                          while ( v662 < v660 );
                                          v816 = v661;
                                          v665 = v661 ^ 0xEDC2E29B;
                                          v666 = v659 ^ 0x9612A092;
                                          v779 = v665;
                                          v783 = v659 ^ 0x9612A092;
                                          v667 = 0;
                                          if ( (v653 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v667 >= 4 )
                                              {
                                                v665 = __ROL4__(v665, 8);
                                                *v658 = v665;
                                              }
                                              else
                                              {
                                                v666 = __ROL4__(v666, 8);
                                                *v658 = v666;
                                              }
                                              ++v658;
                                              ++v667;
                                            }
                                            while ( v667 < v660 );
                                            v666 = v783;
                                            v665 = v779;
                                          }
                                          v668 = v660 - 4;
                                          if ( v660 - 4 <= 0 )
                                          {
                                            v779 = 0;
                                            v669 = 0;
                                            if ( v668 < 0 )
                                            {
                                              v666 = v666 >> (-8 * v668) << (-8 * v668);
                                              v783 = v666;
                                            }
                                          }
                                          else
                                          {
                                            v669 = v665 >> (8 * (4 - v668)) << (8 * (4 - v668));
                                            v779 = v669;
                                          }
                                        }
                                        else
                                        {
                                          v669 = 0;
                                          v779 = 0;
                                          v666 = 0;
                                        }
                                        v670 = v653 >> 3;
                                        if ( v653 >> 3 )
                                        {
                                          v671 = v816;
                                          v672 = v658 + 7;
                                          v673 = v657 + 2;
                                          v674 = v670;
                                          do
                                          {
                                            v675 = *(v673 - 1) | (*(v673 - 2) << 8);
                                            v676 = v673[2] << 8;
                                            v677 = *v673;
                                            v673 += 8;
                                            v678 = *(v673 - 7) | ((v677 | (v675 << 8)) << 8);
                                            v679 = v678 ^ v666;
                                            v680 = *(v673 - 3) | ((*(v673 - 4) | ((*(v673 - 5) | v676) << 8)) << 8);
                                            v681 = v679 ^ v680 ^ v669 ^ 0xA1FA10AF;
                                            v682 = (__ROL4__(v681, 10) + 3869 * __ROL4__(v681 + 1510006862, 5)) ^ v679;
                                            v683 = (42495 * __ROR4__(v682 + 67440413, 9) - __ROL4__(v682, 2)) ^ v681;
                                            v684 = (8114 * (v683 - 3869) - (v683 >> 13)) ^ v682;
                                            v685 = (1029 * __ROL4__(v684 ^ 0xA5FF, 6) - __ROL4__(v684, 2)) ^ v683;
                                            v686 = (67440413 - (v685 ^ 0xA5FF1FB2)) ^ v684;
                                            v687 = (42495 * (v686 ^ 0xF1D)) ^ __ROR4__(v686, 6) ^ v685;
                                            v688 = (__ROL4__(v687, 2) + 8114 * __ROR4__(v687 + 67440413, 15)) ^ v686;
                                            v689 = (1029 * __ROR4__(v688 + 1510006862, 14) - __ROL4__(v688, 8)) ^ v687;
                                            v690 = __ROR4__(v689, 10) ^ (3869 * __ROR4__(v689 ^ 0xA5FF1FB2, 12)) ^ v688;
                                            v691 = (v690 >> 10) ^ (42495 * (v690 ^ 0x405)) ^ v689;
                                            v692 = (1029 * (__ROR4__(~v691, 5) + 8114)) ^ v690;
                                            v693 = v692 ^ v691 ^ 0xA1FA10AF;
                                            v694 = (__ROR4__(v693, 16) + 3869 * __ROL4__(v693 - 1510006862, 13)) ^ v692;
                                            v695 = (42495 * __ROR4__(v694 - 67440413, 6) - __ROR4__(v694, 4)) ^ v693;
                                            v696 = (8114 * __ROR4__(67440413 - v695, 8) - __ROR4__(v695, 10)) ^ v694;
                                            v697 = (1029 * (v696 ^ 0x1FB2) + __ROR4__(v696, 11)) ^ v695;
                                            v698 = v696 ^ (v697 - 3869) ^ 0xA5FF1FB2;
                                            v699 = (42495 * (v696 ^ (v697 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v698, 7) ^ v697;
                                            v700 = ((v699 >> 5) + 8114 * (v699 ^ 0xA5FF)) ^ v698;
                                            v701 = (1029 * (v700 ^ 0xF1D) - __ROR4__(v700, 11)) ^ v699;
                                            v702 = (__ROL4__(v701, 2) + 3869 * __ROR4__(v701 + 1510006862, 9)) ^ v700;
                                            v703 = (v702 >> 14) ^ (42495 * (v702 ^ 0xF1D)) ^ v701;
                                            v779 = v671 ^ v703;
                                            v671 = v680;
                                            v704 = v659 ^ (8114 * __ROL4__(v703 ^ 0x4050F1D, 5) - (v703 >> 2));
                                            v659 = v678;
                                            v783 = v704 ^ v702;
                                            *(v672 - 4) = v704 ^ v702;
                                            v783 = __ROR4__(v783, 8);
                                            *v672 = v779;
                                            v672 += 8;
                                            v779 = __ROR4__(v779, 8);
                                            *(v672 - 13) = v783;
                                            v783 = __ROR4__(v783, 8);
                                            *(v672 - 9) = v779;
                                            v779 = __ROR4__(v779, 8);
                                            *(v672 - 14) = v783;
                                            v783 = __ROR4__(v783, 8);
                                            *(v672 - 10) = v779;
                                            v779 = __ROR4__(v779, 8);
                                            *(v672 - 15) = v783;
                                            *(v672 - 11) = v779;
                                            v666 = __ROR4__(v783, 8);
                                            v669 = __ROR4__(v779, 8);
                                            v783 = v666;
                                            v779 = v669;
                                            --v674;
                                          }
                                          while ( v674 );
                                          v655 = (unsigned __int8)v776[0];
                                          v651 = (int)v771;
                                          v653 = (unsigned __int64)v801;
                                          v656 = (DirectUI *)k;
                                        }
                                        for ( m = 0LL; m < v653; ++m )
                                          LOBYTE(v655) = *((_BYTE *)v656 + m) ^ v655;
                                        if ( (unsigned __int8)v655 == *(_QWORD *)&v810[v653] )
                                        {
                                          v650 = v656;
                                          v869 = v653;
                                          v828 = v656;
                                          v656 = 0LL;
                                          v706 = 0;
                                        }
                                        else
                                        {
                                          v650 = v828;
                                          v706 = -1073425151;
                                        }
                                        LODWORD(v499) = 0;
                                        if ( v656 )
                                        {
                                          DirectUI::HFree(v656, (void *)v655);
                                          v650 = v828;
                                        }
                                        if ( v706 >= 0 )
                                        {
                                          v824 = v650;
                                          v650 = 0LL;
                                          v828 = 0LL;
                                          v804 = v869;
                                          goto LABEL_944;
                                        }
LABEL_943:
                                        v651 = -1073741823;
LABEL_944:
                                        if ( v650 )
                                        {
                                          v707 = GetProcessHeap();
                                          HeapFree(v707, 0, v650);
                                          v828 = 0LL;
                                        }
LABEL_946:
                                        v496 = v651 | 0x10000000;
                                        if ( v496 < 0 )
                                          goto LABEL_981;
                                        LODWORD(dwBytes) = (_DWORD)v499;
                                        k = v824;
                                        if ( v804 >= 4 )
                                        {
                                          LODWORD(v792) = *(_DWORD *)v824;
                                          v709 = RtlULongLongAdd((unsigned __int64)v824, 4LL, &k);
                                          if ( v709 < 0 )
                                            goto LABEL_980;
                                          v709 = RtlUIntAdd(0, v708, &dwBytes);
                                          if ( v709 < 0 )
                                            goto LABEL_980;
                                          if ( v804 - (unsigned int)dwBytes >= v711 )
                                          {
                                            v712 = *(unsigned int *)k;
                                            v709 = RtlULongLongAdd((unsigned __int64)k, v710, &k);
                                            if ( v709 < 0 )
                                              goto LABEL_980;
                                            v709 = RtlUIntAdd(dwBytes, v713, &dwBytes);
                                            if ( v709 < 0 )
                                              goto LABEL_980;
                                            if ( v804 - (unsigned int)dwBytes >= (unsigned int)v712 )
                                            {
                                              v709 = RtlUIntAdd(dwBytes, v712, &dwBytes);
                                              if ( v709 < 0 )
                                                goto LABEL_980;
                                              v716 = k;
                                              if ( (unsigned __int64)v804 + v714 >= (unsigned __int64)k + v712
                                                && v714 + v804 - v712 - (unsigned __int64)k < 8 )
                                              {
                                                v717 = v715;
                                                v709 = v715;
                                                v718 = v715;
                                                if ( !k )
                                                  goto LABEL_969;
                                                v709 = RtlULongLongAdd(
                                                         (unsigned __int64)k,
                                                         (unsigned int)v712,
                                                         &pcchLength);
                                                if ( v709 < 0 )
                                                  goto LABEL_977;
                                                v720 = pcchLength;
                                                if ( (unsigned __int64)v716 < pcchLength )
                                                {
                                                  do
                                                  {
                                                    v709 = RtlULongLongAdd((unsigned __int64)v719, 4LL, &pcchLength);
                                                    if ( v709 < 0 )
                                                      goto LABEL_980;
                                                    if ( pcchLength > v722 )
                                                      goto LABEL_972;
                                                    v723 = RtlUIntAdd(4u, *v721, &v771);
                                                    v709 = v723;
                                                    if ( v723 >= 0 )
                                                      v725 = (unsigned int)v771;
                                                    v845 = v725;
                                                    if ( v723 < 0 )
                                                      goto LABEL_980;
                                                    v709 = RtlULongLongAdd(v724, v725, &v801);
                                                    if ( v709 < 0 )
                                                      goto LABEL_980;
                                                    v719 = v801;
                                                    if ( (unsigned __int64)v801 > v720 )
                                                      goto LABEL_972;
                                                    ++v718;
                                                  }
                                                  while ( (unsigned __int64)v801 < v720 );
                                                }
                                                if ( v719 == (char *)v720 )
                                                {
LABEL_969:
                                                  if ( (_DWORD)v712 )
                                                  {
                                                    v726 = GetProcessHeap();
                                                    v717 = (unsigned __int64)HeapAlloc(v726, 8u, v712);
                                                    if ( !v717 )
                                                    {
                                                      v709 = -1073741801;
                                                      goto LABEL_977;
                                                    }
                                                    v709 = 0;
                                                  }
                                                  if ( v716 )
                                                    memcpy_0((void *)v717, v716, v712);
                                                  *((_QWORD *)&v829 + 1) = v717;
                                                  *(_QWORD *)&v829 = __PAIR64__(v712, v718);
LABEL_977:
                                                  if ( v709 < 0 || (_DWORD)v792 == (_DWORD)v829 )
                                                    goto LABEL_980;
                                                  goto LABEL_979;
                                                }
LABEL_972:
                                                v709 = -1073741811;
LABEL_980:
                                                v496 = v709 | 0x10000000;
                                                goto LABEL_981;
                                              }
                                            }
                                          }
                                        }
LABEL_979:
                                        v709 = -1073741762;
                                        goto LABEL_980;
                                      }
                                      v650 = v828;
                                    }
                                    LODWORD(v499) = 0;
                                    goto LABEL_943;
                                  }
                                  v616 = 0;
                                  if ( v802 == (LPVOID)-4LL )
                                  {
                                    *(_DWORD *)v628 = 0;
                                    v628[1] = 0LL;
                                  }
                                  else
                                  {
                                    *(_DWORD *)v628 = v617;
                                    v629 = GetProcessHeap();
                                    v630 = HeapAlloc(v629, 8u, v617);
                                    if ( !v630 )
                                    {
LABEL_872:
                                      v616 = -1073741801;
                                      v499 = 0LL;
                                      goto LABEL_884;
                                    }
                                    v628[1] = v630;
                                    memcpy_0(v630, (char *)v802 + 4, v617);
                                  }
                                  v631 = v801 + 4;
                                  if ( v801 == (char *)-4LL )
                                  {
                                    *((_DWORD *)v628 + 4) = 0;
                                    v628[3] = 0LL;
                                  }
                                  else
                                  {
                                    *((_DWORD *)v628 + 4) = v620;
                                    v632 = GetProcessHeap();
                                    v633 = HeapAlloc(v632, 8u, v620);
                                    if ( !v633 )
                                      goto LABEL_872;
                                    v628[3] = v633;
                                    v616 = 0;
                                    memcpy_0(v633, v631, v620);
                                  }
                                  v634 = v771;
                                  if ( v771 )
                                  {
                                    *((_DWORD *)v628 + 8) = v625;
                                    v635 = GetProcessHeap();
                                    v636 = HeapAlloc(v635, 8u, v625);
                                    if ( !v636 )
                                      goto LABEL_872;
                                    v628[5] = v636;
                                    v616 = 0;
                                    memcpy_0(v636, v634, v625);
                                    v499 = 0LL;
                                  }
                                  else
                                  {
                                    v499 = 0LL;
                                    *((_DWORD *)v628 + 8) = 0;
                                    v628[5] = 0LL;
                                  }
                                  v615 = v628;
                                  v628 = 0LL;
LABEL_884:
                                  if ( v628 )
                                  {
                                    v637 = (void *)v628[1];
                                    if ( v637 )
                                    {
                                      v638 = GetProcessHeap();
                                      HeapFree(v638, 0, v637);
                                      v628[1] = 0LL;
                                    }
                                    v639 = (void *)v628[3];
                                    if ( v639 )
                                    {
                                      v640 = GetProcessHeap();
                                      HeapFree(v640, 0, v639);
                                      v628[3] = 0LL;
                                    }
                                    v499 = (void *)v628[5];
                                    if ( v499 )
                                    {
                                      v641 = GetProcessHeap();
                                      HeapFree(v641, 0, v499);
                                      v499 = 0LL;
                                      v628[5] = 0LL;
                                    }
                                    v642 = GetProcessHeap();
                                    HeapFree(v642, 0, v628);
                                  }
                                  goto LABEL_892;
                                }
                              }
                            }
                            v499 = 0LL;
LABEL_903:
                            v616 = -1073741675;
                            goto LABEL_904;
                          }
                        }
                      }
                    }
LABEL_849:
                    v616 = -1073741762;
                    goto LABEL_904;
                  }
                }
              }
              goto LABEL_1025;
            }
          }
          goto LABEL_1025;
        }
        v473 = (int *)*((_QWORD *)&v787 + 1);
        v790 = (LPVOID)*((_QWORD *)&v787 + 1);
        if ( (unsigned int)v787 > (unsigned int)v111 )
        {
          while ( (int)RtlUIntAdd(4u, *v473, &v771) >= 0 )
          {
            v852 = (int)v771;
            if ( (int)RtlULongLongAdd(v474, (unsigned int)v771, &v790) < 0 )
              break;
            v473 = (int *)v790;
            if ( v475 + 1 >= (unsigned int)v787 )
              goto LABEL_688;
          }
          goto LABEL_1025;
        }
LABEL_688:
        v476 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v789);
        if ( v476 >= 0 && (unsigned __int64)(v477 + 3) <= *((_QWORD *)&v787 + 1) + (unsigned __int64)DWORD1(v787) )
        {
          v478 = v789;
          *v477 = 8;
          *v478 = v876;
          LODWORD(v787) = v787 + 1;
          goto LABEL_692;
        }
LABEL_1025:
        v89 = v93;
LABEL_1026:
        v2 = 0LL;
LABEL_1027:
        v759 = (void *)*((_QWORD *)&v787 + 1);
        *(_QWORD *)&v787 = 0LL;
        if ( *((_QWORD *)&v787 + 1) )
        {
          v760 = GetProcessHeap();
          HeapFree(v760, 0, v759);
          *((_QWORD *)&v787 + 1) = 0LL;
        }
        v761 = (void *)*((_QWORD *)&v829 + 1);
        *(_QWORD *)&v829 = 0LL;
        if ( *((_QWORD *)&v829 + 1) )
        {
          v762 = GetProcessHeap();
          HeapFree(v762, 0, v761);
          *((_QWORD *)&v829 + 1) = 0LL;
        }
        if ( v89 )
        {
          v763 = GetProcessHeap();
          HeapFree(v763, 0, v89);
        }
        if ( v90 )
        {
          v764 = GetProcessHeap();
          HeapFree(v764, 0, v90);
        }
        goto LABEL_1035;
      }
      v467 = (int *)*((_QWORD *)&v787 + 1);
      v790 = (LPVOID)*((_QWORD *)&v787 + 1);
      if ( (unsigned int)v787 > (unsigned int)v111 )
      {
        while ( (int)RtlUIntAdd(4u, *v467, &v771) >= 0 )
        {
          v850 = (int)v771;
          if ( (int)RtlULongLongAdd(v468, (unsigned int)v771, &v790) < 0 )
            break;
          v467 = (int *)v790;
          if ( v469 + 1 >= (unsigned int)v787 )
            goto LABEL_674;
        }
        goto LABEL_1025;
      }
LABEL_674:
      v470 = RtlULongLongAdd((unsigned __int64)v467, 4LL, &v789);
      if ( v470 < 0 || (unsigned __int64)v471 + v98 + 4 > *((_QWORD *)&v787 + 1) + (unsigned __int64)DWORD1(v787) )
        goto LABEL_1025;
      v472 = v789;
      *v471 = v98;
      memcpy_0(v472, v97, v98);
      LODWORD(v787) = v787 + 1;
      v111 = 0LL;
    }
    else
    {
      v470 = -1073741811;
    }
    if ( v470 < 0 )
      goto LABEL_1025;
    goto LABEL_679;
  }
  v1 = v873;
LABEL_1037:
  v765 = v819;
LABEL_1038:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v801);
  if ( v11 >= 0 )
  {
    if ( v765 == 4 )
    {
      v858 = *v846;
      goto LABEL_1051;
    }
    goto LABEL_1048;
  }
  if ( v11 != -805306316 )
  {
    if ( v11 == -805306139 || v11 == -1073425151 )
    {
      v11 = -1073418201;
    }
    else if ( v11 == -805306306 )
    {
      v11 = -1073418200;
      goto LABEL_1041;
    }
    if ( v11 != -2147024774 )
      goto LABEL_1041;
LABEL_1048:
    v806 = -1073418210;
    goto LABEL_1051;
  }
  v11 = -1073418222;
LABEL_1041:
  v806 = v11;
LABEL_1051:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v846);
  v766 = v794;
  if ( v806 >= (int)v2 && v858 == (_DWORD)v2 )
    v766 = v794 & 0xFFFFFFFB;
LABEL_1056:
  *(_DWORD *)v1 = v766;
  return 0LL;
}
