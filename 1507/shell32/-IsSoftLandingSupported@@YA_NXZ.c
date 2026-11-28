/*
 * XREFs of ?IsSoftLandingSupported@@YA_NXZ @ 0x18056A5A0
 * Callers:
 *     ?IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056A580 (-IsSoftLandingAvailable@Environment@SystemSettings@@YAJPEA_N@Z.c)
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
 *     ?IsMicrosoftDomainAccount@@YA_NXZ @ 0x18056A004 (-IsMicrosoftDomainAccount@@YA_NXZ.c)
 *     ?RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z @ 0x180570120 (-RegGetSoftLandingDWORDWithDefault@@YAKPEBGK@Z.c)
 */

char __fastcall IsSoftLandingSupported(const unsigned __int16 *a1, unsigned int a2)
{
  unsigned int SoftLandingDWORDWithDefault; // eax
  void *v3; // r12
  char v4; // r14
  HLOCAL v5; // rax
  int v6; // edi
  void *v7; // r15
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  size_t v11; // rsi
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // r13
  unsigned int v15; // r15d
  int v16; // eax
  int v17; // r10d
  int v18; // eax
  unsigned int v19; // r11d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  unsigned int v23; // r11d
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  unsigned int v28; // r11d
  int v29; // r9d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  size_t v33; // rdx
  int v34; // r9d
  unsigned int v35; // r11d
  int v36; // eax
  int v37; // r10d
  int v38; // eax
  unsigned int v39; // r11d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  unsigned int v43; // r11d
  int v44; // r9d
  int v45; // eax
  int v46; // r10d
  int v47; // eax
  int v48; // r9d
  unsigned int v49; // ebx
  HANDLE v50; // rax
  LPVOID v51; // rax
  size_t v52; // rdx
  unsigned int v53; // r11d
  unsigned int *v54; // r9
  _DWORD *v55; // rcx
  int v56; // eax
  int *v57; // r9
  int v58; // eax
  unsigned __int64 v59; // r9
  unsigned int v60; // r10d
  int v61; // r11d
  _DWORD *v62; // r9
  void *v63; // rcx
  __int64 v64; // r13
  int v65; // eax
  int *v66; // r9
  int v67; // eax
  __int64 v68; // rcx
  unsigned __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  unsigned int *v72; // r9
  void *v73; // rcx
  int v74; // eax
  int *v75; // r9
  int v76; // eax
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  _DWORD *v80; // r9
  void *v81; // rbx
  HANDLE v82; // rax
  void *v83; // rbx
  HANDLE v84; // rax
  HANDLE v85; // rax
  HANDLE v86; // rax
  void *v87; // r15
  void *v88; // rsi
  HANDLE v89; // rax
  void *v90; // rax
  void *v91; // r12
  size_t v92; // rsi
  HANDLE v93; // rax
  void *v94; // rax
  void *v95; // r13
  unsigned int v96; // r15d
  unsigned int v97; // r11d
  int v98; // eax
  unsigned int v99; // r11d
  int v100; // r9d
  int v101; // eax
  unsigned int v102; // r11d
  int v103; // r9d
  int v104; // eax
  int v105; // r9d
  unsigned int v106; // ebx
  HANDLE v107; // rax
  LPVOID v108; // rax
  __int64 v109; // r11
  int v110; // edx
  _DWORD *v111; // r9
  _DWORD *v112; // rcx
  _QWORD *v113; // rax
  int v114; // r11d
  int v115; // eax
  int v116; // edx
  int v117; // eax
  int v118; // edx
  int v119; // ebx
  int *v120; // r9
  int v121; // eax
  unsigned __int64 v122; // r9
  unsigned int v123; // r10d
  _DWORD *v124; // r9
  __int64 v125; // r11
  void *v126; // rcx
  int *v127; // r9
  int v128; // eax
  unsigned __int64 v129; // r9
  unsigned int v130; // r10d
  int v131; // r11d
  _DWORD *v132; // r9
  _DWORD *v133; // rcx
  int v134; // eax
  int v135; // edx
  int *v136; // r9
  int v137; // eax
  unsigned __int64 v138; // r9
  unsigned int v139; // r10d
  int v140; // r11d
  _DWORD *v141; // r9
  _DWORD *v142; // rcx
  int v143; // eax
  unsigned int v144; // ecx
  int v145; // r10d
  int v146; // eax
  unsigned int v147; // r10d
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  int v156; // r9d
  int v157; // eax
  unsigned __int64 v158; // r15
  unsigned __int8 *v159; // rbx
  SIZE_T v160; // r13
  int v161; // edi
  __int64 *v162; // r9
  unsigned int v163; // eax
  unsigned int v164; // ebx
  HANDLE v165; // rax
  char *v166; // rax
  char *v167; // rbx
  __int64 v168; // rdx
  SIZE_T v169; // rcx
  HANDLE v170; // rax
  _QWORD *v171; // rsi
  int v172; // edi
  void *v173; // r15
  char *v174; // r13
  unsigned __int8 v175; // al
  unsigned __int64 v176; // rcx
  int v177; // edi
  unsigned __int8 *v178; // r9
  signed int v179; // ebx
  char *v180; // r10
  signed int v181; // r8d
  int v182; // edi
  int v183; // r12d
  char v184; // r11
  int v185; // edx
  unsigned int v186; // edi
  int v187; // ecx
  int v188; // edx
  unsigned __int64 v189; // r12
  int v190; // esi
  _BYTE *v191; // r15
  int v192; // r13d
  unsigned __int8 *v193; // rax
  int v194; // r11d
  int v195; // ecx
  int v196; // r10d
  int v197; // r10d
  int v198; // edi
  int v199; // ebx
  int v200; // edi
  unsigned int v201; // ebx
  unsigned int v202; // edi
  unsigned int v203; // ebx
  int v204; // edi
  int v205; // ebx
  unsigned int v206; // r9d
  int v207; // ebx
  int v208; // r9d
  unsigned int v209; // ebx
  unsigned int v210; // r9d
  unsigned int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  int v218; // r9d
  int v219; // ebx
  unsigned int v220; // r9d
  int v221; // ebx
  unsigned int v222; // edi
  HANDLE v223; // rax
  _DWORD *v224; // rax
  _DWORD *v225; // rbx
  HANDLE v226; // rax
  void *v227; // rax
  HANDLE v228; // rax
  _OWORD *v229; // rax
  HANDLE v230; // rax
  _QWORD *v231; // rax
  void *v232; // r15
  HANDLE v233; // rax
  void *v234; // r15
  HANDLE v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  void *v242; // rbx
  HANDLE v243; // rax
  void *v244; // rbx
  HANDLE v245; // rax
  HANDLE v246; // rax
  const void **v247; // rsi
  int v248; // edi
  int v249; // r9d
  int v250; // r9d
  unsigned int v251; // eax
  unsigned int v252; // ebx
  HANDLE v253; // rax
  _DWORD *v254; // rax
  void *v255; // rbx
  SIZE_T v256; // rcx
  SIZE_T v257; // rcx
  HANDLE v258; // rax
  int v259; // ebx
  int v260; // eax
  int v261; // ecx
  unsigned int v262; // eax
  int v263; // eax
  unsigned int v264; // r9d
  unsigned int *v265; // rcx
  unsigned int v266; // esi
  int v267; // r10d
  int v268; // r10d
  SIZE_T v269; // rax
  unsigned int *v270; // rcx
  unsigned int v271; // esi
  int v272; // r9d
  int v273; // r10d
  int v274; // r10d
  SIZE_T v275; // rax
  int v276; // ecx
  int v277; // r11d
  unsigned int v278; // eax
  unsigned int v279; // ebx
  int v280; // edi
  HANDLE v281; // rax
  unsigned int *v282; // rax
  unsigned int *v283; // r15
  signed int v284; // eax
  unsigned int v285; // edx
  FARPROC v286; // rbx
  int v287; // eax
  _QWORD *v288; // rsi
  int v289; // edi
  SIZE_T v290; // r13
  unsigned int *v291; // rcx
  unsigned int *v292; // r8
  SIZE_T v293; // r12
  unsigned int *v294; // r9
  unsigned int v295; // r8d
  unsigned int *v296; // rcx
  unsigned int v297; // r9d
  SIZE_T v298; // r15
  unsigned int v299; // ecx
  HANDLE v300; // rax
  _QWORD *v301; // rbx
  HANDLE v302; // rax
  void *v303; // rax
  const void *v304; // r13
  HANDLE v305; // rax
  void *v306; // rax
  void *v307; // r12
  HANDLE v308; // rax
  void *v309; // rax
  void *v310; // r15
  HANDLE v311; // rax
  void *v312; // r15
  HANDLE v313; // rax
  void *v314; // r15
  HANDLE v315; // rax
  HANDLE v316; // rax
  void *v317; // rbx
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  HANDLE v323; // rax
  DirectUI *v324; // rbx
  int v325; // edi
  unsigned __int8 *v326; // rsi
  __int64 v327; // r15
  unsigned __int64 v328; // r15
  unsigned __int64 v329; // rdx
  DirectUI *v330; // r12
  unsigned __int8 v331; // al
  unsigned __int8 *v332; // r9
  _BYTE *v333; // r10
  unsigned int v334; // esi
  int v335; // ebx
  int v336; // r8d
  int v337; // r13d
  char v338; // r11
  int v339; // edx
  unsigned int v340; // ebx
  int v341; // ecx
  unsigned __int64 v342; // r13
  int v343; // eax
  _BYTE *v344; // rdi
  int v345; // r12d
  unsigned __int8 *v346; // r15
  int v347; // r11d
  int v348; // r10d
  int v349; // ecx
  int v350; // r11d
  int v351; // esi
  int v352; // r10d
  unsigned int v353; // ebx
  int v354; // esi
  unsigned int v355; // ebx
  int v356; // esi
  int v357; // ebx
  unsigned int v358; // esi
  int v359; // ebx
  int v360; // esi
  int v361; // ebx
  unsigned int v362; // esi
  int v363; // ebx
  int v364; // esi
  unsigned int v365; // ebx
  int v366; // esi
  int v367; // ebx
  int v368; // esi
  int v369; // ebx
  unsigned int v370; // r9d
  unsigned int v371; // ebx
  int v372; // r9d
  int v373; // ebx
  unsigned int v374; // r9d
  unsigned int v375; // ebx
  unsigned __int64 j; // rcx
  int v377; // esi
  HANDLE v378; // rax
  int v379; // edx
  int v380; // edi
  __int64 v381; // rdx
  unsigned int v382; // r10d
  SIZE_T v383; // r15
  int v384; // edx
  __int64 v385; // r9
  void *v386; // r11
  void *v387; // rbx
  void *v388; // r12
  unsigned int v389; // r13d
  void *v390; // r9
  SIZE_T v391; // r11
  int *v392; // r9
  unsigned __int64 v393; // r11
  int v394; // eax
  unsigned __int64 v395; // r9
  unsigned int v396; // r10d
  HANDLE v397; // rax
  void *v398; // rsi
  HANDLE v399; // rax
  _QWORD *v400; // rsi
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  _QWORD *v412; // rsi
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  HANDLE v419; // rax
  void *v420; // rbx
  HANDLE v421; // rax
  int v422; // r9d
  int *v423; // rax
  SIZE_T v424; // rcx
  unsigned int v425; // r10d
  int v426; // r9d
  int v427; // r9d
  _QWORD *v428; // rax
  SIZE_T v429; // rcx
  unsigned int v430; // r10d
  int v431; // r9d
  int v432; // r9d
  _DWORD *v433; // rax
  SIZE_T v434; // rcx
  unsigned int v435; // r10d
  int v436; // r9d
  int v437; // r10d
  SIZE_T v438; // r11
  unsigned int *v439; // rcx
  unsigned int v440; // ebx
  int v441; // r9d
  int v442; // r9d
  unsigned int *v443; // rax
  unsigned int v444; // ebx
  unsigned int *v445; // rcx
  unsigned int v446; // esi
  unsigned int v447; // r10d
  const void *v448; // r11
  int v449; // r9d
  int v450; // r9d
  _DWORD *v451; // rax
  int v452; // ecx
  int *v453; // r9
  unsigned __int64 v454; // r9
  int v455; // r10d
  int v456; // ebx
  _DWORD *v457; // r9
  void *v458; // rcx
  int *v459; // r9
  unsigned __int64 v460; // r9
  int v461; // r10d
  int v462; // ebx
  unsigned int *v463; // r9
  void *v464; // rcx
  int *v465; // r9
  unsigned __int64 v466; // r9
  int v467; // r10d
  int v468; // edx
  _DWORD *v469; // r9
  _QWORD *v470; // rax
  unsigned int v471; // ecx
  unsigned int v472; // r9d
  unsigned __int8 *v473; // r11
  unsigned __int8 *v474; // rbx
  unsigned int v475; // r12d
  int v476; // r13d
  int v477; // esi
  __int64 *v478; // r11
  unsigned int v479; // eax
  unsigned int v480; // ebx
  HANDLE v481; // rax
  char *v482; // rax
  char *v483; // rbx
  __int64 v484; // rdx
  SIZE_T v485; // rcx
  HANDLE v486; // rax
  int v487; // esi
  _QWORD *v488; // r15
  int v489; // esi
  SIZE_T v490; // r13
  char *v491; // r12
  unsigned __int8 v492; // al
  SIZE_T v493; // rcx
  int v494; // esi
  unsigned __int8 *v495; // r10
  signed int v496; // ebx
  _BYTE *v497; // r9
  signed int v498; // r8d
  int v499; // esi
  char v500; // r11
  int v501; // edx
  int v502; // ecx
  unsigned int v503; // esi
  int v504; // ecx
  int v505; // edx
  SIZE_T v506; // rcx
  int v507; // r12d
  _BYTE *v508; // rax
  int v509; // r13d
  unsigned __int8 *v510; // rdi
  SIZE_T v511; // r15
  int v512; // r11d
  int v513; // r10d
  int v514; // ecx
  int v515; // r11d
  int v516; // r10d
  int v517; // esi
  int v518; // ebx
  int v519; // esi
  unsigned int v520; // ebx
  unsigned int v521; // esi
  unsigned int v522; // ebx
  int v523; // esi
  int v524; // ebx
  unsigned int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  unsigned int v528; // ebx
  unsigned int v529; // r9d
  unsigned int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  int v536; // ebx
  int v537; // r9d
  int v538; // ebx
  unsigned int v539; // r9d
  int v540; // ebx
  unsigned int v541; // esi
  HANDLE v542; // rax
  _DWORD *v543; // rax
  _DWORD *v544; // rbx
  HANDLE v545; // rax
  void *v546; // rax
  HANDLE v547; // rax
  _OWORD *v548; // rax
  HANDLE v549; // rax
  _QWORD *v550; // rax
  void *v551; // r12
  HANDLE v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  void *v555; // r12
  HANDLE v556; // rax
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  void *v564; // rbx
  HANDLE v565; // rax
  HANDLE v566; // rax
  const void **v567; // r15
  int v568; // esi
  SIZE_T v569; // r11
  unsigned int v570; // eax
  unsigned int v571; // ebx
  HANDLE v572; // rax
  _DWORD *v573; // rax
  void *v574; // rbx
  int v575; // eax
  SIZE_T v576; // rcx
  int v577; // eax
  SIZE_T v578; // rcx
  int v579; // eax
  HANDLE v580; // rax
  int v581; // ebx
  int v582; // eax
  int v583; // ecx
  unsigned int v584; // eax
  int v585; // eax
  unsigned int v586; // r9d
  unsigned int *v587; // rcx
  unsigned int v588; // r15d
  int v589; // r10d
  int v590; // r10d
  SIZE_T v591; // rax
  unsigned int *v592; // rcx
  unsigned int v593; // r15d
  int v594; // r9d
  int v595; // r10d
  int v596; // r10d
  SIZE_T v597; // rax
  int v598; // ecx
  int v599; // r11d
  unsigned int v600; // eax
  unsigned int v601; // ebx
  int v602; // esi
  HANDLE v603; // rax
  unsigned int *v604; // rax
  unsigned int *v605; // r12
  LPVOID v606; // rsi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v609; // edx
  int v610; // eax
  _QWORD *v611; // r15
  int v612; // esi
  SIZE_T v613; // r13
  unsigned int *v614; // rcx
  _DWORD *v615; // r10
  SIZE_T v616; // rcx
  _DWORD *v617; // r8
  unsigned int v618; // r10d
  unsigned int *v619; // r11
  unsigned int v620; // r9d
  SIZE_T v621; // r12
  unsigned int v622; // r8d
  HANDLE v623; // rax
  _QWORD *v624; // rbx
  HANDLE v625; // rax
  void *v626; // rax
  const void *v627; // r13
  HANDLE v628; // rax
  void *v629; // rax
  void *v630; // r13
  HANDLE v631; // rax
  void *v632; // rax
  void *v633; // r12
  HANDLE v634; // rax
  void *v635; // r12
  HANDLE v636; // rax
  void *v637; // r12
  HANDLE v638; // rax
  HANDLE v639; // rax
  void *v640; // rbx
  HANDLE v641; // rax
  void *v642; // rbx
  HANDLE v643; // rax
  void *v644; // rbx
  HANDLE v645; // rax
  HANDLE v646; // rax
  DirectUI *v647; // rbx
  int v648; // esi
  SIZE_T v649; // r15
  __int64 v650; // r13
  unsigned __int64 v651; // r13
  DirectUI *v652; // rax
  unsigned __int64 v653; // rdx
  int v654; // r11d
  DirectUI *v655; // r12
  unsigned __int8 v656; // al
  unsigned __int8 *v657; // r10
  DirectUI *v658; // r9
  int v659; // ebx
  int v660; // r8d
  int v661; // r15d
  char v662; // di
  int v663; // edx
  unsigned int v664; // r15d
  unsigned int v665; // ebx
  int v666; // ecx
  unsigned __int64 v667; // rcx
  int v668; // eax
  _BYTE *v669; // r13
  int v670; // edi
  unsigned __int8 *v671; // rsi
  unsigned __int64 v672; // r12
  int v673; // r11d
  int v674; // r10d
  int v675; // ecx
  int v676; // r11d
  int v677; // r15d
  int v678; // r10d
  unsigned int v679; // ebx
  int v680; // r15d
  unsigned int v681; // ebx
  int v682; // r15d
  int v683; // ebx
  unsigned int v684; // r15d
  int v685; // ebx
  int v686; // r15d
  int v687; // ebx
  unsigned int v688; // r15d
  int v689; // ebx
  int v690; // r15d
  unsigned int v691; // ebx
  int v692; // r15d
  int v693; // ebx
  int v694; // r15d
  int v695; // ebx
  unsigned int v696; // r9d
  unsigned int v697; // ebx
  int v698; // r9d
  int v699; // ebx
  unsigned int v700; // r9d
  unsigned int v701; // ebx
  unsigned __int64 i; // rcx
  int v703; // r15d
  HANDLE v704; // rax
  int v705; // edx
  int v706; // esi
  __int64 v707; // rdx
  unsigned int v708; // r10d
  SIZE_T v709; // r12
  int v710; // edx
  __int64 v711; // r9
  void *v712; // r11
  const void *v713; // rbx
  void *v714; // r13
  unsigned __int64 v715; // r9
  size_t v716; // r11
  int *v717; // r9
  unsigned __int64 v718; // r11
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
  int v761; // ebx
  int v762; // eax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h]
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-E0h]
  LPVOID v766; // [rsp+28h] [rbp-D8h]
  LPVOID v767; // [rsp+28h] [rbp-D8h]
  void *v768; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v769; // [rsp+38h] [rbp-C8h] BYREF
  SIZE_T v770; // [rsp+48h] [rbp-B8h] BYREF
  int v771; // [rsp+50h] [rbp-B0h]
  int v772; // [rsp+54h] [rbp-ACh]
  unsigned int v773; // [rsp+58h] [rbp-A8h]
  unsigned int v774; // [rsp+5Ch] [rbp-A4h]
  unsigned int v775; // [rsp+60h] [rbp-A0h]
  unsigned int v776; // [rsp+64h] [rbp-9Ch]
  int v777; // [rsp+68h] [rbp-98h]
  __int128 v778; // [rsp+70h] [rbp-90h] BYREF
  int v779; // [rsp+80h] [rbp-80h]
  LPVOID v780; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v781; // [rsp+90h] [rbp-70h]
  unsigned int v782; // [rsp+94h] [rbp-6Ch]
  char *v783; // [rsp+98h] [rbp-68h] BYREF
  int v784; // [rsp+A0h] [rbp-60h]
  _BYTE *v785; // [rsp+A8h] [rbp-58h] BYREF
  void *v786; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v787; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v788; // [rsp+BCh] [rbp-44h] BYREF
  int v789; // [rsp+C0h] [rbp-40h]
  void *v790; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v791; // [rsp+D0h] [rbp-30h]
  __int128 v792; // [rsp+D8h] [rbp-28h]
  LPVOID v793; // [rsp+E8h] [rbp-18h]
  unsigned int v794; // [rsp+F0h] [rbp-10h]
  LPVOID v795; // [rsp+F8h] [rbp-8h]
  int v796; // [rsp+100h] [rbp+0h]
  unsigned __int8 *v797; // [rsp+108h] [rbp+8h]
  int v798; // [rsp+110h] [rbp+10h]
  int v799; // [rsp+114h] [rbp+14h]
  LPVOID v800; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v801; // [rsp+120h] [rbp+20h]
  int v802; // [rsp+124h] [rbp+24h]
  int v803; // [rsp+128h] [rbp+28h]
  int v804; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v805; // [rsp+130h] [rbp+30h] BYREF
  LPVOID v806; // [rsp+138h] [rbp+38h]
  unsigned int v807; // [rsp+140h] [rbp+40h]
  int v808; // [rsp+144h] [rbp+44h]
  unsigned int v809; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v810; // [rsp+14Ch] [rbp+4Ch]
  unsigned int v811; // [rsp+150h] [rbp+50h]
  int v812; // [rsp+154h] [rbp+54h]
  int v813; // [rsp+158h] [rbp+58h]
  DirectUI *v814; // [rsp+160h] [rbp+60h]
  DirectUI *v815; // [rsp+168h] [rbp+68h]
  __int128 v816; // [rsp+170h] [rbp+70h]
  int v817; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v818; // [rsp+188h] [rbp+88h]
  int v819; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v820; // [rsp+190h] [rbp+90h]
  int v821; // [rsp+198h] [rbp+98h] BYREF
  int v822; // [rsp+1A0h] [rbp+A0h]
  unsigned int v823; // [rsp+1A4h] [rbp+A4h]
  int v824; // [rsp+1A8h] [rbp+A8h]
  int v825; // [rsp+1B0h] [rbp+B0h] BYREF
  int v826; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v827; // [rsp+1C0h] [rbp+C0h]
  unsigned int v828; // [rsp+1C4h] [rbp+C4h] BYREF
  unsigned int v829; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned int v830; // [rsp+1CCh] [rbp+CCh]
  LPVOID v831; // [rsp+1D0h] [rbp+D0h]
  LPVOID v832; // [rsp+1D8h] [rbp+D8h]
  unsigned int v833; // [rsp+1E0h] [rbp+E0h]
  LPVOID lpMem; // [rsp+1E8h] [rbp+E8h]
  int v835; // [rsp+1F0h] [rbp+F0h]
  int v836; // [rsp+1F4h] [rbp+F4h]
  int v837; // [rsp+1F8h] [rbp+F8h]
  int v838; // [rsp+1FCh] [rbp+FCh]
  int v839; // [rsp+200h] [rbp+100h]
  LPVOID v840; // [rsp+208h] [rbp+108h]
  unsigned int v841; // [rsp+210h] [rbp+110h]
  int *v842; // [rsp+218h] [rbp+118h] BYREF
  int v843; // [rsp+220h] [rbp+120h]
  int v844; // [rsp+224h] [rbp+124h]
  int v845; // [rsp+228h] [rbp+128h]
  int v846; // [rsp+22Ch] [rbp+12Ch]
  int v847; // [rsp+230h] [rbp+130h]
  int v848; // [rsp+234h] [rbp+134h]
  int v849; // [rsp+238h] [rbp+138h]
  int v850; // [rsp+23Ch] [rbp+13Ch]
  int v851; // [rsp+240h] [rbp+140h]
  unsigned int v852; // [rsp+244h] [rbp+144h]
  int v853; // [rsp+248h] [rbp+148h]
  int v854; // [rsp+24Ch] [rbp+14Ch]
  size_t v855; // [rsp+250h] [rbp+150h]
  size_t Size; // [rsp+258h] [rbp+158h]
  size_t v857; // [rsp+260h] [rbp+160h]
  unsigned __int64 v858; // [rsp+268h] [rbp+168h] BYREF
  unsigned __int64 v859; // [rsp+270h] [rbp+170h]
  unsigned __int64 v860; // [rsp+278h] [rbp+178h]
  void *v861; // [rsp+280h] [rbp+180h]
  unsigned __int64 v862; // [rsp+288h] [rbp+188h]
  unsigned __int64 v863; // [rsp+290h] [rbp+190h]
  unsigned __int64 v864; // [rsp+298h] [rbp+198h]
  unsigned __int64 v865; // [rsp+2A0h] [rbp+1A0h] BYREF
  size_t v866; // [rsp+2A8h] [rbp+1A8h]
  int v867; // [rsp+2B0h] [rbp+1B0h]
  void *Src; // [rsp+2B8h] [rbp+1B8h]
  __int64 *v869; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v870; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v871; // [rsp+2D0h] [rbp+1D0h]
  __int64 *v872; // [rsp+2D8h] [rbp+1D8h]
  SIZE_T v873; // [rsp+2E0h] [rbp+1E0h]
  __int64 v874; // [rsp+2E8h] [rbp+1E8h]
  HMODULE phModule; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 *v876; // [rsp+2F8h] [rbp+1F8h]
  _QWORD *v877; // [rsp+300h] [rbp+200h]
  __int64 v878; // [rsp+308h] [rbp+208h]
  SIZE_T v879; // [rsp+310h] [rbp+210h]
  SIZE_T v880; // [rsp+318h] [rbp+218h]
  _DWORD *v881; // [rsp+320h] [rbp+220h]
  SIZE_T v882; // [rsp+328h] [rbp+228h]
  void *v883; // [rsp+330h] [rbp+230h]
  HMODULE hModule; // [rsp+338h] [rbp+238h] BYREF
  unsigned __int64 v885; // [rsp+340h] [rbp+240h]
  void *v886; // [rsp+348h] [rbp+248h]
  __int64 v887; // [rsp+350h] [rbp+250h]
  SIZE_T v888; // [rsp+358h] [rbp+258h]
  __int64 v889; // [rsp+360h] [rbp+260h]
  _DWORD *v890; // [rsp+368h] [rbp+268h]
  void *v891; // [rsp+370h] [rbp+270h]
  __int64 v892; // [rsp+378h] [rbp+278h]
  unsigned int v893; // [rsp+380h] [rbp+280h]
  int *v894; // [rsp+388h] [rbp+288h]
  int v895; // [rsp+390h] [rbp+290h]
  __int64 *v896; // [rsp+398h] [rbp+298h]
  unsigned int *v897; // [rsp+3A0h] [rbp+2A0h]
  _QWORD v898[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  int v899; // [rsp+3B8h] [rbp+2B8h]
  unsigned __int64 v900; // [rsp+3BCh] [rbp+2BCh]
  _QWORD v901[2]; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v902; // [rsp+3D8h] [rbp+2D8h]
  unsigned __int64 v903; // [rsp+3DCh] [rbp+2DCh]
  int *v904; // [rsp+3E8h] [rbp+2E8h]
  _QWORD *v905; // [rsp+3F0h] [rbp+2F0h]
  __int64 v906; // [rsp+3F8h] [rbp+2F8h]
  SIZE_T dwBytes; // [rsp+450h] [rbp+350h] BYREF
  size_t pcchLength; // [rsp+458h] [rbp+358h] BYREF
  int v909; // [rsp+460h] [rbp+360h]
  int v910; // [rsp+468h] [rbp+368h]

  SoftLandingDWORDWithDefault = `IsSoftLandingSupported'::`2'::isSupported;
  LODWORD(v3) = 0;
  v4 = 1;
  if ( `IsSoftLandingSupported'::`2'::isSupported )
    goto LABEL_1038;
  SoftLandingDWORDWithDefault = RegGetSoftLandingDWORDWithDefault(a1, a2);
  `IsSoftLandingSupported'::`2'::isSupported = SoftLandingDWORDWithDefault;
  if ( SoftLandingDWORDWithDefault )
    goto LABEL_1038;
  v842 = 0LL;
  v798 = 0;
  v822 = 0;
  v800 = 0LL;
  v812 = 0;
  v820 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v800, v5);
  v861 = v800;
  if ( v800 )
  {
    v769 = 0uLL;
    v7 = 0LL;
    v792 = 0uLL;
    v8 = 0LL;
    Src = &unk_180713620;
    v819 = 0;
    v799 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v796 = -1;
    v3 = v10;
    v6 = -1073741801;
    if ( !v10 )
    {
      LODWORD(pcchLength) = -1073741801;
LABEL_112:
      v81 = (void *)*((_QWORD *)&v769 + 1);
      *(_QWORD *)&v769 = 0LL;
      if ( *((_QWORD *)&v769 + 1) )
      {
        v82 = GetProcessHeap();
        HeapFree(v82, 0, v81);
        *((_QWORD *)&v769 + 1) = 0LL;
      }
      v83 = (void *)*((_QWORD *)&v792 + 1);
      *(_QWORD *)&v792 = 0LL;
      if ( *((_QWORD *)&v792 + 1) )
      {
        v84 = GetProcessHeap();
        HeapFree(v84, 0, v83);
        *((_QWORD *)&v792 + 1) = 0LL;
      }
      if ( v7 )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v7);
      }
      if ( v8 )
      {
        v86 = GetProcessHeap();
        HeapFree(v86, 0, v8);
      }
      if ( v6 < 0 )
        goto LABEL_1018;
      if ( !v812 )
      {
LABEL_1017:
        v761 = v822;
        v893 = v820;
        v842 = (int *)v861;
        v800 = 0LL;
        goto LABEL_1019;
      }
      v778 = 0uLL;
      v87 = 0LL;
      v88 = 0LL;
      v816 = 0uLL;
      v854 = 0;
      v883 = &unk_180713620;
      v866 = 160LL;
      v89 = GetProcessHeap();
      v90 = HeapAlloc(v89, 8u, 0xA0uLL);
      v91 = v90;
      if ( !v90 )
        goto LABEL_1008;
      memcpy_0(v90, v883, v866);
      v92 = (unsigned int)v866;
      v87 = v91;
      v767 = v91;
      v857 = 8LL;
      v886 = &unk_1807136C0;
      v93 = GetProcessHeap();
      v94 = HeapAlloc(v93, 8u, 8uLL);
      v95 = v94;
      if ( !v94 )
      {
        v88 = 0LL;
        goto LABEL_1008;
      }
      memcpy_0(v94, v886, v857);
      v96 = v857;
      *(_QWORD *)SecuritySeta = v95;
      v885 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v768) < 0 )
        goto LABEL_631;
      v802 = (int)v768;
      if ( (int)RtlUIntAdd(0, (int)v768, &dwBytes) < 0 )
        goto LABEL_631;
      if ( (int)RtlUIntAdd(v97, v92, &v768) < 0 )
        goto LABEL_631;
      v802 = (int)v768;
      v98 = RtlUIntAdd(dwBytes, (int)v768, &dwBytes);
      if ( (v100 | v98) < 0 )
        goto LABEL_631;
      if ( (int)RtlUIntAdd(v99, v96, &v768) < 0 )
        goto LABEL_631;
      v802 = (int)v768;
      v101 = RtlUIntAdd(dwBytes, (int)v768, &dwBytes);
      if ( (v103 | v101) < 0 )
        goto LABEL_631;
      if ( (int)RtlUIntAdd(v102, 8, &v768) < 0 )
        goto LABEL_631;
      v802 = (int)v768;
      v104 = RtlUIntAdd(dwBytes, (int)v768, &dwBytes);
      if ( (v105 | v104) < 0 )
        goto LABEL_631;
      DWORD1(v778) = dwBytes;
      v106 = dwBytes;
      v107 = GetProcessHeap();
      v108 = HeapAlloc(v107, 8u, v106);
      v109 = 0LL;
      if ( !v108 )
        goto LABEL_631;
      *((_QWORD *)&v778 + 1) = v108;
      LODWORD(v778) = 0;
      v825 = 4;
      if ( &v825 )
      {
        v110 = RtlULongLongAdd((unsigned __int64)v108, 4LL, &v786);
        if ( v110 < 0 || v111 + 2 > (_DWORD *)((char *)v111 + DWORD1(v778)) )
          goto LABEL_631;
        v112 = v786;
        *v111 = 4;
        *v112 = v825;
        LODWORD(v778) = v778 + 1;
      }
      else
      {
        v110 = -1073741811;
      }
      if ( v110 < 0 )
        goto LABEL_631;
      if ( (_DWORD)v92 )
      {
        if ( *((_QWORD *)&v778 + 1) == v109 )
        {
          if ( (int)RtlUIntAdd(4u, v92, &dwBytes) < 0 )
            goto LABEL_631;
          v849 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v778), dwBytes, (_DWORD *)&v778 + 1) < 0 )
            goto LABEL_631;
          LODWORD(v778) = v778 + 1;
          goto LABEL_648;
        }
        v453 = (int *)*((_QWORD *)&v778 + 1);
        v780 = (LPVOID)*((_QWORD *)&v778 + 1);
        if ( (unsigned int)v778 > (unsigned int)v109 )
        {
          while ( (int)RtlUIntAdd(4u, *v453, &dwBytes) >= 0 )
          {
            v849 = dwBytes;
            if ( (int)RtlULongLongAdd(v454, (unsigned int)dwBytes, &v780) < 0 )
              break;
            v453 = (int *)v780;
            if ( v455 + 1 >= (unsigned int)v778 )
              goto LABEL_643;
          }
          goto LABEL_631;
        }
