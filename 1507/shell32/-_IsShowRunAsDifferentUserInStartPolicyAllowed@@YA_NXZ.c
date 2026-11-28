/*
 * XREFs of ?_IsShowRunAsDifferentUserInStartPolicyAllowed@@YA_NXZ @ 0x180119260
 * Callers:
 *     ?GetRunFlagsForAppPath@@YAKPEBG@Z @ 0x1800F6A98 (-GetRunFlagsForAppPath@@YAKPEBG@Z.c)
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

char _IsShowRunAsDifferentUserInStartPolicyAllowed(void)
{
  char v0; // di
  HLOCAL v1; // rax
  void *v2; // r12
  void *v3; // r14
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  void *v6; // r13
  int v7; // esi
  size_t v8; // r14
  HANDLE v9; // rax
  void *v10; // rax
  void *v11; // rbx
  unsigned int v12; // r12d
  int v13; // eax
  int v14; // r10d
  int v15; // eax
  int v16; // eax
  int v17; // r10d
  int v18; // eax
  int v19; // r11d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  int v23; // r11d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  size_t v27; // rdx
  int v28; // r11d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  int v32; // r11d
  int v33; // eax
  int v34; // r10d
  int v35; // eax
  int v36; // r11d
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  int v40; // r11d
  unsigned int v41; // ebx
  HANDLE v42; // rax
  LPVOID v43; // rax
  size_t v44; // rdx
  _DWORD *v45; // r9
  _DWORD *v46; // rcx
  int *v47; // r9
  int v48; // eax
  unsigned __int64 v49; // r9
  unsigned int v50; // r10d
  int v51; // r11d
  _DWORD *v52; // r9
  void *v53; // rcx
  int *v54; // r9
  int v55; // eax
  unsigned __int64 v56; // r9
  unsigned int v57; // r10d
  int v58; // r11d
  unsigned int *v59; // r9
  void *v60; // rdx
  void *v61; // rcx
  int *v62; // r9
  int v63; // eax
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  _DWORD *v67; // r9
  _QWORD *v68; // rax
  int v69; // r11d
  int v70; // ebx
  int *v71; // r9
  int v72; // eax
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  _DWORD *v75; // r9
  __int64 v76; // r11
  void *v77; // rcx
  int *v78; // r9
  int v79; // eax
  unsigned __int64 v80; // r9
  unsigned int v81; // r10d
  int v82; // r11d
  int v83; // edx
  _DWORD *v84; // r9
  _DWORD *v85; // rcx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  int v91; // edx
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
  unsigned int v110; // r12d
  int v111; // r13d
  int v112; // esi
  unsigned int v113; // eax
  unsigned int v114; // ebx
  HANDLE v115; // rax
  char *v116; // rax
  char *v117; // rbx
  __int64 v118; // rdx
  SIZE_T v119; // rcx
  _QWORD *v120; // r14
  SIZE_T v121; // r13
  _BYTE *v122; // rax
  unsigned __int8 v123; // dl
  unsigned __int64 v124; // rcx
  int v125; // esi
  unsigned __int8 *v126; // r9
  signed int v127; // ebx
  _BYTE *v128; // r10
  int v129; // r8d
  SIZE_T v130; // r12
  int v131; // r14d
  _BYTE *v132; // rdi
  int v133; // r13d
  unsigned __int8 *v134; // rdx
  int v135; // r11d
  int v136; // eax
  int v137; // r10d
  int v138; // r10d
  int v139; // esi
  int v140; // ebx
  int v141; // esi
  unsigned int v142; // ebx
  unsigned int v143; // esi
  unsigned int v144; // ebx
  int v145; // esi
  int v146; // ebx
  unsigned int v147; // r9d
  int v148; // ebx
  int v149; // r9d
  unsigned int v150; // ebx
  unsigned int v151; // r9d
  unsigned int v152; // ebx
  int v153; // r9d
  int v154; // ebx
  int v155; // r9d
  int v156; // ebx
  int v157; // r9d
  int v158; // ebx
  int v159; // r9d
  int v160; // ebx
  unsigned int v161; // r9d
  int v162; // ebx
  void *v163; // rsi
  unsigned int v164; // r12d
  HANDLE v165; // rax
  _DWORD *v166; // rax
  _DWORD *v167; // rbx
  HANDLE v168; // rax
  void *v169; // rax
  HANDLE v170; // rax
  _OWORD *v171; // rax
  HANDLE v172; // rax
  _QWORD *v173; // rax
  int v174; // esi
  void *v175; // rbx
  HANDLE v176; // rax
  const void **v177; // r14
  int v178; // esi
  unsigned int v179; // eax
  unsigned int v180; // ebx
  HANDLE v181; // rax
  _DWORD *v182; // rax
  void *v183; // rbx
  void *v184; // rcx
  void *v185; // rcx
  int v186; // ebx
  int v187; // eax
  int v188; // ecx
  unsigned int v189; // eax
  int v190; // eax
  unsigned int v191; // r9d
  unsigned int *v192; // rcx
  unsigned int v193; // r14d
  int v194; // r10d
  int v195; // r10d
  SIZE_T v196; // rax
  unsigned int *v197; // rcx
  unsigned int v198; // r14d
  int v199; // r9d
  int v200; // r10d
  int v201; // r10d
  SIZE_T v202; // rax
  int v203; // r11d
  unsigned int v204; // eax
  unsigned int v205; // ebx
  int v206; // esi
  HANDLE v207; // rax
  unsigned int *v208; // rax
  unsigned int *v209; // r12
  SIZE_T v210; // rsi
  FARPROC ProcAddress; // rbx
  int v212; // eax
  unsigned int v213; // edx
  _QWORD *v214; // r14
  __int64 v215; // r13
  unsigned int *v216; // rcx
  unsigned int *v217; // r9
  SIZE_T v218; // rcx
  unsigned int *v219; // r10
  unsigned int v220; // r9d
  unsigned int *v221; // r8
  unsigned int v222; // r10d
  SIZE_T v223; // r12
  unsigned int v224; // r8d
  HANDLE v225; // rax
  _QWORD *v226; // rbx
  int v227; // esi
  HANDLE v228; // rax
  void *v229; // rax
  void *v230; // r13
  HANDLE v231; // rax
  void *v232; // rax
  const void *v233; // r13
  HANDLE v234; // rax
  void *v235; // rax
  size_t v236; // rbx
  int v237; // esi
  unsigned __int8 *v238; // r14
  __int64 v239; // r12
  unsigned __int64 v240; // r12
  DirectUI *v241; // rax
  unsigned __int64 v242; // rdx
  DirectUI *v243; // r13
  unsigned __int8 *v244; // r9
  DirectUI *v245; // r10
  unsigned int v246; // r14d
  int v247; // r8d
  unsigned __int64 v248; // rax
  int v249; // r13d
  _BYTE *v250; // rsi
  int v251; // r12d
  unsigned __int8 *v252; // rdi
  unsigned __int64 v253; // rdx
  int v254; // r11d
  int v255; // r10d
  int v256; // eax
  int v257; // r11d
  int v258; // r14d
  int v259; // r10d
  int v260; // ebx
  int v261; // r14d
  unsigned int v262; // ebx
  int v263; // r14d
  int v264; // ebx
  unsigned int v265; // r14d
  int v266; // ebx
  int v267; // r14d
  int v268; // ebx
  unsigned int v269; // r14d
  int v270; // ebx
  int v271; // r14d
  unsigned int v272; // ebx
  int v273; // r14d
  int v274; // ebx
  int v275; // r14d
  int v276; // ebx
  unsigned int v277; // r9d
  unsigned int v278; // ebx
  int v279; // r9d
  int v280; // ebx
  unsigned int v281; // r9d
  unsigned int v282; // ebx
  int v283; // ecx
  unsigned __int64 i; // rax
  int v285; // r14d
  int v286; // edx
  int v287; // esi
  __int64 v288; // rdx
  SIZE_T v289; // r12
  int v290; // edx
  __int64 v291; // r9
  void *v292; // rbx
  void *v293; // r13
  unsigned __int64 v294; // r9
  DirectUI *v295; // r11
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
  int v326; // edx
  int v327; // r9d
  BOOL *v328; // rax
  SIZE_T v329; // rcx
  unsigned int v330; // r10d
  int v331; // r9d
  int v332; // r9d
  _QWORD *v333; // rax
  SIZE_T v334; // rcx
  unsigned int v335; // r10d
  int v336; // r9d
  int v337; // r9d
  _DWORD *v338; // rax
  SIZE_T v339; // rcx
  unsigned int v340; // r10d
  int v341; // r9d
  int v342; // r10d
  SIZE_T v343; // r11
  unsigned int *v344; // rcx
  unsigned int v345; // ebx
  int v346; // r9d
  int v347; // r9d
  unsigned int *v348; // rax
  unsigned int v349; // ebx
  unsigned int *v350; // rcx
  unsigned int v351; // r14d
  unsigned int v352; // r10d
  const void *v353; // r11
  int v354; // r9d
  int v355; // r9d
  _DWORD *v356; // rax
  int v357; // ecx
  void *v358; // rbx
  HANDLE v359; // rax
  void *v360; // rbx
  HANDLE v361; // rax
  HANDLE v362; // rax
  HANDLE v363; // rax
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
  int v377; // r12d
  char v378; // r11
  int v379; // eax
  unsigned int v380; // esi
  int v381; // eax
  int v382; // eax
  void *v383; // r12
  HANDLE v384; // rax
  void *v385; // r12
  HANDLE v386; // rax
  void *v387; // r12
  HANDLE v388; // rax
  HANDLE v389; // rax
  void *v390; // rbx
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  void *v394; // rbx
  HANDLE v395; // rax
  HANDLE v396; // rax
  HANDLE v397; // rax
  signed int LastError; // eax
  void *v399; // r12
  HANDLE v400; // rax
  void *v401; // r12
  HANDLE v402; // rax
  void *v403; // r12
  HANDLE v404; // rax
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  HANDLE v412; // rax
  char v413; // r11
  int v414; // eax
  int v415; // ecx
  unsigned int v416; // ebx
  int v417; // eax
  int v418; // eax
  HANDLE v419; // rax
  void *v420; // r12
  void *v421; // r14
  HANDLE v422; // rax
  void *v423; // rax
  void *v424; // r13
  size_t v425; // r14
  HANDLE v426; // rax
  void *v427; // rax
  void *v428; // rbx
  unsigned int v429; // r12d
  unsigned int v430; // r11d
  int v431; // eax
  unsigned int v432; // r11d
  int v433; // r9d
  int v434; // eax
  unsigned int v435; // r11d
  int v436; // r9d
  int v437; // eax
  int v438; // r9d
  unsigned int v439; // ebx
  HANDLE v440; // rax
  LPVOID v441; // rax
  __int64 v442; // r11
  int v443; // eax
  _DWORD *v444; // r9
  _DWORD *v445; // rdx
  int *v446; // r9
  unsigned __int64 v447; // r9
  int v448; // r10d
  int v449; // ebx
  _DWORD *v450; // r9
  void *v451; // rcx
  __int64 v452; // r11
  int *v453; // r9
  unsigned __int64 v454; // r9
  int v455; // r10d
  int v456; // ebx
  unsigned int *v457; // r9
  void *v458; // rdx
  void *v459; // rcx
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  int v463; // eax
  _DWORD *v464; // r9
  _QWORD *v465; // rcx
  unsigned int v466; // ecx
  unsigned int v467; // r9d
  unsigned __int8 *v468; // rbx
  DirectUI *v469; // r12
  _QWORD *v470; // r13
  int v471; // r14d
  unsigned int v472; // eax
  unsigned int v473; // ebx
  HANDLE v474; // rax
  char *v475; // rax
  char *v476; // rbx
  __int64 v477; // rdx
  size_t v478; // rcx
  HANDLE v479; // rax
  int v480; // r14d
  int v481; // r14d
  _BYTE *v482; // rax
  unsigned __int8 v483; // dl
  unsigned __int64 v484; // rcx
  int v485; // r14d
  unsigned __int8 *v486; // r10
  signed int v487; // ebx
  _BYTE *v488; // r9
  signed int v489; // r8d
  int v490; // r14d
  char v491; // r11
  int v492; // eax
  int v493; // ecx
  unsigned int v494; // r14d
  int v495; // eax
  int v496; // eax
  unsigned __int64 v497; // rax
  int v498; // r12d
  _BYTE *v499; // rdx
  int v500; // edi
  unsigned __int8 *v501; // rsi
  unsigned __int64 v502; // r13
  int v503; // r11d
  int v504; // r10d
  int v505; // eax
  int v506; // r11d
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
  void *v532; // r14
  unsigned int v533; // r12d
  HANDLE v534; // rax
  _DWORD *v535; // rax
  _DWORD *v536; // rbx
  HANDLE v537; // rax
  void *v538; // rax
  HANDLE v539; // rax
  _OWORD *v540; // rax
  HANDLE v541; // rax
  _QWORD *v542; // rax
  void *v543; // r12
  HANDLE v544; // rax
  void *v545; // r12
  HANDLE v546; // rax
  void *v547; // r12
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
  const void **v559; // r12
  int v560; // r14d
  unsigned int v561; // eax
  unsigned int v562; // ebx
  HANDLE v563; // rax
  _DWORD *v564; // rax
  void *v565; // rbx
  void *v566; // rcx
  void *v567; // rcx
  HANDLE v568; // rax
  int v569; // ebx
  int v570; // eax
  int v571; // ecx
  unsigned int v572; // eax
  int v573; // eax
  unsigned int v574; // r9d
  unsigned int *v575; // rcx
  unsigned int v576; // r12d
  int v577; // r10d
  int v578; // r10d
  unsigned __int64 v579; // rax
  unsigned int *v580; // rcx
  unsigned int v581; // r12d
  int v582; // r9d
  int v583; // r10d
  int v584; // r10d
  unsigned __int64 v585; // rax
  int v586; // r11d
  unsigned int v587; // eax
  void *v588; // r12
  HANDLE v589; // rax
  _QWORD *v590; // r12
  void *v591; // rbx
  HANDLE v592; // rax
  void *v593; // rbx
  HANDLE v594; // rax
  void *v595; // rbx
  HANDLE v596; // rax
  HANDLE v597; // rax
  void *v598; // rbx
  HANDLE v599; // rax
  void *v600; // rbx
  HANDLE v601; // rax
  void *v602; // rbx
  HANDLE v603; // rax
  void *v604; // rbx
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  HANDLE v608; // rax
  void *v609; // rbx
  HANDLE v610; // rax
  unsigned int *v611; // rbx
  unsigned int v612; // r9d
  int v613; // r10d
  __int64 v614; // r11
  int *v615; // rax
  int v616; // r9d
  unsigned int v617; // ebx
  int v618; // r14d
  HANDLE v619; // rax
  _DWORD *v620; // rax
  _DWORD *v621; // r12
  size_t v622; // r14
  FARPROC v623; // rbx
  int v624; // eax
  unsigned int v625; // edx
  signed int v626; // eax
  SIZE_T v627; // rcx
  _DWORD *v628; // r8
  _DWORD *v629; // r11
  size_t v630; // r8
  _DWORD *v631; // r9
  unsigned int v632; // r11d
  unsigned int *v633; // rbx
  unsigned int v634; // r10d
  SIZE_T v635; // r12
  unsigned int v636; // r9d
  HANDLE v637; // rax
  _QWORD *v638; // rbx
  int v639; // r14d
  HANDLE v640; // rax
  void *v641; // rax
  HANDLE v642; // rax
  void *v643; // rax
  HANDLE v644; // rax
  void *v645; // rax
  void *v646; // r12
  HANDLE v647; // rax
  void *v648; // r12
  HANDLE v649; // rax
  void *v650; // r12
  HANDLE v651; // rax
  HANDLE v652; // rax
  void *v653; // rbx
  HANDLE v654; // rax
  void *v655; // rbx
  HANDLE v656; // rax
  void *v657; // rbx
  HANDLE v658; // rax
  HANDLE v659; // rax
  DirectUI *v660; // rbx
  int v661; // r14d
  size_t v662; // r13
  __int64 v663; // rcx
  DirectUI *v664; // rax
  void *v665; // rdx
  DirectUI *v666; // r12
  SIZE_T v667; // r9
  unsigned __int8 *v668; // r11
  DirectUI *v669; // r10
  unsigned int v670; // r13d
  int v671; // r8d
  char v672; // si
  int v673; // eax
  int v674; // ecx
  unsigned int v675; // ebx
  int v676; // eax
  int v677; // eax
  _BYTE *v678; // rdi
  int v679; // esi
  unsigned __int8 *v680; // r14
  SIZE_T v681; // r12
  int v682; // r11d
  int v683; // r10d
  int v684; // eax
  unsigned int v685; // r11d
  int v686; // r13d
  int v687; // r10d
  unsigned int v688; // ebx
  int v689; // r13d
  unsigned int v690; // ebx
  int v691; // r13d
  int v692; // ebx
  unsigned int v693; // r13d
  int v694; // ebx
  int v695; // r13d
  int v696; // ebx
  unsigned int v697; // r13d
  int v698; // ebx
  int v699; // r13d
  unsigned int v700; // ebx
  int v701; // r13d
  int v702; // ebx
  int v703; // r13d
  int v704; // ebx
  unsigned int v705; // r9d
  unsigned int v706; // ebx
  int v707; // r9d
  int v708; // ebx
  unsigned int v709; // r9d
  unsigned int v710; // ebx
  unsigned int v711; // ecx
  SIZE_T k; // rax
  int v713; // r13d
  HANDLE v714; // rax
  int v715; // edx
  int v716; // r14d
  __int64 v717; // rdx
  unsigned int v718; // r10d
  SIZE_T v719; // r13
  int v720; // edx
  __int64 v721; // r9
  void *v722; // rbx
  void *v723; // rax
  unsigned __int64 v724; // r9
  DirectUI *v725; // r11
  int *v726; // r9
  unsigned __int64 v727; // r11
  int v728; // eax
  unsigned __int64 v729; // r9
  unsigned int v730; // r10d
  HANDLE v731; // rax
  int v732; // r9d
  _QWORD *v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  HANDLE v738; // rax
  HANDLE v739; // rax
  int SecuritySet; // [rsp+28h] [rbp-E0h]
  int SecuritySeta; // [rsp+28h] [rbp-E0h]
  SIZE_T dwBytes; // [rsp+30h] [rbp-D8h] BYREF
  void *v743; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID v744; // [rsp+40h] [rbp-C8h]
  LPVOID v745; // [rsp+48h] [rbp-C0h]
  SIZE_T j; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v747; // [rsp+58h] [rbp-B0h]
  size_t v748; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v749; // [rsp+68h] [rbp-A0h] BYREF
  void *v750; // [rsp+78h] [rbp-90h] BYREF
  int v751; // [rsp+80h] [rbp-88h]
  int v752; // [rsp+84h] [rbp-84h]
  int v753; // [rsp+88h] [rbp-80h]
  int v754; // [rsp+8Ch] [rbp-7Ch]
  unsigned int *v755; // [rsp+90h] [rbp-78h] BYREF
  int v756; // [rsp+98h] [rbp-70h]
  int v757; // [rsp+9Ch] [rbp-6Ch]
  unsigned int v758; // [rsp+A0h] [rbp-68h]
  unsigned int v759; // [rsp+A4h] [rbp-64h]
  __int128 v760; // [rsp+A8h] [rbp-60h] BYREF
  size_t pcchLength; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v762; // [rsp+C0h] [rbp-48h]
  unsigned int v763; // [rsp+C4h] [rbp-44h]
  int v764; // [rsp+C8h] [rbp-40h]
  void *v765; // [rsp+D0h] [rbp-38h] BYREF
  void *v766; // [rsp+D8h] [rbp-30h] BYREF
  SIZE_T v767; // [rsp+E0h] [rbp-28h]
  int v768; // [rsp+E8h] [rbp-20h]
  unsigned int v769; // [rsp+ECh] [rbp-1Ch] BYREF
  unsigned int v770; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v771; // [rsp+F8h] [rbp-10h]
  BOOL v772; // [rsp+108h] [rbp+0h]
  int v773; // [rsp+10Ch] [rbp+4h]
  unsigned int v774; // [rsp+110h] [rbp+8h]
  unsigned int v775; // [rsp+114h] [rbp+Ch]
  int v776; // [rsp+118h] [rbp+10h]
  void *v777; // [rsp+120h] [rbp+18h]
  LPVOID v778; // [rsp+128h] [rbp+20h]
  int v779; // [rsp+130h] [rbp+28h]
  LPVOID v780; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v781; // [rsp+140h] [rbp+38h]
  unsigned int v782; // [rsp+144h] [rbp+3Ch]
  int v783; // [rsp+148h] [rbp+40h]
  int v784; // [rsp+14Ch] [rbp+44h]
  unsigned int v785; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v786; // [rsp+154h] [rbp+4Ch]
  int v787; // [rsp+158h] [rbp+50h]
  unsigned int v788; // [rsp+15Ch] [rbp+54h]
  unsigned int v789; // [rsp+160h] [rbp+58h] BYREF
  int v790; // [rsp+164h] [rbp+5Ch]
  int v791; // [rsp+168h] [rbp+60h]
  DirectUI *v792; // [rsp+170h] [rbp+68h] BYREF
  void *v793; // [rsp+178h] [rbp+70h] BYREF
  int v794; // [rsp+180h] [rbp+78h]
  int v795; // [rsp+184h] [rbp+7Ch]
  DirectUI *v796; // [rsp+188h] [rbp+80h]
  DirectUI *v797; // [rsp+190h] [rbp+88h]
  __int128 v798; // [rsp+198h] [rbp+90h]
  int v799; // [rsp+1A8h] [rbp+A0h]
  unsigned int v800; // [rsp+1ACh] [rbp+A4h] BYREF
  unsigned int v801; // [rsp+1B0h] [rbp+A8h]
  unsigned int v802; // [rsp+1B4h] [rbp+ACh]
  unsigned int v803; // [rsp+1B8h] [rbp+B0h]
  unsigned int v804; // [rsp+1BCh] [rbp+B4h]
  int v805; // [rsp+1C0h] [rbp+B8h] BYREF
  int v806; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v807; // [rsp+1D0h] [rbp+C8h]
  int v808; // [rsp+1D8h] [rbp+D0h] BYREF
  int v809; // [rsp+1E0h] [rbp+D8h] BYREF
  unsigned int v810; // [rsp+1E8h] [rbp+E0h] BYREF
  LPVOID v811; // [rsp+1F0h] [rbp+E8h]
  LPVOID v812; // [rsp+1F8h] [rbp+F0h]
  int v813; // [rsp+200h] [rbp+F8h]
  LPVOID lpMem; // [rsp+208h] [rbp+100h]
  int v815; // [rsp+210h] [rbp+108h]
  int v816; // [rsp+214h] [rbp+10Ch]
  int v817; // [rsp+218h] [rbp+110h]
  int v818; // [rsp+21Ch] [rbp+114h]
  int v819; // [rsp+220h] [rbp+118h]
  int v820; // [rsp+224h] [rbp+11Ch]
  LPVOID v821; // [rsp+228h] [rbp+120h]
  int v822; // [rsp+230h] [rbp+128h]
  int *v823; // [rsp+238h] [rbp+130h] BYREF
  int v824; // [rsp+240h] [rbp+138h]
  int v825; // [rsp+244h] [rbp+13Ch]
  unsigned int v826; // [rsp+248h] [rbp+140h]
  int v827; // [rsp+24Ch] [rbp+144h]
  int v828; // [rsp+250h] [rbp+148h]
  unsigned int v829; // [rsp+254h] [rbp+14Ch]
  int v830; // [rsp+258h] [rbp+150h]
  int v831; // [rsp+25Ch] [rbp+154h]
  int v832; // [rsp+260h] [rbp+158h]
  unsigned int v833; // [rsp+264h] [rbp+15Ch]
  size_t Size; // [rsp+268h] [rbp+160h]
  void *v835; // [rsp+270h] [rbp+168h]
  size_t v836; // [rsp+278h] [rbp+170h]
  size_t v837; // [rsp+280h] [rbp+178h]
  unsigned __int64 v838; // [rsp+288h] [rbp+180h] BYREF
  unsigned __int64 v839; // [rsp+290h] [rbp+188h] BYREF
  SIZE_T v840; // [rsp+298h] [rbp+190h]
  unsigned __int64 v841; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v842; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v843; // [rsp+2B0h] [rbp+1A8h]
  size_t v844; // [rsp+2B8h] [rbp+1B0h]
  unsigned __int64 v845; // [rsp+2C0h] [rbp+1B8h]
  unsigned int v846; // [rsp+2C8h] [rbp+1C0h]
  void *v847; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v848; // [rsp+2D8h] [rbp+1D0h]
  unsigned __int64 v849; // [rsp+2E0h] [rbp+1D8h]
  _OWORD *v850; // [rsp+2E8h] [rbp+1E0h]
  size_t v851; // [rsp+2F0h] [rbp+1E8h]
  SIZE_T v852; // [rsp+2F8h] [rbp+1F0h]
  __int64 *v853; // [rsp+300h] [rbp+1F8h]
  HMODULE phModule; // [rsp+308h] [rbp+200h] BYREF
  __int64 v855; // [rsp+310h] [rbp+208h]
  SIZE_T v856; // [rsp+318h] [rbp+210h]
  SIZE_T v857; // [rsp+320h] [rbp+218h]
  int v858; // [rsp+328h] [rbp+220h]
  _DWORD *v859; // [rsp+330h] [rbp+228h]
  BOOL *v860; // [rsp+338h] [rbp+230h]
  unsigned int *v861; // [rsp+340h] [rbp+238h]
  _OWORD *v862; // [rsp+348h] [rbp+240h]
  __int64 v863; // [rsp+350h] [rbp+248h]
  __int64 v864; // [rsp+358h] [rbp+250h]
  __int64 v865; // [rsp+360h] [rbp+258h]
  unsigned __int64 v866; // [rsp+368h] [rbp+260h]
  _QWORD *v867; // [rsp+370h] [rbp+268h]
  unsigned __int64 v868; // [rsp+378h] [rbp+270h]
  _DWORD *v869; // [rsp+380h] [rbp+278h]
  HMODULE hModule; // [rsp+388h] [rbp+280h] BYREF
  __int64 v871; // [rsp+390h] [rbp+288h]
  int v872; // [rsp+398h] [rbp+290h]
  void *v873; // [rsp+3A0h] [rbp+298h]
  void *Src; // [rsp+3A8h] [rbp+2A0h]
  SIZE_T v875; // [rsp+3B0h] [rbp+2A8h]
  void *v876; // [rsp+3B8h] [rbp+2B0h]
  _QWORD v877[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v878; // [rsp+3D0h] [rbp+2C8h]
  unsigned int v879; // [rsp+3D4h] [rbp+2CCh]
  int v880; // [rsp+3D8h] [rbp+2D0h]
  _QWORD v881[2]; // [rsp+3E0h] [rbp+2D8h] BYREF
  int v882; // [rsp+3F0h] [rbp+2E8h]
  unsigned int v883; // [rsp+3F4h] [rbp+2ECh]
  int v884; // [rsp+3F8h] [rbp+2F0h]
  __int64 v885; // [rsp+400h] [rbp+2F8h]
  int *v886; // [rsp+408h] [rbp+300h]
  _QWORD *v887; // [rsp+410h] [rbp+308h]
  int v888; // [rsp+418h] [rbp+310h]

  v0 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_ShowRunAsDifferentUserInStart) )
    return 1;
  v823 = 0LL;
  v779 = 0;
  v776 = 0;
  v780 = 0LL;
  v784 = 0;
  v803 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v780, v1);
  v835 = v780;
  if ( !v780 )
  {
    v7 = -2147024882;
    goto LABEL_1023;
  }
  v749 = 0uLL;
  v2 = 0LL;
  v771 = 0uLL;
  v3 = 0LL;
  Src = &unk_180713620;
  v799 = 0;
  v772 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v773 = -1;
  v6 = v5;
  v7 = -1073741801;
  if ( !v5 )
  {
    SecuritySet = -1073741801;
    goto LABEL_440;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v6;
  v744 = v6;
  v837 = 8LL;
  v876 = &unk_1807136C0;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v777 = v10;
  v11 = v10;
  if ( !v10 )
  {
    SecuritySet = -1073741801;
    v3 = 0LL;
    goto LABEL_440;
  }
  memcpy_0(v10, v876, v837);
  v12 = v837;
  v745 = v11;
  v845 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4u, 4, &v743);
  v14 = v764;
  v7 = v13;
  SecuritySet = v13;
  if ( v13 >= 0 )
    v14 = (int)v743;
  v764 = v14;
  if ( v13 >= 0 )
  {
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v7 = v15 | 0x10000000;
    SecuritySet = v15 | 0x10000000;
    if ( v15 >= 0 )
    {
      v16 = RtlUIntAdd(4u, v8, &v743);
      SecuritySet = v16;
      v7 = v16;
      if ( v16 >= 0 )
        v17 = (int)v743;
      v764 = v17;
      if ( v16 >= 0 )
      {
        v18 = RtlUIntAdd(dwBytes, v17, &dwBytes);
        v7 = v19 | v18;
        SecuritySet = v19 | v18;
        if ( (v19 | v18) >= 0 )
        {
          v20 = RtlUIntAdd(4u, v12, &v743);
          SecuritySet = v20;
          v7 = v20;
          if ( v20 >= 0 )
            v21 = (int)v743;
          v764 = v21;
          if ( v20 >= 0 )
          {
            v22 = RtlUIntAdd(dwBytes, v21, &dwBytes);
            v7 = v23 | v22;
            SecuritySet = v23 | v22;
            if ( (v23 | v22) >= 0 )
            {
              v24 = RtlUIntAdd(4u, 8, &v743);
              SecuritySet = v24;
              v7 = v24;
              if ( v24 >= 0 )
                v25 = (int)v743;
              v764 = v25;
              if ( v24 >= 0 )
              {
                v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
                v7 = v28 | v26;
                SecuritySet = v28 | v26;
                if ( (v28 | v26) >= 0 )
                {
                  if ( StringCchLengthW(L"explorer-AlwaysShowRunAsDifferentUser", v27, &pcchLength) < 0 )
                  {
                    v7 = -1073741762;
                    SecuritySet = -1073741762;
                  }
                  else
                  {
                    v29 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v743);
                    SecuritySet = v29;
                    v7 = v29;
                    if ( v29 >= 0 )
                      v30 = (int)v743;
                    v764 = v30;
                    if ( v29 >= 0 )
                    {
                      v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
                      v7 = v32 | v31;
                      SecuritySet = v32 | v31;
                      if ( (v32 | v31) >= 0 )
                      {
                        v33 = RtlUIntAdd(4u, 4, &v743);
                        SecuritySet = v33;
                        v7 = v33;
                        if ( v33 >= 0 )
                          v34 = (int)v743;
                        v764 = v34;
                        if ( v33 >= 0 )
                        {
                          v35 = RtlUIntAdd(dwBytes, v34, &dwBytes);
                          v7 = v36 | v35;
                          SecuritySet = v36 | v35;
                          if ( (v36 | v35) >= 0 )
                          {
                            v37 = RtlUIntAdd(4u, 4, &v743);
                            SecuritySet = v37;
                            v7 = v37;
                            if ( v37 >= 0 )
                              v38 = (int)v743;
                            v764 = v38;
                            if ( v37 >= 0 )
                            {
                              v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
                              v7 = v40 | v39;
                              SecuritySet = v40 | v39;
                              if ( (v40 | v39) >= 0 )
                              {
                                DWORD1(v749) = dwBytes;
                                v41 = dwBytes;
                                v42 = GetProcessHeap();
                                v43 = HeapAlloc(v42, 8u, v41);
                                if ( !v43 )
                                {
                                  v7 = -1073741801;
                                  goto LABEL_466;
                                }
                                *((_QWORD *)&v749 + 1) = v43;
                                LODWORD(v749) = 0;
                                v805 = 0;
                                if ( &v805 )
                                {
                                  SecuritySet = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v766);
                                  v7 = SecuritySet;
                                  if ( SecuritySet >= 0 )
                                  {
                                    if ( v45 + 2 > (_DWORD *)((char *)v45 + DWORD1(v749)) )
                                      goto LABEL_469;
                                    v46 = v766;
                                    *v45 = v44;
                                    *v46 = v805;
                                    LODWORD(v749) = v749 + 1;
                                  }
                                }
                                else
                                {
                                  v7 = -1073741811;
                                  SecuritySet = -1073741811;
                                }
                                if ( v7 < 0 )
                                  goto LABEL_467;
                                if ( (_DWORD)v8 )
                                {
                                  if ( *((_QWORD *)&v749 + 1) )
                                  {
                                    v47 = (int *)*((_QWORD *)&v749 + 1);
                                    v748 = *((_QWORD *)&v749 + 1);
                                    if ( (_DWORD)v749 )
                                    {
                                      while ( 1 )
                                      {
                                        v48 = RtlUIntAdd(4u, *v47, &v743);
                                        SecuritySet = v48;
                                        v7 = v48;
                                        if ( v48 >= 0 )
                                          v50 = (unsigned int)v743;
                                        v781 = v50;
                                        if ( v48 < 0 )
                                          break;
                                        SecuritySet = RtlULongLongAdd(v49, v50, &v748);
                                        v7 = SecuritySet;
                                        if ( SecuritySet < 0 )
                                          break;
                                        v47 = (int *)v748;
                                        if ( v51 + 1 >= (unsigned int)v749 )
                                          goto LABEL_48;
                                      }
                                    }
                                    else
                                    {
LABEL_48:
                                      SecuritySet = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v766);
                                      v7 = SecuritySet;
                                      if ( SecuritySet >= 0 )
                                      {
                                        if ( (unsigned __int64)v52 + v8 + 4 > *((_QWORD *)&v749 + 1)
                                                                            + (unsigned __int64)DWORD1(v749) )
                                          goto LABEL_469;
                                        v53 = v766;
                                        *v52 = v8;
                                        memcpy_0(v53, v6, v8);
                                        LODWORD(v749) = v749 + 1;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v366 = RtlUIntAdd(4u, v8, &v743);
                                    v44 = v781;
                                    v7 = v366;
                                    SecuritySet = v366;
                                    if ( v366 >= 0 )
                                      v44 = (unsigned int)v743;
                                    v781 = v44;
                                    if ( v366 >= 0 )
                                    {
                                      SecuritySet = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
                                      v7 = SecuritySet;
                                      if ( SecuritySet >= 0 )
                                      {
                                        LODWORD(v749) = v749 + 1;
                                        goto LABEL_52;
                                      }
                                    }
                                  }
                                }
                                else
                                {
                                  v7 = -1073741811;
                                  SecuritySet = -1073741811;
                                }
                                if ( v7 < 0 )
                                  goto LABEL_467;
LABEL_52:
                                if ( v12 )
                                {
                                  if ( *((_QWORD *)&v749 + 1) )
                                  {
                                    v54 = (int *)*((_QWORD *)&v749 + 1);
                                    v748 = *((_QWORD *)&v749 + 1);
                                    if ( (_DWORD)v749 )
                                    {
                                      while ( 1 )
                                      {
                                        v55 = RtlUIntAdd(4u, *v54, &v743);
                                        SecuritySet = v55;
                                        v7 = v55;
                                        if ( v55 >= 0 )
                                          v57 = (unsigned int)v743;
                                        v786 = v57;
                                        if ( v55 < 0 )
                                          break;
                                        SecuritySet = RtlULongLongAdd(v56, v57, &v748);
                                        v7 = SecuritySet;
                                        if ( SecuritySet < 0 )
                                          break;
                                        v54 = (int *)v748;
                                        if ( v58 + 1 >= (unsigned int)v749 )
                                          goto LABEL_60;
                                      }
                                    }
                                    else
                                    {
LABEL_60:
                                      SecuritySet = RtlULongLongAdd((unsigned __int64)v54, 4LL, &v766);
                                      v7 = SecuritySet;
                                      if ( SecuritySet >= 0 )
                                      {
                                        if ( (unsigned __int64)v59 + v12 + 4 > *((_QWORD *)&v749 + 1)
                                                                             + (unsigned __int64)DWORD1(v749) )
                                          goto LABEL_469;
                                        v60 = v777;
                                        v61 = v766;
                                        *v59 = v12;
                                        memcpy_0(v61, v60, v12);
                                        LODWORD(v749) = v749 + 1;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v367 = RtlUIntAdd(4u, v12, &v743);
                                    v44 = v786;
                                    v7 = v367;
                                    SecuritySet = v367;
                                    if ( v367 >= 0 )
                                      v44 = (unsigned int)v743;
                                    v786 = v44;
                                    if ( v367 >= 0 )
                                    {
                                      SecuritySet = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
                                      v7 = SecuritySet;
                                      if ( SecuritySet >= 0 )
                                      {
                                        LODWORD(v749) = v749 + 1;
LABEL_64:
                                        v839 = v845;
                                        if ( !&v839 )
                                        {
                                          v7 = -1073741811;
                                          SecuritySet = -1073741811;
                                          goto LABEL_75;
                                        }
                                        if ( !*((_QWORD *)&v749 + 1) )
                                        {
                                          v368 = RtlUIntAdd(4u, 8, &v743);
                                          v44 = v788;
                                          v7 = v368;
                                          SecuritySet = v368;
                                          if ( v368 >= 0 )
                                            v44 = (unsigned int)v743;
                                          v788 = v44;
                                          if ( v368 >= 0 )
                                          {
                                            SecuritySet = RtlUIntAdd(DWORD1(v749), v44, (_DWORD *)&v749 + 1);
                                            v7 = SecuritySet;
                                            if ( SecuritySet >= 0 )
                                            {
                                              LODWORD(v749) = v749 + 1;
LABEL_76:
                                              if ( StringCchLengthW(
                                                     L"explorer-AlwaysShowRunAsDifferentUser",
                                                     v44,
                                                     &v748) >= 0 )
                                              {
                                                SecuritySet = RtlULongLongAdd(v748, 1LL, &v748);
                                                v7 = SecuritySet;
                                                if ( SecuritySet < 0 )
                                                  goto LABEL_90;
                                                v69 = 2 * v748;
                                                if ( L"explorer-AlwaysShowRunAsDifferentUser" )
                                                {
                                                  if ( v69 )
                                                    goto LABEL_80;
                                                }
                                                else if ( !v69 )
                                                {
LABEL_80:
                                                  if ( *((_QWORD *)&v749 + 1) )
                                                  {
                                                    v70 = 0;
                                                    v71 = (int *)*((_QWORD *)&v749 + 1);
                                                    v748 = *((_QWORD *)&v749 + 1);
                                                    if ( (_DWORD)v749 )
                                                    {
                                                      while ( 1 )
                                                      {
                                                        v72 = RtlUIntAdd(4u, *v71, &v743);
                                                        SecuritySet = v72;
                                                        v7 = v72;
                                                        if ( v72 >= 0 )
                                                          v74 = (unsigned int)v743;
                                                        v783 = v74;
                                                        if ( v72 < 0 )
                                                          break;
                                                        SecuritySet = RtlULongLongAdd(v73, v74, &v748);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          break;
                                                        v71 = (int *)v748;
                                                        if ( ++v70 >= (unsigned int)v749 )
                                                          goto LABEL_87;
                                                      }
                                                    }
                                                    else
                                                    {
LABEL_87:
                                                      SecuritySet = RtlULongLongAdd((unsigned __int64)v71, 4LL, &v766);
                                                      v7 = SecuritySet;
                                                      if ( SecuritySet >= 0 )
                                                      {
                                                        if ( (unsigned __int64)v75 + v76 + 4 > *((_QWORD *)&v749 + 1)
                                                                                             + (unsigned __int64)DWORD1(v749) )
                                                        {
                                                          v7 = -1073741789;
                                                          SecuritySet = -1073741789;
                                                        }
                                                        else
                                                        {
                                                          v77 = v766;
                                                          *v75 = v76;
                                                          memcpy_0(
                                                            v77,
                                                            L"explorer-AlwaysShowRunAsDifferentUser",
                                                            (unsigned int)v76);
                                                          LODWORD(v749) = v749 + 1;
                                                        }
                                                      }
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v369 = RtlUIntAdd(4u, v69, &v743);
                                                    v370 = v783;
                                                    v7 = v369;
                                                    SecuritySet = v369;
                                                    if ( v369 >= 0 )
                                                      v370 = (int)v743;
                                                    v783 = v370;
                                                    if ( v369 >= 0 )
                                                    {
                                                      SecuritySet = RtlUIntAdd(DWORD1(v749), v370, (_DWORD *)&v749 + 1);
                                                      v7 = SecuritySet;
                                                      if ( SecuritySet >= 0 )
                                                      {
                                                        LODWORD(v749) = v749 + 1;
                                                        v7 = 0;
                                                        SecuritySet = 0;
                                                      }
                                                    }
                                                  }
LABEL_90:
                                                  if ( v7 >= 0 )
                                                  {
                                                    v806 = v784;
                                                    if ( &v806 )
                                                    {
                                                      if ( *((_QWORD *)&v749 + 1) )
                                                      {
                                                        v78 = (int *)*((_QWORD *)&v749 + 1);
                                                        v748 = *((_QWORD *)&v749 + 1);
                                                        if ( (_DWORD)v749 )
                                                        {
                                                          while ( 1 )
                                                          {
                                                            v79 = RtlUIntAdd(4u, *v78, &v743);
                                                            SecuritySet = v79;
                                                            v7 = v79;
                                                            if ( v79 >= 0 )
                                                              v81 = (unsigned int)v743;
                                                            v787 = v81;
                                                            if ( v79 < 0 )
                                                              break;
                                                            SecuritySet = RtlULongLongAdd(v80, v81, &v748);
                                                            v7 = SecuritySet;
                                                            if ( SecuritySet < 0 )
                                                              break;
                                                            v78 = (int *)v748;
                                                            if ( v82 + 1 >= (unsigned int)v749 )
                                                              goto LABEL_99;
                                                          }
                                                        }
                                                        else
                                                        {
LABEL_99:
                                                          SecuritySet = RtlULongLongAdd(
                                                                          (unsigned __int64)v78,
                                                                          4LL,
                                                                          &v766);
                                                          v7 = SecuritySet;
                                                          if ( SecuritySet >= 0 )
                                                          {
                                                            if ( (unsigned __int64)(v84 + 2) > *((_QWORD *)&v749 + 1)
                                                                                             + (unsigned __int64)DWORD1(v749) )
                                                            {
LABEL_502:
                                                              v7 = -1073741789;
                                                              SecuritySet = -1073741789;
                                                              goto LABEL_467;
                                                            }
                                                            v85 = v766;
                                                            *v84 = v83;
                                                            *v85 = v806;
                                                            LODWORD(v749) = v749 + 1;
                                                          }
                                                        }
                                                      }
                                                      else
                                                      {
                                                        v371 = RtlUIntAdd(4u, 4, &v743);
                                                        v372 = v787;
                                                        v7 = v371;
                                                        SecuritySet = v371;
                                                        if ( v371 >= 0 )
                                                          v372 = (int)v743;
                                                        v787 = v372;
                                                        if ( v371 >= 0 )
                                                        {
                                                          SecuritySet = RtlUIntAdd(
                                                                          DWORD1(v749),
                                                                          v372,
                                                                          (_DWORD *)&v749 + 1);
                                                          v7 = SecuritySet;
                                                          if ( SecuritySet >= 0 )
                                                          {
                                                            LODWORD(v749) = v749 + 1;
                                                            goto LABEL_103;
                                                          }
                                                        }
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v7 = -1073741811;
                                                      SecuritySet = -1073741811;
                                                    }
                                                    if ( v7 >= 0 )
                                                    {
LABEL_103:
                                                      v809 = 4;
                                                      if ( !&v809 )
                                                      {
                                                        v7 = -1073741811;
                                                        SecuritySet = -1073741811;
                                                        goto LABEL_114;
                                                      }
                                                      if ( !*((_QWORD *)&v749 + 1) )
                                                      {
                                                        v373 = RtlUIntAdd(4u, 4, &v743);
                                                        v374 = v790;
                                                        v7 = v373;
                                                        SecuritySet = v373;
                                                        if ( v373 >= 0 )
                                                          v374 = (int)v743;
                                                        v790 = v374;
                                                        if ( v373 >= 0 )
                                                        {
                                                          SecuritySet = RtlUIntAdd(
                                                                          DWORD1(v749),
                                                                          v374,
                                                                          (_DWORD *)&v749 + 1);
                                                          v7 = SecuritySet;
                                                          if ( SecuritySet >= 0 )
                                                          {
                                                            LODWORD(v749) = v749 + 1;
                                                            goto LABEL_115;
                                                          }
                                                        }
LABEL_114:
                                                        if ( v7 < 0 )
                                                        {
                                                          v2 = v6;
                                                          goto LABEL_439;
                                                        }
LABEL_115:
                                                        v94 = RtlUIntAdd(4u, 4, &v743);
                                                        v96 = v768;
                                                        v7 = v94;
                                                        SecuritySet = v94;
                                                        if ( v94 >= 0 )
                                                          v96 = (int)v743;
                                                        v768 = v96;
                                                        if ( v94 < 0 )
                                                          goto LABEL_510;
                                                        LODWORD(dwBytes) = v96;
                                                        v97 = RtlUIntAdd(v95, v95 + 4, &v743);
                                                        SecuritySet = v97;
                                                        v99 = v98;
                                                        v7 = v97;
                                                        if ( v97 >= 0 )
                                                          v99 = (int)v743;
                                                        v768 = v99;
                                                        if ( v97 < 0 )
                                                          goto LABEL_510;
                                                        SecuritySet = RtlUIntAdd(v98, v99, &dwBytes);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          goto LABEL_510;
                                                        v100 = RtlUIntAdd(4u, 4, &v743);
                                                        SecuritySet = v100;
                                                        v7 = v100;
                                                        if ( v100 >= 0 )
                                                          v101 = (int)v743;
                                                        v768 = v101;
                                                        if ( v100 < 0 )
                                                          goto LABEL_510;
                                                        SecuritySet = RtlUIntAdd(dwBytes, v101, &dwBytes);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          goto LABEL_510;
                                                        v102 = RtlUIntAdd(4u, 4, &v743);
                                                        SecuritySet = v102;
                                                        v7 = v102;
                                                        if ( v102 >= 0 )
                                                          v103 = (int)v743;
                                                        v768 = v103;
                                                        if ( v102 < 0 )
                                                          goto LABEL_510;
                                                        SecuritySet = RtlUIntAdd(dwBytes, v103, &dwBytes);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          goto LABEL_510;
                                                        v104 = RtlUIntAdd(4u, 4, &v743);
                                                        SecuritySet = v104;
                                                        v7 = v104;
                                                        if ( v104 >= 0 )
                                                          v105 = (int)v743;
                                                        v768 = v105;
                                                        if ( v104 < 0 )
                                                          goto LABEL_510;
                                                        SecuritySet = RtlUIntAdd(dwBytes, v105, &dwBytes);
                                                        v7 = SecuritySet;
                                                        if ( SecuritySet < 0 )
                                                          goto LABEL_510;
                                                        v106 = RtlUIntAdd(4u, 4, &v743);
                                                        SecuritySet = v106;
                                                        v7 = v106;
                                                        if ( v106 >= 0 )
                                                          v107 = (int)v743;
                                                        v768 = v107;
                                                        if ( v106 < 0 )
                                                        {
LABEL_510:
                                                          v108 = v776;
                                                        }
                                                        else
                                                        {
                                                          v7 = RtlUIntAdd(dwBytes, v107, &dwBytes);
                                                          SecuritySet = v7;
                                                          v108 = v776;
                                                          if ( v7 >= 0 )
                                                            v108 = dwBytes;
                                                        }
                                                        LODWORD(v755) = v108;
                                                        if ( v7 >= 0 )
                                                        {
                                                          v109 = 0LL;
                                                          v811 = 0LL;
                                                          v778 = 0LL;
                                                          v110 = 0;
                                                          v767 = 0LL;
                                                          v111 = 0;
                                                          LODWORD(v750) = 0;
                                                          v748 = 0LL;
                                                          v762 = 0;
                                                          v777 = 0LL;
                                                          pcchLength = 0LL;
                                                          v774 = 0;
                                                          v841 = __rdtsc();
                                                          v769 = 8;
                                                          v112 = RtlUIntAdd(8u, SDWORD1(v749), &v769);
                                                          if ( v112 >= 0 )
                                                          {
                                                            v113 = (v769 + 7) & 0xFFFFFFF8;
                                                            if ( v113 < v769 )
                                                            {
                                                              v112 = -1073741675;
                                                            }
                                                            else
                                                            {
                                                              v769 = (v769 + 7) & 0xFFFFFFF8;
                                                              v114 = v113;
                                                              v115 = GetProcessHeap();
                                                              v116 = (char *)HeapAlloc(v115, 8u, v114);
                                                              v117 = v116;
                                                              if ( v116 )
                                                              {
                                                                j = (SIZE_T)v116;
                                                                *(_DWORD *)v116 = v749;
                                                                v112 = RtlULongLongAdd((unsigned __int64)v116, 4LL, &j);
                                                                if ( v112 >= 0 )
                                                                {
                                                                  v119 = j;
                                                                  *(_DWORD *)j = DWORD1(v749);
                                                                  v112 = RtlULongLongAdd(v119, v118, &j);
                                                                  if ( v112 >= 0 )
                                                                  {
                                                                    *(_QWORD *)&v117[v769 - 8] = v841;
                                                                    memcpy_0(
                                                                      (void *)j,
                                                                      *((const void **)&v749 + 1),
                                                                      DWORD1(v749));
                                                                    v110 = v769;
                                                                    v778 = v117;
                                                                    v117 = 0LL;
                                                                  }
                                                                }
                                                                if ( v117 )
                                                                {
                                                                  v375 = GetProcessHeap();
                                                                  HeapFree(v375, 0, v117);
                                                                }
                                                                v109 = (unsigned __int8 *)v778;
                                                              }
                                                              else
                                                              {
                                                                v112 = -1073741801;
                                                                v109 = 0LL;
                                                              }
                                                            }
                                                          }
                                                          v7 = v112 | 0x10000000;
                                                          SecuritySet = v7;
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          v848 = 0LL;
                                                          v120 = 0LL;
                                                          v865 = 0LL;
                                                          v850 = 0LL;
                                                          v871 = 0LL;
                                                          lpMem = 0LL;
                                                          v857 = 0LL;
                                                          if ( v109 )
                                                          {
                                                            v121 = v110;
                                                            j = v110;
                                                            if ( v110
                                                              && (v122 = DirectUI::HAlloc((DirectUI *)(v110 + 8LL)),
                                                                  (v743 = v122) != 0LL) )
                                                            {
                                                              v123 = 0;
                                                              v124 = 0LL;
                                                              LOBYTE(v747) = 0;
                                                              do
                                                                v123 ^= v109[v124++];
                                                              while ( v124 < v110 );
                                                              LOBYTE(v747) = v123;
                                                              v125 = -1;
                                                              LODWORD(dwBytes) = 0;
                                                              v126 = v109;
                                                              v754 = -1;
                                                              SecuritySeta = 0;
                                                              v127 = 0;
                                                              v128 = v122;
                                                              v759 = 0;
                                                              v129 = v110 & 7;
                                                              if ( (v110 & 7) != 0 )
                                                              {
                                                                LODWORD(dwBytes) = 0;
                                                                v376 = 0;
                                                                v377 = 0;
                                                                v378 = 56;
                                                                do
                                                                {
                                                                  v379 = *v126;
                                                                  if ( v127 >= 4 )
                                                                    v376 |= v379 << v378;
                                                                  else
                                                                    v377 |= v379 << (v378 - 32);
                                                                  ++v126;
                                                                  ++v127;
                                                                  v378 -= 8;
                                                                }
                                                                while ( v127 < v129 );
                                                                SecuritySeta = v377;
                                                                LODWORD(dwBytes) = v376;
                                                                v380 = v376 ^ 0x90DDC3B0;
                                                                v127 = v377 ^ 0xE0E72D5C;
                                                                v754 = v380;
                                                                v759 = v377 ^ 0xE0E72D5C;
                                                                v381 = 0;
                                                                if ( (v121 & 7) != 0 )
                                                                {
                                                                  do
                                                                  {
                                                                    if ( v381 >= 4 )
                                                                    {
                                                                      v380 = __ROL4__(v380, 8);
                                                                      *v128 = v380;
                                                                    }
                                                                    else
                                                                    {
                                                                      v127 = __ROL4__(v127, 8);
                                                                      *v128 = v127;
                                                                    }
                                                                    ++v128;
                                                                    ++v381;
                                                                  }
                                                                  while ( v381 < v129 );
                                                                  v127 = v759;
                                                                  v380 = v754;
                                                                }
                                                                v382 = v129 - 4;
                                                                if ( v129 - 4 <= 0 )
                                                                {
                                                                  v754 = 0;
                                                                  v125 = 0;
                                                                  if ( v382 < 0 )
                                                                  {
                                                                    v127 = (unsigned int)v127 >> (-8 * v382) << (-8 * v382);
                                                                    v759 = v127;
                                                                  }
                                                                }
                                                                else
                                                                {
                                                                  v125 = v380 >> (8 * (4 - v382)) << (8 * (4 - v382));
                                                                  v754 = v125;
                                                                }
                                                              }
                                                              v130 = v121 >> 3;
                                                              if ( v121 >> 3 )
                                                              {
                                                                v131 = dwBytes;
                                                                v132 = v128 + 7;
                                                                v133 = SecuritySeta;
                                                                v134 = v126 + 2;
                                                                do
                                                                {
                                                                  v135 = v134[1] | ((*v134 | ((*(v134 - 1) | (*(v134 - 2) << 8)) << 8)) << 8);
                                                                  v136 = v134[5];
                                                                  v137 = (v134[4] | ((v134[3] | (v134[2] << 8)) << 8)) << 8;
                                                                  v134 += 8;
                                                                  v138 = v136 | v137;
                                                                  v139 = v138 ^ v125;
                                                                  v140 = v135 ^ (__ROR4__(v139, 5)
                                                                               + 18333
                                                                               * __ROL4__(-1972736996 - v139, 11)) ^ v127;
                                                                  v141 = (47098 * (v140 ^ 0x479D)) ^ __ROR4__(v140, 1) ^ v139;
                                                                  v142 = __ROR4__(v141, 1) ^ (27676
                                                                                            * __ROL4__(v141 ^ 0x8A6A, 2)) ^ v140;
                                                                  v143 = (35434 * __ROL4__(v142 ^ 0xB7FA479D, 5)
                                                                        - (v142 >> 8)) ^ v141;
                                                                  v144 = (v143 >> 1) ^ (18333 * (v143 ^ 0x8A6A)) ^ v142;
                                                                  v145 = (v144 >> 2) ^ (47098 * __ROL4__(
                                                                                                  v144 - 18333,
                                                                                                  5)) ^ v143;
                                                                  v146 = (__ROL4__(v145, 14)
                                                                        + 27676 * __ROL4__(v145 ^ 0xB7FA, 1)) ^ v144;
                                                                  v147 = v145 ^ (v146 - 35434) ^ 0xB7FA479D;
                                                                  v148 = (47098 * (__ROR4__(v147, 8) - 18333)) ^ v146;
                                                                  v149 = v148 ^ v147 ^ 0x3D902B81;
                                                                  v150 = __ROR4__(v149, 9) ^ (27676
                                                                                            * __ROR4__(
                                                                                                -1208334435 - v149,
                                                                                                4)) ^ v148;
                                                                  v151 = ((v150 >> 13)
                                                                        + 35434 * __ROL4__(v150 ^ 0x479D, 6)) ^ v149;
                                                                  v152 = (v151 >> 15) ^ (18333
                                                                                       * __ROL4__(v151 - 27676, 3)) ^ (v151 + 1972718663) ^ v150;
                                                                  v153 = (47098 * (v152 - 27676) - (v152 >> 13)) ^ v151;
                                                                  v154 = __ROR4__(v153, 11) ^ (27676
                                                                                             * __ROR4__(
                                                                                                 -1208334435 - v153,
                                                                                                 9)) ^ v152;
                                                                  v155 = (v154 + 1208299001) ^ v153;
                                                                  v156 = (18333 * (v155 ^ 0xB7FA) - __ROR4__(v155, 7)) ^ v154;
                                                                  v157 = (47098 * __ROL4__(v156 ^ 0x8A6A, 4)
                                                                        - __ROR4__(v156, 16)) ^ v155;
                                                                  v158 = (__ROR4__(v157, 4)
                                                                        + 27676 * __ROR4__(-1208334435 - v157, 10)) ^ v156;
                                                                  v159 = __ROR4__(v158, 9) ^ (35434
                                                                                            * __ROR4__(
                                                                                                v158 + 1208334435,
                                                                                                4)) ^ v157;
                                                                  v160 = (18333 * __ROL4__(v159 ^ 0x8A6A6C1C, 8)
                                                                        - __ROL4__(v159, 2)) ^ v158;
                                                                  v161 = (47098 * __ROR4__(-1972736996 - v160, 11)
                                                                        - __ROR4__(v160, 12)) ^ v159;
                                                                  v162 = (v161 >> 8) ^ (27676 * (v161 ^ 0xB7FA)) ^ v160;
                                                                  v759 = v133 ^ v162;
                                                                  v133 = v135;
                                                                  v754 = v131 ^ v162 ^ v161 ^ 0x3D902B81;
                                                                  v131 = v138;
                                                                  *(v132 - 4) = v759;
                                                                  v759 = __ROR4__(v759, 8);
                                                                  *v132 = v754;
                                                                  v132 += 8;
                                                                  v754 = __ROR4__(v754, 8);
                                                                  *(v132 - 13) = v759;
                                                                  v759 = __ROR4__(v759, 8);
                                                                  *(v132 - 9) = v754;
                                                                  v754 = __ROR4__(v754, 8);
                                                                  *(v132 - 14) = v759;
                                                                  v759 = __ROR4__(v759, 8);
                                                                  *(v132 - 10) = v754;
                                                                  v754 = __ROR4__(v754, 8);
                                                                  *(v132 - 15) = v759;
                                                                  *(v132 - 11) = v754;
                                                                  v127 = __ROR4__(v759, 8);
                                                                  v125 = __ROR4__(v754, 8);
                                                                  v759 = v127;
                                                                  v754 = v125;
                                                                  --v130;
                                                                }
                                                                while ( v130 );
                                                                v123 = v747;
                                                                v0 = 0;
                                                                v121 = j;
                                                                v120 = 0LL;
                                                              }
                                                              v163 = v743;
                                                              v164 = v121 + 8;
                                                              *(_QWORD *)((char *)v743 + v121) = v123;
                                                              lpMem = v163;
                                                              v857 = v121 + 8;
                                                              v848 = &qword_180713770;
                                                              v865 = 8LL;
                                                              v871 = 160LL;
                                                              v850 = xmmword_1807136D0;
                                                              v165 = GetProcessHeap();
                                                              v166 = HeapAlloc(v165, 8u, 0x30uLL);
                                                              v167 = v166;
                                                              if ( v166 )
                                                              {
                                                                *v166 = v164;
                                                                v168 = GetProcessHeap();
                                                                v169 = HeapAlloc(v168, 8u, v164);
                                                                if ( !v169 )
                                                                  goto LABEL_530;
                                                                *((_QWORD *)v167 + 1) = v169;
                                                                memcpy_0(v169, v163, v164);
                                                                v167[4] = 160;
                                                                v170 = GetProcessHeap();
                                                                v171 = HeapAlloc(v170, 8u, 0xA0uLL);
                                                                if ( !v171 )
                                                                  goto LABEL_530;
                                                                *((_QWORD *)v167 + 3) = v171;
                                                                *v171 = xmmword_1807136D0[0];
                                                                v171[1] = xmmword_1807136D0[1];
                                                                v171[2] = xmmword_1807136D0[2];
                                                                v171[3] = xmmword_1807136D0[3];
                                                                v171[4] = xmmword_1807136D0[4];
                                                                v171[5] = xmmword_1807136D0[5];
                                                                v171[6] = xmmword_1807136D0[6];
                                                                v171[7] = xmmword_1807136D0[7];
                                                                v171[8] = xmmword_1807136D0[8];
                                                                v171[9] = xmmword_1807136D0[9];
                                                                v167[8] = 8;
                                                                v172 = GetProcessHeap();
                                                                v173 = HeapAlloc(v172, 8u, 8uLL);
                                                                if ( v173 )
                                                                {
                                                                  *((_QWORD *)v167 + 5) = v173;
                                                                  v120 = v167;
                                                                  *v173 = qword_180713770;
                                                                  v174 = 0;
                                                                  v167 = 0LL;
                                                                }
                                                                else
                                                                {
LABEL_530:
                                                                  v174 = -1073741801;
                                                                }
                                                                if ( v167 )
                                                                {
                                                                  v383 = (void *)*((_QWORD *)v167 + 1);
                                                                  if ( v383 )
                                                                  {
                                                                    v384 = GetProcessHeap();
                                                                    HeapFree(v384, 0, v383);
                                                                    *((_QWORD *)v167 + 1) = 0LL;
                                                                  }
                                                                  v385 = (void *)*((_QWORD *)v167 + 3);
                                                                  if ( v385 )
                                                                  {
                                                                    v386 = GetProcessHeap();
                                                                    HeapFree(v386, 0, v385);
                                                                    *((_QWORD *)v167 + 3) = 0LL;
                                                                  }
                                                                  v387 = (void *)*((_QWORD *)v167 + 5);
                                                                  if ( v387 )
                                                                  {
                                                                    v388 = GetProcessHeap();
                                                                    HeapFree(v388, 0, v387);
                                                                    *((_QWORD *)v167 + 5) = 0LL;
                                                                  }
                                                                  v389 = GetProcessHeap();
                                                                  HeapFree(v389, 0, v167);
                                                                }
                                                              }
                                                              else
                                                              {
                                                                v174 = -1073741801;
                                                              }
                                                              if ( v174 >= 0 )
                                                              {
                                                                v811 = v120;
                                                                v120 = 0LL;
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v174 = -1073741823;
                                                            }
                                                            v175 = lpMem;
                                                            if ( lpMem )
                                                            {
                                                              v176 = GetProcessHeap();
                                                              HeapFree(v176, 0, v175);
                                                              lpMem = 0LL;
                                                            }
                                                            if ( v120 )
                                                            {
                                                              v390 = (void *)v120[1];
                                                              if ( v390 )
                                                              {
                                                                v391 = GetProcessHeap();
                                                                HeapFree(v391, 0, v390);
                                                                v120[1] = 0LL;
                                                              }
                                                              v392 = (void *)v120[3];
                                                              if ( v392 )
                                                              {
                                                                v393 = GetProcessHeap();
                                                                HeapFree(v393, 0, v392);
                                                                v120[3] = 0LL;
                                                              }
                                                              v394 = (void *)v120[5];
                                                              if ( v394 )
                                                              {
                                                                v395 = GetProcessHeap();
                                                                HeapFree(v395, 0, v394);
                                                                v120[5] = 0LL;
                                                              }
                                                              v396 = GetProcessHeap();
                                                              HeapFree(v396, 0, v120);
                                                            }
                                                            v111 = (int)v750;
                                                          }
                                                          else
                                                          {
                                                            v174 = -1073741811;
                                                          }
                                                          v7 = v174 | 0x10000000;
                                                          SecuritySet = v7;
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          v177 = (const void **)v811;
                                                          LODWORD(dwBytes) = 4;
                                                          v178 = RtlUIntAdd(4u, *(_DWORD *)v811, &dwBytes);
                                                          if ( v178 < 0
                                                            || (v178 = RtlUIntAdd(dwBytes, 4, &dwBytes), v178 < 0)
                                                            || (v178 = RtlUIntAdd(
                                                                         dwBytes,
                                                                         *((_DWORD *)v177 + 4),
                                                                         &dwBytes),
                                                                v178 < 0)
                                                            || (v178 = RtlUIntAdd(dwBytes, 4, &dwBytes), v178 < 0) )
                                                          {
                                                            v179 = v795;
                                                          }
                                                          else
                                                          {
                                                            v178 = RtlUIntAdd(dwBytes, *((_DWORD *)v177 + 8), &dwBytes);
                                                            v179 = v795;
                                                            if ( v178 >= 0 )
                                                              v179 = dwBytes;
                                                            v795 = v179;
                                                          }
                                                          if ( v178 >= 0 )
                                                          {
                                                            v180 = v179;
                                                            v181 = GetProcessHeap();
                                                            v182 = HeapAlloc(v181, 8u, v180);
                                                            v183 = v182;
                                                            if ( v182 )
                                                            {
                                                              v743 = v182;
                                                              *v182 = *(_DWORD *)v177;
                                                              v178 = RtlULongLongAdd((unsigned __int64)v182, 4LL, &v743);
                                                              if ( v178 >= 0 )
                                                              {
                                                                memcpy_0(v743, v177[1], *(unsigned int *)v177);
                                                                v178 = RtlULongLongAdd(
                                                                         (unsigned __int64)v743,
                                                                         *(unsigned int *)v177,
                                                                         &v743);
                                                                if ( v178 >= 0 )
                                                                {
                                                                  v184 = v743;
                                                                  *(_DWORD *)v743 = *((_DWORD *)v177 + 4);
                                                                  v178 = RtlULongLongAdd(
                                                                           (unsigned __int64)v184,
                                                                           4LL,
                                                                           &v743);
                                                                  if ( v178 >= 0 )
                                                                  {
                                                                    memcpy_0(v743, v177[3], *((unsigned int *)v177 + 4));
                                                                    v178 = RtlULongLongAdd(
                                                                             (unsigned __int64)v743,
                                                                             *((unsigned int *)v177 + 4),
                                                                             &v743);
                                                                    if ( v178 >= 0 )
                                                                    {
                                                                      v185 = v743;
                                                                      *(_DWORD *)v743 = *((_DWORD *)v177 + 8);
                                                                      v178 = RtlULongLongAdd(
                                                                               (unsigned __int64)v185,
                                                                               4LL,
                                                                               &v743);
                                                                      if ( v178 >= 0 )
                                                                      {
                                                                        memcpy_0(
                                                                          v743,
                                                                          v177[5],
                                                                          *((unsigned int *)v177 + 8));
                                                                        v178 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v743,
                                                                                 *((unsigned int *)v177 + 8),
                                                                                 &v743);
                                                                        if ( v178 >= 0 )
                                                                        {
                                                                          v111 = v795;
                                                                          v767 = (SIZE_T)v183;
                                                                          v183 = 0LL;
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                              if ( v183 )
                                                              {
                                                                v397 = GetProcessHeap();
                                                                HeapFree(v397, 0, v183);
                                                              }
                                                            }
                                                            else
                                                            {
                                                              v178 = -1073741801;
                                                            }
                                                          }
                                                          v7 = v178 | 0x10000000;
                                                          SecuritySet = v7;
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          v186 = 0;
                                                          v852 = 0LL;
                                                          v831 = 0;
                                                          v825 = 0;
                                                          v856 = 0LL;
                                                          v789 = 8;
                                                          v187 = RtlUIntAdd(8u, (int)v755, &v789);
                                                          v7 = v187 | 0x10000000;
                                                          SecuritySet = v187 | 0x10000000;
                                                          if ( v187 >= 0 )
                                                          {
                                                            v189 = (v789 + 7) & 0xFFFFFFF8;
                                                            if ( v189 < v789 )
                                                            {
                                                              v7 = -1073741675;
                                                              SecuritySet = -1073741675;
                                                            }
                                                            else
                                                            {
                                                              v800 = (v789 + 7) & 0xFFFFFFF8;
                                                              v190 = RtlUIntAdd(v189, v188, &v800);
                                                              v191 = v802;
                                                              v7 = v190;
                                                              SecuritySet = v190;
                                                              if ( v190 >= 0 )
                                                                v191 = v800;
                                                              v802 = v191;
                                                            }
                                                            if ( v7 < 0 )
                                                              goto LABEL_332;
                                                            if ( !*((_QWORD *)&v749 + 1) || (unsigned int)v749 <= 1 )
                                                              goto LABEL_549;
                                                            v192 = (unsigned int *)*((_QWORD *)&v749 + 1);
                                                            j = *((_QWORD *)&v749 + 1);
                                                            while ( 1 )
                                                            {
                                                              v193 = *v192;
                                                              SecuritySet = RtlULongLongAdd(
                                                                              (unsigned __int64)v192,
                                                                              4LL,
                                                                              &j);
                                                              v7 = SecuritySet;
                                                              if ( SecuritySet < 0 )
                                                                break;
                                                              SecuritySet = RtlULongLongAdd(j, v193, &j);
                                                              v7 = SecuritySet;
                                                              if ( SecuritySet < 0 )
                                                                break;
                                                              v192 = (unsigned int *)j;
                                                              if ( v194 != -1 )
                                                              {
                                                                SecuritySet = RtlULongLongAdd(j, 4LL, &j);
                                                                v7 = SecuritySet;
                                                                if ( SecuritySet >= 0 )
                                                                {
                                                                  v196 = j;
                                                                  v825 = v195;
                                                                  if ( !v195 )
                                                                    v196 = 0LL;
                                                                  v852 = v196;
                                                                }
                                                                break;
                                                              }
                                                            }
                                                            if ( v7 < 0 )
                                                              goto LABEL_332;
                                                            if ( (unsigned int)v749 > 2 )
                                                            {
                                                              v197 = (unsigned int *)*((_QWORD *)&v749 + 1);
                                                              j = *((_QWORD *)&v749 + 1);
                                                              while ( 1 )
                                                              {
                                                                v198 = *v197;
                                                                SecuritySet = RtlULongLongAdd(
                                                                                (unsigned __int64)v197,
                                                                                4LL,
                                                                                &j);
                                                                v7 = SecuritySet;
                                                                if ( SecuritySet < 0 )
                                                                  break;
                                                                SecuritySet = RtlULongLongAdd(j, v198, &j);
                                                                v7 = SecuritySet;
                                                                if ( SecuritySet < 0 )
                                                                  break;
                                                                v197 = (unsigned int *)j;
                                                                if ( (unsigned int)(v200 + 1) >= 2 )
                                                                {
                                                                  SecuritySet = RtlULongLongAdd(j, 4LL, &j);
                                                                  v7 = SecuritySet;
                                                                  if ( SecuritySet >= 0 )
                                                                  {
                                                                    v202 = j;
                                                                    v186 = v201;
                                                                    if ( !v201 )
                                                                      v202 = 0LL;
                                                                    v831 = v201;
                                                                    v856 = v202;
                                                                  }
                                                                  break;
                                                                }
                                                              }
                                                              if ( v7 < 0 )
                                                                goto LABEL_332;
                                                              LODWORD(dwBytes) = 4;
                                                              SecuritySet = RtlUIntAdd(4u, v199, &dwBytes);
                                                              v7 = SecuritySet;
                                                              if ( SecuritySet < 0
                                                                || (SecuritySet = RtlUIntAdd(dwBytes, 4, &dwBytes),
                                                                    v7 = SecuritySet,
                                                                    SecuritySet < 0)
                                                                || (SecuritySet = RtlUIntAdd(dwBytes, v203, &dwBytes),
                                                                    v7 = SecuritySet,
                                                                    SecuritySet < 0)
                                                                || (SecuritySet = RtlUIntAdd(dwBytes, 4, &dwBytes),
                                                                    v7 = SecuritySet,
                                                                    SecuritySet < 0) )
                                                              {
                                                                v204 = v804;
                                                              }
                                                              else
                                                              {
                                                                v7 = RtlUIntAdd(dwBytes, v186, &dwBytes);
                                                                SecuritySet = v7;
                                                                v204 = v804;
                                                                if ( v7 >= 0 )
                                                                  v204 = dwBytes;
                                                                v804 = v204;
                                                              }
                                                              if ( v7 < 0 )
                                                                goto LABEL_332;
                                                              if ( v204 > 0x400000 )
                                                              {
                                                                v7 = -2147418113;
                                                                goto LABEL_331;
                                                              }
                                                              v762 = v204;
                                                            }
                                                            else
                                                            {
LABEL_549:
                                                              v7 = -1073741811;
                                                              SecuritySet = -1073741811;
                                                            }
                                                          }
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          v205 = v762;
                                                          v206 = 0;
                                                          v207 = GetProcessHeap();
                                                          v208 = (unsigned int *)HeapAlloc(v207, 8u, v205);
                                                          if ( v208 )
                                                          {
                                                            v209 = v208;
                                                            v748 = (size_t)v208;
                                                          }
                                                          else
                                                          {
                                                            v206 = -1073741801;
                                                            v209 = 0LL;
                                                          }
                                                          v7 = v206 | 0x10000000;
                                                          SecuritySet = v7;
                                                          if ( v7 < 0 )
                                                            goto LABEL_332;
                                                          v210 = v767;
                                                          if ( !v767 || !v209 )
                                                          {
                                                            v7 = -2147024809;
                                                            goto LABEL_331;
                                                          }
                                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                                            && (ProcAddress = GetProcAddress(
                                                                                phModule,
                                                                                "NtQuerySystemInformation")) != 0LL )
                                                          {
                                                            v883 = v762;
                                                            v881[0] = v210;
                                                            v882 = v111;
                                                            v881[1] = v209;
                                                            v884 = 0;
                                                            v212 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                                     134LL,
                                                                     v881);
                                                            v213 = v762;
                                                            v7 = v212 | 0x10000000;
                                                            if ( v212 >= 0 )
                                                              v213 = v883;
                                                            v762 = v213;
                                                          }
                                                          else
                                                          {
                                                            LastError = GetLastError();
                                                            SecuritySet = LastError;
                                                            v7 = LastError;
                                                            if ( LastError > 0 )
                                                            {
                                                              v7 = (unsigned __int16)LastError | 0x80070000;
                                                              SecuritySet = v7;
                                                            }
                                                            v213 = v762;
                                                            if ( v7 < 0 )
                                                            {
LABEL_241:
                                                              if ( v7 == -805306333 )
                                                              {
                                                                v7 = -2147024774;
                                                                SecuritySet = -2147024774;
                                                                goto LABEL_332;
                                                              }
                                                              if ( v7 < 0 )
                                                                goto LABEL_332;
                                                              v214 = 0LL;
                                                              if ( v213 < 4 )
                                                                goto LABEL_559;
                                                              v215 = *v209;
                                                              v216 = v209 + 1;
                                                              if ( v209 + 1 >= v209 )
                                                              {
                                                                if ( v213 - 4 < (unsigned int)v215 )
                                                                  goto LABEL_559;
                                                                v217 = (unsigned int *)((char *)v216 + v215);
                                                                if ( (unsigned int *)((char *)v216 + v215) >= v216
                                                                  && (unsigned int)v215 < 0xFFFFFFFC )
                                                                {
                                                                  if ( v213 - ((_DWORD)v215 + 4) < 4 )
                                                                    goto LABEL_559;
                                                                  v218 = *v217;
                                                                  v219 = v217 + 1;
                                                                  LODWORD(v743) = *v217;
                                                                  v750 = v217 + 1;
                                                                  if ( v217 + 1 >= v217 )
                                                                  {
                                                                    v220 = v215 + 8;
                                                                    if ( (int)v215 + 8 >= (unsigned int)(v215 + 4) )
                                                                    {
                                                                      if ( v213 - v220 < (unsigned int)v218 )
                                                                        goto LABEL_559;
                                                                      v221 = (unsigned int *)((char *)v219 + v218);
                                                                      j = v218;
                                                                      if ( (unsigned int *)((char *)v219 + v218) >= v219 )
                                                                      {
                                                                        v222 = v218 + v220;
                                                                        if ( (unsigned int)v218 + v220 >= v220 )
                                                                        {
                                                                          if ( v213 - v222 < 4 )
                                                                            goto LABEL_559;
                                                                          v223 = *v221;
                                                                          dwBytes = (SIZE_T)(v221 + 1);
                                                                          if ( v221 + 1 >= v221 )
                                                                          {
                                                                            v224 = v222 + 4;
                                                                            if ( v222 + 4 >= v222 )
                                                                            {
                                                                              if ( v213 - v224 < (unsigned int)v223 )
                                                                                goto LABEL_559;
                                                                              if ( (unsigned int)v223 + v224 >= v224 )
                                                                              {
                                                                                if ( v213 == (_DWORD)v223 + v224
                                                                                  && (unsigned int)(v215 + v223 + v218)
                                                                                   + 12LL == v213 )
                                                                                {
                                                                                  v225 = GetProcessHeap();
                                                                                  v226 = HeapAlloc(v225, 8u, 0x30uLL);
                                                                                  if ( !v226 )
                                                                                  {
                                                                                    v227 = -1073741801;
LABEL_273:
                                                                                    if ( v227 >= 0 )
                                                                                    {
                                                                                      v777 = v214;
                                                                                      v214 = 0LL;
                                                                                    }
                                                                                    if ( v214 )
                                                                                    {
                                                                                      v406 = (void *)v214[1];
                                                                                      if ( v406 )
                                                                                      {
                                                                                        v407 = GetProcessHeap();
                                                                                        HeapFree(v407, 0, v406);
                                                                                        v214[1] = 0LL;
                                                                                      }
                                                                                      v408 = (void *)v214[3];
                                                                                      if ( v408 )
                                                                                      {
                                                                                        v409 = GetProcessHeap();
                                                                                        HeapFree(v409, 0, v408);
                                                                                        v214[3] = 0LL;
                                                                                      }
                                                                                      v410 = (void *)v214[5];
                                                                                      if ( v410 )
                                                                                      {
                                                                                        v411 = GetProcessHeap();
                                                                                        HeapFree(v411, 0, v410);
                                                                                        v214[5] = 0LL;
                                                                                      }
                                                                                      v412 = GetProcessHeap();
                                                                                      HeapFree(v412, 0, v214);
                                                                                    }
LABEL_276:
                                                                                    v7 = v227 | 0x10000000;
                                                                                    SecuritySet = v7;
                                                                                    if ( v7 < 0 )
                                                                                      goto LABEL_332;
                                                                                    v236 = 0LL;
                                                                                    v796 = 0LL;
                                                                                    v237 = 0;
                                                                                    v843 = 0LL;
                                                                                    if ( !v777
                                                                                      || (v238 = (unsigned __int8 *)*((_QWORD *)v777 + 1),
                                                                                          (v765 = v238) == 0LL)
                                                                                      || !*(_DWORD *)v777 )
                                                                                    {
                                                                                      v237 = -1073741811;
                                                                                      goto LABEL_299;
                                                                                    }
                                                                                    v239 = *(unsigned int *)v777;
                                                                                    LODWORD(v743) = 0;
                                                                                    if ( !v239 )
                                                                                      goto LABEL_598;
                                                                                    v240 = v239 - 8;
                                                                                    v755 = (unsigned int *)v240;
                                                                                    v241 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v240);
                                                                                    v792 = v241;
                                                                                    v243 = v241;
                                                                                    if ( !v241 )
                                                                                    {
                                                                                      v236 = (size_t)v796;
                                                                                      goto LABEL_598;
                                                                                    }
                                                                                    v757 = 0;
                                                                                    LOBYTE(v242) = 0;
                                                                                    v244 = v238;
                                                                                    LOBYTE(v747) = 0;
                                                                                    v245 = v241;
                                                                                    v246 = 0;
                                                                                    v247 = v240 & 7;
                                                                                    if ( (v240 & 7) != 0 )
                                                                                    {
                                                                                      v752 = -1;
                                                                                      LODWORD(dwBytes) = 0;
                                                                                      LODWORD(v750) = 0;
                                                                                      v413 = 56;
                                                                                      do
                                                                                      {
                                                                                        v414 = *v244;
                                                                                        if ( (int)v236 >= 4 )
                                                                                        {
                                                                                          v415 = (v414 << v413) | dwBytes;
                                                                                          LODWORD(dwBytes) = v415;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v415 = dwBytes;
                                                                                          v246 |= v414 << (v413 - 32);
                                                                                        }
                                                                                        ++v244;
                                                                                        LODWORD(v236) = v236 + 1;
                                                                                        v413 -= 8;
                                                                                      }
                                                                                      while ( (int)v236 < v247 );
                                                                                      LODWORD(v750) = v246;
                                                                                      v246 ^= 0x9612A092;
                                                                                      v416 = v415 ^ 0xEDC2E29B;
                                                                                      v757 = v246;
                                                                                      v752 = v415 ^ 0xEDC2E29B;
                                                                                      v417 = 0;
                                                                                      if ( (v240 & 7) != 0 )
                                                                                      {
                                                                                        do
                                                                                        {
                                                                                          if ( v417 >= 4 )
                                                                                          {
                                                                                            v416 = __ROL4__(v416, 8);
                                                                                            *(_BYTE *)v245 = v416;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v246 = __ROL4__(v246, 8);
                                                                                            *(_BYTE *)v245 = v246;
                                                                                          }
                                                                                          v245 = (DirectUI *)((char *)v245 + 1);
                                                                                          ++v417;
                                                                                        }
                                                                                        while ( v417 < v247 );
                                                                                        v246 = v757;
                                                                                        v416 = v752;
                                                                                      }
                                                                                      v418 = v247 - 4;
                                                                                      if ( v247 - 4 <= 0 )
                                                                                      {
                                                                                        LODWORD(v236) = 0;
                                                                                        v752 = 0;
                                                                                        if ( v418 < 0 )
                                                                                        {
                                                                                          v246 = v246 >> (-8 * v418) << (-8 * v418);
                                                                                          v757 = v246;
                                                                                        }
LABEL_285:
                                                                                        v248 = v240 >> 3;
                                                                                        if ( v240 >> 3 )
                                                                                        {
                                                                                          v249 = dwBytes;
                                                                                          v250 = (char *)v245 + 7;
                                                                                          v251 = (int)v750;
                                                                                          v252 = v244 + 2;
                                                                                          v253 = v248;
                                                                                          do
                                                                                          {
                                                                                            v254 = *(v252 - 1) | (*(v252 - 2) << 8);
                                                                                            v255 = v252[2] << 8;
                                                                                            v256 = *v252;
                                                                                            v252 += 8;
                                                                                            v257 = *(v252 - 7) | ((v256 | (v254 << 8)) << 8);
                                                                                            v258 = v257 ^ v246;
                                                                                            v259 = *(v252 - 3) | ((*(v252 - 4) | ((*(v252 - 5) | v255) << 8)) << 8);
                                                                                            v260 = v258 ^ v259 ^ v236 ^ 0xA1FA10AF;
                                                                                            v261 = (__ROL4__(v260, 10)
                                                                                                  + 3869 * __ROL4__(v260 + 1510006862, 5)) ^ v258;
                                                                                            v262 = (42495 * __ROR4__(v261 + 67440413, 9)
                                                                                                  - __ROL4__(v261, 2)) ^ v260;
                                                                                            v263 = (8114 * (v262 - 3869)
                                                                                                  - (v262 >> 13)) ^ v261;
                                                                                            v264 = (1029 * __ROL4__(v263 ^ 0xA5FF, 6)
                                                                                                  - __ROL4__(v263, 2)) ^ v262;
                                                                                            v265 = (67440413
                                                                                                  - (v264 ^ 0xA5FF1FB2)) ^ v263;
                                                                                            v266 = (42495
                                                                                                  * (v265 ^ 0xF1D)) ^ __ROR4__(v265, 6) ^ v264;
                                                                                            v267 = (__ROL4__(v266, 2)
                                                                                                  + 8114 * __ROR4__(v266 + 67440413, 15)) ^ v265;
                                                                                            v268 = (1029 * __ROR4__(v267 + 1510006862, 14)
                                                                                                  - __ROL4__(v267, 8)) ^ v266;
                                                                                            v269 = __ROR4__(v268, 10) ^ (3869 * __ROR4__(v268 ^ 0xA5FF1FB2, 12)) ^ v267;
                                                                                            v270 = (v269 >> 10) ^ (42495 * (v269 ^ 0x405)) ^ v268;
                                                                                            v271 = (1029
                                                                                                  * (__ROR4__(~v270, 5) + 8114)) ^ v269;
                                                                                            v272 = v271 ^ v270 ^ 0xA1FA10AF;
                                                                                            v273 = (__ROR4__(v272, 16)
                                                                                                  + 3869 * __ROL4__(v272 - 1510006862, 13)) ^ v271;
                                                                                            v274 = (42495 * __ROR4__(v273 - 67440413, 6)
                                                                                                  - __ROR4__(v273, 4)) ^ v272;
                                                                                            v275 = (8114 * __ROR4__(67440413 - v274, 8)
                                                                                                  - __ROR4__(v274, 10)) ^ v273;
                                                                                            v276 = (1029 * (v275 ^ 0x1FB2)
                                                                                                  + __ROR4__(v275, 11)) ^ v274;
                                                                                            v277 = v275 ^ (v276 - 3869) ^ 0xA5FF1FB2;
                                                                                            v278 = (42495
                                                                                                  * (v275 ^ (v276 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v277, 7) ^ v276;
                                                                                            v279 = ((v278 >> 5)
                                                                                                  + 8114 * (v278 ^ 0xA5FF)) ^ v277;
                                                                                            v280 = (1029 * (v279 ^ 0xF1D)
                                                                                                  - __ROR4__(v279, 11)) ^ v278;
                                                                                            v281 = (__ROL4__(v280, 2)
                                                                                                  + 3869 * __ROR4__(v280 + 1510006862, 9)) ^ v279;
                                                                                            v282 = (v281 >> 14) ^ (42495 * (v281 ^ 0xF1D)) ^ v280;
                                                                                            v752 = v249 ^ v282;
                                                                                            v249 = v259;
                                                                                            v283 = v251 ^ (8114 * __ROL4__(v282 ^ 0x4050F1D, 5) - (v282 >> 2));
                                                                                            v251 = v257;
                                                                                            v757 = v283 ^ v281;
                                                                                            *(v250 - 4) = v283 ^ v281;
                                                                                            v757 = __ROR4__(v757, 8);
                                                                                            *v250 = v752;
                                                                                            v250 += 8;
                                                                                            v752 = __ROR4__(v752, 8);
                                                                                            *(v250 - 13) = v757;
                                                                                            v757 = __ROR4__(v757, 8);
                                                                                            *(v250 - 9) = v752;
                                                                                            v752 = __ROR4__(v752, 8);
                                                                                            *(v250 - 14) = v757;
                                                                                            v757 = __ROR4__(v757, 8);
                                                                                            *(v250 - 10) = v752;
                                                                                            v752 = __ROR4__(v752, 8);
                                                                                            *(v250 - 15) = v757;
                                                                                            *(v250 - 11) = v752;
                                                                                            v246 = __ROR4__(v757, 8);
                                                                                            LODWORD(v236) = __ROR4__(v752, 8);
                                                                                            v757 = v246;
                                                                                            v752 = v236;
                                                                                            --v253;
                                                                                          }
                                                                                          while ( v253 );
                                                                                          v242 = (unsigned __int8)v747;
                                                                                          v0 = 0;
                                                                                          v237 = 0;
                                                                                          v240 = (unsigned __int64)v755;
                                                                                          v243 = v792;
                                                                                        }
                                                                                        for ( i = 0LL; i < v240; ++i )
                                                                                          LOBYTE(v242) = *((_BYTE *)v243 + i) ^ v242;
                                                                                        if ( (unsigned __int8)v242 == *(_QWORD *)((char *)v765 + v240) )
                                                                                        {
                                                                                          v285 = (int)v743;
                                                                                          v236 = (size_t)v243;
                                                                                          v796 = v243;
                                                                                          v243 = 0LL;
                                                                                          v843 = v240;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v236 = (size_t)v796;
                                                                                          v285 = -1073425151;
                                                                                        }
                                                                                        if ( v243 )
                                                                                        {
                                                                                          DirectUI::HFree(
                                                                                            v243,
                                                                                            (void *)v242);
                                                                                          v236 = (size_t)v796;
                                                                                        }
                                                                                        if ( v285 >= 0 )
                                                                                        {
                                                                                          pcchLength = v236;
                                                                                          v236 = 0LL;
                                                                                          v796 = 0LL;
                                                                                          v774 = v843;
                                                                                          goto LABEL_297;
                                                                                        }
LABEL_598:
                                                                                        v237 = -1073741823;
LABEL_297:
                                                                                        if ( v236 )
                                                                                        {
                                                                                          v419 = GetProcessHeap();
                                                                                          HeapFree(
                                                                                            v419,
                                                                                            0,
                                                                                            (LPVOID)v236);
                                                                                          v796 = 0LL;
                                                                                        }
LABEL_299:
                                                                                        v7 = v237 | 0x10000000;
                                                                                        SecuritySet = v7;
                                                                                        if ( v7 >= 0 )
                                                                                        {
                                                                                          LODWORD(dwBytes) = 0;
                                                                                          j = pcchLength;
                                                                                          if ( v774 >= 4 )
                                                                                          {
                                                                                            LODWORD(v755) = *(_DWORD *)pcchLength;
                                                                                            v287 = RtlULongLongAdd(
                                                                                                     pcchLength,
                                                                                                     4LL,
                                                                                                     &j);
                                                                                            if ( v287 < 0 )
                                                                                              goto LABEL_330;
                                                                                            v287 = RtlUIntAdd(
                                                                                                     0,
                                                                                                     v286,
                                                                                                     &dwBytes);
                                                                                            if ( v287 < 0 )
                                                                                              goto LABEL_330;
                                                                                            if ( v774
                                                                                               - (unsigned int)dwBytes >= 4 )
                                                                                            {
                                                                                              v289 = *(unsigned int *)j;
                                                                                              v287 = RtlULongLongAdd(j, v288, &j);
                                                                                              if ( v287 < 0 )
                                                                                                goto LABEL_330;
                                                                                              v287 = RtlUIntAdd(dwBytes, v290, &dwBytes);
                                                                                              if ( v287 < 0 )
                                                                                                goto LABEL_330;
                                                                                              if ( v774
                                                                                                 - (unsigned int)dwBytes >= (unsigned int)v289 )
                                                                                              {
                                                                                                v287 = RtlUIntAdd(dwBytes, v289, &dwBytes);
                                                                                                if ( v287 < 0 )
                                                                                                  goto LABEL_330;
                                                                                                v292 = (void *)j;
                                                                                                if ( v291 + (unsigned __int64)v774 >= v289 + j && v774 + v291 - v289 - j < 8 )
                                                                                                {
                                                                                                  LODWORD(v750) = 0;
                                                                                                  v293 = 0LL;
                                                                                                  v287 = 0;
                                                                                                  if ( !j )
                                                                                                    goto LABEL_322;
                                                                                                  v287 = RtlULongLongAdd(j, (unsigned int)v289, &v765);
                                                                                                  if ( v287 < 0 )
                                                                                                    goto LABEL_328;
                                                                                                  v295 = (DirectUI *)v765;
                                                                                                  if ( v292 < v765 )
                                                                                                  {
                                                                                                    do
                                                                                                    {
                                                                                                      v287 = RtlULongLongAdd(v294, 4LL, &v765);
                                                                                                      if ( v287 < 0 )
                                                                                                        goto LABEL_328;
                                                                                                      if ( (unsigned __int64)v765 > v297 )
                                                                                                        goto LABEL_599;
                                                                                                      v298 = RtlUIntAdd(4u, *v296, &v743);
                                                                                                      v287 = v298;
                                                                                                      if ( v298 >= 0 )
                                                                                                        v300 = (unsigned int)v743;
                                                                                                      v833 = v300;
                                                                                                      if ( v298 < 0 )
                                                                                                        goto LABEL_328;
                                                                                                      v287 = RtlULongLongAdd(v299, v300, &v792);
                                                                                                      if ( v287 < 0 )
                                                                                                        goto LABEL_328;
                                                                                                      v294 = (unsigned __int64)v792;
                                                                                                      if ( v792 > v295 )
                                                                                                        goto LABEL_599;
                                                                                                      LODWORD(v750) = (_DWORD)v750 + 1;
                                                                                                    }
                                                                                                    while ( v792 < v295 );
                                                                                                  }
                                                                                                  if ( (DirectUI *)v294 == v295 )
                                                                                                  {
LABEL_322:
                                                                                                    if ( (_DWORD)v289 )
                                                                                                    {
                                                                                                      v301 = GetProcessHeap();
                                                                                                      v293 = HeapAlloc(v301, 8u, v289);
                                                                                                      if ( !v293 )
                                                                                                      {
                                                                                                        v287 = -1073741801;
                                                                                                        goto LABEL_328;
                                                                                                      }
                                                                                                      v287 = 0;
                                                                                                    }
                                                                                                    if ( v292 )
                                                                                                      memcpy_0(v293, v292, v289);
                                                                                                    *(_QWORD *)&v771 = __PAIR64__(v289, (unsigned int)v750);
                                                                                                    *((_QWORD *)&v771 + 1) = v293;
LABEL_328:
                                                                                                    if ( v287 < 0 || (_DWORD)v755 == (_DWORD)v771 )
                                                                                                      goto LABEL_330;
                                                                                                    goto LABEL_601;
                                                                                                  }
LABEL_599:
                                                                                                  v287 = -1073741811;
LABEL_330:
                                                                                                  v7 = v287 | 0x10000000;
LABEL_331:
                                                                                                  SecuritySet = v7;
                                                                                                  goto LABEL_332;
                                                                                                }
                                                                                              }
                                                                                            }
                                                                                          }
LABEL_601:
                                                                                          v287 = -1073741762;
                                                                                          goto LABEL_330;
                                                                                        }
LABEL_332:
                                                                                        v302 = v778;
                                                                                        if ( v778 )
                                                                                        {
                                                                                          v303 = GetProcessHeap();
                                                                                          HeapFree(v303, 0, v302);
                                                                                        }
                                                                                        v304 = v811;
                                                                                        if ( v811 )
                                                                                        {
                                                                                          v305 = (void *)*((_QWORD *)v811 + 1);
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
                                                                                          v811 = 0LL;
                                                                                        }
                                                                                        v312 = (void *)v767;
                                                                                        if ( v767 )
                                                                                        {
                                                                                          v313 = GetProcessHeap();
                                                                                          HeapFree(v313, 0, v312);
                                                                                        }
                                                                                        v314 = (void *)v748;
                                                                                        if ( v748 )
                                                                                        {
                                                                                          v315 = GetProcessHeap();
                                                                                          HeapFree(v315, 0, v314);
                                                                                        }
                                                                                        v316 = v777;
                                                                                        if ( v777 )
                                                                                        {
                                                                                          v317 = (void *)*((_QWORD *)v777 + 1);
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
                                                                                        v324 = (void *)pcchLength;
                                                                                        if ( pcchLength )
                                                                                        {
                                                                                          v325 = GetProcessHeap();
                                                                                          HeapFree(v325, 0, v324);
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        if ( !(_DWORD)v771 )
                                                                                          goto LABEL_615;
                                                                                        if ( *((_QWORD *)&v771 + 1) )
                                                                                        {
                                                                                          pcchLength = *((_QWORD *)&v771 + 1);
                                                                                          SecuritySet = RtlULongLongAdd(*((unsigned __int64 *)&v771 + 1), 4LL, &pcchLength);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                          {
                                                                                            v327 = v824;
                                                                                            v328 = v860;
                                                                                          }
                                                                                          else
                                                                                          {
                                                                                            v328 = (BOOL *)pcchLength;
                                                                                            v824 = v327;
                                                                                            if ( !v327 )
                                                                                              v328 = 0LL;
                                                                                            v860 = v328;
                                                                                          }
                                                                                          if ( SecuritySet < 0 )
                                                                                            goto LABEL_438;
                                                                                          if ( v327 != v326 )
                                                                                            goto LABEL_613;
                                                                                          v772 = *v328;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v7 = -1073741811;
                                                                                          SecuritySet = -1073741811;
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        v7 = v772;
                                                                                        if ( v772 == -805306333 )
                                                                                          v7 = -2147024774;
                                                                                        SecuritySet = v7;
                                                                                        v772 = v7;
                                                                                        if ( v7 != -2147024774 && v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        if ( (_DWORD)v771 != 6 )
                                                                                        {
LABEL_615:
                                                                                          v7 = -1073425151;
                                                                                          goto LABEL_437;
                                                                                        }
                                                                                        if ( *((_QWORD *)&v771 + 1) )
                                                                                        {
                                                                                          v329 = *((_QWORD *)&v771 + 1);
                                                                                          j = *((_QWORD *)&v771 + 1);
                                                                                          do
                                                                                          {
                                                                                            SecuritySet = RtlULongLongAdd(v329, 4LL, &j);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_605;
                                                                                            SecuritySet = RtlULongLongAdd(j, v330, &j);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_605;
                                                                                            v329 = j;
                                                                                          }
                                                                                          while ( v331 == -1 );
                                                                                          SecuritySet = RtlULongLongAdd(j, 4LL, &j);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                          {
LABEL_605:
                                                                                            v332 = v813;
                                                                                            v333 = v867;
                                                                                            goto LABEL_381;
                                                                                          }
                                                                                          v333 = (_QWORD *)j;
                                                                                          v813 = v332;
                                                                                          if ( !v332 )
                                                                                            v333 = 0LL;
                                                                                          v867 = v333;
LABEL_381:
                                                                                          if ( v7 < 0 )
                                                                                            goto LABEL_438;
                                                                                          if ( v332 != 8 )
                                                                                            goto LABEL_613;
                                                                                          v863 = *v333;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v7 = -1073741811;
                                                                                          SecuritySet = -1073741811;
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        if ( *((_QWORD *)&v771 + 1) )
                                                                                        {
                                                                                          v334 = *((_QWORD *)&v771 + 1);
                                                                                          j = *((_QWORD *)&v771 + 1);
                                                                                          do
                                                                                          {
                                                                                            SecuritySet = RtlULongLongAdd(v334, 4LL, &j);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_607;
                                                                                            SecuritySet = RtlULongLongAdd(j, v335, &j);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_607;
                                                                                            v334 = j;
                                                                                          }
                                                                                          while ( (unsigned int)(v336 + 1) < 2 );
                                                                                          SecuritySet = RtlULongLongAdd(j, 4LL, &j);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                          {
LABEL_607:
                                                                                            v337 = v816;
                                                                                            v338 = v859;
                                                                                            goto LABEL_394;
                                                                                          }
                                                                                          v338 = (_DWORD *)j;
                                                                                          v816 = v337;
                                                                                          if ( !v337 )
                                                                                            v338 = 0LL;
                                                                                          v859 = v338;
LABEL_394:
                                                                                          if ( v7 < 0 )
                                                                                            goto LABEL_438;
                                                                                          if ( v337 != 4 )
                                                                                            goto LABEL_613;
                                                                                          v830 = *v338;
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                          v7 = -1073741811;
                                                                                          SecuritySet = -1073741811;
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        if ( !*((_QWORD *)&v771 + 1) )
                                                                                        {
                                                                                          v7 = -1073741811;
LABEL_437:
                                                                                          SecuritySet = v7;
                                                                                          goto LABEL_438;
                                                                                        }
                                                                                        v339 = *((_QWORD *)&v771 + 1);
                                                                                        j = *((_QWORD *)&v771 + 1);
                                                                                        while ( 1 )
                                                                                        {
                                                                                          SecuritySet = RtlULongLongAdd(v339, 4LL, &j);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                            break;
                                                                                          SecuritySet = RtlULongLongAdd(j, v340, &j);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                            break;
                                                                                          v339 = j;
                                                                                          if ( (unsigned int)(v341 + 1) >= 3 )
                                                                                          {
                                                                                            SecuritySet = RtlULongLongAdd(j, 4LL, &j);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet >= 0 )
                                                                                            {
                                                                                              v343 = j;
                                                                                              v832 = v342;
                                                                                              if ( !v342 )
                                                                                                v343 = 0LL;
                                                                                              v875 = v343;
                                                                                            }
                                                                                            break;
                                                                                          }
                                                                                        }
                                                                                        if ( v7 < 0 )
                                                                                          goto LABEL_438;
                                                                                        v344 = (unsigned int *)*((_QWORD *)&v771 + 1);
                                                                                        j = *((_QWORD *)&v771 + 1);
                                                                                        do
                                                                                        {
                                                                                          v345 = *v344;
                                                                                          SecuritySet = RtlULongLongAdd((unsigned __int64)v344, 4LL, &j);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                            goto LABEL_610;
                                                                                          SecuritySet = RtlULongLongAdd(j, v345, &j);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                            goto LABEL_610;
                                                                                          v344 = (unsigned int *)j;
                                                                                        }
                                                                                        while ( (unsigned int)(v346 + 1) < 4 );
                                                                                        SecuritySet = RtlULongLongAdd(j, 4LL, &j);
                                                                                        v7 = SecuritySet;
                                                                                        if ( SecuritySet < 0 )
                                                                                        {
LABEL_610:
                                                                                          v347 = v818;
                                                                                          v348 = v861;
                                                                                          goto LABEL_416;
                                                                                        }
                                                                                        v348 = (unsigned int *)j;
                                                                                        v818 = v347;
                                                                                        if ( !v347 )
                                                                                          v348 = 0LL;
                                                                                        v861 = v348;
LABEL_416:
                                                                                        if ( v7 < 0 )
                                                                                        {
                                                                                          v349 = v826;
                                                                                          goto LABEL_419;
                                                                                        }
                                                                                        if ( v347 == 4 )
                                                                                        {
                                                                                          v349 = *v348;
                                                                                          v826 = *v348;
LABEL_419:
                                                                                          if ( v7 < 0 )
                                                                                            goto LABEL_438;
                                                                                          v350 = (unsigned int *)*((_QWORD *)&v771 + 1);
                                                                                          j = *((_QWORD *)&v771 + 1);
                                                                                          do
                                                                                          {
                                                                                            v351 = *v350;
                                                                                            SecuritySet = RtlULongLongAdd((unsigned __int64)v350, 4LL, &j);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_612;
                                                                                            SecuritySet = RtlULongLongAdd(j, v351, &j);
                                                                                            v7 = SecuritySet;
                                                                                            if ( SecuritySet < 0 )
                                                                                              goto LABEL_612;
                                                                                            v350 = (unsigned int *)j;
                                                                                          }
                                                                                          while ( (unsigned int)(v354 + 1) < 5 );
                                                                                          SecuritySet = RtlULongLongAdd(j, 4LL, &j);
                                                                                          v7 = SecuritySet;
                                                                                          if ( SecuritySet < 0 )
                                                                                          {
LABEL_612:
                                                                                            v355 = v820;
                                                                                            v356 = v869;
                                                                                            goto LABEL_428;
                                                                                          }
                                                                                          v356 = (_DWORD *)j;
                                                                                          v820 = v355;
                                                                                          if ( !v355 )
                                                                                            v356 = 0LL;
                                                                                          v869 = v356;
LABEL_428:
                                                                                          if ( v7 < 0 )
                                                                                          {
                                                                                            v357 = v799;
LABEL_431:
                                                                                            if ( v7 >= 0 )
                                                                                            {
                                                                                              if ( v845 == v863 )
                                                                                              {
                                                                                                v776 = v830;
                                                                                                v803 = v349;
                                                                                                v784 = v357;
                                                                                                if ( v349 > 4 || v352 > 4 )
                                                                                                {
                                                                                                  v7 = -2147024774;
                                                                                                  SecuritySet = -2147024774;
                                                                                                  goto LABEL_438;
                                                                                                }
                                                                                                memcpy_0(
                                                                                                  v835,
                                                                                                  v353,
                                                                                                  v352);
                                                                                                if ( v772 )
                                                                                                  v7 = v772;
                                                                                                goto LABEL_437;
                                                                                              }
                                                                                              goto LABEL_615;
                                                                                            }
LABEL_438:
                                                                                            v2 = v744;
LABEL_439:
                                                                                            v3 = v745;
                                                                                            goto LABEL_440;
                                                                                          }
                                                                                          if ( v355 == 4 )
                                                                                          {
                                                                                            v357 = *v356;
                                                                                            v799 = *v356;
                                                                                            goto LABEL_431;
                                                                                          }
                                                                                        }
LABEL_613:
                                                                                        v7 = -1073741789;
                                                                                        goto LABEL_437;
                                                                                      }
                                                                                      LODWORD(v236) = v416 >> (8 * (4 - v418)) << (8 * (4 - v418));
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                      LODWORD(dwBytes) = -1;
                                                                                      LODWORD(v750) = 0;
                                                                                    }
                                                                                    v752 = v236;
                                                                                    goto LABEL_285;
                                                                                  }
                                                                                  v227 = 0;
                                                                                  if ( v748 == -4LL )
                                                                                  {
                                                                                    *(_DWORD *)v226 = 0;
                                                                                    v226[1] = 0LL;
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *(_DWORD *)v226 = v215;
                                                                                    v228 = GetProcessHeap();
                                                                                    v229 = HeapAlloc(
                                                                                             v228,
                                                                                             8u,
                                                                                             (unsigned int)v215);
                                                                                    if ( !v229 )
                                                                                      goto LABEL_561;
                                                                                    v226[1] = v229;
                                                                                    memcpy_0(
                                                                                      v229,
                                                                                      (const void *)(v748 + 4),
                                                                                      (unsigned int)v215);
                                                                                  }
                                                                                  v230 = v750;
                                                                                  if ( v750 )
                                                                                  {
                                                                                    *((_DWORD *)v226 + 4) = (_DWORD)v743;
                                                                                    v231 = GetProcessHeap();
                                                                                    v232 = HeapAlloc(v231, 8u, j);
                                                                                    if ( !v232 )
                                                                                      goto LABEL_561;
                                                                                    v226[3] = v232;
                                                                                    v227 = 0;
                                                                                    memcpy_0(v232, v230, j);
                                                                                  }
                                                                                  else
                                                                                  {
                                                                                    *((_DWORD *)v226 + 4) = 0;
                                                                                    v226[3] = 0LL;
                                                                                  }
                                                                                  v233 = (const void *)dwBytes;
                                                                                  if ( !dwBytes )
                                                                                  {
                                                                                    *((_DWORD *)v226 + 8) = 0;
                                                                                    v226[5] = 0LL;
                                                                                    goto LABEL_271;
                                                                                  }
                                                                                  *((_DWORD *)v226 + 8) = v223;
                                                                                  v234 = GetProcessHeap();
                                                                                  v235 = HeapAlloc(v234, 8u, v223);
                                                                                  if ( v235 )
                                                                                  {
                                                                                    v226[5] = v235;
                                                                                    v227 = 0;
                                                                                    memcpy_0(v235, v233, v223);
LABEL_271:
                                                                                    v214 = v226;
                                                                                    v226 = 0LL;
                                                                                    goto LABEL_272;
                                                                                  }
LABEL_561:
                                                                                  v227 = -1073741801;
LABEL_272:
                                                                                  if ( v226 )
                                                                                  {
                                                                                    v399 = (void *)v226[1];
                                                                                    if ( v399 )
                                                                                    {
                                                                                      v400 = GetProcessHeap();
                                                                                      HeapFree(v400, 0, v399);
                                                                                      v226[1] = 0LL;
                                                                                    }
                                                                                    v401 = (void *)v226[3];
                                                                                    if ( v401 )
                                                                                    {
                                                                                      v402 = GetProcessHeap();
                                                                                      HeapFree(v402, 0, v401);
                                                                                      v226[3] = 0LL;
                                                                                    }
                                                                                    v403 = (void *)v226[5];
                                                                                    if ( v403 )
                                                                                    {
                                                                                      v404 = GetProcessHeap();
                                                                                      HeapFree(v404, 0, v403);
                                                                                      v226[5] = 0LL;
                                                                                    }
                                                                                    v405 = GetProcessHeap();
                                                                                    HeapFree(v405, 0, v226);
                                                                                  }
                                                                                  goto LABEL_273;
                                                                                }
LABEL_559:
                                                                                v227 = -1073741762;
                                                                                goto LABEL_276;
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
                                                              goto LABEL_276;
                                                            }
                                                            v7 = -2147467259;
                                                          }
                                                          SecuritySet = v7;
                                                          goto LABEL_241;
                                                        }
                                                        goto LABEL_467;
                                                      }
                                                      v86 = (int *)*((_QWORD *)&v749 + 1);
                                                      v748 = *((_QWORD *)&v749 + 1);
                                                      if ( (_DWORD)v749 )
                                                      {
                                                        do
                                                        {
                                                          v87 = RtlUIntAdd(4u, *v86, &v743);
                                                          SecuritySet = v87;
                                                          v7 = v87;
                                                          if ( v87 >= 0 )
                                                            v89 = (unsigned int)v743;
                                                          v790 = v89;
                                                          if ( v87 < 0 )
                                                            goto LABEL_114;
                                                          SecuritySet = RtlULongLongAdd(v88, v89, &v748);
                                                          v7 = SecuritySet;
                                                          if ( SecuritySet < 0 )
                                                            goto LABEL_114;
                                                          v86 = (int *)v748;
                                                        }
                                                        while ( v90 + 1 < (unsigned int)v749 );
                                                      }
                                                      SecuritySet = RtlULongLongAdd((unsigned __int64)v86, 4LL, &v766);
                                                      v7 = SecuritySet;
                                                      if ( SecuritySet < 0 )
                                                        goto LABEL_114;
                                                      if ( (unsigned __int64)(v92 + 2) <= *((_QWORD *)&v749 + 1)
                                                                                        + (unsigned __int64)DWORD1(v749) )
                                                      {
                                                        v93 = v766;
                                                        *v92 = v91;
                                                        *v93 = v809;
                                                        LODWORD(v749) = v749 + 1;
                                                        goto LABEL_114;
                                                      }
                                                      goto LABEL_502;
                                                    }
                                                  }
LABEL_467:
                                                  v3 = v745;
                                                  goto LABEL_468;
                                                }
                                                v7 = -1073741811;
                                                SecuritySet = -1073741811;
                                                goto LABEL_90;
                                              }
                                              v7 = -1073741762;
LABEL_466:
                                              SecuritySet = v7;
                                              goto LABEL_467;
                                            }
                                          }
LABEL_75:
                                          if ( v7 < 0 )
                                            goto LABEL_467;
                                          goto LABEL_76;
                                        }
                                        v62 = (int *)*((_QWORD *)&v749 + 1);
                                        v748 = *((_QWORD *)&v749 + 1);
                                        if ( (_DWORD)v749 )
                                        {
                                          do
                                          {
                                            v63 = RtlUIntAdd(4u, *v62, &v743);
                                            SecuritySet = v63;
                                            v7 = v63;
                                            if ( v63 >= 0 )
                                              v65 = (unsigned int)v743;
                                            v788 = v65;
                                            if ( v63 < 0 )
                                              goto LABEL_75;
                                            SecuritySet = RtlULongLongAdd(v64, v65, &v748);
                                            v7 = SecuritySet;
                                            if ( SecuritySet < 0 )
                                              goto LABEL_75;
                                            v62 = (int *)v748;
                                          }
                                          while ( v66 + 1 < (unsigned int)v749 );
                                        }
                                        SecuritySet = RtlULongLongAdd((unsigned __int64)v62, 4LL, &v766);
                                        v7 = SecuritySet;
                                        if ( SecuritySet < 0 )
                                          goto LABEL_75;
                                        if ( (unsigned __int64)(v67 + 3) <= *((_QWORD *)&v749 + 1)
                                                                          + (unsigned __int64)DWORD1(v749) )
                                        {
                                          v68 = v766;
                                          *v67 = 8;
                                          *v68 = v839;
                                          LODWORD(v749) = v749 + 1;
                                          goto LABEL_75;
                                        }
LABEL_469:
                                        v7 = -1073741789;
                                        goto LABEL_466;
                                      }
                                    }
                                  }
                                }
                                else
                                {
                                  v7 = -1073741811;
                                  SecuritySet = -1073741811;
                                }
                                if ( v7 < 0 )
                                  goto LABEL_467;
                                goto LABEL_64;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v3 = v11;
LABEL_468:
  v2 = v6;
LABEL_440:
  v358 = (void *)*((_QWORD *)&v749 + 1);
  *(_QWORD *)&v749 = 0LL;
  if ( *((_QWORD *)&v749 + 1) )
  {
    v359 = GetProcessHeap();
    HeapFree(v359, 0, v358);
    *((_QWORD *)&v749 + 1) = 0LL;
  }
  v360 = (void *)*((_QWORD *)&v771 + 1);
  *(_QWORD *)&v771 = 0LL;
  if ( *((_QWORD *)&v771 + 1) )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v360);
    *((_QWORD *)&v771 + 1) = 0LL;
  }
  if ( v2 )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v2);
  }
  if ( v3 )
  {
    v363 = GetProcessHeap();
    HeapFree(v363, 0, v3);
  }
  if ( v7 >= 0 )
  {
    if ( !v784 )
    {
LABEL_450:
      v364 = v776;
      v846 = v803;
      v823 = (int *)v835;
      v780 = 0LL;
      goto LABEL_451;
    }
    v760 = 0uLL;
    v420 = 0LL;
    v798 = 0uLL;
    v421 = 0LL;
    v873 = &unk_180713620;
    v794 = 0;
    v836 = 160LL;
    v422 = GetProcessHeap();
    v423 = HeapAlloc(v422, 8u, 0xA0uLL);
    v424 = v423;
    if ( !v423 )
    {
LABEL_1015:
      v734 = (void *)*((_QWORD *)&v760 + 1);
      *(_QWORD *)&v760 = 0LL;
      if ( *((_QWORD *)&v760 + 1) )
      {
        v735 = GetProcessHeap();
        HeapFree(v735, 0, v734);
        *((_QWORD *)&v760 + 1) = 0LL;
      }
      v736 = (void *)*((_QWORD *)&v798 + 1);
      *(_QWORD *)&v798 = 0LL;
      if ( *((_QWORD *)&v798 + 1) )
      {
        v737 = GetProcessHeap();
        HeapFree(v737, 0, v736);
        *((_QWORD *)&v798 + 1) = 0LL;
      }
      if ( v420 )
      {
        v738 = GetProcessHeap();
        HeapFree(v738, 0, v420);
      }
      if ( v421 )
      {
        v739 = GetProcessHeap();
        HeapFree(v739, 0, v421);
      }
      goto LABEL_450;
    }
    memcpy_0(v423, v873, v836);
    v425 = (unsigned int)v836;
    v420 = v424;
    v745 = v424;
    v844 = 8LL;
    v847 = &unk_1807136C0;
    v426 = GetProcessHeap();
    v427 = HeapAlloc(v426, 8u, 8uLL);
    v765 = v427;
    v428 = v427;
    if ( !v427 )
    {
      v421 = 0LL;
      goto LABEL_1015;
    }
    memcpy_0(v427, v847, v844);
    v429 = v844;
    v744 = v428;
    v849 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v743) < 0
      || (v791 = (int)v743, (int)RtlUIntAdd(0, (int)v743, &dwBytes) < 0)
      || (int)RtlUIntAdd(v430, v425, &v743) < 0
      || (v791 = (int)v743, v431 = RtlUIntAdd(dwBytes, (int)v743, &dwBytes), (v433 | v431) < 0)
      || (int)RtlUIntAdd(v432, v429, &v743) < 0
      || (v791 = (int)v743, v434 = RtlUIntAdd(dwBytes, (int)v743, &dwBytes), (v436 | v434) < 0)
      || (int)RtlUIntAdd(v435, v435 + 4, &v743) < 0
      || (v791 = (int)v743, v437 = RtlUIntAdd(dwBytes, (int)v743, &dwBytes), (v438 | v437) < 0) )
    {
      v420 = v424;
      v421 = v428;
      goto LABEL_1015;
    }
    DWORD1(v760) = dwBytes;
    v439 = dwBytes;
    v440 = GetProcessHeap();
    v441 = HeapAlloc(v440, 8u, v439);
    if ( !v441 )
      goto LABEL_669;
    *((_QWORD *)&v760 + 1) = v441;
    LODWORD(v760) = 0;
    v442 = 4LL;
    v808 = 4;
    if ( &v808 )
    {
      v443 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v793);
      if ( v443 < 0 || v444 + 2 > (_DWORD *)((char *)v444 + DWORD1(v760)) )
        goto LABEL_669;
      v445 = v793;
      *v444 = v442;
      *v445 = v808;
      LODWORD(v760) = v760 + 1;
    }
    else
    {
      v443 = -1073741811;
    }
    if ( v443 < 0 )
      goto LABEL_669;
    if ( (_DWORD)v425 )
    {
      if ( !*((_QWORD *)&v760 + 1) )
      {
        if ( (int)RtlUIntAdd(v442, v425, &v743) < 0 )
          goto LABEL_669;
        v822 = (int)v743;
        if ( (int)RtlUIntAdd(DWORD1(v760), (int)v743, (_DWORD *)&v760 + 1) < 0 )
          goto LABEL_669;
        LODWORD(v760) = v760 + 1;
        goto LABEL_649;
      }
      v446 = (int *)*((_QWORD *)&v760 + 1);
      pcchLength = *((_QWORD *)&v760 + 1);
      if ( (_DWORD)v760 )
      {
        while ( (int)RtlUIntAdd(v442, *v446, &v743) >= 0 )
        {
          v822 = (int)v743;
          if ( (int)RtlULongLongAdd(v447, (unsigned int)v743, &pcchLength) < 0 )
            break;
          v446 = (int *)pcchLength;
          if ( v448 + 1 >= (unsigned int)v760 )
            goto LABEL_644;
        }
        goto LABEL_669;
      }
LABEL_644:
      v449 = RtlULongLongAdd((unsigned __int64)v446, v442, &v793);
      if ( v449 < 0 || (unsigned __int64)v450 + v425 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        goto LABEL_669;
      v451 = v793;
      *v450 = v425;
      memcpy_0(v451, v424, v425);
      LODWORD(v760) = v760 + 1;
      v442 = 4LL;
    }
    else
    {
      v449 = -1073741811;
    }
    if ( v449 < 0 )
      goto LABEL_669;
LABEL_649:
    if ( v429 )
    {
      if ( !*((_QWORD *)&v760 + 1) )
      {
        if ( (int)RtlUIntAdd(v442, v429, &v743) < 0 )
          goto LABEL_669;
        v828 = (int)v743;
        if ( (int)RtlUIntAdd(DWORD1(v760), (int)v743, (_DWORD *)&v760 + 1) < 0 )
          goto LABEL_669;
        LODWORD(v760) = v760 + 1;
LABEL_664:
        v838 = v849;
        if ( !&v838 )
        {
          v463 = -1073741811;
LABEL_680:
          if ( v463 < 0 )
            goto LABEL_669;
          goto LABEL_681;
        }
        if ( !*((_QWORD *)&v760 + 1) )
        {
          if ( (int)RtlUIntAdd(v452, 8, &v743) < 0 )
            goto LABEL_669;
          v815 = (int)v743;
          if ( (int)RtlUIntAdd(DWORD1(v760), (int)v743, (_DWORD *)&v760 + 1) < 0 )
            goto LABEL_669;
          LODWORD(v760) = v760 + 1;
LABEL_681:
          if ( (int)RtlUIntAdd(v452, v452, &v743) >= 0 )
          {
            v817 = (int)v743;
            LODWORD(v755) = (_DWORD)v743;
            if ( (int)RtlUIntAdd(v466, 8, &v743) >= 0 )
            {
              v817 = (int)v743;
              if ( (int)RtlUIntAdd(v467, (int)v743, &v755) >= 0 )
              {
                v468 = 0LL;
                v469 = 0LL;
                v778 = 0LL;
                v470 = 0LL;
                v812 = 0LL;
                pcchLength = 0LL;
                LODWORD(v743) = 0;
                v780 = 0LL;
                v763 = 0;
                j = 0LL;
                v777 = 0LL;
                v775 = 0;
                v842 = __rdtsc();
                v770 = 8;
                v471 = RtlUIntAdd(8u, SDWORD1(v760), &v770);
                if ( v471 >= 0 )
                {
                  v472 = (v770 + 7) & 0xFFFFFFF8;
                  if ( v472 >= v770 )
                  {
                    v770 = (v770 + 7) & 0xFFFFFFF8;
                    v473 = v472;
                    v474 = GetProcessHeap();
                    v475 = (char *)HeapAlloc(v474, 8u, v473);
                    v476 = v475;
                    if ( v475 )
                    {
                      v748 = (size_t)v475;
                      *(_DWORD *)v475 = v760;
                      v471 = RtlULongLongAdd((unsigned __int64)v475, 4LL, &v748);
                      if ( v471 >= 0 )
                      {
                        v478 = v748;
                        *(_DWORD *)v748 = DWORD1(v760);
                        v471 = RtlULongLongAdd(v478, v477, &v748);
                        if ( v471 >= 0 )
                        {
                          *(_QWORD *)&v476[v770 - 8] = v842;
                          memcpy_0((void *)v748, *((const void **)&v760 + 1), DWORD1(v760));
                          v469 = (DirectUI *)v770;
                          v778 = v476;
                          v476 = 0LL;
                        }
                      }
                      if ( v476 )
                      {
                        v479 = GetProcessHeap();
                        HeapFree(v479, 0, v476);
                      }
                      v468 = (unsigned __int8 *)v778;
                    }
                    else
                    {
                      v471 = -1073741801;
                      v468 = 0LL;
                    }
                  }
                  else
                  {
                    v471 = -1073741675;
                  }
                }
                v480 = v471 | 0x10000000;
                if ( v480 < 0 )
                  goto LABEL_813;
                v853 = 0LL;
                v855 = 0LL;
                v862 = 0LL;
                v864 = 0LL;
                v821 = 0LL;
                v851 = 0LL;
                if ( v468 )
                {
                  v792 = v469;
                  if ( v469
                    && (v748 = (size_t)v469 + 8,
                        v482 = DirectUI::HAlloc((DirectUI *)((char *)v469 + 8)),
                        (v767 = (SIZE_T)v482) != 0) )
                  {
                    v483 = 0;
                    v484 = 0LL;
                    LOBYTE(v747) = 0;
                    do
                      v483 ^= v468[v484++];
                    while ( v484 < (unsigned __int64)v469 );
                    LOBYTE(v747) = v483;
                    v485 = -1;
                    LODWORD(v750) = 0;
                    v486 = v468;
                    v753 = -1;
                    LODWORD(dwBytes) = 0;
                    v487 = 0;
                    v488 = v482;
                    v758 = 0;
                    v489 = (unsigned __int8)v469 & 7;
                    if ( ((unsigned __int8)v469 & 7) != 0 )
                    {
                      LODWORD(v750) = 0;
                      LODWORD(dwBytes) = 0;
                      v490 = 0;
                      v491 = 56;
                      do
                      {
                        v492 = *v486;
                        if ( v487 >= 4 )
                        {
                          v493 = dwBytes;
                          v490 |= v492 << v491;
                        }
                        else
                        {
                          v493 = (v492 << (v491 - 32)) | dwBytes;
                          LODWORD(dwBytes) = v493;
                        }
                        ++v486;
                        ++v487;
                        v491 -= 8;
                      }
                      while ( v487 < v489 );
                      LODWORD(v750) = v490;
                      v494 = v490 ^ 0x90DDC3B0;
                      v487 = v493 ^ 0xE0E72D5C;
                      v753 = v494;
                      v758 = v493 ^ 0xE0E72D5C;
                      v495 = 0;
                      if ( ((unsigned __int8)v469 & 7) != 0 )
                      {
                        do
                        {
                          if ( v495 >= 4 )
                          {
                            v494 = __ROL4__(v494, 8);
                            *v488 = v494;
                          }
                          else
                          {
                            v487 = __ROL4__(v487, 8);
                            *v488 = v487;
                          }
                          ++v488;
                          ++v495;
                        }
                        while ( v495 < v489 );
                        v487 = v758;
                        v494 = v753;
                      }
                      v496 = v489 - 4;
                      if ( v489 - 4 <= 0 )
                      {
                        v753 = 0;
                        v485 = 0;
                        if ( v496 < 0 )
                        {
                          v487 = (unsigned int)v487 >> (-8 * v496) << (-8 * v496);
                          v758 = v487;
                        }
                      }
                      else
                      {
                        v485 = v494 >> (8 * (4 - v496)) << (8 * (4 - v496));
                        v753 = v485;
                      }
                    }
                    v497 = (unsigned __int64)v469 >> 3;
                    if ( (unsigned __int64)v469 >> 3 )
                    {
                      v498 = (int)v750;
                      v499 = v488 + 7;
                      v500 = dwBytes;
                      v501 = v486 + 2;
                      v502 = v497;
                      do
                      {
                        v503 = *(v501 - 1) | (*(v501 - 2) << 8);
                        v504 = v501[2] << 8;
                        v505 = *v501;
                        v501 += 8;
                        v506 = *(v501 - 7) | ((v505 | (v503 << 8)) << 8);
                        v507 = *(v501 - 3) | ((*(v501 - 4) | ((*(v501 - 5) | v504) << 8)) << 8);
                        v508 = v507 ^ v485;
                        v509 = v506 ^ (__ROR4__(v508, 5) + 18333 * __ROL4__(-1972736996 - v508, 11)) ^ v487;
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
                        v758 = v500 ^ v531;
                        v500 = v506;
                        v753 = v498 ^ v531 ^ v530 ^ 0x3D902B81;
                        v498 = v507;
                        *(v499 - 4) = v758;
                        v758 = __ROR4__(v758, 8);
                        *v499 = v753;
                        v753 = __ROR4__(v753, 8);
                        *(v499 - 5) = v758;
                        v758 = __ROR4__(v758, 8);
                        *(v499 - 1) = v753;
                        v753 = __ROR4__(v753, 8);
                        *(v499 - 6) = v758;
                        v758 = __ROR4__(v758, 8);
                        *(v499 - 2) = v753;
                        v753 = __ROR4__(v753, 8);
                        *(v499 - 7) = v758;
                        *(v499 - 3) = v753;
                        v499 += 8;
                        v487 = __ROR4__(v758, 8);
                        v485 = __ROR4__(v753, 8);
                        v758 = v487;
                        v753 = v485;
                        --v502;
                      }
                      while ( v502 );
                      v483 = v747;
                      v0 = 0;
                      v7 = SecuritySet;
                      v470 = 0LL;
                      v469 = v792;
                    }
                    v532 = (void *)v767;
                    *(_QWORD *)((char *)v469 + v767) = v483;
                    v533 = v748;
                    v851 = v748;
                    v821 = v532;
                    v853 = &qword_180713770;
                    v855 = 8LL;
                    v864 = 160LL;
                    v862 = xmmword_1807136D0;
                    v534 = GetProcessHeap();
                    v535 = HeapAlloc(v534, 8u, 0x30uLL);
                    v536 = v535;
                    if ( v535 )
                    {
                      *v535 = v533;
                      v537 = GetProcessHeap();
                      v538 = HeapAlloc(v537, 8u, v533);
                      if ( !v538 )
                        goto LABEL_728;
                      *((_QWORD *)v536 + 1) = v538;
                      memcpy_0(v538, v532, v533);
                      v536[4] = 160;
                      v539 = GetProcessHeap();
                      v540 = HeapAlloc(v539, 8u, 0xA0uLL);
                      if ( !v540 )
                        goto LABEL_728;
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
                      if ( v542 )
                      {
                        *((_QWORD *)v536 + 5) = v542;
                        v470 = v536;
                        *v542 = qword_180713770;
                        v481 = 0;
                        v536 = 0LL;
                      }
                      else
                      {
LABEL_728:
                        v481 = -1073741801;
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
                      }
                    }
                    else
                    {
                      v481 = -1073741801;
                    }
                    if ( v481 >= 0 )
                    {
                      v812 = v470;
                      v470 = 0LL;
                    }
                  }
                  else
                  {
                    v481 = -1073741823;
                  }
                  v550 = v821;
                  if ( v821 )
                  {
                    v551 = GetProcessHeap();
                    HeapFree(v551, 0, v550);
                    v821 = 0LL;
                  }
                  if ( v470 )
                  {
                    v552 = (void *)v470[1];
                    if ( v552 )
                    {
                      v553 = GetProcessHeap();
                      HeapFree(v553, 0, v552);
                      v470[1] = 0LL;
                    }
                    v554 = (void *)v470[3];
                    if ( v554 )
                    {
                      v555 = GetProcessHeap();
                      HeapFree(v555, 0, v554);
                      v470[3] = 0LL;
                    }
                    v556 = (void *)v470[5];
                    if ( v556 )
                    {
                      v557 = GetProcessHeap();
                      HeapFree(v557, 0, v556);
                      v470[5] = 0LL;
                    }
                    v558 = GetProcessHeap();
                    HeapFree(v558, 0, v470);
                  }
                }
                else
                {
                  v481 = -1073741811;
                }
                v480 = v481 | 0x10000000;
                if ( v480 < 0 )
                  goto LABEL_812;
                v559 = (const void **)v812;
                LODWORD(dwBytes) = 4;
                v560 = RtlUIntAdd(4u, *(_DWORD *)v812, &dwBytes);
                if ( v560 < 0
                  || (v560 = RtlUIntAdd(dwBytes, 4, &dwBytes), v560 < 0)
                  || (v560 = RtlUIntAdd(dwBytes, *((_DWORD *)v559 + 4), &dwBytes), v560 < 0)
                  || (v560 = RtlUIntAdd(dwBytes, 4, &dwBytes), v560 < 0) )
                {
                  v561 = v782;
                }
                else
                {
                  v560 = RtlUIntAdd(dwBytes, *((_DWORD *)v559 + 8), &dwBytes);
                  v561 = v782;
                  if ( v560 >= 0 )
                    v561 = dwBytes;
                  v782 = v561;
                }
                if ( v560 >= 0 )
                {
                  v562 = v561;
                  v563 = GetProcessHeap();
                  v564 = HeapAlloc(v563, 8u, v562);
                  v565 = v564;
                  if ( v564 )
                  {
                    v750 = v564;
                    *v564 = *(_DWORD *)v559;
                    v560 = RtlULongLongAdd((unsigned __int64)v564, 4LL, &v750);
                    if ( v560 >= 0 )
                    {
                      memcpy_0(v750, v559[1], *(unsigned int *)v559);
                      v560 = RtlULongLongAdd((unsigned __int64)v750, *(unsigned int *)v559, &v750);
                      if ( v560 >= 0 )
                      {
                        v566 = v750;
                        *(_DWORD *)v750 = *((_DWORD *)v559 + 4);
                        v560 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &v750);
                        if ( v560 >= 0 )
                        {
                          memcpy_0(v750, v559[3], *((unsigned int *)v559 + 4));
                          v560 = RtlULongLongAdd((unsigned __int64)v750, *((unsigned int *)v559 + 4), &v750);
                          if ( v560 >= 0 )
                          {
                            v567 = v750;
                            *(_DWORD *)v750 = *((_DWORD *)v559 + 8);
                            v560 = RtlULongLongAdd((unsigned __int64)v567, 4LL, &v750);
                            if ( v560 >= 0 )
                            {
                              memcpy_0(v750, v559[5], *((unsigned int *)v559 + 8));
                              v560 = RtlULongLongAdd((unsigned __int64)v750, *((unsigned int *)v559 + 8), &v750);
                              if ( v560 >= 0 )
                              {
                                pcchLength = (size_t)v565;
                                v565 = 0LL;
                                LODWORD(v743) = v782;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v565 )
                    {
                      v568 = GetProcessHeap();
                      HeapFree(v568, 0, v565);
                    }
                  }
                  else
                  {
                    v560 = -1073741801;
                  }
                }
                v480 = v560 | 0x10000000;
                if ( v480 < 0 )
                  goto LABEL_812;
                v569 = 0;
                v866 = 0LL;
                v827 = 0;
                v819 = 0;
                v868 = 0LL;
                v785 = 8;
                v570 = RtlUIntAdd(8u, (int)v755, &v785);
                v480 = v570 | 0x10000000;
                if ( v570 >= 0 )
                {
                  v572 = (v785 + 7) & 0xFFFFFFF8;
                  if ( v572 >= v785 )
                  {
                    v810 = (v785 + 7) & 0xFFFFFFF8;
                    v573 = RtlUIntAdd(v572, v571, &v810);
                    v574 = v807;
                    v480 = v573;
                    if ( v573 >= 0 )
                      v574 = v810;
                    v807 = v574;
                  }
                  else
                  {
                    v480 = -1073741675;
                  }
                  if ( v480 < 0 )
                    goto LABEL_812;
                  if ( !*((_QWORD *)&v760 + 1) || (unsigned int)v760 <= 1 )
                    goto LABEL_807;
                  v575 = (unsigned int *)*((_QWORD *)&v760 + 1);
                  v755 = (unsigned int *)*((_QWORD *)&v760 + 1);
                  while ( 1 )
                  {
                    v576 = *v575;
                    v480 = RtlULongLongAdd((unsigned __int64)v575, 4LL, &v755);
                    if ( v480 < 0 )
                      break;
                    v480 = RtlULongLongAdd((unsigned __int64)v755, v576, &v755);
                    if ( v480 < 0 )
                      break;
                    v575 = v755;
                    if ( v577 != -1 )
                    {
                      v480 = RtlULongLongAdd((unsigned __int64)v755, 4LL, &v755);
                      if ( v480 >= 0 )
                      {
                        v579 = (unsigned __int64)v755;
                        v819 = v578;
                        if ( !v578 )
                          v579 = 0LL;
                        v866 = v579;
                      }
                      break;
                    }
                  }
                  if ( v480 < 0 )
                    goto LABEL_812;
                  if ( (unsigned int)v760 > 2 )
                  {
                    v580 = (unsigned int *)*((_QWORD *)&v760 + 1);
                    v755 = (unsigned int *)*((_QWORD *)&v760 + 1);
                    while ( 1 )
                    {
                      v581 = *v580;
                      v480 = RtlULongLongAdd((unsigned __int64)v580, 4LL, &v755);
                      if ( v480 < 0 )
                        break;
                      v480 = RtlULongLongAdd((unsigned __int64)v755, v581, &v755);
                      if ( v480 < 0 )
                        break;
                      v580 = v755;
                      if ( (unsigned int)(v583 + 1) >= 2 )
                      {
                        v480 = RtlULongLongAdd((unsigned __int64)v755, 4LL, &v755);
                        if ( v480 >= 0 )
                        {
                          v585 = (unsigned __int64)v755;
                          v569 = v584;
                          if ( !v584 )
                            v585 = 0LL;
                          v827 = v584;
                          v868 = v585;
                        }
                        break;
                      }
                    }
                    if ( v480 < 0 )
                      goto LABEL_812;
                    LODWORD(dwBytes) = 4;
                    v480 = RtlUIntAdd(4u, v582, &dwBytes);
                    if ( v480 < 0
                      || (v480 = RtlUIntAdd(dwBytes, 4, &dwBytes), v480 < 0)
                      || (v480 = RtlUIntAdd(dwBytes, v586, &dwBytes), v480 < 0)
                      || (v480 = RtlUIntAdd(dwBytes, 4, &dwBytes), v480 < 0) )
                    {
                      v587 = v801;
                    }
                    else
                    {
                      v480 = RtlUIntAdd(dwBytes, v569, &dwBytes);
                      v587 = v801;
                      if ( v480 >= 0 )
                        v587 = dwBytes;
                      v801 = v587;
                    }
                    if ( v480 < 0 )
                      goto LABEL_812;
                    if ( v587 > 0x400000 )
                    {
                      v480 = -2147418113;
LABEL_812:
                      v470 = 0LL;
LABEL_813:
                      v588 = v778;
                      if ( v778 )
                      {
                        v589 = GetProcessHeap();
                        HeapFree(v589, 0, v588);
                      }
                      v590 = v812;
                      if ( v812 )
                      {
                        v591 = (void *)*((_QWORD *)v812 + 1);
                        if ( v591 )
                        {
                          v592 = GetProcessHeap();
                          HeapFree(v592, 0, v591);
                          v590[1] = 0LL;
                        }
                        v593 = (void *)v590[3];
                        if ( v593 )
                        {
                          v594 = GetProcessHeap();
                          HeapFree(v594, 0, v593);
                          v590[3] = 0LL;
                        }
                        v595 = (void *)v590[5];
                        if ( v595 )
                        {
                          v596 = GetProcessHeap();
                          HeapFree(v596, 0, v595);
                          v590[5] = 0LL;
                        }
                        v597 = GetProcessHeap();
                        HeapFree(v597, 0, v590);
                        v812 = 0LL;
                      }
                      v598 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v599 = GetProcessHeap();
                        HeapFree(v599, 0, v598);
                      }
                      v600 = v780;
                      if ( v780 )
                      {
                        v601 = GetProcessHeap();
                        HeapFree(v601, 0, v600);
                      }
                      if ( v470 )
                      {
                        v602 = (void *)v470[1];
                        if ( v602 )
                        {
                          v603 = GetProcessHeap();
                          HeapFree(v603, 0, v602);
                          v470[1] = 0LL;
                        }
                        v604 = (void *)v470[3];
                        if ( v604 )
                        {
                          v605 = GetProcessHeap();
                          HeapFree(v605, 0, v604);
                          v470[3] = 0LL;
                        }
                        v606 = (void *)v470[5];
                        if ( v606 )
                        {
                          v607 = GetProcessHeap();
                          HeapFree(v607, 0, v606);
                          v470[5] = 0LL;
                        }
                        v608 = GetProcessHeap();
                        HeapFree(v608, 0, v470);
                      }
                      v609 = v777;
                      if ( v777 )
                      {
                        v610 = GetProcessHeap();
                        HeapFree(v610, 0, v609);
                      }
                      if ( v480 >= 0 )
                      {
                        if ( (_DWORD)v798 )
                        {
                          v611 = (unsigned int *)*((_QWORD *)&v798 + 1);
                          if ( *((_QWORD *)&v798 + 1) )
                          {
                            pcchLength = *((_QWORD *)&v798 + 1);
                            if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v798 + 1), 4LL, &pcchLength) >= 0 )
                            {
                              v615 = (int *)pcchLength;
                              v872 = v613;
                              if ( !v613 )
                                v615 = 0LL;
                              v886 = v615;
                              if ( v613 == (_DWORD)v614 )
                              {
                                v794 = *v615;
                                if ( v794 >= 0 && v612 > 1 )
                                {
                                  for ( j = (SIZE_T)v611;
                                        (int)RtlULongLongAdd((unsigned __int64)v611, v614, &j) >= 0
                                     && (int)RtlULongLongAdd(j, *v611, &j) >= 0;
                                        v611 = (unsigned int *)j )
                                  {
                                    if ( v616 != -1 )
                                    {
                                      if ( (int)RtlULongLongAdd(j, v614, &j) >= 0 )
                                      {
                                        v733 = (_QWORD *)j;
                                        v858 = v732;
                                        if ( !v732 )
                                          v733 = 0LL;
                                        v887 = v733;
                                        if ( v732 == 8 )
                                          v885 = *v733;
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
                      v420 = v745;
                      goto LABEL_671;
                    }
                    v763 = v587;
                  }
                  else
                  {
LABEL_807:
                    v480 = -1073741811;
                  }
                }
                if ( v480 < 0 )
                  goto LABEL_812;
                v617 = v763;
                v618 = 0;
                v619 = GetProcessHeap();
                v620 = HeapAlloc(v619, 8u, v617);
                if ( v620 )
                {
                  v621 = v620;
                  v780 = v620;
                }
                else
                {
                  v618 = -1073741801;
                  v621 = 0LL;
                }
                v480 = v618 | 0x10000000;
                if ( v480 < 0 )
                  goto LABEL_812;
                v622 = pcchLength;
                if ( !pcchLength || !v621 )
                {
                  v480 = -2147024809;
                  goto LABEL_812;
                }
                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                  && (v623 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                {
                  v878 = (int)v743;
                  v879 = v763;
                  v877[0] = v622;
                  v877[1] = v621;
                  v880 = 0;
                  v624 = ((__int64 (__fastcall *)(__int64, _QWORD *))v623)(134LL, v877);
                  v625 = v763;
                  v480 = v624 | 0x10000000;
                  if ( v624 >= 0 )
                    v625 = v879;
                  v763 = v625;
                }
                else
                {
                  v626 = GetLastError();
                  v480 = v626;
                  if ( v626 > 0 )
                    v480 = (unsigned __int16)v626 | 0x80070000;
                  if ( v480 >= 0 )
                    v480 = -2147467259;
                  v625 = v763;
                }
                if ( v480 == -805306333 )
                {
                  v480 = -2147024774;
                  goto LABEL_812;
                }
                v470 = 0LL;
                if ( v480 < 0 )
                  goto LABEL_813;
                if ( v625 < 4 )
                  goto LABEL_893;
                v627 = (unsigned int)*v621;
                v628 = v621 + 1;
                LODWORD(v743) = *v621;
                if ( v621 + 1 >= v621 )
                {
                  if ( v625 - 4 < (unsigned int)v627 )
                    goto LABEL_893;
                  v629 = (_DWORD *)((char *)v628 + v627);
                  v767 = v627;
                  v750 = (char *)v628 + v627;
                  if ( (_DWORD *)((char *)v628 + v627) >= v628 && (unsigned int)v627 < 0xFFFFFFFC )
                  {
                    if ( v625 - ((_DWORD)v627 + 4) < 4 )
                      goto LABEL_893;
                    v630 = (unsigned int)*v629;
                    v631 = v629 + 1;
                    LODWORD(v755) = *v629;
                    if ( v629 + 1 >= v629 )
                    {
                      v632 = v627 + 8;
                      if ( (int)v627 + 8 >= (unsigned int)(v627 + 4) )
                      {
                        if ( v625 - v632 < (unsigned int)v630 )
                          goto LABEL_893;
                        v633 = (_DWORD *)((char *)v631 + v630);
                        v748 = v630;
                        if ( (_DWORD *)((char *)v631 + v630) >= v631 )
                        {
                          v634 = v630 + v632;
                          if ( (unsigned int)v630 + v632 >= v632 )
                          {
                            if ( v625 - v634 < 4 )
                              goto LABEL_893;
                            v635 = *v633;
                            dwBytes = (SIZE_T)(v633 + 1);
                            if ( v633 + 1 >= v633 )
                            {
                              v636 = v634 + 4;
                              if ( v634 + 4 >= v634 )
                              {
                                if ( v625 - v636 < (unsigned int)v635 )
                                  goto LABEL_893;
                                if ( (unsigned int)v635 + v636 >= v636 )
                                {
                                  if ( v625 == (_DWORD)v635 + v636 && (unsigned int)(v635 + v630 + v627) + 12LL == v625 )
                                  {
                                    v637 = GetProcessHeap();
                                    v638 = HeapAlloc(v637, 8u, 0x30uLL);
                                    if ( !v638 )
                                    {
                                      v639 = -1073741801;
LABEL_916:
                                      if ( v639 >= 0 )
                                      {
                                        j = (SIZE_T)v470;
                                        v470 = 0LL;
                                      }
                                      if ( v470 )
                                      {
                                        v653 = (void *)v470[1];
                                        if ( v653 )
                                        {
                                          v654 = GetProcessHeap();
                                          HeapFree(v654, 0, v653);
                                          v470[1] = 0LL;
                                        }
                                        v655 = (void *)v470[3];
                                        if ( v655 )
                                        {
                                          v656 = GetProcessHeap();
                                          HeapFree(v656, 0, v655);
                                          v470[3] = 0LL;
                                        }
                                        v657 = (void *)v470[5];
                                        if ( v657 )
                                        {
                                          v658 = GetProcessHeap();
                                          HeapFree(v658, 0, v657);
                                          v470[5] = 0LL;
                                        }
                                        v659 = GetProcessHeap();
                                        HeapFree(v659, 0, v470);
                                      }
LABEL_927:
                                      v480 = v639 | 0x10000000;
                                      v470 = (_QWORD *)j;
                                      if ( v480 < 0 )
                                        goto LABEL_813;
                                      v840 = 0LL;
                                      v660 = 0LL;
                                      v797 = 0LL;
                                      v661 = 0;
                                      LODWORD(v743) = 0;
                                      if ( !j )
                                      {
                                        v661 = -1073741811;
                                        goto LABEL_972;
                                      }
                                      v662 = *(_QWORD *)(j + 8);
                                      v748 = v662;
                                      if ( !v662 )
                                      {
                                        v661 = -1073741811;
LABEL_971:
                                        v470 = (_QWORD *)j;
LABEL_972:
                                        v480 = v661 | 0x10000000;
                                        if ( v480 < 0 )
                                          goto LABEL_813;
                                        LODWORD(dwBytes) = 0;
                                        v748 = (size_t)v777;
                                        if ( v775 >= 4 )
                                        {
                                          LODWORD(v755) = *(_DWORD *)v777;
                                          v716 = RtlULongLongAdd((unsigned __int64)v777, 4LL, &v748);
                                          if ( v716 < 0 )
                                            goto LABEL_1007;
                                          v716 = RtlUIntAdd(0, v715, &dwBytes);
                                          if ( v716 < 0 )
                                            goto LABEL_1007;
                                          if ( v775 - (unsigned int)dwBytes >= v718 )
                                          {
                                            v719 = *(unsigned int *)v748;
                                            v716 = RtlULongLongAdd(v748, v717, &v748);
                                            if ( v716 < 0 )
                                              goto LABEL_1007;
                                            v716 = RtlUIntAdd(dwBytes, v720, &dwBytes);
                                            if ( v716 < 0 )
                                              goto LABEL_1007;
                                            if ( v775 - (unsigned int)dwBytes >= (unsigned int)v719 )
                                            {
                                              v716 = RtlUIntAdd(dwBytes, v719, &dwBytes);
                                              if ( v716 < 0 )
                                                goto LABEL_1007;
                                              v722 = (void *)v748;
                                              if ( v721 + (unsigned __int64)v775 >= v748 + v719
                                                && v775 + v721 - v719 - v748 < 8 )
                                              {
                                                LODWORD(v750) = 0;
                                                v723 = 0LL;
                                                v767 = 0LL;
                                                v716 = 0;
                                                if ( !v748 )
                                                {
LABEL_996:
                                                  if ( (_DWORD)v719 )
                                                  {
                                                    v731 = GetProcessHeap();
                                                    v723 = HeapAlloc(v731, 8u, v719);
                                                    v767 = (SIZE_T)v723;
                                                    if ( !v723 )
                                                    {
                                                      v716 = -1073741801;
                                                      goto LABEL_1004;
                                                    }
                                                    v716 = 0;
                                                  }
                                                  if ( v722 )
                                                  {
                                                    memcpy_0(v723, v722, v719);
                                                    v723 = (void *)v767;
                                                  }
                                                  *((_QWORD *)&v798 + 1) = v723;
                                                  *(_QWORD *)&v798 = __PAIR64__(v719, (unsigned int)v750);
LABEL_1004:
                                                  if ( v716 < 0 || (_DWORD)v755 == (_DWORD)v798 )
                                                    goto LABEL_1007;
                                                  goto LABEL_1006;
                                                }
                                                v716 = RtlULongLongAdd(v748, (unsigned int)v719, &v765);
                                                if ( v716 < 0 )
                                                  goto LABEL_1004;
                                                v725 = (DirectUI *)v765;
                                                if ( v722 < v765 )
                                                {
                                                  do
                                                  {
                                                    v716 = RtlULongLongAdd(v724, 4LL, &v765);
                                                    if ( v716 < 0 )
                                                      goto LABEL_1004;
                                                    if ( (unsigned __int64)v765 > v727 )
                                                      goto LABEL_999;
                                                    v728 = RtlUIntAdd(4u, *v726, &v743);
                                                    v716 = v728;
                                                    if ( v728 >= 0 )
                                                      v730 = (unsigned int)v743;
                                                    v829 = v730;
                                                    if ( v728 < 0 )
                                                      goto LABEL_1004;
                                                    v716 = RtlULongLongAdd(v729, v730, &v792);
                                                    if ( v716 < 0 )
                                                      goto LABEL_1004;
                                                    v724 = (unsigned __int64)v792;
                                                    if ( v792 > v725 )
                                                      goto LABEL_999;
                                                    LODWORD(v750) = (_DWORD)v750 + 1;
                                                  }
                                                  while ( v792 < v725 );
                                                }
                                                if ( (DirectUI *)v724 == v725 )
                                                {
                                                  v723 = 0LL;
                                                  goto LABEL_996;
                                                }
LABEL_999:
                                                v716 = -1073741811;
LABEL_1007:
                                                v470 = (_QWORD *)j;
                                                v480 = v716 | 0x10000000;
                                                goto LABEL_813;
                                              }
                                            }
                                          }
                                        }
LABEL_1006:
                                        v716 = -1073741762;
                                        goto LABEL_1007;
                                      }
                                      if ( !*(_DWORD *)j )
                                      {
                                        v661 = -1073741811;
                                        v470 = (_QWORD *)j;
                                        goto LABEL_972;
                                      }
                                      v663 = *(unsigned int *)j;
                                      LODWORD(v755) = 0;
                                      if ( !v663 )
                                        goto LABEL_968;
                                      v767 = v663 - 8;
                                      v664 = (DirectUI *)DirectUI::HAlloc((DirectUI *)(v663 - 8));
                                      v792 = v664;
                                      v666 = v664;
                                      if ( !v664 )
                                      {
                                        v660 = v797;
                                        goto LABEL_968;
                                      }
                                      v667 = v767;
                                      LOBYTE(v665) = 0;
                                      LOBYTE(v747) = 0;
                                      v756 = 0;
                                      v668 = (unsigned __int8 *)v662;
                                      v669 = v664;
                                      v670 = 0;
                                      v671 = v767 & 7;
                                      if ( (v767 & 7) != 0 )
                                      {
                                        LODWORD(v750) = 0;
                                        v751 = -1;
                                        v773 = 0;
                                        v672 = 56;
                                        do
                                        {
                                          v673 = *v668;
                                          if ( (int)v660 >= 4 )
                                          {
                                            v674 = (v673 << v672) | v773;
                                            v773 = v674;
                                          }
                                          else
                                          {
                                            v674 = v773;
                                            v670 |= v673 << (v672 - 32);
                                          }
                                          ++v668;
                                          LODWORD(v660) = (_DWORD)v660 + 1;
                                          v672 -= 8;
                                        }
                                        while ( (int)v660 < v671 );
                                        v7 = SecuritySet;
                                        LODWORD(v750) = v670;
                                        v670 ^= 0x9612A092;
                                        v675 = v674 ^ 0xEDC2E29B;
                                        v756 = v670;
                                        v751 = v674 ^ 0xEDC2E29B;
                                        v676 = 0;
                                        if ( (v767 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v676 >= 4 )
                                            {
                                              v675 = __ROL4__(v675, 8);
                                              *(_BYTE *)v669 = v675;
                                            }
                                            else
                                            {
                                              v670 = __ROL4__(v670, 8);
                                              *(_BYTE *)v669 = v670;
                                            }
                                            v669 = (DirectUI *)((char *)v669 + 1);
                                            ++v676;
                                          }
                                          while ( v676 < v671 );
                                          v670 = v756;
                                          v675 = v751;
                                        }
                                        v677 = v671 - 4;
                                        if ( v671 - 4 <= 0 )
                                        {
                                          LODWORD(v660) = 0;
                                          v751 = 0;
                                          if ( v677 < 0 )
                                          {
                                            v670 = v670 >> (-8 * v677) << (-8 * v677);
                                            v756 = v670;
                                          }
LABEL_954:
                                          if ( v667 >> 3 )
                                          {
                                            LODWORD(v665) = (_DWORD)v750;
                                            v678 = (char *)v669 + 7;
                                            v679 = v773;
                                            v680 = v668 + 2;
                                            v681 = v667 >> 3;
                                            do
                                            {
                                              v682 = *(v680 - 1) | (*(v680 - 2) << 8);
                                              v683 = v680[2] << 8;
                                              v684 = *v680;
                                              v680 += 8;
                                              v685 = *(v680 - 7) | ((v684 | (v682 << 8)) << 8);
                                              v686 = v685 ^ v670;
                                              v687 = *(v680 - 3) | ((*(v680 - 4) | ((*(v680 - 5) | v683) << 8)) << 8);
                                              v688 = v686 ^ v687 ^ (unsigned int)v660 ^ 0xA1FA10AF;
                                              v689 = (__ROL4__(v688, 10) + 3869 * __ROL4__(v688 + 1510006862, 5)) ^ v686;
                                              v690 = (42495 * __ROR4__(v689 + 67440413, 9) - __ROL4__(v689, 2)) ^ v688;
                                              v691 = (8114 * (v690 - 3869) - (v690 >> 13)) ^ v689;
                                              v692 = (1029 * __ROL4__(v691 ^ 0xA5FF, 6) - __ROL4__(v691, 2)) ^ v690;
                                              v693 = (67440413 - (v692 ^ 0xA5FF1FB2)) ^ v691;
                                              v694 = (42495 * (v693 ^ 0xF1D)) ^ __ROR4__(v693, 6) ^ v692;
                                              v695 = (__ROL4__(v694, 2) + 8114 * __ROR4__(v694 + 67440413, 15)) ^ v693;
                                              v696 = (1029 * __ROR4__(v695 + 1510006862, 14) - __ROL4__(v695, 8)) ^ v694;
                                              v697 = __ROR4__(v696, 10) ^ (3869 * __ROR4__(v696 ^ 0xA5FF1FB2, 12)) ^ v695;
                                              v698 = (v697 >> 10) ^ (42495 * (v697 ^ 0x405)) ^ v696;
                                              v699 = (1029 * (__ROR4__(~v698, 5) + 8114)) ^ v697;
                                              v700 = v699 ^ v698 ^ 0xA1FA10AF;
                                              v701 = (__ROR4__(v700, 16) + 3869 * __ROL4__(v700 - 1510006862, 13)) ^ v699;
                                              v702 = (42495 * __ROR4__(v701 - 67440413, 6) - __ROR4__(v701, 4)) ^ v700;
                                              v703 = (8114 * __ROR4__(67440413 - v702, 8) - __ROR4__(v702, 10)) ^ v701;
                                              v704 = (1029 * (v703 ^ 0x1FB2) + __ROR4__(v703, 11)) ^ v702;
                                              v705 = v703 ^ (v704 - 3869) ^ 0xA5FF1FB2;
                                              v706 = (42495 * (v703 ^ (v704 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v705, 7) ^ v704;
                                              v707 = ((v706 >> 5) + 8114 * (v706 ^ 0xA5FF)) ^ v705;
                                              v708 = (1029 * (v707 ^ 0xF1D) - __ROR4__(v707, 11)) ^ v706;
                                              v709 = (__ROL4__(v708, 2) + 3869 * __ROR4__(v708 + 1510006862, 9)) ^ v707;
                                              v710 = (v709 >> 14) ^ (42495 * (v709 ^ 0xF1D)) ^ v708;
                                              v751 = v679 ^ v710;
                                              v679 = v687;
                                              v711 = (unsigned int)v665 ^ (8114 * __ROL4__(v710 ^ 0x4050F1D, 5)
                                                                         - (v710 >> 2));
                                              v665 = (void *)v685;
                                              v756 = v711 ^ v709;
                                              *(v678 - 4) = v711 ^ v709;
                                              v756 = __ROR4__(v756, 8);
                                              *v678 = v751;
                                              v678 += 8;
                                              v751 = __ROR4__(v751, 8);
                                              *(v678 - 13) = v756;
                                              v756 = __ROR4__(v756, 8);
                                              *(v678 - 9) = v751;
                                              v751 = __ROR4__(v751, 8);
                                              *(v678 - 14) = v756;
                                              v756 = __ROR4__(v756, 8);
                                              *(v678 - 10) = v751;
                                              v751 = __ROR4__(v751, 8);
                                              *(v678 - 15) = v756;
                                              *(v678 - 11) = v751;
                                              v670 = __ROR4__(v756, 8);
                                              LODWORD(v660) = __ROR4__(v751, 8);
                                              v756 = v670;
                                              v751 = (int)v660;
                                              --v681;
                                            }
                                            while ( v681 );
                                            LOBYTE(v665) = v747;
                                            v0 = 0;
                                            v7 = SecuritySet;
                                            v661 = (int)v743;
                                            v666 = v792;
                                            v667 = v767;
                                          }
                                          for ( k = 0LL; k < v667; ++k )
                                            LOBYTE(v665) = *((_BYTE *)v666 + k) ^ (unsigned __int8)v665;
                                          if ( (unsigned __int8)v665 == *(_QWORD *)(v667 + v748) )
                                          {
                                            v713 = (int)v755;
                                            v660 = v666;
                                            v797 = v666;
                                            v666 = 0LL;
                                            v840 = v667;
                                          }
                                          else
                                          {
                                            v660 = v797;
                                            v713 = -1073425151;
                                          }
                                          if ( v666 )
                                          {
                                            DirectUI::HFree(v666, v665);
                                            v660 = v797;
                                          }
                                          if ( v713 >= 0 )
                                          {
                                            v777 = v660;
                                            v660 = 0LL;
                                            v797 = 0LL;
                                            v775 = v840;
                                            goto LABEL_969;
                                          }
LABEL_968:
                                          v661 = -1073741823;
LABEL_969:
                                          if ( v660 )
                                          {
                                            v714 = GetProcessHeap();
                                            HeapFree(v714, 0, v660);
                                            v797 = 0LL;
                                          }
                                          goto LABEL_971;
                                        }
                                        LODWORD(v660) = v675 >> (8 * (4 - v677)) << (8 * (4 - v677));
                                      }
                                      else
                                      {
                                        LODWORD(v750) = 0;
                                      }
                                      v751 = (int)v660;
                                      goto LABEL_954;
                                    }
                                    v639 = 0;
                                    if ( v780 == (LPVOID)-4LL )
                                    {
                                      *(_DWORD *)v638 = 0;
                                      v638[1] = 0LL;
                                    }
                                    else
                                    {
                                      *(_DWORD *)v638 = (_DWORD)v743;
                                      v640 = GetProcessHeap();
                                      v641 = HeapAlloc(v640, 8u, v767);
                                      if ( !v641 )
                                        goto LABEL_897;
                                      v638[1] = v641;
                                      memcpy_0(v641, (char *)v780 + 4, v767);
                                    }
                                    if ( v750 == (void *)-4LL )
                                    {
                                      *((_DWORD *)v638 + 4) = 0;
                                      v638[3] = 0LL;
                                    }
                                    else
                                    {
                                      *((_DWORD *)v638 + 4) = (_DWORD)v755;
                                      v642 = GetProcessHeap();
                                      v643 = HeapAlloc(v642, 8u, v748);
                                      if ( !v643 )
                                        goto LABEL_897;
                                      v638[3] = v643;
                                      v639 = 0;
                                      memcpy_0(v643, (char *)v750 + 4, v748);
                                    }
                                    if ( !dwBytes )
                                    {
                                      *((_DWORD *)v638 + 8) = 0;
                                      v638[5] = 0LL;
                                      goto LABEL_907;
                                    }
                                    *((_DWORD *)v638 + 8) = v635;
                                    v644 = GetProcessHeap();
                                    v645 = HeapAlloc(v644, 8u, v635);
                                    if ( v645 )
                                    {
                                      v638[5] = v645;
                                      v639 = 0;
                                      memcpy_0(v645, (const void *)dwBytes, v635);
LABEL_907:
                                      v470 = v638;
                                      v638 = 0LL;
LABEL_908:
                                      if ( v638 )
                                      {
                                        v646 = (void *)v638[1];
                                        if ( v646 )
                                        {
                                          v647 = GetProcessHeap();
                                          HeapFree(v647, 0, v646);
                                          v638[1] = 0LL;
                                        }
                                        v648 = (void *)v638[3];
                                        if ( v648 )
                                        {
                                          v649 = GetProcessHeap();
                                          HeapFree(v649, 0, v648);
                                          v638[3] = 0LL;
                                        }
                                        v650 = (void *)v638[5];
                                        if ( v650 )
                                        {
                                          v651 = GetProcessHeap();
                                          HeapFree(v651, 0, v650);
                                          v638[5] = 0LL;
                                        }
                                        v652 = GetProcessHeap();
                                        HeapFree(v652, 0, v638);
                                      }
                                      goto LABEL_916;
                                    }
LABEL_897:
                                    v639 = -1073741801;
                                    goto LABEL_908;
                                  }
LABEL_893:
                                  v639 = -1073741762;
                                  goto LABEL_927;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                v639 = -1073741675;
                goto LABEL_927;
              }
            }
          }
          goto LABEL_669;
        }
        v460 = (int *)*((_QWORD *)&v760 + 1);
        pcchLength = *((_QWORD *)&v760 + 1);
        if ( (_DWORD)v760 )
        {
          while ( (int)RtlUIntAdd(v452, *v460, &v743) >= 0 )
          {
            v815 = (int)v743;
            if ( (int)RtlULongLongAdd(v461, (unsigned int)v743, &pcchLength) < 0 )
              break;
            v460 = (int *)pcchLength;
            if ( v462 + 1 >= (unsigned int)v760 )
              goto LABEL_676;
          }
          goto LABEL_669;
        }
LABEL_676:
        v463 = RtlULongLongAdd((unsigned __int64)v460, v452, &v766);
        if ( v463 >= 0 && (unsigned __int64)(v464 + 3) <= *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        {
          v465 = v766;
          *v464 = 8;
          *v465 = v838;
          LODWORD(v760) = v760 + 1;
          goto LABEL_680;
        }
LABEL_669:
        v420 = v424;
LABEL_671:
        v421 = v744;
        goto LABEL_1015;
      }
      v453 = (int *)*((_QWORD *)&v760 + 1);
      pcchLength = *((_QWORD *)&v760 + 1);
      if ( (_DWORD)v760 )
      {
        while ( (int)RtlUIntAdd(v442, *v453, &v743) >= 0 )
        {
          v828 = (int)v743;
          if ( (int)RtlULongLongAdd(v454, (unsigned int)v743, &pcchLength) < 0 )
            break;
          v453 = (int *)pcchLength;
          if ( v455 + 1 >= (unsigned int)v760 )
            goto LABEL_658;
        }
        goto LABEL_669;
      }
LABEL_658:
      v456 = RtlULongLongAdd((unsigned __int64)v453, v442, &v793);
      if ( v456 < 0 || (unsigned __int64)v457 + v429 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        goto LABEL_669;
      v458 = v765;
      v459 = v793;
      *v457 = v429;
      memcpy_0(v459, v458, v429);
      LODWORD(v760) = v760 + 1;
    }
    else
    {
      v456 = -1073741811;
    }
    if ( v456 < 0 )
      goto LABEL_669;
    v452 = 4LL;
    goto LABEL_664;
  }
LABEL_1023:
  v364 = v794;
LABEL_451:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v780);
  if ( v7 >= 0 )
  {
    if ( v364 == 4 )
    {
      v888 = *v823;
      goto LABEL_454;
    }
    goto LABEL_457;
  }
  switch ( v7 )
  {
    case -805306316:
      v7 = -1073418222;
      break;
    case -805306139:
    case -1073425151:
      v7 = -1073418201;
      break;
    case -805306306:
      v7 = -1073418200;
      break;
    case -2147024774:
LABEL_457:
      v779 = -1073418210;
      goto LABEL_454;
  }
  v779 = v7;
LABEL_454:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v823);
  if ( v779 >= 0 )
    return v888 != 0;
  return v0;
}
