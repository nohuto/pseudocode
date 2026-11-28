/*
 * XREFs of ?s_GetTokenActivationAdditionalInfoPolicy@CDesktopWatermark@@CAJPEAGI@Z @ 0x18048DBA4
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006D200 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall CDesktopWatermark::s_GetTokenActivationAdditionalInfoPolicy(unsigned __int16 *a1)
{
  void *v1; // rsi
  unsigned __int8 *v2; // r15
  HANDLE ProcessHeap; // rax
  void *v4; // r12
  int v5; // r14d
  int LastError; // edi
  size_t v7; // r13
  HANDLE v8; // rax
  void *v9; // rbx
  unsigned __int64 v10; // rax
  size_t v11; // rdx
  int v12; // esi
  unsigned int v13; // ecx
  int v14; // edi
  int v15; // r15d
  unsigned int v16; // eax
  int v17; // edi
  int v18; // edi
  unsigned int v19; // r10d
  int v20; // r11d
  unsigned int v21; // ecx
  int v22; // edi
  unsigned int v23; // eax
  int v24; // edi
  int v25; // ecx
  int v26; // edi
  unsigned int v27; // ebx
  HANDLE v28; // rax
  _DWORD *v29; // rdx
  unsigned int v30; // r10d
  unsigned int v31; // r11d
  void *v32; // rbx
  HANDLE v33; // rax
  void *v34; // rbx
  HANDLE v35; // rax
  HANDLE v36; // rax
  HANDLE v37; // rax
  unsigned __int8 *v38; // rsi
  void *v39; // r13
  HANDLE v40; // rax
  void *v41; // r15
  size_t v42; // rdi
  HANDLE v43; // rax
  void *v44; // r12
  unsigned int v45; // esi
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  int v49; // r10d
  int v50; // eax
  int v51; // r10d
  unsigned int v52; // ebx
  HANDLE v53; // rax
  LPVOID v54; // r9
  int v55; // eax
  _DWORD *v56; // r9
  _DWORD *v57; // rdx
  unsigned int v58; // ecx
  unsigned int v59; // eax
  unsigned int v60; // ecx
  unsigned int v61; // eax
  size_t v62; // r8
  unsigned int v63; // ecx
  unsigned int v64; // eax
  unsigned int v65; // r10d
  unsigned int v66; // r11d
  __int64 v67; // r8
  unsigned int v68; // ecx
  unsigned int v69; // r8d
  _DWORD *v70; // rdx
  unsigned int i; // ecx
  unsigned int v72; // eax
  _DWORD *v73; // rdx
  unsigned int v74; // eax
  unsigned int v75; // ecx
  _DWORD *v76; // rdx
  unsigned int v77; // eax
  LPVOID v78; // rcx
  size_t v79; // r15
  LPVOID v80; // r13
  int v81; // r12d
  unsigned int v82; // r11d
  unsigned int v83; // ebx
  HANDLE v84; // rax
  _DWORD *v85; // rbx
  int v86; // edi
  HANDLE v87; // rax
  _QWORD *v88; // rsi
  int v89; // edi
  HANDLE v90; // rax
  _BYTE *v91; // r13
  unsigned __int8 *v92; // r9
  unsigned __int8 v93; // dl
  size_t j; // rcx
  int v95; // edi
  _BYTE *v96; // r10
  signed int v97; // ebx
  signed int v98; // r8d
  int v99; // edi
  int v100; // r12d
  char v101; // r11
  int v102; // eax
  int v103; // eax
  unsigned int v104; // edi
  int v105; // eax
  size_t v106; // r12
  int v107; // r14d
  _BYTE *v108; // r13
  int v109; // esi
  unsigned __int8 *v110; // r15
  int v111; // r11d
  int v112; // r10d
  int v113; // eax
  int v114; // r11d
  int v115; // r10d
  int v116; // edi
  int v117; // ebx
  int v118; // edi
  unsigned int v119; // ebx
  unsigned int v120; // edi
  unsigned int v121; // ebx
  int v122; // edi
  int v123; // ebx
  unsigned int v124; // r9d
  int v125; // ebx
  int v126; // r9d
  unsigned int v127; // ebx
  unsigned int v128; // r9d
  unsigned int v129; // ebx
  int v130; // r9d
  int v131; // ebx
  int v132; // r9d
  int v133; // ebx
  int v134; // r9d
  int v135; // ebx
  int v136; // r9d
  int v137; // ebx
  unsigned int v138; // r9d
  int v139; // ebx
  unsigned int v140; // edi
  HANDLE v141; // rax
  _QWORD *v142; // rbx
  HANDLE v143; // rax
  void *v144; // rax
  HANDLE v145; // rax
  _OWORD *v146; // rax
  HANDLE v147; // rax
  _QWORD *v148; // rax
  void *v149; // r15
  HANDLE v150; // rax
  void *v151; // r15
  HANDLE v152; // rax
  void *v153; // r15
  HANDLE v154; // rax
  HANDLE v155; // rax
  void *v156; // rbx
  HANDLE v157; // rax
  void *v158; // rbx
  HANDLE v159; // rax
  void *v160; // rbx
  HANDLE v161; // rax
  void *v162; // rbx
  HANDLE v163; // rax
  HANDLE v164; // rax
  const void **v165; // rsi
  int v166; // edi
  int v167; // eax
  unsigned int v168; // ebx
  HANDLE v169; // rax
  _DWORD *v170; // rbx
  void *v171; // rcx
  void *v172; // rcx
  HANDLE v173; // rax
  int v174; // eax
  int v175; // ecx
  unsigned int v176; // r10d
  unsigned int v177; // eax
  int v178; // eax
  unsigned int v179; // r9d
  unsigned int *v180; // rcx
  unsigned int v181; // r15d
  int v182; // r11d
  unsigned int v183; // r10d
  int v184; // r11d
  void *v185; // rax
  int v186; // ebx
  void *v187; // rcx
  unsigned int v188; // r11d
  int v189; // r10d
  int v190; // r9d
  int v191; // r10d
  void *v192; // rax
  int v193; // r10d
  unsigned int v194; // eax
  unsigned int v195; // ebx
  int v196; // edi
  HANDLE v197; // rax
  unsigned int *v198; // rax
  unsigned int *v199; // r15
  FARPROC ProcAddress; // rbx
  bool v201; // sf
  unsigned int v202; // edx
  int v203; // eax
  _QWORD *v204; // rsi
  int v205; // edi
  SIZE_T v206; // r13
  unsigned int *v207; // rcx
  int v208; // edi
  unsigned int *v209; // r8
  SIZE_T v210; // r12
  unsigned int *v211; // r9
  unsigned int v212; // r8d
  unsigned int *v213; // rcx
  unsigned int v214; // r9d
  SIZE_T v215; // r15
  unsigned int v216; // ecx
  HANDLE v217; // rax
  _QWORD *v218; // rbx
  HANDLE v219; // rax
  void *v220; // rcx
  const void *v221; // r13
  HANDLE v222; // rax
  void *v223; // rax
  void *v224; // r12
  HANDLE v225; // rax
  void *v226; // rax
  void *v227; // r15
  HANDLE v228; // rax
  void *v229; // r15
  HANDLE v230; // rax
  void *v231; // r15
  HANDLE v232; // rax
  HANDLE v233; // rax
  void *v234; // rbx
  HANDLE v235; // rax
  void *v236; // rbx
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  HANDLE v240; // rax
  unsigned __int8 *v241; // rsi
  SIZE_T v242; // r15
  HANDLE v243; // rax
  void *v244; // rdx
  DirectUI *v245; // r12
  SIZE_T v246; // rax
  unsigned __int8 *v247; // r9
  DirectUI *v248; // r10
  unsigned int v249; // esi
  int v250; // ebx
  int v251; // r8d
  int v252; // r13d
  char v253; // r11
  int v254; // eax
  int v255; // eax
  unsigned int v256; // ebx
  int v257; // eax
  SIZE_T v258; // r13
  _BYTE *v259; // r14
  int v260; // r12d
  unsigned __int8 *v261; // r15
  int v262; // r11d
  int v263; // r10d
  int v264; // eax
  int v265; // r11d
  int v266; // esi
  unsigned int v267; // r10d
  unsigned int v268; // ebx
  int v269; // esi
  unsigned int v270; // ebx
  int v271; // esi
  int v272; // ebx
  unsigned int v273; // esi
  int v274; // ebx
  int v275; // esi
  int v276; // ebx
  unsigned int v277; // esi
  int v278; // ebx
  int v279; // esi
  unsigned int v280; // ebx
  int v281; // esi
  int v282; // ebx
  int v283; // esi
  int v284; // ebx
  unsigned int v285; // r9d
  unsigned int v286; // ebx
  int v287; // r9d
  int v288; // ebx
  unsigned int v289; // r9d
  unsigned int v290; // ebx
  int v291; // ecx
  DirectUI *v292; // rbx
  int v293; // esi
  HANDLE v294; // rax
  int v295; // edx
  int v296; // edi
  __int64 v297; // rdx
  SIZE_T v298; // r15
  int v299; // edx
  __int64 v300; // r9
  void *v301; // rbx
  void *v302; // r12
  int v303; // r13d
  size_t v304; // r9
  size_t v305; // r11
  int *v306; // r9
  size_t v307; // r11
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
  int v338; // r9d
  LPVOID v339; // rcx
  unsigned int v340; // r11d
  int v341; // r10d
  int v342; // r10d
  _QWORD *v343; // rax
  LPVOID v344; // rcx
  unsigned int v345; // r11d
  int v346; // r10d
  int v347; // r10d
  _DWORD *v348; // rax
  LPVOID v349; // rcx
  unsigned int v350; // r11d
  int v351; // r10d
  int v352; // r10d
  LPVOID v353; // rax
  LPVOID v354; // rcx
  unsigned int v355; // r11d
  int v356; // r10d
  int v357; // r10d
  _DWORD *v358; // rax
  unsigned int *v359; // rcx
  unsigned int v360; // ebx
  int v361; // r9d
  unsigned int v362; // r11d
  int v363; // r10d
  int v364; // r10d
  _DWORD *v365; // rax
  int v366; // ecx
  int *v367; // r9
  unsigned __int64 v368; // r9
  int v369; // r10d
  int v370; // ebx
  _DWORD *v371; // r9
  void *v372; // rcx
  int *v373; // r9
  unsigned __int64 v374; // r9
  int v375; // r10d
  int v376; // ebx
  unsigned int *v377; // r9
  void *v378; // rcx
  int *v379; // r9
  unsigned __int64 v380; // r9
  int v381; // r10d
  int v382; // eax
  _DWORD *v383; // r9
  _QWORD *v384; // rcx
  unsigned int v385; // ecx
  unsigned int v386; // r9d
  unsigned __int8 *v387; // rbx
  unsigned __int64 v388; // r15
  SIZE_T v389; // r13
  int v390; // r12d
  int v391; // edi
  unsigned int v392; // eax
  unsigned int v393; // ebx
  HANDLE v394; // rax
  _DWORD *v395; // rbx
  __int64 v396; // rdx
  LPVOID v397; // rcx
  HANDLE v398; // rax
  int v399; // edi
  _QWORD *v400; // rsi
  int v401; // edi
  _BYTE *v402; // r13
  unsigned __int8 v403; // dl
  unsigned __int64 k; // rcx
  int v405; // edi
  unsigned __int8 *v406; // r9
  _BYTE *v407; // r10
  signed int v408; // ebx
  signed int v409; // r8d
  int v410; // edi
  char v411; // r11
  int v412; // eax
  int v413; // eax
  unsigned int v414; // edi
  int v415; // eax
  unsigned __int64 v416; // r12
  int v417; // r14d
  _BYTE *v418; // r13
  int v419; // esi
  unsigned __int8 *v420; // r15
  int v421; // r11d
  int v422; // r10d
  int v423; // eax
  int v424; // r11d
  int v425; // r10d
  int v426; // edi
  int v427; // ebx
  int v428; // edi
  unsigned int v429; // ebx
  unsigned int v430; // edi
  unsigned int v431; // ebx
  int v432; // edi
  int v433; // ebx
  unsigned int v434; // r9d
  int v435; // ebx
  int v436; // r9d
  unsigned int v437; // ebx
  unsigned int v438; // r9d
  unsigned int v439; // ebx
  int v440; // r9d
  int v441; // ebx
  int v442; // r9d
  int v443; // ebx
  int v444; // r9d
  int v445; // ebx
  int v446; // r9d
  int v447; // ebx
  unsigned int v448; // r9d
  int v449; // ebx
  unsigned int v450; // edi
  HANDLE v451; // rax
  _QWORD *v452; // rbx
  HANDLE v453; // rax
  void *v454; // rax
  HANDLE v455; // rax
  _OWORD *v456; // rax
  HANDLE v457; // rax
  _QWORD *v458; // rax
  void *v459; // r15
  HANDLE v460; // rax
  void *v461; // r15
  HANDLE v462; // rax
  void *v463; // r15
  HANDLE v464; // rax
  HANDLE v465; // rax
  void *v466; // rbx
  HANDLE v467; // rax
  void *v468; // rbx
  HANDLE v469; // rax
  void *v470; // rbx
  HANDLE v471; // rax
  void *v472; // rbx
  HANDLE v473; // rax
  HANDLE v474; // rax
  const void **v475; // rsi
  unsigned int *v476; // r15
  int v477; // edi
  int v478; // eax
  unsigned int v479; // ebx
  HANDLE v480; // rax
  _DWORD *v481; // rax
  void *v482; // rbx
  void *v483; // rcx
  void *v484; // rcx
  HANDLE v485; // rax
  int v486; // ebx
  int v487; // eax
  int v488; // ecx
  unsigned int v489; // eax
  int v490; // eax
  unsigned int v491; // r9d
  unsigned int *v492; // rcx
  unsigned int v493; // esi
  int v494; // r10d
  int v495; // r10d
  void *v496; // rax
  unsigned int *v497; // rcx
  unsigned int v498; // esi
  int v499; // r9d
  int v500; // r10d
  int v501; // r10d
  void *v502; // rax
  int v503; // r11d
  unsigned int v504; // eax
  unsigned int v505; // ebx
  int v506; // edi
  HANDLE v507; // rax
  unsigned int *v508; // rax
  unsigned int *v509; // rsi
  void *v510; // rsi
  HANDLE v511; // rax
  _QWORD *v512; // rsi
  void *v513; // rbx
  HANDLE v514; // rax
  void *v515; // rbx
  HANDLE v516; // rax
  void *v517; // rbx
  HANDLE v518; // rax
  HANDLE v519; // rax
  void *v520; // rbx
  HANDLE v521; // rax
  void *v522; // rbx
  HANDLE v523; // rax
  _QWORD *v524; // rsi
  void *v525; // rbx
  HANDLE v526; // rax
  void *v527; // rbx
  HANDLE v528; // rax
  void *v529; // rbx
  HANDLE v530; // rax
  HANDLE v531; // rax
  void *v532; // rbx
  HANDLE v533; // rax
  unsigned int *v534; // rbx
  int v535; // r9d
  unsigned int v536; // r10d
  int *v537; // rax
  int v538; // r9d
  FARPROC v539; // rbx
  signed int v540; // eax
  unsigned int v541; // edx
  int v542; // eax
  int v543; // edi
  SIZE_T v544; // r13
  unsigned int *v545; // rcx
  unsigned int *v546; // r8
  SIZE_T v547; // r12
  unsigned int *v548; // r9
  unsigned int v549; // r8d
  unsigned int *v550; // rcx
  unsigned int v551; // r9d
  SIZE_T v552; // r15
  unsigned int v553; // ecx
  HANDLE v554; // rax
  _QWORD *v555; // rbx
  HANDLE v556; // rax
  void *v557; // rcx
  const void *v558; // r13
  HANDLE v559; // rax
  void *v560; // rax
  void *v561; // r12
  HANDLE v562; // rax
  void *v563; // rax
  void *v564; // r15
  HANDLE v565; // rax
  void *v566; // r15
  HANDLE v567; // rax
  HANDLE v568; // rax
  HANDLE v569; // rax
  void *v570; // rbx
  HANDLE v571; // rax
  void *v572; // rbx
  HANDLE v573; // rax
  void *v574; // rbx
  HANDLE v575; // rax
  HANDLE v576; // rax
  DirectUI *v577; // rbx
  int v578; // edi
  unsigned __int8 *v579; // rsi
  __int64 v580; // r15
  size_t v581; // r15
  void *v582; // rax
  void *v583; // rdx
  DirectUI *v584; // r12
  unsigned __int8 *v585; // r9
  _BYTE *v586; // r10
  unsigned int v587; // esi
  int v588; // ebx
  int v589; // r8d
  int v590; // r13d
  char v591; // r11
  int v592; // eax
  unsigned int v593; // ebx
  int v594; // eax
  int v595; // eax
  size_t v596; // r13
  _BYTE *v597; // r14
  int v598; // r12d
  unsigned __int8 *v599; // r15
  int v600; // r11d
  int v601; // r10d
  int v602; // eax
  int v603; // r11d
  int v604; // esi
  unsigned int v605; // r10d
  unsigned int v606; // ebx
  int v607; // esi
  unsigned int v608; // ebx
  int v609; // esi
  int v610; // ebx
  unsigned int v611; // esi
  int v612; // ebx
  int v613; // esi
  int v614; // ebx
  unsigned int v615; // esi
  int v616; // ebx
  int v617; // esi
  unsigned int v618; // ebx
  int v619; // esi
  int v620; // ebx
  int v621; // esi
  int v622; // ebx
  unsigned int v623; // r9d
  unsigned int v624; // ebx
  int v625; // r9d
  int v626; // ebx
  unsigned int v627; // r9d
  unsigned int v628; // ebx
  int v629; // ecx
  size_t n; // rax
  int v631; // esi
  HANDLE v632; // rax
  int v633; // edi
  int v634; // edx
  __int64 v635; // rdx
  SIZE_T v636; // r15
  int v637; // edx
  __int64 v638; // r9
  unsigned int v639; // r10d
  const void *v640; // rbx
  unsigned __int64 v641; // r12
  unsigned int v642; // r13d
  LPVOID v643; // r9
  size_t v644; // r11
  int *v645; // r9
  size_t v646; // r11
  int v647; // eax
  unsigned __int64 v648; // r9
  unsigned int v649; // r10d
  HANDLE v650; // rax
  int v651; // r9d
  _QWORD *v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  HANDLE v657; // rax
  HANDLE v658; // rax
  SIZE_T v659; // rdx
  HLOCAL v660; // rax
  unsigned __int8 *v661; // r15
  void *v662; // rsi
  HANDLE v663; // rax
  unsigned __int8 *v664; // rax
  unsigned __int8 *v665; // r10
  unsigned __int8 *v666; // r12
  size_t v667; // rsi
  HANDLE v668; // rax
  void *v669; // rax
  void *v670; // r13
  unsigned int v671; // r15d
  int v672; // eax
  int v673; // r10d
  int v674; // eax
  int v675; // eax
  int v676; // r10d
  int v677; // eax
  int v678; // eax
  int v679; // r10d
  int v680; // eax
  int v681; // r11d
  int v682; // eax
  int v683; // r10d
  int v684; // eax
  size_t v685; // rdx
  void *v686; // rbx
  HANDLE v687; // rax
  void *v688; // rbx
  HANDLE v689; // rax
  HANDLE v690; // rax
  HANDLE v691; // rax
  void *v692; // r15
  unsigned __int8 *v693; // rsi
  HANDLE v694; // rax
  void *v695; // rax
  void *v696; // r12
  size_t v697; // rsi
  HANDLE v698; // rax
  unsigned __int8 *v699; // rax
  unsigned __int8 *v700; // r13
  unsigned int v701; // r15d
  int v702; // eax
  int v703; // r9d
  int v704; // eax
  int v705; // r9d
  int v706; // eax
  int v707; // r9d
  unsigned int v708; // ebx
  HANDLE v709; // rax
  LPVOID v710; // rax
  int v711; // eax
  _DWORD *v712; // r9
  _DWORD *v713; // rdx
  int v714; // eax
  int v715; // r10d
  int v716; // eax
  int v717; // eax
  int v718; // r10d
  int v719; // eax
  int v720; // eax
  int v721; // r10d
  int v722; // eax
  unsigned int v723; // ebx
  HANDLE v724; // rax
  LPVOID v725; // rax
  size_t v726; // rdx
  _DWORD *v727; // r9
  _DWORD *v728; // rcx
  int v729; // eax
  int *v730; // r9
  int v731; // eax
  unsigned __int64 v732; // r9
  unsigned int v733; // r10d
  int v734; // r11d
  _DWORD *v735; // r9
  void *v736; // rcx
  int v737; // eax
  int *v738; // r9
  int v739; // eax
  unsigned __int64 v740; // r9
  unsigned int v741; // r10d
  int v742; // r11d
  unsigned int *v743; // r9
  void *v744; // rcx
  int v745; // eax
  int *v746; // r9
  int v747; // eax
  unsigned __int64 v748; // r9
  unsigned int v749; // r10d
  int v750; // r11d
  _DWORD *v751; // r9
  _QWORD *v752; // rax
  int v753; // r11d
  int v754; // eax
  int v755; // edx
  int v756; // eax
  int v757; // edx
  int v758; // r10d
  int v759; // ebx
  int *v760; // r9
  int v761; // eax
  unsigned __int64 v762; // r9
  unsigned int v763; // r10d
  _DWORD *v764; // r9
  __int64 v765; // r11
  void *v766; // rcx
  int *v767; // r9
  int v768; // eax
  unsigned __int64 v769; // r9
  unsigned int v770; // r10d
  int v771; // r11d
  _DWORD *v772; // r9
  _DWORD *v773; // rcx
  int v774; // ebx
  int v775; // eax
  int v776; // edx
  int *v777; // r9
  int v778; // eax
  unsigned __int64 v779; // r9
  unsigned int v780; // r10d
  int v781; // r11d
  _DWORD *v782; // r9
  _DWORD *v783; // rcx
  int v784; // eax
  unsigned int v785; // ecx
  int v786; // r10d
  int v787; // eax
  unsigned int v788; // r10d
  int v789; // r9d
  int v790; // eax
  int v791; // eax
  int v792; // r9d
  int v793; // eax
  int v794; // r9d
  int v795; // eax
  int v796; // r9d
  int v797; // eax
  int v798; // r9d
  int v799; // eax
  unsigned __int8 *v800; // rbx
  unsigned __int64 v801; // r15
  unsigned __int8 *v802; // r13
  int v803; // r12d
  int v804; // edi
  unsigned int v805; // eax
  unsigned int v806; // ebx
  HANDLE v807; // rax
  char *v808; // rax
  char *v809; // rbx
  __int64 v810; // rdx
  SIZE_T v811; // rcx
  HANDLE v812; // rax
  _QWORD *v813; // rsi
  int v814; // edi
  _BYTE *v815; // rax
  DirectUI *v816; // r13
  unsigned __int8 v817; // dl
  unsigned __int64 ii; // rcx
  int v819; // edi
  unsigned __int8 *v820; // r9
  signed int v821; // ebx
  _BYTE *v822; // r10
  signed int v823; // r8d
  int v824; // edi
  int v825; // r12d
  char v826; // r11
  int v827; // eax
  unsigned int v828; // edi
  int v829; // eax
  int v830; // eax
  unsigned __int64 v831; // r12
  int v832; // r14d
  _BYTE *v833; // r13
  int v834; // esi
  unsigned __int8 *v835; // r15
  int v836; // r11d
  int v837; // r10d
  int v838; // eax
  int v839; // r11d
  int v840; // r10d
  int v841; // edi
  int v842; // ebx
  int v843; // edi
  unsigned int v844; // ebx
  unsigned int v845; // edi
  unsigned int v846; // ebx
  int v847; // edi
  int v848; // ebx
  unsigned int v849; // r9d
  int v850; // ebx
  int v851; // r9d
  unsigned int v852; // ebx
  unsigned int v853; // r9d
  unsigned int v854; // ebx
  int v855; // r9d
  int v856; // ebx
  int v857; // r9d
  int v858; // ebx
  int v859; // r9d
  int v860; // ebx
  int v861; // r9d
  int v862; // ebx
  unsigned int v863; // r9d
  int v864; // ebx
  unsigned int v865; // edi
  HANDLE v866; // rax
  _DWORD *v867; // rax
  _DWORD *v868; // rbx
  HANDLE v869; // rax
  void *v870; // rax
  HANDLE v871; // rax
  _OWORD *v872; // rax
  HANDLE v873; // rax
  _QWORD *v874; // rax
  void *v875; // r15
  HANDLE v876; // rax
  void *v877; // r15
  HANDLE v878; // rax
  void *v879; // r15
  HANDLE v880; // rax
  HANDLE v881; // rax
  void *v882; // rbx
  HANDLE v883; // rax
  void *v884; // rbx
  HANDLE v885; // rax
  void *v886; // rbx
  HANDLE v887; // rax
  void *v888; // rbx
  HANDLE v889; // rax
  HANDLE v890; // rax
  const void **v891; // rsi
  int v892; // edi
  unsigned int v893; // eax
  unsigned int v894; // ebx
  HANDLE v895; // rax
  unsigned __int8 *v896; // rax
  unsigned __int8 *v897; // rbx
  int v898; // eax
  void *v899; // rcx
  int v900; // eax
  void *v901; // rcx
  int v902; // eax
  HANDLE v903; // rax
  int v904; // ebx
  int v905; // eax
  int v906; // ecx
  unsigned int v907; // eax
  int v908; // eax
  unsigned int v909; // r9d
  unsigned int *v910; // rcx
  unsigned int v911; // esi
  int v912; // r10d
  int v913; // r10d
  unsigned __int8 *v914; // rax
  unsigned int *v915; // rcx
  unsigned int v916; // esi
  int v917; // r9d
  int v918; // r10d
  int v919; // r10d
  unsigned __int8 *v920; // rax
  bool v921; // zf
  int v922; // r11d
  unsigned int v923; // eax
  unsigned int v924; // ebx
  int v925; // edi
  HANDLE v926; // rax
  unsigned int *v927; // rax
  unsigned int *v928; // r15
  FARPROC v929; // rbx
  signed int v930; // eax
  unsigned int v931; // edx
  int v932; // eax
  _QWORD *v933; // rsi
  int v934; // edi
  SIZE_T v935; // r13
  unsigned int *v936; // rcx
  unsigned int *v937; // r8
  SIZE_T v938; // r12
  unsigned int *v939; // r9
  unsigned int v940; // r8d
  unsigned int *v941; // rcx
  unsigned int v942; // r9d
  SIZE_T v943; // r15
  unsigned int v944; // ecx
  HANDLE v945; // rax
  _QWORD *v946; // rax
  _QWORD *v947; // rbx
  HANDLE v948; // rax
  void *v949; // rax
  const void *v950; // r13
  HANDLE v951; // rax
  void *v952; // rax
  void *v953; // r12
  HANDLE v954; // rax
  void *v955; // rax
  void *v956; // r15
  HANDLE v957; // rax
  void *v958; // r15
  HANDLE v959; // rax
  void *v960; // r15
  HANDLE v961; // rax
  HANDLE v962; // rax
  void *v963; // rbx
  HANDLE v964; // rax
  void *v965; // rbx
  HANDLE v966; // rax
  void *v967; // rbx
  HANDLE v968; // rax
  HANDLE v969; // rax
  int v970; // edi
  unsigned __int8 *v971; // rsi
  unsigned __int64 v972; // r15
  DirectUI *v973; // rax
  void *v974; // rdx
  DirectUI *v975; // r12
  unsigned __int8 *v976; // r9
  DirectUI *v977; // r10
  unsigned int v978; // esi
  int v979; // ebx
  int v980; // r8d
  int v981; // r13d
  char v982; // r11
  int v983; // eax
  unsigned int v984; // ebx
  int v985; // eax
  int v986; // eax
  unsigned __int64 v987; // r13
  _BYTE *v988; // r14
  int v989; // r12d
  unsigned __int8 *v990; // r15
  int v991; // r11d
  int v992; // r10d
  int v993; // eax
  int v994; // r11d
  int v995; // esi
  unsigned int v996; // r10d
  unsigned int v997; // ebx
  int v998; // esi
  unsigned int v999; // ebx
  int v1000; // esi
  int v1001; // ebx
  unsigned int v1002; // esi
  int v1003; // ebx
  int v1004; // esi
  int v1005; // ebx
  unsigned int v1006; // esi
  int v1007; // ebx
  int v1008; // esi
  unsigned int v1009; // ebx
  int v1010; // esi
  int v1011; // ebx
  int v1012; // esi
  int v1013; // ebx
  unsigned int v1014; // r9d
  unsigned int v1015; // ebx
  int v1016; // r9d
  int v1017; // ebx
  unsigned int v1018; // r9d
  unsigned int v1019; // ebx
  int v1020; // ecx
  unsigned __int64 jj; // rax
  DirectUI *v1022; // rbx
  int v1023; // esi
  HANDLE v1024; // rax
  int v1025; // edx
  int v1026; // edi
  __int64 v1027; // rdx
  SIZE_T v1028; // r15
  int v1029; // edx
  __int64 v1030; // r9
  void *v1031; // r10
  DirectUI *v1032; // rbx
  void *v1033; // r12
  unsigned int v1034; // r13d
  SIZE_T v1035; // r9
  SIZE_T v1036; // r11
  int *v1037; // r9
  unsigned __int64 v1038; // r11
  int v1039; // eax
  unsigned __int64 v1040; // r9
  unsigned int v1041; // r10d
  HANDLE v1042; // rax
  void *v1043; // rsi
  HANDLE v1044; // rax
  _QWORD *v1045; // rsi
  void *v1046; // rbx
  HANDLE v1047; // rax
  void *v1048; // rbx
  HANDLE v1049; // rax
  void *v1050; // rbx
  HANDLE v1051; // rax
  HANDLE v1052; // rax
  void *v1053; // rbx
  HANDLE v1054; // rax
  void *v1055; // rbx
  HANDLE v1056; // rax
  _QWORD *v1057; // rsi
  void *v1058; // rbx
  HANDLE v1059; // rax
  void *v1060; // rbx
  HANDLE v1061; // rax
  void *v1062; // rbx
  HANDLE v1063; // rax
  HANDLE v1064; // rax
  void *v1065; // rbx
  HANDLE v1066; // rax
  int v1067; // r9d
  int *v1068; // rax
  int v1069; // r9d
  LPVOID v1070; // rcx
  unsigned int v1071; // r11d
  int v1072; // r10d
  int v1073; // r10d
  _QWORD *v1074; // rax
  LPVOID v1075; // rcx
  unsigned int v1076; // r11d
  int v1077; // r10d
  int v1078; // r10d
  _DWORD *v1079; // rax
  LPVOID v1080; // rcx
  unsigned int v1081; // r11d
  int v1082; // r10d
  int v1083; // eax
  int v1084; // r11d
  const void *v1085; // rsi
  unsigned int *v1086; // rcx
  unsigned int v1087; // ebx
  int v1088; // r10d
  int v1089; // r10d
  unsigned int *v1090; // rax
  unsigned int v1091; // ebx
  unsigned int *v1092; // rcx
  unsigned int v1093; // r15d
  int v1094; // r9d
  unsigned int v1095; // r11d
  int v1096; // r10d
  int v1097; // r10d
  _DWORD *v1098; // rax
  int v1099; // ecx
  int *v1100; // r9
  unsigned __int64 v1101; // r9
  int v1102; // r10d
  int v1103; // eax
  _DWORD *v1104; // r9
  int v1105; // ebx
  void *v1106; // rcx
  int *v1107; // r9
  unsigned __int64 v1108; // r9
  int v1109; // r10d
  int v1110; // eax
  unsigned int *v1111; // r9
  int v1112; // ebx
  void *v1113; // rcx
  int *v1114; // r9
  unsigned __int64 v1115; // r9
  int v1116; // r10d
  int v1117; // eax
  _DWORD *v1118; // r9
  _QWORD *v1119; // rcx
  unsigned int v1120; // ecx
  unsigned int v1121; // r9d
  unsigned __int8 *v1122; // rbx
  unsigned int v1123; // r12d
  int v1124; // r13d
  int v1125; // esi
  unsigned int v1126; // eax
  unsigned int v1127; // ebx
  HANDLE v1128; // rax
  char *v1129; // rax
  char *v1130; // rbx
  __int64 v1131; // rdx
  SIZE_T v1132; // rcx
  HANDLE v1133; // rax
  int v1134; // esi
  _QWORD *v1135; // r15
  int v1136; // esi
  unsigned __int64 v1137; // r13
  _BYTE *v1138; // rax
  char *v1139; // r12
  unsigned __int8 v1140; // dl
  unsigned __int64 v1141; // rcx
  int v1142; // esi
  unsigned __int8 *v1143; // r10
  signed int v1144; // ebx
  _BYTE *v1145; // r9
  signed int v1146; // r8d
  int v1147; // esi
  char v1148; // r11
  int v1149; // eax
  int v1150; // ecx
  unsigned int v1151; // esi
  int v1152; // eax
  int v1153; // eax
  unsigned __int64 v1154; // rax
  int v1155; // r15d
  _BYTE *v1156; // r13
  int v1157; // r12d
  unsigned __int8 *v1158; // rdx
  unsigned __int64 v1159; // r14
  int v1160; // r11d
  int v1161; // eax
  int v1162; // r10d
  int v1163; // r10d
  int v1164; // esi
  int v1165; // ebx
  int v1166; // esi
  unsigned int v1167; // ebx
  unsigned int v1168; // esi
  unsigned int v1169; // ebx
  int v1170; // esi
  int v1171; // ebx
  unsigned int v1172; // r9d
  int v1173; // ebx
  int v1174; // r9d
  unsigned int v1175; // ebx
  unsigned int v1176; // r9d
  unsigned int v1177; // ebx
  int v1178; // r9d
  int v1179; // ebx
  int v1180; // r9d
  int v1181; // ebx
  int v1182; // r9d
  int v1183; // ebx
  int v1184; // r9d
  int v1185; // ebx
  unsigned int v1186; // r9d
  int v1187; // ebx
  unsigned int v1188; // esi
  HANDLE v1189; // rax
  _DWORD *v1190; // rax
  _DWORD *v1191; // rbx
  HANDLE v1192; // rax
  void *v1193; // rax
  HANDLE v1194; // rax
  _OWORD *v1195; // rax
  HANDLE v1196; // rax
  _QWORD *v1197; // rax
  void *v1198; // r12
  HANDLE v1199; // rax
  void *v1200; // r12
  HANDLE v1201; // rax
  void *v1202; // r12
  HANDLE v1203; // rax
  HANDLE v1204; // rax
  void *v1205; // rbx
  HANDLE v1206; // rax
  void *v1207; // rbx
  HANDLE v1208; // rax
  void *v1209; // rbx
  HANDLE v1210; // rax
  void *v1211; // rbx
  HANDLE v1212; // rax
  HANDLE v1213; // rax
  const void **v1214; // r15
  int v1215; // esi
  unsigned int v1216; // eax
  unsigned int v1217; // ebx
  HANDLE v1218; // rax
  _DWORD *v1219; // rax
  void *v1220; // rbx
  int v1221; // eax
  void *v1222; // rcx
  int v1223; // eax
  void *v1224; // rcx
  int v1225; // eax
  HANDLE v1226; // rax
  int v1227; // ebx
  int v1228; // eax
  int v1229; // ecx
  unsigned int v1230; // eax
  int v1231; // eax
  unsigned int v1232; // r9d
  unsigned int *v1233; // rcx
  unsigned int v1234; // r15d
  int v1235; // r10d
  int v1236; // r10d
  unsigned __int8 *v1237; // rax
  unsigned int *v1238; // rcx
  unsigned int v1239; // r15d
  int v1240; // r9d
  int v1241; // r10d
  int v1242; // r10d
  unsigned __int8 *v1243; // rax
  int v1244; // r11d
  unsigned int v1245; // eax
  unsigned int v1246; // ebx
  int v1247; // esi
  HANDLE v1248; // rax
  unsigned int *v1249; // rax
  unsigned int *v1250; // r12
  size_t v1251; // rsi
  FARPROC v1252; // rbx
  signed int v1253; // eax
  unsigned int v1254; // edx
  int v1255; // eax
  _QWORD *v1256; // r15
  int v1257; // esi
  SIZE_T v1258; // r13
  unsigned int *v1259; // rcx
  _DWORD *v1260; // r10
  SIZE_T v1261; // rcx
  _DWORD *v1262; // r8
  unsigned int v1263; // r10d
  unsigned int *v1264; // r11
  unsigned int v1265; // r9d
  SIZE_T v1266; // r12
  unsigned int v1267; // r8d
  HANDLE v1268; // rax
  _QWORD *v1269; // rax
  _QWORD *v1270; // rbx
  HANDLE v1271; // rax
  void *v1272; // rax
  char *v1273; // r13
  HANDLE v1274; // rax
  void *v1275; // rax
  const void *v1276; // r13
  HANDLE v1277; // rax
  void *v1278; // rax
  void *v1279; // r12
  HANDLE v1280; // rax
  void *v1281; // r12
  HANDLE v1282; // rax
  void *v1283; // r12
  HANDLE v1284; // rax
  HANDLE v1285; // rax
  void *v1286; // rbx
  HANDLE v1287; // rax
  void *v1288; // rbx
  HANDLE v1289; // rax
  void *v1290; // rbx
  HANDLE v1291; // rax
  HANDLE v1292; // rax
  DirectUI *v1293; // rbx
  int v1294; // esi
  unsigned __int8 *v1295; // r15
  __int64 v1296; // r12
  SIZE_T v1297; // r12
  void *v1298; // rax
  unsigned __int64 v1299; // rdx
  DirectUI *v1300; // r13
  unsigned __int8 *v1301; // r10
  _BYTE *v1302; // r9
  int v1303; // ebx
  int v1304; // r8d
  int v1305; // r15d
  int v1306; // r11d
  int v1307; // eax
  int v1308; // eax
  unsigned int v1309; // r15d
  unsigned int v1310; // ebx
  int v1311; // eax
  SIZE_T v1312; // rax
  _BYTE *v1313; // r14
  int v1314; // esi
  unsigned __int8 *v1315; // r12
  SIZE_T v1316; // r13
  int v1317; // r11d
  int v1318; // r10d
  int v1319; // eax
  unsigned int v1320; // r11d
  int v1321; // r15d
  int v1322; // r10d
  unsigned int v1323; // ebx
  int v1324; // r15d
  unsigned int v1325; // ebx
  int v1326; // r15d
  int v1327; // ebx
  unsigned int v1328; // r15d
  int v1329; // ebx
  int v1330; // r15d
  int v1331; // ebx
  unsigned int v1332; // r15d
  int v1333; // ebx
  int v1334; // r15d
  unsigned int v1335; // ebx
  int v1336; // r15d
  int v1337; // ebx
  int v1338; // r15d
  int v1339; // ebx
  unsigned int v1340; // r9d
  unsigned int v1341; // ebx
  int v1342; // r9d
  int v1343; // ebx
  unsigned int v1344; // r9d
  unsigned int v1345; // ebx
  unsigned int v1346; // ecx
  SIZE_T kk; // rax
  int v1348; // r15d
  HANDLE v1349; // rax
  int v1350; // edx
  int v1351; // esi
  __int64 v1352; // rdx
  SIZE_T v1353; // r12
  int v1354; // edx
  __int64 v1355; // r9
  void *v1356; // r10
  DirectUI *v1357; // rbx
  void *v1358; // r13
  SIZE_T v1359; // r9
  SIZE_T v1360; // r11
  int *v1361; // r9
  unsigned __int64 v1362; // r11
  int v1363; // eax
  unsigned __int64 v1364; // r9
  unsigned int v1365; // r10d
  HANDLE v1366; // rax
  void *v1367; // r15
  HANDLE v1368; // rax
  _QWORD *v1369; // r15
  void *v1370; // rbx
  HANDLE v1371; // rax
  void *v1372; // rbx
  HANDLE v1373; // rax
  void *v1374; // rbx
  HANDLE v1375; // rax
  HANDLE v1376; // rax
  void *v1377; // rbx
  HANDLE v1378; // rax
  void *v1379; // rbx
  HANDLE v1380; // rax
  _QWORD *v1381; // r15
  void *v1382; // rbx
  HANDLE v1383; // rax
  void *v1384; // rbx
  HANDLE v1385; // rax
  void *v1386; // rbx
  HANDLE v1387; // rax
  HANDLE v1388; // rax
  void *v1389; // rbx
  HANDLE v1390; // rax
  unsigned int *v1391; // rbx
  unsigned int v1392; // r9d
  int v1393; // r10d
  int *v1394; // rax
  int v1395; // r9d
  int v1396; // r9d
  _QWORD *v1397; // rax
  void *v1398; // rbx
  HANDLE v1399; // rax
  void *v1400; // rbx
  HANDLE v1401; // rax
  HANDLE v1402; // rax
  HANDLE v1403; // rax
  int v1404; // ebx
  int v1405; // ebx
  int v1406; // ebx
  void *v1407; // rcx
  SIZE_T dwBytes; // [rsp+28h] [rbp-E0h] BYREF
  void *m; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int8 *v1411; // [rsp+38h] [rbp-D0h]
  LPVOID mm; // [rsp+40h] [rbp-C8h] BYREF
  void *v1413; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v1414; // [rsp+50h] [rbp-B8h]
  void *v1415; // [rsp+58h] [rbp-B0h] BYREF
  size_t v1416; // [rsp+60h] [rbp-A8h] BYREF
  int v1417; // [rsp+68h] [rbp-A0h]
  __int64 v1418; // [rsp+6Ch] [rbp-9Ch]
  unsigned int v1419[3]; // [rsp+74h] [rbp-94h] BYREF
  SIZE_T v1420; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v1421; // [rsp+88h] [rbp-80h]
  _BYTE lpMem[12]; // [rsp+8Ch] [rbp-7Ch] BYREF
  unsigned int v1423; // [rsp+98h] [rbp-70h]
  int v1424; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v1425; // [rsp+A0h] [rbp-68h]
  unsigned int v1426; // [rsp+A4h] [rbp-64h]
  int v1427; // [rsp+A8h] [rbp-60h]
  int v1428; // [rsp+ACh] [rbp-5Ch]
  int v1429; // [rsp+B0h] [rbp-58h]
  int v1430; // [rsp+B4h] [rbp-54h]
  int v1431; // [rsp+B8h] [rbp-50h]
  int v1432; // [rsp+BCh] [rbp-4Ch]
  LPVOID v1433; // [rsp+C0h] [rbp-48h] BYREF
  int v1434; // [rsp+C8h] [rbp-40h]
  int v1435; // [rsp+CCh] [rbp-3Ch]
  unsigned int v1436; // [rsp+D0h] [rbp-38h]
  unsigned int v1437; // [rsp+D4h] [rbp-34h]
  unsigned int v1438; // [rsp+D8h] [rbp-30h]
  unsigned int v1439; // [rsp+DCh] [rbp-2Ch]
  void *v1440; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v1441; // [rsp+E8h] [rbp-20h]
  _BYTE v1442[12]; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v1443; // [rsp+F8h] [rbp-10h]
  _BYTE v1444[12]; // [rsp+FCh] [rbp-Ch] BYREF
  void *v1445; // [rsp+108h] [rbp+0h] BYREF
  size_t pcchLength; // [rsp+110h] [rbp+8h] BYREF
  DirectUI *v1447; // [rsp+118h] [rbp+10h] BYREF
  void *v1448; // [rsp+120h] [rbp+18h] BYREF
  LPVOID v1449; // [rsp+128h] [rbp+20h]
  int v1450; // [rsp+130h] [rbp+28h]
  unsigned int v1451; // [rsp+134h] [rbp+2Ch]
  unsigned int v1452; // [rsp+138h] [rbp+30h]
  unsigned int v1453; // [rsp+13Ch] [rbp+34h]
  unsigned int v1454; // [rsp+140h] [rbp+38h]
  int v1455; // [rsp+144h] [rbp+3Ch]
  int v1456; // [rsp+148h] [rbp+40h]
  int v1457; // [rsp+14Ch] [rbp+44h]
  unsigned int v1458; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v1459; // [rsp+154h] [rbp+4Ch] BYREF
  unsigned int v1460; // [rsp+158h] [rbp+50h] BYREF
  int v1461; // [rsp+15Ch] [rbp+54h]
  unsigned int v1462; // [rsp+160h] [rbp+58h]
  unsigned int uBytes; // [rsp+164h] [rbp+5Ch]
  unsigned int uBytes_4; // [rsp+168h] [rbp+60h]
  unsigned int v1465; // [rsp+16Ch] [rbp+64h]
  int v1466; // [rsp+170h] [rbp+68h]
  _BYTE v1467[12]; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v1468; // [rsp+180h] [rbp+78h]
  unsigned int v1469; // [rsp+188h] [rbp+80h]
  _BYTE v1470[12]; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v1471; // [rsp+198h] [rbp+90h]
  int v1472; // [rsp+19Ch] [rbp+94h]
  int v1473; // [rsp+1A0h] [rbp+98h]
  LPVOID v1474; // [rsp+1A8h] [rbp+A0h] BYREF
  int v1475; // [rsp+1B0h] [rbp+A8h]
  int v1476; // [rsp+1B4h] [rbp+ACh]
  int v1477; // [rsp+1B8h] [rbp+B0h]
  int v1478; // [rsp+1BCh] [rbp+B4h]
  int v1479; // [rsp+1C0h] [rbp+B8h]
  unsigned int v1480; // [rsp+1C4h] [rbp+BCh] BYREF
  int v1481; // [rsp+1C8h] [rbp+C0h]
  unsigned int v1482; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1483; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v1484; // [rsp+1D4h] [rbp+CCh]
  int v1485; // [rsp+1D8h] [rbp+D0h]
  unsigned int v1486; // [rsp+1DCh] [rbp+D4h]
  int v1487; // [rsp+1E0h] [rbp+D8h]
  int v1488; // [rsp+1E4h] [rbp+DCh]
  unsigned int v1489; // [rsp+1E8h] [rbp+E0h] BYREF
  int v1490; // [rsp+1ECh] [rbp+E4h]
  unsigned int v1491; // [rsp+1F0h] [rbp+E8h] BYREF
  int v1492; // [rsp+1F4h] [rbp+ECh]
  int v1493; // [rsp+1F8h] [rbp+F0h]
  DirectUI *v1494; // [rsp+200h] [rbp+F8h]
  DirectUI *v1495; // [rsp+208h] [rbp+100h]
  DirectUI *v1496; // [rsp+210h] [rbp+108h]
  DirectUI *v1497; // [rsp+218h] [rbp+110h]
  unsigned int v1498; // [rsp+220h] [rbp+118h]
  _BYTE v1499[12]; // [rsp+224h] [rbp+11Ch] BYREF
  int v1500; // [rsp+230h] [rbp+128h]
  _BYTE v1501[12]; // [rsp+234h] [rbp+12Ch] BYREF
  int v1502; // [rsp+240h] [rbp+138h] BYREF
  unsigned int v1503; // [rsp+248h] [rbp+140h]
  int v1504; // [rsp+250h] [rbp+148h] BYREF
  int v1505; // [rsp+258h] [rbp+150h] BYREF
  int v1506; // [rsp+260h] [rbp+158h]
  unsigned int v1507; // [rsp+264h] [rbp+15Ch]
  int v1508; // [rsp+268h] [rbp+160h] BYREF
  int v1509; // [rsp+270h] [rbp+168h] BYREF
  int v1510; // [rsp+278h] [rbp+170h] BYREF
  int v1511; // [rsp+280h] [rbp+178h] BYREF
  unsigned int v1512; // [rsp+288h] [rbp+180h] BYREF
  unsigned int v1513; // [rsp+28Ch] [rbp+184h]
  unsigned int v1514; // [rsp+290h] [rbp+188h]
  unsigned int v1515; // [rsp+294h] [rbp+18Ch] BYREF
  unsigned int v1516; // [rsp+298h] [rbp+190h]
  int v1517; // [rsp+2A0h] [rbp+198h] BYREF
  int v1518; // [rsp+2A8h] [rbp+1A0h]
  int v1519; // [rsp+2ACh] [rbp+1A4h]
  unsigned int v1520; // [rsp+2B0h] [rbp+1A8h] BYREF
  unsigned int v1521; // [rsp+2B4h] [rbp+1ACh] BYREF
  unsigned int v1522; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v1523; // [rsp+2BCh] [rbp+1B4h]
  unsigned int v1524; // [rsp+2C0h] [rbp+1B8h]
  LPVOID v1525; // [rsp+2C8h] [rbp+1C0h]
  void *v1526; // [rsp+2D0h] [rbp+1C8h] BYREF
  LPVOID v1527; // [rsp+2D8h] [rbp+1D0h]
  LPVOID v1528; // [rsp+2E0h] [rbp+1D8h]
  LPVOID v1529; // [rsp+2E8h] [rbp+1E0h]
  unsigned int v1530; // [rsp+2F0h] [rbp+1E8h]
  int v1531; // [rsp+2F4h] [rbp+1ECh]
  int v1532; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v1533; // [rsp+300h] [rbp+1F8h]
  int v1534; // [rsp+308h] [rbp+200h]
  LPVOID v1535; // [rsp+310h] [rbp+208h]
  int v1536; // [rsp+318h] [rbp+210h]
  int v1537; // [rsp+31Ch] [rbp+214h]
  unsigned int v1538; // [rsp+320h] [rbp+218h]
  int v1539; // [rsp+324h] [rbp+21Ch]
  unsigned int v1540; // [rsp+328h] [rbp+220h]
  int v1541; // [rsp+32Ch] [rbp+224h]
  int v1542; // [rsp+330h] [rbp+228h]
  int v1543; // [rsp+334h] [rbp+22Ch]
  int v1544; // [rsp+338h] [rbp+230h]
  int v1545; // [rsp+33Ch] [rbp+234h]
  int v1546; // [rsp+340h] [rbp+238h]
  LPVOID v1547; // [rsp+348h] [rbp+240h]
  int v1548; // [rsp+350h] [rbp+248h]
  unsigned int v1549; // [rsp+354h] [rbp+24Ch]
  int v1550; // [rsp+358h] [rbp+250h]
  LPVOID v1551; // [rsp+360h] [rbp+258h]
  int v1552; // [rsp+368h] [rbp+260h]
  int v1553; // [rsp+36Ch] [rbp+264h]
  int v1554; // [rsp+370h] [rbp+268h]
  int v1555; // [rsp+374h] [rbp+26Ch]
  int v1556; // [rsp+378h] [rbp+270h]
  int v1557; // [rsp+37Ch] [rbp+274h]
  int v1558; // [rsp+380h] [rbp+278h]
  int v1559; // [rsp+384h] [rbp+27Ch]
  int v1560; // [rsp+388h] [rbp+280h]
  int v1561; // [rsp+38Ch] [rbp+284h]
  int v1562; // [rsp+390h] [rbp+288h]
  int v1563; // [rsp+394h] [rbp+28Ch]
  int v1564; // [rsp+398h] [rbp+290h]
  unsigned int v1565; // [rsp+39Ch] [rbp+294h]
  int v1566; // [rsp+3A0h] [rbp+298h]
  int v1567; // [rsp+3A4h] [rbp+29Ch]
  int v1568; // [rsp+3A8h] [rbp+2A0h]
  int v1569; // [rsp+3ACh] [rbp+2A4h]
  int v1570; // [rsp+3B0h] [rbp+2A8h]
  int v1571; // [rsp+3B4h] [rbp+2ACh]
  int v1572; // [rsp+3B8h] [rbp+2B0h]
  int v1573; // [rsp+3BCh] [rbp+2B4h]
  unsigned int v1574; // [rsp+3C0h] [rbp+2B8h]
  int v1575; // [rsp+3C4h] [rbp+2BCh]
  size_t Size; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v1577; // [rsp+3D0h] [rbp+2C8h]
  unsigned int *v1578; // [rsp+3D8h] [rbp+2D0h]
  SIZE_T v1579; // [rsp+3E0h] [rbp+2D8h]
  size_t v1580; // [rsp+3E8h] [rbp+2E0h]
  size_t v1581; // [rsp+3F0h] [rbp+2E8h]
  unsigned __int64 v1582; // [rsp+3F8h] [rbp+2F0h]
  unsigned __int64 v1583; // [rsp+400h] [rbp+2F8h] BYREF
  unsigned __int64 v1584; // [rsp+408h] [rbp+300h]
  unsigned __int64 v1585; // [rsp+410h] [rbp+308h]
  size_t v1586; // [rsp+418h] [rbp+310h]
  SIZE_T v1587; // [rsp+420h] [rbp+318h]
  size_t v1588; // [rsp+428h] [rbp+320h]
  unsigned __int64 v1589; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1590; // [rsp+438h] [rbp+330h]
  size_t v1591; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1592; // [rsp+448h] [rbp+340h] BYREF
  size_t v1593; // [rsp+450h] [rbp+348h]
  size_t v1594; // [rsp+458h] [rbp+350h]
  unsigned __int64 v1595; // [rsp+460h] [rbp+358h] BYREF
  unsigned __int64 v1596; // [rsp+468h] [rbp+360h] BYREF
  unsigned __int64 v1597; // [rsp+470h] [rbp+368h]
  int v1598; // [rsp+478h] [rbp+370h]
  HMODULE v1599; // [rsp+480h] [rbp+378h] BYREF
  int *v1600; // [rsp+488h] [rbp+380h]
  void *v1601; // [rsp+490h] [rbp+388h]
  _QWORD *v1602; // [rsp+498h] [rbp+390h]
  __int64 *v1603; // [rsp+4A0h] [rbp+398h]
  _DWORD *v1604; // [rsp+4A8h] [rbp+3A0h]
  _OWORD *v1605; // [rsp+4B0h] [rbp+3A8h]
  const void *v1606; // [rsp+4B8h] [rbp+3B0h]
  void *v1607; // [rsp+4C0h] [rbp+3B8h]
  unsigned int *v1608; // [rsp+4C8h] [rbp+3C0h]
  HMODULE phModule; // [rsp+4D0h] [rbp+3C8h] BYREF
  _DWORD *v1610; // [rsp+4D8h] [rbp+3D0h]
  _QWORD *v1611; // [rsp+4E0h] [rbp+3D8h]
  __int64 v1612; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1613; // [rsp+4F0h] [rbp+3E8h]
  void *v1614; // [rsp+4F8h] [rbp+3F0h]
  __int64 v1615; // [rsp+500h] [rbp+3F8h]
  void *v1616; // [rsp+508h] [rbp+400h]
  void *v1617; // [rsp+510h] [rbp+408h]
  unsigned __int64 v1618; // [rsp+518h] [rbp+410h]
  char *v1619; // [rsp+520h] [rbp+418h]
  char *v1620; // [rsp+528h] [rbp+420h]
  __int64 v1621; // [rsp+530h] [rbp+428h]
  __int64 *v1622; // [rsp+538h] [rbp+430h]
  __int64 v1623; // [rsp+540h] [rbp+438h]
  __int64 v1624; // [rsp+548h] [rbp+440h]
  void *v1625; // [rsp+550h] [rbp+448h]
  unsigned __int8 *v1626; // [rsp+558h] [rbp+450h]
  void *v1627; // [rsp+560h] [rbp+458h]
  __int64 v1628; // [rsp+568h] [rbp+460h]
  int v1629; // [rsp+570h] [rbp+468h]
  unsigned __int8 *v1630; // [rsp+578h] [rbp+470h]
  __int64 *v1631; // [rsp+580h] [rbp+478h]
  unsigned __int8 *v1632; // [rsp+588h] [rbp+480h]
  unsigned __int8 *v1633; // [rsp+590h] [rbp+488h]
  HMODULE v1634; // [rsp+598h] [rbp+490h] BYREF
  unsigned __int8 *v1635; // [rsp+5A0h] [rbp+498h]
  void *v1636; // [rsp+5A8h] [rbp+4A0h]
  void *Src; // [rsp+5B0h] [rbp+4A8h]
  char *v1638; // [rsp+5B8h] [rbp+4B0h]
  HMODULE hModule; // [rsp+5C0h] [rbp+4B8h] BYREF
  void *v1640; // [rsp+5C8h] [rbp+4C0h]
  void *v1641; // [rsp+5D0h] [rbp+4C8h]
  __int64 v1642; // [rsp+5D8h] [rbp+4D0h]
  _DWORD *v1643; // [rsp+5E0h] [rbp+4D8h]
  __int64 v1644; // [rsp+5E8h] [rbp+4E0h]
  void *v1645; // [rsp+5F0h] [rbp+4E8h]
  __int64 v1646; // [rsp+5F8h] [rbp+4F0h]
  __int64 *v1647; // [rsp+600h] [rbp+4F8h]
  unsigned __int8 *v1648; // [rsp+608h] [rbp+500h]
  void *v1649; // [rsp+610h] [rbp+508h]
  size_t v1650; // [rsp+618h] [rbp+510h]
  int *v1651; // [rsp+620h] [rbp+518h]
  __int64 v1652; // [rsp+628h] [rbp+520h]
  unsigned __int64 v1653; // [rsp+630h] [rbp+528h]
  int v1654; // [rsp+638h] [rbp+530h]
  int v1655; // [rsp+63Ch] [rbp+534h]
  int v1656; // [rsp+640h] [rbp+538h]
  _OWORD *v1657; // [rsp+648h] [rbp+540h]
  int v1658; // [rsp+650h] [rbp+548h]
  _DWORD *v1659; // [rsp+658h] [rbp+550h]
  int v1660; // [rsp+660h] [rbp+558h]
  _QWORD v1661[2]; // [rsp+668h] [rbp+560h] BYREF
  int v1662; // [rsp+678h] [rbp+570h]
  unsigned __int64 v1663; // [rsp+67Ch] [rbp+574h]
  _QWORD v1664[2]; // [rsp+688h] [rbp+580h] BYREF
  int v1665; // [rsp+698h] [rbp+590h]
  unsigned __int64 v1666; // [rsp+69Ch] [rbp+594h]
  _QWORD v1667[2]; // [rsp+6A8h] [rbp+5A0h] BYREF
  int v1668; // [rsp+6B8h] [rbp+5B0h]
  unsigned int v1669; // [rsp+6BCh] [rbp+5B4h]
  int v1670; // [rsp+6C0h] [rbp+5B8h]
  _QWORD v1671[2]; // [rsp+6C8h] [rbp+5C0h] BYREF
  int v1672; // [rsp+6D8h] [rbp+5D0h]
  unsigned __int64 v1673; // [rsp+6DCh] [rbp+5D4h]
  LPVOID v1674; // [rsp+6E8h] [rbp+5E0h]
  int *v1675; // [rsp+6F0h] [rbp+5E8h]
  __int64 v1676; // [rsp+6F8h] [rbp+5F0h]
  __int64 v1677; // [rsp+700h] [rbp+5F8h]
  _QWORD *v1678; // [rsp+708h] [rbp+600h]
  int *v1679; // [rsp+710h] [rbp+608h]
  _QWORD *v1680; // [rsp+718h] [rbp+610h]
  HLOCAL hMem; // [rsp+720h] [rbp+618h]
  int v1682; // [rsp+728h] [rbp+620h]
  size_t v1683; // [rsp+72Ch] [rbp+624h]

  v1636 = a1;
  hMem = 0LL;
  v1 = 0LL;
  v1526 = 0LL;
  v2 = 0LL;
  v1542 = 0;
  v1518 = 0;
  uBytes = 0;
  v1474 = 0LL;
  v1461 = 0;
  v1421 = 0;
  memset(lpMem, 0, sizeof(lpMem));
  v1519 = 0;
  v1466 = 0;
  memset(v1467, 0, sizeof(v1467));
  v1493 = 0;
  Src = &unk_180713620;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v1473 = -1;
  v5 = 4;
  if ( !v4 )
    goto LABEL_2;
  memcpy_0(v4, Src, Size);
  v7 = (unsigned int)Size;
  v1 = v4;
  m = v4;
  v1601 = &unk_1807136C0;
  v1581 = 8LL;
  v8 = GetProcessHeap();
  v9 = HeapAlloc(v8, 8u, 8uLL);
  v1440 = v9;
  if ( !v9 )
  {
LABEL_2:
    LastError = -1073741801;
    goto LABEL_54;
  }
  memcpy_0(v9, v1601, v1581);
  v2 = (unsigned __int8 *)v9;
  v1416 = v1581;
  v1411 = (unsigned __int8 *)v9;
  v10 = __rdtsc();
  v11 = (unsigned __int64)HIDWORD(v10) << 32;
  v1589 = v10;
  v1456 = 8;
  v12 = Size + 4;
  if ( (unsigned int)(Size + 4) < 4 )
    goto LABEL_52;
  v1456 = Size + 4;
  v13 = Size + 12;
  if ( (unsigned int)(Size + 12) < 8 )
  {
    v14 = -1073741675;
    v13 = -1;
  }
  else
  {
    v14 = 0;
  }
  LastError = v14 | 0x10000000;
  if ( LastError < 0 )
    goto LABEL_53;
  v15 = v1581 + 4;
  if ( (unsigned int)(v1581 + 4) < 4 )
    goto LABEL_51;
  v1456 = v1581 + 4;
  v16 = v15 + v13;
  if ( v15 + v13 < v13 )
  {
    v16 = -1;
    v17 = -1073741675;
  }
  else
  {
    v11 = 0LL;
    v17 = 0;
  }
  LastError = v17 | 0x10000000;
  if ( LastError < 0 )
    goto LABEL_20;
  v1456 = 12;
  v18 = v16 + 12 < v16 ? -1073741675 : 0;
  LastError = v18 | 0x10000000;
  if ( LastError < 0 )
    goto LABEL_20;
  if ( StringCchLengthW(L"Security-SPP-TokenActivation-AdditionalInfo", v11, &pcchLength) < 0 )
    goto LABEL_19;
  if ( (unsigned int)(2 * (pcchLength + 1) + 4) < 4 )
  {
    LastError = -1073741675;
  }
  else
  {
    v20 = 2 * (pcchLength + 1) + 4;
    LastError = 0;
    v1456 = v20;
  }
  if ( LastError < 0 )
    goto LABEL_20;
  v21 = v20 + v19;
  if ( v20 + v19 < v19 )
  {
    v21 = -1;
    v22 = -1073741675;
  }
  else
  {
    v22 = 0;
  }
  LastError = v22 | 0x10000000;
  if ( LastError < 0 )
    goto LABEL_20;
  v1456 = 8;
  v23 = v21 + 8;
  if ( v21 + 8 < v21 )
  {
    v23 = -1;
    v24 = -1073741675;
  }
  else
  {
    v24 = 0;
  }
  LastError = v24 | 0x10000000;
  if ( LastError < 0 )
    goto LABEL_20;
  v1456 = 8;
  v25 = v23 + 8;
  if ( v23 + 8 < v23 )
  {
    v25 = -1;
    v26 = -1073741675;
  }
  else
  {
    v26 = 0;
  }
  LastError = v26 | 0x10000000;
  if ( LastError < 0 )
    goto LABEL_20;
  *(_DWORD *)lpMem = v25;
  v27 = v25;
  v28 = GetProcessHeap();
  v29 = HeapAlloc(v28, 8u, v27);
  if ( !v29 )
  {
    LastError = -1073741801;
LABEL_39:
    v2 = v1411;
    goto LABEL_53;
  }
  *(_QWORD *)&lpMem[4] = v29;
  v30 = 0;
  v1421 = 0;
  v1502 = 0;
  if ( &v1502 )
  {
    if ( v29 + 1 < v29 )
    {
      LastError = -1073741675;
      goto LABEL_39;
    }
    LastError = 0;
    if ( v29 + 2 > (_DWORD *)((char *)v29 + *(unsigned int *)lpMem) )
    {
LABEL_43:
      LastError = -1073741789;
      goto LABEL_20;
    }
    *v29 = 4;
    v29[1] = v1502;
    v30 = ++v1421;
  }
  else
  {
    LastError = -1073741811;
  }
  if ( LastError < 0 )
    goto LABEL_20;
  if ( *(_QWORD *)&lpMem[4] )
  {
    v29 = *(_DWORD **)&lpMem[4];
    v58 = 0;
    if ( v30 )
    {
      while ( 1 )
      {
        v59 = *v29 + 4;
        if ( v59 < 4 )
          break;
        v1562 = *v29 + 4;
        if ( (_DWORD *)((char *)v29 + v59) < v29 )
          goto LABEL_51;
        ++v58;
        v29 = (_DWORD *)((char *)v29 + v59);
        if ( v58 >= v30 )
          goto LABEL_83;
      }
      LastError = -1073741675;
    }
    else
    {
LABEL_83:
      if ( v29 + 1 < v29 )
        goto LABEL_51;
      LastError = 0;
      if ( (unsigned __int64)v29 + v7 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_43;
      *v29 = v7;
      memcpy_0(v29 + 1, v4, v7);
      v30 = ++v1421;
    }
    if ( LastError < 0 )
      goto LABEL_20;
    v31 = *(_DWORD *)lpMem;
  }
  else
  {
    v1562 = v7 + 4;
    v31 = v12 + *(_DWORD *)lpMem;
    if ( (unsigned int)(v12 + *(_DWORD *)lpMem) < *(_DWORD *)lpMem )
      goto LABEL_51;
    ++v30;
    *(_DWORD *)lpMem += v12;
    v1421 = v30;
  }
  if ( !(_DWORD)v1416 )
  {
    LastError = -1073741811;
LABEL_102:
    if ( LastError < 0 )
      goto LABEL_20;
    goto LABEL_103;
  }
  if ( *(_QWORD *)&lpMem[4] )
  {
    v29 = *(_DWORD **)&lpMem[4];
    v60 = 0;
    if ( v30 )
    {
      while ( 1 )
      {
        v61 = *v29 + 4;
        if ( v61 < 4 )
          break;
        v1531 = *v29 + 4;
        if ( (_DWORD *)((char *)v29 + v61) < v29 )
          goto LABEL_51;
        ++v60;
        v29 = (_DWORD *)((char *)v29 + v61);
        if ( v60 >= v30 )
          goto LABEL_97;
      }
      LastError = -1073741675;
    }
    else
    {
LABEL_97:
      if ( v29 + 1 < v29 )
        goto LABEL_51;
      LastError = 0;
      v62 = (unsigned int)v1416;
      if ( (unsigned __int64)v29 + (unsigned int)v1416 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)v31 )
        goto LABEL_43;
      *v29 = v1416;
      memcpy_0(v29 + 1, v1440, v62);
      v31 = *(_DWORD *)lpMem;
      v30 = ++v1421;
    }
    goto LABEL_102;
  }
  v1531 = v15;
  if ( v15 + v31 < v31 )
    goto LABEL_51;
  ++v30;
  *(_DWORD *)lpMem = v15 + v31;
  v1421 = v30;
  v31 += v15;
LABEL_103:
  v63 = 0;
  v1583 = v1589;
  if ( !&v1583 )
  {
    LastError = -1073741811;
LABEL_116:
    if ( LastError < 0 )
      goto LABEL_20;
    goto LABEL_117;
  }
  if ( *(_QWORD *)&lpMem[4] )
  {
    v29 = *(_DWORD **)&lpMem[4];
    if ( v30 )
    {
      while ( 1 )
      {
        v64 = *v29 + 4;
        if ( v64 < 4 )
          break;
        v1558 = *v29 + 4;
        if ( (_DWORD *)((char *)v29 + v64) < v29 )
          goto LABEL_51;
        ++v63;
        v29 = (_DWORD *)((char *)v29 + v64);
        if ( v63 >= v30 )
          goto LABEL_111;
      }
      LastError = -1073741675;
    }
    else
    {
LABEL_111:
      if ( v29 + 1 < v29 )
        goto LABEL_51;
      LastError = 0;
      if ( (unsigned __int64)(v29 + 3) > *(_QWORD *)&lpMem[4] + (unsigned __int64)v31 )
        goto LABEL_43;
      *v29 = 8;
      *(_QWORD *)(v29 + 1) = v1583;
      ++v1421;
    }
    goto LABEL_116;
  }
  v1558 = 12;
  if ( v31 + 12 < v31 )
    goto LABEL_51;
  *(_DWORD *)lpMem = v31 + 12;
  v1421 = v30 + 1;
LABEL_117:
  if ( StringCchLengthW(L"Security-SPP-TokenActivation-AdditionalInfo", (size_t)v29, &pcchLength) < 0 )
  {
LABEL_19:
    LastError = -1073741762;
LABEL_20:
    v2 = v1411;
LABEL_53:
    v1 = v4;
    goto LABEL_54;
  }
  if ( pcchLength + 1 < pcchLength )
    goto LABEL_51;
  v67 = (unsigned int)(2 * (pcchLength + 1));
  if ( L"Security-SPP-TokenActivation-AdditionalInfo" )
  {
    if ( !(_DWORD)v67 )
      goto LABEL_121;
  }
  else if ( (_DWORD)v67 )
  {
LABEL_121:
    LastError = -1073741811;
    goto LABEL_122;
  }
  if ( !*(_QWORD *)&lpMem[4] )
  {
    v69 = v67 + 4;
    if ( v69 >= 4 )
    {
      v1544 = v69;
      if ( v69 + v66 < v66 )
      {
        LastError = -1073741675;
        v66 = -1;
        *(_DWORD *)lpMem = -1;
      }
      else
      {
        ++v65;
        *(_DWORD *)lpMem = v69 + v66;
        v66 += v69;
        v1421 = v65;
        LastError = 0;
      }
      goto LABEL_122;
    }
    goto LABEL_133;
  }
  v70 = *(_DWORD **)&lpMem[4];
  for ( i = 0; i < v65; v70 = (_DWORD *)((char *)v70 + v72) )
  {
    v72 = *v70 + 4;
    if ( v72 < 4 )
      goto LABEL_133;
    v1544 = *v70 + 4;
    if ( (_DWORD *)((char *)v70 + v72) < v70 )
      goto LABEL_133;
    ++i;
  }
  if ( v70 + 1 < v70 )
  {
LABEL_133:
    LastError = -1073741675;
    goto LABEL_122;
  }
  LastError = 0;
  if ( (unsigned __int64)v70 + v67 + 4 <= *(_QWORD *)&lpMem[4] + (unsigned __int64)v66 )
  {
    *v70 = v67;
    memcpy_0(v70 + 1, L"Security-SPP-TokenActivation-AdditionalInfo", (unsigned int)v67);
    v66 = *(_DWORD *)lpMem;
    v65 = ++v1421;
  }
  else
  {
    LastError = -1073741789;
  }
LABEL_122:
  if ( LastError < 0 )
    goto LABEL_20;
  v68 = 0;
  v1508 = v1461;
  if ( !&v1508 )
  {
    LastError = -1073741811;
LABEL_151:
    if ( LastError < 0 )
      goto LABEL_20;
    goto LABEL_152;
  }
  if ( *(_QWORD *)&lpMem[4] )
  {
    v73 = *(_DWORD **)&lpMem[4];
    if ( v65 )
    {
      while ( 1 )
      {
        v74 = *v73 + 4;
        if ( v74 < 4 )
          break;
        v1560 = *v73 + 4;
        if ( (_DWORD *)((char *)v73 + v74) < v73 )
          goto LABEL_51;
        ++v68;
        v73 = (_DWORD *)((char *)v73 + v74);
        if ( v68 >= v65 )
          goto LABEL_146;
      }
      LastError = -1073741675;
    }
    else
    {
LABEL_146:
      if ( v73 + 1 < v73 )
        goto LABEL_51;
      LastError = 0;
      if ( (unsigned __int64)(v73 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)v66 )
        goto LABEL_43;
      *v73 = 4;
      v73[1] = v1508;
      v66 = *(_DWORD *)lpMem;
      v65 = ++v1421;
    }
    goto LABEL_151;
  }
  v1560 = 8;
  if ( v66 + 8 < v66 )
    goto LABEL_51;
  ++v65;
  *(_DWORD *)lpMem = v66 + 8;
  v66 += 8;
  v1421 = v65;
LABEL_152:
  v1505 = 0;
  v75 = 0;
  if ( !&v1505 )
  {
    LastError = -1073741811;
    goto LABEL_165;
  }
  if ( !*(_QWORD *)&lpMem[4] )
  {
    v1546 = 8;
    if ( v66 + 8 >= v66 )
    {
      *(_DWORD *)lpMem = v66 + 8;
      v66 += 8;
      v1421 = v65 + 1;
      goto LABEL_166;
    }
    goto LABEL_51;
  }
  v76 = *(_DWORD **)&lpMem[4];
  if ( !v65 )
  {
LABEL_160:
    if ( v76 + 1 >= v76 )
    {
      LastError = 0;
      if ( (unsigned __int64)(v76 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)v66 )
        goto LABEL_43;
      *v76 = 4;
      v76[1] = v1505;
      v66 = *(_DWORD *)lpMem;
      ++v1421;
      goto LABEL_165;
    }
LABEL_51:
    v2 = v1411;
LABEL_52:
    LastError = -1073741675;
    goto LABEL_53;
  }
  while ( 1 )
  {
    v77 = *v76 + 4;
    if ( v77 < 4 )
      break;
    v1546 = *v76 + 4;
    if ( (_DWORD *)((char *)v76 + v77) < v76 )
      goto LABEL_51;
    ++v75;
    v76 = (_DWORD *)((char *)v76 + v77);
    if ( v75 >= v65 )
      goto LABEL_160;
  }
  LastError = -1073741675;
LABEL_165:
  if ( LastError < 0 )
    goto LABEL_20;
LABEL_166:
  v1655 = 8;
  v78 = 0LL;
  mm = 0LL;
  v79 = 0LL;
  v80 = 0LL;
  v1528 = 0LL;
  v81 = 0;
  v1433 = 0LL;
  v1450 = 0;
  v1449 = 0LL;
  v1453 = 0;
  v1420 = 0LL;
  v1440 = 0LL;
  v1462 = 0;
  v1585 = __rdtsc();
  v82 = v66 + 8;
  if ( v82 < 8 )
  {
    v1471 = -1;
    goto LABEL_178;
  }
  v1471 = v82;
  if ( ((v82 + 7) & 0xFFFFFFF8) < v82 )
  {
LABEL_178:
    v86 = -1073741675;
    goto LABEL_179;
  }
  v1471 = (v82 + 7) & 0xFFFFFFF8;
  v83 = v1471;
  v84 = GetProcessHeap();
  v85 = HeapAlloc(v84, 8u, v83);
  if ( v85 )
  {
    *v85 = v1421;
    if ( v85 + 1 < v85 || (v85[1] = *(_DWORD *)lpMem, v85 + 2 < v85 + 1) )
    {
      v78 = 0LL;
      v86 = -1073741675;
    }
    else
    {
      v86 = 0;
      *(_QWORD *)((char *)v85 + v1471 - 8) = v1585;
      memcpy_0(v85 + 2, *(const void **)&lpMem[4], *(unsigned int *)lpMem);
      v79 = v1471;
      v78 = v85;
      mm = v85;
      v85 = 0LL;
    }
    if ( v85 )
    {
      v87 = GetProcessHeap();
      HeapFree(v87, 0, v85);
      v78 = mm;
    }
  }
  else
  {
    v86 = -1073741801;
    v78 = 0LL;
  }
LABEL_179:
  LastError = v86 | 0x10000000;
  if ( LastError >= 0 )
  {
    v1603 = 0LL;
    v88 = 0LL;
    v1652 = 0LL;
    v1605 = 0LL;
    v1642 = 0LL;
    v1547 = 0LL;
    v1650 = 0LL;
    pcchLength = 0LL;
    if ( v78 )
    {
      v1416 = v79;
      if ( v79 && (v90 = GetProcessHeap(), v91 = HeapAlloc(v90, 0, v79 + 8), (v1445 = v91) != 0LL) )
      {
        v92 = (unsigned __int8 *)mm;
        v93 = 0;
        for ( j = 0LL; j < v79; ++j )
          v93 ^= *((_BYTE *)mm + j);
        v95 = -1;
        v1439 = 0;
        v1429 = -1;
        LODWORD(dwBytes) = 0;
        v96 = v91;
        v1417 = 0;
        v97 = 0;
        v98 = v79 & 7;
        if ( (v79 & 7) != 0 )
        {
          LODWORD(dwBytes) = 0;
          v99 = 0;
          v1417 = 0;
          v100 = 0;
          v101 = 56;
          do
          {
            v102 = *v92;
            if ( v97 >= 4 )
              v99 |= v102 << v101;
            else
              v100 |= v102 << (v101 - 32);
            ++v92;
            ++v97;
            v101 -= 8;
          }
          while ( v97 < v98 );
          v1417 = v100;
          v103 = 0;
          LODWORD(dwBytes) = v99;
          v104 = v99 ^ 0x90DDC3B0;
          v97 = v100 ^ 0xE0E72D5C;
          v1429 = v104;
          v1439 = v100 ^ 0xE0E72D5C;
          if ( (v79 & 7) != 0 )
          {
            do
            {
              if ( v103 >= 4 )
              {
                v104 = __ROL4__(v104, 8);
                *v96 = v104;
              }
              else
              {
                v97 = __ROL4__(v97, 8);
                *v96 = v97;
              }
              ++v96;
              ++v103;
            }
            while ( v103 < v98 );
            v97 = v1439;
            v104 = v1429;
          }
          v105 = v98 - 4;
          if ( v98 - 4 <= 0 )
          {
            v1429 = 0;
            v95 = 0;
            if ( v105 < 0 )
            {
              v97 = (unsigned int)v97 >> (-8 * v105) << (-8 * v105);
              v1439 = v97;
            }
          }
          else
          {
            v95 = v104 >> (8 * (4 - v105)) << (8 * (4 - v105));
            v1429 = v95;
          }
        }
        v106 = v79 >> 3;
        if ( v79 >> 3 )
        {
          v107 = dwBytes;
          v108 = v96 + 7;
          v109 = v1417;
          v110 = v92 + 2;
          do
          {
            v111 = *(v110 - 1) | (*(v110 - 2) << 8);
            v112 = v110[2] << 8;
            v113 = *v110;
            v110 += 8;
            v114 = *(v110 - 7) | ((v113 | (v111 << 8)) << 8);
            v115 = *(v110 - 3) | ((*(v110 - 4) | ((*(v110 - 5) | v112) << 8)) << 8);
            v116 = v115 ^ v95;
            v117 = v114 ^ (__ROR4__(v116, 5) + 18333 * __ROL4__(-1972736996 - v116, 11)) ^ v97;
            v118 = (47098 * (v117 ^ 0x479D)) ^ __ROR4__(v117, 1) ^ v116;
            v119 = __ROR4__(v118, 1) ^ (27676 * __ROL4__(v118 ^ 0x8A6A, 2)) ^ v117;
            v120 = (35434 * __ROL4__(v119 ^ 0xB7FA479D, 5) - (v119 >> 8)) ^ v118;
            v121 = (v120 >> 1) ^ (18333 * (v120 ^ 0x8A6A)) ^ v119;
            v122 = (v121 >> 2) ^ (47098 * __ROL4__(v121 - 18333, 5)) ^ v120;
            v123 = (__ROL4__(v122, 14) + 27676 * __ROL4__(v122 ^ 0xB7FA, 1)) ^ v121;
            v124 = v122 ^ (v123 - 35434) ^ 0xB7FA479D;
            v125 = (47098 * (__ROR4__(v124, 8) - 18333)) ^ v123;
            v126 = v125 ^ v124 ^ 0x3D902B81;
            v127 = __ROR4__(v126, 9) ^ (27676 * __ROR4__(-1208334435 - v126, 4)) ^ v125;
            v128 = ((v127 >> 13) + 35434 * __ROL4__(v127 ^ 0x479D, 6)) ^ v126;
            v129 = (v128 >> 15) ^ (18333 * __ROL4__(v128 - 27676, 3)) ^ (v128 + 1972718663) ^ v127;
            v130 = (47098 * (v129 - 27676) - (v129 >> 13)) ^ v128;
            v131 = __ROR4__(v130, 11) ^ (27676 * __ROR4__(-1208334435 - v130, 9)) ^ v129;
            v132 = (v131 + 1208299001) ^ v130;
            v133 = (18333 * (v132 ^ 0xB7FA) - __ROR4__(v132, 7)) ^ v131;
            v134 = (47098 * __ROL4__(v133 ^ 0x8A6A, 4) - __ROR4__(v133, 16)) ^ v132;
            v135 = (__ROR4__(v134, 4) + 27676 * __ROR4__(-1208334435 - v134, 10)) ^ v133;
            v136 = __ROR4__(v135, 9) ^ (35434 * __ROR4__(v135 + 1208334435, 4)) ^ v134;
            v137 = (18333 * __ROL4__(v136 ^ 0x8A6A6C1C, 8) - __ROL4__(v136, 2)) ^ v135;
            v138 = (47098 * __ROR4__(-1972736996 - v137, 11) - __ROR4__(v137, 12)) ^ v136;
            v139 = (v138 >> 8) ^ (27676 * (v138 ^ 0xB7FA)) ^ v137;
            v1439 = v109 ^ v139;
            v109 = v114;
            v1429 = v107 ^ v139 ^ v138 ^ 0x3D902B81;
            v107 = v115;
            *(v108 - 4) = v1439;
            v1439 = __ROR4__(v1439, 8);
            *v108 = v1429;
            v108 += 8;
            v1429 = __ROR4__(v1429, 8);
            *(v108 - 13) = v1439;
            v1439 = __ROR4__(v1439, 8);
            *(v108 - 9) = v1429;
            v1429 = __ROR4__(v1429, 8);
            *(v108 - 14) = v1439;
            v1439 = __ROR4__(v1439, 8);
            *(v108 - 10) = v1429;
            v1429 = __ROR4__(v1429, 8);
            *(v108 - 15) = v1439;
            *(v108 - 11) = v1429;
            v97 = __ROR4__(v1439, 8);
            v95 = __ROR4__(v1429, 8);
            v1439 = v97;
            v1429 = v95;
            --v106;
          }
          while ( v106 );
          v88 = (_QWORD *)pcchLength;
          v5 = 4;
          v79 = v1416;
          v91 = v1445;
        }
        v140 = v79 + 8;
        *(_QWORD *)&v91[v79] = v93;
        v1547 = v91;
        v1650 = v79 + 8;
        v1603 = &qword_180713770;
        v1652 = 8LL;
        v1642 = 160LL;
        v1605 = xmmword_1807136D0;
        v141 = GetProcessHeap();
        v142 = HeapAlloc(v141, 8u, 0x30uLL);
        if ( v142 )
        {
          *(_DWORD *)v142 = v140;
          v143 = GetProcessHeap();
          v144 = HeapAlloc(v143, 8u, v140);
          if ( !v144 )
            goto LABEL_209;
          v142[1] = v144;
          memcpy_0(v144, v91, v140);
          *((_DWORD *)v142 + 4) = 160;
          v145 = GetProcessHeap();
          v146 = HeapAlloc(v145, 8u, 0xA0uLL);
          if ( !v146 )
            goto LABEL_209;
          v142[3] = v146;
          *v146 = xmmword_1807136D0[0];
          v146[1] = xmmword_1807136D0[1];
          v146[2] = xmmword_1807136D0[2];
          v146[3] = xmmword_1807136D0[3];
          v146[4] = xmmword_1807136D0[4];
          v146[5] = xmmword_1807136D0[5];
          v146[6] = xmmword_1807136D0[6];
          v146[7] = xmmword_1807136D0[7];
          v146[8] = xmmword_1807136D0[8];
          v146[9] = xmmword_1807136D0[9];
          *((_DWORD *)v142 + 8) = 8;
          v147 = GetProcessHeap();
          v148 = HeapAlloc(v147, 8u, 8uLL);
          if ( v148 )
          {
            v142[5] = v148;
            v88 = v142;
            *v148 = qword_180713770;
            v89 = 0;
            v142 = 0LL;
          }
          else
          {
LABEL_209:
            v89 = -1073741801;
          }
          if ( v142 )
          {
            v149 = (void *)v142[1];
            if ( v149 )
            {
              v150 = GetProcessHeap();
              HeapFree(v150, 0, v149);
              v142[1] = 0LL;
            }
            v151 = (void *)v142[3];
            if ( v151 )
            {
              v152 = GetProcessHeap();
              HeapFree(v152, 0, v151);
              v142[3] = 0LL;
            }
            v153 = (void *)v142[5];
            if ( v153 )
            {
              v154 = GetProcessHeap();
              HeapFree(v154, 0, v153);
              v142[5] = 0LL;
            }
            v155 = GetProcessHeap();
            HeapFree(v155, 0, v142);
          }
        }
        else
        {
          v89 = -1073741801;
        }
        v81 = v1450;
        if ( v89 >= 0 )
        {
          v1528 = v88;
          v88 = 0LL;
        }
      }
      else
      {
        v89 = -1073741823;
      }
      v156 = v1547;
      if ( v1547 )
      {
        v157 = GetProcessHeap();
        HeapFree(v157, 0, v156);
        v1547 = 0LL;
      }
      if ( v88 )
      {
        v158 = (void *)v88[1];
        if ( v158 )
        {
          v159 = GetProcessHeap();
          HeapFree(v159, 0, v158);
          v88[1] = 0LL;
        }
        v160 = (void *)v88[3];
        if ( v160 )
        {
          v161 = GetProcessHeap();
          HeapFree(v161, 0, v160);
          v88[3] = 0LL;
        }
        v162 = (void *)v88[5];
        if ( v162 )
        {
          v163 = GetProcessHeap();
          HeapFree(v163, 0, v162);
          v88[5] = 0LL;
        }
        v164 = GetProcessHeap();
        HeapFree(v164, 0, v88);
      }
      v80 = v1433;
    }
    else
    {
      v89 = -1073741811;
    }
    LastError = v89 | 0x10000000;
    if ( LastError >= 0 )
    {
      v165 = (const void **)v1528;
      LODWORD(dwBytes) = 4;
      v166 = RtlUIntAdd(4u, *(_DWORD *)v1528, &dwBytes);
      if ( v166 < 0
        || (v166 = RtlUIntAdd(dwBytes, 4, &dwBytes), v166 < 0)
        || (v166 = RtlUIntAdd(dwBytes, *((_DWORD *)v165 + 4), &dwBytes), v166 < 0)
        || (v166 = RtlUIntAdd(dwBytes, 4, &dwBytes), v166 < 0) )
      {
        v167 = v1492;
      }
      else
      {
        v166 = RtlUIntAdd(dwBytes, *((_DWORD *)v165 + 8), &dwBytes);
        v167 = v1492;
        if ( v166 >= 0 )
          v167 = dwBytes;
        v1492 = v167;
      }
      if ( v166 >= 0 )
      {
        v168 = v167;
        v169 = GetProcessHeap();
        v170 = HeapAlloc(v169, 8u, v168);
        if ( v170 )
        {
          *v170 = *(_DWORD *)v165;
          v1413 = v170;
          v166 = RtlULongLongAdd((unsigned __int64)v170, 4LL, &v1413);
          if ( v166 >= 0 )
          {
            memcpy_0(v1413, v165[1], *(unsigned int *)v165);
            v166 = RtlULongLongAdd((unsigned __int64)v1413, *(unsigned int *)v165, &v1413);
            if ( v166 >= 0 )
            {
              v171 = v1413;
              *(_DWORD *)v1413 = *((_DWORD *)v165 + 4);
              v166 = RtlULongLongAdd((unsigned __int64)v171, 4LL, &v1413);
              if ( v166 >= 0 )
              {
                memcpy_0(v1413, v165[3], *((unsigned int *)v165 + 4));
                v166 = RtlULongLongAdd((unsigned __int64)v1413, *((unsigned int *)v165 + 4), &v1413);
                if ( v166 >= 0 )
                {
                  v172 = v1413;
                  *(_DWORD *)v1413 = *((_DWORD *)v165 + 8);
                  v166 = RtlULongLongAdd((unsigned __int64)v172, 4LL, &v1413);
                  if ( v166 >= 0 )
                  {
                    memcpy_0(v1413, v165[5], *((unsigned int *)v165 + 8));
                    v166 = RtlULongLongAdd((unsigned __int64)v1413, *((unsigned int *)v165 + 8), &v1413);
                    if ( v166 >= 0 )
                    {
                      v81 = v1492;
                      v80 = v170;
                      v1433 = v170;
                      v170 = 0LL;
                    }
                  }
                }
              }
            }
          }
          if ( v170 )
          {
            v173 = GetProcessHeap();
            HeapFree(v173, 0, v170);
          }
        }
        else
        {
          v166 = -1073741801;
        }
      }
      LastError = v166 | 0x10000000;
      if ( LastError >= 0 )
      {
        v1607 = 0LL;
        v1568 = 0;
        v1641 = 0LL;
        v1548 = 0;
        v1491 = 8;
        v174 = RtlUIntAdd(8u, 48, &v1491);
        LastError = v174 | 0x10000000;
        if ( v174 >= 0 )
        {
          v177 = (v1491 + 7) & 0xFFFFFFF8;
          if ( v177 >= v1491 )
          {
            v1520 = (v1491 + 7) & 0xFFFFFFF8;
            v178 = RtlUIntAdd(v177, v175, &v1520);
            v179 = v1522;
            LastError = v178;
            if ( v178 >= 0 )
              v179 = v1520;
            v1522 = v179;
          }
          else
          {
            LastError = -1073741675;
          }
          if ( LastError < 0 )
            goto LABEL_448;
          if ( *(_QWORD *)&lpMem[4] && v176 > 1 )
          {
            v180 = *(unsigned int **)&lpMem[4];
            v1413 = *(void **)&lpMem[4];
            while ( 1 )
            {
              v181 = *v180;
              LastError = RtlULongLongAdd((unsigned __int64)v180, 4LL, &v1413);
              if ( LastError < 0 )
                break;
              LastError = RtlULongLongAdd((unsigned __int64)v1413, v181, &v1413);
              if ( LastError < 0 )
                break;
              v180 = (unsigned int *)v1413;
              if ( v182 != -1 )
              {
                LastError = RtlULongLongAdd((unsigned __int64)v1413, 4LL, &v1413);
                if ( LastError >= 0 )
                {
                  v185 = v1413;
                  v186 = v184;
                  v1568 = v184;
                  if ( !v184 )
                    v185 = 0LL;
                  v1607 = v185;
                  if ( v183 > 2 )
                  {
                    v187 = *(void **)&lpMem[4];
                    v1413 = *(void **)&lpMem[4];
                    while ( 1 )
                    {
                      LastError = RtlULongLongAdd((unsigned __int64)v187, 4LL, &v1413);
                      if ( LastError < 0 )
                        break;
                      LastError = RtlULongLongAdd((unsigned __int64)v1413, v188, &v1413);
                      if ( LastError < 0 )
                        break;
                      v187 = v1413;
                      if ( (unsigned int)(v189 + 1) >= 2 )
                      {
                        LastError = RtlULongLongAdd((unsigned __int64)v1413, 4LL, &v1413);
                        if ( LastError >= 0 )
                        {
                          v192 = v1413;
                          v1548 = v191;
                          if ( !v191 )
                            v192 = 0LL;
                          v1641 = v192;
                          LODWORD(dwBytes) = 4;
                          LastError = RtlUIntAdd(4u, v190, &dwBytes);
                          if ( LastError < 0
                            || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0)
                            || (LastError = RtlUIntAdd(dwBytes, v186, &dwBytes), LastError < 0)
                            || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0) )
                          {
                            v194 = v1524;
                          }
                          else
                          {
                            LastError = RtlUIntAdd(dwBytes, v193, &dwBytes);
                            v194 = v1524;
                            if ( LastError >= 0 )
                              v194 = dwBytes;
                            v1524 = v194;
                          }
                          if ( LastError >= 0 )
                          {
                            if ( v194 > 0x400000 )
                            {
                              LastError = -2147418113;
                              goto LABEL_448;
                            }
                            v1453 = v194;
                          }
                        }
                        goto LABEL_295;
                      }
                    }
                  }
                  else
                  {
                    LastError = -1073741811;
                  }
                }
                break;
              }
            }
          }
          else
          {
            LastError = -1073741811;
          }
        }
LABEL_295:
        if ( LastError >= 0 )
        {
          v195 = v1453;
          v196 = 0;
          v197 = GetProcessHeap();
          v198 = (unsigned int *)HeapAlloc(v197, 8u, v195);
          if ( v198 )
          {
            v199 = v198;
            v1449 = v198;
          }
          else
          {
            v199 = (unsigned int *)v1449;
            v196 = -1073741801;
          }
          LastError = v196 | 0x10000000;
          if ( LastError >= 0 )
          {
            if ( !v80 || !v199 )
            {
              LastError = -2147024809;
              goto LABEL_448;
            }
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
              && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
            {
              v1669 = v1453;
              v1670 = 0;
              v1667[0] = v80;
              v1668 = v81;
              v1667[1] = v199;
              v203 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1667);
              v202 = v1453;
              LastError = v203 | 0x10000000;
              if ( v203 >= 0 )
                v202 = v1669;
              v1453 = v202;
            }
            else
            {
              LastError = GetLastError();
              v201 = LastError < 0;
              if ( LastError > 0 )
              {
                LastError = (unsigned __int16)LastError | 0x80070000;
                v201 = LastError < 0;
              }
              v202 = v1453;
              if ( !v201 )
                LastError = -2147467259;
            }
            if ( LastError == -805306333 )
            {
              LastError = -2147024774;
              goto LABEL_448;
            }
            if ( LastError >= 0 )
            {
              v204 = 0LL;
              if ( v202 < 4 )
              {
                v205 = -1073741762;
                goto LABEL_321;
              }
              v206 = *v199;
              v207 = v199 + 1;
              if ( v199 + 1 < v199 )
              {
                v205 = -1073741675;
                goto LABEL_321;
              }
              if ( v202 - 4 < (unsigned int)v206 )
              {
LABEL_320:
                v205 = -1073741762;
                goto LABEL_321;
              }
              v209 = (unsigned int *)((char *)v207 + v206);
              if ( (unsigned int *)((char *)v207 + v206) < v207 || (unsigned int)(v206 + 4) < 4 )
                goto LABEL_373;
              if ( v202 - ((_DWORD)v206 + 4) < 4 )
                goto LABEL_320;
              v210 = *v209;
              v211 = v209 + 1;
              v1416 = (size_t)(v209 + 1);
              if ( v209 + 1 < v209 )
                goto LABEL_373;
              v212 = v206 + 8;
              if ( (int)v206 + 8 < (unsigned int)(v206 + 4) )
                goto LABEL_373;
              if ( v202 - v212 < (unsigned int)v210 )
                goto LABEL_320;
              v213 = (unsigned int *)((char *)v211 + v210);
              if ( (unsigned int *)((char *)v211 + v210) < v211 )
                goto LABEL_373;
              v214 = v210 + v212;
              if ( (unsigned int)v210 + v212 < v212 )
                goto LABEL_373;
              if ( v202 - v214 < 4 )
                goto LABEL_320;
              v215 = *v213;
              v1413 = v213 + 1;
              if ( v213 + 1 < v213 )
                goto LABEL_373;
              v216 = v214 + 4;
              if ( v214 + 4 < v214 )
                goto LABEL_373;
              if ( v202 - v216 < (unsigned int)v215 )
                goto LABEL_320;
              if ( (unsigned int)v215 + v216 < v216 )
              {
LABEL_373:
                v205 = -1073741675;
                goto LABEL_321;
              }
              if ( v202 != (_DWORD)v215 + v216 || (unsigned int)(v206 + v215 + v210) + 12LL != v202 )
                goto LABEL_320;
              v217 = GetProcessHeap();
              v218 = HeapAlloc(v217, 8u, 0x30uLL);
              if ( !v218 )
              {
                v205 = -1073741801;
LABEL_363:
                if ( v205 >= 0 )
                {
                  v1420 = (SIZE_T)v204;
                  v204 = 0LL;
                }
                if ( v204 )
                {
                  v234 = (void *)v204[1];
                  if ( v234 )
                  {
                    v235 = GetProcessHeap();
                    HeapFree(v235, 0, v234);
                    v204[1] = 0LL;
                  }
                  v236 = (void *)v204[3];
                  if ( v236 )
                  {
                    v237 = GetProcessHeap();
                    HeapFree(v237, 0, v236);
                    v204[3] = 0LL;
                  }
                  v238 = (void *)v204[5];
                  if ( v238 )
                  {
                    v239 = GetProcessHeap();
                    HeapFree(v239, 0, v238);
                    v204[5] = 0LL;
                  }
                  v240 = GetProcessHeap();
                  HeapFree(v240, 0, v204);
                }
LABEL_321:
                LastError = v205 | 0x10000000;
                if ( LastError < 0 )
                  goto LABEL_448;
                v1495 = 0LL;
                v1587 = 0LL;
                v208 = 0;
                if ( !v1420 || (v241 = *(unsigned __int8 **)(v1420 + 8), (v1445 = v241) == 0LL) || !*(_DWORD *)v1420 )
                {
                  v208 = -1073741811;
                  goto LABEL_413;
                }
                pcchLength = *(unsigned int *)v1420 - 8LL;
                v242 = pcchLength;
                v243 = GetProcessHeap();
                v245 = (DirectUI *)HeapAlloc(v243, 0, v242);
                v1416 = (size_t)v245;
                v246 = 0LL;
                if ( v245 )
                {
                  LOBYTE(v1414) = 0;
                  v1434 = 0;
                  v247 = v241;
                  LOBYTE(v244) = 0;
                  v248 = v245;
                  v249 = 0;
                  v250 = 0;
                  v251 = v242 & 7;
                  if ( (v242 & 7) != 0 )
                  {
                    v1425 = -1;
                    v252 = 0;
                    v1417 = 0;
                    LODWORD(dwBytes) = 0;
                    v253 = 56;
                    do
                    {
                      v254 = *v247;
                      if ( v250 >= 4 )
                        v252 |= v254 << v253;
                      else
                        v249 |= v254 << (v253 - 32);
                      ++v247;
                      ++v250;
                      v253 -= 8;
                    }
                    while ( v250 < v251 );
                    LODWORD(dwBytes) = v249;
                    v255 = 0;
                    v1417 = v252;
                    v249 ^= 0x9612A092;
                    v256 = v252 ^ 0xEDC2E29B;
                    v1434 = v249;
                    v1425 = v252 ^ 0xEDC2E29B;
                    if ( (v242 & 7) != 0 )
                    {
                      do
                      {
                        if ( v255 >= 4 )
                        {
                          v256 = __ROL4__(v256, 8);
                          *(_BYTE *)v248 = v256;
                        }
                        else
                        {
                          v249 = __ROL4__(v249, 8);
                          *(_BYTE *)v248 = v249;
                        }
                        v248 = (DirectUI *)((char *)v248 + 1);
                        ++v255;
                      }
                      while ( v255 < v251 );
                      v249 = v1434;
                      v256 = v1425;
                    }
                    v257 = v251 - 4;
                    if ( v251 - 4 <= 0 )
                    {
                      v1425 = 0;
                      v250 = 0;
                      if ( v257 < 0 )
                      {
                        v249 = v249 >> (-8 * v257) << (-8 * v257);
                        v1434 = v249;
                      }
                    }
                    else
                    {
                      v250 = v256 >> (8 * (4 - v257)) << (8 * (4 - v257));
                      v1425 = v250;
                    }
                    v246 = 0LL;
                  }
                  else
                  {
                    v1417 = -1;
                    LODWORD(dwBytes) = 0;
                    v1425 = 0;
                  }
                  v258 = v242 >> 3;
                  if ( v242 >> 3 )
                  {
                    LODWORD(v244) = v1417;
                    v259 = (char *)v248 + 7;
                    v260 = dwBytes;
                    v261 = v247 + 2;
                    do
                    {
                      v262 = *(v261 - 1) | (*(v261 - 2) << 8);
                      v263 = v261[2] << 8;
                      v264 = *v261;
                      v261 += 8;
                      v265 = *(v261 - 7) | ((v264 | (v262 << 8)) << 8);
                      v266 = v265 ^ v249;
                      v267 = *(v261 - 3) | ((*(v261 - 4) | ((*(v261 - 5) | v263) << 8)) << 8);
                      v268 = v266 ^ v267 ^ v250 ^ 0xA1FA10AF;
                      v269 = (__ROL4__(v268, 10) + 3869 * __ROL4__(v268 + 1510006862, 5)) ^ v266;
                      v270 = (42495 * __ROR4__(v269 + 67440413, 9) - __ROL4__(v269, 2)) ^ v268;
                      v271 = (8114 * (v270 - 3869) - (v270 >> 13)) ^ v269;
                      v272 = (1029 * __ROL4__(v271 ^ 0xA5FF, 6) - __ROL4__(v271, 2)) ^ v270;
                      v273 = (67440413 - (v272 ^ 0xA5FF1FB2)) ^ v271;
                      v274 = (42495 * (v273 ^ 0xF1D)) ^ __ROR4__(v273, 6) ^ v272;
                      v275 = (__ROL4__(v274, 2) + 8114 * __ROR4__(v274 + 67440413, 15)) ^ v273;
                      v276 = (1029 * __ROR4__(v275 + 1510006862, 14) - __ROL4__(v275, 8)) ^ v274;
                      v277 = __ROR4__(v276, 10) ^ (3869 * __ROR4__(v276 ^ 0xA5FF1FB2, 12)) ^ v275;
                      v278 = (v277 >> 10) ^ (42495 * (v277 ^ 0x405)) ^ v276;
                      v279 = (1029 * (__ROR4__(~v278, 5) + 8114)) ^ v277;
                      v280 = v279 ^ v278 ^ 0xA1FA10AF;
                      v281 = (__ROR4__(v280, 16) + 3869 * __ROL4__(v280 - 1510006862, 13)) ^ v279;
                      v282 = (42495 * __ROR4__(v281 - 67440413, 6) - __ROR4__(v281, 4)) ^ v280;
                      v283 = (8114 * __ROR4__(67440413 - v282, 8) - __ROR4__(v282, 10)) ^ v281;
                      v284 = (1029 * (v283 ^ 0x1FB2) + __ROR4__(v283, 11)) ^ v282;
                      v285 = v283 ^ (v284 - 3869) ^ 0xA5FF1FB2;
                      v286 = (42495 * (v283 ^ (v284 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v285, 7) ^ v284;
                      v287 = ((v286 >> 5) + 8114 * (v286 ^ 0xA5FF)) ^ v285;
                      v288 = (1029 * (v287 ^ 0xF1D) - __ROR4__(v287, 11)) ^ v286;
                      v289 = (__ROL4__(v288, 2) + 3869 * __ROR4__(v288 + 1510006862, 9)) ^ v287;
                      v290 = (v289 >> 14) ^ (42495 * (v289 ^ 0xF1D)) ^ v288;
                      v1425 = (unsigned int)v244 ^ v290;
                      v244 = (void *)v267;
                      v291 = v260 ^ (8114 * __ROL4__(v290 ^ 0x4050F1D, 5) - (v290 >> 2));
                      v260 = v265;
                      v1434 = v291 ^ v289;
                      *(v259 - 4) = v291 ^ v289;
                      v1434 = __ROR4__(v1434, 8);
                      *v259 = v1425;
                      v259 += 8;
                      v1425 = __ROR4__(v1425, 8);
                      *(v259 - 13) = v1434;
                      v1434 = __ROR4__(v1434, 8);
                      *(v259 - 9) = v1425;
                      v1425 = __ROR4__(v1425, 8);
                      *(v259 - 14) = v1434;
                      v1434 = __ROR4__(v1434, 8);
                      *(v259 - 10) = v1425;
                      v1425 = __ROR4__(v1425, 8);
                      *(v259 - 15) = v1434;
                      *(v259 - 11) = v1425;
                      v249 = __ROR4__(v1434, 8);
                      v250 = __ROR4__(v1425, 8);
                      v1434 = v249;
                      v1425 = v250;
                      --v258;
                    }
                    while ( v258 );
                    LOBYTE(v244) = v1414;
                    v5 = 4;
                    v242 = pcchLength;
                    v246 = 0LL;
                    v245 = (DirectUI *)v1416;
                  }
                  if ( v242 )
                  {
                    do
                      LOBYTE(v244) = *((_BYTE *)v245 + v246++) ^ (unsigned __int8)v244;
                    while ( v246 < v242 );
                  }
                  if ( (unsigned __int8)v244 == *(_QWORD *)((char *)v1445 + v242) )
                  {
                    v292 = v245;
                    v1587 = v242;
                    v1495 = v245;
                    v245 = 0LL;
                    v293 = 0;
                  }
                  else
                  {
                    v292 = v1495;
                    v293 = -1073425151;
                  }
                  if ( v245 )
                  {
                    DirectUI::HFree(v245, v244);
                    v292 = v1495;
                  }
                  if ( v293 >= 0 )
                  {
                    v1440 = v292;
                    v292 = 0LL;
                    v1495 = 0LL;
                    v1462 = v1587;
                    goto LABEL_411;
                  }
                }
                else
                {
                  v292 = v1495;
                }
                v208 = -1073741823;
LABEL_411:
                if ( v292 )
                {
                  v294 = GetProcessHeap();
                  HeapFree(v294, 0, v292);
                  v1495 = 0LL;
                }
LABEL_413:
                LastError = v208 | 0x10000000;
                if ( LastError < 0 )
                  goto LABEL_448;
                v1445 = v1440;
                LODWORD(dwBytes) = 0;
                if ( v1462 >= 4 )
                {
                  LODWORD(v1415) = *(_DWORD *)v1440;
                  v296 = RtlULongLongAdd((unsigned __int64)v1440, 4LL, &v1445);
                  if ( v296 < 0 )
                    goto LABEL_447;
                  v296 = RtlUIntAdd(0, v295, &dwBytes);
                  if ( v296 < 0 )
                    goto LABEL_447;
                  if ( v1462 - (unsigned int)dwBytes >= 4 )
                  {
                    v298 = *(unsigned int *)v1445;
                    v296 = RtlULongLongAdd((unsigned __int64)v1445, v297, &v1445);
                    if ( v296 < 0 )
                      goto LABEL_447;
                    v296 = RtlUIntAdd(dwBytes, v299, &dwBytes);
                    if ( v296 < 0 )
                      goto LABEL_447;
                    if ( v1462 - (unsigned int)dwBytes >= (unsigned int)v298 )
                    {
                      v296 = RtlUIntAdd(dwBytes, v298, &dwBytes);
                      if ( v296 < 0 )
                        goto LABEL_447;
                      v301 = v1445;
                      if ( v300 + (unsigned __int64)v1462 >= (unsigned __int64)v1445 + v298
                        && v1462 + v300 - (_QWORD)v1445 - v298 < 8 )
                      {
                        v302 = 0LL;
                        v296 = 0;
                        v303 = 0;
                        if ( !v1445 )
                          goto LABEL_436;
                        v296 = RtlULongLongAdd((unsigned __int64)v1445, (unsigned int)v298, &pcchLength);
                        if ( v296 >= 0 )
                        {
                          v305 = pcchLength;
                          if ( (unsigned __int64)v301 < pcchLength )
                          {
                            do
                            {
                              v296 = RtlULongLongAdd(v304, 4LL, &pcchLength);
                              if ( v296 < 0 )
                                goto LABEL_447;
                              if ( pcchLength > v307 )
                                goto LABEL_439;
                              v308 = RtlUIntAdd(4u, *v306, &v1413);
                              v296 = v308;
                              if ( v308 >= 0 )
                                v310 = (unsigned int)v1413;
                              v1530 = v310;
                              if ( v308 < 0 )
                                goto LABEL_447;
                              v296 = RtlULongLongAdd(v309, v310, &v1416);
                              if ( v296 < 0 )
                                goto LABEL_447;
                              v304 = v1416;
                              if ( v1416 > v305 )
                                goto LABEL_439;
                              ++v303;
                            }
                            while ( v1416 < v305 );
                          }
                          if ( v304 == v305 )
                          {
LABEL_436:
                            if ( (_DWORD)v298 )
                            {
                              v311 = GetProcessHeap();
                              v302 = HeapAlloc(v311, 8u, v298);
                              if ( !v302 )
                              {
                                v296 = -1073741801;
                                goto LABEL_444;
                              }
                              v296 = 0;
                            }
                            if ( v301 )
                              memcpy_0(v302, v301, v298);
                            *(_QWORD *)&v1467[4] = v302;
                            *(_DWORD *)v1467 = v298;
                            v1466 = v303;
LABEL_444:
                            if ( v296 < 0 || (_DWORD)v1415 == v1466 )
                              goto LABEL_447;
                            goto LABEL_446;
                          }
LABEL_439:
                          v296 = -1073741811;
                        }
LABEL_447:
                        LastError = v296 | 0x10000000;
                        goto LABEL_448;
                      }
                    }
                  }
                }
LABEL_446:
                v296 = -1073741762;
                goto LABEL_447;
              }
              v205 = 0;
              if ( v1449 == (LPVOID)-4LL )
              {
                *(_DWORD *)v218 = 0;
                v218[1] = 0LL;
              }
              else
              {
                *(_DWORD *)v218 = v206;
                v219 = GetProcessHeap();
                v220 = HeapAlloc(v219, 8u, v206);
                if ( !v220 )
                {
LABEL_343:
                  v205 = -1073741801;
                  goto LABEL_355;
                }
                v218[1] = v220;
                memcpy_0(v220, (char *)v1449 + 4, v206);
              }
              v221 = (const void *)v1416;
              if ( v1416 )
              {
                *((_DWORD *)v218 + 4) = v210;
                v222 = GetProcessHeap();
                v223 = HeapAlloc(v222, 8u, v210);
                if ( !v223 )
                  goto LABEL_343;
                v218[3] = v223;
                v205 = 0;
                memcpy_0(v223, v221, v210);
              }
              else
              {
                *((_DWORD *)v218 + 4) = 0;
                v218[3] = 0LL;
              }
              v224 = v1413;
              if ( v1413 )
              {
                *((_DWORD *)v218 + 8) = v215;
                v225 = GetProcessHeap();
                v226 = HeapAlloc(v225, 8u, v215);
                if ( !v226 )
                  goto LABEL_343;
                v218[5] = v226;
                v205 = 0;
                memcpy_0(v226, v224, v215);
              }
              else
              {
                *((_DWORD *)v218 + 8) = 0;
                v218[5] = 0LL;
              }
              v204 = v218;
              v218 = 0LL;
LABEL_355:
              if ( v218 )
              {
                v227 = (void *)v218[1];
                if ( v227 )
                {
                  v228 = GetProcessHeap();
                  HeapFree(v228, 0, v227);
                  v218[1] = 0LL;
                }
                v229 = (void *)v218[3];
                if ( v229 )
                {
                  v230 = GetProcessHeap();
                  HeapFree(v230, 0, v229);
                  v218[3] = 0LL;
                }
                v231 = (void *)v218[5];
                if ( v231 )
                {
                  v232 = GetProcessHeap();
                  HeapFree(v232, 0, v231);
                  v218[5] = 0LL;
                }
                v233 = GetProcessHeap();
                HeapFree(v233, 0, v218);
              }
              goto LABEL_363;
            }
          }
        }
      }
    }
  }
LABEL_448:
  v312 = mm;
  if ( mm )
  {
    v313 = GetProcessHeap();
    HeapFree(v313, 0, v312);
  }
  v314 = v1528;
  if ( v1528 )
  {
    v315 = (void *)*((_QWORD *)v1528 + 1);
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
    v1528 = 0LL;
  }
  v322 = v1433;
  if ( v1433 )
  {
    v323 = GetProcessHeap();
    HeapFree(v323, 0, v322);
  }
  v324 = v1449;
  if ( v1449 )
  {
    v325 = GetProcessHeap();
    HeapFree(v325, 0, v324);
  }
  v326 = (_QWORD *)v1420;
  if ( v1420 )
  {
    v327 = *(void **)(v1420 + 8);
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
  }
  v334 = v1440;
  if ( v1440 )
  {
    v335 = GetProcessHeap();
    HeapFree(v335, 0, v334);
  }
  if ( LastError < 0 )
    goto LABEL_475;
  if ( v1466 )
  {
    if ( *(_QWORD *)&v1467[4] )
    {
      v1416 = *(_QWORD *)&v1467[4];
      LastError = RtlULongLongAdd(*(unsigned __int64 *)&v1467[4], 4LL, &v1416);
      if ( LastError < 0 )
      {
        v336 = v1550;
        v337 = v1651;
      }
      else
      {
        v337 = (int *)v1416;
        v1550 = v336;
        if ( !v336 )
          v337 = 0LL;
        v1651 = v337;
      }
      if ( LastError >= 0 )
      {
        if ( v336 != 4 )
          goto LABEL_485;
        v1493 = *v337;
      }
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_475;
    v338 = v1493;
    if ( v1493 == -805306333 )
      v338 = -2147024774;
    v1493 = v338;
    if ( v338 != -2147024774 )
    {
      LastError = v338;
      if ( v338 < 0 )
        goto LABEL_475;
    }
    if ( v1466 != 6 )
      goto LABEL_474;
    if ( *(_QWORD *)&v1467[4] )
    {
      v339 = *(LPVOID *)&v1467[4];
      mm = *(LPVOID *)&v1467[4];
      do
      {
        LastError = RtlULongLongAdd((unsigned __int64)v339, 4LL, &mm);
        if ( LastError < 0 )
          goto LABEL_503;
        LastError = RtlULongLongAdd((unsigned __int64)mm, v340, &mm);
        if ( LastError < 0 )
          goto LABEL_503;
        v339 = mm;
      }
      while ( v341 == -1 );
      LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
      if ( LastError < 0 )
      {
LABEL_503:
        v342 = v1572;
        v343 = v1611;
        goto LABEL_504;
      }
      v343 = mm;
      v1572 = v342;
      if ( !v342 )
        v343 = 0LL;
      v1611 = v343;
LABEL_504:
      if ( LastError >= 0 )
      {
        if ( v342 != 8 )
          goto LABEL_485;
        v1615 = *v343;
      }
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_475;
    if ( !*(_QWORD *)&v1467[4] )
    {
      LastError = -1073741811;
      goto LABEL_522;
    }
    v344 = *(LPVOID *)&v1467[4];
    mm = *(LPVOID *)&v1467[4];
    do
    {
      LastError = RtlULongLongAdd((unsigned __int64)v344, 4LL, &mm);
      if ( LastError < 0 )
        goto LABEL_518;
      LastError = RtlULongLongAdd((unsigned __int64)mm, v345, &mm);
      if ( LastError < 0 )
        goto LABEL_518;
      v344 = mm;
    }
    while ( (unsigned int)(v346 + 1) < 2 );
    LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
    if ( LastError < 0 )
    {
LABEL_518:
      v347 = v1552;
      v348 = v1643;
      goto LABEL_519;
    }
    v348 = mm;
    v1552 = v347;
    if ( !v347 )
      v348 = 0LL;
    v1643 = v348;
LABEL_519:
    if ( LastError < 0 )
      goto LABEL_522;
    if ( v347 == 4 )
    {
      v1598 = *v348;
LABEL_522:
      if ( LastError >= 0 )
      {
        if ( *(_QWORD *)&v1467[4] )
        {
          v349 = *(LPVOID *)&v1467[4];
          mm = *(LPVOID *)&v1467[4];
          while ( 1 )
          {
            LastError = RtlULongLongAdd((unsigned __int64)v349, 4LL, &mm);
            if ( LastError < 0 )
              break;
            LastError = RtlULongLongAdd((unsigned __int64)mm, v350, &mm);
            if ( LastError < 0 )
              break;
            v349 = mm;
            if ( (unsigned int)(v351 + 1) >= 3 )
            {
              LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
              if ( LastError < 0 )
                goto LABEL_475;
              v353 = mm;
              v1629 = v352;
              if ( !v352 )
                v353 = 0LL;
              v1674 = v353;
              v354 = *(LPVOID *)&v1467[4];
              mm = *(LPVOID *)&v1467[4];
              do
              {
                LastError = RtlULongLongAdd((unsigned __int64)v354, 4LL, &mm);
                if ( LastError < 0 )
                  goto LABEL_540;
                LastError = RtlULongLongAdd((unsigned __int64)mm, v355, &mm);
                if ( LastError < 0 )
                  goto LABEL_540;
                v354 = mm;
              }
              while ( (unsigned int)(v356 + 1) < 4 );
              LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
              if ( LastError < 0 )
              {
LABEL_540:
                v357 = v1564;
                v358 = v1613;
                goto LABEL_541;
              }
              v358 = mm;
              v1564 = v357;
              if ( !v357 )
                v358 = 0LL;
              v1613 = v358;
LABEL_541:
              if ( LastError >= 0 )
              {
                if ( v357 != 4 )
                  goto LABEL_485;
                v1554 = *v358;
              }
              if ( LastError >= 0 )
              {
                v359 = *(unsigned int **)&v1467[4];
                mm = *(LPVOID *)&v1467[4];
                do
                {
                  v360 = *v359;
                  LastError = RtlULongLongAdd((unsigned __int64)v359, 4LL, &mm);
                  if ( LastError < 0 )
                    goto LABEL_553;
                  LastError = RtlULongLongAdd((unsigned __int64)mm, v360, &mm);
                  if ( LastError < 0 )
                    goto LABEL_553;
                  v359 = (unsigned int *)mm;
                }
                while ( (unsigned int)(v363 + 1) < 5 );
                LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
                if ( LastError < 0 )
                {
LABEL_553:
                  v364 = v1570;
                  v365 = v1659;
                  goto LABEL_554;
                }
                v365 = mm;
                v1570 = v364;
                if ( !v364 )
                  v365 = 0LL;
                v1659 = v365;
LABEL_554:
                if ( LastError < 0 )
                {
                  v366 = v1519;
                }
                else
                {
                  if ( v364 != 4 )
                    goto LABEL_485;
                  v366 = *v365;
                  v1519 = *v365;
                }
                if ( LastError >= 0 )
                {
                  v1 = m;
                  v2 = v1411;
                  if ( v1589 == v1615 )
                  {
                    uBytes = v362;
                    v1461 = v366;
                    if ( v361 )
                      LastError = v361;
                  }
                  else
                  {
                    LastError = -1073425151;
                  }
                  goto LABEL_54;
                }
              }
              goto LABEL_475;
            }
          }
        }
        else
        {
          LastError = -1073741811;
        }
      }
      goto LABEL_475;
    }
LABEL_485:
    LastError = -1073741789;
    goto LABEL_475;
  }
LABEL_474:
  LastError = -1073425151;
LABEL_475:
  v1 = m;
  v2 = v1411;
LABEL_54:
  v32 = *(void **)&lpMem[4];
  *(_DWORD *)lpMem = 0;
  v1421 = 0;
  if ( *(_QWORD *)&lpMem[4] )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
    *(_QWORD *)&lpMem[4] = 0LL;
  }
  v34 = *(void **)&v1467[4];
  *(_DWORD *)v1467 = 0;
  v1466 = 0;
  if ( *(_QWORD *)&v1467[4] )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
    *(_QWORD *)&v1467[4] = 0LL;
  }
  if ( v1 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v1);
  }
  if ( v2 )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v2);
  }
  if ( LastError < 0 )
    goto LABEL_1977;
  if ( !v1461 )
    goto LABEL_953;
  v38 = 0LL;
  v1441 = 0;
  v39 = 0LL;
  v1591 = 160LL;
  memset(v1442, 0, sizeof(v1442));
  v1498 = 0;
  memset(v1499, 0, sizeof(v1499));
  v1490 = 0;
  v1645 = &unk_180713620;
  v40 = GetProcessHeap();
  v41 = HeapAlloc(v40, 8u, 0xA0uLL);
  if ( v41 )
  {
    memcpy_0(v41, v1645, v1591);
    v42 = (unsigned int)v1591;
    v38 = (unsigned __int8 *)v41;
    v1411 = (unsigned __int8 *)v41;
    v1593 = 8LL;
    v1617 = &unk_1807136C0;
    v43 = GetProcessHeap();
    v44 = HeapAlloc(v43, 8u, 8uLL);
    if ( v44 )
    {
      memcpy_0(v44, v1617, v1593);
      v45 = v1593;
      v39 = v44;
      mm = v44;
      v1653 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v1413) < 0 )
        goto LABEL_944;
      v1475 = (int)v1413;
      if ( (int)RtlUIntAdd(0, (int)v1413, &dwBytes) < 0 )
        goto LABEL_944;
      if ( (int)RtlUIntAdd(4u, v42, &v1413) < 0 )
        goto LABEL_944;
      v1475 = (int)v1413;
      v46 = RtlUIntAdd(dwBytes, (int)v1413, &dwBytes);
      if ( (v47 | v46) < 0 )
        goto LABEL_944;
      if ( (int)RtlUIntAdd(4u, v45, &v1413) < 0 )
        goto LABEL_944;
      v1475 = (int)v1413;
      v48 = RtlUIntAdd(dwBytes, (int)v1413, &dwBytes);
      if ( (v49 | v48) < 0 )
        goto LABEL_944;
      if ( (int)RtlUIntAdd(4u, 8, &v1413) < 0 )
        goto LABEL_944;
      v1475 = (int)v1413;
      v50 = RtlUIntAdd(dwBytes, (int)v1413, &dwBytes);
      if ( (v51 | v50) < 0 )
        goto LABEL_944;
      *(_DWORD *)v1442 = dwBytes;
      v52 = dwBytes;
      v53 = GetProcessHeap();
      v54 = HeapAlloc(v53, 8u, v52);
      if ( v54 )
      {
        *(_QWORD *)&v1442[4] = v54;
        v1441 = 0;
        v1504 = 4;
        if ( &v1504 )
        {
          v55 = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v1448);
          if ( v55 < 0 || v56 + 2 > (_DWORD *)((char *)v56 + *(unsigned int *)v1442) )
            goto LABEL_944;
          v57 = v1448;
          *v56 = 4;
          *v57 = v1504;
          ++v1441;
        }
        else
        {
          v55 = -1073741811;
        }
        if ( v55 < 0 )
          goto LABEL_944;
        if ( (_DWORD)v42 )
        {
          if ( !*(_QWORD *)&v1442[4] )
          {
            if ( (int)RtlUIntAdd(4u, v42, &v1413) < 0 )
              goto LABEL_944;
            v1556 = (int)v1413;
            if ( (int)RtlUIntAdd(*(unsigned int *)v1442, (int)v1413, v1442) < 0 )
              goto LABEL_944;
            ++v1441;
            goto LABEL_580;
          }
          v367 = *(int **)&v1442[4];
          v1440 = *(void **)&v1442[4];
          if ( v1441 )
          {
            while ( (int)RtlUIntAdd(4u, *v367, &v1413) >= 0 )
            {
              v1556 = (int)v1413;
              if ( (int)RtlULongLongAdd(v368, (unsigned int)v1413, &v1440) < 0 )
                break;
              v367 = (int *)v1440;
              if ( v369 + 1 >= v1441 )
                goto LABEL_575;
            }
            goto LABEL_944;
          }
LABEL_575:
          v370 = RtlULongLongAdd((unsigned __int64)v367, 4LL, &v1448);
          if ( v370 < 0
            || (unsigned __int64)v371 + v42 + 4 > *(_QWORD *)&v1442[4] + (unsigned __int64)*(unsigned int *)v1442 )
          {
            goto LABEL_944;
          }
          v372 = v1448;
          *v371 = v42;
          memcpy_0(v372, v41, v42);
          ++v1441;
        }
        else
        {
          v370 = -1073741811;
        }
        if ( v370 < 0 )
          goto LABEL_944;
LABEL_580:
        if ( v45 )
        {
          if ( !*(_QWORD *)&v1442[4] )
          {
            if ( (int)RtlUIntAdd(4u, v45, &v1413) < 0 )
              goto LABEL_944;
            v1537 = (int)v1413;
            if ( (int)RtlUIntAdd(*(unsigned int *)v1442, (int)v1413, v1442) < 0 )
              goto LABEL_944;
            ++v1441;
LABEL_594:
            v1595 = v1653;
            if ( !&v1595 )
            {
              v382 = -1073741811;
LABEL_607:
              if ( v382 >= 0 )
                goto LABEL_608;
              goto LABEL_944;
            }
            if ( !*(_QWORD *)&v1442[4] )
            {
              if ( (int)RtlUIntAdd(4u, 8, &v1413) >= 0 )
              {
                v1539 = (int)v1413;
                if ( (int)RtlUIntAdd(*(unsigned int *)v1442, (int)v1413, v1442) >= 0 )
                {
                  ++v1441;
LABEL_608:
                  if ( (int)RtlUIntAdd(4u, 4, &v1413) >= 0 )
                  {
                    v1541 = (int)v1413;
                    LODWORD(v1415) = (_DWORD)v1413;
                    if ( (int)RtlUIntAdd(v385, 8, &v1413) >= 0 )
                    {
                      v1541 = (int)v1413;
                      if ( (int)RtlUIntAdd(v386, (int)v1413, &v1415) >= 0 )
                      {
                        v387 = 0LL;
                        v1449 = 0LL;
                        v388 = 0LL;
                        v389 = 0LL;
                        v1527 = 0LL;
                        v390 = 0;
                        v1420 = 0LL;
                        v1450 = 0;
                        v1445 = 0LL;
                        v1452 = 0;
                        v1440 = 0LL;
                        v1416 = 0LL;
                        v1468 = 0;
                        v1597 = __rdtsc();
                        v1460 = 8;
                        v391 = RtlUIntAdd(8u, *(int *)v1442, &v1460);
                        if ( v391 >= 0 )
                        {
                          v392 = (v1460 + 7) & 0xFFFFFFF8;
                          if ( v392 >= v1460 )
                          {
                            v1460 = (v1460 + 7) & 0xFFFFFFF8;
                            v393 = v392;
                            v394 = GetProcessHeap();
                            v395 = HeapAlloc(v394, 8u, v393);
                            if ( v395 )
                            {
                              *v395 = v1441;
                              v1433 = v395;
                              v391 = RtlULongLongAdd((unsigned __int64)v395, 4LL, &v1433);
                              if ( v391 >= 0 )
                              {
                                v397 = v1433;
                                *(_DWORD *)v1433 = *(_DWORD *)v1442;
                                v391 = RtlULongLongAdd((unsigned __int64)v397, v396, &v1433);
                                if ( v391 >= 0 )
                                {
                                  *(_QWORD *)((char *)v395 + v1460 - 8) = v1597;
                                  memcpy_0(v1433, *(const void **)&v1442[4], *(unsigned int *)v1442);
                                  v388 = v1460;
                                  v1449 = v395;
                                  v395 = 0LL;
                                }
                              }
                              if ( v395 )
                              {
                                v398 = GetProcessHeap();
                                HeapFree(v398, 0, v395);
                              }
                              v387 = (unsigned __int8 *)v1449;
                            }
                            else
                            {
                              v391 = -1073741801;
                              v387 = 0LL;
                            }
                          }
                          else
                          {
                            v391 = -1073741675;
                          }
                        }
                        v399 = v391 | 0x10000000;
                        if ( v399 >= 0 )
                        {
                          v1647 = 0LL;
                          v400 = 0LL;
                          v1621 = 0LL;
                          v1657 = 0LL;
                          v1623 = 0LL;
                          v1551 = 0LL;
                          v1619 = 0LL;
                          pcchLength = 0LL;
                          if ( v387 )
                          {
                            v1433 = (LPVOID)v388;
                            if ( v388 && (v402 = DirectUI::HAlloc((DirectUI *)(v388 + 8)), (m = v402) != 0LL) )
                            {
                              v403 = 0;
                              for ( k = 0LL; k < v388; ++k )
                                v403 ^= v387[k];
                              v405 = -1;
                              v1436 = 0;
                              v1428 = -1;
                              v1417 = 0;
                              v406 = v387;
                              LODWORD(dwBytes) = 0;
                              v407 = v402;
                              v408 = 0;
                              v409 = v388 & 7;
                              if ( (v388 & 7) != 0 )
                              {
                                v1417 = 0;
                                v410 = 0;
                                LODWORD(dwBytes) = 0;
                                v411 = 56;
                                do
                                {
                                  v412 = *v406;
                                  if ( v408 >= 4 )
                                    v410 |= v412 << v411;
                                  else
                                    v390 |= v412 << (v411 - 32);
                                  ++v406;
                                  ++v408;
                                  v411 -= 8;
                                }
                                while ( v408 < v409 );
                                LODWORD(dwBytes) = v390;
                                v413 = 0;
                                v1417 = v410;
                                v414 = v410 ^ 0x90DDC3B0;
                                v408 = v390 ^ 0xE0E72D5C;
                                v1428 = v414;
                                v1436 = v390 ^ 0xE0E72D5C;
                                if ( (v388 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v413 >= 4 )
                                    {
                                      v414 = __ROL4__(v414, 8);
                                      *v407 = v414;
                                    }
                                    else
                                    {
                                      v408 = __ROL4__(v408, 8);
                                      *v407 = v408;
                                    }
                                    ++v407;
                                    ++v413;
                                  }
                                  while ( v413 < v409 );
                                  v408 = v1436;
                                  v414 = v1428;
                                }
                                v415 = v409 - 4;
                                if ( v409 - 4 <= 0 )
                                {
                                  v1428 = 0;
                                  v405 = 0;
                                  if ( v415 < 0 )
                                  {
                                    v408 = (unsigned int)v408 >> (-8 * v415) << (-8 * v415);
                                    v1436 = v408;
                                  }
                                }
                                else
                                {
                                  v405 = v414 >> (8 * (4 - v415)) << (8 * (4 - v415));
                                  v1428 = v405;
                                }
                              }
                              v416 = v388 >> 3;
                              if ( v388 >> 3 )
                              {
                                v417 = v1417;
                                v418 = v407 + 7;
                                v419 = dwBytes;
                                v420 = v406 + 2;
                                do
                                {
                                  v421 = *(v420 - 1) | (*(v420 - 2) << 8);
                                  v422 = v420[2] << 8;
                                  v423 = *v420;
                                  v420 += 8;
                                  v424 = *(v420 - 7) | ((v423 | (v421 << 8)) << 8);
                                  v425 = *(v420 - 3) | ((*(v420 - 4) | ((*(v420 - 5) | v422) << 8)) << 8);
                                  v426 = v425 ^ v405;
                                  v427 = v424 ^ (__ROR4__(v426, 5) + 18333 * __ROL4__(-1972736996 - v426, 11)) ^ v408;
                                  v428 = (47098 * (v427 ^ 0x479D)) ^ __ROR4__(v427, 1) ^ v426;
                                  v429 = __ROR4__(v428, 1) ^ (27676 * __ROL4__(v428 ^ 0x8A6A, 2)) ^ v427;
                                  v430 = (35434 * __ROL4__(v429 ^ 0xB7FA479D, 5) - (v429 >> 8)) ^ v428;
                                  v431 = (v430 >> 1) ^ (18333 * (v430 ^ 0x8A6A)) ^ v429;
                                  v432 = (v431 >> 2) ^ (47098 * __ROL4__(v431 - 18333, 5)) ^ v430;
                                  v433 = (__ROL4__(v432, 14) + 27676 * __ROL4__(v432 ^ 0xB7FA, 1)) ^ v431;
                                  v434 = v432 ^ (v433 - 35434) ^ 0xB7FA479D;
                                  v435 = (47098 * (__ROR4__(v434, 8) - 18333)) ^ v433;
                                  v436 = v435 ^ v434 ^ 0x3D902B81;
                                  v437 = __ROR4__(v436, 9) ^ (27676 * __ROR4__(-1208334435 - v436, 4)) ^ v435;
                                  v438 = ((v437 >> 13) + 35434 * __ROL4__(v437 ^ 0x479D, 6)) ^ v436;
                                  v439 = (v438 >> 15) ^ (18333 * __ROL4__(v438 - 27676, 3)) ^ (v438 + 1972718663) ^ v437;
                                  v440 = (47098 * (v439 - 27676) - (v439 >> 13)) ^ v438;
                                  v441 = __ROR4__(v440, 11) ^ (27676 * __ROR4__(-1208334435 - v440, 9)) ^ v439;
                                  v442 = (v441 + 1208299001) ^ v440;
                                  v443 = (18333 * (v442 ^ 0xB7FA) - __ROR4__(v442, 7)) ^ v441;
                                  v444 = (47098 * __ROL4__(v443 ^ 0x8A6A, 4) - __ROR4__(v443, 16)) ^ v442;
                                  v445 = (__ROR4__(v444, 4) + 27676 * __ROR4__(-1208334435 - v444, 10)) ^ v443;
                                  v446 = __ROR4__(v445, 9) ^ (35434 * __ROR4__(v445 + 1208334435, 4)) ^ v444;
                                  v447 = (18333 * __ROL4__(v446 ^ 0x8A6A6C1C, 8) - __ROL4__(v446, 2)) ^ v445;
                                  v448 = (47098 * __ROR4__(-1972736996 - v447, 11) - __ROR4__(v447, 12)) ^ v446;
                                  v449 = (v448 >> 8) ^ (27676 * (v448 ^ 0xB7FA)) ^ v447;
                                  v1436 = v419 ^ v449;
                                  v419 = v424;
                                  v1428 = v417 ^ v449 ^ v448 ^ 0x3D902B81;
                                  v417 = v425;
                                  *(v418 - 4) = v1436;
                                  v1436 = __ROR4__(v1436, 8);
                                  *v418 = v1428;
                                  v418 += 8;
                                  v1428 = __ROR4__(v1428, 8);
                                  *(v418 - 13) = v1436;
                                  v1436 = __ROR4__(v1436, 8);
                                  *(v418 - 9) = v1428;
                                  v1428 = __ROR4__(v1428, 8);
                                  *(v418 - 14) = v1436;
                                  v1436 = __ROR4__(v1436, 8);
                                  *(v418 - 10) = v1428;
                                  v1428 = __ROR4__(v1428, 8);
                                  *(v418 - 15) = v1436;
                                  *(v418 - 11) = v1428;
                                  v408 = __ROR4__(v1436, 8);
                                  v405 = __ROR4__(v1428, 8);
                                  v1436 = v408;
                                  v1428 = v405;
                                  --v416;
                                }
                                while ( v416 );
                                v400 = (_QWORD *)pcchLength;
                                v5 = 4;
                                v388 = (unsigned __int64)v1433;
                                v402 = m;
                              }
                              v450 = v388 + 8;
                              *(_QWORD *)&v402[v388] = v403;
                              v1551 = v402;
                              v1619 = (char *)(v388 + 8);
                              v1647 = &qword_180713770;
                              v1621 = 8LL;
                              v1623 = 160LL;
                              v1657 = xmmword_1807136D0;
                              v451 = GetProcessHeap();
                              v452 = HeapAlloc(v451, 8u, 0x30uLL);
                              if ( v452 )
                              {
                                *(_DWORD *)v452 = v450;
                                v453 = GetProcessHeap();
                                v454 = HeapAlloc(v453, 8u, v450);
                                if ( !v454 )
                                  goto LABEL_652;
                                v452[1] = v454;
                                memcpy_0(v454, v402, v450);
                                *((_DWORD *)v452 + 4) = 160;
                                v455 = GetProcessHeap();
                                v456 = HeapAlloc(v455, 8u, 0xA0uLL);
                                if ( !v456 )
                                  goto LABEL_652;
                                v452[3] = v456;
                                *v456 = xmmword_1807136D0[0];
                                v456[1] = xmmword_1807136D0[1];
                                v456[2] = xmmword_1807136D0[2];
                                v456[3] = xmmword_1807136D0[3];
                                v456[4] = xmmword_1807136D0[4];
                                v456[5] = xmmword_1807136D0[5];
                                v456[6] = xmmword_1807136D0[6];
                                v456[7] = xmmword_1807136D0[7];
                                v456[8] = xmmword_1807136D0[8];
                                v456[9] = xmmword_1807136D0[9];
                                *((_DWORD *)v452 + 8) = 8;
                                v457 = GetProcessHeap();
                                v458 = HeapAlloc(v457, 8u, 8uLL);
                                if ( v458 )
                                {
                                  v452[5] = v458;
                                  v400 = v452;
                                  *v458 = qword_180713770;
                                  v401 = 0;
                                  v452 = 0LL;
                                }
                                else
                                {
LABEL_652:
                                  v401 = -1073741801;
                                }
                                if ( v452 )
                                {
                                  v459 = (void *)v452[1];
                                  if ( v459 )
                                  {
                                    v460 = GetProcessHeap();
                                    HeapFree(v460, 0, v459);
                                    v452[1] = 0LL;
                                  }
                                  v461 = (void *)v452[3];
                                  if ( v461 )
                                  {
                                    v462 = GetProcessHeap();
                                    HeapFree(v462, 0, v461);
                                    v452[3] = 0LL;
                                  }
                                  v463 = (void *)v452[5];
                                  if ( v463 )
                                  {
                                    v464 = GetProcessHeap();
                                    HeapFree(v464, 0, v463);
                                    v452[5] = 0LL;
                                  }
                                  v465 = GetProcessHeap();
                                  HeapFree(v465, 0, v452);
                                }
                              }
                              else
                              {
                                v401 = -1073741801;
                              }
                              v390 = v1450;
                              if ( v401 >= 0 )
                              {
                                v1527 = v400;
                                v400 = 0LL;
                              }
                            }
                            else
                            {
                              v401 = -1073741823;
                            }
                            v466 = v1551;
                            if ( v1551 )
                            {
                              v467 = GetProcessHeap();
                              HeapFree(v467, 0, v466);
                              v1551 = 0LL;
                            }
                            if ( v400 )
                            {
                              v468 = (void *)v400[1];
                              if ( v468 )
                              {
                                v469 = GetProcessHeap();
                                HeapFree(v469, 0, v468);
                                v400[1] = 0LL;
                              }
                              v470 = (void *)v400[3];
                              if ( v470 )
                              {
                                v471 = GetProcessHeap();
                                HeapFree(v471, 0, v470);
                                v400[3] = 0LL;
                              }
                              v472 = (void *)v400[5];
                              if ( v472 )
                              {
                                v473 = GetProcessHeap();
                                HeapFree(v473, 0, v472);
                                v400[5] = 0LL;
                              }
                              v474 = GetProcessHeap();
                              HeapFree(v474, 0, v400);
                            }
                            v389 = v1420;
                          }
                          else
                          {
                            v401 = -1073741811;
                          }
                          v399 = v401 | 0x10000000;
                          if ( v399 >= 0 )
                          {
                            v475 = (const void **)v1527;
                            LODWORD(dwBytes) = 4;
                            v476 = 0LL;
                            v477 = RtlUIntAdd(4u, *(_DWORD *)v1527, &dwBytes);
                            if ( v477 < 0
                              || (v477 = RtlUIntAdd(dwBytes, 4, &dwBytes), v477 < 0)
                              || (v477 = RtlUIntAdd(dwBytes, *((_DWORD *)v475 + 4), &dwBytes), v477 < 0)
                              || (v477 = RtlUIntAdd(dwBytes, 4, &dwBytes), v477 < 0) )
                            {
                              v478 = v1488;
                            }
                            else
                            {
                              v477 = RtlUIntAdd(dwBytes, *((_DWORD *)v475 + 8), &dwBytes);
                              v478 = v1488;
                              if ( v477 >= 0 )
                                v478 = dwBytes;
                              v1488 = v478;
                            }
                            if ( v477 >= 0 )
                            {
                              v479 = v478;
                              v480 = GetProcessHeap();
                              v481 = HeapAlloc(v480, 8u, v479);
                              v482 = v481;
                              if ( v481 )
                              {
                                m = v481;
                                *v481 = *(_DWORD *)v475;
                                v477 = RtlULongLongAdd((unsigned __int64)v481, 4LL, &m);
                                if ( v477 >= 0 )
                                {
                                  memcpy_0(m, v475[1], *(unsigned int *)v475);
                                  v477 = RtlULongLongAdd((unsigned __int64)m, *(unsigned int *)v475, &m);
                                  if ( v477 >= 0 )
                                  {
                                    v483 = m;
                                    *(_DWORD *)m = *((_DWORD *)v475 + 4);
                                    v477 = RtlULongLongAdd((unsigned __int64)v483, 4LL, &m);
                                    if ( v477 >= 0 )
                                    {
                                      memcpy_0(m, v475[3], *((unsigned int *)v475 + 4));
                                      v477 = RtlULongLongAdd((unsigned __int64)m, *((unsigned int *)v475 + 4), &m);
                                      if ( v477 >= 0 )
                                      {
                                        v484 = m;
                                        *(_DWORD *)m = *((_DWORD *)v475 + 8);
                                        v477 = RtlULongLongAdd((unsigned __int64)v484, 4LL, &m);
                                        if ( v477 >= 0 )
                                        {
                                          memcpy_0(m, v475[5], *((unsigned int *)v475 + 8));
                                          v477 = RtlULongLongAdd((unsigned __int64)m, *((unsigned int *)v475 + 8), &m);
                                          if ( v477 >= 0 )
                                          {
                                            v390 = v1488;
                                            v389 = (SIZE_T)v482;
                                            v1420 = (SIZE_T)v482;
                                            v482 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v482 )
                                {
                                  v485 = GetProcessHeap();
                                  HeapFree(v485, 0, v482);
                                }
                              }
                              else
                              {
                                v477 = -1073741801;
                              }
                            }
                            v399 = v477 | 0x10000000;
                            if ( v399 < 0 )
                              goto LABEL_749;
                            v486 = 0;
                            v1649 = 0LL;
                            v1545 = 0;
                            v1543 = 0;
                            v1625 = 0LL;
                            v1480 = 8;
                            v487 = RtlUIntAdd(8u, (int)v1415, &v1480);
                            v399 = v487 | 0x10000000;
                            if ( v487 >= 0 )
                            {
                              v489 = (v1480 + 7) & 0xFFFFFFF8;
                              if ( v489 >= v1480 )
                              {
                                v1515 = (v1480 + 7) & 0xFFFFFFF8;
                                v490 = RtlUIntAdd(v489, v488, &v1515);
                                v491 = v1507;
                                v399 = v490;
                                if ( v490 >= 0 )
                                  v491 = v1515;
                                v1507 = v491;
                              }
                              else
                              {
                                v399 = -1073741675;
                              }
                              if ( v399 < 0 )
                                goto LABEL_749;
                              if ( !*(_QWORD *)&v1442[4] || v1441 <= 1 )
                                goto LABEL_708;
                              v492 = *(unsigned int **)&v1442[4];
                              m = *(void **)&v1442[4];
                              while ( 1 )
                              {
                                v493 = *v492;
                                v399 = RtlULongLongAdd((unsigned __int64)v492, 4LL, &m);
                                if ( v399 < 0 )
                                  break;
                                v399 = RtlULongLongAdd((unsigned __int64)m, v493, &m);
                                if ( v399 < 0 )
                                  break;
                                v492 = (unsigned int *)m;
                                if ( v494 != -1 )
                                {
                                  v399 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                  if ( v399 >= 0 )
                                  {
                                    v496 = m;
                                    v1543 = v495;
                                    if ( !v495 )
                                      v496 = 0LL;
                                    v1649 = v496;
                                  }
                                  break;
                                }
                              }
                              if ( v399 < 0 )
                                goto LABEL_749;
                              if ( v1441 > 2 )
                              {
                                v497 = *(unsigned int **)&v1442[4];
                                m = *(void **)&v1442[4];
                                while ( 1 )
                                {
                                  v498 = *v497;
                                  v399 = RtlULongLongAdd((unsigned __int64)v497, 4LL, &m);
                                  if ( v399 < 0 )
                                    break;
                                  v399 = RtlULongLongAdd((unsigned __int64)m, v498, &m);
                                  if ( v399 < 0 )
                                    break;
                                  v497 = (unsigned int *)m;
                                  if ( (unsigned int)(v500 + 1) >= 2 )
                                  {
                                    v399 = RtlULongLongAdd((unsigned __int64)m, 4LL, &m);
                                    if ( v399 >= 0 )
                                    {
                                      v502 = m;
                                      v486 = v501;
                                      if ( !v501 )
                                        v502 = 0LL;
                                      v1545 = v501;
                                      v1625 = v502;
                                    }
                                    break;
                                  }
                                }
                                if ( v399 < 0 )
                                  goto LABEL_749;
                                LODWORD(dwBytes) = 4;
                                v399 = RtlUIntAdd(4u, v499, &dwBytes);
                                if ( v399 < 0
                                  || (v399 = RtlUIntAdd(dwBytes, 4, &dwBytes), v399 < 0)
                                  || (v399 = RtlUIntAdd(dwBytes, v503, &dwBytes), v399 < 0)
                                  || (v399 = RtlUIntAdd(dwBytes, 4, &dwBytes), v399 < 0) )
                                {
                                  v504 = v1523;
                                }
                                else
                                {
                                  v399 = RtlUIntAdd(dwBytes, v486, &dwBytes);
                                  v504 = v1523;
                                  if ( v399 >= 0 )
                                    v504 = dwBytes;
                                  v1523 = v504;
                                }
                                if ( v399 < 0 )
                                  goto LABEL_749;
                                if ( v504 > 0x400000 )
                                {
                                  v399 = -2147418113;
LABEL_749:
                                  v510 = v1449;
                                  if ( v1449 )
                                  {
                                    v511 = GetProcessHeap();
                                    HeapFree(v511, 0, v510);
                                  }
                                  v512 = v1527;
                                  if ( v1527 )
                                  {
                                    v513 = (void *)*((_QWORD *)v1527 + 1);
                                    if ( v513 )
                                    {
                                      v514 = GetProcessHeap();
                                      HeapFree(v514, 0, v513);
                                      v512[1] = v476;
                                    }
                                    v515 = (void *)v512[3];
                                    if ( v515 )
                                    {
                                      v516 = GetProcessHeap();
                                      HeapFree(v516, 0, v515);
                                      v512[3] = v476;
                                    }
                                    v517 = (void *)v512[5];
                                    if ( v517 )
                                    {
                                      v518 = GetProcessHeap();
                                      HeapFree(v518, 0, v517);
                                      v512[5] = v476;
                                    }
                                    v519 = GetProcessHeap();
                                    HeapFree(v519, 0, v512);
                                    v1527 = v476;
                                  }
                                  v520 = (void *)v1420;
                                  if ( v1420 )
                                  {
                                    v521 = GetProcessHeap();
                                    HeapFree(v521, 0, v520);
                                  }
                                  v522 = v1445;
                                  if ( v1445 )
                                  {
                                    v523 = GetProcessHeap();
                                    HeapFree(v523, 0, v522);
                                  }
                                  v524 = v1440;
                                  if ( v1440 )
                                  {
                                    v525 = (void *)*((_QWORD *)v1440 + 1);
                                    if ( v525 )
                                    {
                                      v526 = GetProcessHeap();
                                      HeapFree(v526, 0, v525);
                                      v524[1] = v476;
                                    }
                                    v527 = (void *)v524[3];
                                    if ( v527 )
                                    {
                                      v528 = GetProcessHeap();
                                      HeapFree(v528, 0, v527);
                                      v524[3] = v476;
                                    }
                                    v529 = (void *)v524[5];
                                    if ( v529 )
                                    {
                                      v530 = GetProcessHeap();
                                      HeapFree(v530, 0, v529);
                                      v524[5] = v476;
                                    }
                                    v531 = GetProcessHeap();
                                    HeapFree(v531, 0, v524);
                                  }
                                  v532 = (void *)v1416;
                                  if ( v1416 )
                                  {
                                    v533 = GetProcessHeap();
                                    HeapFree(v533, 0, v532);
                                  }
                                  if ( v399 >= 0 )
                                  {
                                    if ( v1498 )
                                    {
                                      v534 = *(unsigned int **)&v1499[4];
                                      if ( *(_QWORD *)&v1499[4] )
                                      {
                                        v1416 = *(_QWORD *)&v1499[4];
                                        if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1499[4], 4LL, &v1416) >= 0 )
                                        {
                                          v537 = (int *)v1416;
                                          v1654 = v535;
                                          if ( !v535 )
                                            v537 = (int *)v476;
                                          v1679 = v537;
                                          if ( v535 == 4 )
                                          {
                                            v1490 = *v537;
                                            if ( v1490 >= 0 && v536 > 1 )
                                            {
                                              for ( m = v534;
                                                    (int)RtlULongLongAdd((unsigned __int64)v534, 4LL, &m) >= 0
                                                 && (int)RtlULongLongAdd((unsigned __int64)m, *v534, &m) >= 0;
                                                    v534 = (unsigned int *)m )
                                              {
                                                if ( v538 != -1 )
                                                {
                                                  if ( (int)RtlULongLongAdd((unsigned __int64)m, 4LL, &m) >= 0 )
                                                  {
                                                    v652 = m;
                                                    v1656 = v651;
                                                    if ( !v651 )
                                                      v652 = v476;
                                                    v1680 = v652;
                                                    if ( v651 == 8 )
                                                      v1676 = *v652;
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
                                  v38 = v1411;
                                  v39 = mm;
                                  goto LABEL_945;
                                }
                                v1452 = v504;
                              }
                              else
                              {
LABEL_708:
                                v399 = -1073741811;
                              }
                            }
                            if ( v399 < 0 )
                              goto LABEL_749;
                            v505 = v1452;
                            v506 = 0;
                            v507 = GetProcessHeap();
                            v508 = (unsigned int *)HeapAlloc(v507, 8u, v505);
                            if ( v508 )
                            {
                              v476 = v508;
                              v1445 = v508;
                            }
                            else
                            {
                              v506 = -1073741801;
                            }
                            v399 = v506 | 0x10000000;
                            if ( v399 >= 0 )
                            {
                              v509 = 0LL;
                              if ( v389 && v476 )
                              {
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v539 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v1666 = v1452;
                                  v1664[0] = v389;
                                  v1665 = v390;
                                  v1664[1] = v476;
                                  v542 = ((__int64 (__fastcall *)(__int64, _QWORD *))v539)(134LL, v1664);
                                  v541 = v1452;
                                  v399 = v542 | 0x10000000;
                                  if ( v542 >= 0 )
                                    v541 = v1666;
                                  v1452 = v541;
                                }
                                else
                                {
                                  v540 = GetLastError();
                                  v399 = v540;
                                  if ( v540 > 0 )
                                    v399 = (unsigned __int16)v540 | 0x80070000;
                                  if ( v399 >= 0 )
                                    v399 = -2147467259;
                                  v541 = v1452;
                                }
                                if ( v399 == -805306333 )
                                {
                                  v399 = -2147024774;
                                  goto LABEL_748;
                                }
                                if ( v399 < 0 )
                                  goto LABEL_748;
                                if ( v541 < 4 )
                                  goto LABEL_802;
                                v544 = *v476;
                                v545 = v476 + 1;
                                if ( v476 + 1 >= v476 )
                                {
                                  if ( v541 - 4 < (unsigned int)v544 )
                                    goto LABEL_802;
                                  v546 = (unsigned int *)((char *)v545 + v544);
                                  if ( (unsigned int *)((char *)v545 + v544) >= v545 && (unsigned int)(v544 + 4) >= 4 )
                                  {
                                    if ( v541 - ((_DWORD)v544 + 4) < 4 )
                                      goto LABEL_802;
                                    v547 = *v546;
                                    v548 = v546 + 1;
                                    v1433 = v546 + 1;
                                    if ( v546 + 1 >= v546 )
                                    {
                                      v549 = v544 + 8;
                                      if ( (int)v544 + 8 >= (unsigned int)(v544 + 4) )
                                      {
                                        if ( v541 - v549 < (unsigned int)v547 )
                                          goto LABEL_802;
                                        v550 = (unsigned int *)((char *)v548 + v547);
                                        if ( (unsigned int *)((char *)v548 + v547) >= v548 )
                                        {
                                          v551 = v547 + v549;
                                          if ( (unsigned int)v547 + v549 >= v549 )
                                          {
                                            if ( v541 - v551 < 4 )
                                              goto LABEL_802;
                                            v552 = *v550;
                                            v1413 = v550 + 1;
                                            if ( v550 + 1 >= v550 )
                                            {
                                              v553 = v551 + 4;
                                              if ( v551 + 4 >= v551 )
                                              {
                                                if ( v541 - v553 < (unsigned int)v552 )
                                                  goto LABEL_802;
                                                if ( (unsigned int)v552 + v553 >= v553 )
                                                {
                                                  if ( v541 == (_DWORD)v552 + v553
                                                    && (unsigned int)(v544 + v552 + v547) + 12LL == v541 )
                                                  {
                                                    v554 = GetProcessHeap();
                                                    v555 = HeapAlloc(v554, 8u, 0x30uLL);
                                                    if ( !v555 )
                                                    {
                                                      v543 = -1073741801;
                                                      v476 = 0LL;
LABEL_844:
                                                      if ( v543 >= 0 )
                                                      {
                                                        v1440 = v509;
                                                        v509 = v476;
                                                      }
                                                      if ( v509 )
                                                      {
                                                        v570 = (void *)*((_QWORD *)v509 + 1);
                                                        if ( v570 )
                                                        {
                                                          v571 = GetProcessHeap();
                                                          HeapFree(v571, 0, v570);
                                                          *((_QWORD *)v509 + 1) = v476;
                                                        }
                                                        v572 = (void *)*((_QWORD *)v509 + 3);
                                                        if ( v572 )
                                                        {
                                                          v573 = GetProcessHeap();
                                                          HeapFree(v573, 0, v572);
                                                          *((_QWORD *)v509 + 3) = v476;
                                                        }
                                                        v574 = (void *)*((_QWORD *)v509 + 5);
                                                        if ( v574 )
                                                        {
                                                          v575 = GetProcessHeap();
                                                          HeapFree(v575, 0, v574);
                                                          *((_QWORD *)v509 + 5) = v476;
                                                        }
                                                        v576 = GetProcessHeap();
                                                        HeapFree(v576, 0, v509);
                                                      }
LABEL_856:
                                                      v399 = v543 | 0x10000000;
                                                      if ( v399 < 0 )
                                                        goto LABEL_749;
                                                      v577 = (DirectUI *)v476;
                                                      v1494 = (DirectUI *)v476;
                                                      v578 = (int)v476;
                                                      v1578 = v476;
                                                      if ( !v1440
                                                        || (v579 = (unsigned __int8 *)*((_QWORD *)v1440 + 1),
                                                            (m = v579) == 0LL)
                                                        || *(_DWORD *)v1440 == (_DWORD)v476 )
                                                      {
                                                        v578 = -1073741811;
LABEL_899:
                                                        v399 = v578 | 0x10000000;
                                                        if ( v399 < 0 )
                                                          goto LABEL_749;
                                                        v1433 = (LPVOID)v1416;
                                                        LODWORD(dwBytes) = (_DWORD)v476;
                                                        if ( v1468 < 4 )
                                                          goto LABEL_901;
                                                        LODWORD(v1415) = *(_DWORD *)v1416;
                                                        v633 = RtlULongLongAdd(v1416, 4LL, &v1433);
                                                        if ( v633 < 0 )
                                                          goto LABEL_936;
                                                        v633 = RtlUIntAdd(0, v634, &dwBytes);
                                                        if ( v633 < 0 )
                                                          goto LABEL_936;
                                                        if ( v1468 - (unsigned int)dwBytes < 4 )
                                                        {
LABEL_901:
                                                          v633 = -1073741762;
LABEL_936:
                                                          v399 = v633 | 0x10000000;
                                                          goto LABEL_749;
                                                        }
                                                        v636 = *(unsigned int *)v1433;
                                                        v633 = RtlULongLongAdd((unsigned __int64)v1433, v635, &v1433);
                                                        if ( v633 >= 0 )
                                                        {
                                                          v633 = RtlUIntAdd(dwBytes, v637, &dwBytes);
                                                          if ( v633 >= 0 )
                                                          {
                                                            if ( v1468 - (unsigned int)dwBytes < (unsigned int)v636 )
                                                              goto LABEL_934;
                                                            v633 = RtlUIntAdd(dwBytes, v636, &dwBytes);
                                                            if ( v633 < 0 )
                                                              goto LABEL_935;
                                                            v640 = v1433;
                                                            if ( (unsigned __int64)v1468 + v638 < (unsigned __int64)v1433
                                                                                                + v636
                                                              || v638 + v1468 - v636 - (unsigned __int64)v1433 >= 8 )
                                                            {
LABEL_934:
                                                              v633 = -1073741762;
                                                              goto LABEL_935;
                                                            }
                                                            v641 = v639;
                                                            v633 = v639;
                                                            v642 = v639;
                                                            if ( !v1433 )
                                                              goto LABEL_923;
                                                            v633 = RtlULongLongAdd(
                                                                     (unsigned __int64)v1433,
                                                                     (unsigned int)v636,
                                                                     &pcchLength);
                                                            if ( v633 < 0 )
                                                              goto LABEL_931;
                                                            v644 = pcchLength;
                                                            if ( (unsigned __int64)v640 < pcchLength )
                                                            {
                                                              do
                                                              {
                                                                v633 = RtlULongLongAdd(
                                                                         (unsigned __int64)v643,
                                                                         4LL,
                                                                         &pcchLength);
                                                                if ( v633 < 0 )
                                                                  goto LABEL_931;
                                                                if ( pcchLength > v646 )
                                                                  goto LABEL_926;
                                                                v647 = RtlUIntAdd(4u, *v645, &v1413);
                                                                v633 = v647;
                                                                if ( v647 >= 0 )
                                                                  v649 = (unsigned int)v1413;
                                                                v1549 = v649;
                                                                if ( v647 < 0 )
                                                                  goto LABEL_931;
                                                                v633 = RtlULongLongAdd(v648, v649, &v1433);
                                                                if ( v633 < 0 )
                                                                  goto LABEL_931;
                                                                v643 = v1433;
                                                                if ( (unsigned __int64)v1433 > v644 )
                                                                  goto LABEL_926;
                                                                ++v642;
                                                              }
                                                              while ( (unsigned __int64)v1433 < v644 );
                                                            }
                                                            if ( v643 == (LPVOID)v644 )
                                                            {
LABEL_923:
                                                              if ( (_DWORD)v636 )
                                                              {
                                                                v650 = GetProcessHeap();
                                                                v641 = (unsigned __int64)HeapAlloc(v650, 8u, v636);
                                                                if ( !v641 )
                                                                {
                                                                  v633 = -1073741801;
                                                                  goto LABEL_931;
                                                                }
                                                                v633 = 0;
                                                              }
                                                              if ( v640 )
                                                                memcpy_0((void *)v641, v640, v636);
                                                              *(_QWORD *)&v1499[4] = v641;
                                                              *(_DWORD *)v1499 = v636;
                                                              v1498 = v642;
LABEL_931:
                                                              v476 = 0LL;
                                                              if ( v633 < 0 || (_DWORD)v1415 == v1498 )
                                                                goto LABEL_936;
                                                              goto LABEL_901;
                                                            }
LABEL_926:
                                                            v633 = -1073741811;
                                                          }
                                                        }
LABEL_935:
                                                        v476 = 0LL;
                                                        goto LABEL_936;
                                                      }
                                                      v580 = *(unsigned int *)v1440;
                                                      LODWORD(v1413) = 0;
                                                      if ( v580 )
                                                      {
                                                        v581 = v580 - 8;
                                                        pcchLength = v581;
                                                        v582 = DirectUI::HAlloc((DirectUI *)v581);
                                                        v1433 = v582;
                                                        v584 = (DirectUI *)v582;
                                                        if ( v582 )
                                                        {
                                                          v1432 = 0;
                                                          LOBYTE(v583) = 0;
                                                          v585 = v579;
                                                          LOBYTE(v1414) = 0;
                                                          v586 = v582;
                                                          v587 = 0;
                                                          v588 = 0;
                                                          v589 = v581 & 7;
                                                          if ( (v581 & 7) != 0 )
                                                          {
                                                            v1423 = -1;
                                                            v590 = 0;
                                                            v1417 = 0;
                                                            LODWORD(dwBytes) = 0;
                                                            v591 = 56;
                                                            do
                                                            {
                                                              v592 = *v585;
                                                              if ( v588 >= 4 )
                                                                v590 |= v592 << v591;
                                                              else
                                                                v587 |= v592 << (v591 - 32);
                                                              ++v585;
                                                              ++v588;
                                                              v591 -= 8;
                                                            }
                                                            while ( v588 < v589 );
                                                            LODWORD(dwBytes) = v587;
                                                            v1417 = v590;
                                                            v587 ^= 0x9612A092;
                                                            v593 = v590 ^ 0xEDC2E29B;
                                                            v1432 = v587;
                                                            v1423 = v590 ^ 0xEDC2E29B;
                                                            v594 = 0;
                                                            if ( (v581 & 7) != 0 )
                                                            {
                                                              do
                                                              {
                                                                if ( v594 >= 4 )
                                                                {
                                                                  v593 = __ROL4__(v593, 8);
                                                                  *v586 = v593;
                                                                }
                                                                else
                                                                {
                                                                  v587 = __ROL4__(v587, 8);
                                                                  *v586 = v587;
                                                                }
                                                                ++v586;
                                                                ++v594;
                                                              }
                                                              while ( v594 < v589 );
                                                              v587 = v1432;
                                                              v593 = v1423;
                                                            }
                                                            v595 = v589 - 4;
                                                            if ( v589 - 4 <= 0 )
                                                            {
                                                              v588 = 0;
                                                              v1423 = 0;
                                                              if ( v595 < 0 )
                                                              {
                                                                v587 = v587 >> (-8 * v595) << (-8 * v595);
                                                                v1432 = v587;
                                                              }
LABEL_881:
                                                              v596 = v581 >> 3;
                                                              if ( v581 >> 3 )
                                                              {
                                                                LODWORD(v583) = v1417;
                                                                v597 = v586 + 7;
                                                                v598 = dwBytes;
                                                                v599 = v585 + 2;
                                                                do
                                                                {
                                                                  v600 = *(v599 - 1) | (*(v599 - 2) << 8);
                                                                  v601 = v599[2] << 8;
                                                                  v602 = *v599;
                                                                  v599 += 8;
                                                                  v603 = *(v599 - 7) | ((v602 | (v600 << 8)) << 8);
                                                                  v604 = v603 ^ v587;
                                                                  v605 = *(v599 - 3) | ((*(v599 - 4) | ((*(v599 - 5) | v601) << 8)) << 8);
                                                                  v606 = v604 ^ v605 ^ v588 ^ 0xA1FA10AF;
                                                                  v607 = (__ROL4__(v606, 10)
                                                                        + 3869 * __ROL4__(v606 + 1510006862, 5)) ^ v604;
                                                                  v608 = (42495 * __ROR4__(v607 + 67440413, 9)
                                                                        - __ROL4__(v607, 2)) ^ v606;
                                                                  v609 = (8114 * (v608 - 3869) - (v608 >> 13)) ^ v607;
                                                                  v610 = (1029 * __ROL4__(v609 ^ 0xA5FF, 6)
                                                                        - __ROL4__(v609, 2)) ^ v608;
                                                                  v611 = (67440413 - (v610 ^ 0xA5FF1FB2)) ^ v609;
                                                                  v612 = (42495 * (v611 ^ 0xF1D)) ^ __ROR4__(v611, 6) ^ v610;
                                                                  v613 = (__ROL4__(v612, 2)
                                                                        + 8114 * __ROR4__(v612 + 67440413, 15)) ^ v611;
                                                                  v614 = (1029 * __ROR4__(v613 + 1510006862, 14)
                                                                        - __ROL4__(v613, 8)) ^ v612;
                                                                  v615 = __ROR4__(v614, 10) ^ (3869
                                                                                             * __ROR4__(
                                                                                                 v614 ^ 0xA5FF1FB2,
                                                                                                 12)) ^ v613;
                                                                  v616 = (v615 >> 10) ^ (42495 * (v615 ^ 0x405)) ^ v614;
                                                                  v617 = (1029 * (__ROR4__(~v616, 5) + 8114)) ^ v615;
                                                                  v618 = v617 ^ v616 ^ 0xA1FA10AF;
                                                                  v619 = (__ROR4__(v618, 16)
                                                                        + 3869 * __ROL4__(v618 - 1510006862, 13)) ^ v617;
                                                                  v620 = (42495 * __ROR4__(v619 - 67440413, 6)
                                                                        - __ROR4__(v619, 4)) ^ v618;
                                                                  v621 = (8114 * __ROR4__(67440413 - v620, 8)
                                                                        - __ROR4__(v620, 10)) ^ v619;
                                                                  v622 = (1029 * (v621 ^ 0x1FB2) + __ROR4__(v621, 11)) ^ v620;
                                                                  v623 = v621 ^ (v622 - 3869) ^ 0xA5FF1FB2;
                                                                  v624 = (42495 * (v621 ^ (v622 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v623, 7) ^ v622;
                                                                  v625 = ((v624 >> 5) + 8114 * (v624 ^ 0xA5FF)) ^ v623;
                                                                  v626 = (1029 * (v625 ^ 0xF1D) - __ROR4__(v625, 11)) ^ v624;
                                                                  v627 = (__ROL4__(v626, 2)
                                                                        + 3869 * __ROR4__(v626 + 1510006862, 9)) ^ v625;
                                                                  v628 = (v627 >> 14) ^ (42495 * (v627 ^ 0xF1D)) ^ v626;
                                                                  v1423 = (unsigned int)v583 ^ v628;
                                                                  v583 = (void *)v605;
                                                                  v629 = v598 ^ (8114 * __ROL4__(v628 ^ 0x4050F1D, 5)
                                                                               - (v628 >> 2));
                                                                  v598 = v603;
                                                                  v1432 = v629 ^ v627;
                                                                  *(v597 - 4) = v629 ^ v627;
                                                                  v1432 = __ROR4__(v1432, 8);
                                                                  *v597 = v1423;
                                                                  v597 += 8;
                                                                  v1423 = __ROR4__(v1423, 8);
                                                                  *(v597 - 13) = v1432;
                                                                  v1432 = __ROR4__(v1432, 8);
                                                                  *(v597 - 9) = v1423;
                                                                  v1423 = __ROR4__(v1423, 8);
                                                                  *(v597 - 14) = v1432;
                                                                  v1432 = __ROR4__(v1432, 8);
                                                                  *(v597 - 10) = v1423;
                                                                  v1423 = __ROR4__(v1423, 8);
                                                                  *(v597 - 15) = v1432;
                                                                  *(v597 - 11) = v1423;
                                                                  v587 = __ROR4__(v1432, 8);
                                                                  v588 = __ROR4__(v1423, 8);
                                                                  v1432 = v587;
                                                                  v1423 = v588;
                                                                  --v596;
                                                                }
                                                                while ( v596 );
                                                                LOBYTE(v583) = v1414;
                                                                v5 = 4;
                                                                v581 = pcchLength;
                                                                v584 = (DirectUI *)v1433;
                                                              }
                                                              for ( n = 0LL; n < v581; ++n )
                                                                LOBYTE(v583) = *((_BYTE *)v584 + n) ^ (unsigned __int8)v583;
                                                              if ( (unsigned __int8)v583 == *(_QWORD *)((char *)m + v581) )
                                                              {
                                                                v631 = (int)v1413;
                                                                v577 = v584;
                                                                v1494 = v584;
                                                                v584 = 0LL;
                                                                v1578 = (unsigned int *)v581;
                                                              }
                                                              else
                                                              {
                                                                v577 = v1494;
                                                                v631 = -1073425151;
                                                              }
                                                              v476 = 0LL;
                                                              if ( v584 )
                                                              {
                                                                DirectUI::HFree(v584, v583);
                                                                v577 = v1494;
                                                              }
                                                              if ( v631 >= 0 )
                                                              {
                                                                v1416 = (size_t)v577;
                                                                v577 = 0LL;
                                                                v1494 = 0LL;
                                                                v1468 = (unsigned int)v1578;
                                                                goto LABEL_897;
                                                              }
LABEL_896:
                                                              v578 = -1073741823;
LABEL_897:
                                                              if ( v577 )
                                                              {
                                                                v632 = GetProcessHeap();
                                                                HeapFree(v632, 0, v577);
                                                                v1494 = 0LL;
                                                              }
                                                              goto LABEL_899;
                                                            }
                                                            v588 = v593 >> (8 * (4 - v595)) << (8 * (4 - v595));
                                                          }
                                                          else
                                                          {
                                                            v1417 = -1;
                                                            LODWORD(dwBytes) = 0;
                                                          }
                                                          v1423 = v588;
                                                          goto LABEL_881;
                                                        }
                                                        v577 = v1494;
                                                      }
                                                      v476 = 0LL;
                                                      goto LABEL_896;
                                                    }
                                                    v543 = 0;
                                                    if ( v1445 == (void *)-4LL )
                                                    {
                                                      *(_DWORD *)v555 = 0;
                                                      v555[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v555 = v544;
                                                      v556 = GetProcessHeap();
                                                      v557 = HeapAlloc(v556, 8u, v544);
                                                      if ( !v557 )
                                                      {
LABEL_824:
                                                        v543 = -1073741801;
                                                        v476 = 0LL;
                                                        goto LABEL_836;
                                                      }
                                                      v555[1] = v557;
                                                      memcpy_0(v557, (char *)v1445 + 4, v544);
                                                    }
                                                    v558 = v1433;
                                                    if ( v1433 )
                                                    {
                                                      *((_DWORD *)v555 + 4) = v547;
                                                      v559 = GetProcessHeap();
                                                      v560 = HeapAlloc(v559, 8u, v547);
                                                      if ( !v560 )
                                                        goto LABEL_824;
                                                      v555[3] = v560;
                                                      v543 = 0;
                                                      memcpy_0(v560, v558, v547);
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v555 + 4) = 0;
                                                      v555[3] = 0LL;
                                                    }
                                                    v561 = v1413;
                                                    if ( v1413 )
                                                    {
                                                      *((_DWORD *)v555 + 8) = v552;
                                                      v562 = GetProcessHeap();
                                                      v563 = HeapAlloc(v562, 8u, v552);
                                                      if ( !v563 )
                                                        goto LABEL_824;
                                                      v555[5] = v563;
                                                      v543 = 0;
                                                      memcpy_0(v563, v561, v552);
                                                      v476 = 0LL;
                                                    }
                                                    else
                                                    {
                                                      v476 = 0LL;
                                                      *((_DWORD *)v555 + 8) = 0;
                                                      v555[5] = 0LL;
                                                    }
                                                    v509 = (unsigned int *)v555;
                                                    v555 = 0LL;
LABEL_836:
                                                    if ( v555 )
                                                    {
                                                      v564 = (void *)v555[1];
                                                      if ( v564 )
                                                      {
                                                        v565 = GetProcessHeap();
                                                        HeapFree(v565, 0, v564);
                                                        v555[1] = 0LL;
                                                      }
                                                      v566 = (void *)v555[3];
                                                      if ( v566 )
                                                      {
                                                        v567 = GetProcessHeap();
                                                        HeapFree(v567, 0, v566);
                                                        v555[3] = 0LL;
                                                      }
                                                      v476 = (unsigned int *)v555[5];
                                                      if ( v476 )
                                                      {
                                                        v568 = GetProcessHeap();
                                                        HeapFree(v568, 0, v476);
                                                        v476 = 0LL;
                                                        v555[5] = 0LL;
                                                      }
                                                      v569 = GetProcessHeap();
                                                      HeapFree(v569, 0, v555);
                                                    }
                                                    goto LABEL_844;
                                                  }
LABEL_802:
                                                  v543 = -1073741762;
LABEL_855:
                                                  v476 = 0LL;
                                                  goto LABEL_856;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v543 = -1073741675;
                                goto LABEL_855;
                              }
                              v399 = -2147024809;
                            }
                          }
                        }
LABEL_748:
                        v476 = 0LL;
                        goto LABEL_749;
                      }
                    }
                  }
                  goto LABEL_944;
                }
              }
              goto LABEL_944;
            }
            v379 = *(int **)&v1442[4];
            v1440 = *(void **)&v1442[4];
            if ( v1441 )
            {
              while ( (int)RtlUIntAdd(4u, *v379, &v1413) >= 0 )
              {
                v1539 = (int)v1413;
                if ( (int)RtlULongLongAdd(v380, (unsigned int)v1413, &v1440) < 0 )
                  break;
                v379 = (int *)v1440;
                if ( v381 + 1 >= v1441 )
                  goto LABEL_603;
              }
              goto LABEL_944;
            }
LABEL_603:
            v382 = RtlULongLongAdd((unsigned __int64)v379, 4LL, &v1448);
            if ( v382 >= 0
              && (unsigned __int64)(v383 + 3) <= *(_QWORD *)&v1442[4] + (unsigned __int64)*(unsigned int *)v1442 )
            {
              v384 = v1448;
              *v383 = 8;
              *v384 = v1595;
              ++v1441;
              goto LABEL_607;
            }
LABEL_944:
            v38 = (unsigned __int8 *)v41;
            goto LABEL_945;
          }
          v373 = *(int **)&v1442[4];
          v1440 = *(void **)&v1442[4];
          if ( v1441 )
          {
            while ( (int)RtlUIntAdd(4u, *v373, &v1413) >= 0 )
            {
              v1537 = (int)v1413;
              if ( (int)RtlULongLongAdd(v374, (unsigned int)v1413, &v1440) < 0 )
                break;
              v373 = (int *)v1440;
              if ( v375 + 1 >= v1441 )
                goto LABEL_589;
            }
            goto LABEL_944;
          }
LABEL_589:
          v376 = RtlULongLongAdd((unsigned __int64)v373, 4LL, &v1448);
          if ( v376 < 0
            || (unsigned __int64)v377 + v45 + 4 > *(_QWORD *)&v1442[4] + (unsigned __int64)*(unsigned int *)v1442 )
          {
            goto LABEL_944;
          }
          v378 = v1448;
          *v377 = v45;
          memcpy_0(v378, v44, v45);
          ++v1441;
        }
        else
        {
          v376 = -1073741811;
        }
        if ( v376 < 0 )
          goto LABEL_944;
        goto LABEL_594;
      }
      v38 = (unsigned __int8 *)v41;
    }
  }
LABEL_945:
  v653 = *(void **)&v1442[4];
  *(_DWORD *)v1442 = 0;
  v1441 = 0;
  if ( *(_QWORD *)&v1442[4] )
  {
    v654 = GetProcessHeap();
    HeapFree(v654, 0, v653);
    *(_QWORD *)&v1442[4] = 0LL;
  }
  v655 = *(void **)&v1499[4];
  *(_DWORD *)v1499 = 0;
  v1498 = 0;
  if ( *(_QWORD *)&v1499[4] )
  {
    v656 = GetProcessHeap();
    HeapFree(v656, 0, v655);
    *(_QWORD *)&v1499[4] = 0LL;
  }
  if ( v38 )
  {
    v657 = GetProcessHeap();
    HeapFree(v657, 0, v38);
  }
  if ( v39 )
  {
    v658 = GetProcessHeap();
    HeapFree(v658, 0, v39);
  }
LABEL_953:
  v659 = uBytes;
  LODWORD(v1413) = uBytes;
  uBytes = 0;
  v660 = LocalAlloc(0x40u, v659);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1474, v660);
  pcchLength = (size_t)v1474;
  if ( !v1474 )
  {
    LastError = -2147024882;
LABEL_1977:
    v1404 = v1478;
    goto LABEL_1978;
  }
  HIDWORD(v1418) = 0;
  memset(v1419, 0, sizeof(v1419));
  v661 = 0LL;
  memset(v1470, 0, sizeof(v1470));
  v662 = 0LL;
  v1627 = &unk_180713620;
  v1506 = 0;
  v1469 = 0;
  v1472 = 0;
  v1588 = 160LL;
  v663 = GetProcessHeap();
  v664 = (unsigned __int8 *)HeapAlloc(v663, 8u, 0xA0uLL);
  v665 = 0LL;
  v666 = v664;
  if ( !v664 )
  {
    LastError = -1073741801;
    goto LABEL_979;
  }
  memcpy_0(v664, v1627, v1588);
  v667 = (unsigned int)v1588;
  v661 = v666;
  v1411 = v666;
  v1580 = 8LL;
  v1640 = &unk_1807136C0;
  v668 = GetProcessHeap();
  v669 = HeapAlloc(v668, 8u, 8uLL);
  v665 = 0LL;
  v670 = v669;
  if ( !v669 )
  {
    LastError = -1073741801;
    v662 = 0LL;
    goto LABEL_979;
  }
  memcpy_0(v669, v1640, v1580);
  v671 = v1580;
  m = v670;
  v1584 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v672 = RtlUIntAdd(4u, 4, &v1415);
  v673 = v1455;
  LastError = v672;
  if ( v672 >= 0 )
    v673 = (int)v1415;
  v1455 = v673;
  if ( v672 < 0 )
    goto LABEL_977;
  v674 = RtlUIntAdd(0, v673, &dwBytes);
  LastError = v674 | 0x10000000;
  if ( v674 < 0 )
    goto LABEL_977;
  v675 = RtlUIntAdd(4u, v667, &v1415);
  LastError = v675;
  if ( v675 >= 0 )
    v676 = (int)v1415;
  v1455 = v676;
  if ( v675 < 0 )
    goto LABEL_977;
  v677 = RtlUIntAdd(dwBytes, v676, &dwBytes);
  LastError = v677 | 0x10000000;
  if ( v677 < 0 )
    goto LABEL_977;
  v678 = RtlUIntAdd(4u, v671, &v1415);
  LastError = v678;
  if ( v678 >= 0 )
    v679 = (int)v1415;
  v1455 = v679;
  if ( v678 < 0 )
    goto LABEL_977;
  v680 = RtlUIntAdd(dwBytes, v679, &dwBytes);
  LastError = v680 | 0x10000000;
  if ( v680 < 0 )
    goto LABEL_977;
  v682 = RtlUIntAdd(4u, v681 + 8, &v1415);
  LastError = v682;
  if ( v682 >= 0 )
    v683 = (int)v1415;
  v1455 = v683;
  if ( v682 < 0 )
    goto LABEL_977;
  v684 = RtlUIntAdd(dwBytes, v683, &dwBytes);
  LastError = v684 | 0x10000000;
  if ( v684 < 0 )
    goto LABEL_977;
  if ( StringCchLengthW(L"Security-SPP-TokenActivation-AdditionalInfo", v685, &v1416) < 0 )
  {
    LastError = -1073741762;
LABEL_977:
    v665 = 0LL;
LABEL_978:
    v661 = v666;
    v662 = v670;
    goto LABEL_979;
  }
  v714 = RtlUIntAdd(4u, 2 * ((int)v1416 + 1), &v1415);
  LastError = v714;
  if ( v714 >= 0 )
    v715 = (int)v1415;
  v1455 = v715;
  if ( v714 < 0 )
    goto LABEL_977;
  v716 = RtlUIntAdd(dwBytes, v715, &dwBytes);
  LastError = v716 | 0x10000000;
  if ( v716 < 0 )
    goto LABEL_977;
  v717 = RtlUIntAdd(4u, 4, &v1415);
  LastError = v717;
  if ( v717 >= 0 )
    v718 = (int)v1415;
  v1455 = v718;
  if ( v717 < 0 )
    goto LABEL_977;
  v719 = RtlUIntAdd(dwBytes, v718, &dwBytes);
  LastError = v719 | 0x10000000;
  if ( v719 < 0 )
    goto LABEL_977;
  v720 = RtlUIntAdd(4u, 4, &v1415);
  LastError = v720;
  if ( v720 >= 0 )
    v721 = (int)v1415;
  v1455 = v721;
  if ( v720 < 0 )
    goto LABEL_977;
  v722 = RtlUIntAdd(dwBytes, v721, &dwBytes);
  LastError = v722 | 0x10000000;
  if ( v722 < 0 )
    goto LABEL_977;
  v1419[0] = dwBytes;
  v723 = dwBytes;
  v724 = GetProcessHeap();
  v725 = HeapAlloc(v724, 8u, v723);
  v665 = 0LL;
  if ( !v725 )
  {
    LastError = -1073741801;
    goto LABEL_978;
  }
  *(_QWORD *)&v1419[1] = v725;
  HIDWORD(v1418) = 0;
  v1509 = 0;
  if ( &v1509 )
  {
    LastError = RtlULongLongAdd((unsigned __int64)v725, 4LL, &v1448);
    if ( LastError >= 0 )
    {
      if ( v727 + 2 > (_DWORD *)((char *)v727 + v1419[0]) )
      {
LABEL_1021:
        LastError = -1073741789;
        goto LABEL_978;
      }
      v728 = v1448;
      *v727 = 4;
      *v728 = v1509;
      ++HIDWORD(v1418);
    }
  }
  else
  {
    LastError = -1073741811;
  }
  if ( LastError < 0 )
    goto LABEL_978;
  if ( (_DWORD)v667 )
  {
    if ( *(unsigned __int8 **)&v1419[1] == v665 )
    {
      v729 = RtlUIntAdd(4u, v667, &v1415);
      v726 = v1484;
      LastError = v729;
      if ( v729 >= 0 )
        v726 = (unsigned int)v1415;
      v1484 = v726;
      if ( v729 >= 0 )
      {
        LastError = RtlUIntAdd(v1419[0], v726, v1419);
        if ( LastError >= 0 )
        {
          ++HIDWORD(v1418);
          goto LABEL_1043;
        }
      }
    }
    else
    {
      v730 = *(int **)&v1419[1];
      v1416 = *(_QWORD *)&v1419[1];
      if ( HIDWORD(v1418) <= (unsigned int)v665 )
      {
LABEL_1038:
        LastError = RtlULongLongAdd((unsigned __int64)v730, 4LL, &v1448);
        if ( LastError < 0 )
          goto LABEL_1042;
        if ( (unsigned __int64)v735 + v667 + 4 > *(_QWORD *)&v1419[1] + (unsigned __int64)v1419[0] )
          goto LABEL_1021;
        v736 = v1448;
        *v735 = v667;
        memcpy_0(v736, v666, v667);
        ++HIDWORD(v1418);
      }
      else
      {
        while ( 1 )
        {
          v731 = RtlUIntAdd(4u, *v730, &v1415);
          LastError = v731;
          if ( v731 >= 0 )
            v733 = (unsigned int)v1415;
          v1484 = v733;
          if ( v731 < 0 )
            break;
          LastError = RtlULongLongAdd(v732, v733, &v1416);
          if ( LastError < 0 )
            break;
          v730 = (int *)v1416;
          if ( (unsigned int)(v734 + 1) >= HIDWORD(v1418) )
            goto LABEL_1038;
        }
      }
      v665 = 0LL;
    }
  }
  else
  {
    LastError = -1073741811;
  }
LABEL_1042:
  if ( LastError < 0 )
    goto LABEL_978;
LABEL_1043:
  if ( v671 )
  {
    if ( *(unsigned __int8 **)&v1419[1] == v665 )
    {
      v737 = RtlUIntAdd(4u, v671, &v1415);
      v726 = v1482;
      LastError = v737;
      if ( v737 >= 0 )
        v726 = (unsigned int)v1415;
      v1482 = v726;
      if ( v737 >= 0 )
      {
        LastError = RtlUIntAdd(v1419[0], v726, v1419);
        if ( LastError >= 0 )
        {
          ++HIDWORD(v1418);
          goto LABEL_1062;
        }
      }
    }
    else
    {
      v738 = *(int **)&v1419[1];
      v1416 = *(_QWORD *)&v1419[1];
      if ( HIDWORD(v1418) <= (unsigned int)v665 )
      {
LABEL_1057:
        LastError = RtlULongLongAdd((unsigned __int64)v738, 4LL, &v1448);
        if ( LastError < 0 )
          goto LABEL_1061;
        if ( (unsigned __int64)v743 + v671 + 4 > *(_QWORD *)&v1419[1] + (unsigned __int64)v1419[0] )
          goto LABEL_1021;
        v744 = v1448;
        *v743 = v671;
        memcpy_0(v744, v670, v671);
        ++HIDWORD(v1418);
      }
      else
      {
        while ( 1 )
        {
          v739 = RtlUIntAdd(4u, *v738, &v1415);
          LastError = v739;
          if ( v739 >= 0 )
            v741 = (unsigned int)v1415;
          v1482 = v741;
          if ( v739 < 0 )
            break;
          LastError = RtlULongLongAdd(v740, v741, &v1416);
          if ( LastError < 0 )
            break;
          v738 = (int *)v1416;
          if ( (unsigned int)(v742 + 1) >= HIDWORD(v1418) )
            goto LABEL_1057;
        }
      }
      v665 = 0LL;
    }
  }
  else
  {
    LastError = -1073741811;
  }
LABEL_1061:
  if ( LastError < 0 )
    goto LABEL_978;
LABEL_1062:
  v1596 = v1584;
  if ( &v1596 )
  {
    if ( *(unsigned __int8 **)&v1419[1] == v665 )
    {
      v745 = RtlUIntAdd(4u, 8, &v1415);
      v726 = v1486;
      LastError = v745;
      if ( v745 >= 0 )
        v726 = (unsigned int)v1415;
      v1486 = v726;
      if ( v745 >= 0 )
      {
        LastError = RtlUIntAdd(v1419[0], v726, v1419);
        if ( LastError >= 0 )
        {
          ++HIDWORD(v1418);
          goto LABEL_1082;
        }
      }
    }
    else
    {
      v746 = *(int **)&v1419[1];
      v1416 = *(_QWORD *)&v1419[1];
      if ( HIDWORD(v1418) <= (unsigned int)v665 )
      {
LABEL_1076:
        LastError = RtlULongLongAdd((unsigned __int64)v746, 4LL, &v1448);
        if ( LastError >= 0 )
        {
          if ( (unsigned __int64)(v751 + 3) > *(_QWORD *)&v1419[1] + (unsigned __int64)v1419[0] )
            goto LABEL_1021;
          v752 = v1448;
          *v751 = 8;
          *v752 = v1596;
          ++HIDWORD(v1418);
        }
      }
      else
      {
        while ( 1 )
        {
          v747 = RtlUIntAdd(4u, *v746, &v1415);
          LastError = v747;
          if ( v747 >= 0 )
            v749 = (unsigned int)v1415;
          v1486 = v749;
          if ( v747 < 0 )
            break;
          LastError = RtlULongLongAdd(v748, v749, &v1416);
          if ( LastError < 0 )
            break;
          v746 = (int *)v1416;
          if ( (unsigned int)(v750 + 1) >= HIDWORD(v1418) )
            goto LABEL_1076;
        }
        v665 = 0LL;
      }
    }
  }
  else
  {
    LastError = -1073741811;
  }
  if ( LastError < 0 )
    goto LABEL_978;
LABEL_1082:
  if ( StringCchLengthW(L"Security-SPP-TokenActivation-AdditionalInfo", v726, &v1416) < 0 )
  {
    LastError = -1073741762;
    goto LABEL_978;
  }
  LastError = RtlULongLongAdd(v1416, 1LL, &v1416);
  if ( LastError >= 0 )
  {
    v753 = 2 * v1416;
    if ( L"Security-SPP-TokenActivation-AdditionalInfo" )
    {
      if ( !v753 )
        goto LABEL_1087;
    }
    else if ( v753 )
    {
LABEL_1087:
      LastError = -1073741811;
LABEL_1088:
      v665 = 0LL;
      goto LABEL_1089;
    }
    if ( *(unsigned __int8 **)&v1419[1] == v665 )
    {
      v756 = RtlUIntAdd(4u, v753, &v1415);
      v757 = v1476;
      LastError = v756;
      if ( v756 >= 0 )
        v757 = (int)v1415;
      v1476 = v757;
      if ( v756 >= 0 )
      {
        LastError = RtlUIntAdd(v1419[0], v757, v1419);
        if ( LastError >= 0 )
        {
          ++HIDWORD(v1418);
          LastError = v758;
        }
      }
    }
    else
    {
      v759 = (int)v665;
      v760 = *(int **)&v1419[1];
      v1416 = *(_QWORD *)&v1419[1];
      if ( HIDWORD(v1418) <= (unsigned int)v665 )
      {
LABEL_1110:
        LastError = RtlULongLongAdd((unsigned __int64)v760, 4LL, &v1448);
        if ( LastError >= 0 )
        {
          if ( (unsigned __int64)v764 + v765 + 4 <= *(_QWORD *)&v1419[1] + (unsigned __int64)v1419[0] )
          {
            v766 = v1448;
            *v764 = v765;
            memcpy_0(v766, L"Security-SPP-TokenActivation-AdditionalInfo", (unsigned int)v765);
            ++HIDWORD(v1418);
          }
          else
          {
            LastError = -1073741789;
          }
        }
      }
      else
      {
        while ( 1 )
        {
          v761 = RtlUIntAdd(4u, *v760, &v1415);
          LastError = v761;
          if ( v761 >= 0 )
            v763 = (unsigned int)v1415;
          v1476 = v763;
          if ( v761 < 0 )
            break;
          LastError = RtlULongLongAdd(v762, v763, &v1416);
          if ( LastError < 0 )
            break;
          v760 = (int *)v1416;
          if ( (unsigned int)++v759 >= HIDWORD(v1418) )
            goto LABEL_1110;
        }
      }
    }
    goto LABEL_1088;
  }
LABEL_1089:
  if ( LastError < 0 )
    goto LABEL_978;
  v1517 = v1461;
  if ( &v1517 )
  {
    if ( *(unsigned __int8 **)&v1419[1] == v665 )
    {
      v754 = RtlUIntAdd(4u, 4, &v1415);
      v755 = v1477;
      LastError = v754;
      if ( v754 >= 0 )
        v755 = (int)v1415;
      v1477 = v755;
      if ( v754 >= 0 )
      {
        LastError = RtlUIntAdd(v1419[0], v755, v1419);
        if ( LastError >= 0 )
        {
          ++HIDWORD(v1418);
          goto LABEL_1126;
        }
      }
    }
    else
    {
      v767 = *(int **)&v1419[1];
      v1416 = *(_QWORD *)&v1419[1];
      if ( HIDWORD(v1418) <= (unsigned int)v665 )
      {
LABEL_1120:
        LastError = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v1448);
        if ( LastError >= 0 )
        {
          if ( (unsigned __int64)(v772 + 2) > *(_QWORD *)&v1419[1] + (unsigned __int64)v1419[0] )
            goto LABEL_1021;
          v773 = v1448;
          *v772 = 4;
          *v773 = v1517;
          ++HIDWORD(v1418);
        }
      }
      else
      {
        while ( 1 )
        {
          v768 = RtlUIntAdd(4u, *v767, &v1415);
          LastError = v768;
          if ( v768 >= 0 )
            v770 = (unsigned int)v1415;
          v1477 = v770;
          if ( v768 < 0 )
            break;
          LastError = RtlULongLongAdd(v769, v770, &v1416);
          if ( LastError < 0 )
            break;
          v767 = (int *)v1416;
          if ( (unsigned int)(v771 + 1) >= HIDWORD(v1418) )
            goto LABEL_1120;
        }
        v665 = 0LL;
      }
    }
  }
  else
  {
    LastError = -1073741811;
  }
  if ( LastError < 0 )
    goto LABEL_978;
LABEL_1126:
  v774 = (int)v1413;
  v1511 = (int)v1413;
  if ( &v1511 )
  {
    if ( *(unsigned __int8 **)&v1419[1] == v665 )
    {
      v775 = RtlUIntAdd(4u, 4, &v1415);
      v776 = v1479;
      LastError = v775;
      if ( v775 >= 0 )
        v776 = (int)v1415;
      v1479 = v776;
      if ( v775 >= 0 )
      {
        LastError = RtlUIntAdd(v1419[0], v776, v1419);
        if ( LastError >= 0 )
        {
          ++HIDWORD(v1418);
          goto LABEL_1145;
        }
      }
    }
    else
    {
      v777 = *(int **)&v1419[1];
      v1416 = *(_QWORD *)&v1419[1];
      if ( HIDWORD(v1418) <= (unsigned int)v665 )
      {
LABEL_1139:
        LastError = RtlULongLongAdd((unsigned __int64)v777, 4LL, &v1448);
        if ( LastError >= 0 )
        {
          if ( (unsigned __int64)(v782 + 2) > *(_QWORD *)&v1419[1] + (unsigned __int64)v1419[0] )
            goto LABEL_1021;
          v783 = v1448;
          *v782 = 4;
          *v783 = v1511;
          ++HIDWORD(v1418);
        }
      }
      else
      {
        while ( 1 )
        {
          v778 = RtlUIntAdd(4u, *v777, &v1415);
          LastError = v778;
          if ( v778 >= 0 )
            v780 = (unsigned int)v1415;
          v1479 = v780;
          if ( v778 < 0 )
            break;
          LastError = RtlULongLongAdd(v779, v780, &v1416);
          if ( LastError < 0 )
            break;
          v777 = (int *)v1416;
          if ( (unsigned int)(v781 + 1) >= HIDWORD(v1418) )
            goto LABEL_1139;
        }
        v665 = 0LL;
      }
    }
  }
  else
  {
    LastError = -1073741811;
  }
  if ( LastError < 0 )
    goto LABEL_978;
LABEL_1145:
  v784 = RtlUIntAdd(4u, 4, &v1415);
  v786 = v1457;
  LastError = v784;
  if ( v784 >= 0 )
    v786 = (int)v1415;
  v1457 = v786;
  if ( v784 < 0 )
    goto LABEL_1170;
  LODWORD(dwBytes) = v786;
  v787 = RtlUIntAdd(v785, 8, &v1415);
  v789 = v788;
  LastError = v787;
  if ( v787 >= 0 )
    v789 = (int)v1415;
  v1457 = v789;
  if ( v787 < 0 )
  {
LABEL_1170:
    v665 = 0LL;
LABEL_1171:
    v799 = v1490;
    goto LABEL_1172;
  }
  v790 = RtlUIntAdd(v788, v789, &dwBytes);
  v665 = 0LL;
  LastError = v790;
  if ( v790 < 0 )
    goto LABEL_1171;
  v791 = RtlUIntAdd(4u, 4, &v1415);
  LastError = v791;
  if ( v791 >= 0 )
    v792 = (int)v1415;
  v1457 = v792;
  if ( v791 < 0 )
    goto LABEL_1171;
  LastError = RtlUIntAdd(dwBytes, v792, &dwBytes);
  if ( LastError < 0 )
    goto LABEL_1171;
  v793 = RtlUIntAdd(4u, v774, &v1415);
  LastError = v793;
  if ( v793 >= 0 )
    v794 = (int)v1415;
  v1457 = v794;
  if ( v793 < 0 )
    goto LABEL_1171;
  LastError = RtlUIntAdd(dwBytes, v794, &dwBytes);
  if ( LastError < 0 )
    goto LABEL_1171;
  v795 = RtlUIntAdd(4u, 4, &v1415);
  LastError = v795;
  if ( v795 >= 0 )
    v796 = (int)v1415;
  v1457 = v796;
  if ( v795 < 0 )
    goto LABEL_1171;
  LastError = RtlUIntAdd(dwBytes, v796, &dwBytes);
  if ( LastError < 0 )
    goto LABEL_1171;
  v797 = RtlUIntAdd(4u, 4, &v1415);
  LastError = v797;
  if ( v797 >= 0 )
    v798 = (int)v1415;
  v1457 = v798;
  if ( v797 < 0 )
    goto LABEL_1171;
  LastError = RtlUIntAdd(dwBytes, v798, &dwBytes);
  v799 = v1490;
  if ( LastError >= 0 )
    v799 = dwBytes;
LABEL_1172:
  v1450 = v799;
  if ( LastError < 0 )
    goto LABEL_978;
  v800 = v665;
  v801 = (unsigned int)v665;
  v1445 = v665;
  v802 = v665;
  v1525 = v665;
  v803 = (int)v665;
  v1433 = v665;
  LODWORD(v1415) = (_DWORD)v665;
  v1449 = v665;
  v1451 = (unsigned int)v665;
  v1416 = (size_t)v665;
  v1440 = v665;
  uBytes_4 = (unsigned int)v665;
  v1582 = __rdtsc();
  v1459 = 8;
  v804 = RtlUIntAdd(8u, v1419[0], &v1459);
  if ( v804 >= 0 )
  {
    v805 = (v1459 + 7) & 0xFFFFFFF8;
    if ( v805 >= v1459 )
    {
      v1459 = (v1459 + 7) & 0xFFFFFFF8;
      v806 = v805;
      v807 = GetProcessHeap();
      v808 = (char *)HeapAlloc(v807, 8u, v806);
      v665 = 0LL;
      v809 = v808;
      if ( v808 )
      {
        v1420 = (SIZE_T)v808;
        *(_DWORD *)v808 = HIDWORD(v1418);
        v804 = RtlULongLongAdd((unsigned __int64)v808, 4LL, &v1420);
        if ( v804 >= 0 )
        {
          v811 = v1420;
          *(_DWORD *)v1420 = v1419[0];
          v804 = RtlULongLongAdd(v811, v810, &v1420);
          if ( v804 >= 0 )
          {
            *(_QWORD *)&v809[v1459 - 8] = v1582;
            memcpy_0((void *)v1420, *(const void **)&v1419[1], v1419[0]);
            v801 = v1459;
            v665 = 0LL;
            v1445 = v809;
            v809 = 0LL;
          }
        }
        if ( v809 )
        {
          v812 = GetProcessHeap();
          HeapFree(v812, 0, v809);
          v665 = 0LL;
        }
        v800 = (unsigned __int8 *)v1445;
      }
      else
      {
        v804 = -1073741801;
        v800 = v802;
      }
    }
    else
    {
      v804 = -1073741675;
    }
  }
  LastError = v804 | 0x10000000;
  if ( LastError >= 0 )
  {
    v1631 = (__int64 *)v665;
    v813 = v665;
    v1644 = (__int64)v665;
    v1633 = v665;
    v1646 = (__int64)v665;
    v1533 = v665;
    v1638 = (char *)v665;
    v1420 = (SIZE_T)v665;
    if ( v800 )
    {
      mm = (LPVOID)v801;
      if ( v801
        && (v815 = DirectUI::HAlloc((DirectUI *)(v801 + 8)),
            v665 = 0LL,
            v1447 = (DirectUI *)v815,
            (v816 = (DirectUI *)v815) != 0LL) )
      {
        v817 = 0;
        for ( ii = 0LL; ii < v801; ++ii )
          v817 ^= v800[ii];
        v819 = -1;
        v820 = v800;
        v1430 = -1;
        v1417 = 0;
        LODWORD(dwBytes) = 0;
        v821 = 0;
        v1437 = 0;
        v822 = v815;
        v823 = v801 & 7;
        if ( (v801 & 7) != 0 )
        {
          v1417 = 0;
          v824 = 0;
          LODWORD(dwBytes) = 0;
          v825 = 0;
          v826 = 56;
          do
          {
            v827 = *v820;
            if ( v821 >= 4 )
              v824 |= v827 << v826;
            else
              v825 |= v827 << (v826 - 32);
            ++v820;
            ++v821;
            v826 -= 8;
          }
          while ( v821 < v823 );
          LODWORD(dwBytes) = v825;
          v1417 = v824;
          v828 = v824 ^ 0x90DDC3B0;
          v821 = v825 ^ 0xE0E72D5C;
          v1430 = v828;
          v1437 = v825 ^ 0xE0E72D5C;
          v829 = 0;
          if ( (v801 & 7) != 0 )
          {
            do
            {
              if ( v829 >= 4 )
              {
                v828 = __ROL4__(v828, 8);
                *v822 = v828;
              }
              else
              {
                v821 = __ROL4__(v821, 8);
                *v822 = v821;
              }
              ++v822;
              ++v829;
            }
            while ( v829 < v823 );
            v821 = v1437;
            v828 = v1430;
          }
          v830 = v823 - 4;
          if ( v823 - 4 <= 0 )
          {
            v1430 = 0;
            v819 = 0;
            if ( v830 < 0 )
            {
              v821 = (unsigned int)v821 >> (-8 * v830) << (-8 * v830);
              v1437 = v821;
            }
          }
          else
          {
            v819 = v828 >> (8 * (4 - v830)) << (8 * (4 - v830));
            v1430 = v819;
          }
        }
        v831 = v801 >> 3;
        if ( v801 >> 3 )
        {
          v832 = v1417;
          v833 = v822 + 7;
          v834 = dwBytes;
          v835 = v820 + 2;
          do
          {
            v836 = *(v835 - 1) | (*(v835 - 2) << 8);
            v837 = v835[2] << 8;
            v838 = *v835;
            v835 += 8;
            v839 = *(v835 - 7) | ((v838 | (v836 << 8)) << 8);
            v840 = *(v835 - 3) | ((*(v835 - 4) | ((*(v835 - 5) | v837) << 8)) << 8);
            v841 = v840 ^ v819;
            v842 = v839 ^ (__ROR4__(v841, 5) + 18333 * __ROL4__(-1972736996 - v841, 11)) ^ v821;
            v843 = (47098 * (v842 ^ 0x479D)) ^ __ROR4__(v842, 1) ^ v841;
            v844 = __ROR4__(v843, 1) ^ (27676 * __ROL4__(v843 ^ 0x8A6A, 2)) ^ v842;
            v845 = (35434 * __ROL4__(v844 ^ 0xB7FA479D, 5) - (v844 >> 8)) ^ v843;
            v846 = (v845 >> 1) ^ (18333 * (v845 ^ 0x8A6A)) ^ v844;
            v847 = (v846 >> 2) ^ (47098 * __ROL4__(v846 - 18333, 5)) ^ v845;
            v848 = (__ROL4__(v847, 14) + 27676 * __ROL4__(v847 ^ 0xB7FA, 1)) ^ v846;
            v849 = v847 ^ (v848 - 35434) ^ 0xB7FA479D;
            v850 = (47098 * (__ROR4__(v849, 8) - 18333)) ^ v848;
            v851 = v850 ^ v849 ^ 0x3D902B81;
            v852 = __ROR4__(v851, 9) ^ (27676 * __ROR4__(-1208334435 - v851, 4)) ^ v850;
            v853 = ((v852 >> 13) + 35434 * __ROL4__(v852 ^ 0x479D, 6)) ^ v851;
            v854 = (v853 >> 15) ^ (18333 * __ROL4__(v853 - 27676, 3)) ^ (v853 + 1972718663) ^ v852;
            v855 = (47098 * (v854 - 27676) - (v854 >> 13)) ^ v853;
            v856 = __ROR4__(v855, 11) ^ (27676 * __ROR4__(-1208334435 - v855, 9)) ^ v854;
            v857 = (v856 + 1208299001) ^ v855;
            v858 = (18333 * (v857 ^ 0xB7FA) - __ROR4__(v857, 7)) ^ v856;
            v859 = (47098 * __ROL4__(v858 ^ 0x8A6A, 4) - __ROR4__(v858, 16)) ^ v857;
            v860 = (__ROR4__(v859, 4) + 27676 * __ROR4__(-1208334435 - v859, 10)) ^ v858;
            v861 = __ROR4__(v860, 9) ^ (35434 * __ROR4__(v860 + 1208334435, 4)) ^ v859;
            v862 = (18333 * __ROL4__(v861 ^ 0x8A6A6C1C, 8) - __ROL4__(v861, 2)) ^ v860;
            v863 = (47098 * __ROR4__(-1972736996 - v862, 11) - __ROR4__(v862, 12)) ^ v861;
            v864 = (v863 >> 8) ^ (27676 * (v863 ^ 0xB7FA)) ^ v862;
            v1437 = v834 ^ v864;
            v834 = v839;
            v1430 = v832 ^ v864 ^ v863 ^ 0x3D902B81;
            v832 = v840;
            *(v833 - 4) = v1437;
            v1437 = __ROR4__(v1437, 8);
            *v833 = v1430;
            v833 += 8;
            v1430 = __ROR4__(v1430, 8);
            *(v833 - 13) = v1437;
            v1437 = __ROR4__(v1437, 8);
            *(v833 - 9) = v1430;
            v1430 = __ROR4__(v1430, 8);
            *(v833 - 14) = v1437;
            v1437 = __ROR4__(v1437, 8);
            *(v833 - 10) = v1430;
            v1430 = __ROR4__(v1430, 8);
            *(v833 - 15) = v1437;
            *(v833 - 11) = v1430;
            v821 = __ROR4__(v1437, 8);
            v819 = __ROR4__(v1430, 8);
            v1437 = v821;
            v1430 = v819;
            --v831;
          }
          while ( v831 );
          v813 = (_QWORD *)v1420;
          v5 = 4;
          v801 = (unsigned __int64)mm;
          v816 = v1447;
        }
        v865 = v801 + 8;
        *(_QWORD *)((char *)v816 + v801) = v817;
        v1533 = v816;
        v1638 = (char *)(v801 + 8);
        v1631 = &qword_180713770;
        v1644 = 8LL;
        v1646 = 160LL;
        v1633 = (unsigned __int8 *)xmmword_1807136D0;
        v866 = GetProcessHeap();
        v867 = HeapAlloc(v866, 8u, 0x30uLL);
        v665 = 0LL;
        v868 = v867;
        if ( v867 )
        {
          *v867 = v865;
          v869 = GetProcessHeap();
          v870 = HeapAlloc(v869, 8u, v865);
          v665 = 0LL;
          if ( !v870 )
            goto LABEL_1214;
          *((_QWORD *)v868 + 1) = v870;
          memcpy_0(v870, v816, v865);
          v868[4] = 160;
          v871 = GetProcessHeap();
          v872 = HeapAlloc(v871, 8u, 0xA0uLL);
          v665 = 0LL;
          if ( !v872 )
            goto LABEL_1214;
          *((_QWORD *)v868 + 3) = v872;
          *v872 = xmmword_1807136D0[0];
          v872[1] = xmmword_1807136D0[1];
          v872[2] = xmmword_1807136D0[2];
          v872[3] = xmmword_1807136D0[3];
          v872[4] = xmmword_1807136D0[4];
          v872[5] = xmmword_1807136D0[5];
          v872[6] = xmmword_1807136D0[6];
          v872[7] = xmmword_1807136D0[7];
          v872[8] = xmmword_1807136D0[8];
          v872[9] = xmmword_1807136D0[9];
          v868[8] = 8;
          v873 = GetProcessHeap();
          v874 = HeapAlloc(v873, 8u, 8uLL);
          v665 = 0LL;
          if ( v874 )
          {
            *((_QWORD *)v868 + 5) = v874;
            v813 = v868;
            *v874 = qword_180713770;
            v814 = 0;
            v868 = 0LL;
          }
          else
          {
LABEL_1214:
            v814 = -1073741801;
          }
          if ( v868 )
          {
            v875 = (void *)*((_QWORD *)v868 + 1);
            if ( v875 )
            {
              v876 = GetProcessHeap();
              HeapFree(v876, 0, v875);
              *((_QWORD *)v868 + 1) = 0LL;
            }
            v877 = (void *)*((_QWORD *)v868 + 3);
            if ( v877 )
            {
              v878 = GetProcessHeap();
              HeapFree(v878, 0, v877);
              *((_QWORD *)v868 + 3) = 0LL;
            }
            v879 = (void *)*((_QWORD *)v868 + 5);
            if ( v879 )
            {
              v880 = GetProcessHeap();
              HeapFree(v880, 0, v879);
              *((_QWORD *)v868 + 5) = 0LL;
            }
            v881 = GetProcessHeap();
            HeapFree(v881, 0, v868);
            v665 = 0LL;
          }
        }
        else
        {
          v814 = -1073741801;
        }
        v803 = (int)v1415;
        if ( v814 >= 0 )
        {
          v1525 = v813;
          v813 = 0LL;
        }
      }
      else
      {
        v814 = -1073741823;
      }
      v882 = v1533;
      if ( v1533 )
      {
        v883 = GetProcessHeap();
        HeapFree(v883, 0, v882);
        v665 = 0LL;
        v1533 = 0LL;
      }
      if ( v813 )
      {
        v884 = (void *)v813[1];
        if ( v884 )
        {
          v885 = GetProcessHeap();
          HeapFree(v885, 0, v884);
          v813[1] = 0LL;
        }
        v886 = (void *)v813[3];
        if ( v886 )
        {
          v887 = GetProcessHeap();
          HeapFree(v887, 0, v886);
          v813[3] = 0LL;
        }
        v888 = (void *)v813[5];
        if ( v888 )
        {
          v889 = GetProcessHeap();
          HeapFree(v889, 0, v888);
          v813[5] = 0LL;
        }
        v890 = GetProcessHeap();
        HeapFree(v890, 0, v813);
        v665 = 0LL;
      }
      v802 = (unsigned __int8 *)v1433;
    }
    else
    {
      v814 = -1073741811;
    }
    LastError = v814 | 0x10000000;
    if ( LastError >= 0 )
    {
      v891 = (const void **)v1525;
      LODWORD(dwBytes) = 4;
      v892 = RtlUIntAdd(4u, *(_DWORD *)v1525, &dwBytes);
      if ( v892 < 0
        || (v892 = RtlUIntAdd(dwBytes, 4, &dwBytes), v892 < 0)
        || (v892 = RtlUIntAdd(dwBytes, *((_DWORD *)v891 + 4), &dwBytes), v892 < 0)
        || (v892 = RtlUIntAdd(dwBytes, 4, &dwBytes), v892 < 0) )
      {
        v893 = v1481;
      }
      else
      {
        v892 = RtlUIntAdd(dwBytes, *((_DWORD *)v891 + 8), &dwBytes);
        v893 = v1481;
        if ( v892 >= 0 )
          v893 = dwBytes;
        v1481 = v893;
      }
      if ( v892 >= 0 )
      {
        v894 = v893;
        v895 = GetProcessHeap();
        v896 = (unsigned __int8 *)HeapAlloc(v895, 8u, v894);
        v665 = 0LL;
        v897 = v896;
        if ( v896 )
        {
          v1415 = v896;
          *(_DWORD *)v896 = *(_DWORD *)v891;
          v892 = RtlULongLongAdd((unsigned __int64)v896, 4LL, &v1415);
          if ( v892 >= 0 )
          {
            memcpy_0(v1415, v891[1], *(unsigned int *)v891);
            v898 = RtlULongLongAdd((unsigned __int64)v1415, *(unsigned int *)v891, &v1415);
            v665 = 0LL;
            v892 = v898;
            if ( v898 >= 0 )
            {
              v899 = v1415;
              *(_DWORD *)v1415 = *((_DWORD *)v891 + 4);
              v892 = RtlULongLongAdd((unsigned __int64)v899, 4LL, &v1415);
              if ( v892 >= 0 )
              {
                memcpy_0(v1415, v891[3], *((unsigned int *)v891 + 4));
                v900 = RtlULongLongAdd((unsigned __int64)v1415, *((unsigned int *)v891 + 4), &v1415);
                v665 = 0LL;
                v892 = v900;
                if ( v900 >= 0 )
                {
                  v901 = v1415;
                  *(_DWORD *)v1415 = *((_DWORD *)v891 + 8);
                  v892 = RtlULongLongAdd((unsigned __int64)v901, 4LL, &v1415);
                  if ( v892 >= 0 )
                  {
                    memcpy_0(v1415, v891[5], *((unsigned int *)v891 + 8));
                    v902 = RtlULongLongAdd((unsigned __int64)v1415, *((unsigned int *)v891 + 8), &v1415);
                    v665 = 0LL;
                    v892 = v902;
                    if ( v902 >= 0 )
                    {
                      v803 = v1481;
                      v802 = v897;
                      v1433 = v897;
                      v897 = 0LL;
                    }
                  }
                }
              }
            }
          }
          if ( v897 )
          {
            v903 = GetProcessHeap();
            HeapFree(v903, 0, v897);
            v665 = 0LL;
          }
        }
        else
        {
          v892 = -1073741801;
        }
      }
      LastError = v892 | 0x10000000;
      if ( LastError >= 0 )
      {
        v904 = (int)v665;
        v1635 = v665;
        v1563 = (int)v665;
        v1561 = (int)v665;
        v1648 = v665;
        v1483 = 8;
        v905 = RtlUIntAdd(8u, v1450, &v1483);
        LastError = v905 | 0x10000000;
        if ( v905 >= 0 )
        {
          v907 = (v1483 + 7) & 0xFFFFFFF8;
          if ( v907 >= v1483 )
          {
            v1521 = (v1483 + 7) & 0xFFFFFFF8;
            v908 = RtlUIntAdd(v907, v906, &v1521);
            v909 = v1513;
            LastError = v908;
            if ( v908 >= 0 )
              v909 = v1521;
            v1513 = v909;
          }
          else
          {
            LastError = -1073741675;
          }
          if ( LastError < 0 )
            goto LABEL_1456;
          if ( *(unsigned __int8 **)&v1419[1] == v665 || HIDWORD(v1418) <= 1 )
            goto LABEL_1270;
          v910 = *(unsigned int **)&v1419[1];
          mm = *(LPVOID *)&v1419[1];
          do
          {
            v911 = *v910;
            LastError = RtlULongLongAdd((unsigned __int64)v910, 4LL, &mm);
            if ( LastError < 0 )
              goto LABEL_1280;
            LastError = RtlULongLongAdd((unsigned __int64)mm, v911, &mm);
            if ( LastError < 0 )
              goto LABEL_1280;
            v910 = (unsigned int *)mm;
          }
          while ( v912 == -1 );
          LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
          if ( LastError < 0 )
          {
LABEL_1280:
            v665 = 0LL;
            goto LABEL_1281;
          }
          v914 = (unsigned __int8 *)mm;
          v1561 = v913;
          if ( !v913 )
            v914 = 0LL;
          v665 = 0LL;
          v1635 = v914;
LABEL_1281:
          if ( LastError < 0 )
            goto LABEL_1456;
          if ( HIDWORD(v1418) <= 2 )
          {
LABEL_1270:
            LastError = -1073741811;
          }
          else
          {
            v915 = *(unsigned int **)&v1419[1];
            mm = *(LPVOID *)&v1419[1];
            do
            {
              v916 = *v915;
              LastError = RtlULongLongAdd((unsigned __int64)v915, 4LL, &mm);
              if ( LastError < 0 )
                goto LABEL_1291;
              LastError = RtlULongLongAdd((unsigned __int64)mm, v916, &mm);
              if ( LastError < 0 )
                goto LABEL_1291;
              v915 = (unsigned int *)mm;
            }
            while ( (unsigned int)(v918 + 1) < 2 );
            LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
            if ( LastError < 0 )
            {
LABEL_1291:
              v665 = 0LL;
              goto LABEL_1292;
            }
            v920 = (unsigned __int8 *)mm;
            v921 = v919 == 0;
            v904 = v919;
            v665 = 0LL;
            if ( v921 )
              v920 = 0LL;
            v1563 = v904;
            v1648 = v920;
LABEL_1292:
            if ( LastError < 0 )
              goto LABEL_1456;
            LODWORD(dwBytes) = 4;
            LastError = RtlUIntAdd(4u, v917, &dwBytes);
            if ( LastError < 0
              || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0)
              || (LastError = RtlUIntAdd(dwBytes, v922, &dwBytes), LastError < 0)
              || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0) )
            {
              v923 = v1503;
            }
            else
            {
              LastError = RtlUIntAdd(dwBytes, v904, &dwBytes);
              v923 = v1503;
              if ( LastError >= 0 )
                v923 = dwBytes;
              v1503 = v923;
            }
            if ( LastError < 0 )
              goto LABEL_1456;
            if ( v923 > 0x400000 )
            {
              LastError = -2147418113;
              goto LABEL_1456;
            }
            v1451 = v923;
          }
        }
        if ( LastError >= 0 )
        {
          v924 = v1451;
          v925 = (int)v665;
          v926 = GetProcessHeap();
          v927 = (unsigned int *)HeapAlloc(v926, 8u, v924);
          v665 = 0LL;
          if ( v927 )
          {
            v928 = v927;
            v1449 = v927;
          }
          else
          {
            v928 = (unsigned int *)v1449;
            v925 = -1073741801;
          }
          LastError = v925 | 0x10000000;
          if ( LastError >= 0 )
          {
            if ( !v802 || !v928 )
            {
              LastError = -2147024809;
              goto LABEL_1456;
            }
            if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1599)
              && (v929 = GetProcAddress(v1599, "NtQuerySystemInformation")) != 0LL )
            {
              v1673 = v1451;
              v1671[0] = v802;
              v1672 = v803;
              v1671[1] = v928;
              v932 = ((__int64 (__fastcall *)(__int64, _QWORD *))v929)(134LL, v1671);
              v931 = v1451;
              v665 = 0LL;
              LastError = v932 | 0x10000000;
              if ( v932 >= 0 )
                v931 = v1673;
              v1451 = v931;
            }
            else
            {
              v930 = GetLastError();
              v665 = 0LL;
              LastError = v930;
              if ( v930 > 0 )
                LastError = (unsigned __int16)v930 | 0x80070000;
              if ( LastError >= 0 )
                LastError = -2147467259;
              v931 = v1451;
            }
            if ( LastError == -805306333 )
            {
              LastError = -2147024774;
              goto LABEL_1456;
            }
            if ( LastError >= 0 )
            {
              v933 = 0LL;
              if ( v931 < 4 )
              {
LABEL_1327:
                v934 = -1073741762;
                goto LABEL_1380;
              }
              v935 = *v928;
              v936 = v928 + 1;
              if ( v928 + 1 < v928 )
                goto LABEL_1379;
              if ( v931 - 4 < (unsigned int)v935 )
                goto LABEL_1327;
              v937 = (unsigned int *)((char *)v936 + v935);
              if ( (unsigned int *)((char *)v936 + v935) < v936 || (unsigned int)(v935 + 4) < 4 )
                goto LABEL_1379;
              if ( v931 - ((_DWORD)v935 + 4) < 4 )
                goto LABEL_1327;
              v938 = *v937;
              v939 = v937 + 1;
              v1420 = (SIZE_T)(v937 + 1);
              if ( v937 + 1 < v937 )
                goto LABEL_1379;
              v940 = v935 + 8;
              if ( (int)v935 + 8 < (unsigned int)(v935 + 4) )
                goto LABEL_1379;
              if ( v931 - v940 < (unsigned int)v938 )
                goto LABEL_1327;
              v941 = (unsigned int *)((char *)v939 + v938);
              if ( (unsigned int *)((char *)v939 + v938) < v939 )
                goto LABEL_1379;
              v942 = v938 + v940;
              if ( (unsigned int)v938 + v940 < v940 )
                goto LABEL_1379;
              if ( v931 - v942 < 4 )
                goto LABEL_1327;
              v943 = *v941;
              v1415 = v941 + 1;
              if ( v941 + 1 < v941 )
                goto LABEL_1379;
              v944 = v942 + 4;
              if ( v942 + 4 < v942 )
                goto LABEL_1379;
              if ( v931 - v944 < (unsigned int)v943 )
                goto LABEL_1327;
              if ( (unsigned int)v943 + v944 < v944 )
              {
LABEL_1379:
                v934 = -1073741675;
                goto LABEL_1380;
              }
              if ( v931 != (_DWORD)v943 + v944 || (unsigned int)(v935 + v943 + v938) + 12LL != v931 )
                goto LABEL_1327;
              v945 = GetProcessHeap();
              v946 = HeapAlloc(v945, 8u, 0x30uLL);
              v665 = 0LL;
              v947 = v946;
              if ( !v946 )
              {
                v934 = -1073741801;
LABEL_1369:
                if ( v934 >= 0 )
                {
                  v1416 = (size_t)v933;
                  v933 = 0LL;
                }
                if ( v933 )
                {
                  v963 = (void *)v933[1];
                  if ( v963 )
                  {
                    v964 = GetProcessHeap();
                    HeapFree(v964, 0, v963);
                    v933[1] = 0LL;
                  }
                  v965 = (void *)v933[3];
                  if ( v965 )
                  {
                    v966 = GetProcessHeap();
                    HeapFree(v966, 0, v965);
                    v933[3] = 0LL;
                  }
                  v967 = (void *)v933[5];
                  if ( v967 )
                  {
                    v968 = GetProcessHeap();
                    HeapFree(v968, 0, v967);
                    v933[5] = 0LL;
                  }
                  v969 = GetProcessHeap();
                  HeapFree(v969, 0, v933);
                  v665 = 0LL;
                }
LABEL_1380:
                LastError = v934 | 0x10000000;
                if ( LastError < 0 )
                  goto LABEL_1456;
                v1496 = 0LL;
                v970 = 0;
                v1590 = 0LL;
                if ( !v1416 || (v971 = *(unsigned __int8 **)(v1416 + 8), (mm = v971) == 0LL) || !*(_DWORD *)v1416 )
                {
                  v970 = -1073741811;
                  goto LABEL_1421;
                }
                v972 = *(unsigned int *)v1416 - 8LL;
                v1447 = (DirectUI *)v972;
                v973 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v972);
                v665 = 0LL;
                v1420 = (SIZE_T)v973;
                v975 = v973;
                if ( !v973 )
                {
                  v1022 = v1496;
                  goto LABEL_1418;
                }
                LOBYTE(v974) = 0;
                LOBYTE(v1414) = 0;
                v1435 = 0;
                v976 = v971;
                v977 = v973;
                v978 = 0;
                v979 = 0;
                v980 = v972 & 7;
                if ( (v972 & 7) != 0 )
                {
                  v1426 = -1;
                  v981 = 0;
                  v1417 = 0;
                  LODWORD(dwBytes) = 0;
                  v982 = 56;
                  do
                  {
                    v983 = *v976;
                    if ( v979 >= 4 )
                      v981 |= v983 << v982;
                    else
                      v978 |= v983 << (v982 - 32);
                    ++v976;
                    ++v979;
                    v982 -= 8;
                  }
                  while ( v979 < v980 );
                  LODWORD(dwBytes) = v978;
                  v1417 = v981;
                  v978 ^= 0x9612A092;
                  v984 = v981 ^ 0xEDC2E29B;
                  v1435 = v978;
                  v1426 = v981 ^ 0xEDC2E29B;
                  v985 = 0;
                  if ( (v972 & 7) != 0 )
                  {
                    do
                    {
                      if ( v985 >= 4 )
                      {
                        v984 = __ROL4__(v984, 8);
                        *(_BYTE *)v977 = v984;
                      }
                      else
                      {
                        v978 = __ROL4__(v978, 8);
                        *(_BYTE *)v977 = v978;
                      }
                      v977 = (DirectUI *)((char *)v977 + 1);
                      ++v985;
                    }
                    while ( v985 < v980 );
                    v978 = v1435;
                    v984 = v1426;
                  }
                  v986 = v980 - 4;
                  if ( v980 - 4 <= 0 )
                  {
                    v979 = 0;
                    v1426 = 0;
                    if ( v986 < 0 )
                    {
                      v978 = v978 >> (-8 * v986) << (-8 * v986);
                      v1435 = v978;
                    }
LABEL_1404:
                    v987 = v972 >> 3;
                    if ( v972 >> 3 )
                    {
                      LODWORD(v974) = v1417;
                      v988 = (char *)v977 + 7;
                      v989 = dwBytes;
                      v990 = v976 + 2;
                      do
                      {
                        v991 = *(v990 - 1) | (*(v990 - 2) << 8);
                        v992 = v990[2] << 8;
                        v993 = *v990;
                        v990 += 8;
                        v994 = *(v990 - 7) | ((v993 | (v991 << 8)) << 8);
                        v995 = v994 ^ v978;
                        v996 = *(v990 - 3) | ((*(v990 - 4) | ((*(v990 - 5) | v992) << 8)) << 8);
                        v997 = v995 ^ v996 ^ v979 ^ 0xA1FA10AF;
                        v998 = (__ROL4__(v997, 10) + 3869 * __ROL4__(v997 + 1510006862, 5)) ^ v995;
                        v999 = (42495 * __ROR4__(v998 + 67440413, 9) - __ROL4__(v998, 2)) ^ v997;
                        v1000 = (8114 * (v999 - 3869) - (v999 >> 13)) ^ v998;
                        v1001 = (1029 * __ROL4__(v1000 ^ 0xA5FF, 6) - __ROL4__(v1000, 2)) ^ v999;
                        v1002 = (67440413 - (v1001 ^ 0xA5FF1FB2)) ^ v1000;
                        v1003 = (42495 * (v1002 ^ 0xF1D)) ^ __ROR4__(v1002, 6) ^ v1001;
                        v1004 = (__ROL4__(v1003, 2) + 8114 * __ROR4__(v1003 + 67440413, 15)) ^ v1002;
                        v1005 = (1029 * __ROR4__(v1004 + 1510006862, 14) - __ROL4__(v1004, 8)) ^ v1003;
                        v1006 = __ROR4__(v1005, 10) ^ (3869 * __ROR4__(v1005 ^ 0xA5FF1FB2, 12)) ^ v1004;
                        v1007 = (v1006 >> 10) ^ (42495 * (v1006 ^ 0x405)) ^ v1005;
                        v1008 = (1029 * (__ROR4__(~v1007, 5) + 8114)) ^ v1006;
                        v1009 = v1008 ^ v1007 ^ 0xA1FA10AF;
                        v1010 = (__ROR4__(v1009, 16) + 3869 * __ROL4__(v1009 - 1510006862, 13)) ^ v1008;
                        v1011 = (42495 * __ROR4__(v1010 - 67440413, 6) - __ROR4__(v1010, 4)) ^ v1009;
                        v1012 = (8114 * __ROR4__(67440413 - v1011, 8) - __ROR4__(v1011, 10)) ^ v1010;
                        v1013 = (1029 * (v1012 ^ 0x1FB2) + __ROR4__(v1012, 11)) ^ v1011;
                        v1014 = v1012 ^ (v1013 - 3869) ^ 0xA5FF1FB2;
                        v1015 = (42495 * (v1012 ^ (v1013 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1014, 7) ^ v1013;
                        v1016 = ((v1015 >> 5) + 8114 * (v1015 ^ 0xA5FF)) ^ v1014;
                        v1017 = (1029 * (v1016 ^ 0xF1D) - __ROR4__(v1016, 11)) ^ v1015;
                        v1018 = (__ROL4__(v1017, 2) + 3869 * __ROR4__(v1017 + 1510006862, 9)) ^ v1016;
                        v1019 = (v1018 >> 14) ^ (42495 * (v1018 ^ 0xF1D)) ^ v1017;
                        v1426 = (unsigned int)v974 ^ v1019;
                        v974 = (void *)v996;
                        v1020 = v989 ^ (8114 * __ROL4__(v1019 ^ 0x4050F1D, 5) - (v1019 >> 2));
                        v989 = v994;
                        v1435 = v1020 ^ v1018;
                        *(v988 - 4) = v1020 ^ v1018;
                        v1435 = __ROR4__(v1435, 8);
                        *v988 = v1426;
                        v988 += 8;
                        v1426 = __ROR4__(v1426, 8);
                        *(v988 - 13) = v1435;
                        v1435 = __ROR4__(v1435, 8);
                        *(v988 - 9) = v1426;
                        v1426 = __ROR4__(v1426, 8);
                        *(v988 - 14) = v1435;
                        v1435 = __ROR4__(v1435, 8);
                        *(v988 - 10) = v1426;
                        v1426 = __ROR4__(v1426, 8);
                        *(v988 - 15) = v1435;
                        *(v988 - 11) = v1426;
                        v978 = __ROR4__(v1435, 8);
                        v979 = __ROR4__(v1426, 8);
                        v1435 = v978;
                        v1426 = v979;
                        --v987;
                      }
                      while ( v987 );
                      LOBYTE(v974) = v1414;
                      v5 = 4;
                      v972 = (unsigned __int64)v1447;
                      v975 = (DirectUI *)v1420;
                    }
                    v665 = 0LL;
                    for ( jj = 0LL; jj < v972; ++jj )
                      LOBYTE(v974) = *((_BYTE *)v975 + jj) ^ (unsigned __int8)v974;
                    if ( (unsigned __int8)v974 == *(_QWORD *)((char *)mm + v972) )
                    {
                      v1022 = v975;
                      v1590 = v972;
                      v1496 = v975;
                      v975 = 0LL;
                      v1023 = 0;
                    }
                    else
                    {
                      v1022 = v1496;
                      v1023 = -1073425151;
                    }
                    if ( v975 )
                    {
                      DirectUI::HFree(v975, v974);
                      v1022 = v1496;
                      v665 = 0LL;
                    }
                    if ( v1023 >= 0 )
                    {
                      v1440 = v1022;
                      v1022 = 0LL;
                      v1496 = 0LL;
                      uBytes_4 = v1590;
                      goto LABEL_1419;
                    }
LABEL_1418:
                    v970 = -1073741823;
LABEL_1419:
                    if ( v1022 )
                    {
                      v1024 = GetProcessHeap();
                      HeapFree(v1024, 0, v1022);
                      v665 = 0LL;
                      v1496 = 0LL;
                    }
LABEL_1421:
                    LastError = v970 | 0x10000000;
                    if ( LastError < 0 )
                      goto LABEL_1456;
                    v1420 = (SIZE_T)v1440;
                    LODWORD(dwBytes) = 0;
                    if ( uBytes_4 >= 4 )
                    {
                      v1450 = *(_DWORD *)v1440;
                      v1026 = RtlULongLongAdd((unsigned __int64)v1440, 4LL, &v1420);
                      if ( v1026 < 0 )
                        goto LABEL_1455;
                      v1026 = RtlUIntAdd(0, v1025, &dwBytes);
                      if ( v1026 < 0 )
                        goto LABEL_1455;
                      if ( uBytes_4 - (unsigned int)dwBytes >= 4 )
                      {
                        v1028 = *(unsigned int *)v1420;
                        v1026 = RtlULongLongAdd(v1420, v1027, &v1420);
                        if ( v1026 < 0 )
                          goto LABEL_1455;
                        v1026 = RtlUIntAdd(dwBytes, v1029, &dwBytes);
                        if ( v1026 < 0 )
                          goto LABEL_1455;
                        if ( uBytes_4 - (unsigned int)dwBytes >= (unsigned int)v1028 )
                        {
                          v1026 = RtlUIntAdd(dwBytes, v1028, &dwBytes);
                          if ( v1026 < 0 )
                            goto LABEL_1455;
                          v1032 = (DirectUI *)v1420;
                          if ( (unsigned __int64)uBytes_4 + v1030 >= v1028 + v1420
                            && v1030 + uBytes_4 - v1028 - v1420 < 8 )
                          {
                            v1033 = v1031;
                            v1026 = (int)v1031;
                            v1034 = (unsigned int)v1031;
                            if ( !v1420 )
                              goto LABEL_1444;
                            v1026 = RtlULongLongAdd(v1420, (unsigned int)v1028, &v1447);
                            if ( v1026 < 0 )
                              goto LABEL_1452;
                            v1036 = (SIZE_T)v1447;
                            if ( v1032 < v1447 )
                            {
                              do
                              {
                                v1026 = RtlULongLongAdd(v1035, 4LL, &v1447);
                                if ( v1026 < 0 )
                                  goto LABEL_1455;
                                if ( (unsigned __int64)v1447 > v1038 )
                                  goto LABEL_1447;
                                v1039 = RtlUIntAdd(4u, *v1037, &v1415);
                                v1026 = v1039;
                                if ( v1039 >= 0 )
                                  v1041 = (unsigned int)v1415;
                                v1565 = v1041;
                                if ( v1039 < 0 )
                                  goto LABEL_1455;
                                v1026 = RtlULongLongAdd(v1040, v1041, &v1420);
                                if ( v1026 < 0 )
                                  goto LABEL_1455;
                                v1035 = v1420;
                                if ( v1420 > v1036 )
                                  goto LABEL_1447;
                                ++v1034;
                              }
                              while ( v1420 < v1036 );
                            }
                            if ( v1035 == v1036 )
                            {
LABEL_1444:
                              if ( (_DWORD)v1028 )
                              {
                                v1042 = GetProcessHeap();
                                v1033 = HeapAlloc(v1042, 8u, v1028);
                                if ( !v1033 )
                                {
                                  v1026 = -1073741801;
                                  goto LABEL_1452;
                                }
                                v1026 = 0;
                              }
                              if ( v1032 )
                                memcpy_0(v1033, v1032, v1028);
                              *(_QWORD *)&v1470[4] = v1033;
                              *(_DWORD *)v1470 = v1028;
                              v1469 = v1034;
LABEL_1452:
                              if ( v1026 < 0 || v1450 == v1469 )
                                goto LABEL_1455;
                              goto LABEL_1454;
                            }
LABEL_1447:
                            v1026 = -1073741811;
LABEL_1455:
                            LastError = v1026 | 0x10000000;
                            v665 = 0LL;
                            goto LABEL_1456;
                          }
                        }
                      }
                    }
LABEL_1454:
                    v1026 = -1073741762;
                    goto LABEL_1455;
                  }
                  v979 = v984 >> (8 * (4 - v986)) << (8 * (4 - v986));
                }
                else
                {
                  v1417 = -1;
                  LODWORD(dwBytes) = 0;
                }
                v1426 = v979;
                goto LABEL_1404;
              }
              v934 = 0;
              if ( v1449 == (LPVOID)-4LL )
              {
                *(_DWORD *)v946 = 0;
                v946[1] = 0LL;
              }
              else
              {
                *(_DWORD *)v946 = v935;
                v948 = GetProcessHeap();
                v949 = HeapAlloc(v948, 8u, v935);
                v665 = 0LL;
                if ( !v949 )
                {
LABEL_1349:
                  v934 = -1073741801;
                  goto LABEL_1361;
                }
                v947[1] = v949;
                memcpy_0(v949, (char *)v1449 + 4, v935);
                v665 = 0LL;
              }
              v950 = (const void *)v1420;
              if ( v1420 )
              {
                *((_DWORD *)v947 + 4) = v938;
                v951 = GetProcessHeap();
                v952 = HeapAlloc(v951, 8u, v938);
                v665 = 0LL;
                if ( !v952 )
                  goto LABEL_1349;
                v947[3] = v952;
                v934 = 0;
                memcpy_0(v952, v950, v938);
                v665 = 0LL;
              }
              else
              {
                *((_DWORD *)v947 + 4) = 0;
                v947[3] = 0LL;
              }
              v953 = v1415;
              if ( v1415 )
              {
                *((_DWORD *)v947 + 8) = v943;
                v954 = GetProcessHeap();
                v955 = HeapAlloc(v954, 8u, v943);
                v665 = 0LL;
                if ( !v955 )
                  goto LABEL_1349;
                v947[5] = v955;
                v934 = 0;
                memcpy_0(v955, v953, v943);
                v665 = 0LL;
              }
              else
              {
                *((_DWORD *)v947 + 8) = 0;
                v947[5] = 0LL;
              }
              v933 = v947;
              v947 = 0LL;
LABEL_1361:
              if ( v947 )
              {
                v956 = (void *)v947[1];
                if ( v956 )
                {
                  v957 = GetProcessHeap();
                  HeapFree(v957, 0, v956);
                  v947[1] = 0LL;
                }
                v958 = (void *)v947[3];
                if ( v958 )
                {
                  v959 = GetProcessHeap();
                  HeapFree(v959, 0, v958);
                  v947[3] = 0LL;
                }
                v960 = (void *)v947[5];
                if ( v960 )
                {
                  v961 = GetProcessHeap();
                  HeapFree(v961, 0, v960);
                  v947[5] = 0LL;
                }
                v962 = GetProcessHeap();
                HeapFree(v962, 0, v947);
                v665 = 0LL;
              }
              goto LABEL_1369;
            }
          }
        }
      }
    }
  }
LABEL_1456:
  v1043 = v1445;
  if ( v1445 )
  {
    v1044 = GetProcessHeap();
    HeapFree(v1044, 0, v1043);
    v665 = 0LL;
  }
  v1045 = v1525;
  if ( v1525 )
  {
    v1046 = (void *)*((_QWORD *)v1525 + 1);
    if ( v1046 )
    {
      v1047 = GetProcessHeap();
      HeapFree(v1047, 0, v1046);
      v1045[1] = 0LL;
    }
    v1048 = (void *)v1045[3];
    if ( v1048 )
    {
      v1049 = GetProcessHeap();
      HeapFree(v1049, 0, v1048);
      v1045[3] = 0LL;
    }
    v1050 = (void *)v1045[5];
    if ( v1050 )
    {
      v1051 = GetProcessHeap();
      HeapFree(v1051, 0, v1050);
      v1045[5] = 0LL;
    }
    v1052 = GetProcessHeap();
    HeapFree(v1052, 0, v1045);
    v665 = 0LL;
    v1525 = 0LL;
  }
  v1053 = v1433;
  if ( v1433 )
  {
    v1054 = GetProcessHeap();
    HeapFree(v1054, 0, v1053);
    v665 = 0LL;
  }
  v1055 = v1449;
  if ( v1449 )
  {
    v1056 = GetProcessHeap();
    HeapFree(v1056, 0, v1055);
    v665 = 0LL;
  }
  v1057 = (_QWORD *)v1416;
  if ( v1416 )
  {
    v1058 = *(void **)(v1416 + 8);
    if ( v1058 )
    {
      v1059 = GetProcessHeap();
      HeapFree(v1059, 0, v1058);
      v1057[1] = 0LL;
    }
    v1060 = (void *)v1057[3];
    if ( v1060 )
    {
      v1061 = GetProcessHeap();
      HeapFree(v1061, 0, v1060);
      v1057[3] = 0LL;
    }
    v1062 = (void *)v1057[5];
    if ( v1062 )
    {
      v1063 = GetProcessHeap();
      HeapFree(v1063, 0, v1062);
      v1057[5] = 0LL;
    }
    v1064 = GetProcessHeap();
    HeapFree(v1064, 0, v1057);
    v665 = 0LL;
  }
  v1065 = v1440;
  if ( v1440 )
  {
    v1066 = GetProcessHeap();
    HeapFree(v1066, 0, v1065);
    v665 = 0LL;
  }
  if ( LastError < 0 )
    goto LABEL_1483;
  if ( !v1469 )
    goto LABEL_1482;
  if ( *(unsigned __int8 **)&v1470[4] == v665 || v1469 <= (unsigned int)v665 )
  {
    LastError = -1073741811;
  }
  else
  {
    v1416 = *(_QWORD *)&v1470[4];
    LastError = RtlULongLongAdd(*(unsigned __int64 *)&v1470[4], 4LL, &v1416);
    if ( LastError < 0 )
    {
      v1067 = v1567;
      v1068 = v1600;
    }
    else
    {
      v1068 = (int *)v1416;
      v1567 = v1067;
      if ( !v1067 )
        v1068 = (int *)v665;
      v1600 = v1068;
    }
    if ( LastError < 0 )
      goto LABEL_1483;
    if ( v1067 != 4 )
    {
      LastError = -1073741789;
      goto LABEL_1483;
    }
    v1472 = *v1068;
  }
  if ( LastError < 0 )
    goto LABEL_1483;
  v1069 = v1472;
  if ( v1472 == -805306333 )
    v1069 = -2147024774;
  v1472 = v1069;
  if ( v1069 != -2147024774 )
  {
    LastError = v1069;
    if ( v1069 < 0 )
      goto LABEL_1483;
  }
  if ( v1469 != 6 )
    goto LABEL_1482;
  if ( *(unsigned __int8 **)&v1470[4] == v665 )
  {
    LastError = -1073741811;
  }
  else
  {
    v1070 = *(LPVOID *)&v1470[4];
    mm = *(LPVOID *)&v1470[4];
    do
    {
      LastError = RtlULongLongAdd((unsigned __int64)v1070, 4LL, &mm);
      if ( LastError < 0 )
        goto LABEL_1512;
      LastError = RtlULongLongAdd((unsigned __int64)mm, v1071, &mm);
      if ( LastError < 0 )
        goto LABEL_1512;
      v1070 = mm;
    }
    while ( v1072 == -1 );
    LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
    if ( LastError < 0 )
    {
LABEL_1512:
      v1073 = v1569;
      v1074 = v1602;
      goto LABEL_1513;
    }
    v1074 = mm;
    v1569 = v1073;
    if ( !v1073 )
      v1074 = 0LL;
    v1602 = v1074;
LABEL_1513:
    if ( LastError >= 0 )
    {
      if ( v1073 != 8 )
        goto LABEL_1515;
      v1612 = *v1074;
    }
    v665 = 0LL;
  }
  if ( LastError < 0 )
    goto LABEL_1483;
  if ( *(unsigned __int8 **)&v1470[4] == v665 )
  {
    LastError = -1073741811;
  }
  else
  {
    v1075 = *(LPVOID *)&v1470[4];
    mm = *(LPVOID *)&v1470[4];
    do
    {
      LastError = RtlULongLongAdd((unsigned __int64)v1075, 4LL, &mm);
      if ( LastError < 0 )
        goto LABEL_1529;
      LastError = RtlULongLongAdd((unsigned __int64)mm, v1076, &mm);
      if ( LastError < 0 )
        goto LABEL_1529;
      v1075 = mm;
    }
    while ( (unsigned int)(v1077 + 1) < 2 );
    LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
    if ( LastError < 0 )
    {
LABEL_1529:
      v1078 = v1571;
      v1079 = v1604;
      goto LABEL_1530;
    }
    v1079 = mm;
    v1571 = v1078;
    if ( !v1078 )
      v1079 = 0LL;
    v1604 = v1079;
LABEL_1530:
    if ( LastError >= 0 )
    {
      if ( v1078 != 4 )
        goto LABEL_1515;
      v1553 = *v1079;
    }
    v665 = 0LL;
  }
  if ( LastError < 0 )
  {
LABEL_1483:
    v661 = v1411;
    v662 = m;
    goto LABEL_979;
  }
  if ( *(unsigned __int8 **)&v1470[4] == v665 )
  {
    LastError = -1073741811;
    goto LABEL_1483;
  }
  v1080 = *(LPVOID *)&v1470[4];
  mm = *(LPVOID *)&v1470[4];
  do
  {
    LastError = RtlULongLongAdd((unsigned __int64)v1080, 4LL, &mm);
    if ( LastError < 0 || (LastError = RtlULongLongAdd((unsigned __int64)mm, v1081, &mm), LastError < 0) )
    {
      v665 = 0LL;
      goto LABEL_1546;
    }
    v1080 = mm;
  }
  while ( (unsigned int)(v1082 + 1) < 3 );
  v1083 = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
  v665 = 0LL;
  LastError = v1083;
  if ( v1083 < 0 )
  {
LABEL_1546:
    v1085 = v1606;
    goto LABEL_1547;
  }
  v1085 = mm;
  v1573 = v1084;
  if ( !v1084 )
    v1085 = 0LL;
  v1606 = v1085;
LABEL_1547:
  if ( LastError < 0 )
    goto LABEL_1483;
  v1086 = *(unsigned int **)&v1470[4];
  mm = *(LPVOID *)&v1470[4];
  do
  {
    v1087 = *v1086;
    LastError = RtlULongLongAdd((unsigned __int64)v1086, 4LL, &mm);
    if ( LastError < 0 )
      goto LABEL_1556;
    LastError = RtlULongLongAdd((unsigned __int64)mm, v1087, &mm);
    if ( LastError < 0 )
      goto LABEL_1556;
    v1086 = (unsigned int *)mm;
  }
  while ( (unsigned int)(v1088 + 1) < 4 );
  LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
  if ( LastError < 0 )
  {
LABEL_1556:
    v1089 = v1575;
    v1090 = v1608;
    goto LABEL_1557;
  }
  v1090 = (unsigned int *)mm;
  v1575 = v1089;
  if ( !v1089 )
    v1090 = 0LL;
  v1608 = v1090;
LABEL_1557:
  if ( LastError < 0 )
  {
    v1091 = v1538;
LABEL_1561:
    v665 = 0LL;
    if ( LastError < 0 )
      goto LABEL_1483;
    v1092 = *(unsigned int **)&v1470[4];
    mm = *(LPVOID *)&v1470[4];
    do
    {
      v1093 = *v1092;
      LastError = RtlULongLongAdd((unsigned __int64)v1092, 4LL, &mm);
      if ( LastError < 0 )
        goto LABEL_1570;
      LastError = RtlULongLongAdd((unsigned __int64)mm, v1093, &mm);
      if ( LastError < 0 )
        goto LABEL_1570;
      v1092 = (unsigned int *)mm;
    }
    while ( (unsigned int)(v1096 + 1) < 5 );
    LastError = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
    if ( LastError < 0 )
    {
LABEL_1570:
      v1097 = v1532;
      v1098 = v1610;
      goto LABEL_1571;
    }
    v1098 = mm;
    v1532 = v1097;
    if ( !v1097 )
      v1098 = 0LL;
    v1610 = v1098;
LABEL_1571:
    if ( LastError < 0 )
    {
      v1099 = v1506;
    }
    else
    {
      if ( v1097 != 4 )
        goto LABEL_1515;
      v1099 = *v1098;
      v1506 = *v1098;
    }
    v665 = 0LL;
    if ( LastError < 0 )
      goto LABEL_1483;
    if ( v1584 == v1612 )
    {
      v1518 = v1553;
      uBytes = v1091;
      v1461 = v1099;
      if ( (_DWORD)v1413 )
      {
        if ( (unsigned int)v1413 < v1091 || (unsigned int)v1413 < v1095 )
        {
          LastError = -2147024774;
          goto LABEL_1483;
        }
        memcpy_0((void *)pcchLength, v1085, v1095);
        v1094 = v1472;
        v665 = 0LL;
      }
      if ( v1094 )
        LastError = v1094;
      goto LABEL_1483;
    }
LABEL_1482:
    LastError = -1073425151;
    goto LABEL_1483;
  }
  if ( v1089 == 4 )
  {
    v1091 = *v1090;
    v1538 = *v1090;
    goto LABEL_1561;
  }
LABEL_1515:
  v661 = v1411;
  LastError = -1073741789;
  v662 = m;
  v665 = 0LL;
LABEL_979:
  v686 = *(void **)&v1419[1];
  v1419[0] = (unsigned int)v665;
  HIDWORD(v1418) = (_DWORD)v665;
  if ( *(_QWORD *)&v1419[1] )
  {
    v687 = GetProcessHeap();
    HeapFree(v687, 0, v686);
    v665 = 0LL;
    *(_QWORD *)&v1419[1] = 0LL;
  }
  v688 = *(void **)&v1470[4];
  *(_DWORD *)v1470 = (_DWORD)v665;
  v1469 = (unsigned int)v665;
  if ( *(_QWORD *)&v1470[4] )
  {
    v689 = GetProcessHeap();
    HeapFree(v689, 0, v688);
    v665 = 0LL;
    *(_QWORD *)&v1470[4] = 0LL;
  }
  if ( v661 )
  {
    v690 = GetProcessHeap();
    HeapFree(v690, 0, v661);
    v665 = 0LL;
  }
  if ( v662 )
  {
    v691 = GetProcessHeap();
    HeapFree(v691, 0, v662);
    v665 = 0LL;
  }
  if ( LastError < 0 )
    goto LABEL_1977;
  if ( v1461 == (_DWORD)v665 )
    goto LABEL_1974;
  v1411 = v665;
  memset(v1444, 0, sizeof(v1444));
  v692 = v665;
  v693 = v665;
  memset(v1501, 0, sizeof(v1501));
  v1443 = (unsigned int)v665;
  v1500 = (int)v665;
  v1478 = (int)v665;
  v1614 = &unk_180713620;
  v1594 = 160LL;
  v694 = GetProcessHeap();
  v695 = HeapAlloc(v694, 8u, 0xA0uLL);
  v665 = 0LL;
  v696 = v695;
  if ( !v695 )
    goto LABEL_1966;
  memcpy_0(v695, v1614, v1594);
  v697 = (unsigned int)v1594;
  v692 = v696;
  m = v696;
  v1586 = 8LL;
  v1616 = &unk_1807136C0;
  v698 = GetProcessHeap();
  v699 = (unsigned __int8 *)HeapAlloc(v698, 8u, 8uLL);
  v665 = 0LL;
  v700 = v699;
  if ( !v699 )
    goto LABEL_1965;
  memcpy_0(v699, v1616, v1586);
  v701 = v1586;
  v1411 = v700;
  v1618 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v1413) < 0 )
    goto LABEL_1614;
  v1485 = (int)v1413;
  if ( (int)RtlUIntAdd(0, (int)v1413, &dwBytes) < 0 )
    goto LABEL_1614;
  if ( (int)RtlUIntAdd(4u, v697, &v1413) < 0 )
    goto LABEL_1614;
  v1485 = (int)v1413;
  v702 = RtlUIntAdd(dwBytes, (int)v1413, &dwBytes);
  if ( (v703 | v702) < 0 )
    goto LABEL_1614;
  if ( (int)RtlUIntAdd(4u, v701, &v1413) < 0 )
    goto LABEL_1614;
  v1485 = (int)v1413;
  v704 = RtlUIntAdd(dwBytes, (int)v1413, &dwBytes);
  if ( (v705 | v704) < 0 )
    goto LABEL_1614;
  if ( (int)RtlUIntAdd(4u, (int)v665 + 8, &v1413) < 0 )
    goto LABEL_1614;
  v1485 = (int)v1413;
  v706 = RtlUIntAdd(dwBytes, (int)v1413, &dwBytes);
  if ( (v707 | v706) < 0 )
    goto LABEL_1614;
  *(_DWORD *)v1444 = dwBytes;
  v708 = dwBytes;
  v709 = GetProcessHeap();
  v710 = HeapAlloc(v709, 8u, v708);
  v665 = 0LL;
  if ( !v710 )
    goto LABEL_1614;
  *(_QWORD *)&v1444[4] = v710;
  v1443 = 0;
  v1510 = 4;
  if ( &v1510 )
  {
    v711 = RtlULongLongAdd((unsigned __int64)v710, 4LL, &v1448);
    if ( v711 >= 0 && v712 + 2 <= (_DWORD *)((char *)v712 + *(unsigned int *)v1444) )
    {
      v713 = v1448;
      *v712 = 4;
      *v713 = v1510;
      ++v1443;
      goto LABEL_1586;
    }
    goto LABEL_1614;
  }
  v711 = -1073741811;
LABEL_1586:
  if ( v711 < 0 )
  {
LABEL_1614:
    v692 = v696;
    v693 = v700;
    goto LABEL_1966;
  }
  if ( !(_DWORD)v697 )
  {
    v1105 = -1073741811;
    goto LABEL_1600;
  }
  if ( *(unsigned __int8 **)&v1444[4] != v665 )
  {
    v1100 = *(int **)&v1444[4];
    v1416 = *(_QWORD *)&v1444[4];
    if ( v1443 )
    {
      while ( (int)RtlUIntAdd(4u, *v1100, &v1413) >= 0 )
      {
        v1534 = (int)v1413;
        if ( (int)RtlULongLongAdd(v1101, (unsigned int)v1413, &v1416) < 0 )
        {
LABEL_1613:
          v665 = 0LL;
          goto LABEL_1614;
        }
        v1100 = (int *)v1416;
        if ( v1102 + 1 >= v1443 )
          goto LABEL_1596;
      }
      goto LABEL_1976;
    }
LABEL_1596:
    v1103 = RtlULongLongAdd((unsigned __int64)v1100, 4LL, &v1448);
    v665 = 0LL;
    v1105 = v1103;
    if ( v1103 < 0
      || (unsigned __int64)v1104 + v697 + 4 > *(_QWORD *)&v1444[4] + (unsigned __int64)*(unsigned int *)v1444 )
    {
      goto LABEL_1614;
    }
    v1106 = v1448;
    *v1104 = v697;
    memcpy_0(v1106, v696, v697);
    ++v1443;
    v665 = 0LL;
LABEL_1600:
    if ( v1105 < 0 )
      goto LABEL_1614;
    goto LABEL_1601;
  }
  if ( (int)RtlUIntAdd(4u, v697, &v1413) < 0 )
    goto LABEL_1614;
  v1534 = (int)v1413;
  if ( (int)RtlUIntAdd(*(unsigned int *)v1444, (int)v1413, v1444) < 0 )
    goto LABEL_1614;
  ++v1443;
LABEL_1601:
  if ( !v701 )
  {
    v1112 = -1073741811;
    goto LABEL_1616;
  }
  if ( *(unsigned __int8 **)&v1444[4] != v665 )
  {
    v1107 = *(int **)&v1444[4];
    v1416 = *(_QWORD *)&v1444[4];
    if ( v1443 )
    {
      while ( (int)RtlUIntAdd(4u, *v1107, &v1413) >= 0 )
      {
        v1555 = (int)v1413;
        if ( (int)RtlULongLongAdd(v1108, (unsigned int)v1413, &v1416) < 0 )
          goto LABEL_1613;
        v1107 = (int *)v1416;
        if ( v1109 + 1 >= v1443 )
          goto LABEL_1610;
      }
      goto LABEL_1976;
    }
LABEL_1610:
    v1110 = RtlULongLongAdd((unsigned __int64)v1107, 4LL, &v1448);
    v665 = 0LL;
    v1112 = v1110;
    if ( v1110 < 0
      || (unsigned __int64)v1111 + v701 + 4 > *(_QWORD *)&v1444[4] + (unsigned __int64)*(unsigned int *)v1444 )
    {
      goto LABEL_1614;
    }
    v1113 = v1448;
    *v1111 = v701;
    memcpy_0(v1113, v700, v701);
    ++v1443;
    v665 = 0LL;
LABEL_1616:
    if ( v1112 < 0 )
      goto LABEL_1614;
    goto LABEL_1617;
  }
  if ( (int)RtlUIntAdd(4u, v701, &v1413) < 0 )
    goto LABEL_1614;
  v1555 = (int)v1413;
  if ( (int)RtlUIntAdd(*(unsigned int *)v1444, (int)v1413, v1444) < 0 )
    goto LABEL_1614;
  ++v1443;
LABEL_1617:
  v1592 = v1618;
  if ( !&v1592 )
  {
    v1117 = -1073741811;
    goto LABEL_1630;
  }
  if ( *(unsigned __int8 **)&v1444[4] != v665 )
  {
    v1114 = *(int **)&v1444[4];
    v1416 = *(_QWORD *)&v1444[4];
    if ( v1443 )
    {
      while ( (int)RtlUIntAdd(4u, *v1114, &v1413) >= 0 )
      {
        v1536 = (int)v1413;
        if ( (int)RtlULongLongAdd(v1115, (unsigned int)v1413, &v1416) < 0 )
          break;
        v1114 = (int *)v1416;
        if ( v1116 + 1 >= v1443 )
          goto LABEL_1626;
      }
LABEL_1976:
      v692 = v696;
      v693 = v700;
      v665 = 0LL;
      goto LABEL_1966;
    }
LABEL_1626:
    v1117 = RtlULongLongAdd((unsigned __int64)v1114, 4LL, &v1448);
    v665 = 0LL;
    if ( v1117 < 0 || (unsigned __int64)(v1118 + 3) > *(_QWORD *)&v1444[4] + (unsigned __int64)*(unsigned int *)v1444 )
      goto LABEL_1614;
    v1119 = v1448;
    *v1118 = 8;
    *v1119 = v1592;
    ++v1443;
LABEL_1630:
    if ( v1117 < 0 )
      goto LABEL_1614;
    goto LABEL_1631;
  }
  if ( (int)RtlUIntAdd(4u, 8, &v1413) < 0 )
    goto LABEL_1614;
  v1536 = (int)v1413;
  if ( (int)RtlUIntAdd(*(unsigned int *)v1444, (int)v1413, v1444) < 0 )
    goto LABEL_1614;
  ++v1443;
LABEL_1631:
  if ( (int)RtlUIntAdd(4u, 4, &v1413) < 0 )
    goto LABEL_1614;
  v1557 = (int)v1413;
  LODWORD(v1415) = (_DWORD)v1413;
  if ( (int)RtlUIntAdd(v1120, 8, &v1413) < 0 )
    goto LABEL_1614;
  v1557 = (int)v1413;
  if ( (int)RtlUIntAdd(v1121, (int)v1413, &v1415) < 0 )
    goto LABEL_1614;
  v1122 = v665;
  v1529 = v665;
  v1445 = v665;
  v1123 = (unsigned int)v665;
  v1416 = (size_t)v665;
  v1124 = (int)v665;
  LODWORD(v1413) = (_DWORD)v665;
  v1449 = v665;
  v1454 = (unsigned int)v665;
  v1440 = v665;
  v1474 = v665;
  v1465 = (unsigned int)v665;
  v1577 = __rdtsc();
  v1458 = 8;
  v1125 = RtlUIntAdd(8u, *(int *)v1444, &v1458);
  if ( v1125 >= 0 )
  {
    v1126 = (v1458 + 7) & 0xFFFFFFF8;
    if ( v1126 >= v1458 )
    {
      v1458 = (v1458 + 7) & 0xFFFFFFF8;
      v1127 = v1126;
      v1128 = GetProcessHeap();
      v1129 = (char *)HeapAlloc(v1128, 8u, v1127);
      v665 = 0LL;
      v1130 = v1129;
      if ( v1129 )
      {
        v1420 = (SIZE_T)v1129;
        *(_DWORD *)v1129 = v1443;
        v1125 = RtlULongLongAdd((unsigned __int64)v1129, 4LL, &v1420);
        if ( v1125 >= 0 )
        {
          v1132 = v1420;
          *(_DWORD *)v1420 = *(_DWORD *)v1444;
          v1125 = RtlULongLongAdd(v1132, v1131, &v1420);
          if ( v1125 >= 0 )
          {
            *(_QWORD *)&v1130[v1458 - 8] = v1577;
            memcpy_0((void *)v1420, *(const void **)&v1444[4], *(unsigned int *)v1444);
            v1123 = v1458;
            v665 = 0LL;
            v1445 = v1130;
            v1130 = 0LL;
          }
        }
        if ( v1130 )
        {
          v1133 = GetProcessHeap();
          HeapFree(v1133, 0, v1130);
          v665 = 0LL;
        }
      }
      else
      {
        v1125 = -1073741801;
      }
      v1122 = (unsigned __int8 *)v1445;
    }
    else
    {
      v1125 = -1073741675;
    }
  }
  v1134 = v1125 | 0x10000000;
  if ( v1134 >= 0 )
  {
    v1622 = (__int64 *)v665;
    v1135 = v665;
    v1624 = (__int64)v665;
    v1626 = v665;
    v1628 = (__int64)v665;
    v1535 = v665;
    v1620 = (char *)v665;
    v1420 = (SIZE_T)v665;
    if ( v1122 )
    {
      v1137 = v1123;
      v1433 = (LPVOID)v1123;
      if ( v1123
        && (v1138 = DirectUI::HAlloc((DirectUI *)(v1123 + 8LL)), v665 = 0LL, mm = v1138, (v1139 = v1138) != 0LL) )
      {
        v1140 = 0;
        v1141 = 0LL;
        LOBYTE(v1414) = 0;
        if ( v1137 )
        {
          do
            v1140 ^= v1122[v1141++];
          while ( v1141 < v1137 );
          LOBYTE(v1414) = v1140;
        }
        v1142 = -1;
        v1143 = v1122;
        v1427 = -1;
        v1417 = 0;
        LODWORD(dwBytes) = 0;
        v1144 = 0;
        v1438 = 0;
        v1145 = v1138;
        v1146 = v1137 & 7;
        if ( (v1137 & 7) != 0 )
        {
          v1417 = 0;
          LODWORD(dwBytes) = 0;
          v1147 = 0;
          v1148 = 56;
          do
          {
            v1149 = *v1143;
            if ( v1144 >= 4 )
            {
              v1150 = dwBytes;
              v1147 |= v1149 << v1148;
            }
            else
            {
              v1150 = (v1149 << (v1148 - 32)) | dwBytes;
              LODWORD(dwBytes) = v1150;
            }
            ++v1143;
            ++v1144;
            v1148 -= 8;
          }
          while ( v1144 < v1146 );
          v1417 = v1147;
          v1151 = v1147 ^ 0x90DDC3B0;
          v1144 = v1150 ^ 0xE0E72D5C;
          v1427 = v1151;
          v1438 = v1150 ^ 0xE0E72D5C;
          v1152 = 0;
          if ( (v1137 & 7) != 0 )
          {
            do
            {
              if ( v1152 >= 4 )
              {
                v1151 = __ROL4__(v1151, 8);
                *v1145 = v1151;
              }
              else
              {
                v1144 = __ROL4__(v1144, 8);
                *v1145 = v1144;
              }
              ++v1145;
              ++v1152;
            }
            while ( v1152 < v1146 );
            v1144 = v1438;
            v1151 = v1427;
          }
          v1153 = v1146 - 4;
          if ( v1146 - 4 <= 0 )
          {
            v1427 = 0;
            v1142 = 0;
            if ( v1153 < 0 )
            {
              v1144 = (unsigned int)v1144 >> (-8 * v1153) << (-8 * v1153);
              v1438 = v1144;
            }
          }
          else
          {
            v1142 = v1151 >> (8 * (4 - v1153)) << (8 * (4 - v1153));
            v1427 = v1142;
          }
        }
        v1154 = v1137 >> 3;
        if ( v1137 >> 3 )
        {
          v1155 = v1417;
          v1156 = v1145 + 7;
          v1157 = dwBytes;
          v1158 = v1143 + 2;
          v1159 = v1154;
          do
          {
            v1160 = v1158[1] | ((*v1158 | ((*(v1158 - 1) | (*(v1158 - 2) << 8)) << 8)) << 8);
            v1161 = v1158[5];
            v1162 = (v1158[4] | ((v1158[3] | (v1158[2] << 8)) << 8)) << 8;
            v1158 += 8;
            v1163 = v1161 | v1162;
            v1164 = v1163 ^ v1142;
            v1165 = v1160 ^ (__ROR4__(v1164, 5) + 18333 * __ROL4__(-1972736996 - v1164, 11)) ^ v1144;
            v1166 = (47098 * (v1165 ^ 0x479D)) ^ __ROR4__(v1165, 1) ^ v1164;
            v1167 = __ROR4__(v1166, 1) ^ (27676 * __ROL4__(v1166 ^ 0x8A6A, 2)) ^ v1165;
            v1168 = (35434 * __ROL4__(v1167 ^ 0xB7FA479D, 5) - (v1167 >> 8)) ^ v1166;
            v1169 = (v1168 >> 1) ^ (18333 * (v1168 ^ 0x8A6A)) ^ v1167;
            v1170 = (v1169 >> 2) ^ (47098 * __ROL4__(v1169 - 18333, 5)) ^ v1168;
            v1171 = (__ROL4__(v1170, 14) + 27676 * __ROL4__(v1170 ^ 0xB7FA, 1)) ^ v1169;
            v1172 = v1170 ^ (v1171 - 35434) ^ 0xB7FA479D;
            v1173 = (47098 * (__ROR4__(v1172, 8) - 18333)) ^ v1171;
            v1174 = v1173 ^ v1172 ^ 0x3D902B81;
            v1175 = __ROR4__(v1174, 9) ^ (27676 * __ROR4__(-1208334435 - v1174, 4)) ^ v1173;
            v1176 = ((v1175 >> 13) + 35434 * __ROL4__(v1175 ^ 0x479D, 6)) ^ v1174;
            v1177 = (v1176 >> 15) ^ (18333 * __ROL4__(v1176 - 27676, 3)) ^ (v1176 + 1972718663) ^ v1175;
            v1178 = (47098 * (v1177 - 27676) - (v1177 >> 13)) ^ v1176;
            v1179 = __ROR4__(v1178, 11) ^ (27676 * __ROR4__(-1208334435 - v1178, 9)) ^ v1177;
            v1180 = (v1179 + 1208299001) ^ v1178;
            v1181 = (18333 * (v1180 ^ 0xB7FA) - __ROR4__(v1180, 7)) ^ v1179;
            v1182 = (47098 * __ROL4__(v1181 ^ 0x8A6A, 4) - __ROR4__(v1181, 16)) ^ v1180;
            v1183 = (__ROR4__(v1182, 4) + 27676 * __ROR4__(-1208334435 - v1182, 10)) ^ v1181;
            v1184 = __ROR4__(v1183, 9) ^ (35434 * __ROR4__(v1183 + 1208334435, 4)) ^ v1182;
            v1185 = (18333 * __ROL4__(v1184 ^ 0x8A6A6C1C, 8) - __ROL4__(v1184, 2)) ^ v1183;
            v1186 = (47098 * __ROR4__(-1972736996 - v1185, 11) - __ROR4__(v1185, 12)) ^ v1184;
            v1187 = (v1186 >> 8) ^ (27676 * (v1186 ^ 0xB7FA)) ^ v1185;
            v1438 = v1157 ^ v1187;
            v1157 = v1160;
            v1427 = v1155 ^ v1187 ^ v1186 ^ 0x3D902B81;
            v1155 = v1163;
            *(v1156 - 4) = v1438;
            v1438 = __ROR4__(v1438, 8);
            *v1156 = v1427;
            v1156 += 8;
            v1427 = __ROR4__(v1427, 8);
            *(v1156 - 13) = v1438;
            v1438 = __ROR4__(v1438, 8);
            *(v1156 - 9) = v1427;
            v1427 = __ROR4__(v1427, 8);
            *(v1156 - 14) = v1438;
            v1438 = __ROR4__(v1438, 8);
            *(v1156 - 10) = v1427;
            v1427 = __ROR4__(v1427, 8);
            *(v1156 - 15) = v1438;
            *(v1156 - 11) = v1427;
            v1144 = __ROR4__(v1438, 8);
            v1142 = __ROR4__(v1427, 8);
            v1438 = v1144;
            v1427 = v1142;
            --v1159;
          }
          while ( v1159 );
          v1140 = v1414;
          v5 = 4;
          v1135 = (_QWORD *)v1420;
          v1137 = (unsigned __int64)v1433;
          v1139 = (char *)mm;
        }
        v1188 = v1137 + 8;
        *(_QWORD *)&v1139[v1137] = v1140;
        v1535 = v1139;
        v1620 = (char *)(v1137 + 8);
        v1622 = &qword_180713770;
        v1624 = 8LL;
        v1628 = 160LL;
        v1626 = (unsigned __int8 *)xmmword_1807136D0;
        v1189 = GetProcessHeap();
        v1190 = HeapAlloc(v1189, 8u, 0x30uLL);
        v665 = 0LL;
        v1191 = v1190;
        if ( v1190 )
        {
          *v1190 = v1188;
          v1192 = GetProcessHeap();
          v1193 = HeapAlloc(v1192, 8u, v1188);
          v665 = 0LL;
          if ( !v1193 )
            goto LABEL_1676;
          *((_QWORD *)v1191 + 1) = v1193;
          memcpy_0(v1193, v1139, v1188);
          v1191[4] = 160;
          v1194 = GetProcessHeap();
          v1195 = HeapAlloc(v1194, 8u, 0xA0uLL);
          v665 = 0LL;
          if ( !v1195 )
            goto LABEL_1676;
          *((_QWORD *)v1191 + 3) = v1195;
          *v1195 = xmmword_1807136D0[0];
          v1195[1] = xmmword_1807136D0[1];
          v1195[2] = xmmword_1807136D0[2];
          v1195[3] = xmmword_1807136D0[3];
          v1195[4] = xmmword_1807136D0[4];
          v1195[5] = xmmword_1807136D0[5];
          v1195[6] = xmmword_1807136D0[6];
          v1195[7] = xmmword_1807136D0[7];
          v1195[8] = xmmword_1807136D0[8];
          v1195[9] = xmmword_1807136D0[9];
          v1191[8] = 8;
          v1196 = GetProcessHeap();
          v1197 = HeapAlloc(v1196, 8u, 8uLL);
          v665 = 0LL;
          if ( v1197 )
          {
            *((_QWORD *)v1191 + 5) = v1197;
            v1135 = v1191;
            *v1197 = qword_180713770;
            v1136 = 0;
            v1191 = 0LL;
          }
          else
          {
LABEL_1676:
            v1136 = -1073741801;
          }
          if ( v1191 )
          {
            v1198 = (void *)*((_QWORD *)v1191 + 1);
            if ( v1198 )
            {
              v1199 = GetProcessHeap();
              HeapFree(v1199, 0, v1198);
              *((_QWORD *)v1191 + 1) = 0LL;
            }
            v1200 = (void *)*((_QWORD *)v1191 + 3);
            if ( v1200 )
            {
              v1201 = GetProcessHeap();
              HeapFree(v1201, 0, v1200);
              *((_QWORD *)v1191 + 3) = 0LL;
            }
            v1202 = (void *)*((_QWORD *)v1191 + 5);
            if ( v1202 )
            {
              v1203 = GetProcessHeap();
              HeapFree(v1203, 0, v1202);
              *((_QWORD *)v1191 + 5) = 0LL;
            }
            v1204 = GetProcessHeap();
            HeapFree(v1204, 0, v1191);
            v665 = 0LL;
          }
        }
        else
        {
          v1136 = -1073741801;
        }
        if ( v1136 >= 0 )
        {
          v1529 = v1135;
          v1135 = 0LL;
        }
      }
      else
      {
        v1136 = -1073741823;
      }
      v1205 = v1535;
      if ( v1535 )
      {
        v1206 = GetProcessHeap();
        HeapFree(v1206, 0, v1205);
        v665 = 0LL;
        v1535 = 0LL;
      }
      if ( v1135 )
      {
        v1207 = (void *)v1135[1];
        if ( v1207 )
        {
          v1208 = GetProcessHeap();
          HeapFree(v1208, 0, v1207);
          v1135[1] = 0LL;
        }
        v1209 = (void *)v1135[3];
        if ( v1209 )
        {
          v1210 = GetProcessHeap();
          HeapFree(v1210, 0, v1209);
          v1135[3] = 0LL;
        }
        v1211 = (void *)v1135[5];
        if ( v1211 )
        {
          v1212 = GetProcessHeap();
          HeapFree(v1212, 0, v1211);
          v1135[5] = 0LL;
        }
        v1213 = GetProcessHeap();
        HeapFree(v1213, 0, v1135);
        v665 = 0LL;
      }
      v1124 = (int)v1413;
    }
    else
    {
      v1136 = -1073741811;
    }
    v1134 = v1136 | 0x10000000;
    if ( v1134 >= 0 )
    {
      v1214 = (const void **)v1529;
      LODWORD(dwBytes) = 4;
      v1215 = RtlUIntAdd(4u, *(_DWORD *)v1529, &dwBytes);
      if ( v1215 < 0
        || (v1215 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1215 < 0)
        || (v1215 = RtlUIntAdd(dwBytes, *((_DWORD *)v1214 + 4), &dwBytes), v1215 < 0)
        || (v1215 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1215 < 0) )
      {
        v1216 = v1487;
      }
      else
      {
        v1215 = RtlUIntAdd(dwBytes, *((_DWORD *)v1214 + 8), &dwBytes);
        v1216 = v1487;
        if ( v1215 >= 0 )
          v1216 = dwBytes;
        v1487 = v1216;
      }
      if ( v1215 >= 0 )
      {
        v1217 = v1216;
        v1218 = GetProcessHeap();
        v1219 = HeapAlloc(v1218, 8u, v1217);
        v665 = 0LL;
        v1220 = v1219;
        if ( v1219 )
        {
          v1413 = v1219;
          *v1219 = *(_DWORD *)v1214;
          v1215 = RtlULongLongAdd((unsigned __int64)v1219, 4LL, &v1413);
          if ( v1215 >= 0 )
          {
            memcpy_0(v1413, v1214[1], *(unsigned int *)v1214);
            v1221 = RtlULongLongAdd((unsigned __int64)v1413, *(unsigned int *)v1214, &v1413);
            v665 = 0LL;
            v1215 = v1221;
            if ( v1221 >= 0 )
            {
              v1222 = v1413;
              *(_DWORD *)v1413 = *((_DWORD *)v1214 + 4);
              v1215 = RtlULongLongAdd((unsigned __int64)v1222, 4LL, &v1413);
              if ( v1215 >= 0 )
              {
                memcpy_0(v1413, v1214[3], *((unsigned int *)v1214 + 4));
                v1223 = RtlULongLongAdd((unsigned __int64)v1413, *((unsigned int *)v1214 + 4), &v1413);
                v665 = 0LL;
                v1215 = v1223;
                if ( v1223 >= 0 )
                {
                  v1224 = v1413;
                  *(_DWORD *)v1413 = *((_DWORD *)v1214 + 8);
                  v1215 = RtlULongLongAdd((unsigned __int64)v1224, 4LL, &v1413);
                  if ( v1215 >= 0 )
                  {
                    memcpy_0(v1413, v1214[5], *((unsigned int *)v1214 + 8));
                    v1225 = RtlULongLongAdd((unsigned __int64)v1413, *((unsigned int *)v1214 + 8), &v1413);
                    v665 = 0LL;
                    v1215 = v1225;
                    if ( v1225 >= 0 )
                    {
                      v1124 = v1487;
                      v1416 = (size_t)v1220;
                      v1220 = 0LL;
                    }
                  }
                }
              }
            }
          }
          if ( v1220 )
          {
            v1226 = GetProcessHeap();
            HeapFree(v1226, 0, v1220);
            v665 = 0LL;
          }
        }
        else
        {
          v1215 = -1073741801;
        }
      }
      v1134 = v1215 | 0x10000000;
      if ( v1134 >= 0 )
      {
        v1227 = (int)v665;
        v1630 = v665;
        v1566 = (int)v665;
        v1559 = (int)v665;
        v1632 = v665;
        v1489 = 8;
        v1228 = RtlUIntAdd(8u, (int)v1415, &v1489);
        v1134 = v1228 | 0x10000000;
        if ( v1228 < 0 )
          goto LABEL_1767;
        v1230 = (v1489 + 7) & 0xFFFFFFF8;
        if ( v1230 >= v1489 )
        {
          v1512 = (v1489 + 7) & 0xFFFFFFF8;
          v1231 = RtlUIntAdd(v1230, v1229, &v1512);
          v1232 = v1514;
          v1134 = v1231;
          if ( v1231 >= 0 )
            v1232 = v1512;
          v1514 = v1232;
        }
        else
        {
          v1134 = -1073741675;
        }
        if ( v1134 >= 0 )
        {
          if ( *(unsigned __int8 **)&v1444[4] == v665 || v1443 <= 1 )
            goto LABEL_1732;
          v1233 = *(unsigned int **)&v1444[4];
          mm = *(LPVOID *)&v1444[4];
          do
          {
            v1234 = *v1233;
            v1134 = RtlULongLongAdd((unsigned __int64)v1233, 4LL, &mm);
            if ( v1134 < 0 )
              goto LABEL_1742;
            v1134 = RtlULongLongAdd((unsigned __int64)mm, v1234, &mm);
            if ( v1134 < 0 )
              goto LABEL_1742;
            v1233 = (unsigned int *)mm;
          }
          while ( v1235 == -1 );
          v1134 = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
          if ( v1134 < 0 )
          {
LABEL_1742:
            v665 = 0LL;
            goto LABEL_1743;
          }
          v1237 = (unsigned __int8 *)mm;
          v1559 = v1236;
          if ( !v1236 )
            v1237 = 0LL;
          v665 = 0LL;
          v1630 = v1237;
LABEL_1743:
          if ( v1134 < 0 )
            goto LABEL_1921;
          if ( v1443 <= 2 )
          {
LABEL_1732:
            v1134 = -1073741811;
            goto LABEL_1767;
          }
          v1238 = *(unsigned int **)&v1444[4];
          mm = *(LPVOID *)&v1444[4];
          do
          {
            v1239 = *v1238;
            v1134 = RtlULongLongAdd((unsigned __int64)v1238, 4LL, &mm);
            if ( v1134 < 0 )
              goto LABEL_1753;
            v1134 = RtlULongLongAdd((unsigned __int64)mm, v1239, &mm);
            if ( v1134 < 0 )
              goto LABEL_1753;
            v1238 = (unsigned int *)mm;
          }
          while ( (unsigned int)(v1241 + 1) < 2 );
          v1134 = RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm);
          if ( v1134 < 0 )
          {
LABEL_1753:
            v665 = 0LL;
            goto LABEL_1754;
          }
          v1243 = (unsigned __int8 *)mm;
          v921 = v1242 == 0;
          v1227 = v1242;
          v665 = 0LL;
          if ( v921 )
            v1243 = 0LL;
          v1566 = v1227;
          v1632 = v1243;
LABEL_1754:
          if ( v1134 >= 0 )
          {
            LODWORD(dwBytes) = 4;
            v1134 = RtlUIntAdd(4u, v1240, &dwBytes);
            if ( v1134 < 0
              || (v1134 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1134 < 0)
              || (v1134 = RtlUIntAdd(dwBytes, v1244, &dwBytes), v1134 < 0)
              || (v1134 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1134 < 0) )
            {
              v1245 = v1516;
            }
            else
            {
              v1134 = RtlUIntAdd(dwBytes, v1227, &dwBytes);
              v1245 = v1516;
              if ( v1134 >= 0 )
                v1245 = dwBytes;
              v1516 = v1245;
            }
            if ( v1134 >= 0 )
            {
              if ( v1245 > 0x400000 )
              {
                v1134 = -2147418113;
                goto LABEL_1921;
              }
              v1454 = v1245;
LABEL_1767:
              if ( v1134 >= 0 )
              {
                v1246 = v1454;
                v1247 = (int)v665;
                v1248 = GetProcessHeap();
                v1249 = (unsigned int *)HeapAlloc(v1248, 8u, v1246);
                v665 = 0LL;
                if ( v1249 )
                {
                  v1250 = v1249;
                  v1449 = v1249;
                }
                else
                {
                  v1250 = (unsigned int *)v1449;
                  v1247 = -1073741801;
                }
                v1134 = v1247 | 0x10000000;
                if ( v1134 >= 0 )
                {
                  v1251 = v1416;
                  if ( !v1416 || !v1250 )
                  {
                    v1134 = -2147024809;
                    goto LABEL_1921;
                  }
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1634)
                    && (v1252 = GetProcAddress(v1634, "NtQuerySystemInformation")) != 0LL )
                  {
                    v1663 = v1454;
                    v1661[0] = v1251;
                    v1662 = v1124;
                    v1661[1] = v1250;
                    v1255 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1252)(134LL, v1661);
                    v1254 = v1454;
                    v665 = 0LL;
                    v1134 = v1255 | 0x10000000;
                    if ( v1255 >= 0 )
                      v1254 = v1663;
                    v1454 = v1254;
                  }
                  else
                  {
                    v1253 = GetLastError();
                    v665 = 0LL;
                    v1134 = v1253;
                    if ( v1253 > 0 )
                      v1134 = (unsigned __int16)v1253 | 0x80070000;
                    if ( v1134 >= 0 )
                      v1134 = -2147467259;
                    v1254 = v1454;
                  }
                  if ( v1134 == -805306333 )
                  {
                    v1134 = -2147024774;
                    goto LABEL_1921;
                  }
                  if ( v1134 >= 0 )
                  {
                    v1256 = 0LL;
                    if ( v1254 < 4 )
                      goto LABEL_1789;
                    v1258 = *v1250;
                    v1259 = v1250 + 1;
                    if ( v1250 + 1 >= v1250 )
                    {
                      if ( v1254 - 4 < (unsigned int)v1258 )
                      {
LABEL_1789:
                        v1257 = -1073741762;
                        goto LABEL_1845;
                      }
                      v1260 = (unsigned int *)((char *)v1259 + v1258);
                      v1433 = (char *)v1259 + v1258;
                      if ( (unsigned int *)((char *)v1259 + v1258) >= v1259 && (unsigned int)(v1258 + 4) >= 4 )
                      {
                        if ( v1254 - ((_DWORD)v1258 + 4) < 4 )
                          goto LABEL_1795;
                        v1261 = (unsigned int)*v1260;
                        v1262 = v1260 + 1;
                        LODWORD(v1413) = *v1260;
                        if ( v1260 + 1 >= v1260 )
                        {
                          v1263 = v1258 + 8;
                          if ( (int)v1258 + 8 >= (unsigned int)(v1258 + 4) )
                          {
                            if ( v1254 - v1263 < (unsigned int)v1261 )
                              goto LABEL_1795;
                            v1264 = (_DWORD *)((char *)v1262 + v1261);
                            v1420 = v1261;
                            if ( (_DWORD *)((char *)v1262 + v1261) >= v1262 )
                            {
                              v1265 = v1261 + v1263;
                              if ( (unsigned int)v1261 + v1263 >= v1263 )
                              {
                                if ( v1254 - v1265 < 4 )
                                  goto LABEL_1795;
                                v1266 = *v1264;
                                mm = v1264 + 1;
                                if ( v1264 + 1 >= v1264 )
                                {
                                  v1267 = v1265 + 4;
                                  if ( v1265 + 4 >= v1265 )
                                  {
                                    if ( v1254 - v1267 < (unsigned int)v1266 )
                                      goto LABEL_1795;
                                    if ( (unsigned int)v1266 + v1267 >= v1267 )
                                    {
                                      if ( v1254 == (_DWORD)v1266 + v1267
                                        && (unsigned int)(v1258 + v1266 + v1261) + 12LL == v1254 )
                                      {
                                        v1268 = GetProcessHeap();
                                        v1269 = HeapAlloc(v1268, 8u, 0x30uLL);
                                        v665 = 0LL;
                                        v1270 = v1269;
                                        if ( !v1269 )
                                        {
                                          v1257 = -1073741801;
                                          goto LABEL_1833;
                                        }
                                        v1257 = 0;
                                        if ( v1449 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v1269 = 0;
                                          v1269[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v1269 = v1258;
                                          v1271 = GetProcessHeap();
                                          v1272 = HeapAlloc(v1271, 8u, v1258);
                                          v665 = 0LL;
                                          if ( !v1272 )
                                            goto LABEL_1813;
                                          v1270[1] = v1272;
                                          memcpy_0(v1272, (char *)v1449 + 4, v1258);
                                          v665 = 0LL;
                                        }
                                        v1273 = (char *)v1433 + 4;
                                        if ( v1433 == (LPVOID)-4LL )
                                        {
                                          *((_DWORD *)v1270 + 4) = 0;
                                          v1270[3] = 0LL;
LABEL_1820:
                                          v1276 = mm;
                                          if ( mm )
                                          {
                                            *((_DWORD *)v1270 + 8) = v1266;
                                            v1277 = GetProcessHeap();
                                            v1278 = HeapAlloc(v1277, 8u, v1266);
                                            v665 = 0LL;
                                            if ( !v1278 )
                                              goto LABEL_1813;
                                            v1270[5] = v1278;
                                            v1257 = 0;
                                            memcpy_0(v1278, v1276, v1266);
                                            v665 = 0LL;
                                          }
                                          else
                                          {
                                            *((_DWORD *)v1270 + 8) = 0;
                                            v1270[5] = 0LL;
                                          }
                                          v1256 = v1270;
                                          v1270 = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v1270 + 4) = (_DWORD)v1413;
                                          v1274 = GetProcessHeap();
                                          v1275 = HeapAlloc(v1274, 8u, v1420);
                                          v665 = 0LL;
                                          if ( v1275 )
                                          {
                                            v1270[3] = v1275;
                                            v1257 = 0;
                                            memcpy_0(v1275, v1273, v1420);
                                            v665 = 0LL;
                                            goto LABEL_1820;
                                          }
LABEL_1813:
                                          v1257 = -1073741801;
                                        }
                                        if ( v1270 )
                                        {
                                          v1279 = (void *)v1270[1];
                                          if ( v1279 )
                                          {
                                            v1280 = GetProcessHeap();
                                            HeapFree(v1280, 0, v1279);
                                            v1270[1] = 0LL;
                                          }
                                          v1281 = (void *)v1270[3];
                                          if ( v1281 )
                                          {
                                            v1282 = GetProcessHeap();
                                            HeapFree(v1282, 0, v1281);
                                            v1270[3] = 0LL;
                                          }
                                          v1283 = (void *)v1270[5];
                                          if ( v1283 )
                                          {
                                            v1284 = GetProcessHeap();
                                            HeapFree(v1284, 0, v1283);
                                            v1270[5] = 0LL;
                                          }
                                          v1285 = GetProcessHeap();
                                          HeapFree(v1285, 0, v1270);
                                          v665 = 0LL;
                                        }
LABEL_1833:
                                        if ( v1257 >= 0 )
                                        {
                                          v1440 = v1256;
                                          v1256 = 0LL;
                                        }
                                        if ( v1256 )
                                        {
                                          v1286 = (void *)v1256[1];
                                          if ( v1286 )
                                          {
                                            v1287 = GetProcessHeap();
                                            HeapFree(v1287, 0, v1286);
                                            v1256[1] = 0LL;
                                          }
                                          v1288 = (void *)v1256[3];
                                          if ( v1288 )
                                          {
                                            v1289 = GetProcessHeap();
                                            HeapFree(v1289, 0, v1288);
                                            v1256[3] = 0LL;
                                          }
                                          v1290 = (void *)v1256[5];
                                          if ( v1290 )
                                          {
                                            v1291 = GetProcessHeap();
                                            HeapFree(v1291, 0, v1290);
                                            v1256[5] = 0LL;
                                          }
                                          v1292 = GetProcessHeap();
                                          HeapFree(v1292, 0, v1256);
LABEL_1796:
                                          v665 = 0LL;
                                        }
LABEL_1845:
                                        v1134 = v1257 | 0x10000000;
                                        if ( v1134 < 0 )
                                          goto LABEL_1921;
                                        v1293 = 0LL;
                                        v1497 = 0LL;
                                        v1294 = 0;
                                        v1579 = 0LL;
                                        LODWORD(v1413) = 0;
                                        if ( !v1440
                                          || (v1295 = (unsigned __int8 *)*((_QWORD *)v1440 + 1), (mm = v1295) == 0LL)
                                          || !*(_DWORD *)v1440 )
                                        {
                                          v1294 = -1073741811;
                                          goto LABEL_1886;
                                        }
                                        v1296 = *(unsigned int *)v1440;
                                        LODWORD(v1415) = 0;
                                        if ( v1296 )
                                        {
                                          v1297 = v1296 - 8;
                                          v1420 = v1297;
                                          v1298 = DirectUI::HAlloc((DirectUI *)v1297);
                                          v665 = 0LL;
                                          v1433 = v1298;
                                          v1300 = (DirectUI *)v1298;
                                          if ( v1298 )
                                          {
                                            LOBYTE(v1299) = 0;
                                            LOBYTE(v1414) = 0;
                                            v1431 = 0;
                                            v1301 = v1295;
                                            v1302 = v1298;
                                            v1303 = 0;
                                            v1304 = v1297 & 7;
                                            if ( (v1297 & 7) != 0 )
                                            {
                                              v1473 = 0;
                                              v1424 = -1;
                                              v1305 = 0;
                                              v1417 = 0;
                                              v1306 = 0;
                                              LODWORD(v1299) = 56;
                                              do
                                              {
                                                v1307 = *v1301;
                                                if ( v1306 >= 4 )
                                                  v1305 |= v1307 << v1299;
                                                else
                                                  v1303 |= v1307 << (v1299 - 32);
                                                ++v1301;
                                                ++v1306;
                                                v1299 = (unsigned int)(v1299 - 8);
                                              }
                                              while ( v1306 < v1304 );
                                              LOBYTE(v1299) = v1414;
                                              v1473 = v1305;
                                              v1417 = v1303;
                                              v1308 = 0;
                                              v1309 = v1303 ^ 0x9612A092;
                                              v1310 = v1473 ^ 0xEDC2E29B;
                                              v1431 = v1309;
                                              v1424 = v1473 ^ 0xEDC2E29B;
                                              if ( (v1297 & 7) != 0 )
                                              {
                                                do
                                                {
                                                  if ( v1308 >= 4 )
                                                  {
                                                    v1310 = __ROL4__(v1310, 8);
                                                    *v1302 = v1310;
                                                  }
                                                  else
                                                  {
                                                    v1309 = __ROL4__(v1309, 8);
                                                    *v1302 = v1309;
                                                  }
                                                  ++v1302;
                                                  ++v1308;
                                                }
                                                while ( v1308 < v1304 );
                                                v1309 = v1431;
                                                v1310 = v1424;
                                              }
                                              v1311 = v1304 - 4;
                                              if ( v1304 - 4 <= 0 )
                                              {
                                                v1424 = 0;
                                                v1303 = 0;
                                                if ( v1311 < 0 )
                                                {
                                                  v1309 = v1309 >> (-8 * v1311) << (-8 * v1311);
                                                  v1431 = v1309;
                                                }
                                              }
                                              else
                                              {
                                                v1303 = v1310 >> (8 * (4 - v1311)) << (8 * (4 - v1311));
                                                v1424 = v1303;
                                              }
                                            }
                                            else
                                            {
                                              v1417 = 0;
                                              v1309 = 0;
                                              v1424 = 0;
                                            }
                                            v1312 = v1297 >> 3;
                                            if ( v1297 >> 3 )
                                            {
                                              LODWORD(v1299) = v1417;
                                              v1313 = v1302 + 7;
                                              v1314 = v1473;
                                              v1315 = v1301 + 2;
                                              v1316 = v1312;
                                              do
                                              {
                                                v1317 = *(v1315 - 1) | (*(v1315 - 2) << 8);
                                                v1318 = v1315[2] << 8;
                                                v1319 = *v1315;
                                                v1315 += 8;
                                                v1320 = *(v1315 - 7) | ((v1319 | (v1317 << 8)) << 8);
                                                v1321 = v1320 ^ v1309;
                                                v1322 = *(v1315 - 3) | ((*(v1315 - 4) | ((*(v1315 - 5) | v1318) << 8)) << 8);
                                                v1323 = v1321 ^ v1322 ^ v1303 ^ 0xA1FA10AF;
                                                v1324 = (__ROL4__(v1323, 10) + 3869 * __ROL4__(v1323 + 1510006862, 5)) ^ v1321;
                                                v1325 = (42495 * __ROR4__(v1324 + 67440413, 9) - __ROL4__(v1324, 2)) ^ v1323;
                                                v1326 = (8114 * (v1325 - 3869) - (v1325 >> 13)) ^ v1324;
                                                v1327 = (1029 * __ROL4__(v1326 ^ 0xA5FF, 6) - __ROL4__(v1326, 2)) ^ v1325;
                                                v1328 = (67440413 - (v1327 ^ 0xA5FF1FB2)) ^ v1326;
                                                v1329 = (42495 * (v1328 ^ 0xF1D)) ^ __ROR4__(v1328, 6) ^ v1327;
                                                v1330 = (__ROL4__(v1329, 2) + 8114 * __ROR4__(v1329 + 67440413, 15)) ^ v1328;
                                                v1331 = (1029 * __ROR4__(v1330 + 1510006862, 14) - __ROL4__(v1330, 8)) ^ v1329;
                                                v1332 = __ROR4__(v1331, 10) ^ (3869 * __ROR4__(v1331 ^ 0xA5FF1FB2, 12)) ^ v1330;
                                                v1333 = (v1332 >> 10) ^ (42495 * (v1332 ^ 0x405)) ^ v1331;
                                                v1334 = (1029 * (__ROR4__(~v1333, 5) + 8114)) ^ v1332;
                                                v1335 = v1334 ^ v1333 ^ 0xA1FA10AF;
                                                v1336 = (__ROR4__(v1335, 16) + 3869 * __ROL4__(v1335 - 1510006862, 13)) ^ v1334;
                                                v1337 = (42495 * __ROR4__(v1336 - 67440413, 6) - __ROR4__(v1336, 4)) ^ v1335;
                                                v1338 = (8114 * __ROR4__(67440413 - v1337, 8) - __ROR4__(v1337, 10)) ^ v1336;
                                                v1339 = (1029 * (v1338 ^ 0x1FB2) + __ROR4__(v1338, 11)) ^ v1337;
                                                v1340 = v1338 ^ (v1339 - 3869) ^ 0xA5FF1FB2;
                                                v1341 = (42495 * (v1338 ^ (v1339 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1340, 7) ^ v1339;
                                                v1342 = ((v1341 >> 5) + 8114 * (v1341 ^ 0xA5FF)) ^ v1340;
                                                v1343 = (1029 * (v1342 ^ 0xF1D) - __ROR4__(v1342, 11)) ^ v1341;
                                                v1344 = (__ROL4__(v1343, 2) + 3869 * __ROR4__(v1343 + 1510006862, 9)) ^ v1342;
                                                v1345 = (v1344 >> 14) ^ (42495 * (v1344 ^ 0xF1D)) ^ v1343;
                                                v1424 = v1314 ^ v1345;
                                                v1314 = v1322;
                                                v1346 = v1299 ^ (8114 * __ROL4__(v1345 ^ 0x4050F1D, 5) - (v1345 >> 2));
                                                v1299 = v1320;
                                                v1431 = v1346 ^ v1344;
                                                *(v1313 - 4) = v1346 ^ v1344;
                                                v1431 = __ROR4__(v1431, 8);
                                                *v1313 = v1424;
                                                v1313 += 8;
                                                v1424 = __ROR4__(v1424, 8);
                                                *(v1313 - 13) = v1431;
                                                v1431 = __ROR4__(v1431, 8);
                                                *(v1313 - 9) = v1424;
                                                v1424 = __ROR4__(v1424, 8);
                                                *(v1313 - 14) = v1431;
                                                v1431 = __ROR4__(v1431, 8);
                                                *(v1313 - 10) = v1424;
                                                v1424 = __ROR4__(v1424, 8);
                                                *(v1313 - 15) = v1431;
                                                *(v1313 - 11) = v1424;
                                                v1309 = __ROR4__(v1431, 8);
                                                v1303 = __ROR4__(v1424, 8);
                                                v1431 = v1309;
                                                v1424 = v1303;
                                                --v1316;
                                              }
                                              while ( v1316 );
                                              LOBYTE(v1299) = v1414;
                                              v5 = 4;
                                              v1300 = (DirectUI *)v1433;
                                              v1294 = (int)v1413;
                                              v1297 = v1420;
                                            }
                                            v665 = 0LL;
                                            for ( kk = 0LL; kk < v1297; ++kk )
                                              LOBYTE(v1299) = *((_BYTE *)v1300 + kk) ^ v1299;
                                            if ( (unsigned __int8)v1299 == *(_QWORD *)((char *)mm + v1297) )
                                            {
                                              v1348 = (int)v1415;
                                              v1293 = v1300;
                                              v1497 = v1300;
                                              v1300 = 0LL;
                                              v1579 = v1297;
                                            }
                                            else
                                            {
                                              v1293 = v1497;
                                              v1348 = -1073425151;
                                            }
                                            if ( v1300 )
                                            {
                                              DirectUI::HFree(v1300, (void *)v1299);
                                              v1293 = v1497;
                                              v665 = 0LL;
                                            }
                                            if ( v1348 >= 0 )
                                            {
                                              v1474 = v1293;
                                              v1293 = 0LL;
                                              v1497 = 0LL;
                                              v1465 = v1579;
LABEL_1884:
                                              if ( v1293 )
                                              {
                                                v1349 = GetProcessHeap();
                                                HeapFree(v1349, 0, v1293);
                                                v665 = 0LL;
                                                v1497 = 0LL;
                                              }
LABEL_1886:
                                              v1134 = v1294 | 0x10000000;
                                              if ( v1134 < 0 )
                                                goto LABEL_1921;
                                              v1420 = (SIZE_T)v1474;
                                              LODWORD(dwBytes) = 0;
                                              if ( v1465 >= 4 )
                                              {
                                                LODWORD(v1415) = *(_DWORD *)v1474;
                                                v1351 = RtlULongLongAdd((unsigned __int64)v1474, 4LL, &v1420);
                                                if ( v1351 < 0 )
                                                  goto LABEL_1920;
                                                v1351 = RtlUIntAdd(0, v1350, &dwBytes);
                                                if ( v1351 < 0 )
                                                  goto LABEL_1920;
                                                if ( v1465 - (unsigned int)dwBytes >= 4 )
                                                {
                                                  v1353 = *(unsigned int *)v1420;
                                                  v1351 = RtlULongLongAdd(v1420, v1352, &v1420);
                                                  if ( v1351 < 0 )
                                                    goto LABEL_1920;
                                                  v1351 = RtlUIntAdd(dwBytes, v1354, &dwBytes);
                                                  if ( v1351 < 0 )
                                                    goto LABEL_1920;
                                                  if ( v1465 - (unsigned int)dwBytes >= (unsigned int)v1353 )
                                                  {
                                                    v1351 = RtlUIntAdd(dwBytes, v1353, &dwBytes);
                                                    if ( v1351 < 0 )
                                                      goto LABEL_1920;
                                                    v1357 = (DirectUI *)v1420;
                                                    if ( (unsigned __int64)v1465 + v1355 >= v1420 + v1353
                                                      && v1355 + v1465 - v1420 - v1353 < 8 )
                                                    {
                                                      v1417 = (int)v1356;
                                                      v1358 = v1356;
                                                      v1351 = (int)v1356;
                                                      if ( !v1420 )
                                                        goto LABEL_1909;
                                                      v1351 = RtlULongLongAdd(v1420, (unsigned int)v1353, &v1447);
                                                      if ( v1351 >= 0 )
                                                      {
                                                        v1360 = (SIZE_T)v1447;
                                                        if ( v1357 < v1447 )
                                                        {
                                                          while ( 1 )
                                                          {
                                                            v1351 = RtlULongLongAdd(v1359, 4LL, &v1447);
                                                            if ( v1351 < 0 )
                                                              break;
                                                            if ( (unsigned __int64)v1447 > v1362 )
                                                              goto LABEL_1912;
                                                            v1363 = RtlUIntAdd(4u, *v1361, &v1413);
                                                            v1351 = v1363;
                                                            if ( v1363 >= 0 )
                                                              v1365 = (unsigned int)v1413;
                                                            v1540 = v1365;
                                                            if ( v1363 < 0 )
                                                              break;
                                                            v1351 = RtlULongLongAdd(v1364, v1365, &v1420);
                                                            if ( v1351 < 0 )
                                                              break;
                                                            v1359 = v1420;
                                                            if ( v1420 > v1360 )
                                                              goto LABEL_1912;
                                                            ++v1417;
                                                            if ( v1420 >= v1360 )
                                                              goto LABEL_1908;
                                                          }
LABEL_1920:
                                                          v1134 = v1351 | 0x10000000;
                                                          v665 = 0LL;
                                                          goto LABEL_1921;
                                                        }
LABEL_1908:
                                                        if ( v1359 != v1360 )
                                                        {
LABEL_1912:
                                                          v1351 = -1073741811;
                                                          goto LABEL_1920;
                                                        }
LABEL_1909:
                                                        if ( (_DWORD)v1353 )
                                                        {
                                                          v1366 = GetProcessHeap();
                                                          v1358 = HeapAlloc(v1366, 8u, v1353);
                                                          if ( !v1358 )
                                                          {
                                                            v1351 = -1073741801;
                                                            goto LABEL_1917;
                                                          }
                                                          v1351 = 0;
                                                        }
                                                        if ( v1357 )
                                                          memcpy_0(v1358, v1357, v1353);
                                                        v1500 = v1417;
                                                        *(_QWORD *)&v1501[4] = v1358;
                                                        *(_DWORD *)v1501 = v1353;
                                                      }
LABEL_1917:
                                                      if ( v1351 < 0 || (_DWORD)v1415 == v1500 )
                                                        goto LABEL_1920;
                                                    }
                                                  }
                                                }
                                              }
                                              v1351 = -1073741762;
                                              goto LABEL_1920;
                                            }
                                          }
                                          else
                                          {
                                            v1293 = v1497;
                                          }
                                        }
                                        v1294 = -1073741823;
                                        goto LABEL_1884;
                                      }
LABEL_1795:
                                      v1257 = -1073741762;
                                      goto LABEL_1796;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      v665 = 0LL;
                    }
                    v1257 = -1073741675;
                    goto LABEL_1845;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_1921:
  v1367 = v1445;
  if ( v1445 )
  {
    v1368 = GetProcessHeap();
    HeapFree(v1368, 0, v1367);
    v665 = 0LL;
  }
  v1369 = v1529;
  if ( v1529 )
  {
    v1370 = (void *)*((_QWORD *)v1529 + 1);
    if ( v1370 )
    {
      v1371 = GetProcessHeap();
      HeapFree(v1371, 0, v1370);
      v1369[1] = 0LL;
    }
    v1372 = (void *)v1369[3];
    if ( v1372 )
    {
      v1373 = GetProcessHeap();
      HeapFree(v1373, 0, v1372);
      v1369[3] = 0LL;
    }
    v1374 = (void *)v1369[5];
    if ( v1374 )
    {
      v1375 = GetProcessHeap();
      HeapFree(v1375, 0, v1374);
      v1369[5] = 0LL;
    }
    v1376 = GetProcessHeap();
    HeapFree(v1376, 0, v1369);
    v665 = 0LL;
    v1529 = 0LL;
  }
  v1377 = (void *)v1416;
  if ( v1416 )
  {
    v1378 = GetProcessHeap();
    HeapFree(v1378, 0, v1377);
    v665 = 0LL;
  }
  v1379 = v1449;
  if ( v1449 )
  {
    v1380 = GetProcessHeap();
    HeapFree(v1380, 0, v1379);
    v665 = 0LL;
  }
  v1381 = v1440;
  if ( v1440 )
  {
    v1382 = (void *)*((_QWORD *)v1440 + 1);
    if ( v1382 )
    {
      v1383 = GetProcessHeap();
      HeapFree(v1383, 0, v1382);
      v1381[1] = 0LL;
    }
    v1384 = (void *)v1381[3];
    if ( v1384 )
    {
      v1385 = GetProcessHeap();
      HeapFree(v1385, 0, v1384);
      v1381[3] = 0LL;
    }
    v1386 = (void *)v1381[5];
    if ( v1386 )
    {
      v1387 = GetProcessHeap();
      HeapFree(v1387, 0, v1386);
      v1381[5] = 0LL;
    }
    v1388 = GetProcessHeap();
    HeapFree(v1388, 0, v1381);
    v665 = 0LL;
  }
  v1389 = v1474;
  if ( v1474 )
  {
    v1390 = GetProcessHeap();
    HeapFree(v1390, 0, v1389);
    v665 = 0LL;
  }
  if ( v1134 >= 0 && v1500 && (v1391 = *(unsigned int **)&v1501[4]) != 0LL )
  {
    v1416 = *(_QWORD *)&v1501[4];
    if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1501[4], 4LL, &v1416) >= 0 )
    {
      v1394 = (int *)v1416;
      v1658 = v1393;
      if ( !v1393 )
        v1394 = 0LL;
      v1675 = v1394;
      if ( v1393 == 4 )
      {
        v1478 = *v1394;
        v665 = 0LL;
        if ( v1478 >= 0 && v1392 > 1 )
        {
          for ( mm = v1391;
                (int)RtlULongLongAdd((unsigned __int64)v1391, 4LL, &mm) >= 0
             && (int)RtlULongLongAdd((unsigned __int64)mm, *v1391, &mm) >= 0;
                v1391 = (unsigned int *)mm )
          {
            if ( v1395 != -1 )
            {
              if ( (int)RtlULongLongAdd((unsigned __int64)mm, 4LL, &mm) >= 0 )
              {
                v1397 = mm;
                v1660 = v1396;
                if ( !v1396 )
                  v1397 = v665;
                v1678 = v1397;
                if ( v1396 == 8 )
                  v1677 = *v1397;
              }
              goto LABEL_1964;
            }
          }
        }
        goto LABEL_1964;
      }
    }
    v692 = m;
    v665 = 0LL;
  }
  else
  {
LABEL_1964:
    v692 = m;
  }
LABEL_1965:
  v693 = v1411;
LABEL_1966:
  v1398 = *(void **)&v1444[4];
  *(_DWORD *)v1444 = (_DWORD)v665;
  v1443 = (unsigned int)v665;
  if ( *(_QWORD *)&v1444[4] )
  {
    v1399 = GetProcessHeap();
    HeapFree(v1399, 0, v1398);
    v665 = 0LL;
    *(_QWORD *)&v1444[4] = 0LL;
  }
  v1400 = *(void **)&v1501[4];
  *(_DWORD *)v1501 = (_DWORD)v665;
  v1500 = (int)v665;
  if ( *(_QWORD *)&v1501[4] )
  {
    v1401 = GetProcessHeap();
    HeapFree(v1401, 0, v1400);
    v665 = 0LL;
    *(_QWORD *)&v1501[4] = 0LL;
  }
  if ( v692 )
  {
    v1402 = GetProcessHeap();
    HeapFree(v1402, 0, v692);
    v665 = 0LL;
  }
  if ( v693 )
  {
    v1403 = GetProcessHeap();
    HeapFree(v1403, 0, v693);
    v665 = 0LL;
  }
LABEL_1974:
  v1404 = v1518;
  v1574 = uBytes;
  v1526 = (void *)pcchLength;
  v1474 = v665;
LABEL_1978:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1474);
  if ( LastError >= 0 )
  {
    LastError = v1542;
    v1405 = v1404 - 1;
    if ( v1405 )
    {
      v1406 = v1405 - 2;
      if ( v1406 )
      {
        if ( v1406 != 1 )
          v5 = 0;
      }
      else
      {
        v5 = 3;
      }
    }
    else
    {
      v5 = 1;
    }
    v1682 = v5;
    LODWORD(v1683) = v1574;
    if ( v1574 )
    {
      hMem = v1526;
      v1526 = 0LL;
    }
    else
    {
      hMem = 0LL;
    }
  }
  else
  {
    switch ( LastError )
    {
      case -805306316:
        LastError = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        LastError = -1073418201;
        break;
      case -805306306:
        LastError = -1073418200;
        break;
    }
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1526);
  v1407 = v1636;
  *(_WORD *)v1636 = 0;
  if ( LastError >= 0 )
  {
    if ( v1682 == 1 && (unsigned int)(v1683 - 1) <= 0x26 )
      memcpy_0(v1407, hMem, (unsigned int)v1683);
    else
      LastError = -2147467259;
    LocalFree(hMem);
  }
  return (unsigned int)LastError;
}
