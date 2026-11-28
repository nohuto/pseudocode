/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1800E7464
 * Callers:
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18039ED0C (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18006247C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     StringCchLengthW @ 0x18009303C (StringCchLengthW.c)
 *     RtlULongLongAdd @ 0x18009E650 (RtlULongLongAdd.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800B2508 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     RtlUIntAdd @ 0x1800B2CE8 (RtlUIntAdd.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800C0D78 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x1800FF930 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18010422C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1803830A4 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  SIZE_T v1; // r15
  int v2; // ebx
  HLOCAL v3; // rax
  int v4; // r14d
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _OWORD *v7; // rax
  _OWORD *v8; // rsi
  HANDLE v9; // rax
  _QWORD *v10; // rax
  void *v11; // r11
  int v12; // eax
  unsigned int v13; // r9d
  void *v14; // r11
  void *v15; // r12
  int v16; // eax
  unsigned int v17; // r9d
  int v18; // r10d
  int v19; // eax
  unsigned int v20; // r9d
  int v21; // r10d
  int v22; // eax
  size_t v23; // rdx
  int v24; // r10d
  int v25; // eax
  unsigned int v26; // r9d
  int v27; // eax
  unsigned int v28; // r9d
  int v29; // r10d
  int v30; // eax
  int v31; // r10d
  unsigned int v32; // esi
  HANDLE v33; // rax
  void *v34; // rax
  _DWORD *v35; // r9
  int v36; // r11d
  _DWORD *v37; // rax
  unsigned int v38; // eax
  unsigned int v39; // r9d
  int *v40; // r10
  int v41; // edx
  unsigned __int64 v42; // r10
  unsigned int *v43; // r10
  unsigned int v44; // r11d
  unsigned int v45; // r9d
  __int64 v46; // rsi
  int *v47; // r10
  unsigned int v48; // r11d
  int v49; // edx
  unsigned __int64 v50; // r10
  int v51; // r11d
  _DWORD *v52; // r10
  unsigned int v53; // r9d
  size_t v54; // rdx
  int *v55; // r10
  unsigned int v56; // r11d
  int v57; // edx
  unsigned __int64 v58; // r10
  int v59; // r11d
  _DWORD *v60; // r10
  SIZE_T *v61; // rax
  SIZE_T v62; // rcx
  unsigned int v63; // r11d
  int v64; // r10d
  int v65; // eax
  int *v66; // r9
  unsigned int v67; // esi
  int v68; // edx
  __int64 v69; // rcx
  unsigned __int64 v70; // r9
  _DWORD *v71; // r9
  __int64 v72; // r10
  void *v73; // rcx
  int *v74; // r9
  unsigned int v75; // r10d
  int v76; // edx
  unsigned __int64 v77; // r9
  int v78; // r10d
  _DWORD *v79; // r9
  _DWORD *v80; // rax
  unsigned int v81; // r9d
  int *v82; // r10
  unsigned int v83; // r11d
  int v84; // edx
  unsigned __int64 v85; // r10
  int v86; // r11d
  _DWORD *v87; // r10
  _DWORD *v88; // rax
  unsigned int v89; // ecx
  unsigned int v90; // r9d
  char *v91; // rsi
  unsigned __int64 v92; // rdx
  unsigned int v93; // r9d
  int v94; // r14d
  unsigned int v95; // ecx
  unsigned int v96; // esi
  HANDLE v97; // rax
  char *v98; // rax
  int v99; // eax
  unsigned int v100; // r9d
  void *v101; // rcx
  size_t v102; // rcx
  int v103; // eax
  HANDLE v104; // rax
  unsigned __int64 v105; // r14
  unsigned __int8 v106; // al
  unsigned __int64 v107; // rcx
  char *v108; // rcx
  unsigned int v109; // r9d
  unsigned __int8 *v110; // r10
  unsigned int v111; // r8d
  unsigned int v112; // edx
  int v113; // ecx
  int v114; // r9d
  char v115; // di
  int v116; // r11d
  _BYTE *v117; // rsi
  unsigned int v118; // r9d
  unsigned int v119; // r11d
  unsigned int v120; // ecx
  int v121; // ebx
  char v122; // r14
  unsigned __int64 v123; // rdx
  _BYTE *v124; // r12
  int v125; // r13d
  unsigned __int8 *v126; // r10
  int v127; // r14d
  unsigned __int64 v128; // rdi
  int v129; // r15d
  int v130; // esi
  int v131; // r11d
  int v132; // edx
  int v133; // r9d
  int v134; // r10d
  int v135; // r8d
  int v136; // r9d
  unsigned int v137; // edx
  int v138; // r8d
  int v139; // ecx
  int v140; // edx
  int v141; // r8d
  int v142; // r9d
  int v143; // edx
  unsigned int v144; // r8d
  unsigned int v145; // r9d
  int v146; // edx
  int v147; // r8d
  int v148; // r9d
  int v149; // edx
  int v150; // r8d
  int v151; // r9d
  int v152; // r10d
  int v153; // r8d
  unsigned int v154; // edx
  int v155; // r8d
  int v156; // r9d
  HANDLE v157; // rax
  unsigned int *v158; // rsi
  unsigned int v159; // r14d
  HANDLE v160; // rax
  void *v161; // rax
  HANDLE v162; // rax
  _OWORD *v163; // rax
  HANDLE v164; // rax
  _QWORD *v165; // rax
  int v166; // r14d
  SIZE_T v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  HANDLE v171; // rax
  void *v172; // r12
  HANDLE v173; // rax
  _QWORD *v174; // r13
  HANDLE v175; // rax
  HANDLE v176; // rax
  HANDLE v177; // rax
  HANDLE v178; // rax
  char *v179; // r9
  int v180; // edx
  void *v181; // r11
  int v182; // r14d
  unsigned int v183; // esi
  HANDLE v184; // rax
  _DWORD *v185; // rax
  void *v186; // rcx
  void *v187; // r13
  SIZE_T v188; // rcx
  SIZE_T v189; // rcx
  HANDLE v190; // rax
  char *v191; // r9
  unsigned int v192; // ecx
  _DWORD *v193; // rcx
  int v194; // eax
  unsigned int v195; // r11d
  void *v196; // r10
  HANDLE v197; // rax
  _QWORD *v198; // rsi
  HANDLE v199; // rax
  HANDLE v200; // rax
  HANDLE v201; // rax
  HANDLE v202; // rax
  void *v203; // rsi
  HANDLE v204; // rax
  void *v205; // rsi
  HANDLE v206; // rax
  _QWORD *v207; // rsi
  HANDLE v208; // rax
  HANDLE v209; // rax
  HANDLE v210; // rax
  HANDLE v211; // rax
  void *v212; // rsi
  HANDLE v213; // rax
  int v214; // esi
  _DWORD *v215; // rcx
  unsigned int v216; // r11d
  int v217; // r11d
  unsigned int v218; // r10d
  int v219; // r10d
  int v220; // r10d
  int v221; // r9d
  unsigned int v222; // eax
  unsigned int v223; // esi
  HANDLE v224; // rax
  void *v225; // rax
  void *v226; // rcx
  signed int v227; // eax
  FARPROC v228; // rax
  int v229; // eax
  unsigned int v230; // esi
  void *v231; // rax
  void *v232; // r9
  void *v233; // rcx
  void *v234; // r10
  char *v235; // r11
  _QWORD *v236; // r13
  __int64 v237; // r12
  int v238; // r14d
  SIZE_T v239; // r12
  SIZE_T v240; // r12
  HANDLE v241; // rax
  _QWORD *v242; // rax
  _QWORD *v243; // rsi
  HANDLE v244; // rax
  void *v245; // rax
  HANDLE v246; // rax
  void *v247; // rax
  HANDLE v248; // rax
  void *v249; // rax
  void *v250; // r12
  HANDLE v251; // rax
  void *v252; // r12
  HANDLE v253; // rax
  void *v254; // r12
  HANDLE v255; // rax
  HANDLE v256; // rax
  void *v257; // r14
  void *v258; // rsi
  HANDLE v259; // rax
  void *v260; // rsi
  HANDLE v261; // rax
  void *v262; // rsi
  HANDLE v263; // rax
  HANDLE v264; // rax
  unsigned __int8 *v265; // r12
  char v266; // si
  DirectUI *v267; // r9
  unsigned __int8 v268; // al
  void *v269; // r8
  char *v270; // rdx
  unsigned __int8 *v271; // r9
  void *v272; // r10
  int v273; // eax
  void *v274; // rcx
  int v275; // edx
  void *v276; // rbx
  int v277; // ecx
  unsigned int v278; // edx
  unsigned int v279; // r8d
  int v280; // ecx
  unsigned int v281; // r10d
  int v282; // r14d
  _BYTE *v283; // r11
  char v284; // r15
  size_t v285; // rcx
  int v286; // r11d
  SIZE_T v287; // r10
  int v288; // r13d
  _BYTE *v289; // r12
  int v290; // ebx
  unsigned __int8 *v291; // rdx
  char *v292; // r15
  int v293; // r10d
  int v294; // eax
  int v295; // r14d
  int v296; // r8d
  int v297; // esi
  unsigned int v298; // edx
  int v299; // r9d
  unsigned int v300; // r10d
  int v301; // r8d
  int v302; // r9d
  unsigned int v303; // edx
  unsigned int v304; // r8d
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
  SIZE_T j; // rcx
  void *v324; // r10
  int v325; // r14d
  void *v326; // r9
  void *v327; // r10
  void *v328; // r9
  void *v329; // r10
  char *v330; // r11
  void *v331; // r9
  void *v332; // r10
  __int64 v333; // r11
  DirectUI *v334; // r9
  DirectUI *v335; // r10
  int *v336; // r9
  unsigned __int64 v337; // r10
  unsigned int v338; // r11d
  int v339; // edx
  unsigned __int64 v340; // r9
  unsigned int v341; // edx
  HANDLE v342; // rax
  void *v343; // rcx
  int v344; // eax
  void *v345; // rcx
  _DWORD *v346; // r11
  int *v347; // r14
  int v348; // r11d
  unsigned int v349; // r9d
  int v350; // r11d
  int v351; // r9d
  void *v352; // r10
  void **v353; // rax
  _BYTE *v354; // rax
  void *v355; // rcx
  unsigned int v356; // r9d
  __int64 v357; // r11
  unsigned int v358; // r10d
  int v359; // r9d
  int v360; // r9d
  __int64 v361; // r11
  int *v362; // rax
  unsigned __int64 v363; // rcx
  int v364; // eax
  int v365; // eax
  unsigned int v366; // r10d
  unsigned int v367; // r9d
  unsigned int *v368; // rcx
  unsigned int v369; // r9d
  unsigned int v370; // esi
  int v371; // r9d
  int v372; // r9d
  int *v373; // rax
  DirectUI *v374; // rsi
  unsigned int v375; // r9d
  int v376; // eax
  unsigned int *v377; // rcx
  unsigned int v378; // esi
  int v379; // r9d
  int v380; // eax
  int v381; // r9d
  size_t v382; // r10
  const void *v383; // r11
  int *v384; // rsi
  int v385; // esi
  void *v386; // rsi
  HANDLE v387; // rax
  void *v388; // rsi
  HANDLE v389; // rax
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // r13
  HANDLE v393; // rax
  _OWORD *v394; // rsi
  HANDLE v395; // rax
  _QWORD *v396; // rax
  int v397; // eax
  void *v398; // r9
  void *v399; // r12
  int v400; // eax
  int v401; // r10d
  int v402; // eax
  int v403; // r10d
  int v404; // eax
  int v405; // r10d
  unsigned int v406; // esi
  HANDLE v407; // rax
  LPVOID v408; // rax
  int v409; // r9d
  int v410; // r10d
  _DWORD *v411; // r11
  _DWORD *v412; // rax
  unsigned int v413; // r11d
  int *v414; // r9
  unsigned int v415; // eax
  int v416; // edx
  unsigned __int64 v417; // r9
  unsigned int *v418; // r9
  unsigned int v419; // r10d
  unsigned int v420; // r9d
  int *v421; // r10
  unsigned int v422; // r11d
  int v423; // edx
  unsigned __int64 v424; // r10
  int v425; // r11d
  _DWORD *v426; // r10
  unsigned int v427; // r9d
  int *v428; // r10
  unsigned int v429; // r11d
  int v430; // edx
  unsigned __int64 v431; // r10
  int v432; // r11d
  _DWORD *v433; // r10
  _QWORD *v434; // rax
  _BYTE *v435; // rcx
  unsigned int v436; // ecx
  unsigned int v437; // r9d
  unsigned __int64 v438; // rdx
  int v439; // esi
  unsigned int v440; // r9d
  unsigned int v441; // ecx
  unsigned int v442; // esi
  HANDLE v443; // rax
  DirectUI *v444; // rax
  int v445; // eax
  unsigned int v446; // r10d
  SIZE_T v447; // rcx
  void *v448; // rcx
  int v449; // eax
  SIZE_T v450; // r9
  int v451; // esi
  unsigned __int8 *v452; // rsi
  unsigned __int64 v453; // r11
  unsigned __int8 v454; // al
  unsigned __int64 v455; // rcx
  SIZE_T v456; // rcx
  int v457; // r10d
  unsigned __int8 *v458; // r8
  unsigned int v459; // r9d
  int v460; // edx
  int v461; // r10d
  char v462; // bl
  int v463; // ecx
  HANDLE v464; // rax
  _BYTE *v465; // rsi
  unsigned int v466; // r10d
  int v467; // r11d
  unsigned int v468; // ecx
  unsigned int v469; // edi
  char v470; // r15
  int v471; // r14d
  _BYTE *v472; // rdi
  int v473; // r12d
  unsigned __int8 *v474; // rdx
  unsigned int v475; // r15d
  int v476; // eax
  int v477; // esi
  int v478; // r11d
  int v479; // edx
  int v480; // r10d
  int v481; // edx
  unsigned int v482; // r10d
  int v483; // r8d
  int v484; // r9d
  unsigned int v485; // edx
  int v486; // r8d
  int v487; // ecx
  int v488; // edx
  int v489; // r8d
  int v490; // r9d
  int v491; // edx
  unsigned int v492; // r8d
  unsigned int v493; // r9d
  int v494; // edx
  int v495; // r8d
  int v496; // r9d
  int v497; // edx
  int v498; // r8d
  int v499; // r10d
  int v500; // edx
  int v501; // r9d
  unsigned int v502; // r8d
  int v503; // r10d
  int v504; // edx
  int v505; // r10d
  _BYTE *v506; // rdx
  DirectUI *v507; // rsi
  HANDLE v508; // rax
  unsigned int *v509; // rbx
  HANDLE v510; // rax
  void *v511; // rax
  HANDLE v512; // rax
  _OWORD *v513; // rax
  HANDLE v514; // rax
  _QWORD *v515; // rax
  int v516; // esi
  SIZE_T v517; // rax
  HANDLE v518; // rax
  HANDLE v519; // rax
  HANDLE v520; // rax
  HANDLE v521; // rax
  void *v522; // r12
  HANDLE v523; // rax
  _QWORD *v524; // r13
  HANDLE v525; // rax
  HANDLE v526; // rax
  HANDLE v527; // rax
  HANDLE v528; // rax
  void *v529; // r9
  int v530; // edx
  int v531; // esi
  SIZE_T v532; // r11
  unsigned int v533; // ebx
  HANDLE v534; // rax
  _DWORD *v535; // rax
  void *v536; // rcx
  void *v537; // r13
  SIZE_T v538; // rcx
  SIZE_T v539; // rcx
  HANDLE v540; // rax
  int v541; // eax
  unsigned int v542; // ecx
  _DWORD *v543; // rcx
  int v544; // eax
  unsigned int v545; // r11d
  void *v546; // r10
  _DWORD *v547; // rcx
  unsigned int v548; // r11d
  int v549; // r11d
  unsigned int v550; // r11d
  int v551; // r11d
  int v552; // r11d
  int v553; // r10d
  unsigned int v554; // r12d
  HANDLE v555; // rax
  void *v556; // rax
  void *v557; // rbx
  signed int LastError; // eax
  FARPROC ProcAddress; // rax
  int v560; // eax
  unsigned int v561; // r9d
  void *v562; // rcx
  void *v563; // r10
  void *v564; // r11
  void *v565; // rdx
  _QWORD *v566; // r13
  SIZE_T v567; // r12
  int v568; // esi
  int v569; // r9d
  void *v570; // r10
  void *v571; // r11
  int v572; // r9d
  void *v573; // r12
  int v574; // r9d
  int v575; // r9d
  SIZE_T v576; // r12
  int v577; // r9d
  int v578; // r9d
  HANDLE v579; // rax
  _QWORD *v580; // rax
  _QWORD *v581; // rbx
  HANDLE v582; // rax
  void *v583; // rax
  HANDLE v584; // rax
  void *v585; // rax
  HANDLE v586; // rax
  void *v587; // rax
  void *v588; // r12
  HANDLE v589; // rax
  void *v590; // r12
  HANDLE v591; // rax
  void *v592; // r12
  HANDLE v593; // rax
  HANDLE v594; // rax
  _DWORD *v595; // rbx
  void *v596; // rbx
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  HANDLE v602; // rax
  void *v603; // rax
  unsigned __int8 *v604; // r12
  SIZE_T v605; // rsi
  DirectUI *v606; // r11
  unsigned __int8 v607; // al
  void *v608; // r8
  unsigned __int8 *v609; // r11
  void *v610; // rcx
  int v611; // r14d
  void *v612; // rax
  int v613; // r8d
  void *v614; // rdi
  int v615; // ecx
  unsigned int v616; // r8d
  unsigned int v617; // r9d
  int v618; // r10d
  int v619; // ecx
  int v620; // esi
  unsigned int v621; // edx
  _BYTE *v622; // rbx
  char v623; // r15
  char *v624; // r10
  char *v625; // rcx
  int v626; // r9d
  int v627; // r14d
  _BYTE *v628; // r12
  unsigned __int8 *v629; // r13
  int v630; // r11d
  int v631; // eax
  int v632; // esi
  int v633; // ebx
  int v634; // ecx
  int v635; // esi
  int v636; // r8d
  int v637; // ebx
  unsigned int v638; // r9d
  int v639; // edx
  unsigned int v640; // r10d
  int v641; // r8d
  int v642; // r9d
  unsigned int v643; // edx
  int v644; // r8d
  int v645; // r10d
  int v646; // r11d
  unsigned int v647; // r9d
  int v648; // edx
  int v649; // r8d
  unsigned int v650; // r9d
  int v651; // edx
  int v652; // r8d
  int v653; // r9d
  int v654; // edx
  unsigned int v655; // r8d
  int v656; // r9d
  int v657; // edx
  int v658; // r8d
  unsigned int v659; // r9d
  unsigned int v660; // edx
  int v661; // r8d
  int v662; // r9d
  SIZE_T i; // rcx
  void *v664; // r10
  void *v665; // rbx
  int v666; // esi
  void *v667; // r9
  void *v668; // r11
  void *v669; // r10
  void *v670; // r11
  void *v671; // r10
  void *v672; // rcx
  void *v673; // r10
  void *v674; // r11
  SIZE_T v675; // r11
  SIZE_T v676; // r10
  int *v677; // r10
  unsigned __int64 v678; // r11
  int v679; // edx
  unsigned __int64 v680; // r10
  HANDLE v681; // rax
  LPVOID v682; // rbx
  int v683; // eax
  HANDLE v684; // rax
  _QWORD *v685; // rbx
  void *v686; // rdi
  HANDLE v687; // rax
  void *v688; // rdi
  HANDLE v689; // rax
  void *v690; // rdi
  HANDLE v691; // rax
  HANDLE v692; // rax
  void *v693; // rbx
  HANDLE v694; // rax
  void *v695; // rbx
  HANDLE v696; // rax
  _QWORD *v697; // rbx
  void *v698; // rdi
  HANDLE v699; // rax
  void *v700; // rdi
  HANDLE v701; // rax
  void *v702; // rdi
  HANDLE v703; // rax
  HANDLE v704; // rax
  void *v705; // rbx
  HANDLE v706; // rax
  _DWORD *v707; // rbx
  SIZE_T v708; // r9
  unsigned int v709; // r10d
  int *v710; // rax
  int v711; // eax
  unsigned int *v712; // r9
  int v713; // r10d
  void *v714; // rsi
  HANDLE v715; // rax
  HANDLE v716; // rax
  HANDLE v717; // rax
  HANDLE v718; // rax
  __int64 v719; // r8
  unsigned int v721; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v722; // [rsp+38h] [rbp-C8h]
  SIZE_T Size; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v724; // [rsp+48h] [rbp-B8h]
  void *v725; // [rsp+50h] [rbp-B0h] BYREF
  void *v726; // [rsp+58h] [rbp-A8h] BYREF
  void *v727; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-98h] BYREF
  LPVOID v729; // [rsp+70h] [rbp-90h]
  LPVOID v730; // [rsp+78h] [rbp-88h]
  void *v731; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v732; // [rsp+88h] [rbp-78h]
  void *Src[2]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v734; // [rsp+A0h] [rbp-60h]
  void *v735; // [rsp+A8h] [rbp-58h]
  void *v736; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v737; // [rsp+B8h] [rbp-48h]
  LPVOID v738; // [rsp+C0h] [rbp-40h]
  _BYTE *v739; // [rsp+C8h] [rbp-38h]
  _DWORD *v740; // [rsp+D0h] [rbp-30h] BYREF
  size_t v741[2]; // [rsp+D8h] [rbp-28h] BYREF
  int v742; // [rsp+E8h] [rbp-18h]
  __int64 v743; // [rsp+F0h] [rbp-10h]
  SIZE_T v744; // [rsp+F8h] [rbp-8h] BYREF
  DirectUI *v745; // [rsp+100h] [rbp+0h] BYREF
  void *v746; // [rsp+108h] [rbp+8h] BYREF
  SIZE_T v747; // [rsp+110h] [rbp+10h] BYREF
  void *v748; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v749; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v750; // [rsp+124h] [rbp+24h] BYREF
  int v751; // [rsp+128h] [rbp+28h]
  int v752; // [rsp+12Ch] [rbp+2Ch]
  int v753; // [rsp+130h] [rbp+30h]
  int v754; // [rsp+134h] [rbp+34h]
  unsigned int v755; // [rsp+138h] [rbp+38h] BYREF
  unsigned int v756; // [rsp+13Ch] [rbp+3Ch] BYREF
  unsigned int v757; // [rsp+140h] [rbp+40h] BYREF
  int v758; // [rsp+144h] [rbp+44h]
  unsigned int v759; // [rsp+148h] [rbp+48h] BYREF
  int v760; // [rsp+14Ch] [rbp+4Ch]
  void *v761; // [rsp+150h] [rbp+50h] BYREF
  HMODULE phModule; // [rsp+158h] [rbp+58h] BYREF
  HMODULE hModule; // [rsp+160h] [rbp+60h] BYREF
  void *v764; // [rsp+168h] [rbp+68h]
  __int128 v765; // [rsp+170h] [rbp+70h] BYREF
  __int128 v766; // [rsp+180h] [rbp+80h]
  __int128 v767; // [rsp+190h] [rbp+90h] BYREF
  __int128 v768; // [rsp+1A0h] [rbp+A0h]
  SIZE_T dwBytes; // [rsp+220h] [rbp+120h] BYREF
  size_t pcchLength; // [rsp+228h] [rbp+128h] BYREF
  void *v771; // [rsp+230h] [rbp+130h] BYREF
  int v772; // [rsp+238h] [rbp+138h]

  LODWORD(v1) = 0;
  v2 = 0;
  v761 = 0LL;
  v751 = 0;
  v752 = 0;
  v744 = 0LL;
  v753 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v744, v3);
  v764 = (void *)v744;
  if ( v744 )
  {
    LODWORD(v771) = 0;
    *(_OWORD *)Src = 0LL;
    v5 = 0LL;
    v742 = 0;
    v737 = 0LL;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v772 = -1;
    v8 = v7;
    v754 = 56;
    if ( v7 )
    {
      *v7 = xmmword_1804DA420[0];
      v7[1] = xmmword_1804DA420[1];
      v7[2] = xmmword_1804DA420[2];
      v7[3] = xmmword_1804DA420[3];
      v7[4] = xmmword_1804DA420[4];
      v7[5] = xmmword_1804DA420[5];
      v7[6] = xmmword_1804DA420[6];
      v7[7] = xmmword_1804DA420[7];
      v7[8] = xmmword_1804DA420[8];
      v7[9] = xmmword_1804DA420[9];
      v9 = GetProcessHeap();
      v10 = HeapAlloc(v9, 8u, 8uLL);
      if ( v10 )
      {
        *v10 = qword_1804DA410;
        v747 = __rdtsc();
        LODWORD(dwBytes) = 0;
        v721 = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 4, (int *)&v721);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
        {
          v5 = v11;
          v15 = v8;
          goto LABEL_482;
        }
        v12 = RtlUIntAdd(0, v721, (int *)&dwBytes);
        v4 = v12 | 0x10000000;
        v5 = v14;
        LODWORD(pcchLength) = v12 | 0x10000000;
        v15 = v8;
        if ( v12 < 0 )
          goto LABEL_482;
        v721 = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v13, 160, (int *)&v721);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_482;
        v16 = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
        v4 = v18 | v16;
        LODWORD(pcchLength) = v18 | v16;
        if ( (v18 | v16) < 0 )
          goto LABEL_482;
        v721 = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v17, v17 + 4, (int *)&v721);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_482;
        v19 = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
        v4 = v21 | v19;
        LODWORD(pcchLength) = v21 | v19;
        if ( (v21 | v19) < 0 )
          goto LABEL_482;
        v721 = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v20, v20 + 4, (int *)&v721);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_482;
        v22 = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
        v4 = v24 | v22;
        LODWORD(pcchLength) = v24 | v22;
        if ( (v24 | v22) < 0 )
          goto LABEL_482;
        pcchLength = 0LL;
        if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v23, &pcchLength) < 0 )
        {
LABEL_14:
          v4 = -1073741762;
LABEL_481:
          LODWORD(pcchLength) = v4;
          goto LABEL_482;
        }
        v721 = 0;
        LODWORD(pcchLength) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v721);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_482;
        v25 = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
        v4 = v25 | 0x10000000;
        LODWORD(pcchLength) = v25 | 0x10000000;
        if ( v25 < 0 )
          goto LABEL_482;
        v721 = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v26, v26, (int *)&v721);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_482;
        v27 = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
        v4 = v29 | v27;
        LODWORD(pcchLength) = v29 | v27;
        if ( (v29 | v27) < 0 )
          goto LABEL_482;
        v721 = 0;
        LODWORD(pcchLength) = RtlUIntAdd(v28, v28, (int *)&v721);
        v4 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_482;
        v30 = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
        v4 = v31 | v30;
        LODWORD(pcchLength) = v31 | v30;
        if ( (v31 | v30) < 0 )
          goto LABEL_482;
        HIDWORD(Src[0]) = dwBytes;
        v32 = dwBytes;
        v33 = GetProcessHeap();
        v34 = HeapAlloc(v33, 8u, v32);
        if ( v34 )
        {
          Src[1] = v34;
          LODWORD(v740) = 0;
          v739 = 0LL;
          LODWORD(Src[0]) = 0;
          lpMem = v34;
          v726 = v5;
          v724 = (unsigned __int64)v15;
          LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v34, 4LL, (__int64 *)&v740);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_482;
          if ( v35 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
            goto LABEL_24;
          v37 = v740;
          *v35 = 4;
          *v37 = 0;
          v38 = 0;
          v39 = LODWORD(Src[0]) + 1;
          LODWORD(v740) = 0;
          ++LODWORD(Src[0]);
          v739 = 0LL;
          if ( v15 )
          {
            if ( !v36 )
              goto LABEL_414;
          }
          else if ( v36 )
          {
            goto LABEL_414;
          }
          if ( Src[1] )
          {
            v40 = (int *)Src[1];
            lpMem = Src[1];
            while ( 1 )
            {
              v721 = v38;
              if ( v38 >= v39 )
                break;
              v41 = *v40;
              LODWORD(dwBytes) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v41, (int *)&dwBytes);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              LODWORD(pcchLength) = RtlULongLongAdd(v42, (unsigned int)dwBytes, (__int64 *)&lpMem);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              v40 = (int *)lpMem;
              v38 = v721 + 1;
              v724 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v40, 4LL, (__int64 *)&v740);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            if ( (char *)v43 + v44 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
              goto LABEL_24;
            *v43 = v44;
            if ( v15 )
              memcpy_0(v740, v15, v44);
          }
          else
          {
            LODWORD(dwBytes) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(4u, v36, (int *)&dwBytes);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
          }
          v45 = LODWORD(Src[0]) + 1;
          LODWORD(v740) = 0;
          ++LODWORD(Src[0]);
          v739 = 0LL;
          if ( !v5 )
            goto LABEL_414;
          if ( Src[1] )
          {
            v47 = (int *)Src[1];
            v48 = 0;
            lpMem = Src[1];
            while ( v48 < v45 )
            {
              v49 = *v47;
              LODWORD(dwBytes) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v49, (int *)&dwBytes);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              LODWORD(pcchLength) = RtlULongLongAdd(v50, (unsigned int)dwBytes, (__int64 *)&lpMem);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              v47 = (int *)lpMem;
              v48 = v51 + 1;
              v724 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v47, 4LL, (__int64 *)&v740);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            if ( v52 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_24;
            *v52 = 8;
            memcpy_0(v740, v5, 8uLL);
            v46 = 4LL;
          }
          else
          {
            LODWORD(dwBytes) = 0;
            v46 = 4LL;
            LODWORD(pcchLength) = RtlUIntAdd(4u, 8, (int *)&dwBytes);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
          }
          v53 = LODWORD(Src[0]) + 1;
          LODWORD(v740) = 0;
          ++LODWORD(Src[0]);
          v739 = 0LL;
          if ( Src[1] )
          {
            v55 = (int *)Src[1];
            v56 = 0;
            lpMem = Src[1];
            while ( v56 < v53 )
            {
              v57 = *v55;
              LODWORD(dwBytes) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(4u, v57, (int *)&dwBytes);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              LODWORD(pcchLength) = RtlULongLongAdd(v58, (unsigned int)dwBytes, (__int64 *)&lpMem);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              v55 = (int *)lpMem;
              v56 = v59 + 1;
              v726 = v5;
              v724 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v55, 4LL, (__int64 *)&v740);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            if ( v60 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_24;
            v61 = (SIZE_T *)v740;
            v62 = v747;
            *v60 = 8;
            *v61 = v62;
          }
          else
          {
            LODWORD(dwBytes) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(4u, 8, (int *)&dwBytes);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
          }
          dwBytes = 0LL;
          ++LODWORD(Src[0]);
          if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", v54, &dwBytes) < 0 )
            goto LABEL_14;
          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 1LL, (__int64 *)&dwBytes);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            v64 = 2 * dwBytes;
            LODWORD(v740) = 0;
            v739 = 0LL;
            if ( 2 * (_DWORD)dwBytes )
            {
              if ( Src[1] )
              {
                v66 = (int *)Src[1];
                v67 = 0;
                lpMem = Src[1];
                while ( v67 < v63 )
                {
                  v68 = *v66;
                  LODWORD(dwBytes) = 0;
                  LODWORD(pcchLength) = RtlUIntAdd(4u, v68, (int *)&dwBytes);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    v46 = v69;
                    goto LABEL_87;
                  }
                  LODWORD(pcchLength) = RtlULongLongAdd(v70, (unsigned int)dwBytes, (__int64 *)&lpMem);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                  {
                    v46 = 4LL;
                    goto LABEL_87;
                  }
                  v66 = (int *)lpMem;
                  ++v67;
                }
                v46 = 4LL;
                LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v66, 4LL, (__int64 *)&v740);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                  goto LABEL_87;
                if ( (char *)v71 + v72 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
                {
                  v4 = -1073741789;
                  goto LABEL_86;
                }
                v73 = v740;
                *v71 = v72;
                memcpy_0(v73, L"ContentDeliveryManager-License-ContentDeliveryAllowed", (unsigned int)v72);
                v63 = ++LODWORD(Src[0]);
              }
              else
              {
                LODWORD(dwBytes) = 0;
                LODWORD(pcchLength) = RtlUIntAdd(4u, v64, (int *)&dwBytes);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) == 0LL )
                {
                  v65 = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
                  v63 = (unsigned int)Src[0];
                  v4 = v65;
                  LODWORD(pcchLength) = v65;
                  if ( v65 >= 0 )
                  {
                    v63 = LODWORD(Src[0]) + 1;
                    LODWORD(pcchLength) = 0;
                    ++LODWORD(Src[0]);
                    v4 = 0;
                  }
                }
              }
            }
            else
            {
              v4 = -1073741811;
LABEL_86:
              LODWORD(pcchLength) = v4;
            }
          }
