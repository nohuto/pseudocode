/*
 * XREFs of ?IsHomeGroupAvailable@@YA_NW4HomegroupClient@@@Z @ 0x18004F534
 * Callers:
 *     ?GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180051DD0 (-GetAttributesOf@COtherUsersFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x18004DFE0 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?ForceHomeGroupAvailable@@YA_NXZ @ 0x180051C1C (-ForceHomeGroupAvailable@@YA_NXZ.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z @ 0x180052518 (-ShouldShowHomegroupUsersForStatus@@YAHW4HGUI_STATUS_FLAGS@@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

bool __fastcall IsHomeGroupAvailable(int a1)
{
  bool v1; // r14
  HLOCAL v2; // rax
  void *v3; // r14
  void *v4; // r13
  HANDLE ProcessHeap; // rax
  void *v6; // rax
  void *v7; // r15
  int v8; // edi
  size_t v9; // rsi
  HANDLE v10; // rax
  void *v11; // rax
  void *v12; // r12
  unsigned int v13; // r14d
  int v14; // eax
  int v15; // r10d
  int v16; // eax
  unsigned int v17; // r11d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  unsigned int v21; // r11d
  int v22; // r9d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  unsigned int v26; // r11d
  int v27; // r9d
  int v28; // eax
  int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  unsigned int v33; // r11d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  unsigned int v37; // r11d
  int v38; // eax
  int v39; // r10d
  int v40; // eax
  unsigned int v41; // r11d
  int v42; // r9d
  int v43; // eax
  int v44; // r10d
  int v45; // eax
  int v46; // r9d
  unsigned int v47; // ebx
  HANDLE v48; // rax
  LPVOID v49; // rax
  size_t v50; // rdx
  void *v51; // rbx
  _DWORD *v52; // r9
  _DWORD *v53; // rcx
  int *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  _DWORD *v59; // r9
  void *v60; // rcx
  int *v61; // r9
  int v62; // eax
  __int64 v63; // rcx
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  unsigned int *v67; // r9
  void *v68; // rcx
  __int64 v69; // r12
  int *v70; // r9
  int v71; // eax
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  int v77; // r11d
  int *v78; // r9
  int v79; // eax
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  _DWORD *v82; // r9
  __int64 v83; // r11
  void *v84; // rcx
  int *v85; // r9
  int v86; // eax
  unsigned __int64 v87; // r9
  unsigned int v88; // r10d
  int v89; // r11d
  _DWORD *v90; // r9
  _DWORD *v91; // rcx
  int *v92; // r9
  int v93; // eax
  unsigned __int64 v94; // r9
  unsigned int v95; // r10d
  int v96; // r11d
  _DWORD *v97; // r9
  _DWORD *v98; // rcx
  int v99; // eax
  unsigned int v100; // ecx
  int v101; // r10d
  int v102; // eax
  unsigned int v103; // r10d
  int v104; // r9d
  int v105; // eax
  int v106; // r9d
  int v107; // eax
  int v108; // r9d
  int v109; // eax
  int v110; // r9d
  int v111; // eax
  int v112; // r9d
  int v113; // eax
  unsigned __int8 *v114; // r13
  unsigned __int64 v115; // r14
  int v116; // r15d
  unsigned int *v117; // r12
  unsigned __int64 v118; // rdx
  int v119; // edi
  unsigned int v120; // eax
  unsigned int v121; // ebx
  HANDLE v122; // rax
  char *v123; // rax
  char *v124; // rbx
  size_t v125; // rcx
  _QWORD *v126; // rsi
  _BYTE *v127; // rax
  char *v128; // r12
  unsigned __int8 v129; // dl
  unsigned __int64 i; // rcx
  int v131; // edi
  unsigned __int8 *v132; // r9
  _BYTE *v133; // r10
  int v134; // r13d
  int v135; // r8d
  unsigned __int64 v136; // r15
  int v137; // esi
  _BYTE *v138; // r12
  unsigned __int8 *v139; // r14
  int v140; // r11d
  int v141; // r10d
  int v142; // eax
  int v143; // r11d
  int v144; // r10d
  int v145; // edi
  unsigned int v146; // ebx
  int v147; // edi
  unsigned int v148; // ebx
  unsigned int v149; // edi
  unsigned int v150; // ebx
  int v151; // edi
  int v152; // ebx
  unsigned int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  unsigned int v156; // ebx
  unsigned int v157; // r9d
  unsigned int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  int v161; // r9d
  int v162; // ebx
  int v163; // r9d
  int v164; // ebx
  int v165; // r9d
  int v166; // ebx
  unsigned int v167; // r9d
  int v168; // ebx
  unsigned int v169; // edi
  HANDLE v170; // rax
  _DWORD *v171; // rax
  _DWORD *v172; // rbx
  HANDLE v173; // rax
  void *v174; // rax
  HANDLE v175; // rax
  _OWORD *v176; // rax
  HANDLE v177; // rax
  _QWORD *v178; // rax
  int v179; // edi
  HANDLE v180; // rax
  const void **v181; // rsi
  int v182; // edi
  unsigned int v183; // eax
  unsigned int v184; // ebx
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rbx
  void *v188; // rcx
  void *v189; // rcx
  int v190; // eax
  int v191; // ecx
  unsigned int v192; // eax
  int v193; // eax
  unsigned int v194; // r9d
  char *v195; // r13
  unsigned int *v196; // rcx
  unsigned int v197; // esi
  int v198; // r10d
  int v199; // r10d
  void *v200; // rax
  unsigned int *v201; // rcx
  unsigned int v202; // esi
  int v203; // r9d
  int v204; // r10d
  int v205; // r10d
  void *v206; // rax
  int v207; // r11d
  unsigned int v208; // eax
  unsigned int v209; // ebx
  int v210; // edi
  HANDLE v211; // rax
  unsigned int *v212; // rax
  LPVOID v213; // rdi
  FARPROC ProcAddress; // rbx
  int v215; // eax
  unsigned __int64 v216; // rdx
  _QWORD *v217; // rsi
  __int64 v218; // r15
  unsigned int *v219; // r8
  SIZE_T v220; // r12
  unsigned int *v221; // r9
  unsigned int v222; // r8d
  unsigned int *v223; // rcx
  unsigned int v224; // r9d
  SIZE_T v225; // r14
  unsigned int v226; // ecx
  HANDLE v227; // rax
  _QWORD *v228; // rbx
  int v229; // edi
  HANDLE v230; // rax
  void *v231; // rax
  void *v232; // r15
  HANDLE v233; // rax
  void *v234; // rax
  void *v235; // r15
  HANDLE v236; // rax
  void *v237; // rax
  int v238; // edi
  unsigned __int8 *v239; // rsi
  unsigned __int64 v240; // r14
  void *v241; // rax
  void *v242; // rdx
  DirectUI *v243; // r15
  unsigned __int8 *v244; // r9
  _BYTE *v245; // r10
  int v246; // r8d
  int v247; // ebx
  unsigned int v248; // esi
  unsigned __int64 v249; // r12
  _BYTE *v250; // r15
  unsigned __int8 *v251; // r14
  int v252; // r11d
  int v253; // r10d
  int v254; // eax
  unsigned int v255; // r11d
  int v256; // esi
  int v257; // r10d
  unsigned int v258; // ebx
  int v259; // esi
  unsigned int v260; // ebx
  int v261; // esi
  int v262; // ebx
  unsigned int v263; // esi
  int v264; // ebx
  int v265; // esi
  int v266; // ebx
  unsigned int v267; // esi
  int v268; // ebx
  int v269; // esi
  unsigned int v270; // ebx
  int v271; // esi
  int v272; // ebx
  int v273; // esi
  int v274; // ebx
  unsigned int v275; // r9d
  unsigned int v276; // ebx
  int v277; // r9d
  int v278; // ebx
  unsigned int v279; // r9d
  unsigned int v280; // ebx
  unsigned int v281; // ecx
  unsigned __int64 j; // rax
  DirectUI *v283; // rbx
  int v284; // esi
  int v285; // r13d
  int v286; // edx
  int v287; // edi
  __int64 v288; // rdx
  unsigned int v289; // r11d
  SIZE_T v290; // r14
  int v291; // edx
  __int64 v292; // r9
  unsigned int v293; // r10d
  const void *v294; // rbx
  unsigned __int64 v295; // r15
  unsigned int v296; // r12d
  void *v297; // r9
  size_t v298; // r11
  int *v299; // r9
  size_t v300; // r11
  int v301; // eax
  unsigned __int64 v302; // r9
  unsigned int v303; // r10d
  HANDLE v304; // rax
  void *v305; // rbx
  HANDLE v306; // rax
  _QWORD *v307; // rsi
  void *v308; // rbx
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  HANDLE v314; // rax
  void *v315; // rbx
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  _QWORD *v319; // rsi
  void *v320; // rbx
  HANDLE v321; // rax
  void *v322; // rbx
  HANDLE v323; // rax
  void *v324; // rbx
  HANDLE v325; // rax
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  int v329; // r9d
  int *v330; // rax
  void *v331; // rcx
  unsigned int v332; // r10d
  int v333; // r9d
  int v334; // r9d
  _QWORD *v335; // rax
  void *v336; // rcx
  unsigned int v337; // r10d
  int v338; // r9d
  int v339; // r9d
  _DWORD *v340; // rax
  void *v341; // rcx
  unsigned int v342; // r10d
  int v343; // r9d
  int v344; // r10d
  void *v345; // r11
  unsigned int *v346; // rcx
  unsigned int v347; // ebx
  int v348; // r9d
  int v349; // r9d
  unsigned int *v350; // rax
  unsigned int v351; // ebx
  unsigned int *v352; // rcx
  unsigned int v353; // esi
  unsigned int v354; // r10d
  const void *v355; // r11
  int v356; // r9d
  int v357; // r9d
  _DWORD *v358; // rax
  int v359; // ecx
  void *v360; // rbx
  unsigned int *v361; // r11
  HANDLE v362; // rax
  void *v363; // rbx
  HANDLE v364; // rax
  HANDLE v365; // rax
  HANDLE v366; // rax
  int v367; // ebx
  int v369; // eax
  int v370; // eax
  int v371; // eax
  int v372; // eax
  int v373; // edx
  int v374; // eax
  int v375; // edx
  int v376; // eax
  int v377; // edx
  HANDLE v378; // rax
  int v379; // edi
  int v380; // ebx
  char v381; // r11
  int v382; // eax
  int v383; // eax
  unsigned int v384; // edi
  int v385; // eax
  void *v386; // r14
  HANDLE v387; // rax
  void *v388; // r14
  HANDLE v389; // rax
  void *v390; // r14
  HANDLE v391; // rax
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  HANDLE v397; // rax
  HANDLE v398; // rax
  HANDLE v399; // rax
  signed int LastError; // eax
  void *v401; // r14
  HANDLE v402; // rax
  void *v403; // r14
  HANDLE v404; // rax
  void *v405; // r14
  HANDLE v406; // rax
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  HANDLE v414; // rax
  int v415; // esi
  int v416; // ebx
  char v417; // r11
  int v418; // eax
  unsigned int v419; // ebx
  int v420; // eax
  int v421; // eax
  HANDLE v422; // rax
  void *v423; // r14
  void *v424; // r13
  HANDLE v425; // rax
  void *v426; // rax
  void *v427; // r15
  size_t v428; // rsi
  HANDLE v429; // rax
  void *v430; // rax
  void *v431; // r12
  unsigned int v432; // r14d
  unsigned int v433; // r9d
  int v434; // eax
  unsigned int v435; // r9d
  int v436; // r10d
  int v437; // eax
  unsigned int v438; // r9d
  int v439; // r10d
  int v440; // eax
  int v441; // r10d
  unsigned int v442; // ebx
  HANDLE v443; // rax
  LPVOID v444; // rax
  int v445; // eax
  _DWORD *v446; // r9
  _DWORD *v447; // rdx
  int *v448; // r9
  unsigned __int64 v449; // r9
  int v450; // r10d
  int v451; // ebx
  _DWORD *v452; // r9
  void *v453; // rcx
  int *v454; // r9
  unsigned __int64 v455; // r9
  int v456; // r10d
  int v457; // ebx
  unsigned int *v458; // r9
  void *v459; // rcx
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  int v463; // eax
  _DWORD *v464; // r9
  _QWORD *v465; // rcx
  unsigned int v466; // ecx
  unsigned int v467; // r9d
  size_t v468; // rbx
  unsigned __int64 v469; // r15
  int v470; // r13d
  unsigned int *v471; // r12
  unsigned __int64 v472; // rdx
  int v473; // esi
  unsigned int v474; // eax
  unsigned int v475; // ebx
  HANDLE v476; // rax
  char *v477; // rax
  char *v478; // rbx
  void *v479; // rcx
  HANDLE v480; // rax
  int v481; // esi
  _QWORD *v482; // r14
  int v483; // esi
  _BYTE *v484; // rax
  char *v485; // r12
  unsigned __int8 v486; // dl
  unsigned __int64 v487; // rcx
  int v488; // esi
  unsigned __int8 *v489; // r10
  signed int v490; // ebx
  _BYTE *v491; // r9
  signed int v492; // r8d
  int v493; // esi
  int v494; // r13d
  char v495; // r11
  int v496; // eax
  unsigned int v497; // esi
  int v498; // eax
  int v499; // eax
  unsigned __int64 v500; // r13
  int v501; // r14d
  _BYTE *v502; // r15
  int v503; // r12d
  unsigned __int8 *v504; // rdx
  int v505; // r11d
  int v506; // eax
  int v507; // r10d
  int v508; // r10d
  int v509; // esi
  int v510; // ebx
  int v511; // esi
  unsigned int v512; // ebx
  unsigned int v513; // esi
  unsigned int v514; // ebx
  int v515; // esi
  int v516; // ebx
  unsigned int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  unsigned int v520; // ebx
  unsigned int v521; // r9d
  unsigned int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  unsigned int v531; // r9d
  int v532; // ebx
  unsigned int v533; // esi
  HANDLE v534; // rax
  _DWORD *v535; // rax
  _DWORD *v536; // rbx
  HANDLE v537; // rax
  void *v538; // rax
  HANDLE v539; // rax
  _OWORD *v540; // rax
  HANDLE v541; // rax
  _QWORD *v542; // rax
  void *v543; // r15
  HANDLE v544; // rax
  void *v545; // r15
  HANDLE v546; // rax
  void *v547; // r15
  HANDLE v548; // rax
  HANDLE v549; // rax
  void *v550; // rbx
  HANDLE v551; // rax
  void *v552; // rbx
  HANDLE v553; // rax
  void *v554; // rbx
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  HANDLE v558; // rax
  const void **v559; // r14
  int v560; // ecx
  int v561; // esi
  unsigned int v562; // eax
  unsigned int v563; // ebx
  HANDLE v564; // rax
  _DWORD *v565; // rax
  void *v566; // rbx
  int v567; // eax
  void *v568; // rcx
  int v569; // eax
  void *v570; // rcx
  int v571; // eax
  HANDLE v572; // rax
  int v573; // ebx
  int v574; // eax
  int v575; // ecx
  unsigned int v576; // eax
  int v577; // eax
  unsigned int v578; // r9d
  unsigned int *v579; // rcx
  unsigned int v580; // r14d
  int v581; // r10d
  int v582; // r10d
  unsigned int *v583; // rax
  unsigned int *v584; // rcx
  unsigned int v585; // r14d
  int v586; // r9d
  int v587; // r10d
  int v588; // r10d
  void *v589; // rax
  int v590; // ecx
  int v591; // r11d
  int v592; // eax
  unsigned int v593; // eax
  unsigned int v594; // ebx
  int v595; // esi
  HANDLE v596; // rax
  unsigned int *v597; // rax
  LPVOID v598; // rsi
  FARPROC v599; // rbx
  int v600; // eax
  unsigned __int64 v601; // rdx
  signed int v602; // eax
  _QWORD *v603; // r14
  SIZE_T v604; // r13
  unsigned int *v605; // rcx
  unsigned int *v606; // r9
  SIZE_T v607; // r12
  unsigned int *v608; // rcx
  unsigned int v609; // r9d
  unsigned int *v610; // r10
  unsigned int v611; // r8d
  SIZE_T v612; // r15
  unsigned int v613; // ecx
  HANDLE v614; // rax
  _QWORD *v615; // rax
  _QWORD *v616; // rbx
  int v617; // esi
  HANDLE v618; // rax
  void *v619; // rax
  const void *v620; // r13
  HANDLE v621; // rax
  void *v622; // rax
  const void *v623; // r12
  HANDLE v624; // rax
  void *v625; // rax
  void *v626; // r15
  HANDLE v627; // rax
  void *v628; // r15
  HANDLE v629; // rax
  void *v630; // r15
  HANDLE v631; // rax
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  HANDLE v639; // rax
  DirectUI *v640; // rbx
  int v641; // esi
  unsigned __int8 *v642; // r14
  __int64 v643; // r12
  unsigned __int64 v644; // r12
  DirectUI *v645; // rax
  unsigned __int64 v646; // rdx
  DirectUI *v647; // r15
  unsigned __int8 *v648; // r10
  DirectUI *v649; // r9
  int v650; // r13d
  int v651; // r8d
  int v652; // ebx
  char v653; // r14
  int v654; // eax
  unsigned int v655; // ebx
  unsigned int v656; // r14d
  int v657; // eax
  int v658; // eax
  int v659; // ebx
  unsigned __int64 v660; // rax
  int v661; // esi
  _BYTE *v662; // r15
  unsigned __int8 *v663; // r12
  unsigned __int64 v664; // rdx
  int v665; // r11d
  int v666; // r10d
  int v667; // eax
  int v668; // r11d
  int v669; // r14d
  int v670; // r10d
  unsigned int v671; // ebx
  int v672; // r14d
  unsigned int v673; // ebx
  int v674; // r14d
  int v675; // ebx
  unsigned int v676; // r14d
  int v677; // ebx
  int v678; // r14d
  int v679; // ebx
  unsigned int v680; // r14d
  int v681; // ebx
  int v682; // r14d
  unsigned int v683; // ebx
  int v684; // r14d
  int v685; // ebx
  int v686; // r14d
  int v687; // ebx
  unsigned int v688; // r9d
  unsigned int v689; // ebx
  int v690; // r9d
  int v691; // ebx
  unsigned int v692; // r9d
  unsigned int v693; // ebx
  int v694; // ecx
  unsigned __int64 k; // rax
  int v696; // r14d
  HANDLE v697; // rax
  int v698; // edx
  int v699; // esi
  __int64 v700; // rdx
  SIZE_T v701; // r15
  int v702; // edx
  __int64 v703; // r9
  char *v704; // rbx
  unsigned int *v705; // r12
  unsigned int v706; // r13d
  size_t v707; // r9
  size_t v708; // r11
  int *v709; // r9
  unsigned __int64 v710; // r11
  int v711; // eax
  unsigned __int64 v712; // r9
  unsigned int v713; // r10d
  HANDLE v714; // rax
  unsigned int *v715; // rax
  void *v716; // r14
  HANDLE v717; // rax
  _QWORD *v718; // r14
  void *v719; // rbx
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  _QWORD *v730; // r14
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  unsigned int *v740; // rbx
  int v741; // edx
  unsigned int v742; // r9d
  int v743; // r10d
  int *v744; // rax
  int v745; // r9d
  int v746; // r9d
  _QWORD *v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h] BYREF
  void *v755; // [rsp+28h] [rbp-D8h] BYREF
  void *v756; // [rsp+30h] [rbp-D0h] BYREF
  void *v757; // [rsp+38h] [rbp-C8h]
  size_t v758; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v759; // [rsp+48h] [rbp-B8h] BYREF
  int v760; // [rsp+58h] [rbp-A8h]
  int v761; // [rsp+5Ch] [rbp-A4h]
  unsigned int v762; // [rsp+60h] [rbp-A0h]
  int v763; // [rsp+64h] [rbp-9Ch]
  unsigned int v764; // [rsp+68h] [rbp-98h]
  int v765; // [rsp+6Ch] [rbp-94h]
  __int128 v766; // [rsp+70h] [rbp-90h] BYREF
  int v767; // [rsp+80h] [rbp-80h]
  LPVOID v768; // [rsp+88h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+90h] [rbp-70h] BYREF
  void *v770; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v771; // [rsp+A0h] [rbp-60h]
  unsigned int v772; // [rsp+A4h] [rbp-5Ch]
  int v773; // [rsp+A8h] [rbp-58h]
  char *v774; // [rsp+B0h] [rbp-50h] BYREF
  void *v775; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v776; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v777; // [rsp+C4h] [rbp-3Ch] BYREF
  int v778; // [rsp+C8h] [rbp-38h]
  __int128 v779; // [rsp+D0h] [rbp-30h]
  LPVOID v780; // [rsp+E0h] [rbp-20h]
  unsigned int v781; // [rsp+E8h] [rbp-18h]
  unsigned int v782; // [rsp+ECh] [rbp-14h]
  void *v783; // [rsp+F0h] [rbp-10h] BYREF
  int v784; // [rsp+F8h] [rbp-8h]
  int v785; // [rsp+FCh] [rbp-4h]
  int v786; // [rsp+100h] [rbp+0h]
  unsigned int v787; // [rsp+104h] [rbp+4h]
  unsigned int v788; // [rsp+108h] [rbp+8h]
  int v789; // [rsp+10Ch] [rbp+Ch]
  int v790; // [rsp+110h] [rbp+10h]
  BOOL v791; // [rsp+114h] [rbp+14h]
  unsigned int v792; // [rsp+118h] [rbp+18h] BYREF
  int v793; // [rsp+11Ch] [rbp+1Ch]
  LPVOID v794; // [rsp+120h] [rbp+20h]
  unsigned int v795; // [rsp+128h] [rbp+28h]
  LPVOID v796; // [rsp+130h] [rbp+30h]
  int v797; // [rsp+138h] [rbp+38h]
  int v798; // [rsp+13Ch] [rbp+3Ch]
  int v799; // [rsp+140h] [rbp+40h]
  unsigned int v800; // [rsp+144h] [rbp+44h] BYREF
  DirectUI *v801; // [rsp+148h] [rbp+48h]
  DirectUI *v802; // [rsp+150h] [rbp+50h]
  __int128 v803; // [rsp+158h] [rbp+58h]
  int v804; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v805; // [rsp+170h] [rbp+70h]
  unsigned int v806; // [rsp+174h] [rbp+74h]
  int v807; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v808; // [rsp+180h] [rbp+80h]
  unsigned int v809; // [rsp+184h] [rbp+84h] BYREF
  int v810; // [rsp+188h] [rbp+88h]
  int v811; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v812; // [rsp+198h] [rbp+98h] BYREF
  int v813; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v814; // [rsp+1A8h] [rbp+A8h]
  int v815; // [rsp+1ACh] [rbp+ACh]
  unsigned int v816; // [rsp+1B0h] [rbp+B0h]
  LPVOID v817; // [rsp+1B8h] [rbp+B8h]
  LPVOID v818; // [rsp+1C0h] [rbp+C0h]
  int v819; // [rsp+1C8h] [rbp+C8h]
  int *v820; // [rsp+1D0h] [rbp+D0h] BYREF
  int v821; // [rsp+1D8h] [rbp+D8h]
  LPVOID lpMem; // [rsp+1E0h] [rbp+E0h]
  int v823; // [rsp+1E8h] [rbp+E8h]
  int v824; // [rsp+1ECh] [rbp+ECh]
  int v825; // [rsp+1F0h] [rbp+F0h]
  int v826; // [rsp+1F4h] [rbp+F4h]
  int v827; // [rsp+1F8h] [rbp+F8h]
  int v828; // [rsp+1FCh] [rbp+FCh]
  int v829; // [rsp+200h] [rbp+100h]
  LPVOID v830; // [rsp+208h] [rbp+108h]
  int v831; // [rsp+210h] [rbp+110h]
  _DWORD v832[2]; // [rsp+214h] [rbp+114h] BYREF
  int v833; // [rsp+21Ch] [rbp+11Ch]
  int v834; // [rsp+220h] [rbp+120h]
  int v835; // [rsp+224h] [rbp+124h]
  int v836; // [rsp+228h] [rbp+128h]
  int v837; // [rsp+22Ch] [rbp+12Ch]
  unsigned int v838; // [rsp+230h] [rbp+130h]
  int v839; // [rsp+234h] [rbp+134h]
  int v840; // [rsp+238h] [rbp+138h]
  unsigned int v841; // [rsp+23Ch] [rbp+13Ch]
  size_t Size; // [rsp+240h] [rbp+140h]
  unsigned __int64 v843; // [rsp+248h] [rbp+148h]
  unsigned __int64 v844; // [rsp+250h] [rbp+150h]
  void *v845; // [rsp+258h] [rbp+158h]
  size_t v846; // [rsp+260h] [rbp+160h]
  unsigned __int64 v847; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v848; // [rsp+270h] [rbp+170h]
  unsigned __int64 v849; // [rsp+278h] [rbp+178h]
  unsigned __int64 v850; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int64 v851; // [rsp+288h] [rbp+188h]
  size_t v852; // [rsp+290h] [rbp+190h]
  size_t v853; // [rsp+298h] [rbp+198h]
  int v854; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v855; // [rsp+2A8h] [rbp+1A8h]
  int v856; // [rsp+2B0h] [rbp+1B0h]
  __int64 *v857; // [rsp+2B8h] [rbp+1B8h]
  unsigned int *v858; // [rsp+2C0h] [rbp+1C0h]
  _OWORD *v859; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v860; // [rsp+2D0h] [rbp+1D0h]
  void *v861; // [rsp+2D8h] [rbp+1D8h]
  __int64 v862; // [rsp+2E0h] [rbp+1E0h]
  HMODULE phModule; // [rsp+2E8h] [rbp+1E8h] BYREF
  unsigned int *v864; // [rsp+2F0h] [rbp+1F0h]
  _QWORD *v865; // [rsp+2F8h] [rbp+1F8h]
  __int64 v866; // [rsp+300h] [rbp+200h]
  void *v867; // [rsp+308h] [rbp+208h]
  unsigned int *v868; // [rsp+310h] [rbp+210h]
  _DWORD *v869; // [rsp+318h] [rbp+218h]
  void *v870; // [rsp+320h] [rbp+220h]
  void *v871; // [rsp+328h] [rbp+228h]
  HMODULE hModule; // [rsp+330h] [rbp+230h] BYREF
  char *v873; // [rsp+338h] [rbp+238h]
  void *v874; // [rsp+340h] [rbp+240h]
  __int64 v875; // [rsp+348h] [rbp+248h]
  void *v876; // [rsp+350h] [rbp+250h]
  __int64 v877; // [rsp+358h] [rbp+258h]
  _DWORD *v878; // [rsp+360h] [rbp+260h]
  unsigned int v879; // [rsp+368h] [rbp+268h]
  __int64 v880; // [rsp+370h] [rbp+270h]
  int v881; // [rsp+378h] [rbp+278h] BYREF
  int *v882; // [rsp+380h] [rbp+280h]
  void *Src; // [rsp+388h] [rbp+288h]
  void *v884; // [rsp+390h] [rbp+290h]
  unsigned int *v885; // [rsp+398h] [rbp+298h]
  _QWORD v886[2]; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v887; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v888; // [rsp+3B4h] [rbp+2B4h]
  int v889; // [rsp+3B8h] [rbp+2B8h]
  _QWORD v890[2]; // [rsp+3C0h] [rbp+2C0h] BYREF
  int v891; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v892; // [rsp+3D4h] [rbp+2D4h]
  int v893; // [rsp+3D8h] [rbp+2D8h]
  int *v894; // [rsp+3E0h] [rbp+2E0h]
  _QWORD *v895; // [rsp+3E8h] [rbp+2E8h]
  __int64 v896; // [rsp+3F0h] [rbp+2F0h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  bool v898; // [rsp+458h] [rbp+358h]
  int v899; // [rsp+460h] [rbp+360h]
  int v900; // [rsp+468h] [rbp+368h]

  LODWORD(dwBytes) = a1;
  v898 = ForceHomeGroupAvailable();
  v1 = v898;
  if ( v898 || (int)GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)v832, 0LL, 0LL, &v881) < 0 )
    return v1;
  v820 = 0LL;
  v785 = 0;
  v810 = 0;
  v783 = 0LL;
  v797 = 0;
  v808 = 0;
  v2 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v783, v2);
  v845 = v783;
  if ( !v783 )
  {
    v8 = -2147024882;
    goto LABEL_1022;
  }
  v759 = 0uLL;
  v3 = 0LL;
  v779 = 0uLL;
  v4 = 0LL;
  Src = &unk_180713620;
  v815 = 0;
  v784 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v799 = -1;
  v7 = v6;
  v8 = -1073741801;
  if ( v6 )
  {
    memcpy_0(v6, Src, Size);
    v9 = (unsigned int)Size;
    v3 = v7;
    v755 = v7;
    v884 = &unk_1807136C0;
    v853 = 8LL;
    v10 = GetProcessHeap();
    v11 = HeapAlloc(v10, 8u, 8uLL);
    v12 = v11;
    if ( v11 )
    {
      memcpy_0(v11, v884, v853);
      v13 = v853;
      v4 = v12;
      v757 = v12;
      v844 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v14 = RtlUIntAdd(4u, 4, SecuritySet);
      v15 = v773;
      v8 = v14;
      if ( v14 >= 0 )
        v15 = SecuritySet[0];
      v773 = v15;
      if ( v14 < 0 )
        goto LABEL_462;
      v16 = RtlUIntAdd(0, v15, &dwBytes);
      v8 = v16 | 0x10000000;
      if ( v16 < 0 )
        goto LABEL_462;
      v18 = RtlUIntAdd(v17, v9, SecuritySet);
      v8 = v18;
      if ( v18 >= 0 )
        v19 = SecuritySet[0];
      v773 = v19;
      if ( v18 < 0 )
        goto LABEL_462;
      v20 = RtlUIntAdd(dwBytes, v19, &dwBytes);
      v8 = v22 | v20;
      if ( (v22 | v20) < 0 )
        goto LABEL_462;
      v23 = RtlUIntAdd(v21, v13, SecuritySet);
      v8 = v23;
      if ( v23 >= 0 )
        v24 = SecuritySet[0];
      v773 = v24;
      if ( v23 < 0 )
        goto LABEL_462;
      v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
      v8 = v27 | v25;
      if ( (v27 | v25) < 0 )
        goto LABEL_462;
      v28 = RtlUIntAdd(v26, 8, SecuritySet);
      v8 = v28;
      if ( v28 >= 0 )
        v29 = SecuritySet[0];
      v773 = v29;
      if ( v28 < 0 )
        goto LABEL_462;
      v30 = RtlUIntAdd(dwBytes, v29, &dwBytes);
      v8 = v32 | v30;
      if ( (v32 | v30) < 0 )
        goto LABEL_462;
      if ( StringCchLengthW(L"shell-homegroup-Enabled", v31, &pcchLength) < 0 )
      {
        v8 = -1073741762;
        goto LABEL_462;
      }
      v34 = RtlUIntAdd(v33, 2 * ((int)pcchLength + 1), SecuritySet);
      v8 = v34;
      if ( v34 >= 0 )
        v35 = SecuritySet[0];
      v773 = v35;
      if ( v34 < 0 )
        goto LABEL_462;
      v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
      v8 = v36 | 0x10000000;
      if ( v36 < 0 )
        goto LABEL_462;
      v38 = RtlUIntAdd(v37, v37, SecuritySet);
      v8 = v38;
      if ( v38 >= 0 )
        v39 = SecuritySet[0];
      v773 = v39;
      if ( v38 < 0 )
        goto LABEL_462;
      v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
      v8 = v42 | v40;
      if ( (v42 | v40) < 0 )
        goto LABEL_462;
      v43 = RtlUIntAdd(v41, v41, SecuritySet);
      v8 = v43;
      if ( v43 >= 0 )
        v44 = SecuritySet[0];
      v773 = v44;
      if ( v43 < 0 )
        goto LABEL_462;
      v45 = RtlUIntAdd(dwBytes, v44, &dwBytes);
      v8 = v46 | v45;
      if ( (v46 | v45) < 0 )
        goto LABEL_462;
      DWORD1(v759) = dwBytes;
      v47 = dwBytes;
      v48 = GetProcessHeap();
      v49 = HeapAlloc(v48, 8u, v47);
      v51 = 0LL;
      if ( !v49 )
      {
        v8 = -1073741801;
        goto LABEL_462;
      }
      *((_QWORD *)&v759 + 1) = v49;
      LODWORD(v759) = 0;
      v804 = 0;
      if ( &v804 )
      {
        v8 = RtlULongLongAdd((unsigned __int64)v49, 4LL, &v775);
        if ( v8 >= 0 )
        {
          if ( v52 + 2 > (_DWORD *)((char *)v52 + DWORD1(v759)) )
            goto LABEL_461;
          v53 = v775;
          *v52 = v50;
          *v53 = v804;
          LODWORD(v759) = v759 + 1;
        }
      }
      else
      {
        v8 = -1073741811;
      }
      if ( v8 < 0 )
        goto LABEL_462;
      if ( (_DWORD)v9 )
      {
        if ( *((_QWORD *)&v759 + 1) )
        {
          v54 = (int *)*((_QWORD *)&v759 + 1);
          v758 = *((_QWORD *)&v759 + 1);
          if ( (_DWORD)v759 )
          {
            while ( 1 )
            {
              v55 = RtlUIntAdd(4u, *v54, &dwBytes);
              v8 = v55;
              if ( v55 >= 0 )
                v57 = dwBytes;
              v787 = v57;
              if ( v55 < 0 )
                break;
              v8 = RtlULongLongAdd(v56, v57, &v758);
              if ( v8 < 0 )
                break;
              v54 = (int *)v758;
              if ( v58 + 1 >= (unsigned int)v759 )
                goto LABEL_49;
            }
          }
          else
          {
LABEL_49:
            v8 = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v775);
            if ( v8 >= 0 )
            {
              if ( (unsigned __int64)v59 + v9 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
                goto LABEL_461;
              v60 = v775;
              *v59 = v9;
              memcpy_0(v60, v7, v9);
              LODWORD(v759) = v759 + 1;
            }
          }
        }
        else
        {
          v369 = RtlUIntAdd(4u, v9, &dwBytes);
          v50 = v787;
          v8 = v369;
          if ( v369 >= 0 )
            v50 = (unsigned int)dwBytes;
          v787 = v50;
          if ( v369 >= 0 )
          {
            v8 = RtlUIntAdd(DWORD1(v759), v50, (_DWORD *)&v759 + 1);
            if ( v8 >= 0 )
            {
              LODWORD(v759) = v759 + 1;
              goto LABEL_53;
            }
          }
        }
      }
      else
      {
        v8 = -1073741811;
      }
      if ( v8 < 0 )
        goto LABEL_462;
LABEL_53:
      if ( v13 )
      {
        if ( !*((_QWORD *)&v759 + 1) )
        {
          v69 = 4LL;
          v370 = RtlUIntAdd(4u, v13, &dwBytes);
          v50 = v788;
          v8 = v370;
          if ( v370 >= 0 )
            v50 = (unsigned int)dwBytes;
          v788 = v50;
          if ( v370 >= 0 )
          {
            v8 = RtlUIntAdd(DWORD1(v759), v50, (_DWORD *)&v759 + 1);
            if ( v8 >= 0 )
            {
              LODWORD(v759) = v759 + 1;
LABEL_66:
              v847 = v844;
              if ( !&v847 )
              {
                v8 = -1073741811;
                goto LABEL_77;
              }
              if ( !*((_QWORD *)&v759 + 1) )
              {
                v371 = RtlUIntAdd(v69, 8, &dwBytes);
                v50 = v795;
                v8 = v371;
                if ( v371 >= 0 )
                  v50 = (unsigned int)dwBytes;
                v795 = v50;
                if ( v371 >= 0 )
                {
                  v8 = RtlUIntAdd(DWORD1(v759), v50, (_DWORD *)&v759 + 1);
                  if ( v8 >= 0 )
                  {
                    LODWORD(v759) = v759 + 1;
LABEL_78:
                    if ( StringCchLengthW(L"shell-homegroup-Enabled", v50, &v758) < 0 )
                    {
                      v8 = -1073741762;
                      goto LABEL_439;
                    }
                    v8 = RtlULongLongAdd(v758, 1LL, &v758);
                    if ( v8 < 0 )
                    {
LABEL_92:
                      if ( v8 < 0 )
                        goto LABEL_439;
                      v807 = v797;
                      if ( &v807 )
                      {
                        if ( *((_QWORD *)&v759 + 1) )
                        {
                          v85 = (int *)*((_QWORD *)&v759 + 1);
                          v758 = *((_QWORD *)&v759 + 1);
                          if ( (_DWORD)v759 )
                          {
                            while ( 1 )
                            {
                              v86 = RtlUIntAdd(v69, *v85, &dwBytes);
                              v8 = v86;
                              if ( v86 >= 0 )
                                v88 = dwBytes;
                              v786 = v88;
                              if ( v86 < 0 )
                                break;
                              v8 = RtlULongLongAdd(v87, v88, &v758);
                              if ( v8 < 0 )
                                break;
                              v85 = (int *)v758;
                              if ( v89 + 1 >= (unsigned int)v759 )
                                goto LABEL_101;
                            }
                          }
                          else
                          {
LABEL_101:
                            v8 = RtlULongLongAdd((unsigned __int64)v85, v69, &v775);
                            if ( v8 >= 0 )
                            {
                              if ( (unsigned __int64)(v90 + 2) > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
                                goto LABEL_500;
                              v91 = v775;
                              *v90 = v69;
                              *v91 = v807;
                              LODWORD(v759) = v759 + 1;
                            }
                          }
                        }
                        else
                        {
                          v374 = RtlUIntAdd(v69, v69, &dwBytes);
                          v375 = v786;
                          v8 = v374;
                          if ( v374 >= 0 )
                            v375 = dwBytes;
                          v786 = v375;
                          if ( v374 >= 0 )
                          {
                            v8 = RtlUIntAdd(DWORD1(v759), v375, (_DWORD *)&v759 + 1);
                            if ( v8 >= 0 )
                            {
                              LODWORD(v759) = v759 + 1;
LABEL_105:
                              v813 = v69;
                              if ( !&v813 )
                              {
                                v8 = -1073741811;
                                goto LABEL_116;
                              }
                              if ( !*((_QWORD *)&v759 + 1) )
                              {
                                v376 = RtlUIntAdd(v69, v69, &dwBytes);
                                v377 = v793;
                                v8 = v376;
                                if ( v376 >= 0 )
                                  v377 = dwBytes;
                                v793 = v377;
                                if ( v376 >= 0 )
                                {
                                  v8 = RtlUIntAdd(DWORD1(v759), v377, (_DWORD *)&v759 + 1);
                                  if ( v8 >= 0 )
                                  {
                                    LODWORD(v759) = v759 + 1;
                                    goto LABEL_117;
                                  }
                                }
                                goto LABEL_116;
                              }
                              v92 = (int *)*((_QWORD *)&v759 + 1);
                              v758 = *((_QWORD *)&v759 + 1);
                              if ( (_DWORD)v759 )
                              {
                                while ( 1 )
                                {
                                  v93 = RtlUIntAdd(v69, *v92, &dwBytes);
                                  v8 = v93;
                                  if ( v93 >= 0 )
                                    v95 = dwBytes;
                                  v793 = v95;
                                  if ( v93 < 0 )
                                    break;
                                  v8 = RtlULongLongAdd(v94, v95, &v758);
                                  if ( v8 < 0 )
                                    break;
                                  v92 = (int *)v758;
                                  if ( v96 + 1 >= (unsigned int)v759 )
                                    goto LABEL_113;
                                }
LABEL_116:
                                if ( v8 >= 0 )
                                {
LABEL_117:
                                  v99 = RtlUIntAdd(v69, v69, &dwBytes);
                                  v101 = v778;
                                  v8 = v99;
                                  if ( v99 >= 0 )
                                    v101 = dwBytes;
                                  v778 = v101;
                                  if ( v99 < 0 )
                                    goto LABEL_508;
                                  LODWORD(dwBytes) = v101;
                                  v102 = RtlUIntAdd(v100, 8, SecuritySet);
                                  v104 = v103;
                                  v8 = v102;
                                  if ( v102 >= 0 )
                                    v104 = SecuritySet[0];
                                  v778 = v104;
                                  if ( v102 < 0 )
                                    goto LABEL_508;
                                  v8 = RtlUIntAdd(v103, v104, &dwBytes);
                                  if ( v8 < 0 )
                                    goto LABEL_508;
                                  v105 = RtlUIntAdd(v69, v69, SecuritySet);
                                  v8 = v105;
                                  if ( v105 >= 0 )
                                    v106 = SecuritySet[0];
                                  v778 = v106;
                                  if ( v105 < 0 )
                                    goto LABEL_508;
                                  v8 = RtlUIntAdd(dwBytes, v106, &dwBytes);
                                  if ( v8 < 0 )
                                    goto LABEL_508;
                                  v107 = RtlUIntAdd(v69, v69, SecuritySet);
                                  v8 = v107;
                                  if ( v107 >= 0 )
                                    v108 = SecuritySet[0];
                                  v778 = v108;
                                  if ( v107 < 0 )
                                    goto LABEL_508;
                                  v8 = RtlUIntAdd(dwBytes, v108, &dwBytes);
                                  if ( v8 < 0 )
                                    goto LABEL_508;
                                  v109 = RtlUIntAdd(v69, v69, SecuritySet);
                                  v8 = v109;
                                  if ( v109 >= 0 )
                                    v110 = SecuritySet[0];
                                  v778 = v110;
                                  if ( v109 < 0 )
                                    goto LABEL_508;
                                  v8 = RtlUIntAdd(dwBytes, v110, &dwBytes);
                                  if ( v8 < 0 )
                                    goto LABEL_508;
                                  v111 = RtlUIntAdd(v69, v69, SecuritySet);
                                  v8 = v111;
                                  if ( v111 >= 0 )
                                    v112 = SecuritySet[0];
                                  v778 = v112;
                                  if ( v111 < 0 )
                                  {
LABEL_508:
                                    v113 = dwBytes;
                                  }
                                  else
                                  {
                                    v8 = RtlUIntAdd(dwBytes, v112, &dwBytes);
                                    v113 = dwBytes;
                                    if ( v8 >= 0 )
                                      v113 = dwBytes;
                                  }
                                  v767 = v113;
                                  if ( v8 < 0 )
                                    goto LABEL_439;
                                  v114 = 0LL;
                                  pcchLength = 0LL;
                                  v115 = 0LL;
                                  v116 = 0;
                                  v818 = 0LL;
                                  v117 = 0LL;
                                  v794 = 0LL;
                                  LODWORD(v770) = 0;
                                  v780 = 0LL;
                                  v772 = 0;
                                  v796 = 0LL;
                                  v768 = 0LL;
                                  v781 = 0;
                                  v849 = __rdtsc();
                                  v777 = 8;
                                  v119 = RtlUIntAdd(8u, SDWORD1(v759), &v777);
                                  if ( v119 >= 0 )
                                  {
                                    v120 = (v777 + 7) & 0xFFFFFFF8;
                                    if ( v120 < v777 )
                                    {
                                      v119 = -1073741675;
                                    }
                                    else
                                    {
                                      v777 = (v777 + 7) & 0xFFFFFFF8;
                                      v121 = v120;
                                      v122 = GetProcessHeap();
                                      v123 = (char *)HeapAlloc(v122, 8u, v121);
                                      v124 = v123;
                                      if ( v123 )
                                      {
                                        v758 = (size_t)v123;
                                        *(_DWORD *)v123 = v759;
                                        v119 = RtlULongLongAdd((unsigned __int64)v123, 4LL, &v758);
                                        if ( v119 >= 0 )
                                        {
                                          v125 = v758;
                                          *(_DWORD *)v758 = DWORD1(v759);
                                          v119 = RtlULongLongAdd(v125, v118, &v758);
                                          if ( v119 >= 0 )
                                          {
                                            *(_QWORD *)&v124[v777 - 8] = v849;
                                            memcpy_0((void *)v758, *((const void **)&v759 + 1), DWORD1(v759));
                                            v115 = v777;
                                            v114 = (unsigned __int8 *)v124;
                                            pcchLength = (size_t)v124;
                                            v124 = 0LL;
                                          }
                                        }
                                        if ( v124 )
                                        {
                                          v378 = GetProcessHeap();
                                          HeapFree(v378, 0, v124);
                                        }
                                      }
                                      else
                                      {
                                        v119 = -1073741801;
                                      }
                                      v51 = 0LL;
                                    }
                                  }
                                  v8 = v119 | 0x10000000;
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v857 = 0LL;
                                  v126 = 0LL;
                                  v875 = 0LL;
                                  v859 = 0LL;
                                  v877 = 0LL;
                                  lpMem = 0LL;
                                  v873 = 0LL;
                                  v758 = 0LL;
                                  if ( v114 )
                                  {
                                    v756 = (void *)v115;
                                    if ( v115
                                      && (v127 = DirectUI::HAlloc((DirectUI *)(v115 + 8), v118),
                                          *(_QWORD *)SecuritySet = v127,
                                          (v128 = v127) != 0LL) )
                                    {
                                      v129 = 0;
                                      for ( i = 0LL; i < v115; ++i )
                                        v129 ^= v114[i];
                                      v765 = 0;
                                      v131 = -1;
                                      LODWORD(dwBytes) = 0;
                                      v761 = -1;
                                      v132 = v114;
                                      v133 = v127;
                                      v134 = 0;
                                      v135 = v115 & 7;
                                      if ( (v115 & 7) != 0 )
                                      {
                                        LODWORD(dwBytes) = 0;
                                        v379 = 0;
                                        v380 = 0;
                                        v381 = 56;
                                        do
                                        {
                                          v382 = *v132;
                                          if ( v380 >= 4 )
                                            v134 |= v382 << v381;
                                          else
                                            v379 |= v382 << (v381 - 32);
                                          ++v132;
                                          ++v380;
                                          v381 -= 8;
                                        }
                                        while ( v380 < v135 );
                                        LODWORD(dwBytes) = v379;
                                        v383 = 0;
                                        LODWORD(v51) = v379 ^ 0xE0E72D5C;
                                        v384 = v134 ^ 0x90DDC3B0;
                                        v765 = (int)v51;
                                        v761 = v134 ^ 0x90DDC3B0;
                                        if ( (v115 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v383 >= 4 )
                                            {
                                              v384 = __ROL4__(v384, 8);
                                              *v133 = v384;
                                            }
                                            else
                                            {
                                              LODWORD(v51) = __ROL4__((_DWORD)v51, 8);
                                              *v133 = (_BYTE)v51;
                                            }
                                            ++v133;
                                            ++v383;
                                          }
                                          while ( v383 < v135 );
                                          LODWORD(v51) = v765;
                                          v384 = v761;
                                        }
                                        v385 = v135 - 4;
                                        if ( v135 - 4 <= 0 )
                                        {
                                          v761 = 0;
                                          v131 = 0;
                                          if ( v385 < 0 )
                                          {
                                            LODWORD(v51) = (unsigned int)v51 >> (-8 * v385) << (-8 * v385);
                                            v765 = (int)v51;
                                          }
                                        }
                                        else
                                        {
                                          v131 = v384 >> (8 * (4 - v385)) << (8 * (4 - v385));
                                          v761 = v131;
                                        }
                                      }
                                      v136 = v115 >> 3;
                                      if ( v115 >> 3 )
                                      {
                                        v137 = dwBytes;
                                        v138 = v133 + 7;
                                        v139 = v132 + 2;
                                        do
                                        {
                                          v140 = *(v139 - 1) | (*(v139 - 2) << 8);
                                          v141 = v139[2] << 8;
                                          v142 = *v139;
                                          v139 += 8;
                                          v143 = *(v139 - 7) | ((v142 | (v140 << 8)) << 8);
                                          v144 = *(v139 - 3) | ((*(v139 - 4) | ((*(v139 - 5) | v141) << 8)) << 8);
                                          v145 = v144 ^ v131;
                                          v146 = v143 ^ (__ROR4__(v145, 5) + 18333 * __ROL4__(-1972736996 - v145, 11)) ^ (unsigned int)v51;
                                          v147 = (47098 * (v146 ^ 0x479D)) ^ __ROR4__(v146, 1) ^ v145;
                                          v148 = __ROR4__(v147, 1) ^ (27676 * __ROL4__(v147 ^ 0x8A6A, 2)) ^ v146;
                                          v149 = (35434 * __ROL4__(v148 ^ 0xB7FA479D, 5) - (v148 >> 8)) ^ v147;
                                          v150 = (v149 >> 1) ^ (18333 * (v149 ^ 0x8A6A)) ^ v148;
                                          v151 = (v150 >> 2) ^ (47098 * __ROL4__(v150 - 18333, 5)) ^ v149;
                                          v152 = (__ROL4__(v151, 14) + 27676 * __ROL4__(v151 ^ 0xB7FA, 1)) ^ v150;
                                          v153 = v151 ^ (v152 - 35434) ^ 0xB7FA479D;
                                          v154 = (47098 * (__ROR4__(v153, 8) - 18333)) ^ v152;
                                          v155 = v154 ^ v153 ^ 0x3D902B81;
                                          v156 = __ROR4__(v155, 9) ^ (27676 * __ROR4__(-1208334435 - v155, 4)) ^ v154;
                                          v157 = ((v156 >> 13) + 35434 * __ROL4__(v156 ^ 0x479D, 6)) ^ v155;
                                          v158 = (v157 >> 15) ^ (18333 * __ROL4__(v157 - 27676, 3)) ^ (v157 + 1972718663) ^ v156;
                                          v159 = (47098 * (v158 - 27676) - (v158 >> 13)) ^ v157;
                                          v160 = __ROR4__(v159, 11) ^ (27676 * __ROR4__(-1208334435 - v159, 9)) ^ v158;
                                          v161 = (v160 + 1208299001) ^ v159;
                                          v162 = (18333 * (v161 ^ 0xB7FA) - __ROR4__(v161, 7)) ^ v160;
                                          v163 = (47098 * __ROL4__(v162 ^ 0x8A6A, 4) - __ROR4__(v162, 16)) ^ v161;
                                          v164 = (__ROR4__(v163, 4) + 27676 * __ROR4__(-1208334435 - v163, 10)) ^ v162;
                                          v165 = __ROR4__(v164, 9) ^ (35434 * __ROR4__(v164 + 1208334435, 4)) ^ v163;
                                          v166 = (18333 * __ROL4__(v165 ^ 0x8A6A6C1C, 8) - __ROL4__(v165, 2)) ^ v164;
                                          v167 = (47098 * __ROR4__(-1972736996 - v166, 11) - __ROR4__(v166, 12)) ^ v165;
                                          v168 = (v167 >> 8) ^ (27676 * (v167 ^ 0xB7FA)) ^ v166;
                                          v765 = v137 ^ v168;
                                          v137 = v143;
                                          v761 = v134 ^ v168 ^ v167 ^ 0x3D902B81;
                                          v134 = v144;
                                          *(v138 - 4) = v765;
                                          v765 = __ROR4__(v765, 8);
                                          *v138 = v761;
                                          v138 += 8;
                                          v761 = __ROR4__(v761, 8);
                                          *(v138 - 13) = v765;
                                          v765 = __ROR4__(v765, 8);
                                          *(v138 - 9) = v761;
                                          v761 = __ROR4__(v761, 8);
                                          *(v138 - 14) = v765;
                                          v765 = __ROR4__(v765, 8);
                                          *(v138 - 10) = v761;
                                          v761 = __ROR4__(v761, 8);
                                          *(v138 - 15) = v765;
                                          *(v138 - 11) = v761;
                                          LODWORD(v51) = __ROR4__(v765, 8);
                                          v131 = __ROR4__(v761, 8);
                                          v765 = (int)v51;
                                          v761 = v131;
                                          --v136;
                                        }
                                        while ( v136 );
                                        v126 = (_QWORD *)v758;
                                        v115 = (unsigned __int64)v756;
                                        v128 = *(char **)SecuritySet;
                                      }
                                      v169 = v115 + 8;
                                      *(_QWORD *)&v128[v115] = v129;
                                      lpMem = v128;
                                      v873 = (char *)(v115 + 8);
                                      v857 = &qword_180713770;
                                      v875 = 8LL;
                                      v877 = 160LL;
                                      v859 = xmmword_1807136D0;
                                      v170 = GetProcessHeap();
                                      v171 = HeapAlloc(v170, 8u, 0x30uLL);
                                      v172 = v171;
                                      if ( v171 )
                                      {
                                        *v171 = v169;
                                        v173 = GetProcessHeap();
                                        v174 = HeapAlloc(v173, 8u, v169);
                                        if ( !v174 )
                                          goto LABEL_528;
                                        *((_QWORD *)v172 + 1) = v174;
                                        memcpy_0(v174, v128, v169);
                                        v172[4] = 160;
                                        v175 = GetProcessHeap();
                                        v176 = HeapAlloc(v175, 8u, 0xA0uLL);
                                        if ( !v176 )
                                          goto LABEL_528;
                                        *((_QWORD *)v172 + 3) = v176;
                                        *v176 = xmmword_1807136D0[0];
                                        v176[1] = xmmword_1807136D0[1];
                                        v176[2] = xmmword_1807136D0[2];
                                        v176[3] = xmmword_1807136D0[3];
                                        v176[4] = xmmword_1807136D0[4];
                                        v176[5] = xmmword_1807136D0[5];
                                        v176[6] = xmmword_1807136D0[6];
                                        v176[7] = xmmword_1807136D0[7];
                                        v176[8] = xmmword_1807136D0[8];
                                        v176[9] = xmmword_1807136D0[9];
                                        v172[8] = 8;
                                        v177 = GetProcessHeap();
                                        v178 = HeapAlloc(v177, 8u, 8uLL);
                                        if ( v178 )
                                        {
                                          *((_QWORD *)v172 + 5) = v178;
                                          v126 = v172;
                                          *v178 = qword_180713770;
                                          v179 = 0;
                                          v172 = 0LL;
                                        }
                                        else
                                        {
LABEL_528:
                                          v179 = -1073741801;
                                        }
                                        if ( v172 )
                                        {
                                          v386 = (void *)*((_QWORD *)v172 + 1);
                                          if ( v386 )
                                          {
                                            v387 = GetProcessHeap();
                                            HeapFree(v387, 0, v386);
                                            *((_QWORD *)v172 + 1) = 0LL;
                                          }
                                          v388 = (void *)*((_QWORD *)v172 + 3);
                                          if ( v388 )
                                          {
                                            v389 = GetProcessHeap();
                                            HeapFree(v389, 0, v388);
                                            *((_QWORD *)v172 + 3) = 0LL;
                                          }
                                          v390 = (void *)*((_QWORD *)v172 + 5);
                                          if ( v390 )
                                          {
                                            v391 = GetProcessHeap();
                                            HeapFree(v391, 0, v390);
                                            *((_QWORD *)v172 + 5) = 0LL;
                                          }
                                          v392 = GetProcessHeap();
                                          HeapFree(v392, 0, v172);
                                        }
                                      }
                                      else
                                      {
                                        v179 = -1073741801;
                                      }
                                      if ( v179 >= 0 )
                                      {
                                        v818 = v126;
                                        v126 = 0LL;
                                      }
                                      v116 = (int)v770;
                                    }
                                    else
                                    {
                                      v179 = -1073741823;
                                    }
                                    v51 = lpMem;
                                    if ( lpMem )
                                    {
                                      v180 = GetProcessHeap();
                                      HeapFree(v180, 0, v51);
                                      v51 = 0LL;
                                      lpMem = 0LL;
                                    }
                                    if ( v126 )
                                    {
                                      v393 = (void *)v126[1];
                                      if ( v393 )
                                      {
                                        v394 = GetProcessHeap();
                                        HeapFree(v394, 0, v393);
                                        v126[1] = 0LL;
                                      }
                                      v395 = (void *)v126[3];
                                      if ( v395 )
                                      {
                                        v396 = GetProcessHeap();
                                        HeapFree(v396, 0, v395);
                                        v126[3] = 0LL;
                                      }
                                      v51 = (void *)v126[5];
                                      if ( v51 )
                                      {
                                        v397 = GetProcessHeap();
                                        HeapFree(v397, 0, v51);
                                        v51 = 0LL;
                                        v126[5] = 0LL;
                                      }
                                      v398 = GetProcessHeap();
                                      HeapFree(v398, 0, v126);
                                    }
                                    v117 = (unsigned int *)v780;
                                  }
                                  else
                                  {
                                    v179 = -1073741811;
                                  }
                                  v8 = v179 | 0x10000000;
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v181 = (const void **)v818;
                                  LODWORD(dwBytes) = 4;
                                  v182 = RtlUIntAdd(4u, *(_DWORD *)v818, &dwBytes);
                                  if ( v182 < 0
                                    || (v182 = RtlUIntAdd(dwBytes, 4, &dwBytes), v182 < 0)
                                    || (v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 4), &dwBytes), v182 < 0)
                                    || (v182 = RtlUIntAdd(dwBytes, 4, &dwBytes), v182 < 0) )
                                  {
                                    v183 = v798;
                                  }
                                  else
                                  {
                                    v182 = RtlUIntAdd(dwBytes, *((_DWORD *)v181 + 8), &dwBytes);
                                    v183 = v798;
                                    if ( v182 >= 0 )
                                      v183 = dwBytes;
                                    v798 = v183;
                                  }
                                  if ( v182 >= 0 )
                                  {
                                    v184 = v183;
                                    v185 = GetProcessHeap();
                                    v186 = HeapAlloc(v185, 8u, v184);
                                    v187 = v186;
                                    if ( v186 )
                                    {
                                      *(_QWORD *)SecuritySet = v186;
                                      *v186 = *(_DWORD *)v181;
                                      v182 = RtlULongLongAdd((unsigned __int64)v186, 4LL, SecuritySet);
                                      if ( v182 >= 0 )
                                      {
                                        memcpy_0(*(void **)SecuritySet, v181[1], *(unsigned int *)v181);
                                        v182 = RtlULongLongAdd(
                                                 *(unsigned __int64 *)SecuritySet,
                                                 *(unsigned int *)v181,
                                                 SecuritySet);
                                        if ( v182 >= 0 )
                                        {
                                          v188 = *(void **)SecuritySet;
                                          **(_DWORD **)SecuritySet = *((_DWORD *)v181 + 4);
                                          v182 = RtlULongLongAdd((unsigned __int64)v188, 4LL, SecuritySet);
                                          if ( v182 >= 0 )
                                          {
                                            memcpy_0(*(void **)SecuritySet, v181[3], *((unsigned int *)v181 + 4));
                                            v182 = RtlULongLongAdd(
                                                     *(unsigned __int64 *)SecuritySet,
                                                     *((unsigned int *)v181 + 4),
                                                     SecuritySet);
                                            if ( v182 >= 0 )
                                            {
                                              v189 = *(void **)SecuritySet;
                                              **(_DWORD **)SecuritySet = *((_DWORD *)v181 + 8);
                                              v182 = RtlULongLongAdd((unsigned __int64)v189, 4LL, SecuritySet);
                                              if ( v182 >= 0 )
                                              {
                                                memcpy_0(*(void **)SecuritySet, v181[5], *((unsigned int *)v181 + 8));
                                                v182 = RtlULongLongAdd(
                                                         *(unsigned __int64 *)SecuritySet,
                                                         *((unsigned int *)v181 + 8),
                                                         SecuritySet);
                                                if ( v182 >= 0 )
                                                {
                                                  v116 = v798;
                                                  v794 = v187;
                                                  v187 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v187 )
                                      {
                                        v399 = GetProcessHeap();
                                        HeapFree(v399, 0, v187);
                                      }
                                    }
                                    else
                                    {
                                      v182 = -1073741801;
                                    }
                                    v51 = 0LL;
                                  }
                                  v8 = v182 | 0x10000000;
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v861 = v51;
                                  v825 = (int)v51;
                                  v876 = v51;
                                  v833 = (int)v51;
                                  v800 = 8;
                                  v190 = RtlUIntAdd(8u, v767, &v800);
                                  v8 = v190 | 0x10000000;
                                  if ( v190 < 0 )
                                  {
                                    LODWORD(v195) = 0;
                                  }
                                  else
                                  {
                                    v192 = (v800 + 7) & 0xFFFFFFF8;
                                    if ( v192 < v800 )
                                    {
                                      v8 = -1073741675;
                                      LODWORD(v195) = 0;
                                    }
                                    else
                                    {
                                      v812 = (v800 + 7) & 0xFFFFFFF8;
                                      v193 = RtlUIntAdd(v192, v191, &v812);
                                      v194 = v814;
                                      LODWORD(v195) = 0;
                                      v8 = v193;
                                      if ( v193 >= 0 )
                                        v194 = v812;
                                      v814 = v194;
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_333;
                                    if ( !*((_QWORD *)&v759 + 1) || (unsigned int)v759 <= 1 )
                                      goto LABEL_547;
                                    v196 = (unsigned int *)*((_QWORD *)&v759 + 1);
                                    v756 = (void *)*((_QWORD *)&v759 + 1);
                                    while ( 1 )
                                    {
                                      v197 = *v196;
                                      v8 = RtlULongLongAdd((unsigned __int64)v196, 4LL, &v756);
                                      if ( v8 < 0 )
                                        break;
                                      v8 = RtlULongLongAdd((unsigned __int64)v756, v197, &v756);
                                      if ( v8 < 0 )
                                        break;
                                      v196 = (unsigned int *)v756;
                                      if ( v198 != -1 )
                                      {
                                        v8 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v756);
                                        if ( v8 >= 0 )
                                        {
                                          v200 = v756;
                                          v825 = v199;
                                          if ( !v199 )
                                            v200 = 0LL;
                                          v861 = v200;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v8 < 0 )
                                      goto LABEL_333;
                                    if ( (unsigned int)v759 > 2 )
                                    {
                                      v201 = (unsigned int *)*((_QWORD *)&v759 + 1);
                                      v756 = (void *)*((_QWORD *)&v759 + 1);
                                      while ( 1 )
                                      {
                                        v202 = *v201;
                                        v8 = RtlULongLongAdd((unsigned __int64)v201, 4LL, &v756);
                                        if ( v8 < 0 )
                                          break;
                                        v8 = RtlULongLongAdd((unsigned __int64)v756, v202, &v756);
                                        if ( v8 < 0 )
                                          break;
                                        v201 = (unsigned int *)v756;
                                        if ( (unsigned int)(v204 + 1) >= 2 )
                                        {
                                          v8 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v756);
                                          if ( v8 >= 0 )
                                          {
                                            v206 = v756;
                                            LODWORD(v51) = v205;
                                            if ( !v205 )
                                              v206 = 0LL;
                                            v833 = v205;
                                            v876 = v206;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v8 < 0 )
                                        goto LABEL_333;
                                      LODWORD(dwBytes) = 4;
                                      v8 = RtlUIntAdd(4u, v203, &dwBytes);
                                      if ( v8 < 0
                                        || (v8 = RtlUIntAdd(dwBytes, 4, &dwBytes), v8 < 0)
                                        || (v8 = RtlUIntAdd(dwBytes, v207, &dwBytes), v8 < 0)
                                        || (v8 = RtlUIntAdd(dwBytes, 4, &dwBytes), v8 < 0) )
                                      {
                                        v208 = v816;
                                      }
                                      else
                                      {
                                        v8 = RtlUIntAdd(dwBytes, (int)v51, &dwBytes);
                                        v208 = v816;
                                        if ( v8 >= 0 )
                                          v208 = dwBytes;
                                        v816 = v208;
                                      }
                                      if ( v8 < 0 )
                                        goto LABEL_333;
                                      if ( v208 > 0x400000 )
                                      {
                                        v8 = -2147418113;
                                        goto LABEL_333;
                                      }
                                      v772 = v208;
                                    }
                                    else
                                    {
LABEL_547:
                                      v8 = -1073741811;
                                    }
                                  }
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v209 = v772;
                                  v210 = 0;
                                  v211 = GetProcessHeap();
                                  v212 = (unsigned int *)HeapAlloc(v211, 8u, v209);
                                  if ( v212 )
                                  {
                                    v117 = v212;
                                    v780 = v212;
                                  }
                                  else
                                  {
                                    v210 = -1073741801;
                                  }
                                  v8 = v210 | 0x10000000;
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v213 = v794;
                                  if ( !v794 || !v117 )
                                  {
                                    v8 = -2147024809;
                                    goto LABEL_333;
                                  }
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v892 = v772;
                                    v890[0] = v213;
                                    v891 = v116;
                                    v890[1] = v117;
                                    v893 = 0;
                                    v215 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v890);
                                    v216 = v772;
                                    v8 = v215 | 0x10000000;
                                    if ( v215 >= 0 )
                                      v216 = v892;
                                    v772 = v216;
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v8 = LastError;
                                    if ( LastError > 0 )
                                      v8 = (unsigned __int16)LastError | 0x80070000;
                                    if ( v8 >= 0 )
                                      v8 = -2147467259;
                                    v216 = v772;
                                  }
                                  if ( v8 == -805306333 )
                                  {
                                    v8 = -2147024774;
                                    goto LABEL_333;
                                  }
                                  if ( v8 < 0 )
                                    goto LABEL_333;
                                  v217 = 0LL;
                                  if ( (unsigned int)v216 < 4 )
                                  {
                                    v229 = -1073741762;
                                    goto LABEL_279;
                                  }
                                  v218 = *v117;
                                  v195 = (char *)(v117 + 1);
                                  if ( v117 + 1 < v117 )
                                    goto LABEL_581;
                                  if ( (int)v216 - 4 >= (unsigned int)v218 )
                                  {
                                    v219 = (unsigned int *)&v195[v218];
                                    if ( &v195[v218] < v195 || (unsigned int)(v218 + 4) < 4 )
                                      goto LABEL_581;
                                    if ( (unsigned int)(v216 - (v218 + 4)) >= 4 )
                                    {
                                      v220 = *v219;
                                      v221 = v219 + 1;
                                      v756 = v219 + 1;
                                      if ( v219 + 1 < v219 )
                                        goto LABEL_581;
                                      v222 = v218 + 8;
                                      if ( (int)v218 + 8 < (unsigned int)(v218 + 4) )
                                        goto LABEL_581;
                                      if ( (unsigned int)v216 - v222 >= (unsigned int)v220 )
                                      {
                                        v223 = (unsigned int *)((char *)v221 + v220);
                                        if ( (unsigned int *)((char *)v221 + v220) < v221 )
                                          goto LABEL_581;
                                        v224 = v220 + v222;
                                        if ( (unsigned int)v220 + v222 < v222 )
                                          goto LABEL_581;
                                        if ( (unsigned int)v216 - v224 >= 4 )
                                        {
                                          v225 = *v223;
                                          v770 = v223 + 1;
                                          if ( v223 + 1 < v223 )
                                            goto LABEL_581;
                                          v226 = v224 + 4;
                                          if ( v224 + 4 < v224 )
                                            goto LABEL_581;
                                          if ( (unsigned int)v216 - v226 >= (unsigned int)v225 )
                                          {
                                            if ( (unsigned int)v225 + v226 >= v226 )
                                            {
                                              if ( (_DWORD)v216 == (_DWORD)v225 + v226
                                                && (unsigned int)(v218 + v225 + v220) + 12LL == (unsigned int)v216 )
                                              {
                                                v227 = GetProcessHeap();
                                                v228 = HeapAlloc(v227, 8u, 0x30uLL);
                                                if ( !v228 )
                                                {
                                                  v229 = -1073741801;
                                                  LODWORD(v195) = 0;
LABEL_276:
                                                  if ( v229 >= 0 )
                                                  {
                                                    v796 = v217;
                                                    v217 = 0LL;
                                                  }
                                                  if ( v217 )
                                                  {
                                                    v408 = (void *)v217[1];
                                                    if ( v408 )
                                                    {
                                                      v409 = GetProcessHeap();
                                                      HeapFree(v409, 0, v408);
                                                      v217[1] = 0LL;
                                                    }
                                                    v410 = (void *)v217[3];
                                                    if ( v410 )
                                                    {
                                                      v411 = GetProcessHeap();
                                                      HeapFree(v411, 0, v410);
                                                      v217[3] = 0LL;
                                                    }
                                                    v412 = (void *)v217[5];
                                                    if ( v412 )
                                                    {
                                                      v413 = GetProcessHeap();
                                                      HeapFree(v413, 0, v412);
                                                      v217[5] = 0LL;
                                                    }
                                                    v414 = GetProcessHeap();
                                                    HeapFree(v414, 0, v217);
                                                  }
LABEL_279:
                                                  v8 = v229 | 0x10000000;
                                                  if ( v8 < 0 )
                                                    goto LABEL_333;
                                                  v802 = 0LL;
                                                  v238 = 0;
                                                  v851 = 0LL;
                                                  if ( !v796
                                                    || (v239 = (unsigned __int8 *)*((_QWORD *)v796 + 1),
                                                        (v770 = v239) == 0LL)
                                                    || !*(_DWORD *)v796 )
                                                  {
                                                    v238 = -1073741811;
                                                    goto LABEL_301;
                                                  }
                                                  v240 = *(unsigned int *)v796 - 8LL;
                                                  v758 = v240;
                                                  v241 = DirectUI::HAlloc((DirectUI *)v240, v216);
                                                  v756 = v241;
                                                  v243 = (DirectUI *)v241;
                                                  if ( !v241 )
                                                  {
                                                    v283 = v802;
                                                    goto LABEL_601;
                                                  }
                                                  LOBYTE(v242) = 0;
                                                  v244 = v239;
                                                  v245 = v241;
                                                  v246 = v240 & 7;
                                                  if ( (v240 & 7) != 0 )
                                                  {
                                                    v899 = -1;
                                                    v763 = 0;
                                                    v415 = 0;
                                                    v767 = 0;
                                                    v416 = 0;
                                                    v417 = 56;
                                                    do
                                                    {
                                                      v418 = *v244;
                                                      if ( v416 >= 4 )
                                                        LODWORD(v195) = (v418 << v417) | (unsigned int)v195;
                                                      else
                                                        v415 |= v418 << (v417 - 32);
                                                      ++v244;
                                                      ++v416;
                                                      v417 -= 8;
                                                    }
                                                    while ( v416 < v246 );
                                                    v767 = v415;
                                                    v248 = v415 ^ 0x9612A092;
                                                    v419 = (unsigned int)v195 ^ 0xEDC2E29B;
                                                    v763 = v248;
                                                    v899 = (unsigned int)v195 ^ 0xEDC2E29B;
                                                    v420 = 0;
                                                    if ( (v240 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v420 >= 4 )
                                                        {
                                                          v419 = __ROL4__(v419, 8);
                                                          *v245 = v419;
                                                        }
                                                        else
                                                        {
                                                          v248 = __ROL4__(v248, 8);
                                                          *v245 = v248;
                                                        }
                                                        ++v245;
                                                        ++v420;
                                                      }
                                                      while ( v420 < v246 );
                                                      v248 = v763;
                                                      v419 = v899;
                                                    }
                                                    v421 = v246 - 4;
                                                    if ( v246 - 4 <= 0 )
                                                    {
                                                      v247 = 0;
                                                      v899 = 0;
                                                      if ( v421 < 0 )
                                                      {
                                                        v248 = v248 >> (-8 * v421) << (-8 * v421);
                                                        v763 = v248;
                                                      }
LABEL_287:
                                                      v249 = v240 >> 3;
                                                      if ( v240 >> 3 )
                                                      {
                                                        LODWORD(v242) = v767;
                                                        v250 = v245 + 7;
                                                        v251 = v244 + 2;
                                                        do
                                                        {
                                                          v252 = *(v251 - 1) | (*(v251 - 2) << 8);
                                                          v253 = v251[2] << 8;
                                                          v254 = *v251;
                                                          v251 += 8;
                                                          v255 = *(v251 - 7) | ((v254 | (v252 << 8)) << 8);
                                                          v256 = v255 ^ v248;
                                                          v257 = *(v251 - 3) | ((*(v251 - 4) | ((*(v251 - 5) | v253) << 8)) << 8);
                                                          v258 = v256 ^ v257 ^ v247 ^ 0xA1FA10AF;
                                                          v259 = (__ROL4__(v258, 10)
                                                                + 3869 * __ROL4__(v258 + 1510006862, 5)) ^ v256;
                                                          v260 = (42495 * __ROR4__(v259 + 67440413, 9)
                                                                - __ROL4__(v259, 2)) ^ v258;
                                                          v261 = (8114 * (v260 - 3869) - (v260 >> 13)) ^ v259;
                                                          v262 = (1029 * __ROL4__(v261 ^ 0xA5FF, 6) - __ROL4__(v261, 2)) ^ v260;
                                                          v263 = (67440413 - (v262 ^ 0xA5FF1FB2)) ^ v261;
                                                          v264 = (42495 * (v263 ^ 0xF1D)) ^ __ROR4__(v263, 6) ^ v262;
                                                          v265 = (__ROL4__(v264, 2)
                                                                + 8114 * __ROR4__(v264 + 67440413, 15)) ^ v263;
                                                          v266 = (1029 * __ROR4__(v265 + 1510006862, 14)
                                                                - __ROL4__(v265, 8)) ^ v264;
                                                          v267 = __ROR4__(v266, 10) ^ (3869
                                                                                     * __ROR4__(v266 ^ 0xA5FF1FB2, 12)) ^ v265;
                                                          v268 = (v267 >> 10) ^ (42495 * (v267 ^ 0x405)) ^ v266;
                                                          v269 = (1029 * (__ROR4__(~v268, 5) + 8114)) ^ v267;
                                                          v270 = v269 ^ v268 ^ 0xA1FA10AF;
                                                          v271 = (__ROR4__(v270, 16)
                                                                + 3869 * __ROL4__(v270 - 1510006862, 13)) ^ v269;
                                                          v272 = (42495 * __ROR4__(v271 - 67440413, 6)
                                                                - __ROR4__(v271, 4)) ^ v270;
                                                          v273 = (8114 * __ROR4__(67440413 - v272, 8)
                                                                - __ROR4__(v272, 10)) ^ v271;
                                                          v274 = (1029 * (v273 ^ 0x1FB2) + __ROR4__(v273, 11)) ^ v272;
                                                          v275 = v273 ^ (v274 - 3869) ^ 0xA5FF1FB2;
                                                          v276 = (42495 * (v273 ^ (v274 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v275, 7) ^ v274;
                                                          v277 = ((v276 >> 5) + 8114 * (v276 ^ 0xA5FF)) ^ v275;
                                                          v278 = (1029 * (v277 ^ 0xF1D) - __ROR4__(v277, 11)) ^ v276;
                                                          v279 = (__ROL4__(v278, 2)
                                                                + 3869 * __ROR4__(v278 + 1510006862, 9)) ^ v277;
                                                          v280 = (v279 >> 14) ^ (42495 * (v279 ^ 0xF1D)) ^ v278;
                                                          v899 = (unsigned int)v195 ^ v280;
                                                          LODWORD(v195) = v257;
                                                          v281 = (unsigned int)v242 ^ (8114
                                                                                     * __ROL4__(v280 ^ 0x4050F1D, 5)
                                                                                     - (v280 >> 2));
                                                          v242 = (void *)v255;
                                                          v763 = v281 ^ v279;
                                                          *(v250 - 4) = v281 ^ v279;
                                                          v763 = __ROR4__(v763, 8);
                                                          *v250 = v899;
                                                          v250 += 8;
                                                          v899 = __ROR4__(v899, 8);
                                                          *(v250 - 13) = v763;
                                                          v763 = __ROR4__(v763, 8);
                                                          *(v250 - 9) = v899;
                                                          v899 = __ROR4__(v899, 8);
                                                          *(v250 - 14) = v763;
                                                          v763 = __ROR4__(v763, 8);
                                                          *(v250 - 10) = v899;
                                                          v899 = __ROR4__(v899, 8);
                                                          *(v250 - 15) = v763;
                                                          *(v250 - 11) = v899;
                                                          v248 = __ROR4__(v763, 8);
                                                          v247 = __ROR4__(v899, 8);
                                                          v763 = v248;
                                                          v899 = v247;
                                                          --v249;
                                                        }
                                                        while ( v249 );
                                                        v240 = v758;
                                                        LOBYTE(v242) = 0;
                                                        v243 = (DirectUI *)v756;
                                                      }
                                                      for ( j = 0LL; j < v240; ++j )
                                                        LOBYTE(v242) = *((_BYTE *)v243 + j) ^ (unsigned __int8)v242;
                                                      if ( (unsigned __int8)v242 == *(_QWORD *)((char *)v770 + v240) )
                                                      {
                                                        v283 = v243;
                                                        v851 = v240;
                                                        v802 = v243;
                                                        v243 = 0LL;
                                                        v284 = 0;
                                                      }
                                                      else
                                                      {
                                                        v283 = v802;
                                                        v284 = -1073425151;
                                                      }
                                                      if ( v243 )
                                                      {
                                                        DirectUI::HFree(v243, v242);
                                                        v283 = v802;
                                                      }
                                                      if ( v284 >= 0 )
                                                      {
                                                        v768 = v283;
                                                        v283 = 0LL;
                                                        v802 = 0LL;
                                                        v781 = v851;
                                                        goto LABEL_299;
                                                      }
LABEL_601:
                                                      v238 = -1073741823;
LABEL_299:
                                                      if ( v283 )
                                                      {
                                                        v422 = GetProcessHeap();
                                                        HeapFree(v422, 0, v283);
                                                        v802 = 0LL;
                                                      }
LABEL_301:
                                                      v8 = v238 | 0x10000000;
                                                      if ( v8 >= 0 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v758 = (size_t)v768;
                                                        if ( v781 >= 4 )
                                                        {
                                                          v285 = *(_DWORD *)v768;
                                                          v287 = RtlULongLongAdd((unsigned __int64)v768, 4LL, &v758);
                                                          if ( v287 < 0 )
                                                            goto LABEL_332;
                                                          v287 = RtlUIntAdd(0, v286, &dwBytes);
                                                          if ( v287 < 0 )
                                                            goto LABEL_332;
                                                          if ( v781 - (unsigned int)dwBytes >= v289 )
                                                          {
                                                            v290 = *(unsigned int *)v758;
                                                            v287 = RtlULongLongAdd(v758, v288, &v758);
                                                            if ( v287 < 0 )
                                                              goto LABEL_332;
                                                            v287 = RtlUIntAdd(dwBytes, v291, &dwBytes);
                                                            if ( v287 < 0 )
                                                              goto LABEL_332;
                                                            if ( v781 - (unsigned int)dwBytes >= (unsigned int)v290 )
                                                            {
                                                              v287 = RtlUIntAdd(dwBytes, v290, &dwBytes);
                                                              if ( v287 < 0 )
                                                                goto LABEL_332;
                                                              v294 = (const void *)v758;
                                                              if ( v292 + (unsigned __int64)v781 >= v290 + v758
                                                                && v781 + v292 - v290 - v758 < 8 )
                                                              {
                                                                v295 = v293;
                                                                v287 = v293;
                                                                v296 = v293;
                                                                if ( !v758 )
                                                                  goto LABEL_324;
                                                                v287 = RtlULongLongAdd(v758, (unsigned int)v290, &v758);
                                                                if ( v287 < 0 )
                                                                  goto LABEL_330;
                                                                v298 = v758;
                                                                if ( (unsigned __int64)v294 < v758 )
                                                                {
                                                                  do
                                                                  {
                                                                    v287 = RtlULongLongAdd(
                                                                             (unsigned __int64)v297,
                                                                             4LL,
                                                                             &v758);
                                                                    if ( v287 < 0 )
                                                                      goto LABEL_332;
                                                                    if ( v758 > v300 )
                                                                      goto LABEL_602;
                                                                    v301 = RtlUIntAdd(4u, *v299, &dwBytes);
                                                                    v287 = v301;
                                                                    if ( v301 >= 0 )
                                                                      v303 = dwBytes;
                                                                    v832[1] = v303;
                                                                    if ( v301 < 0 )
                                                                      goto LABEL_332;
                                                                    v287 = RtlULongLongAdd(v302, v303, &v756);
                                                                    if ( v287 < 0 )
                                                                      goto LABEL_332;
                                                                    v297 = v756;
                                                                    if ( (unsigned __int64)v756 > v298 )
                                                                      goto LABEL_602;
                                                                    ++v296;
                                                                  }
                                                                  while ( (unsigned __int64)v756 < v298 );
                                                                }
                                                                if ( v297 == (void *)v298 )
                                                                {
LABEL_324:
                                                                  if ( (_DWORD)v290 )
                                                                  {
                                                                    v304 = GetProcessHeap();
                                                                    v295 = (unsigned __int64)HeapAlloc(v304, 8u, v290);
                                                                    if ( !v295 )
                                                                    {
                                                                      v287 = -1073741801;
                                                                      goto LABEL_330;
                                                                    }
                                                                    v287 = 0;
                                                                  }
                                                                  if ( v294 )
                                                                    memcpy_0((void *)v295, v294, v290);
                                                                  *((_QWORD *)&v779 + 1) = v295;
                                                                  *(_QWORD *)&v779 = __PAIR64__(v290, v296);
LABEL_330:
                                                                  if ( v287 < 0 || v285 == (_DWORD)v779 )
                                                                    goto LABEL_332;
                                                                  goto LABEL_604;
                                                                }
LABEL_602:
                                                                v287 = -1073741811;
LABEL_332:
                                                                v8 = v287 | 0x10000000;
                                                                goto LABEL_333;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_604:
                                                        v287 = -1073741762;
                                                        goto LABEL_332;
                                                      }
LABEL_333:
                                                      v305 = (void *)pcchLength;
                                                      if ( pcchLength )
                                                      {
                                                        v306 = GetProcessHeap();
                                                        HeapFree(v306, 0, v305);
                                                      }
                                                      v307 = v818;
                                                      if ( v818 )
                                                      {
                                                        v308 = (void *)*((_QWORD *)v818 + 1);
                                                        if ( v308 )
                                                        {
                                                          v309 = GetProcessHeap();
                                                          HeapFree(v309, 0, v308);
                                                          v307[1] = 0LL;
                                                        }
                                                        v310 = (void *)v307[3];
                                                        if ( v310 )
                                                        {
                                                          v311 = GetProcessHeap();
                                                          HeapFree(v311, 0, v310);
                                                          v307[3] = 0LL;
                                                        }
                                                        v312 = (void *)v307[5];
                                                        if ( v312 )
                                                        {
                                                          v313 = GetProcessHeap();
                                                          HeapFree(v313, 0, v312);
                                                          v307[5] = 0LL;
                                                        }
                                                        v314 = GetProcessHeap();
                                                        HeapFree(v314, 0, v307);
                                                        v818 = 0LL;
                                                      }
                                                      v315 = v794;
                                                      if ( v794 )
                                                      {
                                                        v316 = GetProcessHeap();
                                                        HeapFree(v316, 0, v315);
                                                      }
                                                      v317 = v780;
                                                      if ( v780 )
                                                      {
                                                        v318 = GetProcessHeap();
                                                        HeapFree(v318, 0, v317);
                                                      }
                                                      v319 = v796;
                                                      if ( v796 )
                                                      {
                                                        v320 = (void *)*((_QWORD *)v796 + 1);
                                                        if ( v320 )
                                                        {
                                                          v321 = GetProcessHeap();
                                                          HeapFree(v321, 0, v320);
                                                          v319[1] = 0LL;
                                                        }
                                                        v322 = (void *)v319[3];
                                                        if ( v322 )
                                                        {
                                                          v323 = GetProcessHeap();
                                                          HeapFree(v323, 0, v322);
                                                          v319[3] = 0LL;
                                                        }
                                                        v324 = (void *)v319[5];
                                                        if ( v324 )
                                                        {
                                                          v325 = GetProcessHeap();
                                                          HeapFree(v325, 0, v324);
                                                          v319[5] = 0LL;
                                                        }
                                                        v326 = GetProcessHeap();
                                                        HeapFree(v326, 0, v319);
                                                      }
                                                      v327 = v768;
                                                      if ( v768 )
                                                      {
                                                        v328 = GetProcessHeap();
                                                        HeapFree(v328, 0, v327);
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      if ( !(_DWORD)v779 )
                                                        goto LABEL_605;
                                                      if ( *((_QWORD *)&v779 + 1) )
                                                      {
                                                        pcchLength = *((_QWORD *)&v779 + 1);
                                                        v8 = RtlULongLongAdd(
                                                               *((unsigned __int64 *)&v779 + 1),
                                                               4LL,
                                                               &pcchLength);
                                                        if ( v8 < 0 )
                                                        {
                                                          v329 = v819;
                                                          v330 = v882;
                                                        }
                                                        else
                                                        {
                                                          v330 = (int *)pcchLength;
                                                          v819 = v329;
                                                          if ( !v329 )
                                                            v330 = 0LL;
                                                          v882 = v330;
                                                        }
                                                        if ( v8 < 0 )
                                                          goto LABEL_438;
                                                        if ( v329 != 4 )
                                                          goto LABEL_608;
                                                        v784 = *v330;
                                                      }
                                                      else
                                                      {
                                                        v8 = -1073741811;
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      v8 = v784;
                                                      if ( v784 == -805306333 )
                                                        v8 = -2147024774;
                                                      v784 = v8;
                                                      if ( v8 != -2147024774 && v8 < 0 )
                                                        goto LABEL_438;
                                                      if ( (_DWORD)v779 != 6 )
                                                      {
LABEL_605:
                                                        v8 = -1073425151;
                                                        goto LABEL_438;
                                                      }
                                                      if ( *((_QWORD *)&v779 + 1) )
                                                      {
                                                        v331 = (void *)*((_QWORD *)&v779 + 1);
                                                        v756 = (void *)*((_QWORD *)&v779 + 1);
                                                        do
                                                        {
                                                          v8 = RtlULongLongAdd((unsigned __int64)v331, 4LL, &v756);
                                                          if ( v8 < 0 )
                                                            goto LABEL_610;
                                                          v8 = RtlULongLongAdd((unsigned __int64)v756, v332, &v756);
                                                          if ( v8 < 0 )
                                                            goto LABEL_610;
                                                          v331 = v756;
                                                        }
                                                        while ( v333 == -1 );
                                                        v8 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v756);
                                                        if ( v8 < 0 )
                                                        {
LABEL_610:
                                                          v334 = v840;
                                                          v335 = v865;
                                                          goto LABEL_382;
                                                        }
                                                        v335 = v756;
                                                        v840 = v334;
                                                        if ( !v334 )
                                                          v335 = 0LL;
                                                        v865 = v335;
LABEL_382:
                                                        if ( v8 < 0 )
                                                          goto LABEL_438;
                                                        if ( v334 != 8 )
                                                          goto LABEL_608;
                                                        v880 = *v335;
                                                      }
                                                      else
                                                      {
                                                        v8 = -1073741811;
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      if ( *((_QWORD *)&v779 + 1) )
                                                      {
                                                        v336 = (void *)*((_QWORD *)&v779 + 1);
                                                        v756 = (void *)*((_QWORD *)&v779 + 1);
                                                        do
                                                        {
                                                          v8 = RtlULongLongAdd((unsigned __int64)v336, 4LL, &v756);
                                                          if ( v8 < 0 )
                                                            goto LABEL_612;
                                                          v8 = RtlULongLongAdd((unsigned __int64)v756, v337, &v756);
                                                          if ( v8 < 0 )
                                                            goto LABEL_612;
                                                          v336 = v756;
                                                        }
                                                        while ( (unsigned int)(v338 + 1) < 2 );
                                                        v8 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v756);
                                                        if ( v8 < 0 )
                                                        {
LABEL_612:
                                                          v339 = v827;
                                                          v340 = v878;
                                                          goto LABEL_395;
                                                        }
                                                        v340 = v756;
                                                        v827 = v339;
                                                        if ( !v339 )
                                                          v340 = 0LL;
                                                        v878 = v340;
LABEL_395:
                                                        if ( v8 < 0 )
                                                          goto LABEL_438;
                                                        if ( v339 != 4 )
                                                          goto LABEL_608;
                                                        v836 = *v340;
                                                      }
                                                      else
                                                      {
                                                        v8 = -1073741811;
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      if ( !*((_QWORD *)&v779 + 1) )
                                                      {
                                                        v8 = -1073741811;
                                                        goto LABEL_438;
                                                      }
                                                      v341 = (void *)*((_QWORD *)&v779 + 1);
                                                      v756 = (void *)*((_QWORD *)&v779 + 1);
                                                      while ( 1 )
                                                      {
                                                        v8 = RtlULongLongAdd((unsigned __int64)v341, 4LL, &v756);
                                                        if ( v8 < 0 )
                                                          break;
                                                        v8 = RtlULongLongAdd((unsigned __int64)v756, v342, &v756);
                                                        if ( v8 < 0 )
                                                          break;
                                                        v341 = v756;
                                                        if ( (unsigned int)(v343 + 1) >= 3 )
                                                        {
                                                          v8 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v756);
                                                          if ( v8 >= 0 )
                                                          {
                                                            v345 = v756;
                                                            v834 = v344;
                                                            if ( !v344 )
                                                              v345 = 0LL;
                                                            v867 = v345;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      v346 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                                      v756 = (void *)*((_QWORD *)&v779 + 1);
                                                      do
                                                      {
                                                        v347 = *v346;
                                                        v8 = RtlULongLongAdd((unsigned __int64)v346, 4LL, &v756);
                                                        if ( v8 < 0 )
                                                          goto LABEL_615;
                                                        v8 = RtlULongLongAdd((unsigned __int64)v756, v347, &v756);
                                                        if ( v8 < 0 )
                                                          goto LABEL_615;
                                                        v346 = (unsigned int *)v756;
                                                      }
                                                      while ( (unsigned int)(v348 + 1) < 4 );
                                                      v8 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v756);
                                                      if ( v8 < 0 )
                                                      {
LABEL_615:
                                                        v349 = v829;
                                                        v350 = v885;
                                                        goto LABEL_417;
                                                      }
                                                      v350 = (unsigned int *)v756;
                                                      v829 = v349;
                                                      if ( !v349 )
                                                        v350 = 0LL;
                                                      v885 = v350;
LABEL_417:
                                                      if ( v8 < 0 )
                                                      {
                                                        v351 = v838;
                                                      }
                                                      else
                                                      {
                                                        if ( v349 != 4 )
                                                          goto LABEL_608;
                                                        v351 = *v350;
                                                        v838 = *v350;
                                                      }
                                                      if ( v8 < 0 )
                                                        goto LABEL_438;
                                                      v352 = (unsigned int *)*((_QWORD *)&v779 + 1);
                                                      v756 = (void *)*((_QWORD *)&v779 + 1);
                                                      do
                                                      {
                                                        v353 = *v352;
                                                        v8 = RtlULongLongAdd((unsigned __int64)v352, 4LL, &v756);
                                                        if ( v8 < 0 )
                                                          goto LABEL_617;
                                                        v8 = RtlULongLongAdd((unsigned __int64)v756, v353, &v756);
                                                        if ( v8 < 0 )
                                                          goto LABEL_617;
                                                        v352 = (unsigned int *)v756;
                                                      }
                                                      while ( (unsigned int)(v356 + 1) < 5 );
                                                      v8 = RtlULongLongAdd((unsigned __int64)v756, 4LL, &v756);
                                                      if ( v8 < 0 )
                                                      {
LABEL_617:
                                                        v357 = v831;
                                                        v358 = v869;
                                                        goto LABEL_429;
                                                      }
                                                      v358 = v756;
                                                      v831 = v357;
                                                      if ( !v357 )
                                                        v358 = 0LL;
                                                      v869 = v358;
LABEL_429:
                                                      if ( v8 < 0 )
                                                      {
                                                        v359 = v815;
LABEL_432:
                                                        if ( v8 >= 0 )
                                                        {
                                                          if ( v844 == v880 )
                                                          {
                                                            v810 = v836;
                                                            v808 = v351;
                                                            v797 = v359;
                                                            if ( v351 > 4 || v354 > 4 )
                                                            {
                                                              v8 = -2147024774;
                                                            }
                                                            else
                                                            {
                                                              memcpy_0(v845, v355, v354);
                                                              if ( v784 )
                                                                v8 = v784;
                                                            }
                                                            goto LABEL_438;
                                                          }
                                                          goto LABEL_605;
                                                        }
LABEL_438:
                                                        v4 = v757;
                                                        goto LABEL_439;
                                                      }
                                                      if ( v357 == 4 )
                                                      {
                                                        v359 = *v358;
                                                        v815 = *v358;
                                                        goto LABEL_432;
                                                      }
LABEL_608:
                                                      v8 = -1073741789;
                                                      goto LABEL_438;
                                                    }
                                                    v247 = v419 >> (8 * (4 - v421)) << (8 * (4 - v421));
                                                  }
                                                  else
                                                  {
                                                    v767 = 0;
                                                    LODWORD(v195) = -1;
                                                    v247 = 0;
                                                    v763 = 0;
                                                    v248 = 0;
                                                  }
                                                  v899 = v247;
                                                  goto LABEL_287;
                                                }
                                                v229 = 0;
                                                if ( v195 )
                                                {
                                                  *(_DWORD *)v228 = v218;
                                                  v230 = GetProcessHeap();
                                                  v231 = HeapAlloc(v230, 8u, (unsigned int)v218);
                                                  if ( !v231 )
                                                  {
                                                    v229 = -1073741801;
                                                    LODWORD(v195) = 0;
                                                    goto LABEL_275;
                                                  }
                                                  v228[1] = v231;
                                                  memcpy_0(v231, v195, (unsigned int)v218);
                                                  LODWORD(v195) = 0;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v228 = 0;
                                                  v228[1] = 0LL;
                                                }
                                                v232 = v756;
                                                if ( v756 )
                                                {
                                                  *((_DWORD *)v228 + 4) = v220;
                                                  v233 = GetProcessHeap();
                                                  v234 = HeapAlloc(v233, 8u, v220);
                                                  if ( !v234 )
                                                  {
LABEL_564:
                                                    v229 = -1073741801;
LABEL_275:
                                                    if ( v228 )
                                                    {
                                                      v401 = (void *)v228[1];
                                                      if ( v401 )
                                                      {
                                                        v402 = GetProcessHeap();
                                                        HeapFree(v402, 0, v401);
                                                        v228[1] = 0LL;
                                                      }
                                                      v403 = (void *)v228[3];
                                                      if ( v403 )
                                                      {
                                                        v404 = GetProcessHeap();
                                                        HeapFree(v404, 0, v403);
                                                        v228[3] = 0LL;
                                                      }
                                                      v405 = (void *)v228[5];
                                                      if ( v405 )
                                                      {
                                                        v406 = GetProcessHeap();
                                                        HeapFree(v406, 0, v405);
                                                        v228[5] = 0LL;
                                                      }
                                                      v407 = GetProcessHeap();
                                                      HeapFree(v407, 0, v228);
                                                    }
                                                    goto LABEL_276;
                                                  }
                                                  v228[3] = v234;
                                                  v229 = 0;
                                                  memcpy_0(v234, v232, v220);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v228 + 4) = 0;
                                                  v228[3] = 0LL;
                                                }
                                                v235 = v770;
                                                if ( !v770 )
                                                {
                                                  *((_DWORD *)v228 + 8) = 0;
                                                  v228[5] = 0LL;
                                                  goto LABEL_274;
                                                }
                                                *((_DWORD *)v228 + 8) = v225;
                                                v236 = GetProcessHeap();
                                                v237 = HeapAlloc(v236, 8u, v225);
                                                if ( v237 )
                                                {
                                                  v228[5] = v237;
                                                  v229 = 0;
                                                  memcpy_0(v237, v235, v225);
LABEL_274:
                                                  v217 = v228;
                                                  v228 = 0LL;
                                                  goto LABEL_275;
                                                }
                                                goto LABEL_564;
                                              }
                                              goto LABEL_560;
                                            }
LABEL_581:
                                            v229 = -1073741675;
                                            goto LABEL_582;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_560:
                                  v229 = -1073741762;
LABEL_582:
                                  LODWORD(v195) = 0;
                                  goto LABEL_279;
                                }
LABEL_439:
                                v3 = v755;
                                goto LABEL_440;
                              }
LABEL_113:
                              v8 = RtlULongLongAdd((unsigned __int64)v92, v69, &v775);
                              if ( v8 < 0 )
                                goto LABEL_116;
                              if ( (unsigned __int64)(v97 + 2) <= *((_QWORD *)&v759 + 1)
                                                                + (unsigned __int64)DWORD1(v759) )
                              {
                                v98 = v775;
                                *v97 = v69;
                                *v98 = v813;
                                LODWORD(v759) = v759 + 1;
                                goto LABEL_116;
                              }
LABEL_500:
                              v8 = -1073741789;
                              goto LABEL_439;
                            }
                          }
                        }
                      }
                      else
                      {
                        v8 = -1073741811;
                      }
                      if ( v8 < 0 )
                        goto LABEL_439;
                      goto LABEL_105;
                    }
                    v77 = 2 * v758;
                    if ( L"shell-homegroup-Enabled" )
                    {
                      if ( v77 )
                        goto LABEL_82;
                    }
                    else if ( !v77 )
                    {
LABEL_82:
                      if ( *((_QWORD *)&v759 + 1) )
                      {
                        v78 = (int *)*((_QWORD *)&v759 + 1);
                        v758 = *((_QWORD *)&v759 + 1);
                        if ( (_DWORD)v759 )
                        {
                          while ( 1 )
                          {
                            v79 = RtlUIntAdd(v69, *v78, &dwBytes);
                            v8 = v79;
                            if ( v79 >= 0 )
                              v81 = dwBytes;
                            v790 = v81;
                            if ( v79 < 0 )
                              break;
                            v8 = RtlULongLongAdd(v80, v81, &v758);
                            if ( v8 < 0 )
                              break;
                            v78 = (int *)v758;
                            LODWORD(v51) = (_DWORD)v51 + 1;
                            if ( (unsigned int)v51 >= (unsigned int)v759 )
                              goto LABEL_89;
                          }
                          v51 = 0LL;
                        }
                        else
                        {
LABEL_89:
                          v51 = 0LL;
                          v8 = RtlULongLongAdd((unsigned __int64)v78, v69, &v775);
                          if ( v8 >= 0 )
                          {
                            if ( (unsigned __int64)v82 + v83 + 4 > *((_QWORD *)&v759 + 1)
                                                                 + (unsigned __int64)DWORD1(v759) )
                            {
                              v8 = -1073741789;
                            }
                            else
                            {
                              v84 = v775;
                              *v82 = v83;
                              memcpy_0(v84, L"shell-homegroup-Enabled", (unsigned int)v83);
                              LODWORD(v759) = v759 + 1;
                            }
                          }
                        }
                      }
                      else
                      {
                        v372 = RtlUIntAdd(v69, v77, &dwBytes);
                        v373 = v790;
                        v8 = v372;
                        if ( v372 >= 0 )
                          v373 = dwBytes;
                        v790 = v373;
                        if ( v372 >= 0 )
                        {
                          v8 = RtlUIntAdd(DWORD1(v759), v373, (_DWORD *)&v759 + 1);
                          if ( v8 >= 0 )
                          {
                            LODWORD(v759) = v759 + 1;
                            v8 = 0;
                          }
                        }
                      }
                      goto LABEL_92;
                    }
                    v8 = -1073741811;
                    goto LABEL_92;
                  }
                }
                goto LABEL_77;
              }
              v70 = (int *)*((_QWORD *)&v759 + 1);
              v758 = *((_QWORD *)&v759 + 1);
              if ( (_DWORD)v759 )
              {
                while ( 1 )
                {
                  v71 = RtlUIntAdd(v69, *v70, &dwBytes);
                  v8 = v71;
                  if ( v71 >= 0 )
                    v73 = dwBytes;
                  v795 = v73;
                  if ( v71 < 0 )
                    break;
                  v8 = RtlULongLongAdd(v72, v73, &v758);
                  if ( v8 < 0 )
                    break;
                  v70 = (int *)v758;
                  if ( v74 + 1 >= (unsigned int)v759 )
                    goto LABEL_74;
                }
LABEL_77:
                if ( v8 >= 0 )
                  goto LABEL_78;
LABEL_462:
                v3 = v7;
                goto LABEL_440;
              }
LABEL_74:
              v8 = RtlULongLongAdd((unsigned __int64)v70, v69, &v775);
              if ( v8 < 0 )
                goto LABEL_77;
              if ( (unsigned __int64)(v75 + 3) <= *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
              {
                v76 = v775;
                *v75 = 8;
                *v76 = v847;
                LODWORD(v759) = v759 + 1;
                goto LABEL_77;
              }
LABEL_461:
              v8 = -1073741789;
              goto LABEL_462;
            }
          }
LABEL_65:
          if ( v8 < 0 )
            goto LABEL_462;
          goto LABEL_66;
        }
        v61 = (int *)*((_QWORD *)&v759 + 1);
        v758 = *((_QWORD *)&v759 + 1);
        if ( (_DWORD)v759 )
        {
          while ( 1 )
          {
            v62 = RtlUIntAdd(4u, *v61, &dwBytes);
            v8 = v62;
            if ( v62 >= 0 )
              v65 = dwBytes;
            v788 = v65;
            if ( v62 < 0 )
              break;
            v8 = RtlULongLongAdd(v64, v65, &v758);
            if ( v8 < 0 )
              goto LABEL_64;
            v61 = (int *)v758;
            if ( v66 + 1 >= (unsigned int)v759 )
              goto LABEL_61;
          }
          v69 = v63;
          goto LABEL_65;
        }
LABEL_61:
        v8 = RtlULongLongAdd((unsigned __int64)v61, 4LL, &v775);
        if ( v8 < 0 )
        {
          v69 = v50;
          goto LABEL_65;
        }
        if ( (unsigned __int64)v67 + v13 + 4 > *((_QWORD *)&v759 + 1) + (unsigned __int64)DWORD1(v759) )
          goto LABEL_461;
        v68 = v775;
        *v67 = v13;
        memcpy_0(v68, v12, v13);
        LODWORD(v759) = v759 + 1;
      }
      else
      {
        v8 = -1073741811;
      }
LABEL_64:
      v69 = 4LL;
      goto LABEL_65;
    }
  }
LABEL_440:
  v360 = (void *)*((_QWORD *)&v759 + 1);
  v361 = 0LL;
  *(_QWORD *)&v759 = 0LL;
  if ( *((_QWORD *)&v759 + 1) )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v360);
    v361 = 0LL;
    *((_QWORD *)&v759 + 1) = 0LL;
  }
  v363 = (void *)*((_QWORD *)&v779 + 1);
  *(_QWORD *)&v779 = 0LL;
  if ( *((_QWORD *)&v779 + 1) )
  {
    v364 = GetProcessHeap();
    HeapFree(v364, 0, v363);
    v361 = 0LL;
    *((_QWORD *)&v779 + 1) = 0LL;
  }
  if ( v3 )
  {
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v3);
    v361 = 0LL;
  }
  if ( v4 )
  {
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v4);
    v361 = 0LL;
  }
  if ( v8 >= 0 )
  {
    if ( !v797 )
    {
LABEL_450:
      v367 = v810;
      v1 = v898;
      v879 = v808;
      v820 = (int *)v845;
      v783 = v361;
      goto LABEL_451;
    }
    v766 = 0uLL;
    v423 = 0LL;
    v424 = 0LL;
    v803 = 0uLL;
    v823 = 0;
    v871 = &unk_180713620;
    v852 = 160LL;
    v425 = GetProcessHeap();
    v426 = HeapAlloc(v425, 8u, 0xA0uLL);
    v361 = 0LL;
    v427 = v426;
    if ( !v426 )
      goto LABEL_1013;
    memcpy_0(v426, v871, v852);
    v428 = (unsigned int)v852;
    v423 = v427;
    v757 = v427;
    v874 = &unk_1807136C0;
    v846 = 8LL;
    v429 = GetProcessHeap();
    v430 = HeapAlloc(v429, 8u, 8uLL);
    v361 = 0LL;
    v431 = v430;
    if ( !v430 )
    {
LABEL_1013:
      v748 = (void *)*((_QWORD *)&v766 + 1);
      *(_QWORD *)&v766 = 0LL;
      if ( *((_QWORD *)&v766 + 1) )
      {
        v749 = GetProcessHeap();
        HeapFree(v749, 0, v748);
        v361 = 0LL;
        *((_QWORD *)&v766 + 1) = 0LL;
      }
      v750 = (void *)*((_QWORD *)&v803 + 1);
      *(_QWORD *)&v803 = 0LL;
      if ( *((_QWORD *)&v803 + 1) )
      {
        v751 = GetProcessHeap();
        HeapFree(v751, 0, v750);
        v361 = 0LL;
        *((_QWORD *)&v803 + 1) = 0LL;
      }
      if ( v423 )
      {
        v752 = GetProcessHeap();
        HeapFree(v752, 0, v423);
        v361 = 0LL;
      }
      if ( v424 )
      {
        v753 = GetProcessHeap();
        HeapFree(v753, 0, v424);
        v361 = 0LL;
      }
      goto LABEL_450;
    }
    memcpy_0(v430, v874, v846);
    v432 = v846;
    v424 = v431;
    v756 = v431;
    v855 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, SecuritySet) < 0 )
      goto LABEL_1012;
    v791 = SecuritySet[0];
    if ( (int)RtlUIntAdd(0, SecuritySet[0], &dwBytes) < 0 )
      goto LABEL_1012;
    if ( (int)RtlUIntAdd(v433, v428, SecuritySet) < 0 )
      goto LABEL_1012;
    v791 = SecuritySet[0];
    v434 = RtlUIntAdd(dwBytes, SecuritySet[0], &dwBytes);
    if ( (v436 | v434) < 0 )
      goto LABEL_1012;
    if ( (int)RtlUIntAdd(v435, v432, SecuritySet) < 0 )
      goto LABEL_1012;
    v791 = SecuritySet[0];
    v437 = RtlUIntAdd(dwBytes, SecuritySet[0], &dwBytes);
    if ( (v439 | v437) < 0 )
      goto LABEL_1012;
    if ( (int)RtlUIntAdd(v438, (int)v361 + 8, SecuritySet) < 0 )
      goto LABEL_1012;
    v791 = SecuritySet[0];
    v440 = RtlUIntAdd(dwBytes, SecuritySet[0], &dwBytes);
    if ( (v441 | v440) < 0 )
      goto LABEL_1012;
    DWORD1(v766) = dwBytes;
    v442 = dwBytes;
    v443 = GetProcessHeap();
    v444 = HeapAlloc(v443, 8u, v442);
    v361 = 0LL;
    if ( !v444 )
      goto LABEL_1012;
    *((_QWORD *)&v766 + 1) = v444;
    LODWORD(v766) = 0;
    v811 = 4;
    if ( &v811 )
    {
      v445 = RtlULongLongAdd((unsigned __int64)v444, 4LL, &v775);
      if ( v445 < 0 || v446 + 2 > (_DWORD *)((char *)v446 + DWORD1(v766)) )
        goto LABEL_1012;
      v447 = v775;
      *v446 = 4;
      *v447 = v811;
      LODWORD(v766) = v766 + 1;
    }
    else
    {
      v445 = -1073741811;
    }
    if ( v445 < 0 )
      goto LABEL_1012;
    if ( (_DWORD)v428 )
    {
      if ( *((unsigned int **)&v766 + 1) == v361 )
      {
        if ( (int)RtlUIntAdd(4u, v428, &dwBytes) < 0 )
          goto LABEL_1012;
        v824 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v766), dwBytes, (_DWORD *)&v766 + 1) < 0 )
          goto LABEL_1012;
        LODWORD(v766) = v766 + 1;
        goto LABEL_651;
      }
      v448 = (int *)*((_QWORD *)&v766 + 1);
      v768 = (LPVOID)*((_QWORD *)&v766 + 1);
      if ( (unsigned int)v766 > (unsigned int)v361 )
      {
        while ( (int)RtlUIntAdd(4u, *v448, &dwBytes) >= 0 )
        {
          v824 = dwBytes;
          if ( (int)RtlULongLongAdd(v449, (unsigned int)dwBytes, &v768) < 0 )
            break;
          v448 = (int *)v768;
          if ( v450 + 1 >= (unsigned int)v766 )
            goto LABEL_646;
        }
        goto LABEL_1012;
      }
LABEL_646:
      v451 = RtlULongLongAdd((unsigned __int64)v448, 4LL, &v775);
      if ( v451 < 0 || (unsigned __int64)v452 + v428 + 4 > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
        goto LABEL_1012;
      v453 = v775;
      *v452 = v428;
      memcpy_0(v453, v427, v428);
      LODWORD(v766) = v766 + 1;
      v361 = 0LL;
    }
    else
    {
      v451 = -1073741811;
    }
    if ( v451 < 0 )
      goto LABEL_1012;
LABEL_651:
    if ( v432 )
    {
      if ( *((unsigned int **)&v766 + 1) == v361 )
      {
        if ( (int)RtlUIntAdd(4u, v432, &dwBytes) < 0 )
          goto LABEL_1012;
        v826 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v766), dwBytes, (_DWORD *)&v766 + 1) < 0 )
          goto LABEL_1012;
        LODWORD(v766) = v766 + 1;
LABEL_665:
        v850 = v855;
        if ( !&v850 )
        {
          v463 = -1073741811;
LABEL_678:
          if ( v463 >= 0 )
            goto LABEL_679;
          goto LABEL_1012;
        }
        if ( *((unsigned int **)&v766 + 1) == v361 )
        {
          if ( (int)RtlUIntAdd(4u, 8, &dwBytes) >= 0 )
          {
            v828 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v766), dwBytes, (_DWORD *)&v766 + 1) >= 0 )
            {
              LODWORD(v766) = v766 + 1;
LABEL_679:
              if ( (int)RtlUIntAdd(4u, 4, &dwBytes) >= 0 )
              {
                v835 = dwBytes;
                SecuritySet[0] = dwBytes;
                if ( (int)RtlUIntAdd(v466, 8, &dwBytes) >= 0 )
                {
                  v835 = dwBytes;
                  if ( (int)RtlUIntAdd(v467, dwBytes, SecuritySet) >= 0 )
                  {
                    v468 = (size_t)v361;
                    v469 = (unsigned int)v361;
                    v758 = (size_t)v361;
                    v470 = (int)v361;
                    v817 = v361;
                    v471 = v361;
                    v768 = v361;
                    LODWORD(v755) = (_DWORD)v361;
                    v780 = v361;
                    v771 = (unsigned int)v361;
                    v796 = v361;
                    v794 = v361;
                    v782 = (unsigned int)v361;
                    v848 = __rdtsc();
                    v776 = 8;
                    v473 = RtlUIntAdd(8u, SDWORD1(v766), &v776);
                    if ( v473 >= 0 )
                    {
                      v474 = (v776 + 7) & 0xFFFFFFF8;
                      if ( v474 >= v776 )
                      {
                        v776 = (v776 + 7) & 0xFFFFFFF8;
                        v475 = v474;
                        v476 = GetProcessHeap();
                        v477 = (char *)HeapAlloc(v476, 8u, v475);
                        v361 = 0LL;
                        v478 = v477;
                        if ( v477 )
                        {
                          v770 = v477;
                          *(_DWORD *)v477 = v766;
                          v473 = RtlULongLongAdd((unsigned __int64)v477, 4LL, &v770);
                          if ( v473 >= 0 )
                          {
                            v479 = v770;
                            *(_DWORD *)v770 = DWORD1(v766);
                            v473 = RtlULongLongAdd((unsigned __int64)v479, v472, &v770);
                            if ( v473 >= 0 )
                            {
                              *(_QWORD *)&v478[v776 - 8] = v848;
                              memcpy_0(v770, *((const void **)&v766 + 1), DWORD1(v766));
                              v469 = v776;
                              v361 = 0LL;
                              v758 = (size_t)v478;
                              v478 = 0LL;
                            }
                          }
                          if ( v478 )
                          {
                            v480 = GetProcessHeap();
                            HeapFree(v480, 0, v478);
                            v361 = 0LL;
                          }
                          v468 = v758;
                        }
                        else
                        {
                          v473 = -1073741801;
                          v468 = (size_t)v471;
                        }
                      }
                      else
                      {
                        v473 = -1073741675;
                      }
                    }
                    v481 = v473 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_968;
                    v860 = (__int64 *)v361;
                    v482 = v361;
                    v862 = (__int64)v361;
                    v864 = v361;
                    v866 = (__int64)v361;
                    v830 = v361;
                    v858 = v361;
                    pcchLength = (size_t)v361;
                    if ( v468 )
                    {
                      v783 = (void *)v469;
                      if ( v469
                        && (v484 = DirectUI::HAlloc((DirectUI *)(v469 + 8), v472),
                            v361 = 0LL,
                            v774 = v484,
                            (v485 = v484) != 0LL) )
                      {
                        v486 = 0;
                        v487 = 0LL;
                        LOBYTE(dwBytes) = 0;
                        do
                        {
                          v486 ^= *(_BYTE *)(v487 + v468);
                          ++v487;
                        }
                        while ( v487 < v469 );
                        LOBYTE(dwBytes) = v486;
                        v488 = -1;
                        v767 = 0;
                        v489 = (unsigned __int8 *)v468;
                        v760 = -1;
                        LODWORD(v770) = 0;
                        v490 = 0;
                        v491 = v484;
                        v764 = 0;
                        v492 = v469 & 7;
                        if ( (v469 & 7) != 0 )
                        {
                          v767 = 0;
                          v493 = 0;
                          LODWORD(v770) = 0;
                          v494 = 0;
                          v495 = 56;
                          do
                          {
                            v496 = *v489;
                            if ( v490 >= 4 )
                              v493 |= v496 << v495;
                            else
                              v494 |= v496 << (v495 - 32);
                            ++v489;
                            ++v490;
                            v495 -= 8;
                          }
                          while ( v490 < v492 );
                          LODWORD(v770) = v494;
                          v767 = v493;
                          v497 = v493 ^ 0x90DDC3B0;
                          v490 = v494 ^ 0xE0E72D5C;
                          v760 = v497;
                          v764 = v494 ^ 0xE0E72D5C;
                          v498 = 0;
                          if ( (v469 & 7) != 0 )
                          {
                            do
                            {
                              if ( v498 >= 4 )
                              {
                                v497 = __ROL4__(v497, 8);
                                *v491 = v497;
                              }
                              else
                              {
                                v490 = __ROL4__(v490, 8);
                                *v491 = v490;
                              }
                              ++v491;
                              ++v498;
                            }
                            while ( v498 < v492 );
                            v490 = v764;
                            v497 = v760;
                          }
                          v499 = v492 - 4;
                          if ( v492 - 4 <= 0 )
                          {
                            v760 = 0;
                            v488 = 0;
                            if ( v499 < 0 )
                            {
                              v490 = (unsigned int)v490 >> (-8 * v499) << (-8 * v499);
                              v764 = v490;
                            }
                          }
                          else
                          {
                            v488 = v497 >> (8 * (4 - v499)) << (8 * (4 - v499));
                            v760 = v488;
                          }
                        }
                        v500 = v469 >> 3;
                        if ( v469 >> 3 )
                        {
                          v501 = v767;
                          v502 = v491 + 7;
                          v503 = (int)v770;
                          v504 = v489 + 2;
                          do
                          {
                            v505 = v504[1] | ((*v504 | ((*(v504 - 1) | (*(v504 - 2) << 8)) << 8)) << 8);
                            v506 = v504[5];
                            v507 = (v504[4] | ((v504[3] | (v504[2] << 8)) << 8)) << 8;
                            v504 += 8;
                            v508 = v506 | v507;
                            v509 = v508 ^ v488;
                            v510 = v505 ^ (__ROR4__(v509, 5) + 18333 * __ROL4__(-1972736996 - v509, 11)) ^ v490;
                            v511 = (47098 * (v510 ^ 0x479D)) ^ __ROR4__(v510, 1) ^ v509;
                            v512 = __ROR4__(v511, 1) ^ (27676 * __ROL4__(v511 ^ 0x8A6A, 2)) ^ v510;
                            v513 = (35434 * __ROL4__(v512 ^ 0xB7FA479D, 5) - (v512 >> 8)) ^ v511;
                            v514 = (v513 >> 1) ^ (18333 * (v513 ^ 0x8A6A)) ^ v512;
                            v515 = (v514 >> 2) ^ (47098 * __ROL4__(v514 - 18333, 5)) ^ v513;
                            v516 = (__ROL4__(v515, 14) + 27676 * __ROL4__(v515 ^ 0xB7FA, 1)) ^ v514;
                            v517 = v515 ^ (v516 - 35434) ^ 0xB7FA479D;
                            v518 = (47098 * (__ROR4__(v517, 8) - 18333)) ^ v516;
                            v519 = v518 ^ v517 ^ 0x3D902B81;
                            v520 = __ROR4__(v519, 9) ^ (27676 * __ROR4__(-1208334435 - v519, 4)) ^ v518;
                            v521 = ((v520 >> 13) + 35434 * __ROL4__(v520 ^ 0x479D, 6)) ^ v519;
                            v522 = (v521 >> 15) ^ (18333 * __ROL4__(v521 - 27676, 3)) ^ (v521 + 1972718663) ^ v520;
                            v523 = (47098 * (v522 - 27676) - (v522 >> 13)) ^ v521;
                            v524 = __ROR4__(v523, 11) ^ (27676 * __ROR4__(-1208334435 - v523, 9)) ^ v522;
                            v525 = (v524 + 1208299001) ^ v523;
                            v526 = (18333 * (v525 ^ 0xB7FA) - __ROR4__(v525, 7)) ^ v524;
                            v527 = (47098 * __ROL4__(v526 ^ 0x8A6A, 4) - __ROR4__(v526, 16)) ^ v525;
                            v528 = (__ROR4__(v527, 4) + 27676 * __ROR4__(-1208334435 - v527, 10)) ^ v526;
                            v529 = __ROR4__(v528, 9) ^ (35434 * __ROR4__(v528 + 1208334435, 4)) ^ v527;
                            v530 = (18333 * __ROL4__(v529 ^ 0x8A6A6C1C, 8) - __ROL4__(v529, 2)) ^ v528;
                            v531 = (47098 * __ROR4__(-1972736996 - v530, 11) - __ROR4__(v530, 12)) ^ v529;
                            v532 = (v531 >> 8) ^ (27676 * (v531 ^ 0xB7FA)) ^ v530;
                            v764 = v503 ^ v532;
                            v503 = v505;
                            v760 = v501 ^ v532 ^ v531 ^ 0x3D902B81;
                            v501 = v508;
                            *(v502 - 4) = v764;
                            v764 = __ROR4__(v764, 8);
                            *v502 = v760;
                            v502 += 8;
                            v760 = __ROR4__(v760, 8);
                            *(v502 - 13) = v764;
                            v764 = __ROR4__(v764, 8);
                            *(v502 - 9) = v760;
                            v760 = __ROR4__(v760, 8);
                            *(v502 - 14) = v764;
                            v764 = __ROR4__(v764, 8);
                            *(v502 - 10) = v760;
                            v760 = __ROR4__(v760, 8);
                            *(v502 - 15) = v764;
                            *(v502 - 11) = v760;
                            v490 = __ROR4__(v764, 8);
                            v488 = __ROR4__(v760, 8);
                            v764 = v490;
                            v760 = v488;
                            --v500;
                          }
                          while ( v500 );
                          v486 = dwBytes;
                          v482 = (_QWORD *)pcchLength;
                          v469 = (unsigned __int64)v783;
                          v485 = v774;
                        }
                        v533 = v469 + 8;
                        *(_QWORD *)&v485[v469] = v486;
                        v830 = v485;
                        v858 = (unsigned int *)(v469 + 8);
                        v860 = &qword_180713770;
                        v862 = 8LL;
                        v866 = 160LL;
                        v864 = (unsigned int *)xmmword_1807136D0;
                        v534 = GetProcessHeap();
                        v535 = HeapAlloc(v534, 8u, 0x30uLL);
                        v361 = 0LL;
                        v536 = v535;
                        if ( v535 )
                        {
                          *v535 = v533;
                          v537 = GetProcessHeap();
                          v538 = HeapAlloc(v537, 8u, v533);
                          v361 = 0LL;
                          if ( !v538 )
                            goto LABEL_726;
                          *((_QWORD *)v536 + 1) = v538;
                          memcpy_0(v538, v485, v533);
                          v536[4] = 160;
                          v539 = GetProcessHeap();
                          v540 = HeapAlloc(v539, 8u, 0xA0uLL);
                          v361 = 0LL;
                          if ( !v540 )
                            goto LABEL_726;
                          *((_QWORD *)v536 + 3) = v540;
                          *v540 = xmmword_1807136D0[0];
                          v540[1] = xmmword_1807136D0[1];
                          v540[2] = xmmword_1807136D0[2];
                          v540[3] = xmmword_1807136D0[3];
                          v540[4] = xmmword_1807136D0[4];
                          v540[5] = xmmword_1807136D0[5];
                          v540[6] = xmmword_1807136D0[6];
                          v540[7] = xmmword_1807136D0[7];
                          v540[8] = xmmword_1807136D0[8];
                          v540[9] = xmmword_1807136D0[9];
                          v536[8] = 8;
                          v541 = GetProcessHeap();
                          v542 = HeapAlloc(v541, 8u, 8uLL);
                          v361 = 0LL;
                          if ( v542 )
                          {
                            *((_QWORD *)v536 + 5) = v542;
                            v482 = v536;
                            *v542 = qword_180713770;
                            v483 = 0;
                            v536 = 0LL;
                          }
                          else
                          {
LABEL_726:
                            v483 = -1073741801;
                          }
                          if ( v536 )
                          {
                            v543 = (void *)*((_QWORD *)v536 + 1);
                            if ( v543 )
                            {
                              v544 = GetProcessHeap();
                              HeapFree(v544, 0, v543);
                              *((_QWORD *)v536 + 1) = 0LL;
                            }
                            v545 = (void *)*((_QWORD *)v536 + 3);
                            if ( v545 )
                            {
                              v546 = GetProcessHeap();
                              HeapFree(v546, 0, v545);
                              *((_QWORD *)v536 + 3) = 0LL;
                            }
                            v547 = (void *)*((_QWORD *)v536 + 5);
                            if ( v547 )
                            {
                              v548 = GetProcessHeap();
                              HeapFree(v548, 0, v547);
                              *((_QWORD *)v536 + 5) = 0LL;
                            }
                            v549 = GetProcessHeap();
                            HeapFree(v549, 0, v536);
                            v361 = 0LL;
                          }
                        }
                        else
                        {
                          v483 = -1073741801;
                        }
                        v470 = (int)v755;
                        if ( v483 >= 0 )
                        {
                          v817 = v482;
                          v482 = 0LL;
                        }
                      }
                      else
                      {
                        v483 = -1073741823;
                      }
                      v550 = v830;
                      if ( v830 )
                      {
                        v551 = GetProcessHeap();
                        HeapFree(v551, 0, v550);
                        v361 = 0LL;
                        v830 = 0LL;
                      }
                      if ( v482 )
                      {
                        v552 = (void *)v482[1];
                        if ( v552 )
                        {
                          v553 = GetProcessHeap();
                          HeapFree(v553, 0, v552);
                          v482[1] = 0LL;
                        }
                        v554 = (void *)v482[3];
                        if ( v554 )
                        {
                          v555 = GetProcessHeap();
                          HeapFree(v555, 0, v554);
                          v482[3] = 0LL;
                        }
                        v556 = (void *)v482[5];
                        if ( v556 )
                        {
                          v557 = GetProcessHeap();
                          HeapFree(v557, 0, v556);
                          v482[5] = 0LL;
                        }
                        v558 = GetProcessHeap();
                        HeapFree(v558, 0, v482);
                        v361 = 0LL;
                      }
                      v471 = (unsigned int *)v780;
                    }
                    else
                    {
                      v483 = -1073741811;
                    }
                    v481 = v483 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_968;
                    v559 = (const void **)v817;
                    LODWORD(dwBytes) = 4;
                    v561 = RtlUIntAdd(4u, *(_DWORD *)v817, &dwBytes);
                    if ( v561 < 0
                      || (v561 = RtlUIntAdd(dwBytes, v560, &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd(dwBytes, *((_DWORD *)v559 + 4), &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd(dwBytes, 4, &dwBytes), v561 < 0) )
                    {
                      v562 = v789;
                    }
                    else
                    {
                      v561 = RtlUIntAdd(dwBytes, *((_DWORD *)v559 + 8), &dwBytes);
                      v562 = v789;
                      if ( v561 >= 0 )
                        v562 = dwBytes;
                      v789 = v562;
                    }
                    if ( v561 >= 0 )
                    {
                      v563 = v562;
                      v564 = GetProcessHeap();
                      v565 = HeapAlloc(v564, 8u, v563);
                      v361 = 0LL;
                      v566 = v565;
                      if ( v565 )
                      {
                        v755 = v565;
                        *v565 = *(_DWORD *)v559;
                        v561 = RtlULongLongAdd((unsigned __int64)v565, 4LL, &v755);
                        if ( v561 >= 0 )
                        {
                          memcpy_0(v755, v559[1], *(unsigned int *)v559);
                          v567 = RtlULongLongAdd((unsigned __int64)v755, *(unsigned int *)v559, &v755);
                          v361 = 0LL;
                          v561 = v567;
                          if ( v567 >= 0 )
                          {
                            v568 = v755;
                            *(_DWORD *)v755 = *((_DWORD *)v559 + 4);
                            v561 = RtlULongLongAdd((unsigned __int64)v568, 4LL, &v755);
                            if ( v561 >= 0 )
                            {
                              memcpy_0(v755, v559[3], *((unsigned int *)v559 + 4));
                              v569 = RtlULongLongAdd((unsigned __int64)v755, *((unsigned int *)v559 + 4), &v755);
                              v361 = 0LL;
                              v561 = v569;
                              if ( v569 >= 0 )
                              {
                                v570 = v755;
                                *(_DWORD *)v755 = *((_DWORD *)v559 + 8);
                                v561 = RtlULongLongAdd((unsigned __int64)v570, 4LL, &v755);
                                if ( v561 >= 0 )
                                {
                                  memcpy_0(v755, v559[5], *((unsigned int *)v559 + 8));
                                  v571 = RtlULongLongAdd((unsigned __int64)v755, *((unsigned int *)v559 + 8), &v755);
                                  v361 = 0LL;
                                  v561 = v571;
                                  if ( v571 >= 0 )
                                  {
                                    v470 = v789;
                                    v768 = v566;
                                    v566 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v566 )
                        {
                          v572 = GetProcessHeap();
                          HeapFree(v572, 0, v566);
                          v361 = 0LL;
                        }
                      }
                      else
                      {
                        v561 = -1073741801;
                      }
                    }
                    v481 = v561 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_968;
                    v868 = v361;
                    v573 = 0;
                    v837 = (int)v361;
                    v839 = 0;
                    v870 = 0LL;
                    v792 = 8;
                    v574 = RtlUIntAdd(8u, SecuritySet[0], &v792);
                    v481 = v574 | 0x10000000;
                    if ( v574 < 0 )
                      goto LABEL_807;
                    v576 = (v792 + 7) & 0xFFFFFFF8;
                    if ( v576 >= v792 )
                    {
                      v809 = (v792 + 7) & 0xFFFFFFF8;
                      v577 = RtlUIntAdd(v576, v575, &v809);
                      v578 = v805;
                      v481 = v577;
                      if ( v577 >= 0 )
                        v578 = v809;
                      v805 = v578;
                    }
                    else
                    {
                      v481 = -1073741675;
                    }
                    if ( v481 < 0 )
                      goto LABEL_807;
                    if ( !*((_QWORD *)&v766 + 1) || (unsigned int)v766 <= 1 )
                      goto LABEL_806;
                    v579 = (unsigned int *)*((_QWORD *)&v766 + 1);
                    *(_QWORD *)SecuritySet = *((_QWORD *)&v766 + 1);
                    while ( 1 )
                    {
                      v580 = *v579;
                      v481 = RtlULongLongAdd((unsigned __int64)v579, 4LL, SecuritySet);
                      if ( v481 < 0 )
                        break;
                      v481 = RtlULongLongAdd(*(unsigned __int64 *)SecuritySet, v580, SecuritySet);
                      if ( v481 < 0 )
                        break;
                      v579 = *(unsigned int **)SecuritySet;
                      if ( v581 != -1 )
                      {
                        v481 = RtlULongLongAdd(*(unsigned __int64 *)SecuritySet, 4LL, SecuritySet);
                        if ( v481 >= 0 )
                        {
                          v583 = *(unsigned int **)SecuritySet;
                          v837 = v582;
                          if ( !v582 )
                            v583 = 0LL;
                          v868 = v583;
                        }
                        break;
                      }
                    }
                    if ( v481 < 0 )
                      goto LABEL_807;
                    if ( (unsigned int)v766 > 2 )
                    {
                      v584 = (unsigned int *)*((_QWORD *)&v766 + 1);
                      *(_QWORD *)SecuritySet = *((_QWORD *)&v766 + 1);
                      while ( 1 )
                      {
                        v585 = *v584;
                        v481 = RtlULongLongAdd((unsigned __int64)v584, 4LL, SecuritySet);
                        if ( v481 < 0 )
                          break;
                        v481 = RtlULongLongAdd(*(unsigned __int64 *)SecuritySet, v585, SecuritySet);
                        if ( v481 < 0 )
                          break;
                        v584 = *(unsigned int **)SecuritySet;
                        if ( (unsigned int)(v587 + 1) >= 2 )
                        {
                          v481 = RtlULongLongAdd(*(unsigned __int64 *)SecuritySet, 4LL, SecuritySet);
                          if ( v481 >= 0 )
                          {
                            v589 = *(void **)SecuritySet;
                            v573 = v588;
                            if ( !v588 )
                              v589 = 0LL;
                            v839 = v588;
                            v870 = v589;
                          }
                          break;
                        }
                      }
                      if ( v481 >= 0 )
                      {
                        LODWORD(dwBytes) = 4;
                        v481 = RtlUIntAdd(4u, v586, &dwBytes);
                        if ( v481 < 0 || (v481 = RtlUIntAdd(dwBytes, v590, &dwBytes), v481 < 0) )
                        {
                          v361 = 0LL;
                        }
                        else
                        {
                          v592 = RtlUIntAdd(dwBytes, v591, &dwBytes);
                          v361 = 0LL;
                          v481 = v592;
                          if ( v592 >= 0 )
                          {
                            v481 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                            if ( v481 >= 0 )
                            {
                              v481 = RtlUIntAdd(dwBytes, v573, &dwBytes);
                              v593 = v806;
                              if ( v481 >= 0 )
                                v593 = dwBytes;
                              v806 = v593;
                              goto LABEL_813;
                            }
                          }
                        }
                        v593 = v806;
LABEL_813:
                        if ( v481 < 0 )
                        {
LABEL_968:
                          v716 = (void *)v758;
                          if ( v758 )
                          {
                            v717 = GetProcessHeap();
                            HeapFree(v717, 0, v716);
                            v361 = 0LL;
                          }
                          v718 = v817;
                          if ( v817 )
                          {
                            v719 = (void *)*((_QWORD *)v817 + 1);
                            if ( v719 )
                            {
                              v720 = GetProcessHeap();
                              HeapFree(v720, 0, v719);
                              v718[1] = 0LL;
                            }
                            v721 = (void *)v718[3];
                            if ( v721 )
                            {
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v721);
                              v718[3] = 0LL;
                            }
                            v723 = (void *)v718[5];
                            if ( v723 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                              v718[5] = 0LL;
                            }
                            v725 = GetProcessHeap();
                            HeapFree(v725, 0, v718);
                            v361 = 0LL;
                            v817 = 0LL;
                          }
                          v726 = v768;
                          if ( v768 )
                          {
                            v727 = GetProcessHeap();
                            HeapFree(v727, 0, v726);
                            v361 = 0LL;
                          }
                          v728 = v780;
                          if ( v780 )
                          {
                            v729 = GetProcessHeap();
                            HeapFree(v729, 0, v728);
                            v361 = 0LL;
                          }
                          v730 = v796;
                          if ( v796 )
                          {
                            v731 = (void *)*((_QWORD *)v796 + 1);
                            if ( v731 )
                            {
                              v732 = GetProcessHeap();
                              HeapFree(v732, 0, v731);
                              v730[1] = 0LL;
                            }
                            v733 = (void *)v730[3];
                            if ( v733 )
                            {
                              v734 = GetProcessHeap();
                              HeapFree(v734, 0, v733);
                              v730[3] = 0LL;
                            }
                            v735 = (void *)v730[5];
                            if ( v735 )
                            {
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v735);
                              v730[5] = 0LL;
                            }
                            v737 = GetProcessHeap();
                            HeapFree(v737, 0, v730);
                            v361 = 0LL;
                          }
                          v738 = v794;
                          if ( v794 )
                          {
                            v739 = GetProcessHeap();
                            HeapFree(v739, 0, v738);
                            v361 = 0LL;
                          }
                          if ( v481 >= 0 )
                          {
                            if ( (_DWORD)v803 )
                            {
                              v740 = (unsigned int *)*((_QWORD *)&v803 + 1);
                              if ( *((_QWORD *)&v803 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v803 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v803 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v744 = (int *)pcchLength;
                                  v854 = v743;
                                  if ( !v743 )
                                    v744 = (int *)v361;
                                  v894 = v744;
                                  if ( v743 == v741 )
                                  {
                                    v823 = *v744;
                                    if ( v823 >= 0 && v742 > 1 )
                                    {
                                      *(_QWORD *)SecuritySet = v740;
                                      while ( (int)RtlULongLongAdd((unsigned __int64)v740, 4LL, SecuritySet) >= 0
                                           && (int)RtlULongLongAdd(*(unsigned __int64 *)SecuritySet, *v740, SecuritySet) >= 0 )
                                      {
                                        if ( v745 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(*(unsigned __int64 *)SecuritySet, 4LL, SecuritySet) >= 0 )
                                          {
                                            v747 = *(_QWORD **)SecuritySet;
                                            v856 = v746;
                                            if ( !v746 )
                                              v747 = v361;
                                            v895 = v747;
                                            if ( v746 == 8 )
                                              v896 = *v747;
                                          }
                                          break;
                                        }
                                        v740 = *(unsigned int **)SecuritySet;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v423 = v757;
                          v424 = v756;
                          goto LABEL_1013;
                        }
                        if ( v593 > 0x400000 )
                        {
                          v481 = -2147418113;
                          goto LABEL_968;
                        }
                        v771 = v593;
LABEL_808:
                        if ( v481 < 0 )
                          goto LABEL_968;
                        v594 = v771;
                        v595 = (int)v361;
                        v596 = GetProcessHeap();
                        v597 = (unsigned int *)HeapAlloc(v596, 8u, v594);
                        v361 = 0LL;
                        if ( v597 )
                        {
                          v471 = v597;
                          v780 = v597;
                        }
                        else
                        {
                          v595 = -1073741801;
                        }
                        v481 = v595 | 0x10000000;
                        if ( v481 < 0 )
                          goto LABEL_968;
                        v598 = v768;
                        if ( !v768 || !v471 )
                        {
                          v481 = -2147024809;
                          goto LABEL_968;
                        }
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v599 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v888 = v771;
                          v886[0] = v598;
                          v887 = v470;
                          v886[1] = v471;
                          v889 = 0;
                          v600 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v599)(
                                   134LL,
                                   v886,
                                   32LL,
                                   0LL);
                          v601 = v771;
                          v361 = 0LL;
                          v481 = v600 | 0x10000000;
                          if ( v600 >= 0 )
                            v601 = v888;
                          v771 = v601;
                        }
                        else
                        {
                          v602 = GetLastError();
                          v361 = 0LL;
                          v481 = v602;
                          if ( v602 > 0 )
                            v481 = (unsigned __int16)v602 | 0x80070000;
                          if ( v481 >= 0 )
                            v481 = -2147467259;
                          v601 = v771;
                        }
                        if ( v481 == -805306333 )
                        {
                          v481 = -2147024774;
                          goto LABEL_968;
                        }
                        if ( v481 < 0 )
                          goto LABEL_968;
                        v603 = 0LL;
                        if ( (unsigned int)v601 < 4 )
                          goto LABEL_855;
                        v604 = *v471;
                        v605 = v471 + 1;
                        if ( v471 + 1 >= v471 )
                        {
                          if ( (int)v601 - 4 < (unsigned int)v604 )
                            goto LABEL_855;
                          v606 = (unsigned int *)((char *)v605 + v604);
                          pcchLength = (size_t)v605 + v604;
                          if ( (unsigned int *)((char *)v605 + v604) >= v605 && (unsigned int)v604 < 0xFFFFFFFC )
                          {
                            if ( (unsigned int)(v601 - (v604 + 4)) < 4 )
                              goto LABEL_855;
                            v607 = *v606;
                            v608 = v606 + 1;
                            if ( v606 + 1 >= v606 )
                            {
                              v609 = v604 + 8;
                              if ( (int)v604 + 8 >= (unsigned int)(v604 + 4) )
                              {
                                if ( (unsigned int)v601 - v609 < (unsigned int)v607 )
                                  goto LABEL_855;
                                v610 = (unsigned int *)((char *)v608 + v607);
                                if ( (unsigned int *)((char *)v608 + v607) >= v608 )
                                {
                                  v611 = v607 + v609;
                                  if ( (unsigned int)v607 + v609 >= v609 )
                                  {
                                    if ( (unsigned int)v601 - v611 < 4 )
                                      goto LABEL_855;
                                    v612 = *v610;
                                    *(_QWORD *)SecuritySet = v610 + 1;
                                    if ( v610 + 1 >= v610 )
                                    {
                                      v613 = v611 + 4;
                                      if ( v611 + 4 >= v611 )
                                      {
                                        if ( (unsigned int)v601 - v613 < (unsigned int)v612 )
                                          goto LABEL_855;
                                        if ( (unsigned int)v612 + v613 >= v613 )
                                        {
                                          if ( (_DWORD)v601 == (_DWORD)v612 + v613
                                            && (unsigned int)(v604 + v612 + v607) + 12LL == (unsigned int)v601 )
                                          {
                                            v614 = GetProcessHeap();
                                            v615 = HeapAlloc(v614, 8u, 0x30uLL);
                                            v361 = 0LL;
                                            v616 = v615;
                                            if ( !v615 )
                                            {
                                              v617 = -1073741801;
LABEL_878:
                                              if ( v617 >= 0 )
                                              {
                                                v796 = v603;
                                                v603 = 0LL;
                                              }
                                              if ( v603 )
                                              {
                                                v633 = (void *)v603[1];
                                                if ( v633 )
                                                {
                                                  v634 = GetProcessHeap();
                                                  HeapFree(v634, 0, v633);
                                                  v603[1] = 0LL;
                                                }
                                                v635 = (void *)v603[3];
                                                if ( v635 )
                                                {
                                                  v636 = GetProcessHeap();
                                                  HeapFree(v636, 0, v635);
                                                  v603[3] = 0LL;
                                                }
                                                v637 = (void *)v603[5];
                                                if ( v637 )
                                                {
                                                  v638 = GetProcessHeap();
                                                  HeapFree(v638, 0, v637);
                                                  v603[5] = 0LL;
                                                }
                                                v639 = GetProcessHeap();
                                                HeapFree(v639, 0, v603);
                                                v361 = 0LL;
                                              }
LABEL_889:
                                              v481 = v617 | 0x10000000;
                                              if ( v481 < 0 )
                                                goto LABEL_968;
                                              v640 = 0LL;
                                              v801 = 0LL;
                                              v641 = 0;
                                              v843 = 0LL;
                                              SecuritySet[0] = 0;
                                              if ( !v796
                                                || (v642 = (unsigned __int8 *)*((_QWORD *)v796 + 1), (v770 = v642) == 0LL)
                                                || !*(_DWORD *)v796 )
                                              {
                                                v641 = -1073741811;
                                                goto LABEL_931;
                                              }
                                              v643 = *(unsigned int *)v796;
                                              LODWORD(v755) = 0;
                                              if ( !v643 )
                                                goto LABEL_928;
                                              v644 = v643 - 8;
                                              v783 = (void *)v644;
                                              v645 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v644, v601);
                                              v361 = 0LL;
                                              pcchLength = (size_t)v645;
                                              v647 = v645;
                                              if ( !v645 )
                                              {
                                                v640 = v801;
                                                goto LABEL_928;
                                              }
                                              v762 = 0;
                                              LOBYTE(v646) = 0;
                                              v648 = v642;
                                              LOBYTE(dwBytes) = 0;
                                              v649 = v645;
                                              v650 = 0;
                                              v651 = v644 & 7;
                                              if ( (v644 & 7) != 0 )
                                              {
                                                v900 = -1;
                                                v652 = 0;
                                                v799 = 0;
                                                v653 = 56;
                                                do
                                                {
                                                  v654 = *v648;
                                                  if ( (int)v361 >= 4 )
                                                    v652 |= v654 << v653;
                                                  else
                                                    v650 |= v654 << (v653 - 32);
                                                  ++v648;
                                                  LODWORD(v361) = (_DWORD)v361 + 1;
                                                  v653 -= 8;
                                                }
                                                while ( (int)v361 < v651 );
                                                v799 = v652;
                                                v655 = v652 ^ 0xEDC2E29B;
                                                v361 = 0LL;
                                                v900 = v655;
                                                v656 = v650 ^ 0x9612A092;
                                                v657 = 0;
                                                v762 = v650 ^ 0x9612A092;
                                                if ( (v644 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v657 >= 4 )
                                                    {
                                                      v655 = __ROL4__(v655, 8);
                                                      *(_BYTE *)v649 = v655;
                                                    }
                                                    else
                                                    {
                                                      v656 = __ROL4__(v656, 8);
                                                      *(_BYTE *)v649 = v656;
                                                    }
                                                    v649 = (DirectUI *)((char *)v649 + 1);
                                                    ++v657;
                                                  }
                                                  while ( v657 < v651 );
                                                  v656 = v762;
                                                  v655 = v900;
                                                }
                                                v658 = v651 - 4;
                                                if ( v651 - 4 <= 0 )
                                                {
                                                  v659 = 0;
                                                  v900 = 0;
                                                  if ( v658 < 0 )
                                                  {
                                                    v656 = v656 >> (-8 * v658) << (-8 * v658);
                                                    v762 = v656;
                                                  }
LABEL_914:
                                                  v660 = v644 >> 3;
                                                  if ( v644 >> 3 )
                                                  {
                                                    v661 = v799;
                                                    v662 = (char *)v649 + 7;
                                                    v663 = v648 + 2;
                                                    v664 = v660;
                                                    do
                                                    {
                                                      v665 = *(v663 - 1) | (*(v663 - 2) << 8);
                                                      v666 = v663[2] << 8;
                                                      v667 = *v663;
                                                      v663 += 8;
                                                      v668 = *(v663 - 7) | ((v667 | (v665 << 8)) << 8);
                                                      v669 = v668 ^ v656;
                                                      v670 = *(v663 - 3) | ((*(v663 - 4) | ((*(v663 - 5) | v666) << 8)) << 8);
                                                      v671 = v669 ^ v670 ^ v659 ^ 0xA1FA10AF;
                                                      v672 = (__ROL4__(v671, 10) + 3869 * __ROL4__(v671 + 1510006862, 5)) ^ v669;
                                                      v673 = (42495 * __ROR4__(v672 + 67440413, 9) - __ROL4__(v672, 2)) ^ v671;
                                                      v674 = (8114 * (v673 - 3869) - (v673 >> 13)) ^ v672;
                                                      v675 = (1029 * __ROL4__(v674 ^ 0xA5FF, 6) - __ROL4__(v674, 2)) ^ v673;
                                                      v676 = (67440413 - (v675 ^ 0xA5FF1FB2)) ^ v674;
                                                      v677 = (42495 * (v676 ^ 0xF1D)) ^ __ROR4__(v676, 6) ^ v675;
                                                      v678 = (__ROL4__(v677, 2) + 8114 * __ROR4__(v677 + 67440413, 15)) ^ v676;
                                                      v679 = (1029 * __ROR4__(v678 + 1510006862, 14) - __ROL4__(v678, 8)) ^ v677;
                                                      v680 = __ROR4__(v679, 10) ^ (3869 * __ROR4__(
                                                                                            v679 ^ 0xA5FF1FB2,
                                                                                            12)) ^ v678;
                                                      v681 = (v680 >> 10) ^ (42495 * (v680 ^ 0x405)) ^ v679;
                                                      v682 = (1029 * (__ROR4__(~v681, 5) + 8114)) ^ v680;
                                                      v683 = v682 ^ v681 ^ 0xA1FA10AF;
                                                      v684 = (__ROR4__(v683, 16) + 3869
                                                                                 * __ROL4__(v683 - 1510006862, 13)) ^ v682;
                                                      v685 = (42495 * __ROR4__(v684 - 67440413, 6) - __ROR4__(v684, 4)) ^ v683;
                                                      v686 = (8114 * __ROR4__(67440413 - v685, 8) - __ROR4__(v685, 10)) ^ v684;
                                                      v687 = (1029 * (v686 ^ 0x1FB2) + __ROR4__(v686, 11)) ^ v685;
                                                      v688 = v686 ^ (v687 - 3869) ^ 0xA5FF1FB2;
                                                      v689 = (42495 * (v686 ^ (v687 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v688, 7) ^ v687;
                                                      v690 = ((v689 >> 5) + 8114 * (v689 ^ 0xA5FF)) ^ v688;
                                                      v691 = (1029 * (v690 ^ 0xF1D) - __ROR4__(v690, 11)) ^ v689;
                                                      v692 = (__ROL4__(v691, 2) + 3869 * __ROR4__(v691 + 1510006862, 9)) ^ v690;
                                                      v693 = (v692 >> 14) ^ (42495 * (v692 ^ 0xF1D)) ^ v691;
                                                      v900 = v661 ^ v693;
                                                      v661 = v670;
                                                      v694 = v650 ^ (8114 * __ROL4__(v693 ^ 0x4050F1D, 5) - (v693 >> 2));
                                                      v650 = v668;
                                                      v762 = v694 ^ v692;
                                                      *(v662 - 4) = v694 ^ v692;
                                                      v762 = __ROR4__(v762, 8);
                                                      *v662 = v900;
                                                      v662 += 8;
                                                      v900 = __ROR4__(v900, 8);
                                                      *(v662 - 13) = v762;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v662 - 9) = v900;
                                                      v900 = __ROR4__(v900, 8);
                                                      *(v662 - 14) = v762;
                                                      v762 = __ROR4__(v762, 8);
                                                      *(v662 - 10) = v900;
                                                      v900 = __ROR4__(v900, 8);
                                                      *(v662 - 15) = v762;
                                                      *(v662 - 11) = v900;
                                                      v656 = __ROR4__(v762, 8);
                                                      v659 = __ROR4__(v900, 8);
                                                      v762 = v656;
                                                      v900 = v659;
                                                      --v664;
                                                    }
                                                    while ( v664 );
                                                    v646 = (unsigned __int8)dwBytes;
                                                    v361 = 0LL;
                                                    v641 = SecuritySet[0];
                                                    v647 = (DirectUI *)pcchLength;
                                                    v644 = (unsigned __int64)v783;
                                                  }
                                                  for ( k = 0LL; k < v644; ++k )
                                                    LOBYTE(v646) = *((_BYTE *)v647 + k) ^ v646;
                                                  if ( (unsigned __int8)v646 == *(_QWORD *)((char *)v770 + v644) )
                                                  {
                                                    v696 = (int)v755;
                                                    v640 = v647;
                                                    v801 = v647;
                                                    v647 = 0LL;
                                                    v843 = v644;
                                                  }
                                                  else
                                                  {
                                                    v640 = v801;
                                                    v696 = -1073425151;
                                                  }
                                                  if ( v647 )
                                                  {
                                                    DirectUI::HFree(v647, (void *)v646);
                                                    v640 = v801;
                                                    v361 = 0LL;
                                                  }
                                                  if ( v696 >= 0 )
                                                  {
                                                    v794 = v640;
                                                    v640 = 0LL;
                                                    v801 = 0LL;
                                                    v782 = v843;
                                                    goto LABEL_929;
                                                  }
LABEL_928:
                                                  v641 = -1073741823;
LABEL_929:
                                                  if ( v640 )
                                                  {
                                                    v697 = GetProcessHeap();
                                                    HeapFree(v697, 0, v640);
                                                    v361 = 0LL;
                                                    v801 = 0LL;
                                                  }
LABEL_931:
                                                  v481 = v641 | 0x10000000;
                                                  if ( v481 < 0 )
                                                    goto LABEL_968;
                                                  v755 = v794;
                                                  LODWORD(dwBytes) = 0;
                                                  if ( v782 >= 4 )
                                                  {
                                                    SecuritySet[0] = *(_DWORD *)v794;
                                                    v699 = RtlULongLongAdd((unsigned __int64)v794, 4LL, &v755);
                                                    if ( v699 < 0 )
                                                      goto LABEL_967;
                                                    v699 = RtlUIntAdd(0, v698, &dwBytes);
                                                    if ( v699 < 0 )
                                                      goto LABEL_967;
                                                    if ( v782 - (unsigned int)dwBytes >= (unsigned int)v700 )
                                                    {
                                                      v701 = *(unsigned int *)v755;
                                                      v699 = RtlULongLongAdd((unsigned __int64)v755, v700, &v755);
                                                      if ( v699 < 0 )
                                                        goto LABEL_967;
                                                      v699 = RtlUIntAdd(dwBytes, v702, &dwBytes);
                                                      if ( v699 < 0 )
                                                        goto LABEL_967;
                                                      if ( v782 - (unsigned int)dwBytes >= (unsigned int)v701 )
                                                      {
                                                        v699 = RtlUIntAdd(dwBytes, v701, &dwBytes);
                                                        if ( v699 < 0 )
                                                          goto LABEL_967;
                                                        v704 = (char *)v755;
                                                        if ( v703 + (unsigned __int64)v782 >= (unsigned __int64)v755
                                                                                            + v701
                                                          && v782 + v703 - v701 - (unsigned __int64)v755 < 8 )
                                                        {
                                                          v705 = v361;
                                                          v699 = (int)v361;
                                                          v706 = (unsigned int)v361;
                                                          if ( !v755 )
                                                          {
LABEL_955:
                                                            if ( (_DWORD)v701 )
                                                            {
                                                              v714 = GetProcessHeap();
                                                              v715 = (unsigned int *)HeapAlloc(v714, 8u, v701);
                                                              v361 = 0LL;
                                                              v705 = v715;
                                                              if ( !v715 )
                                                              {
                                                                v699 = -1073741801;
                                                                goto LABEL_964;
                                                              }
                                                              v699 = 0;
                                                            }
                                                            if ( v704 )
                                                            {
                                                              memcpy_0(v705, v704, v701);
                                                              v361 = 0LL;
                                                            }
                                                            *((_QWORD *)&v803 + 1) = v705;
                                                            *(_QWORD *)&v803 = __PAIR64__(v701, v706);
LABEL_964:
                                                            if ( v699 < 0 || SecuritySet[0] == (_DWORD)v803 )
                                                              goto LABEL_967;
                                                            goto LABEL_966;
                                                          }
                                                          v699 = RtlULongLongAdd(
                                                                   (unsigned __int64)v755,
                                                                   (unsigned int)v701,
                                                                   &v774);
                                                          if ( v699 < 0 )
                                                            goto LABEL_964;
                                                          v708 = (size_t)v774;
                                                          if ( v704 < v774 )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v699 = RtlULongLongAdd(v707, 4LL, &v774);
                                                              if ( v699 < 0 )
                                                                break;
                                                              if ( (unsigned __int64)v774 > v710 )
                                                                goto LABEL_958;
                                                              v711 = RtlUIntAdd(4u, *v709, &dwBytes);
                                                              v699 = v711;
                                                              if ( v711 >= 0 )
                                                                v713 = dwBytes;
                                                              v841 = v713;
                                                              if ( v711 < 0 )
                                                                break;
                                                              v699 = RtlULongLongAdd(v712, v713, &pcchLength);
                                                              if ( v699 < 0 )
                                                                break;
                                                              v707 = pcchLength;
                                                              if ( pcchLength > v708 )
                                                                goto LABEL_958;
                                                              ++v706;
                                                              if ( pcchLength >= v708 )
                                                                goto LABEL_953;
                                                            }
                                                            v361 = 0LL;
                                                            goto LABEL_964;
                                                          }
LABEL_953:
                                                          if ( v707 == v708 )
                                                          {
                                                            v361 = 0LL;
                                                            goto LABEL_955;
                                                          }
LABEL_958:
                                                          v699 = -1073741811;
                                                          v361 = 0LL;
LABEL_967:
                                                          v481 = v699 | 0x10000000;
                                                          goto LABEL_968;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_966:
                                                  v699 = -1073741762;
                                                  goto LABEL_967;
                                                }
                                                v659 = v655 >> (8 * (4 - v658)) << (8 * (4 - v658));
                                              }
                                              else
                                              {
                                                v659 = 0;
                                                v656 = 0;
                                              }
                                              v900 = v659;
                                              goto LABEL_914;
                                            }
                                            v617 = 0;
                                            if ( v780 == (LPVOID)-4LL )
                                            {
                                              *(_DWORD *)v615 = 0;
                                              v615[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v615 = v604;
                                              v618 = GetProcessHeap();
                                              v619 = HeapAlloc(v618, 8u, v604);
                                              v361 = 0LL;
                                              if ( !v619 )
                                                goto LABEL_859;
                                              v616[1] = v619;
                                              memcpy_0(v619, (char *)v780 + 4, v604);
                                              v361 = 0LL;
                                            }
                                            v620 = (const void *)(pcchLength + 4);
                                            if ( pcchLength == -4LL )
                                            {
                                              *((_DWORD *)v616 + 4) = 0;
                                              v616[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v616 + 4) = v607;
                                              v621 = GetProcessHeap();
                                              v622 = HeapAlloc(v621, 8u, v607);
                                              v361 = 0LL;
                                              if ( !v622 )
                                                goto LABEL_859;
                                              v616[3] = v622;
                                              v617 = 0;
                                              memcpy_0(v622, v620, v607);
                                              v361 = 0LL;
                                            }
                                            v623 = *(const void **)SecuritySet;
                                            if ( !*(_QWORD *)SecuritySet )
                                            {
                                              *((_DWORD *)v616 + 8) = 0;
                                              v616[5] = 0LL;
                                              goto LABEL_869;
                                            }
                                            *((_DWORD *)v616 + 8) = v612;
                                            v624 = GetProcessHeap();
                                            v625 = HeapAlloc(v624, 8u, v612);
                                            v361 = 0LL;
                                            if ( v625 )
                                            {
                                              v616[5] = v625;
                                              v617 = 0;
                                              memcpy_0(v625, v623, v612);
                                              v361 = 0LL;
LABEL_869:
                                              v603 = v616;
                                              v616 = 0LL;
LABEL_870:
                                              if ( v616 )
                                              {
                                                v626 = (void *)v616[1];
                                                if ( v626 )
                                                {
                                                  v627 = GetProcessHeap();
                                                  HeapFree(v627, 0, v626);
                                                  v616[1] = 0LL;
                                                }
                                                v628 = (void *)v616[3];
                                                if ( v628 )
                                                {
                                                  v629 = GetProcessHeap();
                                                  HeapFree(v629, 0, v628);
                                                  v616[3] = 0LL;
                                                }
                                                v630 = (void *)v616[5];
                                                if ( v630 )
                                                {
                                                  v631 = GetProcessHeap();
                                                  HeapFree(v631, 0, v630);
                                                  v616[5] = 0LL;
                                                }
                                                v632 = GetProcessHeap();
                                                HeapFree(v632, 0, v616);
                                                v361 = 0LL;
                                              }
                                              goto LABEL_878;
                                            }
LABEL_859:
                                            v617 = -1073741801;
                                            goto LABEL_870;
                                          }
LABEL_855:
                                          v617 = -1073741762;
                                          goto LABEL_889;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v617 = -1073741675;
                        goto LABEL_889;
                      }
                    }
                    else
                    {
LABEL_806:
                      v481 = -1073741811;
                    }
LABEL_807:
                    v361 = 0LL;
                    goto LABEL_808;
                  }
                }
              }
              goto LABEL_1012;
            }
          }
          goto LABEL_1012;
        }
        v460 = (int *)*((_QWORD *)&v766 + 1);
        v768 = (LPVOID)*((_QWORD *)&v766 + 1);
        if ( (unsigned int)v766 > (unsigned int)v361 )
        {
          while ( (int)RtlUIntAdd(4u, *v460, &dwBytes) >= 0 )
          {
            v828 = dwBytes;
            if ( (int)RtlULongLongAdd(v461, (unsigned int)dwBytes, &v768) < 0 )
              break;
            v460 = (int *)v768;
            if ( v462 + 1 >= (unsigned int)v766 )
              goto LABEL_674;
          }
          goto LABEL_1012;
        }
LABEL_674:
        v463 = RtlULongLongAdd((unsigned __int64)v460, 4LL, &v775);
        if ( v463 >= 0 && (unsigned __int64)(v464 + 3) <= *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
        {
          v465 = v775;
          *v464 = 8;
          *v465 = v850;
          LODWORD(v766) = v766 + 1;
          goto LABEL_678;
        }
LABEL_1012:
        v423 = v427;
        goto LABEL_1013;
      }
      v454 = (int *)*((_QWORD *)&v766 + 1);
      v768 = (LPVOID)*((_QWORD *)&v766 + 1);
      if ( (unsigned int)v766 > (unsigned int)v361 )
      {
        while ( (int)RtlUIntAdd(4u, *v454, &dwBytes) >= 0 )
        {
          v826 = dwBytes;
          if ( (int)RtlULongLongAdd(v455, (unsigned int)dwBytes, &v768) < 0 )
            break;
          v454 = (int *)v768;
          if ( v456 + 1 >= (unsigned int)v766 )
            goto LABEL_660;
        }
        goto LABEL_1012;
      }
LABEL_660:
      v457 = RtlULongLongAdd((unsigned __int64)v454, 4LL, &v775);
      if ( v457 < 0 || (unsigned __int64)v458 + v432 + 4 > *((_QWORD *)&v766 + 1) + (unsigned __int64)DWORD1(v766) )
        goto LABEL_1012;
      v459 = v775;
      *v458 = v432;
      memcpy_0(v459, v431, v432);
      LODWORD(v766) = v766 + 1;
      v361 = 0LL;
    }
    else
    {
      v457 = -1073741811;
    }
    if ( v457 < 0 )
      goto LABEL_1012;
    goto LABEL_665;
  }
  v1 = v898;
LABEL_1022:
  v367 = dwBytes;
LABEL_451:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v783);
  if ( v8 < 0 )
  {
    switch ( v8 )
    {
      case -805306316:
        v8 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v8 = -1073418201;
        break;
      case -805306306:
        v8 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_458;
    }
    v785 = v8;
    goto LABEL_454;
  }
  if ( v367 != 4 )
  {
LABEL_458:
    v785 = -1073418210;
    goto LABEL_454;
  }
  v821 = *v820;
LABEL_454:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v820);
  if ( v785 >= 0 && v821 == 1 )
    return (unsigned int)ShouldShowHomegroupUsersForStatus(v832[0]) != 0;
  return v1;
}
