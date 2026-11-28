/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1800361F4
 * Callers:
 *     ?GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z @ 0x180036094 (-GetIsEnabled@CSlideshowSettings@@QEBAJHPEAH@Z.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x180588CAC (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // r14d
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
  unsigned int v14; // r10d
  int v15; // eax
  unsigned int v16; // r11d
  int v17; // eax
  unsigned int v18; // r10d
  int v19; // eax
  unsigned int v20; // r11d
  int v21; // r9d
  int v22; // eax
  unsigned int v23; // r10d
  int v24; // eax
  unsigned int v25; // r11d
  int v26; // r9d
  int v27; // eax
  unsigned int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  int v31; // r9d
  unsigned int v32; // r11d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  unsigned int v36; // r11d
  int v37; // eax
  unsigned int v38; // r10d
  int v39; // eax
  unsigned int v40; // r11d
  int v41; // r9d
  int v42; // eax
  unsigned int v43; // r10d
  int v44; // eax
  int v45; // r9d
  unsigned int v46; // ebx
  HANDLE v47; // rax
  LPVOID v48; // rax
  size_t v49; // rdx
  unsigned int v50; // r11d
  unsigned int *v51; // r9
  _DWORD *v52; // rcx
  unsigned int *v53; // r9
  int v54; // eax
  __int64 v55; // r9
  unsigned int v56; // r10d
  int v57; // r11d
  _DWORD *v58; // r9
  void *v59; // rcx
  int v60; // r12d
  unsigned int *v61; // r9
  int v62; // eax
  __int64 v63; // rcx
  __int64 v64; // r9
  unsigned int v65; // r10d
  int v66; // r11d
  unsigned int *v67; // r9
  void *v68; // rcx
  __int64 v69; // r13
  unsigned int *v70; // r9
  int v71; // eax
  __int64 v72; // r9
  unsigned int v73; // r10d
  int v74; // r11d
  _DWORD *v75; // r9
  _QWORD *v76; // rax
  unsigned int v77; // r11d
  int v78; // ebx
  unsigned int *v79; // r9
  int v80; // eax
  __int64 v81; // r9
  unsigned int v82; // r10d
  _DWORD *v83; // r9
  __int64 v84; // r11
  void *v85; // rcx
  unsigned int *v86; // r9
  int v87; // eax
  __int64 v88; // r9
  unsigned int v89; // r10d
  int v90; // r11d
  _DWORD *v91; // r9
  _DWORD *v92; // rcx
  unsigned int *v93; // r9
  int v94; // eax
  __int64 v95; // r9
  unsigned int v96; // r10d
  int v97; // r11d
  _DWORD *v98; // r9
  _DWORD *v99; // rcx
  int v100; // eax
  __int64 v101; // rcx
  unsigned int v102; // r10d
  int v103; // eax
  unsigned int v104; // r10d
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  int v112; // eax
  unsigned int v113; // r9d
  int v114; // eax
  unsigned __int64 v115; // r15
  unsigned __int8 *v116; // rbx
  SIZE_T v117; // r13
  unsigned __int64 v118; // rdx
  int v119; // edi
  __int64 *v120; // r9
  unsigned int v121; // eax
  unsigned int v122; // ebx
  HANDLE v123; // rax
  char *v124; // rax
  char *v125; // rbx
  SIZE_T v126; // rcx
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
  unsigned int v185; // r9d
  unsigned int v186; // r9d
  unsigned int v187; // eax
  unsigned int v188; // ebx
  HANDLE v189; // rax
  _DWORD *v190; // rax
  void *v191; // rbx
  SIZE_T v192; // rcx
  SIZE_T v193; // rcx
  unsigned int v194; // ebx
  int v195; // eax
  unsigned int v196; // ecx
  unsigned int v197; // eax
  int v198; // eax
  unsigned int v199; // r9d
  unsigned int *v200; // rcx
  unsigned int v201; // esi
  int v202; // r10d
  int v203; // r10d
  SIZE_T v204; // rax
  unsigned int *v205; // rcx
  unsigned int v206; // esi
  unsigned int v207; // r9d
  int v208; // r10d
  unsigned int v209; // r10d
  SIZE_T v210; // rax
  unsigned int v211; // ecx
  unsigned int v212; // r11d
  unsigned int v213; // eax
  unsigned int v214; // ebx
  int v215; // edi
  HANDLE v216; // rax
  unsigned int *v217; // rax
  unsigned int *v218; // r15
  FARPROC ProcAddress; // rbx
  int v220; // eax
  unsigned __int64 v221; // rdx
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
  const void *v238; // r13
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
  __int64 v293; // rdx
  int v294; // edi
  __int64 v295; // rdx
  unsigned int v296; // r10d
  SIZE_T v297; // r15
  __int64 v298; // rdx
  __int64 v299; // r9
  void *v300; // r11
  void *v301; // rbx
  void *v302; // r12
  unsigned int v303; // r13d
  void *v304; // r9
  SIZE_T v305; // r11
  unsigned int *v306; // r9
  unsigned __int64 v307; // r11
  int v308; // eax
  __int64 v309; // r9
  unsigned int v310; // r10d
  HANDLE v311; // rax
  void *v312; // rsi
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
  SIZE_T v338; // rcx
  unsigned int v339; // r10d
  int v340; // r9d
  int v341; // r9d
  _QWORD *v342; // rax
  SIZE_T v343; // rcx
  unsigned int v344; // r10d
  int v345; // r9d
  int v346; // r9d
  _DWORD *v347; // rax
  SIZE_T v348; // rcx
  unsigned int v349; // r10d
  int v350; // r9d
  int v351; // r10d
  SIZE_T v352; // r11
  unsigned int *v353; // rcx
  unsigned int v354; // ebx
  int v355; // r9d
  int v356; // r9d
  unsigned int *v357; // rax
  unsigned int v358; // ebx
  unsigned int *v359; // rcx
  unsigned int v360; // esi
  unsigned int v361; // r10d
  const void *v362; // r11
  int v363; // r9d
  int v364; // r9d
  _DWORD *v365; // rax
  int v366; // ecx
  void *v367; // rbx
  HANDLE v368; // rax
  void *v369; // rbx
  HANDLE v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  int v373; // ebx
  int v374; // r9d
  int v376; // eax
  int v377; // eax
  int v378; // eax
  int v379; // eax
  __int64 v380; // rdx
  int v381; // eax
  __int64 v382; // rdx
  int v383; // eax
  __int64 v384; // rdx
  HANDLE v385; // rax
  int v386; // edi
  int v387; // r12d
  char v388; // r11
  int v389; // edx
  unsigned int v390; // edi
  int v391; // ecx
  int v392; // edx
  void *v393; // r15
  HANDLE v394; // rax
  void *v395; // r15
  HANDLE v396; // rax
  HANDLE v397; // rax
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  void *v401; // rbx
  HANDLE v402; // rax
  void *v403; // rbx
  HANDLE v404; // rax
  HANDLE v405; // rax
  HANDLE v406; // rax
  signed int LastError; // eax
  void *v408; // r15
  HANDLE v409; // rax
  void *v410; // r15
  HANDLE v411; // rax
  void *v412; // r15
  HANDLE v413; // rax
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  HANDLE v421; // rax
  int v422; // r13d
  char v423; // r11
  int v424; // edx
  unsigned int v425; // ebx
  int v426; // ecx
  HANDLE v427; // rax
  void *v428; // r15
  void *v429; // rsi
  HANDLE v430; // rax
  void *v431; // rax
  void *v432; // r12
  size_t v433; // rsi
  HANDLE v434; // rax
  void *v435; // rax
  void *v436; // r13
  unsigned int v437; // r15d
  unsigned int v438; // r11d
  int v439; // eax
  unsigned int v440; // r11d
  int v441; // r9d
  int v442; // eax
  unsigned int v443; // r11d
  int v444; // r9d
  int v445; // eax
  int v446; // r9d
  unsigned int v447; // ebx
  HANDLE v448; // rax
  LPVOID v449; // rax
  __int64 v450; // r11
  int v451; // edx
  _DWORD *v452; // r9
  _DWORD *v453; // rcx
  unsigned int *v454; // r9
  __int64 v455; // r9
  int v456; // r10d
  int v457; // ebx
  _DWORD *v458; // r9
  void *v459; // rcx
  unsigned int *v460; // r9
  __int64 v461; // r9
  int v462; // r10d
  int v463; // ebx
  unsigned int *v464; // r9
  void *v465; // rcx
  unsigned int *v466; // r9
  __int64 v467; // r9
  int v468; // r10d
  int v469; // edx
  _DWORD *v470; // r9
  _QWORD *v471; // rcx
  __int64 v472; // rcx
  unsigned int v473; // r9d
  unsigned __int8 *v474; // r11
  unsigned __int8 *v475; // rbx
  unsigned int v476; // r12d
  int v477; // r13d
  unsigned __int64 v478; // rdx
  int v479; // esi
  __int64 *v480; // r11
  unsigned int v481; // eax
  unsigned int v482; // ebx
  HANDLE v483; // rax
  char *v484; // rax
  char *v485; // rbx
  SIZE_T v486; // rcx
  HANDLE v487; // rax
  int v488; // esi
  _QWORD *v489; // r15
  int v490; // esi
  SIZE_T v491; // r13
  char *v492; // r12
  unsigned __int8 v493; // al
  SIZE_T v494; // rcx
  int v495; // esi
  unsigned __int8 *v496; // r10
  signed int v497; // ebx
  _BYTE *v498; // r9
  signed int v499; // r8d
  int v500; // esi
  char v501; // r11
  int v502; // edx
  int v503; // ecx
  unsigned int v504; // esi
  int v505; // ecx
  int v506; // edx
  SIZE_T v507; // rcx
  int v508; // r12d
  _BYTE *v509; // rax
  int v510; // r13d
  unsigned __int8 *v511; // rdi
  SIZE_T v512; // r15
  int v513; // r11d
  int v514; // r10d
  int v515; // ecx
  int v516; // r11d
  int v517; // r10d
  int v518; // esi
  int v519; // ebx
  int v520; // esi
  unsigned int v521; // ebx
  unsigned int v522; // esi
  unsigned int v523; // ebx
  int v524; // esi
  int v525; // ebx
  unsigned int v526; // r9d
  int v527; // ebx
  int v528; // r9d
  unsigned int v529; // ebx
  unsigned int v530; // r9d
  unsigned int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  int v538; // r9d
  int v539; // ebx
  unsigned int v540; // r9d
  int v541; // ebx
  unsigned int v542; // esi
  HANDLE v543; // rax
  _DWORD *v544; // rax
  _DWORD *v545; // rbx
  HANDLE v546; // rax
  void *v547; // rax
  HANDLE v548; // rax
  _OWORD *v549; // rax
  HANDLE v550; // rax
  _QWORD *v551; // rax
  void *v552; // r12
  HANDLE v553; // rax
  void *v554; // r12
  HANDLE v555; // rax
  void *v556; // r12
  HANDLE v557; // rax
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  void *v565; // rbx
  HANDLE v566; // rax
  HANDLE v567; // rax
  const void **v568; // r15
  int v569; // esi
  SIZE_T v570; // r11
  unsigned int v571; // eax
  unsigned int v572; // ebx
  HANDLE v573; // rax
  _DWORD *v574; // rax
  void *v575; // rbx
  int v576; // eax
  SIZE_T v577; // rcx
  int v578; // eax
  SIZE_T v579; // rcx
  int v580; // eax
  HANDLE v581; // rax
  unsigned int v582; // ebx
  int v583; // eax
  unsigned int v584; // ecx
  unsigned int v585; // eax
  int v586; // eax
  unsigned int v587; // r9d
  unsigned int *v588; // rcx
  unsigned int v589; // r15d
  int v590; // r10d
  int v591; // r10d
  SIZE_T v592; // rax
  unsigned int *v593; // rcx
  unsigned int v594; // r15d
  unsigned int v595; // r9d
  int v596; // r10d
  unsigned int v597; // r10d
  SIZE_T v598; // rax
  unsigned int v599; // ecx
  unsigned int v600; // r11d
  unsigned int v601; // eax
  unsigned int v602; // ebx
  int v603; // esi
  HANDLE v604; // rax
  unsigned int *v605; // rax
  unsigned int *v606; // r12
  LPVOID v607; // rsi
  FARPROC v608; // rbx
  int v609; // eax
  unsigned __int64 v610; // rdx
  signed int v611; // eax
  _QWORD *v612; // r15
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
  int v625; // esi
  HANDLE v626; // rax
  HANDLE v627; // rax
  HANDLE v628; // rax
  void *v629; // rax
  const void *v630; // r13
  HANDLE v631; // rax
  void *v632; // rax
  void *v633; // r13
  HANDLE v634; // rax
  void *v635; // rax
  void *v636; // r12
  HANDLE v637; // rax
  void *v638; // r12
  HANDLE v639; // rax
  void *v640; // r12
  HANDLE v641; // rax
  HANDLE v642; // rax
  void *v643; // rbx
  HANDLE v644; // rax
  void *v645; // rbx
  HANDLE v646; // rax
  void *v647; // rbx
  DirectUI *v648; // rbx
  int v649; // esi
  SIZE_T v650; // r15
  __int64 v651; // r13
  unsigned __int64 v652; // r13
  DirectUI *v653; // rax
  unsigned __int64 v654; // rdx
  int v655; // r11d
  DirectUI *v656; // r12
  unsigned __int8 v657; // al
  unsigned __int8 *v658; // r10
  DirectUI *v659; // r9
  int v660; // ebx
  int v661; // r8d
  int v662; // r15d
  char v663; // di
  int v664; // edx
  unsigned int v665; // r15d
  unsigned int v666; // ebx
  int v667; // ecx
  unsigned __int64 v668; // rcx
  int v669; // eax
  _BYTE *v670; // r13
  int v671; // edi
  unsigned __int8 *v672; // rsi
  unsigned __int64 v673; // r12
  int v674; // r11d
  int v675; // r10d
  int v676; // ecx
  int v677; // r11d
  int v678; // r15d
  int v679; // r10d
  unsigned int v680; // ebx
  int v681; // r15d
  unsigned int v682; // ebx
  int v683; // r15d
  int v684; // ebx
  unsigned int v685; // r15d
  int v686; // ebx
  int v687; // r15d
  int v688; // ebx
  unsigned int v689; // r15d
  int v690; // ebx
  int v691; // r15d
  unsigned int v692; // ebx
  int v693; // r15d
  int v694; // ebx
  int v695; // r15d
  int v696; // ebx
  unsigned int v697; // r9d
  unsigned int v698; // ebx
  int v699; // r9d
  int v700; // ebx
  unsigned int v701; // r9d
  unsigned int v702; // ebx
  unsigned __int64 j; // rcx
  int v704; // r15d
  HANDLE v705; // rax
  __int64 v706; // rdx
  int v707; // esi
  __int64 v708; // rdx
  unsigned int v709; // r10d
  SIZE_T v710; // r12
  __int64 v711; // rdx
  __int64 v712; // r9
  void *v713; // r11
  const void *v714; // rbx
  void *v715; // r13
  char *v716; // r9
  size_t v717; // r11
  unsigned int *v718; // r9
  unsigned __int64 v719; // r11
  int v720; // eax
  __int64 v721; // r9
  unsigned int v722; // r10d
  HANDLE v723; // rax
  void *v724; // r15
  HANDLE v725; // rax
  _QWORD *v726; // r15
  void *v727; // rbx
  HANDLE v728; // rax
  void *v729; // rbx
  HANDLE v730; // rax
  void *v731; // rbx
  HANDLE v732; // rax
  HANDLE v733; // rax
  void *v734; // rbx
  HANDLE v735; // rax
  void *v736; // rbx
  HANDLE v737; // rax
  _QWORD *v738; // r15
  void *v739; // rbx
  HANDLE v740; // rax
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  HANDLE v745; // rax
  void *v746; // rbx
  HANDLE v747; // rax
  unsigned int *v748; // rbx
  unsigned int v749; // r9d
  int v750; // r10d
  __int64 v751; // r11
  int *v752; // rax
  int v753; // r9d
  int v754; // r9d
  _QWORD *v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  HANDLE v761; // rax
  LPVOID v762; // [rsp+30h] [rbp-D0h]
  LPVOID v763; // [rsp+30h] [rbp-D0h]
  LPVOID v764; // [rsp+38h] [rbp-C8h]
  LPVOID v765; // [rsp+38h] [rbp-C8h]
  void *v766; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v767; // [rsp+48h] [rbp-B8h] BYREF
  SIZE_T v768; // [rsp+58h] [rbp-A8h] BYREF
  int v769; // [rsp+60h] [rbp-A0h]
  int v770; // [rsp+64h] [rbp-9Ch]
  unsigned int v771; // [rsp+68h] [rbp-98h]
  unsigned int v772; // [rsp+6Ch] [rbp-94h]
  unsigned int v773; // [rsp+70h] [rbp-90h]
  unsigned int v774; // [rsp+74h] [rbp-8Ch]
  int v775; // [rsp+78h] [rbp-88h]
  __int128 v776; // [rsp+80h] [rbp-80h] BYREF
  int v777; // [rsp+90h] [rbp-70h]
  LPVOID v778; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v779; // [rsp+A0h] [rbp-60h]
  unsigned int v780; // [rsp+A4h] [rbp-5Ch]
  char *v781; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v782; // [rsp+B0h] [rbp-50h]
  _BYTE *v783; // [rsp+B8h] [rbp-48h] BYREF
  void *v784; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v785; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int v786; // [rsp+CCh] [rbp-34h] BYREF
  unsigned int v787; // [rsp+D0h] [rbp-30h]
  void *v788; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v789; // [rsp+E0h] [rbp-20h]
  __int128 v790; // [rsp+E8h] [rbp-18h]
  LPVOID v791; // [rsp+F8h] [rbp-8h]
  unsigned int v792; // [rsp+100h] [rbp+0h]
  LPVOID v793; // [rsp+108h] [rbp+8h]
  int v794; // [rsp+110h] [rbp+10h]
  unsigned __int8 *v795; // [rsp+118h] [rbp+18h]
  int v796; // [rsp+120h] [rbp+20h]
  int v797; // [rsp+124h] [rbp+24h]
  LPVOID v798; // [rsp+128h] [rbp+28h] BYREF
  unsigned int v799; // [rsp+130h] [rbp+30h]
  int v800; // [rsp+134h] [rbp+34h]
  unsigned int v801; // [rsp+138h] [rbp+38h]
  int v802; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v803; // [rsp+140h] [rbp+40h] BYREF
  LPVOID v804; // [rsp+148h] [rbp+48h]
  unsigned int v805; // [rsp+150h] [rbp+50h]
  unsigned int v806; // [rsp+154h] [rbp+54h]
  unsigned int v807; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v808; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v809; // [rsp+160h] [rbp+60h]
  int v810; // [rsp+164h] [rbp+64h]
  unsigned int v811; // [rsp+168h] [rbp+68h]
  DirectUI *v812; // [rsp+170h] [rbp+70h]
  DirectUI *v813; // [rsp+178h] [rbp+78h]
  __int128 v814; // [rsp+180h] [rbp+80h]
  int v815; // [rsp+190h] [rbp+90h] BYREF
  unsigned int v816; // [rsp+198h] [rbp+98h]
  unsigned int v817; // [rsp+19Ch] [rbp+9Ch]
  int v818; // [rsp+1A0h] [rbp+A0h] BYREF
  int v819; // [rsp+1A8h] [rbp+A8h]
  unsigned int v820; // [rsp+1ACh] [rbp+ACh]
  int v821; // [rsp+1B0h] [rbp+B0h] BYREF
  int v822; // [rsp+1B8h] [rbp+B8h] BYREF
  unsigned int v823; // [rsp+1C0h] [rbp+C0h] BYREF
  int v824; // [rsp+1C4h] [rbp+C4h]
  unsigned int v825; // [rsp+1C8h] [rbp+C8h]
  unsigned int v826; // [rsp+1CCh] [rbp+CCh] BYREF
  unsigned int v827; // [rsp+1D0h] [rbp+D0h]
  LPVOID v828; // [rsp+1D8h] [rbp+D8h]
  LPVOID v829; // [rsp+1E0h] [rbp+E0h]
  int v830; // [rsp+1E8h] [rbp+E8h]
  int v831; // [rsp+1ECh] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F0h] [rbp+F0h]
  unsigned int v833; // [rsp+1F8h] [rbp+F8h]
  int v834; // [rsp+1FCh] [rbp+FCh]
  int v835; // [rsp+200h] [rbp+100h]
  int v836; // [rsp+204h] [rbp+104h]
  int v837; // [rsp+208h] [rbp+108h]
  LPVOID v838; // [rsp+210h] [rbp+110h]
  unsigned int v839; // [rsp+218h] [rbp+118h]
  int *v840; // [rsp+220h] [rbp+120h] BYREF
  int v841; // [rsp+228h] [rbp+128h]
  unsigned int v842; // [rsp+22Ch] [rbp+12Ch]
  int v843; // [rsp+230h] [rbp+130h]
  int v844; // [rsp+234h] [rbp+134h]
  int v845; // [rsp+238h] [rbp+138h]
  int v846; // [rsp+23Ch] [rbp+13Ch]
  int v847; // [rsp+240h] [rbp+140h]
  unsigned int v848; // [rsp+244h] [rbp+144h]
  int v849; // [rsp+248h] [rbp+148h]
  unsigned int v850; // [rsp+24Ch] [rbp+14Ch]
  int v851; // [rsp+250h] [rbp+150h]
  int v852; // [rsp+254h] [rbp+154h]
  size_t Size; // [rsp+258h] [rbp+158h]
  size_t v854; // [rsp+260h] [rbp+160h]
  size_t v855; // [rsp+268h] [rbp+168h]
  unsigned __int64 v856; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int64 v857; // [rsp+278h] [rbp+178h]
  unsigned __int64 v858; // [rsp+280h] [rbp+180h]
  void *v859; // [rsp+288h] [rbp+188h]
  unsigned __int64 v860; // [rsp+290h] [rbp+190h]
  unsigned __int64 v861; // [rsp+298h] [rbp+198h]
  unsigned __int64 v862; // [rsp+2A0h] [rbp+1A0h]
  unsigned __int64 v863; // [rsp+2A8h] [rbp+1A8h] BYREF
  size_t v864; // [rsp+2B0h] [rbp+1B0h]
  int v865; // [rsp+2B8h] [rbp+1B8h]
  void *Src; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v867; // [rsp+2C8h] [rbp+1C8h]
  __int64 *v868; // [rsp+2D0h] [rbp+1D0h]
  __int64 *v869; // [rsp+2D8h] [rbp+1D8h]
  __int64 *v870; // [rsp+2E0h] [rbp+1E0h]
  SIZE_T v871; // [rsp+2E8h] [rbp+1E8h]
  __int64 v872; // [rsp+2F0h] [rbp+1F0h]
  HMODULE phModule; // [rsp+2F8h] [rbp+1F8h] BYREF
  __int64 *v874; // [rsp+300h] [rbp+200h]
  _QWORD *v875; // [rsp+308h] [rbp+208h]
  __int64 v876; // [rsp+310h] [rbp+210h]
  SIZE_T v877; // [rsp+318h] [rbp+218h]
  SIZE_T v878; // [rsp+320h] [rbp+220h]
  _DWORD *v879; // [rsp+328h] [rbp+228h]
  SIZE_T v880; // [rsp+330h] [rbp+230h]
  void *v881; // [rsp+338h] [rbp+238h]
  HMODULE hModule; // [rsp+340h] [rbp+240h] BYREF
  unsigned __int64 v883; // [rsp+348h] [rbp+248h]
  void *v884; // [rsp+350h] [rbp+250h]
  __int64 v885; // [rsp+358h] [rbp+258h]
  SIZE_T v886; // [rsp+360h] [rbp+260h]
  __int64 v887; // [rsp+368h] [rbp+268h]
  _DWORD *v888; // [rsp+370h] [rbp+270h]
  void *v889; // [rsp+378h] [rbp+278h]
  __int64 v890; // [rsp+380h] [rbp+280h]
  unsigned int v891; // [rsp+388h] [rbp+288h]
  int *v892; // [rsp+390h] [rbp+290h]
  int v893; // [rsp+398h] [rbp+298h]
  __int64 *v894; // [rsp+3A0h] [rbp+2A0h]
  unsigned int *v895; // [rsp+3A8h] [rbp+2A8h]
  _QWORD v896[2]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v897; // [rsp+3C0h] [rbp+2C0h]
  unsigned int v898; // [rsp+3C4h] [rbp+2C4h]
  int v899; // [rsp+3C8h] [rbp+2C8h]
  _QWORD v900[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  int v901; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v902; // [rsp+3E4h] [rbp+2E4h]
  int v903; // [rsp+3E8h] [rbp+2E8h]
  int *v904; // [rsp+3F0h] [rbp+2F0h]
  _QWORD *v905; // [rsp+3F8h] [rbp+2F8h]
  __int64 v906; // [rsp+400h] [rbp+300h]
  SIZE_T dwBytes; // [rsp+460h] [rbp+360h] BYREF
  size_t pcchLength; // [rsp+468h] [rbp+368h] BYREF
  int v909; // [rsp+470h] [rbp+370h]
  int v910; // [rsp+478h] [rbp+378h]

  v0 = 1;
  if ( GetSystemMetrics(67) )
    return v0;
  v840 = 0LL;
  v796 = 0;
  v819 = 0;
  v798 = 0LL;
  v810 = 0;
  v817 = 0;
  v1 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v798, v1);
  v859 = v798;
  if ( !v798 )
  {
    v7 = -2147024882;
    goto LABEL_1025;
  }
  v767 = 0uLL;
  v2 = 0LL;
  v790 = 0uLL;
  v3 = 0LL;
  Src = &unk_180713620;
  v824 = 0;
  v797 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v794 = -1;
  v6 = v5;
  v7 = -1073741801;
  if ( !v5 )
  {
    LODWORD(pcchLength) = -1073741801;
    goto LABEL_442;
  }
  memcpy_0(v5, Src, Size);
  v8 = (unsigned int)Size;
  v2 = v6;
  v762 = v6;
  v854 = 8LL;
  v889 = &unk_1807136C0;
  v9 = GetProcessHeap();
  v10 = HeapAlloc(v9, 8u, 8uLL);
  v11 = v10;
  if ( !v10 )
  {
    LODWORD(pcchLength) = -1073741801;
    v3 = 0LL;
    goto LABEL_442;
  }
  memcpy_0(v10, v889, v854);
  v12 = v854;
  v764 = v11;
  v862 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v13 = RtlUIntAdd(4LL, 4LL, &v766);
  v14 = v782;
  v7 = v13;
  LODWORD(pcchLength) = v13;
  if ( v13 >= 0 )
    v14 = (unsigned int)v766;
  v782 = v14;
  if ( v13 < 0 )
    goto LABEL_469;
  v15 = RtlUIntAdd(0LL, v14, &dwBytes);
  v7 = v15 | 0x10000000;
  LODWORD(pcchLength) = v15 | 0x10000000;
  if ( v15 < 0 )
    goto LABEL_469;
  v17 = RtlUIntAdd(v16, (unsigned int)v8, &v766);
  LODWORD(pcchLength) = v17;
  v7 = v17;
  if ( v17 >= 0 )
    v18 = (unsigned int)v766;
  v782 = v18;
  if ( v17 < 0 )
    goto LABEL_469;
  v19 = RtlUIntAdd((unsigned int)dwBytes, v18, &dwBytes);
  v7 = v21 | v19;
  LODWORD(pcchLength) = v21 | v19;
  if ( (v21 | v19) < 0 )
    goto LABEL_469;
  v22 = RtlUIntAdd(v20, v12, &v766);
  LODWORD(pcchLength) = v22;
  v7 = v22;
  if ( v22 >= 0 )
    v23 = (unsigned int)v766;
  v782 = v23;
  if ( v22 < 0 )
    goto LABEL_469;
  v24 = RtlUIntAdd((unsigned int)dwBytes, v23, &dwBytes);
  v7 = v26 | v24;
  LODWORD(pcchLength) = v26 | v24;
  if ( (v26 | v24) < 0 )
    goto LABEL_469;
  v27 = RtlUIntAdd(v25, 8LL, &v766);
  LODWORD(pcchLength) = v27;
  v7 = v27;
  if ( v27 >= 0 )
    v28 = (unsigned int)v766;
  v782 = v28;
  if ( v27 < 0 )
    goto LABEL_469;
  v29 = RtlUIntAdd((unsigned int)dwBytes, v28, &dwBytes);
  v7 = v31 | v29;
  LODWORD(pcchLength) = v31 | v29;
  if ( (v31 | v29) < 0 )
    goto LABEL_469;
  if ( StringCchLengthW(L"Personalization-Enabled", v30, &pcchLength) < 0 )
  {
    v7 = -1073741762;
LABEL_468:
    LODWORD(pcchLength) = v7;
    goto LABEL_469;
  }
  v33 = RtlUIntAdd(v32, (unsigned int)(2 * (pcchLength + 1)), &v766);
  LODWORD(pcchLength) = v33;
  v7 = v33;
  if ( v33 >= 0 )
    v34 = (unsigned int)v766;
  v782 = v34;
  if ( v33 < 0 )
    goto LABEL_469;
  v35 = RtlUIntAdd((unsigned int)dwBytes, v34, &dwBytes);
  v7 = v35 | 0x10000000;
  LODWORD(pcchLength) = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_469;
  v37 = RtlUIntAdd(v36, v36, &v766);
  LODWORD(pcchLength) = v37;
  v7 = v37;
  if ( v37 >= 0 )
    v38 = (unsigned int)v766;
  v782 = v38;
  if ( v37 < 0 )
    goto LABEL_469;
  v39 = RtlUIntAdd((unsigned int)dwBytes, v38, &dwBytes);
  v7 = v41 | v39;
  LODWORD(pcchLength) = v41 | v39;
  if ( (v41 | v39) < 0 )
    goto LABEL_469;
  v42 = RtlUIntAdd(v40, v40, &v766);
  LODWORD(pcchLength) = v42;
  v7 = v42;
  if ( v42 >= 0 )
    v43 = (unsigned int)v766;
  v782 = v43;
  if ( v42 < 0 )
    goto LABEL_469;
  v44 = RtlUIntAdd((unsigned int)dwBytes, v43, &dwBytes);
  v7 = v45 | v44;
  LODWORD(pcchLength) = v45 | v44;
  if ( (v45 | v44) < 0 )
    goto LABEL_469;
  DWORD1(v767) = dwBytes;
  v46 = dwBytes;
  v47 = GetProcessHeap();
  v48 = HeapAlloc(v47, 8u, v46);
  if ( !v48 )
  {
    v7 = -1073741801;
    goto LABEL_468;
  }
  *((_QWORD *)&v767 + 1) = v48;
  LODWORD(v767) = 0;
  v821 = 0;
  v50 = 4;
  if ( &v821 )
  {
    LODWORD(pcchLength) = RtlULongLongAdd(v48, 4LL, &v784);
    v7 = pcchLength;
    if ( (pcchLength & 0x80000000) == 0LL )
    {
      if ( v51 + 2 > (unsigned int *)((char *)v51 + DWORD1(v767)) )
      {
LABEL_471:
        v7 = -1073741789;
        goto LABEL_468;
      }
      v52 = v784;
      *v51 = v50;
      *v52 = v821;
      LODWORD(v767) = v767 + 1;
    }
  }
  else
  {
    v7 = -1073741811;
    LODWORD(pcchLength) = -1073741811;
  }
  if ( v7 >= 0 )
  {
    if ( !(_DWORD)v8 )
    {
      v7 = -1073741811;
      LODWORD(pcchLength) = -1073741811;
      goto LABEL_51;
    }
    if ( !*((_QWORD *)&v767 + 1) )
    {
      v376 = RtlUIntAdd(v50, (unsigned int)v8, &dwBytes);
      v49 = v808;
      v60 = 0;
      LODWORD(pcchLength) = v376;
      v7 = v376;
      if ( v376 >= 0 )
        v49 = (unsigned int)dwBytes;
      v808 = v49;
      if ( v376 >= 0 )
      {
        LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v767), v49, (char *)&v767 + 4);
        v7 = pcchLength;
        if ( (pcchLength & 0x80000000) == 0LL )
        {
          LODWORD(v767) = v767 + 1;
LABEL_53:
          if ( !v12 )
          {
            v7 = -1073741811;
            LODWORD(pcchLength) = -1073741811;
            goto LABEL_64;
          }
          if ( !*((_QWORD *)&v767 + 1) )
          {
            v69 = 4LL;
            v377 = RtlUIntAdd(4LL, v12, &dwBytes);
            v49 = v805;
            v7 = v377;
            LODWORD(pcchLength) = v377;
            if ( v377 >= 0 )
              v49 = (unsigned int)dwBytes;
            v805 = v49;
            if ( v377 >= 0 )
            {
              LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v767), v49, (char *)&v767 + 4);
              v7 = pcchLength;
              if ( (pcchLength & 0x80000000) == 0LL )
              {
                LODWORD(v767) = v767 + 1;
                goto LABEL_66;
              }
            }
LABEL_65:
            if ( v7 < 0 )
              goto LABEL_440;
LABEL_66:
            v856 = v862;
            if ( &v856 )
            {
              if ( *((_QWORD *)&v767 + 1) )
              {
                v70 = (unsigned int *)*((_QWORD *)&v767 + 1);
                v768 = *((_QWORD *)&v767 + 1);
                if ( (_DWORD)v767 )
                {
                  while ( 1 )
                  {
                    v71 = RtlUIntAdd((unsigned int)v69, *v70, &dwBytes);
                    LODWORD(pcchLength) = v71;
                    v7 = v71;
                    if ( v71 >= 0 )
                      v73 = dwBytes;
                    v809 = v73;
                    if ( v71 < 0 )
                      break;
                    LODWORD(pcchLength) = RtlULongLongAdd(v72, v73, &v768);
                    v7 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      break;
                    v70 = (unsigned int *)v768;
                    if ( v74 + 1 >= (unsigned int)v767 )
                      goto LABEL_74;
                  }
                }
                else
                {
LABEL_74:
                  LODWORD(pcchLength) = RtlULongLongAdd(v70, v69, &v784);
                  v7 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)(v75 + 3) > *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
                      goto LABEL_494;
                    v76 = v784;
                    *v75 = 8;
                    *v76 = v856;
                    LODWORD(v767) = v767 + 1;
                  }
                }
              }
              else
              {
                v378 = RtlUIntAdd((unsigned int)v69, 8LL, &dwBytes);
                v49 = v809;
                v7 = v378;
                LODWORD(pcchLength) = v378;
                if ( v378 >= 0 )
                  v49 = (unsigned int)dwBytes;
                v809 = v49;
                if ( v378 >= 0 )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v767), v49, (char *)&v767 + 4);
                  v7 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    LODWORD(v767) = v767 + 1;
                    goto LABEL_78;
                  }
                }
              }
            }
            else
            {
              v7 = -1073741811;
              LODWORD(pcchLength) = -1073741811;
            }
            if ( v7 < 0 )
              goto LABEL_440;
