/*
 * XREFs of ?EnterpriseCustomizationAllowed@@YA_NW4ENTERPRISE_CUSTOMIZATION_POLICY@@@Z @ 0x18013A978
 * Callers:
 *     ?_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z @ 0x18013A668 (-_DownloadLayoutFileByPolicyIfNecessary@@YA_N_N@Z.c)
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

bool EnterpriseCustomizationAllowed()
{
  HLOCAL v1; // rax
  void *v2; // r15
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  void *v5; // rax
  void *v6; // r12
  int v7; // edi
  size_t v8; // rsi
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
  int *v53; // r9
  int v54; // eax
  unsigned __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  int v60; // r12d
  int *v61; // r9
  int v62; // eax
  __int64 v63; // rcx
  unsigned __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  unsigned int *v67; // r9
  void *v68; // rcx
  __int64 v69; // r13
  int *v70; // r9
  int v71; // eax
  unsigned __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  int v77; // r11d
  int v78; // ebx
  int *v79; // r9
  int v80; // eax
  unsigned __int64 v81; // r9
  unsigned int v82; // r10d
  _DWORD *v83; // r9
  __int64 v84; // r11
  void *v85; // rcx
  int *v86; // r9
  int v87; // eax
  unsigned __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  _DWORD *v92; // rcx
  int *v93; // r9
  int v94; // eax
  unsigned __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  _DWORD *v99; // rcx
  int v100; // eax
  unsigned int v101; // ecx
  int v102; // r10d
  int v103; // eax
  unsigned int v104; // r10d
  int v105; // r9d
  int v106; // eax
  int v107; // r9d
  int v108; // eax
  int v109; // r9d
  int v110; // eax
  int v111; // r9d
  int v112; // eax
  int v113; // r9d
  int v114; // eax
  unsigned __int64 v115; // r15
  unsigned __int8 *v116; // rbx
  size_t v117; // r13
  int v118; // edi
  __int64 *v119; // r9
  unsigned int v120; // eax
  unsigned int v121; // ebx
  HANDLE v122; // rax
  char *v123; // rax
  char *v124; // rbx
  __int64 v125; // rdx
  void *v126; // rcx
  _QWORD *v127; // rsi
  char *v128; // r13
  unsigned __int8 v129; // al
  unsigned __int64 v130; // rcx
  int v131; // edi
  unsigned __int8 *v132; // r9
  signed int v133; // ebx
  char *v134; // r10
  signed int v135; // r8d
  unsigned __int64 v136; // r12
  int v137; // esi
  _BYTE *v138; // r15
  int v139; // r13d
  unsigned __int8 *v140; // rax
  int v141; // r11d
  int v142; // ecx
  int v143; // r10d
  int v144; // r10d
  int v145; // edi
  int v146; // ebx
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
  void *v179; // r15
  int v180; // edi
  void *v181; // rbx
  HANDLE v182; // rax
  const void **v183; // rsi
  int v184; // edi
  int v185; // r9d
  int v186; // r9d
  unsigned int v187; // eax
  unsigned int v188; // ebx
  HANDLE v189; // rax
  _DWORD *v190; // rax
  void *v191; // rbx
  void *v192; // rcx
  void *v193; // rcx
  int v194; // ebx
  int v195; // eax
  int v196; // ecx
  unsigned int v197; // eax
  int v198; // eax
  unsigned int v199; // r9d
  unsigned int *v200; // rcx
  unsigned int v201; // esi
  int v202; // r10d
  int v203; // r10d
  void *v204; // rax
  unsigned int *v205; // rcx
  unsigned int v206; // esi
  int v207; // r9d
  int v208; // r10d
  int v209; // r10d
  void *v210; // rax
  int v211; // ecx
  int v212; // r11d
  unsigned int v213; // eax
  unsigned int v214; // ebx
  int v215; // edi
  HANDLE v216; // rax
  unsigned int *v217; // rax
  unsigned int *v218; // r15
  FARPROC ProcAddress; // rbx
  int v220; // eax
  unsigned int v221; // edx
  _QWORD *v222; // rsi
  __int64 v223; // r13
  unsigned int *v224; // rcx
  unsigned int *v225; // r8
  SIZE_T v226; // r12
  unsigned int *v227; // r9
  unsigned int v228; // r8d
  unsigned int *v229; // rcx
  unsigned int v230; // r9d
  SIZE_T v231; // r15
  unsigned int v232; // ecx
  HANDLE v233; // rax
  _QWORD *v234; // rbx
  int v235; // edi
  HANDLE v236; // rax
  void *v237; // rax
  void *v238; // r13
  HANDLE v239; // rax
  void *v240; // rax
  void *v241; // r12
  HANDLE v242; // rax
  void *v243; // rax
  DirectUI *v244; // rbx
  int v245; // edi
  unsigned __int8 *v246; // rsi
  __int64 v247; // r15
  unsigned __int64 v248; // r15
  unsigned __int64 v249; // rdx
  DirectUI *v250; // r12
  unsigned __int8 v251; // al
  unsigned __int8 *v252; // r9
  _BYTE *v253; // r10
  unsigned int v254; // esi
  int v255; // ebx
  int v256; // r8d
  unsigned __int64 v257; // r13
  int v258; // eax
  _BYTE *v259; // rdi
  int v260; // r12d
  unsigned __int8 *v261; // r15
  int v262; // r11d
  int v263; // r10d
  int v264; // ecx
  int v265; // r11d
  int v266; // esi
  int v267; // r10d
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
  unsigned __int64 i; // rcx
  int v292; // esi
  int v293; // edx
  int v294; // edi
  __int64 v295; // rdx
  unsigned int v296; // r10d
  SIZE_T v297; // r15
  int v298; // edx
  __int64 v299; // r9
  void *v300; // r11
  char *v301; // rbx
  void *v302; // r12
  unsigned int v303; // r13d
  void *v304; // r9
  unsigned __int64 v305; // r11
  int *v306; // r9
  unsigned __int64 v307; // r11
  unsigned __int64 v308; // r9
  unsigned int v309; // r10d
  HANDLE v310; // rax
  void *v311; // rsi
  HANDLE v312; // rax
  _QWORD *v313; // rsi
  void *v314; // rbx
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  _QWORD *v325; // rsi
  void *v326; // rbx
  HANDLE v327; // rax
  void *v328; // rbx
  HANDLE v329; // rax
  void *v330; // rbx
  HANDLE v331; // rax
  HANDLE v332; // rax
  void *v333; // rbx
  HANDLE v334; // rax
  int v335; // r9d
  BOOL *v336; // rax
  void *v337; // rcx
  unsigned int v338; // r10d
  int v339; // r9d
  int v340; // r9d
  _QWORD *v341; // rax
  void *v342; // rcx
  unsigned int v343; // r10d
  int v344; // r9d
  int v345; // r9d
  _DWORD *v346; // rax
  void *v347; // rcx
  unsigned int v348; // r10d
  int v349; // r9d
  int v350; // r10d
  void *v351; // r11
  unsigned int *v352; // rcx
  unsigned int v353; // ebx
  int v354; // r9d
  int v355; // r9d
  unsigned int *v356; // rax
  unsigned int v357; // ebx
  unsigned int *v358; // rcx
  unsigned int v359; // esi
  unsigned int v360; // r10d
  const void *v361; // r11
  int v362; // r9d
  int v363; // r9d
  _DWORD *v364; // rax
  int v365; // ecx
  void *v366; // rbx
  HANDLE v367; // rax
  void *v368; // rbx
  HANDLE v369; // rax
  HANDLE v370; // rax
  HANDLE v371; // rax
  int v372; // ebx
  int v373; // eax
  int v374; // eax
  int v375; // eax
  int v376; // eax
  int v377; // edx
  int v378; // eax
  int v379; // edx
  int v380; // eax
  int v381; // edx
  HANDLE v382; // rax
  unsigned int v383; // edi
  unsigned int v384; // r12d
  char v385; // r11
  int v386; // edx
  unsigned int v387; // edi
  int v388; // ecx
  int v389; // edx
  void *v390; // r15
  HANDLE v391; // rax
  void *v392; // r15
  HANDLE v393; // rax
  HANDLE v394; // rax
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  void *v398; // rbx
  HANDLE v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  HANDLE v402; // rax
  HANDLE v403; // rax
  signed int LastError; // eax
  void *v405; // r15
  HANDLE v406; // rax
  void *v407; // r15
  HANDLE v408; // rax
  void *v409; // r15
  HANDLE v410; // rax
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  void *v416; // rbx
  HANDLE v417; // rax
  HANDLE v418; // rax
  int v419; // r13d
  char v420; // r11
  int v421; // edx
  unsigned int v422; // ebx
  int v423; // ecx
  HANDLE v424; // rax
  void *v425; // r15
  void *v426; // rsi
  HANDLE v427; // rax
  void *v428; // rax
  void *v429; // r12
  size_t v430; // rsi
  HANDLE v431; // rax
  void *v432; // rax
  void *v433; // r13
  unsigned int v434; // r15d
  unsigned int v435; // r11d
  int v436; // eax
  unsigned int v437; // r11d
  int v438; // r9d
  int v439; // eax
  unsigned int v440; // r11d
  int v441; // r9d
  int v442; // eax
  int v443; // r9d
  unsigned int v444; // ebx
  HANDLE v445; // rax
  LPVOID v446; // rax
  __int64 v447; // r11
  int v448; // eax
  _DWORD *v449; // r9
  _DWORD *v450; // rdx
  int *v451; // r9
  unsigned __int64 v452; // r9
  int v453; // r10d
  int v454; // ebx
  _DWORD *v455; // r9
  void *v456; // rcx
  int *v457; // r9
  unsigned __int64 v458; // r9
  int v459; // r10d
  int v460; // ebx
  unsigned int *v461; // r9
  void *v462; // rcx
  int *v463; // r9
  unsigned __int64 v464; // r9
  int v465; // r10d
  int v466; // eax
  _DWORD *v467; // r9
  _QWORD *v468; // rcx
  unsigned int v469; // ecx
  unsigned int v470; // r9d
  unsigned __int8 *v471; // r11
  unsigned __int8 *v472; // rbx
  unsigned int v473; // r12d
  int v474; // r13d
  int v475; // esi
  __int64 *v476; // r11
  unsigned int v477; // eax
  unsigned int v478; // ebx
  HANDLE v479; // rax
  char *v480; // rax
  char *v481; // rbx
  __int64 v482; // rdx
  size_t v483; // rcx
  HANDLE v484; // rax
  int v485; // esi
  _QWORD *v486; // r15
  int v487; // esi
  size_t v488; // r13
  char *v489; // r12
  unsigned __int8 v490; // al
  size_t v491; // rcx
  int v492; // esi
  unsigned __int8 *v493; // r10
  signed int v494; // ebx
  _BYTE *v495; // r9
  signed int v496; // r8d
  int v497; // esi
  char v498; // r11
  int v499; // edx
  int v500; // ecx
  unsigned int v501; // esi
  int v502; // ecx
  int v503; // edx
  size_t v504; // rcx
  int v505; // r12d
  _BYTE *v506; // rax
  int v507; // r13d
  unsigned __int8 *v508; // rdi
  size_t v509; // r15
  int v510; // r11d
  int v511; // r10d
  int v512; // ecx
  int v513; // r11d
  int v514; // r10d
  int v515; // esi
  int v516; // ebx
  int v517; // esi
  unsigned int v518; // ebx
  unsigned int v519; // esi
  unsigned int v520; // ebx
  int v521; // esi
  int v522; // ebx
  unsigned int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  unsigned int v526; // ebx
  unsigned int v527; // r9d
  unsigned int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  int v531; // r9d
  int v532; // ebx
  int v533; // r9d
  int v534; // ebx
  int v535; // r9d
  int v536; // ebx
  unsigned int v537; // r9d
  int v538; // ebx
  unsigned int v539; // esi
  HANDLE v540; // rax
  _DWORD *v541; // rax
  _DWORD *v542; // rbx
  HANDLE v543; // rax
  void *v544; // rax
  HANDLE v545; // rax
  _OWORD *v546; // rax
  HANDLE v547; // rax
  _QWORD *v548; // rax
  void *v549; // r12
  HANDLE v550; // rax
  void *v551; // r12
  HANDLE v552; // rax
  void *v553; // r12
  HANDLE v554; // rax
  HANDLE v555; // rax
  void *v556; // rbx
  HANDLE v557; // rax
  void *v558; // rbx
  HANDLE v559; // rax
  void *v560; // rbx
  HANDLE v561; // rax
  void *v562; // rbx
  HANDLE v563; // rax
  HANDLE v564; // rax
  const void **v565; // r15
  int v566; // esi
  void *v567; // r11
  unsigned int v568; // eax
  unsigned int v569; // ebx
  HANDLE v570; // rax
  _DWORD *v571; // rax
  void *v572; // rbx
  int v573; // eax
  void *v574; // rcx
  int v575; // eax
  void *v576; // rcx
  int v577; // eax
  HANDLE v578; // rax
  int v579; // ebx
  int v580; // eax
  int v581; // ecx
  unsigned int v582; // eax
  int v583; // eax
  unsigned int v584; // r9d
  unsigned int *v585; // rcx
  unsigned int v586; // r15d
  int v587; // r10d
  int v588; // r10d
  void *v589; // rax
  unsigned int *v590; // rcx
  unsigned int v591; // r15d
  int v592; // r9d
  int v593; // r10d
  int v594; // r10d
  void *v595; // rax
  int v596; // ecx
  int v597; // r11d
  unsigned int v598; // eax
  unsigned int v599; // ebx
  int v600; // esi
  HANDLE v601; // rax
  unsigned int *v602; // rax
  unsigned int *v603; // r12
  size_t v604; // rsi
  FARPROC v605; // rbx
  int v606; // eax
  unsigned int v607; // edx
  signed int v608; // eax
  _QWORD *v609; // r15
  SIZE_T v610; // r13
  unsigned int *v611; // rcx
  _DWORD *v612; // r10
  size_t v613; // rcx
  _DWORD *v614; // r8
  unsigned int v615; // r10d
  unsigned int *v616; // r11
  unsigned int v617; // r9d
  SIZE_T v618; // r12
  unsigned int v619; // r8d
  HANDLE v620; // rax
  _QWORD *v621; // rbx
  int v622; // esi
  HANDLE v623; // rax
  HANDLE v624; // rax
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
  DirectUI *v645; // rbx
  int v646; // esi
  size_t v647; // r15
  __int64 v648; // r13
  unsigned __int64 v649; // r13
  DirectUI *v650; // rax
  unsigned __int64 v651; // rdx
  int v652; // r11d
  DirectUI *v653; // r12
  unsigned __int8 v654; // al
  unsigned __int8 *v655; // r10
  DirectUI *v656; // r9
  int v657; // ebx
  int v658; // r8d
  int v659; // r15d
  char v660; // di
  int v661; // edx
  unsigned int v662; // r15d
  unsigned int v663; // ebx
  int v664; // ecx
  unsigned __int64 v665; // rcx
  int v666; // eax
  _BYTE *v667; // r13
  int v668; // edi
  unsigned __int8 *v669; // rsi
  unsigned __int64 v670; // r12
  int v671; // r11d
  int v672; // r10d
  int v673; // ecx
  int v674; // r11d
  int v675; // r15d
  int v676; // r10d
  unsigned int v677; // ebx
  int v678; // r15d
  unsigned int v679; // ebx
  int v680; // r15d
  int v681; // ebx
  unsigned int v682; // r15d
  int v683; // ebx
  int v684; // r15d
  int v685; // ebx
  unsigned int v686; // r15d
  int v687; // ebx
  int v688; // r15d
  unsigned int v689; // ebx
  int v690; // r15d
  int v691; // ebx
  int v692; // r15d
  int v693; // ebx
  unsigned int v694; // r9d
  unsigned int v695; // ebx
  int v696; // r9d
  int v697; // ebx
  unsigned int v698; // r9d
  unsigned int v699; // ebx
  unsigned __int64 k; // rcx
  int v701; // r15d
  HANDLE v702; // rax
  int v703; // edx
  int v704; // esi
  __int64 v705; // rdx
  unsigned int v706; // r10d
  SIZE_T v707; // r12
  int v708; // edx
  __int64 v709; // r9
  void *v710; // r11
  _BYTE *v711; // rbx
  void *v712; // r13
  unsigned __int64 v713; // r9
  char *v714; // r11
  int *v715; // r9
  unsigned __int64 v716; // r11
  int v717; // eax
  unsigned __int64 v718; // r9
  unsigned int v719; // r10d
  HANDLE v720; // rax
  void *v721; // r15
  HANDLE v722; // rax
  _QWORD *v723; // r15
  void *v724; // rbx
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  _QWORD *v735; // r15
  void *v736; // rbx
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  void *v740; // rbx
  HANDLE v741; // rax
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  unsigned int *v745; // rbx
  unsigned int v746; // r9d
  int v747; // r10d
  __int64 v748; // r11
  int *v749; // rax
  int v750; // r9d
  int v751; // r9d
  _QWORD *v752; // rax
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  HANDLE v757; // rax
  HANDLE v758; // rax
  SIZE_T dwBytes; // [rsp+28h] [rbp-E0h] BYREF
  void *j; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID v761; // [rsp+38h] [rbp-D0h]
  LPVOID v762; // [rsp+40h] [rbp-C8h]
  __int64 v763; // [rsp+48h] [rbp-C0h]
  size_t v764; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v765; // [rsp+58h] [rbp-B0h] BYREF
  int v766; // [rsp+68h] [rbp-A0h]
  int v767; // [rsp+6Ch] [rbp-9Ch]
  int v768; // [rsp+70h] [rbp-98h]
  int v769; // [rsp+74h] [rbp-94h]
  int v770; // [rsp+78h] [rbp-90h]
  unsigned int v771; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v772; // [rsp+80h] [rbp-88h]
  void *v773; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v774; // [rsp+90h] [rbp-78h]
  unsigned int v775; // [rsp+94h] [rbp-74h]
  __int128 v776; // [rsp+98h] [rbp-70h] BYREF
  size_t pcchLength; // [rsp+A8h] [rbp-60h] BYREF
  char v778; // [rsp+B0h] [rbp-58h]
  unsigned int v779; // [rsp+B4h] [rbp-54h]
  unsigned int v780; // [rsp+B8h] [rbp-50h]
  char *v781; // [rsp+C0h] [rbp-48h] BYREF
  int v782; // [rsp+C8h] [rbp-40h]
  _BYTE *v783; // [rsp+D0h] [rbp-38h] BYREF
  void *v784; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v785; // [rsp+E0h] [rbp-28h] BYREF
  void *v786; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v787; // [rsp+F0h] [rbp-18h] BYREF
  int v788; // [rsp+F4h] [rbp-14h]
  unsigned int v789; // [rsp+F8h] [rbp-10h]
  __int128 v790; // [rsp+100h] [rbp-8h]
  LPVOID v791; // [rsp+110h] [rbp+8h]
  LPVOID v792; // [rsp+118h] [rbp+10h]
  unsigned int v793; // [rsp+120h] [rbp+18h]
  int v794; // [rsp+124h] [rbp+1Ch]
  int v795; // [rsp+128h] [rbp+20h]
  BOOL SecuritySet; // [rsp+12Ch] [rbp+24h]
  int v797; // [rsp+130h] [rbp+28h]
  LPVOID v798; // [rsp+138h] [rbp+30h] BYREF
  int v799; // [rsp+140h] [rbp+38h]
  unsigned int v800; // [rsp+144h] [rbp+3Ch]
  unsigned int v801; // [rsp+148h] [rbp+40h]
  unsigned int v802; // [rsp+14Ch] [rbp+44h] BYREF
  unsigned int v803; // [rsp+150h] [rbp+48h]
  unsigned int v804; // [rsp+154h] [rbp+4Ch]
  int v805; // [rsp+158h] [rbp+50h]
  int v806; // [rsp+15Ch] [rbp+54h]
  unsigned int v807; // [rsp+160h] [rbp+58h] BYREF
  int v808; // [rsp+164h] [rbp+5Ch]
  int v809; // [rsp+168h] [rbp+60h]
  LPVOID v810; // [rsp+170h] [rbp+68h]
  int v811; // [rsp+178h] [rbp+70h]
  int v812; // [rsp+17Ch] [rbp+74h]
  DirectUI *v813; // [rsp+180h] [rbp+78h]
  DirectUI *v814; // [rsp+188h] [rbp+80h]
  __int128 v815; // [rsp+190h] [rbp+88h]
  unsigned int v816; // [rsp+1A0h] [rbp+98h] BYREF
  unsigned int v817; // [rsp+1A4h] [rbp+9Ch]
  unsigned int v818; // [rsp+1A8h] [rbp+A0h]
  int v819; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v820; // [rsp+1B8h] [rbp+B0h]
  unsigned int v821; // [rsp+1BCh] [rbp+B4h] BYREF
  int v822; // [rsp+1C0h] [rbp+B8h]
  unsigned int v823; // [rsp+1C4h] [rbp+BCh]
  int v824; // [rsp+1C8h] [rbp+C0h] BYREF
  int v825; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v826; // [rsp+1D8h] [rbp+D0h]
  int v827; // [rsp+1E0h] [rbp+D8h] BYREF
  LPVOID v828; // [rsp+1E8h] [rbp+E0h]
  LPVOID v829; // [rsp+1F0h] [rbp+E8h]
  int v830; // [rsp+1F8h] [rbp+F0h]
  LPVOID lpMem; // [rsp+200h] [rbp+F8h]
  int v832; // [rsp+208h] [rbp+100h]
  int v833; // [rsp+20Ch] [rbp+104h]
  int v834; // [rsp+210h] [rbp+108h]
  int v835; // [rsp+214h] [rbp+10Ch]
  LPVOID v836; // [rsp+218h] [rbp+110h]
  unsigned int v837; // [rsp+220h] [rbp+118h]
  int *v838; // [rsp+228h] [rbp+120h] BYREF
  int v839; // [rsp+230h] [rbp+128h]
  int v840; // [rsp+234h] [rbp+12Ch]
  int v841; // [rsp+238h] [rbp+130h]
  int v842; // [rsp+23Ch] [rbp+134h]
  int v843; // [rsp+240h] [rbp+138h]
  int v844; // [rsp+244h] [rbp+13Ch]
  int v845; // [rsp+248h] [rbp+140h]
  unsigned int v846; // [rsp+24Ch] [rbp+144h]
  int v847; // [rsp+250h] [rbp+148h]
  int v848; // [rsp+254h] [rbp+14Ch]
  int v849; // [rsp+258h] [rbp+150h]
  unsigned int v850; // [rsp+25Ch] [rbp+154h]
  size_t v851; // [rsp+260h] [rbp+158h]
  unsigned __int64 v852; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int64 v853; // [rsp+270h] [rbp+168h] BYREF
  unsigned __int64 v854; // [rsp+278h] [rbp+170h]
  unsigned __int64 v855; // [rsp+280h] [rbp+178h]
  unsigned __int64 v856; // [rsp+288h] [rbp+180h]
  size_t v857; // [rsp+290h] [rbp+188h]
  void *v858; // [rsp+298h] [rbp+190h]
  size_t v859; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v860; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v861; // [rsp+2B0h] [rbp+1A8h]
  size_t Size; // [rsp+2B8h] [rbp+1B0h]
  void *v863; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v864; // [rsp+2C8h] [rbp+1C0h]
  void *v865; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v866; // [rsp+2D8h] [rbp+1D0h]
  __int64 *v867; // [rsp+2E0h] [rbp+1D8h]
  int v868; // [rsp+2E8h] [rbp+1E0h]
  __int64 *v869; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v870; // [rsp+2F8h] [rbp+1F0h]
  void *v871; // [rsp+300h] [rbp+1F8h]
  __int64 *v872; // [rsp+308h] [rbp+200h]
  HMODULE phModule; // [rsp+310h] [rbp+208h] BYREF
  __int64 v874; // [rsp+318h] [rbp+210h]
  _QWORD *v875; // [rsp+320h] [rbp+218h]
  __int64 *v876; // [rsp+328h] [rbp+220h]
  void *Src; // [rsp+330h] [rbp+228h]
  __int64 v878; // [rsp+338h] [rbp+230h]
  _DWORD *v879; // [rsp+340h] [rbp+238h]
  void *v880; // [rsp+348h] [rbp+240h]
  void *v881; // [rsp+350h] [rbp+248h]
  void *v882; // [rsp+358h] [rbp+250h]
  __int64 v883; // [rsp+360h] [rbp+258h]
  HMODULE hModule; // [rsp+368h] [rbp+260h] BYREF
  void *v885; // [rsp+370h] [rbp+268h]
  __int64 v886; // [rsp+378h] [rbp+270h]
  BOOL *v887; // [rsp+380h] [rbp+278h]
  unsigned int *v888; // [rsp+388h] [rbp+280h]
  _DWORD *v889; // [rsp+390h] [rbp+288h]
  __int64 v890; // [rsp+398h] [rbp+290h]
  int v891; // [rsp+3A0h] [rbp+298h]
  unsigned int v892; // [rsp+3A4h] [rbp+29Ch]
  void *v893; // [rsp+3A8h] [rbp+2A0h]
  _QWORD v894[2]; // [rsp+3B0h] [rbp+2A8h] BYREF
  int v895; // [rsp+3C0h] [rbp+2B8h]
  unsigned int v896; // [rsp+3C4h] [rbp+2BCh]
  int v897; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v898[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v899; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v900; // [rsp+3E4h] [rbp+2DCh]
  int v901; // [rsp+3E8h] [rbp+2E0h]
  int *v902; // [rsp+3F0h] [rbp+2E8h]
  _QWORD *v903; // [rsp+3F8h] [rbp+2F0h]
  __int64 v904; // [rsp+400h] [rbp+2F8h]
  int v905; // [rsp+408h] [rbp+300h] BYREF
  int v906; // [rsp+40Ch] [rbp+304h]

  v778 = 0;
  v905 = 0;
  if ( (int)IsSideloadingEnabled(&v905) >= 0 )
  {
    if ( v905 )
      return 1;
    v778 = 0;
  }
  v838 = 0LL;
  v795 = 0;
  v794 = 0;
  v798 = 0LL;
  v806 = 0;
  v820 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v798, v1);
  v858 = v798;
  if ( !v798 )
  {
    v7 = -2147024882;
    goto LABEL_1023;
  }
  v765 = 0uLL;
  v2 = 0LL;
  v790 = 0uLL;
  v3 = 0LL;
  Src = &unk_180713620;
  v822 = 0;
  SecuritySet = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v797 = -1;
  v6 = v5;
  v7 = -1073741801;
  if ( !v5 )
  {
    LODWORD(dwBytes) = -1073741801;
    goto LABEL_445;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v6;
  v761 = v6;
  v851 = 8LL;
  v893 = &unk_1807136C0;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v11 = v10;
  if ( !v10 )
  {
    LODWORD(dwBytes) = -1073741801;
    v3 = 0LL;
    goto LABEL_445;
  }
  memcpy_0(v10, v893, v851);
  v12 = v851;
  v762 = v11;
  v855 = __rdtsc();
  v13 = RtlUIntAdd(4u, 4, &j);
  v14 = v782;
  v7 = v13;
  dwBytes = (unsigned int)v13;
  if ( v13 >= 0 )
    v14 = (int)j;
  v782 = v14;
  if ( v13 < 0 )
    goto LABEL_467;
  v15 = RtlUIntAdd(0, v14, (_DWORD *)&dwBytes + 1);
  v7 = v15 | 0x10000000;
  LODWORD(dwBytes) = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_467;
  v17 = RtlUIntAdd(v16, v8, &j);
  LODWORD(dwBytes) = v17;
  v7 = v17;
  if ( v17 >= 0 )
    v18 = (int)j;
  v782 = v18;
  if ( v17 < 0 )
    goto LABEL_467;
  v19 = RtlUIntAdd(HIDWORD(dwBytes), v18, (_DWORD *)&dwBytes + 1);
  v7 = v21 | v19;
  LODWORD(dwBytes) = v21 | v19;
  if ( (v21 | v19) < 0 )
    goto LABEL_467;
  v22 = RtlUIntAdd(v20, v12, &j);
  LODWORD(dwBytes) = v22;
  v7 = v22;
  if ( v22 >= 0 )
    v23 = (int)j;
  v782 = v23;
  if ( v22 < 0 )
    goto LABEL_467;
  v24 = RtlUIntAdd(HIDWORD(dwBytes), v23, (_DWORD *)&dwBytes + 1);
  v7 = v26 | v24;
  LODWORD(dwBytes) = v26 | v24;
  if ( (v26 | v24) < 0 )
    goto LABEL_467;
  v27 = RtlUIntAdd(v25, 8, &j);
  LODWORD(dwBytes) = v27;
  v7 = v27;
  if ( v27 >= 0 )
    v28 = (int)j;
  v782 = v28;
  if ( v27 < 0 )
    goto LABEL_467;
  v29 = RtlUIntAdd(HIDWORD(dwBytes), v28, (_DWORD *)&dwBytes + 1);
  v7 = v31 | v29;
  LODWORD(dwBytes) = v31 | v29;
  if ( (v31 | v29) < 0 )
    goto LABEL_467;
  if ( StringCchLengthW(L"WSLicensingService-EnableLOBApps", v30, &pcchLength) < 0 )
  {
    v7 = -1073741762;
LABEL_466:
    LODWORD(dwBytes) = v7;
    goto LABEL_467;
  }
  v33 = RtlUIntAdd(v32, 2 * ((int)pcchLength + 1), &j);
  LODWORD(dwBytes) = v33;
  v7 = v33;
  if ( v33 >= 0 )
    v34 = (int)j;
  v782 = v34;
  if ( v33 < 0 )
    goto LABEL_467;
  v35 = RtlUIntAdd(HIDWORD(dwBytes), v34, (_DWORD *)&dwBytes + 1);
  v7 = v35 | 0x10000000;
  LODWORD(dwBytes) = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_467;
  v37 = RtlUIntAdd(v36, v36, &j);
  LODWORD(dwBytes) = v37;
  v7 = v37;
  if ( v37 >= 0 )
    v38 = (int)j;
  v782 = v38;
  if ( v37 < 0 )
    goto LABEL_467;
  v39 = RtlUIntAdd(HIDWORD(dwBytes), v38, (_DWORD *)&dwBytes + 1);
  v7 = v41 | v39;
  LODWORD(dwBytes) = v41 | v39;
  if ( (v41 | v39) < 0 )
    goto LABEL_467;
  v42 = RtlUIntAdd(v40, v40, &j);
  LODWORD(dwBytes) = v42;
  v7 = v42;
  if ( v42 >= 0 )
    v43 = (int)j;
  v782 = v43;
  if ( v42 < 0 )
    goto LABEL_467;
  v44 = RtlUIntAdd(HIDWORD(dwBytes), v43, (_DWORD *)&dwBytes + 1);
  v7 = v45 | v44;
  LODWORD(dwBytes) = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_467;
  DWORD1(v765) = HIDWORD(dwBytes);
  v46 = HIDWORD(dwBytes);
  v47 = GetProcessHeap();
  v48 = HeapAlloc(v47, 8u, v46);
  if ( !v48 )
  {
    v7 = -1073741801;
    goto LABEL_466;
  }
  *((_QWORD *)&v765 + 1) = v48;
  LODWORD(v765) = 0;
  v825 = 0;
  v50 = 4;
  if ( &v825 )
  {
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v48, 4LL, &v784);
    v7 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      if ( v51 + 2 > (unsigned int *)((char *)v51 + DWORD1(v765)) )
      {
LABEL_469:
        v7 = -1073741789;
        goto LABEL_466;
      }
      v52 = v784;
      *v51 = v50;
      *v52 = v825;
      LODWORD(v765) = v765 + 1;
    }
  }
  else
  {
    v7 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
  }
  if ( v7 >= 0 )
  {
    if ( !(_DWORD)v8 )
    {
      v7 = -1073741811;
      LODWORD(dwBytes) = -1073741811;
      goto LABEL_54;
    }
    if ( !*((_QWORD *)&v765 + 1) )
    {
      v373 = RtlUIntAdd(v50, v8, &j);
      v49 = v804;
      v60 = 0;
      LODWORD(dwBytes) = v373;
      v7 = v373;
      if ( v373 >= 0 )
        v49 = (unsigned int)j;
      v804 = v49;
      if ( v373 >= 0 )
      {
        LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v765), v49, (_DWORD *)&v765 + 1);
        v7 = dwBytes;
        if ( (dwBytes & 0x80000000) == 0LL )
        {
          LODWORD(v765) = v765 + 1;
LABEL_56:
          if ( !v12 )
          {
            v7 = -1073741811;
            LODWORD(dwBytes) = -1073741811;
            goto LABEL_67;
          }
          if ( !*((_QWORD *)&v765 + 1) )
          {
            v69 = 4LL;
            v374 = RtlUIntAdd(4u, v12, &j);
            v49 = v801;
            v7 = v374;
            LODWORD(dwBytes) = v374;
            if ( v374 >= 0 )
              v49 = (unsigned int)j;
            v801 = v49;
            if ( v374 >= 0 )
            {
              LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v765), v49, (_DWORD *)&v765 + 1);
              v7 = dwBytes;
              if ( (dwBytes & 0x80000000) == 0LL )
              {
                LODWORD(v765) = v765 + 1;
                goto LABEL_69;
              }
            }
LABEL_68:
            if ( v7 < 0 )
              goto LABEL_443;
LABEL_69:
            v853 = v855;
            if ( &v853 )
            {
              if ( *((_QWORD *)&v765 + 1) )
              {
                v70 = (int *)*((_QWORD *)&v765 + 1);
                v764 = *((_QWORD *)&v765 + 1);
                if ( (_DWORD)v765 )
                {
                  while ( 1 )
                  {
                    v71 = RtlUIntAdd(v69, *v70, &j);
                    LODWORD(dwBytes) = v71;
                    v7 = v71;
                    if ( v71 >= 0 )
                      v73 = (unsigned int)j;
                    v803 = v73;
                    if ( v71 < 0 )
                      break;
                    LODWORD(dwBytes) = RtlULongLongAdd(v72, v73, &v764);
                    v7 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    v70 = (int *)v764;
                    if ( v74 + 1 >= (unsigned int)v765 )
                      goto LABEL_77;
                  }
                }
                else
                {
LABEL_77:
                  LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v70, v69, &v784);
                  v7 = dwBytes;
                  if ( (dwBytes & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)(v75 + 3) > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                      goto LABEL_492;
                    v76 = v784;
                    *v75 = 8;
                    *v76 = v853;
                    LODWORD(v765) = v765 + 1;
                  }
                }
              }
              else
              {
                v375 = RtlUIntAdd(v69, 8, &j);
                v49 = v803;
                v7 = v375;
                LODWORD(dwBytes) = v375;
                if ( v375 >= 0 )
                  v49 = (unsigned int)j;
                v803 = v49;
                if ( v375 >= 0 )
                {
                  LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v765), v49, (_DWORD *)&v765 + 1);
                  v7 = dwBytes;
                  if ( (dwBytes & 0x80000000) == 0LL )
                  {
                    LODWORD(v765) = v765 + 1;
                    goto LABEL_81;
                  }
                }
              }
            }
            else
            {
              v7 = -1073741811;
              LODWORD(dwBytes) = -1073741811;
            }
            if ( v7 < 0 )
              goto LABEL_443;
LABEL_81:
            if ( StringCchLengthW(L"WSLicensingService-EnableLOBApps", v49, &v764) < 0 )
            {
              v7 = -1073741762;
              goto LABEL_442;
            }
            LODWORD(dwBytes) = RtlULongLongAdd(v764, 1LL, &v764);
            v7 = dwBytes;
            if ( (dwBytes & 0x80000000) != 0LL )
            {
LABEL_95:
              if ( v7 < 0 )
                goto LABEL_443;
              v827 = v806;
              if ( &v827 )
              {
                if ( *((_QWORD *)&v765 + 1) )
                {
                  v86 = (int *)*((_QWORD *)&v765 + 1);
                  v764 = *((_QWORD *)&v765 + 1);
                  if ( (_DWORD)v765 )
                  {
                    while ( 1 )
                    {
                      v87 = RtlUIntAdd(v69, *v86, &j);
                      LODWORD(dwBytes) = v87;
                      v7 = v87;
                      if ( v87 >= 0 )
                        v89 = (unsigned int)j;
                      v805 = v89;
                      if ( v87 < 0 )
                        break;
                      LODWORD(dwBytes) = RtlULongLongAdd(v88, v89, &v764);
                      v7 = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        break;
                      v86 = (int *)v764;
                      if ( v90 + 1 >= (unsigned int)v765 )
                        goto LABEL_104;
                    }
                  }
                  else
                  {
LABEL_104:
                    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v86, v69, &v784);
                    v7 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      if ( (unsigned __int64)(v91 + 2) > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                        goto LABEL_508;
                      v92 = v784;
                      *v91 = v69;
                      *v92 = v827;
                      LODWORD(v765) = v765 + 1;
                    }
                  }
                }
                else
                {
                  v378 = RtlUIntAdd(v69, v69, &j);
                  v379 = v805;
                  v7 = v378;
                  LODWORD(dwBytes) = v378;
                  if ( v378 >= 0 )
                    v379 = (int)j;
                  v805 = v379;
                  if ( v378 >= 0 )
                  {
                    LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v765), v379, (_DWORD *)&v765 + 1);
                    v7 = dwBytes;
                    if ( (dwBytes & 0x80000000) == 0LL )
                    {
                      LODWORD(v765) = v765 + 1;
LABEL_108:
                      v824 = v69;
                      if ( !&v824 )
                      {
                        v7 = -1073741811;
                        LODWORD(dwBytes) = -1073741811;
                        goto LABEL_119;
                      }
                      if ( !*((_QWORD *)&v765 + 1) )
                      {
                        v380 = RtlUIntAdd(v69, v69, &j);
                        v381 = v809;
                        v7 = v380;
                        LODWORD(dwBytes) = v380;
                        if ( v380 >= 0 )
                          v381 = (int)j;
                        v809 = v381;
                        if ( v380 >= 0 )
                        {
                          LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v765), v381, (_DWORD *)&v765 + 1);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) == 0LL )
                          {
                            LODWORD(v765) = v765 + 1;
                            goto LABEL_120;
                          }
                        }
LABEL_119:
                        if ( v7 < 0 )
                          goto LABEL_443;
LABEL_120:
                        v100 = RtlUIntAdd(v69, v69, &j);
                        v102 = v788;
                        v7 = v100;
                        LODWORD(dwBytes) = v100;
                        if ( v100 >= 0 )
                          v102 = (int)j;
                        v788 = v102;
                        if ( v100 < 0 )
                          goto LABEL_516;
                        HIDWORD(dwBytes) = v102;
                        v103 = RtlUIntAdd(v101, 8, &j);
                        LODWORD(dwBytes) = v103;
                        v105 = v104;
                        v7 = v103;
                        if ( v103 >= 0 )
                          v105 = (int)j;
                        v788 = v105;
                        if ( v103 < 0 )
                          goto LABEL_516;
                        LODWORD(dwBytes) = RtlUIntAdd(v104, v105, (_DWORD *)&dwBytes + 1);
                        v7 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL )
                          goto LABEL_516;
                        v106 = RtlUIntAdd(v69, v69, &j);
                        LODWORD(dwBytes) = v106;
                        v7 = v106;
                        if ( v106 >= 0 )
                          v107 = (int)j;
                        v788 = v107;
                        if ( v106 < 0 )
                          goto LABEL_516;
                        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v107, (_DWORD *)&dwBytes + 1);
                        v7 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL )
                          goto LABEL_516;
                        v108 = RtlUIntAdd(v69, v69, &j);
                        LODWORD(dwBytes) = v108;
                        v7 = v108;
                        if ( v108 >= 0 )
                          v109 = (int)j;
                        v788 = v109;
                        if ( v108 < 0 )
                          goto LABEL_516;
                        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v109, (_DWORD *)&dwBytes + 1);
                        v7 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL )
                          goto LABEL_516;
                        v110 = RtlUIntAdd(v69, v69, &j);
                        LODWORD(dwBytes) = v110;
                        v7 = v110;
                        if ( v110 >= 0 )
                          v111 = (int)j;
                        v788 = v111;
                        if ( v110 < 0 )
                          goto LABEL_516;
                        LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v111, (_DWORD *)&dwBytes + 1);
                        v7 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL )
                          goto LABEL_516;
                        v112 = RtlUIntAdd(v69, v69, &j);
                        LODWORD(dwBytes) = v112;
                        v7 = v112;
                        if ( v112 >= 0 )
                          v113 = (int)j;
                        v788 = v113;
                        if ( v112 < 0 )
                        {
LABEL_516:
                          v114 = v794;
                        }
                        else
                        {
                          v7 = RtlUIntAdd(HIDWORD(dwBytes), v113, (_DWORD *)&dwBytes + 1);
                          LODWORD(dwBytes) = v7;
                          v114 = v794;
                          if ( v7 >= 0 )
                            v114 = HIDWORD(dwBytes);
                        }
                        LODWORD(v773) = v114;
                        if ( v7 < 0 )
                          goto LABEL_443;
                        v115 = 0LL;
                        v116 = 0LL;
                        v791 = 0LL;
                        v792 = 0LL;
                        v117 = 0LL;
                        v779 = 0;
                        v810 = 0LL;
                        pcchLength = 0LL;
                        v793 = 0;
                        v829 = 0LL;
                        v764 = 0LL;
                        v766 = 0;
                        v860 = __rdtsc();
                        v787 = 8;
                        v118 = RtlUIntAdd(8u, SDWORD1(v765), &v787);
                        if ( v118 >= 0 )
                        {
                          v120 = (v787 + 7) & 0xFFFFFFF8;
                          if ( v120 < v787 )
                          {
                            v118 = -1073741675;
                          }
                          else
                          {
                            v787 = (v787 + 7) & 0xFFFFFFF8;
                            v121 = v120;
                            v122 = GetProcessHeap();
                            v123 = (char *)HeapAlloc(v122, 8u, v121);
                            v119 = 0LL;
                            v124 = v123;
                            if ( v123 )
                            {
                              j = v123;
                              *(_DWORD *)v123 = v765;
                              v118 = RtlULongLongAdd((unsigned __int64)v123, 4LL, &j);
                              if ( v118 >= 0 )
                              {
                                v126 = j;
                                *(_DWORD *)j = DWORD1(v765);
                                v118 = RtlULongLongAdd((unsigned __int64)v126, v125, &j);
                                if ( v118 >= 0 )
                                {
                                  *(_QWORD *)&v124[v787 - 8] = v860;
                                  memcpy_0(j, *((const void **)&v765 + 1), DWORD1(v765));
                                  v115 = v787;
                                  v119 = 0LL;
                                  v792 = v124;
                                  v124 = 0LL;
                                }
                              }
                              if ( v124 )
                              {
                                v382 = GetProcessHeap();
                                HeapFree(v382, 0, v124);
                                v119 = 0LL;
                              }
                              v116 = (unsigned __int8 *)v792;
                            }
                            else
                            {
                              v118 = -1073741801;
                              v116 = 0LL;
                            }
                          }
                        }
                        v7 = v118 | 0x10000000;
                        LODWORD(dwBytes) = v7;
                        if ( v7 < 0 )
                          goto LABEL_337;
                        v867 = v119;
                        v127 = v119;
                        v883 = (__int64)v119;
                        v869 = v119;
                        v886 = (__int64)v119;
                        lpMem = v119;
                        v866 = v119;
                        j = v119;
                        if ( v116 )
                        {
                          v786 = (void *)v115;
                          if ( v115 && (v781 = (char *)DirectUI::HAlloc((DirectUI *)(v115 + 8)), (v128 = v781) != 0LL) )
                          {
                            v129 = 0;
                            v130 = 0LL;
                            LOBYTE(v763) = 0;
                            do
                              v129 ^= v116[v130++];
                            while ( v130 < v115 );
                            LOBYTE(v763) = v129;
                            v131 = -1;
                            v132 = v116;
                            v770 = -1;
                            dwBytes = 0LL;
                            v133 = 0;
                            v134 = v781;
                            v775 = 0;
                            v135 = v115 & 7;
                            if ( (v115 & 7) != 0 )
                            {
                              v383 = 0;
                              HIDWORD(dwBytes) = 0;
                              v384 = 0;
                              v385 = 56;
                              do
                              {
                                v386 = *v132;
                                if ( v133 >= 4 )
                                  v383 |= v386 << v385;
                                else
                                  v384 |= v386 << (v385 - 32);
                                ++v132;
                                ++v133;
                                v385 -= 8;
                              }
                              while ( v133 < v135 );
                              dwBytes = __PAIR64__(v383, v384);
                              v387 = v383 ^ 0x90DDC3B0;
                              v133 = v384 ^ 0xE0E72D5C;
                              v770 = v387;
                              v775 = v384 ^ 0xE0E72D5C;
                              v388 = 0;
                              if ( (v115 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v388 >= 4 )
                                  {
                                    v387 = __ROL4__(v387, 8);
                                    *v134 = v387;
                                  }
                                  else
                                  {
                                    v133 = __ROL4__(v133, 8);
                                    *v134 = v133;
                                  }
                                  ++v134;
                                  ++v388;
                                }
                                while ( v388 < v135 );
                                v133 = v775;
                                v387 = v770;
                              }
                              v389 = v135 - 4;
                              if ( v135 - 4 <= 0 )
                              {
                                v770 = 0;
                                v131 = 0;
                                if ( v389 < 0 )
                                {
                                  v133 = (unsigned int)v133 >> (-8 * v389) << (-8 * v389);
                                  v775 = v133;
                                }
                              }
                              else
                              {
                                v131 = v387 >> (8 * (4 - v389)) << (8 * (4 - v389));
                                v770 = v131;
                              }
                            }
                            v136 = v115 >> 3;
                            if ( v115 >> 3 )
                            {
                              v137 = HIDWORD(dwBytes);
                              v138 = v134 + 7;
                              v139 = dwBytes;
                              v140 = v132 + 2;
                              do
                              {
                                v141 = v140[1] | ((*v140 | ((*(v140 - 1) | (*(v140 - 2) << 8)) << 8)) << 8);
                                v142 = v140[5];
                                v143 = (v140[4] | ((v140[3] | (v140[2] << 8)) << 8)) << 8;
                                v140 += 8;
                                v144 = v142 | v143;
                                v145 = v144 ^ v131;
                                v146 = v141 ^ (__ROR4__(v145, 5) + 18333 * __ROL4__(-1972736996 - v145, 11)) ^ v133;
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
                                v775 = v139 ^ v168;
                                v139 = v141;
                                v770 = v137 ^ v168 ^ v167 ^ 0x3D902B81;
                                v137 = v144;
                                *(v138 - 4) = v775;
                                v775 = __ROR4__(v775, 8);
                                *v138 = v770;
                                v138 += 8;
                                v770 = __ROR4__(v770, 8);
                                *(v138 - 13) = v775;
                                v775 = __ROR4__(v775, 8);
                                *(v138 - 9) = v770;
                                v770 = __ROR4__(v770, 8);
                                *(v138 - 14) = v775;
                                v775 = __ROR4__(v775, 8);
                                *(v138 - 10) = v770;
                                v770 = __ROR4__(v770, 8);
                                *(v138 - 15) = v775;
                                *(v138 - 11) = v770;
                                v133 = __ROR4__(v775, 8);
                                v131 = __ROR4__(v770, 8);
                                v775 = v133;
                                v770 = v131;
                                --v136;
                              }
                              while ( v136 );
                              v129 = v763;
                              v127 = j;
                              v115 = (unsigned __int64)v786;
                              v128 = v781;
                            }
                            v169 = v115 + 8;
                            *(_QWORD *)&v128[v115] = v129;
                            lpMem = v128;
                            v866 = (__int64 *)(v115 + 8);
                            v867 = &qword_180713770;
                            v883 = 8LL;
                            v886 = 160LL;
                            v869 = (__int64 *)xmmword_1807136D0;
                            v170 = GetProcessHeap();
                            v171 = HeapAlloc(v170, 8u, 0x30uLL);
                            v172 = v171;
                            if ( v171 )
                            {
                              *v171 = v169;
                              v173 = GetProcessHeap();
                              v174 = HeapAlloc(v173, 8u, v169);
                              if ( v174
                                && (*((_QWORD *)v172 + 1) = v174,
                                    memcpy_0(v174, v128, v169),
                                    v172[4] = 160,
                                    v175 = GetProcessHeap(),
                                    (v176 = HeapAlloc(v175, 8u, 0xA0uLL)) != 0LL) )
                              {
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
                                v179 = 0LL;
                                if ( v178 )
                                {
                                  *((_QWORD *)v172 + 5) = v178;
                                  v127 = v172;
                                  *v178 = qword_180713770;
                                  v180 = 0;
                                  v172 = 0LL;
                                }
                                else
                                {
                                  v180 = -1073741801;
                                }
                              }
                              else
                              {
                                v180 = -1073741801;
                                v179 = 0LL;
                              }
                              if ( v172 )
                              {
                                v390 = (void *)*((_QWORD *)v172 + 1);
                                if ( v390 )
                                {
                                  v391 = GetProcessHeap();
                                  HeapFree(v391, 0, v390);
                                  *((_QWORD *)v172 + 1) = 0LL;
                                }
                                v392 = (void *)*((_QWORD *)v172 + 3);
                                if ( v392 )
                                {
                                  v393 = GetProcessHeap();
                                  HeapFree(v393, 0, v392);
                                  *((_QWORD *)v172 + 3) = 0LL;
                                }
                                v179 = (void *)*((_QWORD *)v172 + 5);
                                if ( v179 )
                                {
                                  v394 = GetProcessHeap();
                                  HeapFree(v394, 0, v179);
                                  v179 = 0LL;
                                  *((_QWORD *)v172 + 5) = 0LL;
                                }
                                v395 = GetProcessHeap();
                                HeapFree(v395, 0, v172);
                              }
                            }
                            else
                            {
                              v180 = -1073741801;
                              v179 = 0LL;
                            }
                            v60 = v766;
                            if ( v180 >= 0 )
                            {
                              v829 = v127;
                              v127 = v179;
                            }
                          }
                          else
                          {
                            v180 = -1073741823;
                            v179 = 0LL;
                          }
                          v181 = lpMem;
                          if ( lpMem )
                          {
                            v182 = GetProcessHeap();
                            HeapFree(v182, 0, v181);
                            lpMem = v179;
                          }
                          if ( v127 )
                          {
                            v396 = (void *)v127[1];
                            if ( v396 )
                            {
                              v397 = GetProcessHeap();
                              HeapFree(v397, 0, v396);
                              v127[1] = v179;
                            }
                            v398 = (void *)v127[3];
                            if ( v398 )
                            {
                              v399 = GetProcessHeap();
                              HeapFree(v399, 0, v398);
                              v127[3] = v179;
                            }
                            v400 = (void *)v127[5];
                            if ( v400 )
                            {
                              v401 = GetProcessHeap();
                              HeapFree(v401, 0, v400);
                              v127[5] = v179;
                            }
                            v402 = GetProcessHeap();
                            HeapFree(v402, 0, v127);
                          }
                          v117 = v764;
                        }
                        else
                        {
                          v180 = -1073741811;
                          v179 = 0LL;
                        }
                        v7 = v180 | 0x10000000;
                        LODWORD(dwBytes) = v7;
                        if ( v7 < 0 )
                          goto LABEL_337;
                        v183 = (const void **)v829;
                        HIDWORD(dwBytes) = 4;
                        v184 = RtlUIntAdd(4u, *(_DWORD *)v829, (_DWORD *)&dwBytes + 1);
                        if ( v184 < 0
                          || (v184 = RtlUIntAdd(HIDWORD(dwBytes), v185, (_DWORD *)&dwBytes + 1), v184 < 0)
                          || (v184 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v183 + 4), (_DWORD *)&dwBytes + 1),
                              v184 < 0)
                          || (v184 = RtlUIntAdd(HIDWORD(dwBytes), v186, (_DWORD *)&dwBytes + 1), v184 < 0) )
                        {
                          v187 = v800;
                        }
                        else
                        {
                          v184 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v183 + 8), (_DWORD *)&dwBytes + 1);
                          v187 = v800;
                          if ( v184 >= 0 )
                            v187 = HIDWORD(dwBytes);
                          v800 = v187;
                        }
                        if ( v184 >= 0 )
                        {
                          v188 = v187;
                          v189 = GetProcessHeap();
                          v190 = HeapAlloc(v189, 8u, v188);
                          v191 = v190;
                          if ( v190 )
                          {
                            j = v190;
                            *v190 = *(_DWORD *)v183;
                            v184 = RtlULongLongAdd((unsigned __int64)v190, 4LL, &j);
                            if ( v184 >= 0 )
                            {
                              memcpy_0(j, v183[1], *(unsigned int *)v183);
                              v184 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v183, &j);
                              if ( v184 >= 0 )
                              {
                                v192 = j;
                                *(_DWORD *)j = *((_DWORD *)v183 + 4);
                                v184 = RtlULongLongAdd((unsigned __int64)v192, 4LL, &j);
                                if ( v184 >= 0 )
                                {
                                  memcpy_0(j, v183[3], *((unsigned int *)v183 + 4));
                                  v184 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v183 + 4), &j);
                                  if ( v184 >= 0 )
                                  {
                                    v193 = j;
                                    *(_DWORD *)j = *((_DWORD *)v183 + 8);
                                    v184 = RtlULongLongAdd((unsigned __int64)v193, 4LL, &j);
                                    if ( v184 >= 0 )
                                    {
                                      memcpy_0(j, v183[5], *((unsigned int *)v183 + 8));
                                      v184 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v183 + 8), &j);
                                      if ( v184 >= 0 )
                                      {
                                        v60 = v800;
                                        v117 = (size_t)v191;
                                        v764 = (size_t)v191;
                                        v191 = v179;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v191 )
                            {
                              v403 = GetProcessHeap();
                              HeapFree(v403, 0, v191);
                            }
                          }
                          else
                          {
                            v184 = -1073741801;
                          }
                        }
                        v7 = v184 | 0x10000000;
                        LODWORD(dwBytes) = v7;
                        if ( v7 < 0 )
                          goto LABEL_337;
                        v194 = (int)v179;
                        v871 = v179;
                        v848 = (int)v179;
                        v840 = (int)v179;
                        v885 = v179;
                        v802 = 8;
                        v195 = RtlUIntAdd(8u, (int)v773, &v802);
                        v7 = v195 | 0x10000000;
                        LODWORD(dwBytes) = v195 | 0x10000000;
                        if ( v195 >= 0 )
                        {
                          v197 = (v802 + 7) & 0xFFFFFFF8;
                          if ( v197 < v802 )
                          {
                            v7 = -1073741675;
                            LODWORD(dwBytes) = -1073741675;
                          }
                          else
                          {
                            v821 = (v802 + 7) & 0xFFFFFFF8;
                            v198 = RtlUIntAdd(v197, v196, &v821);
                            v199 = v817;
                            v7 = v198;
                            LODWORD(dwBytes) = v198;
                            if ( v198 >= 0 )
                              v199 = v821;
                            v817 = v199;
                          }
                          if ( v7 < 0 )
                            goto LABEL_337;
                          if ( *((void **)&v765 + 1) == v179 || (unsigned int)v765 <= 1 )
                            goto LABEL_556;
                          v200 = (unsigned int *)*((_QWORD *)&v765 + 1);
                          j = (void *)*((_QWORD *)&v765 + 1);
                          while ( 1 )
                          {
                            v201 = *v200;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v200, 4LL, &j);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              break;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, v201, &j);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              break;
                            v200 = (unsigned int *)j;
                            if ( v202 != -1 )
                            {
                              LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                              v7 = dwBytes;
                              if ( (dwBytes & 0x80000000) == 0LL )
                              {
                                v204 = j;
                                v840 = v203;
                                if ( !v203 )
                                  v204 = v179;
                                v871 = v204;
                              }
                              break;
                            }
                          }
                          if ( v7 < 0 )
                            goto LABEL_337;
                          if ( (unsigned int)v765 <= 2 )
                          {
LABEL_556:
                            v7 = -1073741811;
                            LODWORD(dwBytes) = -1073741811;
                          }
                          else
                          {
                            v205 = (unsigned int *)*((_QWORD *)&v765 + 1);
                            j = (void *)*((_QWORD *)&v765 + 1);
                            while ( 1 )
                            {
                              v206 = *v205;
                              LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v205, 4LL, &j);
                              v7 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                break;
                              LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, v206, &j);
                              v7 = dwBytes;
                              if ( (dwBytes & 0x80000000) != 0LL )
                                break;
                              v205 = (unsigned int *)j;
                              if ( (unsigned int)(v208 + 1) >= 2 )
                              {
                                LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                v7 = dwBytes;
                                if ( (dwBytes & 0x80000000) == 0LL )
                                {
                                  v210 = j;
                                  v194 = v209;
                                  if ( !v209 )
                                    v210 = v179;
                                  v848 = v209;
                                  v885 = v210;
                                }
                                break;
                              }
                            }
                            if ( v7 < 0 )
                              goto LABEL_337;
                            HIDWORD(dwBytes) = 4;
                            LODWORD(dwBytes) = RtlUIntAdd(4u, v207, (_DWORD *)&dwBytes + 1);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL
                              || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v211, (_DWORD *)&dwBytes + 1),
                                  v7 = dwBytes,
                                  (dwBytes & 0x80000000) != 0LL)
                              || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), v212, (_DWORD *)&dwBytes + 1),
                                  v7 = dwBytes,
                                  (dwBytes & 0x80000000) != 0LL)
                              || (LODWORD(dwBytes) = RtlUIntAdd(HIDWORD(dwBytes), 4, (_DWORD *)&dwBytes + 1),
                                  v7 = dwBytes,
                                  (dwBytes & 0x80000000) != 0LL) )
                            {
                              v213 = v823;
                            }
                            else
                            {
                              v7 = RtlUIntAdd(HIDWORD(dwBytes), v194, (_DWORD *)&dwBytes + 1);
                              LODWORD(dwBytes) = v7;
                              v213 = v823;
                              if ( v7 >= 0 )
                                v213 = HIDWORD(dwBytes);
                              v823 = v213;
                            }
                            if ( v7 < 0 )
                              goto LABEL_337;
                            if ( v213 > 0x400000 )
                            {
                              v7 = -2147418113;
                              goto LABEL_336;
                            }
                            v779 = v213;
                          }
                        }
                        if ( v7 < 0 )
                          goto LABEL_337;
                        v214 = v779;
                        v215 = (int)v179;
                        v216 = GetProcessHeap();
                        v217 = (unsigned int *)HeapAlloc(v216, 8u, v214);
                        if ( v217 )
                        {
                          v218 = v217;
                          v791 = v217;
                        }
                        else
                        {
                          v218 = (unsigned int *)v791;
                          v215 = -1073741801;
                        }
                        v7 = v215 | 0x10000000;
                        LODWORD(dwBytes) = v7;
                        if ( v7 < 0 )
                          goto LABEL_337;
                        if ( !v117 || !v218 )
                        {
                          v7 = -2147024809;
                          goto LABEL_336;
                        }
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v900 = v779;
                          v898[0] = v117;
                          v899 = v60;
                          v898[1] = v218;
                          v901 = 0;
                          v220 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(
                                   134LL,
                                   v898,
                                   32LL,
                                   0LL);
                          v221 = v779;
                          v7 = v220 | 0x10000000;
                          if ( v220 >= 0 )
                            v221 = v900;
                          v779 = v221;
                        }
                        else
                        {
                          LastError = GetLastError();
                          LODWORD(dwBytes) = LastError;
                          v7 = LastError;
                          if ( LastError > 0 )
                          {
                            v7 = (unsigned __int16)LastError | 0x80070000;
                            LODWORD(dwBytes) = v7;
                          }
                          v221 = v779;
                          if ( v7 < 0 )
                            goto LABEL_246;
                          v7 = -2147467259;
                        }
                        LODWORD(dwBytes) = v7;
LABEL_246:
                        if ( v7 != -805306333 )
                        {
                          if ( v7 < 0 )
                            goto LABEL_337;
                          v222 = 0LL;
                          if ( v221 < 4 )
                            goto LABEL_566;
                          v223 = *v218;
                          v224 = v218 + 1;
                          if ( v218 + 1 >= v218 )
                          {
                            if ( v221 - 4 < (unsigned int)v223 )
                              goto LABEL_566;
                            v225 = (unsigned int *)((char *)v224 + v223);
                            if ( (unsigned int *)((char *)v224 + v223) >= v224 && (unsigned int)v223 < 0xFFFFFFFC )
                            {
                              if ( v221 - ((_DWORD)v223 + 4) < 4 )
                                goto LABEL_566;
                              v226 = *v225;
                              v227 = v225 + 1;
                              v786 = v225 + 1;
                              if ( v225 + 1 >= v225 )
                              {
                                v228 = v223 + 8;
                                if ( (int)v223 + 8 >= (unsigned int)(v223 + 4) )
                                {
                                  if ( v221 - v228 < (unsigned int)v226 )
                                    goto LABEL_566;
                                  v229 = (unsigned int *)((char *)v227 + v226);
                                  if ( (unsigned int *)((char *)v227 + v226) >= v227 )
                                  {
                                    v230 = v226 + v228;
                                    if ( (unsigned int)v226 + v228 >= v228 )
                                    {
                                      if ( v221 - v230 < 4 )
                                        goto LABEL_566;
                                      v231 = *v229;
                                      v773 = v229 + 1;
                                      if ( v229 + 1 >= v229 )
                                      {
                                        v232 = v230 + 4;
                                        if ( v230 + 4 >= v230 )
                                        {
                                          if ( v221 - v232 < (unsigned int)v231 )
                                            goto LABEL_566;
                                          if ( (unsigned int)v231 + v232 >= v232 )
                                          {
                                            if ( v221 == (_DWORD)v231 + v232
                                              && (unsigned int)(v223 + v231 + v226) + 12LL == v221 )
                                            {
                                              v233 = GetProcessHeap();
                                              v234 = HeapAlloc(v233, 8u, 0x30uLL);
                                              if ( !v234 )
                                              {
                                                v235 = -1073741801;
LABEL_278:
                                                if ( v235 >= 0 )
                                                {
                                                  v810 = v222;
                                                  v222 = 0LL;
                                                }
                                                if ( v222 )
                                                {
                                                  v412 = (void *)v222[1];
                                                  if ( v412 )
                                                  {
                                                    v413 = GetProcessHeap();
                                                    HeapFree(v413, 0, v412);
                                                    v222[1] = 0LL;
                                                  }
                                                  v414 = (void *)v222[3];
                                                  if ( v414 )
                                                  {
                                                    v415 = GetProcessHeap();
                                                    HeapFree(v415, 0, v414);
                                                    v222[3] = 0LL;
                                                  }
                                                  v416 = (void *)v222[5];
                                                  if ( v416 )
                                                  {
                                                    v417 = GetProcessHeap();
                                                    HeapFree(v417, 0, v416);
                                                    v222[5] = 0LL;
                                                  }
                                                  v418 = GetProcessHeap();
                                                  HeapFree(v418, 0, v222);
                                                }
LABEL_281:
                                                v7 = v235 | 0x10000000;
                                                LODWORD(dwBytes) = v7;
                                                if ( v7 < 0 )
                                                  goto LABEL_337;
                                                v244 = 0LL;
                                                v813 = 0LL;
                                                v245 = 0;
                                                v861 = 0LL;
                                                if ( !v810
                                                  || (v246 = (unsigned __int8 *)*((_QWORD *)v810 + 1),
                                                      (v773 = v246) == 0LL)
                                                  || !*(_DWORD *)v810 )
                                                {
                                                  v245 = -1073741811;
                                                  goto LABEL_304;
                                                }
                                                v247 = *(unsigned int *)v810;
                                                LODWORD(j) = 0;
                                                if ( !v247 )
                                                  goto LABEL_605;
                                                v248 = v247 - 8;
                                                v781 = (char *)v248;
                                                v786 = DirectUI::HAlloc((DirectUI *)v248);
                                                v250 = (DirectUI *)v786;
                                                if ( !v786 )
                                                {
                                                  v244 = v813;
                                                  goto LABEL_605;
                                                }
                                                v772 = 0;
                                                v251 = 0;
                                                v252 = v246;
                                                LOBYTE(v763) = 0;
                                                v253 = v786;
                                                v254 = 0;
                                                v255 = 0;
                                                v256 = v248 & 7;
                                                if ( (v248 & 7) != 0 )
                                                {
                                                  v767 = -1;
                                                  v419 = 0;
                                                  HIDWORD(dwBytes) = 0;
                                                  v766 = 0;
                                                  v420 = 56;
                                                  do
                                                  {
                                                    v421 = *v252;
                                                    if ( v255 >= 4 )
                                                      v419 |= v421 << v420;
                                                    else
                                                      v254 |= v421 << (v420 - 32);
                                                    ++v252;
                                                    ++v255;
                                                    v420 -= 8;
                                                  }
                                                  while ( v255 < v256 );
                                                  v766 = v254;
                                                  HIDWORD(dwBytes) = v419;
                                                  v254 ^= 0x9612A092;
                                                  v422 = v419 ^ 0xEDC2E29B;
                                                  v772 = v254;
                                                  v767 = v419 ^ 0xEDC2E29B;
                                                  v423 = 0;
                                                  if ( (v248 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v423 >= 4 )
                                                      {
                                                        v422 = __ROL4__(v422, 8);
                                                        *v253 = v422;
                                                      }
                                                      else
                                                      {
                                                        v254 = __ROL4__(v254, 8);
                                                        *v253 = v254;
                                                      }
                                                      ++v253;
                                                      ++v423;
                                                    }
                                                    while ( v423 < v256 );
                                                    v254 = v772;
                                                    v422 = v767;
                                                  }
                                                  v249 = (unsigned int)(v256 - 4);
                                                  if ( v256 - 4 <= 0 )
                                                  {
                                                    v255 = 0;
                                                    v767 = 0;
                                                    if ( (v249 & 0x80000000) != 0LL )
                                                    {
                                                      v249 = (unsigned int)(-8 * v249);
                                                      v254 = v254 >> v249 << v249;
                                                      v772 = v254;
                                                    }
LABEL_290:
                                                    v257 = v248 >> 3;
                                                    if ( v248 >> 3 )
                                                    {
                                                      v258 = HIDWORD(dwBytes);
                                                      v259 = v253 + 7;
                                                      v260 = v766;
                                                      v261 = v252 + 2;
                                                      do
                                                      {
                                                        v262 = *(v261 - 1) | (*(v261 - 2) << 8);
                                                        v263 = v261[2] << 8;
                                                        v264 = *v261;
                                                        v261 += 8;
                                                        v265 = *(v261 - 7) | ((v264 | (v262 << 8)) << 8);
                                                        v266 = v265 ^ v254;
                                                        v267 = *(v261 - 3) | ((*(v261 - 4) | ((*(v261 - 5) | v263) << 8)) << 8);
                                                        v268 = v266 ^ v267 ^ v255 ^ 0xA1FA10AF;
                                                        v269 = (__ROL4__(v268, 10)
                                                              + 3869 * __ROL4__(v268 + 1510006862, 5)) ^ v266;
                                                        v270 = (42495 * __ROR4__(v269 + 67440413, 9) - __ROL4__(v269, 2)) ^ v268;
                                                        v271 = (8114 * (v270 - 3869) - (v270 >> 13)) ^ v269;
                                                        v272 = (1029 * __ROL4__(v271 ^ 0xA5FF, 6) - __ROL4__(v271, 2)) ^ v270;
                                                        v273 = (67440413 - (v272 ^ 0xA5FF1FB2)) ^ v271;
                                                        v274 = (42495 * (v273 ^ 0xF1D)) ^ __ROR4__(v273, 6) ^ v272;
                                                        v275 = (__ROL4__(v274, 2) + 8114 * __ROR4__(v274 + 67440413, 15)) ^ v273;
                                                        v276 = (1029 * __ROR4__(v275 + 1510006862, 14)
                                                              - __ROL4__(v275, 8)) ^ v274;
                                                        v277 = __ROR4__(v276, 10) ^ (3869
                                                                                   * __ROR4__(v276 ^ 0xA5FF1FB2, 12)) ^ v275;
                                                        v278 = (v277 >> 10) ^ (42495 * (v277 ^ 0x405)) ^ v276;
                                                        v279 = (1029 * (__ROR4__(~v278, 5) + 8114)) ^ v277;
                                                        v280 = v279 ^ v278 ^ 0xA1FA10AF;
                                                        v281 = (__ROR4__(v280, 16)
                                                              + 3869 * __ROL4__(v280 - 1510006862, 13)) ^ v279;
                                                        v282 = (42495 * __ROR4__(v281 - 67440413, 6) - __ROR4__(v281, 4)) ^ v280;
                                                        v283 = (8114 * __ROR4__(67440413 - v282, 8) - __ROR4__(v282, 10)) ^ v281;
                                                        v284 = (1029 * (v283 ^ 0x1FB2) + __ROR4__(v283, 11)) ^ v282;
                                                        v285 = v283 ^ (v284 - 3869) ^ 0xA5FF1FB2;
                                                        v286 = (42495 * (v283 ^ (v284 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v285, 7) ^ v284;
                                                        v287 = ((v286 >> 5) + 8114 * (v286 ^ 0xA5FF)) ^ v285;
                                                        v288 = (1029 * (v287 ^ 0xF1D) - __ROR4__(v287, 11)) ^ v286;
                                                        v289 = (__ROL4__(v288, 2) + 3869
                                                                                  * __ROR4__(v288 + 1510006862, 9)) ^ v287;
                                                        v290 = (v289 >> 14) ^ (42495 * (v289 ^ 0xF1D)) ^ v288;
                                                        v767 = v258 ^ v290;
                                                        v258 = v267;
                                                        v249 = v260 ^ (8114 * __ROL4__(v290 ^ 0x4050F1D, 5) - (v290 >> 2));
                                                        v260 = v265;
                                                        v772 = v249 ^ v289;
                                                        *(v259 - 4) = v249 ^ v289;
                                                        v772 = __ROR4__(v772, 8);
                                                        *v259 = v767;
                                                        v259 += 8;
                                                        v767 = __ROR4__(v767, 8);
                                                        *(v259 - 13) = v772;
                                                        v772 = __ROR4__(v772, 8);
                                                        *(v259 - 9) = v767;
                                                        v767 = __ROR4__(v767, 8);
                                                        *(v259 - 14) = v772;
                                                        v772 = __ROR4__(v772, 8);
                                                        *(v259 - 10) = v767;
                                                        v767 = __ROR4__(v767, 8);
                                                        *(v259 - 15) = v772;
                                                        *(v259 - 11) = v767;
                                                        v254 = __ROR4__(v772, 8);
                                                        v255 = __ROR4__(v767, 8);
                                                        v772 = v254;
                                                        v767 = v255;
                                                        --v257;
                                                      }
                                                      while ( v257 );
                                                      v251 = v763;
                                                      v245 = 0;
                                                      v248 = (unsigned __int64)v781;
                                                      v250 = (DirectUI *)v786;
                                                    }
                                                    for ( i = 0LL; i < v248; ++i )
                                                      v251 ^= *((_BYTE *)v250 + i);
                                                    if ( v251 == *(_QWORD *)((char *)v773 + v248) )
                                                    {
                                                      v292 = (int)j;
                                                      v244 = v250;
                                                      v813 = v250;
                                                      v250 = 0LL;
                                                      v861 = v248;
                                                    }
                                                    else
                                                    {
                                                      v244 = v813;
                                                      v292 = -1073425151;
                                                    }
                                                    if ( v250 )
                                                    {
                                                      DirectUI::HFree(v250, (void *)v249);
                                                      v244 = v813;
                                                    }
                                                    if ( v292 >= 0 )
                                                    {
                                                      pcchLength = (size_t)v244;
                                                      v244 = 0LL;
                                                      v813 = 0LL;
                                                      v793 = v861;
                                                      goto LABEL_302;
                                                    }
LABEL_605:
                                                    v245 = -1073741823;
LABEL_302:
                                                    if ( v244 )
                                                    {
                                                      v424 = GetProcessHeap();
                                                      HeapFree(v424, 0, v244);
                                                      v813 = 0LL;
                                                    }
LABEL_304:
                                                    v7 = v245 | 0x10000000;
                                                    LODWORD(dwBytes) = v7;
                                                    if ( v7 < 0 )
                                                      goto LABEL_337;
                                                    HIDWORD(dwBytes) = 0;
                                                    j = (void *)pcchLength;
                                                    if ( v793 >= 4 )
                                                    {
                                                      LODWORD(v773) = *(_DWORD *)pcchLength;
                                                      v294 = RtlULongLongAdd(pcchLength, 4LL, &j);
                                                      if ( v294 < 0 )
                                                        goto LABEL_335;
                                                      v294 = RtlUIntAdd(0, v293, (_DWORD *)&dwBytes + 1);
                                                      if ( v294 < 0 )
                                                        goto LABEL_335;
                                                      if ( v793 - HIDWORD(dwBytes) >= v296 )
                                                      {
                                                        v297 = *(unsigned int *)j;
                                                        v294 = RtlULongLongAdd((unsigned __int64)j, v295, &j);
                                                        if ( v294 < 0 )
                                                          goto LABEL_335;
                                                        v294 = RtlUIntAdd(
                                                                 HIDWORD(dwBytes),
                                                                 v298,
                                                                 (_DWORD *)&dwBytes + 1);
                                                        if ( v294 < 0 )
                                                          goto LABEL_335;
                                                        if ( v793 - HIDWORD(dwBytes) >= (unsigned int)v297 )
                                                        {
                                                          v294 = RtlUIntAdd(
                                                                   HIDWORD(dwBytes),
                                                                   v297,
                                                                   (_DWORD *)&dwBytes + 1);
                                                          if ( v294 < 0 )
                                                            goto LABEL_335;
                                                          v301 = (char *)j;
                                                          if ( v299 + (unsigned __int64)v793 >= (unsigned __int64)j
                                                                                              + v297
                                                            && v793 + v299 - v297 - (unsigned __int64)j < 8 )
                                                          {
                                                            v302 = v300;
                                                            v294 = (int)v300;
                                                            v303 = (unsigned int)v300;
                                                            if ( !j )
                                                              goto LABEL_327;
                                                            v294 = RtlULongLongAdd(
                                                                     (unsigned __int64)j,
                                                                     (unsigned int)v297,
                                                                     &v781);
                                                            if ( v294 < 0 )
                                                              goto LABEL_333;
                                                            v305 = (unsigned __int64)v781;
                                                            if ( v301 < v781 )
                                                            {
                                                              do
                                                              {
                                                                v294 = RtlULongLongAdd(
                                                                         (unsigned __int64)v304,
                                                                         4LL,
                                                                         &v781);
                                                                if ( v294 < 0 )
                                                                  goto LABEL_333;
                                                                if ( (unsigned __int64)v781 > v307 )
                                                                  goto LABEL_606;
                                                                v294 = RtlUIntAdd(4u, *v306, &j);
                                                                if ( v294 >= 0 )
                                                                  v309 = (unsigned int)j;
                                                                v850 = v309;
                                                                if ( v294 < 0 )
                                                                  goto LABEL_335;
                                                                v294 = RtlULongLongAdd(v308, v309, &v786);
                                                                if ( v294 < 0 )
                                                                  goto LABEL_335;
                                                                v304 = v786;
                                                                if ( (unsigned __int64)v786 > v305 )
                                                                  goto LABEL_606;
                                                                ++v303;
                                                              }
                                                              while ( (unsigned __int64)v786 < v305 );
                                                            }
                                                            if ( v304 == (void *)v305 )
                                                            {
LABEL_327:
                                                              if ( (_DWORD)v297 )
                                                              {
                                                                v310 = GetProcessHeap();
                                                                v302 = HeapAlloc(v310, 8u, v297);
                                                                if ( !v302 )
                                                                {
                                                                  v294 = -1073741801;
                                                                  goto LABEL_333;
                                                                }
                                                                v294 = 0;
                                                              }
                                                              if ( v301 )
                                                                memcpy_0(v302, v301, v297);
                                                              *((_QWORD *)&v790 + 1) = v302;
                                                              *(_QWORD *)&v790 = __PAIR64__(v297, v303);
LABEL_333:
                                                              if ( v294 < 0 || (_DWORD)v773 == (_DWORD)v790 )
                                                                goto LABEL_335;
                                                              goto LABEL_608;
                                                            }
LABEL_606:
                                                            v294 = -1073741811;
LABEL_335:
                                                            v7 = v294 | 0x10000000;
LABEL_336:
                                                            LODWORD(dwBytes) = v7;
                                                            goto LABEL_337;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_608:
                                                    v294 = -1073741762;
                                                    goto LABEL_335;
                                                  }
                                                  v255 = v422 >> (8 * (4 - (v256 - 4))) << (8 * (4 - (v256 - 4)));
                                                }
                                                else
                                                {
                                                  HIDWORD(dwBytes) = -1;
                                                  v766 = 0;
                                                }
                                                v767 = v255;
                                                goto LABEL_290;
                                              }
                                              v235 = 0;
                                              if ( v791 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v234 = 0;
                                                v234[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v234 = v223;
                                                v236 = GetProcessHeap();
                                                v237 = HeapAlloc(v236, 8u, (unsigned int)v223);
                                                if ( !v237 )
                                                  goto LABEL_568;
                                                v234[1] = v237;
                                                memcpy_0(v237, (char *)v791 + 4, (unsigned int)v223);
                                              }
                                              v238 = v786;
                                              if ( v786 )
                                              {
                                                *((_DWORD *)v234 + 4) = v226;
                                                v239 = GetProcessHeap();
                                                v240 = HeapAlloc(v239, 8u, v226);
                                                if ( !v240 )
                                                  goto LABEL_568;
                                                v234[3] = v240;
                                                v235 = 0;
                                                memcpy_0(v240, v238, v226);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v234 + 4) = 0;
                                                v234[3] = 0LL;
                                              }
                                              v241 = v773;
                                              if ( !v773 )
                                              {
                                                *((_DWORD *)v234 + 8) = 0;
                                                v234[5] = 0LL;
                                                goto LABEL_276;
                                              }
                                              *((_DWORD *)v234 + 8) = v231;
                                              v242 = GetProcessHeap();
                                              v243 = HeapAlloc(v242, 8u, v231);
                                              if ( v243 )
                                              {
                                                v234[5] = v243;
                                                v235 = 0;
                                                memcpy_0(v243, v241, v231);
LABEL_276:
                                                v222 = v234;
                                                v234 = 0LL;
                                                goto LABEL_277;
                                              }
LABEL_568:
                                              v235 = -1073741801;
LABEL_277:
                                              if ( v234 )
                                              {
                                                v405 = (void *)v234[1];
                                                if ( v405 )
                                                {
                                                  v406 = GetProcessHeap();
                                                  HeapFree(v406, 0, v405);
                                                  v234[1] = 0LL;
                                                }
                                                v407 = (void *)v234[3];
                                                if ( v407 )
                                                {
                                                  v408 = GetProcessHeap();
                                                  HeapFree(v408, 0, v407);
                                                  v234[3] = 0LL;
                                                }
                                                v409 = (void *)v234[5];
                                                if ( v409 )
                                                {
                                                  v410 = GetProcessHeap();
                                                  HeapFree(v410, 0, v409);
                                                  v234[5] = 0LL;
                                                }
                                                v411 = GetProcessHeap();
                                                HeapFree(v411, 0, v234);
                                              }
                                              goto LABEL_278;
                                            }
LABEL_566:
                                            v235 = -1073741762;
                                            goto LABEL_281;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v235 = -1073741675;
                          goto LABEL_281;
                        }
                        v7 = -2147024774;
                        LODWORD(dwBytes) = -2147024774;
LABEL_337:
                        v311 = v792;
                        if ( v792 )
                        {
                          v312 = GetProcessHeap();
                          HeapFree(v312, 0, v311);
                        }
                        v313 = v829;
                        if ( v829 )
                        {
                          v314 = (void *)*((_QWORD *)v829 + 1);
                          if ( v314 )
                          {
                            v315 = GetProcessHeap();
                            HeapFree(v315, 0, v314);
                            v313[1] = 0LL;
                          }
                          v316 = (void *)v313[3];
                          if ( v316 )
                          {
                            v317 = GetProcessHeap();
                            HeapFree(v317, 0, v316);
                            v313[3] = 0LL;
                          }
                          v318 = (void *)v313[5];
                          if ( v318 )
                          {
                            v319 = GetProcessHeap();
                            HeapFree(v319, 0, v318);
                            v313[5] = 0LL;
                          }
                          v320 = GetProcessHeap();
                          HeapFree(v320, 0, v313);
                          v829 = 0LL;
                        }
                        v321 = (void *)v764;
                        if ( v764 )
                        {
                          v322 = GetProcessHeap();
                          HeapFree(v322, 0, v321);
                        }
                        v323 = v791;
                        if ( v791 )
                        {
                          v324 = GetProcessHeap();
                          HeapFree(v324, 0, v323);
                        }
                        v325 = v810;
                        if ( v810 )
                        {
                          v326 = (void *)*((_QWORD *)v810 + 1);
                          if ( v326 )
                          {
                            v327 = GetProcessHeap();
                            HeapFree(v327, 0, v326);
                            v325[1] = 0LL;
                          }
                          v328 = (void *)v325[3];
                          if ( v328 )
                          {
                            v329 = GetProcessHeap();
                            HeapFree(v329, 0, v328);
                            v325[3] = 0LL;
                          }
                          v330 = (void *)v325[5];
                          if ( v330 )
                          {
                            v331 = GetProcessHeap();
                            HeapFree(v331, 0, v330);
                            v325[5] = 0LL;
                          }
                          v332 = GetProcessHeap();
                          HeapFree(v332, 0, v325);
                        }
                        v333 = (void *)pcchLength;
                        if ( pcchLength )
                        {
                          v334 = GetProcessHeap();
                          HeapFree(v334, 0, v333);
                        }
                        if ( v7 < 0 )
                          goto LABEL_443;
                        if ( !(_DWORD)v790 )
                          goto LABEL_609;
                        if ( *((_QWORD *)&v790 + 1) )
                        {
                          pcchLength = *((_QWORD *)&v790 + 1);
                          LODWORD(dwBytes) = RtlULongLongAdd(*((unsigned __int64 *)&v790 + 1), 4LL, &pcchLength);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                          {
                            v335 = v841;
                            v336 = v887;
                          }
                          else
                          {
                            v336 = (BOOL *)pcchLength;
                            v841 = v335;
                            if ( !v335 )
                              v336 = 0LL;
                            v887 = v336;
                          }
                          if ( (dwBytes & 0x80000000) != 0LL )
                            goto LABEL_443;
                          if ( v335 != 4 )
                            goto LABEL_492;
                          SecuritySet = *v336;
                        }
                        else
                        {
                          v7 = -1073741811;
                          LODWORD(dwBytes) = -1073741811;
                        }
                        if ( v7 < 0 )
                          goto LABEL_443;
                        v7 = SecuritySet;
                        if ( SecuritySet == -805306333 )
                          v7 = -2147024774;
                        LODWORD(dwBytes) = v7;
                        SecuritySet = v7;
                        if ( v7 != -2147024774 && v7 < 0 )
                          goto LABEL_443;
                        if ( (_DWORD)v790 != 6 )
                        {
LABEL_609:
                          v7 = -1073425151;
                          goto LABEL_442;
                        }
                        if ( *((_QWORD *)&v790 + 1) )
                        {
                          v337 = (void *)*((_QWORD *)&v790 + 1);
                          j = (void *)*((_QWORD *)&v790 + 1);
                          do
                          {
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v337, 4LL, &j);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_613;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, v338, &j);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_613;
                            v337 = j;
                          }
                          while ( v339 == -1 );
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                          {
LABEL_613:
                            v340 = v833;
                            v341 = v875;
                            goto LABEL_386;
                          }
                          v341 = j;
                          v833 = v340;
                          if ( !v340 )
                            v341 = 0LL;
                          v875 = v341;
LABEL_386:
                          if ( v7 < 0 )
                            goto LABEL_443;
                          if ( v340 != 8 )
                            goto LABEL_492;
                          v890 = *v341;
                        }
                        else
                        {
                          v7 = -1073741811;
                          LODWORD(dwBytes) = -1073741811;
                        }
                        if ( v7 < 0 )
                          goto LABEL_443;
                        if ( *((_QWORD *)&v790 + 1) )
                        {
                          v342 = (void *)*((_QWORD *)&v790 + 1);
                          j = (void *)*((_QWORD *)&v790 + 1);
                          do
                          {
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v342, 4LL, &j);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_615;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, v343, &j);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_615;
                            v342 = j;
                          }
                          while ( (unsigned int)(v344 + 1) < 2 );
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                          {
LABEL_615:
                            v345 = v849;
                            v346 = v889;
                            goto LABEL_399;
                          }
                          v346 = j;
                          v849 = v345;
                          if ( !v345 )
                            v346 = 0LL;
                          v889 = v346;
LABEL_399:
                          if ( v7 < 0 )
                            goto LABEL_443;
                          if ( v345 != 4 )
                            goto LABEL_492;
                          v839 = *v346;
                        }
                        else
                        {
                          v7 = -1073741811;
                          LODWORD(dwBytes) = -1073741811;
                        }
                        if ( v7 < 0 )
                          goto LABEL_443;
                        if ( !*((_QWORD *)&v790 + 1) )
                        {
                          v7 = -1073741811;
                          goto LABEL_442;
                        }
                        v347 = (void *)*((_QWORD *)&v790 + 1);
                        j = (void *)*((_QWORD *)&v790 + 1);
                        while ( 1 )
                        {
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v347, 4LL, &j);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            break;
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, v348, &j);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            break;
                          v347 = j;
                          if ( (unsigned int)(v349 + 1) >= 3 )
                          {
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) == 0LL )
                            {
                              v351 = j;
                              v835 = v350;
                              if ( !v350 )
                                v351 = 0LL;
                              v863 = v351;
                            }
                            break;
                          }
                        }
                        if ( v7 < 0 )
                          goto LABEL_443;
                        v352 = (unsigned int *)*((_QWORD *)&v790 + 1);
                        j = (void *)*((_QWORD *)&v790 + 1);
                        do
                        {
                          v353 = *v352;
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v352, 4LL, &j);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            goto LABEL_618;
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, v353, &j);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            goto LABEL_618;
                          v352 = (unsigned int *)j;
                        }
                        while ( (unsigned int)(v354 + 1) < 4 );
                        LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                        v7 = dwBytes;
                        if ( (dwBytes & 0x80000000) != 0LL )
                        {
LABEL_618:
                          v355 = v843;
                          v356 = v888;
                          goto LABEL_421;
                        }
                        v356 = (unsigned int *)j;
                        v843 = v355;
                        if ( !v355 )
                          v356 = 0LL;
                        v888 = v356;
LABEL_421:
                        if ( v7 < 0 )
                        {
                          v357 = v837;
                          goto LABEL_424;
                        }
                        if ( v355 == 4 )
                        {
                          v357 = *v356;
                          v837 = *v356;
LABEL_424:
                          if ( v7 < 0 )
                            goto LABEL_443;
                          v358 = (unsigned int *)*((_QWORD *)&v790 + 1);
                          j = (void *)*((_QWORD *)&v790 + 1);
                          do
                          {
                            v359 = *v358;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v358, 4LL, &j);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_620;
                            LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, v359, &j);
                            v7 = dwBytes;
                            if ( (dwBytes & 0x80000000) != 0LL )
                              goto LABEL_620;
                            v358 = (unsigned int *)j;
                          }
                          while ( (unsigned int)(v362 + 1) < 5 );
                          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                          {
LABEL_620:
                            v363 = v847;
                            v364 = v879;
                            goto LABEL_433;
                          }
                          v364 = j;
                          v847 = v363;
                          if ( !v363 )
                            v364 = 0LL;
                          v879 = v364;
LABEL_433:
                          if ( v7 < 0 )
                          {
                            v365 = v822;
LABEL_436:
                            if ( v7 >= 0 )
                            {
                              if ( v855 == v890 )
                              {
                                v794 = v839;
                                v820 = v357;
                                v806 = v365;
                                if ( v357 > 4 || v360 > 4 )
                                {
                                  v7 = -2147024774;
                                  LODWORD(dwBytes) = -2147024774;
                                  goto LABEL_443;
                                }
                                memcpy_0(v858, v361, v360);
                                if ( SecuritySet )
                                  v7 = SecuritySet;
                                goto LABEL_442;
                              }
                              goto LABEL_609;
                            }
LABEL_443:
                            v3 = v762;
LABEL_444:
                            v2 = v761;
                            goto LABEL_445;
                          }
                          if ( v363 == 4 )
                          {
                            v365 = *v364;
                            v822 = *v364;
                            goto LABEL_436;
                          }
                        }
LABEL_492:
                        v7 = -1073741789;
LABEL_442:
                        LODWORD(dwBytes) = v7;
                        goto LABEL_443;
                      }
                      v93 = (int *)*((_QWORD *)&v765 + 1);
                      v764 = *((_QWORD *)&v765 + 1);
                      if ( (_DWORD)v765 )
                      {
                        do
                        {
                          v94 = RtlUIntAdd(v69, *v93, &j);
                          LODWORD(dwBytes) = v94;
                          v7 = v94;
                          if ( v94 >= 0 )
                            v96 = (unsigned int)j;
                          v809 = v96;
                          if ( v94 < 0 )
                            goto LABEL_119;
                          LODWORD(dwBytes) = RtlULongLongAdd(v95, v96, &v764);
                          v7 = dwBytes;
                          if ( (dwBytes & 0x80000000) != 0LL )
                            goto LABEL_119;
                          v93 = (int *)v764;
                        }
                        while ( v97 + 1 < (unsigned int)v765 );
                      }
                      LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v93, v69, &v784);
                      v7 = dwBytes;
                      if ( (dwBytes & 0x80000000) != 0LL )
                        goto LABEL_119;
                      if ( (unsigned __int64)(v98 + 2) <= *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                      {
                        v99 = v784;
                        *v98 = v69;
                        *v99 = v824;
                        LODWORD(v765) = v765 + 1;
                        goto LABEL_119;
                      }
LABEL_508:
                      v7 = -1073741789;
                      LODWORD(dwBytes) = -1073741789;
                      goto LABEL_443;
                    }
                  }
                }
              }
              else
              {
                v7 = -1073741811;
                LODWORD(dwBytes) = -1073741811;
              }
              if ( v7 < 0 )
                goto LABEL_443;
              goto LABEL_108;
            }
            v77 = 2 * v764;
            if ( L"WSLicensingService-EnableLOBApps" )
            {
              if ( v77 )
                goto LABEL_85;
            }
            else if ( !v77 )
            {
LABEL_85:
              if ( *((_QWORD *)&v765 + 1) )
              {
                v78 = 0;
                v79 = (int *)*((_QWORD *)&v765 + 1);
                v764 = *((_QWORD *)&v765 + 1);
                if ( (_DWORD)v765 )
                {
                  while ( 1 )
                  {
                    v80 = RtlUIntAdd(v69, *v79, &j);
                    LODWORD(dwBytes) = v80;
                    v7 = v80;
                    if ( v80 >= 0 )
                      v82 = (unsigned int)j;
                    v811 = v82;
                    if ( v80 < 0 )
                      break;
                    LODWORD(dwBytes) = RtlULongLongAdd(v81, v82, &v764);
                    v7 = dwBytes;
                    if ( (dwBytes & 0x80000000) != 0LL )
                      break;
                    v79 = (int *)v764;
                    if ( ++v78 >= (unsigned int)v765 )
                      goto LABEL_92;
                  }
                }
                else
                {
LABEL_92:
                  LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v79, v69, &v784);
                  v7 = dwBytes;
                  if ( (dwBytes & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)v83 + v84 + 4 > *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
                    {
                      v7 = -1073741789;
                      LODWORD(dwBytes) = -1073741789;
                    }
                    else
                    {
                      v85 = v784;
                      *v83 = v84;
                      memcpy_0(v85, L"WSLicensingService-EnableLOBApps", (unsigned int)v84);
                      LODWORD(v765) = v765 + 1;
                    }
                  }
                }
              }
              else
              {
                v376 = RtlUIntAdd(v69, v77, &j);
                v377 = v811;
                v7 = v376;
                LODWORD(dwBytes) = v376;
                if ( v376 >= 0 )
                  v377 = (int)j;
                v811 = v377;
                if ( v376 >= 0 )
                {
                  LODWORD(dwBytes) = RtlUIntAdd(DWORD1(v765), v377, (_DWORD *)&v765 + 1);
                  v7 = dwBytes;
                  if ( (dwBytes & 0x80000000) == 0LL )
                  {
                    LODWORD(v765) = v765 + 1;
                    v7 = 0;
                    LODWORD(dwBytes) = 0;
                  }
                }
              }
              goto LABEL_95;
            }
            v7 = -1073741811;
            LODWORD(dwBytes) = -1073741811;
            goto LABEL_95;
          }
          v61 = (int *)*((_QWORD *)&v765 + 1);
          v764 = *((_QWORD *)&v765 + 1);
          if ( (_DWORD)v765 )
          {
            while ( 1 )
            {
              v62 = RtlUIntAdd(4u, *v61, &j);
              LODWORD(dwBytes) = v62;
              v7 = v62;
              if ( v62 >= 0 )
                v65 = (unsigned int)j;
              v801 = v65;
              if ( v62 < 0 )
                break;
              LODWORD(dwBytes) = RtlULongLongAdd(v64, v65, &v764);
              v7 = dwBytes;
              if ( (dwBytes & 0x80000000) != 0LL )
                goto LABEL_67;
              v61 = (int *)v764;
              if ( v66 + 1 >= (unsigned int)v765 )
                goto LABEL_64;
            }
            v69 = v63;
            goto LABEL_68;
          }
LABEL_64:
          LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v61, 4LL, &v784);
          v7 = dwBytes;
          if ( (dwBytes & 0x80000000) != 0LL )
          {
            v69 = v49;
            goto LABEL_68;
          }
          if ( (unsigned __int64)v67 + v12 + 4 <= *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
          {
            v68 = v784;
            *v67 = v12;
            memcpy_0(v68, v11, v12);
            LODWORD(v765) = v765 + 1;
LABEL_67:
            v69 = 4LL;
            goto LABEL_68;
          }
          v7 = -1073741789;
          LODWORD(dwBytes) = -1073741789;
LABEL_483:
          v3 = v11;
          goto LABEL_444;
        }
      }
LABEL_55:
      if ( v7 < 0 )
        goto LABEL_483;
      goto LABEL_56;
    }
    v53 = (int *)*((_QWORD *)&v765 + 1);
    v764 = *((_QWORD *)&v765 + 1);
    if ( (_DWORD)v765 )
    {
      do
      {
        v54 = RtlUIntAdd(4u, *v53, &j);
        LODWORD(dwBytes) = v54;
        v7 = v54;
        if ( v54 >= 0 )
          v56 = (unsigned int)j;
        v804 = v56;
        if ( v54 < 0 )
          goto LABEL_54;
        LODWORD(dwBytes) = RtlULongLongAdd(v55, v56, &v764);
        v7 = dwBytes;
        if ( (dwBytes & 0x80000000) != 0LL )
          goto LABEL_54;
        v53 = (int *)v764;
      }
      while ( v57 + 1 < (unsigned int)v765 );
    }
    LODWORD(dwBytes) = RtlULongLongAdd((unsigned __int64)v53, 4LL, &v784);
    v7 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
LABEL_54:
      v60 = 0;
      goto LABEL_55;
    }
    if ( (unsigned __int64)v58 + v8 + 4 <= *((_QWORD *)&v765 + 1) + (unsigned __int64)DWORD1(v765) )
    {
      v59 = v784;
      *v58 = v8;
      memcpy_0(v59, v6, v8);
      LODWORD(v765) = v765 + 1;
      goto LABEL_54;
    }
    goto LABEL_469;
  }
LABEL_467:
  v2 = v6;
  v3 = v11;
LABEL_445:
  v366 = (void *)*((_QWORD *)&v765 + 1);
  *(_QWORD *)&v765 = 0LL;
  if ( *((_QWORD *)&v765 + 1) )
  {
    v367 = GetProcessHeap();
    HeapFree(v367, 0, v366);
    *((_QWORD *)&v765 + 1) = 0LL;
  }
  v368 = (void *)*((_QWORD *)&v790 + 1);
  *(_QWORD *)&v790 = 0LL;
  if ( *((_QWORD *)&v790 + 1) )
  {
    v369 = GetProcessHeap();
    HeapFree(v369, 0, v368);
    *((_QWORD *)&v790 + 1) = 0LL;
  }
  if ( v2 )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v2);
  }
  if ( v3 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v3);
  }
  if ( v7 >= 0 )
  {
    if ( !v806 )
    {
LABEL_455:
      v372 = v794;
      v892 = v820;
      v838 = (int *)v858;
      v798 = 0LL;
      goto LABEL_456;
    }
    v761 = 0LL;
    v776 = 0uLL;
    v425 = 0LL;
    v426 = 0LL;
    v815 = 0uLL;
    v799 = 0;
    v881 = &unk_180713620;
    v859 = 160LL;
    v427 = GetProcessHeap();
    v428 = HeapAlloc(v427, 8u, 0xA0uLL);
    v429 = v428;
    if ( !v428 )
    {
LABEL_1015:
      v753 = (void *)*((_QWORD *)&v776 + 1);
      *(_QWORD *)&v776 = 0LL;
      if ( *((_QWORD *)&v776 + 1) )
      {
        v754 = GetProcessHeap();
        HeapFree(v754, 0, v753);
        *((_QWORD *)&v776 + 1) = 0LL;
      }
      v755 = (void *)*((_QWORD *)&v815 + 1);
      *(_QWORD *)&v815 = 0LL;
      if ( *((_QWORD *)&v815 + 1) )
      {
        v756 = GetProcessHeap();
        HeapFree(v756, 0, v755);
        *((_QWORD *)&v815 + 1) = 0LL;
      }
      if ( v425 )
      {
        v757 = GetProcessHeap();
        HeapFree(v757, 0, v425);
      }
      if ( v426 )
      {
        v758 = GetProcessHeap();
        HeapFree(v758, 0, v426);
      }
      goto LABEL_455;
    }
    memcpy_0(v428, v881, v859);
    v430 = (unsigned int)v859;
    v425 = v429;
    v762 = v429;
    v857 = 8LL;
    v865 = &unk_1807136C0;
    v431 = GetProcessHeap();
    v432 = HeapAlloc(v431, 8u, 8uLL);
    v433 = v432;
    if ( !v432 )
    {
      v426 = v761;
      goto LABEL_1015;
    }
    memcpy_0(v432, v865, v857);
    v434 = v857;
    v761 = v433;
    v864 = __rdtsc();
    HIDWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &j) < 0 )
      goto LABEL_638;
    v808 = (int)j;
    if ( (int)RtlUIntAdd(0, (int)j, (_DWORD *)&dwBytes + 1) < 0 )
      goto LABEL_638;
    if ( (int)RtlUIntAdd(v435, v430, &j) < 0 )
      goto LABEL_638;
    v808 = (int)j;
    v436 = RtlUIntAdd(HIDWORD(dwBytes), (int)j, (_DWORD *)&dwBytes + 1);
    if ( (v438 | v436) < 0 )
      goto LABEL_638;
    if ( (int)RtlUIntAdd(v437, v434, &j) < 0 )
      goto LABEL_638;
    v808 = (int)j;
    v439 = RtlUIntAdd(HIDWORD(dwBytes), (int)j, (_DWORD *)&dwBytes + 1);
    if ( (v441 | v439) < 0 )
      goto LABEL_638;
    if ( (int)RtlUIntAdd(v440, 8, &j) < 0 )
      goto LABEL_638;
    v808 = (int)j;
    v442 = RtlUIntAdd(HIDWORD(dwBytes), (int)j, (_DWORD *)&dwBytes + 1);
    if ( (v443 | v442) < 0 )
      goto LABEL_638;
    DWORD1(v776) = HIDWORD(dwBytes);
    v444 = HIDWORD(dwBytes);
    v445 = GetProcessHeap();
    v446 = HeapAlloc(v445, 8u, v444);
    v447 = 0LL;
    if ( !v446 )
      goto LABEL_638;
    *((_QWORD *)&v776 + 1) = v446;
    LODWORD(v776) = 0;
    v819 = 4;
    if ( &v819 )
    {
      v448 = RtlULongLongAdd((unsigned __int64)v446, 4LL, &v784);
      if ( v448 < 0 || v449 + 2 > (_DWORD *)((char *)v449 + DWORD1(v776)) )
        goto LABEL_638;
      v450 = v784;
      *v449 = 4;
      *v450 = v819;
      LODWORD(v776) = v776 + 1;
    }
    else
    {
      v448 = -1073741811;
    }
    if ( v448 < 0 )
      goto LABEL_638;
    if ( (_DWORD)v430 )
    {
      if ( *((_QWORD *)&v776 + 1) == v447 )
      {
        if ( (int)RtlUIntAdd(4u, v430, &j) < 0 )
          goto LABEL_638;
        v845 = (int)j;
        if ( (int)RtlUIntAdd(DWORD1(v776), (int)j, (_DWORD *)&v776 + 1) < 0 )
          goto LABEL_638;
        LODWORD(v776) = v776 + 1;
        goto LABEL_655;
      }
      v451 = (int *)*((_QWORD *)&v776 + 1);
      pcchLength = *((_QWORD *)&v776 + 1);
      if ( (unsigned int)v776 > (unsigned int)v447 )
      {
        while ( (int)RtlUIntAdd(4u, *v451, &j) >= 0 )
        {
          v845 = (int)j;
          if ( (int)RtlULongLongAdd(v452, (unsigned int)j, &pcchLength) < 0 )
            break;
          v451 = (int *)pcchLength;
          if ( v453 + 1 >= (unsigned int)v776 )
            goto LABEL_650;
        }
        goto LABEL_638;
      }
LABEL_650:
      v454 = RtlULongLongAdd((unsigned __int64)v451, 4LL, &v784);
      if ( v454 < 0 || (unsigned __int64)v455 + v430 + 4 > *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
        goto LABEL_638;
      v456 = v784;
      *v455 = v430;
      memcpy_0(v456, v429, v430);
      LODWORD(v776) = v776 + 1;
      v447 = 0LL;
    }
    else
    {
      v454 = -1073741811;
    }
    if ( v454 < 0 )
      goto LABEL_638;
LABEL_655:
    if ( v434 )
    {
      if ( *((_QWORD *)&v776 + 1) == v447 )
      {
        if ( (int)RtlUIntAdd(4u, v434, &j) < 0 )
          goto LABEL_638;
        v832 = (int)j;
        if ( (int)RtlUIntAdd(DWORD1(v776), (int)j, (_DWORD *)&v776 + 1) < 0 )
          goto LABEL_638;
        LODWORD(v776) = v776 + 1;
LABEL_669:
        v852 = v864;
        if ( !&v852 )
        {
          v466 = -1073741811;
LABEL_682:
          if ( v466 >= 0 )
            goto LABEL_683;
          goto LABEL_638;
        }
        if ( *((_QWORD *)&v776 + 1) == v447 )
        {
          if ( (int)RtlUIntAdd(4u, 8, &j) >= 0 )
          {
            v834 = (int)j;
            if ( (int)RtlUIntAdd(DWORD1(v776), (int)j, (_DWORD *)&v776 + 1) >= 0 )
            {
              LODWORD(v776) = v776 + 1;
LABEL_683:
              if ( (int)RtlUIntAdd(4u, 4, &j) >= 0 )
              {
                v830 = (int)j;
                if ( (int)RtlUIntAdd(v469, 8, &v773) >= 0 )
                {
                  v830 = (int)v773;
                  if ( (int)RtlUIntAdd(v470, (int)v773, &j) >= 0 )
                  {
                    v472 = v471;
                    v828 = v471;
                    v791 = v471;
                    v473 = (unsigned int)v471;
                    pcchLength = (size_t)v471;
                    v474 = (int)v471;
                    LODWORD(v773) = (_DWORD)v471;
                    v792 = v471;
                    v780 = (unsigned int)v471;
                    v810 = v471;
                    v798 = v471;
                    v789 = (unsigned int)v471;
                    v854 = __rdtsc();
                    v785 = 8;
                    v475 = RtlUIntAdd(8u, SDWORD1(v776), &v785);
                    if ( v475 >= 0 )
                    {
                      v477 = (v785 + 7) & 0xFFFFFFF8;
                      if ( v477 >= v785 )
                      {
                        v785 = (v785 + 7) & 0xFFFFFFF8;
                        v478 = v477;
                        v479 = GetProcessHeap();
                        v480 = (char *)HeapAlloc(v479, 8u, v478);
                        v476 = 0LL;
                        v481 = v480;
                        if ( v480 )
                        {
                          v764 = (size_t)v480;
                          *(_DWORD *)v480 = v776;
                          v475 = RtlULongLongAdd((unsigned __int64)v480, 4LL, &v764);
                          if ( v475 >= 0 )
                          {
                            v483 = v764;
                            *(_DWORD *)v764 = DWORD1(v776);
                            v475 = RtlULongLongAdd(v483, v482, &v764);
                            if ( v475 >= 0 )
                            {
                              *(_QWORD *)&v481[v785 - 8] = v854;
                              memcpy_0((void *)v764, *((const void **)&v776 + 1), DWORD1(v776));
                              v473 = v785;
                              v476 = 0LL;
                              v791 = v481;
                              v481 = 0LL;
                            }
                          }
                          if ( v481 )
                          {
                            v484 = GetProcessHeap();
                            HeapFree(v484, 0, v481);
                            v476 = 0LL;
                          }
                        }
                        else
                        {
                          v475 = -1073741801;
                        }
                        v472 = (unsigned __int8 *)v791;
                      }
                      else
                      {
                        v475 = -1073741675;
                      }
                    }
                    v485 = v475 | 0x10000000;
                    if ( v485 < 0 )
                      goto LABEL_970;
                    v872 = v476;
                    v486 = v476;
                    v874 = (__int64)v476;
                    v876 = v476;
                    v878 = (__int64)v476;
                    v836 = v476;
                    v870 = v476;
                    v786 = v476;
                    if ( v472 )
                    {
                      v488 = v473;
                      v764 = v473;
                      if ( v473 && (v783 = DirectUI::HAlloc((DirectUI *)(v473 + 8LL)), (v489 = v783) != 0LL) )
                      {
                        v490 = 0;
                        v491 = 0LL;
                        LOBYTE(v763) = 0;
                        if ( v488 )
                        {
                          do
                            v490 ^= v472[v491++];
                          while ( v491 < v488 );
                          LOBYTE(v763) = v490;
                        }
                        v492 = -1;
                        v766 = 0;
                        v493 = v472;
                        v769 = -1;
                        HIDWORD(dwBytes) = 0;
                        v494 = 0;
                        v495 = v783;
                        v774 = 0;
                        v496 = v488 & 7;
                        if ( (v488 & 7) != 0 )
                        {
                          v766 = 0;
                          HIDWORD(dwBytes) = 0;
                          v497 = 0;
                          v498 = 56;
                          do
                          {
                            v499 = *v493;
                            if ( v494 >= 4 )
                            {
                              v500 = HIDWORD(dwBytes);
                              v497 |= v499 << v498;
                            }
                            else
                            {
                              v500 = (v499 << (v498 - 32)) | HIDWORD(dwBytes);
                              HIDWORD(dwBytes) = v500;
                            }
                            ++v493;
                            ++v494;
                            v498 -= 8;
                          }
                          while ( v494 < v496 );
                          v766 = v497;
                          v501 = v497 ^ 0x90DDC3B0;
                          v494 = v500 ^ 0xE0E72D5C;
                          v769 = v501;
                          v774 = v500 ^ 0xE0E72D5C;
                          v502 = 0;
                          if ( (v488 & 7) != 0 )
                          {
                            do
                            {
                              if ( v502 >= 4 )
                              {
                                v501 = __ROL4__(v501, 8);
                                *v495 = v501;
                              }
                              else
                              {
                                v494 = __ROL4__(v494, 8);
                                *v495 = v494;
                              }
                              ++v495;
                              ++v502;
                            }
                            while ( v502 < v496 );
                            v494 = v774;
                            v501 = v769;
                          }
                          v503 = v496 - 4;
                          if ( v496 - 4 <= 0 )
                          {
                            v769 = 0;
                            v492 = 0;
                            if ( v503 < 0 )
                            {
                              v494 = (unsigned int)v494 >> (-8 * v503) << (-8 * v503);
                              v774 = v494;
                            }
                          }
                          else
                          {
                            v492 = v501 >> (8 * (4 - v503)) << (8 * (4 - v503));
                            v769 = v492;
                          }
                        }
                        v504 = v488 >> 3;
                        if ( v488 >> 3 )
                        {
                          v505 = v766;
                          v506 = v495 + 7;
                          v507 = HIDWORD(dwBytes);
                          v508 = v493 + 2;
                          v509 = v504;
                          do
                          {
                            v510 = *(v508 - 1) | (*(v508 - 2) << 8);
                            v511 = v508[2] << 8;
                            v512 = *v508;
                            v508 += 8;
                            v513 = *(v508 - 7) | ((v512 | (v510 << 8)) << 8);
                            v514 = *(v508 - 3) | ((*(v508 - 4) | ((*(v508 - 5) | v511) << 8)) << 8);
                            v515 = v514 ^ v492;
                            v516 = v513 ^ (__ROR4__(v515, 5) + 18333 * __ROL4__(-1972736996 - v515, 11)) ^ v494;
                            v517 = (47098 * (v516 ^ 0x479D)) ^ __ROR4__(v516, 1) ^ v515;
                            v518 = __ROR4__(v517, 1) ^ (27676 * __ROL4__(v517 ^ 0x8A6A, 2)) ^ v516;
                            v519 = (35434 * __ROL4__(v518 ^ 0xB7FA479D, 5) - (v518 >> 8)) ^ v517;
                            v520 = (v519 >> 1) ^ (18333 * (v519 ^ 0x8A6A)) ^ v518;
                            v521 = (v520 >> 2) ^ (47098 * __ROL4__(v520 - 18333, 5)) ^ v519;
                            v522 = (__ROL4__(v521, 14) + 27676 * __ROL4__(v521 ^ 0xB7FA, 1)) ^ v520;
                            v523 = v521 ^ (v522 - 35434) ^ 0xB7FA479D;
                            v524 = (47098 * (__ROR4__(v523, 8) - 18333)) ^ v522;
                            v525 = v524 ^ v523 ^ 0x3D902B81;
                            v526 = __ROR4__(v525, 9) ^ (27676 * __ROR4__(-1208334435 - v525, 4)) ^ v524;
                            v527 = ((v526 >> 13) + 35434 * __ROL4__(v526 ^ 0x479D, 6)) ^ v525;
                            v528 = (v527 >> 15) ^ (18333 * __ROL4__(v527 - 27676, 3)) ^ (v527 + 1972718663) ^ v526;
                            v529 = (47098 * (v528 - 27676) - (v528 >> 13)) ^ v527;
                            v530 = __ROR4__(v529, 11) ^ (27676 * __ROR4__(-1208334435 - v529, 9)) ^ v528;
                            v531 = (v530 + 1208299001) ^ v529;
                            v532 = (18333 * (v531 ^ 0xB7FA) - __ROR4__(v531, 7)) ^ v530;
                            v533 = (47098 * __ROL4__(v532 ^ 0x8A6A, 4) - __ROR4__(v532, 16)) ^ v531;
                            v534 = (__ROR4__(v533, 4) + 27676 * __ROR4__(-1208334435 - v533, 10)) ^ v532;
                            v535 = __ROR4__(v534, 9) ^ (35434 * __ROR4__(v534 + 1208334435, 4)) ^ v533;
                            v536 = (18333 * __ROL4__(v535 ^ 0x8A6A6C1C, 8) - __ROL4__(v535, 2)) ^ v534;
                            v537 = (47098 * __ROR4__(-1972736996 - v536, 11) - __ROR4__(v536, 12)) ^ v535;
                            v538 = (v537 >> 8) ^ (27676 * (v537 ^ 0xB7FA)) ^ v536;
                            v774 = v507 ^ v538;
                            v507 = v513;
                            v769 = v505 ^ v538 ^ v537 ^ 0x3D902B81;
                            v505 = v514;
                            *(v506 - 4) = v774;
                            v774 = __ROR4__(v774, 8);
                            *v506 = v769;
                            v769 = __ROR4__(v769, 8);
                            *(v506 - 5) = v774;
                            v774 = __ROR4__(v774, 8);
                            *(v506 - 1) = v769;
                            v769 = __ROR4__(v769, 8);
                            *(v506 - 6) = v774;
                            v774 = __ROR4__(v774, 8);
                            *(v506 - 2) = v769;
                            v769 = __ROR4__(v769, 8);
                            *(v506 - 7) = v774;
                            *(v506 - 3) = v769;
                            v506 += 8;
                            v494 = __ROR4__(v774, 8);
                            v492 = __ROR4__(v769, 8);
                            v774 = v494;
                            v769 = v492;
                            --v509;
                          }
                          while ( v509 );
                          v490 = v763;
                          v7 = dwBytes;
                          v486 = v786;
                          v488 = v764;
                          v489 = v783;
                        }
                        v539 = v488 + 8;
                        *(_QWORD *)&v489[v488] = v490;
                        v836 = v489;
                        v870 = (__int64 *)(v488 + 8);
                        v872 = &qword_180713770;
                        v874 = 8LL;
                        v878 = 160LL;
                        v876 = (__int64 *)xmmword_1807136D0;
                        v540 = GetProcessHeap();
                        v541 = HeapAlloc(v540, 8u, 0x30uLL);
                        v542 = v541;
                        if ( v541 )
                        {
                          *v541 = v539;
                          v543 = GetProcessHeap();
                          v544 = HeapAlloc(v543, 8u, v539);
                          if ( !v544 )
                            goto LABEL_731;
                          *((_QWORD *)v542 + 1) = v544;
                          memcpy_0(v544, v489, v539);
                          v542[4] = 160;
                          v545 = GetProcessHeap();
                          v546 = HeapAlloc(v545, 8u, 0xA0uLL);
                          if ( !v546 )
                            goto LABEL_731;
                          *((_QWORD *)v542 + 3) = v546;
                          *v546 = xmmword_1807136D0[0];
                          v546[1] = xmmword_1807136D0[1];
                          v546[2] = xmmword_1807136D0[2];
                          v546[3] = xmmword_1807136D0[3];
                          v546[4] = xmmword_1807136D0[4];
                          v546[5] = xmmword_1807136D0[5];
                          v546[6] = xmmword_1807136D0[6];
                          v546[7] = xmmword_1807136D0[7];
                          v546[8] = xmmword_1807136D0[8];
                          v546[9] = xmmword_1807136D0[9];
                          v542[8] = 8;
                          v547 = GetProcessHeap();
                          v548 = HeapAlloc(v547, 8u, 8uLL);
                          if ( v548 )
                          {
                            *((_QWORD *)v542 + 5) = v548;
                            v486 = v542;
                            *v548 = qword_180713770;
                            v487 = 0;
                            v542 = 0LL;
                          }
                          else
                          {
LABEL_731:
                            v487 = -1073741801;
                          }
                          if ( v542 )
                          {
                            v549 = (void *)*((_QWORD *)v542 + 1);
                            if ( v549 )
                            {
                              v550 = GetProcessHeap();
                              HeapFree(v550, 0, v549);
                              *((_QWORD *)v542 + 1) = 0LL;
                            }
                            v551 = (void *)*((_QWORD *)v542 + 3);
                            if ( v551 )
                            {
                              v552 = GetProcessHeap();
                              HeapFree(v552, 0, v551);
                              *((_QWORD *)v542 + 3) = 0LL;
                            }
                            v553 = (void *)*((_QWORD *)v542 + 5);
                            if ( v553 )
                            {
                              v554 = GetProcessHeap();
                              HeapFree(v554, 0, v553);
                              *((_QWORD *)v542 + 5) = 0LL;
                            }
                            v555 = GetProcessHeap();
                            HeapFree(v555, 0, v542);
                          }
                        }
                        else
                        {
                          v487 = -1073741801;
                        }
                        if ( v487 >= 0 )
                        {
                          v828 = v486;
                          v486 = 0LL;
                        }
                      }
                      else
                      {
                        v487 = -1073741823;
                      }
                      v556 = v836;
                      if ( v836 )
                      {
                        v557 = GetProcessHeap();
                        HeapFree(v557, 0, v556);
                        v836 = 0LL;
                      }
                      if ( v486 )
                      {
                        v558 = (void *)v486[1];
                        if ( v558 )
                        {
                          v559 = GetProcessHeap();
                          HeapFree(v559, 0, v558);
                          v486[1] = 0LL;
                        }
                        v560 = (void *)v486[3];
                        if ( v560 )
                        {
                          v561 = GetProcessHeap();
                          HeapFree(v561, 0, v560);
                          v486[3] = 0LL;
                        }
                        v562 = (void *)v486[5];
                        if ( v562 )
                        {
                          v563 = GetProcessHeap();
                          HeapFree(v563, 0, v562);
                          v486[5] = 0LL;
                        }
                        v564 = GetProcessHeap();
                        HeapFree(v564, 0, v486);
                      }
                      v474 = (int)v773;
                    }
                    else
                    {
                      v487 = -1073741811;
                    }
                    v485 = v487 | 0x10000000;
                    if ( v485 < 0 )
                      goto LABEL_970;
                    v565 = (const void **)v828;
                    HIDWORD(dwBytes) = 4;
                    v566 = RtlUIntAdd(4u, *(_DWORD *)v828, (_DWORD *)&dwBytes + 1);
                    if ( v566 < 0
                      || (v566 = RtlUIntAdd(HIDWORD(dwBytes), 4, (_DWORD *)&dwBytes + 1), v566 < 0)
                      || (v566 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v565 + 4), (_DWORD *)&dwBytes + 1), v566 < 0)
                      || (v566 = RtlUIntAdd(HIDWORD(dwBytes), 4, (_DWORD *)&dwBytes + 1), v566 < 0) )
                    {
                      v568 = v812;
                    }
                    else
                    {
                      v566 = RtlUIntAdd(HIDWORD(dwBytes), *((_DWORD *)v565 + 8), (_DWORD *)&dwBytes + 1);
                      v568 = v812;
                      if ( v566 >= 0 )
                        v568 = HIDWORD(dwBytes);
                      v812 = v568;
                    }
                    if ( v566 >= 0 )
                    {
                      v569 = v568;
                      v570 = GetProcessHeap();
                      v571 = HeapAlloc(v570, 8u, v569);
                      v567 = 0LL;
                      v572 = v571;
                      if ( v571 )
                      {
                        v773 = v571;
                        *v571 = *(_DWORD *)v565;
                        v566 = RtlULongLongAdd((unsigned __int64)v571, 4LL, &v773);
                        if ( v566 >= 0 )
                        {
                          memcpy_0(v773, v565[1], *(unsigned int *)v565);
                          v573 = RtlULongLongAdd((unsigned __int64)v773, *(unsigned int *)v565, &v773);
                          v567 = 0LL;
                          v566 = v573;
                          if ( v573 >= 0 )
                          {
                            v574 = v773;
                            *(_DWORD *)v773 = *((_DWORD *)v565 + 4);
                            v566 = RtlULongLongAdd((unsigned __int64)v574, 4LL, &v773);
                            if ( v566 >= 0 )
                            {
                              memcpy_0(v773, v565[3], *((unsigned int *)v565 + 4));
                              v575 = RtlULongLongAdd((unsigned __int64)v773, *((unsigned int *)v565 + 4), &v773);
                              v567 = 0LL;
                              v566 = v575;
                              if ( v575 >= 0 )
                              {
                                v576 = v773;
                                *(_DWORD *)v773 = *((_DWORD *)v565 + 8);
                                v566 = RtlULongLongAdd((unsigned __int64)v576, 4LL, &v773);
                                if ( v566 >= 0 )
                                {
                                  memcpy_0(v773, v565[5], *((unsigned int *)v565 + 8));
                                  v577 = RtlULongLongAdd((unsigned __int64)v773, *((unsigned int *)v565 + 8), &v773);
                                  v567 = 0LL;
                                  v566 = v577;
                                  if ( v577 >= 0 )
                                  {
                                    v474 = v812;
                                    pcchLength = (size_t)v572;
                                    v572 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v572 )
                        {
                          v578 = GetProcessHeap();
                          HeapFree(v578, 0, v572);
                          v567 = 0LL;
                        }
                      }
                      else
                      {
                        v566 = -1073741801;
                      }
                    }
                    v485 = v566 | 0x10000000;
                    if ( v485 < 0 )
                      goto LABEL_970;
                    v880 = v567;
                    v579 = 0;
                    v842 = (int)v567;
                    v844 = 0;
                    v882 = 0LL;
                    v807 = 8;
                    v580 = RtlUIntAdd(8u, (int)j, &v807);
                    v485 = v580 | 0x10000000;
                    if ( v580 >= 0 )
                    {
                      v582 = (v807 + 7) & 0xFFFFFFF8;
                      if ( v582 >= v807 )
                      {
                        v816 = (v807 + 7) & 0xFFFFFFF8;
                        v583 = RtlUIntAdd(v582, v581, &v816);
                        v584 = v818;
                        v485 = v583;
                        if ( v583 >= 0 )
                          v584 = v816;
                        v818 = v584;
                      }
                      else
                      {
                        v485 = -1073741675;
                      }
                      if ( v485 < 0 )
                        goto LABEL_970;
                      if ( !*((_QWORD *)&v776 + 1) || (unsigned int)v776 <= 1 )
                        goto LABEL_811;
                      v585 = (unsigned int *)*((_QWORD *)&v776 + 1);
                      j = (void *)*((_QWORD *)&v776 + 1);
                      while ( 1 )
                      {
                        v586 = *v585;
                        v485 = RtlULongLongAdd((unsigned __int64)v585, 4LL, &j);
                        if ( v485 < 0 )
                          break;
                        v485 = RtlULongLongAdd((unsigned __int64)j, v586, &j);
                        if ( v485 < 0 )
                          break;
                        v585 = (unsigned int *)j;
                        if ( v587 != -1 )
                        {
                          v485 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                          if ( v485 >= 0 )
                          {
                            v589 = j;
                            v842 = v588;
                            if ( !v588 )
                              v589 = 0LL;
                            v880 = v589;
                          }
                          break;
                        }
                      }
                      if ( v485 < 0 )
                        goto LABEL_970;
                      if ( (unsigned int)v776 > 2 )
                      {
                        v590 = (unsigned int *)*((_QWORD *)&v776 + 1);
                        j = (void *)*((_QWORD *)&v776 + 1);
                        while ( 1 )
                        {
                          v591 = *v590;
                          v485 = RtlULongLongAdd((unsigned __int64)v590, 4LL, &j);
                          if ( v485 < 0 )
                            break;
                          v485 = RtlULongLongAdd((unsigned __int64)j, v591, &j);
                          if ( v485 < 0 )
                            break;
                          v590 = (unsigned int *)j;
                          if ( (unsigned int)(v593 + 1) >= 2 )
                          {
                            v485 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                            if ( v485 >= 0 )
                            {
                              v595 = j;
                              v579 = v594;
                              if ( !v594 )
                                v595 = 0LL;
                              v844 = v594;
                              v882 = v595;
                            }
                            break;
                          }
                        }
                        if ( v485 < 0 )
                          goto LABEL_970;
                        HIDWORD(dwBytes) = 4;
                        v485 = RtlUIntAdd(4u, v592, (_DWORD *)&dwBytes + 1);
                        if ( v485 < 0
                          || (v485 = RtlUIntAdd(HIDWORD(dwBytes), v596, (_DWORD *)&dwBytes + 1), v485 < 0)
                          || (v485 = RtlUIntAdd(HIDWORD(dwBytes), v597, (_DWORD *)&dwBytes + 1), v485 < 0)
                          || (v485 = RtlUIntAdd(HIDWORD(dwBytes), 4, (_DWORD *)&dwBytes + 1), v485 < 0) )
                        {
                          v598 = v826;
                        }
                        else
                        {
                          v485 = RtlUIntAdd(HIDWORD(dwBytes), v579, (_DWORD *)&dwBytes + 1);
                          v598 = v826;
                          if ( v485 >= 0 )
                            v598 = HIDWORD(dwBytes);
                          v826 = v598;
                        }
                        if ( v485 < 0 )
                          goto LABEL_970;
                        if ( v598 > 0x400000 )
                        {
                          v485 = -2147418113;
LABEL_970:
                          v721 = v791;
                          if ( v791 )
                          {
                            v722 = GetProcessHeap();
                            HeapFree(v722, 0, v721);
                          }
                          v723 = v828;
                          if ( v828 )
                          {
                            v724 = (void *)*((_QWORD *)v828 + 1);
                            if ( v724 )
                            {
                              v725 = GetProcessHeap();
                              HeapFree(v725, 0, v724);
                              v723[1] = 0LL;
                            }
                            v726 = (void *)v723[3];
                            if ( v726 )
                            {
                              v727 = GetProcessHeap();
                              HeapFree(v727, 0, v726);
                              v723[3] = 0LL;
                            }
                            v728 = (void *)v723[5];
                            if ( v728 )
                            {
                              v729 = GetProcessHeap();
                              HeapFree(v729, 0, v728);
                              v723[5] = 0LL;
                            }
                            v730 = GetProcessHeap();
                            HeapFree(v730, 0, v723);
                            v828 = 0LL;
                          }
                          v731 = (void *)pcchLength;
                          if ( pcchLength )
                          {
                            v732 = GetProcessHeap();
                            HeapFree(v732, 0, v731);
                          }
                          v733 = v792;
                          if ( v792 )
                          {
                            v734 = GetProcessHeap();
                            HeapFree(v734, 0, v733);
                          }
                          v735 = v810;
                          if ( v810 )
                          {
                            v736 = (void *)*((_QWORD *)v810 + 1);
                            if ( v736 )
                            {
                              v737 = GetProcessHeap();
                              HeapFree(v737, 0, v736);
                              v735[1] = 0LL;
                            }
                            v738 = (void *)v735[3];
                            if ( v738 )
                            {
                              v739 = GetProcessHeap();
                              HeapFree(v739, 0, v738);
                              v735[3] = 0LL;
                            }
                            v740 = (void *)v735[5];
                            if ( v740 )
                            {
                              v741 = GetProcessHeap();
                              HeapFree(v741, 0, v740);
                              v735[5] = 0LL;
                            }
                            v742 = GetProcessHeap();
                            HeapFree(v742, 0, v735);
                          }
                          v743 = v798;
                          if ( v798 )
                          {
                            v744 = GetProcessHeap();
                            HeapFree(v744, 0, v743);
                          }
                          if ( v485 >= 0 )
                          {
                            if ( (_DWORD)v815 )
                            {
                              v745 = (unsigned int *)*((_QWORD *)&v815 + 1);
                              if ( *((_QWORD *)&v815 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v815 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v815 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v749 = (int *)pcchLength;
                                  v868 = v747;
                                  if ( !v747 )
                                    v749 = 0LL;
                                  v902 = v749;
                                  if ( v747 == (_DWORD)v748 )
                                  {
                                    v799 = *v749;
                                    if ( v799 >= 0 && v746 > 1 )
                                    {
                                      for ( j = v745;
                                            (int)RtlULongLongAdd((unsigned __int64)v745, v748, &j) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)j, *v745, &j) >= 0;
                                            v745 = (unsigned int *)j )
                                      {
                                        if ( v750 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)j, v748, &j) >= 0 )
                                          {
                                            v752 = j;
                                            v891 = v751;
                                            if ( !v751 )
                                              v752 = 0LL;
                                            v903 = v752;
                                            if ( v751 == 8 )
                                              v904 = *v752;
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
                          v425 = v762;
                          v426 = v761;
                          goto LABEL_1015;
                        }
                        v780 = v598;
                      }
                      else
                      {
LABEL_811:
                        v485 = -1073741811;
                      }
                    }
                    if ( v485 < 0 )
                      goto LABEL_970;
                    v599 = v780;
                    v600 = 0;
                    v601 = GetProcessHeap();
                    v602 = (unsigned int *)HeapAlloc(v601, 8u, v599);
                    if ( v602 )
                    {
                      v603 = v602;
                      v792 = v602;
                    }
                    else
                    {
                      v603 = (unsigned int *)v792;
                      v600 = -1073741801;
                    }
                    v485 = v600 | 0x10000000;
                    if ( v485 < 0 )
                      goto LABEL_970;
                    v604 = pcchLength;
                    if ( !pcchLength || !v603 )
                    {
                      v485 = -2147024809;
                      goto LABEL_970;
                    }
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v605 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v896 = v780;
                      v894[0] = v604;
                      v895 = v474;
                      v894[1] = v603;
                      v897 = 0;
                      v606 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v605)(134LL, v894, 32LL, 0LL);
                      v607 = v780;
                      v485 = v606 | 0x10000000;
                      if ( v606 >= 0 )
                        v607 = v896;
                      v780 = v607;
                    }
                    else
                    {
                      v608 = GetLastError();
                      v485 = v608;
                      if ( v608 > 0 )
                        v485 = (unsigned __int16)v608 | 0x80070000;
                      if ( v485 >= 0 )
                        v485 = -2147467259;
                      v607 = v780;
                    }
                    if ( v485 == -805306333 )
                    {
                      v485 = -2147024774;
                      goto LABEL_970;
                    }
                    if ( v485 < 0 )
                      goto LABEL_970;
                    v609 = 0LL;
                    if ( v607 >= 4 )
                    {
                      v610 = *v603;
                      v611 = v603 + 1;
                      if ( v603 + 1 < v603 )
                        goto LABEL_892;
                      if ( v607 - 4 >= (unsigned int)v610 )
                      {
                        v612 = (unsigned int *)((char *)v611 + v610);
                        v781 = (char *)v611 + v610;
                        if ( (unsigned int *)((char *)v611 + v610) < v611 || (unsigned int)v610 >= 0xFFFFFFFC )
                          goto LABEL_892;
                        if ( v607 - ((_DWORD)v610 + 4) >= 4 )
                        {
                          v613 = (unsigned int)*v612;
                          v614 = v612 + 1;
                          LODWORD(j) = *v612;
                          if ( v612 + 1 < v612 )
                            goto LABEL_892;
                          v615 = v610 + 8;
                          if ( (int)v610 + 8 < (unsigned int)(v610 + 4) )
                            goto LABEL_892;
                          if ( v607 - v615 >= (unsigned int)v613 )
                          {
                            v616 = (_DWORD *)((char *)v614 + v613);
                            v764 = v613;
                            if ( (_DWORD *)((char *)v614 + v613) >= v614 )
                            {
                              v617 = v613 + v615;
                              if ( (unsigned int)v613 + v615 >= v615 )
                              {
                                if ( v607 - v617 < 4 )
                                  goto LABEL_859;
                                v618 = *v616;
                                v786 = v616 + 1;
                                if ( v616 + 1 >= v616 )
                                {
                                  v619 = v617 + 4;
                                  if ( v617 + 4 >= v617 )
                                  {
                                    if ( v607 - v619 < (unsigned int)v618 )
                                      goto LABEL_859;
                                    if ( (unsigned int)v618 + v619 >= v619 )
                                    {
                                      if ( v607 == (_DWORD)v618 + v619
                                        && (unsigned int)(v610 + v618 + v613) + 12LL == v607 )
                                      {
                                        v620 = GetProcessHeap();
                                        v621 = HeapAlloc(v620, 8u, 0x30uLL);
                                        if ( !v621 )
                                        {
                                          v622 = -1073741801;
LABEL_883:
                                          if ( v622 >= 0 )
                                          {
                                            v810 = v609;
                                            v609 = 0LL;
                                          }
                                          if ( v609 )
                                          {
                                            v640 = (void *)v609[1];
                                            if ( v640 )
                                            {
                                              v641 = GetProcessHeap();
                                              HeapFree(v641, 0, v640);
                                              v609[1] = 0LL;
                                            }
                                            v642 = (void *)v609[3];
                                            if ( v642 )
                                            {
                                              v643 = GetProcessHeap();
                                              HeapFree(v643, 0, v642);
                                              v609[3] = 0LL;
                                            }
                                            v644 = (void *)v609[5];
                                            if ( v644 )
                                            {
                                              v623 = GetProcessHeap();
                                              HeapFree(v623, 0, v644);
                                              v609[5] = 0LL;
                                            }
                                            v624 = GetProcessHeap();
                                            HeapFree(v624, 0, v609);
                                          }
LABEL_893:
                                          v485 = v622 | 0x10000000;
                                          if ( v485 < 0 )
                                            goto LABEL_970;
                                          v645 = 0LL;
                                          v814 = 0LL;
                                          v646 = 0;
                                          v856 = 0LL;
                                          LODWORD(j) = 0;
                                          if ( !v810
                                            || (v647 = *((_QWORD *)v810 + 1), (v764 = v647) == 0)
                                            || !*(_DWORD *)v810 )
                                          {
                                            v646 = -1073741811;
                                            goto LABEL_935;
                                          }
                                          v648 = *(unsigned int *)v810;
                                          LODWORD(v773) = 0;
                                          if ( !v648 )
                                            goto LABEL_932;
                                          v649 = v648 - 8;
                                          v786 = (void *)v649;
                                          v650 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v649);
                                          v652 = 0;
                                          v781 = (char *)v650;
                                          v653 = v650;
                                          if ( !v650 )
                                          {
                                            v645 = v814;
                                            goto LABEL_932;
                                          }
                                          v771 = 0;
                                          v654 = 0;
                                          v655 = (unsigned __int8 *)v647;
                                          LOBYTE(v763) = 0;
                                          v656 = v653;
                                          v657 = 0;
                                          v658 = v649 & 7;
                                          if ( (v649 & 7) != 0 )
                                          {
                                            v797 = 0;
                                            v768 = -1;
                                            v659 = 0;
                                            v766 = 0;
                                            v660 = 56;
                                            do
                                            {
                                              v661 = *v655;
                                              if ( v652 >= 4 )
                                                v659 |= v661 << v660;
                                              else
                                                v657 |= v661 << (v660 - 32);
                                              ++v655;
                                              ++v652;
                                              v660 -= 8;
                                            }
                                            while ( v652 < v658 );
                                            v7 = dwBytes;
                                            v797 = v659;
                                            v766 = v657;
                                            v662 = v657 ^ 0x9612A092;
                                            v663 = v797 ^ 0xEDC2E29B;
                                            v771 = v662;
                                            v768 = v797 ^ 0xEDC2E29B;
                                            v664 = 0;
                                            if ( (v649 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v664 >= 4 )
                                                {
                                                  v663 = __ROL4__(v663, 8);
                                                  *(_BYTE *)v656 = v663;
                                                }
                                                else
                                                {
                                                  v662 = __ROL4__(v662, 8);
                                                  *(_BYTE *)v656 = v662;
                                                }
                                                v656 = (DirectUI *)((char *)v656 + 1);
                                                ++v664;
                                              }
                                              while ( v664 < v658 );
                                              v662 = v771;
                                              v663 = v768;
                                            }
                                            v651 = (unsigned int)(v658 - 4);
                                            if ( v658 - 4 <= 0 )
                                            {
                                              v657 = 0;
                                              v768 = 0;
                                              if ( (v651 & 0x80000000) != 0LL )
                                              {
                                                v651 = (unsigned int)(-8 * v651);
                                                v662 = v662 >> v651 << v651;
                                                v771 = v662;
                                              }
LABEL_918:
                                              v665 = v649 >> 3;
                                              if ( v649 >> 3 )
                                              {
                                                v666 = v766;
                                                v667 = (char *)v656 + 7;
                                                v668 = v797;
                                                v669 = v655 + 2;
                                                v670 = v665;
                                                do
                                                {
                                                  v671 = *(v669 - 1) | (*(v669 - 2) << 8);
                                                  v672 = v669[2] << 8;
                                                  v673 = *v669;
                                                  v669 += 8;
                                                  v674 = *(v669 - 7) | ((v673 | (v671 << 8)) << 8);
                                                  v675 = v674 ^ v662;
                                                  v676 = *(v669 - 3) | ((*(v669 - 4) | ((*(v669 - 5) | v672) << 8)) << 8);
                                                  v677 = v675 ^ v676 ^ v657 ^ 0xA1FA10AF;
                                                  v678 = (__ROL4__(v677, 10) + 3869 * __ROL4__(v677 + 1510006862, 5)) ^ v675;
                                                  v679 = (42495 * __ROR4__(v678 + 67440413, 9) - __ROL4__(v678, 2)) ^ v677;
                                                  v680 = (8114 * (v679 - 3869) - (v679 >> 13)) ^ v678;
                                                  v681 = (1029 * __ROL4__(v680 ^ 0xA5FF, 6) - __ROL4__(v680, 2)) ^ v679;
                                                  v682 = (67440413 - (v681 ^ 0xA5FF1FB2)) ^ v680;
                                                  v683 = (42495 * (v682 ^ 0xF1D)) ^ __ROR4__(v682, 6) ^ v681;
                                                  v684 = (__ROL4__(v683, 2) + 8114 * __ROR4__(v683 + 67440413, 15)) ^ v682;
                                                  v685 = (1029 * __ROR4__(v684 + 1510006862, 14) - __ROL4__(v684, 8)) ^ v683;
                                                  v686 = __ROR4__(v685, 10) ^ (3869 * __ROR4__(v685 ^ 0xA5FF1FB2, 12)) ^ v684;
                                                  v687 = (v686 >> 10) ^ (42495 * (v686 ^ 0x405)) ^ v685;
                                                  v688 = (1029 * (__ROR4__(~v687, 5) + 8114)) ^ v686;
                                                  v689 = v688 ^ v687 ^ 0xA1FA10AF;
                                                  v690 = (__ROR4__(v689, 16) + 3869 * __ROL4__(v689 - 1510006862, 13)) ^ v688;
                                                  v691 = (42495 * __ROR4__(v690 - 67440413, 6) - __ROR4__(v690, 4)) ^ v689;
                                                  v692 = (8114 * __ROR4__(67440413 - v691, 8) - __ROR4__(v691, 10)) ^ v690;
                                                  v693 = (1029 * (v692 ^ 0x1FB2) + __ROR4__(v692, 11)) ^ v691;
                                                  v694 = v692 ^ (v693 - 3869) ^ 0xA5FF1FB2;
                                                  v695 = (42495 * (v692 ^ (v693 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v694, 7) ^ v693;
                                                  v696 = ((v695 >> 5) + 8114 * (v695 ^ 0xA5FF)) ^ v694;
                                                  v697 = (1029 * (v696 ^ 0xF1D) - __ROR4__(v696, 11)) ^ v695;
                                                  v698 = (__ROL4__(v697, 2) + 3869 * __ROR4__(v697 + 1510006862, 9)) ^ v696;
                                                  v699 = (v698 >> 14) ^ (42495 * (v698 ^ 0xF1D)) ^ v697;
                                                  v768 = v668 ^ v699;
                                                  v668 = v676;
                                                  v651 = v666 ^ (8114 * __ROL4__(v699 ^ 0x4050F1D, 5) - (v699 >> 2));
                                                  v666 = v674;
                                                  v771 = v651 ^ v698;
                                                  *(v667 - 4) = v651 ^ v698;
                                                  v771 = __ROR4__(v771, 8);
                                                  *v667 = v768;
                                                  v667 += 8;
                                                  v768 = __ROR4__(v768, 8);
                                                  *(v667 - 13) = v771;
                                                  v771 = __ROR4__(v771, 8);
                                                  *(v667 - 9) = v768;
                                                  v768 = __ROR4__(v768, 8);
                                                  *(v667 - 14) = v771;
                                                  v771 = __ROR4__(v771, 8);
                                                  *(v667 - 10) = v768;
                                                  v768 = __ROR4__(v768, 8);
                                                  *(v667 - 15) = v771;
                                                  *(v667 - 11) = v768;
                                                  v662 = __ROR4__(v771, 8);
                                                  v657 = __ROR4__(v768, 8);
                                                  v771 = v662;
                                                  v768 = v657;
                                                  --v670;
                                                }
                                                while ( v670 );
                                                v654 = v763;
                                                v7 = dwBytes;
                                                v646 = (int)j;
                                                v653 = (DirectUI *)v781;
                                                v649 = (unsigned __int64)v786;
                                              }
                                              for ( k = 0LL; k < v649; ++k )
                                                v654 ^= *((_BYTE *)v653 + k);
                                              if ( v654 == *(_QWORD *)(v649 + v764) )
                                              {
                                                v701 = (int)v773;
                                                v645 = v653;
                                                v814 = v653;
                                                v653 = 0LL;
                                                v856 = v649;
                                              }
                                              else
                                              {
                                                v645 = v814;
                                                v701 = -1073425151;
                                              }
                                              if ( v653 )
                                              {
                                                DirectUI::HFree(v653, (void *)v651);
                                                v645 = v814;
                                              }
                                              if ( v701 >= 0 )
                                              {
                                                v798 = v645;
                                                v645 = 0LL;
                                                v814 = 0LL;
                                                v789 = v856;
                                                goto LABEL_933;
                                              }
LABEL_932:
                                              v646 = -1073741823;
LABEL_933:
                                              if ( v645 )
                                              {
                                                v702 = GetProcessHeap();
                                                HeapFree(v702, 0, v645);
                                                v814 = 0LL;
                                              }
LABEL_935:
                                              v485 = v646 | 0x10000000;
                                              if ( v485 < 0 )
                                                goto LABEL_970;
                                              HIDWORD(dwBytes) = 0;
                                              v764 = (size_t)v798;
                                              if ( v789 >= 4 )
                                              {
                                                LODWORD(v773) = *(_DWORD *)v798;
                                                v704 = RtlULongLongAdd((unsigned __int64)v798, 4LL, &v764);
                                                if ( v704 < 0 )
                                                  goto LABEL_969;
                                                v704 = RtlUIntAdd(0, v703, (_DWORD *)&dwBytes + 1);
                                                if ( v704 < 0 )
                                                  goto LABEL_969;
                                                if ( v789 - HIDWORD(dwBytes) >= v706 )
                                                {
                                                  v707 = *(unsigned int *)v764;
                                                  v704 = RtlULongLongAdd(v764, v705, &v764);
                                                  if ( v704 < 0 )
                                                    goto LABEL_969;
                                                  v704 = RtlUIntAdd(HIDWORD(dwBytes), v708, (_DWORD *)&dwBytes + 1);
                                                  if ( v704 < 0 )
                                                    goto LABEL_969;
                                                  if ( v789 - HIDWORD(dwBytes) >= (unsigned int)v707 )
                                                  {
                                                    v704 = RtlUIntAdd(HIDWORD(dwBytes), v707, (_DWORD *)&dwBytes + 1);
                                                    if ( v704 < 0 )
                                                      goto LABEL_969;
                                                    v711 = (_BYTE *)v764;
                                                    if ( v709 + (unsigned __int64)v789 >= v707 + v764
                                                      && v789 + v709 - v707 - v764 < 8 )
                                                    {
                                                      v766 = (int)v710;
                                                      v712 = v710;
                                                      v704 = (int)v710;
                                                      if ( !v764 )
                                                        goto LABEL_958;
                                                      v704 = RtlULongLongAdd(v764, (unsigned int)v707, &v783);
                                                      if ( v704 < 0 )
                                                        goto LABEL_966;
                                                      v714 = v783;
                                                      if ( v711 < v783 )
                                                      {
                                                        do
                                                        {
                                                          v704 = RtlULongLongAdd(v713, 4LL, &v783);
                                                          if ( v704 < 0 )
                                                            goto LABEL_969;
                                                          if ( (unsigned __int64)v783 > v716 )
                                                            goto LABEL_961;
                                                          v717 = RtlUIntAdd(4u, *v715, &j);
                                                          v704 = v717;
                                                          if ( v717 >= 0 )
                                                            v719 = (unsigned int)j;
                                                          v846 = v719;
                                                          if ( v717 < 0 )
                                                            goto LABEL_969;
                                                          v704 = RtlULongLongAdd(v718, v719, &v781);
                                                          if ( v704 < 0 )
                                                            goto LABEL_969;
                                                          v713 = (unsigned __int64)v781;
                                                          if ( v781 > v714 )
                                                            goto LABEL_961;
                                                          ++v766;
                                                        }
                                                        while ( v781 < v714 );
                                                      }
                                                      if ( (char *)v713 == v714 )
                                                      {
LABEL_958:
                                                        if ( (_DWORD)v707 )
                                                        {
                                                          v720 = GetProcessHeap();
                                                          v712 = HeapAlloc(v720, 8u, v707);
                                                          if ( !v712 )
                                                          {
                                                            v704 = -1073741801;
                                                            goto LABEL_966;
                                                          }
                                                          v704 = 0;
                                                        }
                                                        if ( v711 )
                                                          memcpy_0(v712, v711, v707);
                                                        *(_QWORD *)&v815 = __PAIR64__(v707, v766);
                                                        *((_QWORD *)&v815 + 1) = v712;
LABEL_966:
                                                        if ( v704 < 0 || (_DWORD)v773 == (_DWORD)v815 )
                                                          goto LABEL_969;
                                                        goto LABEL_968;
                                                      }
LABEL_961:
                                                      v704 = -1073741811;
LABEL_969:
                                                      v485 = v704 | 0x10000000;
                                                      goto LABEL_970;
                                                    }
                                                  }
                                                }
                                              }
LABEL_968:
                                              v704 = -1073741762;
                                              goto LABEL_969;
                                            }
                                            v657 = v663 >> (8 * (4 - (v658 - 4))) << (8 * (4 - (v658 - 4)));
                                          }
                                          else
                                          {
                                            v766 = 0;
                                            v662 = 0;
                                          }
                                          v768 = v657;
                                          goto LABEL_918;
                                        }
                                        v622 = 0;
                                        if ( v792 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v621 = 0;
                                          v621[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v621 = v610;
                                          v625 = GetProcessHeap();
                                          v626 = HeapAlloc(v625, 8u, v610);
                                          if ( !v626 )
                                            goto LABEL_864;
                                          v621[1] = v626;
                                          memcpy_0(v626, (char *)v792 + 4, v610);
                                        }
                                        v627 = v781 + 4;
                                        if ( v781 == (char *)-4LL )
                                        {
                                          *((_DWORD *)v621 + 4) = 0;
                                          v621[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v621 + 4) = (_DWORD)j;
                                          v628 = GetProcessHeap();
                                          v629 = HeapAlloc(v628, 8u, v764);
                                          if ( !v629 )
                                            goto LABEL_864;
                                          v621[3] = v629;
                                          v622 = 0;
                                          memcpy_0(v629, v627, v764);
                                        }
                                        v630 = v786;
                                        if ( !v786 )
                                        {
                                          *((_DWORD *)v621 + 8) = 0;
                                          v621[5] = 0LL;
                                          goto LABEL_874;
                                        }
                                        *((_DWORD *)v621 + 8) = v618;
                                        v631 = GetProcessHeap();
                                        v632 = HeapAlloc(v631, 8u, v618);
                                        if ( v632 )
                                        {
                                          v621[5] = v632;
                                          v622 = 0;
                                          memcpy_0(v632, v630, v618);
LABEL_874:
                                          v609 = v621;
                                          v621 = 0LL;
LABEL_875:
                                          if ( v621 )
                                          {
                                            v633 = (void *)v621[1];
                                            if ( v633 )
                                            {
                                              v634 = GetProcessHeap();
                                              HeapFree(v634, 0, v633);
                                              v621[1] = 0LL;
                                            }
                                            v635 = (void *)v621[3];
                                            if ( v635 )
                                            {
                                              v636 = GetProcessHeap();
                                              HeapFree(v636, 0, v635);
                                              v621[3] = 0LL;
                                            }
                                            v637 = (void *)v621[5];
                                            if ( v637 )
                                            {
                                              v638 = GetProcessHeap();
                                              HeapFree(v638, 0, v637);
                                              v621[5] = 0LL;
                                            }
                                            v639 = GetProcessHeap();
                                            HeapFree(v639, 0, v621);
                                          }
                                          goto LABEL_883;
                                        }
LABEL_864:
                                        v622 = -1073741801;
                                        goto LABEL_875;
                                      }
LABEL_859:
                                      v622 = -1073741762;
                                      goto LABEL_893;
                                    }
                                  }
                                }
                              }
                            }
LABEL_892:
                            v622 = -1073741675;
                            goto LABEL_893;
                          }
                        }
                      }
                    }
                    v622 = -1073741762;
                    goto LABEL_893;
                  }
                }
              }
              goto LABEL_638;
            }
          }
          goto LABEL_638;
        }
        v463 = (int *)*((_QWORD *)&v776 + 1);
        pcchLength = *((_QWORD *)&v776 + 1);
        if ( (unsigned int)v776 > (unsigned int)v447 )
        {
          while ( (int)RtlUIntAdd(4u, *v463, &j) >= 0 )
          {
            v834 = (int)j;
            if ( (int)RtlULongLongAdd(v464, (unsigned int)j, &pcchLength) < 0 )
              break;
            v463 = (int *)pcchLength;
            if ( v465 + 1 >= (unsigned int)v776 )
              goto LABEL_678;
          }
          goto LABEL_638;
        }
LABEL_678:
        v466 = RtlULongLongAdd((unsigned __int64)v463, 4LL, &v784);
        if ( v466 >= 0 && (unsigned __int64)(v467 + 3) <= *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
        {
          v468 = v784;
          *v467 = 8;
          *v468 = v852;
          LODWORD(v776) = v776 + 1;
          goto LABEL_682;
        }
LABEL_638:
        v425 = v429;
        v426 = v433;
        goto LABEL_1015;
      }
      v457 = (int *)*((_QWORD *)&v776 + 1);
      pcchLength = *((_QWORD *)&v776 + 1);
      if ( (unsigned int)v776 > (unsigned int)v447 )
      {
        while ( (int)RtlUIntAdd(4u, *v457, &j) >= 0 )
        {
          v832 = (int)j;
          if ( (int)RtlULongLongAdd(v458, (unsigned int)j, &pcchLength) < 0 )
            break;
          v457 = (int *)pcchLength;
          if ( v459 + 1 >= (unsigned int)v776 )
            goto LABEL_664;
        }
        goto LABEL_638;
      }
LABEL_664:
      v460 = RtlULongLongAdd((unsigned __int64)v457, 4LL, &v784);
      if ( v460 < 0 || (unsigned __int64)v461 + v434 + 4 > *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
        goto LABEL_638;
      v462 = v784;
      *v461 = v434;
      memcpy_0(v462, v433, v434);
      LODWORD(v776) = v776 + 1;
      v447 = 0LL;
    }
    else
    {
      v460 = -1073741811;
    }
    if ( v460 < 0 )
      goto LABEL_638;
    goto LABEL_669;
  }
LABEL_1023:
  v372 = v799;
LABEL_456:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( v7 >= 0 )
  {
    if ( v372 == 4 )
      v906 = *v838;
    else
      v795 = -1073418210;
    goto LABEL_459;
  }
  switch ( v7 )
  {
    case -805306316:
      v7 = -1073418222;
LABEL_1026:
      v795 = v7;
      goto LABEL_459;
    case -805306139:
    case -1073425151:
      v7 = -1073418201;
      break;
    case -805306306:
      v7 = -1073418200;
      goto LABEL_1026;
  }
  if ( v7 != -2147024774 )
    goto LABEL_1026;
  v795 = -1073418210;
LABEL_459:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v838);
  if ( v795 < 0 )
    return v778;
  else
    return v906 != 0;
}
