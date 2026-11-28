/*
 * XREFs of ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1802718EC
 * Callers:
 *     ?TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180409D80 (-TaskCondEval_IsProjectionAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1800E7D64 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x1800EF1A0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800FCB20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800FCB68 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180145498 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180152058 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18017B9F4 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     ?Create@?$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z @ 0x1801ECF00 (-Create@-$CDSA_Base@U_AdapterInfo@@@@QEAAHH@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x18058D860 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetProjectionAvailability(enum PROJECTION_TOPOLOGY_FLAGS *a1)
{
  int v1; // eax
  unsigned int v2; // eax
  LONG DisplayConfigBufferSizes; // eax
  bool v4; // sf
  unsigned __int64 v5; // rax
  DISPLAYCONFIG_PATH_INFO *v6; // rdi
  unsigned __int64 v7; // rax
  DISPLAYCONFIG_MODE_INFO *v8; // rax
  DISPLAYCONFIG_MODE_INFO *v9; // rsi
  int v10; // r14d
  LONG v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // r13d
  int v15; // ebx
  int v16; // edi
  HLOCAL v17; // rax
  _QWORD *v18; // r12
  _DWORD *v19; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v21; // rax
  _OWORD *v22; // r13
  HANDLE v23; // rax
  _QWORD *v24; // rax
  int v25; // eax
  unsigned int v26; // r10d
  int v27; // eax
  unsigned int v28; // r10d
  int v29; // eax
  unsigned int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  size_t v33; // r10
  int v34; // eax
  unsigned int v35; // r10d
  int v36; // eax
  unsigned int v37; // r10d
  int v38; // eax
  unsigned int v39; // esi
  HANDLE v40; // rax
  void *v41; // r10
  _DWORD *v42; // r10
  _DWORD *v43; // rax
  int *v44; // r11
  unsigned int v45; // r10d
  unsigned int i; // esi
  int v47; // edx
  unsigned __int64 v48; // r11
  _DWORD *v49; // r11
  _OWORD *v50; // rax
  int *v51; // r10
  unsigned int v52; // r11d
  unsigned int j; // esi
  int v54; // edx
  unsigned __int64 v55; // r10
  _DWORD *v56; // r10
  _QWORD *v57; // rax
  int *v58; // r10
  unsigned int v59; // r11d
  size_t v60; // rdx
  unsigned int k; // esi
  int v62; // edx
  unsigned __int64 v63; // r10
  _DWORD *v64; // r10
  SIZE_T *v65; // rax
  SIZE_T v66; // rcx
  unsigned int v67; // r11d
  __int64 v68; // rsi
  int *v69; // r10
  int v70; // eax
  unsigned int m; // eax
  int v72; // edx
  unsigned __int64 v73; // r10
  _DWORD *v74; // r10
  void *v75; // rcx
  int *v76; // r10
  unsigned int n; // esi
  int v78; // edx
  unsigned __int64 v79; // r10
  _DWORD *v80; // r10
  _DWORD *v81; // rax
  int *v82; // r10
  unsigned int v83; // r11d
  unsigned int nn; // esi
  int v85; // edx
  unsigned __int64 v86; // r10
  _DWORD *v87; // r10
  _DWORD *v88; // rax
  unsigned int v89; // ecx
  unsigned int v90; // r10d
  int v91; // r15d
  unsigned __int8 *v92; // r12
  unsigned int v93; // esi
  int v94; // r14d
  unsigned int v95; // eax
  unsigned int v96; // esi
  HANDLE v97; // rax
  _DWORD *v98; // rsi
  __int64 v99; // rdx
  size_t v100; // rcx
  HANDLE v101; // rax
  int *v102; // r15
  size_t v103; // r11
  unsigned __int8 v104; // al
  unsigned __int64 v105; // rcx
  unsigned __int8 *v106; // r10
  int v107; // edx
  unsigned int v108; // esi
  unsigned int v109; // r14d
  unsigned int v110; // r9d
  int v111; // r8d
  unsigned int v112; // r14d
  unsigned int v113; // r9d
  unsigned int v114; // esi
  unsigned int v115; // ecx
  unsigned int v116; // r8d
  _BYTE *v117; // rdi
  char v118; // bl
  int v119; // r9d
  _BYTE *v120; // rdi
  __int64 v121; // r13
  unsigned int v122; // r15d
  unsigned int v123; // r12d
  int v124; // r8d
  unsigned int v125; // eax
  int v126; // esi
  int v127; // r11d
  int v128; // edx
  int v129; // r9d
  int v130; // r10d
  int v131; // r9d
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
  int v151; // r9d
  unsigned int v152; // r8d
  unsigned int v153; // r14d
  int v154; // edx
  int v155; // r9d
  HANDLE v156; // rax
  _DWORD *v157; // rax
  size_t v158; // rsi
  int v159; // r14d
  SIZE_T *v160; // rsi
  HANDLE v161; // rax
  HANDLE v162; // rax
  HANDLE v163; // rax
  HANDLE v164; // rax
  HANDLE v165; // rax
  int v166; // edx
  int v167; // r14d
  unsigned int v168; // esi
  HANDLE v169; // rax
  SIZE_T v170; // rcx
  unsigned int v171; // r14d
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  _QWORD *v178; // rsi
  HANDLE v179; // rax
  HANDLE v180; // rax
  HANDLE v181; // rax
  HANDLE v182; // rax
  int v183; // eax
  void *v184; // rcx
  void *v185; // rcx
  HANDLE v186; // rax
  int v187; // eax
  unsigned __int64 v188; // rax
  void *v189; // r10
  _DWORD *v190; // rcx
  int v191; // esi
  unsigned int *v192; // rcx
  size_t v193; // r11
  unsigned int v194; // eax
  unsigned int v195; // esi
  HANDLE v196; // rax
  void *v197; // rsi
  unsigned int kk; // esi
  unsigned int *v199; // r11
  int *v200; // r11
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v203; // eax
  unsigned int v204; // r11d
  unsigned int *v205; // r10
  int v206; // edx
  int v207; // r14d
  void **v208; // rcx
  int v209; // r11d
  SIZE_T v210; // rcx
  int v211; // edx
  int v212; // r11d
  int v213; // edx
  int v214; // r11d
  int v215; // r11d
  int v216; // edx
  int v217; // r11d
  int v218; // edx
  int v219; // r11d
  HANDLE v220; // rax
  _QWORD *v221; // r14
  HANDLE v222; // rax
  void *v223; // rax
  HANDLE v224; // rax
  void *v225; // rax
  SIZE_T v226; // rax
  HANDLE v227; // rax
  void *v228; // rax
  size_t v229; // rax
  HANDLE v230; // rax
  HANDLE v231; // rax
  HANDLE v232; // rax
  HANDLE v233; // rax
  unsigned __int64 v234; // r14
  DirectUI *v235; // r9
  unsigned __int8 *v236; // r11
  unsigned __int8 v237; // al
  unsigned __int64 v238; // rdx
  int v239; // r10d
  unsigned int v240; // ebx
  int v241; // r8d
  int v242; // ecx
  unsigned int v243; // r10d
  unsigned int v244; // r8d
  int v245; // ecx
  unsigned int v246; // r11d
  _BYTE *v247; // rbx
  char v248; // di
  int v249; // r10d
  int v250; // r12d
  unsigned __int64 v251; // r13
  _BYTE *v252; // rbx
  unsigned int v253; // r15d
  int v254; // eax
  int v255; // r14d
  int v256; // edx
  int v257; // esi
  unsigned int v258; // r8d
  int v259; // r9d
  unsigned int v260; // edx
  int v261; // r8d
  int v262; // r9d
  unsigned int v263; // edx
  int v264; // r8d
  int v265; // r10d
  int v266; // r11d
  unsigned int v267; // r9d
  int v268; // r8d
  unsigned int v269; // r9d
  int v270; // r10d
  int v271; // r11d
  int v272; // edx
  int v273; // r8d
  unsigned int v274; // r9d
  int v275; // edx
  int v276; // r10d
  int v277; // r8d
  unsigned int v278; // r10d
  int v279; // ecx
  int v280; // r8d
  unsigned __int64 mm; // rcx
  HANDLE v282; // rax
  void *v283; // rsi
  HANDLE v284; // rax
  void *v285; // rsi
  HANDLE v286; // rax
  void *v287; // rsi
  HANDLE v288; // rax
  HANDLE v289; // rax
  void *v290; // rsi
  HANDLE v291; // rax
  void *v292; // rsi
  HANDLE v293; // rax
  _QWORD *v294; // rsi
  void *v295; // r15
  HANDLE v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // r15
  HANDLE v300; // rax
  HANDLE v301; // rax
  void *v302; // rsi
  HANDLE v303; // rax
  int v304; // r14d
  int v305; // edx
  void *v306; // r10
  void *v307; // r11
  __int64 v308; // rdx
  int v309; // edx
  size_t v310; // rdx
  const void *v311; // rcx
  void *v312; // rcx
  void *v313; // r11
  void *v314; // r10
  void *v315; // r11
  void *v316; // r10
  int *v317; // r10
  SIZE_T v318; // r11
  int v319; // edx
  unsigned __int64 v320; // r10
  void *v321; // rsi
  HANDLE v322; // rax
  unsigned int v323; // eax
  int v324; // edx
  size_t v325; // rcx
  int v326; // r10d
  int *v327; // r14
  unsigned int v328; // r12d
  int ii; // r10d
  unsigned int v330; // r11d
  int v331; // r10d
  int v332; // r10d
  SIZE_T *v333; // rdx
  SIZE_T v334; // rax
  size_t v335; // rcx
  unsigned int v336; // r10d
  unsigned int v337; // r11d
  int v338; // r10d
  int v339; // r10d
  int *v340; // rdx
  size_t v341; // rcx
  int v342; // r12d
  int v343; // eax
  __int64 v344; // rdx
  unsigned int v345; // r11d
  unsigned int v346; // r10d
  size_t v347; // rcx
  unsigned int v348; // r10d
  unsigned int *v349; // rcx
  int v350; // r10d
  int v351; // r10d
  _DWORD *v352; // rdx
  size_t v353; // rcx
  unsigned int v354; // r10d
  unsigned int *v355; // rcx
  size_t v356; // r11
  int v357; // r10d
  int v358; // r10d
  int *v359; // rcx
  void *v360; // r15
  HANDLE v361; // rax
  HANDLE v362; // rax
  HANDLE v363; // rax
  HANDLE v364; // rax
  void *v365; // r15
  _DWORD *v366; // r13
  HANDLE v367; // rax
  _OWORD *v368; // rax
  _OWORD *v369; // r12
  void *v370; // rsi
  HANDLE v371; // rax
  _QWORD *v372; // rax
  _QWORD *v373; // r13
  unsigned int v374; // ecx
  int v375; // eax
  int v376; // r10d
  int v377; // eax
  int v378; // r10d
  int v379; // eax
  int v380; // r10d
  unsigned int v381; // esi
  HANDLE v382; // rax
  LPVOID v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  HANDLE v386; // rax
  HANDLE v387; // rax
  HANDLE v388; // rax
  _DWORD *v389; // r10
  _DWORD *v390; // rax
  unsigned int v391; // eax
  int *v392; // r11
  unsigned int v393; // r10d
  int v394; // edx
  unsigned __int64 v395; // r11
  _DWORD *v396; // r11
  _OWORD *v397; // rax
  unsigned int v398; // eax
  int *v399; // r10
  unsigned int v400; // r11d
  int v401; // edx
  unsigned __int64 v402; // r10
  _DWORD *v403; // r10
  _QWORD *v404; // rax
  unsigned int v405; // eax
  int *v406; // r10
  unsigned int v407; // r11d
  int v408; // edx
  unsigned __int64 v409; // r10
  _DWORD *v410; // r10
  SIZE_T *v411; // rax
  SIZE_T v412; // rcx
  unsigned int v413; // ecx
  unsigned int v414; // r10d
  unsigned int v415; // r15d
  unsigned __int8 *v416; // rsi
  int v417; // ecx
  unsigned int v418; // r10d
  unsigned int v419; // eax
  unsigned int v420; // esi
  HANDLE v421; // rax
  _DWORD *v422; // rax
  __int64 v423; // rdx
  void *v424; // rcx
  __int64 v425; // r10
  HANDLE v426; // rax
  unsigned int *v427; // r13
  unsigned int *v428; // r15
  int v429; // ecx
  LPVOID v430; // r11
  unsigned __int8 v431; // al
  unsigned __int64 v432; // rcx
  int v433; // edx
  unsigned int v434; // r10d
  unsigned int v435; // r9d
  unsigned __int8 *v436; // rdi
  int v437; // r8d
  int v438; // ecx
  unsigned int v439; // r9d
  unsigned int v440; // r10d
  unsigned int v441; // ecx
  unsigned int v442; // r8d
  _BYTE *v443; // rbx
  char v444; // di
  int v445; // r10d
  unsigned __int64 v446; // r15
  unsigned __int8 *v447; // rdi
  _BYTE *v448; // r12
  unsigned int v449; // r13d
  unsigned int v450; // eax
  int v451; // ecx
  int v452; // esi
  int v453; // r11d
  int v454; // esi
  int v455; // r11d
  int v456; // edx
  int v457; // r8d
  int v458; // r10d
  int v459; // r8d
  int v460; // r10d
  int v461; // r9d
  int v462; // r8d
  unsigned int v463; // edx
  int v464; // r9d
  int v465; // ecx
  int v466; // edx
  int v467; // r8d
  unsigned int v468; // r9d
  int v469; // edx
  unsigned int v470; // r8d
  unsigned int v471; // r9d
  int v472; // edx
  int v473; // r8d
  int v474; // r9d
  int v475; // edx
  int v476; // r8d
  int v477; // r10d
  int v478; // edx
  int v479; // r9d
  unsigned int v480; // r8d
  unsigned int v481; // r10d
  int v482; // edx
  HANDLE v483; // rax
  _QWORD *v484; // rbx
  SIZE_T *v485; // rbx
  HANDLE v486; // rax
  HANDLE v487; // rax
  HANDLE v488; // rax
  HANDLE v489; // rax
  HANDLE v490; // rax
  int v491; // eax
  int v492; // edx
  int v493; // ebx
  int v494; // r10d
  int v495; // r10d
  unsigned int v496; // ebx
  HANDLE v497; // rax
  void *v498; // rcx
  int v499; // edi
  HANDLE v500; // rax
  void *v501; // rax
  HANDLE v502; // rax
  _OWORD *v503; // rax
  HANDLE v504; // rax
  _QWORD *v505; // rax
  SIZE_T v506; // rax
  HANDLE v507; // rax
  HANDLE v508; // rax
  HANDLE v509; // rax
  HANDLE v510; // rax
  unsigned int *v511; // rax
  void *v512; // rcx
  void *v513; // rcx
  int v514; // eax
  HANDLE v515; // rax
  int v516; // ebx
  int v517; // eax
  unsigned __int64 v518; // rax
  HANDLE v519; // rax
  void *v520; // rbx
  HANDLE v521; // rax
  void *v522; // rbx
  HANDLE v523; // rax
  void *v524; // rbx
  HANDLE v525; // rax
  HANDLE v526; // rax
  void *v527; // rbx
  HANDLE v528; // rax
  HANDLE v529; // rax
  _QWORD *v530; // rbx
  void *v531; // rsi
  HANDLE v532; // rax
  void *v533; // rsi
  HANDLE v534; // rax
  void *v535; // rsi
  HANDLE v536; // rax
  HANDLE v537; // rax
  void *v538; // rbx
  HANDLE v539; // rax
  __int64 v540; // rdx
  unsigned int v541; // r10d
  int *v542; // rcx
  void *v543; // r10
  unsigned int v544; // r11d
  int *v545; // rcx
  int v546; // eax
  unsigned int v547; // ebx
  HANDLE v548; // rax
  int v549; // ebx
  __int64 v550; // r11
  unsigned int v551; // r10d
  int v552; // ebx
  void *v553; // rcx
  unsigned int i1; // r10d
  unsigned int v555; // r11d
  int v556; // r10d
  unsigned int v557; // r11d
  int v558; // r11d
  int v559; // r11d
  int v560; // r10d
  int v561; // eax
  bool v562; // sf
  FARPROC v563; // rax
  unsigned int v564; // r10d
  int v565; // eax
  int v566; // edx
  unsigned int *v567; // rcx
  int v568; // r10d
  SIZE_T v569; // rbx
  int v570; // edx
  int v571; // r10d
  int v572; // edx
  int v573; // r10d
  SIZE_T v574; // r11
  int v575; // edx
  int v576; // r10d
  int v577; // edx
  int v578; // r10d
  unsigned int v579; // r11d
  int v580; // r10d
  int v581; // r11d
  HANDLE v582; // rax
  _DWORD *v583; // rax
  unsigned int *v584; // rbx
  HANDLE v585; // rax
  void *v586; // rcx
  HANDLE v587; // rax
  void *v588; // rcx
  SIZE_T v589; // rcx
  HANDLE v590; // rax
  void *v591; // rcx
  _QWORD *v592; // rax
  HANDLE v593; // rax
  HANDLE v594; // rax
  HANDLE v595; // rax
  HANDLE v596; // rax
  DirectUI *v597; // r11
  size_t v598; // r10
  unsigned __int8 v599; // al
  unsigned __int8 *v600; // r8
  size_t v601; // rdx
  int v602; // ecx
  unsigned int v603; // edi
  unsigned int v604; // r10d
  int v605; // r9d
  char v606; // r12
  _BYTE *v607; // rcx
  unsigned int v608; // r8d
  unsigned int v609; // r9d
  int v610; // ebx
  int v611; // edi
  int v612; // r12d
  char v613; // al
  int v614; // r9d
  int v615; // r14d
  size_t v616; // r15
  int v617; // r10d
  unsigned __int8 *v618; // r12
  unsigned int v619; // r13d
  unsigned int v620; // r11d
  _BYTE *v621; // rax
  int v622; // ecx
  int v623; // esi
  int v624; // ebx
  int v625; // esi
  int v626; // edx
  int v627; // ebx
  unsigned int v628; // r8d
  int v629; // r9d
  unsigned int v630; // edx
  int v631; // r8d
  int v632; // r9d
  unsigned int v633; // edx
  int v634; // r8d
  int v635; // r10d
  int v636; // r11d
  unsigned int v637; // r9d
  int v638; // r8d
  unsigned int v639; // r9d
  int v640; // r10d
  int v641; // r11d
  int v642; // edx
  int v643; // r8d
  unsigned int v644; // r9d
  int v645; // edx
  int v646; // r10d
  int v647; // r8d
  int v648; // ecx
  unsigned int v649; // edi
  size_t i2; // rcx
  int v651; // eax
  int v652; // edx
  void *v653; // r10
  _DWORD *v654; // r11
  __int64 v655; // rdx
  int v656; // edx
  size_t v657; // rdx
  __int64 v658; // r8
  int *v659; // rdi
  void *v660; // r11
  void *v661; // r10
  SIZE_T v662; // r11
  __int64 v663; // r10
  unsigned int v664; // r10d
  unsigned __int64 v665; // r11
  int v666; // edx
  void *v667; // rbx
  HANDLE v668; // rax
  unsigned int v669; // ecx
  void *v670; // rcx
  int v671; // r10d
  unsigned int v672; // r11d
  int v673; // r10d
  int modeInfoArray; // [rsp+20h] [rbp-E0h]
  int currentTopologyId; // [rsp+28h] [rbp-D8h]
  SIZE_T dwBytes; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v678; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v679; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v680; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v681; // [rsp+64h] [rbp-9Ch] BYREF
  size_t jj; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v683; // [rsp+70h] [rbp-90h]
  unsigned int v684; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v685; // [rsp+7Ch] [rbp-84h]
  void *v686; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v687; // [rsp+88h] [rbp-78h]
  void *v688; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v689; // [rsp+98h] [rbp-68h]
  SIZE_T Size; // [rsp+A0h] [rbp-60h]
  _DWORD *v691; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v692; // [rsp+B0h] [rbp-50h]
  SIZE_T v693; // [rsp+B8h] [rbp-48h]
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  void *v695; // [rsp+C8h] [rbp-38h]
  void *Src[2]; // [rsp+D0h] [rbp-30h] BYREF
  SIZE_T v697; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID v698; // [rsp+E8h] [rbp-18h]
  SIZE_T v699; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v700; // [rsp+F8h] [rbp-8h] BYREF
  size_t v701[2]; // [rsp+100h] [rbp+0h] BYREF
  DirectUI *v702; // [rsp+110h] [rbp+10h]
  char v703; // [rsp+118h] [rbp+18h] BYREF
  char v704; // [rsp+119h] [rbp+19h] BYREF
  char v705; // [rsp+11Ah] [rbp+1Ah] BYREF
  void *v706; // [rsp+120h] [rbp+20h] BYREF
  char v707[4]; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v708; // [rsp+12Ch] [rbp+2Ch]
  void *v709; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v710; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v711; // [rsp+13Ch] [rbp+3Ch] BYREF
  int v712; // [rsp+140h] [rbp+40h]
  __int128 lpMem; // [rsp+148h] [rbp+48h] BYREF
  UINT32 numPathArrayElements; // [rsp+158h] [rbp+58h] BYREF
  unsigned int *v715; // [rsp+160h] [rbp+60h]
  int v716; // [rsp+168h] [rbp+68h]
  LPVOID v717; // [rsp+170h] [rbp+70h]
  void *v718; // [rsp+178h] [rbp+78h] BYREF
  UINT32 numModeInfoArrayElements; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v720; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v721; // [rsp+188h] [rbp+88h] BYREF
  int v722; // [rsp+18Ch] [rbp+8Ch]
  int v723; // [rsp+190h] [rbp+90h] BYREF
  int v724; // [rsp+194h] [rbp+94h] BYREF
  int *v725; // [rsp+198h] [rbp+98h] BYREF
  HMODULE phModule; // [rsp+1A0h] [rbp+A0h] BYREF
  HMODULE hModule; // [rsp+1A8h] [rbp+A8h] BYREF
  void *v728; // [rsp+1B0h] [rbp+B0h]
  __int128 v729; // [rsp+1B8h] [rbp+B8h] BYREF
  __int128 v730; // [rsp+1C8h] [rbp+C8h]
  __int128 v731; // [rsp+1D8h] [rbp+D8h] BYREF
  __int128 v732; // [rsp+1E8h] [rbp+E8h]
  enum PROJECTION_TOPOLOGY_FLAGS *v733; // [rsp+200h] [rbp+100h]

  v1 = dword_18072AEEC;
  v733 = a1;
  v708 = 0;
  v700 = -1;
  if ( !dword_18072AEEC )
  {
    v707[0] = 0;
    WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v707);
    if ( v707[0] )
    {
      dword_18072AEEC = 1;
LABEL_4:
      v2 = 0;
      goto LABEL_901;
    }
    v1 = 2;
    dword_18072AEEC = 2;
  }
  if ( v1 == 1 )
    goto LABEL_4;
  numPathArrayElements = 0;
  numModeInfoArrayElements = 0;
  DisplayConfigBufferSizes = GetDisplayConfigBufferSizes(1u, &numPathArrayElements, &numModeInfoArrayElements);
  v4 = DisplayConfigBufferSizes < 0;
  if ( DisplayConfigBufferSizes > 0 )
    v4 = 1;
  if ( v4 || numPathArrayElements <= 1 )
    goto LABEL_4;
  v5 = 72LL * numPathArrayElements;
  if ( !is_mul_ok(numPathArrayElements, 0x48uLL) )
    v5 = -1LL;
  v6 = (DISPLAYCONFIG_PATH_INFO *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (unsigned __int64)numModeInfoArrayElements << 6;
  if ( !is_mul_ok(numModeInfoArrayElements, 0x40uLL) )
    v7 = -1LL;
  v8 = (DISPLAYCONFIG_MODE_INFO *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v10 = -2147024882;
  if ( v6 && v8 )
  {
    v11 = QueryDisplayConfig(1u, &numPathArrayElements, v6, &numModeInfoArrayElements, v8, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( v12 >= 0 )
    {
      v684 = 0;
      v678 = 0;
      jj = 0LL;
      CDSA_Base<_AdapterInfo>::Create((HDSA *)&jj);
      v12 = _BuildDisplayIndex(
              (__int64)v6,
              v13,
              numPathArrayElements,
              (HDSA *)&jj,
              modeInfoArray,
              currentTopologyId,
              0,
              &v684,
              &v678);
      if ( v12 >= 0 && (int)v678 > 1 )
      {
        v703 = 0;
        v705 = 0;
        v681 = 0;
        v704 = 0;
        GetAvailableDisplayInformationFromAdapterInfoList(
          (unsigned int)&jj,
          (unsigned int)&v703,
          (unsigned int)&v705,
          (unsigned int)&v681,
          (__int64)&v704);
        if ( v703 || v704 || v705 && v681 )
        {
          v14 = 11;
          if ( (int)v684 > 1 )
            v14 = 15;
          v708 = v14;
        }
        ClearAdapterInfo((struct _DSA **)&jj, 1);
      }
    }
  }
  else
  {
    v12 = -2147024882;
  }
  CZeroInitNew::operator delete(v6);
  CZeroInitNew::operator delete(v9);
  if ( v12 < 0 )
  {
    v2 = v708;
    goto LABEL_901;
  }
  v15 = 0;
  v722 = 0;
  LODWORD(v715) = 0;
  v16 = 0;
  v725 = 0LL;
  v718 = 0LL;
  v17 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v718, v17);
  v728 = v718;
  if ( !v718 )
    goto LABEL_885;
  v712 = 0;
  *(_OWORD *)Src = 0LL;
  v716 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v688 = 0LL;
  ProcessHeap = GetProcessHeap();
  v21 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v706 = v21;
  v22 = v21;
  if ( v21 )
  {
    *v21 = xmmword_180724110;
    v21[1] = xmmword_180724120;
    v21[2] = xmmword_180724130;
    v21[3] = xmmword_180724140;
    v21[4] = xmmword_180724150;
    v21[5] = xmmword_180724160;
    v21[6] = xmmword_180724170;
    v21[7] = xmmword_180724180;
    v21[8] = xmmword_180724190;
    v21[9] = xmmword_1807241A0;
    v23 = GetProcessHeap();
    v24 = HeapAlloc(v23, 8u, 8uLL);
    if ( v24 )
    {
      v18 = v24;
      *v24 = qword_180724108;
      v698 = v24;
      v697 = __rdtsc();
      v678 = 0;
      dwBytes = (unsigned int)RtlUIntAdd(4u, 4, (int *)&v678);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_514;
      v25 = RtlUIntAdd(0, v678, (int *)&dwBytes + 1);
      v10 = v25 | 0x10000000;
      LODWORD(dwBytes) = v25 | 0x10000000;
      if ( v25 < 0 )
        goto LABEL_514;
      v678 = v26;
      LODWORD(dwBytes) = RtlUIntAdd(v26 + 4, 160, (int *)&v678);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_514;
      v27 = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
      v10 = v27 | 0x10000000;
      LODWORD(dwBytes) = v27 | 0x10000000;
      if ( v27 < 0 )
        goto LABEL_514;
      v678 = v28;
      LODWORD(dwBytes) = RtlUIntAdd(v28 + 4, v28 + 8, (int *)&v678);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_514;
      v29 = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
      v10 = v29 | 0x10000000;
      LODWORD(dwBytes) = v29 | 0x10000000;
      if ( v29 < 0 )
        goto LABEL_514;
      v678 = v30;
      LODWORD(dwBytes) = RtlUIntAdd(v30 + 4, v30 + 8, (int *)&v678);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_514;
      v31 = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
      v10 = v31 | 0x10000000;
      LODWORD(dwBytes) = v31 | 0x10000000;
      if ( v31 < 0 )
        goto LABEL_514;
      pcchLength = v33;
      if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v32, &pcchLength) < 0 )
      {
        v10 = -1073741762;
        goto LABEL_35;
      }
      v678 = 0;
      LODWORD(dwBytes) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v678);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_514;
      v34 = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
      v10 = v34 | 0x10000000;
      LODWORD(dwBytes) = v34 | 0x10000000;
      if ( v34 < 0 )
        goto LABEL_514;
      v678 = v35;
      LODWORD(dwBytes) = RtlUIntAdd(4u, 4, (int *)&v678);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_514;
      v36 = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
      v10 = v36 | 0x10000000;
      LODWORD(dwBytes) = v36 | 0x10000000;
      if ( v36 < 0 )
        goto LABEL_514;
      v678 = v37;
      LODWORD(dwBytes) = RtlUIntAdd(4u, 4, (int *)&v678);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_514;
      v38 = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
      v10 = v38 | 0x10000000;
      LODWORD(dwBytes) = v38 | 0x10000000;
      if ( v38 < 0 )
        goto LABEL_514;
      HIDWORD(Src[0]) = HIDWORD(dwBytes);
      v39 = HIDWORD(dwBytes);
      v40 = GetProcessHeap();
      v41 = HeapAlloc(v40, 8u, v39);
      if ( !v41 )
      {
        v10 = -1073741801;
        LODWORD(dwBytes) = -1073741801;
LABEL_55:
        v19 = v688;
        goto LABEL_514;
      }
      Src[1] = v41;
      v680 = 0;
      LODWORD(v691) = 0;
      LODWORD(Src[0]) = 0;
      Size = 0LL;
      pcchLength = (size_t)v41;
      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v41, 4LL, (__int64 *)&v691);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
        goto LABEL_510;
      if ( v42 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_109;
      v43 = v691;
      *v42 = 4;
      *v43 = 0;
      v44 = (int *)Src[1];
      v45 = LODWORD(Src[0]) + 1;
      LODWORD(v691) = 0;
      ++LODWORD(Src[0]);
      Size = 0LL;
      if ( Src[1] )
      {
        pcchLength = (size_t)Src[1];
        for ( i = 0; i < v45; ++i )
        {
          v47 = *v44;
          v678 = 0;
          LODWORD(dwBytes) = RtlUIntAdd(4u, v47, (int *)&v678);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_510;
          LODWORD(dwBytes) = RtlULongLongAdd(v48, v678, (__int64 *)&pcchLength);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_510;
          v44 = (int *)pcchLength;
        }
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v44, 4LL, (__int64 *)&v691);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_510;
        if ( v49 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_109;
        v50 = v691;
        *v49 = 160;
        *v50 = *v22;
        v50[1] = v22[1];
        v50[2] = v22[2];
        v50[3] = v22[3];
        v50[4] = v22[4];
        v50[5] = v22[5];
        v50[6] = v22[6];
        v50[7] = v22[7];
        v50[8] = v22[8];
        v50[9] = v22[9];
      }
      else
      {
        v678 = 0;
        LODWORD(dwBytes) = RtlUIntAdd(4u, 160, (int *)&v678);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_510;
        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Src[0]), v678, (int *)Src + 1);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_510;
      }
      v51 = (int *)Src[1];
      v52 = LODWORD(Src[0]) + 1;
      LODWORD(v691) = 0;
      ++LODWORD(Src[0]);
      Size = 0LL;
      if ( Src[1] )
      {
        pcchLength = (size_t)Src[1];
        for ( j = 0; j < v52; ++j )
        {
          v54 = *v51;
          v678 = 0;
          LODWORD(dwBytes) = RtlUIntAdd(4u, v54, (int *)&v678);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_510;
          LODWORD(dwBytes) = RtlULongLongAdd(v55, v678, (__int64 *)&pcchLength);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_510;
          v51 = (int *)pcchLength;
        }
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v51, 4LL, (__int64 *)&v691);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_510;
        if ( v56 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_109;
        v57 = v691;
        *v56 = 8;
        *v57 = *v18;
      }
      else
      {
        v678 = 0;
        LODWORD(dwBytes) = RtlUIntAdd(4u, 8, (int *)&v678);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_510;
        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Src[0]), v678, (int *)Src + 1);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_510;
      }
      v58 = (int *)Src[1];
      v59 = LODWORD(Src[0]) + 1;
      LODWORD(v691) = 0;
      ++LODWORD(Src[0]);
      Size = 0LL;
      if ( Src[1] )
      {
        pcchLength = (size_t)Src[1];
        for ( k = 0; k < v59; ++k )
        {
          v62 = *v58;
          v678 = 0;
          LODWORD(dwBytes) = RtlUIntAdd(4u, v62, (int *)&v678);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_510;
          LODWORD(dwBytes) = RtlULongLongAdd(v63, v678, (__int64 *)&pcchLength);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_510;
          v58 = (int *)pcchLength;
        }
        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v58, 4LL, (__int64 *)&v691);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_510;
        if ( v64 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          goto LABEL_109;
        v65 = (SIZE_T *)v691;
        v66 = v697;
        *v64 = 8;
        *v65 = v66;
      }
      else
      {
        v678 = 0;
        LODWORD(dwBytes) = RtlUIntAdd(4u, 8, (int *)&v678);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_510;
        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Src[0]), v678, (int *)Src + 1);
        v10 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_510;
      }
      jj = 0LL;
      ++LODWORD(Src[0]);
      if ( StringCchLengthW(L"Microsoft-Windows-Core-AllowMultiMon", v60, &jj) < 0 )
      {
        v10 = -1073741762;
LABEL_509:
        LODWORD(dwBytes) = v10;
        goto LABEL_510;
      }
      LODWORD(dwBytes) = RtlULongLongAdd(jj, 1LL, (__int64 *)&jj);
      v10 = dwBytes;
      if ( (dwBytes & 0x80000000) == 0LL )
      {
        LODWORD(v691) = 0;
        Size = 0LL;
        v68 = (unsigned int)(2 * jj);
        if ( !(_DWORD)v68 )
        {
          v10 = -1073741811;
          goto LABEL_509;
        }
        v69 = (int *)Src[1];
        if ( Src[1] )
        {
          pcchLength = (size_t)Src[1];
          for ( m = 0; ; m = v684 + 1 )
          {
            v684 = m;
            if ( m >= v67 )
              break;
            v72 = *v69;
            v678 = 0;
            LODWORD(dwBytes) = RtlUIntAdd(4u, v72, (int *)&v678);
            v10 = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
              goto LABEL_510;
            LODWORD(dwBytes) = RtlULongLongAdd(v73, v678, (__int64 *)&pcchLength);
            v10 = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
              goto LABEL_111;
            v69 = (int *)pcchLength;
          }
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v69, 4LL, (__int64 *)&v691);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) == 0LL )
          {
            if ( (char *)v74 + v68 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
              goto LABEL_109;
            v75 = v691;
            *v74 = v68;
            memcpy_0(v75, L"Microsoft-Windows-Core-AllowMultiMon", (unsigned int)v68);
            v67 = (unsigned int)Src[0];
            goto LABEL_101;
          }
        }
        else
        {
          v678 = 0;
          LODWORD(dwBytes) = RtlUIntAdd(4u, v68, (int *)&v678);
          v10 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
            goto LABEL_510;
          v70 = RtlUIntAdd(HIDWORD(Src[0]), v678, (int *)Src + 1);
          v67 = (unsigned int)Src[0];
          v10 = v70;
          LODWORD(dwBytes) = v70;
          if ( v70 >= 0 )
          {
LABEL_101:
            LODWORD(Src[0]) = ++v67;
LABEL_112:
            v76 = (int *)Src[1];
            LODWORD(v691) = 0;
            Size = 0LL;
            if ( Src[1] )
            {
              pcchLength = (size_t)Src[1];
              for ( n = 0; n < v67; ++n )
              {
                v78 = *v76;
                v678 = 0;
                LODWORD(dwBytes) = RtlUIntAdd(4u, v78, (int *)&v678);
                v10 = dwBytes;
                if ( (dwBytes & 0x80000000) != 0LL )
                  goto LABEL_510;
                LODWORD(dwBytes) = RtlULongLongAdd(v79, v678, (__int64 *)&pcchLength);
                v10 = dwBytes;
                if ( (dwBytes & 0x80000000) != 0LL )
                  goto LABEL_510;
                v76 = (int *)pcchLength;
              }
              LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v76, 4LL, (__int64 *)&v691);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              if ( v80 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
                goto LABEL_109;
              v81 = v691;
              *v80 = 4;
              *v81 = 0;
            }
            else
            {
              v678 = 0;
              LODWORD(dwBytes) = RtlUIntAdd(4u, 4, (int *)&v678);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Src[0]), v678, (int *)Src + 1);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
            }
            v82 = (int *)Src[1];
            v83 = LODWORD(Src[0]) + 1;
            LODWORD(v691) = 0;
            ++LODWORD(Src[0]);
            Size = 0LL;
            if ( !Src[1] )
            {
              v678 = 0;
              LODWORD(dwBytes) = RtlUIntAdd(4u, 4, (int *)&v678);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(Src[0]), v678, (int *)Src + 1);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
LABEL_136:
              ++LODWORD(Src[0]);
              v678 = 0;
              LODWORD(dwBytes) = RtlUIntAdd(4u, 4, (int *)&v678);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              HIDWORD(dwBytes) = v678;
              v678 = 0;
              LODWORD(dwBytes) = RtlUIntAdd(v89, 8, (int *)&v678);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              LODWORD(dwBytes) = RtlUIntAdd(v90, v678, (int *)&dwBytes + 1);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              v678 = 0;
              LODWORD(dwBytes) = RtlUIntAdd(4u, 4, (int *)&v678);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              v678 = 0;
              LODWORD(dwBytes) = RtlUIntAdd(4u, 4, (int *)&v678);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              v678 = 0;
              LODWORD(dwBytes) = RtlUIntAdd(4u, 4, (int *)&v678);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              v678 = 0;
              LODWORD(dwBytes) = RtlUIntAdd(4u, 4, (int *)&v678);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v678, (int *)&dwBytes + 1);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              v91 = HIDWORD(dwBytes);
              v92 = 0LL;
              v695 = 0LL;
              v699 = __rdtsc();
              v93 = 0;
              v710 = 8;
              v94 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v710);
              if ( v94 < 0 )
              {
                HIDWORD(dwBytes) = v91;
              }
              else
              {
                v95 = (v710 + 7) & 0xFFFFFFF8;
                if ( v95 < v710 )
                {
                  v10 = -805306219;
LABEL_152:
                  LODWORD(dwBytes) = v10;
LABEL_153:
                  v18 = v698;
                  goto LABEL_55;
                }
                v710 = (v710 + 7) & 0xFFFFFFF8;
                v96 = v95;
                v97 = GetProcessHeap();
                v98 = HeapAlloc(v97, 8u, v96);
                if ( !v98 )
                {
                  v10 = -805306345;
                  goto LABEL_152;
                }
                *v98 = Src[0];
                jj = (size_t)v98;
                v94 = RtlULongLongAdd((unsigned __int64)v98, 4LL, (__int64 *)&jj);
                if ( v94 < 0
                  || (v100 = jj,
                      *(_DWORD *)jj = HIDWORD(Src[0]),
                      v94 = RtlULongLongAdd(v100, v99, (__int64 *)&jj),
                      v94 < 0) )
                {
                  HIDWORD(dwBytes) = v91;
                  v101 = GetProcessHeap();
                  HeapFree(v101, 0, v98);
                  v93 = 0;
                }
                else
                {
                  *(_QWORD *)((char *)v98 + v710 - 8) = v699;
                  memcpy_0((void *)jj, Src[1], HIDWORD(Src[0]));
                  v92 = (unsigned __int8 *)v98;
                  v695 = v98;
                  v93 = v710;
                }
              }
              v102 = 0LL;
              v678 = 0;
              v686 = 0LL;
              v10 = v94 | 0x10000000;
              v683 = 0LL;
              LODWORD(dwBytes) = v10;
              v687 = 0LL;
              v689 = 0LL;
              v692 = 0LL;
              if ( v10 < 0 )
              {
LABEL_353:
                if ( !v92 )
                {
LABEL_355:
                  if ( v102 )
                  {
                    v283 = (void *)*((_QWORD *)v102 + 1);
                    if ( v283 )
                    {
                      v284 = GetProcessHeap();
                      HeapFree(v284, 0, v283);
                      *((_QWORD *)v102 + 1) = 0LL;
                    }
                    v285 = (void *)*((_QWORD *)v102 + 3);
                    if ( v285 )
                    {
                      v286 = GetProcessHeap();
                      HeapFree(v286, 0, v285);
                      *((_QWORD *)v102 + 3) = 0LL;
                    }
                    v287 = (void *)*((_QWORD *)v102 + 5);
                    if ( v287 )
                    {
                      v288 = GetProcessHeap();
                      HeapFree(v288, 0, v287);
                      *((_QWORD *)v102 + 5) = 0LL;
                    }
                    v289 = GetProcessHeap();
                    HeapFree(v289, 0, v102);
                  }
                  v290 = v683;
                  if ( v683 )
                  {
                    v291 = GetProcessHeap();
                    HeapFree(v291, 0, v290);
                  }
                  v292 = v687;
                  if ( v687 )
                  {
                    v293 = GetProcessHeap();
                    HeapFree(v293, 0, v292);
                  }
                  v294 = v689;
                  if ( v689 )
                  {
                    v295 = (void *)*((_QWORD *)v689 + 1);
                    if ( v295 )
                    {
                      v296 = GetProcessHeap();
                      HeapFree(v296, 0, v295);
                      v294[1] = 0LL;
                    }
                    v297 = (void *)v294[3];
                    if ( v297 )
                    {
                      v298 = GetProcessHeap();
                      HeapFree(v298, 0, v297);
                      v294[3] = 0LL;
                    }
                    v299 = (void *)v294[5];
                    if ( v299 )
                    {
                      v300 = GetProcessHeap();
                      HeapFree(v300, 0, v299);
                      v294[5] = 0LL;
                    }
                    v301 = GetProcessHeap();
                    HeapFree(v301, 0, v294);
                  }
                  v302 = v692;
                  if ( v692 )
                  {
                    v303 = GetProcessHeap();
                    HeapFree(v303, 0, v302);
                  }
                  if ( v10 < 0 )
                    goto LABEL_153;
                  v19 = v688;
                  if ( !v678 )
                    goto LABEL_379;
                  if ( !v688 )
                    goto LABEL_429;
                  v706 = v688;
                  LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v688, 4LL, (__int64 *)&v706);
                  v10 = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                  {
LABEL_436:
                    v18 = v698;
                    goto LABEL_511;
                  }
                  v327 = (int *)v706;
                  if ( !*v19 )
                    v327 = 0LL;
                  if ( *v19 != v324 )
                    goto LABEL_434;
                  v10 = *v327;
                  LODWORD(dwBytes) = v10;
                  if ( v10 == -805306333 )
                  {
                    v328 = -2147024774;
                    v680 = -2147024774;
                  }
                  else
                  {
                    v680 = v10;
                    v328 = v10;
                    if ( v10 != -2147024774 && v10 < 0 )
                      goto LABEL_381;
                  }
                  if ( v326 != 6 )
                    goto LABEL_379;
                  jj = v325;
                  for ( ii = 0; !ii; ii = v331 + 1 )
                  {
                    LODWORD(dwBytes) = RtlULongLongAdd(v325, 4LL, (__int64 *)&jj);
                    v10 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_451;
                    LODWORD(dwBytes) = RtlULongLongAdd(jj, v330, (__int64 *)&jj);
                    v10 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_451;
                    v325 = jj;
                  }
                  LODWORD(dwBytes) = RtlULongLongAdd(v325, 4LL, (__int64 *)&jj);
                  v10 = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                  {
LABEL_451:
                    if ( v10 < 0 )
                      goto LABEL_436;
                    v333 = 0LL;
                    v332 = 0;
                  }
                  else
                  {
                    v333 = (SIZE_T *)jj;
                    if ( !v332 )
                      v333 = 0LL;
                  }
                  if ( v332 != 8 )
                    goto LABEL_434;
                  v680 = v328;
                  if ( !v19 )
                  {
LABEL_429:
                    v10 = -1073741811;
LABEL_435:
                    LODWORD(dwBytes) = v10;
                    goto LABEL_436;
                  }
                  v334 = *v333;
                  v335 = (size_t)v19;
                  jj = (size_t)v19;
                  v336 = 0;
                  Size = v334;
                  while ( v336 < 2 )
                  {
                    LODWORD(dwBytes) = RtlULongLongAdd(v335, 4LL, (__int64 *)&jj);
                    v10 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_464;
                    LODWORD(dwBytes) = RtlULongLongAdd(jj, v337, (__int64 *)&jj);
                    v10 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_464;
                    v335 = jj;
                    v336 = v338 + 1;
                  }
                  LODWORD(dwBytes) = RtlULongLongAdd(v335, 4LL, (__int64 *)&jj);
                  v10 = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                  {
LABEL_464:
                    if ( v10 < 0 )
                      goto LABEL_436;
                    v340 = 0LL;
                    v339 = 0;
                  }
                  else
                  {
                    v340 = (int *)jj;
                    if ( !v339 )
                      v340 = 0LL;
                  }
                  if ( v339 != 4 )
                  {
LABEL_434:
                    v10 = -1073741789;
                    goto LABEL_435;
                  }
                  v341 = (size_t)v19;
                  v342 = *v340;
                  for ( jj = (size_t)v19; ; v341 = jj )
                  {
                    v343 = RtlULongLongAdd(v341, 4LL, (__int64 *)&jj);
                    LODWORD(dwBytes) = v343;
                    v10 = v343;
                    if ( v346 >= 3 )
                      break;
                    if ( v343 < 0 )
                      goto LABEL_436;
                    LODWORD(dwBytes) = RtlULongLongAdd(jj, v345, (__int64 *)&jj);
                    v10 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_436;
                  }
                  if ( v343 < 0 )
                    goto LABEL_436;
                  if ( v345 )
                    v706 = (void *)jj;
                  else
                    v706 = 0LL;
                  v347 = (size_t)v19;
                  v348 = 0;
                  jj = (size_t)v19;
                  while ( v348 < (unsigned int)v344 )
                  {
                    LODWORD(dwBytes) = RtlULongLongAdd(v347, v344, (__int64 *)&jj);
                    v10 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_485;
                    LODWORD(dwBytes) = RtlULongLongAdd(jj, *v349, (__int64 *)&jj);
                    v10 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      goto LABEL_485;
                    v347 = jj;
                    v348 = v350 + 1;
                    v344 = 4LL;
                  }
                  LODWORD(dwBytes) = RtlULongLongAdd(v347, v344, (__int64 *)&jj);
                  v10 = dwBytes;
                  if ( (dwBytes & 0x80000000) != 0LL )
                  {
LABEL_485:
                    if ( v10 < 0 )
                      goto LABEL_489;
                    v352 = 0LL;
                    v351 = 0;
                  }
                  else
                  {
                    v352 = (_DWORD *)jj;
                    if ( !v351 )
                      v352 = 0LL;
                  }
                  if ( v351 == 4 )
                  {
                    v353 = (size_t)v19;
                    LODWORD(v717) = *v352;
                    v354 = 0;
                    jj = (size_t)v19;
                    while ( v354 < 5 )
                    {
                      v10 = RtlULongLongAdd(v353, 4LL, (__int64 *)&jj);
                      if ( v10 < 0 )
                        goto LABEL_499;
                      v10 = RtlULongLongAdd(jj, *v355, (__int64 *)&jj);
                      if ( v10 < 0 )
                        goto LABEL_499;
                      v353 = jj;
                      v354 = v357 + 1;
                    }
                    LODWORD(dwBytes) = RtlULongLongAdd(v353, 4LL, (__int64 *)&jj);
                    v10 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      v359 = (int *)jj;
                      if ( !v358 )
                        v359 = 0LL;
                      goto LABEL_501;
                    }
LABEL_499:
                    LODWORD(dwBytes) = v10;
                    if ( v10 < 0 )
                      goto LABEL_381;
                    v359 = 0LL;
                    v358 = 0;
LABEL_501:
                    if ( v358 != 4 )
                    {
                      v10 = -1073741789;
                      goto LABEL_380;
                    }
                    if ( v697 == Size )
                    {
                      v716 = *v359;
                      if ( (unsigned int)v717 <= 4 && (unsigned int)v356 <= 4 )
                      {
                        memcpy_0(v728, v706, v356);
                        v712 = v342;
                        v18 = v698;
                        goto LABEL_512;
                      }
                      v10 = -2147024774;
                      v712 = v342;
                      goto LABEL_380;
                    }
LABEL_379:
                    v10 = -1073425151;
LABEL_380:
                    LODWORD(dwBytes) = v10;
LABEL_381:
                    v18 = v698;
                    goto LABEL_514;
                  }
                  v10 = -1073741789;
                  LODWORD(dwBytes) = -1073741789;
LABEL_489:
                  v18 = v698;
                  v712 = 0;
                  v716 = 0;
                  goto LABEL_514;
                }
                goto LABEL_354;
              }
              if ( !v92 )
              {
                v10 = -805306355;
                goto LABEL_152;
              }
              if ( !v93
                || (v699 = v93,
                    Size = v93 + 8LL,
                    pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size),
                    (v103 = pcchLength) == 0) )
              {
                v10 = -805306367;
                goto LABEL_427;
              }
              v104 = 0;
              v105 = 0LL;
              jj = 0LL;
              v681 = 0;
              do
                v104 ^= v92[v105++];
              while ( v105 < v93 );
              v681 = v104;
              v693 = 0xC81ECB17B1B54A58uLL;
              v709 = (void *)pcchLength;
              v106 = v92;
              v107 = v93 & 7;
              if ( (v93 & 7) != 0 )
              {
                v108 = 0;
                v109 = 0;
                v110 = 0;
                v684 = 0;
                v685 = 0;
                if ( v107 )
                {
                  do
                  {
                    v111 = *v106++;
                    v684 = 8 * v110;
                    if ( v110 >= 4 )
                      v108 |= v111 << (56 - v684);
                    else
                      v109 |= v111 << (24 - v684);
                    ++v110;
                  }
                  while ( (int)v110 < v107 );
                  v685 = v109;
                  v684 = v108;
                }
                v112 = v109 ^ 0xB17A307A;
                v113 = v108 ^ 0x42F6B18D;
                v114 = 0;
                v115 = v112;
                v116 = v113;
                if ( v107 )
                {
                  v117 = (_BYTE *)pcchLength;
                  do
                  {
                    v709 = v117 + 1;
                    if ( v114 >= 4 )
                    {
                      v116 = __ROR4__(v116, 24);
                      v118 = v116;
                    }
                    else
                    {
                      v115 = __ROR4__(v115, 24);
                      v118 = v115;
                    }
                    *v117 = v118;
                    ++v114;
                    v117 = v709;
                  }
                  while ( (int)v114 < v107 );
                }
                if ( (unsigned int)v107 <= 4 )
                {
                  v119 = 0;
                  if ( (unsigned int)v107 < 4 )
                    v112 = v112 >> (32 - 8 * v107) << (32 - 8 * v107);
                }
                else
                {
                  v119 = v113 >> (64 - 8 * v107) << (64 - 8 * v107);
                }
              }
              else
              {
                v112 = 0;
                v119 = -1;
                v685 = 0;
                v684 = 0;
              }
              *(_QWORD *)&lpMem = v699 >> 3;
              if ( v699 >> 3 )
              {
                v120 = v709;
                v121 = lpMem;
                v122 = v684;
                v123 = v685;
                LODWORD(v702) = WORD1(v693);
                v124 = 19032;
                v679 = HIWORD(v693);
                v125 = HIDWORD(v693) ^ 0xB1B54A58;
                LODWORD(dwBytes) = 19032;
                do
                {
                  v126 = v106[3] | ((v106[2] | ((v106[1] | (*v106 << 8)) << 8)) << 8);
                  v127 = v106[7] | ((v106[6] | ((v106[5] | (v106[4] << 8)) << 8)) << 8);
                  *(_QWORD *)&lpMem = v106 + 8;
                  v128 = v119 ^ v127;
                  v129 = (v119 ^ v127) - v124;
                  v130 = __ROR4__(v112 ^ v126 ^ v129, 15);
                  v131 = v112 ^ v126 ^ HIDWORD(v693) ^ v129;
                  v132 = v128 ^ (__ROR4__(v131, 7) + WORD1(v693) * v130);
                  v133 = v131 ^ (WORD2(v693) * __ROR4__(v132 - 1313519016, 9) - __ROR4__(v132, 10));
                  v134 = v132 ^ (__ROR4__(v133, 27) + HIWORD(v693) * __ROR4__(v133 ^ WORD2(v693), 28));
                  v135 = v133 ^ (HIDWORD(v693) - (v134 ^ 0xB1B54A58));
                  v136 = v134 ^ (WORD1(v693) * (v135 - dwBytes) - (v135 >> 6));
                  v137 = v135 ^ (dwBytes * (WORD2(v693) ^ __ROR4__(v136, 15)));
                  v138 = v136 ^ (WORD2(v693) * (v679 + __ROR4__(~v137, 3)));
                  v139 = v137 ^ (v138 - dwBytes - HIDWORD(v693));
                  v140 = v138 ^ ((_DWORD)v702 * (v139 ^ HIWORD(v693))) ^ __ROR4__(v139, 10);
                  v141 = v139 ^ __ROR4__(v140, 3) ^ (WORD2(v693) * __ROR4__(v140 ^ dwBytes, 26));
                  v142 = v140 ^ (dwBytes * (__ROR4__(v141, 15) - HIWORD(v693)));
                  v143 = v141 ^ (dwBytes * (v679 ^ v142)) ^ ((v142 ^ (v142 >> 14)) >> 1) ^ (dwBytes
                                                                                          * __ROR4__(
                                                                                              v142 - WORD2(v693),
                                                                                              29));
                  v144 = v142 ^ (WORD1(v693) * (v143 - WORD2(v693)) - (v143 >> 13));
                  v145 = v143 ^ __ROR4__(v144, 11) ^ (WORD2(v693) * __ROR4__(-1313519016 - v144, 9));
                  v146 = v144 ^ (v145 + 1313519016 - HIWORD(v693));
                  v147 = v145 ^ (dwBytes * (v146 ^ WORD1(v693)) - __ROR4__(v146, 7));
                  v148 = v146 ^ (WORD1(v693) * __ROR4__(v147 ^ HIWORD(v693), 28) - __ROR4__(v147, 16));
                  v149 = v147 ^ (__ROR4__(v148, 4) + WORD2(v693) * __ROR4__(-1313519016 - v148, 10));
                  v150 = v148 ^ __ROR4__(v149, 9) ^ (HIWORD(v693) * __ROR4__(v149 + 1313519016, 4));
                  v151 = v149 ^ (dwBytes * __ROR4__(v150 ^ HIDWORD(v693), 24) - __ROR4__(v150, 30));
                  v152 = v150 ^ (WORD1(v693) * __ROR4__(HIDWORD(v693) - v151, 11) - __ROR4__(v151, 12));
                  v153 = v123;
                  v123 = v126;
                  v106 = (unsigned __int8 *)lpMem;
                  v154 = v151 ^ (v152 >> 8) ^ (WORD2(v693) * (v152 ^ WORD1(v693)));
                  v112 = v154 ^ v153;
                  v120[3] = v112;
                  v155 = v152 ^ v122 ^ v125;
                  v124 = dwBytes;
                  v119 = v154 ^ v155;
                  v120[7] = v119;
                  v122 = v127;
                  v120[2] = __ROR4__(v112, 8);
                  v120[6] = __ROR4__(v119, 8);
                  v120[1] = __ROR4__(v112, 16);
                  v120[5] = __ROR4__(v119, 16);
                  *v120 = __ROR4__(v112, 24);
                  v120[4] = __ROR4__(v119, 24);
                  v120 += 8;
                  --v121;
                }
                while ( v121 );
                v104 = v681;
                v102 = (int *)v686;
                v92 = (unsigned __int8 *)v695;
                v22 = v706;
                v103 = pcchLength;
              }
              *(_QWORD *)(v103 + v699) = v104;
              v156 = GetProcessHeap();
              v157 = HeapAlloc(v156, 8u, 0x30uLL);
              *(_QWORD *)&lpMem = v157;
              v158 = (size_t)v157;
              if ( v157 )
              {
                v171 = Size;
                *v157 = Size;
                v172 = GetProcessHeap();
                v173 = HeapAlloc(v172, 8u, v171);
                if ( v173 )
                {
                  *(_QWORD *)(v158 + 8) = v173;
                  memcpy_0(v173, (const void *)pcchLength, v171);
                  *(_DWORD *)(v158 + 16) = 160;
                  v174 = GetProcessHeap();
                  v175 = HeapAlloc(v174, 8u, 0xA0uLL);
                  if ( v175 )
                  {
                    *(_QWORD *)(v158 + 24) = v175;
                    *v175 = xmmword_1807241B0;
                    v175[1] = xmmword_1807241C0;
                    v175[2] = xmmword_1807241D0;
                    v175[3] = xmmword_1807241E0;
                    v175[4] = xmmword_1807241F0;
                    v175[5] = xmmword_180724200;
                    v175[6] = xmmword_180724210;
                    v175[7] = xmmword_180724220;
                    v175[8] = xmmword_180724230;
                    v175[9] = xmmword_180724240;
                    *(_DWORD *)(v158 + 32) = 8;
                    v176 = GetProcessHeap();
                    v177 = HeapAlloc(v176, 8u, 8uLL);
                    if ( v177 )
                    {
                      *(_QWORD *)(v158 + 40) = v177;
                      v159 = 0;
                      *v177 = qword_180724250;
                      jj = v158;
                      v102 = (int *)v158;
                      v160 = 0LL;
LABEL_191:
                      v161 = GetProcessHeap();
                      HeapFree(v161, 0, (LPVOID)pcchLength);
                      if ( v160 )
                      {
                        Size = v160[1];
                        if ( Size )
                        {
                          v162 = GetProcessHeap();
                          HeapFree(v162, 0, (LPVOID)Size);
                          v160[1] = 0LL;
                        }
                        Size = v160[3];
                        if ( Size )
                        {
                          v163 = GetProcessHeap();
                          HeapFree(v163, 0, (LPVOID)Size);
                          v160[3] = 0LL;
                        }
                        Size = v160[5];
                        if ( Size )
                        {
                          v164 = GetProcessHeap();
                          HeapFree(v164, 0, (LPVOID)Size);
                          v160[5] = 0LL;
                        }
                        v165 = GetProcessHeap();
                        HeapFree(v165, 0, v160);
                      }
                      v10 = v159 | 0x10000000;
                      LODWORD(dwBytes) = v10;
                      if ( v10 < 0 )
                        goto LABEL_354;
                      v166 = *v102;
                      v679 = 0;
                      LODWORD(dwBytes) = 4;
                      v167 = RtlUIntAdd(4u, v166, (int *)&dwBytes);
                      if ( v167 >= 0 )
                      {
                        v167 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                        if ( v167 >= 0 )
                        {
                          v167 = RtlUIntAdd(dwBytes, v102[4], (int *)&dwBytes);
                          if ( v167 >= 0 )
                          {
                            v167 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            if ( v167 >= 0 )
                            {
                              v167 = RtlUIntAdd(dwBytes, v102[8], (int *)&dwBytes);
                              if ( v167 >= 0 )
                              {
                                v168 = dwBytes;
                                v169 = GetProcessHeap();
                                v699 = (SIZE_T)HeapAlloc(v169, 8u, v168);
                                v170 = v699;
                                if ( !v699 )
                                {
                                  v10 = -805306345;
LABEL_427:
                                  LODWORD(dwBytes) = v10;
                                  goto LABEL_354;
                                }
                                v183 = *v102;
                                v686 = (void *)v699;
                                *(_DWORD *)v699 = v183;
                                v167 = RtlULongLongAdd(v170, 4LL, (__int64 *)&v686);
                                if ( v167 < 0 )
                                  goto LABEL_225;
                                memcpy_0(v686, *((const void **)v102 + 1), (unsigned int)*v102);
                                v167 = RtlULongLongAdd((unsigned __int64)v686, (unsigned int)*v102, (__int64 *)&v686);
                                if ( v167 < 0 )
                                  goto LABEL_225;
                                v184 = v686;
                                *(_DWORD *)v686 = v102[4];
                                v167 = RtlULongLongAdd((unsigned __int64)v184, 4LL, (__int64 *)&v686);
                                if ( v167 < 0
                                  || (memcpy_0(v686, *((const void **)v102 + 3), (unsigned int)v102[4]),
                                      v167 = RtlULongLongAdd(
                                               (unsigned __int64)v686,
                                               (unsigned int)v102[4],
                                               (__int64 *)&v686),
                                      v167 < 0)
                                  || (v185 = v686,
                                      *(_DWORD *)v686 = v102[8],
                                      v167 = RtlULongLongAdd((unsigned __int64)v185, 4LL, (__int64 *)&v686),
                                      v167 < 0)
                                  || (memcpy_0(v686, *((const void **)v102 + 5), (unsigned int)v102[8]),
                                      v167 = RtlULongLongAdd(
                                               (unsigned __int64)v686,
                                               (unsigned int)v102[8],
                                               (__int64 *)&v686),
                                      v167 < 0) )
                                {
LABEL_225:
                                  v186 = GetProcessHeap();
                                  HeapFree(v186, 0, (LPVOID)v699);
                                }
                                else
                                {
                                  v683 = (LPVOID)v699;
                                  v679 = dwBytes;
                                }
                              }
                            }
                          }
                        }
                      }
                      v10 = v167 | 0x10000000;
                      LODWORD(dwBytes) = v10;
                      if ( v10 < 0 )
                        goto LABEL_354;
                      v721 = 8;
                      v187 = RtlUIntAdd(8u, SHIDWORD(dwBytes), (int *)&v721);
                      v10 = v187 | 0x10000000;
                      LODWORD(dwBytes) = v187 | 0x10000000;
                      if ( v187 < 0 )
                        goto LABEL_354;
                      v188 = ((unsigned __int64)v721 + 7) >> 3;
                      if ( 8 * (int)v188 < v721 )
                      {
                        v10 = -1073741675;
                        goto LABEL_427;
                      }
                      v723 = 8 * v188;
                      LODWORD(dwBytes) = RtlUIntAdd(8 * (int)v188, 8, &v723);
                      v10 = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                      {
LABEL_354:
                        v282 = GetProcessHeap();
                        HeapFree(v282, 0, v92);
                        goto LABEL_355;
                      }
                      if ( Src[1] && LODWORD(Src[0]) > 1 )
                      {
                        v190 = Src[1];
                        v191 = 0;
                        jj = (size_t)Src[1];
                        while ( !v191 )
                        {
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v190, 4LL, (__int64 *)&jj);
                          v10 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            goto LABEL_241;
                          LODWORD(dwBytes) = RtlULongLongAdd(jj, *v192, (__int64 *)&jj);
                          v10 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            goto LABEL_241;
                          v190 = (_DWORD *)jj;
                          v191 = 1;
                        }
                        LODWORD(v702) = *v190;
                        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v190, 4LL, (__int64 *)&jj);
                        v10 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL )
                          goto LABEL_241;
                        if ( v193 && LODWORD(Src[0]) > 2 )
                        {
                          jj = v193;
                          for ( kk = 0; kk < 2; ++kk )
                          {
                            LODWORD(dwBytes) = RtlULongLongAdd(v193, 4LL, (__int64 *)&jj);
                            v10 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_241;
                            LODWORD(dwBytes) = RtlULongLongAdd(jj, *v199, (__int64 *)&jj);
                            v10 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_241;
                            v193 = jj;
                          }
                          LODWORD(dwBytes) = RtlULongLongAdd(v193, 4LL, (__int64 *)&jj);
                          v10 = dwBytes;
                          if ( (dwBytes & 0x80000000) == 0LL )
                          {
                            HIDWORD(dwBytes) = 4;
                            LODWORD(dwBytes) = RtlUIntAdd(4u, v723, (int *)&dwBytes + 1);
                            v10 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_258;
                            LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1);
                            v10 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL
                              || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), (int)v702, (int *)&dwBytes + 1),
                                  v10 = dwBytes,
                                  (dwBytes & 0x80000000) != 0LL)
                              || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), 4, (int *)&dwBytes + 1),
                                  v10 = dwBytes,
                                  (dwBytes & 0x80000000) != 0LL)
                              || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), *v200, (int *)&dwBytes + 1),
                                  v10 = dwBytes,
                                  (dwBytes & 0x80000000) != 0LL) )
                            {
LABEL_258:
                              v194 = 0;
                              v684 = 0;
                              if ( v10 < 0 )
                              {
LABEL_261:
                                v683 = v189;
                                goto LABEL_354;
                              }
                            }
                            else
                            {
                              v194 = HIDWORD(dwBytes);
                              v684 = HIDWORD(dwBytes);
                            }
                            if ( v194 > 0x400000 )
                            {
                              v10 = -2147418113;
                              LODWORD(dwBytes) = -2147418113;
                              goto LABEL_261;
                            }
                            goto LABEL_242;
                          }
LABEL_241:
                          v194 = 0;
                          v684 = 0;
                          if ( v10 < 0 )
                            goto LABEL_354;
LABEL_242:
                          v683 = v189;
                          v195 = v194;
                          v196 = GetProcessHeap();
                          v687 = HeapAlloc(v196, 8u, v195);
                          if ( !v687 )
                          {
                            v10 = -805306345;
                            LODWORD(dwBytes) = -805306345;
                            v687 = 0LL;
                            goto LABEL_354;
                          }
                          v197 = v683;
                          phModule = 0LL;
                          v731 = 0LL;
                          v732 = 0LL;
                          if ( !v683 )
                          {
                            v10 = -2147024809;
LABEL_296:
                            LODWORD(dwBytes) = v10;
LABEL_297:
                            v683 = v197;
                            goto LABEL_354;
                          }
                          LODWORD(v732) = v679;
                          *(_QWORD *)((char *)&v732 + 4) = v684;
                          *(_QWORD *)&v731 = v683;
                          *((_QWORD *)&v731 + 1) = v687;
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v203 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v731);
                            v10 = v203 | 0x10000000;
                            LODWORD(dwBytes) = v203 | 0x10000000;
                            if ( v203 >= 0 )
                            {
                              v204 = DWORD1(v732);
                              goto LABEL_274;
                            }
                          }
                          else
                          {
                            LastError = GetLastError();
                            LODWORD(dwBytes) = LastError;
                            v10 = LastError;
                            if ( LastError > 0 )
                            {
                              v10 = (unsigned __int16)LastError | 0x80070000;
                              LODWORD(dwBytes) = v10;
                            }
                            if ( v10 >= 0 )
                            {
                              v10 = -2147467259;
                              goto LABEL_296;
                            }
                          }
                          if ( v10 == -805306333 )
                          {
                            v10 = -2147024774;
                            goto LABEL_427;
                          }
                          if ( v10 < 0 )
                            goto LABEL_297;
                          v204 = v684;
LABEL_274:
                          v205 = (unsigned int *)v687;
                          HIDWORD(dwBytes) = 0;
                          v686 = v687;
                          if ( v204 >= 4 )
                          {
                            v207 = RtlULongLongAdd((unsigned __int64)v687, 4LL, (__int64 *)&v686);
                            if ( v207 < 0 )
                              goto LABEL_320;
                            v207 = RtlUIntAdd(0, v206, (int *)&dwBytes + 1);
                            if ( v207 < 0 )
                            {
                              v687 = v205;
                              goto LABEL_319;
                            }
                            v210 = *v205;
                            v685 = v210;
                            if ( v209 - HIDWORD(dwBytes) >= (unsigned int)v210 )
                            {
                              v699 = v210;
                              v709 = v686;
                              v207 = RtlULongLongAdd((unsigned __int64)v686, (unsigned int)v210, (__int64 *)&v686);
                              if ( v207 < 0 )
                                goto LABEL_320;
                              v207 = RtlUIntAdd(HIDWORD(dwBytes), v211, (int *)&dwBytes + 1);
                              if ( v207 < 0 )
                                goto LABEL_320;
                              if ( (unsigned int)(v212 - HIDWORD(dwBytes)) >= 4 )
                              {
                                v684 = *(_DWORD *)v686;
                                v207 = RtlULongLongAdd((unsigned __int64)v686, 4LL, (__int64 *)&v686);
                                if ( v207 < 0 )
                                  goto LABEL_320;
                                v207 = RtlUIntAdd(HIDWORD(dwBytes), v213, (int *)&dwBytes + 1);
                                if ( v207 < 0 )
                                  goto LABEL_320;
                                if ( v214 - HIDWORD(dwBytes) >= v684 )
                                {
                                  pcchLength = v684;
                                  v695 = v686;
                                  v207 = RtlULongLongAdd((unsigned __int64)v686, v684, (__int64 *)&v686);
                                  if ( v207 < 0 )
                                    goto LABEL_320;
                                  v207 = RtlUIntAdd(HIDWORD(dwBytes), v684, (int *)&dwBytes + 1);
                                  if ( v207 < 0 )
                                    goto LABEL_320;
                                  if ( (unsigned int)(v215 - HIDWORD(dwBytes)) >= 4 )
                                  {
                                    v679 = *(_DWORD *)v686;
                                    v207 = RtlULongLongAdd((unsigned __int64)v686, 4LL, (__int64 *)&v686);
                                    if ( v207 < 0 )
                                      goto LABEL_320;
                                    v207 = RtlUIntAdd(HIDWORD(dwBytes), v216, (int *)&dwBytes + 1);
                                    if ( v207 < 0 )
                                      goto LABEL_320;
                                    if ( v217 - HIDWORD(dwBytes) >= v679 )
                                    {
                                      v207 = RtlUIntAdd(HIDWORD(dwBytes), v679, (int *)&dwBytes + 1);
                                      if ( v207 >= 0 )
                                      {
                                        if ( v219 != HIDWORD(dwBytes) || v685 + v218 + v684 + 12LL != v219 )
                                          goto LABEL_293;
                                        v220 = GetProcessHeap();
                                        v221 = HeapAlloc(v220, 8u, 0x30uLL);
                                        jj = (size_t)v221;
                                        if ( !v221 )
                                        {
                                          v10 = -805306345;
                                          goto LABEL_296;
                                        }
                                        v689 = 0LL;
                                        if ( v709 )
                                        {
                                          *(_DWORD *)v221 = v685;
                                          v222 = GetProcessHeap();
                                          v223 = HeapAlloc(v222, 8u, v699);
                                          if ( !v223 )
                                            goto LABEL_308;
                                          v221[1] = v223;
                                          memcpy_0(v223, v709, v699);
                                        }
                                        else
                                        {
                                          *(_DWORD *)v221 = 0;
                                          v221[1] = 0LL;
                                        }
                                        if ( !v695 )
                                        {
                                          *((_DWORD *)v221 + 4) = 0;
                                          v221[3] = 0LL;
                                          goto LABEL_306;
                                        }
                                        *((_DWORD *)v221 + 4) = v684;
                                        v224 = GetProcessHeap();
                                        v225 = HeapAlloc(v224, 8u, pcchLength);
                                        if ( v225 )
                                        {
                                          v221[3] = v225;
                                          memcpy_0(v225, v695, pcchLength);
LABEL_306:
                                          if ( v686 )
                                          {
                                            v226 = v679;
                                            *((_DWORD *)v221 + 8) = v679;
                                            v699 = v226;
                                            v227 = GetProcessHeap();
                                            v228 = HeapAlloc(v227, 8u, v699);
                                            if ( !v228 )
                                              goto LABEL_308;
                                            v221[5] = v228;
                                            memcpy_0(v228, v686, v699);
                                          }
                                          else
                                          {
                                            *((_DWORD *)v221 + 8) = 0;
                                            v221[5] = 0LL;
                                          }
                                          v208 = (void **)v221;
                                          v207 = 0;
                                          v689 = v208;
LABEL_319:
                                          v683 = v197;
                                          v695 = v92;
                                          v686 = v102;
                                          goto LABEL_321;
                                        }
LABEL_308:
                                        v207 = -1073741801;
                                        v229 = jj;
                                        v686 = v102;
                                        v695 = v92;
                                        v683 = v197;
                                        Size = *(_QWORD *)(jj + 8);
                                        if ( Size )
                                        {
                                          v230 = GetProcessHeap();
                                          HeapFree(v230, 0, (LPVOID)Size);
                                          v229 = jj;
                                          *(_QWORD *)(jj + 8) = 0LL;
                                        }
                                        Size = *(_QWORD *)(v229 + 24);
                                        if ( Size )
                                        {
                                          v231 = GetProcessHeap();
                                          HeapFree(v231, 0, (LPVOID)Size);
                                          v229 = jj;
                                          *(_QWORD *)(jj + 24) = 0LL;
                                        }
                                        Size = *(_QWORD *)(v229 + 40);
                                        if ( Size )
                                        {
                                          v232 = GetProcessHeap();
                                          HeapFree(v232, 0, (LPVOID)Size);
                                          *(_QWORD *)(jj + 40) = 0LL;
                                        }
                                        v233 = GetProcessHeap();
                                        HeapFree(v233, 0, (LPVOID)jj);
                                        v208 = 0LL;
                                        v689 = 0LL;
                                        v686 = v102;
                                        v695 = v92;
                                        v683 = v197;
LABEL_321:
                                        v10 = v207 | 0x10000000;
                                        LODWORD(dwBytes) = v10;
                                        if ( v10 < 0 )
                                          goto LABEL_354;
                                        if ( !v208 || (v709 = v208[1]) == 0LL || !*(_DWORD *)v208 )
                                        {
                                          v10 = -805306355;
LABEL_352:
                                          LODWORD(dwBytes) = v10;
                                          v692 = 0LL;
                                          goto LABEL_353;
                                        }
                                        v234 = *(unsigned int *)v208 - 8LL;
                                        v702 = (DirectUI *)v234;
                                        v692 = DirectUI::HAlloc((DirectUI *)v234);
                                        v235 = (DirectUI *)v692;
                                        if ( !v692 )
                                        {
LABEL_351:
                                          v10 = -805306367;
                                          goto LABEL_352;
                                        }
                                        v236 = (unsigned __int8 *)v709;
                                        v237 = 0;
                                        v681 = 0;
                                        v693 = 0x7F1137FAB69605ELL;
                                        jj = (size_t)v709;
                                        v699 = (SIZE_T)v692;
                                        v238 = v234 & 7;
                                        if ( (v234 & 7) != 0 )
                                        {
                                          v239 = 0;
                                          LODWORD(dwBytes) = 0;
                                          v685 = 0;
                                          v240 = 0;
                                          do
                                          {
                                            v241 = *v236++;
                                            v679 = 8 * v239;
                                            if ( (unsigned int)v239 >= 4 )
                                            {
                                              v242 = (v241 << (56 - v679)) | dwBytes;
                                              LODWORD(dwBytes) = v242;
                                            }
                                            else
                                            {
                                              v242 = dwBytes;
                                              v240 |= v241 << (24 - v679);
                                            }
                                            ++v239;
                                          }
                                          while ( v239 < (int)v238 );
                                          v685 = v240;
                                          jj = (size_t)v236;
                                          v684 = 0;
                                          v243 = v242 ^ 0x699A899C;
                                          v244 = v240 ^ 0x92F65A5;
                                          v245 = v240 ^ 0x92F65A5;
                                          v246 = v243;
                                          if ( (v234 & 7) != 0 )
                                          {
                                            v247 = v692;
                                            do
                                            {
                                              Size = (SIZE_T)(v247 + 1);
                                              if ( v684 >= 4 )
                                              {
                                                v246 = __ROR4__(v246, 24);
                                                v248 = v246;
                                              }
                                              else
                                              {
                                                v245 = __ROR4__(v245, 24);
                                                v248 = v245;
                                              }
                                              *v247 = v248;
                                              ++v684;
                                              v247 = (_BYTE *)Size;
                                            }
                                            while ( (int)v684 < (int)v238 );
                                            v699 = Size;
                                          }
                                          if ( (unsigned int)v238 <= 4 )
                                          {
                                            v249 = 0;
                                            if ( (unsigned int)v238 < 4 )
                                            {
                                              v238 = (unsigned int)(8 * v238);
                                              v244 = v244 >> (32 - v238) << (32 - v238);
                                            }
                                          }
                                          else
                                          {
                                            v238 = (unsigned int)(8 * v238);
                                            v249 = v243 >> (64 - v238) << (64 - v238);
                                          }
                                          v236 = (unsigned __int8 *)jj;
                                        }
                                        else
                                        {
                                          v249 = 0;
                                          v685 = 0;
                                          v244 = 0;
                                          LODWORD(dwBytes) = -1;
                                        }
                                        if ( v234 >> 3 )
                                        {
                                          v250 = HIDWORD(v693);
                                          v251 = v234 >> 3;
                                          v252 = (_BYTE *)v699;
                                          v253 = v685;
                                          v684 = WORD2(v693);
                                          HIDWORD(dwBytes) = 24670;
                                          v254 = dwBytes;
                                          do
                                          {
                                            v255 = v236[3] | ((v236[2] | ((v236[1] | (*v236 << 8)) << 8)) << 8);
                                            v256 = v244 ^ v255;
                                            v257 = v236[7] | ((v236[6] | ((v236[5] | (v236[4] << 8)) << 8)) << 8);
                                            jj = (size_t)(v236 + 8);
                                            v258 = v249 ^ v257 ^ v250 ^ v244 ^ v255 ^ 0xAB69605E;
                                            v259 = v256 ^ (__ROR4__(v258, 22) + v684 * __ROR4__(v258 + 1419157410, 27));
                                            v260 = v258 ^ (WORD1(v693) * __ROR4__(v250 + v259, 9) - __ROR4__(v259, 30));
                                            v261 = v259 ^ (HIDWORD(dwBytes) * (v260 - v684) - (v260 >> 13));
                                            v262 = v260 ^ (HIWORD(v693) * __ROR4__(WORD1(v693) ^ v261, 26)
                                                         - __ROR4__(v261, 30));
                                            v263 = v261 ^ (v250 - (v262 ^ 0xAB69605E));
                                            v264 = v262 ^ (WORD1(v693) * (v263 ^ v684)) ^ __ROR4__(v263, 6);
                                            v265 = v263 ^ (__ROR4__(v264, 30)
                                                         + HIDWORD(dwBytes) * __ROR4__(v250 + v264, 15));
                                            v266 = v264 ^ (HIWORD(v693) * __ROR4__(v265 + 1419157410, 14)
                                                         - __ROR4__(v265, 24));
                                            v267 = v265 ^ __ROR4__(v266, 10) ^ (v684 * __ROR4__(v266 ^ 0xAB69605E, 12));
                                            v268 = v267 ^ (HIWORD(v693)
                                                         * (HIDWORD(dwBytes)
                                                          + __ROR4__(
                                                              ~(v266 ^ (v267 >> 10) ^ (WORD1(v693)
                                                                                     * (v267 ^ HIWORD(v693)))),
                                                              5)));
                                            v269 = v266 ^ (v267 >> 10) ^ (WORD1(v693) * (v267 ^ HIWORD(v693))) ^ (v268 - HIWORD(v693)) ^ 0xAB69605E;
                                            v270 = v268 ^ ((v269 >> 2) + v684 * __ROR4__(v269 ^ HIWORD(v693), 30));
                                            v271 = v269 ^ (__ROR4__(v270, 25) + WORD1(v693) * __ROR4__(v270 - v250, 6));
                                            v272 = v270 ^ (HIDWORD(dwBytes) * (v271 ^ v684) + __ROR4__(v271, 9));
                                            v273 = v271 ^ (__ROR4__(v272, 25)
                                                         + HIWORD(v693) * __ROR4__(v272 ^ WORD1(v693), 27));
                                            v274 = v250 ^ v272 ^ v273 ^ 0xAB69605E;
                                            v275 = v273 ^ (v684 * (__ROR4__(v274, 3) - WORD1(v693)));
                                            v276 = v274 ^ (HIDWORD(dwBytes) * __ROR4__(v275 - v250, 1)
                                                         - __ROR4__(v275, 6));
                                            v277 = v275 ^ (__ROR4__(v276, 18)
                                                         + HIWORD(v693) * __ROR4__(v276 - 1419157410, 29));
                                            v236 = (unsigned __int8 *)jj;
                                            v238 = v276 ^ (v684 * __ROR4__(v277 - 1419157410, 17) - __ROR4__(v277, 14));
                                            v278 = v277 ^ ((unsigned int)v238 >> 3) ^ (WORD1(v693)
                                                                                     * (v238 ^ HIDWORD(dwBytes)));
                                            v279 = __ROR4__(v278, 30);
                                            v280 = v250 ^ v278;
                                            v249 = v254 ^ v278;
                                            v254 = v257;
                                            v244 = v253 ^ v238 ^ v279 ^ (HIDWORD(dwBytes) * __ROR4__(v280, 28));
                                            v253 = v255;
                                            v252[3] = v244;
                                            v252[7] = v249;
                                            v252[2] = __ROR4__(v244, 8);
                                            v252[6] = __ROR4__(v249, 8);
                                            v252[1] = __ROR4__(v244, 16);
                                            v252[5] = __ROR4__(v249, 16);
                                            *v252 = __ROR4__(v244, 24);
                                            v252[4] = __ROR4__(v249, 24);
                                            v252 += 8;
                                            --v251;
                                          }
                                          while ( v251 );
                                          v237 = v681;
                                          v102 = (int *)v686;
                                          v92 = (unsigned __int8 *)v695;
                                          v22 = v706;
                                          v197 = v683;
                                          v235 = (DirectUI *)v692;
                                          v234 = (unsigned __int64)v702;
                                        }
                                        for ( mm = 0LL; mm < v234; ++mm )
                                          v237 ^= *((_BYTE *)v235 + mm);
                                        if ( v237 != *(_QWORD *)((char *)v709 + v234) )
                                        {
                                          DirectUI::HFree(v235, (void *)v238);
                                          goto LABEL_351;
                                        }
                                        v683 = v197;
                                        HIDWORD(dwBytes) = 0;
                                        jj = (size_t)v235;
                                        if ( (unsigned int)v234 < 4 )
                                        {
LABEL_386:
                                          v304 = -1073741762;
LABEL_392:
                                          v10 = v304 | 0x10000000;
                                          LODWORD(dwBytes) = v10;
                                          goto LABEL_353;
                                        }
                                        v304 = RtlULongLongAdd((unsigned __int64)v235, 4LL, (__int64 *)&jj);
                                        if ( v304 >= 0 )
                                        {
                                          v304 = RtlUIntAdd(0, v305, (int *)&dwBytes + 1);
                                          if ( v304 >= 0 )
                                          {
                                            if ( (int)v702 - HIDWORD(dwBytes) < (unsigned int)v308 )
                                              goto LABEL_390;
                                            v685 = *(_DWORD *)jj;
                                            v304 = RtlULongLongAdd(jj, v308, (__int64 *)&jj);
                                            if ( v304 < 0 )
                                              goto LABEL_391;
                                            v304 = RtlUIntAdd(HIDWORD(dwBytes), v309, (int *)&dwBytes + 1);
                                            if ( v304 < 0 )
                                              goto LABEL_391;
                                            if ( (int)v702 - HIDWORD(dwBytes) < v685 )
                                            {
LABEL_390:
                                              v304 = -1073741762;
                                            }
                                            else
                                            {
                                              v304 = RtlUIntAdd(HIDWORD(dwBytes), v685, (int *)&dwBytes + 1);
                                              if ( v304 >= 0 )
                                              {
                                                pcchLength = v310;
                                                if ( (unsigned __int64)v692 + (unsigned int)v702 >= v310 + jj )
                                                {
                                                  v311 = (const void *)jj;
                                                  if ( (unsigned __int64)v692 + (unsigned int)v702 - v310 - jj < 8 )
                                                  {
                                                    LODWORD(v702) = *(_DWORD *)v692;
                                                    v706 = 0LL;
                                                    v699 = 0LL;
                                                    v709 = 0LL;
                                                    v684 = 0;
                                                    if ( jj )
                                                    {
                                                      v304 = RtlULongLongAdd(jj, v310, (__int64 *)&v706);
                                                      v689 = v313;
                                                      v687 = v314;
                                                      v683 = v197;
                                                      if ( v304 < 0 )
                                                      {
LABEL_420:
                                                        v323 = v678;
LABEL_421:
                                                        if ( v304 < 0 || (_DWORD)v702 == v323 )
                                                          goto LABEL_392;
                                                        goto LABEL_386;
                                                      }
                                                      v315 = v706;
                                                      v316 = v312;
                                                      while ( v316 < v315 )
                                                      {
                                                        v304 = RtlULongLongAdd(
                                                                 (unsigned __int64)v316,
                                                                 4LL,
                                                                 (__int64 *)&v699);
                                                        if ( v304 < 0 )
                                                          goto LABEL_420;
                                                        if ( v699 > v318 )
                                                          goto LABEL_409;
                                                        v319 = *v317;
                                                        v679 = 0;
                                                        v304 = RtlUIntAdd(4u, v319, (int *)&v679);
                                                        if ( v304 < 0 )
                                                          goto LABEL_392;
                                                        v304 = RtlULongLongAdd(v320, v679, (__int64 *)&v709);
                                                        if ( v304 < 0 )
                                                          goto LABEL_420;
                                                        v316 = v709;
                                                        if ( v709 > v315 )
                                                          goto LABEL_409;
                                                        ++v684;
                                                      }
                                                      if ( v316 != v315 )
                                                      {
LABEL_409:
                                                        v304 = -1073741811;
                                                        goto LABEL_392;
                                                      }
                                                      v311 = (const void *)jj;
                                                      v310 = pcchLength;
                                                    }
                                                    else
                                                    {
                                                      v304 = 0;
                                                      v689 = v307;
                                                      v687 = v306;
                                                      v683 = v197;
                                                    }
                                                    v321 = 0LL;
                                                    if ( v685 )
                                                    {
                                                      v322 = GetProcessHeap();
                                                      v321 = HeapAlloc(v322, 8u, pcchLength);
                                                      if ( !v321 )
                                                      {
                                                        v304 = -1073741801;
                                                        goto LABEL_392;
                                                      }
                                                      v311 = (const void *)jj;
                                                      v304 = 0;
                                                      v310 = pcchLength;
                                                    }
                                                    if ( v311 )
                                                      memcpy_0(v321, v311, v310);
                                                    v323 = v684;
                                                    v678 = v684;
                                                    v688 = v321;
                                                    goto LABEL_421;
                                                  }
                                                }
                                                v304 = -1073741762;
                                              }
                                            }
                                          }
                                        }
LABEL_391:
                                        v683 = v197;
                                        v687 = v306;
                                        v689 = v307;
                                        goto LABEL_392;
                                      }
LABEL_320:
                                      v687 = v205;
                                      v683 = v197;
                                      v695 = v92;
                                      v686 = v102;
                                      v208 = (void **)v689;
                                      goto LABEL_321;
                                    }
                                  }
                                }
                              }
                            }
                          }
LABEL_293:
                          v10 = -805306306;
                          v683 = v197;
                          LODWORD(dwBytes) = -805306306;
                          v687 = v205;
                          goto LABEL_354;
                        }
                      }
                      v10 = -1073741811;
                      LODWORD(dwBytes) = -1073741811;
                      goto LABEL_241;
                    }
                  }
                }
                v159 = -1073741801;
                v178 = (_QWORD *)lpMem;
                Size = *(_QWORD *)(lpMem + 8);
                if ( Size )
                {
                  v179 = GetProcessHeap();
                  HeapFree(v179, 0, (LPVOID)Size);
                  v178[1] = 0LL;
                }
                Size = v178[3];
                if ( Size )
                {
                  v180 = GetProcessHeap();
                  HeapFree(v180, 0, (LPVOID)Size);
                  v178[3] = 0LL;
                }
                Size = v178[5];
                if ( Size )
                {
                  v181 = GetProcessHeap();
                  HeapFree(v181, 0, (LPVOID)Size);
                  v178[5] = 0LL;
                }
                v182 = GetProcessHeap();
                HeapFree(v182, 0, v178);
              }
              else
              {
                v159 = -1073741801;
              }
              v160 = (SIZE_T *)jj;
              goto LABEL_191;
            }
            pcchLength = (size_t)Src[1];
            for ( nn = 0; nn < v83; ++nn )
            {
              v85 = *v82;
              v678 = 0;
              LODWORD(dwBytes) = RtlUIntAdd(4u, v85, (int *)&v678);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              LODWORD(dwBytes) = RtlULongLongAdd(v86, v678, (__int64 *)&pcchLength);
              v10 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_510;
              v82 = (int *)pcchLength;
            }
            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v82, 4LL, (__int64 *)&v691);
            v10 = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
              goto LABEL_510;
            if ( v87 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
            {
              v88 = v691;
              *v87 = 4;
              *v88 = 4;
              goto LABEL_136;
            }
LABEL_109:
            v10 = -1073741789;
            goto LABEL_509;
          }
        }
LABEL_111:
        if ( v10 >= 0 )
          goto LABEL_112;
      }
LABEL_510:
      v19 = v688;
LABEL_511:
      v712 = 0;
      v716 = 0;
      if ( v10 < 0 )
        goto LABEL_514;
LABEL_512:
      if ( v680 )
      {
        v10 = v680;
        LODWORD(dwBytes) = v680;
      }
      goto LABEL_514;
    }
  }
  v10 = -1073741801;
LABEL_35:
  LODWORD(dwBytes) = v10;
LABEL_514:
  v360 = Src[1];
  Src[0] = 0LL;
  if ( Src[1] )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v360);
    Src[1] = 0LL;
  }
  if ( v19 )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v19);
  }
  if ( v22 )
  {
    v363 = GetProcessHeap();
    HeapFree(v363, 0, v22);
  }
  if ( v18 )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v18);
  }
  if ( v10 >= 0 )
  {
    if ( !v716 )
    {
LABEL_548:
      v15 = v712;
      v16 = v722;
      v725 = (int *)v728;
      v718 = 0LL;
      goto LABEL_885;
    }
    v365 = 0LL;
    v366 = 0LL;
    v683 = 0LL;
    *(_OWORD *)v701 = 0LL;
    v367 = GetProcessHeap();
    v368 = HeapAlloc(v367, 8u, 0xA0uLL);
    v718 = v368;
    v369 = v368;
    if ( !v368 )
    {
      v370 = 0LL;
LABEL_540:
      v384 = (void *)v701[1];
      v701[0] = 0LL;
      if ( v701[1] )
      {
        v385 = GetProcessHeap();
        HeapFree(v385, 0, v384);
        v701[1] = 0LL;
      }
      if ( v366 )
      {
        v386 = GetProcessHeap();
        HeapFree(v386, 0, v366);
      }
      if ( v370 )
      {
        v387 = GetProcessHeap();
        HeapFree(v387, 0, v370);
      }
      if ( v365 )
      {
        v388 = GetProcessHeap();
        HeapFree(v388, 0, v365);
      }
      goto LABEL_548;
    }
    *v368 = xmmword_180724110;
    v368[1] = xmmword_180724120;
    v368[2] = xmmword_180724130;
    v368[3] = xmmword_180724140;
    v368[4] = xmmword_180724150;
    v368[5] = xmmword_180724160;
    v368[6] = xmmword_180724170;
    v368[7] = xmmword_180724180;
    v368[8] = xmmword_180724190;
    v368[9] = xmmword_1807241A0;
    v371 = GetProcessHeap();
    v372 = HeapAlloc(v371, 8u, 8uLL);
    jj = (size_t)v372;
    v373 = v372;
    if ( !v372 )
    {
LABEL_538:
      v370 = v369;
LABEL_539:
      v366 = v683;
      goto LABEL_540;
    }
    *v372 = qword_180724108;
    Size = __rdtsc();
    v679 = 0;
    v680 = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v679) < 0 )
      goto LABEL_537;
    if ( (int)RtlUIntAdd(0, v679, (int *)&v680) < 0 )
      goto LABEL_537;
    v679 = v374;
    if ( (int)RtlUIntAdd(4u, 160, (int *)&v679) < 0 )
      goto LABEL_537;
    v375 = RtlUIntAdd(v680, v679, (int *)&v680);
    if ( (v376 | v375) < 0 )
      goto LABEL_537;
    v679 = 0;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v679) < 0 )
      goto LABEL_537;
    v377 = RtlUIntAdd(v680, v679, (int *)&v680);
    if ( (v378 | v377) < 0 )
      goto LABEL_537;
    v679 = 0;
    if ( (int)RtlUIntAdd(4u, 8, (int *)&v679) < 0 )
      goto LABEL_537;
    v379 = RtlUIntAdd(v680, v679, (int *)&v680);
    if ( (v380 | v379) < 0 )
      goto LABEL_537;
    HIDWORD(v701[0]) = v680;
    v381 = v680;
    v382 = GetProcessHeap();
    v383 = HeapAlloc(v382, 8u, v381);
    if ( !v383 )
      goto LABEL_537;
    v701[1] = (size_t)v383;
    LODWORD(v701[0]) = 0;
    *(_QWORD *)((char *)&lpMem + 4) = 0LL;
    v697 = (SIZE_T)v383;
    if ( (int)RtlULongLongAdd((unsigned __int64)v383, 4LL, (__int64 *)&lpMem + 1) < 0
      || (unsigned __int64)(v389 + 2) > v701[1] + HIDWORD(v701[0]) )
    {
      goto LABEL_537;
    }
    v390 = (_DWORD *)*((_QWORD *)&lpMem + 1);
    *v389 = 4;
    *v390 = 4;
    v391 = 0;
    v392 = (int *)v701[1];
    v393 = ++LODWORD(v701[0]);
    *(_QWORD *)((char *)&lpMem + 4) = 0LL;
    if ( v701[1] )
    {
      v697 = v701[1];
      while ( 1 )
      {
        v678 = v391;
        if ( v391 >= v393 )
          break;
        v394 = *v392;
        v679 = 0;
        v365 = v373;
        v370 = v369;
        if ( (int)RtlUIntAdd(4u, v394, (int *)&v679) < 0 || (int)RtlULongLongAdd(v395, v679, (__int64 *)&v697) < 0 )
          goto LABEL_539;
        v392 = (int *)v697;
        v391 = v678 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v392, 4LL, (__int64 *)&lpMem + 1) < 0
        || (unsigned __int64)(v396 + 41) > v701[1] + HIDWORD(v701[0]) )
      {
        goto LABEL_537;
      }
      v397 = (_OWORD *)*((_QWORD *)&lpMem + 1);
      *v396 = 160;
      *v397 = *v369;
      v397[1] = v369[1];
      v397[2] = v369[2];
      v397[3] = v369[3];
      v397[4] = v369[4];
      v397[5] = v369[5];
      v397[6] = v369[6];
      v397[7] = v369[7];
      v397[8] = v369[8];
      v397[9] = v369[9];
    }
    else
    {
      v679 = 0;
      if ( (int)RtlUIntAdd(4u, 160, (int *)&v679) < 0 || (int)RtlUIntAdd(HIDWORD(v701[0]), v679, (int *)v701 + 1) < 0 )
        goto LABEL_537;
    }
    v398 = 0;
    v399 = (int *)v701[1];
    v400 = ++LODWORD(v701[0]);
    *(_QWORD *)((char *)&lpMem + 4) = 0LL;
    if ( v701[1] )
    {
      v697 = v701[1];
      while ( 1 )
      {
        v678 = v398;
        if ( v398 >= v400 )
          break;
        v401 = *v399;
        v679 = 0;
        v365 = v373;
        v370 = v369;
        if ( (int)RtlUIntAdd(4u, v401, (int *)&v679) < 0 || (int)RtlULongLongAdd(v402, v679, (__int64 *)&v697) < 0 )
          goto LABEL_539;
        v399 = (int *)v697;
        v398 = v678 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v399, 4LL, (__int64 *)&lpMem + 1) < 0
        || (unsigned __int64)(v403 + 3) > v701[1] + HIDWORD(v701[0]) )
      {
        goto LABEL_537;
      }
      v404 = (_QWORD *)*((_QWORD *)&lpMem + 1);
      *v403 = 8;
      *v404 = *v373;
    }
    else
    {
      v679 = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v679) < 0 || (int)RtlUIntAdd(HIDWORD(v701[0]), v679, (int *)v701 + 1) < 0 )
        goto LABEL_537;
    }
    v405 = 0;
    v406 = (int *)v701[1];
    v407 = ++LODWORD(v701[0]);
    *(_QWORD *)((char *)&lpMem + 4) = 0LL;
    if ( v701[1] )
    {
      v697 = v701[1];
      while ( 1 )
      {
        v678 = v405;
        if ( v405 >= v407 )
          break;
        v408 = *v406;
        v679 = 0;
        v365 = v373;
        v370 = v369;
        if ( (int)RtlUIntAdd(4u, v408, (int *)&v679) < 0 || (int)RtlULongLongAdd(v409, v679, (__int64 *)&v697) < 0 )
          goto LABEL_539;
        v406 = (int *)v697;
        v405 = v678 + 1;
      }
      if ( (int)RtlULongLongAdd((unsigned __int64)v406, 4LL, (__int64 *)&lpMem + 1) < 0
        || (unsigned __int64)(v410 + 3) > v701[1] + HIDWORD(v701[0]) )
      {
        goto LABEL_537;
      }
      v411 = (SIZE_T *)*((_QWORD *)&lpMem + 1);
      v412 = Size;
      *v410 = 8;
      *v411 = v412;
    }
    else
    {
      v679 = 0;
      if ( (int)RtlUIntAdd(4u, 8, (int *)&v679) < 0 || (int)RtlUIntAdd(HIDWORD(v701[0]), v679, (int *)v701 + 1) < 0 )
        goto LABEL_537;
    }
    ++LODWORD(v701[0]);
    v679 = 0;
    if ( (int)RtlUIntAdd(4u, 4, (int *)&v679) >= 0 )
    {
      v678 = v679;
      v679 = 0;
      if ( (int)RtlUIntAdd(v413, 8, (int *)&v679) >= 0 && (int)RtlUIntAdd(v414, v679, (int *)&v678) >= 0 )
      {
        v415 = v678;
        v416 = 0LL;
        v693 = 0LL;
        HIDWORD(dwBytes) = v678;
        Size = __rdtsc();
        v711 = 8;
        v685 = 0;
        v417 = RtlUIntAdd(8u, SHIDWORD(v701[0]), (int *)&v711);
        if ( v417 < 0 )
        {
          HIDWORD(dwBytes) = v415;
          goto LABEL_598;
        }
        v419 = (v711 + 7) & 0xFFFFFFF8;
        if ( v419 >= v711 )
        {
          v711 = (v711 + 7) & 0xFFFFFFF8;
          v420 = v419;
          v421 = GetProcessHeap();
          v422 = HeapAlloc(v421, 8u, v420);
          v697 = (SIZE_T)v422;
          if ( v422 )
          {
            v688 = v422;
            *v422 = v701[0];
            v678 = RtlULongLongAdd((unsigned __int64)v422, 4LL, (__int64 *)&v688);
            if ( (v678 & 0x80000000) != 0
              || (v424 = v688,
                  *(_DWORD *)v688 = HIDWORD(v701[0]),
                  v678 = RtlULongLongAdd((unsigned __int64)v424, v423, (__int64 *)&v688),
                  (v678 & 0x80000000) != 0) )
            {
              HIDWORD(dwBytes) = v415;
              v426 = GetProcessHeap();
              HeapFree(v426, 0, (LPVOID)v697);
              v416 = (unsigned __int8 *)v693;
              v417 = v678;
              v418 = v693;
            }
            else
            {
              *(_QWORD *)(v711 + v425 - 8) = Size;
              memcpy_0(v688, (const void *)v701[1], HIDWORD(v701[0]));
              v416 = (unsigned __int8 *)v697;
              v418 = v711;
              v417 = v678;
              v693 = v697;
              v685 = v711;
            }
LABEL_598:
            v684 = 0;
            v427 = 0LL;
            v689 = 0LL;
            v428 = 0LL;
            v687 = 0LL;
            v429 = v417 | 0x10000000;
            v686 = 0LL;
            v698 = 0LL;
            if ( v429 < 0 )
            {
LABEL_675:
              v499 = v429;
              goto LABEL_676;
            }
            if ( !v416 )
            {
              v365 = (void *)jj;
              goto LABEL_538;
            }
            if ( !v418
              || (v695 = (void *)v418,
                  pcchLength = v418 + 8LL,
                  v717 = DirectUI::HAlloc((DirectUI *)pcchLength),
                  (v430 = v717) == 0LL) )
            {
              v499 = -805306367;
              goto LABEL_677;
            }
            v431 = 0;
            v432 = 0LL;
            v688 = 0LL;
            v681 = 0;
            if ( v685 )
            {
              do
                v431 ^= v416[v432++];
              while ( v432 < (unsigned __int64)v695 );
              v681 = v431;
            }
            v692 = (LPVOID)0xC81ECB17B1B54A58LL;
            v697 = (SIZE_T)v416;
            v706 = v717;
            v433 = (unsigned __int8)v695 & 7;
            if ( ((unsigned __int8)v695 & 7) != 0 )
            {
              v434 = 0;
              v435 = 0;
              v680 = 0;
              v678 = 0;
              v436 = v416;
              do
              {
                v437 = *v436++;
                v679 = 8 * v435;
                if ( v435 >= 4 )
                {
                  v438 = v678;
                  v434 |= v437 << (56 - v679);
                }
                else
                {
                  v438 = (v437 << (24 - v679)) | v678;
                  v678 = v438;
                }
                ++v435;
              }
              while ( (int)v435 < v433 );
              v697 = (SIZE_T)v436;
              v680 = v434;
              v685 = 0;
              v439 = v438 ^ 0xB17A307A;
              v440 = v434 ^ 0x42F6B18D;
              v441 = v438 ^ 0xB17A307A;
              v442 = v440;
              if ( ((unsigned __int8)v695 & 7) != 0 )
              {
                v443 = v717;
                do
                {
                  Size = (SIZE_T)(v443 + 1);
                  if ( v685 >= 4 )
                  {
                    v442 = __ROR4__(v442, 24);
                    v444 = v442;
                  }
                  else
                  {
                    v441 = __ROR4__(v441, 24);
                    v444 = v441;
                  }
                  ++v685;
                  *v443 = v444;
                  v443 = (_BYTE *)Size;
                }
                while ( (int)v685 < v433 );
                v706 = (void *)Size;
              }
              if ( (unsigned int)v433 <= 4 )
              {
                v445 = 0;
                if ( (unsigned int)v433 < 4 )
                  v439 = v439 >> (32 - 8 * v433) << (32 - 8 * v433);
              }
              else
              {
                v445 = v440 >> (64 - 8 * v433) << (64 - 8 * v433);
              }
            }
            else
            {
              v439 = 0;
              v445 = -1;
              v678 = 0;
              v680 = 0;
            }
            if ( (unsigned __int64)v695 >> 3 )
            {
              v446 = (unsigned __int64)v695 >> 3;
              v447 = (unsigned __int8 *)v697;
              v448 = v706;
              v449 = v680;
              LODWORD(v702) = WORD1(v692);
              v679 = HIWORD(v692);
              v450 = v678;
              do
              {
                v451 = *v447;
                v452 = v447[1];
                v453 = v447[4];
                v447 += 8;
                v454 = *(v447 - 5) | ((*(v447 - 6) | (((v451 << 8) | v452) << 8)) << 8);
                v455 = *(v447 - 1) | ((*(v447 - 2) | ((*(v447 - 3) | (v453 << 8)) << 8)) << 8);
                v456 = v445 ^ v455;
                v457 = v439 ^ v454 ^ ((v445 ^ v455) - 19032);
                v458 = __ROR4__(v457, 15);
                v459 = HIDWORD(v692) ^ v457;
                v460 = v456 ^ (__ROR4__(v459, 7) + WORD1(v692) * v458);
                v461 = v459 ^ (WORD2(v692) * __ROR4__(v460 - 1313519016, 9) - __ROR4__(v460, 10));
                v462 = v460 ^ (__ROR4__(v461, 27) + HIWORD(v692) * __ROR4__(WORD2(v692) ^ v461, 28));
                v463 = v461 ^ (HIDWORD(v692) - (v462 ^ 0xB1B54A58));
                v464 = v462 ^ (WORD1(v692) * (v463 - 19032) - (v463 >> 6));
                v465 = v463 ^ (19032 * (WORD2(v692) ^ __ROR4__(v464, 15)));
                v466 = v464 ^ (WORD2(v692) * (HIWORD(v692) + __ROR4__(~v465, 3)));
                v467 = v465 ^ (v466 - 19032 - HIDWORD(v692));
                v468 = v466 ^ ((_DWORD)v702 * (v679 ^ v467)) ^ __ROR4__(v467, 10);
                v469 = v467 ^ __ROR4__(v468, 3) ^ (WORD2(v692) * __ROR4__(v468 ^ 0x4A58, 26));
                v470 = v468 ^ (19032 * (__ROR4__(v469, 15) - HIWORD(v692)));
                v471 = v469 ^ (19032 * (v679 ^ v470)) ^ ((v470 ^ (v470 >> 14)) >> 1) ^ (19032
                                                                                      * __ROR4__(v470 - WORD2(v692), 29));
                v472 = v470 ^ (WORD1(v692) * (v471 - WORD2(v692)) - (v471 >> 13));
                v473 = v471 ^ __ROR4__(v472, 11) ^ (WORD2(v692) * __ROR4__(-1313519016 - v472, 9));
                v474 = v472 ^ (v473 - HIWORD(v692) + 1313519016);
                v475 = v473 ^ (19032 * (v474 ^ WORD1(v692)) - __ROR4__(v474, 7));
                v476 = v474 ^ (WORD1(v692) * __ROR4__(v475 ^ HIWORD(v692), 28) - __ROR4__(v475, 16));
                v477 = v475 ^ (__ROR4__(v476, 4) + WORD2(v692) * __ROR4__(-1313519016 - v476, 10));
                v478 = v476 ^ __ROR4__(v477, 9) ^ (HIWORD(v692) * __ROR4__(v477 + 1313519016, 4));
                v479 = v477 ^ (19032 * __ROR4__(v478 ^ HIDWORD(v692), 24) - __ROR4__(v478, 30));
                v480 = v478 ^ (WORD1(v692) * __ROR4__(HIDWORD(v692) - v479, 11) - __ROR4__(v479, 12));
                v481 = v480 ^ HIDWORD(v692) ^ v449 ^ 0xB1B54A58;
                v449 = v455;
                v482 = v479 ^ (v480 >> 8) ^ (WORD2(v692) * (v480 ^ WORD1(v692)));
                v439 = v482 ^ v450;
                v445 = v482 ^ v481;
                v448[3] = v482 ^ v450;
                LOBYTE(v465) = __ROR4__(v482 ^ v450, 8);
                v450 = v454;
                v448[7] = v445;
                v448[2] = v465;
                v448[6] = __ROR4__(v445, 8);
                v448[1] = __ROR4__(v439, 16);
                v448[5] = __ROR4__(v445, 16);
                *v448 = __ROR4__(v439, 24);
                v448[4] = __ROR4__(v445, 24);
                v448 += 8;
                --v446;
              }
              while ( v446 );
              v428 = (unsigned int *)v686;
              v431 = v681;
              v427 = (unsigned int *)v686;
              v10 = dwBytes;
              v369 = v718;
              v416 = (unsigned __int8 *)v693;
              v430 = v717;
            }
            *(_QWORD *)((char *)v695 + (_QWORD)v430) = v431;
            v483 = GetProcessHeap();
            v484 = HeapAlloc(v483, 8u, 0x30uLL);
            if ( !v484 )
            {
              v680 = -1073741801;
LABEL_630:
              v485 = (SIZE_T *)v688;
              goto LABEL_631;
            }
            *(_DWORD *)v484 = pcchLength;
            v500 = GetProcessHeap();
            v501 = HeapAlloc(v500, 8u, (unsigned int)pcchLength);
            if ( !v501 )
              goto LABEL_650;
            v484[1] = v501;
            memcpy_0(v501, v717, (unsigned int)pcchLength);
            *((_DWORD *)v484 + 4) = 160;
            v502 = GetProcessHeap();
            v503 = HeapAlloc(v502, 8u, 0xA0uLL);
            if ( !v503 )
              goto LABEL_650;
            v484[3] = v503;
            *v503 = xmmword_1807241B0;
            v503[1] = xmmword_1807241C0;
            v503[2] = xmmword_1807241D0;
            v503[3] = xmmword_1807241E0;
            v503[4] = xmmword_1807241F0;
            v503[5] = xmmword_180724200;
            v503[6] = xmmword_180724210;
            v503[7] = xmmword_180724220;
            v503[8] = xmmword_180724230;
            v503[9] = xmmword_180724240;
            *((_DWORD *)v484 + 8) = 8;
            v504 = GetProcessHeap();
            v505 = HeapAlloc(v504, 8u, 8uLL);
            if ( v505 )
            {
              v484[5] = v505;
              *v505 = qword_180724250;
              v680 = 0;
              v511 = (unsigned int *)v484;
            }
            else
            {
LABEL_650:
              v506 = v484[1];
              v680 = -1073741801;
              Size = v506;
              if ( v506 )
              {
                v507 = GetProcessHeap();
                HeapFree(v507, 0, (LPVOID)Size);
                v484[1] = 0LL;
              }
              Size = v484[3];
              if ( Size )
              {
                v508 = GetProcessHeap();
                HeapFree(v508, 0, (LPVOID)Size);
                v484[3] = 0LL;
              }
              Size = v484[5];
              if ( Size )
              {
                v509 = GetProcessHeap();
                HeapFree(v509, 0, (LPVOID)Size);
                v484[5] = 0LL;
              }
              v510 = GetProcessHeap();
              HeapFree(v510, 0, v484);
              if ( (v680 & 0x80000000) != 0 )
                goto LABEL_630;
              v511 = (unsigned int *)v688;
            }
            v427 = v511;
            v485 = 0LL;
LABEL_631:
            v486 = GetProcessHeap();
            HeapFree(v486, 0, v717);
            if ( v485 )
            {
              Size = v485[1];
              if ( Size )
              {
                v487 = GetProcessHeap();
                HeapFree(v487, 0, (LPVOID)Size);
                v485[1] = 0LL;
              }
              Size = v485[3];
              if ( Size )
              {
                v488 = GetProcessHeap();
                HeapFree(v488, 0, (LPVOID)Size);
                v485[3] = 0LL;
              }
              Size = v485[5];
              if ( Size )
              {
                v489 = GetProcessHeap();
                HeapFree(v489, 0, (LPVOID)Size);
                v485[5] = 0LL;
              }
              v490 = GetProcessHeap();
              HeapFree(v490, 0, v485);
            }
            v491 = v680 | 0x10000000;
            if ( (v680 & 0x80000000) != 0 )
              goto LABEL_870;
            v492 = *v427;
            v678 = 0;
            v680 = 4;
            v493 = RtlUIntAdd(4u, v492, (int *)&v680);
            if ( v493 >= 0 )
            {
              v493 = RtlUIntAdd(v680, v494, (int *)&v680);
              if ( v493 >= 0 )
              {
                v493 = RtlUIntAdd(v680, v427[4], (int *)&v680);
                if ( v493 >= 0 )
                {
                  v493 = RtlUIntAdd(v680, v495, (int *)&v680);
                  if ( v493 >= 0 )
                  {
                    v493 = RtlUIntAdd(v680, v427[8], (int *)&v680);
                    if ( v493 >= 0 )
                    {
                      v496 = v680;
                      v497 = GetProcessHeap();
                      v697 = (SIZE_T)HeapAlloc(v497, 8u, v496);
                      v498 = (void *)v697;
                      if ( !v697 )
                      {
LABEL_646:
                        v499 = -805306345;
                        goto LABEL_676;
                      }
                      *(_DWORD *)v697 = *v427;
                      v686 = v498;
                      v493 = RtlULongLongAdd((unsigned __int64)v498, 4LL, (__int64 *)&v686);
                      if ( v493 < 0 )
                        goto LABEL_667;
                      memcpy_0(v686, *((const void **)v427 + 1), *v427);
                      v493 = RtlULongLongAdd((unsigned __int64)v686, *v427, (__int64 *)&v686);
                      if ( v493 < 0 )
                        goto LABEL_667;
                      v512 = v686;
                      *(_DWORD *)v686 = v427[4];
                      v493 = RtlULongLongAdd((unsigned __int64)v512, 4LL, (__int64 *)&v686);
                      if ( v493 < 0
                        || (memcpy_0(v686, *((const void **)v427 + 3), v427[4]),
                            v493 = RtlULongLongAdd((unsigned __int64)v686, v427[4], (__int64 *)&v686),
                            v493 < 0)
                        || (v513 = v686,
                            *(_DWORD *)v686 = v427[8],
                            v493 = RtlULongLongAdd((unsigned __int64)v513, 4LL, (__int64 *)&v686),
                            v493 < 0) )
                      {
LABEL_667:
                        v514 = HIDWORD(dwBytes);
                      }
                      else
                      {
                        memcpy_0(v686, *((const void **)v427 + 5), v427[8]);
                        v493 = RtlULongLongAdd((unsigned __int64)v686, v427[8], (__int64 *)&v686);
                        v514 = HIDWORD(dwBytes);
                        if ( v493 >= 0 )
                        {
                          v687 = (LPVOID)v697;
                          v678 = v680;
LABEL_670:
                          v516 = v493 | 0x10000000;
                          if ( v516 < 0 )
                          {
                            v499 = v516;
                            goto LABEL_676;
                          }
                          v720 = 8;
                          v517 = RtlUIntAdd(8u, v514, (int *)&v720) | 0x10000000;
                          if ( v517 < 0 )
                          {
LABEL_674:
                            v429 = v517;
                            goto LABEL_675;
                          }
                          v518 = ((unsigned __int64)v720 + 7) >> 3;
                          if ( 8 * (int)v518 < v720 )
                          {
                            v517 = -1073741675;
                            goto LABEL_674;
                          }
                          v724 = 8 * v518;
                          v517 = RtlUIntAdd(8 * (int)v518, 8, &v724);
                          if ( v517 < 0 )
                            goto LABEL_674;
                          v545 = (int *)v701[1];
                          v687 = v543;
                          v693 = (SIZE_T)v416;
                          v715 = v427;
                          if ( !v701[1] )
                            goto LABEL_710;
                          v715 = v427;
                          v693 = (SIZE_T)v416;
                          v687 = v543;
                          v678 = v544;
                          if ( LODWORD(v701[0]) <= 1 )
                            goto LABEL_710;
                          v549 = 0;
                          v688 = (void *)v701[1];
                          v550 = 4LL;
                          while ( !v549 )
                          {
                            v546 = RtlULongLongAdd((unsigned __int64)v545, v550, (__int64 *)&v688);
                            if ( v546 < 0 )
                              goto LABEL_711;
                            v546 = RtlULongLongAdd((unsigned __int64)v688, v551, (__int64 *)&v688);
                            if ( v546 < 0 )
                              goto LABEL_711;
                            v545 = (int *)v688;
                            v549 = 1;
                          }
                          v552 = *v545;
                          v546 = RtlULongLongAdd((unsigned __int64)v545, v550, (__int64 *)&v688);
                          if ( v546 < 0 )
                            goto LABEL_711;
                          v553 = (void *)v701[1];
                          if ( v701[1] && LODWORD(v701[0]) > 2 )
                          {
                            v688 = (void *)v701[1];
                            for ( i1 = 0; i1 < 2; i1 = v556 + 1 )
                            {
                              v546 = RtlULongLongAdd((unsigned __int64)v553, 4LL, (__int64 *)&v688);
                              if ( v546 < 0 )
                                goto LABEL_711;
                              v546 = RtlULongLongAdd((unsigned __int64)v688, v555, (__int64 *)&v688);
                              if ( v546 < 0 )
                                goto LABEL_711;
                              v553 = v688;
                            }
                            v546 = RtlULongLongAdd((unsigned __int64)v553, 4LL, (__int64 *)&v688);
                            if ( v546 >= 0 )
                            {
                              v680 = v557;
                              v429 = RtlUIntAdd(v557, v724, (int *)&v680);
                              if ( v429 < 0
                                || (v429 = RtlUIntAdd(v680, v558, (int *)&v680), v429 < 0)
                                || (v429 = RtlUIntAdd(v680, v552, (int *)&v680), v429 < 0)
                                || (v429 = RtlUIntAdd(v680, v559, (int *)&v680), v429 < 0)
                                || (v429 = RtlUIntAdd(v680, v560, (int *)&v680), v429 < 0) )
                              {
                                v685 = 0;
                                goto LABEL_675;
                              }
                              v685 = v680;
                              if ( v680 > 0x400000 )
                              {
                                v429 = -2147418113;
                                goto LABEL_675;
                              }
                              v547 = v680;
                              v548 = GetProcessHeap();
                              v428 = (unsigned int *)HeapAlloc(v548, 8u, v547);
                              if ( v428 )
                              {
                                hModule = 0LL;
                                v729 = 0LL;
                                v730 = 0LL;
                                if ( !v687 )
                                {
                                  HIDWORD(dwBytes) = -2147024809;
LABEL_872:
                                  v499 = HIDWORD(dwBytes);
                                  goto LABEL_676;
                                }
                                LODWORD(v730) = v678;
                                *(_QWORD *)((char *)&v730 + 4) = v685;
                                *(_QWORD *)&v729 = v687;
                                *((_QWORD *)&v729 + 1) = v428;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v563 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v561 = ((__int64 (__fastcall *)(__int64, __int128 *))v563)(134LL, &v729) | 0x10000000;
                                  if ( v561 >= 0 )
                                  {
                                    v564 = DWORD1(v730);
LABEL_751:
                                    HIDWORD(dwBytes) = 0;
                                    v688 = v428;
                                    if ( v564 < 4 )
                                    {
LABEL_752:
                                      v499 = -805306306;
                                      goto LABEL_676;
                                    }
                                    v565 = RtlULongLongAdd((unsigned __int64)v428, 4LL, (__int64 *)&v688);
                                    if ( v565 < 0 )
                                      goto LABEL_795;
                                    v565 = RtlUIntAdd(0, v566, (int *)&dwBytes + 1);
                                    if ( v565 < 0 )
                                    {
                                      v584 = v567;
                                      goto LABEL_796;
                                    }
                                    v569 = *v428;
                                    LODWORD(v702) = v569;
                                    if ( v568 - HIDWORD(dwBytes) < (unsigned int)v569 )
                                      goto LABEL_752;
                                    v706 = v688;
                                    v697 = v569;
                                    v565 = RtlULongLongAdd((unsigned __int64)v688, (unsigned int)v569, (__int64 *)&v688);
                                    if ( v565 < 0 )
                                      goto LABEL_795;
                                    v565 = RtlUIntAdd(HIDWORD(dwBytes), v570, (int *)&dwBytes + 1);
                                    if ( v565 < 0 )
                                      goto LABEL_795;
                                    if ( (unsigned int)(v571 - HIDWORD(dwBytes)) < 4 )
                                      goto LABEL_752;
                                    v679 = *(_DWORD *)v688;
                                    v565 = RtlULongLongAdd((unsigned __int64)v688, 4LL, (__int64 *)&v688);
                                    if ( v565 < 0 )
                                      goto LABEL_795;
                                    v565 = RtlUIntAdd(HIDWORD(dwBytes), v572, (int *)&dwBytes + 1);
                                    if ( v565 < 0 )
                                      goto LABEL_795;
                                    if ( v573 - HIDWORD(dwBytes) < (unsigned int)v574 )
                                      goto LABEL_752;
                                    v709 = v688;
                                    v699 = v574;
                                    v565 = RtlULongLongAdd((unsigned __int64)v688, (unsigned int)v574, (__int64 *)&v688);
                                    if ( v565 < 0 )
                                      goto LABEL_795;
                                    v565 = RtlUIntAdd(HIDWORD(dwBytes), v575, (int *)&dwBytes + 1);
                                    if ( v565 < 0 )
                                      goto LABEL_795;
                                    if ( (unsigned int)(v576 - HIDWORD(dwBytes)) < 4 )
                                      goto LABEL_752;
                                    LODWORD(v717) = *(_DWORD *)v688;
                                    v565 = RtlULongLongAdd((unsigned __int64)v688, 4LL, (__int64 *)&v688);
                                    if ( v565 < 0 )
                                      goto LABEL_795;
                                    v565 = RtlUIntAdd(HIDWORD(dwBytes), v577, (int *)&dwBytes + 1);
                                    if ( v565 < 0 )
                                      goto LABEL_795;
                                    if ( v578 - HIDWORD(dwBytes) < v579 )
                                      goto LABEL_752;
                                    v565 = RtlUIntAdd(HIDWORD(dwBytes), v579, (int *)&dwBytes + 1);
                                    if ( v565 < 0 )
                                    {
LABEL_795:
                                      v584 = (unsigned int *)v689;
                                      goto LABEL_796;
                                    }
                                    if ( v580 != HIDWORD(dwBytes) || v581 + (unsigned int)v569 + v679 + 12LL != v580 )
                                      goto LABEL_752;
                                    v582 = GetProcessHeap();
                                    v583 = HeapAlloc(v582, 8u, 0x30uLL);
                                    v695 = v583;
                                    if ( !v583 )
                                      goto LABEL_646;
                                    v584 = 0LL;
                                    v689 = 0LL;
                                    if ( v706 )
                                    {
                                      *v583 = (_DWORD)v702;
                                      v585 = GetProcessHeap();
                                      v586 = HeapAlloc(v585, 8u, v697);
                                      if ( !v586 )
                                        goto LABEL_782;
                                      *((_QWORD *)v695 + 1) = v586;
                                      memcpy_0(v586, v706, v697);
                                      v583 = v695;
                                    }
                                    else
                                    {
                                      *v583 = 0;
                                      *((_QWORD *)v583 + 1) = 0LL;
                                    }
                                    if ( v709 )
                                    {
                                      v583[4] = v679;
                                      v587 = GetProcessHeap();
                                      v588 = HeapAlloc(v587, 8u, v699);
                                      if ( !v588 )
                                        goto LABEL_782;
                                      *((_QWORD *)v695 + 3) = v588;
                                      memcpy_0(v588, v709, v699);
                                      v583 = v695;
                                    }
                                    else
                                    {
                                      v583[4] = 0;
                                      *((_QWORD *)v583 + 3) = 0LL;
                                    }
                                    if ( v688 )
                                    {
                                      v589 = (unsigned int)v717;
                                      v583[8] = (_DWORD)v717;
                                      v697 = v589;
                                      v590 = GetProcessHeap();
                                      v591 = HeapAlloc(v590, 8u, v697);
                                      if ( !v591 )
                                      {
LABEL_782:
                                        v592 = v695;
                                        v678 = -1073741801;
                                        v686 = v428;
                                        Size = *((_QWORD *)v695 + 1);
                                        if ( Size )
                                        {
                                          v593 = GetProcessHeap();
                                          HeapFree(v593, 0, (LPVOID)Size);
                                          v592 = v695;
                                          *((_QWORD *)v695 + 1) = 0LL;
                                        }
                                        Size = v592[3];
                                        if ( Size )
                                        {
                                          v594 = GetProcessHeap();
                                          HeapFree(v594, 0, (LPVOID)Size);
                                          v592 = v695;
                                          *((_QWORD *)v695 + 3) = 0LL;
                                        }
                                        Size = v592[5];
                                        if ( Size )
                                        {
                                          v595 = GetProcessHeap();
                                          HeapFree(v595, 0, (LPVOID)Size);
                                          *((_QWORD *)v695 + 5) = 0LL;
                                        }
                                        v596 = GetProcessHeap();
                                        HeapFree(v596, 0, v695);
                                        v565 = v678;
                                        if ( (v678 & 0x80000000) != 0 )
                                        {
                                          v689 = 0LL;
                                          v715 = v427;
                                          v693 = (SIZE_T)v416;
LABEL_796:
                                          v686 = v428;
LABEL_797:
                                          v491 = v565 | 0x10000000;
                                          if ( v491 < 0 )
                                          {
LABEL_870:
                                            v499 = v491;
                                            goto LABEL_676;
                                          }
                                          if ( !v584 || (v699 = *((_QWORD *)v584 + 1)) == 0 || !*v584 )
                                          {
                                            v499 = -805306355;
LABEL_830:
                                            v698 = 0LL;
                                            goto LABEL_676;
                                          }
                                          pcchLength = *v584 - 8LL;
                                          v698 = DirectUI::HAlloc((DirectUI *)pcchLength);
                                          v597 = (DirectUI *)v698;
                                          if ( !v698 )
                                          {
LABEL_829:
                                            v499 = -805306367;
                                            goto LABEL_830;
                                          }
                                          v598 = pcchLength;
                                          v599 = 0;
                                          v600 = (unsigned __int8 *)v699;
                                          v681 = 0;
                                          v688 = (void *)0x7F1137FAB69605ELL;
                                          v697 = v699;
                                          v706 = v698;
                                          v601 = pcchLength & 7;
                                          if ( (pcchLength & 7) != 0 )
                                          {
                                            v700 = 0;
                                            v678 = 0;
                                            v685 = 0;
                                            v602 = 0;
                                            v603 = 0;
                                            v604 = 0;
                                            do
                                            {
                                              v605 = *v600;
                                              v606 = 8 * v602;
                                              ++v600;
                                              if ( (unsigned int)v602 >= 4 )
                                                v604 |= v605 << (56 - v606);
                                              else
                                                v603 |= v605 << (24 - v606);
                                              v602 = v685 + 1;
                                              v685 = v602;
                                            }
                                            while ( v602 < (int)v601 );
                                            v369 = v718;
                                            v607 = v698;
                                            v700 = v604;
                                            v598 = pcchLength;
                                            v678 = v603;
                                            v697 = (SIZE_T)v600;
                                            LODWORD(v702) = 0;
                                            v608 = v603 ^ 0x92F65A5;
                                            v609 = v700 ^ 0x699A899C;
                                            if ( (pcchLength & 7) != 0 )
                                            {
                                              v610 = (int)v702;
                                              v611 = v603 ^ 0x92F65A5;
                                              v612 = v700 ^ 0x699A899C;
                                              do
                                              {
                                                Size = (SIZE_T)(v607 + 1);
                                                if ( (unsigned int)v610 >= 4 )
                                                {
                                                  v612 = __ROR4__(v612, 24);
                                                  v613 = v612;
                                                }
                                                else
                                                {
                                                  v611 = __ROR4__(v611, 24);
                                                  v613 = v611;
                                                }
                                                *v607 = v613;
                                                ++v610;
                                                v607 = (_BYTE *)Size;
                                              }
                                              while ( v610 < (int)v601 );
                                              v369 = v718;
                                              v584 = (unsigned int *)v689;
                                              v706 = (void *)Size;
                                              v599 = v681;
                                            }
                                            if ( (unsigned int)v601 <= 4 )
                                            {
                                              v614 = 0;
                                              if ( (unsigned int)v601 < 4 )
                                              {
                                                v601 = (unsigned int)(8 * v601);
                                                v608 = v608 >> (32 - v601) << (32 - v601);
                                              }
                                            }
                                            else
                                            {
                                              v601 = (unsigned int)(8 * v601);
                                              v614 = v609 >> (64 - v601) << (64 - v601);
                                              Size = (unsigned int)(64 - v601);
                                            }
                                          }
                                          else
                                          {
                                            v614 = 0;
                                            v678 = 0;
                                            v608 = 0;
                                          }
                                          if ( v598 >> 3 )
                                          {
                                            v615 = HIDWORD(v688);
                                            v616 = v598 >> 3;
                                            v617 = WORD1(v688);
                                            v618 = (unsigned __int8 *)v697;
                                            v619 = v678;
                                            v620 = WORD2(v688);
                                            v680 = 24670;
                                            v621 = v706;
                                            v685 = WORD2(v688);
                                            do
                                            {
                                              v622 = *v618;
                                              v623 = v618[1];
                                              v624 = v618[4];
                                              v618 += 8;
                                              v625 = *(v618 - 5) | ((*(v618 - 6) | (((v622 << 8) | v623) << 8)) << 8);
                                              v626 = v608 ^ v625;
                                              v627 = *(v618 - 1) | ((*(v618 - 2) | ((*(v618 - 3) | (v624 << 8)) << 8)) << 8);
                                              v628 = v608 ^ v625 ^ v615 ^ v614 ^ v627 ^ 0xAB69605E;
                                              v629 = v626 ^ (__ROR4__(v628, 22) + v620 * __ROR4__(v628 + 1419157410, 27));
                                              v630 = v628 ^ (v617 * __ROR4__(v615 + v629, 9) - __ROR4__(v629, 30));
                                              v631 = v629 ^ (v680 * (v630 - v620) - (v630 >> 13));
                                              v632 = v630 ^ (HIWORD(v688) * __ROR4__(v617 ^ v631, 26)
                                                           - __ROR4__(v631, 30));
                                              v633 = v631 ^ (v615 - (v632 ^ 0xAB69605E));
                                              v634 = v632 ^ (v617 * (v633 ^ v620)) ^ __ROR4__(v633, 6);
                                              v635 = v633 ^ (__ROR4__(v634, 30) + v680 * __ROR4__(v615 + v634, 15));
                                              v636 = v634 ^ (HIWORD(v688) * __ROR4__(v635 + 1419157410, 14)
                                                           - __ROR4__(v635, 24));
                                              v637 = v635 ^ __ROR4__(v636, 10) ^ (v685 * __ROR4__(v636 ^ 0xAB69605E, 12));
                                              v638 = v637 ^ (HIWORD(v688)
                                                           * (v680
                                                            + __ROR4__(
                                                                ~(v636 ^ (v637 >> 10) ^ (WORD1(v688)
                                                                                       * (v637 ^ HIWORD(v688)))),
                                                                5)));
                                              v639 = v636 ^ (v637 >> 10) ^ (WORD1(v688) * (v637 ^ HIWORD(v688))) ^ (v638 - HIWORD(v688)) ^ 0xAB69605E;
                                              v640 = v638 ^ ((v639 >> 2) + v685 * __ROR4__(v639 ^ HIWORD(v688), 30));
                                              v641 = v639 ^ (__ROR4__(v640, 25) + WORD1(v688) * __ROR4__(v640 - v615, 6));
                                              v642 = v640 ^ (v680 * (v685 ^ v641) + __ROR4__(v641, 9));
                                              v643 = v641 ^ (__ROR4__(v642, 25)
                                                           + HIWORD(v688) * __ROR4__(WORD1(v688) ^ v642, 27));
                                              v620 = v685;
                                              v644 = v615 ^ v642 ^ v643 ^ 0xAB69605E;
                                              v645 = v643 ^ (v685 * (__ROR4__(v644, 3) - WORD1(v688)));
                                              v646 = v644 ^ (v680 * __ROR4__(v645 - v615, 1) - __ROR4__(v645, 6));
                                              v647 = v645 ^ (__ROR4__(v646, 18)
                                                           + HIWORD(v688) * __ROR4__(v646 - 1419157410, 29));
                                              v601 = v646 ^ (v685 * __ROR4__(v647 - 1419157410, 17) - __ROR4__(v647, 14));
                                              v617 = WORD1(v688);
                                              v648 = v647 ^ ((unsigned int)v601 >> 3) ^ (WORD1(v688) * (v601 ^ v680));
                                              v614 = v700 ^ v648;
                                              v700 = v627;
                                              v608 = v619 ^ v601 ^ __ROR4__(v648, 30) ^ (v680 * __ROR4__(
                                                                                                  v615 ^ v648,
                                                                                                  28));
                                              v619 = v625;
                                              v621[3] = v608;
                                              v621[7] = v614;
                                              v621[2] = __ROR4__(v608, 8);
                                              v621[6] = __ROR4__(v614, 8);
                                              v621[1] = __ROR4__(v608, 16);
                                              v621[5] = __ROR4__(v614, 16);
                                              *v621 = __ROR4__(v608, 24);
                                              v621[4] = __ROR4__(v614, 24);
                                              v621 += 8;
                                              --v616;
                                            }
                                            while ( v616 );
                                            v599 = v681;
                                            v10 = dwBytes;
                                            v428 = (unsigned int *)v686;
                                            v369 = v718;
                                            v427 = v715;
                                            v416 = (unsigned __int8 *)v693;
                                            v584 = (unsigned int *)v689;
                                            v597 = (DirectUI *)v698;
                                          }
                                          v649 = pcchLength;
                                          for ( i2 = 0LL; i2 < pcchLength; ++i2 )
                                            v599 ^= *((_BYTE *)v597 + i2);
                                          if ( v599 != *(_QWORD *)(pcchLength + v699) )
                                          {
                                            DirectUI::HFree(v597, (void *)v601);
                                            goto LABEL_829;
                                          }
                                          v689 = v584;
                                          v700 = 0;
                                          v688 = v597;
                                          if ( (unsigned int)pcchLength < 4 )
                                          {
LABEL_832:
                                            v651 = -1073741762;
LABEL_869:
                                            v491 = v651 | 0x10000000;
                                            goto LABEL_870;
                                          }
                                          v651 = RtlULongLongAdd((unsigned __int64)v597, 4LL, (__int64 *)&v688);
                                          if ( v651 >= 0 )
                                          {
                                            v651 = RtlUIntAdd(0, v652, (int *)&v700);
                                            if ( v651 >= 0 )
                                            {
                                              if ( v649 - v700 < (unsigned int)v655 )
                                                goto LABEL_867;
                                              v685 = *(_DWORD *)v688;
                                              v651 = RtlULongLongAdd((unsigned __int64)v688, v655, (__int64 *)&v688);
                                              if ( v651 < 0 )
                                                goto LABEL_868;
                                              v651 = RtlUIntAdd(v700, v656, (int *)&v700);
                                              if ( v651 < 0 )
                                                goto LABEL_868;
                                              if ( v649 - v700 < v685 )
                                                goto LABEL_867;
                                              v651 = RtlUIntAdd(v700, v685, (int *)&v700);
                                              if ( v651 >= 0 )
                                              {
                                                v658 = v649;
                                                v659 = (int *)v688;
                                                pcchLength = v657;
                                                if ( (char *)v654 + v658 >= (char *)v688 + v657
                                                  && v658 + (char *)v654 - (_BYTE *)v688 - v657 < 8 )
                                                {
                                                  LODWORD(v702) = *v654;
                                                  v697 = 0LL;
                                                  v706 = 0LL;
                                                  v699 = 0LL;
                                                  v678 = 0;
                                                  if ( v688 )
                                                  {
                                                    v651 = RtlULongLongAdd(
                                                             (unsigned __int64)v688,
                                                             v657,
                                                             (__int64 *)&v697);
                                                    HIDWORD(dwBytes) = v651;
                                                    v698 = v660;
                                                    v689 = v584;
                                                    v687 = v661;
                                                    if ( v651 < 0 )
                                                    {
LABEL_863:
                                                      v669 = v684;
LABEL_864:
                                                      if ( v651 < 0 || (_DWORD)v702 == v669 )
                                                        goto LABEL_869;
                                                      goto LABEL_832;
                                                    }
                                                    v662 = v697;
                                                    v663 = 4LL;
                                                    while ( (unsigned __int64)v659 < v662 )
                                                    {
                                                      v651 = RtlULongLongAdd(
                                                               (unsigned __int64)v659,
                                                               v663,
                                                               (__int64 *)&v706);
                                                      if ( v651 < 0 )
                                                        goto LABEL_863;
                                                      if ( (unsigned __int64)v706 > v665 )
                                                        goto LABEL_852;
                                                      v666 = *v659;
                                                      v679 = 0;
                                                      v651 = RtlUIntAdd(v664, v666, (int *)&v679);
                                                      if ( v651 < 0 )
                                                        goto LABEL_869;
                                                      v651 = RtlULongLongAdd(
                                                               (unsigned __int64)v659,
                                                               v679,
                                                               (__int64 *)&v699);
                                                      HIDWORD(dwBytes) = v651;
                                                      if ( v651 < 0 )
                                                        goto LABEL_863;
                                                      v659 = (int *)v699;
                                                      if ( v699 > v662 )
                                                        goto LABEL_852;
                                                      ++v678;
                                                    }
                                                    if ( v659 != (int *)v662 )
                                                    {
LABEL_852:
                                                      v651 = -1073741811;
                                                      goto LABEL_869;
                                                    }
                                                    v659 = (int *)v688;
                                                    v657 = pcchLength;
                                                  }
                                                  else
                                                  {
                                                    v651 = 0;
                                                    v698 = v654;
                                                    HIDWORD(dwBytes) = 0;
                                                    v689 = v584;
                                                    v687 = v653;
                                                  }
                                                  v667 = 0LL;
                                                  if ( v685 )
                                                  {
                                                    v668 = GetProcessHeap();
                                                    v667 = HeapAlloc(v668, 8u, pcchLength);
                                                    if ( !v667 )
                                                    {
                                                      v651 = -1073741801;
                                                      goto LABEL_869;
                                                    }
                                                    v657 = pcchLength;
                                                    v651 = 0;
                                                    HIDWORD(dwBytes) = 0;
                                                  }
                                                  if ( v659 )
                                                  {
                                                    memcpy_0(v667, v659, v657);
                                                    v651 = HIDWORD(dwBytes);
                                                  }
                                                  v669 = v678;
                                                  v684 = v678;
                                                  v683 = v667;
                                                  goto LABEL_864;
                                                }
LABEL_867:
                                                v651 = -1073741762;
                                              }
                                            }
                                          }
LABEL_868:
                                          v698 = v654;
                                          v687 = v653;
                                          v689 = v584;
                                          goto LABEL_869;
                                        }
LABEL_793:
                                        v584 = (unsigned int *)v689;
                                        goto LABEL_797;
                                      }
                                      *((_QWORD *)v695 + 5) = v591;
                                      memcpy_0(v591, v688, v697);
                                      v583 = v695;
                                    }
                                    else
                                    {
                                      v583[8] = 0;
                                      *((_QWORD *)v583 + 5) = 0LL;
                                    }
                                    v689 = v583;
                                    v565 = 0;
                                    v686 = v428;
                                    goto LABEL_793;
                                  }
                                }
                                else
                                {
                                  v561 = GetLastError();
                                  v562 = v561 < 0;
                                  if ( v561 > 0 )
                                  {
                                    v561 = (unsigned __int16)v561 | 0x80070000;
                                    v562 = v561 < 0;
                                  }
                                  if ( !v562 )
                                  {
                                    HIDWORD(dwBytes) = -2147467259;
                                    goto LABEL_872;
                                  }
                                }
                                if ( v561 == -805306333 )
                                {
                                  v499 = -2147024774;
                                  goto LABEL_676;
                                }
                                if ( v561 < 0 )
                                {
                                  HIDWORD(dwBytes) = v561;
                                  goto LABEL_872;
                                }
                                v564 = v685;
                                goto LABEL_751;
                              }
                              v499 = -805306345;
                              v428 = 0LL;
LABEL_676:
                              if ( !v416 )
                              {
LABEL_678:
                                if ( v427 )
                                {
                                  v520 = (void *)*((_QWORD *)v427 + 1);
                                  if ( v520 )
                                  {
                                    v521 = GetProcessHeap();
                                    HeapFree(v521, 0, v520);
                                    *((_QWORD *)v427 + 1) = 0LL;
                                  }
                                  v522 = (void *)*((_QWORD *)v427 + 3);
                                  if ( v522 )
                                  {
                                    v523 = GetProcessHeap();
                                    HeapFree(v523, 0, v522);
                                    *((_QWORD *)v427 + 3) = 0LL;
                                  }
                                  v524 = (void *)*((_QWORD *)v427 + 5);
                                  if ( v524 )
                                  {
                                    v525 = GetProcessHeap();
                                    HeapFree(v525, 0, v524);
                                    *((_QWORD *)v427 + 5) = 0LL;
                                  }
                                  v526 = GetProcessHeap();
                                  HeapFree(v526, 0, v427);
                                }
                                v527 = v687;
                                if ( v687 )
                                {
                                  v528 = GetProcessHeap();
                                  HeapFree(v528, 0, v527);
                                }
                                if ( v428 )
                                {
                                  v529 = GetProcessHeap();
                                  HeapFree(v529, 0, v428);
                                }
                                v530 = v689;
                                if ( v689 )
                                {
                                  v531 = (void *)*((_QWORD *)v689 + 1);
                                  if ( v531 )
                                  {
                                    v532 = GetProcessHeap();
                                    HeapFree(v532, 0, v531);
                                    v530[1] = 0LL;
                                  }
                                  v533 = (void *)v530[3];
                                  if ( v533 )
                                  {
                                    v534 = GetProcessHeap();
                                    HeapFree(v534, 0, v533);
                                    v530[3] = 0LL;
                                  }
                                  v535 = (void *)v530[5];
                                  if ( v535 )
                                  {
                                    v536 = GetProcessHeap();
                                    HeapFree(v536, 0, v535);
                                    v530[5] = 0LL;
                                  }
                                  v537 = GetProcessHeap();
                                  HeapFree(v537, 0, v530);
                                }
                                v538 = v698;
                                if ( v698 )
                                {
                                  v539 = GetProcessHeap();
                                  HeapFree(v539, 0, v538);
                                }
                                v366 = v683;
                                if ( v499 >= 0 )
                                {
                                  if ( v684 )
                                  {
                                    if ( v683 )
                                    {
                                      v697 = (SIZE_T)v683;
                                      if ( (int)RtlULongLongAdd((unsigned __int64)v683, 4LL, (__int64 *)&v697) >= 0 )
                                      {
                                        v542 = (int *)v697;
                                        if ( !*v366 )
                                          v542 = 0LL;
                                        if ( *v366 == (_DWORD)v540 && *v542 >= 0 && v541 > 1 )
                                        {
                                          v670 = v366;
                                          v671 = 0;
                                          v688 = v366;
                                          while ( !v671 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)v670, v540, (__int64 *)&v688) < 0
                                              || (int)RtlULongLongAdd((unsigned __int64)v688, v672, (__int64 *)&v688) < 0 )
                                            {
                                              goto LABEL_707;
                                            }
                                            v670 = v688;
                                            v671 = v673 + 1;
                                            v540 = 4LL;
                                          }
                                          RtlULongLongAdd((unsigned __int64)v670, v540, (__int64 *)&v688);
                                        }
                                      }
                                    }
                                  }
                                }
LABEL_707:
                                v365 = (void *)jj;
                                v370 = v369;
                                goto LABEL_540;
                              }
LABEL_677:
                              v519 = GetProcessHeap();
                              HeapFree(v519, 0, v416);
                              goto LABEL_678;
                            }
                          }
                          else
                          {
LABEL_710:
                            v546 = -1073741811;
                          }
LABEL_711:
                          v429 = v546;
                          v685 = 0;
                          goto LABEL_675;
                        }
                      }
                      HIDWORD(dwBytes) = v514;
                      v515 = GetProcessHeap();
                      HeapFree(v515, 0, (LPVOID)v697);
                    }
                  }
                }
              }
            }
            v514 = HIDWORD(dwBytes);
            goto LABEL_670;
          }
        }
      }
    }
LABEL_537:
    v365 = v373;
    goto LABEL_538;
  }
  v15 = (int)v715;
  v16 = (int)v715;
LABEL_885:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v718);
  if ( v10 >= 0 )
  {
    if ( v15 == 4 )
    {
      v10 = 0;
      v16 = *v725;
      goto LABEL_897;
    }
    goto LABEL_893;
  }
  if ( v10 != -805306316 )
  {
    if ( v10 == -805306139 || v10 == -1073425151 )
    {
      v10 = -1073418201;
      goto LABEL_897;
    }
    if ( v10 == -805306306 )
    {
      v10 = -1073418200;
      goto LABEL_897;
    }
    if ( v10 != -2147024774 )
      goto LABEL_897;
LABEL_893:
    v10 = -1073418210;
    goto LABEL_897;
  }
  v10 = -1073418222;
LABEL_897:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v725);
  v2 = v708;
  if ( v10 >= 0 && !v16 )
    v2 = v708 & 0xFFFFFFFB;
LABEL_901:
  *(_DWORD *)v733 = v2;
  return 0LL;
}