LABEL_78:
            if ( StringCchLengthW(L"Personalization-Enabled", v49, &dwBytes) < 0 )
            {
              v7 = -1073741762;
              goto LABEL_439;
            }
            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 1LL, &dwBytes);
            v7 = pcchLength;
            if ( (pcchLength & 0x80000000) != 0LL )
            {
LABEL_92:
              if ( v7 < 0 )
                goto LABEL_440;
              v815 = v810;
              if ( &v815 )
              {
                if ( *((_QWORD *)&v767 + 1) )
                {
                  v86 = (unsigned int *)*((_QWORD *)&v767 + 1);
                  v768 = *((_QWORD *)&v767 + 1);
                  if ( (_DWORD)v767 )
                  {
                    while ( 1 )
                    {
                      v87 = RtlUIntAdd((unsigned int)v69, *v86, &dwBytes);
                      LODWORD(pcchLength) = v87;
                      v7 = v87;
                      if ( v87 >= 0 )
                        v89 = dwBytes;
                      v806 = v89;
                      if ( v87 < 0 )
                        break;
                      LODWORD(pcchLength) = RtlULongLongAdd(v88, v89, &v768);
                      v7 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        break;
                      v86 = (unsigned int *)v768;
                      if ( v90 + 1 >= (unsigned int)v767 )
                        goto LABEL_101;
                    }
                  }
                  else
                  {
LABEL_101:
                    LODWORD(pcchLength) = RtlULongLongAdd(v86, v69, &v784);
                    v7 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      if ( (unsigned __int64)(v91 + 2) > *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
                        goto LABEL_510;
                      v92 = v784;
                      *v91 = v69;
                      *v92 = v815;
                      LODWORD(v767) = v767 + 1;
                    }
                  }
                }
                else
                {
                  v381 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &dwBytes);
                  v382 = v806;
                  v7 = v381;
                  LODWORD(pcchLength) = v381;
                  if ( v381 >= 0 )
                    v382 = (unsigned int)dwBytes;
                  v806 = v382;
                  if ( v381 >= 0 )
                  {
                    LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v767), v382, (char *)&v767 + 4);
                    v7 = pcchLength;
                    if ( (pcchLength & 0x80000000) == 0LL )
                    {
                      LODWORD(v767) = v767 + 1;
LABEL_105:
                      v818 = v69;
                      if ( !&v818 )
                      {
                        v7 = -1073741811;
                        LODWORD(pcchLength) = -1073741811;
                        goto LABEL_116;
                      }
                      if ( !*((_QWORD *)&v767 + 1) )
                      {
                        v383 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &dwBytes);
                        v384 = v801;
                        v7 = v383;
                        LODWORD(pcchLength) = v383;
                        if ( v383 >= 0 )
                          v384 = (unsigned int)dwBytes;
                        v801 = v384;
                        if ( v383 >= 0 )
                        {
                          LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v767), v384, (char *)&v767 + 4);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) == 0LL )
                          {
                            LODWORD(v767) = v767 + 1;
                            goto LABEL_117;
                          }
                        }