LABEL_87:
          if ( v4 < 0 )
            goto LABEL_482;
          LODWORD(v740) = 0;
          v739 = 0LL;
          if ( Src[1] )
          {
            v74 = (int *)Src[1];
            v75 = 0;
            lpMem = Src[1];
            while ( v75 < v63 )
            {
              v76 = *v74;
              LODWORD(dwBytes) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v46, v76, (int *)&dwBytes);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              LODWORD(pcchLength) = RtlULongLongAdd(v77, (unsigned int)dwBytes, (__int64 *)&lpMem);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              v74 = (int *)lpMem;
              v75 = v78 + 1;
              v726 = v5;
              v724 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v74, v46, (__int64 *)&v740);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            if ( v79 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_24;
            v80 = v740;
            *v79 = v46;
            *v80 = 0;
          }
          else
          {
            LODWORD(dwBytes) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (int *)&dwBytes);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
          }
          v81 = LODWORD(Src[0]) + 1;
          LODWORD(v740) = 0;
          ++LODWORD(Src[0]);
          v739 = 0LL;
          if ( Src[1] )
          {
            v82 = (int *)Src[1];
            v83 = 0;
            lpMem = Src[1];
            while ( v83 < v81 )
            {
              v84 = *v82;
              LODWORD(dwBytes) = 0;
              LODWORD(pcchLength) = RtlUIntAdd(v46, v84, (int *)&dwBytes);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              LODWORD(pcchLength) = RtlULongLongAdd(v85, (unsigned int)dwBytes, (__int64 *)&lpMem);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_482;
              v82 = (int *)lpMem;
              v83 = v86 + 1;
              v726 = v5;
              v724 = (unsigned __int64)v15;
            }
            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v82, v46, (__int64 *)&v740);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            if ( v87 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_24;
            v88 = v740;
            *v87 = v46;
            *v88 = v46;
          }
          else
          {
            LODWORD(dwBytes) = 0;
            LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (int *)&dwBytes);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
            LODWORD(pcchLength) = RtlUIntAdd(HIDWORD(Src[0]), dwBytes, (int *)Src + 1);
            v4 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
              goto LABEL_482;
          }
          ++LODWORD(Src[0]);
          LODWORD(dwBytes) = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (int *)&dwBytes);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_482;
          v721 = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v89, 8, (int *)&v721);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_482;
          LODWORD(pcchLength) = RtlUIntAdd(v90, v721, (int *)&dwBytes);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_124;
          v721 = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (int *)&v721);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_482;
          LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_124;
          v721 = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (int *)&v721);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_482;
          LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_124;
          v721 = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (int *)&v721);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_482;
          LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_124;
          v721 = 0;
          LODWORD(pcchLength) = RtlUIntAdd(v46, v46, (int *)&v721);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            goto LABEL_482;
          LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v721, (int *)&dwBytes);
          v4 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