LABEL_643:
        v456 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &v786);
        if ( v456 < 0 || (unsigned __int64)v457 + v92 + 4 > *((_QWORD *)&v778 + 1) + (unsigned __int64)DWORD1(v778) )
          goto LABEL_631;
        v458 = v786;
        *v457 = v92;
        memcpy_0(v458, v91, v92);
        LODWORD(v778) = v778 + 1;
        v109 = 0LL;
      }
      else
      {
        v456 = -1073741811;
      }
      if ( v456 < 0 )
        goto LABEL_631;
LABEL_648:
      if ( v96 )
      {
        if ( *((_QWORD *)&v778 + 1) == v109 )
        {
          if ( (int)RtlUIntAdd(4u, v96, &dwBytes) < 0 )
            goto LABEL_631;
          v836 = dwBytes;
          if ( (int)RtlUIntAdd(DWORD1(v778), dwBytes, (_DWORD *)&v778 + 1) < 0 )
            goto LABEL_631;
          LODWORD(v778) = v778 + 1;
LABEL_662:
          v865 = v885;
          if ( !&v865 )
          {
            v468 = -1073741811;
LABEL_675:
            if ( v468 >= 0 )
              goto LABEL_676;
            goto LABEL_631;
          }
          if ( *((_QWORD *)&v778 + 1) == v109 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &dwBytes) >= 0 )
            {
              v838 = dwBytes;
              if ( (int)RtlUIntAdd(DWORD1(v778), dwBytes, (_DWORD *)&v778 + 1) >= 0 )
              {
                LODWORD(v778) = v778 + 1;
LABEL_676:
                if ( (int)RtlUIntAdd(4u, 4, &dwBytes) >= 0 )
                {
                  v846 = dwBytes;
                  LODWORD(v768) = dwBytes;
                  if ( (int)RtlUIntAdd(v471, 8, &dwBytes) >= 0 )
                  {
                    v846 = dwBytes;
                    if ( (int)RtlUIntAdd(v472, dwBytes, &v768) >= 0 )
                    {
                      v474 = v473;
                      v832 = v473;
                      v795 = v473;
                      v475 = (unsigned int)v473;
                      v780 = v473;
                      v476 = (int)v473;
                      LODWORD(v797) = (_DWORD)v473;
                      v793 = v473;
                      v781 = (unsigned int)v473;
                      v806 = v473;
                      v800 = v473;
                      v791 = (unsigned int)v473;
                      v859 = __rdtsc();
                      v787 = 8;
                      v477 = RtlUIntAdd(8u, SDWORD1(v778), &v787);
                      if ( v477 >= 0 )
                      {
                        v479 = (v787 + 7) & 0xFFFFFFF8;
                        if ( v479 >= v787 )
                        {
                          v787 = (v787 + 7) & 0xFFFFFFF8;
                          v480 = v479;
                          v481 = GetProcessHeap();
                          v482 = (char *)HeapAlloc(v481, 8u, v480);
                          v478 = 0LL;
                          v483 = v482;
                          if ( v482 )
                          {
                            dwBytes = (SIZE_T)v482;
                            *(_DWORD *)v482 = v778;
                            v477 = RtlULongLongAdd((unsigned __int64)v482, 4LL, &dwBytes);
                            if ( v477 >= 0 )
                            {
                              v485 = dwBytes;
                              *(_DWORD *)dwBytes = DWORD1(v778);
                              v477 = RtlULongLongAdd(v485, v484, &dwBytes);
                              if ( v477 >= 0 )
                              {
                                *(_QWORD *)&v483[v787 - 8] = v859;
                                memcpy_0((void *)dwBytes, *((const void **)&v778 + 1), DWORD1(v778));
                                v475 = v787;
                                v478 = 0LL;
                                v795 = v483;
                                v483 = 0LL;
                              }
                            }
                            if ( v483 )
                            {
                              v486 = GetProcessHeap();
                              HeapFree(v486, 0, v483);
                              v478 = 0LL;
                            }
                          }
                          else
                          {
                            v477 = -1073741801;
                          }
                          v474 = (unsigned __int8 *)v795;
                        }
                        else
                        {
                          v477 = -1073741675;
                        }
                      }
                      v487 = v477 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_963;
                      v872 = v478;
                      v488 = v478;
                      v874 = (__int64)v478;
                      v876 = v478;
                      v878 = (__int64)v478;
                      v840 = v478;
                      v870 = v478;
                      v790 = v478;
                      if ( v474 )
                      {
                        v490 = v475;
                        v770 = v475;
                        if ( v475 && (v785 = DirectUI::HAlloc((DirectUI *)(v475 + 8LL)), (v491 = v785) != 0LL) )
                        {
                          v492 = 0;
                          v493 = 0LL;
                          LOBYTE(dwBytes) = 0;
                          if ( v490 )
                          {
                            do
                              v492 ^= v474[v493++];
                            while ( v493 < v490 );
                            LOBYTE(dwBytes) = v492;
                          }
                          v494 = -1;
                          v777 = 0;
                          v495 = v474;
                          v771 = -1;
                          v779 = 0;
                          v496 = 0;
                          v497 = v785;
                          v775 = 0;
                          v498 = v490 & 7;
                          if ( (v490 & 7) != 0 )
                          {
                            v777 = 0;
                            v779 = 0;
                            v499 = 0;
                            v500 = 56;
                            do
                            {
                              v501 = *v495;
                              if ( v496 >= 4 )
                              {
                                v502 = v779;
                                v499 |= v501 << v500;
                              }
                              else
                              {
                                v502 = (v501 << (v500 - 32)) | v779;
                                v779 = v502;
                              }
                              ++v495;
                              ++v496;
                              v500 -= 8;
                            }
                            while ( v496 < v498 );
                            v777 = v499;
                            v503 = v499 ^ 0x90DDC3B0;
                            v496 = v502 ^ 0xE0E72D5C;
                            v771 = v503;
                            v775 = v502 ^ 0xE0E72D5C;
                            v504 = 0;
                            if ( (v490 & 7) != 0 )
                            {
                              do
                              {
                                if ( v504 >= 4 )
                                {
                                  v503 = __ROL4__(v503, 8);
                                  *v497 = v503;
                                }
                                else
                                {
                                  v496 = __ROL4__(v496, 8);
                                  *v497 = v496;
                                }
                                ++v497;
                                ++v504;
                              }
                              while ( v504 < v498 );
                              v496 = v775;
                              v503 = v771;
                            }
                            v505 = v498 - 4;
                            if ( v498 - 4 <= 0 )
                            {
                              v771 = 0;
                              v494 = 0;
                              if ( v505 < 0 )
                              {
                                v496 = (unsigned int)v496 >> (-8 * v505) << (-8 * v505);
                                v775 = v496;
                              }
                            }
                            else
                            {
                              v494 = v503 >> (8 * (4 - v505)) << (8 * (4 - v505));
                              v771 = v494;
                            }
                          }
                          v506 = v490 >> 3;
                          if ( v490 >> 3 )
                          {
                            v507 = v777;
                            v508 = v497 + 7;
                            v509 = v779;
                            v510 = v495 + 2;
                            v511 = v506;
                            do
                            {
                              v512 = *(v510 - 1) | (*(v510 - 2) << 8);
                              v513 = v510[2] << 8;
                              v514 = *v510;
                              v510 += 8;
                              v515 = *(v510 - 7) | ((v514 | (v512 << 8)) << 8);
                              v516 = *(v510 - 3) | ((*(v510 - 4) | ((*(v510 - 5) | v513) << 8)) << 8);
                              v517 = v516 ^ v494;
                              v518 = v515 ^ (__ROR4__(v517, 5) + 18333 * __ROL4__(-1972736996 - v517, 11)) ^ v496;
                              v519 = (47098 * (v518 ^ 0x479D)) ^ __ROR4__(v518, 1) ^ v517;
                              v520 = __ROR4__(v519, 1) ^ (27676 * __ROL4__(v519 ^ 0x8A6A, 2)) ^ v518;
                              v521 = (35434 * __ROL4__(v520 ^ 0xB7FA479D, 5) - (v520 >> 8)) ^ v519;
                              v522 = (v521 >> 1) ^ (18333 * (v521 ^ 0x8A6A)) ^ v520;
                              v523 = (v522 >> 2) ^ (47098 * __ROL4__(v522 - 18333, 5)) ^ v521;
                              v524 = (__ROL4__(v523, 14) + 27676 * __ROL4__(v523 ^ 0xB7FA, 1)) ^ v522;
                              v525 = v523 ^ (v524 - 35434) ^ 0xB7FA479D;
                              v526 = (47098 * (__ROR4__(v525, 8) - 18333)) ^ v524;
                              v527 = v526 ^ v525 ^ 0x3D902B81;
                              v528 = __ROR4__(v527, 9) ^ (27676 * __ROR4__(-1208334435 - v527, 4)) ^ v526;
                              v529 = ((v528 >> 13) + 35434 * __ROL4__(v528 ^ 0x479D, 6)) ^ v527;
                              v530 = (v529 >> 15) ^ (18333 * __ROL4__(v529 - 27676, 3)) ^ (v529 + 1972718663) ^ v528;
                              v531 = (47098 * (v530 - 27676) - (v530 >> 13)) ^ v529;
                              v532 = __ROR4__(v531, 11) ^ (27676 * __ROR4__(-1208334435 - v531, 9)) ^ v530;
                              v533 = (v532 + 1208299001) ^ v531;
                              v534 = (18333 * (v533 ^ 0xB7FA) - __ROR4__(v533, 7)) ^ v532;
                              v535 = (47098 * __ROL4__(v534 ^ 0x8A6A, 4) - __ROR4__(v534, 16)) ^ v533;
                              v536 = (__ROR4__(v535, 4) + 27676 * __ROR4__(-1208334435 - v535, 10)) ^ v534;
                              v537 = __ROR4__(v536, 9) ^ (35434 * __ROR4__(v536 + 1208334435, 4)) ^ v535;
                              v538 = (18333 * __ROL4__(v537 ^ 0x8A6A6C1C, 8) - __ROL4__(v537, 2)) ^ v536;
                              v539 = (47098 * __ROR4__(-1972736996 - v538, 11) - __ROR4__(v538, 12)) ^ v537;
                              v540 = (v539 >> 8) ^ (27676 * (v539 ^ 0xB7FA)) ^ v538;
                              v775 = v509 ^ v540;
                              v509 = v515;
                              v771 = v507 ^ v540 ^ v539 ^ 0x3D902B81;
                              v507 = v516;
                              *(v508 - 4) = v775;
                              v775 = __ROR4__(v775, 8);
                              *v508 = v771;
                              v771 = __ROR4__(v771, 8);
                              *(v508 - 5) = v775;
                              v775 = __ROR4__(v775, 8);
                              *(v508 - 1) = v771;
                              v771 = __ROR4__(v771, 8);
                              *(v508 - 6) = v775;
                              v775 = __ROR4__(v775, 8);
                              *(v508 - 2) = v771;
                              v771 = __ROR4__(v771, 8);
                              *(v508 - 7) = v775;
                              *(v508 - 3) = v771;
                              v508 += 8;
                              v496 = __ROR4__(v775, 8);
                              v494 = __ROR4__(v771, 8);
                              v775 = v496;
                              v771 = v494;
                              --v511;
                            }
                            while ( v511 );
                            v492 = dwBytes;
                            v6 = pcchLength;
                            v488 = v790;
                            v490 = v770;
                            v491 = v785;
                          }
                          v541 = v490 + 8;
                          *(_QWORD *)&v491[v490] = v492;
                          v840 = v491;
                          v870 = (__int64 *)(v490 + 8);
                          v872 = &qword_180713770;
                          v874 = 8LL;
                          v878 = 160LL;
                          v876 = (__int64 *)xmmword_1807136D0;
                          v542 = GetProcessHeap();
                          v543 = HeapAlloc(v542, 8u, 0x30uLL);
                          v544 = v543;
                          if ( v543 )
                          {
                            *v543 = v541;
                            v545 = GetProcessHeap();
                            v546 = HeapAlloc(v545, 8u, v541);
                            if ( !v546 )
                              goto LABEL_721;
                            *((_QWORD *)v544 + 1) = v546;
                            memcpy_0(v546, v491, v541);
                            v544[4] = 160;
                            v547 = GetProcessHeap();
                            v548 = HeapAlloc(v547, 8u, 0xA0uLL);
                            if ( !v548 )
                              goto LABEL_721;
                            *((_QWORD *)v544 + 3) = v548;
                            *v548 = xmmword_1807136D0[0];
                            v548[1] = xmmword_1807136D0[1];
                            v548[2] = xmmword_1807136D0[2];
                            v548[3] = xmmword_1807136D0[3];
                            v548[4] = xmmword_1807136D0[4];
                            v548[5] = xmmword_1807136D0[5];
                            v548[6] = xmmword_1807136D0[6];
                            v548[7] = xmmword_1807136D0[7];
                            v548[8] = xmmword_1807136D0[8];
                            v548[9] = xmmword_1807136D0[9];
                            v544[8] = 8;
                            v549 = GetProcessHeap();
                            v550 = HeapAlloc(v549, 8u, 8uLL);
                            if ( v550 )
                            {
                              *((_QWORD *)v544 + 5) = v550;
                              v488 = v544;
                              *v550 = qword_180713770;
                              v489 = 0;
                              v544 = 0LL;
                            }
                            else
                            {
LABEL_721:
                              v489 = -1073741801;
                            }
                            if ( v544 )
                            {
                              v551 = (void *)*((_QWORD *)v544 + 1);
                              if ( v551 )
                              {
                                v552 = GetProcessHeap();
                                HeapFree(v552, 0, v551);
                                *((_QWORD *)v544 + 1) = 0LL;
                              }
                              v553 = (void *)*((_QWORD *)v544 + 3);
                              if ( v553 )
                              {
                                v554 = GetProcessHeap();
                                HeapFree(v554, 0, v553);
                                *((_QWORD *)v544 + 3) = 0LL;
                              }
                              v555 = (void *)*((_QWORD *)v544 + 5);
                              if ( v555 )
                              {
                                v556 = GetProcessHeap();
                                HeapFree(v556, 0, v555);
                                *((_QWORD *)v544 + 5) = 0LL;
                              }
                              v557 = GetProcessHeap();
                              HeapFree(v557, 0, v544);
                            }
                          }
                          else
                          {
                            v489 = -1073741801;
                          }
                          if ( v489 >= 0 )
                          {
                            v832 = v488;
                            v488 = 0LL;
                          }
                        }
                        else
                        {
                          v489 = -1073741823;
                        }
                        v558 = v840;
                        if ( v840 )
                        {
                          v559 = GetProcessHeap();
                          HeapFree(v559, 0, v558);
                          v840 = 0LL;
                        }
                        if ( v488 )
                        {
                          v560 = (void *)v488[1];
                          if ( v560 )
                          {
                            v561 = GetProcessHeap();
                            HeapFree(v561, 0, v560);
                            v488[1] = 0LL;
                          }
                          v562 = (void *)v488[3];
                          if ( v562 )
                          {
                            v563 = GetProcessHeap();
                            HeapFree(v563, 0, v562);
                            v488[3] = 0LL;
                          }
                          v564 = (void *)v488[5];
                          if ( v564 )
                          {
                            v565 = GetProcessHeap();
                            HeapFree(v565, 0, v564);
                            v488[5] = 0LL;
                          }
                          v566 = GetProcessHeap();
                          HeapFree(v566, 0, v488);
                        }
                        v476 = (int)v797;
                      }
                      else
                      {
                        v489 = -1073741811;
                      }
                      v487 = v489 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_963;
                      v567 = (const void **)v832;
                      LODWORD(dwBytes) = 4;
                      v568 = RtlUIntAdd(4u, *(_DWORD *)v832, &dwBytes);
                      if ( v568 < 0
                        || (v568 = RtlUIntAdd(dwBytes, 4, &dwBytes), v568 < 0)
                        || (v568 = RtlUIntAdd(dwBytes, *((_DWORD *)v567 + 4), &dwBytes), v568 < 0)
                        || (v568 = RtlUIntAdd(dwBytes, 4, &dwBytes), v568 < 0) )
                      {
                        v570 = v804;
                      }
                      else
                      {
                        v568 = RtlUIntAdd(dwBytes, *((_DWORD *)v567 + 8), &dwBytes);
                        v570 = v804;
                        if ( v568 >= 0 )
                          v570 = dwBytes;
                        v804 = v570;
                      }
                      if ( v568 >= 0 )
                      {
                        v571 = v570;
                        v572 = GetProcessHeap();
                        v573 = HeapAlloc(v572, 8u, v571);
                        v569 = 0LL;
                        v574 = v573;
                        if ( v573 )
                        {
                          dwBytes = (SIZE_T)v573;
                          *v573 = *(_DWORD *)v567;
                          v568 = RtlULongLongAdd((unsigned __int64)v573, 4LL, &dwBytes);
                          if ( v568 >= 0 )
                          {
                            memcpy_0((void *)dwBytes, v567[1], *(unsigned int *)v567);
                            v575 = RtlULongLongAdd(dwBytes, *(unsigned int *)v567, &dwBytes);
                            v569 = 0LL;
                            v568 = v575;
                            if ( v575 >= 0 )
                            {
                              v576 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v567 + 4);
                              v568 = RtlULongLongAdd(v576, 4LL, &dwBytes);
                              if ( v568 >= 0 )
                              {
                                memcpy_0((void *)dwBytes, v567[3], *((unsigned int *)v567 + 4));
                                v577 = RtlULongLongAdd(dwBytes, *((unsigned int *)v567 + 4), &dwBytes);
                                v569 = 0LL;
                                v568 = v577;
                                if ( v577 >= 0 )
                                {
                                  v578 = dwBytes;
                                  *(_DWORD *)dwBytes = *((_DWORD *)v567 + 8);
                                  v568 = RtlULongLongAdd(v578, 4LL, &dwBytes);
                                  if ( v568 >= 0 )
                                  {
                                    memcpy_0((void *)dwBytes, v567[5], *((unsigned int *)v567 + 8));
                                    v579 = RtlULongLongAdd(dwBytes, *((unsigned int *)v567 + 8), &dwBytes);
                                    v569 = 0LL;
                                    v568 = v579;
                                    if ( v579 >= 0 )
                                    {
                                      v476 = v804;
                                      v780 = v574;
                                      v574 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v574 )
                          {
                            v580 = GetProcessHeap();
                            HeapFree(v580, 0, v574);
                            v569 = 0LL;
                          }
                        }
                        else
                        {
                          v568 = -1073741801;
                        }
                      }
                      v487 = v568 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_963;
                      v880 = v569;
                      v581 = 0;
                      v848 = v569;
                      v850 = 0;
                      v882 = 0LL;
                      v809 = 8;
                      v582 = RtlUIntAdd(8u, (int)v768, &v809);
                      v487 = v582 | 0x10000000;
                      if ( v582 >= 0 )
                      {
                        v584 = (v809 + 7) & 0xFFFFFFF8;
                        if ( v584 >= v809 )
                        {
                          v829 = (v809 + 7) & 0xFFFFFFF8;
                          v585 = RtlUIntAdd(v584, v583, &v829);
                          v586 = v823;
                          v487 = v585;
                          if ( v585 >= 0 )
                            v586 = v829;
                          v823 = v586;
                        }
                        else
                        {
                          v487 = -1073741675;
                        }
                        if ( v487 < 0 )
                          goto LABEL_963;
                        if ( !*((_QWORD *)&v778 + 1) || (unsigned int)v778 <= 1 )
                          goto LABEL_777;
                        v587 = (unsigned int *)*((_QWORD *)&v778 + 1);
                        dwBytes = *((_QWORD *)&v778 + 1);
                        while ( 1 )
                        {
                          v588 = *v587;
                          v487 = RtlULongLongAdd((unsigned __int64)v587, 4LL, &dwBytes);
                          if ( v487 < 0 )
                            break;
                          v487 = RtlULongLongAdd(dwBytes, v588, &dwBytes);
                          if ( v487 < 0 )
                            break;
                          v587 = (unsigned int *)dwBytes;
                          if ( v589 != -1 )
                          {
                            v487 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v487 >= 0 )
                            {
                              v591 = dwBytes;
                              v848 = v590;
                              if ( !v590 )
                                v591 = 0LL;
                              v880 = v591;
                            }
                            break;
                          }
                        }
                        if ( v487 < 0 )
                          goto LABEL_963;
                        if ( (unsigned int)v778 > 2 )
                        {
                          v592 = (unsigned int *)*((_QWORD *)&v778 + 1);
                          dwBytes = *((_QWORD *)&v778 + 1);
                          while ( 1 )
                          {
                            v593 = *v592;
                            v487 = RtlULongLongAdd((unsigned __int64)v592, 4LL, &dwBytes);
                            if ( v487 < 0 )
                              break;
                            v487 = RtlULongLongAdd(dwBytes, v593, &dwBytes);
                            if ( v487 < 0 )
                              break;
                            v592 = (unsigned int *)dwBytes;
                            if ( (unsigned int)(v595 + 1) >= 2 )
                            {
                              v487 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              if ( v487 >= 0 )
                              {
                                v597 = dwBytes;
                                v581 = v596;
                                if ( !v596 )
                                  v597 = 0LL;
                                v850 = v596;
                                v882 = v597;
                              }
                              break;
                            }
                          }
                          if ( v487 < 0 )
                            goto LABEL_963;
                          LODWORD(dwBytes) = 4;
                          v487 = RtlUIntAdd(4u, v594, &dwBytes);
                          if ( v487 < 0
                            || (v487 = RtlUIntAdd(dwBytes, v598, &dwBytes), v487 < 0)
                            || (v487 = RtlUIntAdd(dwBytes, v599, &dwBytes), v487 < 0)
                            || (v487 = RtlUIntAdd(dwBytes, 4, &dwBytes), v487 < 0) )
                          {
                            v600 = v818;
                          }
                          else
                          {
                            v487 = RtlUIntAdd(dwBytes, v581, &dwBytes);
                            v600 = v818;
                            if ( v487 >= 0 )
                              v600 = dwBytes;
                            v818 = v600;
                          }
                          if ( v487 < 0 )
                            goto LABEL_963;
                          if ( v600 > 0x400000 )
                          {
                            v487 = -2147418113;
LABEL_963:
                            v723 = v795;
                            LODWORD(v3) = 0;
                            if ( v795 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                            }
                            v725 = v832;
                            if ( v832 )
                            {
                              v726 = (void *)*((_QWORD *)v832 + 1);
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
                              v832 = 0LL;
                            }
                            v733 = v780;
                            if ( v780 )
                            {
                              v734 = GetProcessHeap();
                              HeapFree(v734, 0, v733);
                            }
                            v735 = v793;
                            if ( v793 )
                            {
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v735);
                            }
                            v737 = v806;
                            if ( v806 )
                            {
                              v738 = (void *)*((_QWORD *)v806 + 1);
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
                            }
                            v745 = v800;
                            if ( v800 )
                            {
                              v746 = GetProcessHeap();
                              HeapFree(v746, 0, v745);
                            }
                            if ( v487 >= 0 )
                            {
                              if ( (_DWORD)v816 )
                              {
                                v747 = (unsigned int *)*((_QWORD *)&v816 + 1);
                                if ( *((_QWORD *)&v816 + 1) )
                                {
                                  dwBytes = *((_QWORD *)&v816 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v816 + 1), 4LL, &dwBytes) >= 0 )
                                  {
                                    v751 = (int *)dwBytes;
                                    v895 = v749;
                                    if ( !v749 )
                                      v751 = 0LL;
                                    v904 = v751;
                                    if ( v749 == (_DWORD)v750 )
                                    {
                                      v854 = *v751;
                                      if ( v854 >= 0 && v748 > 1 )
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
                                              v867 = v753;
                                              if ( !v753 )
                                                v754 = 0LL;
                                              v905 = v754;
                                              if ( v753 == 8 )
                                                v906 = *v754;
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
                            v87 = v767;
                            v88 = *(void **)SecuritySeta;
                            goto LABEL_1009;
                          }
                          v781 = v600;
                        }
                        else
                        {
LABEL_777:
                          v487 = -1073741811;
                        }
                      }
                      if ( v487 < 0 )
                        goto LABEL_963;
                      v601 = v781;
                      v602 = 0;
                      v603 = GetProcessHeap();
                      v604 = (unsigned int *)HeapAlloc(v603, 8u, v601);
                      if ( v604 )
                      {
                        v605 = v604;
                        v793 = v604;
                      }
                      else
                      {
                        v605 = (unsigned int *)v793;
                        v602 = -1073741801;
                      }
                      v487 = v602 | 0x10000000;
                      if ( v487 < 0 )
                        goto LABEL_963;
                      v606 = v780;
                      if ( !v780 || !v605 )
                      {
                        v487 = -2147024809;
                        goto LABEL_963;
                      }
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                        && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v900 = v781;
                        v898[0] = v606;
                        v899 = v476;
                        v898[1] = v605;
                        v610 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v898);
                        v609 = v781;
                        v487 = v610 | 0x10000000;
                        if ( v610 >= 0 )
                          v609 = v900;
                        v781 = v609;
                      }
                      else
                      {
                        LastError = GetLastError();
                        v487 = LastError;
                        if ( LastError > 0 )
                          v487 = (unsigned __int16)LastError | 0x80070000;
                        if ( v487 >= 0 )
                          v487 = -2147467259;
                        v609 = v781;
                      }
                      if ( v487 == -805306333 )
                      {
                        v487 = -2147024774;
                        goto LABEL_963;
                      }
                      if ( v487 < 0 )
                        goto LABEL_963;
                      v611 = 0LL;
                      if ( v609 < 4 )
                        goto LABEL_832;
                      v613 = *v605;
                      v614 = v605 + 1;
                      if ( v605 + 1 < v605 )
                        goto LABEL_885;
                      if ( v609 - 4 >= (unsigned int)v613 )
                      {
                        v615 = (unsigned int *)((char *)v614 + v613);
                        v783 = (char *)v614 + v613;
                        if ( (unsigned int *)((char *)v614 + v613) < v614 || (unsigned int)v613 >= 0xFFFFFFFC )
                          goto LABEL_885;
                        if ( v609 - ((_DWORD)v613 + 4) >= 4 )
                        {
                          v616 = (unsigned int)*v615;
                          v617 = v615 + 1;
                          LODWORD(dwBytes) = *v615;
                          if ( v615 + 1 < v615 )
                            goto LABEL_885;
                          v618 = v613 + 8;
                          if ( (int)v613 + 8 < (unsigned int)(v613 + 4) )
                            goto LABEL_885;
                          if ( v609 - v618 >= (unsigned int)v616 )
                          {
                            v619 = (_DWORD *)((char *)v617 + v616);
                            v770 = v616;
                            if ( (_DWORD *)((char *)v617 + v616) >= v617 )
                            {
                              v620 = v616 + v618;
                              if ( (unsigned int)v616 + v618 >= v618 )
                              {
                                if ( v609 - v620 < 4 )
                                {
LABEL_844:
                                  v612 = -1073741762;
                                  goto LABEL_886;
                                }
                                v621 = *v619;
                                v790 = v619 + 1;
                                if ( v619 + 1 >= v619 )
                                {
                                  v622 = v620 + 4;
                                  if ( v620 + 4 >= v620 )
                                  {
                                    if ( v609 - v622 < (unsigned int)v621 )
                                      goto LABEL_844;
                                    if ( (unsigned int)v621 + v622 >= v622 )
                                    {
                                      if ( v609 != (_DWORD)v621 + v622
                                        || (unsigned int)(v613 + v621 + v616) + 12LL != v609 )
                                      {
                                        goto LABEL_844;
                                      }
                                      v623 = GetProcessHeap();
                                      v624 = HeapAlloc(v623, 8u, 0x30uLL);
                                      if ( !v624 )
                                      {
                                        v612 = -1073741801;
LABEL_875:
                                        if ( v612 >= 0 )
                                        {
                                          v806 = v611;
                                          v611 = 0LL;
                                        }
                                        if ( v611 )
                                        {
                                          v640 = (void *)v611[1];
                                          if ( v640 )
                                          {
                                            v641 = GetProcessHeap();
                                            HeapFree(v641, 0, v640);
                                            v611[1] = 0LL;
                                          }
                                          v642 = (void *)v611[3];
                                          if ( v642 )
                                          {
                                            v643 = GetProcessHeap();
                                            HeapFree(v643, 0, v642);
                                            v611[3] = 0LL;
                                          }
                                          v644 = (void *)v611[5];
                                          if ( v644 )
                                          {
                                            v645 = GetProcessHeap();
                                            HeapFree(v645, 0, v644);
                                            v611[5] = 0LL;
                                          }
                                          v646 = GetProcessHeap();
                                          HeapFree(v646, 0, v611);
                                        }
LABEL_886:
                                        v487 = v612 | 0x10000000;
                                        if ( v487 < 0 )
                                          goto LABEL_963;
                                        v647 = 0LL;
                                        v814 = 0LL;
                                        v648 = 0;
                                        v863 = 0LL;
                                        LODWORD(v768) = 0;
                                        if ( !v806
                                          || (v649 = *((_QWORD *)v806 + 1), (v770 = v649) == 0)
                                          || !*(_DWORD *)v806 )
                                        {
                                          v648 = -1073741811;
                                          goto LABEL_928;
                                        }
                                        v650 = *(unsigned int *)v806;
                                        LODWORD(v797) = 0;
                                        if ( !v650 )
                                          goto LABEL_925;
                                        v651 = v650 - 8;
                                        v790 = (void *)v651;
                                        v652 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v651);
                                        v654 = 0;
                                        v783 = (char *)v652;
                                        v655 = v652;
                                        if ( !v652 )
                                        {
                                          v647 = v814;
                                          goto LABEL_925;
                                        }
                                        v774 = 0;
                                        v656 = 0;
                                        v657 = (unsigned __int8 *)v649;
                                        LOBYTE(dwBytes) = 0;
                                        v658 = v655;
                                        v659 = 0;
                                        v660 = v651 & 7;
                                        if ( (v651 & 7) != 0 )
                                        {
                                          v796 = 0;
                                          v910 = -1;
                                          v661 = 0;
                                          v777 = 0;
                                          v662 = 56;
                                          do
                                          {
                                            v663 = *v657;
                                            if ( v654 >= 4 )
                                              v661 |= v663 << v662;
                                            else
                                              v659 |= v663 << (v662 - 32);
                                            ++v657;
                                            ++v654;
                                            v662 -= 8;
                                          }
                                          while ( v654 < v660 );
                                          v6 = pcchLength;
                                          v796 = v661;
                                          v777 = v659;
                                          v664 = v659 ^ 0x9612A092;
                                          v665 = v796 ^ 0xEDC2E29B;
                                          v774 = v664;
                                          v910 = v796 ^ 0xEDC2E29B;
                                          v666 = 0;
                                          if ( (v651 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v666 >= 4 )
                                              {
                                                v665 = __ROL4__(v665, 8);
                                                *(_BYTE *)v658 = v665;
                                              }
                                              else
                                              {
                                                v664 = __ROL4__(v664, 8);
                                                *(_BYTE *)v658 = v664;
                                              }
                                              v658 = (DirectUI *)((char *)v658 + 1);
                                              ++v666;
                                            }
                                            while ( v666 < v660 );
                                            v664 = v774;
                                            v665 = v910;
                                          }
                                          v653 = (unsigned int)(v660 - 4);
                                          if ( v660 - 4 <= 0 )
                                          {
                                            v659 = 0;
                                            v910 = 0;
                                            if ( (v653 & 0x80000000) != 0LL )
                                            {
                                              v653 = (unsigned int)(-8 * v653);
                                              v664 = v664 >> v653 << v653;
                                              v774 = v664;
                                            }
LABEL_911:
                                            v667 = v651 >> 3;
                                            if ( v651 >> 3 )
                                            {
                                              v668 = v777;
                                              v669 = (char *)v658 + 7;
                                              v670 = v796;
                                              v671 = v657 + 2;
                                              v672 = v667;
                                              do
                                              {
                                                v673 = *(v671 - 1) | (*(v671 - 2) << 8);
                                                v674 = v671[2] << 8;
                                                v675 = *v671;
                                                v671 += 8;
                                                v676 = *(v671 - 7) | ((v675 | (v673 << 8)) << 8);
                                                v677 = v676 ^ v664;
                                                v678 = *(v671 - 3) | ((*(v671 - 4) | ((*(v671 - 5) | v674) << 8)) << 8);
                                                v679 = v677 ^ v678 ^ v659 ^ 0xA1FA10AF;
                                                v680 = (__ROL4__(v679, 10) + 3869 * __ROL4__(v679 + 1510006862, 5)) ^ v677;
                                                v681 = (42495 * __ROR4__(v680 + 67440413, 9) - __ROL4__(v680, 2)) ^ v679;
                                                v682 = (8114 * (v681 - 3869) - (v681 >> 13)) ^ v680;
                                                v683 = (1029 * __ROL4__(v682 ^ 0xA5FF, 6) - __ROL4__(v682, 2)) ^ v681;
                                                v684 = (67440413 - (v683 ^ 0xA5FF1FB2)) ^ v682;
                                                v685 = (42495 * (v684 ^ 0xF1D)) ^ __ROR4__(v684, 6) ^ v683;
                                                v686 = (__ROL4__(v685, 2) + 8114 * __ROR4__(v685 + 67440413, 15)) ^ v684;
                                                v687 = (1029 * __ROR4__(v686 + 1510006862, 14) - __ROL4__(v686, 8)) ^ v685;
                                                v688 = __ROR4__(v687, 10) ^ (3869 * __ROR4__(v687 ^ 0xA5FF1FB2, 12)) ^ v686;
                                                v689 = (v688 >> 10) ^ (42495 * (v688 ^ 0x405)) ^ v687;
                                                v690 = (1029 * (__ROR4__(~v689, 5) + 8114)) ^ v688;
                                                v691 = v690 ^ v689 ^ 0xA1FA10AF;
                                                v692 = (__ROR4__(v691, 16) + 3869 * __ROL4__(v691 - 1510006862, 13)) ^ v690;
                                                v693 = (42495 * __ROR4__(v692 - 67440413, 6) - __ROR4__(v692, 4)) ^ v691;
                                                v694 = (8114 * __ROR4__(67440413 - v693, 8) - __ROR4__(v693, 10)) ^ v692;
                                                v695 = (1029 * (v694 ^ 0x1FB2) + __ROR4__(v694, 11)) ^ v693;
                                                v696 = v694 ^ (v695 - 3869) ^ 0xA5FF1FB2;
                                                v697 = (42495 * (v694 ^ (v695 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v696, 7) ^ v695;
                                                v698 = ((v697 >> 5) + 8114 * (v697 ^ 0xA5FF)) ^ v696;
                                                v699 = (1029 * (v698 ^ 0xF1D) - __ROR4__(v698, 11)) ^ v697;
                                                v700 = (__ROL4__(v699, 2) + 3869 * __ROR4__(v699 + 1510006862, 9)) ^ v698;
                                                v701 = (v700 >> 14) ^ (42495 * (v700 ^ 0xF1D)) ^ v699;
                                                v910 = v670 ^ v701;
                                                v670 = v678;
                                                v653 = v668 ^ (8114 * __ROL4__(v701 ^ 0x4050F1D, 5) - (v701 >> 2));
                                                v668 = v676;
                                                v774 = v653 ^ v700;
                                                *(v669 - 4) = v653 ^ v700;
                                                v774 = __ROR4__(v774, 8);
                                                *v669 = v910;
                                                v669 += 8;
                                                v910 = __ROR4__(v910, 8);
                                                *(v669 - 13) = v774;
                                                v774 = __ROR4__(v774, 8);
                                                *(v669 - 9) = v910;
                                                v910 = __ROR4__(v910, 8);
                                                *(v669 - 14) = v774;
                                                v774 = __ROR4__(v774, 8);
                                                *(v669 - 10) = v910;
                                                v910 = __ROR4__(v910, 8);
                                                *(v669 - 15) = v774;
                                                *(v669 - 11) = v910;
                                                v664 = __ROR4__(v774, 8);
                                                v659 = __ROR4__(v910, 8);
                                                v774 = v664;
                                                v910 = v659;
                                                --v672;
                                              }
                                              while ( v672 );
                                              v656 = dwBytes;
                                              v6 = pcchLength;
                                              v648 = (int)v768;
                                              v655 = (DirectUI *)v783;
                                              v651 = (unsigned __int64)v790;
                                            }
                                            for ( i = 0LL; i < v651; ++i )
                                              v656 ^= *((_BYTE *)v655 + i);
                                            if ( v656 == *(_QWORD *)(v651 + v770) )
                                            {
                                              v703 = (int)v797;
                                              v647 = v655;
                                              v814 = v655;
                                              v655 = 0LL;
                                              v863 = v651;
                                            }
                                            else
                                            {
                                              v647 = v814;
                                              v703 = -1073425151;
                                            }
                                            if ( v655 )
                                            {
                                              DirectUI::HFree(v655, (void *)v653);
                                              v647 = v814;
                                            }
                                            if ( v703 >= 0 )
                                            {
                                              v800 = v647;
                                              v647 = 0LL;
                                              v814 = 0LL;
                                              v791 = v863;
                                              goto LABEL_926;
                                            }
LABEL_925:
                                            v648 = -1073741823;
LABEL_926:
                                            if ( v647 )
                                            {
                                              v704 = GetProcessHeap();
                                              HeapFree(v704, 0, v647);
                                              v814 = 0LL;
                                            }
LABEL_928:
                                            v487 = v648 | 0x10000000;
                                            if ( v487 < 0 )
                                              goto LABEL_963;
                                            LODWORD(dwBytes) = 0;
                                            pcchLength = (size_t)v800;
                                            if ( v791 >= 4 )
                                            {
                                              LODWORD(v768) = *(_DWORD *)v800;
                                              v706 = RtlULongLongAdd((unsigned __int64)v800, 4LL, &pcchLength);
                                              if ( v706 < 0 )
                                                goto LABEL_962;
                                              v706 = RtlUIntAdd(0, v705, &dwBytes);
                                              if ( v706 < 0 )
                                                goto LABEL_962;
                                              if ( v791 - (unsigned int)dwBytes >= v708 )
                                              {
                                                v709 = *(unsigned int *)pcchLength;
                                                v706 = RtlULongLongAdd(pcchLength, v707, &pcchLength);
                                                if ( v706 < 0 )
                                                  goto LABEL_962;
                                                v706 = RtlUIntAdd(dwBytes, v710, &dwBytes);
                                                if ( v706 < 0 )
                                                  goto LABEL_962;
                                                if ( v791 - (unsigned int)dwBytes >= (unsigned int)v709 )
                                                {
                                                  v706 = RtlUIntAdd(dwBytes, v709, &dwBytes);
                                                  if ( v706 < 0 )
                                                    goto LABEL_962;
                                                  v713 = (const void *)pcchLength;
                                                  if ( v711 + (unsigned __int64)v791 >= v709 + pcchLength
                                                    && v791 + v711 - v709 - pcchLength < 8 )
                                                  {
                                                    LODWORD(dwBytes) = (_DWORD)v712;
                                                    v714 = v712;
                                                    v706 = (int)v712;
                                                    if ( !pcchLength )
                                                      goto LABEL_951;
                                                    v706 = RtlULongLongAdd(pcchLength, (unsigned int)v709, &pcchLength);
                                                    if ( v706 < 0 )
                                                      goto LABEL_959;
                                                    v716 = pcchLength;
                                                    if ( (unsigned __int64)v713 < pcchLength )
                                                    {
                                                      do
                                                      {
                                                        v706 = RtlULongLongAdd(v715, 4LL, &v785);
                                                        if ( v706 < 0 )
                                                          goto LABEL_962;
                                                        if ( (unsigned __int64)v785 > v718 )
                                                          goto LABEL_954;
                                                        v719 = RtlUIntAdd(4u, *v717, &pcchLength);
                                                        v706 = v719;
                                                        if ( v719 >= 0 )
                                                          v721 = pcchLength;
                                                        v852 = v721;
                                                        if ( v719 < 0 )
                                                          goto LABEL_962;
                                                        v706 = RtlULongLongAdd(v720, v721, &v783);
                                                        if ( v706 < 0 )
                                                          goto LABEL_962;
                                                        v715 = (unsigned __int64)v783;
                                                        if ( (unsigned __int64)v783 > v716 )
                                                          goto LABEL_954;
                                                        LODWORD(dwBytes) = dwBytes + 1;
                                                      }
                                                      while ( (unsigned __int64)v783 < v716 );
                                                    }
                                                    if ( v715 == v716 )
                                                    {
LABEL_951:
                                                      if ( (_DWORD)v709 )
                                                      {
                                                        v722 = GetProcessHeap();
                                                        v714 = HeapAlloc(v722, 8u, v709);
                                                        if ( !v714 )
                                                        {
                                                          v706 = -1073741801;
                                                          goto LABEL_959;
                                                        }
                                                        v706 = 0;
                                                      }
                                                      if ( v713 )
                                                        memcpy_0(v714, v713, v709);
                                                      *(_QWORD *)&v816 = __PAIR64__(v709, dwBytes);
                                                      *((_QWORD *)&v816 + 1) = v714;
LABEL_959:
                                                      if ( v706 < 0 || (_DWORD)v768 == (_DWORD)v816 )
                                                        goto LABEL_962;
                                                      goto LABEL_961;
                                                    }
LABEL_954:
                                                    v706 = -1073741811;
LABEL_962:
                                                    v487 = v706 | 0x10000000;
                                                    goto LABEL_963;
                                                  }
                                                }
                                              }
                                            }
LABEL_961:
                                            v706 = -1073741762;
                                            goto LABEL_962;
                                          }
                                          v659 = v665 >> (8 * (4 - (v660 - 4))) << (8 * (4 - (v660 - 4)));
                                        }
                                        else
                                        {
                                          v777 = 0;
                                          v664 = 0;
                                        }
                                        v910 = v659;
                                        goto LABEL_911;
                                      }
                                      v612 = 0;
                                      if ( v793 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v624 = 0;
                                        v624[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v624 = v613;
                                        v625 = GetProcessHeap();
                                        v626 = HeapAlloc(v625, 8u, v613);
                                        if ( !v626 )
                                        {
LABEL_855:
                                          v612 = -1073741801;
                                          goto LABEL_867;
                                        }
                                        v624[1] = v626;
                                        memcpy_0(v626, (char *)v793 + 4, v613);
                                      }
                                      v627 = v783 + 4;
                                      if ( v783 == (char *)-4LL )
                                      {
                                        *((_DWORD *)v624 + 4) = 0;
                                        v624[3] = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v624 + 4) = dwBytes;
                                        v628 = GetProcessHeap();
                                        v629 = HeapAlloc(v628, 8u, v770);
                                        if ( !v629 )
                                          goto LABEL_855;
                                        v624[3] = v629;
                                        v612 = 0;
                                        memcpy_0(v629, v627, v770);
                                      }
                                      v630 = v790;
                                      if ( v790 )
                                      {
                                        *((_DWORD *)v624 + 8) = v621;
                                        v631 = GetProcessHeap();
                                        v632 = HeapAlloc(v631, 8u, v621);
                                        if ( !v632 )
                                          goto LABEL_855;
                                        v624[5] = v632;
                                        v612 = 0;
                                        memcpy_0(v632, v630, v621);
                                      }
                                      else
                                      {
                                        *((_DWORD *)v624 + 8) = 0;
                                        v624[5] = 0LL;
                                      }
                                      v611 = v624;
                                      v624 = 0LL;
LABEL_867:
                                      if ( v624 )
                                      {
                                        v633 = (void *)v624[1];
                                        if ( v633 )
                                        {
                                          v634 = GetProcessHeap();
                                          HeapFree(v634, 0, v633);
                                          v624[1] = 0LL;
                                        }
                                        v635 = (void *)v624[3];
                                        if ( v635 )
                                        {
                                          v636 = GetProcessHeap();
                                          HeapFree(v636, 0, v635);
                                          v624[3] = 0LL;
                                        }
                                        v637 = (void *)v624[5];
                                        if ( v637 )
                                        {
                                          v638 = GetProcessHeap();
                                          HeapFree(v638, 0, v637);
                                          v624[5] = 0LL;
                                        }
                                        v639 = GetProcessHeap();
                                        HeapFree(v639, 0, v624);
                                      }
                                      goto LABEL_875;
                                    }
                                  }
                                }
                              }
                            }
LABEL_885:
                            v612 = -1073741675;
                            goto LABEL_886;
                          }
                        }
                      }
LABEL_832:
                      v612 = -1073741762;
                      goto LABEL_886;
                    }
                  }
                }
                goto LABEL_631;
              }
            }
            goto LABEL_631;
          }
          v465 = (int *)*((_QWORD *)&v778 + 1);
          v780 = (LPVOID)*((_QWORD *)&v778 + 1);
          if ( (unsigned int)v778 > (unsigned int)v109 )
          {
            while ( (int)RtlUIntAdd(4u, *v465, &dwBytes) >= 0 )
            {
              v838 = dwBytes;
              if ( (int)RtlULongLongAdd(v466, (unsigned int)dwBytes, &v780) < 0 )
                break;
              v465 = (int *)v780;
              if ( v467 + 1 >= (unsigned int)v778 )
                goto LABEL_671;
            }
            goto LABEL_631;
          }
LABEL_671:
          v468 = RtlULongLongAdd((unsigned __int64)v465, 4LL, &v786);
          if ( v468 >= 0 && (unsigned __int64)(v469 + 3) <= *((_QWORD *)&v778 + 1) + (unsigned __int64)DWORD1(v778) )
          {
            v470 = v786;
            *v469 = 8;
            *v470 = v865;
            LODWORD(v778) = v778 + 1;
            goto LABEL_675;
          }
LABEL_631:
          v87 = v91;
          v88 = v95;
LABEL_1008:
          LODWORD(v3) = 0;
LABEL_1009:
          v755 = (void *)*((_QWORD *)&v778 + 1);
          *(_QWORD *)&v778 = 0LL;
          if ( *((_QWORD *)&v778 + 1) )
          {
            v756 = GetProcessHeap();
            HeapFree(v756, 0, v755);
            *((_QWORD *)&v778 + 1) = 0LL;
          }
          v757 = (void *)*((_QWORD *)&v816 + 1);
          *(_QWORD *)&v816 = 0LL;
          if ( *((_QWORD *)&v816 + 1) )
          {
            v758 = GetProcessHeap();
            HeapFree(v758, 0, v757);
            *((_QWORD *)&v816 + 1) = 0LL;
          }
          if ( v87 )
          {
            v759 = GetProcessHeap();
            HeapFree(v759, 0, v87);
          }
          if ( v88 )
          {
            v760 = GetProcessHeap();
            HeapFree(v760, 0, v88);
          }
          goto LABEL_1017;
        }
        v459 = (int *)*((_QWORD *)&v778 + 1);
        v780 = (LPVOID)*((_QWORD *)&v778 + 1);
        if ( (unsigned int)v778 > (unsigned int)v109 )
        {
          while ( (int)RtlUIntAdd(4u, *v459, &dwBytes) >= 0 )
          {
            v836 = dwBytes;
            if ( (int)RtlULongLongAdd(v460, (unsigned int)dwBytes, &v780) < 0 )
              break;
            v459 = (int *)v780;
            if ( v461 + 1 >= (unsigned int)v778 )
              goto LABEL_657;
          }
          goto LABEL_631;
        }
LABEL_657:
        v462 = RtlULongLongAdd((unsigned __int64)v459, 4LL, &v786);
        if ( v462 < 0 || (unsigned __int64)v463 + v96 + 4 > *((_QWORD *)&v778 + 1) + (unsigned __int64)DWORD1(v778) )
          goto LABEL_631;
        v464 = v786;
        *v463 = v96;
        memcpy_0(v464, v95, v96);
        LODWORD(v778) = v778 + 1;
        v109 = 0LL;
      }
      else
      {
        v462 = -1073741811;
      }
      if ( v462 < 0 )
        goto LABEL_631;
      goto LABEL_662;
    }
    memcpy_0(v10, Src, Size);
    v11 = (unsigned int)Size;
    v7 = v3;
    *(_QWORD *)SecuritySet = v3;
    v855 = 8LL;
    v891 = &unk_1807136C0;
    v12 = GetProcessHeap();
    v13 = HeapAlloc(v12, 8u, 8uLL);
    v14 = v13;
    if ( !v13 )
    {
      LODWORD(pcchLength) = -1073741801;
      v8 = 0LL;
LABEL_9:
      LODWORD(v3) = 0;
      goto LABEL_112;
    }
    memcpy_0(v13, v891, v855);
    v15 = v855;
    v766 = v14;
    v864 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v16 = RtlUIntAdd(4u, 4, &v768);
    v17 = v784;
    v6 = v16;
    LODWORD(pcchLength) = v16;
    if ( v16 >= 0 )
      v17 = (int)v768;
    v784 = v17;
    if ( v16 < 0 )
      goto LABEL_29;
    v18 = RtlUIntAdd(0, v17, &dwBytes);
    v6 = v18 | 0x10000000;
    LODWORD(pcchLength) = v18 | 0x10000000;
    if ( v18 < 0 )
      goto LABEL_29;
    v20 = RtlUIntAdd(v19, v11, &v768);
    LODWORD(pcchLength) = v20;
    v6 = v20;
    if ( v20 >= 0 )
      v21 = (int)v768;
    v784 = v21;
    if ( v20 < 0 )
      goto LABEL_29;
    v22 = RtlUIntAdd(dwBytes, v21, &dwBytes);
    v6 = v24 | v22;
    LODWORD(pcchLength) = v24 | v22;
    if ( (v24 | v22) < 0 )
      goto LABEL_29;
    v25 = RtlUIntAdd(v23, v15, &v768);
    LODWORD(pcchLength) = v25;
    v6 = v25;
    if ( v25 >= 0 )
      v26 = (int)v768;
    v784 = v26;
    if ( v25 < 0 )
      goto LABEL_29;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v6 = v29 | v27;
    LODWORD(pcchLength) = v29 | v27;
    if ( (v29 | v27) < 0 )
      goto LABEL_29;
    v30 = RtlUIntAdd(v28, v28 + 4, &v768);
    LODWORD(pcchLength) = v30;
    v6 = v30;
    if ( v30 >= 0 )
      v31 = (int)v768;
    v784 = v31;
    if ( v30 < 0
      || (v32 = RtlUIntAdd(dwBytes, v31, &dwBytes), v6 = v34 | v32, LODWORD(pcchLength) = v34 | v32, (v34 | v32) < 0) )
    {
LABEL_29:
      v7 = v3;
      v8 = v14;
      goto LABEL_9;
    }
    if ( StringCchLengthW(L"ContentDeliveryManager-License-SoftLandingAllowed", v33, &pcchLength) < 0 )
    {
      v6 = -1073741762;
LABEL_28:
      LODWORD(pcchLength) = v6;
      goto LABEL_29;
    }
    v36 = RtlUIntAdd(v35, 2 * ((int)pcchLength + 1), &v768);
    LODWORD(pcchLength) = v36;
    v6 = v36;
    if ( v36 >= 0 )
      v37 = (int)v768;
    v784 = v37;
    if ( v36 < 0 )
      goto LABEL_29;
    v38 = RtlUIntAdd(dwBytes, v37, &dwBytes);
    v6 = v38 | 0x10000000;
    LODWORD(pcchLength) = v38 | 0x10000000;
    if ( v38 < 0 )
      goto LABEL_29;
    v40 = RtlUIntAdd(v39, v39, &v768);
    LODWORD(pcchLength) = v40;
    v6 = v40;
    if ( v40 >= 0 )
      v41 = (int)v768;
    v784 = v41;
    if ( v40 < 0 )
      goto LABEL_29;
    v42 = RtlUIntAdd(dwBytes, v41, &dwBytes);
    v6 = v44 | v42;
    LODWORD(pcchLength) = v44 | v42;
    if ( (v44 | v42) < 0 )
      goto LABEL_29;
    v45 = RtlUIntAdd(v43, v43, &v768);
    LODWORD(pcchLength) = v45;
    v6 = v45;
    if ( v45 >= 0 )
      v46 = (int)v768;
    v784 = v46;
    if ( v45 < 0 )
      goto LABEL_29;
    v47 = RtlUIntAdd(dwBytes, v46, &dwBytes);
    v6 = v48 | v47;
    LODWORD(pcchLength) = v48 | v47;
    if ( (v48 | v47) < 0 )
      goto LABEL_29;
    DWORD1(v769) = dwBytes;
    v49 = dwBytes;
    v50 = GetProcessHeap();
    v51 = HeapAlloc(v50, 8u, v49);
    if ( !v51 )
    {
      v6 = -1073741801;
      goto LABEL_28;
    }
    *((_QWORD *)&v769 + 1) = v51;
    LODWORD(v769) = 0;
    v826 = 0;
    v53 = 4;
    if ( &v826 )
    {
      LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v51, 4LL, &v786);
      v6 = pcchLength;
      if ( (pcchLength & 0x80000000) == 0LL )
      {
        if ( v54 + 2 > (unsigned int *)((char *)v54 + DWORD1(v769)) )
        {
LABEL_47:
          v6 = -1073741789;
          goto LABEL_28;
        }
        v55 = v786;
        *v54 = v53;
        *v55 = v826;
        LODWORD(v769) = v769 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
      LODWORD(pcchLength) = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_29;
    if ( (_DWORD)v11 )
    {
      if ( !*((_QWORD *)&v769 + 1) )
      {
        v56 = RtlUIntAdd(v53, v11, &dwBytes);
        v52 = v810;
        LODWORD(v3) = 0;
        LODWORD(pcchLength) = v56;
        v6 = v56;
        if ( v56 >= 0 )
          v52 = (unsigned int)dwBytes;
        v810 = v52;
        if ( v56 >= 0 )
        {
          LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v769), v52, (_DWORD *)&v769 + 1);
          v6 = pcchLength;
          if ( (pcchLength & 0x80000000) == 0LL )
          {
            LODWORD(v769) = v769 + 1;
            goto LABEL_70;
          }
        }
LABEL_69:
        if ( v6 < 0 )
        {
LABEL_86:
          v8 = v14;
LABEL_111:
          v7 = *(void **)SecuritySet;
          goto LABEL_112;
        }
LABEL_70:
        if ( v15 )
        {
          if ( !*((_QWORD *)&v769 + 1) )
          {
            v64 = 4LL;
            v65 = RtlUIntAdd(4u, v15, &dwBytes);
            v52 = v807;
            v6 = v65;
            LODWORD(pcchLength) = v65;
            if ( v65 >= 0 )
              v52 = (unsigned int)dwBytes;
            v807 = v52;
            if ( v65 >= 0 )
            {
              LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v769), v52, (_DWORD *)&v769 + 1);
              v6 = pcchLength;
              if ( (pcchLength & 0x80000000) == 0LL )
              {
                LODWORD(v769) = v769 + 1;
                goto LABEL_93;
              }
            }
LABEL_92:
            if ( v6 < 0 )
            {
LABEL_110:
              v8 = v766;
              goto LABEL_111;
            }
LABEL_93:
            v858 = v864;
            if ( &v858 )
            {
              if ( *((_QWORD *)&v769 + 1) )
              {
                v75 = (int *)*((_QWORD *)&v769 + 1);
                v770 = *((_QWORD *)&v769 + 1);
                if ( (_DWORD)v769 )
                {
                  while ( 1 )
                  {
                    v76 = RtlUIntAdd(v64, *v75, &dwBytes);
                    LODWORD(pcchLength) = v76;
                    v6 = v76;
                    if ( v76 >= 0 )
                      v78 = dwBytes;
                    v811 = v78;
                    if ( v76 < 0 )
                      break;
                    LODWORD(pcchLength) = RtlULongLongAdd(v77, v78, &v770);
                    v6 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      break;
                    v75 = (int *)v770;
                    if ( v79 + 1 >= (unsigned int)v769 )
                      goto LABEL_106;
                  }
                }
                else
                {
LABEL_106:
                  LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v75, v64, &v786);
                  v6 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)(v80 + 3) > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
                      goto LABEL_108;
                    v113 = v786;
                    *v80 = 8;
                    *v113 = v858;
                    LODWORD(v769) = v769 + 1;
                  }
                }
              }
              else
              {
                v74 = RtlUIntAdd(v64, 8, &dwBytes);
                v52 = v811;
                v6 = v74;
                LODWORD(pcchLength) = v74;
                if ( v74 >= 0 )
                  v52 = (unsigned int)dwBytes;
                v811 = v52;
                if ( v74 >= 0 )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v769), v52, (_DWORD *)&v769 + 1);
                  v6 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    LODWORD(v769) = v769 + 1;
                    goto LABEL_140;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
              LODWORD(pcchLength) = -1073741811;
            }
            if ( v6 < 0 )
              goto LABEL_110;