LABEL_116:
                        if ( v7 < 0 )
                          goto LABEL_440;
LABEL_117:
                        v100 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &dwBytes);
                        v102 = v787;
                        v7 = v100;
                        LODWORD(pcchLength) = v100;
                        if ( v100 >= 0 )
                          v102 = dwBytes;
                        v787 = v102;
                        if ( v100 < 0 )
                          goto LABEL_518;
                        LODWORD(dwBytes) = v102;
                        v103 = RtlUIntAdd(v101, 8LL, &v766);
                        LODWORD(pcchLength) = v103;
                        v105 = v104;
                        v7 = v103;
                        if ( v103 >= 0 )
                          v105 = (unsigned int)v766;
                        v787 = v105;
                        if ( v103 < 0 )
                          goto LABEL_518;
                        LODWORD(pcchLength) = RtlUIntAdd(v104, v105, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_518;
                        v106 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &v766);
                        LODWORD(pcchLength) = v106;
                        v7 = v106;
                        if ( v106 >= 0 )
                          v107 = (unsigned int)v766;
                        v787 = v107;
                        if ( v106 < 0 )
                          goto LABEL_518;
                        LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_518;
                        v108 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &v766);
                        LODWORD(pcchLength) = v108;
                        v7 = v108;
                        if ( v108 >= 0 )
                          v109 = (unsigned int)v766;
                        v787 = v109;
                        if ( v108 < 0 )
                          goto LABEL_518;
                        LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_518;
                        v110 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &v766);
                        LODWORD(pcchLength) = v110;
                        v7 = v110;
                        if ( v110 >= 0 )
                          v111 = (unsigned int)v766;
                        v787 = v111;
                        if ( v110 < 0 )
                          goto LABEL_518;
                        LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                          goto LABEL_518;
                        v112 = RtlUIntAdd((unsigned int)v69, (unsigned int)v69, &v766);
                        LODWORD(pcchLength) = v112;
                        v7 = v112;
                        if ( v112 >= 0 )
                          v113 = (unsigned int)v766;
                        v787 = v113;
                        if ( v112 < 0 )
                        {
LABEL_518:
                          v114 = dwBytes;
                        }
                        else
                        {
                          v7 = RtlUIntAdd((unsigned int)dwBytes, v113, &dwBytes);
                          LODWORD(pcchLength) = v7;
                          v114 = dwBytes;
                          if ( v7 >= 0 )
                            v114 = dwBytes;
                        }
                        LODWORD(v795) = v114;
                        if ( v7 < 0 )
                          goto LABEL_440;
                        v115 = 0LL;
                        v116 = 0LL;
                        v793 = 0LL;
                        v791 = 0LL;
                        v117 = 0LL;
                        v780 = 0;
                        v804 = 0LL;
                        v778 = 0LL;
                        v792 = 0;
                        v828 = 0LL;
                        v768 = 0LL;
                        v775 = 0;
                        v858 = __rdtsc();
                        v786 = 8;
                        v119 = RtlUIntAdd(8LL, DWORD1(v767), &v786);
                        if ( v119 >= 0 )
                        {
                          v121 = (v786 + 7) & 0xFFFFFFF8;
                          if ( v121 < v786 )
                          {
                            v119 = -1073741675;
                          }
                          else
                          {
                            v786 = (v786 + 7) & 0xFFFFFFF8;
                            v122 = v121;
                            v123 = GetProcessHeap();
                            v124 = (char *)HeapAlloc(v123, 8u, v122);
                            v120 = 0LL;
                            v125 = v124;
                            if ( v124 )
                            {
                              dwBytes = (SIZE_T)v124;
                              *(_DWORD *)v124 = v767;
                              v119 = RtlULongLongAdd(v124, 4LL, &dwBytes);
                              if ( v119 >= 0 )
                              {
                                v126 = dwBytes;
                                *(_DWORD *)dwBytes = DWORD1(v767);
                                v119 = RtlULongLongAdd(v126, v118, &dwBytes);
                                if ( v119 >= 0 )
                                {
                                  *(_QWORD *)&v125[v786 - 8] = v858;
                                  memcpy_0((void *)dwBytes, *((const void **)&v767 + 1), DWORD1(v767));
                                  v115 = v786;
                                  v120 = 0LL;
                                  v791 = v125;
                                  v125 = 0LL;
                                }
                              }
                              if ( v125 )
                              {
                                v385 = GetProcessHeap();
                                HeapFree(v385, 0, v125);
                                v120 = 0LL;
                              }
                              v116 = (unsigned __int8 *)v791;
                            }
                            else
                            {
                              v119 = -1073741801;
                              v116 = 0LL;
                            }
                          }
                        }
                        v7 = v119 | 0x10000000;
                        LODWORD(pcchLength) = v7;
                        if ( v7 < 0 )
                          goto LABEL_334;
                        v867 = v120;
                        v127 = v120;
                        v885 = (__int64)v120;
                        v869 = v120;
                        v887 = (__int64)v120;
                        lpMem = v120;
                        v894 = v120;
                        v766 = v120;
                        if ( v116 )
                        {
                          v788 = (void *)v115;
                          if ( v115
                            && (v781 = (char *)DirectUI::HAlloc((DirectUI *)(v115 + 8), v118), (v128 = v781) != 0LL) )
                          {
                            v129 = 0;
                            v130 = 0LL;
                            LOBYTE(dwBytes) = 0;
                            do
                              v129 ^= v116[v130++];
                            while ( v130 < v115 );
                            LOBYTE(dwBytes) = v129;
                            v131 = -1;
                            LODWORD(pcchLength) = 0;
                            v132 = v116;
                            v770 = -1;
                            v777 = 0;
                            v133 = 0;
                            v134 = v781;
                            v774 = 0;
                            v135 = v115 & 7;
                            if ( (v115 & 7) != 0 )
                            {
                              LODWORD(pcchLength) = 0;
                              v386 = 0;
                              v777 = 0;
                              v387 = 0;
                              v388 = 56;
                              do
                              {
                                v389 = *v132;
                                if ( v133 >= 4 )
                                  v386 |= v389 << v388;
                                else
                                  v387 |= v389 << (v388 - 32);
                                ++v132;
                                ++v133;
                                v388 -= 8;
                              }
                              while ( v133 < v135 );
                              v777 = v387;
                              LODWORD(pcchLength) = v386;
                              v390 = v386 ^ 0x90DDC3B0;
                              v133 = v387 ^ 0xE0E72D5C;
                              v770 = v390;
                              v774 = v387 ^ 0xE0E72D5C;
                              v391 = 0;
                              if ( (v115 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v391 >= 4 )
                                  {
                                    v390 = __ROL4__(v390, 8);
                                    *v134 = v390;
                                  }
                                  else
                                  {
                                    v133 = __ROL4__(v133, 8);
                                    *v134 = v133;
                                  }
                                  ++v134;
                                  ++v391;
                                }
                                while ( v391 < v135 );
                                v133 = v774;
                                v390 = v770;
                              }
                              v392 = v135 - 4;
                              if ( v135 - 4 <= 0 )
                              {
                                v770 = 0;
                                v131 = 0;
                                if ( v392 < 0 )
                                {
                                  v133 = (unsigned int)v133 >> (-8 * v392) << (-8 * v392);
                                  v774 = v133;
                                }
                              }
                              else
                              {
                                v131 = v390 >> (8 * (4 - v392)) << (8 * (4 - v392));
                                v770 = v131;
                              }
                            }
                            v136 = v115 >> 3;
                            if ( v115 >> 3 )
                            {
                              v137 = pcchLength;
                              v138 = v134 + 7;
                              v139 = v777;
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
                                v774 = v139 ^ v168;
                                v139 = v141;
                                v770 = v137 ^ v168 ^ v167 ^ 0x3D902B81;
                                v137 = v144;
                                *(v138 - 4) = v774;
                                v774 = __ROR4__(v774, 8);
                                *v138 = v770;
                                v138 += 8;
                                v770 = __ROR4__(v770, 8);
                                *(v138 - 13) = v774;
                                v774 = __ROR4__(v774, 8);
                                *(v138 - 9) = v770;
                                v770 = __ROR4__(v770, 8);
                                *(v138 - 14) = v774;
                                v774 = __ROR4__(v774, 8);
                                *(v138 - 10) = v770;
                                v770 = __ROR4__(v770, 8);
                                *(v138 - 15) = v774;
                                *(v138 - 11) = v770;
                                v133 = __ROR4__(v774, 8);
                                v131 = __ROR4__(v770, 8);
                                v774 = v133;
                                v770 = v131;
                                --v136;
                              }
                              while ( v136 );
                              v129 = dwBytes;
                              v127 = v766;
                              v115 = (unsigned __int64)v788;
                              v128 = v781;
                            }
                            v169 = v115 + 8;
                            *(_QWORD *)&v128[v115] = v129;
                            lpMem = v128;
                            v894 = (__int64 *)(v115 + 8);
                            v867 = &qword_180713770;
                            v885 = 8LL;
                            v887 = 160LL;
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
                                v393 = (void *)*((_QWORD *)v172 + 1);
                                if ( v393 )
                                {
                                  v394 = GetProcessHeap();
                                  HeapFree(v394, 0, v393);
                                  *((_QWORD *)v172 + 1) = 0LL;
                                }
                                v395 = (void *)*((_QWORD *)v172 + 3);
                                if ( v395 )
                                {
                                  v396 = GetProcessHeap();
                                  HeapFree(v396, 0, v395);
                                  *((_QWORD *)v172 + 3) = 0LL;
                                }
                                v179 = (void *)*((_QWORD *)v172 + 5);
                                if ( v179 )
                                {
                                  v397 = GetProcessHeap();
                                  HeapFree(v397, 0, v179);
                                  v179 = 0LL;
                                  *((_QWORD *)v172 + 5) = 0LL;
                                }
                                v398 = GetProcessHeap();
                                HeapFree(v398, 0, v172);
                              }
                            }
                            else
                            {
                              v180 = -1073741801;
                              v179 = 0LL;
                            }
                            v60 = v775;
                            if ( v180 >= 0 )
                            {
                              v828 = v127;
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
                            v399 = (void *)v127[1];
                            if ( v399 )
                            {
                              v400 = GetProcessHeap();
                              HeapFree(v400, 0, v399);
                              v127[1] = v179;
                            }
                            v401 = (void *)v127[3];
                            if ( v401 )
                            {
                              v402 = GetProcessHeap();
                              HeapFree(v402, 0, v401);
                              v127[3] = v179;
                            }
                            v403 = (void *)v127[5];
                            if ( v403 )
                            {
                              v404 = GetProcessHeap();
                              HeapFree(v404, 0, v403);
                              v127[5] = v179;
                            }
                            v405 = GetProcessHeap();
                            HeapFree(v405, 0, v127);
                          }
                          v117 = v768;
                        }
                        else
                        {
                          v180 = -1073741811;
                          v179 = 0LL;
                        }
                        v7 = v180 | 0x10000000;
                        LODWORD(pcchLength) = v7;
                        if ( v7 < 0 )
                          goto LABEL_334;
                        v183 = (const void **)v828;
                        LODWORD(dwBytes) = 4;
                        v184 = RtlUIntAdd(4LL, *(unsigned int *)v828, &dwBytes);
                        if ( v184 < 0
                          || (v184 = RtlUIntAdd((unsigned int)dwBytes, v185, &dwBytes), v184 < 0)
                          || (v184 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v183 + 4), &dwBytes), v184 < 0)
                          || (v184 = RtlUIntAdd((unsigned int)dwBytes, v186, &dwBytes), v184 < 0) )
                        {
                          v187 = v799;
                        }
                        else
                        {
                          v184 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v183 + 8), &dwBytes);
                          v187 = v799;
                          if ( v184 >= 0 )
                            v187 = dwBytes;
                          v799 = v187;
                        }
                        if ( v184 >= 0 )
                        {
                          v188 = v187;
                          v189 = GetProcessHeap();
                          v190 = HeapAlloc(v189, 8u, v188);
                          v191 = v190;
                          if ( v190 )
                          {
                            dwBytes = (SIZE_T)v190;
                            *v190 = *(_DWORD *)v183;
                            v184 = RtlULongLongAdd(v190, 4LL, &dwBytes);
                            if ( v184 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v183[1], *(unsigned int *)v183);
                              v184 = RtlULongLongAdd(dwBytes, *(unsigned int *)v183, &dwBytes);
                              if ( v184 >= 0 )
                              {
                                v192 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v183 + 4);
                                v184 = RtlULongLongAdd(v192, 4LL, &dwBytes);
                                if ( v184 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v183[3], *((unsigned int *)v183 + 4));
                                  v184 = RtlULongLongAdd(dwBytes, *((unsigned int *)v183 + 4), &dwBytes);
                                  if ( v184 >= 0 )
                                  {
                                    v193 = dwBytes;
                                    *(_DWORD *)dwBytes = *((_DWORD *)v183 + 8);
                                    v184 = RtlULongLongAdd(v193, 4LL, &dwBytes);
                                    if ( v184 >= 0 )
                                    {
                                      memcpy_0((void *)dwBytes, v183[5], *((unsigned int *)v183 + 8));
                                      v184 = RtlULongLongAdd(dwBytes, *((unsigned int *)v183 + 8), &dwBytes);
                                      if ( v184 >= 0 )
                                      {
                                        v60 = v799;
                                        v117 = (SIZE_T)v191;
                                        v768 = (SIZE_T)v191;
                                        v191 = v179;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            if ( v191 )
                            {
                              v406 = GetProcessHeap();
                              HeapFree(v406, 0, v191);
                            }
                          }
                          else
                          {
                            v184 = -1073741801;
                          }
                        }
                        v7 = v184 | 0x10000000;
                        LODWORD(pcchLength) = v7;
                        if ( v7 < 0 )
                          goto LABEL_334;
                        v194 = (unsigned int)v179;
                        v871 = (SIZE_T)v179;
                        v842 = (unsigned int)v179;
                        v843 = (int)v179;
                        v886 = (SIZE_T)v179;
                        v803 = 8;
                        v195 = RtlUIntAdd(8LL, (unsigned int)v795, &v803);
                        v7 = v195 | 0x10000000;
                        LODWORD(pcchLength) = v195 | 0x10000000;
                        if ( v195 >= 0 )
                        {
                          v197 = (v803 + 7) & 0xFFFFFFF8;
                          if ( v197 < v803 )
                          {
                            v7 = -1073741675;
                            LODWORD(pcchLength) = -1073741675;
                          }
                          else
                          {
                            v823 = (v803 + 7) & 0xFFFFFFF8;
                            v198 = RtlUIntAdd(v197, v196, &v823);
                            v199 = v825;
                            v7 = v198;
                            LODWORD(pcchLength) = v198;
                            if ( v198 >= 0 )
                              v199 = v823;
                            v825 = v199;
                          }
                          if ( v7 < 0 )
                            goto LABEL_334;
                          if ( *((void **)&v767 + 1) == v179 || (unsigned int)v767 <= 1 )
                            goto LABEL_558;
                          v200 = (unsigned int *)*((_QWORD *)&v767 + 1);
                          dwBytes = *((_QWORD *)&v767 + 1);
                          while ( 1 )
                          {
                            v201 = *v200;
                            LODWORD(pcchLength) = RtlULongLongAdd(v200, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              break;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v201, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              break;
                            v200 = (unsigned int *)dwBytes;
                            if ( v202 != -1 )
                            {
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                              v7 = pcchLength;
                              if ( (pcchLength & 0x80000000) == 0LL )
                              {
                                v204 = dwBytes;
                                v843 = v203;
                                if ( !v203 )
                                  v204 = (SIZE_T)v179;
                                v871 = v204;
                              }
                              break;
                            }
                          }
                          if ( v7 < 0 )
                            goto LABEL_334;
                          if ( (unsigned int)v767 <= 2 )
                          {
LABEL_558:
                            v7 = -1073741811;
                            LODWORD(pcchLength) = -1073741811;
                          }
                          else
                          {
                            v205 = (unsigned int *)*((_QWORD *)&v767 + 1);
                            dwBytes = *((_QWORD *)&v767 + 1);
                            while ( 1 )
                            {
                              v206 = *v205;
                              LODWORD(pcchLength) = RtlULongLongAdd(v205, 4LL, &dwBytes);
                              v7 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                break;
                              LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v206, &dwBytes);
                              v7 = pcchLength;
                              if ( (pcchLength & 0x80000000) != 0LL )
                                break;
                              v205 = (unsigned int *)dwBytes;
                              if ( (unsigned int)(v208 + 1) >= 2 )
                              {
                                LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                                v7 = pcchLength;
                                if ( (pcchLength & 0x80000000) == 0LL )
                                {
                                  v210 = dwBytes;
                                  v194 = v209;
                                  if ( !v209 )
                                    v210 = (SIZE_T)v179;
                                  v842 = v209;
                                  v886 = v210;
                                }
                                break;
                              }
                            }
                            if ( v7 < 0 )
                              goto LABEL_334;
                            LODWORD(dwBytes) = 4;
                            LODWORD(pcchLength) = RtlUIntAdd(4LL, v207, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL
                              || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v211, &dwBytes),
                                  v7 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL)
                              || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, v212, &dwBytes),
                                  v7 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL)
                              || (LODWORD(pcchLength) = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes),
                                  v7 = pcchLength,
                                  (pcchLength & 0x80000000) != 0LL) )
                            {
                              v213 = v827;
                            }
                            else
                            {
                              v7 = RtlUIntAdd((unsigned int)dwBytes, v194, &dwBytes);
                              LODWORD(pcchLength) = v7;
                              v213 = v827;
                              if ( v7 >= 0 )
                                v213 = dwBytes;
                              v827 = v213;
                            }
                            if ( v7 < 0 )
                              goto LABEL_334;
                            if ( v213 > 0x400000 )
                            {
                              v7 = -2147418113;
                              goto LABEL_333;
                            }
                            v780 = v213;
                          }
                        }
                        if ( v7 < 0 )
                          goto LABEL_334;
                        v214 = v780;
                        v215 = (int)v179;
                        v216 = GetProcessHeap();
                        v217 = (unsigned int *)HeapAlloc(v216, 8u, v214);
                        if ( v217 )
                        {
                          v218 = v217;
                          v793 = v217;
                        }
                        else
                        {
                          v218 = (unsigned int *)v793;
                          v215 = -1073741801;
                        }
                        v7 = v215 | 0x10000000;
                        LODWORD(pcchLength) = v7;
                        if ( v7 < 0 )
                          goto LABEL_334;
                        if ( !v117 || !v218 )
                        {
                          v7 = -2147024809;
                          goto LABEL_333;
                        }
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v902 = v780;
                          v900[0] = v117;
                          v901 = v60;
                          v900[1] = v218;
                          v903 = 0;
                          v220 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(
                                   134LL,
                                   v900,
                                   32LL,
                                   0LL);
                          v221 = v780;
                          v7 = v220 | 0x10000000;
                          if ( v220 >= 0 )
                            v221 = v902;
                          v780 = v221;
                        }
                        else
                        {
                          LastError = GetLastError();
                          LODWORD(pcchLength) = LastError;
                          v7 = LastError;
                          if ( LastError > 0 )
                          {
                            v7 = (unsigned __int16)LastError | 0x80070000;
                            LODWORD(pcchLength) = v7;
                          }
                          v221 = v780;
                          if ( v7 < 0 )
                            goto LABEL_243;
                          v7 = -2147467259;
                        }
                        LODWORD(pcchLength) = v7;