LABEL_124:
            if ( v4 < 0 )
              goto LABEL_482;
          }
          else
          {
            LODWORD(v771) = dwBytes;
          }
          v91 = 0LL;
          v727 = 0LL;
          v722 = 0LL;
          v738 = 0LL;
          LODWORD(v743) = 0;
          v734 = 0LL;
          v732 = 0LL;
          v730 = 0LL;
          v745 = (DirectUI *)__rdtsc();
          v749 = 8;
          v94 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v749);
          if ( v94 >= 0 )
          {
            v95 = (v749 + 7) & 0xFFFFFFF8;
            if ( v95 < v749 )
            {
              v4 = -805306219;
              goto LABEL_481;
            }
            v749 = (v749 + 7) & 0xFFFFFFF8;
            v96 = v95;
            v97 = GetProcessHeap();
            v98 = (char *)HeapAlloc(v97, 8u, v96);
            v91 = v98;
            if ( !v98 )
            {
              v4 = -805306345;
              LODWORD(pcchLength) = -805306345;
LABEL_243:
              if ( v4 < 0 )
                goto LABEL_482;
              v214 = v742;
              if ( !v742 )
                goto LABEL_245;
              if ( !v737 )
              {
LABEL_414:
                v4 = -1073741811;
                goto LABEL_481;
              }
              dwBytes = (SIZE_T)v737;
              LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v737, 4LL, (__int64 *)&dwBytes);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
                v737 = v345;
                goto LABEL_482;
              }
              v347 = (int *)dwBytes;
              if ( !*v346 )
                v347 = 0LL;
              if ( *v346 != 4 )
              {
                v4 = -1073741789;
LABEL_420:
                v737 = v345;
                goto LABEL_481;
              }
              v4 = *v347;
              LODWORD(pcchLength) = v4;
              if ( v4 == -805306333 )
              {
                LODWORD(dwBytes) = -2147024774;
              }
              else
              {
                LODWORD(dwBytes) = v4;
                if ( v4 != -2147024774 )
                {
                  LODWORD(dwBytes) = v4;
                  v737 = v345;
                  if ( v4 < 0 )
                    goto LABEL_482;
                }
              }
              if ( v214 != 6 )
              {
                v4 = -1073425151;
                goto LABEL_420;
              }
              v771 = v345;
              v348 = 0;
              v737 = v345;
              while ( !v348 )
              {
                LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v345, 4LL, (__int64 *)&v771);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                  goto LABEL_482;
                LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v771, v349, (__int64 *)&v771);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                  goto LABEL_482;
                v345 = v771;
                v348 = v350 + 1;
              }
              LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v345, 4LL, (__int64 *)&v771);
              v4 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
              {
LABEL_482:
                v386 = Src[1];
                Src[0] = 0LL;
                if ( Src[1] )
                {
                  v387 = GetProcessHeap();
                  HeapFree(v387, 0, v386);
                  Src[1] = 0LL;
                }
                v388 = v737;
                if ( v737 )
                {
                  v389 = GetProcessHeap();
                  HeapFree(v389, 0, v388);
                }
                if ( v15 )
                {
                  v390 = GetProcessHeap();
                  HeapFree(v390, 0, v15);
                }
                if ( v5 )
                {
                  v391 = GetProcessHeap();
                  HeapFree(v391, 0, v5);
                }
                if ( v4 < 0 )
                {
                  v2 = v751;
                  goto LABEL_854;
                }
                if ( !v753 )
                  goto LABEL_852;
                v742 = 0;
                *(_OWORD *)v741 = 0LL;
                v392 = 0LL;
                v736 = 0LL;
                v393 = GetProcessHeap();
                v394 = HeapAlloc(v393, 8u, 0xA0uLL);
                if ( !v394 )
                {
                  v399 = 0LL;
                  goto LABEL_843;
                }
                *v394 = xmmword_1804DA420[0];
                v394[1] = xmmword_1804DA420[1];
                v394[2] = xmmword_1804DA420[2];
                v394[3] = xmmword_1804DA420[3];
                v394[4] = xmmword_1804DA420[4];
                v394[5] = xmmword_1804DA420[5];
                v394[6] = xmmword_1804DA420[6];
                v394[7] = xmmword_1804DA420[7];
                v394[8] = xmmword_1804DA420[8];
                v394[9] = xmmword_1804DA420[9];
                v395 = GetProcessHeap();
                v396 = HeapAlloc(v395, 8u, 8uLL);
                if ( !v396 )
                {
                  v399 = v394;
                  goto LABEL_843;
                }
                *v396 = qword_1804DA410;
                v739 = (_BYTE *)__rdtsc();
                LODWORD(dwBytes) = 0;
                LODWORD(v771) = 0;
                v397 = RtlUIntAdd(4u, 4, (int *)&v771);
                v392 = v398;
                v399 = v394;
                if ( v397 < 0 )
                  goto LABEL_843;
                if ( (int)RtlUIntAdd(0, (int)v771, (int *)&dwBytes) < 0 )
                  goto LABEL_843;
                LODWORD(v771) = 0;
                if ( (int)RtlUIntAdd(4u, 160, (int *)&v771) < 0 )
                  goto LABEL_843;
                v400 = RtlUIntAdd(dwBytes, (int)v771, (int *)&dwBytes);
                if ( (v401 | v400) < 0 )
                  goto LABEL_843;
                LODWORD(v771) = 0;
                if ( (int)RtlUIntAdd(4u, 8, (int *)&v771) < 0 )
                  goto LABEL_843;
                v402 = RtlUIntAdd(dwBytes, (int)v771, (int *)&dwBytes);
                if ( (v403 | v402) < 0 )
                  goto LABEL_843;
                LODWORD(v771) = 0;
                if ( (int)RtlUIntAdd(4u, 8, (int *)&v771) < 0 )
                  goto LABEL_843;
                v404 = RtlUIntAdd(dwBytes, (int)v771, (int *)&dwBytes);
                if ( (v405 | v404) < 0 )
                  goto LABEL_843;
                HIDWORD(v741[0]) = dwBytes;
                v406 = dwBytes;
                v407 = GetProcessHeap();
                v408 = HeapAlloc(v407, 8u, v406);
                if ( !v408 )
                  goto LABEL_843;
                v741[1] = (size_t)v408;
                LODWORD(v746) = 0;
                v745 = 0LL;
                LODWORD(v741[0]) = 0;
                v747 = (SIZE_T)v408;
                v731 = v392;
                v726 = v399;
                LODWORD(v771) = 0;
                if ( (int)RtlULongLongAdd((unsigned __int64)v408, 4LL, (__int64 *)&v746) < 0 )
                  goto LABEL_843;
                if ( (unsigned __int64)(v411 + 2) > v741[1] + HIDWORD(v741[0]) )
                  goto LABEL_843;
                v412 = v746;
                *v411 = v409;
                *v412 = v409;
                v413 = ++LODWORD(v741[0]);
                LODWORD(v746) = 0;
                v745 = 0LL;
                if ( !v410 )
                  goto LABEL_843;
                if ( v741[1] )
                {
                  v414 = (int *)v741[1];
                  v415 = 0;
                  v747 = v741[1];
                  while ( 1 )
                  {
                    LODWORD(v771) = v415;
                    if ( v415 >= v413 )
                      break;
                    v416 = *v414;
                    LODWORD(dwBytes) = 0;
                    if ( (int)RtlUIntAdd(4u, v416, (int *)&dwBytes) < 0
                      || (int)RtlULongLongAdd(v417, (unsigned int)dwBytes, (__int64 *)&v747) < 0 )
                    {
                      goto LABEL_843;
                    }
                    v414 = (int *)v747;
                    v415 = (_DWORD)v771 + 1;
                  }
                  if ( (int)RtlULongLongAdd((unsigned __int64)v414, 4LL, (__int64 *)&v746) < 0
                    || (unsigned __int64)v418 + v419 + 4 > v741[1] + HIDWORD(v741[0]) )
                  {
                    goto LABEL_843;
                  }
                  *v418 = v419;
                  memcpy_0(v746, v399, v419);
                }
                else
                {
                  LODWORD(dwBytes) = 0;
                  if ( (int)RtlUIntAdd(4u, v410, (int *)&dwBytes) < 0
                    || (int)RtlUIntAdd(HIDWORD(v741[0]), dwBytes, (int *)v741 + 1) < 0 )
                  {
                    goto LABEL_843;
                  }
                }
                v420 = LODWORD(v741[0]) + 1;
                LODWORD(v748) = 0;
                ++LODWORD(v741[0]);
                v747 = 0LL;
                if ( v392 )
                {
                  if ( v741[1] )
                  {
                    v421 = (int *)v741[1];
                    v422 = 0;
                    v771 = (void *)v741[1];
                    while ( v422 < v420 )
                    {
                      v423 = *v421;
                      LODWORD(dwBytes) = 0;
                      if ( (int)RtlUIntAdd(4u, v423, (int *)&dwBytes) < 0
                        || (int)RtlULongLongAdd(v424, (unsigned int)dwBytes, (__int64 *)&v771) < 0 )
                      {
                        goto LABEL_843;
                      }
                      v421 = (int *)v771;
                      v422 = v425 + 1;
                    }
                    if ( (int)RtlULongLongAdd((unsigned __int64)v421, 4LL, (__int64 *)&v748) < 0
                      || (unsigned __int64)(v426 + 3) > v741[1] + HIDWORD(v741[0]) )
                    {
                      goto LABEL_843;
                    }
                    *v426 = 8;
                    memcpy_0(v748, v392, 8uLL);
                  }
                  else
                  {
                    LODWORD(dwBytes) = 0;
                    if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes) < 0
                      || (int)RtlUIntAdd(HIDWORD(v741[0]), dwBytes, (int *)v741 + 1) < 0 )
                    {
                      goto LABEL_843;
                    }
                  }
                  v427 = LODWORD(v741[0]) + 1;
                  LODWORD(v748) = 0;
                  ++LODWORD(v741[0]);
                  v747 = 0LL;
                  if ( v741[1] )
                  {
                    v428 = (int *)v741[1];
                    v429 = 0;
                    v771 = (void *)v741[1];
                    while ( v429 < v427 )
                    {
                      v430 = *v428;
                      LODWORD(dwBytes) = 0;
                      if ( (int)RtlUIntAdd(4u, v430, (int *)&dwBytes) < 0
                        || (int)RtlULongLongAdd(v431, (unsigned int)dwBytes, (__int64 *)&v771) < 0 )
                      {
                        goto LABEL_843;
                      }
                      v428 = (int *)v771;
                      v429 = v432 + 1;
                    }
                    if ( (int)RtlULongLongAdd((unsigned __int64)v428, 4LL, (__int64 *)&v748) < 0
                      || (unsigned __int64)(v433 + 3) > v741[1] + HIDWORD(v741[0]) )
                    {
                      goto LABEL_843;
                    }
                    v434 = v748;
                    v435 = v739;
                    *v433 = 8;
                    *v434 = v435;
                  }
                  else
                  {
                    LODWORD(dwBytes) = 0;
                    if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes) < 0
                      || (int)RtlUIntAdd(HIDWORD(v741[0]), dwBytes, (int *)v741 + 1) < 0 )
                    {
                      goto LABEL_843;
                    }
                  }
                  ++LODWORD(v741[0]);
                  LODWORD(dwBytes) = 0;
                  if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes) >= 0 )
                  {
                    LODWORD(v771) = dwBytes;
                    LODWORD(dwBytes) = 0;
                    if ( (int)RtlUIntAdd(v436, v436 + 4, (int *)&dwBytes) >= 0
                      && (int)RtlUIntAdd(v437, dwBytes, (int *)&v771) >= 0 )
                    {
                      v751 = (int)v771;
                      v722 = 0LL;
                      v729 = 0LL;
                      v727 = 0LL;
                      LODWORD(v743) = 0;
                      v734 = 0LL;
                      v732 = 0LL;
                      v730 = 0LL;
                      v739 = (_BYTE *)__rdtsc();
                      v750 = 8;
                      v439 = RtlUIntAdd(8u, SHIDWORD(v741[0]), (int *)&v750);
                      if ( v439 >= 0 )
                      {
                        v441 = (v750 + 7) & 0xFFFFFFF8;
                        if ( v441 < v750 )
                          goto LABEL_843;
                        v750 = (v750 + 7) & 0xFFFFFFF8;
                        v442 = v441;
                        v443 = GetProcessHeap();
                        v444 = (DirectUI *)HeapAlloc(v443, 8u, v442);
                        v745 = v444;
                        if ( !v444 )
                        {
                          v451 = -805306345;
LABEL_827:
                          v707 = v736;
                          if ( v451 >= 0 )
                          {
                            if ( v742 )
                            {
                              if ( v736 )
                              {
                                dwBytes = (SIZE_T)v736;
                                if ( (int)RtlULongLongAdd((unsigned __int64)v736, 4LL, (__int64 *)&dwBytes) >= 0 )
                                {
                                  v710 = (int *)dwBytes;
                                  if ( !*v707 )
                                    v710 = 0LL;
                                  if ( *v707 == 4 && *v710 >= 0 && v709 > 1 )
                                  {
                                    for ( dwBytes = (SIZE_T)v707; ; v708 = dwBytes )
                                    {
                                      v711 = RtlULongLongAdd(v708, 4LL, (__int64 *)&dwBytes);
                                      if ( v713
                                        || v711 < 0
                                        || (int)RtlULongLongAdd(dwBytes, *v712, (__int64 *)&dwBytes) < 0 )
                                      {
                                        break;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          goto LABEL_844;
                        }
                        *(_DWORD *)v444 = v741[0];
                        v771 = v444;
                        v445 = RtlULongLongAdd((unsigned __int64)v444, 4LL, (__int64 *)&v771);
                        v747 = v447;
                        v439 = v445;
                        if ( v445 < 0
                          || (v448 = v771,
                              *(_DWORD *)v771 = HIDWORD(v741[0]),
                              v449 = RtlULongLongAdd((unsigned __int64)v448, v446, (__int64 *)&v771),
                              v747 = v450,
                              v439 = v449,
                              v449 < 0) )
                        {
                          v464 = GetProcessHeap();
                          HeapFree(v464, 0, (LPVOID)v747);
                          v440 = 0;
                        }
                        else
                        {
                          *(_QWORD *)(v750 + v450 - 8) = v739;
                          memcpy_0(v771, (const void *)v741[1], HIDWORD(v741[0]));
                          v440 = v750;
                          v722 = v745;
                        }
                      }
                      v451 = v439 | 0x10000000;
                      if ( v451 < 0 )
                      {
                        v529 = v722;
                        goto LABEL_803;
                      }
                      v452 = (unsigned __int8 *)v722;
                      v737 = 0LL;
                      if ( v722 )
                      {
                        lpMem = (LPVOID)v440;
                        if ( !v440
                          || (v744 = v440 + 8LL, (v745 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v744, v438)) == 0LL) )
                        {
                          v451 = -805306367;
                          goto LABEL_804;
                        }
                        v453 = (unsigned __int64)lpMem;
                        v454 = 0;
                        LOBYTE(dwBytes) = 0;
                        v455 = 0LL;
                        if ( lpMem )
                        {
                          do
                            v454 ^= v452[v455++];
                          while ( v455 < (unsigned __int64)lpMem );
                          LOBYTE(dwBytes) = v454;
                        }
                        v456 = (SIZE_T)v745;
                        Size = (SIZE_T)v745;
                        v724 = 0xC81ECB17B1B54A58uLL;
                        v457 = -1;
                        LODWORD(v771) = 0;
                        v721 = 0;
                        v458 = v452;
                        v459 = 0;
                        v460 = (unsigned __int8)lpMem & 7;
                        if ( ((unsigned __int8)lpMem & 7) != 0 )
                        {
                          v461 = 0;
                          v462 = 56;
                          do
                          {
                            v463 = *v458++;
                            LODWORD(v771) = v463;
                            if ( (unsigned int)v1 >= 4 )
                            {
                              LODWORD(v771) = (_DWORD)v771 << v462;
                              v461 |= (unsigned int)v771;
                            }
                            else
                            {
                              LODWORD(v771) = (_DWORD)v771 << (v462 - 32);
                              v459 |= (unsigned int)v771;
                            }
                            LODWORD(v1) = v1 + 1;
                            LODWORD(v771) = v461;
                            v462 -= 8;
                            v721 = v459;
                          }
                          while ( (int)v1 < v460 );
                          v459 ^= 0xB17A307A;
                          v722 = v452;
                          v465 = (_BYTE *)Size;
                          v466 = v461 ^ 0x42F6B18D;
                          v731 = v392;
                          v467 = 0;
                          v726 = v399;
                          v468 = v459;
                          v469 = v466;
                          do
                          {
                            v739 = v465 + 1;
                            if ( v467 >= 4 )
                            {
                              v469 = __ROR4__(v469, 24);
                              v470 = v469;
                            }
                            else
                            {
                              v468 = __ROR4__(v468, 24);
                              v470 = v468;
                            }
                            *v465 = v470;
                            ++v467;
                            v465 = v739;
                          }
                          while ( v467 < v460 );
                          v453 = (unsigned __int64)lpMem;
                          v456 = (SIZE_T)v739;
                          Size = (SIZE_T)v739;
                          LODWORD(v1) = 0;
                          if ( (unsigned int)v460 <= 4 )
                          {
                            v457 = 0;
                            if ( (unsigned int)v460 < 4 )
                            {
                              v459 = v459 >> (8 * (4 - v460)) << (8 * (4 - v460));
                              v456 = Size;
                            }
                          }
                          else
                          {
                            v457 = v466 >> (8 * (8 - v460)) << (8 * (8 - v460));
                            v456 = (SIZE_T)v739;
                          }
                        }
                        v739 = (_BYTE *)(v453 >> 3);
                        if ( v453 >> 3 )
                        {
                          v471 = WORD2(v724);
                          v472 = v739;
                          v473 = v721;
                          LODWORD(v729) = HIDWORD(v724) ^ 0xB1B54A58;
                          v474 = v458 + 2;
                          v475 = HIDWORD(v724) ^ 0xB1B54A58;
                          LODWORD(v738) = WORD1(v724);
                          v476 = (int)v771;
                          v747 = v456 + 7;
                          do
                          {
                            v477 = v474[1] | ((*v474 | ((*(v474 - 1) | (*(v474 - 2) << 8)) << 8)) << 8);
                            v478 = v474[5] | ((v474[4] | ((v474[3] | (v474[2] << 8)) << 8)) << 8);
                            v739 = v474 + 8;
                            LODWORD(v771) = v478 ^ v457;
                            v479 = v477 ^ v459 ^ ((v478 ^ v457) - 19032);
                            v480 = __ROR4__(v479, 15);
                            v481 = HIDWORD(v724) ^ v479;
                            v482 = (unsigned int)v771 ^ (__ROR4__(v481, 7) + WORD1(v724) * v480);
                            v483 = v481 ^ (v471 * __ROR4__(v482 - 1313519016, 9) - __ROR4__(v482, 10));
                            v484 = v482 ^ (__ROR4__(v483, 27) + HIWORD(v724) * __ROR4__(v483 ^ v471, 28));
                            v485 = v483 ^ (HIDWORD(v724) - (v484 ^ 0xB1B54A58));
                            v486 = v484 ^ (WORD1(v724) * (v485 - 19032) - (v485 >> 6));
                            v487 = v485 ^ (19032 * (v471 ^ __ROR4__(v486, 15)));
                            v488 = v486 ^ (v471 * (HIWORD(v724) + __ROR4__(~v487, 3)));
                            v489 = v487 ^ (v488 - 19032 - HIDWORD(v724));
                            v490 = v488 ^ ((_DWORD)v738 * (v489 ^ HIWORD(v724))) ^ __ROR4__(v489, 10);
                            v491 = v489 ^ __ROR4__(v490, 3) ^ (v471 * __ROR4__(v490 ^ 0x4A58, 26));
                            v492 = v490 ^ (19032 * (__ROR4__(v491, 15) - HIWORD(v724)));
                            v493 = v491 ^ (19032 * (HIWORD(v724) ^ v492)) ^ ((v492 ^ (v492 >> 14)) >> 1) ^ (19032 * ((8 * (v492 - v471)) | ((v492 - v471) >> 29)));
                            v494 = v492 ^ (WORD1(v724) * (v493 - v471) - (v493 >> 13));
                            v495 = v493 ^ __ROR4__(v494, 11) ^ (v471 * __ROR4__(-1313519016 - v494, 9));
                            v496 = v494 ^ (v495 + 1313519016 - HIWORD(v724));
                            v497 = v495 ^ (19032 * (v496 ^ WORD1(v724)) - __ROR4__(v496, 7));
                            v498 = v496 ^ (WORD1(v724) * __ROR4__(HIWORD(v724) ^ v497, 28) - __ROR4__(v497, 16));
                            v499 = v497 ^ (__ROR4__(v498, 4) + v471 * __ROR4__(-1313519016 - v498, 10));
                            v500 = v498 ^ __ROR4__(v499, 9) ^ (HIWORD(v724) * __ROR4__(v499 + 1313519016, 4));
                            v501 = v499 ^ (19032 * __ROR4__(HIDWORD(v724) ^ v500, 24) - __ROR4__(v500, 30));
                            v502 = v500 ^ (WORD1(v724) * __ROR4__(HIDWORD(v724) - v501, 11) - __ROR4__(v501, 12));
                            v503 = v475 ^ v476;
                            v476 = v478;
                            v504 = v501 ^ (v502 >> 8) ^ (v471 * (v502 ^ WORD1(v724)));
                            v459 = v504 ^ v473;
                            v505 = v504 ^ v503;
                            v506 = (_BYTE *)v747;
                            v457 = v502 ^ v505;
                            v473 = v477;
                            *(_BYTE *)(v747 - 4) = v459;
                            *v506 = v457;
                            *(v506 - 5) = __ROR4__(v459, 8);
                            *(v506 - 1) = __ROR4__(v457, 8);
                            *(v506 - 6) = __ROR4__(v459, 16);
                            *(v506 - 2) = __ROR4__(v457, 16);
                            *(v506 - 7) = __ROR4__(v459, 24);
                            *(v506 - 3) = __ROR4__(v457, 24);
                            v747 = (SIZE_T)(v506 + 8);
                            v474 = v739;
                            --v472;
                          }
                          while ( v472 );
                          v454 = dwBytes;
                          v4 = pcchLength;
                          LODWORD(v1) = 0;
                          v399 = v726;
                          v392 = v731;
                          v453 = (unsigned __int64)lpMem;
                        }
                        v507 = v745;
                        *(_QWORD *)((char *)v745 + v453) = v454;
                        v508 = GetProcessHeap();
                        v509 = (unsigned int *)HeapAlloc(v508, 8u, 0x30uLL);
                        if ( v509 )
                        {
                          *v509 = v744;
                          v510 = GetProcessHeap();
                          v511 = HeapAlloc(v510, 8u, (unsigned int)v744);
                          if ( v511 )
                          {
                            *((_QWORD *)v509 + 1) = v511;
                            memcpy_0(v511, v507, (unsigned int)v744);
                            v509[4] = 160;
                            v512 = GetProcessHeap();
                            v513 = HeapAlloc(v512, 8u, 0xA0uLL);
                            if ( v513 )
                            {
                              *((_QWORD *)v509 + 3) = v513;
                              *v513 = xmmword_1804DA370[0];
                              v513[1] = xmmword_1804DA370[1];
                              v513[2] = xmmword_1804DA370[2];
                              v513[3] = xmmword_1804DA370[3];
                              v513[4] = xmmword_1804DA370[4];
                              v513[5] = xmmword_1804DA370[5];
                              v513[6] = xmmword_1804DA370[6];
                              v513[7] = xmmword_1804DA370[7];
                              v513[8] = xmmword_1804DA370[8];
                              v513[9] = xmmword_1804DA370[9];
                              v509[8] = 8;
                              v514 = GetProcessHeap();
                              v515 = HeapAlloc(v514, 8u, 8uLL);
                              if ( v515 )
                              {
                                *((_QWORD *)v509 + 5) = v515;
                                v516 = 0;
                                *v515 = qword_1804DA418;
                                v737 = 0LL;
LABEL_594:
                                Size = (SIZE_T)v399;
                                v522 = v392;
                                v771 = v722;
                                v725 = v392;
                                v729 = v509;
                                v523 = GetProcessHeap();
                                HeapFree(v523, 0, v745);
                                v524 = v737;
                                if ( v737 )
                                {
                                  dwBytes = *((_QWORD *)v737 + 1);
                                  if ( dwBytes )
                                  {
                                    v525 = GetProcessHeap();
                                    HeapFree(v525, 0, (LPVOID)dwBytes);
                                    v524[1] = 0LL;
                                  }
                                  dwBytes = v524[3];
                                  if ( dwBytes )
                                  {
                                    v526 = GetProcessHeap();
                                    HeapFree(v526, 0, (LPVOID)dwBytes);
                                    v524[3] = 0LL;
                                  }
                                  dwBytes = v524[5];
                                  if ( dwBytes )
                                  {
                                    v527 = GetProcessHeap();
                                    HeapFree(v527, 0, (LPVOID)dwBytes);
                                    v524[5] = 0LL;
                                  }
                                  v528 = GetProcessHeap();
                                  HeapFree(v528, 0, v524);
                                  v729 = v509;
                                }
                                v451 = v516 | 0x10000000;
                                v529 = v771;
                                v392 = v522;
                                v722 = v771;
                                v399 = (void *)Size;
                                if ( v451 < 0 )
                                  goto LABEL_803;
                                v530 = *v509;
                                v758 = 0;
                                LODWORD(dwBytes) = 4;
                                v531 = RtlUIntAdd(4u, v530, (int *)&dwBytes);
                                if ( v531 >= 0 )
                                {
                                  v531 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                  if ( v531 >= 0 )
                                  {
                                    v531 = RtlUIntAdd(dwBytes, v509[4], (int *)&dwBytes);
                                    if ( v531 >= 0 )
                                    {
                                      v531 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                      if ( v531 >= 0 )
                                      {
                                        v531 = RtlUIntAdd(dwBytes, v509[8], (int *)&dwBytes);
                                        if ( v531 >= 0 )
                                        {
                                          v758 = dwBytes;
                                          v533 = dwBytes;
                                          v534 = GetProcessHeap();
                                          v535 = HeapAlloc(v534, 8u, v533);
                                          if ( !v535 )
                                          {
                                            v529 = v771;
                                            v451 = -805306345;
                                            v392 = v725;
                                            v399 = (void *)Size;
                                            v722 = v771;
                                            goto LABEL_803;
                                          }
                                          v509 = (unsigned int *)v729;
                                          dwBytes = (SIZE_T)v535;
                                          *v535 = *(_DWORD *)v729;
                                          v531 = RtlULongLongAdd((unsigned __int64)v535, 4LL, (__int64 *)&dwBytes);
                                          v537 = v536;
                                          if ( v531 < 0 )
                                            goto LABEL_618;
                                          memcpy_0((void *)dwBytes, *((const void **)v509 + 1), *v509);
                                          v531 = RtlULongLongAdd(dwBytes, *v509, (__int64 *)&dwBytes);
                                          if ( v531 < 0 )
                                            goto LABEL_618;
                                          v538 = dwBytes;
                                          *(_DWORD *)dwBytes = v509[4];
                                          v531 = RtlULongLongAdd(v538, 4LL, (__int64 *)&dwBytes);
                                          if ( v531 < 0
                                            || (memcpy_0((void *)dwBytes, *((const void **)v509 + 3), v509[4]),
                                                v531 = RtlULongLongAdd(dwBytes, v509[4], (__int64 *)&dwBytes),
                                                v531 < 0)
                                            || (v539 = dwBytes,
                                                *(_DWORD *)dwBytes = v509[8],
                                                v531 = RtlULongLongAdd(v539, 4LL, (__int64 *)&dwBytes),
                                                v531 < 0)
                                            || (memcpy_0((void *)dwBytes, *((const void **)v509 + 5), v509[8]),
                                                v531 = RtlULongLongAdd(dwBytes, v509[8], (__int64 *)&dwBytes),
                                                v531 < 0) )
                                          {
LABEL_618:
                                            v540 = GetProcessHeap();
                                            HeapFree(v540, 0, v537);
                                            v532 = Size;
                                          }
                                          else
                                          {
                                            v532 = Size;
                                            LODWORD(v743) = v758;
                                            v727 = v537;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v451 = v531 | 0x10000000;
                                v529 = v771;
                                v392 = v725;
                                v399 = (void *)v532;
                                v722 = v771;
                                if ( v451 < 0 )
                                  goto LABEL_803;
                                v755 = 8;
                                v541 = RtlUIntAdd(8u, v751, (int *)&v755);
                                v451 = v541 | 0x10000000;
                                v722 = v529;
                                if ( v541 < 0 )
                                  goto LABEL_803;
                                v542 = (v755 + 7) & 0xFFFFFFF8;
                                if ( v542 < v755 )
                                {
                                  v451 = -1073741675;
                                  v722 = v529;
                                  goto LABEL_803;
                                }
                                v757 = (v755 + 7) & 0xFFFFFFF8;
                                v451 = RtlUIntAdd(v542, 8, (int *)&v757);
                                if ( v451 < 0 )
                                  goto LABEL_627;
                                if ( !v741[1] )
                                {
                                  v451 = -1073741811;
LABEL_627:
                                  v722 = v529;
                                  goto LABEL_803;
                                }
                                v722 = v529;
                                if ( LODWORD(v741[0]) <= 1 )
                                  goto LABEL_629;
                                v543 = (_DWORD *)v741[1];
                                v544 = 0;
                                Size = v741[1];
                                while ( 1 )
                                {
                                  LODWORD(dwBytes) = v544;
                                  if ( v544 )
                                    break;
                                  v451 = RtlULongLongAdd((unsigned __int64)v543, 4LL, (__int64 *)&Size);
                                  if ( v451 < 0 )
                                    goto LABEL_803;
                                  v451 = RtlULongLongAdd(Size, v545, (__int64 *)&Size);
                                  if ( v451 < 0 )
                                    goto LABEL_803;
                                  v543 = (_DWORD *)Size;
                                  v544 = dwBytes + 1;
                                }
                                LODWORD(v771) = *v543;
                                v451 = RtlULongLongAdd((unsigned __int64)v543, 4LL, (__int64 *)&Size);
                                if ( v451 < 0 )
                                  goto LABEL_803;
                                if ( LODWORD(v741[0]) <= 2 )
                                {
LABEL_629:
                                  v451 = -1073741811;
                                  goto LABEL_803;
                                }
                                v547 = (_DWORD *)v741[1];
                                v548 = 0;
                                Size = v741[1];
                                while ( 1 )
                                {
                                  v737 = v546;
                                  v735 = v399;
                                  v724 = (unsigned __int64)v392;
                                  v731 = v529;
                                  v726 = v509;
                                  if ( v548 >= 2 )
                                    break;
                                  LODWORD(dwBytes) = *v547;
                                  v451 = RtlULongLongAdd((unsigned __int64)v547, 4LL, (__int64 *)&Size);
                                  if ( v451 < 0 )
                                    goto LABEL_803;
                                  v451 = RtlULongLongAdd(Size, (unsigned int)dwBytes, (__int64 *)&Size);
                                  if ( v451 < 0 )
                                    goto LABEL_803;
                                  v547 = (_DWORD *)Size;
                                  v548 = v549 + 1;
                                }
                                v451 = RtlULongLongAdd((unsigned __int64)v547, 4LL, (__int64 *)&Size);
                                if ( v451 < 0 )
                                  goto LABEL_803;
                                LODWORD(dwBytes) = v550;
                                v451 = RtlUIntAdd(v550, v757, (int *)&dwBytes);
                                if ( v451 < 0 )
                                  goto LABEL_803;
                                v451 = RtlUIntAdd(dwBytes, v551, (int *)&dwBytes);
                                if ( v451 < 0 )
                                  goto LABEL_803;
                                v451 = RtlUIntAdd(dwBytes, (int)v771, (int *)&dwBytes);
                                if ( v451 < 0 )
                                  goto LABEL_803;
                                v451 = RtlUIntAdd(dwBytes, v552, (int *)&dwBytes);
                                if ( v451 < 0 )
                                  goto LABEL_803;
                                v451 = RtlUIntAdd(dwBytes, v553, (int *)&dwBytes);
                                if ( v451 < 0 )
                                  goto LABEL_803;
                                if ( (unsigned int)dwBytes > 0x400000 )
                                {
                                  v451 = -2147418113;
                                  goto LABEL_803;
                                }
                                v554 = dwBytes;
                                v555 = GetProcessHeap();
                                v556 = HeapAlloc(v555, 8u, v554);
                                v734 = v556;
                                if ( !v556 )
                                {
                                  v529 = v731;
                                  v399 = v735;
                                  v603 = v737;
                                  v734 = 0LL;
                                  v451 = -805306345;
                                  v729 = v509;
                                  v722 = v731;
                                  goto LABEL_726;
                                }
                                v557 = v737;
                                hModule = 0LL;
                                v765 = 0LL;
                                v766 = 0LL;
                                if ( !v737 )
                                {
                                  v451 = -2147024809;
                                  v529 = v731;
                                  v729 = v726;
                                  v722 = v731;
LABEL_654:
                                  v399 = v735;
LABEL_655:
                                  v727 = v557;
                                  goto LABEL_803;
                                }
                                LODWORD(v766) = v743;
                                *(_QWORD *)&v765 = v737;
                                *((_QWORD *)&v765 + 1) = v556;
                                *(_QWORD *)((char *)&v766 + 4) = v554;
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v560 = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v765);
                                  LODWORD(dwBytes) = v554;
                                  v451 = v560 | 0x10000000;
                                  if ( v560 >= 0 )
                                  {
                                    v561 = DWORD1(v766);
                                    v562 = v392;
                                    v563 = v726;
                                    v564 = v731;
                                    v565 = v735;
LABEL_668:
                                    v566 = 0LL;
                                    v725 = v734;
                                    LODWORD(dwBytes) = 0;
                                    if ( v561 < 4 )
                                    {
                                      v451 = -805306306;
                                      v729 = v563;
                                      v529 = v564;
                                      v722 = v564;
                                      v392 = v562;
                                      v399 = v565;
                                      goto LABEL_655;
                                    }
                                    v567 = *(unsigned int *)v734;
                                    LODWORD(v771) = *(_DWORD *)v734;
                                    v568 = RtlULongLongAdd((unsigned __int64)v734, 4LL, (__int64 *)&v725);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    v568 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    if ( v569 - (int)dwBytes < (unsigned int)v567 )
                                    {
LABEL_673:
                                      v392 = (void *)v724;
                                      v451 = -805306306;
                                      v729 = v570;
                                      v529 = v571;
                                      v722 = v571;
                                      goto LABEL_654;
                                    }
                                    v745 = (DirectUI *)v725;
                                    v747 = v567;
                                    v568 = RtlULongLongAdd((unsigned __int64)v725, v567, (__int64 *)&v725);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    v568 = RtlUIntAdd(dwBytes, v567, (int *)&dwBytes);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    if ( (unsigned int)(v572 - dwBytes) < 4 )
                                      goto LABEL_673;
                                    v573 = (void *)*(unsigned int *)v725;
                                    LODWORD(v743) = *(_DWORD *)v725;
                                    v568 = RtlULongLongAdd((unsigned __int64)v725, 4LL, (__int64 *)&v725);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    v568 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    if ( v574 - (int)dwBytes < (unsigned int)v573 )
                                      goto LABEL_673;
                                    v744 = (SIZE_T)v725;
                                    lpMem = v573;
                                    v568 = RtlULongLongAdd((unsigned __int64)v725, (unsigned int)v573, (__int64 *)&v725);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    v568 = RtlUIntAdd(dwBytes, (int)v573, (int *)&dwBytes);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    if ( (unsigned int)(v575 - dwBytes) < 4 )
                                      goto LABEL_673;
                                    v576 = *(unsigned int *)v725;
                                    v568 = RtlULongLongAdd((unsigned __int64)v725, 4LL, (__int64 *)&v725);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    v568 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                    if ( v568 < 0 )
                                      goto LABEL_722;
                                    if ( v577 - (int)dwBytes < (unsigned int)v576 )
                                      goto LABEL_673;
                                    v568 = RtlUIntAdd(dwBytes, v576, (int *)&dwBytes);
                                    if ( v568 < 0 )
                                    {
LABEL_722:
                                      v595 = 0LL;
                                      goto LABEL_723;
                                    }
                                    if ( v578 != (_DWORD)dwBytes
                                      || (unsigned int)((_DWORD)v771 + v576 + v743) + 12LL != v578 )
                                    {
                                      goto LABEL_673;
                                    }
                                    v579 = GetProcessHeap();
                                    v580 = HeapAlloc(v579, 8u, 0x30uLL);
                                    v581 = v580;
                                    if ( !v580 )
                                    {
                                      v451 = -805306345;
                                      v529 = v731;
                                      v392 = (void *)v724;
                                      v399 = v735;
                                      v729 = v726;
                                      v722 = v731;
                                      v727 = v737;
                                      v732 = 0LL;
                                      goto LABEL_803;
                                    }
                                    v568 = 0;
                                    if ( v745 )
                                    {
                                      *(_DWORD *)v580 = (_DWORD)v771;
                                      v582 = GetProcessHeap();
                                      v583 = HeapAlloc(v582, 8u, v747);
                                      if ( !v583 )
                                        goto LABEL_700;
                                      v581[1] = v583;
                                      memcpy_0(v583, v745, v747);
                                    }
                                    else
                                    {
                                      *(_DWORD *)v580 = 0;
                                      v580[1] = 0LL;
                                    }
                                    if ( !v744 )
                                    {
                                      *((_DWORD *)v581 + 4) = 0;
                                      v581[3] = 0LL;
LABEL_698:
                                      if ( v725 )
                                      {
                                        *((_DWORD *)v581 + 8) = v576;
                                        v586 = GetProcessHeap();
                                        v587 = HeapAlloc(v586, 8u, v576);
                                        if ( !v587 )
                                          goto LABEL_700;
                                        v581[5] = v587;
                                        v568 = 0;
                                        memcpy_0(v587, v725, v576);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v581 + 8) = 0;
                                        v581[5] = 0LL;
                                      }
                                      v566 = v581;
LABEL_710:
                                      if ( v568 >= 0 )
                                      {
                                        v595 = v566;
LABEL_712:
                                        v732 = v595;
                                        goto LABEL_723;
                                      }
                                      v595 = 0LL;
                                      v732 = 0LL;
                                      if ( v566 )
                                      {
                                        v596 = (void *)v566[1];
                                        if ( v596 )
                                        {
                                          v597 = GetProcessHeap();
                                          HeapFree(v597, 0, v596);
                                          v566[1] = 0LL;
                                        }
                                        v598 = (void *)v566[3];
                                        if ( v598 )
                                        {
                                          v599 = GetProcessHeap();
                                          HeapFree(v599, 0, v598);
                                          v566[3] = 0LL;
                                        }
                                        v600 = (void *)v566[5];
                                        if ( v600 )
                                        {
                                          v601 = GetProcessHeap();
                                          HeapFree(v601, 0, v600);
                                          v566[5] = 0LL;
                                        }
                                        v602 = GetProcessHeap();
                                        HeapFree(v602, 0, v566);
                                        v595 = 0LL;
                                        goto LABEL_712;
                                      }
LABEL_723:
                                      v451 = v568 | 0x10000000;
                                      v529 = v731;
                                      v392 = (void *)v724;
                                      v603 = v737;
                                      v399 = v735;
                                      v729 = v726;
                                      v722 = v731;
                                      v727 = v737;
                                      if ( v451 < 0 )
                                        goto LABEL_803;
                                      if ( !v595 )
                                        goto LABEL_725;
                                      v604 = (unsigned __int8 *)*((_QWORD *)v595 + 1);
                                      lpMem = v604;
                                      if ( !v604 || !*v595 )
                                      {
                                        v399 = v735;
LABEL_725:
                                        v722 = v731;
                                        v451 = -805306355;
                                        v729 = v726;
LABEL_726:
                                        v727 = v603;
                                        goto LABEL_803;
                                      }
                                      Size = (unsigned int)*v595 - 8LL;
                                      v605 = Size;
                                      v745 = (DirectUI *)DirectUI::HAlloc((DirectUI *)Size, (unsigned __int64)v731);
                                      v606 = v745;
                                      if ( !v745 )
                                      {
                                        v529 = v731;
                                        v399 = v735;
                                        v729 = v726;
                                        v722 = v731;
                                        v727 = v737;
LABEL_757:
                                        v451 = -805306367;
                                        v730 = 0LL;
                                        goto LABEL_803;
                                      }
                                      v725 = (void *)0x7F1137FAB69605ELL;
                                      v730 = v604;
                                      v607 = 0;
                                      v747 = v605 & 7;
                                      LOBYTE(dwBytes) = 0;
                                      if ( (v605 & 7) != 0 )
                                      {
                                        v772 = 0;
                                        v608 = v392;
                                        v609 = v604;
                                        v610 = v726;
                                        v611 = 0;
                                        v612 = v731;
                                        v727 = v737;
                                        do
                                        {
                                          v392 = v608;
                                          v731 = v608;
                                          v613 = *v609;
                                          v614 = v610;
                                          ++v609;
                                          v729 = v610;
                                          v615 = v754;
                                          v399 = v735;
                                          v726 = v735;
                                          v722 = v612;
                                          if ( (unsigned int)v611 >= 4 )
                                          {
                                            v772 |= v613 << v754;
                                          }
                                          else
                                          {
                                            v615 = v754;
                                            LODWORD(v1) = (v613 << (v754 - 32)) | v1;
                                          }
                                          ++v611;
                                          v754 = v615 - 8;
                                          v610 = v614;
                                          v608 = v392;
                                        }
                                        while ( v611 < (int)v747 );
                                        v607 = dwBytes;
                                        v616 = v1 ^ 0x92F65A5;
                                        v4 = pcchLength;
                                        v617 = v772 ^ 0x699A899C;
                                        v721 = v1;
                                        v618 = v1 ^ 0x92F65A5;
                                        v730 = v609;
                                        v606 = v745;
                                        v619 = 0;
                                        v732 = v595;
                                        v620 = v772 ^ 0x699A899C;
                                        v621 = v747;
                                        v622 = v745;
                                        do
                                        {
                                          v771 = v622 + 1;
                                          if ( v619 >= 4 )
                                          {
                                            v620 = __ROR4__(v620, 24);
                                            v623 = v620;
                                          }
                                          else
                                          {
                                            v618 = __ROR4__(v618, 24);
                                            v623 = v618;
                                          }
                                          *v622 = v623;
                                          ++v619;
                                          v622 = v771;
                                        }
                                        while ( v619 < (int)v621 );
                                        v605 = Size;
                                        v624 = (char *)v771;
                                        v625 = (char *)v730;
                                        LODWORD(v1) = 0;
                                        if ( v621 <= 4 )
                                        {
                                          v626 = 0;
                                          if ( v621 >= 4 )
                                            goto LABEL_749;
                                          v616 = v616 >> (8 * (4 - v621)) << (8 * (4 - v621));
                                        }
                                        else
                                        {
                                          v626 = v617 >> (8 * (8 - v621)) << (8 * (8 - v621));
                                        }
                                      }
                                      else
                                      {
                                        v616 = 0;
                                        v729 = v726;
                                        v399 = v735;
                                        v722 = v731;
                                        v626 = 0;
                                        v726 = v735;
                                        v624 = (char *)v745;
                                        v727 = v737;
                                        v721 = 0;
                                        v751 = 0;
                                        LODWORD(v771) = 0;
                                        v731 = v392;
                                      }
                                      v625 = (char *)v730;
LABEL_749:
                                      if ( v605 >> 3 )
                                      {
                                        v627 = HIDWORD(v725);
                                        v628 = v624 + 7;
                                        v629 = (unsigned __int8 *)(v625 + 2);
                                        v630 = WORD2(v725);
                                        v1 = v605 >> 3;
                                        LODWORD(v771) = 24670;
                                        v631 = v721;
                                        LODWORD(v743) = WORD2(v725);
                                        do
                                        {
                                          v632 = *(v629 - 1) | (*(v629 - 2) << 8);
                                          v633 = v629[2] << 8;
                                          v634 = *v629;
                                          v629 += 8;
                                          v635 = *(v629 - 7) | ((v634 | (v632 << 8)) << 8);
                                          v636 = v635 ^ v616;
                                          v637 = *(v629 - 3) | ((*(v629 - 4) | ((*(v629 - 5) | v633) << 8)) << 8);
                                          v638 = v636 ^ v637 ^ v627 ^ v626 ^ 0xAB69605E;
                                          v639 = v636 ^ (__ROR4__(v638, 22) + v630 * __ROR4__(v638 + 1419157410, 27));
                                          v640 = v638 ^ (WORD1(v725) * __ROR4__(v627 + v639, 9) - __ROR4__(v639, 30));
                                          v641 = v639 ^ ((_DWORD)v771 * (v640 - v630) - (v640 >> 13));
                                          v642 = v640 ^ (HIWORD(v725) * __ROR4__(v641 ^ WORD1(v725), 26)
                                                       - __ROR4__(v641, 30));
                                          v643 = v641 ^ (v627 - (v642 ^ 0xAB69605E));
                                          v644 = v642 ^ (WORD1(v725) * (v630 ^ v643)) ^ __ROR4__(v643, 6);
                                          v645 = v643 ^ (__ROR4__(v644, 30) + (_DWORD)v771 * __ROR4__(v627 + v644, 15));
                                          v646 = v644 ^ (HIWORD(v725) * __ROR4__(v645 + 1419157410, 14)
                                                       - __ROR4__(v645, 24));
                                          v647 = v645 ^ __ROR4__(v646, 10) ^ (v743 * __ROR4__(v646 ^ 0xAB69605E, 12));
                                          v648 = v646 ^ (v647 >> 10) ^ (WORD1(v725) * (v647 ^ HIWORD(v725)));
                                          v630 = v743;
                                          v649 = v647 ^ (HIWORD(v725) * ((_DWORD)v771 + __ROR4__(~v648, 5)));
                                          v650 = v648 ^ (v649 - HIWORD(v725)) ^ 0xAB69605E;
                                          v651 = v649 ^ ((v650 >> 2) + v743 * __ROR4__(HIWORD(v725) ^ v650, 30));
                                          v652 = v650 ^ (__ROR4__(v651, 25) + WORD1(v725) * __ROR4__(v651 - v627, 6));
                                          v653 = v651 ^ ((_DWORD)v771 * (v743 ^ v652) + __ROR4__(v652, 9));
                                          v654 = v652 ^ (__ROR4__(v653, 25)
                                                       + HIWORD(v725) * __ROR4__(WORD1(v725) ^ v653, 27));
                                          v655 = v653 ^ v654 ^ v627 ^ 0xAB69605E;
                                          v656 = v654 ^ (v743 * (__ROR4__(v655, 3) - WORD1(v725)));
                                          v657 = v655 ^ ((_DWORD)v771 * __ROR4__(v656 - v627, 1) - __ROR4__(v656, 6));
                                          v658 = v656 ^ (__ROR4__(v657, 18)
                                                       + HIWORD(v725) * __ROR4__(v657 - 1419157410, 29));
                                          v659 = v657 ^ (v743 * __ROR4__(v658 - 1419157410, 17) - __ROR4__(v658, 14));
                                          v660 = v658 ^ (v659 >> 3) ^ (WORD1(v725) * ((unsigned int)v771 ^ v659));
                                          v661 = v631 ^ __ROR4__(v660, 30) ^ ((_DWORD)v771 * __ROR4__(v627 ^ v660, 28));
                                          v631 = v635;
                                          v616 = v659 ^ v661;
                                          v662 = v772;
                                          *(v628 - 4) = v616;
                                          v626 = v660 ^ v662;
                                          *v628 = v626;
                                          *(v628 - 5) = __ROR4__(v616, 8);
                                          v628 += 8;
                                          v772 = v637;
                                          *(v628 - 9) = __ROR4__(v626, 8);
                                          *(v628 - 14) = __ROR4__(v616, 16);
                                          *(v628 - 10) = __ROR4__(v626, 16);
                                          *(v628 - 15) = __ROR4__(v616, 24);
                                          *(v628 - 11) = __ROR4__(v626, 24);
                                          --v1;
                                        }
                                        while ( v1 );
                                        v607 = dwBytes;
                                        v4 = pcchLength;
                                        v399 = v726;
                                        v392 = v731;
                                        v606 = v745;
                                        v605 = Size;
                                      }
                                      for ( i = 0LL; i < v605; ++i )
                                        v607 ^= *((_BYTE *)v606 + i);
                                      v771 = v734;
                                      v725 = v732;
                                      if ( v607 != *(_QWORD *)((char *)lpMem + v605) )
                                      {
                                        DirectUI::HFree(v606, v734);
                                        v529 = v722;
                                        goto LABEL_757;
                                      }
                                      v664 = v729;
                                      v665 = v722;
                                      LODWORD(dwBytes) = 0;
                                      v731 = v606;
                                      if ( (unsigned int)v605 < 4 )
                                        goto LABEL_796;
                                      v772 = *(_DWORD *)v606;
                                      v666 = RtlULongLongAdd((unsigned __int64)v606, 4LL, (__int64 *)&v731);
                                      v732 = v667;
                                      v529 = v665;
                                      v734 = v771;
                                      v730 = v668;
                                      v729 = v669;
                                      v722 = v665;
                                      if ( v666 < 0 )
                                        goto LABEL_799;
                                      v666 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                                      v732 = v725;
                                      v730 = v606;
                                      v734 = v771;
                                      v729 = v664;
                                      v722 = v665;
                                      if ( v666 < 0 )
                                        goto LABEL_799;
                                      if ( (unsigned int)(Size - dwBytes) < 4 )
                                      {
                                        v732 = v725;
                                        v734 = v771;
LABEL_797:
                                        v722 = v665;
                                        v729 = v664;
                                        v730 = v606;
LABEL_798:
                                        v666 = -1073741762;
                                        goto LABEL_799;
                                      }
                                      LODWORD(pcchLength) = *(_DWORD *)v731;
                                      v666 = RtlULongLongAdd((unsigned __int64)v731, 4LL, (__int64 *)&v731);
                                      v730 = v670;
                                      v732 = v725;
                                      v734 = v771;
                                      v729 = v671;
                                      v722 = v665;
                                      if ( v666 < 0 )
                                        goto LABEL_799;
                                      v666 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                                      v732 = v725;
                                      v730 = v606;
                                      v734 = v771;
                                      v729 = v664;
                                      v722 = v665;
                                      if ( v666 < 0 )
                                        goto LABEL_799;
                                      if ( (int)Size - (int)dwBytes < (unsigned int)pcchLength )
                                      {
                                        v732 = v725;
                                        v734 = v771;
LABEL_796:
                                        v529 = v665;
                                        goto LABEL_797;
                                      }
                                      v666 = RtlUIntAdd(dwBytes, pcchLength, (int *)&dwBytes);
                                      v529 = v665;
                                      v734 = v771;
                                      v730 = v606;
                                      v732 = v725;
                                      v729 = v664;
                                      v722 = v665;
                                      if ( v666 >= 0 )
                                      {
                                        lpMem = (LPVOID)(unsigned int)pcchLength;
                                        if ( (char *)v606 + (unsigned int)Size < (char *)v731 + (unsigned int)pcchLength
                                          || (unsigned __int64)(unsigned int)Size
                                           + (DirectUI *)((char *)v606 - (unsigned int)pcchLength)
                                           - (DirectUI *)v731 >= 8 )
                                        {
                                          v734 = v771;
                                          v732 = v725;
                                          goto LABEL_796;
                                        }
                                        v672 = 0LL;
                                        Size = 0LL;
                                        v666 = 0;
                                        v734 = v771;
                                        v747 = 0LL;
                                        v745 = 0LL;
                                        v744 = 0LL;
                                        LODWORD(dwBytes) = 0;
                                        v730 = v606;
                                        v732 = v725;
                                        v729 = v664;
                                        v722 = v665;
                                        if ( v731 )
                                        {
                                          v739 = v731;
                                          v666 = RtlULongLongAdd(
                                                   (unsigned __int64)v731,
                                                   (__int64)lpMem,
                                                   (__int64 *)&v747);
                                          v529 = v665;
                                          v732 = v725;
                                          v730 = v674;
                                          v734 = v771;
                                          v729 = v673;
                                          v722 = v665;
                                          if ( v666 < 0 )
                                          {
LABEL_791:
                                            v683 = v742;
                                            goto LABEL_792;
                                          }
                                          v730 = v674;
                                          v675 = v747;
                                          v729 = v673;
                                          v676 = (SIZE_T)v739;
                                          v722 = v665;
                                          v732 = v725;
                                          v734 = v771;
                                          while ( v676 < v675 )
                                          {
                                            v666 = RtlULongLongAdd(v676, 4LL, (__int64 *)&v745);
                                            if ( v666 < 0 )
                                              goto LABEL_791;
                                            if ( (unsigned __int64)v745 > v678 )
                                              goto LABEL_780;
                                            v679 = *v677;
                                            LODWORD(v771) = 0;
                                            v666 = RtlUIntAdd(4u, v679, (int *)&v771);
                                            if ( v666 < 0 )
                                              goto LABEL_799;
                                            v666 = RtlULongLongAdd(v680, (unsigned int)v771, (__int64 *)&v744);
                                            if ( v666 < 0 )
                                              goto LABEL_791;
                                            v676 = v744;
                                            if ( v744 > v675 )
                                              goto LABEL_780;
                                            LODWORD(dwBytes) = dwBytes + 1;
                                          }
                                          if ( v676 != v675 )
                                          {
LABEL_780:
                                            v666 = -1073741811;
                                            goto LABEL_799;
                                          }
                                          v672 = 0LL;
                                        }
                                        if ( !(_DWORD)pcchLength )
                                        {
                                          v682 = lpMem;
                                          goto LABEL_788;
                                        }
                                        v681 = GetProcessHeap();
                                        v682 = lpMem;
                                        Size = (SIZE_T)HeapAlloc(v681, 8u, (SIZE_T)lpMem);
                                        v672 = (void *)Size;
                                        if ( Size )
                                        {
                                          v666 = 0;
LABEL_788:
                                          if ( v731 )
                                          {
                                            memcpy_0(v672, v731, (size_t)v682);
                                            v672 = (void *)Size;
                                          }
                                          v683 = dwBytes;
                                          v529 = v722;
                                          v742 = dwBytes;
                                          v736 = v672;
LABEL_792:
                                          if ( v666 < 0 || v772 == v683 )
                                            goto LABEL_799;
                                          goto LABEL_798;
                                        }
                                        v529 = v722;
                                        v666 = -1073741801;
                                        v736 = 0LL;
                                        v742 = 0;
                                      }
LABEL_799:
                                      v451 = v666 | 0x10000000;
                                      goto LABEL_803;
                                    }
                                    *((_DWORD *)v581 + 4) = v743;
                                    v584 = GetProcessHeap();
                                    v585 = HeapAlloc(v584, 8u, (SIZE_T)lpMem);
                                    if ( v585 )
                                    {
                                      v581[3] = v585;
                                      v568 = 0;
                                      memcpy_0(v585, (const void *)v744, (size_t)lpMem);
                                      goto LABEL_698;
                                    }
LABEL_700:
                                    v568 = -1073741801;
                                    v588 = (void *)v581[1];
                                    if ( v588 )
                                    {
                                      v589 = GetProcessHeap();
                                      HeapFree(v589, 0, v588);
                                      v581[1] = 0LL;
                                    }
                                    v590 = (void *)v581[3];
                                    if ( v590 )
                                    {
                                      v591 = GetProcessHeap();
                                      HeapFree(v591, 0, v590);
                                      v581[3] = 0LL;
                                    }
                                    v592 = (void *)v581[5];
                                    if ( v592 )
                                    {
                                      v593 = GetProcessHeap();
                                      HeapFree(v593, 0, v592);
                                      v581[5] = 0LL;
                                    }
                                    v594 = GetProcessHeap();
                                    HeapFree(v594, 0, v581);
                                    goto LABEL_710;
                                  }
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v451 = LastError;
                                  if ( LastError > 0 )
                                    v451 = (unsigned __int16)LastError | 0x80070000;
                                  LODWORD(dwBytes) = v554;
                                  if ( v451 >= 0 )
                                  {
                                    v451 = -2147467259;
                                    LODWORD(dwBytes) = v554;
                                  }
                                }
                                v727 = v557;
                                if ( v451 == -805306333 )
                                {
                                  v451 = -2147024774;
                                  v529 = v731;
                                  v399 = v735;
                                  v729 = v726;
                                  v722 = v731;
                                  goto LABEL_803;
                                }
                                v564 = v731;
                                v562 = v392;
                                v563 = v726;
                                v529 = v731;
                                v565 = v735;
                                v729 = v726;
                                v399 = v735;
                                v722 = v731;
                                if ( v451 < 0 )
                                {
LABEL_803:
                                  if ( !v529 )
                                  {
LABEL_805:
                                    v685 = v729;
                                    if ( v729 )
                                    {
                                      v686 = (void *)*((_QWORD *)v729 + 1);
                                      if ( v686 )
                                      {
                                        v687 = GetProcessHeap();
                                        HeapFree(v687, 0, v686);
                                        v685[1] = 0LL;
                                      }
                                      v688 = (void *)v685[3];
                                      if ( v688 )
                                      {
                                        v689 = GetProcessHeap();
                                        HeapFree(v689, 0, v688);
                                        v685[3] = 0LL;
                                      }
                                      v690 = (void *)v685[5];
                                      if ( v690 )
                                      {
                                        v691 = GetProcessHeap();
                                        HeapFree(v691, 0, v690);
                                        v685[5] = 0LL;
                                      }
                                      v692 = GetProcessHeap();
                                      HeapFree(v692, 0, v685);
                                    }
                                    v693 = v727;
                                    if ( v727 )
                                    {
                                      v694 = GetProcessHeap();
                                      HeapFree(v694, 0, v693);
                                    }
                                    v695 = v734;
                                    if ( v734 )
                                    {
                                      v696 = GetProcessHeap();
                                      HeapFree(v696, 0, v695);
                                    }
                                    v697 = v732;
                                    if ( v732 )
                                    {
                                      v698 = (void *)*((_QWORD *)v732 + 1);
                                      if ( v698 )
                                      {
                                        v699 = GetProcessHeap();
                                        HeapFree(v699, 0, v698);
                                        v697[1] = 0LL;
                                      }
                                      v700 = (void *)v697[3];
                                      if ( v700 )
                                      {
                                        v701 = GetProcessHeap();
                                        HeapFree(v701, 0, v700);
                                        v697[3] = 0LL;
                                      }
                                      v702 = (void *)v697[5];
                                      if ( v702 )
                                      {
                                        v703 = GetProcessHeap();
                                        HeapFree(v703, 0, v702);
                                        v697[5] = 0LL;
                                      }
                                      v704 = GetProcessHeap();
                                      HeapFree(v704, 0, v697);
                                    }
                                    v705 = v730;
                                    if ( v730 )
                                    {
                                      v706 = GetProcessHeap();
                                      HeapFree(v706, 0, v705);
                                    }
                                    goto LABEL_827;
                                  }
LABEL_804:
                                  v684 = GetProcessHeap();
                                  HeapFree(v684, 0, v722);
                                  goto LABEL_805;
                                }
                                v561 = dwBytes;
                                goto LABEL_668;
                              }
                            }
                          }
                          v516 = -1073741801;
                          v517 = *((_QWORD *)v509 + 1);
                          v737 = 0LL;
                          dwBytes = v517;
                          if ( v517 )
                          {
                            v518 = GetProcessHeap();
                            HeapFree(v518, 0, (LPVOID)dwBytes);
                            *((_QWORD *)v509 + 1) = 0LL;
                          }
                          dwBytes = *((_QWORD *)v509 + 3);
                          if ( dwBytes )
                          {
                            v519 = GetProcessHeap();
                            HeapFree(v519, 0, (LPVOID)dwBytes);
                            *((_QWORD *)v509 + 3) = 0LL;
                          }
                          dwBytes = *((_QWORD *)v509 + 5);
                          if ( dwBytes )
                          {
                            v520 = GetProcessHeap();
                            HeapFree(v520, 0, (LPVOID)dwBytes);
                            *((_QWORD *)v509 + 5) = 0LL;
                          }
                          v521 = GetProcessHeap();
                          HeapFree(v521, 0, v509);
                        }
                        else
                        {
                          v516 = -1073741801;
                        }
                        v509 = 0LL;
                        goto LABEL_594;
                      }
                    }
                  }
                }
LABEL_843:
                v707 = 0LL;
LABEL_844:
                v714 = (void *)v741[1];
                v741[0] = 0LL;
                if ( v741[1] )
                {
                  v715 = GetProcessHeap();
                  HeapFree(v715, 0, v714);
                  v741[1] = 0LL;
                }
                if ( v707 )
                {
                  v716 = GetProcessHeap();
                  HeapFree(v716, 0, v707);
                }
                if ( v399 )
                {
                  v717 = GetProcessHeap();
                  HeapFree(v717, 0, v399);
                }
                if ( v392 )
                {
                  v718 = GetProcessHeap();
                  HeapFree(v718, 0, v392);
                }
LABEL_852:
                v2 = v752;
                v761 = v764;
                v744 = 0LL;
                goto LABEL_854;
              }
              v353 = (void **)v771;
              if ( !v351 )
                v353 = 0LL;
              if ( v351 == 8 )
              {
                v354 = *v353;
                v355 = v352;
                v771 = v352;
                v356 = 0;
                v739 = v354;
                v357 = 4LL;
                while ( v356 < 2 )
                {
                  LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v355, v357, (__int64 *)&v771);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                    goto LABEL_482;
                  LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v771, v358, (__int64 *)&v771);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) != 0LL )
                    goto LABEL_482;
                  v355 = v771;
                  v356 = v359 + 1;
                }
                LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v355, v357, (__int64 *)&v771);
                v4 = pcchLength;
                if ( (pcchLength & 0x80000000) != 0LL )
                  goto LABEL_482;
                v362 = (int *)v771;
                if ( !v360 )
                  v362 = 0LL;
                if ( v360 == (_DWORD)v361 )
                {
                  v363 = (unsigned __int64)v737;
                  v364 = *v362;
                  Size = (SIZE_T)v737;
                  LODWORD(v771) = v364;
                  while ( 1 )
                  {
                    v365 = RtlULongLongAdd(v363, v361, (__int64 *)&Size);
                    LODWORD(pcchLength) = v365;
                    v4 = v365;
                    if ( v367 >= 3 )
                      break;
                    if ( v365 < 0 )
                      goto LABEL_482;
                    LODWORD(pcchLength) = RtlULongLongAdd(Size, v366, (__int64 *)&Size);
                    v4 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_482;
                    v363 = Size;
                  }
                  if ( v365 >= 0 )
                  {
                    v368 = (unsigned int *)v737;
                    v369 = 0;
                    Size = (SIZE_T)v737;
                    while ( v369 < 4 )
                    {
                      v370 = *v368;
                      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v368, 4LL, (__int64 *)&Size);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_482;
                      LODWORD(pcchLength) = RtlULongLongAdd(Size, v370, (__int64 *)&Size);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_482;
                      v368 = (unsigned int *)Size;
                      v369 = v371 + 1;
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v368, 4LL, (__int64 *)&Size);
                    v4 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      v373 = (int *)Size;
                      if ( !v372 )
                        v373 = 0LL;
                      if ( v372 != 4 )
                        goto LABEL_24;
                      v374 = (DirectUI *)v737;
                      v375 = 0;
                      v376 = *v373;
                      v377 = (unsigned int *)v737;
                      Size = (SIZE_T)v737;
                      LODWORD(v743) = v376;
                      while ( 1 )
                      {
                        v745 = v374;
                        if ( v375 >= 5 )
                          break;
                        v378 = *v377;
                        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v377, 4LL, (__int64 *)&Size);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_482;
                        LODWORD(pcchLength) = RtlULongLongAdd(Size, v378, (__int64 *)&Size);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_482;
                        v377 = (unsigned int *)Size;
                        v375 = v379 + 1;
                        v374 = (DirectUI *)v737;
                      }
                      v380 = RtlULongLongAdd((unsigned __int64)v377, 4LL, (__int64 *)&Size);
                      LODWORD(pcchLength) = v380;
                      v4 = v380;
                      if ( v380 < 0 )
                      {
                        LODWORD(pcchLength) = v380;
                        goto LABEL_482;
                      }
                      v384 = (int *)Size;
                      if ( !v381 )
                        v384 = 0LL;
                      if ( v381 != 4 )
                        goto LABEL_24;
                      v385 = *v384;
                      if ( (_BYTE *)v747 != v739 )
                      {
LABEL_245:
                        v4 = -1073425151;
                        goto LABEL_481;
                      }
                      v752 = (int)v771;
                      v753 = v385;
                      if ( (unsigned int)v743 > 4 || (unsigned int)v382 > 4 )
                      {
                        v4 = -2147024774;
                        goto LABEL_481;
                      }
                      memcpy_0(v764, v383, v382);
                      v737 = v745;
                      v752 = (int)v771;
                      v753 = v385;
                      if ( (_DWORD)dwBytes )
                      {
                        v4 = dwBytes;
                        LODWORD(pcchLength) = dwBytes;
                        v752 = (int)v771;
                        v753 = v385;
                        v737 = v745;
                      }
                    }
                  }
                  goto LABEL_482;
                }
              }