LABEL_140:
            if ( StringCchLengthW(L"ContentDeliveryManager-License-SoftLandingAllowed", v52, &dwBytes) < 0 )
            {
              v6 = -1073741762;
              goto LABEL_109;
            }
            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
            v6 = pcchLength;
            if ( (pcchLength & 0x80000000) == 0LL )
            {
              v114 = 2 * dwBytes;
              if ( L"ContentDeliveryManager-License-SoftLandingAllowed" )
              {
                if ( !v114 )
                  goto LABEL_145;
              }
              else if ( v114 )
              {
LABEL_145:
                v6 = -1073741811;
                LODWORD(pcchLength) = -1073741811;
                goto LABEL_146;
              }
              if ( *((_QWORD *)&v769 + 1) )
              {
                v119 = 0;
                v120 = (int *)*((_QWORD *)&v769 + 1);
                v770 = *((_QWORD *)&v769 + 1);
                if ( (_DWORD)v769 )
                {
                  while ( 1 )
                  {
                    v121 = RtlUIntAdd(v64, *v120, &dwBytes);
                    LODWORD(pcchLength) = v121;
                    v6 = v121;
                    if ( v121 >= 0 )
                      v123 = dwBytes;
                    v813 = v123;
                    if ( v121 < 0 )
                      break;
                    LODWORD(pcchLength) = RtlULongLongAdd(v122, v123, &v770);
                    v6 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      break;
                    v120 = (int *)v770;
                    if ( ++v119 >= (unsigned int)v769 )
                      goto LABEL_167;
                  }
                }
                else
                {
LABEL_167:
                  LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v120, v64, &v786);
                  v6 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)v124 + v125 + 4 <= *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
                    {
                      v126 = v786;
                      *v124 = v125;
                      memcpy_0(v126, L"ContentDeliveryManager-License-SoftLandingAllowed", (unsigned int)v125);
                      LODWORD(v769) = v769 + 1;
                    }
                    else
                    {
                      v6 = -1073741789;
                      LODWORD(pcchLength) = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v117 = RtlUIntAdd(v64, v114, &dwBytes);
                v118 = v813;
                v6 = v117;
                LODWORD(pcchLength) = v117;
                if ( v117 >= 0 )
                  v118 = dwBytes;
                v813 = v118;
                if ( v117 >= 0 )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v769), v118, (_DWORD *)&v769 + 1);
                  v6 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    LODWORD(v769) = v769 + 1;
                    v6 = 0;
                    LODWORD(pcchLength) = 0;
                  }
                }
              }
            }