LABEL_243:
                        if ( v7 != -805306333 )
                        {
                          if ( v7 < 0 )
                            goto LABEL_334;
                          v222 = 0LL;
                          if ( (unsigned int)v221 < 4 )
                            goto LABEL_568;
                          v223 = *v218;
                          v224 = v218 + 1;
                          if ( v218 + 1 >= v218 )
                          {
                            if ( (int)v221 - 4 < (unsigned int)v223 )
                              goto LABEL_568;
                            v225 = (unsigned int *)((char *)v224 + v223);
                            if ( (unsigned int *)((char *)v224 + v223) >= v224 && (unsigned int)v223 < 0xFFFFFFFC )
                            {
                              if ( (unsigned int)(v221 - (v223 + 4)) < 4 )
                                goto LABEL_568;
                              v226 = *v225;
                              v227 = v225 + 1;
                              pcchLength = (size_t)(v225 + 1);
                              if ( v225 + 1 >= v225 )
                              {
                                v228 = v223 + 8;
                                if ( (int)v223 + 8 >= (unsigned int)(v223 + 4) )
                                {
                                  if ( (unsigned int)v221 - v228 < (unsigned int)v226 )
                                    goto LABEL_568;
                                  v229 = (unsigned int *)((char *)v227 + v226);
                                  if ( (unsigned int *)((char *)v227 + v226) >= v227 )
                                  {
                                    v230 = v226 + v228;
                                    if ( (unsigned int)v226 + v228 >= v228 )
                                    {
                                      if ( (unsigned int)v221 - v230 < 4 )
                                        goto LABEL_568;
                                      v231 = *v229;
                                      v788 = v229 + 1;
                                      if ( v229 + 1 >= v229 )
                                      {
                                        v232 = v230 + 4;
                                        if ( v230 + 4 >= v230 )
                                        {
                                          if ( (unsigned int)v221 - v232 < (unsigned int)v231 )
                                            goto LABEL_568;
                                          if ( (unsigned int)v231 + v232 >= v232 )
                                          {
                                            if ( (_DWORD)v221 == (_DWORD)v231 + v232
                                              && (unsigned int)(v223 + v231 + v226) + 12LL == (unsigned int)v221 )
                                            {
                                              v233 = GetProcessHeap();
                                              v234 = HeapAlloc(v233, 8u, 0x30uLL);
                                              if ( !v234 )
                                              {
                                                v235 = -1073741801;
LABEL_275:
                                                if ( v235 >= 0 )
                                                {
                                                  v804 = v222;
                                                  v222 = 0LL;
                                                }
                                                if ( v222 )
                                                {
                                                  v415 = (void *)v222[1];
                                                  if ( v415 )
                                                  {
                                                    v416 = GetProcessHeap();
                                                    HeapFree(v416, 0, v415);
                                                    v222[1] = 0LL;
                                                  }
                                                  v417 = (void *)v222[3];
                                                  if ( v417 )
                                                  {
                                                    v418 = GetProcessHeap();
                                                    HeapFree(v418, 0, v417);
                                                    v222[3] = 0LL;
                                                  }
                                                  v419 = (void *)v222[5];
                                                  if ( v419 )
                                                  {
                                                    v420 = GetProcessHeap();
                                                    HeapFree(v420, 0, v419);
                                                    v222[5] = 0LL;
                                                  }
                                                  v421 = GetProcessHeap();
                                                  HeapFree(v421, 0, v222);
                                                }
LABEL_278:
                                                v7 = v235 | 0x10000000;
                                                LODWORD(pcchLength) = v7;
                                                if ( v7 < 0 )
                                                  goto LABEL_334;
                                                v244 = 0LL;
                                                v813 = 0LL;
                                                v245 = 0;
                                                v860 = 0LL;
                                                LODWORD(pcchLength) = 0;
                                                if ( !v804
                                                  || (v246 = (unsigned __int8 *)*((_QWORD *)v804 + 1),
                                                      (v795 = v246) == 0LL)
                                                  || !*(_DWORD *)v804 )
                                                {
                                                  v245 = -1073741811;
                                                  goto LABEL_301;
                                                }
                                                v247 = *(unsigned int *)v804;
                                                LODWORD(v766) = 0;
                                                if ( !v247 )
                                                  goto LABEL_607;
                                                v248 = v247 - 8;
                                                v781 = (char *)v248;
                                                v788 = DirectUI::HAlloc((DirectUI *)v248, v221);
                                                v250 = (DirectUI *)v788;
                                                if ( !v788 )
                                                {
                                                  v244 = v813;
                                                  goto LABEL_607;
                                                }
                                                v771 = 0;
                                                v251 = 0;
                                                v252 = v246;
                                                LOBYTE(dwBytes) = 0;
                                                v253 = v788;
                                                v254 = 0;
                                                v255 = 0;
                                                v256 = v248 & 7;
                                                if ( (v248 & 7) != 0 )
                                                {
                                                  v909 = -1;
                                                  v422 = 0;
                                                  v777 = 0;
                                                  v775 = 0;
                                                  v423 = 56;
                                                  do
                                                  {
                                                    v424 = *v252;
                                                    if ( v255 >= 4 )
                                                      v422 |= v424 << v423;
                                                    else
                                                      v254 |= v424 << (v423 - 32);
                                                    ++v252;
                                                    ++v255;
                                                    v423 -= 8;
                                                  }
                                                  while ( v255 < v256 );
                                                  v775 = v254;
                                                  v777 = v422;
                                                  v254 ^= 0x9612A092;
                                                  v425 = v422 ^ 0xEDC2E29B;
                                                  v771 = v254;
                                                  v909 = v422 ^ 0xEDC2E29B;
                                                  v426 = 0;
                                                  if ( (v248 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v426 >= 4 )
                                                      {
                                                        v425 = __ROL4__(v425, 8);
                                                        *v253 = v425;
                                                      }
                                                      else
                                                      {
                                                        v254 = __ROL4__(v254, 8);
                                                        *v253 = v254;
                                                      }
                                                      ++v253;
                                                      ++v426;
                                                    }
                                                    while ( v426 < v256 );
                                                    v254 = v771;
                                                    v425 = v909;
                                                  }
                                                  v249 = (unsigned int)(v256 - 4);
                                                  if ( v256 - 4 <= 0 )
                                                  {
                                                    v255 = 0;
                                                    v909 = 0;
                                                    if ( (v249 & 0x80000000) != 0LL )
                                                    {
                                                      v249 = (unsigned int)(-8 * v249);
                                                      v254 = v254 >> v249 << v249;
                                                      v771 = v254;
                                                    }
LABEL_287:
                                                    v257 = v248 >> 3;
                                                    if ( v248 >> 3 )
                                                    {
                                                      v258 = v777;
                                                      v259 = v253 + 7;
                                                      v260 = v775;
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
                                                        v909 = v258 ^ v290;
                                                        v258 = v267;
                                                        v249 = v260 ^ (8114 * __ROL4__(v290 ^ 0x4050F1D, 5) - (v290 >> 2));
                                                        v260 = v265;
                                                        v771 = v249 ^ v289;
                                                        *(v259 - 4) = v249 ^ v289;
                                                        v771 = __ROR4__(v771, 8);
                                                        *v259 = v909;
                                                        v259 += 8;
                                                        v909 = __ROR4__(v909, 8);
                                                        *(v259 - 13) = v771;
                                                        v771 = __ROR4__(v771, 8);
                                                        *(v259 - 9) = v909;
                                                        v909 = __ROR4__(v909, 8);
                                                        *(v259 - 14) = v771;
                                                        v771 = __ROR4__(v771, 8);
                                                        *(v259 - 10) = v909;
                                                        v909 = __ROR4__(v909, 8);
                                                        *(v259 - 15) = v771;
                                                        *(v259 - 11) = v909;
                                                        v254 = __ROR4__(v771, 8);
                                                        v255 = __ROR4__(v909, 8);
                                                        v771 = v254;
                                                        v909 = v255;
                                                        --v257;
                                                      }
                                                      while ( v257 );
                                                      v251 = dwBytes;
                                                      v245 = pcchLength;
                                                      v248 = (unsigned __int64)v781;
                                                      v250 = (DirectUI *)v788;
                                                    }
                                                    for ( i = 0LL; i < v248; ++i )
                                                      v251 ^= *((_BYTE *)v250 + i);
                                                    if ( v251 == *(_QWORD *)&v795[v248] )
                                                    {
                                                      v292 = (int)v766;
                                                      v244 = v250;
                                                      v813 = v250;
                                                      v250 = 0LL;
                                                      v860 = v248;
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
                                                      v778 = v244;
                                                      v244 = 0LL;
                                                      v813 = 0LL;
                                                      v792 = v860;
                                                      goto LABEL_299;
                                                    }
LABEL_607:
                                                    v245 = -1073741823;
LABEL_299:
                                                    if ( v244 )
                                                    {
                                                      v427 = GetProcessHeap();
                                                      HeapFree(v427, 0, v244);
                                                      v813 = 0LL;
                                                    }
LABEL_301:
                                                    v7 = v245 | 0x10000000;
                                                    LODWORD(pcchLength) = v7;
                                                    if ( v7 < 0 )
                                                      goto LABEL_334;
                                                    LODWORD(dwBytes) = 0;
                                                    v766 = v778;
                                                    if ( v792 >= 4 )
                                                    {
                                                      LODWORD(pcchLength) = *(_DWORD *)v778;
                                                      v294 = RtlULongLongAdd(v778, 4LL, &v766);
                                                      if ( v294 < 0 )
                                                        goto LABEL_332;
                                                      v294 = RtlUIntAdd(0LL, v293, &dwBytes);
                                                      if ( v294 < 0 )
                                                        goto LABEL_332;
                                                      if ( v792 - (unsigned int)dwBytes >= v296 )
                                                      {
                                                        v297 = *(unsigned int *)v766;
                                                        v294 = RtlULongLongAdd(v766, v295, &v766);
                                                        if ( v294 < 0 )
                                                          goto LABEL_332;
                                                        v294 = RtlUIntAdd((unsigned int)dwBytes, v298, &dwBytes);
                                                        if ( v294 < 0 )
                                                          goto LABEL_332;
                                                        if ( v792 - (unsigned int)dwBytes >= (unsigned int)v297 )
                                                        {
                                                          v294 = RtlUIntAdd(
                                                                   (unsigned int)dwBytes,
                                                                   (unsigned int)v297,
                                                                   &dwBytes);
                                                          if ( v294 < 0 )
                                                            goto LABEL_332;
                                                          v301 = v766;
                                                          if ( v299 + (unsigned __int64)v792 >= (unsigned __int64)v766
                                                                                              + v297
                                                            && v792 + v299 - v297 - (unsigned __int64)v766 < 8 )
                                                          {
                                                            v302 = v300;
                                                            v294 = (int)v300;
                                                            v303 = (unsigned int)v300;
                                                            if ( !v766 )
                                                              goto LABEL_324;
                                                            v294 = RtlULongLongAdd(v766, (unsigned int)v297, &dwBytes);
                                                            if ( v294 < 0 )
                                                              goto LABEL_330;
                                                            v305 = dwBytes;
                                                            if ( (unsigned __int64)v301 < dwBytes )
                                                            {
                                                              do
                                                              {
                                                                v294 = RtlULongLongAdd(v304, 4LL, &v781);
                                                                if ( v294 < 0 )
                                                                  goto LABEL_330;
                                                                if ( (unsigned __int64)v781 > v307 )
                                                                  goto LABEL_608;
                                                                v308 = RtlUIntAdd(4LL, *v306, &dwBytes);
                                                                v294 = v308;
                                                                if ( v308 >= 0 )
                                                                  v310 = dwBytes;
                                                                v833 = v310;
                                                                if ( v308 < 0 )
                                                                  goto LABEL_332;
                                                                v294 = RtlULongLongAdd(v309, v310, &v788);
                                                                if ( v294 < 0 )
                                                                  goto LABEL_332;
                                                                v304 = v788;
                                                                if ( (unsigned __int64)v788 > v305 )
                                                                  goto LABEL_608;
                                                                ++v303;
                                                              }
                                                              while ( (unsigned __int64)v788 < v305 );
                                                            }
                                                            if ( v304 == (void *)v305 )
                                                            {
LABEL_324:
                                                              if ( (_DWORD)v297 )
                                                              {
                                                                v311 = GetProcessHeap();
                                                                v302 = HeapAlloc(v311, 8u, v297);
                                                                if ( !v302 )
                                                                {
                                                                  v294 = -1073741801;
                                                                  goto LABEL_330;
                                                                }
                                                                v294 = 0;
                                                              }
                                                              if ( v301 )
                                                                memcpy_0(v302, v301, v297);
                                                              *((_QWORD *)&v790 + 1) = v302;
                                                              *(_QWORD *)&v790 = __PAIR64__(v297, v303);
LABEL_330:
                                                              if ( v294 < 0 || (_DWORD)pcchLength == (_DWORD)v790 )
                                                                goto LABEL_332;
                                                              goto LABEL_610;
                                                            }
LABEL_608:
                                                            v294 = -1073741811;
LABEL_332:
                                                            v7 = v294 | 0x10000000;
LABEL_333:
                                                            LODWORD(pcchLength) = v7;
                                                            goto LABEL_334;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_610:
                                                    v294 = -1073741762;
                                                    goto LABEL_332;
                                                  }
                                                  v255 = v425 >> (8 * (4 - (v256 - 4))) << (8 * (4 - (v256 - 4)));
                                                }
                                                else
                                                {
                                                  v777 = -1;
                                                  v775 = 0;
                                                }
                                                v909 = v255;
                                                goto LABEL_287;
                                              }
                                              v235 = 0;
                                              if ( v793 == (LPVOID)-4LL )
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
                                                  goto LABEL_570;
                                                v234[1] = v237;
                                                memcpy_0(v237, (char *)v793 + 4, (unsigned int)v223);
                                              }
                                              v238 = (const void *)pcchLength;
                                              if ( pcchLength )
                                              {
                                                *((_DWORD *)v234 + 4) = v226;
                                                v239 = GetProcessHeap();
                                                v240 = HeapAlloc(v239, 8u, v226);
                                                if ( !v240 )
                                                  goto LABEL_570;
                                                v234[3] = v240;
                                                v235 = 0;
                                                memcpy_0(v240, v238, v226);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v234 + 4) = 0;
                                                v234[3] = 0LL;
                                              }
                                              v241 = v788;
                                              if ( !v788 )
                                              {
                                                *((_DWORD *)v234 + 8) = 0;
                                                v234[5] = 0LL;
                                                goto LABEL_273;
                                              }
                                              *((_DWORD *)v234 + 8) = v231;
                                              v242 = GetProcessHeap();
                                              v243 = HeapAlloc(v242, 8u, v231);
                                              if ( v243 )
                                              {
                                                v234[5] = v243;
                                                v235 = 0;
                                                memcpy_0(v243, v241, v231);
LABEL_273:
                                                v222 = v234;
                                                v234 = 0LL;
                                                goto LABEL_274;
                                              }
LABEL_570:
                                              v235 = -1073741801;
LABEL_274:
                                              if ( v234 )
                                              {
                                                v408 = (void *)v234[1];
                                                if ( v408 )
                                                {
                                                  v409 = GetProcessHeap();
                                                  HeapFree(v409, 0, v408);
                                                  v234[1] = 0LL;
                                                }
                                                v410 = (void *)v234[3];
                                                if ( v410 )
                                                {
                                                  v411 = GetProcessHeap();
                                                  HeapFree(v411, 0, v410);
                                                  v234[3] = 0LL;
                                                }
                                                v412 = (void *)v234[5];
                                                if ( v412 )
                                                {
                                                  v413 = GetProcessHeap();
                                                  HeapFree(v413, 0, v412);
                                                  v234[5] = 0LL;
                                                }
                                                v414 = GetProcessHeap();
                                                HeapFree(v414, 0, v234);
                                              }
                                              goto LABEL_275;
                                            }
LABEL_568:
                                            v235 = -1073741762;
                                            goto LABEL_278;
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
                          goto LABEL_278;
                        }
                        v7 = -2147024774;
                        LODWORD(pcchLength) = -2147024774;
LABEL_334:
                        v312 = v791;
                        if ( v791 )
                        {
                          v313 = GetProcessHeap();
                          HeapFree(v313, 0, v312);
                        }
                        v314 = v828;
                        if ( v828 )
                        {
                          v315 = (void *)*((_QWORD *)v828 + 1);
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
                          v828 = 0LL;
                        }
                        v322 = (void *)v768;
                        if ( v768 )
                        {
                          v323 = GetProcessHeap();
                          HeapFree(v323, 0, v322);
                        }
                        v324 = v793;
                        if ( v793 )
                        {
                          v325 = GetProcessHeap();
                          HeapFree(v325, 0, v324);
                        }
                        v326 = v804;
                        if ( v804 )
                        {
                          v327 = (void *)*((_QWORD *)v804 + 1);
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
                        v334 = v778;
                        if ( v778 )
                        {
                          v335 = GetProcessHeap();
                          HeapFree(v335, 0, v334);
                        }
                        if ( v7 < 0 )
                          goto LABEL_440;
                        if ( !(_DWORD)v790 )
                          goto LABEL_611;
                        if ( *((_QWORD *)&v790 + 1) )
                        {
                          dwBytes = *((_QWORD *)&v790 + 1);
                          LODWORD(pcchLength) = RtlULongLongAdd(*((_QWORD *)&v790 + 1), 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
                            v336 = v830;
                            v337 = v892;
                          }
                          else
                          {
                            v337 = (int *)dwBytes;
                            v830 = v336;
                            if ( !v336 )
                              v337 = 0LL;
                            v892 = v337;
                          }
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_440;
                          if ( v336 != 4 )
                            goto LABEL_494;
                          v797 = *v337;
                        }
                        else
                        {
                          v7 = -1073741811;
                          LODWORD(pcchLength) = -1073741811;
                        }
                        if ( v7 < 0 )
                          goto LABEL_440;
                        v7 = v797;
                        if ( v797 == -805306333 )
                          v7 = -2147024774;
                        LODWORD(pcchLength) = v7;
                        v797 = v7;
                        if ( v7 != -2147024774 && v7 < 0 )
                          goto LABEL_440;
                        if ( (_DWORD)v790 != 6 )
                        {
LABEL_611:
                          v7 = -1073425151;
                          goto LABEL_439;
                        }
                        if ( *((_QWORD *)&v790 + 1) )
                        {
                          v338 = *((_QWORD *)&v790 + 1);
                          dwBytes = *((_QWORD *)&v790 + 1);
                          do
                          {
                            LODWORD(pcchLength) = RtlULongLongAdd(v338, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_615;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v339, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_615;
                            v338 = dwBytes;
                          }
                          while ( v340 == -1 );
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
LABEL_615:
                            v341 = v835;
                            v342 = v875;
                            goto LABEL_383;
                          }
                          v342 = (_QWORD *)dwBytes;
                          v835 = v341;
                          if ( !v341 )
                            v342 = 0LL;
                          v875 = v342;
LABEL_383:
                          if ( v7 < 0 )
                            goto LABEL_440;
                          if ( v341 != 8 )
                            goto LABEL_494;
                          v890 = *v342;
                        }
                        else
                        {
                          v7 = -1073741811;
                          LODWORD(pcchLength) = -1073741811;
                        }
                        if ( v7 < 0 )
                          goto LABEL_440;
                        if ( *((_QWORD *)&v790 + 1) )
                        {
                          v343 = *((_QWORD *)&v790 + 1);
                          dwBytes = *((_QWORD *)&v790 + 1);
                          do
                          {
                            LODWORD(pcchLength) = RtlULongLongAdd(v343, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_617;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v344, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_617;
                            v343 = dwBytes;
                          }
                          while ( (unsigned int)(v345 + 1) < 2 );
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
LABEL_617:
                            v346 = v851;
                            v347 = v888;
                            goto LABEL_396;
                          }
                          v347 = (_DWORD *)dwBytes;
                          v851 = v346;
                          if ( !v346 )
                            v347 = 0LL;
                          v888 = v347;
LABEL_396:
                          if ( v7 < 0 )
                            goto LABEL_440;
                          if ( v346 != 4 )
                            goto LABEL_494;
                          v841 = *v347;
                        }
                        else
                        {
                          v7 = -1073741811;
                          LODWORD(pcchLength) = -1073741811;
                        }
                        if ( v7 < 0 )
                          goto LABEL_440;
                        if ( !*((_QWORD *)&v790 + 1) )
                        {
                          v7 = -1073741811;
                          goto LABEL_439;
                        }
                        v348 = *((_QWORD *)&v790 + 1);
                        dwBytes = *((_QWORD *)&v790 + 1);
                        while ( 1 )
                        {
                          LODWORD(pcchLength) = RtlULongLongAdd(v348, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            break;
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v349, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            break;
                          v348 = dwBytes;
                          if ( (unsigned int)(v350 + 1) >= 3 )
                          {
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) == 0LL )
                            {
                              v352 = dwBytes;
                              v837 = v351;
                              if ( !v351 )
                                v352 = 0LL;
                              v877 = v352;
                            }
                            break;
                          }
                        }
                        if ( v7 < 0 )
                          goto LABEL_440;
                        v353 = (unsigned int *)*((_QWORD *)&v790 + 1);
                        dwBytes = *((_QWORD *)&v790 + 1);
                        do
                        {
                          v354 = *v353;
                          LODWORD(pcchLength) = RtlULongLongAdd(v353, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_620;
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v354, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_620;
                          v353 = (unsigned int *)dwBytes;
                        }
                        while ( (unsigned int)(v355 + 1) < 4 );
                        LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                        v7 = pcchLength;
                        if ( (pcchLength & 0x80000000) != 0LL )
                        {
LABEL_620:
                          v356 = v845;
                          v357 = v895;
                          goto LABEL_418;
                        }
                        v357 = (unsigned int *)dwBytes;
                        v845 = v356;
                        if ( !v356 )
                          v357 = 0LL;
                        v895 = v357;
LABEL_418:
                        if ( v7 < 0 )
                        {
                          v358 = v839;
                          goto LABEL_421;
                        }
                        if ( v356 == 4 )
                        {
                          v358 = *v357;
                          v839 = *v357;
LABEL_421:
                          if ( v7 < 0 )
                            goto LABEL_440;
                          v359 = (unsigned int *)*((_QWORD *)&v790 + 1);
                          dwBytes = *((_QWORD *)&v790 + 1);
                          do
                          {
                            v360 = *v359;
                            LODWORD(pcchLength) = RtlULongLongAdd(v359, 4LL, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_622;
                            LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, v360, &dwBytes);
                            v7 = pcchLength;
                            if ( (pcchLength & 0x80000000) != 0LL )
                              goto LABEL_622;
                            v359 = (unsigned int *)dwBytes;
                          }
                          while ( (unsigned int)(v363 + 1) < 5 );
                          LODWORD(pcchLength) = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                          {
LABEL_622:
                            v364 = v849;
                            v365 = v879;
                            goto LABEL_430;
                          }
                          v365 = (_DWORD *)dwBytes;
                          v849 = v364;
                          if ( !v364 )
                            v365 = 0LL;
                          v879 = v365;
LABEL_430:
                          if ( v7 < 0 )
                          {
                            v366 = v824;
LABEL_433:
                            if ( v7 >= 0 )
                            {
                              if ( v862 == v890 )
                              {
                                v819 = v841;
                                v817 = v358;
                                v810 = v366;
                                if ( v358 > 4 || v361 > 4 )
                                {
                                  v7 = -2147024774;
                                  LODWORD(pcchLength) = -2147024774;
                                  goto LABEL_440;
                                }
                                memcpy_0(v859, v362, v361);
                                if ( v797 )
                                  v7 = v797;
                                goto LABEL_439;
                              }
                              goto LABEL_611;
                            }
LABEL_440:
                            v3 = v764;
LABEL_441:
                            v2 = v762;
                            goto LABEL_442;
                          }
                          if ( v364 == 4 )
                          {
                            v366 = *v365;
                            v824 = *v365;
                            goto LABEL_433;
                          }
                        }
LABEL_494:
                        v7 = -1073741789;
LABEL_439:
                        LODWORD(pcchLength) = v7;
                        goto LABEL_440;
                      }
                      v93 = (unsigned int *)*((_QWORD *)&v767 + 1);
                      v768 = *((_QWORD *)&v767 + 1);
                      if ( (_DWORD)v767 )
                      {
                        do
                        {
                          v94 = RtlUIntAdd((unsigned int)v69, *v93, &dwBytes);
                          LODWORD(pcchLength) = v94;
                          v7 = v94;
                          if ( v94 >= 0 )
                            v96 = dwBytes;
                          v801 = v96;
                          if ( v94 < 0 )
                            goto LABEL_116;
                          LODWORD(pcchLength) = RtlULongLongAdd(v95, v96, &v768);
                          v7 = pcchLength;
                          if ( (pcchLength & 0x80000000) != 0LL )
                            goto LABEL_116;
                          v93 = (unsigned int *)v768;
                        }
                        while ( v97 + 1 < (unsigned int)v767 );
                      }
                      LODWORD(pcchLength) = RtlULongLongAdd(v93, v69, &v784);
                      v7 = pcchLength;
                      if ( (pcchLength & 0x80000000) != 0LL )
                        goto LABEL_116;
                      if ( (unsigned __int64)(v98 + 2) <= *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
                      {
                        v99 = v784;
                        *v98 = v69;
                        *v99 = v818;
                        LODWORD(v767) = v767 + 1;
                        goto LABEL_116;
                      }
LABEL_510:
                      v7 = -1073741789;
                      LODWORD(pcchLength) = -1073741789;
                      goto LABEL_440;
                    }
                  }
                }
              }
              else
              {
                v7 = -1073741811;
                LODWORD(pcchLength) = -1073741811;
              }
              if ( v7 < 0 )
                goto LABEL_440;
              goto LABEL_105;
            }
            v77 = 2 * dwBytes;
            if ( L"Personalization-Enabled" )
            {
              if ( v77 )
                goto LABEL_82;
            }
            else if ( !v77 )
            {
LABEL_82:
              if ( *((_QWORD *)&v767 + 1) )
              {
                v78 = 0;
                v79 = (unsigned int *)*((_QWORD *)&v767 + 1);
                v768 = *((_QWORD *)&v767 + 1);
                if ( (_DWORD)v767 )
                {
                  while ( 1 )
                  {
                    v80 = RtlUIntAdd((unsigned int)v69, *v79, &dwBytes);
                    LODWORD(pcchLength) = v80;
                    v7 = v80;
                    if ( v80 >= 0 )
                      v82 = dwBytes;
                    v811 = v82;
                    if ( v80 < 0 )
                      break;
                    LODWORD(pcchLength) = RtlULongLongAdd(v81, v82, &v768);
                    v7 = pcchLength;
                    if ( (pcchLength & 0x80000000) != 0LL )
                      break;
                    v79 = (unsigned int *)v768;
                    if ( ++v78 >= (unsigned int)v767 )
                      goto LABEL_89;
                  }
                }
                else
                {
LABEL_89:
                  LODWORD(pcchLength) = RtlULongLongAdd(v79, v69, &v784);
                  v7 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    if ( (unsigned __int64)v83 + v84 + 4 > *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
                    {
                      v7 = -1073741789;
                      LODWORD(pcchLength) = -1073741789;
                    }
                    else
                    {
                      v85 = v784;
                      *v83 = v84;
                      memcpy_0(v85, L"Personalization-Enabled", (unsigned int)v84);
                      LODWORD(v767) = v767 + 1;
                    }
                  }
                }
              }
              else
              {
                v379 = RtlUIntAdd((unsigned int)v69, v77, &dwBytes);
                v380 = v811;
                v7 = v379;
                LODWORD(pcchLength) = v379;
                if ( v379 >= 0 )
                  v380 = (unsigned int)dwBytes;
                v811 = v380;
                if ( v379 >= 0 )
                {
                  LODWORD(pcchLength) = RtlUIntAdd(DWORD1(v767), v380, (char *)&v767 + 4);
                  v7 = pcchLength;
                  if ( (pcchLength & 0x80000000) == 0LL )
                  {
                    LODWORD(v767) = v767 + 1;
                    v7 = 0;
                    LODWORD(pcchLength) = 0;
                  }
                }
              }
              goto LABEL_92;
            }
            v7 = -1073741811;
            LODWORD(pcchLength) = -1073741811;
            goto LABEL_92;
          }
          v61 = (unsigned int *)*((_QWORD *)&v767 + 1);
          v768 = *((_QWORD *)&v767 + 1);
          if ( (_DWORD)v767 )
          {
            while ( 1 )
            {
              v62 = RtlUIntAdd(4LL, *v61, &dwBytes);
              LODWORD(pcchLength) = v62;
              v7 = v62;
              if ( v62 >= 0 )
                v65 = dwBytes;
              v805 = v65;
              if ( v62 < 0 )
                break;
              LODWORD(pcchLength) = RtlULongLongAdd(v64, v65, &v768);
              v7 = pcchLength;
              if ( (pcchLength & 0x80000000) != 0LL )
                goto LABEL_64;
              v61 = (unsigned int *)v768;
              if ( v66 + 1 >= (unsigned int)v767 )
                goto LABEL_61;
            }
            v69 = v63;
            goto LABEL_65;
          }
LABEL_61:
          LODWORD(pcchLength) = RtlULongLongAdd(v61, 4LL, &v784);
          v7 = pcchLength;
          if ( (pcchLength & 0x80000000) != 0LL )
          {
            v69 = v49;
            goto LABEL_65;
          }
          if ( (unsigned __int64)v67 + v12 + 4 <= *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
          {
            v68 = v784;
            *v67 = v12;
            memcpy_0(v68, v11, v12);
            LODWORD(v767) = v767 + 1;
LABEL_64:
            v69 = 4LL;
            goto LABEL_65;
          }
          v7 = -1073741789;
          LODWORD(pcchLength) = -1073741789;
LABEL_485:
          v3 = v11;
          goto LABEL_441;
        }
      }
LABEL_52:
      if ( v7 < 0 )
        goto LABEL_485;
      goto LABEL_53;
    }
    v53 = (unsigned int *)*((_QWORD *)&v767 + 1);
    v768 = *((_QWORD *)&v767 + 1);
    if ( (_DWORD)v767 )
    {
      do
      {
        v54 = RtlUIntAdd(4LL, *v53, &dwBytes);
        LODWORD(pcchLength) = v54;
        v7 = v54;
        if ( v54 >= 0 )
          v56 = dwBytes;
        v808 = v56;
        if ( v54 < 0 )
          goto LABEL_51;
        LODWORD(pcchLength) = RtlULongLongAdd(v55, v56, &v768);
        v7 = pcchLength;
        if ( (pcchLength & 0x80000000) != 0LL )
          goto LABEL_51;
        v53 = (unsigned int *)v768;
      }
      while ( v57 + 1 < (unsigned int)v767 );
    }
    LODWORD(pcchLength) = RtlULongLongAdd(v53, 4LL, &v784);
    v7 = pcchLength;
    if ( (pcchLength & 0x80000000) != 0LL )
    {
LABEL_51:
      v60 = 0;
      goto LABEL_52;
    }
    if ( (unsigned __int64)v58 + v8 + 4 <= *((_QWORD *)&v767 + 1) + (unsigned __int64)DWORD1(v767) )
    {
      v59 = v784;
      *v58 = v8;
      memcpy_0(v59, v6, v8);
      LODWORD(v767) = v767 + 1;
      goto LABEL_51;
    }
    goto LABEL_471;
  }
LABEL_469:
  v2 = v6;
  v3 = v11;
LABEL_442:
  v367 = (void *)*((_QWORD *)&v767 + 1);
  *(_QWORD *)&v767 = 0LL;
  if ( *((_QWORD *)&v767 + 1) )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v367);
    *((_QWORD *)&v767 + 1) = 0LL;
  }
  v369 = (void *)*((_QWORD *)&v790 + 1);
  *(_QWORD *)&v790 = 0LL;
  if ( *((_QWORD *)&v790 + 1) )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    *((_QWORD *)&v790 + 1) = 0LL;
  }
  if ( v2 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v2);
  }
  if ( v3 )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v3);
  }
  if ( v7 >= 0 )
  {
    if ( !v810 )
    {
LABEL_452:
      v373 = v819;
      v891 = v817;
      v840 = (int *)v859;
      v798 = 0LL;
      goto LABEL_453;
    }
    v776 = 0uLL;
    v428 = 0LL;
    v429 = 0LL;
    v814 = 0uLL;
    v852 = 0;
    v881 = &unk_180713620;
    v864 = 160LL;
    v430 = GetProcessHeap();
    v431 = HeapAlloc(v430, 8u, 0xA0uLL);
    v432 = v431;
    if ( !v431 )
    {
LABEL_1017:
      v756 = (void *)*((_QWORD *)&v776 + 1);
      *(_QWORD *)&v776 = 0LL;
      if ( *((_QWORD *)&v776 + 1) )
      {
        v757 = GetProcessHeap();
        HeapFree(v757, 0, v756);
        *((_QWORD *)&v776 + 1) = 0LL;
      }
      v758 = (void *)*((_QWORD *)&v814 + 1);
      *(_QWORD *)&v814 = 0LL;
      if ( *((_QWORD *)&v814 + 1) )
      {
        v759 = GetProcessHeap();
        HeapFree(v759, 0, v758);
        *((_QWORD *)&v814 + 1) = 0LL;
      }
      if ( v428 )
      {
        v760 = GetProcessHeap();
        HeapFree(v760, 0, v428);
      }
      if ( v429 )
      {
        v761 = GetProcessHeap();
        HeapFree(v761, 0, v429);
      }
      goto LABEL_452;
    }
    memcpy_0(v431, v881, v864);
    v433 = (unsigned int)v864;
    v428 = v432;
    v765 = v432;
    v855 = 8LL;
    v884 = &unk_1807136C0;
    v434 = GetProcessHeap();
    v435 = HeapAlloc(v434, 8u, 8uLL);
    v436 = v435;
    if ( !v435 )
    {
      v429 = 0LL;
      goto LABEL_1017;
    }
    memcpy_0(v435, v884, v855);
    v437 = v855;
    v763 = v436;
    v883 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4LL, 4LL, &v766) < 0 )
      goto LABEL_640;
    v800 = (int)v766;
    if ( (int)RtlUIntAdd(0LL, (unsigned int)v766, &dwBytes) < 0 )
      goto LABEL_640;
    if ( (int)RtlUIntAdd(v438, (unsigned int)v433, &v766) < 0 )
      goto LABEL_640;
    v800 = (int)v766;
    v439 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v766, &dwBytes);
    if ( (v441 | v439) < 0 )
      goto LABEL_640;
    if ( (int)RtlUIntAdd(v440, v437, &v766) < 0 )
      goto LABEL_640;
    v800 = (int)v766;
    v442 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v766, &dwBytes);
    if ( (v444 | v442) < 0 )
      goto LABEL_640;
    if ( (int)RtlUIntAdd(v443, 8LL, &v766) < 0 )
      goto LABEL_640;
    v800 = (int)v766;
    v445 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v766, &dwBytes);
    if ( (v446 | v445) < 0 )
      goto LABEL_640;
    DWORD1(v776) = dwBytes;
    v447 = dwBytes;
    v448 = GetProcessHeap();
    v449 = HeapAlloc(v448, 8u, v447);
    v450 = 0LL;
    if ( !v449 )
      goto LABEL_640;
    *((_QWORD *)&v776 + 1) = v449;
    LODWORD(v776) = 0;
    v822 = 4;
    if ( &v822 )
    {
      v451 = RtlULongLongAdd(v449, 4LL, &v784);
      if ( v451 < 0 || v452 + 2 > (_DWORD *)((char *)v452 + DWORD1(v776)) )
        goto LABEL_640;
      v453 = v784;
      *v452 = 4;
      *v453 = v822;
      LODWORD(v776) = v776 + 1;
    }
    else
    {
      v451 = -1073741811;
    }
    if ( v451 < 0 )
      goto LABEL_640;
    if ( (_DWORD)v433 )
    {
      if ( *((_QWORD *)&v776 + 1) == v450 )
      {
        if ( (int)RtlUIntAdd(4LL, (unsigned int)v433, &dwBytes) < 0 )
          goto LABEL_640;
        v831 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v776), (unsigned int)dwBytes, (char *)&v776 + 4) < 0 )
          goto LABEL_640;
        LODWORD(v776) = v776 + 1;
        goto LABEL_657;
      }
      v454 = (unsigned int *)*((_QWORD *)&v776 + 1);
      v778 = (LPVOID)*((_QWORD *)&v776 + 1);
      if ( (unsigned int)v776 > (unsigned int)v450 )
      {
        while ( (int)RtlUIntAdd(4LL, *v454, &dwBytes) >= 0 )
        {
          v831 = dwBytes;
          if ( (int)RtlULongLongAdd(v455, (unsigned int)dwBytes, &v778) < 0 )
            break;
          v454 = (unsigned int *)v778;
          if ( v456 + 1 >= (unsigned int)v776 )
            goto LABEL_652;
        }
        goto LABEL_640;
      }