LABEL_24:
              v4 = -1073741789;
              goto LABEL_481;
            }
            *(_DWORD *)v98 = Src[0];
            pcchLength = (size_t)v98;
            v99 = RtlULongLongAdd((unsigned __int64)v98, 4LL, (__int64 *)&pcchLength);
            lpMem = v101;
            v94 = v99;
            if ( v99 < 0
              || (v102 = pcchLength,
                  *(_DWORD *)pcchLength = HIDWORD(Src[0]),
                  v103 = RtlULongLongAdd(v102, v100, (__int64 *)&pcchLength),
                  lpMem = v91,
                  v94 = v103,
                  v103 < 0) )
            {
              v104 = GetProcessHeap();
              HeapFree(v104, 0, lpMem);
              v93 = 0;
              v91 = 0LL;
            }
            else
            {
              *(_QWORD *)&v91[v749 - 8] = v745;
              memcpy_0((void *)pcchLength, Src[1], HIDWORD(Src[0]));
              v93 = v749;
              v727 = v91;
            }
          }
          v4 = v94 | 0x10000000;
          LODWORD(pcchLength) = v4;
          if ( v4 < 0 )
            goto LABEL_219;
          Size = 0LL;
          if ( !v91 )
          {
            v4 = -805306355;
            goto LABEL_481;
          }
          v105 = v93;
          lpMem = (LPVOID)v93;
          if ( !v93 || (v731 = DirectUI::HAlloc((DirectUI *)(v93 + 8LL), v92)) == 0LL )
          {
            v4 = -805306367;
            LODWORD(pcchLength) = -805306367;
            goto LABEL_220;
          }
          v106 = 0;
          v107 = 0LL;
          LOBYTE(dwBytes) = 0;
          if ( v105 )
          {
            do
              v106 ^= v91[v107++];
            while ( v107 < v105 );
            LOBYTE(dwBytes) = v106;
          }
          v108 = (char *)v731;
          v736 = v731;
          v722 = (LPVOID)0xC81ECB17B1B54A58LL;
          v109 = -1;
          LODWORD(pcchLength) = 0;
          v721 = 0;
          v110 = (unsigned __int8 *)v91;
          v111 = 0;
          v112 = v105 & 7;
          if ( (v105 & 7) != 0 )
          {
            v113 = 0;
            v114 = 0;
            LODWORD(v729) = 0;
            v115 = 56;
            do
            {
              v116 = *v110++;
              if ( (unsigned int)v113 >= 4 )
                v114 |= v116 << v115;
              else
                v111 |= v116 << (v115 - 32);
              v115 -= 8;
              v113 = (_DWORD)v729 + 1;
              LODWORD(pcchLength) = v114;
              v721 = v111;
              LODWORD(v729) = v113;
            }
            while ( v113 < (int)v112 );
            v111 ^= 0xB17A307A;
            v727 = v91;
            v117 = v736;
            v118 = v114 ^ 0x42F6B18D;
            v119 = v118;
            v106 = dwBytes;
            v120 = v111;
            v726 = v5;
            v724 = (unsigned __int64)v15;
            v121 = 0;
            do
            {
              v745 = (DirectUI *)(v117 + 1);
              if ( v121 >= 4 )
              {
                v119 = __ROR4__(v119, 24);
                v122 = v119;
              }
              else
              {
                v120 = __ROR4__(v120, 24);
                v122 = v120;
              }
              *v117 = v122;
              ++v121;
              v117 = v745;
            }
            while ( v121 < (int)v112 );
            v108 = (char *)v745;
            v105 = (unsigned __int64)lpMem;
            v736 = v745;
            if ( v112 <= 4 )
            {
              v109 = 0;
              if ( v112 < 4 )
              {
                v111 = v111 >> (8 * (4 - v112)) << (8 * (4 - v112));
                v108 = (char *)v736;
              }
            }
            else
            {
              v109 = v118 >> (8 * (8 - v112)) << (8 * (8 - v112));
              v108 = (char *)v745;
            }
          }
          v123 = v105 >> 3;
          if ( v105 >> 3 )
          {
            v124 = v108 + 7;
            v125 = WORD2(v722);
            v126 = v110 + 2;
            v127 = pcchLength;
            v128 = v123;
            v129 = v721;
            LODWORD(v729) = WORD1(v722);
            do
            {
              v130 = v126[1] | ((*v126 | ((*(v126 - 1) | (*(v126 - 2) << 8)) << 8)) << 8);
              v131 = v126[5] | ((v126[4] | ((v126[3] | (v126[2] << 8)) << 8)) << 8);
              pcchLength = (size_t)(v126 + 8);
              v132 = v109 ^ v131;
              v133 = v111 ^ HIDWORD(v722) ^ v130 ^ ((v109 ^ v131) - 19032);
              v134 = v132 ^ (__ROR4__(v133, 7) + WORD1(v722) * __ROR4__(HIDWORD(v722) ^ v133, 15));
              v135 = v133 ^ (v125 * __ROR4__(v134 - 1313519016, 9) - __ROR4__(v134, 10));
              v136 = v134 ^ (__ROR4__(v135, 27) + HIWORD(v722) * __ROR4__(v135 ^ v125, 28));
              v137 = v135 ^ (HIDWORD(v722) - (v136 ^ 0xB1B54A58));
              v138 = v136 ^ (WORD1(v722) * (v137 - 19032) - (v137 >> 6));
              v139 = v137 ^ (19032 * (v125 ^ __ROR4__(v138, 15)));
              v140 = v138 ^ (v125 * (HIWORD(v722) + __ROR4__(~v139, 3)));
              v141 = v139 ^ (v140 - HIDWORD(v722) - 19032);
              v142 = v140 ^ ((_DWORD)v729 * (v141 ^ HIWORD(v722))) ^ __ROR4__(v141, 10);
              v143 = v141 ^ __ROR4__(v142, 3) ^ (v125 * __ROR4__(v142 ^ 0x4A58, 26));
              v144 = v142 ^ (19032 * (__ROR4__(v143, 15) - HIWORD(v722)));
              v145 = v143 ^ ((v144 ^ (v144 >> 14)) >> 1) ^ (19032 * (HIWORD(v722) ^ v144)) ^ (19032
                                                                                            * ((8 * (v144 - v125)) | ((v144 - v125) >> 29)));
              v146 = v144 ^ (WORD1(v722) * (v145 - v125) - (v145 >> 13));
              v147 = v145 ^ __ROR4__(v146, 11) ^ (v125 * __ROR4__(-1313519016 - v146, 9));
              v148 = v146 ^ (v147 + 1313519016 - HIWORD(v722));
              v149 = v147 ^ (19032 * (v148 ^ WORD1(v722)) - __ROR4__(v148, 7));
              v150 = v148 ^ (WORD1(v722) * __ROR4__(HIWORD(v722) ^ v149, 28) - __ROR4__(v149, 16));
              v151 = v149 ^ (__ROR4__(v150, 4) + v125 * __ROR4__(-1313519016 - v150, 10));
              v152 = v150 ^ __ROR4__(v151, 9) ^ (HIWORD(v722) * __ROR4__(v151 + 1313519016, 4));
              v153 = v151 ^ (19032 * __ROR4__(HIDWORD(v722) ^ v152, 24) - __ROR4__(v152, 30));
              v154 = v152 ^ (WORD1(v722) * __ROR4__(HIDWORD(v722) - v153, 11) - __ROR4__(v153, 12));
              v126 = (unsigned __int8 *)pcchLength;
              v155 = v153 ^ (v154 >> 8) ^ (v125 * (WORD1(v722) ^ v154));
              v156 = v154 ^ v155;
              v111 = v129 ^ v155;
              v109 = v127 ^ HIDWORD(v722) ^ v156 ^ 0xB1B54A58;
              *(v124 - 4) = v111;
              v129 = v130;
              *v124 = v109;
              v127 = v131;
              *(v124 - 5) = __ROR4__(v111, 8);
              v124 += 8;
              *(v124 - 9) = __ROR4__(v109, 8);
              *(v124 - 14) = __ROR4__(v111, 16);
              *(v124 - 10) = __ROR4__(v109, 16);
              *(v124 - 15) = __ROR4__(v111, 24);
              *(v124 - 11) = __ROR4__(v109, 24);
              --v128;
            }
            while ( v128 );
            v106 = dwBytes;
            v15 = (void *)v724;
            LODWORD(v1) = 0;
            v5 = v726;
            v105 = (unsigned __int64)lpMem;
          }
          *(_QWORD *)((char *)v731 + v105) = v106;
          v157 = GetProcessHeap();
          v158 = (unsigned int *)HeapAlloc(v157, 8u, 0x30uLL);
          if ( v158 )
          {
            *v158 = v105 + 8;
            v159 = v105 + 8;
            v160 = GetProcessHeap();
            v161 = HeapAlloc(v160, 8u, v159);
            if ( v161 )
            {
              *((_QWORD *)v158 + 1) = v161;
              memcpy_0(v161, v731, v159);
              v158[4] = 160;
              v162 = GetProcessHeap();
              v163 = HeapAlloc(v162, 8u, 0xA0uLL);
              if ( v163 )
              {
                *((_QWORD *)v158 + 3) = v163;
                *v163 = xmmword_1804DA370[0];
                v163[1] = xmmword_1804DA370[1];
                v163[2] = xmmword_1804DA370[2];
                v163[3] = xmmword_1804DA370[3];
                v163[4] = xmmword_1804DA370[4];
                v163[5] = xmmword_1804DA370[5];
                v163[6] = xmmword_1804DA370[6];
                v163[7] = xmmword_1804DA370[7];
                v163[8] = xmmword_1804DA370[8];
                v163[9] = xmmword_1804DA370[9];
                v158[8] = 8;
                v164 = GetProcessHeap();
                v165 = HeapAlloc(v164, 8u, 8uLL);
                if ( v165 )
                {
                  *((_QWORD *)v158 + 5) = v165;
                  v166 = 0;
                  *v165 = qword_1804DA418;
                  Size = 0LL;
LABEL_175:
                  v736 = v15;
                  v172 = v5;
                  v725 = v727;
                  v726 = v5;
                  v722 = v158;
                  v173 = GetProcessHeap();
                  HeapFree(v173, 0, v731);
                  v174 = (_QWORD *)Size;
                  if ( Size )
                  {
                    dwBytes = *(_QWORD *)(Size + 8);
                    if ( dwBytes )
                    {
                      v175 = GetProcessHeap();
                      HeapFree(v175, 0, (LPVOID)dwBytes);
                      v174[1] = 0LL;
                    }
                    dwBytes = v174[3];
                    if ( dwBytes )
                    {
                      v176 = GetProcessHeap();
                      HeapFree(v176, 0, (LPVOID)dwBytes);
                      v174[3] = 0LL;
                    }
                    dwBytes = v174[5];
                    if ( dwBytes )
                    {
                      v177 = GetProcessHeap();
                      HeapFree(v177, 0, (LPVOID)dwBytes);
                      v174[5] = 0LL;
                    }
                    v178 = GetProcessHeap();
                    HeapFree(v178, 0, v174);
                    v722 = v158;
                  }
                  v4 = v166 | 0x10000000;
                  v179 = (char *)v725;
                  v5 = v172;
                  LODWORD(pcchLength) = v4;
                  v15 = v736;
                  if ( v4 < 0 )
                    goto LABEL_218;
                  v180 = *v158;
                  v760 = 0;
                  LODWORD(dwBytes) = 4;
                  v182 = RtlUIntAdd(4u, v180, (int *)&dwBytes);
                  if ( v182 >= 0 )
                  {
                    v182 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                    if ( v182 >= 0 )
                    {
                      v182 = RtlUIntAdd(dwBytes, v158[4], (int *)&dwBytes);
                      if ( v182 >= 0 )
                      {
                        v182 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                        if ( v182 >= 0 )
                        {
                          v182 = RtlUIntAdd(dwBytes, v158[8], (int *)&dwBytes);
                          if ( v182 >= 0 )
                          {
                            v760 = dwBytes;
                            v183 = dwBytes;
                            v184 = GetProcessHeap();
                            v185 = HeapAlloc(v184, 8u, v183);
                            if ( !v185 )
                            {
                              v91 = (char *)v725;
                              v4 = -805306345;
                              v5 = v726;
                              v15 = v736;
                              LODWORD(pcchLength) = -805306345;
                              goto LABEL_219;
                            }
                            v158 = (unsigned int *)v722;
                            dwBytes = (SIZE_T)v185;
                            *v185 = *(_DWORD *)v722;
                            v182 = RtlULongLongAdd((unsigned __int64)v185, 4LL, (__int64 *)&dwBytes);
                            v187 = v186;
                            if ( v182 < 0 )
                              goto LABEL_199;
                            memcpy_0((void *)dwBytes, *((const void **)v158 + 1), *v158);
                            v182 = RtlULongLongAdd(dwBytes, *v158, (__int64 *)&dwBytes);
                            if ( v182 < 0 )
                              goto LABEL_199;
                            v188 = dwBytes;
                            *(_DWORD *)dwBytes = v158[4];
                            v182 = RtlULongLongAdd(v188, 4LL, (__int64 *)&dwBytes);
                            if ( v182 < 0
                              || (memcpy_0((void *)dwBytes, *((const void **)v158 + 3), v158[4]),
                                  v182 = RtlULongLongAdd(dwBytes, v158[4], (__int64 *)&dwBytes),
                                  v182 < 0)
                              || (v189 = dwBytes,
                                  *(_DWORD *)dwBytes = v158[8],
                                  v182 = RtlULongLongAdd(v189, 4LL, (__int64 *)&dwBytes),
                                  v182 < 0)
                              || (memcpy_0((void *)dwBytes, *((const void **)v158 + 5), v158[8]),
                                  v182 = RtlULongLongAdd(dwBytes, v158[8], (__int64 *)&dwBytes),
                                  v182 < 0) )
                            {
LABEL_199:
                              v190 = GetProcessHeap();
                              HeapFree(v190, 0, v187);
                              v181 = v736;
                            }
                            else
                            {
                              v181 = v736;
                              LODWORD(v743) = v760;
                              v738 = v187;
                            }
                          }
                        }
                      }
                    }
                  }
                  v179 = (char *)v725;
                  v4 = v182 | 0x10000000;
                  v5 = v726;
                  v15 = v181;
                  LODWORD(pcchLength) = v4;
                  if ( v4 < 0 )
                    goto LABEL_218;
                  v756 = 8;
                  v4 = RtlUIntAdd(8u, (int)v771, (int *)&v756) | 0x10000000;
                  v727 = v191;
                  LODWORD(pcchLength) = v4;
                  if ( v4 < 0 )
                    goto LABEL_262;
                  v192 = (v756 + 7) & 0xFFFFFFF8;
                  if ( v192 < v756 )
                  {
                    v4 = -1073741675;
                    v91 = v191;
                    LODWORD(pcchLength) = -1073741675;
                    goto LABEL_219;
                  }
                  v759 = (v756 + 7) & 0xFFFFFFF8;
                  LODWORD(pcchLength) = RtlUIntAdd(v192, 8, (int *)&v759);
                  v4 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( Src[1] && LODWORD(Src[0]) > 1 )
                    {
                      v193 = Src[1];
                      v194 = 0;
                      Size = (SIZE_T)Src[1];
                      v727 = v725;
                      while ( 1 )
                      {
                        LODWORD(dwBytes) = v194;
                        if ( v194 )
                          break;
                        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v193, 4LL, (__int64 *)&Size);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_218;
                        LODWORD(pcchLength) = RtlULongLongAdd(Size, v195, (__int64 *)&Size);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_218;
                        v193 = (_DWORD *)Size;
                        v194 = dwBytes + 1;
                      }
                      LODWORD(v771) = *v193;
                      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v193, 4LL, (__int64 *)&Size);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_218;
                      if ( LODWORD(Src[0]) <= 2 )
                      {
                        v4 = -1073741811;
                        LODWORD(pcchLength) = -1073741811;
LABEL_218:
                        v91 = v179;
                        goto LABEL_219;
                      }
                      v215 = Src[1];
                      v216 = 0;
                      Size = (SIZE_T)Src[1];
                      while ( 1 )
                      {
                        v725 = v196;
                        v724 = (unsigned __int64)v15;
                        v735 = v5;
                        v726 = v179;
                        v731 = v158;
                        if ( v216 >= 2 )
                          break;
                        LODWORD(dwBytes) = *v215;
                        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v215, 4LL, (__int64 *)&Size);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_218;
                        LODWORD(pcchLength) = RtlULongLongAdd(Size, (unsigned int)dwBytes, (__int64 *)&Size);
                        v4 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_218;
                        v215 = (_DWORD *)Size;
                        v216 = v217 + 1;
                      }
                      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v215, 4LL, (__int64 *)&Size);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_262;
                      LODWORD(dwBytes) = v218;
                      LODWORD(pcchLength) = RtlUIntAdd(v218, v759, (int *)&dwBytes);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_258;
                      LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v219, (int *)&dwBytes);
                      v4 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL
                        || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, (int)v771, (int *)&dwBytes),
                            v4 = pcchLength,
                            (pcchLength & 0x80000000) != 0LL)
                        || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v220, (int *)&dwBytes),
                            v4 = pcchLength,
                            (pcchLength & 0x80000000) != 0LL)
                        || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v221, (int *)&dwBytes),
                            v4 = pcchLength,
                            (pcchLength & 0x80000000) != 0LL) )
                      {
LABEL_258:
                        if ( v4 < 0 )
                        {
LABEL_262:
                          v91 = (char *)v727;
                          goto LABEL_219;
                        }
                        v222 = 0;
                      }
                      else
                      {
                        v222 = dwBytes;
                      }
                      if ( v222 > 0x400000 )
                      {
                        v4 = -2147418113;
                        LODWORD(pcchLength) = -2147418113;
                        goto LABEL_262;
                      }
                      v223 = v222;
                      v224 = GetProcessHeap();
                      v734 = HeapAlloc(v224, 8u, v223);
                      if ( !v734 )
                      {
                        v734 = 0LL;
                        v225 = v725;
                        v4 = -805306345;
                        goto LABEL_266;
                      }
                      v225 = v725;
                      phModule = 0LL;
                      v767 = 0LL;
                      v768 = 0LL;
                      if ( !v725 )
                      {
                        v4 = -2147024809;
LABEL_266:
                        v91 = (char *)v726;
                        v226 = v731;
LABEL_267:
                        v722 = v226;
                        LODWORD(pcchLength) = v4;
                        v738 = v225;
                        goto LABEL_219;
                      }
                      *(_QWORD *)&v767 = v725;
                      LODWORD(v768) = v743;
                      *((_QWORD *)&v767 + 1) = v734;
                      *(_QWORD *)((char *)&v768 + 4) = v223;
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v228 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v229 = ((__int64 (__fastcall *)(__int64, __int128 *))v228)(134LL, &v767);
                        LODWORD(dwBytes) = v223;
                        v4 = v229 | 0x10000000;
                        LODWORD(pcchLength) = v229 | 0x10000000;
                        if ( v229 >= 0 )
                        {
                          v230 = DWORD1(v768);
                          v231 = v5;
                          v232 = v725;
                          v233 = v15;
                          v234 = v731;
                          v235 = (char *)v726;
LABEL_280:
                          v236 = 0LL;
                          v727 = v734;
                          LODWORD(dwBytes) = 0;
                          if ( v230 < 4 )
                          {
                            v5 = v231;
                            v15 = v233;
LABEL_282:
                            v4 = -805306306;
                            v722 = v234;
                            LODWORD(pcchLength) = -805306306;
                            v91 = v235;
                            v738 = v232;
                            goto LABEL_219;
                          }
                          v237 = *(unsigned int *)v734;
                          LODWORD(pcchLength) = *(_DWORD *)v734;
                          v238 = RtlULongLongAdd((unsigned __int64)v734, 4LL, (__int64 *)&v727);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          v238 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          if ( v230 - (unsigned int)dwBytes < (unsigned int)v237 )
                          {
LABEL_286:
                            v5 = v735;
                            v15 = (void *)v724;
                            goto LABEL_282;
                          }
                          v736 = v727;
                          lpMem = (LPVOID)v237;
                          v238 = RtlULongLongAdd((unsigned __int64)v727, v237, (__int64 *)&v727);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          v238 = RtlUIntAdd(dwBytes, v237, (int *)&dwBytes);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          if ( v230 - (unsigned int)dwBytes < 4 )
                            goto LABEL_286;
                          v239 = *(unsigned int *)v727;
                          LODWORD(v771) = *(_DWORD *)v727;
                          v238 = RtlULongLongAdd((unsigned __int64)v727, 4LL, (__int64 *)&v727);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          v238 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          if ( v230 - (unsigned int)dwBytes < (unsigned int)v239 )
                            goto LABEL_286;
                          v722 = v727;
                          Size = v239;
                          v238 = RtlULongLongAdd((unsigned __int64)v727, (unsigned int)v239, (__int64 *)&v727);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          v238 = RtlUIntAdd(dwBytes, v239, (int *)&dwBytes);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          if ( v230 - (unsigned int)dwBytes < 4 )
                            goto LABEL_286;
                          v240 = *(unsigned int *)v727;
                          v238 = RtlULongLongAdd((unsigned __int64)v727, 4LL, (__int64 *)&v727);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          v238 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                          if ( v238 < 0 )
                            goto LABEL_325;
                          if ( v230 - (unsigned int)dwBytes < (unsigned int)v240 )
                            goto LABEL_286;
                          v238 = RtlUIntAdd(dwBytes, v240, (int *)&dwBytes);
                          if ( v238 < 0 )
                          {
LABEL_325:
                            v226 = v731;
                            v4 = v238 | 0x10000000;
                            v91 = (char *)v726;
                            v5 = v735;
                            v225 = v725;
                            v15 = (void *)v724;
                            LODWORD(pcchLength) = v4;
                            v722 = v731;
                            v738 = v725;
                            if ( v4 < 0 )
                              goto LABEL_219;
                            v257 = v732;
                            if ( !v732 )
                            {
                              v4 = -805306355;
                              goto LABEL_267;
                            }
                            v265 = (unsigned __int8 *)*((_QWORD *)v732 + 1);
                            v739 = v265;
                            if ( !v265 || !*(_DWORD *)v732 )
                            {
                              v4 = -805306355;
                              v15 = (void *)v724;
                              goto LABEL_267;
                            }
                            Size = *(unsigned int *)v732 - 8LL;
                            v266 = Size;
                            v745 = (DirectUI *)DirectUI::HAlloc((DirectUI *)Size, (unsigned __int64)v726);
                            v267 = v745;
                            if ( !v745 )
                            {
                              v91 = (char *)v726;
                              v15 = (void *)v724;
                              v722 = v731;
                              v738 = v725;
LABEL_367:
                              v4 = -805306367;
                              v730 = 0LL;
                              LODWORD(pcchLength) = -805306367;
                              goto LABEL_219;
                            }
                            v730 = (LPVOID)0x7F1137FAB69605ELL;
                            lpMem = v265;
                            v268 = 0;
                            v743 = v266 & 7;
                            LOBYTE(dwBytes) = 0;
                            v736 = v745;
                            if ( (v266 & 7) != 0 )
                            {
                              LODWORD(v771) = 0;
                              v269 = v5;
                              v270 = (char *)v726;
                              v271 = v265;
                              v272 = (void *)v724;
                              v273 = 0;
                              v738 = v725;
                              v274 = v731;
                              LODWORD(pcchLength) = 56;
                              do
                              {
                                v91 = v270;
                                v727 = v270;
                                v275 = *v271;
                                v5 = v269;
                                ++v271;
                                v726 = v269;
                                v276 = v274;
                                v722 = v274;
                                v15 = v272;
                                v277 = pcchLength;
                                v724 = (unsigned __int64)v272;
                                if ( (unsigned int)v771 >= 4 )
                                {
                                  LODWORD(v1) = (v275 << pcchLength) | v1;
                                }
                                else
                                {
                                  v277 = pcchLength;
                                  v273 |= v275 << (pcchLength - 32);
                                }
                                LODWORD(v771) = (_DWORD)v771 + 1;
                                v270 = v91;
                                LODWORD(pcchLength) = v277 - 8;
                                v274 = v276;
                              }
                              while ( (int)v771 < (int)v743 );
                              v278 = v743;
                              v721 = v1;
                              v279 = v273 ^ 0x92F65A5;
                              lpMem = v271;
                              v267 = v745;
                              v280 = v1 ^ 0x699A899C;
                              LODWORD(v729) = v273;
                              v268 = dwBytes;
                              v281 = v279;
                              v732 = v257;
                              v282 = 0;
                              LODWORD(v771) = v1 ^ 0x699A899C;
                              v283 = v745;
                              do
                              {
                                pcchLength = (size_t)(v283 + 1);
                                if ( v282 >= 4 )
                                {
                                  v280 = __ROR4__(v280, 24);
                                  v284 = v280;
                                }
                                else
                                {
                                  v281 = __ROR4__(v281, 24);
                                  v284 = v281;
                                }
                                *v283 = v284;
                                ++v282;
                                v283 = (_BYTE *)pcchLength;
                              }
                              while ( v282 < (int)v278 );
                              v257 = v732;
                              v285 = pcchLength;
                              v736 = (void *)pcchLength;
                              LODWORD(v1) = 0;
                              if ( v278 <= 4 )
                              {
                                v286 = 0;
                                if ( v278 >= 4 )
                                  goto LABEL_359;
                                v279 = v279 >> (8 * (4 - v278)) << (8 * (4 - v278));
                              }
                              else
                              {
                                v286 = (unsigned int)v771 >> (8 * (8 - v278)) << (8 * (8 - v278));
                              }
                              v285 = (size_t)v736;
                            }
                            else
                            {
                              v286 = 0;
                              v91 = (char *)v726;
                              v722 = v731;
                              v15 = (void *)v724;
                              v279 = 0;
                              v738 = v725;
                              v285 = (size_t)v745;
                              LODWORD(v729) = 0;
                              v721 = -1;
                              LODWORD(pcchLength) = 0;
                              v727 = v726;
                              v726 = v5;
                            }
LABEL_359:
                            v287 = Size;
                            v736 = (void *)(Size >> 3);
                            if ( Size >> 3 )
                            {
                              v288 = HIDWORD(v730);
                              v289 = (_BYTE *)(v285 + 7);
                              v290 = (int)v729;
                              v291 = (unsigned __int8 *)lpMem + 2;
                              v292 = (char *)v736;
                              v293 = WORD2(v730);
                              LODWORD(pcchLength) = 24670;
                              v294 = v721;
                              LODWORD(v771) = WORD2(v730);
                              do
                              {
                                v295 = v291[1] | ((*v291 | ((*(v291 - 1) | (*(v291 - 2) << 8)) << 8)) << 8);
                                v296 = v295 ^ v279;
                                v297 = v291[5] | ((v291[4] | ((v291[3] | (v291[2] << 8)) << 8)) << 8);
                                lpMem = v291 + 8;
                                v298 = v296 ^ v297 ^ v286 ^ v288 ^ 0xAB69605E;
                                v299 = v296 ^ (__ROR4__(v298, 22) + v293 * __ROR4__(v298 + 1419157410, 27));
                                v300 = v298 ^ (WORD1(v730) * __ROR4__(v299 + v288, 9) - __ROR4__(v299, 30));
                                v301 = v299 ^ (pcchLength * (v300 - (_DWORD)v771) - (v300 >> 13));
                                v302 = v300 ^ (HIWORD(v730) * __ROR4__(v301 ^ WORD1(v730), 26) - __ROR4__(v301, 30));
                                v303 = v301 ^ (v288 - (v302 ^ 0xAB69605E));
                                v304 = v302 ^ (WORD1(v730) * ((unsigned int)v771 ^ v303)) ^ __ROR4__(v303, 6);
                                v305 = v303 ^ (__ROR4__(v304, 30) + pcchLength * __ROR4__(v304 + v288, 15));
                                v306 = v304 ^ (HIWORD(v730) * __ROR4__(v305 + 1419157410, 14) - __ROR4__(v305, 24));
                                v307 = v305 ^ __ROR4__(v306, 10) ^ ((_DWORD)v771 * __ROR4__(v306 ^ 0xAB69605E, 12));
                                v308 = v307 ^ (HIWORD(v730)
                                             * (pcchLength
                                              + __ROR4__(
                                                  ~(v306 ^ (v307 >> 10) ^ (WORD1(v730) * (v307 ^ HIWORD(v730)))),
                                                  5)));
                                v309 = v306 ^ (v307 >> 10) ^ (WORD1(v730) * (v307 ^ HIWORD(v730))) ^ (v308 - HIWORD(v730)) ^ 0xAB69605E;
                                v310 = v308 ^ ((v309 >> 2) + (_DWORD)v771 * __ROR4__(HIWORD(v730) ^ v309, 30));
                                v311 = v309 ^ (__ROR4__(v310, 25) + WORD1(v730) * __ROR4__(v310 - v288, 6));
                                v312 = v310 ^ (pcchLength * ((unsigned int)v771 ^ v311) + __ROR4__(v311, 9));
                                v313 = v311 ^ (__ROR4__(v312, 25) + HIWORD(v730) * __ROR4__(WORD1(v730) ^ v312, 27));
                                v314 = v288 ^ v312 ^ v313 ^ 0xAB69605E;
                                v315 = v313 ^ ((_DWORD)v771 * (__ROR4__(v314, 3) - WORD1(v730)));
                                v316 = v314 ^ (pcchLength * __ROR4__(v315 - v288, 1) - __ROR4__(v315, 6));
                                v317 = v315 ^ (__ROR4__(v316, 18) + HIWORD(v730) * __ROR4__(v316 - 1419157410, 29));
                                v318 = v316 ^ ((_DWORD)v771 * __ROR4__(v317 - 1419157410, 17) - __ROR4__(v317, 14));
                                v293 = (int)v771;
                                v319 = v317 ^ (v318 >> 3) ^ (WORD1(v730) * (v318 ^ pcchLength));
                                v320 = __ROR4__(v319, 30);
                                v321 = v288 ^ v319;
                                v286 = v294 ^ v319;
                                v294 = v297;
                                v322 = v318 ^ v320 ^ (pcchLength * __ROR4__(v321, 28));
                                v291 = (unsigned __int8 *)lpMem;
                                v279 = v290 ^ v322;
                                v290 = v295;
                                *(v289 - 4) = v279;
                                *v289 = v286;
                                *(v289 - 5) = __ROR4__(v279, 8);
                                v289 += 8;
                                *(v289 - 9) = __ROR4__(v286, 8);
                                *(v289 - 14) = __ROR4__(v279, 16);
                                *(v289 - 10) = __ROR4__(v286, 16);
                                *(v289 - 15) = __ROR4__(v279, 24);
                                *(v289 - 11) = __ROR4__(v286, 24);
                                --v292;
                              }
                              while ( v292 );
                              v268 = dwBytes;
                              v15 = (void *)v724;
                              LODWORD(v1) = 0;
                              v5 = v726;
                              v91 = (char *)v727;
                              v257 = v732;
                              v267 = v745;
                              v287 = Size;
                            }
                            for ( j = 0LL; j < v287; ++j )
                              v268 ^= *((_BYTE *)v267 + j);
                            v771 = v734;
                            v725 = v257;
                            v732 = v257;
                            if ( v268 != *(_QWORD *)&v739[v287] )
                            {
                              DirectUI::HFree(v267, v257);
                              goto LABEL_367;
                            }
                            v324 = v722;
                            LODWORD(dwBytes) = 0;
                            v726 = v267;
                            if ( (unsigned int)Size < 4 )
                            {
                              v732 = v257;
LABEL_408:
                              v722 = v324;
                              v730 = v267;
LABEL_409:
                              v325 = -1073741762;
                              goto LABEL_410;
                            }
                            LODWORD(v743) = *(_DWORD *)v267;
                            v325 = RtlULongLongAdd((unsigned __int64)v267, 4LL, (__int64 *)&v726);
                            v730 = v326;
                            v732 = v725;
                            v734 = v771;
                            v722 = v327;
                            if ( v325 < 0 )
                              goto LABEL_410;
                            v325 = RtlUIntAdd(0, 4, (int *)&dwBytes);
                            v734 = v771;
                            v730 = v267;
                            v732 = v725;
                            v722 = v324;
                            if ( v325 < 0 )
                              goto LABEL_410;
                            if ( (unsigned int)(Size - dwBytes) < 4 )
                            {
                              v732 = v725;
LABEL_407:
                              v734 = v771;
                              goto LABEL_408;
                            }
                            LODWORD(pcchLength) = *(_DWORD *)v726;
                            v325 = RtlULongLongAdd((unsigned __int64)v726, 4LL, (__int64 *)&v726);
                            v730 = v328;
                            v732 = v725;
                            v734 = v771;
                            v722 = v329;
                            if ( v325 < 0 )
                              goto LABEL_410;
                            v325 = RtlUIntAdd(dwBytes, 4, (int *)&dwBytes);
                            v734 = v771;
                            v730 = v267;
                            v732 = v725;
                            v722 = v324;
                            if ( v325 < 0 )
                              goto LABEL_410;
                            if ( (int)Size - (int)dwBytes < (unsigned int)pcchLength )
                            {
                              v732 = v725;
LABEL_406:
                              v91 = v330;
                              goto LABEL_407;
                            }
                            v325 = RtlUIntAdd(dwBytes, pcchLength, (int *)&dwBytes);
                            v730 = v267;
                            v91 = v330;
                            v732 = v725;
                            v734 = v771;
                            v722 = v324;
                            if ( v325 >= 0 )
                            {
                              if ( (char *)v267 + (unsigned int)Size < (char *)v726 + (unsigned int)pcchLength
                                || (unsigned __int64)v267
                                 + (unsigned int)Size
                                 - (unsigned __int64)(unsigned int)pcchLength
                                 - (_QWORD)v726 >= 8 )
                              {
                                v732 = v725;
                                goto LABEL_406;
                              }
                              v325 = 0;
                              v732 = v725;
                              v91 = v330;
                              v734 = v771;
                              Size = 0LL;
                              v745 = 0LL;
                              lpMem = 0LL;
                              v736 = 0LL;
                              LODWORD(dwBytes) = 0;
                              v730 = v267;
                              v722 = v324;
                              if ( v726 )
                              {
                                v739 = v726;
                                v325 = RtlULongLongAdd(
                                         (unsigned __int64)v726,
                                         (unsigned int)pcchLength,
                                         (__int64 *)&v745);
                                v734 = v771;
                                v730 = v331;
                                v732 = v725;
                                v722 = v332;
                                if ( v325 < 0 )
                                {
LABEL_401:
                                  v344 = v742;
                                  goto LABEL_402;
                                }
                                v730 = v331;
                                v333 = 4LL;
                                v334 = (DirectUI *)v739;
                                v722 = v332;
                                v335 = v745;
                                v732 = v725;
                                v734 = v771;
                                while ( v334 < v335 )
                                {
                                  v325 = RtlULongLongAdd((unsigned __int64)v334, v333, (__int64 *)&lpMem);
                                  if ( v325 < 0 )
                                    goto LABEL_401;
                                  if ( (unsigned __int64)lpMem > v337 )
                                    goto LABEL_391;
                                  v339 = *v336;
                                  LODWORD(v771) = 0;
                                  v325 = RtlUIntAdd(v338, v339, (int *)&v771);
                                  if ( v325 < 0 )
                                    goto LABEL_410;
                                  v325 = RtlULongLongAdd(v340, (unsigned int)v771, (__int64 *)&v736);
                                  if ( v325 < 0 )
                                    goto LABEL_401;
                                  v334 = (DirectUI *)v736;
                                  if ( v736 > v335 )
                                    goto LABEL_391;
                                  LODWORD(dwBytes) = dwBytes + 1;
                                }
                                if ( v334 != v335 )
                                {
LABEL_391:
                                  v325 = -1073741811;
                                  goto LABEL_410;
                                }
                              }
                              v341 = pcchLength;
                              if ( !(_DWORD)pcchLength )
                              {
                                v343 = 0LL;
                                goto LABEL_398;
                              }
                              v342 = GetProcessHeap();
                              Size = (SIZE_T)HeapAlloc(v342, 8u, (unsigned int)pcchLength);
                              v343 = (void *)Size;
                              if ( Size )
                              {
                                v341 = pcchLength;
                                v325 = 0;
LABEL_398:
                                if ( v726 )
                                  memcpy_0(v343, v726, v341);
                                v737 = (LPVOID)Size;
                                v344 = dwBytes;
                                v742 = dwBytes;
LABEL_402:
                                if ( v325 < 0 || (_DWORD)v743 == v344 )
                                  goto LABEL_410;
                                goto LABEL_409;
                              }
                              v737 = 0LL;
                              v325 = -1073741801;
                              v742 = 0;
                            }
LABEL_410:
                            v4 = v325 | 0x10000000;
                            LODWORD(pcchLength) = v4;
                            goto LABEL_219;
                          }
                          if ( v230 != (_DWORD)dwBytes
                            || (unsigned int)(pcchLength + v240 + (_DWORD)v771) + 12LL != v230 )
                          {
                            goto LABEL_286;
                          }
                          v241 = GetProcessHeap();
                          v242 = HeapAlloc(v241, 8u, 0x30uLL);
                          v243 = v242;
                          if ( !v242 )
                          {
                            v4 = -805306345;
                            v91 = (char *)v726;
                            v5 = v735;
                            v15 = (void *)v724;
                            LODWORD(pcchLength) = -805306345;
                            v722 = v731;
                            v738 = v725;
                            v732 = 0LL;
                            goto LABEL_219;
                          }
                          v238 = 0;
                          if ( v736 )
                          {
                            *(_DWORD *)v242 = pcchLength;
                            v244 = GetProcessHeap();
                            v245 = HeapAlloc(v244, 8u, (SIZE_T)lpMem);
                            if ( !v245 )
                              goto LABEL_313;
                            v243[1] = v245;
                            memcpy_0(v245, v736, (size_t)lpMem);
                          }
                          else
                          {
                            *(_DWORD *)v242 = 0;
                            v242[1] = 0LL;
                          }
                          if ( !v722 )
                          {
                            *((_DWORD *)v243 + 4) = 0;
                            v243[3] = 0LL;
LABEL_311:
                            if ( v727 )
                            {
                              *((_DWORD *)v243 + 8) = v240;
                              v248 = GetProcessHeap();
                              v249 = HeapAlloc(v248, 8u, v240);
                              if ( !v249 )
                                goto LABEL_313;
                              v243[5] = v249;
                              v238 = 0;
                              memcpy_0(v249, v727, v240);
                            }
                            else
                            {
                              *((_DWORD *)v243 + 8) = 0;
                              v243[5] = 0LL;
                            }
                            v236 = v243;
LABEL_323:
                            if ( v238 < 0 )
                            {
                              v732 = 0LL;
                              if ( v236 )
                              {
                                v258 = (void *)v236[1];
                                if ( v258 )
                                {
                                  v259 = GetProcessHeap();
                                  HeapFree(v259, 0, v258);
                                  v236[1] = 0LL;
                                }
                                v260 = (void *)v236[3];
                                if ( v260 )
                                {
                                  v261 = GetProcessHeap();
                                  HeapFree(v261, 0, v260);
                                  v236[3] = 0LL;
                                }
                                v262 = (void *)v236[5];
                                if ( v262 )
                                {
                                  v263 = GetProcessHeap();
                                  HeapFree(v263, 0, v262);
                                  v236[5] = 0LL;
                                }
                                v264 = GetProcessHeap();
                                HeapFree(v264, 0, v236);
                                v732 = 0LL;
                              }
                            }
                            else
                            {
                              v732 = v236;
                            }
                            goto LABEL_325;
                          }
                          *((_DWORD *)v243 + 4) = (_DWORD)v771;
                          v246 = GetProcessHeap();
                          v247 = HeapAlloc(v246, 8u, Size);
                          if ( v247 )
                          {
                            v243[3] = v247;
                            v238 = 0;
                            memcpy_0(v247, v722, Size);
                            goto LABEL_311;
                          }
LABEL_313:
                          v238 = -1073741801;
                          v250 = (void *)v243[1];
                          if ( v250 )
                          {
                            v251 = GetProcessHeap();
                            HeapFree(v251, 0, v250);
                            v243[1] = 0LL;
                          }
                          v252 = (void *)v243[3];
                          if ( v252 )
                          {
                            v253 = GetProcessHeap();
                            HeapFree(v253, 0, v252);
                            v243[3] = 0LL;
                          }
                          v254 = (void *)v243[5];
                          if ( v254 )
                          {
                            v255 = GetProcessHeap();
                            HeapFree(v255, 0, v254);
                            v243[5] = 0LL;
                          }
                          v256 = GetProcessHeap();
                          HeapFree(v256, 0, v243);
                          goto LABEL_323;
                        }
                      }
                      else
                      {
                        v227 = GetLastError();
                        LODWORD(pcchLength) = v227;
                        v4 = v227;
                        if ( v227 > 0 )
                        {
                          v4 = (unsigned __int16)v227 | 0x80070000;
                          LODWORD(pcchLength) = v4;
                        }
                        LODWORD(dwBytes) = v223;
                        if ( v4 >= 0 )
                        {
                          v4 = -2147467259;
                          LODWORD(dwBytes) = v223;
                          LODWORD(pcchLength) = -2147467259;
                        }
                      }
                      if ( v4 == -805306333 )
                      {
                        v4 = -2147024774;
                        v91 = (char *)v726;
                        LODWORD(pcchLength) = -2147024774;
                        v722 = v731;
                        v738 = v725;
                        goto LABEL_219;
                      }
                      v234 = v731;
                      v231 = v5;
                      v235 = (char *)v726;
                      v233 = v15;
                      v232 = v725;
                      v91 = (char *)v726;
                      v722 = v731;
                      v738 = v725;
                      if ( v4 >= 0 )
                      {
                        v230 = dwBytes;
                        goto LABEL_280;
                      }
