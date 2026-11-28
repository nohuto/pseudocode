/*
 * XREFs of ?IsPersonalizationFeatureAvailable@@YA_NXZ @ 0x180122D30
 * Callers:
 *     ?CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z @ 0x180106BC0 (-CPL_LoadCategoryDescriptionFromIndex@@YAJHPEAGI@Z.c)
 *     ?CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z @ 0x180122C8C (-CPL_LoadCategoryNameFromIndex@@YAJHPEAGI@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180125B10 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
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

char IsPersonalizationFeatureAvailable(void)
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
  int v113; // esi
  unsigned int v114; // eax
  unsigned int v115; // ebx
  HANDLE v116; // rax
  char *v117; // rax
  char *v118; // rbx
  __int64 v119; // rdx
  void *v120; // rcx
  _QWORD *v121; // r14
  _BYTE *v122; // rax
  DirectUI *v123; // r13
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
  void *v185; // rcx
  void *v186; // rcx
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
  void *v197; // rax
  unsigned int *v198; // rcx
  unsigned int v199; // r14d
  int v200; // r9d
  int v201; // r10d
  int v202; // r10d
  void *v203; // rax
  int v204; // r11d
  unsigned int v205; // eax
  unsigned int v206; // ebx
  int v207; // esi
  HANDLE v208; // rax
  unsigned int *v209; // rax
  unsigned int *v210; // r15
  FARPROC ProcAddress; // rbx
  int v212; // eax
  unsigned int v213; // edx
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
  SIZE_T v287; // r15
  int v288; // edx
  __int64 v289; // r9
  DirectUI *v290; // rbx
  void *v291; // r12
  unsigned int v292; // r13d
  void *v293; // r9
  unsigned __int64 v294; // r11
  int *v295; // r9
  unsigned __int64 v296; // r11
  int v297; // eax
  unsigned __int64 v298; // r9
  unsigned int v299; // r10d
  HANDLE v300; // rax
  void *v301; // r14
  HANDLE v302; // rax
  _QWORD *v303; // r14
  void *v304; // rbx
  HANDLE v305; // rax
  void *v306; // rbx
  HANDLE v307; // rax
  void *v308; // rbx
  HANDLE v309; // rax
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  _QWORD *v315; // r14
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  void *v320; // rbx
  HANDLE v321; // rax
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  int v325; // r9d
  int *v326; // rax
  void *v327; // rcx
  unsigned int v328; // r10d
  int v329; // r9d
  int v330; // r9d
  _QWORD *v331; // rax
  void *v332; // rcx
  unsigned int v333; // r10d
  int v334; // r9d
  int v335; // r9d
  _DWORD *v336; // rax
  void *v337; // rcx
  unsigned int v338; // r10d
  int v339; // r9d
  int v340; // r10d
  void *v341; // r11
  unsigned int *v342; // rcx
  unsigned int v343; // ebx
  int v344; // r9d
  int v345; // r9d
  unsigned int *v346; // rax
  unsigned int v347; // ebx
  unsigned int *v348; // rcx
  unsigned int v349; // r14d
  unsigned int v350; // r10d
  const void *v351; // r11
  int v352; // r9d
  int v353; // r9d
  _DWORD *v354; // rax
  int v355; // ecx
  void *v356; // rbx
  HANDLE v357; // rax
  void *v358; // rbx
  HANDLE v359; // rax
  HANDLE v360; // rax
  HANDLE v361; // rax
  int v362; // ebx
  __int64 v363; // r9
  int v365; // eax
  int v366; // eax
  int v367; // eax
  int v368; // eax
  int v369; // edx
  int v370; // eax
  int v371; // edx
  int v372; // eax
  int v373; // edx
  HANDLE v374; // rax
  int v375; // esi
  char v376; // r11
  int v377; // eax
  unsigned int v378; // esi
  int v379; // eax
  int v380; // eax
  void *v381; // r15
  HANDLE v382; // rax
  void *v383; // r15
  HANDLE v384; // rax
  void *v385; // r15
  HANDLE v386; // rax
  HANDLE v387; // rax
  void *v388; // rbx
  HANDLE v389; // rax
  void *v390; // rbx
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  HANDLE v394; // rax
  HANDLE v395; // rax
  signed int LastError; // eax
  void *v397; // r15
  HANDLE v398; // rax
  void *v399; // r15
  HANDLE v400; // rax
  void *v401; // r15
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  void *v406; // rbx
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  HANDLE v410; // rax
  int v411; // r13d
  char v412; // r11
  int v413; // eax
  unsigned int v414; // ebx
  int v415; // eax
  int v416; // eax
  HANDLE v417; // rax
  void *v418; // r15
  void *v419; // r14
  HANDLE v420; // rax
  void *v421; // rax
  void *v422; // r12
  size_t v423; // r14
  HANDLE v424; // rax
  void *v425; // rax
  void *v426; // r13
  unsigned int v427; // r15d
  unsigned int v428; // r11d
  int v429; // eax
  unsigned int v430; // r11d
  int v431; // r9d
  int v432; // eax
  unsigned int v433; // r11d
  int v434; // r9d
  int v435; // eax
  int v436; // r9d
  unsigned int v437; // ebx
  HANDLE v438; // rax
  LPVOID v439; // rax
  __int64 v440; // r11
  int v441; // eax
  _DWORD *v442; // r9
  _DWORD *v443; // rdx
  int *v444; // r9
  unsigned __int64 v445; // r9
  int v446; // r10d
  int v447; // ebx
  _DWORD *v448; // r9
  void *v449; // rcx
  __int64 v450; // r11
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
  unsigned __int8 *v465; // rbx
  unsigned int v466; // r12d
  int v467; // r13d
  int v468; // r14d
  unsigned int v469; // eax
  unsigned int v470; // ebx
  HANDLE v471; // rax
  char *v472; // rax
  char *v473; // rbx
  __int64 v474; // rdx
  size_t v475; // rcx
  HANDLE v476; // rax
  int v477; // r14d
  _QWORD *v478; // r15
  int v479; // r14d
  unsigned __int64 v480; // r13
  _BYTE *v481; // rax
  char *v482; // r12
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
  _BYTE *v499; // rdi
  int v500; // r13d
  unsigned __int8 *v501; // rdx
  unsigned __int64 v502; // r15
  int v503; // r11d
  int v504; // eax
  int v505; // r10d
  int v506; // r10d
  int v507; // r14d
  int v508; // ebx
  int v509; // r14d
  unsigned int v510; // ebx
  unsigned int v511; // r14d
  unsigned int v512; // ebx
  int v513; // r14d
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
  unsigned int v531; // r14d
  HANDLE v532; // rax
  _DWORD *v533; // rax
  _DWORD *v534; // rbx
  HANDLE v535; // rax
  void *v536; // rax
  HANDLE v537; // rax
  _OWORD *v538; // rax
  HANDLE v539; // rax
  _QWORD *v540; // rax
  void *v541; // r12
  HANDLE v542; // rax
  void *v543; // r12
  HANDLE v544; // rax
  void *v545; // r12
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
  const void **v557; // r15
  int v558; // ecx
  int v559; // r14d
  unsigned int v560; // eax
  unsigned int v561; // ebx
  HANDLE v562; // rax
  _DWORD *v563; // rax
  void *v564; // rbx
  void *v565; // rcx
  void *v566; // rcx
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
  void *v578; // rax
  unsigned int *v579; // rcx
  unsigned int v580; // r15d
  int v581; // r9d
  int v582; // r10d
  int v583; // r10d
  void *v584; // rax
  int v585; // ecx
  int v586; // r11d
  unsigned int v587; // eax
  unsigned int v588; // ebx
  int v589; // r14d
  HANDLE v590; // rax
  unsigned int *v591; // rax
  unsigned int *v592; // r12
  LPVOID v593; // r14
  FARPROC v594; // rbx
  int v595; // eax
  unsigned int v596; // edx
  signed int v597; // eax
  _QWORD *v598; // r15
  SIZE_T v599; // r13
  unsigned int *v600; // rcx
  _DWORD *v601; // r10
  size_t v602; // rcx
  _DWORD *v603; // r8
  unsigned int v604; // r10d
  unsigned int *v605; // r11
  unsigned int v606; // r9d
  SIZE_T v607; // r12
  unsigned int v608; // r8d
  HANDLE v609; // rax
  _QWORD *v610; // rbx
  int v611; // r14d
  HANDLE v612; // rax
  void *v613; // rax
  char *v614; // r13
  HANDLE v615; // rax
  void *v616; // rax
  void *v617; // r13
  HANDLE v618; // rax
  void *v619; // rax
  void *v620; // r12
  HANDLE v621; // rax
  void *v622; // r12
  HANDLE v623; // rax
  void *v624; // r12
  HANDLE v625; // rax
  HANDLE v626; // rax
  void *v627; // rbx
  HANDLE v628; // rax
  void *v629; // rbx
  HANDLE v630; // rax
  void *v631; // rbx
  HANDLE v632; // rax
  HANDLE v633; // rax
  size_t v634; // rbx
  int v635; // r14d
  SIZE_T v636; // r15
  __int64 v637; // r13
  size_t v638; // r13
  void *v639; // rax
  unsigned __int64 v640; // rdx
  DirectUI *v641; // r12
  unsigned __int8 *v642; // r10
  _BYTE *v643; // r9
  int v644; // r8d
  int v645; // r15d
  int v646; // r11d
  int v647; // eax
  int v648; // eax
  unsigned int v649; // r15d
  unsigned int v650; // ebx
  int v651; // eax
  size_t v652; // rax
  _BYTE *v653; // r13
  int v654; // r14d
  unsigned __int8 *v655; // rdi
  size_t v656; // r12
  int v657; // r11d
  int v658; // r10d
  int v659; // eax
  unsigned int v660; // r11d
  int v661; // r15d
  int v662; // r10d
  int v663; // ebx
  int v664; // r15d
  unsigned int v665; // ebx
  int v666; // r15d
  int v667; // ebx
  unsigned int v668; // r15d
  int v669; // ebx
  int v670; // r15d
  int v671; // ebx
  unsigned int v672; // r15d
  int v673; // ebx
  int v674; // r15d
  unsigned int v675; // ebx
  int v676; // r15d
  int v677; // ebx
  int v678; // r15d
  int v679; // ebx
  unsigned int v680; // r9d
  unsigned int v681; // ebx
  int v682; // r9d
  int v683; // ebx
  unsigned int v684; // r9d
  unsigned int v685; // ebx
  unsigned int v686; // ecx
  size_t m; // rax
  int v688; // r15d
  HANDLE v689; // rax
  int v690; // edx
  int v691; // r14d
  __int64 v692; // rdx
  SIZE_T v693; // r12
  int v694; // edx
  __int64 v695; // r9
  DirectUI *v696; // rbx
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
  int v731; // edx
  unsigned int v732; // r9d
  int v733; // r10d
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
  void *k; // [rsp+38h] [rbp-D0h] BYREF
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
  LPVOID lpMem; // [rsp+1F8h] [rbp+F0h]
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
  unsigned int v879; // [rsp+3C4h] [rbp+2BCh]
  int v880; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v881[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v882; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v883; // [rsp+3E4h] [rbp+2DCh]
  int v884; // [rsp+3E8h] [rbp+2E0h]
  __int64 v885; // [rsp+3F0h] [rbp+2E8h]
  int *v886; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v887; // [rsp+400h] [rbp+2F8h]
  int v888; // [rsp+408h] [rbp+300h]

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
  if ( !v781 )
  {
    v6 = -2147024882;
    goto LABEL_1015;
  }
  v750 = 0uLL;
  v2 = 0LL;
  v776 = 0uLL;
  v3 = 0LL;
  Src = &unk_180713620;
  v810 = 0;
  v774 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v780 = -1;
  v6 = -1073741801;
  v7 = v5;
  if ( v5 )
  {
    memcpy_0(v5, Src, Size);
    v8 = (unsigned int)Size;
    v2 = v7;
    v747 = v7;
    v837 = 8LL;
    v876 = &unk_1807136C0;
    v9 = GetProcessHeap();
    v10 = HeapAlloc(v9, 8u, 8uLL);
    v11 = v10;
    if ( !v10 )
    {
      v3 = 0LL;
      goto LABEL_435;
    }
    memcpy_0(v10, v876, v837);
    v12 = v837;
    v746 = v11;
    v845 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v13 = RtlUIntAdd(4u, 4, &k);
    v14 = v768;
    v6 = v13;
    if ( v13 >= 0 )
      v14 = (int)k;
    v768 = v14;
    if ( v13 < 0 )
      goto LABEL_459;
    v15 = RtlUIntAdd(0, v14, &dwBytes);
    v6 = v15 | 0x10000000;
    if ( v15 < 0 )
      goto LABEL_459;
    v17 = RtlUIntAdd(v16, v8, &k);
    v6 = v17;
    if ( v17 >= 0 )
      v18 = (int)k;
    v768 = v18;
    if ( v17 < 0 )
      goto LABEL_459;
    v19 = RtlUIntAdd(dwBytes, v18, &dwBytes);
    v6 = v19 | 0x10000000;
    if ( v19 < 0 )
      goto LABEL_459;
    v21 = RtlUIntAdd(v20, v12, &k);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = (int)k;
    v768 = v22;
    if ( v21 < 0 )
      goto LABEL_459;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_459;
    v25 = RtlUIntAdd(v24, 8, &k);
    v6 = v25;
    if ( v25 >= 0 )
      v26 = (int)k;
    v768 = v26;
    if ( v25 < 0 )
      goto LABEL_459;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v6 = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_459;
    if ( StringCchLengthW(L"Personalization-Enabled", v28, &pcchLength) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_459;
    }
    v30 = RtlUIntAdd(v29, 2 * ((int)pcchLength + 1), &k);
    v6 = v30;
    if ( v30 >= 0 )
      v31 = (int)k;
    v768 = v31;
    if ( v30 < 0 )
      goto LABEL_459;
    v32 = RtlUIntAdd(dwBytes, v31, &dwBytes);
    v6 = v32 | 0x10000000;
    if ( v32 < 0 )
      goto LABEL_459;
    v34 = RtlUIntAdd(v33, v33, &k);
    v6 = v34;
    if ( v34 >= 0 )
      v35 = (int)k;
    v768 = v35;
    if ( v34 < 0 )
      goto LABEL_459;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_459;
    v38 = RtlUIntAdd(v37, v37, &k);
    v6 = v38;
    if ( v38 >= 0 )
      v39 = (int)k;
    v768 = v39;
    if ( v38 < 0 )
      goto LABEL_459;
    v40 = RtlUIntAdd(dwBytes, v39, &dwBytes);
    v6 = v40 | 0x10000000;
    if ( v40 < 0 )
      goto LABEL_459;
    DWORD1(v750) = dwBytes;
    v41 = dwBytes;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, v41);
    if ( !v43 )
    {
      v6 = -1073741801;
      goto LABEL_459;
    }
    *((_QWORD *)&v750 + 1) = v43;
    LODWORD(v750) = 0;
    v802 = 0;
    v45 = 4;
    if ( &v802 )
    {
      v6 = RtlULongLongAdd((unsigned __int64)v43, 4LL, &v763);
      if ( v6 >= 0 )
      {
        if ( v46 + 2 > (unsigned int *)((char *)v46 + DWORD1(v750)) )
          goto LABEL_458;
        v47 = v763;
        *v46 = v45;
        *v47 = v802;
        LODWORD(v750) = v750 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_459;
    if ( !(_DWORD)v8 )
    {
      v6 = -1073741811;
      goto LABEL_50;
    }
    if ( !*((_QWORD *)&v750 + 1) )
    {
      v365 = RtlUIntAdd(v45, v8, &k);
      v44 = v794;
      v6 = v365;
      if ( v365 >= 0 )
        v44 = (unsigned int)k;
      v794 = v44;
      if ( v365 >= 0 )
      {
        v6 = RtlUIntAdd(DWORD1(v750), v44, (_DWORD *)&v750 + 1);
        if ( v6 >= 0 )
        {
          LODWORD(v750) = v750 + 1;
          goto LABEL_51;
        }
      }
      goto LABEL_50;
    }
    v48 = (int *)*((_QWORD *)&v750 + 1);
    v749 = *((_QWORD *)&v750 + 1);
    if ( (_DWORD)v750 )
    {
      while ( 1 )
      {
        v49 = RtlUIntAdd(4u, *v48, &k);
        v6 = v49;
        if ( v49 >= 0 )
          v51 = (unsigned int)k;
        v794 = v51;
        if ( v49 < 0 )
          break;
        v6 = RtlULongLongAdd(v50, v51, &v749);
        if ( v6 < 0 )
          break;
        v48 = (int *)v749;
        if ( v52 + 1 >= (unsigned int)v750 )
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
        if ( !*((_QWORD *)&v750 + 1) )
        {
          v63 = 4LL;
          v366 = RtlUIntAdd(4u, v12, &k);
          v44 = v792;
          v6 = v366;
          if ( v366 >= 0 )
            v44 = (unsigned int)k;
          v792 = v44;
          if ( v366 >= 0 )
          {
            v6 = RtlUIntAdd(DWORD1(v750), v44, (_DWORD *)&v750 + 1);
            if ( v6 >= 0 )
            {
              LODWORD(v750) = v750 + 1;
              goto LABEL_64;
            }
          }
LABEL_63:
          if ( v6 < 0 )
            goto LABEL_482;
LABEL_64:
          v839 = v845;
          if ( &v839 )
          {
            if ( *((_QWORD *)&v750 + 1) )
            {
              v64 = (int *)*((_QWORD *)&v750 + 1);
              v749 = *((_QWORD *)&v750 + 1);
              if ( (_DWORD)v750 )
              {
                while ( 1 )
                {
                  v65 = RtlUIntAdd(v63, *v64, &k);
                  v6 = v65;
                  if ( v65 >= 0 )
                    v67 = (unsigned int)k;
                  v791 = v67;
                  if ( v65 < 0 )
                    break;
                  v6 = RtlULongLongAdd(v66, v67, &v749);
                  if ( v6 < 0 )
                    break;
                  v64 = (int *)v749;
                  if ( v68 + 1 >= (unsigned int)v750 )
                    goto LABEL_72;
                }
              }
              else
              {
LABEL_72:
                v6 = RtlULongLongAdd((unsigned __int64)v64, v63, &v763);
                if ( v6 >= 0 )
                {
                  if ( (unsigned __int64)(v69 + 3) > *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
                  {
                    v6 = -1073741789;
                    goto LABEL_482;
                  }
                  v70 = v763;
                  *v69 = 8;
                  *v70 = v839;
                  LODWORD(v750) = v750 + 1;
                }
              }
            }
            else
            {
              v367 = RtlUIntAdd(v63, 8, &k);
              v44 = v791;
              v6 = v367;
              if ( v367 >= 0 )
                v44 = (unsigned int)k;
              v791 = v44;
              if ( v367 >= 0 )
              {
                v6 = RtlUIntAdd(DWORD1(v750), v44, (_DWORD *)&v750 + 1);
                if ( v6 >= 0 )
                {
                  LODWORD(v750) = v750 + 1;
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
            goto LABEL_482;
LABEL_76:
          if ( StringCchLengthW(L"Personalization-Enabled", v44, &v749) < 0 )
          {
            v6 = -1073741762;
            goto LABEL_482;
          }
          v6 = RtlULongLongAdd(v749, 1LL, &v749);
          if ( v6 < 0 )
          {
LABEL_90:
            if ( v6 < 0 )
              goto LABEL_482;
            v800 = v783;
            if ( &v800 )
            {
              if ( *((_QWORD *)&v750 + 1) )
              {
                v80 = (int *)*((_QWORD *)&v750 + 1);
                v749 = *((_QWORD *)&v750 + 1);
                if ( (_DWORD)v750 )
                {
                  while ( 1 )
                  {
                    v81 = RtlUIntAdd(v63, *v80, &k);
                    v6 = v81;
                    if ( v81 >= 0 )
                      v83 = (unsigned int)k;
                    v795 = v83;
                    if ( v81 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v82, v83, &v749);
                    if ( v6 < 0 )
                      break;
                    v80 = (int *)v749;
                    if ( v84 + 1 >= (unsigned int)v750 )
                      goto LABEL_99;
                  }
                }
                else
                {
LABEL_99:
                  v6 = RtlULongLongAdd((unsigned __int64)v80, v63, &v763);
                  if ( v6 >= 0 )
                  {
                    if ( (unsigned __int64)(v85 + 2) > *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
                      goto LABEL_499;
                    v86 = v763;
                    *v85 = v63;
                    *v86 = v800;
                    LODWORD(v750) = v750 + 1;
                  }
                }
              }
              else
              {
                v370 = RtlUIntAdd(v63, v63, &k);
                v371 = v795;
                v6 = v370;
                if ( v370 >= 0 )
                  v371 = (int)k;
                v795 = v371;
                if ( v370 >= 0 )
                {
                  v6 = RtlUIntAdd(DWORD1(v750), v371, (_DWORD *)&v750 + 1);
                  if ( v6 >= 0 )
                  {
                    LODWORD(v750) = v750 + 1;
LABEL_103:
                    v799 = v63;
                    if ( !&v799 )
                    {
                      v6 = -1073741811;
                      goto LABEL_114;
                    }
                    if ( !*((_QWORD *)&v750 + 1) )
                    {
                      v372 = RtlUIntAdd(v63, v63, &k);
                      v373 = v790;
                      v6 = v372;
                      if ( v372 >= 0 )
                        v373 = (int)k;
                      v790 = v373;
                      if ( v372 >= 0 )
                      {
                        v6 = RtlUIntAdd(DWORD1(v750), v373, (_DWORD *)&v750 + 1);
                        if ( v6 >= 0 )
                        {
                          LODWORD(v750) = v750 + 1;
LABEL_115:
                          v94 = RtlUIntAdd(v63, v63, &k);
                          v96 = v772;
                          v6 = v94;
                          if ( v94 >= 0 )
                            v96 = (int)k;
                          v772 = v96;
                          if ( v94 < 0 )
                            goto LABEL_507;
                          LODWORD(dwBytes) = v96;
                          v97 = RtlUIntAdd(v95, 8, &k);
                          v99 = v98;
                          v6 = v97;
                          if ( v97 >= 0 )
                            v99 = (int)k;
                          v772 = v99;
                          if ( v97 < 0 )
                            goto LABEL_507;
                          v6 = RtlUIntAdd(v98, v99, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_507;
                          v100 = RtlUIntAdd(v63, v63, &k);
                          v6 = v100;
                          if ( v100 >= 0 )
                            v101 = (int)k;
                          v772 = v101;
                          if ( v100 < 0 )
                            goto LABEL_507;
                          v6 = RtlUIntAdd(dwBytes, v101, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_507;
                          v102 = RtlUIntAdd(v63, v63, &k);
                          v6 = v102;
                          if ( v102 >= 0 )
                            v103 = (int)k;
                          v772 = v103;
                          if ( v102 < 0 )
                            goto LABEL_507;
                          v6 = RtlUIntAdd(dwBytes, v103, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_507;
                          v104 = RtlUIntAdd(v63, v63, &k);
                          v6 = v104;
                          if ( v104 >= 0 )
                            v105 = (int)k;
                          v772 = v105;
                          if ( v104 < 0 )
                            goto LABEL_507;
                          v6 = RtlUIntAdd(dwBytes, v105, &dwBytes);
                          if ( v6 < 0 )
                            goto LABEL_507;
                          v106 = RtlUIntAdd(v63, v63, &k);
                          v6 = v106;
                          if ( v106 >= 0 )
                            v107 = (int)k;
                          v772 = v107;
                          if ( v106 < 0 )
                          {
LABEL_507:
                            v108 = v779;
                          }
                          else
                          {
                            v6 = RtlUIntAdd(dwBytes, v107, &dwBytes);
                            v108 = v779;
                            if ( v6 >= 0 )
                              v108 = dwBytes;
                          }
                          LODWORD(k) = v108;
                          if ( v6 >= 0 )
                          {
                            v109 = 0LL;
                            v110 = 0LL;
                            v778 = 0LL;
                            v111 = 0LL;
                            v811 = 0LL;
                            v112 = 0;
                            pcchLength = 0LL;
                            LODWORD(v757) = 0;
                            v749 = 0LL;
                            v765 = 0;
                            v788 = 0LL;
                            v764 = 0LL;
                            v775 = 0;
                            v841 = __rdtsc();
                            v770 = 8;
                            v113 = RtlUIntAdd(8u, SDWORD1(v750), &v770);
                            if ( v113 >= 0 )
                            {
                              v114 = (v770 + 7) & 0xFFFFFFF8;
                              if ( v114 < v770 )
                              {
                                v113 = -1073741675;
                              }
                              else
                              {
                                v770 = (v770 + 7) & 0xFFFFFFF8;
                                v115 = v114;
                                v116 = GetProcessHeap();
                                v117 = (char *)HeapAlloc(v116, 8u, v115);
                                v118 = v117;
                                if ( v117 )
                                {
                                  v761 = v117;
                                  *(_DWORD *)v117 = v750;
                                  v113 = RtlULongLongAdd((unsigned __int64)v117, 4LL, &v761);
                                  if ( v113 >= 0 )
                                  {
                                    v120 = v761;
                                    *(_DWORD *)v761 = DWORD1(v750);
                                    v113 = RtlULongLongAdd((unsigned __int64)v120, v119, &v761);
                                    if ( v113 >= 0 )
                                    {
                                      *(_QWORD *)&v118[v770 - 8] = v841;
                                      memcpy_0(v761, *((const void **)&v750 + 1), DWORD1(v750));
                                      v110 = v770;
                                      v778 = v118;
                                      v118 = 0LL;
                                    }
                                  }
                                  if ( v118 )
                                  {
                                    v374 = GetProcessHeap();
                                    HeapFree(v374, 0, v118);
                                  }
                                  v109 = (unsigned __int8 *)v778;
                                }
                                else
                                {
                                  v113 = -1073741801;
                                  v109 = 0LL;
                                }
                              }
                            }
                            v6 = v113 | 0x10000000;
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v863 = 0LL;
                            v121 = 0LL;
                            v851 = 0LL;
                            v873 = 0LL;
                            v853 = 0LL;
                            lpMem = 0LL;
                            v852 = 0LL;
                            if ( v109 )
                            {
                              v767 = (void *)v110;
                              if ( v110
                                && (v122 = DirectUI::HAlloc((DirectUI *)(v110 + 8)),
                                    v762 = (DirectUI *)v122,
                                    (v123 = (DirectUI *)v122) != 0LL) )
                              {
                                v124 = 0;
                                for ( i = 0LL; i < v110; ++i )
                                  v124 ^= v109[i];
                                v126 = -1;
                                LODWORD(dwBytes) = 0;
                                v127 = v109;
                                v754 = -1;
                                LODWORD(v761) = 0;
                                v128 = 0;
                                v129 = v122;
                                v759 = 0;
                                v130 = v110 & 7;
                                if ( (v110 & 7) != 0 )
                                {
                                  LODWORD(dwBytes) = 0;
                                  v375 = 0;
                                  LODWORD(v761) = 0;
                                  v376 = 56;
                                  do
                                  {
                                    v377 = *v127;
                                    if ( v128 >= 4 )
                                      v375 |= v377 << v376;
                                    else
                                      v112 |= v377 << (v376 - 32);
                                    ++v127;
                                    ++v128;
                                    v376 -= 8;
                                  }
                                  while ( v128 < v130 );
                                  LODWORD(v761) = v112;
                                  LODWORD(dwBytes) = v375;
                                  v378 = v375 ^ 0x90DDC3B0;
                                  v128 = v112 ^ 0xE0E72D5C;
                                  v754 = v378;
                                  v759 = v112 ^ 0xE0E72D5C;
                                  v379 = 0;
                                  if ( (v110 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v379 >= 4 )
                                      {
                                        v378 = __ROL4__(v378, 8);
                                        *v129 = v378;
                                      }
                                      else
                                      {
                                        v128 = __ROL4__(v128, 8);
                                        *v129 = v128;
                                      }
                                      ++v129;
                                      ++v379;
                                    }
                                    while ( v379 < v130 );
                                    v128 = v759;
                                    v378 = v754;
                                  }
                                  v380 = v130 - 4;
                                  if ( v130 - 4 <= 0 )
                                  {
                                    v754 = 0;
                                    v126 = 0;
                                    if ( v380 < 0 )
                                    {
                                      v128 = (unsigned int)v128 >> (-8 * v380) << (-8 * v380);
                                      v759 = v128;
                                    }
                                  }
                                  else
                                  {
                                    v126 = v378 >> (8 * (4 - v380)) << (8 * (4 - v380));
                                    v754 = v126;
                                  }
                                }
                                v131 = v110 >> 3;
                                if ( v110 >> 3 )
                                {
                                  v132 = dwBytes;
                                  v133 = v129 + 7;
                                  v134 = (int)v761;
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
                                    v759 = v134 ^ v164;
                                    v134 = v139;
                                    v754 = v132 ^ v164 ^ v163 ^ 0x3D902B81;
                                    v132 = v140;
                                    *(v133 - 4) = v759;
                                    v759 = __ROR4__(v759, 8);
                                    *v133 = v754;
                                    v133 += 8;
                                    v754 = __ROR4__(v754, 8);
                                    *(v133 - 13) = v759;
                                    v759 = __ROR4__(v759, 8);
                                    *(v133 - 9) = v754;
                                    v754 = __ROR4__(v754, 8);
                                    *(v133 - 14) = v759;
                                    v759 = __ROR4__(v759, 8);
                                    *(v133 - 10) = v754;
                                    v754 = __ROR4__(v754, 8);
                                    *(v133 - 15) = v759;
                                    *(v133 - 11) = v754;
                                    v128 = __ROR4__(v759, 8);
                                    v126 = __ROR4__(v754, 8);
                                    v759 = v128;
                                    v754 = v126;
                                    --v131;
                                  }
                                  while ( v131 );
                                  v110 = (unsigned __int64)v767;
                                  v0 = 0;
                                  v123 = v762;
                                  v121 = 0LL;
                                }
                                v165 = v110 + 8;
                                *(_QWORD *)((char *)v123 + v110) = v124;
                                lpMem = v123;
                                v852 = (char *)(v110 + 8);
                                v863 = &qword_180713770;
                                v851 = 8LL;
                                v853 = 160LL;
                                v873 = xmmword_1807136D0;
                                v166 = GetProcessHeap();
                                v167 = HeapAlloc(v166, 8u, 0x30uLL);
                                v168 = v167;
                                if ( v167 )
                                {
                                  *v167 = v165;
                                  v169 = GetProcessHeap();
                                  v170 = HeapAlloc(v169, 8u, v165);
                                  if ( !v170 )
                                    goto LABEL_527;
                                  *((_QWORD *)v168 + 1) = v170;
                                  memcpy_0(v170, v123, v165);
                                  v168[4] = 160;
                                  v171 = GetProcessHeap();
                                  v172 = HeapAlloc(v171, 8u, 0xA0uLL);
                                  if ( !v172 )
                                    goto LABEL_527;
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
LABEL_527:
                                    v175 = -1073741801;
                                  }
                                  if ( v168 )
                                  {
                                    v381 = (void *)*((_QWORD *)v168 + 1);
                                    if ( v381 )
                                    {
                                      v382 = GetProcessHeap();
                                      HeapFree(v382, 0, v381);
                                      *((_QWORD *)v168 + 1) = 0LL;
                                    }
                                    v383 = (void *)*((_QWORD *)v168 + 3);
                                    if ( v383 )
                                    {
                                      v384 = GetProcessHeap();
                                      HeapFree(v384, 0, v383);
                                      *((_QWORD *)v168 + 3) = 0LL;
                                    }
                                    v385 = (void *)*((_QWORD *)v168 + 5);
                                    if ( v385 )
                                    {
                                      v386 = GetProcessHeap();
                                      HeapFree(v386, 0, v385);
                                      *((_QWORD *)v168 + 5) = 0LL;
                                    }
                                    v387 = GetProcessHeap();
                                    HeapFree(v387, 0, v168);
                                  }
                                }
                                else
                                {
                                  v175 = -1073741801;
                                }
                                v112 = (int)v757;
                                if ( v175 >= 0 )
                                {
                                  v811 = v121;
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
                                v388 = (void *)v121[1];
                                if ( v388 )
                                {
                                  v389 = GetProcessHeap();
                                  HeapFree(v389, 0, v388);
                                  v121[1] = 0LL;
                                }
                                v390 = (void *)v121[3];
                                if ( v390 )
                                {
                                  v391 = GetProcessHeap();
                                  HeapFree(v391, 0, v390);
                                  v121[3] = 0LL;
                                }
                                v392 = (void *)v121[5];
                                if ( v392 )
                                {
                                  v393 = GetProcessHeap();
                                  HeapFree(v393, 0, v392);
                                  v121[5] = 0LL;
                                }
                                v394 = GetProcessHeap();
                                HeapFree(v394, 0, v121);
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
                            v178 = (const void **)v811;
                            LODWORD(dwBytes) = 4;
                            v179 = RtlUIntAdd(4u, *(_DWORD *)v811, &dwBytes);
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
                                v757 = v183;
                                *v183 = *(_DWORD *)v178;
                                v179 = RtlULongLongAdd((unsigned __int64)v183, 4LL, &v757);
                                if ( v179 >= 0 )
                                {
                                  memcpy_0(v757, v178[1], *(unsigned int *)v178);
                                  v179 = RtlULongLongAdd((unsigned __int64)v757, *(unsigned int *)v178, &v757);
                                  if ( v179 >= 0 )
                                  {
                                    v185 = v757;
                                    *(_DWORD *)v757 = *((_DWORD *)v178 + 4);
                                    v179 = RtlULongLongAdd((unsigned __int64)v185, 4LL, &v757);
                                    if ( v179 >= 0 )
                                    {
                                      memcpy_0(v757, v178[3], *((unsigned int *)v178 + 4));
                                      v179 = RtlULongLongAdd((unsigned __int64)v757, *((unsigned int *)v178 + 4), &v757);
                                      if ( v179 >= 0 )
                                      {
                                        v186 = v757;
                                        *(_DWORD *)v757 = *((_DWORD *)v178 + 8);
                                        v179 = RtlULongLongAdd((unsigned __int64)v186, 4LL, &v757);
                                        if ( v179 >= 0 )
                                        {
                                          memcpy_0(v757, v178[5], *((unsigned int *)v178 + 8));
                                          v179 = RtlULongLongAdd(
                                                   (unsigned __int64)v757,
                                                   *((unsigned int *)v178 + 8),
                                                   &v757);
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
                                  v395 = GetProcessHeap();
                                  HeapFree(v395, 0, v184);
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
                            v865 = 0LL;
                            v833 = 0;
                            v825 = 0;
                            v855 = 0LL;
                            v782 = 8;
                            v188 = RtlUIntAdd(8u, (int)k, &v782);
                            v6 = v188 | 0x10000000;
                            if ( v188 >= 0 )
                            {
                              v190 = (v782 + 7) & 0xFFFFFFF8;
                              if ( v190 < v782 )
                              {
                                v6 = -1073741675;
                              }
                              else
                              {
                                v804 = (v782 + 7) & 0xFFFFFFF8;
                                v191 = RtlUIntAdd(v190, v189, &v804);
                                v192 = v806;
                                v6 = v191;
                                if ( v191 >= 0 )
                                  v192 = v804;
                                v806 = v192;
                              }
                              if ( v6 < 0 )
                                goto LABEL_329;
                              if ( !*((_QWORD *)&v750 + 1) || (unsigned int)v750 <= 1 )
                                goto LABEL_546;
                              v193 = (unsigned int *)*((_QWORD *)&v750 + 1);
                              k = (void *)*((_QWORD *)&v750 + 1);
                              while ( 1 )
                              {
                                v194 = *v193;
                                v6 = RtlULongLongAdd((unsigned __int64)v193, 4LL, &k);
                                if ( v6 < 0 )
                                  break;
                                v6 = RtlULongLongAdd((unsigned __int64)k, v194, &k);
                                if ( v6 < 0 )
                                  break;
                                v193 = (unsigned int *)k;
                                if ( v195 != -1 )
                                {
                                  v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                  if ( v6 >= 0 )
                                  {
                                    v197 = k;
                                    v825 = v196;
                                    if ( !v196 )
                                      v197 = 0LL;
                                    v865 = v197;
                                  }
                                  break;
                                }
                              }
                              if ( v6 < 0 )
                                goto LABEL_329;
                              if ( (unsigned int)v750 > 2 )
                              {
                                v198 = (unsigned int *)*((_QWORD *)&v750 + 1);
                                k = (void *)*((_QWORD *)&v750 + 1);
                                while ( 1 )
                                {
                                  v199 = *v198;
                                  v6 = RtlULongLongAdd((unsigned __int64)v198, 4LL, &k);
                                  if ( v6 < 0 )
                                    break;
                                  v6 = RtlULongLongAdd((unsigned __int64)k, v199, &k);
                                  if ( v6 < 0 )
                                    break;
                                  v198 = (unsigned int *)k;
                                  if ( (unsigned int)(v201 + 1) >= 2 )
                                  {
                                    v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                    if ( v6 >= 0 )
                                    {
                                      v203 = k;
                                      v187 = v202;
                                      if ( !v202 )
                                        v203 = 0LL;
                                      v833 = v202;
                                      v855 = v203;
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
                                  v205 = v808;
                                }
                                else
                                {
                                  v6 = RtlUIntAdd(dwBytes, v187, &dwBytes);
                                  v205 = v808;
                                  if ( v6 >= 0 )
                                    v205 = dwBytes;
                                  v808 = v205;
                                }
                                if ( v6 < 0 )
                                  goto LABEL_329;
                                if ( v205 > 0x400000 )
                                {
                                  v6 = -2147418113;
                                  goto LABEL_329;
                                }
                                v765 = v205;
                              }
                              else
                              {
LABEL_546:
                                v6 = -1073741811;
                              }
                            }
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v206 = v765;
                            v207 = 0;
                            v208 = GetProcessHeap();
                            v209 = (unsigned int *)HeapAlloc(v208, 8u, v206);
                            if ( v209 )
                            {
                              v210 = v209;
                              v749 = (size_t)v209;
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
                              v883 = v765;
                              v881[0] = v111;
                              v882 = v112;
                              v881[1] = v210;
                              v884 = 0;
                              v212 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v881);
                              v213 = v765;
                              v6 = v212 | 0x10000000;
                              if ( v212 >= 0 )
                                v213 = v883;
                              v765 = v213;
                            }
                            else
                            {
                              LastError = GetLastError();
                              v6 = LastError;
                              if ( LastError > 0 )
                                v6 = (unsigned __int16)LastError | 0x80070000;
                              if ( v6 >= 0 )
                                v6 = -2147467259;
                              v213 = v765;
                            }
                            if ( v6 == -805306333 )
                            {
                              v6 = -2147024774;
                              goto LABEL_329;
                            }
                            if ( v6 < 0 )
                              goto LABEL_329;
                            v214 = 0LL;
                            if ( v213 < 4 )
                              goto LABEL_557;
                            v215 = *v210;
                            v216 = v210 + 1;
                            if ( v210 + 1 >= v210 )
                            {
                              if ( v213 - 4 < (unsigned int)v215 )
                                goto LABEL_557;
                              v217 = (unsigned int *)((char *)v216 + v215);
                              if ( (unsigned int *)((char *)v216 + v215) >= v216 && (unsigned int)v215 < 0xFFFFFFFC )
                              {
                                if ( v213 - ((_DWORD)v215 + 4) < 4 )
                                  goto LABEL_557;
                                v218 = *v217;
                                v219 = v217 + 1;
                                v767 = v217 + 1;
                                if ( v217 + 1 >= v217 )
                                {
                                  v220 = v215 + 8;
                                  if ( (int)v215 + 8 >= (unsigned int)(v215 + 4) )
                                  {
                                    if ( v213 - v220 < (unsigned int)v218 )
                                      goto LABEL_557;
                                    v221 = (unsigned int *)((char *)v219 + v218);
                                    if ( (unsigned int *)((char *)v219 + v218) >= v219 )
                                    {
                                      v222 = v218 + v220;
                                      if ( (unsigned int)v218 + v220 >= v220 )
                                      {
                                        if ( v213 - v222 < 4 )
                                          goto LABEL_557;
                                        v223 = *v221;
                                        v757 = v221 + 1;
                                        if ( v221 + 1 >= v221 )
                                        {
                                          v224 = v222 + 4;
                                          if ( v222 + 4 >= v222 )
                                          {
                                            if ( v213 - v224 < (unsigned int)v223 )
                                              goto LABEL_557;
                                            if ( (unsigned int)v223 + v224 >= v224 )
                                            {
                                              if ( v213 == (_DWORD)v223 + v224
                                                && (unsigned int)(v215 + v223 + v218) + 12LL == v213 )
                                              {
                                                v225 = GetProcessHeap();
                                                v226 = HeapAlloc(v225, 8u, 0x30uLL);
                                                if ( !v226 )
                                                {
                                                  v227 = -1073741801;
LABEL_272:
                                                  if ( v227 >= 0 )
                                                  {
                                                    v788 = v214;
                                                    v214 = 0LL;
                                                  }
                                                  if ( v214 )
                                                  {
                                                    v404 = (void *)v214[1];
                                                    if ( v404 )
                                                    {
                                                      v405 = GetProcessHeap();
                                                      HeapFree(v405, 0, v404);
                                                      v214[1] = 0LL;
                                                    }
                                                    v406 = (void *)v214[3];
                                                    if ( v406 )
                                                    {
                                                      v407 = GetProcessHeap();
                                                      HeapFree(v407, 0, v406);
                                                      v214[3] = 0LL;
                                                    }
                                                    v408 = (void *)v214[5];
                                                    if ( v408 )
                                                    {
                                                      v409 = GetProcessHeap();
                                                      HeapFree(v409, 0, v408);
                                                      v214[5] = 0LL;
                                                    }
                                                    v410 = GetProcessHeap();
                                                    HeapFree(v410, 0, v214);
                                                  }
LABEL_275:
                                                  v6 = v227 | 0x10000000;
                                                  if ( v6 < 0 )
                                                    goto LABEL_329;
                                                  v236 = 0;
                                                  v796 = 0LL;
                                                  v237 = 0;
                                                  v843 = 0LL;
                                                  if ( !v788
                                                    || (v238 = (unsigned __int8 *)*((_QWORD *)v788 + 1),
                                                        (v757 = v238) == 0LL)
                                                    || !*(_DWORD *)v788 )
                                                  {
                                                    v237 = -1073741811;
                                                    goto LABEL_297;
                                                  }
                                                  v239 = *(unsigned int *)v788 - 8LL;
                                                  v762 = (DirectUI *)v239;
                                                  v240 = DirectUI::HAlloc((DirectUI *)v239);
                                                  v767 = v240;
                                                  v242 = (DirectUI *)v240;
                                                  if ( !v240 )
                                                  {
                                                    v282 = v796;
                                                    goto LABEL_596;
                                                  }
                                                  v756 = 0;
                                                  v243 = v238;
                                                  LOBYTE(v241) = 0;
                                                  v244 = v240;
                                                  v245 = 0;
                                                  v246 = v239 & 7;
                                                  if ( (v239 & 7) != 0 )
                                                  {
                                                    v751 = -1;
                                                    v411 = 0;
                                                    LODWORD(v761) = 0;
                                                    LODWORD(dwBytes) = 0;
                                                    v412 = 56;
                                                    do
                                                    {
                                                      v413 = *v243;
                                                      if ( v236 >= 4 )
                                                        v411 |= v413 << v412;
                                                      else
                                                        v245 |= v413 << (v412 - 32);
                                                      ++v243;
                                                      ++v236;
                                                      v412 -= 8;
                                                    }
                                                    while ( v236 < v246 );
                                                    LODWORD(dwBytes) = v245;
                                                    LODWORD(v761) = v411;
                                                    v245 ^= 0x9612A092;
                                                    v414 = v411 ^ 0xEDC2E29B;
                                                    v756 = v245;
                                                    v751 = v411 ^ 0xEDC2E29B;
                                                    v415 = 0;
                                                    if ( (v239 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v415 >= 4 )
                                                        {
                                                          v414 = __ROL4__(v414, 8);
                                                          *v244 = v414;
                                                        }
                                                        else
                                                        {
                                                          v245 = __ROL4__(v245, 8);
                                                          *v244 = v245;
                                                        }
                                                        ++v244;
                                                        ++v415;
                                                      }
                                                      while ( v415 < v246 );
                                                      v245 = v756;
                                                      v414 = v751;
                                                    }
                                                    v416 = v246 - 4;
                                                    if ( v246 - 4 <= 0 )
                                                    {
                                                      v236 = 0;
                                                      v751 = 0;
                                                      if ( v416 < 0 )
                                                      {
                                                        v245 = v245 >> (-8 * v416) << (-8 * v416);
                                                        v756 = v245;
                                                      }
LABEL_283:
                                                      v247 = v239 >> 3;
                                                      if ( v239 >> 3 )
                                                      {
                                                        LODWORD(v241) = (_DWORD)v761;
                                                        v248 = v244 + 7;
                                                        v249 = dwBytes;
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
                                                          v751 = (unsigned int)v241 ^ v279;
                                                          v241 = (void *)v256;
                                                          v280 = v249 ^ (8114 * __ROL4__(v279 ^ 0x4050F1D, 5)
                                                                       - (v279 >> 2));
                                                          v249 = v254;
                                                          v756 = v280 ^ v278;
                                                          *(v248 - 4) = v280 ^ v278;
                                                          v756 = __ROR4__(v756, 8);
                                                          *v248 = v751;
                                                          v248 += 8;
                                                          v751 = __ROR4__(v751, 8);
                                                          *(v248 - 13) = v756;
                                                          v756 = __ROR4__(v756, 8);
                                                          *(v248 - 9) = v751;
                                                          v751 = __ROR4__(v751, 8);
                                                          *(v248 - 14) = v756;
                                                          v756 = __ROR4__(v756, 8);
                                                          *(v248 - 10) = v751;
                                                          v751 = __ROR4__(v751, 8);
                                                          *(v248 - 15) = v756;
                                                          *(v248 - 11) = v751;
                                                          v245 = __ROR4__(v756, 8);
                                                          v236 = __ROR4__(v751, 8);
                                                          v756 = v245;
                                                          v751 = v236;
                                                          --v247;
                                                        }
                                                        while ( v247 );
                                                        v239 = (unsigned __int64)v762;
                                                        LOBYTE(v241) = 0;
                                                        v242 = (DirectUI *)v767;
                                                        v0 = 0;
                                                      }
                                                      for ( j = 0LL; j < v239; ++j )
                                                        LOBYTE(v241) = *((_BYTE *)v242 + j) ^ (unsigned __int8)v241;
                                                      if ( (unsigned __int8)v241 == *(_QWORD *)((char *)v757 + v239) )
                                                      {
                                                        v282 = v242;
                                                        v843 = v239;
                                                        v796 = v242;
                                                        v242 = 0LL;
                                                        v283 = 0;
                                                      }
                                                      else
                                                      {
                                                        v282 = v796;
                                                        v283 = -1073425151;
                                                      }
                                                      if ( v242 )
                                                      {
                                                        DirectUI::HFree(v242, v241);
                                                        v282 = v796;
                                                      }
                                                      if ( v283 >= 0 )
                                                      {
                                                        v764 = v282;
                                                        v282 = 0LL;
                                                        v796 = 0LL;
                                                        v775 = v843;
                                                        goto LABEL_295;
                                                      }
LABEL_596:
                                                      v237 = -1073741823;
LABEL_295:
                                                      if ( v282 )
                                                      {
                                                        v417 = GetProcessHeap();
                                                        HeapFree(v417, 0, v282);
                                                        v796 = 0LL;
                                                      }
LABEL_297:
                                                      v6 = v237 | 0x10000000;
                                                      if ( v6 >= 0 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        k = v764;
                                                        if ( v775 >= 4 )
                                                        {
                                                          LODWORD(v757) = *(_DWORD *)v764;
                                                          v285 = RtlULongLongAdd((unsigned __int64)v764, 4LL, &k);
                                                          if ( v285 < 0 )
                                                            goto LABEL_328;
                                                          v285 = RtlUIntAdd(0, v284, &dwBytes);
                                                          if ( v285 < 0 )
                                                            goto LABEL_328;
                                                          if ( v775 - (unsigned int)dwBytes >= 4 )
                                                          {
                                                            v287 = *(unsigned int *)k;
                                                            v285 = RtlULongLongAdd((unsigned __int64)k, v286, &k);
                                                            if ( v285 < 0 )
                                                              goto LABEL_328;
                                                            v285 = RtlUIntAdd(dwBytes, v288, &dwBytes);
                                                            if ( v285 < 0 )
                                                              goto LABEL_328;
                                                            if ( v775 - (unsigned int)dwBytes >= (unsigned int)v287 )
                                                            {
                                                              v285 = RtlUIntAdd(dwBytes, v287, &dwBytes);
                                                              if ( v285 < 0 )
                                                                goto LABEL_328;
                                                              v290 = (DirectUI *)k;
                                                              if ( v289 + (unsigned __int64)v775 >= (unsigned __int64)k + v287
                                                                && v775 + v289 - v287 - (unsigned __int64)k < 8 )
                                                              {
                                                                v291 = 0LL;
                                                                v285 = 0;
                                                                v292 = 0;
                                                                if ( !k )
                                                                  goto LABEL_320;
                                                                v285 = RtlULongLongAdd(
                                                                         (unsigned __int64)k,
                                                                         (unsigned int)v287,
                                                                         &v762);
                                                                if ( v285 < 0 )
                                                                  goto LABEL_326;
                                                                v294 = (unsigned __int64)v762;
                                                                if ( v290 < v762 )
                                                                {
                                                                  do
                                                                  {
                                                                    v285 = RtlULongLongAdd(
                                                                             (unsigned __int64)v293,
                                                                             4LL,
                                                                             &v762);
                                                                    if ( v285 < 0 )
                                                                      goto LABEL_326;
                                                                    if ( (unsigned __int64)v762 > v296 )
                                                                      goto LABEL_597;
                                                                    v297 = RtlUIntAdd(4u, *v295, &k);
                                                                    v285 = v297;
                                                                    if ( v297 >= 0 )
                                                                      v299 = (unsigned int)k;
                                                                    v824 = v299;
                                                                    if ( v297 < 0 )
                                                                      goto LABEL_326;
                                                                    v285 = RtlULongLongAdd(v298, v299, &v767);
                                                                    if ( v285 < 0 )
                                                                      goto LABEL_326;
                                                                    v293 = v767;
                                                                    if ( (unsigned __int64)v767 > v294 )
                                                                      goto LABEL_597;
                                                                    ++v292;
                                                                  }
                                                                  while ( (unsigned __int64)v767 < v294 );
                                                                }
                                                                if ( v293 == (void *)v294 )
                                                                {
LABEL_320:
                                                                  if ( (_DWORD)v287 )
                                                                  {
                                                                    v300 = GetProcessHeap();
                                                                    v291 = HeapAlloc(v300, 8u, v287);
                                                                    if ( !v291 )
                                                                    {
                                                                      v285 = -1073741801;
                                                                      goto LABEL_326;
                                                                    }
                                                                    v285 = 0;
                                                                  }
                                                                  if ( v290 )
                                                                    memcpy_0(v291, v290, v287);
                                                                  *((_QWORD *)&v776 + 1) = v291;
                                                                  *(_QWORD *)&v776 = __PAIR64__(v287, v292);
LABEL_326:
                                                                  if ( v285 < 0 || (_DWORD)v757 == (_DWORD)v776 )
                                                                    goto LABEL_328;
                                                                  goto LABEL_599;
                                                                }
LABEL_597:
                                                                v285 = -1073741811;
LABEL_328:
                                                                v6 = v285 | 0x10000000;
                                                                goto LABEL_329;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_599:
                                                        v285 = -1073741762;
                                                        goto LABEL_328;
                                                      }
LABEL_329:
                                                      v301 = v778;
                                                      if ( v778 )
                                                      {
                                                        v302 = GetProcessHeap();
                                                        HeapFree(v302, 0, v301);
                                                      }
                                                      v303 = v811;
                                                      if ( v811 )
                                                      {
                                                        v304 = (void *)*((_QWORD *)v811 + 1);
                                                        if ( v304 )
                                                        {
                                                          v305 = GetProcessHeap();
                                                          HeapFree(v305, 0, v304);
                                                          v303[1] = 0LL;
                                                        }
                                                        v306 = (void *)v303[3];
                                                        if ( v306 )
                                                        {
                                                          v307 = GetProcessHeap();
                                                          HeapFree(v307, 0, v306);
                                                          v303[3] = 0LL;
                                                        }
                                                        v308 = (void *)v303[5];
                                                        if ( v308 )
                                                        {
                                                          v309 = GetProcessHeap();
                                                          HeapFree(v309, 0, v308);
                                                          v303[5] = 0LL;
                                                        }
                                                        v310 = GetProcessHeap();
                                                        HeapFree(v310, 0, v303);
                                                        v811 = 0LL;
                                                      }
                                                      v311 = (void *)pcchLength;
                                                      if ( pcchLength )
                                                      {
                                                        v312 = GetProcessHeap();
                                                        HeapFree(v312, 0, v311);
                                                      }
                                                      v313 = (void *)v749;
                                                      if ( v749 )
                                                      {
                                                        v314 = GetProcessHeap();
                                                        HeapFree(v314, 0, v313);
                                                      }
                                                      v315 = v788;
                                                      if ( v788 )
                                                      {
                                                        v316 = (void *)*((_QWORD *)v788 + 1);
                                                        if ( v316 )
                                                        {
                                                          v317 = GetProcessHeap();
                                                          HeapFree(v317, 0, v316);
                                                          v315[1] = 0LL;
                                                        }
                                                        v318 = (void *)v315[3];
                                                        if ( v318 )
                                                        {
                                                          v319 = GetProcessHeap();
                                                          HeapFree(v319, 0, v318);
                                                          v315[3] = 0LL;
                                                        }
                                                        v320 = (void *)v315[5];
                                                        if ( v320 )
                                                        {
                                                          v321 = GetProcessHeap();
                                                          HeapFree(v321, 0, v320);
                                                          v315[5] = 0LL;
                                                        }
                                                        v322 = GetProcessHeap();
                                                        HeapFree(v322, 0, v315);
                                                      }
                                                      v323 = v764;
                                                      if ( v764 )
                                                      {
                                                        v324 = GetProcessHeap();
                                                        HeapFree(v324, 0, v323);
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( !(_DWORD)v776 )
                                                        goto LABEL_600;
                                                      if ( *((_QWORD *)&v776 + 1) )
                                                      {
                                                        pcchLength = *((_QWORD *)&v776 + 1);
                                                        v6 = RtlULongLongAdd(
                                                               *((unsigned __int64 *)&v776 + 1),
                                                               4LL,
                                                               &pcchLength);
                                                        if ( v6 < 0 )
                                                        {
                                                          v325 = v813;
                                                          v326 = v857;
                                                        }
                                                        else
                                                        {
                                                          v326 = (int *)pcchLength;
                                                          v813 = v325;
                                                          if ( !v325 )
                                                            v326 = 0LL;
                                                          v857 = v326;
                                                        }
                                                        if ( v6 < 0 )
                                                          goto LABEL_434;
                                                        if ( v325 != 4 )
                                                          goto LABEL_603;
                                                        v774 = *v326;
                                                      }
                                                      else
                                                      {
                                                        v6 = -1073741811;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      v6 = v774;
                                                      if ( v774 == -805306333 )
                                                        v6 = -2147024774;
                                                      v774 = v6;
                                                      if ( v6 != -2147024774 && v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( (_DWORD)v776 != 6 )
                                                      {
LABEL_600:
                                                        v6 = -1073425151;
                                                        goto LABEL_434;
                                                      }
                                                      if ( *((_QWORD *)&v776 + 1) )
                                                      {
                                                        v327 = (void *)*((_QWORD *)&v776 + 1);
                                                        k = (void *)*((_QWORD *)&v776 + 1);
                                                        do
                                                        {
                                                          v6 = RtlULongLongAdd((unsigned __int64)v327, 4LL, &k);
                                                          if ( v6 < 0 )
                                                            goto LABEL_605;
                                                          v6 = RtlULongLongAdd((unsigned __int64)k, v328, &k);
                                                          if ( v6 < 0 )
                                                            goto LABEL_605;
                                                          v327 = k;
                                                        }
                                                        while ( v329 == -1 );
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                        if ( v6 < 0 )
                                                        {
LABEL_605:
                                                          v330 = v816;
                                                          v331 = v867;
                                                          goto LABEL_378;
                                                        }
                                                        v331 = k;
                                                        v816 = v330;
                                                        if ( !v330 )
                                                          v331 = 0LL;
                                                        v867 = v331;
LABEL_378:
                                                        if ( v6 < 0 )
                                                          goto LABEL_434;
                                                        if ( v330 != 8 )
                                                          goto LABEL_603;
                                                        v848 = *v331;
                                                      }
                                                      else
                                                      {
                                                        v6 = -1073741811;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( *((_QWORD *)&v776 + 1) )
                                                      {
                                                        v332 = (void *)*((_QWORD *)&v776 + 1);
                                                        k = (void *)*((_QWORD *)&v776 + 1);
                                                        do
                                                        {
                                                          v6 = RtlULongLongAdd((unsigned __int64)v332, 4LL, &k);
                                                          if ( v6 < 0 )
                                                            goto LABEL_607;
                                                          v6 = RtlULongLongAdd((unsigned __int64)k, v333, &k);
                                                          if ( v6 < 0 )
                                                            goto LABEL_607;
                                                          v332 = k;
                                                        }
                                                        while ( (unsigned int)(v334 + 1) < 2 );
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                        if ( v6 < 0 )
                                                        {
LABEL_607:
                                                          v335 = v832;
                                                          v336 = v859;
                                                          goto LABEL_391;
                                                        }
                                                        v336 = k;
                                                        v832 = v335;
                                                        if ( !v335 )
                                                          v336 = 0LL;
                                                        v859 = v336;
LABEL_391:
                                                        if ( v6 < 0 )
                                                          goto LABEL_434;
                                                        if ( v335 != 4 )
                                                          goto LABEL_603;
                                                        v822 = *v336;
                                                      }
                                                      else
                                                      {
                                                        v6 = -1073741811;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      if ( !*((_QWORD *)&v776 + 1) )
                                                      {
                                                        v6 = -1073741811;
                                                        goto LABEL_434;
                                                      }
                                                      v337 = (void *)*((_QWORD *)&v776 + 1);
                                                      k = (void *)*((_QWORD *)&v776 + 1);
                                                      while ( 1 )
                                                      {
                                                        v6 = RtlULongLongAdd((unsigned __int64)v337, 4LL, &k);
                                                        if ( v6 < 0 )
                                                          break;
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, v338, &k);
                                                        if ( v6 < 0 )
                                                          break;
                                                        v337 = k;
                                                        if ( (unsigned int)(v339 + 1) >= 3 )
                                                        {
                                                          v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                          if ( v6 >= 0 )
                                                          {
                                                            v341 = k;
                                                            v818 = v340;
                                                            if ( !v340 )
                                                              v341 = 0LL;
                                                            v875 = v341;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      v342 = (unsigned int *)*((_QWORD *)&v776 + 1);
                                                      k = (void *)*((_QWORD *)&v776 + 1);
                                                      do
                                                      {
                                                        v343 = *v342;
                                                        v6 = RtlULongLongAdd((unsigned __int64)v342, 4LL, &k);
                                                        if ( v6 < 0 )
                                                          goto LABEL_610;
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, v343, &k);
                                                        if ( v6 < 0 )
                                                          goto LABEL_610;
                                                        v342 = (unsigned int *)k;
                                                      }
                                                      while ( (unsigned int)(v344 + 1) < 4 );
                                                      v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                      if ( v6 < 0 )
                                                      {
LABEL_610:
                                                        v345 = v826;
                                                        v346 = v861;
                                                        goto LABEL_413;
                                                      }
                                                      v346 = (unsigned int *)k;
                                                      v826 = v345;
                                                      if ( !v345 )
                                                        v346 = 0LL;
                                                      v861 = v346;
LABEL_413:
                                                      if ( v6 < 0 )
                                                      {
                                                        v347 = v820;
                                                      }
                                                      else
                                                      {
                                                        if ( v345 != 4 )
                                                          goto LABEL_603;
                                                        v347 = *v346;
                                                        v820 = *v346;
                                                      }
                                                      if ( v6 < 0 )
                                                        goto LABEL_434;
                                                      v348 = (unsigned int *)*((_QWORD *)&v776 + 1);
                                                      k = (void *)*((_QWORD *)&v776 + 1);
                                                      do
                                                      {
                                                        v349 = *v348;
                                                        v6 = RtlULongLongAdd((unsigned __int64)v348, 4LL, &k);
                                                        if ( v6 < 0 )
                                                          goto LABEL_612;
                                                        v6 = RtlULongLongAdd((unsigned __int64)k, v349, &k);
                                                        if ( v6 < 0 )
                                                          goto LABEL_612;
                                                        v348 = (unsigned int *)k;
                                                      }
                                                      while ( (unsigned int)(v352 + 1) < 5 );
                                                      v6 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                                                      if ( v6 < 0 )
                                                      {
LABEL_612:
                                                        v353 = v830;
                                                        v354 = v869;
                                                        goto LABEL_425;
                                                      }
                                                      v354 = k;
                                                      v830 = v353;
                                                      if ( !v353 )
                                                        v354 = 0LL;
                                                      v869 = v354;
LABEL_425:
                                                      if ( v6 < 0 )
                                                      {
                                                        v355 = v810;
LABEL_428:
                                                        if ( v6 >= 0 )
                                                        {
                                                          if ( v845 == v848 )
                                                          {
                                                            v779 = v822;
                                                            v805 = v347;
                                                            v783 = v355;
                                                            if ( v347 > 4 || v350 > 4 )
                                                            {
                                                              v6 = -2147024774;
                                                            }
                                                            else
                                                            {
                                                              memcpy_0(v835, v351, v350);
                                                              if ( v774 )
                                                                v6 = v774;
                                                            }
                                                            goto LABEL_434;
                                                          }
                                                          goto LABEL_600;
                                                        }
LABEL_434:
                                                        v2 = v747;
                                                        v3 = v746;
                                                        goto LABEL_435;
                                                      }
                                                      if ( v353 == 4 )
                                                      {
                                                        v355 = *v354;
                                                        v810 = *v354;
                                                        goto LABEL_428;
                                                      }
LABEL_603:
                                                      v6 = -1073741789;
                                                      goto LABEL_434;
                                                    }
                                                    v236 = v414 >> (8 * (4 - v416)) << (8 * (4 - v416));
                                                  }
                                                  else
                                                  {
                                                    LODWORD(v761) = -1;
                                                    LODWORD(dwBytes) = 0;
                                                  }
                                                  v751 = v236;
                                                  goto LABEL_283;
                                                }
                                                v227 = 0;
                                                if ( v749 == -4LL )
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
                                                    goto LABEL_559;
                                                  v226[1] = v229;
                                                  memcpy_0(v229, (const void *)(v749 + 4), (unsigned int)v215);
                                                }
                                                v230 = v767;
                                                if ( v767 )
                                                {
                                                  *((_DWORD *)v226 + 4) = v218;
                                                  v231 = GetProcessHeap();
                                                  v232 = HeapAlloc(v231, 8u, v218);
                                                  if ( !v232 )
                                                    goto LABEL_559;
                                                  v226[3] = v232;
                                                  v227 = 0;
                                                  memcpy_0(v232, v230, v218);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v226 + 4) = 0;
                                                  v226[3] = 0LL;
                                                }
                                                v233 = v757;
                                                if ( !v757 )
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
LABEL_559:
                                                v227 = -1073741801;
LABEL_271:
                                                if ( v226 )
                                                {
                                                  v397 = (void *)v226[1];
                                                  if ( v397 )
                                                  {
                                                    v398 = GetProcessHeap();
                                                    HeapFree(v398, 0, v397);
                                                    v226[1] = 0LL;
                                                  }
                                                  v399 = (void *)v226[3];
                                                  if ( v399 )
                                                  {
                                                    v400 = GetProcessHeap();
                                                    HeapFree(v400, 0, v399);
                                                    v226[3] = 0LL;
                                                  }
                                                  v401 = (void *)v226[5];
                                                  if ( v401 )
                                                  {
                                                    v402 = GetProcessHeap();
                                                    HeapFree(v402, 0, v401);
                                                    v226[5] = 0LL;
                                                  }
                                                  v403 = GetProcessHeap();
                                                  HeapFree(v403, 0, v226);
                                                }
                                                goto LABEL_272;
                                              }
LABEL_557:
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
                          goto LABEL_482;
                        }
                      }
                      goto LABEL_114;
                    }
                    v87 = (int *)*((_QWORD *)&v750 + 1);
                    v749 = *((_QWORD *)&v750 + 1);
                    if ( (_DWORD)v750 )
                    {
                      while ( 1 )
                      {
                        v88 = RtlUIntAdd(v63, *v87, &k);
                        v6 = v88;
                        if ( v88 >= 0 )
                          v90 = (unsigned int)k;
                        v790 = v90;
                        if ( v88 < 0 )
                          break;
                        v6 = RtlULongLongAdd(v89, v90, &v749);
                        if ( v6 < 0 )
                          break;
                        v87 = (int *)v749;
                        if ( v91 + 1 >= (unsigned int)v750 )
                          goto LABEL_111;
                      }
LABEL_114:
                      if ( v6 >= 0 )
                        goto LABEL_115;
LABEL_482:
                      v3 = v746;
                      goto LABEL_483;
                    }
LABEL_111:
                    v6 = RtlULongLongAdd((unsigned __int64)v87, v63, &v763);
                    if ( v6 < 0 )
                      goto LABEL_114;
                    if ( (unsigned __int64)(v92 + 2) <= *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
                    {
                      v93 = v763;
                      *v92 = v63;
                      *v93 = v799;
                      LODWORD(v750) = v750 + 1;
                      goto LABEL_114;
                    }
LABEL_499:
                    v6 = -1073741789;
                    goto LABEL_482;
                  }
                }
              }
            }
            else
            {
              v6 = -1073741811;
            }
            if ( v6 < 0 )
              goto LABEL_482;
            goto LABEL_103;
          }
          v71 = 2 * v749;
          if ( L"Personalization-Enabled" )
          {
            if ( v71 )
              goto LABEL_80;
          }
          else if ( !v71 )
          {
LABEL_80:
            if ( *((_QWORD *)&v750 + 1) )
            {
              v72 = 0;
              v73 = (int *)*((_QWORD *)&v750 + 1);
              v749 = *((_QWORD *)&v750 + 1);
              if ( (_DWORD)v750 )
              {
                while ( 1 )
                {
                  v74 = RtlUIntAdd(v63, *v73, &k);
                  v6 = v74;
                  if ( v74 >= 0 )
                    v76 = (unsigned int)k;
                  v793 = v76;
                  if ( v74 < 0 )
                    break;
                  v6 = RtlULongLongAdd(v75, v76, &v749);
                  if ( v6 < 0 )
                    break;
                  v73 = (int *)v749;
                  if ( ++v72 >= (unsigned int)v750 )
                    goto LABEL_87;
                }
              }
              else
              {
LABEL_87:
                v6 = RtlULongLongAdd((unsigned __int64)v73, v63, &v763);
                if ( v6 >= 0 )
                {
                  if ( (unsigned __int64)v77 + v78 + 4 > *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
                  {
                    v6 = -1073741789;
                  }
                  else
                  {
                    v79 = v763;
                    *v77 = v78;
                    memcpy_0(v79, L"Personalization-Enabled", (unsigned int)v78);
                    LODWORD(v750) = v750 + 1;
                  }
                }
              }
            }
            else
            {
              v368 = RtlUIntAdd(v63, v71, &k);
              v369 = v793;
              v6 = v368;
              if ( v368 >= 0 )
                v369 = (int)k;
              v793 = v369;
              if ( v368 >= 0 )
              {
                v6 = RtlUIntAdd(DWORD1(v750), v369, (_DWORD *)&v750 + 1);
                if ( v6 >= 0 )
                {
                  LODWORD(v750) = v750 + 1;
                  v6 = 0;
                }
              }
            }
            goto LABEL_90;
          }
          v6 = -1073741811;
          goto LABEL_90;
        }
        v55 = (int *)*((_QWORD *)&v750 + 1);
        v749 = *((_QWORD *)&v750 + 1);
        if ( (_DWORD)v750 )
        {
          while ( 1 )
          {
            v56 = RtlUIntAdd(4u, *v55, &k);
            v6 = v56;
            if ( v56 >= 0 )
              v59 = (unsigned int)k;
            v792 = v59;
            if ( v56 < 0 )
              break;
            v6 = RtlULongLongAdd(v58, v59, &v749);
            if ( v6 < 0 )
              goto LABEL_62;
            v55 = (int *)v749;
            if ( v60 + 1 >= (unsigned int)v750 )
              goto LABEL_59;
          }
          v63 = v57;
          goto LABEL_63;
        }
LABEL_59:
        v6 = RtlULongLongAdd((unsigned __int64)v55, 4LL, &v763);
        if ( v6 < 0 )
        {
          v63 = v44;
          goto LABEL_63;
        }
        if ( (unsigned __int64)v61 + v12 + 4 <= *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
        {
          v62 = v763;
          *v61 = v12;
          memcpy_0(v62, v11, v12);
          LODWORD(v750) = v750 + 1;
LABEL_62:
          v63 = 4LL;
          goto LABEL_63;
        }
        goto LABEL_458;
      }
LABEL_459:
      v3 = v11;
LABEL_483:
      v2 = v7;
      goto LABEL_435;
    }
LABEL_47:
    v6 = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v763);
    if ( v6 < 0 )
      goto LABEL_50;
    if ( (unsigned __int64)v53 + v8 + 4 <= *((_QWORD *)&v750 + 1) + (unsigned __int64)DWORD1(v750) )
    {
      v54 = v763;
      *v53 = v8;
      memcpy_0(v54, v7, v8);
      LODWORD(v750) = v750 + 1;
      goto LABEL_50;
    }
LABEL_458:
    v6 = -1073741789;
    goto LABEL_459;
  }
LABEL_435:
  v356 = (void *)*((_QWORD *)&v750 + 1);
  *(_QWORD *)&v750 = 0LL;
  if ( *((_QWORD *)&v750 + 1) )
  {
    v357 = GetProcessHeap();
    HeapFree(v357, 0, v356);
    *((_QWORD *)&v750 + 1) = 0LL;
  }
  v358 = (void *)*((_QWORD *)&v776 + 1);
  *(_QWORD *)&v776 = 0LL;
  if ( *((_QWORD *)&v776 + 1) )
  {
    v359 = GetProcessHeap();
    HeapFree(v359, 0, v358);
    *((_QWORD *)&v776 + 1) = 0LL;
  }
  if ( v2 )
  {
    v360 = GetProcessHeap();
    HeapFree(v360, 0, v2);
  }
  if ( v3 )
  {
    v361 = GetProcessHeap();
    HeapFree(v361, 0, v3);
  }
  if ( v6 >= 0 )
  {
    if ( !v783 )
    {
LABEL_445:
      v362 = v779;
      v872 = v805;
      v823 = (int *)v835;
      v781 = 0LL;
      goto LABEL_446;
    }
    v760 = 0uLL;
    v418 = 0LL;
    v419 = 0LL;
    v798 = 0uLL;
    v785 = 0;
    v850 = &unk_180713620;
    v836 = 160LL;
    v420 = GetProcessHeap();
    v421 = HeapAlloc(v420, 8u, 0xA0uLL);
    v422 = v421;
    if ( !v421 )
    {
LABEL_1007:
      v738 = (void *)*((_QWORD *)&v760 + 1);
      *(_QWORD *)&v760 = 0LL;
      if ( *((_QWORD *)&v760 + 1) )
      {
        v739 = GetProcessHeap();
        HeapFree(v739, 0, v738);
        *((_QWORD *)&v760 + 1) = 0LL;
      }
      v740 = (void *)*((_QWORD *)&v798 + 1);
      *(_QWORD *)&v798 = 0LL;
      if ( *((_QWORD *)&v798 + 1) )
      {
        v741 = GetProcessHeap();
        HeapFree(v741, 0, v740);
        *((_QWORD *)&v798 + 1) = 0LL;
      }
      if ( v418 )
      {
        v742 = GetProcessHeap();
        HeapFree(v742, 0, v418);
      }
      if ( v419 )
      {
        v743 = GetProcessHeap();
        HeapFree(v743, 0, v419);
      }
      goto LABEL_445;
    }
    memcpy_0(v421, v850, v836);
    v423 = (unsigned int)v836;
    v418 = v422;
    v746 = v422;
    v844 = 8LL;
    v847 = &unk_1807136C0;
    v424 = GetProcessHeap();
    v425 = HeapAlloc(v424, 8u, 8uLL);
    v426 = v425;
    if ( !v425 )
    {
      v419 = 0LL;
      goto LABEL_1007;
    }
    memcpy_0(v425, v847, v844);
    v427 = v844;
    v747 = v426;
    v854 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &k) < 0 )
      goto LABEL_666;
    v784 = (int)k;
    if ( (int)RtlUIntAdd(0, (int)k, &dwBytes) < 0 )
      goto LABEL_666;
    if ( (int)RtlUIntAdd(v428, v423, &k) < 0 )
      goto LABEL_666;
    v784 = (int)k;
    v429 = RtlUIntAdd(dwBytes, (int)k, &dwBytes);
    if ( (v431 | v429) < 0 )
      goto LABEL_666;
    if ( (int)RtlUIntAdd(v430, v427, &k) < 0 )
      goto LABEL_666;
    v784 = (int)k;
    v432 = RtlUIntAdd(dwBytes, (int)k, &dwBytes);
    if ( (v434 | v432) < 0 )
      goto LABEL_666;
    if ( (int)RtlUIntAdd(v433, v433 + 4, &k) < 0 )
      goto LABEL_666;
    v784 = (int)k;
    v435 = RtlUIntAdd(dwBytes, (int)k, &dwBytes);
    if ( (v436 | v435) < 0 )
      goto LABEL_666;
    DWORD1(v760) = dwBytes;
    v437 = dwBytes;
    v438 = GetProcessHeap();
    v439 = HeapAlloc(v438, 8u, v437);
    if ( !v439 )
      goto LABEL_666;
    *((_QWORD *)&v760 + 1) = v439;
    LODWORD(v760) = 0;
    v440 = 4LL;
    v807 = 4;
    if ( &v807 )
    {
      v441 = RtlULongLongAdd((unsigned __int64)v439, 4LL, &v763);
      if ( v441 < 0 || v442 + 2 > (_DWORD *)((char *)v442 + DWORD1(v760)) )
        goto LABEL_666;
      v443 = v763;
      *v442 = v440;
      *v443 = v807;
      LODWORD(v760) = v760 + 1;
    }
    else
    {
      v441 = -1073741811;
    }
    if ( v441 < 0 )
      goto LABEL_666;
    if ( (_DWORD)v423 )
    {
      if ( !*((_QWORD *)&v760 + 1) )
      {
        if ( (int)RtlUIntAdd(v440, v423, &k) < 0 )
          goto LABEL_666;
        v828 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v760), (int)k, (_DWORD *)&v760 + 1) < 0 )
          goto LABEL_666;
        LODWORD(v760) = v760 + 1;
        goto LABEL_646;
      }
      v444 = (int *)*((_QWORD *)&v760 + 1);
      v764 = (LPVOID)*((_QWORD *)&v760 + 1);
      if ( (_DWORD)v760 )
      {
        while ( (int)RtlUIntAdd(v440, *v444, &k) >= 0 )
        {
          v828 = (int)k;
          if ( (int)RtlULongLongAdd(v445, (unsigned int)k, &v764) < 0 )
            break;
          v444 = (int *)v764;
          if ( v446 + 1 >= (unsigned int)v760 )
            goto LABEL_641;
        }
        goto LABEL_666;
      }
LABEL_641:
      v447 = RtlULongLongAdd((unsigned __int64)v444, v440, &v763);
      if ( v447 < 0 || (unsigned __int64)v448 + v423 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        goto LABEL_666;
      v449 = v763;
      *v448 = v423;
      memcpy_0(v449, v422, v423);
      LODWORD(v760) = v760 + 1;
      v440 = 4LL;
    }
    else
    {
      v447 = -1073741811;
    }
    if ( v447 < 0 )
      goto LABEL_666;
LABEL_646:
    if ( v427 )
    {
      if ( !*((_QWORD *)&v760 + 1) )
      {
        if ( (int)RtlUIntAdd(v440, v427, &k) < 0 )
          goto LABEL_666;
        v815 = (int)k;
        if ( (int)RtlUIntAdd(DWORD1(v760), (int)k, (_DWORD *)&v760 + 1) < 0 )
          goto LABEL_666;
        LODWORD(v760) = v760 + 1;
LABEL_661:
        v838 = v854;
        if ( !&v838 )
        {
          v460 = -1073741811;
LABEL_675:
          if ( v460 >= 0 )
            goto LABEL_676;
          goto LABEL_666;
        }
        if ( !*((_QWORD *)&v760 + 1) )
        {
          if ( (int)RtlUIntAdd(v450, 8, &k) >= 0 )
          {
            v817 = (int)k;
            if ( (int)RtlUIntAdd(DWORD1(v760), (int)k, (_DWORD *)&v760 + 1) >= 0 )
            {
              LODWORD(v760) = v760 + 1;
LABEL_676:
              if ( (int)RtlUIntAdd(v450, v450, &k) >= 0 )
              {
                v821 = (int)k;
                LODWORD(v757) = (_DWORD)k;
                if ( (int)RtlUIntAdd(v463, 8, &k) >= 0 )
                {
                  v821 = (int)k;
                  if ( (int)RtlUIntAdd(v464, (int)k, &v757) >= 0 )
                  {
                    v465 = 0LL;
                    v812 = 0LL;
                    v778 = 0LL;
                    v466 = 0;
                    v764 = 0LL;
                    v467 = 0;
                    LODWORD(k) = 0;
                    v781 = 0LL;
                    v766 = 0;
                    v788 = 0LL;
                    pcchLength = 0LL;
                    v773 = 0;
                    v842 = __rdtsc();
                    v771 = 8;
                    v468 = RtlUIntAdd(8u, SDWORD1(v760), &v771);
                    if ( v468 >= 0 )
                    {
                      v469 = (v771 + 7) & 0xFFFFFFF8;
                      if ( v469 >= v771 )
                      {
                        v771 = (v771 + 7) & 0xFFFFFFF8;
                        v470 = v469;
                        v471 = GetProcessHeap();
                        v472 = (char *)HeapAlloc(v471, 8u, v470);
                        v473 = v472;
                        if ( v472 )
                        {
                          v749 = (size_t)v472;
                          *(_DWORD *)v472 = v760;
                          v468 = RtlULongLongAdd((unsigned __int64)v472, 4LL, &v749);
                          if ( v468 >= 0 )
                          {
                            v475 = v749;
                            *(_DWORD *)v749 = DWORD1(v760);
                            v468 = RtlULongLongAdd(v475, v474, &v749);
                            if ( v468 >= 0 )
                            {
                              *(_QWORD *)&v473[v771 - 8] = v842;
                              memcpy_0((void *)v749, *((const void **)&v760 + 1), DWORD1(v760));
                              v466 = v771;
                              v778 = v473;
                              v473 = 0LL;
                            }
                          }
                          if ( v473 )
                          {
                            v476 = GetProcessHeap();
                            HeapFree(v476, 0, v473);
                          }
                          v465 = (unsigned __int8 *)v778;
                        }
                        else
                        {
                          v468 = -1073741801;
                          v465 = 0LL;
                        }
                      }
                      else
                      {
                        v468 = -1073741675;
                      }
                    }
                    v477 = v468 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_962;
                    v858 = 0LL;
                    v478 = 0LL;
                    v860 = 0LL;
                    v862 = 0LL;
                    v864 = 0LL;
                    v819 = 0LL;
                    v856 = 0LL;
                    if ( v465 )
                    {
                      v480 = v466;
                      v767 = (void *)v466;
                      if ( v466
                        && (v481 = DirectUI::HAlloc((DirectUI *)(v466 + 8LL)), v749 = (size_t)v481, (v482 = v481) != 0LL) )
                      {
                        v483 = 0;
                        v484 = 0LL;
                        LOBYTE(v748) = 0;
                        if ( v480 )
                        {
                          do
                            v483 ^= v465[v484++];
                          while ( v484 < v480 );
                          LOBYTE(v748) = v483;
                        }
                        v485 = -1;
                        LODWORD(v761) = 0;
                        v486 = v465;
                        v753 = -1;
                        LODWORD(dwBytes) = 0;
                        v487 = 0;
                        v488 = v481;
                        v758 = 0;
                        v489 = v480 & 7;
                        if ( (v480 & 7) != 0 )
                        {
                          LODWORD(v761) = 0;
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
                          LODWORD(v761) = v490;
                          v494 = v490 ^ 0x90DDC3B0;
                          v487 = v493 ^ 0xE0E72D5C;
                          v753 = v494;
                          v758 = v493 ^ 0xE0E72D5C;
                          v495 = 0;
                          if ( (v480 & 7) != 0 )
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
                        v497 = v480 >> 3;
                        if ( v480 >> 3 )
                        {
                          v498 = (int)v761;
                          v499 = v488 + 7;
                          v500 = dwBytes;
                          v501 = v486 + 2;
                          v502 = v497;
                          do
                          {
                            v503 = v501[1] | ((*v501 | ((*(v501 - 1) | (*(v501 - 2) << 8)) << 8)) << 8);
                            v504 = v501[5];
                            v505 = (v501[4] | ((v501[3] | (v501[2] << 8)) << 8)) << 8;
                            v501 += 8;
                            v506 = v504 | v505;
                            v507 = v506 ^ v485;
                            v508 = v503 ^ (__ROR4__(v507, 5) + 18333 * __ROL4__(-1972736996 - v507, 11)) ^ v487;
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
                            v758 = v500 ^ v530;
                            v500 = v503;
                            v753 = v498 ^ v530 ^ v529 ^ 0x3D902B81;
                            v498 = v506;
                            *(v499 - 4) = v758;
                            v758 = __ROR4__(v758, 8);
                            *v499 = v753;
                            v499 += 8;
                            v753 = __ROR4__(v753, 8);
                            *(v499 - 13) = v758;
                            v758 = __ROR4__(v758, 8);
                            *(v499 - 9) = v753;
                            v753 = __ROR4__(v753, 8);
                            *(v499 - 14) = v758;
                            v758 = __ROR4__(v758, 8);
                            *(v499 - 10) = v753;
                            v753 = __ROR4__(v753, 8);
                            *(v499 - 15) = v758;
                            *(v499 - 11) = v753;
                            v487 = __ROR4__(v758, 8);
                            v485 = __ROR4__(v753, 8);
                            v758 = v487;
                            v753 = v485;
                            --v502;
                          }
                          while ( v502 );
                          v483 = v748;
                          v0 = 0;
                          v480 = (unsigned __int64)v767;
                          v478 = 0LL;
                          v482 = (char *)v749;
                        }
                        v531 = v480 + 8;
                        *(_QWORD *)&v482[v480] = v483;
                        v819 = v482;
                        v856 = (char *)(v480 + 8);
                        v858 = &qword_180713770;
                        v860 = 8LL;
                        v864 = 160LL;
                        v862 = xmmword_1807136D0;
                        v532 = GetProcessHeap();
                        v533 = HeapAlloc(v532, 8u, 0x30uLL);
                        v534 = v533;
                        if ( v533 )
                        {
                          *v533 = v531;
                          v535 = GetProcessHeap();
                          v536 = HeapAlloc(v535, 8u, v531);
                          if ( !v536 )
                            goto LABEL_724;
                          *((_QWORD *)v534 + 1) = v536;
                          memcpy_0(v536, v482, v531);
                          v534[4] = 160;
                          v537 = GetProcessHeap();
                          v538 = HeapAlloc(v537, 8u, 0xA0uLL);
                          if ( !v538 )
                            goto LABEL_724;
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
                            v478 = v534;
                            *v540 = qword_180713770;
                            v479 = 0;
                            v534 = 0LL;
                          }
                          else
                          {
LABEL_724:
                            v479 = -1073741801;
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
                          v479 = -1073741801;
                        }
                        if ( v479 >= 0 )
                        {
                          v812 = v478;
                          v478 = 0LL;
                        }
                      }
                      else
                      {
                        v479 = -1073741823;
                      }
                      v548 = v819;
                      if ( v819 )
                      {
                        v549 = GetProcessHeap();
                        HeapFree(v549, 0, v548);
                        v819 = 0LL;
                      }
                      if ( v478 )
                      {
                        v550 = (void *)v478[1];
                        if ( v550 )
                        {
                          v551 = GetProcessHeap();
                          HeapFree(v551, 0, v550);
                          v478[1] = 0LL;
                        }
                        v552 = (void *)v478[3];
                        if ( v552 )
                        {
                          v553 = GetProcessHeap();
                          HeapFree(v553, 0, v552);
                          v478[3] = 0LL;
                        }
                        v554 = (void *)v478[5];
                        if ( v554 )
                        {
                          v555 = GetProcessHeap();
                          HeapFree(v555, 0, v554);
                          v478[5] = 0LL;
                        }
                        v556 = GetProcessHeap();
                        HeapFree(v556, 0, v478);
                      }
                      v467 = (int)k;
                    }
                    else
                    {
                      v479 = -1073741811;
                    }
                    v477 = v479 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_962;
                    v557 = (const void **)v812;
                    LODWORD(dwBytes) = 4;
                    v559 = RtlUIntAdd(4u, *(_DWORD *)v812, &dwBytes);
                    if ( v559 < 0
                      || (v559 = RtlUIntAdd(dwBytes, v558, &dwBytes), v559 < 0)
                      || (v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 4), &dwBytes), v559 < 0)
                      || (v559 = RtlUIntAdd(dwBytes, 4, &dwBytes), v559 < 0) )
                    {
                      v560 = v786;
                    }
                    else
                    {
                      v559 = RtlUIntAdd(dwBytes, *((_DWORD *)v557 + 8), &dwBytes);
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
                        k = v563;
                        *v563 = *(_DWORD *)v557;
                        v559 = RtlULongLongAdd((unsigned __int64)v563, 4LL, &k);
                        if ( v559 >= 0 )
                        {
                          memcpy_0(k, v557[1], *(unsigned int *)v557);
                          v559 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v557, &k);
                          if ( v559 >= 0 )
                          {
                            v565 = k;
                            *(_DWORD *)k = *((_DWORD *)v557 + 4);
                            v559 = RtlULongLongAdd((unsigned __int64)v565, 4LL, &k);
                            if ( v559 >= 0 )
                            {
                              memcpy_0(k, v557[3], *((unsigned int *)v557 + 4));
                              v559 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v557 + 4), &k);
                              if ( v559 >= 0 )
                              {
                                v566 = k;
                                *(_DWORD *)k = *((_DWORD *)v557 + 8);
                                v559 = RtlULongLongAdd((unsigned __int64)v566, 4LL, &k);
                                if ( v559 >= 0 )
                                {
                                  memcpy_0(k, v557[5], *((unsigned int *)v557 + 8));
                                  v559 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v557 + 8), &k);
                                  if ( v559 >= 0 )
                                  {
                                    v467 = v786;
                                    v764 = v564;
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
                    v477 = v559 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_962;
                    v568 = 0;
                    v866 = 0LL;
                    v829 = 0;
                    v827 = 0;
                    v868 = 0LL;
                    v789 = 8;
                    v569 = RtlUIntAdd(8u, (int)v757, &v789);
                    v477 = v569 | 0x10000000;
                    if ( v569 >= 0 )
                    {
                      v571 = (v789 + 7) & 0xFFFFFFF8;
                      if ( v571 >= v789 )
                      {
                        v801 = (v789 + 7) & 0xFFFFFFF8;
                        v572 = RtlUIntAdd(v571, v570, &v801);
                        v573 = v809;
                        v477 = v572;
                        if ( v572 >= 0 )
                          v573 = v801;
                        v809 = v573;
                      }
                      else
                      {
                        v477 = -1073741675;
                      }
                      if ( v477 < 0 )
                        goto LABEL_962;
                      if ( !*((_QWORD *)&v760 + 1) || (unsigned int)v760 <= 1 )
                        goto LABEL_804;
                      v574 = (unsigned int *)*((_QWORD *)&v760 + 1);
                      k = (void *)*((_QWORD *)&v760 + 1);
                      while ( 1 )
                      {
                        v575 = *v574;
                        v477 = RtlULongLongAdd((unsigned __int64)v574, 4LL, &k);
                        if ( v477 < 0 )
                          break;
                        v477 = RtlULongLongAdd((unsigned __int64)k, v575, &k);
                        if ( v477 < 0 )
                          break;
                        v574 = (unsigned int *)k;
                        if ( v576 != -1 )
                        {
                          v477 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                          if ( v477 >= 0 )
                          {
                            v578 = k;
                            v827 = v577;
                            if ( !v577 )
                              v578 = 0LL;
                            v866 = v578;
                          }
                          break;
                        }
                      }
                      if ( v477 < 0 )
                        goto LABEL_962;
                      if ( (unsigned int)v760 > 2 )
                      {
                        v579 = (unsigned int *)*((_QWORD *)&v760 + 1);
                        k = (void *)*((_QWORD *)&v760 + 1);
                        while ( 1 )
                        {
                          v580 = *v579;
                          v477 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &k);
                          if ( v477 < 0 )
                            break;
                          v477 = RtlULongLongAdd((unsigned __int64)k, v580, &k);
                          if ( v477 < 0 )
                            break;
                          v579 = (unsigned int *)k;
                          if ( (unsigned int)(v582 + 1) >= 2 )
                          {
                            v477 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                            if ( v477 >= 0 )
                            {
                              v584 = k;
                              v568 = v583;
                              if ( !v583 )
                                v584 = 0LL;
                              v829 = v583;
                              v868 = v584;
                            }
                            break;
                          }
                        }
                        if ( v477 < 0 )
                          goto LABEL_962;
                        LODWORD(dwBytes) = 4;
                        v477 = RtlUIntAdd(4u, v581, &dwBytes);
                        if ( v477 < 0
                          || (v477 = RtlUIntAdd(dwBytes, v585, &dwBytes), v477 < 0)
                          || (v477 = RtlUIntAdd(dwBytes, v586, &dwBytes), v477 < 0)
                          || (v477 = RtlUIntAdd(dwBytes, 4, &dwBytes), v477 < 0) )
                        {
                          v587 = v803;
                        }
                        else
                        {
                          v477 = RtlUIntAdd(dwBytes, v568, &dwBytes);
                          v587 = v803;
                          if ( v477 >= 0 )
                            v587 = dwBytes;
                          v803 = v587;
                        }
                        if ( v477 < 0 )
                          goto LABEL_962;
                        if ( v587 > 0x400000 )
                        {
                          v477 = -2147418113;
LABEL_962:
                          v706 = v778;
                          if ( v778 )
                          {
                            v707 = GetProcessHeap();
                            HeapFree(v707, 0, v706);
                          }
                          v708 = v812;
                          if ( v812 )
                          {
                            v709 = (void *)*((_QWORD *)v812 + 1);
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
                            v812 = 0LL;
                          }
                          v716 = v764;
                          if ( v764 )
                          {
                            v717 = GetProcessHeap();
                            HeapFree(v717, 0, v716);
                          }
                          v718 = v781;
                          if ( v781 )
                          {
                            v719 = GetProcessHeap();
                            HeapFree(v719, 0, v718);
                          }
                          v720 = v788;
                          if ( v788 )
                          {
                            v721 = (void *)*((_QWORD *)v788 + 1);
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
                          if ( v477 >= 0 )
                          {
                            if ( (_DWORD)v798 )
                            {
                              v730 = (unsigned int *)*((_QWORD *)&v798 + 1);
                              if ( *((_QWORD *)&v798 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v798 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v798 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v734 = (int *)pcchLength;
                                  v849 = v733;
                                  if ( !v733 )
                                    v734 = 0LL;
                                  v886 = v734;
                                  if ( v733 == v731 )
                                  {
                                    v785 = *v734;
                                    if ( v785 >= 0 && v732 > 1 )
                                    {
                                      for ( k = v730;
                                            (int)RtlULongLongAdd((unsigned __int64)v730, 4LL, &k) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)k, *v730, &k) >= 0;
                                            v730 = (unsigned int *)k )
                                      {
                                        if ( v735 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)k, 4LL, &k) >= 0 )
                                          {
                                            v737 = k;
                                            v846 = v736;
                                            if ( !v736 )
                                              v737 = 0LL;
                                            v887 = v737;
                                            if ( v736 == 8 )
                                              v885 = *v737;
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
                          v418 = v746;
                          v419 = v747;
                          goto LABEL_1007;
                        }
                        v766 = v587;
                      }
                      else
                      {
LABEL_804:
                        v477 = -1073741811;
                      }
                    }
                    if ( v477 < 0 )
                      goto LABEL_962;
                    v588 = v766;
                    v589 = 0;
                    v590 = GetProcessHeap();
                    v591 = (unsigned int *)HeapAlloc(v590, 8u, v588);
                    if ( v591 )
                    {
                      v592 = v591;
                      v781 = v591;
                    }
                    else
                    {
                      v589 = -1073741801;
                      v592 = 0LL;
                    }
                    v477 = v589 | 0x10000000;
                    if ( v477 < 0 )
                      goto LABEL_962;
                    v593 = v764;
                    if ( !v764 || !v592 )
                    {
                      v477 = -2147024809;
                      goto LABEL_962;
                    }
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v594 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v879 = v766;
                      v877[0] = v593;
                      v878 = v467;
                      v877[1] = v592;
                      v880 = 0;
                      v595 = ((__int64 (__fastcall *)(__int64, _QWORD *))v594)(134LL, v877);
                      v596 = v766;
                      v477 = v595 | 0x10000000;
                      if ( v595 >= 0 )
                        v596 = v879;
                      v766 = v596;
                    }
                    else
                    {
                      v597 = GetLastError();
                      v477 = v597;
                      if ( v597 > 0 )
                        v477 = (unsigned __int16)v597 | 0x80070000;
                      if ( v477 >= 0 )
                        v477 = -2147467259;
                      v596 = v766;
                    }
                    if ( v477 == -805306333 )
                    {
                      v477 = -2147024774;
                      goto LABEL_962;
                    }
                    if ( v477 < 0 )
                      goto LABEL_962;
                    v598 = 0LL;
                    if ( v596 < 4 )
                      goto LABEL_851;
                    v599 = *v592;
                    v600 = v592 + 1;
                    if ( v592 + 1 >= v592 )
                    {
                      if ( v596 - 4 < (unsigned int)v599 )
                        goto LABEL_851;
                      v601 = (unsigned int *)((char *)v600 + v599);
                      v767 = (char *)v600 + v599;
                      if ( (unsigned int *)((char *)v600 + v599) >= v600 && (unsigned int)v599 < 0xFFFFFFFC )
                      {
                        if ( v596 - ((_DWORD)v599 + 4) < 4 )
                          goto LABEL_851;
                        v602 = (unsigned int)*v601;
                        v603 = v601 + 1;
                        LODWORD(k) = *v601;
                        if ( v601 + 1 >= v601 )
                        {
                          v604 = v599 + 8;
                          if ( (int)v599 + 8 >= (unsigned int)(v599 + 4) )
                          {
                            if ( v596 - v604 < (unsigned int)v602 )
                              goto LABEL_851;
                            v605 = (_DWORD *)((char *)v603 + v602);
                            v749 = v602;
                            if ( (_DWORD *)((char *)v603 + v602) >= v603 )
                            {
                              v606 = v602 + v604;
                              if ( (unsigned int)v602 + v604 >= v604 )
                              {
                                if ( v596 - v606 < 4 )
                                  goto LABEL_851;
                                v607 = *v605;
                                v757 = v605 + 1;
                                if ( v605 + 1 >= v605 )
                                {
                                  v608 = v606 + 4;
                                  if ( v606 + 4 >= v606 )
                                  {
                                    if ( v596 - v608 < (unsigned int)v607 )
                                      goto LABEL_851;
                                    if ( (unsigned int)v607 + v608 >= v608 )
                                    {
                                      if ( v596 == (_DWORD)v607 + v608
                                        && (unsigned int)(v599 + v607 + v602) + 12LL == v596 )
                                      {
                                        v609 = GetProcessHeap();
                                        v610 = HeapAlloc(v609, 8u, 0x30uLL);
                                        if ( !v610 )
                                        {
                                          v611 = -1073741801;
LABEL_874:
                                          if ( v611 >= 0 )
                                          {
                                            v788 = v598;
                                            v598 = 0LL;
                                          }
                                          if ( v598 )
                                          {
                                            v627 = (void *)v598[1];
                                            if ( v627 )
                                            {
                                              v628 = GetProcessHeap();
                                              HeapFree(v628, 0, v627);
                                              v598[1] = 0LL;
                                            }
                                            v629 = (void *)v598[3];
                                            if ( v629 )
                                            {
                                              v630 = GetProcessHeap();
                                              HeapFree(v630, 0, v629);
                                              v598[3] = 0LL;
                                            }
                                            v631 = (void *)v598[5];
                                            if ( v631 )
                                            {
                                              v632 = GetProcessHeap();
                                              HeapFree(v632, 0, v631);
                                              v598[5] = 0LL;
                                            }
                                            v633 = GetProcessHeap();
                                            HeapFree(v633, 0, v598);
                                          }
LABEL_885:
                                          v477 = v611 | 0x10000000;
                                          if ( v477 < 0 )
                                            goto LABEL_962;
                                          v634 = 0LL;
                                          v797 = 0LL;
                                          v635 = 0;
                                          v840 = 0LL;
                                          LODWORD(k) = 0;
                                          if ( !v788
                                            || (v636 = *((_QWORD *)v788 + 1), (dwBytes = v636) == 0)
                                            || !*(_DWORD *)v788 )
                                          {
                                            v635 = -1073741811;
                                            goto LABEL_927;
                                          }
                                          v637 = *(unsigned int *)v788;
                                          LODWORD(v757) = 0;
                                          if ( !v637 )
                                            goto LABEL_924;
                                          v638 = v637 - 8;
                                          v749 = v638;
                                          v639 = DirectUI::HAlloc((DirectUI *)v638);
                                          v767 = v639;
                                          v641 = (DirectUI *)v639;
                                          if ( !v639 )
                                          {
                                            v634 = (size_t)v797;
                                            goto LABEL_924;
                                          }
                                          v755 = 0;
                                          LOBYTE(v640) = 0;
                                          v642 = (unsigned __int8 *)v636;
                                          LOBYTE(v748) = 0;
                                          v643 = v639;
                                          v644 = v638 & 7;
                                          if ( (v638 & 7) != 0 )
                                          {
                                            v780 = 0;
                                            v752 = -1;
                                            v645 = 0;
                                            LODWORD(v761) = 0;
                                            v646 = 0;
                                            LODWORD(v640) = 56;
                                            do
                                            {
                                              v647 = *v642;
                                              if ( v646 >= 4 )
                                                v645 |= v647 << v640;
                                              else
                                                LODWORD(v634) = (v647 << (v640 - 32)) | v634;
                                              ++v642;
                                              ++v646;
                                              v640 = (unsigned int)(v640 - 8);
                                            }
                                            while ( v646 < v644 );
                                            v780 = v645;
                                            LOBYTE(v640) = 0;
                                            LODWORD(v761) = v634;
                                            v648 = 0;
                                            v649 = v634 ^ 0x9612A092;
                                            v650 = v780 ^ 0xEDC2E29B;
                                            v755 = v649;
                                            v752 = v780 ^ 0xEDC2E29B;
                                            if ( (v638 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v648 >= 4 )
                                                {
                                                  v650 = __ROL4__(v650, 8);
                                                  *v643 = v650;
                                                }
                                                else
                                                {
                                                  v649 = __ROL4__(v649, 8);
                                                  *v643 = v649;
                                                }
                                                ++v643;
                                                ++v648;
                                              }
                                              while ( v648 < v644 );
                                              v649 = v755;
                                              v650 = v752;
                                            }
                                            v651 = v644 - 4;
                                            if ( v644 - 4 <= 0 )
                                            {
                                              LODWORD(v634) = 0;
                                              v752 = 0;
                                              if ( v651 < 0 )
                                              {
                                                v649 = v649 >> (-8 * v651) << (-8 * v651);
                                                v755 = v649;
                                              }
LABEL_910:
                                              v652 = v638 >> 3;
                                              if ( v638 >> 3 )
                                              {
                                                LODWORD(v640) = (_DWORD)v761;
                                                v653 = v643 + 7;
                                                v654 = v780;
                                                v655 = v642 + 2;
                                                v656 = v652;
                                                do
                                                {
                                                  v657 = *(v655 - 1) | (*(v655 - 2) << 8);
                                                  v658 = v655[2] << 8;
                                                  v659 = *v655;
                                                  v655 += 8;
                                                  v660 = *(v655 - 7) | ((v659 | (v657 << 8)) << 8);
                                                  v661 = v660 ^ v649;
                                                  v662 = *(v655 - 3) | ((*(v655 - 4) | ((*(v655 - 5) | v658) << 8)) << 8);
                                                  v663 = v661 ^ v662 ^ v634 ^ 0xA1FA10AF;
                                                  v664 = (__ROL4__(v663, 10) + 3869 * __ROL4__(v663 + 1510006862, 5)) ^ v661;
                                                  v665 = (42495 * __ROR4__(v664 + 67440413, 9) - __ROL4__(v664, 2)) ^ v663;
                                                  v666 = (8114 * (v665 - 3869) - (v665 >> 13)) ^ v664;
                                                  v667 = (1029 * __ROL4__(v666 ^ 0xA5FF, 6) - __ROL4__(v666, 2)) ^ v665;
                                                  v668 = (67440413 - (v667 ^ 0xA5FF1FB2)) ^ v666;
                                                  v669 = (42495 * (v668 ^ 0xF1D)) ^ __ROR4__(v668, 6) ^ v667;
                                                  v670 = (__ROL4__(v669, 2) + 8114 * __ROR4__(v669 + 67440413, 15)) ^ v668;
                                                  v671 = (1029 * __ROR4__(v670 + 1510006862, 14) - __ROL4__(v670, 8)) ^ v669;
                                                  v672 = __ROR4__(v671, 10) ^ (3869 * __ROR4__(v671 ^ 0xA5FF1FB2, 12)) ^ v670;
                                                  v673 = (v672 >> 10) ^ (42495 * (v672 ^ 0x405)) ^ v671;
                                                  v674 = (1029 * (__ROR4__(~v673, 5) + 8114)) ^ v672;
                                                  v675 = v674 ^ v673 ^ 0xA1FA10AF;
                                                  v676 = (__ROR4__(v675, 16) + 3869 * __ROL4__(v675 - 1510006862, 13)) ^ v674;
                                                  v677 = (42495 * __ROR4__(v676 - 67440413, 6) - __ROR4__(v676, 4)) ^ v675;
                                                  v678 = (8114 * __ROR4__(67440413 - v677, 8) - __ROR4__(v677, 10)) ^ v676;
                                                  v679 = (1029 * (v678 ^ 0x1FB2) + __ROR4__(v678, 11)) ^ v677;
                                                  v680 = v678 ^ (v679 - 3869) ^ 0xA5FF1FB2;
                                                  v681 = (42495 * (v678 ^ (v679 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v680, 7) ^ v679;
                                                  v682 = ((v681 >> 5) + 8114 * (v681 ^ 0xA5FF)) ^ v680;
                                                  v683 = (1029 * (v682 ^ 0xF1D) - __ROR4__(v682, 11)) ^ v681;
                                                  v684 = (__ROL4__(v683, 2) + 3869 * __ROR4__(v683 + 1510006862, 9)) ^ v682;
                                                  v685 = (v684 >> 14) ^ (42495 * (v684 ^ 0xF1D)) ^ v683;
                                                  v752 = v654 ^ v685;
                                                  v654 = v662;
                                                  v686 = v640 ^ (8114 * __ROL4__(v685 ^ 0x4050F1D, 5) - (v685 >> 2));
                                                  v640 = v660;
                                                  v755 = v686 ^ v684;
                                                  *(v653 - 4) = v686 ^ v684;
                                                  v755 = __ROR4__(v755, 8);
                                                  *v653 = v752;
                                                  v653 += 8;
                                                  v752 = __ROR4__(v752, 8);
                                                  *(v653 - 13) = v755;
                                                  v755 = __ROR4__(v755, 8);
                                                  *(v653 - 9) = v752;
                                                  v752 = __ROR4__(v752, 8);
                                                  *(v653 - 14) = v755;
                                                  v755 = __ROR4__(v755, 8);
                                                  *(v653 - 10) = v752;
                                                  v752 = __ROR4__(v752, 8);
                                                  *(v653 - 15) = v755;
                                                  *(v653 - 11) = v752;
                                                  v649 = __ROR4__(v755, 8);
                                                  LODWORD(v634) = __ROR4__(v752, 8);
                                                  v755 = v649;
                                                  v752 = v634;
                                                  --v656;
                                                }
                                                while ( v656 );
                                                LOBYTE(v640) = v748;
                                                v0 = 0;
                                                v635 = (int)k;
                                                v641 = (DirectUI *)v767;
                                                v638 = v749;
                                              }
                                              for ( m = 0LL; m < v638; ++m )
                                                LOBYTE(v640) = *((_BYTE *)v641 + m) ^ v640;
                                              if ( (unsigned __int8)v640 == *(_QWORD *)(v638 + dwBytes) )
                                              {
                                                v688 = (int)v757;
                                                v634 = (size_t)v641;
                                                v797 = v641;
                                                v641 = 0LL;
                                                v840 = v638;
                                              }
                                              else
                                              {
                                                v634 = (size_t)v797;
                                                v688 = -1073425151;
                                              }
                                              if ( v641 )
                                              {
                                                DirectUI::HFree(v641, (void *)v640);
                                                v634 = (size_t)v797;
                                              }
                                              if ( v688 >= 0 )
                                              {
                                                pcchLength = v634;
                                                v634 = 0LL;
                                                v797 = 0LL;
                                                v773 = v840;
                                                goto LABEL_925;
                                              }
LABEL_924:
                                              v635 = -1073741823;
LABEL_925:
                                              if ( v634 )
                                              {
                                                v689 = GetProcessHeap();
                                                HeapFree(v689, 0, (LPVOID)v634);
                                                v797 = 0LL;
                                              }
LABEL_927:
                                              v477 = v635 | 0x10000000;
                                              if ( v477 < 0 )
                                                goto LABEL_962;
                                              v749 = pcchLength;
                                              LODWORD(dwBytes) = 0;
                                              if ( v773 >= 4 )
                                              {
                                                LODWORD(v757) = *(_DWORD *)pcchLength;
                                                v691 = RtlULongLongAdd(pcchLength, 4LL, &v749);
                                                if ( v691 < 0 )
                                                  goto LABEL_961;
                                                v691 = RtlUIntAdd(0, v690, &dwBytes);
                                                if ( v691 < 0 )
                                                  goto LABEL_961;
                                                if ( v773 - (unsigned int)dwBytes >= (unsigned int)v692 )
                                                {
                                                  v693 = *(unsigned int *)v749;
                                                  v691 = RtlULongLongAdd(v749, v692, &v749);
                                                  if ( v691 < 0 )
                                                    goto LABEL_961;
                                                  v691 = RtlUIntAdd(dwBytes, v694, &dwBytes);
                                                  if ( v691 < 0 )
                                                    goto LABEL_961;
                                                  if ( v773 - (unsigned int)dwBytes >= (unsigned int)v693 )
                                                  {
                                                    v691 = RtlUIntAdd(dwBytes, v693, &dwBytes);
                                                    if ( v691 < 0 )
                                                      goto LABEL_961;
                                                    v696 = (DirectUI *)v749;
                                                    if ( v695 + (unsigned __int64)v773 >= v693 + v749
                                                      && v773 + v695 - v693 - v749 < 8 )
                                                    {
                                                      LODWORD(v761) = 0;
                                                      v697 = 0LL;
                                                      v691 = 0;
                                                      if ( !v749 )
                                                        goto LABEL_950;
                                                      v691 = RtlULongLongAdd(v749, (unsigned int)v693, &v762);
                                                      if ( v691 < 0 )
                                                        goto LABEL_958;
                                                      v699 = (unsigned __int64)v762;
                                                      if ( v696 < v762 )
                                                      {
                                                        do
                                                        {
                                                          v691 = RtlULongLongAdd((unsigned __int64)v698, 4LL, &v762);
                                                          if ( v691 < 0 )
                                                            goto LABEL_958;
                                                          if ( (unsigned __int64)v762 > v701 )
                                                            goto LABEL_953;
                                                          v702 = RtlUIntAdd(4u, *v700, &k);
                                                          v691 = v702;
                                                          if ( v702 >= 0 )
                                                            v704 = (unsigned int)k;
                                                          v831 = v704;
                                                          if ( v702 < 0 )
                                                            goto LABEL_958;
                                                          v691 = RtlULongLongAdd(v703, v704, &v767);
                                                          if ( v691 < 0 )
                                                            goto LABEL_958;
                                                          v698 = v767;
                                                          if ( (unsigned __int64)v767 > v699 )
                                                            goto LABEL_953;
                                                          LODWORD(v761) = (_DWORD)v761 + 1;
                                                        }
                                                        while ( (unsigned __int64)v767 < v699 );
                                                      }
                                                      if ( v698 == (void *)v699 )
                                                      {
LABEL_950:
                                                        if ( (_DWORD)v693 )
                                                        {
                                                          v705 = GetProcessHeap();
                                                          v697 = HeapAlloc(v705, 8u, v693);
                                                          if ( !v697 )
                                                          {
                                                            v691 = -1073741801;
                                                            goto LABEL_958;
                                                          }
                                                          v691 = 0;
                                                        }
                                                        if ( v696 )
                                                          memcpy_0(v697, v696, v693);
                                                        *(_QWORD *)&v798 = __PAIR64__(v693, (unsigned int)v761);
                                                        *((_QWORD *)&v798 + 1) = v697;
LABEL_958:
                                                        if ( v691 < 0 || (_DWORD)v757 == (_DWORD)v798 )
                                                          goto LABEL_961;
                                                        goto LABEL_960;
                                                      }
LABEL_953:
                                                      v691 = -1073741811;
LABEL_961:
                                                      v477 = v691 | 0x10000000;
                                                      goto LABEL_962;
                                                    }
                                                  }
                                                }
                                              }
LABEL_960:
                                              v691 = -1073741762;
                                              goto LABEL_961;
                                            }
                                            LODWORD(v634) = v650 >> (8 * (4 - v651)) << (8 * (4 - v651));
                                          }
                                          else
                                          {
                                            LODWORD(v761) = 0;
                                            v649 = 0;
                                          }
                                          v752 = v634;
                                          goto LABEL_910;
                                        }
                                        v611 = 0;
                                        if ( v781 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v610 = 0;
                                          v610[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v610 = v599;
                                          v612 = GetProcessHeap();
                                          v613 = HeapAlloc(v612, 8u, v599);
                                          if ( !v613 )
                                            goto LABEL_855;
                                          v610[1] = v613;
                                          memcpy_0(v613, (char *)v781 + 4, v599);
                                        }
                                        v614 = (char *)v767 + 4;
                                        if ( v767 == (void *)-4LL )
                                        {
                                          *((_DWORD *)v610 + 4) = 0;
                                          v610[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v610 + 4) = (_DWORD)k;
                                          v615 = GetProcessHeap();
                                          v616 = HeapAlloc(v615, 8u, v749);
                                          if ( !v616 )
                                            goto LABEL_855;
                                          v610[3] = v616;
                                          v611 = 0;
                                          memcpy_0(v616, v614, v749);
                                        }
                                        v617 = v757;
                                        if ( !v757 )
                                        {
                                          *((_DWORD *)v610 + 8) = 0;
                                          v610[5] = 0LL;
                                          goto LABEL_865;
                                        }
                                        *((_DWORD *)v610 + 8) = v607;
                                        v618 = GetProcessHeap();
                                        v619 = HeapAlloc(v618, 8u, v607);
                                        if ( v619 )
                                        {
                                          v610[5] = v619;
                                          v611 = 0;
                                          memcpy_0(v619, v617, v607);
LABEL_865:
                                          v598 = v610;
                                          v610 = 0LL;
LABEL_866:
                                          if ( v610 )
                                          {
                                            v620 = (void *)v610[1];
                                            if ( v620 )
                                            {
                                              v621 = GetProcessHeap();
                                              HeapFree(v621, 0, v620);
                                              v610[1] = 0LL;
                                            }
                                            v622 = (void *)v610[3];
                                            if ( v622 )
                                            {
                                              v623 = GetProcessHeap();
                                              HeapFree(v623, 0, v622);
                                              v610[3] = 0LL;
                                            }
                                            v624 = (void *)v610[5];
                                            if ( v624 )
                                            {
                                              v625 = GetProcessHeap();
                                              HeapFree(v625, 0, v624);
                                              v610[5] = 0LL;
                                            }
                                            v626 = GetProcessHeap();
                                            HeapFree(v626, 0, v610);
                                          }
                                          goto LABEL_874;
                                        }
LABEL_855:
                                        v611 = -1073741801;
                                        goto LABEL_866;
                                      }
LABEL_851:
                                      v611 = -1073741762;
                                      goto LABEL_885;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    v611 = -1073741675;
                    goto LABEL_885;
                  }
                }
              }
              goto LABEL_666;
            }
          }
          goto LABEL_666;
        }
        v457 = (int *)*((_QWORD *)&v760 + 1);
        v764 = (LPVOID)*((_QWORD *)&v760 + 1);
        if ( (_DWORD)v760 )
        {
          while ( (int)RtlUIntAdd(v450, *v457, &k) >= 0 )
          {
            v817 = (int)k;
            if ( (int)RtlULongLongAdd(v458, (unsigned int)k, &v764) < 0 )
              break;
            v457 = (int *)v764;
            if ( v459 + 1 >= (unsigned int)v760 )
              goto LABEL_671;
          }
          goto LABEL_666;
        }
LABEL_671:
        v460 = RtlULongLongAdd((unsigned __int64)v457, v450, &v763);
        if ( v460 >= 0 && (unsigned __int64)(v461 + 3) <= *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        {
          v462 = v763;
          *v461 = 8;
          *v462 = v838;
          LODWORD(v760) = v760 + 1;
          goto LABEL_675;
        }
LABEL_666:
        v418 = v422;
        v419 = v426;
        goto LABEL_1007;
      }
      v451 = (int *)*((_QWORD *)&v760 + 1);
      v764 = (LPVOID)*((_QWORD *)&v760 + 1);
      if ( (_DWORD)v760 )
      {
        while ( (int)RtlUIntAdd(v440, *v451, &k) >= 0 )
        {
          v815 = (int)k;
          if ( (int)RtlULongLongAdd(v452, (unsigned int)k, &v764) < 0 )
            break;
          v451 = (int *)v764;
          if ( v453 + 1 >= (unsigned int)v760 )
            goto LABEL_655;
        }
        goto LABEL_666;
      }
LABEL_655:
      v454 = RtlULongLongAdd((unsigned __int64)v451, v440, &v763);
      if ( v454 < 0 || (unsigned __int64)v455 + v427 + 4 > *((_QWORD *)&v760 + 1) + (unsigned __int64)DWORD1(v760) )
        goto LABEL_666;
      v456 = v763;
      *v455 = v427;
      memcpy_0(v456, v426, v427);
      LODWORD(v760) = v760 + 1;
    }
    else
    {
      v454 = -1073741811;
    }
    if ( v454 < 0 )
      goto LABEL_666;
    v450 = 4LL;
    goto LABEL_661;
  }
LABEL_1015:
  v362 = v785;
LABEL_446:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v781);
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
        goto LABEL_454;
    }
    v777 = v6;
    goto LABEL_449;
  }
  if ( v362 != 4 )
  {
LABEL_454:
    v777 = -1073418210;
    goto LABEL_449;
  }
  v888 = *v823;
LABEL_449:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v823);
  if ( v777 >= 0
    && v888
    && (!(unsigned int)IsOS_OS_ANYSERVER()
     || (int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               L"AllowPersonalization",
               v363,
               &k) >= 0
     && (_DWORD)k) )
  {
    return 1;
  }
  return v0;
}