LABEL_652:
      v457 = RtlULongLongAdd(v454, 4LL, &v784);
      if ( v457 < 0 || (unsigned __int64)v458 + v433 + 4 > *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
        goto LABEL_640;
      v459 = v784;
      *v458 = v433;
      memcpy_0(v459, v432, v433);
      LODWORD(v776) = v776 + 1;
      v450 = 0LL;
    }
    else
    {
      v457 = -1073741811;
    }
    if ( v457 < 0 )
      goto LABEL_640;
LABEL_657:
    if ( v437 )
    {
      if ( *((_QWORD *)&v776 + 1) == v450 )
      {
        if ( (int)RtlUIntAdd(4LL, v437, &dwBytes) < 0 )
          goto LABEL_640;
        v834 = dwBytes;
        if ( (int)RtlUIntAdd(DWORD1(v776), (unsigned int)dwBytes, (char *)&v776 + 4) < 0 )
          goto LABEL_640;
        LODWORD(v776) = v776 + 1;
LABEL_671:
        v863 = v883;
        if ( !&v863 )
        {
          v469 = -1073741811;
LABEL_684:
          if ( v469 >= 0 )
            goto LABEL_685;
          goto LABEL_640;
        }
        if ( *((_QWORD *)&v776 + 1) == v450 )
        {
          if ( (int)RtlUIntAdd(4LL, 8LL, &dwBytes) >= 0 )
          {
            v836 = dwBytes;
            if ( (int)RtlUIntAdd(DWORD1(v776), (unsigned int)dwBytes, (char *)&v776 + 4) >= 0 )
            {
              LODWORD(v776) = v776 + 1;
LABEL_685:
              if ( (int)RtlUIntAdd(4LL, 4LL, &dwBytes) >= 0 )
              {
                v844 = dwBytes;
                LODWORD(v766) = dwBytes;
                if ( (int)RtlUIntAdd(v472, 8LL, &dwBytes) >= 0 )
                {
                  v844 = dwBytes;
                  if ( (int)RtlUIntAdd(v473, (unsigned int)dwBytes, &v766) >= 0 )
                  {
                    v475 = v474;
                    v829 = v474;
                    v793 = v474;
                    v476 = (unsigned int)v474;
                    v778 = v474;
                    v477 = (int)v474;
                    LODWORD(v795) = (_DWORD)v474;
                    v791 = v474;
                    v779 = (unsigned int)v474;
                    v804 = v474;
                    v798 = v474;
                    v789 = (unsigned int)v474;
                    v857 = __rdtsc();
                    v785 = 8;
                    v479 = RtlUIntAdd(8LL, DWORD1(v776), &v785);
                    if ( v479 >= 0 )
                    {
                      v481 = (v785 + 7) & 0xFFFFFFF8;
                      if ( v481 >= v785 )
                      {
                        v785 = (v785 + 7) & 0xFFFFFFF8;
                        v482 = v481;
                        v483 = GetProcessHeap();
                        v484 = (char *)HeapAlloc(v483, 8u, v482);
                        v480 = 0LL;
                        v485 = v484;
                        if ( v484 )
                        {
                          dwBytes = (SIZE_T)v484;
                          *(_DWORD *)v484 = v776;
                          v479 = RtlULongLongAdd(v484, 4LL, &dwBytes);
                          if ( v479 >= 0 )
                          {
                            v486 = dwBytes;
                            *(_DWORD *)dwBytes = DWORD1(v776);
                            v479 = RtlULongLongAdd(v486, v478, &dwBytes);
                            if ( v479 >= 0 )
                            {
                              *(_QWORD *)&v485[v785 - 8] = v857;
                              memcpy_0((void *)dwBytes, *((const void **)&v776 + 1), DWORD1(v776));
                              v476 = v785;
                              v480 = 0LL;
                              v793 = v485;
                              v485 = 0LL;
                            }
                          }
                          if ( v485 )
                          {
                            v487 = GetProcessHeap();
                            HeapFree(v487, 0, v485);
                            v480 = 0LL;
                          }
                        }
                        else
                        {
                          v479 = -1073741801;
                        }
                        v475 = (unsigned __int8 *)v793;
                      }
                      else
                      {
                        v479 = -1073741675;
                      }
                    }
                    v488 = v479 | 0x10000000;
                    if ( v488 < 0 )
                      goto LABEL_972;
                    v870 = v480;
                    v489 = v480;
                    v872 = (__int64)v480;
                    v874 = v480;
                    v876 = (__int64)v480;
                    v838 = v480;
                    v868 = v480;
                    v788 = v480;
                    if ( v475 )
                    {
                      v491 = v476;
                      v768 = v476;
                      if ( v476 && (v783 = DirectUI::HAlloc((DirectUI *)(v476 + 8LL), v478), (v492 = v783) != 0LL) )
                      {
                        v493 = 0;
                        v494 = 0LL;
                        LOBYTE(dwBytes) = 0;
                        if ( v491 )
                        {
                          do
                            v493 ^= v475[v494++];
                          while ( v494 < v491 );
                          LOBYTE(dwBytes) = v493;
                        }
                        v495 = -1;
                        v775 = 0;
                        v496 = v475;
                        v769 = -1;
                        v777 = 0;
                        v497 = 0;
                        v498 = v783;
                        v773 = 0;
                        v499 = v491 & 7;
                        if ( (v491 & 7) != 0 )
                        {
                          v775 = 0;
                          v777 = 0;
                          v500 = 0;
                          v501 = 56;
                          do
                          {
                            v502 = *v496;
                            if ( v497 >= 4 )
                            {
                              v503 = v777;
                              v500 |= v502 << v501;
                            }
                            else
                            {
                              v503 = (v502 << (v501 - 32)) | v777;
                              v777 = v503;
                            }
                            ++v496;
                            ++v497;
                            v501 -= 8;
                          }
                          while ( v497 < v499 );
                          v775 = v500;
                          v504 = v500 ^ 0x90DDC3B0;
                          v497 = v503 ^ 0xE0E72D5C;
                          v769 = v504;
                          v773 = v503 ^ 0xE0E72D5C;
                          v505 = 0;
                          if ( (v491 & 7) != 0 )
                          {
                            do
                            {
                              if ( v505 >= 4 )
                              {
                                v504 = __ROL4__(v504, 8);
                                *v498 = v504;
                              }
                              else
                              {
                                v497 = __ROL4__(v497, 8);
                                *v498 = v497;
                              }
                              ++v498;
                              ++v505;
                            }
                            while ( v505 < v499 );
                            v497 = v773;
                            v504 = v769;
                          }
                          v506 = v499 - 4;
                          if ( v499 - 4 <= 0 )
                          {
                            v769 = 0;
                            v495 = 0;
                            if ( v506 < 0 )
                            {
                              v497 = (unsigned int)v497 >> (-8 * v506) << (-8 * v506);
                              v773 = v497;
                            }
                          }
                          else
                          {
                            v495 = v504 >> (8 * (4 - v506)) << (8 * (4 - v506));
                            v769 = v495;
                          }
                        }
                        v507 = v491 >> 3;
                        if ( v491 >> 3 )
                        {
                          v508 = v775;
                          v509 = v498 + 7;
                          v510 = v777;
                          v511 = v496 + 2;
                          v512 = v507;
                          do
                          {
                            v513 = *(v511 - 1) | (*(v511 - 2) << 8);
                            v514 = v511[2] << 8;
                            v515 = *v511;
                            v511 += 8;
                            v516 = *(v511 - 7) | ((v515 | (v513 << 8)) << 8);
                            v517 = *(v511 - 3) | ((*(v511 - 4) | ((*(v511 - 5) | v514) << 8)) << 8);
                            v518 = v517 ^ v495;
                            v519 = v516 ^ (__ROR4__(v518, 5) + 18333 * __ROL4__(-1972736996 - v518, 11)) ^ v497;
                            v520 = (47098 * (v519 ^ 0x479D)) ^ __ROR4__(v519, 1) ^ v518;
                            v521 = __ROR4__(v520, 1) ^ (27676 * __ROL4__(v520 ^ 0x8A6A, 2)) ^ v519;
                            v522 = (35434 * __ROL4__(v521 ^ 0xB7FA479D, 5) - (v521 >> 8)) ^ v520;
                            v523 = (v522 >> 1) ^ (18333 * (v522 ^ 0x8A6A)) ^ v521;
                            v524 = (v523 >> 2) ^ (47098 * __ROL4__(v523 - 18333, 5)) ^ v522;
                            v525 = (__ROL4__(v524, 14) + 27676 * __ROL4__(v524 ^ 0xB7FA, 1)) ^ v523;
                            v526 = v524 ^ (v525 - 35434) ^ 0xB7FA479D;
                            v527 = (47098 * (__ROR4__(v526, 8) - 18333)) ^ v525;
                            v528 = v527 ^ v526 ^ 0x3D902B81;
                            v529 = __ROR4__(v528, 9) ^ (27676 * __ROR4__(-1208334435 - v528, 4)) ^ v527;
                            v530 = ((v529 >> 13) + 35434 * __ROL4__(v529 ^ 0x479D, 6)) ^ v528;
                            v531 = (v530 >> 15) ^ (18333 * __ROL4__(v530 - 27676, 3)) ^ (v530 + 1972718663) ^ v529;
                            v532 = (47098 * (v531 - 27676) - (v531 >> 13)) ^ v530;
                            v533 = __ROR4__(v532, 11) ^ (27676 * __ROR4__(-1208334435 - v532, 9)) ^ v531;
                            v534 = (v533 + 1208299001) ^ v532;
                            v535 = (18333 * (v534 ^ 0xB7FA) - __ROR4__(v534, 7)) ^ v533;
                            v536 = (47098 * __ROL4__(v535 ^ 0x8A6A, 4) - __ROR4__(v535, 16)) ^ v534;
                            v537 = (__ROR4__(v536, 4) + 27676 * __ROR4__(-1208334435 - v536, 10)) ^ v535;
                            v538 = __ROR4__(v537, 9) ^ (35434 * __ROR4__(v537 + 1208334435, 4)) ^ v536;
                            v539 = (18333 * __ROL4__(v538 ^ 0x8A6A6C1C, 8) - __ROL4__(v538, 2)) ^ v537;
                            v540 = (47098 * __ROR4__(-1972736996 - v539, 11) - __ROR4__(v539, 12)) ^ v538;
                            v541 = (v540 >> 8) ^ (27676 * (v540 ^ 0xB7FA)) ^ v539;
                            v773 = v510 ^ v541;
                            v510 = v516;
                            v769 = v508 ^ v541 ^ v540 ^ 0x3D902B81;
                            v508 = v517;
                            *(v509 - 4) = v773;
                            v773 = __ROR4__(v773, 8);
                            *v509 = v769;
                            v769 = __ROR4__(v769, 8);
                            *(v509 - 5) = v773;
                            v773 = __ROR4__(v773, 8);
                            *(v509 - 1) = v769;
                            v769 = __ROR4__(v769, 8);
                            *(v509 - 6) = v773;
                            v773 = __ROR4__(v773, 8);
                            *(v509 - 2) = v769;
                            v769 = __ROR4__(v769, 8);
                            *(v509 - 7) = v773;
                            *(v509 - 3) = v769;
                            v509 += 8;
                            v497 = __ROR4__(v773, 8);
                            v495 = __ROR4__(v769, 8);
                            v773 = v497;
                            v769 = v495;
                            --v512;
                          }
                          while ( v512 );
                          v493 = dwBytes;
                          v7 = pcchLength;
                          v489 = v788;
                          v491 = v768;
                          v492 = v783;
                        }
                        v542 = v491 + 8;
                        *(_QWORD *)&v492[v491] = v493;
                        v838 = v492;
                        v868 = (__int64 *)(v491 + 8);
                        v870 = &qword_180713770;
                        v872 = 8LL;
                        v876 = 160LL;
                        v874 = (__int64 *)xmmword_1807136D0;
                        v543 = GetProcessHeap();
                        v544 = HeapAlloc(v543, 8u, 0x30uLL);
                        v545 = v544;
                        if ( v544 )
                        {
                          *v544 = v542;
                          v546 = GetProcessHeap();
                          v547 = HeapAlloc(v546, 8u, v542);
                          if ( !v547 )
                            goto LABEL_733;
                          *((_QWORD *)v545 + 1) = v547;
                          memcpy_0(v547, v492, v542);
                          v545[4] = 160;
                          v548 = GetProcessHeap();
                          v549 = HeapAlloc(v548, 8u, 0xA0uLL);
                          if ( !v549 )
                            goto LABEL_733;
                          *((_QWORD *)v545 + 3) = v549;
                          *v549 = xmmword_1807136D0[0];
                          v549[1] = xmmword_1807136D0[1];
                          v549[2] = xmmword_1807136D0[2];
                          v549[3] = xmmword_1807136D0[3];
                          v549[4] = xmmword_1807136D0[4];
                          v549[5] = xmmword_1807136D0[5];
                          v549[6] = xmmword_1807136D0[6];
                          v549[7] = xmmword_1807136D0[7];
                          v549[8] = xmmword_1807136D0[8];
                          v549[9] = xmmword_1807136D0[9];
                          v545[8] = 8;
                          v550 = GetProcessHeap();
                          v551 = HeapAlloc(v550, 8u, 8uLL);
                          if ( v551 )
                          {
                            *((_QWORD *)v545 + 5) = v551;
                            v489 = v545;
                            *v551 = qword_180713770;
                            v490 = 0;
                            v545 = 0LL;
                          }
                          else
                          {
LABEL_733:
                            v490 = -1073741801;
                          }
                          if ( v545 )
                          {
                            v552 = (void *)*((_QWORD *)v545 + 1);
                            if ( v552 )
                            {
                              v553 = GetProcessHeap();
                              HeapFree(v553, 0, v552);
                              *((_QWORD *)v545 + 1) = 0LL;
                            }
                            v554 = (void *)*((_QWORD *)v545 + 3);
                            if ( v554 )
                            {
                              v555 = GetProcessHeap();
                              HeapFree(v555, 0, v554);
                              *((_QWORD *)v545 + 3) = 0LL;
                            }
                            v556 = (void *)*((_QWORD *)v545 + 5);
                            if ( v556 )
                            {
                              v557 = GetProcessHeap();
                              HeapFree(v557, 0, v556);
                              *((_QWORD *)v545 + 5) = 0LL;
                            }
                            v558 = GetProcessHeap();
                            HeapFree(v558, 0, v545);
                          }
                        }
                        else
                        {
                          v490 = -1073741801;
                        }
                        if ( v490 >= 0 )
                        {
                          v829 = v489;
                          v489 = 0LL;
                        }
                      }
                      else
                      {
                        v490 = -1073741823;
                      }
                      v559 = v838;
                      if ( v838 )
                      {
                        v560 = GetProcessHeap();
                        HeapFree(v560, 0, v559);
                        v838 = 0LL;
                      }
                      if ( v489 )
                      {
                        v561 = (void *)v489[1];
                        if ( v561 )
                        {
                          v562 = GetProcessHeap();
                          HeapFree(v562, 0, v561);
                          v489[1] = 0LL;
                        }
                        v563 = (void *)v489[3];
                        if ( v563 )
                        {
                          v564 = GetProcessHeap();
                          HeapFree(v564, 0, v563);
                          v489[3] = 0LL;
                        }
                        v565 = (void *)v489[5];
                        if ( v565 )
                        {
                          v566 = GetProcessHeap();
                          HeapFree(v566, 0, v565);
                          v489[5] = 0LL;
                        }
                        v567 = GetProcessHeap();
                        HeapFree(v567, 0, v489);
                      }
                      v477 = (int)v795;
                    }
                    else
                    {
                      v490 = -1073741811;
                    }
                    v488 = v490 | 0x10000000;
                    if ( v488 < 0 )
                      goto LABEL_972;
                    v568 = (const void **)v829;
                    LODWORD(dwBytes) = 4;
                    v569 = RtlUIntAdd(4LL, *(unsigned int *)v829, &dwBytes);
                    if ( v569 < 0
                      || (v569 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v569 < 0)
                      || (v569 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v568 + 4), &dwBytes), v569 < 0)
                      || (v569 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v569 < 0) )
                    {
                      v571 = v802;
                    }
                    else
                    {
                      v569 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v568 + 8), &dwBytes);
                      v571 = v802;
                      if ( v569 >= 0 )
                        v571 = dwBytes;
                      v802 = v571;
                    }
                    if ( v569 >= 0 )
                    {
                      v572 = v571;
                      v573 = GetProcessHeap();
                      v574 = HeapAlloc(v573, 8u, v572);
                      v570 = 0LL;
                      v575 = v574;
                      if ( v574 )
                      {
                        dwBytes = (SIZE_T)v574;
                        *v574 = *(_DWORD *)v568;
                        v569 = RtlULongLongAdd(v574, 4LL, &dwBytes);
                        if ( v569 >= 0 )
                        {
                          memcpy_0((void *)dwBytes, v568[1], *(unsigned int *)v568);
                          v576 = RtlULongLongAdd(dwBytes, *(unsigned int *)v568, &dwBytes);
                          v570 = 0LL;
                          v569 = v576;
                          if ( v576 >= 0 )
                          {
                            v577 = dwBytes;
                            *(_DWORD *)dwBytes = *((_DWORD *)v568 + 4);
                            v569 = RtlULongLongAdd(v577, 4LL, &dwBytes);
                            if ( v569 >= 0 )
                            {
                              memcpy_0((void *)dwBytes, v568[3], *((unsigned int *)v568 + 4));
                              v578 = RtlULongLongAdd(dwBytes, *((unsigned int *)v568 + 4), &dwBytes);
                              v570 = 0LL;
                              v569 = v578;
                              if ( v578 >= 0 )
                              {
                                v579 = dwBytes;
                                *(_DWORD *)dwBytes = *((_DWORD *)v568 + 8);
                                v569 = RtlULongLongAdd(v579, 4LL, &dwBytes);
                                if ( v569 >= 0 )
                                {
                                  memcpy_0((void *)dwBytes, v568[5], *((unsigned int *)v568 + 8));
                                  v580 = RtlULongLongAdd(dwBytes, *((unsigned int *)v568 + 8), &dwBytes);
                                  v570 = 0LL;
                                  v569 = v580;
                                  if ( v580 >= 0 )
                                  {
                                    v477 = v802;
                                    v778 = v575;
                                    v575 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v575 )
                        {
                          v581 = GetProcessHeap();
                          HeapFree(v581, 0, v575);
                          v570 = 0LL;
                        }
                      }
                      else
                      {
                        v569 = -1073741801;
                      }
                    }
                    v488 = v569 | 0x10000000;
                    if ( v488 < 0 )
                      goto LABEL_972;
                    v878 = v570;
                    v582 = 0;
                    v846 = v570;
                    v848 = 0;
                    v880 = 0LL;
                    v807 = 8;
                    v583 = RtlUIntAdd(8LL, (unsigned int)v766, &v807);
                    v488 = v583 | 0x10000000;
                    if ( v583 >= 0 )
                    {
                      v585 = (v807 + 7) & 0xFFFFFFF8;
                      if ( v585 >= v807 )
                      {
                        v826 = (v807 + 7) & 0xFFFFFFF8;
                        v586 = RtlUIntAdd(v585, v584, &v826);
                        v587 = v820;
                        v488 = v586;
                        if ( v586 >= 0 )
                          v587 = v826;
                        v820 = v587;
                      }
                      else
                      {
                        v488 = -1073741675;
                      }
                      if ( v488 < 0 )
                        goto LABEL_972;
                      if ( !*((_QWORD *)&v776 + 1) || (unsigned int)v776 <= 1 )
                        goto LABEL_813;
                      v588 = (unsigned int *)*((_QWORD *)&v776 + 1);
                      dwBytes = *((_QWORD *)&v776 + 1);
                      while ( 1 )
                      {
                        v589 = *v588;
                        v488 = RtlULongLongAdd(v588, 4LL, &dwBytes);
                        if ( v488 < 0 )
                          break;
                        v488 = RtlULongLongAdd(dwBytes, v589, &dwBytes);
                        if ( v488 < 0 )
                          break;
                        v588 = (unsigned int *)dwBytes;
                        if ( v590 != -1 )
                        {
                          v488 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                          if ( v488 >= 0 )
                          {
                            v592 = dwBytes;
                            v846 = v591;
                            if ( !v591 )
                              v592 = 0LL;
                            v878 = v592;
                          }
                          break;
                        }
                      }
                      if ( v488 < 0 )
                        goto LABEL_972;
                      if ( (unsigned int)v776 > 2 )
                      {
                        v593 = (unsigned int *)*((_QWORD *)&v776 + 1);
                        dwBytes = *((_QWORD *)&v776 + 1);
                        while ( 1 )
                        {
                          v594 = *v593;
                          v488 = RtlULongLongAdd(v593, 4LL, &dwBytes);
                          if ( v488 < 0 )
                            break;
                          v488 = RtlULongLongAdd(dwBytes, v594, &dwBytes);
                          if ( v488 < 0 )
                            break;
                          v593 = (unsigned int *)dwBytes;
                          if ( (unsigned int)(v596 + 1) >= 2 )
                          {
                            v488 = RtlULongLongAdd(dwBytes, 4LL, &dwBytes);
                            if ( v488 >= 0 )
                            {
                              v598 = dwBytes;
                              v582 = v597;
                              if ( !v597 )
                                v598 = 0LL;
                              v848 = v597;
                              v880 = v598;
                            }
                            break;
                          }
                        }
                        if ( v488 < 0 )
                          goto LABEL_972;
                        LODWORD(dwBytes) = 4;
                        v488 = RtlUIntAdd(4LL, v595, &dwBytes);
                        if ( v488 < 0
                          || (v488 = RtlUIntAdd((unsigned int)dwBytes, v599, &dwBytes), v488 < 0)
                          || (v488 = RtlUIntAdd((unsigned int)dwBytes, v600, &dwBytes), v488 < 0)
                          || (v488 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v488 < 0) )
                        {
                          v601 = v816;
                        }
                        else
                        {
                          v488 = RtlUIntAdd((unsigned int)dwBytes, v582, &dwBytes);
                          v601 = v816;
                          if ( v488 >= 0 )
                            v601 = dwBytes;
                          v816 = v601;
                        }
                        if ( v488 < 0 )
                          goto LABEL_972;
                        if ( v601 > 0x400000 )
                        {
                          v488 = -2147418113;
LABEL_972:
                          v724 = v793;
                          if ( v793 )
                          {
                            v725 = GetProcessHeap();
                            HeapFree(v725, 0, v724);
                          }
                          v726 = v829;
                          if ( v829 )
                          {
                            v727 = (void *)*((_QWORD *)v829 + 1);
                            if ( v727 )
                            {
                              v728 = GetProcessHeap();
                              HeapFree(v728, 0, v727);
                              v726[1] = 0LL;
                            }
                            v729 = (void *)v726[3];
                            if ( v729 )
                            {
                              v730 = GetProcessHeap();
                              HeapFree(v730, 0, v729);
                              v726[3] = 0LL;
                            }
                            v731 = (void *)v726[5];
                            if ( v731 )
                            {
                              v732 = GetProcessHeap();
                              HeapFree(v732, 0, v731);
                              v726[5] = 0LL;
                            }
                            v733 = GetProcessHeap();
                            HeapFree(v733, 0, v726);
                            v829 = 0LL;
                          }
                          v734 = v778;
                          if ( v778 )
                          {
                            v735 = GetProcessHeap();
                            HeapFree(v735, 0, v734);
                          }
                          v736 = v791;
                          if ( v791 )
                          {
                            v737 = GetProcessHeap();
                            HeapFree(v737, 0, v736);
                          }
                          v738 = v804;
                          if ( v804 )
                          {
                            v739 = (void *)*((_QWORD *)v804 + 1);
                            if ( v739 )
                            {
                              v740 = GetProcessHeap();
                              HeapFree(v740, 0, v739);
                              v738[1] = 0LL;
                            }
                            v741 = (void *)v738[3];
                            if ( v741 )
                            {
                              v742 = GetProcessHeap();
                              HeapFree(v742, 0, v741);
                              v738[3] = 0LL;
                            }
                            v743 = (void *)v738[5];
                            if ( v743 )
                            {
                              v744 = GetProcessHeap();
                              HeapFree(v744, 0, v743);
                              v738[5] = 0LL;
                            }
                            v745 = GetProcessHeap();
                            HeapFree(v745, 0, v738);
                          }
                          v746 = v798;
                          if ( v798 )
                          {
                            v747 = GetProcessHeap();
                            HeapFree(v747, 0, v746);
                          }
                          if ( v488 >= 0 )
                          {
                            if ( (_DWORD)v814 )
                            {
                              v748 = (unsigned int *)*((_QWORD *)&v814 + 1);
                              if ( *((_QWORD *)&v814 + 1) )
                              {
                                dwBytes = *((_QWORD *)&v814 + 1);
                                if ( (int)RtlULongLongAdd(*((_QWORD *)&v814 + 1), 4LL, &dwBytes) >= 0 )
                                {
                                  v752 = (int *)dwBytes;
                                  v893 = v750;
                                  if ( !v750 )
                                    v752 = 0LL;
                                  v904 = v752;
                                  if ( v750 == (_DWORD)v751 )
                                  {
                                    v852 = *v752;
                                    if ( v852 >= 0 && v749 > 1 )
                                    {
                                      for ( dwBytes = (SIZE_T)v748;
                                            (int)RtlULongLongAdd(v748, v751, &dwBytes) >= 0
                                         && (int)RtlULongLongAdd(dwBytes, *v748, &dwBytes) >= 0;
                                            v748 = (unsigned int *)dwBytes )
                                      {
                                        if ( v753 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd(dwBytes, v751, &dwBytes) >= 0 )
                                          {
                                            v755 = (_QWORD *)dwBytes;
                                            v865 = v754;
                                            if ( !v754 )
                                              v755 = 0LL;
                                            v905 = v755;
                                            if ( v754 == 8 )
                                              v906 = *v755;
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
                          v428 = v765;
                          v429 = v763;
                          goto LABEL_1017;
                        }
                        v779 = v601;
                      }
                      else
                      {
LABEL_813:
                        v488 = -1073741811;
                      }
                    }
                    if ( v488 < 0 )
                      goto LABEL_972;
                    v602 = v779;
                    v603 = 0;
                    v604 = GetProcessHeap();
                    v605 = (unsigned int *)HeapAlloc(v604, 8u, v602);
                    if ( v605 )
                    {
                      v606 = v605;
                      v791 = v605;
                    }
                    else
                    {
                      v606 = (unsigned int *)v791;
                      v603 = -1073741801;
                    }
                    v488 = v603 | 0x10000000;
                    if ( v488 < 0 )
                      goto LABEL_972;
                    v607 = v778;
                    if ( !v778 || !v606 )
                    {
                      v488 = -2147024809;
                      goto LABEL_972;
                    }
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                      && (v608 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v898 = v779;
                      v896[0] = v607;
                      v897 = v477;
                      v896[1] = v606;
                      v899 = 0;
                      v609 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v608)(134LL, v896, 32LL, 0LL);
                      v610 = v779;
                      v488 = v609 | 0x10000000;
                      if ( v609 >= 0 )
                        v610 = v898;
                      v779 = v610;
                    }
                    else
                    {
                      v611 = GetLastError();
                      v488 = v611;
                      if ( v611 > 0 )
                        v488 = (unsigned __int16)v611 | 0x80070000;
                      if ( v488 >= 0 )
                        v488 = -2147467259;
                      v610 = v779;
                    }
                    if ( v488 == -805306333 )
                    {
                      v488 = -2147024774;
                      goto LABEL_972;
                    }
                    if ( v488 < 0 )
                      goto LABEL_972;
                    v612 = 0LL;
                    if ( (unsigned int)v610 >= 4 )
                    {
                      v613 = *v606;
                      v614 = v606 + 1;
                      if ( v606 + 1 < v606 )
                        goto LABEL_894;
                      if ( (int)v610 - 4 >= (unsigned int)v613 )
                      {
                        v615 = (unsigned int *)((char *)v614 + v613);
                        v781 = (char *)v614 + v613;
                        if ( (unsigned int *)((char *)v614 + v613) < v614 || (unsigned int)v613 >= 0xFFFFFFFC )
                          goto LABEL_894;
                        if ( (unsigned int)(v610 - (v613 + 4)) >= 4 )
                        {
                          v616 = (unsigned int)*v615;
                          v617 = v615 + 1;
                          LODWORD(dwBytes) = *v615;
                          if ( v615 + 1 < v615 )
                            goto LABEL_894;
                          v618 = v613 + 8;
                          if ( (int)v613 + 8 < (unsigned int)(v613 + 4) )
                            goto LABEL_894;
                          if ( (unsigned int)v610 - v618 >= (unsigned int)v616 )
                          {
                            v619 = (_DWORD *)((char *)v617 + v616);
                            v768 = v616;
                            if ( (_DWORD *)((char *)v617 + v616) >= v617 )
                            {
                              v620 = v616 + v618;
                              if ( (unsigned int)v616 + v618 >= v618 )
                              {
                                if ( (unsigned int)v610 - v620 < 4 )
                                  goto LABEL_861;
                                v621 = *v619;
                                v788 = v619 + 1;
                                if ( v619 + 1 >= v619 )
                                {
                                  v622 = v620 + 4;
                                  if ( v620 + 4 >= v620 )
                                  {
                                    if ( (unsigned int)v610 - v622 < (unsigned int)v621 )
                                      goto LABEL_861;
                                    if ( (unsigned int)v621 + v622 >= v622 )
                                    {
                                      if ( (_DWORD)v610 == (_DWORD)v621 + v622
                                        && (unsigned int)(v613 + v621 + v616) + 12LL == (unsigned int)v610 )
                                      {
                                        v623 = GetProcessHeap();
                                        v624 = HeapAlloc(v623, 8u, 0x30uLL);
                                        if ( !v624 )
                                        {
                                          v625 = -1073741801;
LABEL_885:
                                          if ( v625 >= 0 )
                                          {
                                            v804 = v612;
                                            v612 = 0LL;
                                          }
                                          if ( v612 )
                                          {
                                            v643 = (void *)v612[1];
                                            if ( v643 )
                                            {
                                              v644 = GetProcessHeap();
                                              HeapFree(v644, 0, v643);
                                              v612[1] = 0LL;
                                            }
                                            v645 = (void *)v612[3];
                                            if ( v645 )
                                            {
                                              v646 = GetProcessHeap();
                                              HeapFree(v646, 0, v645);
                                              v612[3] = 0LL;
                                            }
                                            v647 = (void *)v612[5];
                                            if ( v647 )
                                            {
                                              v626 = GetProcessHeap();
                                              HeapFree(v626, 0, v647);
                                              v612[5] = 0LL;
                                            }
                                            v627 = GetProcessHeap();
                                            HeapFree(v627, 0, v612);
                                          }
LABEL_895:
                                          v488 = v625 | 0x10000000;
                                          if ( v488 < 0 )
                                            goto LABEL_972;
                                          v648 = 0LL;
                                          v812 = 0LL;
                                          v649 = 0;
                                          v861 = 0LL;
                                          LODWORD(v766) = 0;
                                          if ( !v804
                                            || (v650 = *((_QWORD *)v804 + 1), (v768 = v650) == 0)
                                            || !*(_DWORD *)v804 )
                                          {
                                            v649 = -1073741811;
                                            goto LABEL_937;
                                          }
                                          v651 = *(unsigned int *)v804;
                                          LODWORD(v795) = 0;
                                          if ( !v651 )
                                            goto LABEL_934;
                                          v652 = v651 - 8;
                                          v788 = (void *)v652;
                                          v653 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v652, v610);
                                          v655 = 0;
                                          v781 = (char *)v653;
                                          v656 = v653;
                                          if ( !v653 )
                                          {
                                            v648 = v812;
                                            goto LABEL_934;
                                          }
                                          v772 = 0;
                                          v657 = 0;
                                          v658 = (unsigned __int8 *)v650;
                                          LOBYTE(dwBytes) = 0;
                                          v659 = v656;
                                          v660 = 0;
                                          v661 = v652 & 7;
                                          if ( (v652 & 7) != 0 )
                                          {
                                            v794 = 0;
                                            v910 = -1;
                                            v662 = 0;
                                            v775 = 0;
                                            v663 = 56;
                                            do
                                            {
                                              v664 = *v658;
                                              if ( v655 >= 4 )
                                                v662 |= v664 << v663;
                                              else
                                                v660 |= v664 << (v663 - 32);
                                              ++v658;
                                              ++v655;
                                              v663 -= 8;
                                            }
                                            while ( v655 < v661 );
                                            v7 = pcchLength;
                                            v794 = v662;
                                            v775 = v660;
                                            v665 = v660 ^ 0x9612A092;
                                            v666 = v794 ^ 0xEDC2E29B;
                                            v772 = v665;
                                            v910 = v794 ^ 0xEDC2E29B;
                                            v667 = 0;
                                            if ( (v652 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v667 >= 4 )
                                                {
                                                  v666 = __ROL4__(v666, 8);
                                                  *(_BYTE *)v659 = v666;
                                                }
                                                else
                                                {
                                                  v665 = __ROL4__(v665, 8);
                                                  *(_BYTE *)v659 = v665;
                                                }
                                                v659 = (DirectUI *)((char *)v659 + 1);
                                                ++v667;
                                              }
                                              while ( v667 < v661 );
                                              v665 = v772;
                                              v666 = v910;
                                            }
                                            v654 = (unsigned int)(v661 - 4);
                                            if ( v661 - 4 <= 0 )
                                            {
                                              v660 = 0;
                                              v910 = 0;
                                              if ( (v654 & 0x80000000) != 0LL )
                                              {
                                                v654 = (unsigned int)(-8 * v654);
                                                v665 = v665 >> v654 << v654;
                                                v772 = v665;
                                              }
LABEL_920:
                                              v668 = v652 >> 3;
                                              if ( v652 >> 3 )
                                              {
                                                v669 = v775;
                                                v670 = (char *)v659 + 7;
                                                v671 = v794;
                                                v672 = v658 + 2;
                                                v673 = v668;
                                                do
                                                {
                                                  v674 = *(v672 - 1) | (*(v672 - 2) << 8);
                                                  v675 = v672[2] << 8;
                                                  v676 = *v672;
                                                  v672 += 8;
                                                  v677 = *(v672 - 7) | ((v676 | (v674 << 8)) << 8);
                                                  v678 = v677 ^ v665;
                                                  v679 = *(v672 - 3) | ((*(v672 - 4) | ((*(v672 - 5) | v675) << 8)) << 8);
                                                  v680 = v678 ^ v679 ^ v660 ^ 0xA1FA10AF;
                                                  v681 = (__ROL4__(v680, 10) + 3869 * __ROL4__(v680 + 1510006862, 5)) ^ v678;
                                                  v682 = (42495 * __ROR4__(v681 + 67440413, 9) - __ROL4__(v681, 2)) ^ v680;
                                                  v683 = (8114 * (v682 - 3869) - (v682 >> 13)) ^ v681;
                                                  v684 = (1029 * __ROL4__(v683 ^ 0xA5FF, 6) - __ROL4__(v683, 2)) ^ v682;
                                                  v685 = (67440413 - (v684 ^ 0xA5FF1FB2)) ^ v683;
                                                  v686 = (42495 * (v685 ^ 0xF1D)) ^ __ROR4__(v685, 6) ^ v684;
                                                  v687 = (__ROL4__(v686, 2) + 8114 * __ROR4__(v686 + 67440413, 15)) ^ v685;
                                                  v688 = (1029 * __ROR4__(v687 + 1510006862, 14) - __ROL4__(v687, 8)) ^ v686;
                                                  v689 = __ROR4__(v688, 10) ^ (3869 * __ROR4__(v688 ^ 0xA5FF1FB2, 12)) ^ v687;
                                                  v690 = (v689 >> 10) ^ (42495 * (v689 ^ 0x405)) ^ v688;
                                                  v691 = (1029 * (__ROR4__(~v690, 5) + 8114)) ^ v689;
                                                  v692 = v691 ^ v690 ^ 0xA1FA10AF;
                                                  v693 = (__ROR4__(v692, 16) + 3869 * __ROL4__(v692 - 1510006862, 13)) ^ v691;
                                                  v694 = (42495 * __ROR4__(v693 - 67440413, 6) - __ROR4__(v693, 4)) ^ v692;
                                                  v695 = (8114 * __ROR4__(67440413 - v694, 8) - __ROR4__(v694, 10)) ^ v693;
                                                  v696 = (1029 * (v695 ^ 0x1FB2) + __ROR4__(v695, 11)) ^ v694;
                                                  v697 = v695 ^ (v696 - 3869) ^ 0xA5FF1FB2;
                                                  v698 = (42495 * (v695 ^ (v696 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v697, 7) ^ v696;
                                                  v699 = ((v698 >> 5) + 8114 * (v698 ^ 0xA5FF)) ^ v697;
                                                  v700 = (1029 * (v699 ^ 0xF1D) - __ROR4__(v699, 11)) ^ v698;
                                                  v701 = (__ROL4__(v700, 2) + 3869 * __ROR4__(v700 + 1510006862, 9)) ^ v699;
                                                  v702 = (v701 >> 14) ^ (42495 * (v701 ^ 0xF1D)) ^ v700;
                                                  v910 = v671 ^ v702;
                                                  v671 = v679;
                                                  v654 = v669 ^ (8114 * __ROL4__(v702 ^ 0x4050F1D, 5) - (v702 >> 2));
                                                  v669 = v677;
                                                  v772 = v654 ^ v701;
                                                  *(v670 - 4) = v654 ^ v701;
                                                  v772 = __ROR4__(v772, 8);
                                                  *v670 = v910;
                                                  v670 += 8;
                                                  v910 = __ROR4__(v910, 8);
                                                  *(v670 - 13) = v772;
                                                  v772 = __ROR4__(v772, 8);
                                                  *(v670 - 9) = v910;
                                                  v910 = __ROR4__(v910, 8);
                                                  *(v670 - 14) = v772;
                                                  v772 = __ROR4__(v772, 8);
                                                  *(v670 - 10) = v910;
                                                  v910 = __ROR4__(v910, 8);
                                                  *(v670 - 15) = v772;
                                                  *(v670 - 11) = v910;
                                                  v665 = __ROR4__(v772, 8);
                                                  v660 = __ROR4__(v910, 8);
                                                  v772 = v665;
                                                  v910 = v660;
                                                  --v673;
                                                }
                                                while ( v673 );
                                                v657 = dwBytes;
                                                v7 = pcchLength;
                                                v649 = (int)v766;
                                                v656 = (DirectUI *)v781;
                                                v652 = (unsigned __int64)v788;
                                              }
                                              for ( j = 0LL; j < v652; ++j )
                                                v657 ^= *((_BYTE *)v656 + j);
                                              if ( v657 == *(_QWORD *)(v652 + v768) )
                                              {
                                                v704 = (int)v795;
                                                v648 = v656;
                                                v812 = v656;
                                                v656 = 0LL;
                                                v861 = v652;
                                              }
                                              else
                                              {
                                                v648 = v812;
                                                v704 = -1073425151;
                                              }
                                              if ( v656 )
                                              {
                                                DirectUI::HFree(v656, (void *)v654);
                                                v648 = v812;
                                              }
                                              if ( v704 >= 0 )
                                              {
                                                v798 = v648;
                                                v648 = 0LL;
                                                v812 = 0LL;
                                                v789 = v861;
                                                goto LABEL_935;
                                              }
LABEL_934:
                                              v649 = -1073741823;
LABEL_935:
                                              if ( v648 )
                                              {
                                                v705 = GetProcessHeap();
                                                HeapFree(v705, 0, v648);
                                                v812 = 0LL;
                                              }
LABEL_937:
                                              v488 = v649 | 0x10000000;
                                              if ( v488 < 0 )
                                                goto LABEL_972;
                                              LODWORD(dwBytes) = 0;
                                              pcchLength = (size_t)v798;
                                              if ( v789 >= 4 )
                                              {
                                                LODWORD(v766) = *(_DWORD *)v798;
                                                v707 = RtlULongLongAdd(v798, 4LL, &pcchLength);
                                                if ( v707 < 0 )
                                                  goto LABEL_971;
                                                v707 = RtlUIntAdd(0LL, v706, &dwBytes);
                                                if ( v707 < 0 )
                                                  goto LABEL_971;
                                                if ( v789 - (unsigned int)dwBytes >= v709 )
                                                {
                                                  v710 = *(unsigned int *)pcchLength;
                                                  v707 = RtlULongLongAdd(pcchLength, v708, &pcchLength);
                                                  if ( v707 < 0 )
                                                    goto LABEL_971;
                                                  v707 = RtlUIntAdd((unsigned int)dwBytes, v711, &dwBytes);
                                                  if ( v707 < 0 )
                                                    goto LABEL_971;
                                                  if ( v789 - (unsigned int)dwBytes >= (unsigned int)v710 )
                                                  {
                                                    v707 = RtlUIntAdd(
                                                             (unsigned int)dwBytes,
                                                             (unsigned int)v710,
                                                             &dwBytes);
                                                    if ( v707 < 0 )
                                                      goto LABEL_971;
                                                    v714 = (const void *)pcchLength;
                                                    if ( v712 + (unsigned __int64)v789 >= v710 + pcchLength
                                                      && v789 + v712 - v710 - pcchLength < 8 )
                                                    {
                                                      LODWORD(dwBytes) = (_DWORD)v713;
                                                      v715 = v713;
                                                      v707 = (int)v713;
                                                      if ( !pcchLength )
                                                        goto LABEL_960;
                                                      v707 = RtlULongLongAdd(
                                                               pcchLength,
                                                               (unsigned int)v710,
                                                               &pcchLength);
                                                      if ( v707 < 0 )
                                                        goto LABEL_968;
                                                      v717 = pcchLength;
                                                      if ( (unsigned __int64)v714 < pcchLength )
                                                      {
                                                        do
                                                        {
                                                          v707 = RtlULongLongAdd(v716, 4LL, &v783);
                                                          if ( v707 < 0 )
                                                            goto LABEL_971;
                                                          if ( (unsigned __int64)v783 > v719 )
                                                            goto LABEL_963;
                                                          v720 = RtlUIntAdd(4LL, *v718, &pcchLength);
                                                          v707 = v720;
                                                          if ( v720 >= 0 )
                                                            v722 = pcchLength;
                                                          v850 = v722;
                                                          if ( v720 < 0 )
                                                            goto LABEL_971;
                                                          v707 = RtlULongLongAdd(v721, v722, &v781);
                                                          if ( v707 < 0 )
                                                            goto LABEL_971;
                                                          v716 = v781;
                                                          if ( (unsigned __int64)v781 > v717 )
                                                            goto LABEL_963;
                                                          LODWORD(dwBytes) = dwBytes + 1;
                                                        }
                                                        while ( (unsigned __int64)v781 < v717 );
                                                      }
                                                      if ( v716 == (char *)v717 )
                                                      {
LABEL_960:
                                                        if ( (_DWORD)v710 )
                                                        {
                                                          v723 = GetProcessHeap();
                                                          v715 = HeapAlloc(v723, 8u, v710);
                                                          if ( !v715 )
                                                          {
                                                            v707 = -1073741801;
                                                            goto LABEL_968;
                                                          }
                                                          v707 = 0;
                                                        }
                                                        if ( v714 )
                                                          memcpy_0(v715, v714, v710);
                                                        *(_QWORD *)&v814 = __PAIR64__(v710, dwBytes);
                                                        *((_QWORD *)&v814 + 1) = v715;
LABEL_968:
                                                        if ( v707 < 0 || (_DWORD)v766 == (_DWORD)v814 )
                                                          goto LABEL_971;
                                                        goto LABEL_970;
                                                      }
LABEL_963:
                                                      v707 = -1073741811;
LABEL_971:
                                                      v488 = v707 | 0x10000000;
                                                      goto LABEL_972;
                                                    }
                                                  }
                                                }
                                              }
LABEL_970:
                                              v707 = -1073741762;
                                              goto LABEL_971;
                                            }
                                            v660 = v666 >> (8 * (4 - (v661 - 4))) << (8 * (4 - (v661 - 4)));
                                          }
                                          else
                                          {
                                            v775 = 0;
                                            v665 = 0;
                                          }
                                          v910 = v660;
                                          goto LABEL_920;
                                        }
                                        v625 = 0;
                                        if ( v791 == (LPVOID)-4LL )
                                        {
                                          *(_DWORD *)v624 = 0;
                                          v624[1] = 0LL;
                                        }
                                        else
                                        {
                                          *(_DWORD *)v624 = v613;
                                          v628 = GetProcessHeap();
                                          v629 = HeapAlloc(v628, 8u, v613);
                                          if ( !v629 )
                                            goto LABEL_866;
                                          v624[1] = v629;
                                          memcpy_0(v629, (char *)v791 + 4, v613);
                                        }
                                        v630 = v781 + 4;
                                        if ( v781 == (char *)-4LL )
                                        {
                                          *((_DWORD *)v624 + 4) = 0;
                                          v624[3] = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v624 + 4) = dwBytes;
                                          v631 = GetProcessHeap();
                                          v632 = HeapAlloc(v631, 8u, v768);
                                          if ( !v632 )
                                            goto LABEL_866;
                                          v624[3] = v632;
                                          v625 = 0;
                                          memcpy_0(v632, v630, v768);
                                        }
                                        v633 = v788;
                                        if ( !v788 )
                                        {
                                          *((_DWORD *)v624 + 8) = 0;
                                          v624[5] = 0LL;
                                          goto LABEL_876;
                                        }
                                        *((_DWORD *)v624 + 8) = v621;
                                        v634 = GetProcessHeap();
                                        v635 = HeapAlloc(v634, 8u, v621);
                                        if ( v635 )
                                        {
                                          v624[5] = v635;
                                          v625 = 0;
                                          memcpy_0(v635, v633, v621);
LABEL_876:
                                          v612 = v624;
                                          v624 = 0LL;
LABEL_877:
                                          if ( v624 )
                                          {
                                            v636 = (void *)v624[1];
                                            if ( v636 )
                                            {
                                              v637 = GetProcessHeap();
                                              HeapFree(v637, 0, v636);
                                              v624[1] = 0LL;
                                            }
                                            v638 = (void *)v624[3];
                                            if ( v638 )
                                            {
                                              v639 = GetProcessHeap();
                                              HeapFree(v639, 0, v638);
                                              v624[3] = 0LL;
                                            }
                                            v640 = (void *)v624[5];
                                            if ( v640 )
                                            {
                                              v641 = GetProcessHeap();
                                              HeapFree(v641, 0, v640);
                                              v624[5] = 0LL;
                                            }
                                            v642 = GetProcessHeap();
                                            HeapFree(v642, 0, v624);
                                          }
                                          goto LABEL_885;
                                        }
LABEL_866:
                                        v625 = -1073741801;
                                        goto LABEL_877;
                                      }
LABEL_861:
                                      v625 = -1073741762;
                                      goto LABEL_895;
                                    }
                                  }
                                }
                              }
                            }
LABEL_894:
                            v625 = -1073741675;
                            goto LABEL_895;
                          }
                        }
                      }
                    }
                    v625 = -1073741762;
                    goto LABEL_895;
                  }
                }
              }
              goto LABEL_640;
            }
          }
          goto LABEL_640;
        }
        v466 = (unsigned int *)*((_QWORD *)&v776 + 1);
        v778 = (LPVOID)*((_QWORD *)&v776 + 1);
        if ( (unsigned int)v776 > (unsigned int)v450 )
        {
          while ( (int)RtlUIntAdd(4LL, *v466, &dwBytes) >= 0 )
          {
            v836 = dwBytes;
            if ( (int)RtlULongLongAdd(v467, (unsigned int)dwBytes, &v778) < 0 )
              break;
            v466 = (unsigned int *)v778;
            if ( v468 + 1 >= (unsigned int)v776 )
              goto LABEL_680;
          }
          goto LABEL_640;
        }
LABEL_680:
        v469 = RtlULongLongAdd(v466, 4LL, &v784);
        if ( v469 >= 0 && (unsigned __int64)(v470 + 3) <= *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
        {
          v471 = v784;
          *v470 = 8;
          *v471 = v863;
          LODWORD(v776) = v776 + 1;
          goto LABEL_684;
        }
LABEL_640:
        v428 = v432;
        v429 = v436;
        goto LABEL_1017;
      }
      v460 = (unsigned int *)*((_QWORD *)&v776 + 1);
      v778 = (LPVOID)*((_QWORD *)&v776 + 1);
      if ( (unsigned int)v776 > (unsigned int)v450 )
      {
        while ( (int)RtlUIntAdd(4LL, *v460, &dwBytes) >= 0 )
        {
          v834 = dwBytes;
          if ( (int)RtlULongLongAdd(v461, (unsigned int)dwBytes, &v778) < 0 )
            break;
          v460 = (unsigned int *)v778;
          if ( v462 + 1 >= (unsigned int)v776 )
            goto LABEL_666;
        }
        goto LABEL_640;
      }
LABEL_666:
      v463 = RtlULongLongAdd(v460, 4LL, &v784);
      if ( v463 < 0 || (unsigned __int64)v464 + v437 + 4 > *((_QWORD *)&v776 + 1) + (unsigned __int64)DWORD1(v776) )
        goto LABEL_640;
      v465 = v784;
      *v464 = v437;
      memcpy_0(v465, v436, v437);
      LODWORD(v776) = v776 + 1;
      v450 = 0LL;
    }
    else
    {
      v463 = -1073741811;
    }
    if ( v463 < 0 )
      goto LABEL_640;
    goto LABEL_671;
  }
LABEL_1025:
  v373 = dwBytes;
LABEL_453:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v798);
  if ( v7 < 0 )
  {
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
        goto LABEL_1035;
    }
    v796 = v7;
    goto LABEL_456;
  }
  if ( v373 != 4 )
  {
LABEL_1035:
    v796 = -1073418210;
    goto LABEL_456;
  }
  v847 = *v840;
LABEL_456:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v840);
  if ( v796 >= 0
    && v847
    && (!IsOS(0x1Du)
     || (int)SHRegGetBOOLWithREGSAM(
               -2147483646,
               (unsigned int)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
               (unsigned int)L"AllowPersonalization",
               v374,
               (__int64)&dwBytes) >= 0
     && (_DWORD)dwBytes) )
  {
    return 0;
  }
  return v0;
}