LABEL_219:
                      if ( !v91 )
                      {
LABEL_221:
                        v198 = v722;
                        if ( v722 )
                        {
                          dwBytes = *((_QWORD *)v722 + 1);
                          if ( dwBytes )
                          {
                            v199 = GetProcessHeap();
                            HeapFree(v199, 0, (LPVOID)dwBytes);
                            v198[1] = 0LL;
                          }
                          dwBytes = v198[3];
                          if ( dwBytes )
                          {
                            v200 = GetProcessHeap();
                            HeapFree(v200, 0, (LPVOID)dwBytes);
                            v198[3] = 0LL;
                          }
                          dwBytes = v198[5];
                          if ( dwBytes )
                          {
                            v201 = GetProcessHeap();
                            HeapFree(v201, 0, (LPVOID)dwBytes);
                            v198[5] = 0LL;
                          }
                          v202 = GetProcessHeap();
                          HeapFree(v202, 0, v198);
                        }
                        v203 = v738;
                        if ( v738 )
                        {
                          v204 = GetProcessHeap();
                          HeapFree(v204, 0, v203);
                        }
                        v205 = v734;
                        if ( v734 )
                        {
                          v206 = GetProcessHeap();
                          HeapFree(v206, 0, v205);
                        }
                        v207 = v732;
                        if ( v732 )
                        {
                          dwBytes = *((_QWORD *)v732 + 1);
                          if ( dwBytes )
                          {
                            v208 = GetProcessHeap();
                            HeapFree(v208, 0, (LPVOID)dwBytes);
                            v207[1] = 0LL;
                          }
                          dwBytes = v207[3];
                          if ( dwBytes )
                          {
                            v209 = GetProcessHeap();
                            HeapFree(v209, 0, (LPVOID)dwBytes);
                            v207[3] = 0LL;
                          }
                          dwBytes = v207[5];
                          if ( dwBytes )
                          {
                            v210 = GetProcessHeap();
                            HeapFree(v210, 0, (LPVOID)dwBytes);
                            v207[5] = 0LL;
                          }
                          v211 = GetProcessHeap();
                          HeapFree(v211, 0, v207);
                        }
                        v212 = v730;
                        if ( v730 )
                        {
                          v213 = GetProcessHeap();
                          HeapFree(v213, 0, v212);
                        }
                        goto LABEL_243;
                      }