LABEL_146:
            if ( v6 < 0 )
              goto LABEL_110;
            v817 = v812;
            if ( &v817 )
            {
              if ( *((_QWORD *)&v769 + 1) )
              {
                v127 = (int *)*((_QWORD *)&v769 + 1);
                v770 = *((_QWORD *)&v769 + 1);
                if ( (_DWORD)v769 )
                {
                  while ( 1 )
                  {
                    v128 = RtlUIntAdd(v64, *v127, &dwBytes);
                    LODWORD(pcchLength) = v128;
                    v6 = v128;
                    if ( v128 >= 0 )
                      v130 = dwBytes;
                    v808 = v130;
                    if ( v128 < 0 )
                      break;
                    LODWORD(pcchLength) = RtlULongLongAdd(v129, v130, &v770);
                    v6 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      break;
                    v127 = (int *)v770;
                    if ( v131 + 1 >= (unsigned int)v769 )
                      goto LABEL_177;
                  }
                }
                else
                {
LABEL_177:
                  LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v127, v64, &v786);
                  v6 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)(v132 + 2) > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
                      goto LABEL_179;
                    v133 = v786;
                    *v132 = v64;
                    *v133 = v817;
                    LODWORD(v769) = v769 + 1;
                  }
                }
              }
              else
              {
                v115 = RtlUIntAdd(v64, v64, &dwBytes);
                v116 = v808;
                v6 = v115;
                LODWORD(pcchLength) = v115;
                if ( v115 >= 0 )
                  v116 = dwBytes;
                v808 = v116;
                if ( v115 >= 0 )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v769), v116, (_DWORD *)&v769 + 1);
                  v6 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    LODWORD(v769) = v769 + 1;
