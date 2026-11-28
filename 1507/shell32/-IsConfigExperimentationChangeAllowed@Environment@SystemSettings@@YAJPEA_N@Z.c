/*
 * XREFs of ?IsConfigExperimentationChangeAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18055F2D0
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::Environment::IsConfigExperimentationChangeAllowed(
        SystemSettings::Environment *this,
        bool *a2)
{
  SystemSettings::Environment *v2; // r14
  HLOCAL v3; // rax
  int v4; // edi
  void *v5; // r14
  void *v6; // r13
  HANDLE ProcessHeap; // rax
  void *v8; // rax
  void *v9; // r15
  size_t v10; // rsi
  HANDLE v11; // rax
  void *v12; // rax
  void *v13; // r12
  unsigned int v14; // r14d
  int v15; // eax
  int v16; // r10d
  int v17; // eax
  unsigned int v18; // r11d
  int v19; // eax
  int v20; // r10d
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // r9d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  unsigned int v27; // r11d
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  unsigned int v34; // r11d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r10d
  int v41; // eax
  unsigned int v42; // r11d
  int v43; // r9d
  int v44; // eax
  int v45; // r10d
  int v46; // eax
  int v47; // r9d
  unsigned int v48; // ebx
  HANDLE v49; // rax
  LPVOID v50; // rax
  size_t v51; // rdx
  void *v52; // rbx
  _DWORD *v53; // r9
  _DWORD *v54; // rcx
  int v55; // eax
  int *v56; // r9
  int v57; // eax
  unsigned __int64 v58; // r9
  unsigned int v59; // r10d
  int v60; // r11d
  _DWORD *v61; // r9
  void *v62; // rcx
  __int64 v63; // r12
  int v64; // eax
  int *v65; // r9
  int v66; // eax
  __int64 v67; // rcx
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  unsigned int *v71; // r9
  void *v72; // rcx
  int v73; // eax
  int *v74; // r9
  int v75; // eax
  unsigned __int64 v76; // r9
  unsigned int v77; // r10d
  int v78; // r11d
  _DWORD *v79; // r9
  _QWORD *v80; // rax
  void *v81; // rbx
  char *v82; // r11
  HANDLE v83; // rax
  void *v84; // rbx
  HANDLE v85; // rax
  HANDLE v86; // rax
  HANDLE v87; // rax
  void *v88; // r14
  void *v89; // r13
  HANDLE v90; // rax
  void *v91; // rax
  void *v92; // r15
  size_t v93; // rsi
  HANDLE v94; // rax
  void *v95; // rax
  void *v96; // r12
  unsigned int v97; // r14d
  unsigned int v98; // r9d
  int v99; // eax
  unsigned int v100; // r9d
  int v101; // r10d
  int v102; // eax
  unsigned int v103; // r9d
  int v104; // r10d
  int v105; // eax
  int v106; // r10d
  unsigned int v107; // ebx
  HANDLE v108; // rax
  LPVOID v109; // rax
  int v110; // eax
  _DWORD *v111; // r9
  _DWORD *v112; // rdx
  int v113; // r11d
  int v114; // eax
  int v115; // edx
  int v116; // eax
  int v117; // edx
  int *v118; // r9
  int v119; // eax
  unsigned __int64 v120; // r9
  unsigned int v121; // r10d
  _DWORD *v122; // r9
  __int64 v123; // r11
  void *v124; // rcx
  int *v125; // r9
  int v126; // eax
  unsigned __int64 v127; // r9
  unsigned int v128; // r10d
  int v129; // r11d
  _DWORD *v130; // r9
  _DWORD *v131; // rcx
  int v132; // eax
  int v133; // edx
  int *v134; // r9
  int v135; // eax
  unsigned __int64 v136; // r9
  unsigned int v137; // r10d
  int v138; // r11d
  _DWORD *v139; // r9
  _DWORD *v140; // rcx
  int v141; // eax
  unsigned int v142; // ecx
  int v143; // r10d
  int v144; // eax
  unsigned int v145; // r10d
  int v146; // r9d
  int v147; // eax
  int v148; // r9d
  int v149; // eax
  int v150; // r9d
  int v151; // eax
  int v152; // r9d
  int v153; // eax
  int v154; // r9d
  int v155; // eax
  unsigned __int8 *v156; // r13
  unsigned __int64 v157; // r14
  int v158; // r15d
  unsigned int *v159; // r12
  int v160; // edi
  unsigned int v161; // eax
  unsigned int v162; // ebx
  HANDLE v163; // rax
  char *v164; // rax
  char *v165; // rbx
  __int64 v166; // rdx
  size_t v167; // rcx
  HANDLE v168; // rax
  _QWORD *v169; // rsi
  int v170; // edi
  _BYTE *v171; // rax
  char *v172; // r12
  unsigned __int8 v173; // dl
  unsigned __int64 k; // rcx
  int v175; // edi
  unsigned __int8 *v176; // r9
  _BYTE *v177; // r10
  int v178; // r13d
  int v179; // r8d
  int v180; // edi
  int v181; // ebx
  char v182; // r11
  int v183; // eax
  int v184; // eax
  unsigned int v185; // edi
  int v186; // eax
  unsigned __int64 v187; // r15
  int v188; // esi
  _BYTE *v189; // r12
  unsigned __int8 *v190; // r14
  int v191; // r11d
  int v192; // r10d
  int v193; // eax
  int v194; // r11d
  int v195; // r10d
  int v196; // edi
  unsigned int v197; // ebx
  int v198; // edi
  unsigned int v199; // ebx
  unsigned int v200; // edi
  unsigned int v201; // ebx
  int v202; // edi
  int v203; // ebx
  unsigned int v204; // r9d
  int v205; // ebx
  int v206; // r9d
  unsigned int v207; // ebx
  unsigned int v208; // r9d
  unsigned int v209; // ebx
  int v210; // r9d
  int v211; // ebx
  int v212; // r9d
  int v213; // ebx
  int v214; // r9d
  int v215; // ebx
  int v216; // r9d
  int v217; // ebx
  unsigned int v218; // r9d
  int v219; // ebx
  unsigned int v220; // edi
  HANDLE v221; // rax
  _DWORD *v222; // rax
  _DWORD *v223; // rbx
  HANDLE v224; // rax
  void *v225; // rax
  HANDLE v226; // rax
  _OWORD *v227; // rax
  HANDLE v228; // rax
  _QWORD *v229; // rax
  void *v230; // r14
  HANDLE v231; // rax
  void *v232; // r14
  HANDLE v233; // rax
  void *v234; // r14
  HANDLE v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  void *v238; // rbx
  HANDLE v239; // rax
  void *v240; // rbx
  HANDLE v241; // rax
  HANDLE v242; // rax
  HANDLE v243; // rax
  const void **v244; // rsi
  int v245; // edi
  unsigned int v246; // eax
  unsigned int v247; // ebx
  HANDLE v248; // rax
  _DWORD *v249; // rax
  void *v250; // rbx
  void *v251; // rcx
  void *v252; // rcx
  HANDLE v253; // rax
  int v254; // eax
  int v255; // ecx
  unsigned int v256; // eax
  char *v257; // r13
  int v258; // eax
  unsigned int v259; // r9d
  unsigned int *v260; // rcx
  unsigned int v261; // esi
  int v262; // r10d
  int v263; // r10d
  void *v264; // rax
  unsigned int *v265; // rcx
  unsigned int v266; // esi
  int v267; // r9d
  int v268; // r10d
  int v269; // r10d
  void *v270; // rax
  int v271; // r11d
  unsigned int v272; // eax
  unsigned int v273; // ebx
  int v274; // edi
  HANDLE v275; // rax
  unsigned int *v276; // rax
  LPVOID v277; // rdi
  FARPROC v278; // rbx
  signed int v279; // eax
  unsigned int v280; // edx
  int v281; // eax
  _QWORD *v282; // rsi
  int v283; // edi
  SIZE_T v284; // r15
  unsigned int *v285; // r8
  SIZE_T v286; // r12
  unsigned int *v287; // r9
  unsigned int v288; // r8d
  unsigned int *v289; // rcx
  unsigned int v290; // r9d
  SIZE_T v291; // r14
  unsigned int v292; // ecx
  HANDLE v293; // rax
  _QWORD *v294; // rbx
  HANDLE v295; // rax
  void *v296; // rax
  void *v297; // r15
  HANDLE v298; // rax
  void *v299; // rax
  unsigned int *v300; // r15
  HANDLE v301; // rax
  void *v302; // rax
  void *v303; // r14
  HANDLE v304; // rax
  void *v305; // r14
  HANDLE v306; // rax
  void *v307; // r14
  HANDLE v308; // rax
  HANDLE v309; // rax
  void *v310; // rbx
  HANDLE v311; // rax
  void *v312; // rbx
  HANDLE v313; // rax
  void *v314; // rbx
  HANDLE v315; // rax
  HANDLE v316; // rax
  int v317; // edi
  unsigned int *v318; // rsi
  unsigned __int64 v319; // r14
  void *v320; // rax
  void *v321; // rdx
  DirectUI *v322; // r15
  unsigned int *v323; // r9
  _BYTE *v324; // r10
  int v325; // r8d
  int v326; // esi
  int v327; // ebx
  char v328; // r11
  int v329; // eax
  unsigned int v330; // esi
  unsigned int v331; // ebx
  int v332; // eax
  int v333; // eax
  int v334; // ebx
  unsigned __int64 v335; // r12
  _BYTE *v336; // r15
  unsigned __int8 *v337; // r14
  int v338; // r11d
  int v339; // r10d
  int v340; // eax
  unsigned int v341; // r11d
  int v342; // esi
  int v343; // r10d
  unsigned int v344; // ebx
  int v345; // esi
  unsigned int v346; // ebx
  int v347; // esi
  int v348; // ebx
  unsigned int v349; // esi
  int v350; // ebx
  int v351; // esi
  int v352; // ebx
  unsigned int v353; // esi
  int v354; // ebx
  int v355; // esi
  unsigned int v356; // ebx
  int v357; // esi
  int v358; // ebx
  int v359; // esi
  int v360; // ebx
  unsigned int v361; // r9d
  unsigned int v362; // ebx
  int v363; // r9d
  int v364; // ebx
  unsigned int v365; // r9d
  unsigned int v366; // ebx
  unsigned int v367; // ecx
  unsigned __int64 m; // rax
  DirectUI *v369; // rbx
  int v370; // esi
  HANDLE v371; // rax
  int v372; // r13d
  int v373; // edx
  int v374; // edi
  __int64 v375; // rdx
  unsigned int v376; // r11d
  SIZE_T v377; // r14
  int v378; // edx
  __int64 v379; // r9
  unsigned int v380; // r10d
  const void *v381; // rbx
  unsigned __int64 v382; // r15
  unsigned int v383; // r12d
  void *v384; // r9
  size_t v385; // r11
  int *v386; // r9
  size_t v387; // r11
  int v388; // eax
  unsigned __int64 v389; // r9
  unsigned int v390; // r10d
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  _QWORD *v394; // rsi
  void *v395; // rbx
  HANDLE v396; // rax
  void *v397; // rbx
  HANDLE v398; // rax
  void *v399; // rbx
  HANDLE v400; // rax
  HANDLE v401; // rax
  void *v402; // rbx
  HANDLE v403; // rax
  void *v404; // rbx
  HANDLE v405; // rax
  _QWORD *v406; // rsi
  void *v407; // rbx
  HANDLE v408; // rax
  void *v409; // rbx
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  HANDLE v413; // rax
  void *v414; // rbx
  HANDLE v415; // rax
  int v416; // r9d
  int *v417; // rax
  void *v418; // rcx
  unsigned int v419; // r10d
  int v420; // r9d
  int v421; // r9d
  _QWORD *v422; // rax
  void *v423; // rcx
  unsigned int v424; // r10d
  int v425; // r9d
  int v426; // r9d
  _DWORD *v427; // rax
  void *v428; // rcx
  unsigned int v429; // r10d
  int v430; // r9d
  int v431; // r10d
  void *v432; // r11
  unsigned int *v433; // rcx
  unsigned int v434; // ebx
  int v435; // r9d
  int v436; // r9d
  unsigned int *v437; // rax
  unsigned int v438; // ebx
  unsigned int *v439; // rcx
  unsigned int v440; // esi
  unsigned int v441; // r10d
  const void *v442; // r11
  int v443; // r9d
  int v444; // r9d
  _DWORD *v445; // rax
  int v446; // ecx
  int *v447; // r9
  unsigned __int64 v448; // r9
  int v449; // r10d
  int v450; // ebx
  _DWORD *v451; // r9
  void *v452; // rcx
  int *v453; // r9
  unsigned __int64 v454; // r9
  int v455; // r10d
  int v456; // ebx
  unsigned int *v457; // r9
  void *v458; // rcx
  int *v459; // r9
  unsigned __int64 v460; // r9
  int v461; // r10d
  int v462; // eax
  _DWORD *v463; // r9
  _QWORD *v464; // rcx
  unsigned int v465; // ecx
  unsigned int v466; // r9d
  size_t v467; // rbx
  unsigned __int64 v468; // r15
  int v469; // r13d
  unsigned int *v470; // r12
  int v471; // esi
  unsigned int v472; // eax
  unsigned int v473; // ebx
  HANDLE v474; // rax
  char *v475; // rax
  char *v476; // rbx
  __int64 v477; // rdx
  void *v478; // rcx
  HANDLE v479; // rax
  int v480; // esi
  _QWORD *v481; // r14
  int v482; // esi
  _BYTE *v483; // rax
  char *v484; // r12
  unsigned __int8 v485; // dl
  unsigned __int64 v486; // rcx
  int v487; // esi
  unsigned __int8 *v488; // r10
  signed int v489; // ebx
  _BYTE *v490; // r9
  signed int v491; // r8d
  int v492; // esi
  int v493; // r13d
  char v494; // r11
  int v495; // eax
  unsigned int v496; // esi
  int v497; // eax
  int v498; // eax
  unsigned __int64 v499; // r13
  int v500; // r14d
  _BYTE *v501; // r15
  int v502; // r12d
  unsigned __int8 *v503; // rdx
  int v504; // r11d
  int v505; // eax
  int v506; // r10d
  int v507; // r10d
  int v508; // esi
  int v509; // ebx
  int v510; // esi
  unsigned int v511; // ebx
  unsigned int v512; // esi
  unsigned int v513; // ebx
  int v514; // esi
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
  unsigned int v532; // esi
  HANDLE v533; // rax
  _DWORD *v534; // rax
  _DWORD *v535; // rbx
  HANDLE v536; // rax
  void *v537; // rax
  HANDLE v538; // rax
  _OWORD *v539; // rax
  HANDLE v540; // rax
  _QWORD *v541; // rax
  void *v542; // r15
  HANDLE v543; // rax
  void *v544; // r15
  HANDLE v545; // rax
  void *v546; // r15
  HANDLE v547; // rax
  HANDLE v548; // rax
  void *v549; // rbx
  HANDLE v550; // rax
  void *v551; // rbx
  HANDLE v552; // rax
  void *v553; // rbx
  HANDLE v554; // rax
  void *v555; // rbx
  HANDLE v556; // rax
  HANDLE v557; // rax
  const void **v558; // r14
  int v559; // ecx
  int v560; // esi
  unsigned int v561; // eax
  unsigned int v562; // ebx
  HANDLE v563; // rax
  _DWORD *v564; // rax
  void *v565; // rbx
  int v566; // eax
  void *v567; // rcx
  int v568; // eax
  void *v569; // rcx
  int v570; // eax
  HANDLE v571; // rax
  int v572; // ebx
  int v573; // eax
  int v574; // ecx
  unsigned int v575; // eax
  int v576; // eax
  unsigned int v577; // r9d
  unsigned int v578; // ebx
  int v579; // esi
  HANDLE v580; // rax
  unsigned int *v581; // rax
  unsigned int *v582; // rcx
  unsigned int v583; // r14d
  int v584; // r10d
  int v585; // r10d
  char *v586; // rax
  unsigned int *v587; // rcx
  unsigned int v588; // r14d
  int v589; // r9d
  int v590; // r10d
  int v591; // r10d
  void *v592; // rax
  int v593; // ecx
  int v594; // r11d
  int v595; // eax
  unsigned int v596; // eax
  LPVOID v597; // rsi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v600; // edx
  int v601; // eax
  _QWORD *v602; // r14
  int v603; // esi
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
  HANDLE v617; // rax
  void *v618; // rax
  char *v619; // r13
  HANDLE v620; // rax
  void *v621; // rax
  void *v622; // r12
  HANDLE v623; // rax
  void *v624; // rax
  void *v625; // r15
  HANDLE v626; // rax
  void *v627; // r15
  HANDLE v628; // rax
  void *v629; // r15
  HANDLE v630; // rax
  HANDLE v631; // rax
  void *v632; // rbx
  HANDLE v633; // rax
  void *v634; // rbx
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  HANDLE v638; // rax
  DirectUI *v639; // rbx
  int v640; // esi
  unsigned __int8 *v641; // r14
  __int64 v642; // r12
  unsigned __int64 v643; // r12
  DirectUI *v644; // rax
  unsigned __int64 v645; // rdx
  DirectUI *v646; // r15
  unsigned __int8 *v647; // r10
  DirectUI *v648; // r9
  int v649; // r13d
  int v650; // r8d
  int v651; // ebx
  char v652; // r14
  int v653; // eax
  unsigned int v654; // ebx
  unsigned int v655; // r14d
  int v656; // eax
  int v657; // eax
  int v658; // ebx
  unsigned __int64 v659; // rax
  int v660; // esi
  _BYTE *v661; // r15
  unsigned __int8 *v662; // r12
  unsigned __int64 v663; // rdx
  int v664; // r11d
  int v665; // r10d
  int v666; // eax
  int v667; // r11d
  int v668; // r14d
  int v669; // r10d
  unsigned int v670; // ebx
  int v671; // r14d
  unsigned int v672; // ebx
  int v673; // r14d
  int v674; // ebx
  unsigned int v675; // r14d
  int v676; // ebx
  int v677; // r14d
  int v678; // ebx
  unsigned int v679; // r14d
  int v680; // ebx
  int v681; // r14d
  unsigned int v682; // ebx
  int v683; // r14d
  int v684; // ebx
  int v685; // r14d
  int v686; // ebx
  unsigned int v687; // r9d
  unsigned int v688; // ebx
  int v689; // r9d
  int v690; // ebx
  unsigned int v691; // r9d
  unsigned int v692; // ebx
  int v693; // ecx
  unsigned __int64 j; // rax
  int v695; // r14d
  HANDLE v696; // rax
  int v697; // edx
  int v698; // esi
  __int64 v699; // rdx
  SIZE_T v700; // r15
  int v701; // edx
  __int64 v702; // r9
  void *v703; // rbx
  char *v704; // r12
  unsigned int v705; // r13d
  char *v706; // r9
  size_t v707; // r11
  int *v708; // r9
  size_t v709; // r11
  int v710; // eax
  unsigned __int64 v711; // r9
  unsigned int v712; // r10d
  HANDLE v713; // rax
  char *v714; // rax
  void *v715; // r14
  HANDLE v716; // rax
  _QWORD *v717; // r14
  void *v718; // rbx
  HANDLE v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  HANDLE v724; // rax
  void *v725; // rbx
  HANDLE v726; // rax
  void *v727; // rbx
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
  unsigned int *v739; // rbx
  int v740; // edx
  unsigned int v741; // r9d
  int v742; // r10d
  int *v743; // rax
  int v744; // r9d
  int v745; // r9d
  _QWORD *v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  void *v749; // rbx
  HANDLE v750; // rax
  HANDLE v751; // rax
  HANDLE v752; // rax
  int v753; // ebx
  int v754; // ebx
  LSTATUS DWORDW; // eax
  SIZE_T dwBytes; // [rsp+28h] [rbp-E0h] BYREF
  void *v758; // [rsp+30h] [rbp-D8h] BYREF
  void *v759; // [rsp+38h] [rbp-D0h]
  void *i; // [rsp+40h] [rbp-C8h] BYREF
  void *v761; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v762; // [rsp+50h] [rbp-B8h]
  size_t v763; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v764; // [rsp+60h] [rbp-A8h] BYREF
  int v765; // [rsp+70h] [rbp-98h]
  int v766; // [rsp+74h] [rbp-94h]
  int v767; // [rsp+78h] [rbp-90h]
  int v768; // [rsp+7Ch] [rbp-8Ch]
  int v769; // [rsp+80h] [rbp-88h]
  unsigned int v770; // [rsp+84h] [rbp-84h]
  int v771; // [rsp+88h] [rbp-80h]
  unsigned int v772; // [rsp+8Ch] [rbp-7Ch]
  __int128 v773; // [rsp+90h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  void *v775; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v776; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v777; // [rsp+B8h] [rbp-50h]
  unsigned int v778; // [rsp+BCh] [rbp-4Ch]
  unsigned int *v779; // [rsp+C0h] [rbp-48h] BYREF
  int v780; // [rsp+C8h] [rbp-40h]
  int v781; // [rsp+CCh] [rbp-3Ch]
  unsigned int v782; // [rsp+D0h] [rbp-38h] BYREF
  unsigned int v783; // [rsp+D4h] [rbp-34h] BYREF
  char *v784; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v785; // [rsp+E0h] [rbp-28h]
  __int128 v786; // [rsp+E8h] [rbp-20h]
  LPVOID v787; // [rsp+F8h] [rbp-10h]
  unsigned int v788; // [rsp+100h] [rbp-8h]
  int v789; // [rsp+104h] [rbp-4h] BYREF
  int v790; // [rsp+108h] [rbp+0h]
  unsigned __int8 *v791; // [rsp+110h] [rbp+8h]
  unsigned int v792; // [rsp+118h] [rbp+10h] BYREF
  int v793; // [rsp+11Ch] [rbp+14h]
  unsigned int v794; // [rsp+120h] [rbp+18h]
  int v795; // [rsp+124h] [rbp+1Ch]
  int v796; // [rsp+128h] [rbp+20h]
  unsigned int v797; // [rsp+12Ch] [rbp+24h]
  int v798; // [rsp+130h] [rbp+28h]
  int v799; // [rsp+134h] [rbp+2Ch]
  int v800; // [rsp+138h] [rbp+30h]
  LPVOID v801; // [rsp+140h] [rbp+38h]
  int v802; // [rsp+148h] [rbp+40h]
  LPVOID v803; // [rsp+150h] [rbp+48h]
  int v804; // [rsp+158h] [rbp+50h]
  unsigned int v805; // [rsp+15Ch] [rbp+54h] BYREF
  unsigned int v806; // [rsp+160h] [rbp+58h]
  int v807; // [rsp+164h] [rbp+5Ch]
  DirectUI *v808; // [rsp+168h] [rbp+60h]
  DirectUI *v809; // [rsp+170h] [rbp+68h]
  __int128 v810; // [rsp+178h] [rbp+70h]
  int v811; // [rsp+188h] [rbp+80h] BYREF
  unsigned int v812; // [rsp+190h] [rbp+88h]
  int v813; // [rsp+198h] [rbp+90h] BYREF
  int v814; // [rsp+1A0h] [rbp+98h]
  unsigned int v815; // [rsp+1A4h] [rbp+9Ch] BYREF
  int v816; // [rsp+1A8h] [rbp+A0h]
  unsigned int v817; // [rsp+1ACh] [rbp+A4h]
  int v818; // [rsp+1B0h] [rbp+A8h] BYREF
  int v819; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned int v820; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v821; // [rsp+1C4h] [rbp+BCh]
  unsigned int v822; // [rsp+1C8h] [rbp+C0h]
  int v823; // [rsp+1CCh] [rbp+C4h]
  unsigned int v824; // [rsp+1D0h] [rbp+C8h]
  LPVOID v825; // [rsp+1D8h] [rbp+D0h]
  LPVOID v826; // [rsp+1E0h] [rbp+D8h]
  int *v827; // [rsp+1F0h] [rbp+E8h] BYREF
  int v828; // [rsp+1F8h] [rbp+F0h]
  LPVOID v829; // [rsp+200h] [rbp+F8h]
  int v830; // [rsp+208h] [rbp+100h]
  int v831; // [rsp+20Ch] [rbp+104h]
  int v832; // [rsp+210h] [rbp+108h]
  int v833; // [rsp+214h] [rbp+10Ch]
  int v834; // [rsp+218h] [rbp+110h]
  int v835; // [rsp+21Ch] [rbp+114h]
  int v836; // [rsp+220h] [rbp+118h]
  LPVOID v837; // [rsp+228h] [rbp+120h]
  int v838; // [rsp+230h] [rbp+128h]
  int v839; // [rsp+234h] [rbp+12Ch]
  int v840; // [rsp+238h] [rbp+130h]
  unsigned int v841; // [rsp+23Ch] [rbp+134h]
  int v842; // [rsp+240h] [rbp+138h]
  int v843; // [rsp+244h] [rbp+13Ch]
  unsigned int v844; // [rsp+248h] [rbp+140h]
  int v845; // [rsp+24Ch] [rbp+144h]
  int v846; // [rsp+250h] [rbp+148h]
  unsigned int v847; // [rsp+254h] [rbp+14Ch]
  size_t Size; // [rsp+258h] [rbp+150h]
  unsigned __int64 v849; // [rsp+260h] [rbp+158h]
  unsigned __int64 v850; // [rsp+268h] [rbp+160h]
  unsigned __int64 v851; // [rsp+270h] [rbp+168h]
  void *v852; // [rsp+278h] [rbp+170h]
  size_t v853; // [rsp+280h] [rbp+178h]
  SystemSettings::Environment *v854; // [rsp+288h] [rbp+180h]
  size_t v855; // [rsp+290h] [rbp+188h]
  unsigned __int64 v856; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v857; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int64 v858; // [rsp+2A8h] [rbp+1A0h]
  size_t v859; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v860; // [rsp+2B8h] [rbp+1B0h]
  void *v861; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v862; // [rsp+2C8h] [rbp+1C0h]
  char *v863; // [rsp+2D0h] [rbp+1C8h]
  char *v864; // [rsp+2D8h] [rbp+1D0h]
  __int64 v865; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v866; // [rsp+2E8h] [rbp+1E0h]
  __int64 v867; // [rsp+2F0h] [rbp+1E8h]
  __int64 v868; // [rsp+2F8h] [rbp+1F0h]
  void *v869; // [rsp+300h] [rbp+1F8h]
  char *v870; // [rsp+308h] [rbp+200h]
  int *v871; // [rsp+310h] [rbp+208h]
  __int64 v872; // [rsp+318h] [rbp+210h]
  _DWORD *v873; // [rsp+320h] [rbp+218h]
  char *v874; // [rsp+328h] [rbp+220h]
  unsigned int *v875; // [rsp+330h] [rbp+228h]
  void *v876; // [rsp+338h] [rbp+230h]
  __int64 v877; // [rsp+340h] [rbp+238h]
  HMODULE hModule; // [rsp+348h] [rbp+240h] BYREF
  void *v879; // [rsp+350h] [rbp+248h]
  void *v880; // [rsp+358h] [rbp+250h]
  __int64 *v881; // [rsp+360h] [rbp+258h]
  void *v882; // [rsp+368h] [rbp+260h]
  _OWORD *v883; // [rsp+370h] [rbp+268h]
  _QWORD *v884; // [rsp+378h] [rbp+270h]
  int v885; // [rsp+380h] [rbp+278h]
  _DWORD *v886; // [rsp+388h] [rbp+280h]
  unsigned int v887; // [rsp+390h] [rbp+288h]
  HMODULE phModule; // [rsp+398h] [rbp+290h] BYREF
  void *Src; // [rsp+3A0h] [rbp+298h]
  int v890; // [rsp+3A8h] [rbp+2A0h]
  void *v891; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v892[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v893; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v894; // [rsp+3CCh] [rbp+2C4h]
  _QWORD v895[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v896; // [rsp+3E8h] [rbp+2E0h]
  unsigned __int64 v897; // [rsp+3ECh] [rbp+2E4h]
  int *v898; // [rsp+3F8h] [rbp+2F0h]
  _QWORD *v899; // [rsp+400h] [rbp+2F8h]
  __int64 v900; // [rsp+408h] [rbp+300h]

  v854 = this;
  *(_BYTE *)this = 0;
  v2 = this;
  v816 = 0;
  v827 = 0LL;
  v814 = 0;
  v800 = 0;
  v784 = 0LL;
  v812 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v784, v3);
  v852 = v784;
  if ( v784 )
  {
    v764 = 0uLL;
    v5 = 0LL;
    v786 = 0uLL;
    v6 = 0LL;
    Src = &unk_180713620;
    v823 = 0;
    v790 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v8 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v807 = -1;
    v9 = v8;
    v4 = -1073741801;
    if ( !v8 )
      goto LABEL_105;
    memcpy_0(v8, Src, Size);
    v10 = (unsigned int)Size;
    v5 = v9;
    v759 = v9;
    v861 = &unk_1807136C0;
    v855 = 8LL;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( !v12 )
      goto LABEL_105;
    memcpy_0(v12, v861, v855);
    v14 = v855;
    v6 = v13;
    i = v13;
    v851 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v15 = RtlUIntAdd(4u, 4, &v758);
    v16 = v780;
    v4 = v15;
    if ( v15 >= 0 )
      v16 = (int)v758;
    v780 = v16;
    if ( v15 < 0 )
      goto LABEL_23;
    v17 = RtlUIntAdd(0, v16, &dwBytes);
    v4 = v17 | 0x10000000;
    if ( v17 < 0 )
      goto LABEL_23;
    v19 = RtlUIntAdd(v18, v10, &v758);
    v4 = v19;
    if ( v19 >= 0 )
      v20 = (int)v758;
    v780 = v20;
    if ( v19 < 0 )
      goto LABEL_23;
    v21 = RtlUIntAdd(dwBytes, v20, &dwBytes);
    v4 = v23 | v21;
    if ( (v23 | v21) < 0 )
      goto LABEL_23;
    v24 = RtlUIntAdd(v22, v14, &v758);
    v4 = v24;
    if ( v24 >= 0 )
      v25 = (int)v758;
    v780 = v25;
    if ( v24 < 0 )
      goto LABEL_23;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v4 = v28 | v26;
    if ( (v28 | v26) < 0 )
      goto LABEL_23;
    v29 = RtlUIntAdd(v27, v27 + 4, &v758);
    v4 = v29;
    if ( v29 >= 0 )
      v30 = (int)v758;
    v780 = v30;
    if ( v29 < 0 )
      goto LABEL_23;
    v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
    v4 = v33 | v31;
    if ( (v33 | v31) < 0 )
      goto LABEL_23;
    if ( StringCchLengthW(L"BuildFlighting-ControlBuildFlighting", v32, &pcchLength) < 0 )
    {
      v4 = -1073741762;
LABEL_23:
      v5 = v9;
LABEL_105:
      v81 = (void *)*((_QWORD *)&v764 + 1);
      v82 = 0LL;
      *(_QWORD *)&v764 = 0LL;
      if ( *((_QWORD *)&v764 + 1) )
      {
        v83 = GetProcessHeap();
        HeapFree(v83, 0, v81);
        v82 = 0LL;
        *((_QWORD *)&v764 + 1) = 0LL;
      }
      v84 = (void *)*((_QWORD *)&v786 + 1);
      *(_QWORD *)&v786 = 0LL;
      if ( *((_QWORD *)&v786 + 1) )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v84);
        v82 = 0LL;
        *((_QWORD *)&v786 + 1) = 0LL;
      }
      if ( v5 )
      {
        v86 = GetProcessHeap();
        HeapFree(v86, 0, v5);
        v82 = 0LL;
      }
      if ( v6 )
      {
        v87 = GetProcessHeap();
        HeapFree(v87, 0, v6);
        v82 = 0LL;
      }
      if ( v4 < 0 )
      {
        v2 = v854;
        goto LABEL_1013;
      }
      if ( !v800 )
      {
LABEL_1011:
        v753 = v814;
        v2 = v854;
        v887 = v812;
        v827 = (int *)v852;
        v784 = v82;
        goto LABEL_1014;
      }
      v773 = 0uLL;
      v88 = 0LL;
      v89 = 0LL;
      v810 = 0uLL;
      v796 = 0;
      v880 = &unk_180713620;
      v859 = 160LL;
      v90 = GetProcessHeap();
      v91 = HeapAlloc(v90, 8u, 0xA0uLL);
      v82 = 0LL;
      v92 = v91;
      if ( !v91 )
        goto LABEL_1003;
      memcpy_0(v91, v880, v859);
      v93 = (unsigned int)v859;
      v88 = v92;
      v759 = v92;
      v879 = &unk_1807136C0;
      v853 = 8LL;
      v94 = GetProcessHeap();
      v95 = HeapAlloc(v94, 8u, 8uLL);
      v82 = 0LL;
      v96 = v95;
      if ( !v95 )
      {
LABEL_1003:
        v747 = (void *)*((_QWORD *)&v773 + 1);
        *(_QWORD *)&v773 = 0LL;
        if ( *((_QWORD *)&v773 + 1) )
        {
          v748 = GetProcessHeap();
          HeapFree(v748, 0, v747);
          v82 = 0LL;
          *((_QWORD *)&v773 + 1) = 0LL;
        }
        v749 = (void *)*((_QWORD *)&v810 + 1);
        *(_QWORD *)&v810 = 0LL;
        if ( *((_QWORD *)&v810 + 1) )
        {
          v750 = GetProcessHeap();
          HeapFree(v750, 0, v749);
          v82 = 0LL;
          *((_QWORD *)&v810 + 1) = 0LL;
        }
        if ( v88 )
        {
          v751 = GetProcessHeap();
          HeapFree(v751, 0, v88);
          v82 = 0LL;
        }
        if ( v89 )
        {
          v752 = GetProcessHeap();
          HeapFree(v752, 0, v89);
          v82 = 0LL;
        }
        goto LABEL_1011;
      }
      memcpy_0(v95, v879, v853);
      v97 = v853;
      v89 = v96;
      v761 = v96;
      v862 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v758) < 0 )
        goto LABEL_1002;
      v795 = (int)v758;
      if ( (int)RtlUIntAdd(0, (int)v758, &dwBytes) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v98, v93, &v758) < 0 )
        goto LABEL_1002;
      v795 = (int)v758;
      v99 = RtlUIntAdd(dwBytes, (int)v758, &dwBytes);
      if ( (v101 | v99) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v100, v97, &v758) < 0 )
        goto LABEL_1002;
      v795 = (int)v758;
      v102 = RtlUIntAdd(dwBytes, (int)v758, &dwBytes);
      if ( (v104 | v102) < 0 )
        goto LABEL_1002;
      if ( (int)RtlUIntAdd(v103, (int)v82 + 8, &v758) < 0 )
        goto LABEL_1002;
      v795 = (int)v758;
      v105 = RtlUIntAdd(dwBytes, (int)v758, &dwBytes);
      if ( (v106 | v105) < 0 )
        goto LABEL_1002;
      DWORD1(v773) = dwBytes;
      v107 = dwBytes;
      v108 = GetProcessHeap();
      v109 = HeapAlloc(v108, 8u, v107);
      v82 = 0LL;
      if ( !v109 )
        goto LABEL_1002;
      *((_QWORD *)&v773 + 1) = v109;
      LODWORD(v773) = 0;
      v813 = 4;
      if ( &v813 )
      {
        v110 = RtlULongLongAdd((unsigned __int64)v109, 4LL, &v775);
        if ( v110 < 0 || v111 + 2 > (_DWORD *)((char *)v111 + DWORD1(v773)) )
          goto LABEL_1002;
        v112 = v775;
        *v111 = 4;
        *v112 = v813;
        LODWORD(v773) = v773 + 1;
      }
      else
      {
        v110 = -1073741811;
      }
      if ( v110 < 0 )
        goto LABEL_1002;
      if ( (_DWORD)v93 )
      {
        if ( *((char **)&v773 + 1) == v82 )
        {
          if ( (int)RtlUIntAdd(4u, v93, &v758) < 0 )
            goto LABEL_1002;
          v828 = (int)v758;
          if ( (int)RtlUIntAdd(DWORD1(v773), (int)v758, (_DWORD *)&v773 + 1) < 0 )
            goto LABEL_1002;
          LODWORD(v773) = v773 + 1;
          goto LABEL_641;
        }
        v447 = (int *)*((_QWORD *)&v773 + 1);
        v776 = (LPVOID)*((_QWORD *)&v773 + 1);
        if ( (unsigned int)v773 > (unsigned int)v82 )
        {
          while ( (int)RtlUIntAdd(4u, *v447, &v758) >= 0 )
          {
            v828 = (int)v758;
            if ( (int)RtlULongLongAdd(v448, (unsigned int)v758, &v776) < 0 )
              break;
            v447 = (int *)v776;
            if ( v449 + 1 >= (unsigned int)v773 )
              goto LABEL_636;
          }
          goto LABEL_1002;
        }
LABEL_636:
        v450 = RtlULongLongAdd((unsigned __int64)v447, 4LL, &v775);
        if ( v450 < 0 || (unsigned __int64)v451 + v93 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          goto LABEL_1002;
        v452 = v775;
        *v451 = v93;
        memcpy_0(v452, v92, v93);
        LODWORD(v773) = v773 + 1;
        v82 = 0LL;
      }
      else
      {
        v450 = -1073741811;
      }
      if ( v450 < 0 )
        goto LABEL_1002;
LABEL_641:
      if ( v97 )
      {
        if ( *((char **)&v773 + 1) == v82 )
        {
          if ( (int)RtlUIntAdd(4u, v97, &v758) < 0 )
            goto LABEL_1002;
          v831 = (int)v758;
          if ( (int)RtlUIntAdd(DWORD1(v773), (int)v758, (_DWORD *)&v773 + 1) < 0 )
            goto LABEL_1002;
          LODWORD(v773) = v773 + 1;
LABEL_655:
          v857 = v862;
          if ( !&v857 )
          {
            v462 = -1073741811;
LABEL_668:
            if ( v462 >= 0 )
              goto LABEL_669;
            goto LABEL_1002;
          }
          if ( *((char **)&v773 + 1) == v82 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v758) >= 0 )
            {
              v833 = (int)v758;
              if ( (int)RtlUIntAdd(DWORD1(v773), (int)v758, (_DWORD *)&v773 + 1) >= 0 )
              {
                LODWORD(v773) = v773 + 1;
LABEL_669:
                if ( (int)RtlUIntAdd(4u, 4, &v758) >= 0 )
                {
                  v835 = (int)v758;
                  if ( (int)RtlUIntAdd(v465, 8, &v779) >= 0 )
                  {
                    v835 = (int)v779;
                    if ( (int)RtlUIntAdd(v466, (int)v779, &v758) >= 0 )
                    {
                      v467 = (size_t)v82;
                      v468 = (unsigned int)v82;
                      v763 = (size_t)v82;
                      v469 = (int)v82;
                      v825 = v82;
                      v470 = (unsigned int *)v82;
                      v776 = v82;
                      LODWORD(v779) = (_DWORD)v82;
                      v787 = v82;
                      v777 = (unsigned int)v82;
                      v803 = v82;
                      v801 = v82;
                      v788 = (unsigned int)v82;
                      v849 = __rdtsc();
                      v783 = 8;
                      v471 = RtlUIntAdd(8u, SDWORD1(v773), &v783);
                      if ( v471 >= 0 )
                      {
                        v472 = (v783 + 7) & 0xFFFFFFF8;
                        if ( v472 >= v783 )
                        {
                          v783 = (v783 + 7) & 0xFFFFFFF8;
                          v473 = v472;
                          v474 = GetProcessHeap();
                          v475 = (char *)HeapAlloc(v474, 8u, v473);
                          v82 = 0LL;
                          v476 = v475;
                          if ( v475 )
                          {
                            i = v475;
                            *(_DWORD *)v475 = v773;
                            v471 = RtlULongLongAdd((unsigned __int64)v475, 4LL, &i);
                            if ( v471 >= 0 )
                            {
                              v478 = i;
                              *(_DWORD *)i = DWORD1(v773);
                              v471 = RtlULongLongAdd((unsigned __int64)v478, v477, &i);
                              if ( v471 >= 0 )
                              {
                                *(_QWORD *)&v476[v783 - 8] = v849;
                                memcpy_0(i, *((const void **)&v773 + 1), DWORD1(v773));
                                v468 = v783;
                                v82 = 0LL;
                                v763 = (size_t)v476;
                                v476 = 0LL;
                              }
                            }
                            if ( v476 )
                            {
                              v479 = GetProcessHeap();
                              HeapFree(v479, 0, v476);
                              v82 = 0LL;
                            }
                            v467 = v763;
                          }
                          else
                          {
                            v471 = -1073741801;
                            v467 = (size_t)v470;
                          }
                        }
                        else
                        {
                          v471 = -1073741675;
                        }
                      }
                      v480 = v471 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v866 = (__int64 *)v82;
                      v481 = v82;
                      v868 = (__int64)v82;
                      v870 = v82;
                      v872 = (__int64)v82;
                      v837 = v82;
                      v864 = v82;
                      pcchLength = (size_t)v82;
                      if ( v467 )
                      {
                        v784 = (char *)v468;
                        if ( v468
                          && (v483 = DirectUI::HAlloc((DirectUI *)(v468 + 8)), v82 = 0LL, i = v483, (v484 = v483) != 0LL) )
                        {
                          v485 = 0;
                          v486 = 0LL;
                          LOBYTE(v762) = 0;
                          do
                          {
                            v485 ^= *(_BYTE *)(v486 + v467);
                            ++v486;
                          }
                          while ( v486 < v468 );
                          LOBYTE(v762) = v485;
                          v487 = -1;
                          LODWORD(dwBytes) = 0;
                          v488 = (unsigned __int8 *)v467;
                          v767 = -1;
                          LODWORD(v791) = 0;
                          v489 = 0;
                          v490 = v483;
                          v772 = 0;
                          v491 = v468 & 7;
                          if ( (v468 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v492 = 0;
                            LODWORD(v791) = 0;
                            v493 = 0;
                            v494 = 56;
                            do
                            {
                              v495 = *v488;
                              if ( v489 >= 4 )
                                v492 |= v495 << v494;
                              else
                                v493 |= v495 << (v494 - 32);
                              ++v488;
                              ++v489;
                              v494 -= 8;
                            }
                            while ( v489 < v491 );
                            LODWORD(v791) = v493;
                            LODWORD(dwBytes) = v492;
                            v496 = v492 ^ 0x90DDC3B0;
                            v489 = v493 ^ 0xE0E72D5C;
                            v767 = v496;
                            v772 = v493 ^ 0xE0E72D5C;
                            v497 = 0;
                            if ( (v468 & 7) != 0 )
                            {
                              do
                              {
                                if ( v497 >= 4 )
                                {
                                  v496 = __ROL4__(v496, 8);
                                  *v490 = v496;
                                }
                                else
                                {
                                  v489 = __ROL4__(v489, 8);
                                  *v490 = v489;
                                }
                                ++v490;
                                ++v497;
                              }
                              while ( v497 < v491 );
                              v489 = v772;
                              v496 = v767;
                            }
                            v498 = v491 - 4;
                            if ( v491 - 4 <= 0 )
                            {
                              v767 = 0;
                              v487 = 0;
                              if ( v498 < 0 )
                              {
                                v489 = (unsigned int)v489 >> (-8 * v498) << (-8 * v498);
                                v772 = v489;
                              }
                            }
                            else
                            {
                              v487 = v496 >> (8 * (4 - v498)) << (8 * (4 - v498));
                              v767 = v487;
                            }
                          }
                          v499 = v468 >> 3;
                          if ( v468 >> 3 )
                          {
                            v500 = dwBytes;
                            v501 = v490 + 7;
                            v502 = (int)v791;
                            v503 = v488 + 2;
                            do
                            {
                              v504 = v503[1] | ((*v503 | ((*(v503 - 1) | (*(v503 - 2) << 8)) << 8)) << 8);
                              v505 = v503[5];
                              v506 = (v503[4] | ((v503[3] | (v503[2] << 8)) << 8)) << 8;
                              v503 += 8;
                              v507 = v505 | v506;
                              v508 = v507 ^ v487;
                              v509 = v504 ^ (__ROR4__(v508, 5) + 18333 * __ROL4__(-1972736996 - v508, 11)) ^ v489;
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
                              v772 = v502 ^ v531;
                              v502 = v504;
                              v767 = v500 ^ v531 ^ v530 ^ 0x3D902B81;
                              v500 = v507;
                              *(v501 - 4) = v772;
                              v772 = __ROR4__(v772, 8);
                              *v501 = v767;
                              v501 += 8;
                              v767 = __ROR4__(v767, 8);
                              *(v501 - 13) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v501 - 9) = v767;
                              v767 = __ROR4__(v767, 8);
                              *(v501 - 14) = v772;
                              v772 = __ROR4__(v772, 8);
                              *(v501 - 10) = v767;
                              v767 = __ROR4__(v767, 8);
                              *(v501 - 15) = v772;
                              *(v501 - 11) = v767;
                              v489 = __ROR4__(v772, 8);
                              v487 = __ROR4__(v767, 8);
                              v772 = v489;
                              v767 = v487;
                              --v499;
                            }
                            while ( v499 );
                            v485 = v762;
                            v481 = (_QWORD *)pcchLength;
                            v468 = (unsigned __int64)v784;
                            v484 = (char *)i;
                          }
                          v532 = v468 + 8;
                          *(_QWORD *)&v484[v468] = v485;
                          v837 = v484;
                          v864 = (char *)(v468 + 8);
                          v866 = &qword_180713770;
                          v868 = 8LL;
                          v872 = 160LL;
                          v870 = (char *)xmmword_1807136D0;
                          v533 = GetProcessHeap();
                          v534 = HeapAlloc(v533, 8u, 0x30uLL);
                          v82 = 0LL;
                          v535 = v534;
                          if ( v534 )
                          {
                            *v534 = v532;
                            v536 = GetProcessHeap();
                            v537 = HeapAlloc(v536, 8u, v532);
                            v82 = 0LL;
                            if ( !v537 )
                              goto LABEL_713;
                            *((_QWORD *)v535 + 1) = v537;
                            memcpy_0(v537, v484, v532);
                            v535[4] = 160;
                            v538 = GetProcessHeap();
                            v539 = HeapAlloc(v538, 8u, 0xA0uLL);
                            v82 = 0LL;
                            if ( !v539 )
                              goto LABEL_713;
                            *((_QWORD *)v535 + 3) = v539;
                            *v539 = xmmword_1807136D0[0];
                            v539[1] = xmmword_1807136D0[1];
                            v539[2] = xmmword_1807136D0[2];
                            v539[3] = xmmword_1807136D0[3];
                            v539[4] = xmmword_1807136D0[4];
                            v539[5] = xmmword_1807136D0[5];
                            v539[6] = xmmword_1807136D0[6];
                            v539[7] = xmmword_1807136D0[7];
                            v539[8] = xmmword_1807136D0[8];
                            v539[9] = xmmword_1807136D0[9];
                            v535[8] = 8;
                            v540 = GetProcessHeap();
                            v541 = HeapAlloc(v540, 8u, 8uLL);
                            v82 = 0LL;
                            if ( v541 )
                            {
                              *((_QWORD *)v535 + 5) = v541;
                              v481 = v535;
                              *v541 = qword_180713770;
                              v482 = 0;
                              v535 = 0LL;
                            }
                            else
                            {
LABEL_713:
                              v482 = -1073741801;
                            }
                            if ( v535 )
                            {
                              v542 = (void *)*((_QWORD *)v535 + 1);
                              if ( v542 )
                              {
                                v543 = GetProcessHeap();
                                HeapFree(v543, 0, v542);
                                *((_QWORD *)v535 + 1) = 0LL;
                              }
                              v544 = (void *)*((_QWORD *)v535 + 3);
                              if ( v544 )
                              {
                                v545 = GetProcessHeap();
                                HeapFree(v545, 0, v544);
                                *((_QWORD *)v535 + 3) = 0LL;
                              }
                              v546 = (void *)*((_QWORD *)v535 + 5);
                              if ( v546 )
                              {
                                v547 = GetProcessHeap();
                                HeapFree(v547, 0, v546);
                                *((_QWORD *)v535 + 5) = 0LL;
                              }
                              v548 = GetProcessHeap();
                              HeapFree(v548, 0, v535);
                              v82 = 0LL;
                            }
                          }
                          else
                          {
                            v482 = -1073741801;
                          }
                          v469 = (int)v779;
                          if ( v482 >= 0 )
                          {
                            v825 = v481;
                            v481 = 0LL;
                          }
                        }
                        else
                        {
                          v482 = -1073741823;
                        }
                        v549 = v837;
                        if ( v837 )
                        {
                          v550 = GetProcessHeap();
                          HeapFree(v550, 0, v549);
                          v82 = 0LL;
                          v837 = 0LL;
                        }
                        if ( v481 )
                        {
                          v551 = (void *)v481[1];
                          if ( v551 )
                          {
                            v552 = GetProcessHeap();
                            HeapFree(v552, 0, v551);
                            v481[1] = 0LL;
                          }
                          v553 = (void *)v481[3];
                          if ( v553 )
                          {
                            v554 = GetProcessHeap();
                            HeapFree(v554, 0, v553);
                            v481[3] = 0LL;
                          }
                          v555 = (void *)v481[5];
                          if ( v555 )
                          {
                            v556 = GetProcessHeap();
                            HeapFree(v556, 0, v555);
                            v481[5] = 0LL;
                          }
                          v557 = GetProcessHeap();
                          HeapFree(v557, 0, v481);
                          v82 = 0LL;
                        }
                        v470 = (unsigned int *)v787;
                      }
                      else
                      {
                        v482 = -1073741811;
                      }
                      v480 = v482 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v558 = (const void **)v825;
                      LODWORD(dwBytes) = 4;
                      v560 = RtlUIntAdd(4u, *(_DWORD *)v825, &dwBytes);
                      if ( v560 < 0
                        || (v560 = RtlUIntAdd(dwBytes, v559, &dwBytes), v560 < 0)
                        || (v560 = RtlUIntAdd(dwBytes, *((_DWORD *)v558 + 4), &dwBytes), v560 < 0)
                        || (v560 = RtlUIntAdd(dwBytes, 4, &dwBytes), v560 < 0) )
                      {
                        v561 = v799;
                      }
                      else
                      {
                        v560 = RtlUIntAdd(dwBytes, *((_DWORD *)v558 + 8), &dwBytes);
                        v561 = v799;
                        if ( v560 >= 0 )
                          v561 = dwBytes;
                        v799 = v561;
                      }
                      if ( v560 >= 0 )
                      {
                        v562 = v561;
                        v563 = GetProcessHeap();
                        v564 = HeapAlloc(v563, 8u, v562);
                        v82 = 0LL;
                        v565 = v564;
                        if ( v564 )
                        {
                          i = v564;
                          *v564 = *(_DWORD *)v558;
                          v560 = RtlULongLongAdd((unsigned __int64)v564, 4LL, &i);
                          if ( v560 >= 0 )
                          {
                            memcpy_0(i, v558[1], *(unsigned int *)v558);
                            v566 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v558, &i);
                            v82 = 0LL;
                            v560 = v566;
                            if ( v566 >= 0 )
                            {
                              v567 = i;
                              *(_DWORD *)i = *((_DWORD *)v558 + 4);
                              v560 = RtlULongLongAdd((unsigned __int64)v567, 4LL, &i);
                              if ( v560 >= 0 )
                              {
                                memcpy_0(i, v558[3], *((unsigned int *)v558 + 4));
                                v568 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v558 + 4), &i);
                                v82 = 0LL;
                                v560 = v568;
                                if ( v568 >= 0 )
                                {
                                  v569 = i;
                                  *(_DWORD *)i = *((_DWORD *)v558 + 8);
                                  v560 = RtlULongLongAdd((unsigned __int64)v569, 4LL, &i);
                                  if ( v560 >= 0 )
                                  {
                                    memcpy_0(i, v558[5], *((unsigned int *)v558 + 8));
                                    v570 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v558 + 8), &i);
                                    v82 = 0LL;
                                    v560 = v570;
                                    if ( v570 >= 0 )
                                    {
                                      v469 = v799;
                                      v776 = v565;
                                      v565 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v565 )
                          {
                            v571 = GetProcessHeap();
                            HeapFree(v571, 0, v565);
                            v82 = 0LL;
                          }
                        }
                        else
                        {
                          v560 = -1073741801;
                        }
                      }
                      v480 = v560 | 0x10000000;
                      if ( v480 < 0 )
                        goto LABEL_958;
                      v874 = v82;
                      v572 = 0;
                      v843 = (int)v82;
                      v845 = 0;
                      v876 = 0LL;
                      v805 = 8;
                      v573 = RtlUIntAdd(8u, (int)v758, &v805);
                      v480 = v573 | 0x10000000;
                      if ( v573 < 0 )
                        goto LABEL_770;
                      v575 = (v805 + 7) & 0xFFFFFFF8;
                      if ( v575 >= v805 )
                      {
                        v815 = (v805 + 7) & 0xFFFFFFF8;
                        v576 = RtlUIntAdd(v575, v574, &v815);
                        v577 = v821;
                        v480 = v576;
                        if ( v576 >= 0 )
                          v577 = v815;
                        v821 = v577;
                      }
                      else
                      {
                        v480 = -1073741675;
                      }
                      if ( v480 < 0 )
                        goto LABEL_770;
                      if ( !*((_QWORD *)&v773 + 1) || (unsigned int)v773 <= 1 )
                        goto LABEL_769;
                      v582 = (unsigned int *)*((_QWORD *)&v773 + 1);
                      i = (void *)*((_QWORD *)&v773 + 1);
                      while ( 1 )
                      {
                        v583 = *v582;
                        v480 = RtlULongLongAdd((unsigned __int64)v582, 4LL, &i);
                        if ( v480 < 0 )
                          break;
                        v480 = RtlULongLongAdd((unsigned __int64)i, v583, &i);
                        if ( v480 < 0 )
                          break;
                        v582 = (unsigned int *)i;
                        if ( v584 != -1 )
                        {
                          v480 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v480 >= 0 )
                          {
                            v586 = (char *)i;
                            v843 = v585;
                            if ( !v585 )
                              v586 = 0LL;
                            v874 = v586;
                          }
                          break;
                        }
                      }
                      if ( v480 < 0 )
                        goto LABEL_770;
                      if ( (unsigned int)v773 > 2 )
                      {
                        v587 = (unsigned int *)*((_QWORD *)&v773 + 1);
                        i = (void *)*((_QWORD *)&v773 + 1);
                        while ( 1 )
                        {
                          v588 = *v587;
                          v480 = RtlULongLongAdd((unsigned __int64)v587, 4LL, &i);
                          if ( v480 < 0 )
                            break;
                          v480 = RtlULongLongAdd((unsigned __int64)i, v588, &i);
                          if ( v480 < 0 )
                            break;
                          v587 = (unsigned int *)i;
                          if ( (unsigned int)(v590 + 1) >= 2 )
                          {
                            v480 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v480 >= 0 )
                            {
                              v592 = i;
                              v572 = v591;
                              if ( !v591 )
                                v592 = 0LL;
                              v845 = v591;
                              v876 = v592;
                            }
                            break;
                          }
                        }
                        if ( v480 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v480 = RtlUIntAdd(4u, v589, &dwBytes);
                          if ( v480 < 0 || (v480 = RtlUIntAdd(dwBytes, v593, &dwBytes), v480 < 0) )
                          {
                            v82 = 0LL;
                          }
                          else
                          {
                            v595 = RtlUIntAdd(dwBytes, v594, &dwBytes);
                            v82 = 0LL;
                            v480 = v595;
                            if ( v595 >= 0 )
                            {
                              v480 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v480 >= 0 )
                              {
                                v480 = RtlUIntAdd(dwBytes, v572, &dwBytes);
                                v596 = v817;
                                if ( v480 >= 0 )
                                  v596 = dwBytes;
                                v817 = v596;
                                goto LABEL_803;
                              }
                            }
                          }
                          v596 = v817;
LABEL_803:
                          if ( v480 < 0 )
                          {
LABEL_958:
                            v715 = (void *)v763;
                            if ( v763 )
                            {
                              v716 = GetProcessHeap();
                              HeapFree(v716, 0, v715);
                              v82 = 0LL;
                            }
                            v717 = v825;
                            if ( v825 )
                            {
                              v718 = (void *)*((_QWORD *)v825 + 1);
                              if ( v718 )
                              {
                                v719 = GetProcessHeap();
                                HeapFree(v719, 0, v718);
                                v717[1] = 0LL;
                              }
                              v720 = (void *)v717[3];
                              if ( v720 )
                              {
                                v721 = GetProcessHeap();
                                HeapFree(v721, 0, v720);
                                v717[3] = 0LL;
                              }
                              v722 = (void *)v717[5];
                              if ( v722 )
                              {
                                v723 = GetProcessHeap();
                                HeapFree(v723, 0, v722);
                                v717[5] = 0LL;
                              }
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v717);
                              v82 = 0LL;
                              v825 = 0LL;
                            }
                            v725 = v776;
                            if ( v776 )
                            {
                              v726 = GetProcessHeap();
                              HeapFree(v726, 0, v725);
                              v82 = 0LL;
                            }
                            v727 = v787;
                            if ( v787 )
                            {
                              v728 = GetProcessHeap();
                              HeapFree(v728, 0, v727);
                              v82 = 0LL;
                            }
                            v729 = v803;
                            if ( v803 )
                            {
                              v730 = (void *)*((_QWORD *)v803 + 1);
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
                              v82 = 0LL;
                            }
                            v737 = v801;
                            if ( v801 )
                            {
                              v738 = GetProcessHeap();
                              HeapFree(v738, 0, v737);
                              v82 = 0LL;
                            }
                            if ( v480 >= 0 )
                            {
                              if ( (_DWORD)v810 )
                              {
                                v739 = (unsigned int *)*((_QWORD *)&v810 + 1);
                                if ( *((_QWORD *)&v810 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v810 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v810 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v743 = (int *)pcchLength;
                                    v890 = v742;
                                    if ( !v742 )
                                      v743 = (int *)v82;
                                    v898 = v743;
                                    if ( v742 == v740 )
                                    {
                                      v796 = *v743;
                                      if ( v796 >= 0 && v741 > 1 )
                                      {
                                        for ( i = v739;
                                              (int)RtlULongLongAdd((unsigned __int64)v739, 4LL, &i) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)i, *v739, &i) >= 0;
                                              v739 = (unsigned int *)i )
                                        {
                                          if ( v744 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)i, 4LL, &i) >= 0 )
                                            {
                                              v746 = i;
                                              v885 = v745;
                                              if ( !v745 )
                                                v746 = v82;
                                              v899 = v746;
                                              if ( v745 == 8 )
                                                v900 = *v746;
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
                            v88 = v759;
                            v89 = v761;
                            goto LABEL_1003;
                          }
                          if ( v596 > 0x400000 )
                          {
                            v480 = -2147418113;
                            goto LABEL_958;
                          }
                          v777 = v596;
LABEL_771:
                          if ( v480 < 0 )
                            goto LABEL_958;
                          v578 = v777;
                          v579 = (int)v82;
                          v580 = GetProcessHeap();
                          v581 = (unsigned int *)HeapAlloc(v580, 8u, v578);
                          v82 = 0LL;
                          if ( v581 )
                          {
                            v470 = v581;
                            v787 = v581;
                          }
                          else
                          {
                            v579 = -1073741801;
                          }
                          v480 = v579 | 0x10000000;
                          if ( v480 < 0 )
                            goto LABEL_958;
                          v597 = v776;
                          if ( !v776 || !v470 )
                          {
                            v480 = -2147024809;
                            goto LABEL_958;
                          }
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v894 = v777;
                            v892[0] = v597;
                            v893 = v469;
                            v892[1] = v470;
                            v601 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v892);
                            v600 = v777;
                            v82 = 0LL;
                            v480 = v601 | 0x10000000;
                            if ( v601 >= 0 )
                              v600 = v894;
                            v777 = v600;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v82 = 0LL;
                            v480 = LastError;
                            if ( LastError > 0 )
                              v480 = (unsigned __int16)LastError | 0x80070000;
                            if ( v480 >= 0 )
                              v480 = -2147467259;
                            v600 = v777;
                          }
                          if ( v480 == -805306333 )
                          {
                            v480 = -2147024774;
                            goto LABEL_958;
                          }
                          if ( v480 < 0 )
                            goto LABEL_958;
                          v602 = 0LL;
                          if ( v600 < 4 )
                            goto LABEL_826;
                          v604 = *v470;
                          v605 = v470 + 1;
                          if ( v470 + 1 >= v470 )
                          {
                            if ( v600 - 4 < (unsigned int)v604 )
                              goto LABEL_826;
                            v606 = (unsigned int *)((char *)v605 + v604);
                            v784 = (char *)v605 + v604;
                            if ( (unsigned int *)((char *)v605 + v604) >= v605 && (unsigned int)v604 < 0xFFFFFFFC )
                            {
                              if ( v600 - ((_DWORD)v604 + 4) < 4 )
                                goto LABEL_826;
                              v607 = *v606;
                              v608 = v606 + 1;
                              if ( v606 + 1 >= v606 )
                              {
                                v609 = v604 + 8;
                                if ( (int)v604 + 8 >= (unsigned int)(v604 + 4) )
                                {
                                  if ( v600 - v609 < (unsigned int)v607 )
                                    goto LABEL_826;
                                  v610 = (unsigned int *)((char *)v608 + v607);
                                  if ( (unsigned int *)((char *)v608 + v607) >= v608 )
                                  {
                                    v611 = v607 + v609;
                                    if ( (unsigned int)v607 + v609 >= v609 )
                                    {
                                      if ( v600 - v611 < 4 )
                                        goto LABEL_826;
                                      v612 = *v610;
                                      v758 = v610 + 1;
                                      if ( v610 + 1 >= v610 )
                                      {
                                        v613 = v611 + 4;
                                        if ( v611 + 4 >= v611 )
                                        {
                                          if ( v600 - v613 < (unsigned int)v612 )
                                            goto LABEL_826;
                                          if ( (unsigned int)v612 + v613 >= v613 )
                                          {
                                            if ( v600 == (_DWORD)v612 + v613
                                              && (unsigned int)(v604 + v612 + v607) + 12LL == v600 )
                                            {
                                              v614 = GetProcessHeap();
                                              v615 = HeapAlloc(v614, 8u, 0x30uLL);
                                              v82 = 0LL;
                                              v616 = v615;
                                              if ( !v615 )
                                              {
                                                v603 = -1073741801;
LABEL_868:
                                                if ( v603 >= 0 )
                                                {
                                                  v803 = v602;
                                                  v602 = 0LL;
                                                }
                                                if ( v602 )
                                                {
                                                  v632 = (void *)v602[1];
                                                  if ( v632 )
                                                  {
                                                    v633 = GetProcessHeap();
                                                    HeapFree(v633, 0, v632);
                                                    v602[1] = 0LL;
                                                  }
                                                  v634 = (void *)v602[3];
                                                  if ( v634 )
                                                  {
                                                    v635 = GetProcessHeap();
                                                    HeapFree(v635, 0, v634);
                                                    v602[3] = 0LL;
                                                  }
                                                  v636 = (void *)v602[5];
                                                  if ( v636 )
                                                  {
                                                    v637 = GetProcessHeap();
                                                    HeapFree(v637, 0, v636);
                                                    v602[5] = 0LL;
                                                  }
                                                  v638 = GetProcessHeap();
                                                  HeapFree(v638, 0, v602);
                                                  v82 = 0LL;
                                                }
LABEL_879:
                                                v480 = v603 | 0x10000000;
                                                if ( v480 < 0 )
                                                  goto LABEL_958;
                                                v639 = 0LL;
                                                v808 = 0LL;
                                                v640 = 0;
                                                v850 = 0LL;
                                                LODWORD(v758) = 0;
                                                if ( !v803
                                                  || (v641 = (unsigned __int8 *)*((_QWORD *)v803 + 1),
                                                      (v791 = v641) == 0LL)
                                                  || !*(_DWORD *)v803 )
                                                {
                                                  v640 = -1073741811;
                                                  goto LABEL_921;
                                                }
                                                v642 = *(unsigned int *)v803;
                                                LODWORD(v779) = 0;
                                                if ( !v642 )
                                                  goto LABEL_918;
                                                v643 = v642 - 8;
                                                i = (void *)v643;
                                                v644 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v643);
                                                v82 = 0LL;
                                                v784 = (char *)v644;
                                                v646 = v644;
                                                if ( !v644 )
                                                {
                                                  v639 = v808;
                                                  goto LABEL_918;
                                                }
                                                v770 = 0;
                                                LOBYTE(v645) = 0;
                                                v647 = v641;
                                                LOBYTE(v762) = 0;
                                                v648 = v644;
                                                v649 = 0;
                                                v650 = v643 & 7;
                                                if ( (v643 & 7) != 0 )
                                                {
                                                  v766 = -1;
                                                  v651 = 0;
                                                  v807 = 0;
                                                  v652 = 56;
                                                  do
                                                  {
                                                    v653 = *v647;
                                                    if ( (int)v82 >= 4 )
                                                      v651 |= v653 << v652;
                                                    else
                                                      v649 |= v653 << (v652 - 32);
                                                    ++v647;
                                                    LODWORD(v82) = (_DWORD)v82 + 1;
                                                    v652 -= 8;
                                                  }
                                                  while ( (int)v82 < v650 );
                                                  v807 = v651;
                                                  v654 = v651 ^ 0xEDC2E29B;
                                                  v82 = 0LL;
                                                  v766 = v654;
                                                  v655 = v649 ^ 0x9612A092;
                                                  v656 = 0;
                                                  v770 = v649 ^ 0x9612A092;
                                                  if ( (v643 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v656 >= 4 )
                                                      {
                                                        v654 = __ROL4__(v654, 8);
                                                        *(_BYTE *)v648 = v654;
                                                      }
                                                      else
                                                      {
                                                        v655 = __ROL4__(v655, 8);
                                                        *(_BYTE *)v648 = v655;
                                                      }
                                                      v648 = (DirectUI *)((char *)v648 + 1);
                                                      ++v656;
                                                    }
                                                    while ( v656 < v650 );
                                                    v655 = v770;
                                                    v654 = v766;
                                                  }
                                                  v657 = v650 - 4;
                                                  if ( v650 - 4 <= 0 )
                                                  {
                                                    v658 = 0;
                                                    v766 = 0;
                                                    if ( v657 < 0 )
                                                    {
                                                      v655 = v655 >> (-8 * v657) << (-8 * v657);
                                                      v770 = v655;
                                                    }
LABEL_904:
                                                    v659 = v643 >> 3;
                                                    if ( v643 >> 3 )
                                                    {
                                                      v660 = v807;
                                                      v661 = (char *)v648 + 7;
                                                      v662 = v647 + 2;
                                                      v663 = v659;
                                                      do
                                                      {
                                                        v664 = *(v662 - 1) | (*(v662 - 2) << 8);
                                                        v665 = v662[2] << 8;
                                                        v666 = *v662;
                                                        v662 += 8;
                                                        v667 = *(v662 - 7) | ((v666 | (v664 << 8)) << 8);
                                                        v668 = v667 ^ v655;
                                                        v669 = *(v662 - 3) | ((*(v662 - 4) | ((*(v662 - 5) | v665) << 8)) << 8);
                                                        v670 = v668 ^ v669 ^ v658 ^ 0xA1FA10AF;
                                                        v671 = (__ROL4__(v670, 10)
                                                              + 3869 * __ROL4__(v670 + 1510006862, 5)) ^ v668;
                                                        v672 = (42495 * __ROR4__(v671 + 67440413, 9) - __ROL4__(v671, 2)) ^ v670;
                                                        v673 = (8114 * (v672 - 3869) - (v672 >> 13)) ^ v671;
                                                        v674 = (1029 * __ROL4__(v673 ^ 0xA5FF, 6) - __ROL4__(v673, 2)) ^ v672;
                                                        v675 = (67440413 - (v674 ^ 0xA5FF1FB2)) ^ v673;
                                                        v676 = (42495 * (v675 ^ 0xF1D)) ^ __ROR4__(v675, 6) ^ v674;
                                                        v677 = (__ROL4__(v676, 2) + 8114 * __ROR4__(v676 + 67440413, 15)) ^ v675;
                                                        v678 = (1029 * __ROR4__(v677 + 1510006862, 14)
                                                              - __ROL4__(v677, 8)) ^ v676;
                                                        v679 = __ROR4__(v678, 10) ^ (3869
                                                                                   * __ROR4__(v678 ^ 0xA5FF1FB2, 12)) ^ v677;
                                                        v680 = (v679 >> 10) ^ (42495 * (v679 ^ 0x405)) ^ v678;
                                                        v681 = (1029 * (__ROR4__(~v680, 5) + 8114)) ^ v679;
                                                        v682 = v681 ^ v680 ^ 0xA1FA10AF;
                                                        v683 = (__ROR4__(v682, 16)
                                                              + 3869 * __ROL4__(v682 - 1510006862, 13)) ^ v681;
                                                        v684 = (42495 * __ROR4__(v683 - 67440413, 6) - __ROR4__(v683, 4)) ^ v682;
                                                        v685 = (8114 * __ROR4__(67440413 - v684, 8) - __ROR4__(v684, 10)) ^ v683;
                                                        v686 = (1029 * (v685 ^ 0x1FB2) + __ROR4__(v685, 11)) ^ v684;
                                                        v687 = v685 ^ (v686 - 3869) ^ 0xA5FF1FB2;
                                                        v688 = (42495 * (v685 ^ (v686 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v687, 7) ^ v686;
                                                        v689 = ((v688 >> 5) + 8114 * (v688 ^ 0xA5FF)) ^ v687;
                                                        v690 = (1029 * (v689 ^ 0xF1D) - __ROR4__(v689, 11)) ^ v688;
                                                        v691 = (__ROL4__(v690, 2) + 3869
                                                                                  * __ROR4__(v690 + 1510006862, 9)) ^ v689;
                                                        v692 = (v691 >> 14) ^ (42495 * (v691 ^ 0xF1D)) ^ v690;
                                                        v766 = v660 ^ v692;
                                                        v660 = v669;
                                                        v693 = v649 ^ (8114 * __ROL4__(v692 ^ 0x4050F1D, 5) - (v692 >> 2));
                                                        v649 = v667;
                                                        v770 = v693 ^ v691;
                                                        *(v661 - 4) = v693 ^ v691;
                                                        v770 = __ROR4__(v770, 8);
                                                        *v661 = v766;
                                                        v661 += 8;
                                                        v766 = __ROR4__(v766, 8);
                                                        *(v661 - 13) = v770;
                                                        v770 = __ROR4__(v770, 8);
                                                        *(v661 - 9) = v766;
                                                        v766 = __ROR4__(v766, 8);
                                                        *(v661 - 14) = v770;
                                                        v770 = __ROR4__(v770, 8);
                                                        *(v661 - 10) = v766;
                                                        v766 = __ROR4__(v766, 8);
                                                        *(v661 - 15) = v770;
                                                        *(v661 - 11) = v766;
                                                        v655 = __ROR4__(v770, 8);
                                                        v658 = __ROR4__(v766, 8);
                                                        v770 = v655;
                                                        v766 = v658;
                                                        --v663;
                                                      }
                                                      while ( v663 );
                                                      v645 = (unsigned __int8)v762;
                                                      v82 = 0LL;
                                                      v640 = (int)v758;
                                                      v646 = (DirectUI *)v784;
                                                      v643 = (unsigned __int64)i;
                                                    }
                                                    for ( j = 0LL; j < v643; ++j )
                                                      LOBYTE(v645) = *((_BYTE *)v646 + j) ^ v645;
                                                    if ( (unsigned __int8)v645 == *(_QWORD *)&v791[v643] )
                                                    {
                                                      v695 = (int)v779;
                                                      v639 = v646;
                                                      v808 = v646;
                                                      v646 = 0LL;
                                                      v850 = v643;
                                                    }
                                                    else
                                                    {
                                                      v639 = v808;
                                                      v695 = -1073425151;
                                                    }
                                                    if ( v646 )
                                                    {
                                                      DirectUI::HFree(v646, (void *)v645);
                                                      v639 = v808;
                                                      v82 = 0LL;
                                                    }
                                                    if ( v695 >= 0 )
                                                    {
                                                      v801 = v639;
                                                      v639 = 0LL;
                                                      v808 = 0LL;
                                                      v788 = v850;
                                                      goto LABEL_919;
                                                    }
LABEL_918:
                                                    v640 = -1073741823;
LABEL_919:
                                                    if ( v639 )
                                                    {
                                                      v696 = GetProcessHeap();
                                                      HeapFree(v696, 0, v639);
                                                      v82 = 0LL;
                                                      v808 = 0LL;
                                                    }
LABEL_921:
                                                    v480 = v640 | 0x10000000;
                                                    if ( v480 < 0 )
                                                      goto LABEL_958;
                                                    i = v801;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v788 >= 4 )
                                                    {
                                                      LODWORD(v779) = *(_DWORD *)v801;
                                                      v698 = RtlULongLongAdd((unsigned __int64)v801, 4LL, &i);
                                                      if ( v698 < 0 )
                                                        goto LABEL_957;
                                                      v698 = RtlUIntAdd(0, v697, &dwBytes);
                                                      if ( v698 < 0 )
                                                        goto LABEL_957;
                                                      if ( v788 - (unsigned int)dwBytes >= (unsigned int)v699 )
                                                      {
                                                        v700 = *(unsigned int *)i;
                                                        v698 = RtlULongLongAdd((unsigned __int64)i, v699, &i);
                                                        if ( v698 < 0 )
                                                          goto LABEL_957;
                                                        v698 = RtlUIntAdd(dwBytes, v701, &dwBytes);
                                                        if ( v698 < 0 )
                                                          goto LABEL_957;
                                                        if ( v788 - (unsigned int)dwBytes >= (unsigned int)v700 )
                                                        {
                                                          v698 = RtlUIntAdd(dwBytes, v700, &dwBytes);
                                                          if ( v698 < 0 )
                                                            goto LABEL_957;
                                                          v703 = i;
                                                          if ( v702 + (unsigned __int64)v788 >= (unsigned __int64)i
                                                                                              + v700
                                                            && v788 + v702 - v700 - (unsigned __int64)i < 8 )
                                                          {
                                                            v704 = v82;
                                                            v698 = (int)v82;
                                                            v705 = (unsigned int)v82;
                                                            if ( !i )
                                                            {
LABEL_945:
                                                              if ( (_DWORD)v700 )
                                                              {
                                                                v713 = GetProcessHeap();
                                                                v714 = (char *)HeapAlloc(v713, 8u, v700);
                                                                v82 = 0LL;
                                                                v704 = v714;
                                                                if ( !v714 )
                                                                {
                                                                  v698 = -1073741801;
                                                                  goto LABEL_954;
                                                                }
                                                                v698 = 0;
                                                              }
                                                              if ( v703 )
                                                              {
                                                                memcpy_0(v704, v703, v700);
                                                                v82 = 0LL;
                                                              }
                                                              *((_QWORD *)&v810 + 1) = v704;
                                                              *(_QWORD *)&v810 = __PAIR64__(v700, v705);
LABEL_954:
                                                              if ( v698 < 0 || (_DWORD)v779 == (_DWORD)v810 )
                                                                goto LABEL_957;
                                                              goto LABEL_956;
                                                            }
                                                            v698 = RtlULongLongAdd(
                                                                     (unsigned __int64)i,
                                                                     (unsigned int)v700,
                                                                     &pcchLength);
                                                            if ( v698 < 0 )
                                                              goto LABEL_954;
                                                            v707 = pcchLength;
                                                            if ( (unsigned __int64)v703 < pcchLength )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v698 = RtlULongLongAdd(
                                                                         (unsigned __int64)v706,
                                                                         4LL,
                                                                         &pcchLength);
                                                                if ( v698 < 0 )
                                                                  break;
                                                                if ( pcchLength > v709 )
                                                                  goto LABEL_948;
                                                                v710 = RtlUIntAdd(4u, *v708, &v758);
                                                                v698 = v710;
                                                                if ( v710 >= 0 )
                                                                  v712 = (unsigned int)v758;
                                                                v847 = v712;
                                                                if ( v710 < 0 )
                                                                  break;
                                                                v698 = RtlULongLongAdd(v711, v712, &v784);
                                                                if ( v698 < 0 )
                                                                  break;
                                                                v706 = v784;
                                                                if ( (unsigned __int64)v784 > v707 )
                                                                  goto LABEL_948;
                                                                ++v705;
                                                                if ( (unsigned __int64)v784 >= v707 )
                                                                  goto LABEL_943;
                                                              }
                                                              v82 = 0LL;
                                                              goto LABEL_954;
                                                            }
LABEL_943:
                                                            if ( v706 == (char *)v707 )
                                                            {
                                                              v82 = 0LL;
                                                              goto LABEL_945;
                                                            }
LABEL_948:
                                                            v698 = -1073741811;
                                                            v82 = 0LL;
LABEL_957:
                                                            v480 = v698 | 0x10000000;
                                                            goto LABEL_958;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_956:
                                                    v698 = -1073741762;
                                                    goto LABEL_957;
                                                  }
                                                  v658 = v654 >> (8 * (4 - v657)) << (8 * (4 - v657));
                                                }
                                                else
                                                {
                                                  v658 = 0;
                                                  v655 = 0;
                                                }
                                                v766 = v658;
                                                goto LABEL_904;
                                              }
                                              v603 = 0;
                                              if ( v787 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v615 = 0;
                                                v615[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v615 = v604;
                                                v617 = GetProcessHeap();
                                                v618 = HeapAlloc(v617, 8u, v604);
                                                v82 = 0LL;
                                                if ( !v618 )
                                                {
LABEL_848:
                                                  v603 = -1073741801;
                                                  goto LABEL_860;
                                                }
                                                v616[1] = v618;
                                                memcpy_0(v618, (char *)v787 + 4, v604);
                                                v82 = 0LL;
                                              }
                                              v619 = v784 + 4;
                                              if ( v784 == (char *)-4LL )
                                              {
                                                *((_DWORD *)v616 + 4) = 0;
                                                v616[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v616 + 4) = v607;
                                                v620 = GetProcessHeap();
                                                v621 = HeapAlloc(v620, 8u, v607);
                                                v82 = 0LL;
                                                if ( !v621 )
                                                  goto LABEL_848;
                                                v616[3] = v621;
                                                v603 = 0;
                                                memcpy_0(v621, v619, v607);
                                                v82 = 0LL;
                                              }
                                              v622 = v758;
                                              if ( v758 )
                                              {
                                                *((_DWORD *)v616 + 8) = v612;
                                                v623 = GetProcessHeap();
                                                v624 = HeapAlloc(v623, 8u, v612);
                                                v82 = 0LL;
                                                if ( !v624 )
                                                  goto LABEL_848;
                                                v616[5] = v624;
                                                v603 = 0;
                                                memcpy_0(v624, v622, v612);
                                                v82 = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v616 + 8) = 0;
                                                v616[5] = 0LL;
                                              }
                                              v602 = v616;
                                              v616 = 0LL;
LABEL_860:
                                              if ( v616 )
                                              {
                                                v625 = (void *)v616[1];
                                                if ( v625 )
                                                {
                                                  v626 = GetProcessHeap();
                                                  HeapFree(v626, 0, v625);
                                                  v616[1] = 0LL;
                                                }
                                                v627 = (void *)v616[3];
                                                if ( v627 )
                                                {
                                                  v628 = GetProcessHeap();
                                                  HeapFree(v628, 0, v627);
                                                  v616[3] = 0LL;
                                                }
                                                v629 = (void *)v616[5];
                                                if ( v629 )
                                                {
                                                  v630 = GetProcessHeap();
                                                  HeapFree(v630, 0, v629);
                                                  v616[5] = 0LL;
                                                }
                                                v631 = GetProcessHeap();
                                                HeapFree(v631, 0, v616);
                                                v82 = 0LL;
                                              }
                                              goto LABEL_868;
                                            }
LABEL_826:
                                            v603 = -1073741762;
                                            goto LABEL_879;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v603 = -1073741675;
                          goto LABEL_879;
                        }
                      }
                      else
                      {
LABEL_769:
                        v480 = -1073741811;
                      }
LABEL_770:
                      v82 = 0LL;
                      goto LABEL_771;
                    }
                  }
                }
                goto LABEL_1002;
              }
            }
            goto LABEL_1002;
          }
          v459 = (int *)*((_QWORD *)&v773 + 1);
          v776 = (LPVOID)*((_QWORD *)&v773 + 1);
          if ( (unsigned int)v773 > (unsigned int)v82 )
          {
            while ( (int)RtlUIntAdd(4u, *v459, &v758) >= 0 )
            {
              v833 = (int)v758;
              if ( (int)RtlULongLongAdd(v460, (unsigned int)v758, &v776) < 0 )
                break;
              v459 = (int *)v776;
              if ( v461 + 1 >= (unsigned int)v773 )
                goto LABEL_664;
            }
            goto LABEL_1002;
          }
LABEL_664:
          v462 = RtlULongLongAdd((unsigned __int64)v459, 4LL, &v775);
          if ( v462 >= 0 && (unsigned __int64)(v463 + 3) <= *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          {
            v464 = v775;
            *v463 = 8;
            *v464 = v857;
            LODWORD(v773) = v773 + 1;
            goto LABEL_668;
          }
LABEL_1002:
          v88 = v92;
          goto LABEL_1003;
        }
        v453 = (int *)*((_QWORD *)&v773 + 1);
        v776 = (LPVOID)*((_QWORD *)&v773 + 1);
        if ( (unsigned int)v773 > (unsigned int)v82 )
        {
          while ( (int)RtlUIntAdd(4u, *v453, &v758) >= 0 )
          {
            v831 = (int)v758;
            if ( (int)RtlULongLongAdd(v454, (unsigned int)v758, &v776) < 0 )
              break;
            v453 = (int *)v776;
            if ( v455 + 1 >= (unsigned int)v773 )
              goto LABEL_650;
          }
          goto LABEL_1002;
        }
LABEL_650:
        v456 = RtlULongLongAdd((unsigned __int64)v453, 4LL, &v775);
        if ( v456 < 0 || (unsigned __int64)v457 + v97 + 4 > *((_QWORD *)&v773 + 1) + (unsigned __int64)DWORD1(v773) )
          goto LABEL_1002;
        v458 = v775;
        *v457 = v97;
        memcpy_0(v458, v96, v97);
        LODWORD(v773) = v773 + 1;
        v82 = 0LL;
      }
      else
      {
        v456 = -1073741811;
      }
      if ( v456 < 0 )
        goto LABEL_1002;
      goto LABEL_655;
    }
    v35 = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), &v758);
    v4 = v35;
    if ( v35 >= 0 )
      v36 = (int)v758;
    v780 = v36;
    if ( v35 < 0 )
      goto LABEL_23;
    v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
    v4 = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_23;
    v39 = RtlUIntAdd(v38, v38, &v758);
    v4 = v39;
    if ( v39 >= 0 )
      v40 = (int)v758;
    v780 = v40;
    if ( v39 < 0 )
      goto LABEL_23;
    v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
    v4 = v43 | v41;
    if ( (v43 | v41) < 0 )
      goto LABEL_23;
    v44 = RtlUIntAdd(v42, v42, &v758);
    v4 = v44;
    if ( v44 >= 0 )
      v45 = (int)v758;
    v780 = v45;
    if ( v44 < 0 )
      goto LABEL_23;
    v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
    v4 = v47 | v46;
    if ( (v47 | v46) < 0 )
      goto LABEL_23;
    DWORD1(v764) = dwBytes;
    v48 = dwBytes;
    v49 = GetProcessHeap();
    v50 = HeapAlloc(v49, 8u, v48);
    v52 = 0LL;
    if ( !v50 )
    {
      v4 = -1073741801;
      goto LABEL_23;
    }
    *((_QWORD *)&v764 + 1) = v50;
    LODWORD(v764) = 0;
    v818 = 0;
    if ( &v818 )
    {
      v4 = RtlULongLongAdd((unsigned __int64)v50, 4LL, &v775);
      if ( v4 >= 0 )
      {
        if ( v53 + 2 > (_DWORD *)((char *)v53 + DWORD1(v764)) )
        {
LABEL_41:
          v4 = -1073741789;
          goto LABEL_23;
        }
        v54 = v775;
        *v53 = v51;
        *v54 = v818;
        LODWORD(v764) = v764 + 1;
      }
    }
    else
    {
      v4 = -1073741811;
    }
    if ( v4 < 0 )
      goto LABEL_23;
    if ( (_DWORD)v10 )
    {
      if ( *((_QWORD *)&v764 + 1) )
      {
        v56 = (int *)*((_QWORD *)&v764 + 1);
        v763 = *((_QWORD *)&v764 + 1);
        if ( (_DWORD)v764 )
        {
          while ( 1 )
          {
            v57 = RtlUIntAdd(4u, *v56, &v758);
            v4 = v57;
            if ( v57 >= 0 )
              v59 = (unsigned int)v758;
            v806 = v59;
            if ( v57 < 0 )
              break;
            v4 = RtlULongLongAdd(v58, v59, &v763);
            if ( v4 < 0 )
              break;
            v56 = (int *)v763;
            if ( v60 + 1 >= (unsigned int)v764 )
              goto LABEL_58;
          }
        }
        else
        {
LABEL_58:
          v4 = RtlULongLongAdd((unsigned __int64)v56, 4LL, &v775);
          if ( v4 >= 0 )
          {
            if ( (unsigned __int64)v61 + v10 + 4 > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
              goto LABEL_41;
            v62 = v775;
            *v61 = v10;
            memcpy_0(v62, v9, v10);
            LODWORD(v764) = v764 + 1;
          }
        }
      }
      else
      {
        v55 = RtlUIntAdd(4u, v10, &v758);
        v51 = v806;
        v4 = v55;
        if ( v55 >= 0 )
          v51 = (unsigned int)v758;
        v806 = v51;
        if ( v55 >= 0 )
        {
          v4 = RtlUIntAdd(DWORD1(v764), v51, (_DWORD *)&v764 + 1);
          if ( v4 >= 0 )
          {
            LODWORD(v764) = v764 + 1;
            goto LABEL_63;
          }
        }
      }
    }
    else
    {
      v4 = -1073741811;
    }
    if ( v4 < 0 )
      goto LABEL_23;
LABEL_63:
    if ( v14 )
    {
      if ( !*((_QWORD *)&v764 + 1) )
      {
        v63 = 4LL;
        v64 = RtlUIntAdd(4u, v14, &v758);
        v51 = v797;
        v4 = v64;
        if ( v64 >= 0 )
          v51 = (unsigned int)v758;
        v797 = v51;
        if ( v64 >= 0 )
        {
          v4 = RtlUIntAdd(DWORD1(v764), v51, (_DWORD *)&v764 + 1);
          if ( v4 >= 0 )
          {
            LODWORD(v764) = v764 + 1;
            goto LABEL_84;
          }
        }
LABEL_83:
        if ( v4 < 0 )
          goto LABEL_23;
LABEL_84:
        v856 = v851;
        if ( &v856 )
        {
          if ( *((_QWORD *)&v764 + 1) )
          {
            v74 = (int *)*((_QWORD *)&v764 + 1);
            v763 = *((_QWORD *)&v764 + 1);
            if ( (_DWORD)v764 )
            {
              while ( 1 )
              {
                v75 = RtlUIntAdd(v63, *v74, &v758);
                v4 = v75;
                if ( v75 >= 0 )
                  v77 = (unsigned int)v758;
                v794 = v77;
                if ( v75 < 0 )
                  break;
                v4 = RtlULongLongAdd(v76, v77, &v763);
                if ( v4 < 0 )
                  break;
                v74 = (int *)v763;
                if ( v78 + 1 >= (unsigned int)v764 )
                  goto LABEL_97;
              }
            }
            else
            {
LABEL_97:
              v4 = RtlULongLongAdd((unsigned __int64)v74, v63, &v775);
              if ( v4 >= 0 )
              {
                if ( (unsigned __int64)(v79 + 3) > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
                  goto LABEL_41;
                v80 = v775;
                *v79 = 8;
                *v80 = v856;
                LODWORD(v764) = v764 + 1;
              }
            }
          }
          else
          {
            v73 = RtlUIntAdd(v63, 8, &v758);
            v51 = v794;
            v4 = v73;
            if ( v73 >= 0 )
              v51 = (unsigned int)v758;
            v794 = v51;
            if ( v73 >= 0 )
            {
              v4 = RtlUIntAdd(DWORD1(v764), v51, (_DWORD *)&v764 + 1);
              if ( v4 >= 0 )
              {
                LODWORD(v764) = v764 + 1;
                goto LABEL_102;
              }
            }
          }
        }
        else
        {
          v4 = -1073741811;
        }
        if ( v4 < 0 )
          goto LABEL_23;
LABEL_102:
        if ( StringCchLengthW(L"BuildFlighting-ControlBuildFlighting", v51, &v763) < 0 )
        {
          v4 = -1073741762;
LABEL_104:
          v5 = v759;
          goto LABEL_105;
        }
        v4 = RtlULongLongAdd(v763, 1LL, &v763);
        if ( v4 >= 0 )
        {
          v113 = 2 * v763;
          if ( L"BuildFlighting-ControlBuildFlighting" )
          {
            if ( !v113 )
              goto LABEL_133;
          }
          else if ( v113 )
          {
LABEL_133:
            v4 = -1073741811;
            goto LABEL_134;
          }
          if ( *((_QWORD *)&v764 + 1) )
          {
            v118 = (int *)*((_QWORD *)&v764 + 1);
            v763 = *((_QWORD *)&v764 + 1);
            if ( (_DWORD)v764 )
            {
              while ( 1 )
              {
                v119 = RtlUIntAdd(v63, *v118, &v758);
                v4 = v119;
                if ( v119 >= 0 )
                  v121 = (unsigned int)v758;
                v793 = v121;
                if ( v119 < 0 )
                  break;
                v4 = RtlULongLongAdd(v120, v121, &v763);
                if ( v4 < 0 )
                  break;
                v118 = (int *)v763;
                LODWORD(v52) = (_DWORD)v52 + 1;
                if ( (unsigned int)v52 >= (unsigned int)v764 )
                  goto LABEL_155;
              }
              v52 = 0LL;
            }
            else
            {
LABEL_155:
              v52 = 0LL;
              v4 = RtlULongLongAdd((unsigned __int64)v118, v63, &v775);
              if ( v4 >= 0 )
              {
                if ( (unsigned __int64)v122 + v123 + 4 <= *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
                {
                  v124 = v775;
                  *v122 = v123;
                  memcpy_0(v124, L"BuildFlighting-ControlBuildFlighting", (unsigned int)v123);
                  LODWORD(v764) = v764 + 1;
                }
                else
                {
                  v4 = -1073741789;
                }
              }
            }
          }
          else
          {
            v116 = RtlUIntAdd(v63, v113, &v758);
            v117 = v793;
            v4 = v116;
            if ( v116 >= 0 )
              v117 = (int)v758;
            v793 = v117;
            if ( v116 >= 0 )
            {
              v4 = RtlUIntAdd(DWORD1(v764), v117, (_DWORD *)&v764 + 1);
              if ( v4 >= 0 )
              {
                LODWORD(v764) = v764 + 1;
                v4 = 0;
              }
            }
          }
        }
LABEL_134:
        if ( v4 < 0 )
          goto LABEL_104;
        v811 = v800;
        if ( &v811 )
        {
          if ( *((_QWORD *)&v764 + 1) )
          {
            v125 = (int *)*((_QWORD *)&v764 + 1);
            v763 = *((_QWORD *)&v764 + 1);
            if ( (_DWORD)v764 )
            {
              while ( 1 )
              {
                v126 = RtlUIntAdd(v63, *v125, &v758);
                v4 = v126;
                if ( v126 >= 0 )
                  v128 = (unsigned int)v758;
                v804 = v128;
                if ( v126 < 0 )
                  break;
                v4 = RtlULongLongAdd(v127, v128, &v763);
                if ( v4 < 0 )
                  break;
                v125 = (int *)v763;
                if ( v129 + 1 >= (unsigned int)v764 )
                  goto LABEL_166;
              }
            }
            else
            {
LABEL_166:
              v4 = RtlULongLongAdd((unsigned __int64)v125, v63, &v775);
              if ( v4 >= 0 )
              {
                if ( (unsigned __int64)(v130 + 2) > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
                  goto LABEL_168;
                v131 = v775;
                *v130 = v63;
                *v131 = v811;
                LODWORD(v764) = v764 + 1;
              }
            }
          }
          else
          {
            v114 = RtlUIntAdd(v63, v63, &v758);
            v115 = v804;
            v4 = v114;
            if ( v114 >= 0 )
              v115 = (int)v758;
            v804 = v115;
            if ( v114 >= 0 )
            {
              v4 = RtlUIntAdd(DWORD1(v764), v115, (_DWORD *)&v764 + 1);
              if ( v4 >= 0 )
              {
                LODWORD(v764) = v764 + 1;
LABEL_172:
                v819 = v63;
                if ( !&v819 )
                {
                  v4 = -1073741811;
                  goto LABEL_189;
                }
                if ( !*((_QWORD *)&v764 + 1) )
                {
                  v132 = RtlUIntAdd(v63, v63, &v758);
                  v133 = v802;
                  v4 = v132;
                  if ( v132 >= 0 )
                    v133 = (int)v758;
                  v802 = v133;
                  if ( v132 >= 0 )
                  {
                    v4 = RtlUIntAdd(DWORD1(v764), v133, (_DWORD *)&v764 + 1);
                    if ( v4 >= 0 )
                    {
                      LODWORD(v764) = v764 + 1;
                      goto LABEL_190;
                    }
                  }
LABEL_189:
                  if ( v4 < 0 )
                    goto LABEL_104;
LABEL_190:
                  v141 = RtlUIntAdd(v63, v63, &v758);
                  v143 = v781;
                  v4 = v141;
                  if ( v141 >= 0 )
                    v143 = (int)v758;
                  v781 = v143;
                  if ( v141 < 0 )
                    goto LABEL_215;
                  LODWORD(dwBytes) = v143;
                  v144 = RtlUIntAdd(v142, 8, &v758);
                  v146 = v145;
                  v4 = v144;
                  if ( v144 >= 0 )
                    v146 = (int)v758;
                  v781 = v146;
                  if ( v144 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(v145, v146, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v147 = RtlUIntAdd(v63, v63, &v758);
                  v4 = v147;
                  if ( v147 >= 0 )
                    v148 = (int)v758;
                  v781 = v148;
                  if ( v147 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(dwBytes, v148, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v149 = RtlUIntAdd(v63, v63, &v758);
                  v4 = v149;
                  if ( v149 >= 0 )
                    v150 = (int)v758;
                  v781 = v150;
                  if ( v149 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(dwBytes, v150, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v151 = RtlUIntAdd(v63, v63, &v758);
                  v4 = v151;
                  if ( v151 >= 0 )
                    v152 = (int)v758;
                  v781 = v152;
                  if ( v151 < 0 )
                    goto LABEL_215;
                  v4 = RtlUIntAdd(dwBytes, v152, &dwBytes);
                  if ( v4 < 0 )
                    goto LABEL_215;
                  v153 = RtlUIntAdd(v63, v63, &v758);
                  v4 = v153;
                  if ( v153 >= 0 )
                    v154 = (int)v758;
                  v781 = v154;
                  if ( v153 < 0 )
                  {
LABEL_215:
                    v155 = v789;
                  }
                  else
                  {
                    v4 = RtlUIntAdd(dwBytes, v154, &dwBytes);
                    v155 = v789;
                    if ( v4 >= 0 )
                      v155 = dwBytes;
                  }
                  LODWORD(v779) = v155;
                  if ( v4 < 0 )
                    goto LABEL_104;
                  v156 = 0LL;
                  pcchLength = 0LL;
                  v157 = 0LL;
                  v158 = 0;
                  v826 = 0LL;
                  v159 = 0LL;
                  v801 = 0LL;
                  LODWORD(v791) = 0;
                  v787 = 0LL;
                  v778 = 0;
                  v803 = 0LL;
                  v776 = 0LL;
                  v785 = 0;
                  v858 = __rdtsc();
                  v782 = 8;
                  v160 = RtlUIntAdd(8u, SDWORD1(v764), &v782);
                  if ( v160 >= 0 )
                  {
                    v161 = (v782 + 7) & 0xFFFFFFF8;
                    if ( v161 >= v782 )
                    {
                      v782 = (v782 + 7) & 0xFFFFFFF8;
                      v162 = v161;
                      v163 = GetProcessHeap();
                      v164 = (char *)HeapAlloc(v163, 8u, v162);
                      v165 = v164;
                      if ( v164 )
                      {
                        v763 = (size_t)v164;
                        *(_DWORD *)v164 = v764;
                        v160 = RtlULongLongAdd((unsigned __int64)v164, 4LL, &v763);
                        if ( v160 >= 0 )
                        {
                          v167 = v763;
                          *(_DWORD *)v763 = DWORD1(v764);
                          v160 = RtlULongLongAdd(v167, v166, &v763);
                          if ( v160 >= 0 )
                          {
                            *(_QWORD *)&v165[v782 - 8] = v858;
                            memcpy_0((void *)v763, *((const void **)&v764 + 1), DWORD1(v764));
                            v157 = v782;
                            v156 = (unsigned __int8 *)v165;
                            pcchLength = (size_t)v165;
                            v165 = 0LL;
                          }
                        }
                        if ( v165 )
                        {
                          v168 = GetProcessHeap();
                          HeapFree(v168, 0, v165);
                        }
                      }
                      else
                      {
                        v160 = -1073741801;
                      }
                      v52 = 0LL;
                    }
                    else
                    {
                      v160 = -1073741675;
                    }
                  }
                  v4 = v160 | 0x10000000;
                  if ( v4 >= 0 )
                  {
                    v881 = 0LL;
                    v169 = 0LL;
                    v865 = 0LL;
                    v883 = 0LL;
                    v867 = 0LL;
                    v829 = 0LL;
                    v863 = 0LL;
                    v763 = 0LL;
                    if ( v156 )
                    {
                      v761 = (void *)v157;
                      if ( v157 && (v171 = DirectUI::HAlloc((DirectUI *)(v157 + 8)), v758 = v171, (v172 = v171) != 0LL) )
                      {
                        v173 = 0;
                        for ( k = 0LL; k < v157; ++k )
                          v173 ^= v156[k];
                        v771 = 0;
                        v175 = -1;
                        LODWORD(dwBytes) = 0;
                        v768 = -1;
                        v176 = v156;
                        v177 = v171;
                        v178 = 0;
                        v179 = v157 & 7;
                        if ( (v157 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v180 = 0;
                          v181 = 0;
                          v182 = 56;
                          do
                          {
                            v183 = *v176;
                            if ( v181 >= 4 )
                              v178 |= v183 << v182;
                            else
                              v180 |= v183 << (v182 - 32);
                            ++v176;
                            ++v181;
                            v182 -= 8;
                          }
                          while ( v181 < v179 );
                          LODWORD(dwBytes) = v180;
                          v184 = 0;
                          LODWORD(v52) = v180 ^ 0xE0E72D5C;
                          v185 = v178 ^ 0x90DDC3B0;
                          v771 = (int)v52;
                          v768 = v178 ^ 0x90DDC3B0;
                          if ( (v157 & 7) != 0 )
                          {
                            do
                            {
                              if ( v184 >= 4 )
                              {
                                v185 = __ROL4__(v185, 8);
                                *v177 = v185;
                              }
                              else
                              {
                                LODWORD(v52) = __ROL4__((_DWORD)v52, 8);
                                *v177 = (_BYTE)v52;
                              }
                              ++v177;
                              ++v184;
                            }
                            while ( v184 < v179 );
                            LODWORD(v52) = v771;
                            v185 = v768;
                          }
                          v186 = v179 - 4;
                          if ( v179 - 4 <= 0 )
                          {
                            v768 = 0;
                            v175 = 0;
                            if ( v186 < 0 )
                            {
                              LODWORD(v52) = (unsigned int)v52 >> (-8 * v186) << (-8 * v186);
                              v771 = (int)v52;
                            }
                          }
                          else
                          {
                            v175 = v185 >> (8 * (4 - v186)) << (8 * (4 - v186));
                            v768 = v175;
                          }
                        }
                        v187 = v157 >> 3;
                        if ( v157 >> 3 )
                        {
                          v188 = dwBytes;
                          v189 = v177 + 7;
                          v190 = v176 + 2;
                          do
                          {
                            v191 = *(v190 - 1) | (*(v190 - 2) << 8);
                            v192 = v190[2] << 8;
                            v193 = *v190;
                            v190 += 8;
                            v194 = *(v190 - 7) | ((v193 | (v191 << 8)) << 8);
                            v195 = *(v190 - 3) | ((*(v190 - 4) | ((*(v190 - 5) | v192) << 8)) << 8);
                            v196 = v195 ^ v175;
                            v197 = v194 ^ (__ROR4__(v196, 5) + 18333 * __ROL4__(-1972736996 - v196, 11)) ^ (unsigned int)v52;
                            v198 = (47098 * (v197 ^ 0x479D)) ^ __ROR4__(v197, 1) ^ v196;
                            v199 = __ROR4__(v198, 1) ^ (27676 * __ROL4__(v198 ^ 0x8A6A, 2)) ^ v197;
                            v200 = (35434 * __ROL4__(v199 ^ 0xB7FA479D, 5) - (v199 >> 8)) ^ v198;
                            v201 = (v200 >> 1) ^ (18333 * (v200 ^ 0x8A6A)) ^ v199;
                            v202 = (v201 >> 2) ^ (47098 * __ROL4__(v201 - 18333, 5)) ^ v200;
                            v203 = (__ROL4__(v202, 14) + 27676 * __ROL4__(v202 ^ 0xB7FA, 1)) ^ v201;
                            v204 = v202 ^ (v203 - 35434) ^ 0xB7FA479D;
                            v205 = (47098 * (__ROR4__(v204, 8) - 18333)) ^ v203;
                            v206 = v205 ^ v204 ^ 0x3D902B81;
                            v207 = __ROR4__(v206, 9) ^ (27676 * __ROR4__(-1208334435 - v206, 4)) ^ v205;
                            v208 = ((v207 >> 13) + 35434 * __ROL4__(v207 ^ 0x479D, 6)) ^ v206;
                            v209 = (v208 >> 15) ^ (18333 * __ROL4__(v208 - 27676, 3)) ^ (v208 + 1972718663) ^ v207;
                            v210 = (47098 * (v209 - 27676) - (v209 >> 13)) ^ v208;
                            v211 = __ROR4__(v210, 11) ^ (27676 * __ROR4__(-1208334435 - v210, 9)) ^ v209;
                            v212 = (v211 + 1208299001) ^ v210;
                            v213 = (18333 * (v212 ^ 0xB7FA) - __ROR4__(v212, 7)) ^ v211;
                            v214 = (47098 * __ROL4__(v213 ^ 0x8A6A, 4) - __ROR4__(v213, 16)) ^ v212;
                            v215 = (__ROR4__(v214, 4) + 27676 * __ROR4__(-1208334435 - v214, 10)) ^ v213;
                            v216 = __ROR4__(v215, 9) ^ (35434 * __ROR4__(v215 + 1208334435, 4)) ^ v214;
                            v217 = (18333 * __ROL4__(v216 ^ 0x8A6A6C1C, 8) - __ROL4__(v216, 2)) ^ v215;
                            v218 = (47098 * __ROR4__(-1972736996 - v217, 11) - __ROR4__(v217, 12)) ^ v216;
                            v219 = (v218 >> 8) ^ (27676 * (v218 ^ 0xB7FA)) ^ v217;
                            v771 = v188 ^ v219;
                            v188 = v194;
                            v768 = v178 ^ v219 ^ v218 ^ 0x3D902B81;
                            v178 = v195;
                            *(v189 - 4) = v771;
                            v771 = __ROR4__(v771, 8);
                            *v189 = v768;
                            v189 += 8;
                            v768 = __ROR4__(v768, 8);
                            *(v189 - 13) = v771;
                            v771 = __ROR4__(v771, 8);
                            *(v189 - 9) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v189 - 14) = v771;
                            v771 = __ROR4__(v771, 8);
                            *(v189 - 10) = v768;
                            v768 = __ROR4__(v768, 8);
                            *(v189 - 15) = v771;
                            *(v189 - 11) = v768;
                            LODWORD(v52) = __ROR4__(v771, 8);
                            v175 = __ROR4__(v768, 8);
                            v771 = (int)v52;
                            v768 = v175;
                            --v187;
                          }
                          while ( v187 );
                          v169 = (_QWORD *)v763;
                          v157 = (unsigned __int64)v761;
                          v172 = (char *)v758;
                        }
                        v220 = v157 + 8;
                        *(_QWORD *)&v172[v157] = v173;
                        v829 = v172;
                        v863 = (char *)(v157 + 8);
                        v881 = &qword_180713770;
                        v865 = 8LL;
                        v867 = 160LL;
                        v883 = xmmword_1807136D0;
                        v221 = GetProcessHeap();
                        v222 = HeapAlloc(v221, 8u, 0x30uLL);
                        v223 = v222;
                        if ( v222 )
                        {
                          *v222 = v220;
                          v224 = GetProcessHeap();
                          v225 = HeapAlloc(v224, 8u, v220);
                          if ( !v225 )
                            goto LABEL_258;
                          *((_QWORD *)v223 + 1) = v225;
                          memcpy_0(v225, v172, v220);
                          v223[4] = 160;
                          v226 = GetProcessHeap();
                          v227 = HeapAlloc(v226, 8u, 0xA0uLL);
                          if ( !v227 )
                            goto LABEL_258;
                          *((_QWORD *)v223 + 3) = v227;
                          *v227 = xmmword_1807136D0[0];
                          v227[1] = xmmword_1807136D0[1];
                          v227[2] = xmmword_1807136D0[2];
                          v227[3] = xmmword_1807136D0[3];
                          v227[4] = xmmword_1807136D0[4];
                          v227[5] = xmmword_1807136D0[5];
                          v227[6] = xmmword_1807136D0[6];
                          v227[7] = xmmword_1807136D0[7];
                          v227[8] = xmmword_1807136D0[8];
                          v227[9] = xmmword_1807136D0[9];
                          v223[8] = 8;
                          v228 = GetProcessHeap();
                          v229 = HeapAlloc(v228, 8u, 8uLL);
                          if ( v229 )
                          {
                            *((_QWORD *)v223 + 5) = v229;
                            v169 = v223;
                            *v229 = qword_180713770;
                            v170 = 0;
                            v223 = 0LL;
                          }
                          else
                          {
LABEL_258:
                            v170 = -1073741801;
                          }
                          if ( v223 )
                          {
                            v230 = (void *)*((_QWORD *)v223 + 1);
                            if ( v230 )
                            {
                              v231 = GetProcessHeap();
                              HeapFree(v231, 0, v230);
                              *((_QWORD *)v223 + 1) = 0LL;
                            }
                            v232 = (void *)*((_QWORD *)v223 + 3);
                            if ( v232 )
                            {
                              v233 = GetProcessHeap();
                              HeapFree(v233, 0, v232);
                              *((_QWORD *)v223 + 3) = 0LL;
                            }
                            v234 = (void *)*((_QWORD *)v223 + 5);
                            if ( v234 )
                            {
                              v235 = GetProcessHeap();
                              HeapFree(v235, 0, v234);
                              *((_QWORD *)v223 + 5) = 0LL;
                            }
                            v236 = GetProcessHeap();
                            HeapFree(v236, 0, v223);
                          }
                        }
                        else
                        {
                          v170 = -1073741801;
                        }
                        if ( v170 >= 0 )
                        {
                          v826 = v169;
                          v169 = 0LL;
                        }
                        v158 = (int)v791;
                      }
                      else
                      {
                        v170 = -1073741823;
                      }
                      v52 = v829;
                      if ( v829 )
                      {
                        v237 = GetProcessHeap();
                        HeapFree(v237, 0, v52);
                        v52 = 0LL;
                        v829 = 0LL;
                      }
                      if ( v169 )
                      {
                        v238 = (void *)v169[1];
                        if ( v238 )
                        {
                          v239 = GetProcessHeap();
                          HeapFree(v239, 0, v238);
                          v169[1] = 0LL;
                        }
                        v240 = (void *)v169[3];
                        if ( v240 )
                        {
                          v241 = GetProcessHeap();
                          HeapFree(v241, 0, v240);
                          v169[3] = 0LL;
                        }
                        v52 = (void *)v169[5];
                        if ( v52 )
                        {
                          v242 = GetProcessHeap();
                          HeapFree(v242, 0, v52);
                          v52 = 0LL;
                          v169[5] = 0LL;
                        }
                        v243 = GetProcessHeap();
                        HeapFree(v243, 0, v169);
                      }
                      v159 = (unsigned int *)v787;
                    }
                    else
                    {
                      v170 = -1073741811;
                    }
                    v4 = v170 | 0x10000000;
                    if ( v4 >= 0 )
                    {
                      v244 = (const void **)v826;
                      LODWORD(dwBytes) = 4;
                      v245 = RtlUIntAdd(4u, *(_DWORD *)v826, &dwBytes);
                      if ( v245 < 0
                        || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0)
                        || (v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 4), &dwBytes), v245 < 0)
                        || (v245 = RtlUIntAdd(dwBytes, 4, &dwBytes), v245 < 0) )
                      {
                        v246 = v798;
                      }
                      else
                      {
                        v245 = RtlUIntAdd(dwBytes, *((_DWORD *)v244 + 8), &dwBytes);
                        v246 = v798;
                        if ( v245 >= 0 )
                          v246 = dwBytes;
                        v798 = v246;
                      }
                      if ( v245 >= 0 )
                      {
                        v247 = v246;
                        v248 = GetProcessHeap();
                        v249 = HeapAlloc(v248, 8u, v247);
                        v250 = v249;
                        if ( v249 )
                        {
                          v758 = v249;
                          *v249 = *(_DWORD *)v244;
                          v245 = RtlULongLongAdd((unsigned __int64)v249, 4LL, &v758);
                          if ( v245 >= 0 )
                          {
                            memcpy_0(v758, v244[1], *(unsigned int *)v244);
                            v245 = RtlULongLongAdd((unsigned __int64)v758, *(unsigned int *)v244, &v758);
                            if ( v245 >= 0 )
                            {
                              v251 = v758;
                              *(_DWORD *)v758 = *((_DWORD *)v244 + 4);
                              v245 = RtlULongLongAdd((unsigned __int64)v251, 4LL, &v758);
                              if ( v245 >= 0 )
                              {
                                memcpy_0(v758, v244[3], *((unsigned int *)v244 + 4));
                                v245 = RtlULongLongAdd((unsigned __int64)v758, *((unsigned int *)v244 + 4), &v758);
                                if ( v245 >= 0 )
                                {
                                  v252 = v758;
                                  *(_DWORD *)v758 = *((_DWORD *)v244 + 8);
                                  v245 = RtlULongLongAdd((unsigned __int64)v252, 4LL, &v758);
                                  if ( v245 >= 0 )
                                  {
                                    memcpy_0(v758, v244[5], *((unsigned int *)v244 + 8));
                                    v245 = RtlULongLongAdd((unsigned __int64)v758, *((unsigned int *)v244 + 8), &v758);
                                    if ( v245 >= 0 )
                                    {
                                      v158 = v798;
                                      v801 = v250;
                                      v250 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v250 )
                          {
                            v253 = GetProcessHeap();
                            HeapFree(v253, 0, v250);
                          }
                        }
                        else
                        {
                          v245 = -1073741801;
                        }
                        v52 = 0LL;
                      }
                      v4 = v245 | 0x10000000;
                      if ( v4 >= 0 )
                      {
                        v882 = v52;
                        v838 = (int)v52;
                        v869 = v52;
                        v839 = (int)v52;
                        v792 = 8;
                        v254 = RtlUIntAdd(8u, (int)v779, &v792);
                        v4 = v254 | 0x10000000;
                        if ( v254 < 0 )
                        {
                          LODWORD(v257) = 0;
                        }
                        else
                        {
                          v256 = (v792 + 7) & 0xFFFFFFF8;
                          if ( v256 >= v792 )
                          {
                            v820 = (v792 + 7) & 0xFFFFFFF8;
                            v258 = RtlUIntAdd(v256, v255, &v820);
                            v259 = v822;
                            LODWORD(v257) = 0;
                            v4 = v258;
                            if ( v258 >= 0 )
                              v259 = v820;
                            v822 = v259;
                          }
                          else
                          {
                            v4 = -1073741675;
                            LODWORD(v257) = 0;
                          }
                          if ( v4 < 0 )
                            goto LABEL_504;
                          if ( !*((_QWORD *)&v764 + 1) || (unsigned int)v764 <= 1 )
                            goto LABEL_316;
                          v260 = (unsigned int *)*((_QWORD *)&v764 + 1);
                          v761 = (void *)*((_QWORD *)&v764 + 1);
                          while ( 1 )
                          {
                            v261 = *v260;
                            v4 = RtlULongLongAdd((unsigned __int64)v260, 4LL, &v761);
                            if ( v4 < 0 )
                              break;
                            v4 = RtlULongLongAdd((unsigned __int64)v761, v261, &v761);
                            if ( v4 < 0 )
                              break;
                            v260 = (unsigned int *)v761;
                            if ( v262 != -1 )
                            {
                              v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                              if ( v4 >= 0 )
                              {
                                v264 = v761;
                                v838 = v263;
                                if ( !v263 )
                                  v264 = 0LL;
                                v882 = v264;
                              }
                              break;
                            }
                          }
                          if ( v4 < 0 )
                            goto LABEL_504;
                          if ( (unsigned int)v764 > 2 )
                          {
                            v265 = (unsigned int *)*((_QWORD *)&v764 + 1);
                            v761 = (void *)*((_QWORD *)&v764 + 1);
                            while ( 1 )
                            {
                              v266 = *v265;
                              v4 = RtlULongLongAdd((unsigned __int64)v265, 4LL, &v761);
                              if ( v4 < 0 )
                                break;
                              v4 = RtlULongLongAdd((unsigned __int64)v761, v266, &v761);
                              if ( v4 < 0 )
                                break;
                              v265 = (unsigned int *)v761;
                              if ( (unsigned int)(v268 + 1) >= 2 )
                              {
                                v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                                if ( v4 >= 0 )
                                {
                                  v270 = v761;
                                  LODWORD(v52) = v269;
                                  if ( !v269 )
                                    v270 = 0LL;
                                  v839 = v269;
                                  v869 = v270;
                                }
                                break;
                              }
                            }
                            if ( v4 < 0 )
                              goto LABEL_504;
                            LODWORD(dwBytes) = 4;
                            v4 = RtlUIntAdd(4u, v267, &dwBytes);
                            if ( v4 < 0
                              || (v4 = RtlUIntAdd(dwBytes, 4, &dwBytes), v4 < 0)
                              || (v4 = RtlUIntAdd(dwBytes, v271, &dwBytes), v4 < 0)
                              || (v4 = RtlUIntAdd(dwBytes, 4, &dwBytes), v4 < 0) )
                            {
                              v272 = v824;
                            }
                            else
                            {
                              v4 = RtlUIntAdd(dwBytes, (int)v52, &dwBytes);
                              v272 = v824;
                              if ( v4 >= 0 )
                                v272 = dwBytes;
                              v824 = v272;
                            }
                            if ( v4 < 0 )
                              goto LABEL_504;
                            if ( v272 > 0x400000 )
                            {
                              v4 = -2147418113;
                              goto LABEL_504;
                            }
                            v778 = v272;
                          }
                          else
                          {
LABEL_316:
                            v4 = -1073741811;
                          }
                        }
                        if ( v4 >= 0 )
                        {
                          v273 = v778;
                          v274 = 0;
                          v275 = GetProcessHeap();
                          v276 = (unsigned int *)HeapAlloc(v275, 8u, v273);
                          if ( v276 )
                          {
                            v159 = v276;
                            v787 = v276;
                          }
                          else
                          {
                            v274 = -1073741801;
                          }
                          v4 = v274 | 0x10000000;
                          if ( v4 >= 0 )
                          {
                            v277 = v801;
                            if ( !v801 || !v159 )
                            {
                              v4 = -2147024809;
                              goto LABEL_504;
                            }
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                              && (v278 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v897 = v778;
                              v895[0] = v277;
                              v896 = v158;
                              v895[1] = v159;
                              v281 = ((__int64 (__fastcall *)(__int64, _QWORD *))v278)(134LL, v895);
                              v280 = v778;
                              v4 = v281 | 0x10000000;
                              if ( v281 >= 0 )
                                v280 = v897;
                              v778 = v280;
                            }
                            else
                            {
                              v279 = GetLastError();
                              v4 = v279;
                              if ( v279 > 0 )
                                v4 = (unsigned __int16)v279 | 0x80070000;
                              if ( v4 >= 0 )
                                v4 = -2147467259;
                              v280 = v778;
                            }
                            if ( v4 == -805306333 )
                            {
                              v4 = -2147024774;
                              goto LABEL_504;
                            }
                            if ( v4 >= 0 )
                            {
                              v282 = 0LL;
                              if ( v280 < 4 )
                              {
                                v283 = -1073741762;
                                goto LABEL_428;
                              }
                              v284 = *v159;
                              v257 = (char *)(v159 + 1);
                              if ( v159 + 1 < v159 )
                                goto LABEL_426;
                              if ( v280 - 4 < (unsigned int)v284 )
                              {
LABEL_375:
                                v283 = -1073741762;
LABEL_427:
                                LODWORD(v257) = 0;
                                goto LABEL_428;
                              }
                              v285 = (unsigned int *)&v257[v284];
                              if ( &v257[v284] < v257 || (unsigned int)(v284 + 4) < 4 )
                                goto LABEL_426;
                              if ( v280 - ((_DWORD)v284 + 4) < 4 )
                                goto LABEL_375;
                              v286 = *v285;
                              v287 = v285 + 1;
                              v761 = v285 + 1;
                              if ( v285 + 1 < v285 )
                                goto LABEL_426;
                              v288 = v284 + 8;
                              if ( (int)v284 + 8 < (unsigned int)(v284 + 4) )
                                goto LABEL_426;
                              if ( v280 - v288 < (unsigned int)v286 )
                                goto LABEL_375;
                              v289 = (unsigned int *)((char *)v287 + v286);
                              if ( (unsigned int *)((char *)v287 + v286) < v287 )
                                goto LABEL_426;
                              v290 = v286 + v288;
                              if ( (unsigned int)v286 + v288 < v288 )
                                goto LABEL_426;
                              if ( v280 - v290 < 4 )
                                goto LABEL_375;
                              v291 = *v289;
                              v779 = v289 + 1;
                              if ( v289 + 1 < v289 )
                                goto LABEL_426;
                              v292 = v290 + 4;
                              if ( v290 + 4 < v290 )
                                goto LABEL_426;
                              if ( v280 - v292 < (unsigned int)v291 )
                                goto LABEL_375;
                              if ( (unsigned int)v291 + v292 < v292 )
                              {
LABEL_426:
                                v283 = -1073741675;
                                goto LABEL_427;
                              }
                              if ( v280 != (_DWORD)v291 + v292 || (unsigned int)(v284 + v291 + v286) + 12LL != v280 )
                                goto LABEL_375;
                              v293 = GetProcessHeap();
                              v294 = HeapAlloc(v293, 8u, 0x30uLL);
                              if ( !v294 )
                              {
                                v283 = -1073741801;
                                LODWORD(v257) = 0;
LABEL_416:
                                if ( v283 >= 0 )
                                {
                                  v803 = v282;
                                  v282 = 0LL;
                                }
                                if ( v282 )
                                {
                                  v310 = (void *)v282[1];
                                  if ( v310 )
                                  {
                                    v311 = GetProcessHeap();
                                    HeapFree(v311, 0, v310);
                                    v282[1] = 0LL;
                                  }
                                  v312 = (void *)v282[3];
                                  if ( v312 )
                                  {
                                    v313 = GetProcessHeap();
                                    HeapFree(v313, 0, v312);
                                    v282[3] = 0LL;
                                  }
                                  v314 = (void *)v282[5];
                                  if ( v314 )
                                  {
                                    v315 = GetProcessHeap();
                                    HeapFree(v315, 0, v314);
                                    v282[5] = 0LL;
                                  }
                                  v316 = GetProcessHeap();
                                  HeapFree(v316, 0, v282);
                                }
LABEL_428:
                                v4 = v283 | 0x10000000;
                                if ( v4 < 0 )
                                  goto LABEL_504;
                                v809 = 0LL;
                                v317 = 0;
                                v860 = 0LL;
                                if ( !v803
                                  || (v318 = (unsigned int *)*((_QWORD *)v803 + 1), (v779 = v318) == 0LL)
                                  || !*(_DWORD *)v803 )
                                {
                                  v317 = -1073741811;
                                  goto LABEL_469;
                                }
                                v319 = *(unsigned int *)v803 - 8LL;
                                v763 = v319;
                                v320 = DirectUI::HAlloc((DirectUI *)v319);
                                v761 = v320;
                                v322 = (DirectUI *)v320;
                                if ( !v320 )
                                {
                                  v369 = v809;
                                  goto LABEL_466;
                                }
                                LOBYTE(v321) = 0;
                                v323 = v318;
                                v324 = v320;
                                v325 = v319 & 7;
                                if ( (v319 & 7) != 0 )
                                {
                                  v765 = -1;
                                  v769 = 0;
                                  v326 = 0;
                                  LODWORD(dwBytes) = 0;
                                  v327 = 0;
                                  v328 = 56;
                                  do
                                  {
                                    v329 = *(unsigned __int8 *)v323;
                                    if ( v327 >= 4 )
                                      LODWORD(v257) = (v329 << v328) | (unsigned int)v257;
                                    else
                                      v326 |= v329 << (v328 - 32);
                                    v323 = (unsigned int *)((char *)v323 + 1);
                                    ++v327;
                                    v328 -= 8;
                                  }
                                  while ( v327 < v325 );
                                  LODWORD(dwBytes) = v326;
                                  v330 = v326 ^ 0x9612A092;
                                  v331 = (unsigned int)v257 ^ 0xEDC2E29B;
                                  v769 = v330;
                                  v765 = (unsigned int)v257 ^ 0xEDC2E29B;
                                  v332 = 0;
                                  if ( (v319 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v332 >= 4 )
                                      {
                                        v331 = __ROL4__(v331, 8);
                                        *v324 = v331;
                                      }
                                      else
                                      {
                                        v330 = __ROL4__(v330, 8);
                                        *v324 = v330;
                                      }
                                      ++v324;
                                      ++v332;
                                    }
                                    while ( v332 < v325 );
                                    v330 = v769;
                                    v331 = v765;
                                  }
                                  v333 = v325 - 4;
                                  if ( v325 - 4 <= 0 )
                                  {
                                    v334 = 0;
                                    v765 = 0;
                                    if ( v333 < 0 )
                                    {
                                      v330 = v330 >> (-8 * v333) << (-8 * v333);
                                      v769 = v330;
                                    }
LABEL_452:
                                    v335 = v319 >> 3;
                                    if ( v319 >> 3 )
                                    {
                                      LODWORD(v321) = dwBytes;
                                      v336 = v324 + 7;
                                      v337 = (unsigned __int8 *)v323 + 2;
                                      do
                                      {
                                        v338 = *(v337 - 1) | (*(v337 - 2) << 8);
                                        v339 = v337[2] << 8;
                                        v340 = *v337;
                                        v337 += 8;
                                        v341 = *(v337 - 7) | ((v340 | (v338 << 8)) << 8);
                                        v342 = v341 ^ v330;
                                        v343 = *(v337 - 3) | ((*(v337 - 4) | ((*(v337 - 5) | v339) << 8)) << 8);
                                        v344 = v342 ^ v343 ^ v334 ^ 0xA1FA10AF;
                                        v345 = (__ROL4__(v344, 10) + 3869 * __ROL4__(v344 + 1510006862, 5)) ^ v342;
                                        v346 = (42495 * __ROR4__(v345 + 67440413, 9) - __ROL4__(v345, 2)) ^ v344;
                                        v347 = (8114 * (v346 - 3869) - (v346 >> 13)) ^ v345;
                                        v348 = (1029 * __ROL4__(v347 ^ 0xA5FF, 6) - __ROL4__(v347, 2)) ^ v346;
                                        v349 = (67440413 - (v348 ^ 0xA5FF1FB2)) ^ v347;
                                        v350 = (42495 * (v349 ^ 0xF1D)) ^ __ROR4__(v349, 6) ^ v348;
                                        v351 = (__ROL4__(v350, 2) + 8114 * __ROR4__(v350 + 67440413, 15)) ^ v349;
                                        v352 = (1029 * __ROR4__(v351 + 1510006862, 14) - __ROL4__(v351, 8)) ^ v350;
                                        v353 = __ROR4__(v352, 10) ^ (3869 * __ROR4__(v352 ^ 0xA5FF1FB2, 12)) ^ v351;
                                        v354 = (v353 >> 10) ^ (42495 * (v353 ^ 0x405)) ^ v352;
                                        v355 = (1029 * (__ROR4__(~v354, 5) + 8114)) ^ v353;
                                        v356 = v355 ^ v354 ^ 0xA1FA10AF;
                                        v357 = (__ROR4__(v356, 16) + 3869 * __ROL4__(v356 - 1510006862, 13)) ^ v355;
                                        v358 = (42495 * __ROR4__(v357 - 67440413, 6) - __ROR4__(v357, 4)) ^ v356;
                                        v359 = (8114 * __ROR4__(67440413 - v358, 8) - __ROR4__(v358, 10)) ^ v357;
                                        v360 = (1029 * (v359 ^ 0x1FB2) + __ROR4__(v359, 11)) ^ v358;
                                        v361 = v359 ^ (v360 - 3869) ^ 0xA5FF1FB2;
                                        v362 = (42495 * (v359 ^ (v360 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v361, 7) ^ v360;
                                        v363 = ((v362 >> 5) + 8114 * (v362 ^ 0xA5FF)) ^ v361;
                                        v364 = (1029 * (v363 ^ 0xF1D) - __ROR4__(v363, 11)) ^ v362;
                                        v365 = (__ROL4__(v364, 2) + 3869 * __ROR4__(v364 + 1510006862, 9)) ^ v363;
                                        v366 = (v365 >> 14) ^ (42495 * (v365 ^ 0xF1D)) ^ v364;
                                        v765 = (unsigned int)v257 ^ v366;
                                        LODWORD(v257) = v343;
                                        v367 = (unsigned int)v321 ^ (8114 * __ROL4__(v366 ^ 0x4050F1D, 5) - (v366 >> 2));
                                        v321 = (void *)v341;
                                        v769 = v367 ^ v365;
                                        *(v336 - 4) = v367 ^ v365;
                                        v769 = __ROR4__(v769, 8);
                                        *v336 = v765;
                                        v336 += 8;
                                        v765 = __ROR4__(v765, 8);
                                        *(v336 - 13) = v769;
                                        v769 = __ROR4__(v769, 8);
                                        *(v336 - 9) = v765;
                                        v765 = __ROR4__(v765, 8);
                                        *(v336 - 14) = v769;
                                        v769 = __ROR4__(v769, 8);
                                        *(v336 - 10) = v765;
                                        v765 = __ROR4__(v765, 8);
                                        *(v336 - 15) = v769;
                                        *(v336 - 11) = v765;
                                        v330 = __ROR4__(v769, 8);
                                        v334 = __ROR4__(v765, 8);
                                        v769 = v330;
                                        v765 = v334;
                                        --v335;
                                      }
                                      while ( v335 );
                                      v319 = v763;
                                      LOBYTE(v321) = 0;
                                      v322 = (DirectUI *)v761;
                                    }
                                    for ( m = 0LL; m < v319; ++m )
                                      LOBYTE(v321) = *((_BYTE *)v322 + m) ^ (unsigned __int8)v321;
                                    if ( (unsigned __int8)v321 == *(_QWORD *)((char *)v779 + v319) )
                                    {
                                      v369 = v322;
                                      v860 = v319;
                                      v809 = v322;
                                      v322 = 0LL;
                                      v370 = 0;
                                    }
                                    else
                                    {
                                      v369 = v809;
                                      v370 = -1073425151;
                                    }
                                    if ( v322 )
                                    {
                                      DirectUI::HFree(v322, v321);
                                      v369 = v809;
                                    }
                                    if ( v370 >= 0 )
                                    {
                                      v776 = v369;
                                      v369 = 0LL;
                                      v809 = 0LL;
                                      v785 = v860;
                                      goto LABEL_467;
                                    }
LABEL_466:
                                    v317 = -1073741823;
LABEL_467:
                                    if ( v369 )
                                    {
                                      v371 = GetProcessHeap();
                                      HeapFree(v371, 0, v369);
                                      v809 = 0LL;
                                    }
LABEL_469:
                                    v4 = v317 | 0x10000000;
                                    if ( v4 < 0 )
                                      goto LABEL_504;
                                    LODWORD(dwBytes) = 0;
                                    v763 = (size_t)v776;
                                    if ( v785 >= 4 )
                                    {
                                      v372 = *(_DWORD *)v776;
                                      v374 = RtlULongLongAdd((unsigned __int64)v776, 4LL, &v763);
                                      if ( v374 < 0 )
                                        goto LABEL_503;
                                      v374 = RtlUIntAdd(0, v373, &dwBytes);
                                      if ( v374 < 0 )
                                        goto LABEL_503;
                                      if ( v785 - (unsigned int)dwBytes >= v376 )
                                      {
                                        v377 = *(unsigned int *)v763;
                                        v374 = RtlULongLongAdd(v763, v375, &v763);
                                        if ( v374 < 0 )
                                          goto LABEL_503;
                                        v374 = RtlUIntAdd(dwBytes, v378, &dwBytes);
                                        if ( v374 < 0 )
                                          goto LABEL_503;
                                        if ( v785 - (unsigned int)dwBytes >= (unsigned int)v377 )
                                        {
                                          v374 = RtlUIntAdd(dwBytes, v377, &dwBytes);
                                          if ( v374 < 0 )
                                            goto LABEL_503;
                                          v381 = (const void *)v763;
                                          if ( v379 + (unsigned __int64)v785 >= v377 + v763
                                            && v785 + v379 - v377 - v763 < 8 )
                                          {
                                            v382 = v380;
                                            v374 = v380;
                                            v383 = v380;
                                            if ( !v763 )
                                              goto LABEL_492;
                                            v374 = RtlULongLongAdd(v763, (unsigned int)v377, &v763);
                                            if ( v374 < 0 )
                                              goto LABEL_500;
                                            v385 = v763;
                                            if ( (unsigned __int64)v381 < v763 )
                                            {
                                              do
                                              {
                                                v374 = RtlULongLongAdd((unsigned __int64)v384, 4LL, &v763);
                                                if ( v374 < 0 )
                                                  goto LABEL_503;
                                                if ( v763 > v387 )
                                                  goto LABEL_495;
                                                v388 = RtlUIntAdd(4u, *v386, &v758);
                                                v374 = v388;
                                                if ( v388 >= 0 )
                                                  v390 = (unsigned int)v758;
                                                v841 = v390;
                                                if ( v388 < 0 )
                                                  goto LABEL_503;
                                                v374 = RtlULongLongAdd(v389, v390, &v761);
                                                if ( v374 < 0 )
                                                  goto LABEL_503;
                                                v384 = v761;
                                                if ( (unsigned __int64)v761 > v385 )
                                                  goto LABEL_495;
                                                ++v383;
                                              }
                                              while ( (unsigned __int64)v761 < v385 );
                                            }
                                            if ( v384 == (void *)v385 )
                                            {
LABEL_492:
                                              if ( (_DWORD)v377 )
                                              {
                                                v391 = GetProcessHeap();
                                                v382 = (unsigned __int64)HeapAlloc(v391, 8u, v377);
                                                if ( !v382 )
                                                {
                                                  v374 = -1073741801;
                                                  goto LABEL_500;
                                                }
                                                v374 = 0;
                                              }
                                              if ( v381 )
                                                memcpy_0((void *)v382, v381, v377);
                                              *((_QWORD *)&v786 + 1) = v382;
                                              *(_QWORD *)&v786 = __PAIR64__(v377, v383);
LABEL_500:
                                              if ( v374 < 0 || v372 == (_DWORD)v786 )
                                                goto LABEL_503;
                                              goto LABEL_502;
                                            }
LABEL_495:
                                            v374 = -1073741811;
LABEL_503:
                                            v4 = v374 | 0x10000000;
                                            goto LABEL_504;
                                          }
                                        }
                                      }
                                    }
LABEL_502:
                                    v374 = -1073741762;
                                    goto LABEL_503;
                                  }
                                  v334 = v331 >> (8 * (4 - v333)) << (8 * (4 - v333));
                                }
                                else
                                {
                                  LODWORD(dwBytes) = 0;
                                  LODWORD(v257) = -1;
                                  v334 = 0;
                                  v769 = 0;
                                  v330 = 0;
                                }
                                v765 = v334;
                                goto LABEL_452;
                              }
                              v283 = 0;
                              if ( v257 )
                              {
                                *(_DWORD *)v294 = v284;
                                v295 = GetProcessHeap();
                                v296 = HeapAlloc(v295, 8u, v284);
                                if ( !v296 )
                                {
                                  v283 = -1073741801;
                                  LODWORD(v257) = 0;
                                  goto LABEL_408;
                                }
                                v294[1] = v296;
                                memcpy_0(v296, v257, v284);
                                LODWORD(v257) = 0;
                              }
                              else
                              {
                                *(_DWORD *)v294 = 0;
                                v294[1] = 0LL;
                              }
                              v297 = v761;
                              if ( v761 )
                              {
                                *((_DWORD *)v294 + 4) = v286;
                                v298 = GetProcessHeap();
                                v299 = HeapAlloc(v298, 8u, v286);
                                if ( !v299 )
                                {
LABEL_400:
                                  v283 = -1073741801;
                                  goto LABEL_408;
                                }
                                v294[3] = v299;
                                v283 = 0;
                                memcpy_0(v299, v297, v286);
                              }
                              else
                              {
                                *((_DWORD *)v294 + 4) = 0;
                                v294[3] = 0LL;
                              }
                              v300 = v779;
                              if ( v779 )
                              {
                                *((_DWORD *)v294 + 8) = v291;
                                v301 = GetProcessHeap();
                                v302 = HeapAlloc(v301, 8u, v291);
                                if ( !v302 )
                                  goto LABEL_400;
                                v294[5] = v302;
                                v283 = 0;
                                memcpy_0(v302, v300, v291);
                              }
                              else
                              {
                                *((_DWORD *)v294 + 8) = 0;
                                v294[5] = 0LL;
                              }
                              v282 = v294;
                              v294 = 0LL;
LABEL_408:
                              if ( v294 )
                              {
                                v303 = (void *)v294[1];
                                if ( v303 )
                                {
                                  v304 = GetProcessHeap();
                                  HeapFree(v304, 0, v303);
                                  v294[1] = 0LL;
                                }
                                v305 = (void *)v294[3];
                                if ( v305 )
                                {
                                  v306 = GetProcessHeap();
                                  HeapFree(v306, 0, v305);
                                  v294[3] = 0LL;
                                }
                                v307 = (void *)v294[5];
                                if ( v307 )
                                {
                                  v308 = GetProcessHeap();
                                  HeapFree(v308, 0, v307);
                                  v294[5] = 0LL;
                                }
                                v309 = GetProcessHeap();
                                HeapFree(v309, 0, v294);
                              }
                              goto LABEL_416;
                            }
                          }
                        }
                      }
                    }
                  }
LABEL_504:
                  v392 = (void *)pcchLength;
                  if ( pcchLength )
                  {
                    v393 = GetProcessHeap();
                    HeapFree(v393, 0, v392);
                  }
                  v394 = v826;
                  if ( v826 )
                  {
                    v395 = (void *)*((_QWORD *)v826 + 1);
                    if ( v395 )
                    {
                      v396 = GetProcessHeap();
                      HeapFree(v396, 0, v395);
                      v394[1] = 0LL;
                    }
                    v397 = (void *)v394[3];
                    if ( v397 )
                    {
                      v398 = GetProcessHeap();
                      HeapFree(v398, 0, v397);
                      v394[3] = 0LL;
                    }
                    v399 = (void *)v394[5];
                    if ( v399 )
                    {
                      v400 = GetProcessHeap();
                      HeapFree(v400, 0, v399);
                      v394[5] = 0LL;
                    }
                    v401 = GetProcessHeap();
                    HeapFree(v401, 0, v394);
                    v826 = 0LL;
                  }
                  v402 = v801;
                  if ( v801 )
                  {
                    v403 = GetProcessHeap();
                    HeapFree(v403, 0, v402);
                  }
                  v404 = v787;
                  if ( v787 )
                  {
                    v405 = GetProcessHeap();
                    HeapFree(v405, 0, v404);
                  }
                  v406 = v803;
                  if ( v803 )
                  {
                    v407 = (void *)*((_QWORD *)v803 + 1);
                    if ( v407 )
                    {
                      v408 = GetProcessHeap();
                      HeapFree(v408, 0, v407);
                      v406[1] = 0LL;
                    }
                    v409 = (void *)v406[3];
                    if ( v409 )
                    {
                      v410 = GetProcessHeap();
                      HeapFree(v410, 0, v409);
                      v406[3] = 0LL;
                    }
                    v411 = (void *)v406[5];
                    if ( v411 )
                    {
                      v412 = GetProcessHeap();
                      HeapFree(v412, 0, v411);
                      v406[5] = 0LL;
                    }
                    v413 = GetProcessHeap();
                    HeapFree(v413, 0, v406);
                  }
                  v414 = v776;
                  if ( v776 )
                  {
                    v415 = GetProcessHeap();
                    HeapFree(v415, 0, v414);
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  if ( !(_DWORD)v786 )
                  {
LABEL_530:
                    v4 = -1073425151;
LABEL_531:
                    v6 = i;
                    goto LABEL_104;
                  }
                  if ( *((_QWORD *)&v786 + 1) )
                  {
                    pcchLength = *((_QWORD *)&v786 + 1);
                    v4 = RtlULongLongAdd(*((unsigned __int64 *)&v786 + 1), 4LL, &pcchLength);
                    if ( v4 < 0 )
                    {
                      v416 = v830;
                      v417 = v871;
                    }
                    else
                    {
                      v417 = (int *)pcchLength;
                      v830 = v416;
                      if ( !v416 )
                        v417 = 0LL;
                      v871 = v417;
                    }
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v416 != 4 )
                      goto LABEL_541;
                    v790 = *v417;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  v4 = v790;
                  if ( v790 == -805306333 )
                    v4 = -2147024774;
                  v790 = v4;
                  if ( v4 != -2147024774 && v4 < 0 )
                    goto LABEL_531;
                  if ( (_DWORD)v786 != 6 )
                    goto LABEL_530;
                  if ( *((_QWORD *)&v786 + 1) )
                  {
                    v418 = (void *)*((_QWORD *)&v786 + 1);
                    v761 = (void *)*((_QWORD *)&v786 + 1);
                    do
                    {
                      v4 = RtlULongLongAdd((unsigned __int64)v418, 4LL, &v761);
                      if ( v4 < 0 )
                        goto LABEL_559;
                      v4 = RtlULongLongAdd((unsigned __int64)v761, v419, &v761);
                      if ( v4 < 0 )
                        goto LABEL_559;
                      v418 = v761;
                    }
                    while ( v420 == -1 );
                    v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                    if ( v4 < 0 )
                    {
LABEL_559:
                      v421 = v846;
                      v422 = v884;
                      goto LABEL_560;
                    }
                    v422 = v761;
                    v846 = v421;
                    if ( !v421 )
                      v422 = 0LL;
                    v884 = v422;
LABEL_560:
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v421 != 8 )
                      goto LABEL_541;
                    v877 = *v422;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  if ( *((_QWORD *)&v786 + 1) )
                  {
                    v423 = (void *)*((_QWORD *)&v786 + 1);
                    v761 = (void *)*((_QWORD *)&v786 + 1);
                    do
                    {
                      v4 = RtlULongLongAdd((unsigned __int64)v423, 4LL, &v761);
                      if ( v4 < 0 )
                        goto LABEL_574;
                      v4 = RtlULongLongAdd((unsigned __int64)v761, v424, &v761);
                      if ( v4 < 0 )
                        goto LABEL_574;
                      v423 = v761;
                    }
                    while ( (unsigned int)(v425 + 1) < 2 );
                    v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                    if ( v4 < 0 )
                    {
LABEL_574:
                      v426 = v832;
                      v427 = v873;
                      goto LABEL_575;
                    }
                    v427 = v761;
                    v832 = v426;
                    if ( !v426 )
                      v427 = 0LL;
                    v873 = v427;
LABEL_575:
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v426 != 4 )
                      goto LABEL_541;
                    v842 = *v427;
                  }
                  else
                  {
                    v4 = -1073741811;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  if ( !*((_QWORD *)&v786 + 1) )
                  {
                    v4 = -1073741811;
                    goto LABEL_531;
                  }
                  v428 = (void *)*((_QWORD *)&v786 + 1);
                  v761 = (void *)*((_QWORD *)&v786 + 1);
                  while ( 1 )
                  {
                    v4 = RtlULongLongAdd((unsigned __int64)v428, 4LL, &v761);
                    if ( v4 < 0 )
                      break;
                    v4 = RtlULongLongAdd((unsigned __int64)v761, v429, &v761);
                    if ( v4 < 0 )
                      break;
                    v428 = v761;
                    if ( (unsigned int)(v430 + 1) >= 3 )
                    {
                      v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                      if ( v4 >= 0 )
                      {
                        v432 = v761;
                        v840 = v431;
                        if ( !v431 )
                          v432 = 0LL;
                        v891 = v432;
                      }
                      break;
                    }
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  v433 = (unsigned int *)*((_QWORD *)&v786 + 1);
                  v761 = (void *)*((_QWORD *)&v786 + 1);
                  do
                  {
                    v434 = *v433;
                    v4 = RtlULongLongAdd((unsigned __int64)v433, 4LL, &v761);
                    if ( v4 < 0 )
                      goto LABEL_598;
                    v4 = RtlULongLongAdd((unsigned __int64)v761, v434, &v761);
                    if ( v4 < 0 )
                      goto LABEL_598;
                    v433 = (unsigned int *)v761;
                  }
                  while ( (unsigned int)(v435 + 1) < 4 );
                  v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                  if ( v4 < 0 )
                  {
LABEL_598:
                    v436 = v834;
                    v437 = v875;
                    goto LABEL_599;
                  }
                  v437 = (unsigned int *)v761;
                  v834 = v436;
                  if ( !v436 )
                    v437 = 0LL;
                  v875 = v437;
LABEL_599:
                  if ( v4 < 0 )
                  {
                    v438 = v844;
                  }
                  else
                  {
                    if ( v436 != 4 )
                      goto LABEL_541;
                    v438 = *v437;
                    v844 = *v437;
                  }
                  if ( v4 < 0 )
                    goto LABEL_531;
                  v439 = (unsigned int *)*((_QWORD *)&v786 + 1);
                  v761 = (void *)*((_QWORD *)&v786 + 1);
                  do
                  {
                    v440 = *v439;
                    v4 = RtlULongLongAdd((unsigned __int64)v439, 4LL, &v761);
                    if ( v4 < 0 )
                      goto LABEL_612;
                    v4 = RtlULongLongAdd((unsigned __int64)v761, v440, &v761);
                    if ( v4 < 0 )
                      goto LABEL_612;
                    v439 = (unsigned int *)v761;
                  }
                  while ( (unsigned int)(v443 + 1) < 5 );
                  v4 = RtlULongLongAdd((unsigned __int64)v761, 4LL, &v761);
                  if ( v4 < 0 )
                  {
LABEL_612:
                    v444 = v836;
                    v445 = v886;
                    goto LABEL_613;
                  }
                  v445 = v761;
                  v836 = v444;
                  if ( !v444 )
                    v445 = 0LL;
                  v886 = v445;
LABEL_613:
                  if ( v4 < 0 )
                  {
                    v446 = v823;
                    goto LABEL_617;
                  }
                  if ( v444 == 4 )
                  {
                    v446 = *v445;
                    v823 = *v445;
LABEL_617:
                    if ( v4 < 0 )
                      goto LABEL_531;
                    if ( v851 == v877 )
                    {
                      v814 = v842;
                      v812 = v438;
                      v800 = v446;
                      if ( v438 > 4 || v441 > 4 )
                      {
                        v4 = -2147024774;
                      }
                      else
                      {
                        memcpy_0(v852, v442, v441);
                        if ( v790 )
                          v4 = v790;
                      }
                      goto LABEL_531;
                    }
                    goto LABEL_530;
                  }
LABEL_541:
                  v4 = -1073741789;
                  goto LABEL_531;
                }
                v134 = (int *)*((_QWORD *)&v764 + 1);
                v763 = *((_QWORD *)&v764 + 1);
                if ( (_DWORD)v764 )
                {
                  do
                  {
                    v135 = RtlUIntAdd(v63, *v134, &v758);
                    v4 = v135;
                    if ( v135 >= 0 )
                      v137 = (unsigned int)v758;
                    v802 = v137;
                    if ( v135 < 0 )
                      goto LABEL_189;
                    v4 = RtlULongLongAdd(v136, v137, &v763);
                    if ( v4 < 0 )
                      goto LABEL_189;
                    v134 = (int *)v763;
                  }
                  while ( v138 + 1 < (unsigned int)v764 );
                }
                v4 = RtlULongLongAdd((unsigned __int64)v134, v63, &v775);
                if ( v4 < 0 )
                  goto LABEL_189;
                if ( (unsigned __int64)(v139 + 2) <= *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
                {
                  v140 = v775;
                  *v139 = v63;
                  *v140 = v819;
                  LODWORD(v764) = v764 + 1;
                  goto LABEL_189;
                }
LABEL_168:
                v4 = -1073741789;
                goto LABEL_104;
              }
            }
          }
        }
        else
        {
          v4 = -1073741811;
        }
        if ( v4 < 0 )
          goto LABEL_104;
        goto LABEL_172;
      }
      v65 = (int *)*((_QWORD *)&v764 + 1);
      v763 = *((_QWORD *)&v764 + 1);
      if ( (_DWORD)v764 )
      {
        while ( 1 )
        {
          v66 = RtlUIntAdd(4u, *v65, &v758);
          v4 = v66;
          if ( v66 >= 0 )
            v69 = (unsigned int)v758;
          v797 = v69;
          if ( v66 < 0 )
            break;
          v4 = RtlULongLongAdd(v68, v69, &v763);
          if ( v4 < 0 )
            goto LABEL_79;
          v65 = (int *)v763;
          if ( v70 + 1 >= (unsigned int)v764 )
            goto LABEL_76;
        }
        v63 = v67;
        goto LABEL_83;
      }
LABEL_76:
      v4 = RtlULongLongAdd((unsigned __int64)v65, 4LL, &v775);
      if ( v4 < 0 )
      {
        v63 = v51;
        goto LABEL_83;
      }
      if ( (unsigned __int64)v71 + v14 + 4 > *((_QWORD *)&v764 + 1) + (unsigned __int64)DWORD1(v764) )
        goto LABEL_41;
      v72 = v775;
      *v71 = v14;
      memcpy_0(v72, v13, v14);
      LODWORD(v764) = v764 + 1;
    }
    else
    {
      v4 = -1073741811;
    }
LABEL_79:
    v63 = 4LL;
    goto LABEL_83;
  }
  v4 = -2147024882;
LABEL_1013:
  v753 = v796;
LABEL_1014:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v784);
  if ( v4 < 0 )
  {
    switch ( v4 )
    {
      case -805306316:
        v4 = -1073418222;
LABEL_1017:
        v754 = v4;
        goto LABEL_1027;
      case -805306139:
      case -1073425151:
        v4 = -1073418201;
        break;
      case -805306306:
        v4 = -1073418200;
        goto LABEL_1017;
    }
    if ( v4 != -2147024774 )
      goto LABEL_1017;
    goto LABEL_1024;
  }
  if ( v753 != 4 )
  {
LABEL_1024:
    v754 = -1073418210;
    goto LABEL_1027;
  }
  v754 = 0;
  v816 = *v827;
LABEL_1027:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v827);
  if ( (v754 < 0 || v816) && v754 != -2147024894 )
  {
    v789 = 0;
    DWORDW = SHRegGetDWORDW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
               L"EnablePreviewBuilds",
               &v789);
    if ( (DWORDW < 0 || v789) && DWORDW != -2147024894 )
      *(_BYTE *)v2 = 1;
  }
  return 0LL;
}