LABEL_220:
                      v197 = GetProcessHeap();
                      HeapFree(v197, 0, v91);
                      goto LABEL_221;
                    }
                    v4 = -1073741811;
                    LODWORD(pcchLength) = -1073741811;
                  }
                  v91 = (char *)v725;
                  goto LABEL_219;
                }
              }
            }
            v166 = -1073741801;
            v167 = *((_QWORD *)v158 + 1);
            Size = 0LL;
            dwBytes = v167;
            if ( v167 )
            {
              v168 = GetProcessHeap();
              HeapFree(v168, 0, (LPVOID)dwBytes);
              *((_QWORD *)v158 + 1) = 0LL;
            }
            dwBytes = *((_QWORD *)v158 + 3);
            if ( dwBytes )
            {
              v169 = GetProcessHeap();
              HeapFree(v169, 0, (LPVOID)dwBytes);
              *((_QWORD *)v158 + 3) = 0LL;
            }
            dwBytes = *((_QWORD *)v158 + 5);
            if ( dwBytes )
            {
              v170 = GetProcessHeap();
              HeapFree(v170, 0, (LPVOID)dwBytes);
              *((_QWORD *)v158 + 5) = 0LL;
            }
            v171 = GetProcessHeap();
            HeapFree(v171, 0, v158);
          }
          else
          {
            v166 = -1073741801;
          }
          v158 = 0LL;
          goto LABEL_175;
        }
      }
      else
      {
        v15 = v8;
      }
    }
    else
    {
      v15 = 0LL;
    }
    v4 = -1073741801;
    goto LABEL_481;
  }
  v4 = -2147024882;
LABEL_854:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v744);
  if ( v4 >= 0 && v2 == 4 )
    LODWORD(v1) = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v761);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v761);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl,
    1u,
    v719);
  return (unsigned int)(v1 - 3) > 2;
}