LABEL_183:
                    v821 = v64;
                    if ( !&v821 )
                    {
                      v6 = -1073741811;
                      LODWORD(pcchLength) = -1073741811;
                      goto LABEL_200;
                    }
                    if ( !*((_QWORD *)&v769 + 1) )
                    {
                      v134 = RtlUIntAdd(v64, v64, &dwBytes);
                      v135 = v803;
                      v6 = v134;
                      LODWORD(pcchLength) = v134;
                      if ( v134 >= 0 )
                        v135 = dwBytes;
                      v803 = v135;
                      if ( v134 >= 0 )
                      {
                        LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v769), v135, (_DWORD *)&v769 + 1);
                        v6 = pcchLength;
                        if ( (pcchLength & 0x80000000) == 0LL )
                        {
                          LODWORD(v769) = v769 + 1;
                          goto LABEL_201;
                        }
                      }
LABEL_200:
                      if ( v6 < 0 )
                        goto LABEL_110;
LABEL_201:
                      v143 = RtlUIntAdd(v64, v64, &dwBytes);
                      v145 = v789;
                      v6 = v143;
                      LODWORD(pcchLength) = v143;
                      if ( v143 >= 0 )
                        v145 = dwBytes;
                      v789 = v145;
                      if ( v143 < 0 )
                        goto LABEL_226;
                      LODWORD(dwBytes) = v145;
                      v146 = RtlUIntAdd(v144, 8, &v768);
                      LODWORD(pcchLength) = v146;
                      v148 = v147;
                      v6 = v146;
                      if ( v146 >= 0 )
                        v148 = (int)v768;
                      v789 = v148;
                      if ( v146 < 0 )
                        goto LABEL_226;
                      LODWORD(pcchLength) = RtlUIntAdd(v147, v148, &dwBytes);
                      v6 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_226;
                      v149 = RtlUIntAdd(v64, v64, &v768);
                      LODWORD(pcchLength) = v149;
                      v6 = v149;
                      if ( v149 >= 0 )
                        v150 = (int)v768;
                      v789 = v150;
                      if ( v149 < 0 )
                        goto LABEL_226;
                      LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v150, &dwBytes);
                      v6 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_226;
                      v151 = RtlUIntAdd(v64, v64, &v768);
                      LODWORD(pcchLength) = v151;
                      v6 = v151;
                      if ( v151 >= 0 )
                        v152 = (int)v768;
                      v789 = v152;
                      if ( v151 < 0 )
                        goto LABEL_226;
                      LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v152, &dwBytes);
                      v6 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_226;
                      v153 = RtlUIntAdd(v64, v64, &v768);
                      LODWORD(pcchLength) = v153;
                      v6 = v153;
                      if ( v153 >= 0 )
                        v154 = (int)v768;
                      v789 = v154;
                      if ( v153 < 0 )
                        goto LABEL_226;
                      LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v154, &dwBytes);
                      v6 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_226;
                      v155 = RtlUIntAdd(v64, v64, &v768);
                      LODWORD(pcchLength) = v155;
                      v6 = v155;
                      if ( v155 >= 0 )
                        v156 = (int)v768;
                      v789 = v156;
                      if ( v155 < 0 )
                      {
LABEL_226:
                        v157 = dwBytes;
                      }
                      else
                      {
                        v6 = RtlUIntAdd(dwBytes, v156, &dwBytes);
                        LODWORD(pcchLength) = v6;
                        v157 = dwBytes;
                        if ( v6 >= 0 )
                          v157 = dwBytes;
                      }
                      LODWORD(v797) = v157;
                      if ( v6 < 0 )
                        goto LABEL_110;
                      v158 = 0LL;
                      v159 = 0LL;
                      v795 = 0LL;
                      v793 = 0LL;
                      v160 = 0LL;
                      v782 = 0;
                      v806 = 0LL;
                      v780 = 0LL;
                      v794 = 0;
                      v831 = 0LL;
                      v770 = 0LL;
                      v777 = 0;
                      v860 = __rdtsc();
                      v788 = 8;
                      v161 = RtlUIntAdd(8u, SDWORD1(v769), &v788);
                      if ( v161 >= 0 )
                      {
                        v163 = (v788 + 7) & 0xFFFFFFF8;
                        if ( v163 >= v788 )
                        {
                          v788 = (v788 + 7) & 0xFFFFFFF8;
                          v164 = v163;
                          v165 = GetProcessHeap();
                          v166 = (char *)HeapAlloc(v165, 8u, v164);
                          v162 = 0LL;
                          v167 = v166;
                          if ( v166 )
                          {
                            dwBytes = (SIZE_T)v166;
                            *(_DWORD *)v166 = v769;
                            v161 = RtlULongLongAdd((unsigned __int64)v166, 4LL, &dwBytes);
                            if ( v161 >= 0 )
                            {
                              v169 = dwBytes;
                              *(_DWORD *)dwBytes = DWORD1(v769);
                              v161 = RtlULongLongAdd(v169, v168, &dwBytes);
                              if ( v161 >= 0 )
                              {
                                *(_QWORD *)&v167[v788 - 8] = v860;
                                memcpy_0((void *)dwBytes, *((const void **)&v769 + 1), DWORD1(v769));
                                v158 = v788;
                                v162 = 0LL;
                                v793 = v167;
                                v167 = 0LL;
                              }
                            }
                            if ( v167 )
                            {
                              v170 = GetProcessHeap();
                              HeapFree(v170, 0, v167);
                              v162 = 0LL;
                            }
                            v159 = (unsigned __int8 *)v793;
                          }
                          else
                          {
                            v161 = -1073741801;
                            v159 = 0LL;
                          }
                        }
                        else
                        {
                          v161 = -1073741675;
                        }
                      }
                      v6 = v161 | 0x10000000;
                      LODWORD(pcchLength) = v6;
                      if ( v6 < 0 )
                        goto LABEL_512;
                      v869 = v162;
                      v171 = v162;
                      v887 = (__int64)v162;
                      v871 = v162;
                      v889 = (__int64)v162;
                      lpMem = v162;
                      v896 = v162;
                      v768 = v162;
                      if ( v159 )
                      {
                        v790 = (void *)v158;
                        if ( v158 && (v783 = (char *)DirectUI::HAlloc((DirectUI *)(v158 + 8)), (v174 = v783) != 0LL) )
                        {
                          v175 = 0;
                          v176 = 0LL;
                          LOBYTE(dwBytes) = 0;
                          do
                            v175 ^= v159[v176++];
                          while ( v176 < v158 );
                          LOBYTE(dwBytes) = v175;
                          v177 = -1;
                          LODWORD(pcchLength) = 0;
                          v178 = v159;
                          v772 = -1;
                          v779 = 0;
                          v179 = 0;
                          v180 = v783;
                          v776 = 0;
                          v181 = v158 & 7;
                          if ( (v158 & 7) != 0 )
                          {
                            LODWORD(pcchLength) = 0;
                            v182 = 0;
                            v779 = 0;
                            v183 = 0;
                            v184 = 56;
                            do
                            {
                              v185 = *v178;
                              if ( v179 >= 4 )
                                v182 |= v185 << v184;
                              else
                                v183 |= v185 << (v184 - 32);
                              ++v178;
                              ++v179;
                              v184 -= 8;
                            }
                            while ( v179 < v181 );
                            v779 = v183;
                            LODWORD(pcchLength) = v182;
                            v186 = v182 ^ 0x90DDC3B0;
                            v179 = v183 ^ 0xE0E72D5C;
                            v772 = v186;
                            v776 = v183 ^ 0xE0E72D5C;
                            v187 = 0;
                            if ( (v158 & 7) != 0 )
                            {
                              do
                              {
                                if ( v187 >= 4 )
                                {
                                  v186 = __ROL4__(v186, 8);
                                  *v180 = v186;
                                }
                                else
                                {
                                  v179 = __ROL4__(v179, 8);
                                  *v180 = v179;
                                }
                                ++v180;
                                ++v187;
                              }
                              while ( v187 < v181 );
                              v179 = v776;
                              v186 = v772;
                            }
                            v188 = v181 - 4;
                            if ( v181 - 4 <= 0 )
                            {
                              v772 = 0;
                              v177 = 0;
                              if ( v188 < 0 )
                              {
                                v179 = (unsigned int)v179 >> (-8 * v188) << (-8 * v188);
                                v776 = v179;
                              }
                            }
                            else
                            {
                              v177 = v186 >> (8 * (4 - v188)) << (8 * (4 - v188));
                              v772 = v177;
                            }
                          }
                          v189 = v158 >> 3;
                          if ( v158 >> 3 )
                          {
                            v190 = pcchLength;
                            v191 = v180 + 7;
                            v192 = v779;
                            v193 = v178 + 2;
                            do
                            {
                              v194 = v193[1] | ((*v193 | ((*(v193 - 1) | (*(v193 - 2) << 8)) << 8)) << 8);
                              v195 = v193[5];
                              v196 = (v193[4] | ((v193[3] | (v193[2] << 8)) << 8)) << 8;
                              v193 += 8;
                              v197 = v195 | v196;
                              v198 = v197 ^ v177;
                              v199 = v194 ^ (__ROR4__(v198, 5) + 18333 * __ROL4__(-1972736996 - v198, 11)) ^ v179;
                              v200 = (47098 * (v199 ^ 0x479D)) ^ __ROR4__(v199, 1) ^ v198;
                              v201 = __ROR4__(v200, 1) ^ (27676 * __ROL4__(v200 ^ 0x8A6A, 2)) ^ v199;
                              v202 = (35434 * __ROL4__(v201 ^ 0xB7FA479D, 5) - (v201 >> 8)) ^ v200;
                              v203 = (v202 >> 1) ^ (18333 * (v202 ^ 0x8A6A)) ^ v201;
                              v204 = (v203 >> 2) ^ (47098 * __ROL4__(v203 - 18333, 5)) ^ v202;
                              v205 = (__ROL4__(v204, 14) + 27676 * __ROL4__(v204 ^ 0xB7FA, 1)) ^ v203;
                              v206 = v204 ^ (v205 - 35434) ^ 0xB7FA479D;
                              v207 = (47098 * (__ROR4__(v206, 8) - 18333)) ^ v205;
                              v208 = v207 ^ v206 ^ 0x3D902B81;
                              v209 = __ROR4__(v208, 9) ^ (27676 * __ROR4__(-1208334435 - v208, 4)) ^ v207;
                              v210 = ((v209 >> 13) + 35434 * __ROL4__(v209 ^ 0x479D, 6)) ^ v208;
                              v211 = (v210 >> 15) ^ (18333 * __ROL4__(v210 - 27676, 3)) ^ (v210 + 1972718663) ^ v209;
                              v212 = (47098 * (v211 - 27676) - (v211 >> 13)) ^ v210;
                              v213 = __ROR4__(v212, 11) ^ (27676 * __ROR4__(-1208334435 - v212, 9)) ^ v211;
                              v214 = (v213 + 1208299001) ^ v212;
                              v215 = (18333 * (v214 ^ 0xB7FA) - __ROR4__(v214, 7)) ^ v213;
                              v216 = (47098 * __ROL4__(v215 ^ 0x8A6A, 4) - __ROR4__(v215, 16)) ^ v214;
                              v217 = (__ROR4__(v216, 4) + 27676 * __ROR4__(-1208334435 - v216, 10)) ^ v215;
                              v218 = __ROR4__(v217, 9) ^ (35434 * __ROR4__(v217 + 1208334435, 4)) ^ v216;
                              v219 = (18333 * __ROL4__(v218 ^ 0x8A6A6C1C, 8) - __ROL4__(v218, 2)) ^ v217;
                              v220 = (47098 * __ROR4__(-1972736996 - v219, 11) - __ROR4__(v219, 12)) ^ v218;
                              v221 = (v220 >> 8) ^ (27676 * (v220 ^ 0xB7FA)) ^ v219;
                              v776 = v192 ^ v221;
                              v192 = v194;
                              v772 = v190 ^ v221 ^ v220 ^ 0x3D902B81;
                              v190 = v197;
                              *(v191 - 4) = v776;
                              v776 = __ROR4__(v776, 8);
                              *v191 = v772;
                              v191 += 8;
                              v772 = __ROR4__(v772, 8);
                              *(v191 - 13) = v776;
                              v776 = __ROR4__(v776, 8);
                              *(v191 - 9) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v191 - 14) = v776;
                              v776 = __ROR4__(v776, 8);
                              *(v191 - 10) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v191 - 15) = v776;
                              *(v191 - 11) = v772;
                              v179 = __ROR4__(v776, 8);
                              v177 = __ROR4__(v772, 8);
                              v776 = v179;
                              v772 = v177;
                              --v189;
                            }
                            while ( v189 );
                            v175 = dwBytes;
                            v171 = v768;
                            v158 = (unsigned __int64)v790;
                            v174 = v783;
                          }
                          v222 = v158 + 8;
                          *(_QWORD *)&v174[v158] = v175;
                          lpMem = v174;
                          v896 = (__int64 *)(v158 + 8);
                          v869 = &qword_180713770;
                          v887 = 8LL;
                          v889 = 160LL;
                          v871 = (__int64 *)xmmword_1807136D0;
                          v223 = GetProcessHeap();
                          v224 = HeapAlloc(v223, 8u, 0x30uLL);
                          v225 = v224;
                          if ( v224 )
                          {
                            *v224 = v222;
                            v226 = GetProcessHeap();
                            v227 = HeapAlloc(v226, 8u, v222);
                            if ( v227
                              && (*((_QWORD *)v225 + 1) = v227,
                                  memcpy_0(v227, v174, v222),
                                  v225[4] = 160,
                                  v228 = GetProcessHeap(),
                                  (v229 = HeapAlloc(v228, 8u, 0xA0uLL)) != 0LL) )
                            {
                              *((_QWORD *)v225 + 3) = v229;
                              *v229 = xmmword_1807136D0[0];
                              v229[1] = xmmword_1807136D0[1];
                              v229[2] = xmmword_1807136D0[2];
                              v229[3] = xmmword_1807136D0[3];
                              v229[4] = xmmword_1807136D0[4];
                              v229[5] = xmmword_1807136D0[5];
                              v229[6] = xmmword_1807136D0[6];
                              v229[7] = xmmword_1807136D0[7];
                              v229[8] = xmmword_1807136D0[8];
                              v229[9] = xmmword_1807136D0[9];
                              v225[8] = 8;
                              v230 = GetProcessHeap();
                              v231 = HeapAlloc(v230, 8u, 8uLL);
                              v173 = 0LL;
                              if ( v231 )
                              {
                                *((_QWORD *)v225 + 5) = v231;
                                v171 = v225;
                                *v231 = qword_180713770;
                                v172 = 0;
                                v225 = 0LL;
                              }
                              else
                              {
                                v172 = -1073741801;
                              }
                            }
                            else
                            {
                              v172 = -1073741801;
                              v173 = 0LL;
                            }
                            if ( v225 )
                            {
                              v232 = (void *)*((_QWORD *)v225 + 1);
                              if ( v232 )
                              {
                                v233 = GetProcessHeap();
                                HeapFree(v233, 0, v232);
                                *((_QWORD *)v225 + 1) = 0LL;
                              }
                              v234 = (void *)*((_QWORD *)v225 + 3);
                              if ( v234 )
                              {
                                v235 = GetProcessHeap();
                                HeapFree(v235, 0, v234);
                                *((_QWORD *)v225 + 3) = 0LL;
                              }
                              v173 = (void *)*((_QWORD *)v225 + 5);
                              if ( v173 )
                              {
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, v173);
                                v173 = 0LL;
                                *((_QWORD *)v225 + 5) = 0LL;
                              }
                              v237 = GetProcessHeap();
                              HeapFree(v237, 0, v225);
                            }
                          }
                          else
                          {
                            v172 = -1073741801;
                            v173 = 0LL;
                          }
                          LODWORD(v3) = v777;
                          if ( v172 >= 0 )
                          {
                            v831 = v171;
                            v171 = v173;
                          }
                        }
                        else
                        {
                          v172 = -1073741823;
                          v173 = 0LL;
                        }
                        v238 = lpMem;
                        if ( lpMem )
                        {
                          v239 = GetProcessHeap();
                          HeapFree(v239, 0, v238);
                          lpMem = v173;
                        }
                        if ( v171 )
                        {
                          v240 = (void *)v171[1];
                          if ( v240 )
                          {
                            v241 = GetProcessHeap();
                            HeapFree(v241, 0, v240);
                            v171[1] = v173;
                          }
                          v242 = (void *)v171[3];
                          if ( v242 )
                          {
                            v243 = GetProcessHeap();
                            HeapFree(v243, 0, v242);
                            v171[3] = v173;
                          }
                          v244 = (void *)v171[5];
                          if ( v244 )
                          {
                            v245 = GetProcessHeap();
                            HeapFree(v245, 0, v244);
                            v171[5] = v173;
                          }
                          v246 = GetProcessHeap();
                          HeapFree(v246, 0, v171);
                        }
                        v160 = v770;
                      }
                      else
                      {
                        v172 = -1073741811;
                        v173 = 0LL;
                      }
                      v6 = v172 | 0x10000000;
                      LODWORD(pcchLength) = v6;
                      if ( v6 < 0 )
                        goto LABEL_512;
                      v247 = (const void **)v831;
                      LODWORD(dwBytes) = 4;
                      v248 = RtlUIntAdd(4u, *(_DWORD *)v831, &dwBytes);
                      if ( v248 < 0
                        || (v248 = RtlUIntAdd(dwBytes, v249, &dwBytes), v248 < 0)
                        || (v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 4), &dwBytes), v248 < 0)
                        || (v248 = RtlUIntAdd(dwBytes, v250, &dwBytes), v248 < 0) )
                      {
                        v251 = v801;
                      }
                      else
                      {
                        v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 8), &dwBytes);
                        v251 = v801;
                        if ( v248 >= 0 )
                          v251 = dwBytes;
                        v801 = v251;
                      }
                      if ( v248 >= 0 )
                      {
                        v252 = v251;
                        v253 = GetProcessHeap();
                        v254 = HeapAlloc(v253, 8u, v252);
                        v255 = v254;
                        if ( v254 )
                        {
                          dwBytes = (SIZE_T)v254;
                          *v254 = *(_DWORD *)v247;
                          v248 = RtlULongLongAdd((unsigned __int64)v254, 4LL, &dwBytes);
                          if ( v248 >= 0 )
                          {
                            memcpy_0((void *)dwBytes, v247[1], *(unsigned int *)v247);
                            v248 = RtlULongLongAdd(dwBytes, *(unsigned int *)v247, &dwBytes);
                            if ( v248 >= 0 )
                            {
                              v256 = dwBytes;
                              *(_DWORD *)dwBytes = *((_DWORD *)v247 + 4);
                              v248 = RtlULongLongAdd(v256, 4LL, &dwBytes);
                              if ( v248 >= 0 )
                              {
                                memcpy_0((void *)dwBytes, v247[3], *((unsigned int *)v247 + 4));
                                v248 = RtlULongLongAdd(dwBytes, *((unsigned int *)v247 + 4), &dwBytes);
                                if ( v248 >= 0 )
                                {
                                  v257 = dwBytes;
                                  *(_DWORD *)dwBytes = *((_DWORD *)v247 + 8);
                                  v248 = RtlULongLongAdd(v257, 4LL, &dwBytes);
                                  if ( v248 >= 0 )
                                  {
                                    memcpy_0((void *)dwBytes, v247[5], *((unsigned int *)v247 + 8));
                                    v248 = RtlULongLongAdd(dwBytes, *((unsigned int *)v247 + 8), &dwBytes);
                                    if ( v248 >= 0 )
                                    {
                                      LODWORD(v3) = v801;
                                      v160 = (SIZE_T)v255;
                                      v770 = (SIZE_T)v255;
                                      v255 = v173;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v255 )
                          {
                            v258 = GetProcessHeap();
                            HeapFree(v258, 0, v255);
                          }
                        }
                        else
                        {
                          v248 = -1073741801;
                        }
                      }
                      v6 = v248 | 0x10000000;
                      LODWORD(pcchLength) = v6;
                      if ( v6 < 0 )
                        goto LABEL_512;
                      v259 = (int)v173;
                      v873 = (SIZE_T)v173;
                      v835 = (int)v173;
                      v844 = (int)v173;
                      v888 = (SIZE_T)v173;
                      v805 = 8;
                      v260 = RtlUIntAdd(8u, (int)v797, &v805);
                      v6 = v260 | 0x10000000;
                      LODWORD(pcchLength) = v260 | 0x10000000;
                      if ( v260 >= 0 )
                      {
                        v262 = (v805 + 7) & 0xFFFFFFF8;
                        if ( v262 >= v805 )
                        {
                          v828 = (v805 + 7) & 0xFFFFFFF8;
                          v263 = RtlUIntAdd(v262, v261, &v828);
                          v264 = v830;
                          v6 = v263;
                          LODWORD(pcchLength) = v263;
                          if ( v263 >= 0 )
                            v264 = v828;
                          v830 = v264;
                        }
                        else
                        {
                          v6 = -1073741675;
                          LODWORD(pcchLength) = -1073741675;
                        }
                        if ( v6 < 0 )
                          goto LABEL_512;
                        if ( *((void **)&v769 + 1) == v173 || (unsigned int)v769 <= 1 )
                          goto LABEL_326;
                        v265 = (unsigned int *)*((_QWORD *)&v769 + 1);
                        dwBytes = *((_QWORD *)&v769 + 1);
                        while ( 1 )
                        {
                          v266 = *v265;
                          LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v265, 4LL, &dwBytes);
                          v6 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            break;
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v266, &dwBytes);
                          v6 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            break;
                          v265 = (unsigned int *)dwBytes;
                          if ( v267 != -1 )
                          {
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            v6 = pcchLength;
                            if ( (pcchLength & 0x80000000) == 0LL )
                            {
                              v269 = dwBytes;
                              v844 = v268;
                              if ( !v268 )
                                v269 = (SIZE_T)v173;
                              v873 = v269;
                            }
                            break;
                          }
                        }
                        if ( v6 < 0 )
                          goto LABEL_512;
                        if ( (unsigned int)v769 <= 2 )
                        {
LABEL_326:
                          v6 = -1073741811;
                          LODWORD(pcchLength) = -1073741811;
                        }
                        else
                        {
                          v270 = (unsigned int *)*((_QWORD *)&v769 + 1);
                          dwBytes = *((_QWORD *)&v769 + 1);
                          while ( 1 )
                          {
                            v271 = *v270;
                            LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v270, 4LL, &dwBytes);
                            v6 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              break;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v271, &dwBytes);
                            v6 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              break;
                            v270 = (unsigned int *)dwBytes;
                            if ( (unsigned int)(v273 + 1) >= 2 )
                            {
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) == 0LL )
                              {
                                v275 = dwBytes;
                                v259 = v274;
                                if ( !v274 )
                                  v275 = (SIZE_T)v173;
                                v835 = v274;
                                v888 = v275;
                              }
                              break;
                            }
                          }
                          if ( v6 < 0 )
                            goto LABEL_512;
                          LODWORD(dwBytes) = 4;
                          LODWORD(pcchLength) = RtlUIntAdd(4u, v272, &dwBytes);
                          v6 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL
                            || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v276, &dwBytes),
                                v6 = pcchLength,
                                (pcchLength & 0x80000000) != 0LL)
                            || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, v277, &dwBytes),
                                v6 = pcchLength,
                                (pcchLength & 0x80000000) != 0LL)
                            || (LODWORD(pcchLength) = RtlUIntAdd(dwBytes, 4, &dwBytes),
                                v6 = pcchLength,
                                (pcchLength & 0x80000000) != 0LL) )
                          {
                            v278 = v827;
                          }
                          else
                          {
                            v6 = RtlUIntAdd(dwBytes, v259, &dwBytes);
                            LODWORD(pcchLength) = v6;
                            v278 = v827;
                            if ( v6 >= 0 )
                              v278 = dwBytes;
                            v827 = v278;
                          }
                          if ( v6 < 0 )
                            goto LABEL_512;
                          if ( v278 > 0x400000 )
                          {
                            v6 = -2147418113;
LABEL_511:
                            LODWORD(pcchLength) = v6;
                            goto LABEL_512;
                          }
                          v782 = v278;
                        }
                      }
                      if ( v6 < 0 )
                        goto LABEL_512;
                      v279 = v782;
                      v280 = (int)v173;
                      v281 = GetProcessHeap();
                      v282 = (unsigned int *)HeapAlloc(v281, 8u, v279);
                      if ( v282 )
                      {
                        v283 = v282;
                        v795 = v282;
                      }
                      else
                      {
                        v283 = (unsigned int *)v795;
                        v280 = -1073741801;
                      }
                      v6 = v280 | 0x10000000;
                      LODWORD(pcchLength) = v6;
                      if ( v6 < 0 )
                        goto LABEL_512;
                      if ( !v160 || !v283 )
                      {
                        v6 = -2147024809;
                        goto LABEL_511;
                      }
                      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                        && (v286 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                      {
                        v903 = v782;
                        v901[0] = v160;
                        v902 = (int)v3;
                        v901[1] = v283;
                        v287 = ((__int64 (__fastcall *)(__int64, _QWORD *))v286)(134LL, v901);
                        v285 = v782;
                        v6 = v287 | 0x10000000;
                        if ( v287 >= 0 )
                          v285 = v903;
                        v782 = v285;
                      }
                      else
                      {
                        v284 = GetLastError();
                        LODWORD(pcchLength) = v284;
                        v6 = v284;
                        if ( v284 > 0 )
                        {
                          v6 = (unsigned __int16)v284 | 0x80070000;
                          LODWORD(pcchLength) = v6;
                        }
                        v285 = v782;
                        if ( v6 < 0 )
                        {
LABEL_377:
                          if ( v6 == -805306333 )
                          {
                            v6 = -2147024774;
                            LODWORD(pcchLength) = -2147024774;
LABEL_512:
                            v398 = v793;
                            LODWORD(v3) = 0;
                            if ( v793 )
                            {
                              v399 = GetProcessHeap();
                              HeapFree(v399, 0, v398);
                            }
                            v400 = v831;
                            if ( v831 )
                            {
                              v401 = (void *)*((_QWORD *)v831 + 1);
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
                              v831 = 0LL;
                            }
                            v408 = (void *)v770;
                            if ( v770 )
                            {
                              v409 = GetProcessHeap();
                              HeapFree(v409, 0, v408);
                            }
                            v410 = v795;
                            if ( v795 )
                            {
                              v411 = GetProcessHeap();
                              HeapFree(v411, 0, v410);
                            }
                            v412 = v806;
                            if ( v806 )
                            {
                              v413 = (void *)*((_QWORD *)v806 + 1);
                              if ( v413 )
                              {
                                v414 = GetProcessHeap();
                                HeapFree(v414, 0, v413);
                                v412[1] = 0LL;
                              }
                              v415 = (void *)v412[3];
                              if ( v415 )
                              {
                                v416 = GetProcessHeap();
                                HeapFree(v416, 0, v415);
                                v412[3] = 0LL;
                              }
                              v417 = (void *)v412[5];
                              if ( v417 )
                              {
                                v418 = GetProcessHeap();
                                HeapFree(v418, 0, v417);
                                v412[5] = 0LL;
                              }
                              v419 = GetProcessHeap();
                              HeapFree(v419, 0, v412);
                            }
                            v420 = v780;
                            if ( v780 )
                            {
                              v421 = GetProcessHeap();
                              HeapFree(v421, 0, v420);
                            }
                            if ( v6 < 0 )
                              goto LABEL_110;
                            if ( !(_DWORD)v792 )
                            {
LABEL_538:
                              v6 = -1073425151;
                              goto LABEL_109;
                            }
                            if ( *((_QWORD *)&v792 + 1) )
                            {
                              dwBytes = *((_QWORD *)&v792 + 1);
                              LODWORD(pcchLength) = RtlULongLongAdd(*((unsigned __int64 *)&v792 + 1), 4LL, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                              {
                                v422 = v845;
                                v423 = v894;
                              }
                              else
                              {
                                v423 = (int *)dwBytes;
                                v845 = v422;
                                if ( !v422 )
                                  v423 = 0LL;
                                v894 = v423;
                              }
                              if ( (pcchLength & 0x80000000) != 0LL )
                                goto LABEL_110;
                              if ( v422 != 4 )
                                goto LABEL_108;
                              v799 = *v423;
                            }
                            else
                            {
                              v6 = -1073741811;
                              LODWORD(pcchLength) = -1073741811;
                            }
                            if ( v6 < 0 )
                              goto LABEL_110;
                            v6 = v799;
                            if ( v799 == -805306333 )
                              v6 = -2147024774;
                            LODWORD(pcchLength) = v6;
                            v799 = v6;
                            if ( v6 != -2147024774 && v6 < 0 )
                              goto LABEL_110;
                            if ( (_DWORD)v792 != 6 )
                              goto LABEL_538;
                            if ( *((_QWORD *)&v792 + 1) )
                            {
                              v424 = *((_QWORD *)&v792 + 1);
                              dwBytes = *((_QWORD *)&v792 + 1);
                              do
                              {
                                LODWORD(pcchLength) = RtlULongLongAdd(v424, 4LL, &dwBytes);
                                v6 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                  goto LABEL_565;
                                LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v425, &dwBytes);
                                v6 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                  goto LABEL_565;
                                v424 = dwBytes;
                              }
                              while ( v426 == -1 );
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                              {
LABEL_565:
                                v427 = v837;
                                v428 = v877;
                                goto LABEL_566;
                              }
                              v428 = (_QWORD *)dwBytes;
                              v837 = v427;
                              if ( !v427 )
                                v428 = 0LL;
                              v877 = v428;
LABEL_566:
                              if ( v6 < 0 )
                                goto LABEL_110;
                              if ( v427 != 8 )
                                goto LABEL_108;
                              v892 = *v428;
                            }
                            else
                            {
                              v6 = -1073741811;
                              LODWORD(pcchLength) = -1073741811;
                            }
                            if ( v6 < 0 )
                              goto LABEL_110;
                            if ( *((_QWORD *)&v792 + 1) )
                            {
                              v429 = *((_QWORD *)&v792 + 1);
                              dwBytes = *((_QWORD *)&v792 + 1);
                              do
                              {
                                LODWORD(pcchLength) = RtlULongLongAdd(v429, 4LL, &dwBytes);
                                v6 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                  goto LABEL_580;
                                LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v430, &dwBytes);
                                v6 = pcchLength;
                                if ( (pcchLength & 0x80000000) != 0LL )
                                  goto LABEL_580;
                                v429 = dwBytes;
                              }
                              while ( (unsigned int)(v431 + 1) < 2 );
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                              {
LABEL_580:
                                v432 = v853;
                                v433 = v890;
                                goto LABEL_581;
                              }
                              v433 = (_DWORD *)dwBytes;
                              v853 = v432;
                              if ( !v432 )
                                v433 = 0LL;
                              v890 = v433;
LABEL_581:
                              if ( v6 < 0 )
                                goto LABEL_110;
                              if ( v432 != 4 )
                                goto LABEL_108;
                              v843 = *v433;
                            }
                            else
                            {
                              v6 = -1073741811;
                              LODWORD(pcchLength) = -1073741811;
                            }
                            if ( v6 < 0 )
                              goto LABEL_110;
                            if ( !*((_QWORD *)&v792 + 1) )
                            {
                              v6 = -1073741811;
                              goto LABEL_109;
                            }
                            v434 = *((_QWORD *)&v792 + 1);
                            dwBytes = *((_QWORD *)&v792 + 1);
                            while ( 1 )
                            {
                              LODWORD(pcchLength) = RtlULongLongAdd(v434, 4LL, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                break;
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v435, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                break;
                              v434 = dwBytes;
                              if ( (unsigned int)(v436 + 1) >= 3 )
                              {
                                LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                v6 = pcchLength;
                                if ( (pcchLength & 0x80000000) == 0LL )
                                {
                                  v438 = dwBytes;
                                  v839 = v437;
                                  if ( !v437 )
                                    v438 = 0LL;
                                  v879 = v438;
                                }
                                break;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_110;
                            v439 = (unsigned int *)*((_QWORD *)&v792 + 1);
                            dwBytes = *((_QWORD *)&v792 + 1);
                            do
                            {
                              v440 = *v439;
                              LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v439, 4LL, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                goto LABEL_604;
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v440, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                goto LABEL_604;
                              v439 = (unsigned int *)dwBytes;
                            }
                            while ( (unsigned int)(v441 + 1) < 4 );
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            v6 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                            {
LABEL_604:
                              v442 = v847;
                              v443 = v897;
                              goto LABEL_605;
                            }
                            v443 = (unsigned int *)dwBytes;
                            v847 = v442;
                            if ( !v442 )
                              v443 = 0LL;
                            v897 = v443;
LABEL_605:
                            if ( v6 < 0 )
                            {
                              v444 = v841;
                            }
                            else
                            {
                              if ( v442 != 4 )
                                goto LABEL_108;
                              v444 = *v443;
                              v841 = *v443;
                            }
                            if ( v6 < 0 )
                              goto LABEL_110;
                            v445 = (unsigned int *)*((_QWORD *)&v792 + 1);
                            dwBytes = *((_QWORD *)&v792 + 1);
                            do
                            {
                              v446 = *v445;
                              LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v445, 4LL, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                goto LABEL_618;
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v446, &dwBytes);
                              v6 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                goto LABEL_618;
                              v445 = (unsigned int *)dwBytes;
                            }
                            while ( (unsigned int)(v449 + 1) < 5 );
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            v6 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                            {
LABEL_618:
                              v450 = v851;
                              v451 = v881;
                              goto LABEL_619;
                            }
                            v451 = (_DWORD *)dwBytes;
                            v851 = v450;
                            if ( !v450 )
                              v451 = 0LL;
                            v881 = v451;
LABEL_619:
                            if ( v6 < 0 )
                            {
                              v452 = v819;
LABEL_623:
                              if ( v6 < 0 )
                                goto LABEL_110;
                              if ( v864 == v892 )
                              {
                                v822 = v843;
                                v820 = v444;
                                v812 = v452;
                                if ( v444 > 4 || v447 > 4 )
                                {
                                  v6 = -2147024774;
                                  LODWORD(pcchLength) = -2147024774;
                                  goto LABEL_110;
                                }
                                memcpy_0(v861, v448, v447);
                                if ( v799 )
                                  v6 = v799;
                                goto LABEL_109;
                              }
                              goto LABEL_538;
                            }
                            if ( v450 == 4 )
                            {
                              v452 = *v451;
                              v819 = *v451;
                              goto LABEL_623;
                            }
LABEL_108:
                            v6 = -1073741789;
LABEL_109:
                            LODWORD(pcchLength) = v6;
                            goto LABEL_110;
                          }
                          if ( v6 < 0 )
                            goto LABEL_512;
                          v288 = 0LL;
                          if ( v285 < 4 )
                            goto LABEL_381;
                          v290 = *v283;
                          v291 = v283 + 1;
                          if ( v283 + 1 >= v283 )
                          {
                            if ( v285 - 4 < (unsigned int)v290 )
                              goto LABEL_381;
                            v292 = (unsigned int *)((char *)v291 + v290);
                            if ( (unsigned int *)((char *)v291 + v290) >= v291 && (unsigned int)v290 < 0xFFFFFFFC )
                            {
                              if ( v285 - ((_DWORD)v290 + 4) < 4 )
                                goto LABEL_381;
                              v293 = *v292;
                              v294 = v292 + 1;
                              pcchLength = (size_t)(v292 + 1);
                              if ( v292 + 1 >= v292 )
                              {
                                v295 = v290 + 8;
                                if ( (int)v290 + 8 >= (unsigned int)(v290 + 4) )
                                {
                                  if ( v285 - v295 < (unsigned int)v293 )
                                    goto LABEL_381;
                                  v296 = (unsigned int *)((char *)v294 + v293);
                                  if ( (unsigned int *)((char *)v294 + v293) >= v294 )
                                  {
                                    v297 = v293 + v295;
                                    if ( (unsigned int)v293 + v295 >= v295 )
                                    {
                                      if ( v285 - v297 < 4 )
                                        goto LABEL_381;
                                      v298 = *v296;
                                      v790 = v296 + 1;
                                      if ( v296 + 1 >= v296 )
                                      {
                                        v299 = v297 + 4;
                                        if ( v297 + 4 >= v297 )
                                        {
                                          if ( v285 - v299 < (unsigned int)v298 )
                                            goto LABEL_381;
                                          if ( (unsigned int)v298 + v299 >= v299 )
                                          {
                                            if ( v285 == (_DWORD)v298 + v299
                                              && (unsigned int)(v290 + v298 + v293) + 12LL == v285 )
                                            {
                                              v300 = GetProcessHeap();
                                              v301 = HeapAlloc(v300, 8u, 0x30uLL);
                                              if ( !v301 )
                                              {
                                                v289 = -1073741801;
LABEL_423:
                                                if ( v289 >= 0 )
                                                {
                                                  v806 = v288;
                                                  v288 = 0LL;
                                                }
                                                if ( v288 )
                                                {
                                                  v317 = (void *)v288[1];
                                                  if ( v317 )
                                                  {
                                                    v318 = GetProcessHeap();
                                                    HeapFree(v318, 0, v317);
                                                    v288[1] = 0LL;
                                                  }
                                                  v319 = (void *)v288[3];
                                                  if ( v319 )
                                                  {
                                                    v320 = GetProcessHeap();
                                                    HeapFree(v320, 0, v319);
                                                    v288[3] = 0LL;
                                                  }
                                                  v321 = (void *)v288[5];
                                                  if ( v321 )
                                                  {
                                                    v322 = GetProcessHeap();
                                                    HeapFree(v322, 0, v321);
                                                    v288[5] = 0LL;
                                                  }
                                                  v323 = GetProcessHeap();
                                                  HeapFree(v323, 0, v288);
                                                }
LABEL_434:
                                                v6 = v289 | 0x10000000;
                                                LODWORD(pcchLength) = v6;
                                                if ( v6 < 0 )
                                                  goto LABEL_512;
                                                v324 = 0LL;
                                                v815 = 0LL;
                                                v325 = 0;
                                                v862 = 0LL;
                                                LODWORD(pcchLength) = 0;
                                                if ( !v806
                                                  || (v326 = (unsigned __int8 *)*((_QWORD *)v806 + 1),
                                                      (v797 = v326) == 0LL)
                                                  || !*(_DWORD *)v806 )
                                                {
                                                  v325 = -1073741811;
                                                  goto LABEL_476;
                                                }
                                                v327 = *(unsigned int *)v806;
                                                LODWORD(v768) = 0;
                                                if ( !v327 )
                                                  goto LABEL_473;
                                                v328 = v327 - 8;
                                                v783 = (char *)v328;
                                                v790 = DirectUI::HAlloc((DirectUI *)v328);
                                                v330 = (DirectUI *)v790;
                                                if ( !v790 )
                                                {
                                                  v324 = v815;
                                                  goto LABEL_473;
                                                }
                                                v773 = 0;
                                                v331 = 0;
                                                v332 = v326;
                                                LOBYTE(dwBytes) = 0;
                                                v333 = v790;
                                                v334 = 0;
                                                v335 = 0;
                                                v336 = v328 & 7;
                                                if ( (v328 & 7) != 0 )
                                                {
                                                  v909 = -1;
                                                  v337 = 0;
                                                  v779 = 0;
                                                  v777 = 0;
                                                  v338 = 56;
                                                  do
                                                  {
                                                    v339 = *v332;
                                                    if ( v335 >= 4 )
                                                      v337 |= v339 << v338;
                                                    else
                                                      v334 |= v339 << (v338 - 32);
                                                    ++v332;
                                                    ++v335;
                                                    v338 -= 8;
                                                  }
                                                  while ( v335 < v336 );
                                                  v777 = v334;
                                                  v779 = v337;
                                                  v334 ^= 0x9612A092;
                                                  v340 = v337 ^ 0xEDC2E29B;
                                                  v773 = v334;
                                                  v909 = v337 ^ 0xEDC2E29B;
                                                  v341 = 0;
                                                  if ( (v328 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v341 >= 4 )
                                                      {
                                                        v340 = __ROL4__(v340, 8);
                                                        *v333 = v340;
                                                      }
                                                      else
                                                      {
                                                        v334 = __ROL4__(v334, 8);
                                                        *v333 = v334;
                                                      }
                                                      ++v333;
                                                      ++v341;
                                                    }
                                                    while ( v341 < v336 );
                                                    v334 = v773;
                                                    v340 = v909;
                                                  }
                                                  v329 = (unsigned int)(v336 - 4);
                                                  if ( v336 - 4 <= 0 )
                                                  {
                                                    v335 = 0;
                                                    v909 = 0;
                                                    if ( (v329 & 0x80000000) != 0LL )
                                                    {
                                                      v329 = (unsigned int)(-8 * v329);
                                                      v334 = v334 >> v329 << v329;
                                                      v773 = v334;
                                                    }
LABEL_459:
                                                    v342 = v328 >> 3;
                                                    if ( v328 >> 3 )
                                                    {
                                                      v343 = v779;
                                                      v344 = v333 + 7;
                                                      v345 = v777;
                                                      v346 = v332 + 2;
                                                      do
                                                      {
                                                        v347 = *(v346 - 1) | (*(v346 - 2) << 8);
                                                        v348 = v346[2] << 8;
                                                        v349 = *v346;
                                                        v346 += 8;
                                                        v350 = *(v346 - 7) | ((v349 | (v347 << 8)) << 8);
                                                        v351 = v350 ^ v334;
                                                        v352 = *(v346 - 3) | ((*(v346 - 4) | ((*(v346 - 5) | v348) << 8)) << 8);
                                                        v353 = v351 ^ v352 ^ v335 ^ 0xA1FA10AF;
                                                        v354 = (__ROL4__(v353, 10)
                                                              + 3869 * __ROL4__(v353 + 1510006862, 5)) ^ v351;
                                                        v355 = (42495 * __ROR4__(v354 + 67440413, 9) - __ROL4__(v354, 2)) ^ v353;
                                                        v356 = (8114 * (v355 - 3869) - (v355 >> 13)) ^ v354;
                                                        v357 = (1029 * __ROL4__(v356 ^ 0xA5FF, 6) - __ROL4__(v356, 2)) ^ v355;
                                                        v358 = (67440413 - (v357 ^ 0xA5FF1FB2)) ^ v356;
                                                        v359 = (42495 * (v358 ^ 0xF1D)) ^ __ROR4__(v358, 6) ^ v357;
                                                        v360 = (__ROL4__(v359, 2) + 8114 * __ROR4__(v359 + 67440413, 15)) ^ v358;
                                                        v361 = (1029 * __ROR4__(v360 + 1510006862, 14)
                                                              - __ROL4__(v360, 8)) ^ v359;
                                                        v362 = __ROR4__(v361, 10) ^ (3869
                                                                                   * __ROR4__(v361 ^ 0xA5FF1FB2, 12)) ^ v360;
                                                        v363 = (v362 >> 10) ^ (42495 * (v362 ^ 0x405)) ^ v361;
                                                        v364 = (1029 * (__ROR4__(~v363, 5) + 8114)) ^ v362;
                                                        v365 = v364 ^ v363 ^ 0xA1FA10AF;
                                                        v366 = (__ROR4__(v365, 16)
                                                              + 3869 * __ROL4__(v365 - 1510006862, 13)) ^ v364;
                                                        v367 = (42495 * __ROR4__(v366 - 67440413, 6) - __ROR4__(v366, 4)) ^ v365;
                                                        v368 = (8114 * __ROR4__(67440413 - v367, 8) - __ROR4__(v367, 10)) ^ v366;
                                                        v369 = (1029 * (v368 ^ 0x1FB2) + __ROR4__(v368, 11)) ^ v367;
                                                        v370 = v368 ^ (v369 - 3869) ^ 0xA5FF1FB2;
                                                        v371 = (42495 * (v368 ^ (v369 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v370, 7) ^ v369;
                                                        v372 = ((v371 >> 5) + 8114 * (v371 ^ 0xA5FF)) ^ v370;
                                                        v373 = (1029 * (v372 ^ 0xF1D) - __ROR4__(v372, 11)) ^ v371;
                                                        v374 = (__ROL4__(v373, 2) + 3869
                                                                                  * __ROR4__(v373 + 1510006862, 9)) ^ v372;
                                                        v375 = (v374 >> 14) ^ (42495 * (v374 ^ 0xF1D)) ^ v373;
                                                        v909 = v343 ^ v375;
                                                        v343 = v352;
                                                        v329 = v345 ^ (8114 * __ROL4__(v375 ^ 0x4050F1D, 5) - (v375 >> 2));
                                                        v345 = v350;
                                                        v773 = v329 ^ v374;
                                                        *(v344 - 4) = v329 ^ v374;
                                                        v773 = __ROR4__(v773, 8);
                                                        *v344 = v909;
                                                        v344 += 8;
                                                        v909 = __ROR4__(v909, 8);
                                                        *(v344 - 13) = v773;
                                                        v773 = __ROR4__(v773, 8);
                                                        *(v344 - 9) = v909;
                                                        v909 = __ROR4__(v909, 8);
                                                        *(v344 - 14) = v773;
                                                        v773 = __ROR4__(v773, 8);
                                                        *(v344 - 10) = v909;
                                                        v909 = __ROR4__(v909, 8);
                                                        *(v344 - 15) = v773;
                                                        *(v344 - 11) = v909;
                                                        v334 = __ROR4__(v773, 8);
                                                        v335 = __ROR4__(v909, 8);
                                                        v773 = v334;
                                                        v909 = v335;
                                                        --v342;
                                                      }
                                                      while ( v342 );
                                                      v331 = dwBytes;
                                                      v325 = pcchLength;
                                                      v328 = (unsigned __int64)v783;
                                                      v330 = (DirectUI *)v790;
                                                    }
                                                    for ( j = 0LL; j < v328; ++j )
                                                      v331 ^= *((_BYTE *)v330 + j);
                                                    if ( v331 == *(_QWORD *)&v797[v328] )
                                                    {
                                                      v377 = (int)v768;
                                                      v324 = v330;
                                                      v815 = v330;
                                                      v330 = 0LL;
                                                      v862 = v328;
                                                    }
                                                    else
                                                    {
                                                      v324 = v815;
                                                      v377 = -1073425151;
                                                    }
                                                    if ( v330 )
                                                    {
                                                      DirectUI::HFree(v330, (void *)v329);
                                                      v324 = v815;
                                                    }
                                                    if ( v377 >= 0 )
                                                    {
                                                      v780 = v324;
                                                      v324 = 0LL;
                                                      v815 = 0LL;
                                                      v794 = v862;
                                                      goto LABEL_474;
                                                    }
LABEL_473:
                                                    v325 = -1073741823;
LABEL_474:
                                                    if ( v324 )
                                                    {
                                                      v378 = GetProcessHeap();
                                                      HeapFree(v378, 0, v324);
                                                      v815 = 0LL;
                                                    }
LABEL_476:
                                                    v6 = v325 | 0x10000000;
                                                    LODWORD(pcchLength) = v6;
                                                    if ( v6 < 0 )
                                                      goto LABEL_512;
                                                    LODWORD(dwBytes) = 0;
                                                    v768 = v780;
                                                    if ( v794 >= 4 )
                                                    {
                                                      LODWORD(pcchLength) = *(_DWORD *)v780;
                                                      v380 = RtlULongLongAdd((unsigned __int64)v780, 4LL, &v768);
                                                      if ( v380 < 0 )
                                                        goto LABEL_510;
                                                      v380 = RtlUIntAdd(0, v379, &dwBytes);
                                                      if ( v380 < 0 )
                                                        goto LABEL_510;
                                                      if ( v794 - (unsigned int)dwBytes >= v382 )
                                                      {
                                                        v383 = *(unsigned int *)v768;
                                                        v380 = RtlULongLongAdd((unsigned __int64)v768, v381, &v768);
                                                        if ( v380 < 0 )
                                                          goto LABEL_510;
                                                        v380 = RtlUIntAdd(dwBytes, v384, &dwBytes);
                                                        if ( v380 < 0 )
                                                          goto LABEL_510;
                                                        if ( v794 - (unsigned int)dwBytes >= (unsigned int)v383 )
                                                        {
                                                          v380 = RtlUIntAdd(dwBytes, v383, &dwBytes);
                                                          if ( v380 < 0 )
                                                            goto LABEL_510;
                                                          v387 = v768;
                                                          if ( v385 + (unsigned __int64)v794 >= (unsigned __int64)v768
                                                                                              + v383
                                                            && v794 + v385 - v383 - (unsigned __int64)v768 < 8 )
                                                          {
                                                            v388 = v386;
                                                            v380 = (int)v386;
                                                            v389 = (unsigned int)v386;
                                                            if ( !v768 )
                                                              goto LABEL_499;
                                                            v380 = RtlULongLongAdd(
                                                                     (unsigned __int64)v768,
                                                                     (unsigned int)v383,
                                                                     &dwBytes);
                                                            if ( v380 < 0 )
                                                              goto LABEL_507;
                                                            v391 = dwBytes;
                                                            if ( (unsigned __int64)v387 < dwBytes )
                                                            {
                                                              do
                                                              {
                                                                v380 = RtlULongLongAdd(
                                                                         (unsigned __int64)v390,
                                                                         4LL,
                                                                         &v783);
                                                                if ( v380 < 0 )
                                                                  goto LABEL_507;
                                                                if ( (unsigned __int64)v783 > v393 )
                                                                  goto LABEL_502;
                                                                v394 = RtlUIntAdd(4u, *v392, &dwBytes);
                                                                v380 = v394;
                                                                if ( v394 >= 0 )
                                                                  v396 = dwBytes;
                                                                v833 = v396;
                                                                if ( v394 < 0 )
                                                                  goto LABEL_510;
                                                                v380 = RtlULongLongAdd(v395, v396, &v790);
                                                                if ( v380 < 0 )
                                                                  goto LABEL_510;
                                                                v390 = v790;
                                                                if ( (unsigned __int64)v790 > v391 )
                                                                  goto LABEL_502;
                                                                ++v389;
                                                              }
                                                              while ( (unsigned __int64)v790 < v391 );
                                                            }
                                                            if ( v390 == (void *)v391 )
                                                            {
LABEL_499:
                                                              if ( (_DWORD)v383 )
                                                              {
                                                                v397 = GetProcessHeap();
                                                                v388 = HeapAlloc(v397, 8u, v383);
                                                                if ( !v388 )
                                                                {
                                                                  v380 = -1073741801;
                                                                  goto LABEL_507;
                                                                }
                                                                v380 = 0;
                                                              }
                                                              if ( v387 )
                                                                memcpy_0(v388, v387, v383);
                                                              *((_QWORD *)&v792 + 1) = v388;
                                                              *(_QWORD *)&v792 = __PAIR64__(v383, v389);
LABEL_507:
                                                              if ( v380 < 0 || (_DWORD)pcchLength == (_DWORD)v792 )
                                                                goto LABEL_510;
                                                              goto LABEL_509;
                                                            }
LABEL_502:
                                                            v380 = -1073741811;
LABEL_510:
                                                            v6 = v380 | 0x10000000;
                                                            goto LABEL_511;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_509:
                                                    v380 = -1073741762;
                                                    goto LABEL_510;
                                                  }
                                                  v335 = v340 >> (8 * (4 - (v336 - 4))) << (8 * (4 - (v336 - 4)));
                                                }
                                                else
                                                {
                                                  v779 = -1;
                                                  v777 = 0;
                                                }
                                                v909 = v335;
                                                goto LABEL_459;
                                              }
                                              v289 = 0;
                                              if ( v795 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v301 = 0;
                                                v301[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v301 = v290;
                                                v302 = GetProcessHeap();
                                                v303 = HeapAlloc(v302, 8u, v290);
                                                if ( !v303 )
                                                {
LABEL_403:
                                                  v289 = -1073741801;
                                                  goto LABEL_415;
                                                }
                                                v301[1] = v303;
                                                memcpy_0(v303, (char *)v795 + 4, v290);
                                              }
                                              v304 = (const void *)pcchLength;
                                              if ( pcchLength )
                                              {
                                                *((_DWORD *)v301 + 4) = v293;
                                                v305 = GetProcessHeap();
                                                v306 = HeapAlloc(v305, 8u, v293);
                                                if ( !v306 )
                                                  goto LABEL_403;
                                                v301[3] = v306;
                                                v289 = 0;
                                                memcpy_0(v306, v304, v293);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v301 + 4) = 0;
                                                v301[3] = 0LL;
                                              }
                                              v307 = v790;
                                              if ( v790 )
                                              {
                                                *((_DWORD *)v301 + 8) = v298;
                                                v308 = GetProcessHeap();
                                                v309 = HeapAlloc(v308, 8u, v298);
                                                if ( !v309 )
                                                  goto LABEL_403;
                                                v301[5] = v309;
                                                v289 = 0;
                                                memcpy_0(v309, v307, v298);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v301 + 8) = 0;
                                                v301[5] = 0LL;
                                              }
                                              v288 = v301;
                                              v301 = 0LL;
LABEL_415:
                                              if ( v301 )
                                              {
                                                v310 = (void *)v301[1];
                                                if ( v310 )
                                                {
                                                  v311 = GetProcessHeap();
                                                  HeapFree(v311, 0, v310);
                                                  v301[1] = 0LL;
                                                }
                                                v312 = (void *)v301[3];
                                                if ( v312 )
                                                {
                                                  v313 = GetProcessHeap();
                                                  HeapFree(v313, 0, v312);
                                                  v301[3] = 0LL;
                                                }
                                                v314 = (void *)v301[5];
                                                if ( v314 )
                                                {
                                                  v315 = GetProcessHeap();
                                                  HeapFree(v315, 0, v314);
                                                  v301[5] = 0LL;
                                                }
                                                v316 = GetProcessHeap();
                                                HeapFree(v316, 0, v301);
                                              }
                                              goto LABEL_423;
                                            }
LABEL_381:
                                            v289 = -1073741762;
                                            goto LABEL_434;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v289 = -1073741675;
                          goto LABEL_434;
                        }
                        v6 = -2147467259;
                      }
                      LODWORD(pcchLength) = v6;
                      goto LABEL_377;
                    }
                    v136 = (int *)*((_QWORD *)&v769 + 1);
                    v770 = *((_QWORD *)&v769 + 1);
                    if ( (_DWORD)v769 )
                    {
                      do
                      {
                        v137 = RtlUIntAdd(v64, *v136, &dwBytes);
                        LODWORD(pcchLength) = v137;
                        v6 = v137;
                        if ( v137 >= 0 )
                          v139 = dwBytes;
                        v803 = v139;
                        if ( v137 < 0 )
                          goto LABEL_200;
                        LODWORD(pcchLength) = RtlULongLongAdd(v138, v139, &v770);
                        v6 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_200;
                        v136 = (int *)v770;
                      }
                      while ( v140 + 1 < (unsigned int)v769 );
                    }
                    LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v136, v64, &v786);
                    v6 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      goto LABEL_200;
                    if ( (unsigned __int64)(v141 + 2) <= *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
                    {
                      v142 = v786;
                      *v141 = v64;
                      *v142 = v821;
                      LODWORD(v769) = v769 + 1;
                      goto LABEL_200;
                    }
LABEL_179:
                    v6 = -1073741789;
                    LODWORD(pcchLength) = -1073741789;
                    goto LABEL_110;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
              LODWORD(pcchLength) = -1073741811;
            }
            if ( v6 < 0 )
              goto LABEL_110;
            goto LABEL_183;
          }
          v66 = (int *)*((_QWORD *)&v769 + 1);
          v770 = *((_QWORD *)&v769 + 1);
          if ( (_DWORD)v769 )
          {
            while ( 1 )
            {
              v67 = RtlUIntAdd(4u, *v66, &dwBytes);
              LODWORD(pcchLength) = v67;
              v6 = v67;
              if ( v67 >= 0 )
                v70 = dwBytes;
              v807 = v70;
              if ( v67 < 0 )
                break;
              LODWORD(pcchLength) = RtlULongLongAdd(v69, v70, &v770);
              v6 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_88;
              v66 = (int *)v770;
              if ( v71 + 1 >= (unsigned int)v769 )
                goto LABEL_83;
            }
            v64 = v68;
            goto LABEL_92;
          }
LABEL_83:
          LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v66, 4LL, &v786);
          v6 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            v64 = v52;
            goto LABEL_92;
          }
          if ( (unsigned __int64)v72 + v15 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
          {
            v6 = -1073741789;
            LODWORD(pcchLength) = -1073741789;
            goto LABEL_86;
          }
          v73 = v786;
          *v72 = v15;
          memcpy_0(v73, v14, v15);
          LODWORD(v769) = v769 + 1;
        }
        else
        {
          v6 = -1073741811;
          LODWORD(pcchLength) = -1073741811;
        }
LABEL_88:
        v64 = 4LL;
        goto LABEL_92;
      }
      v57 = (int *)*((_QWORD *)&v769 + 1);
      v770 = *((_QWORD *)&v769 + 1);
      if ( (_DWORD)v769 )
      {
        while ( 1 )
        {
          v58 = RtlUIntAdd(4u, *v57, &dwBytes);
          LODWORD(pcchLength) = v58;
          v6 = v58;
          if ( v58 >= 0 )
            v60 = dwBytes;
          v810 = v60;
          if ( v58 < 0 )
            break;
          LODWORD(pcchLength) = RtlULongLongAdd(v59, v60, &v770);
          v6 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
            break;
          v57 = (int *)v770;
          if ( v61 + 1 >= (unsigned int)v769 )
            goto LABEL_64;
        }
      }
      else
      {
LABEL_64:
        LODWORD(pcchLength) = RtlULongLongAdd((unsigned __int64)v57, 4LL, &v786);
        v6 = pcchLength;
        if ( (pcchLength & 0x80000000) == 0LL )
        {
          if ( (unsigned __int64)v62 + v11 + 4 > *((_QWORD *)&v769 + 1) + (unsigned __int64)DWORD1(v769) )
            goto LABEL_47;
          v63 = v786;
          *v62 = v11;
          memcpy_0(v63, v3, v11);
          LODWORD(v769) = v769 + 1;
        }
      }
    }
    else
    {
      v6 = -1073741811;
      LODWORD(pcchLength) = -1073741811;
    }
    LODWORD(v3) = 0;
    goto LABEL_69;
  }
  v6 = -2147024882;
LABEL_1018:
  v761 = dwBytes;
LABEL_1019:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v800);
  if ( v6 >= 0 )
  {
    if ( v761 == 4 )
    {
      v824 = *v842;
      goto LABEL_1032;
    }
    goto LABEL_1029;
  }
  if ( v6 != -805306316 )
  {
    if ( v6 == -805306139 || v6 == -1073425151 )
    {
      v6 = -1073418201;
    }
    else if ( v6 == -805306306 )
    {
      v6 = -1073418200;
      goto LABEL_1022;
    }
    if ( v6 != -2147024774 )
      goto LABEL_1022;
LABEL_1029:
    v798 = -1073418210;
    goto LABEL_1032;
  }
  v6 = -1073418222;
LABEL_1022:
  v798 = v6;
LABEL_1032:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v842);
  v762 = v824;
  if ( v798 < (int)v3 )
    v762 = (int)v3;
  v824 = v762;
  if ( !v762 && !IsMicrosoftDomainAccount() )
  {
    `IsSoftLandingSupported'::`2'::isSupported = 2;
    return (char)v3;
  }
  SoftLandingDWORDWithDefault = 1;
  `IsSoftLandingSupported'::`2'::isSupported = 1;
LABEL_1038:
  if ( SoftLandingDWORDWithDefault != 1 )
    return (char)v3;
  return v4;
}
