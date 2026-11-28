/*
 * XREFs of ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F0B50
 * Callers:
 *     <none>
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsLaptop@@YAHXZ @ 0x18012B0A4 (-IsLaptop@@YAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall TaskCondEval_IsPresentationSettingsEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int *v2; // r15
  BOOL v3; // r14d
  unsigned int v4; // ebx
  HLOCAL v5; // rax
  int v6; // edi
  char *v7; // r14
  void *v8; // r13
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  char *v11; // r11
  char *v12; // r15
  size_t v13; // rsi
  HANDLE v14; // rax
  void *v15; // rax
  void *v16; // r12
  unsigned int v17; // r14d
  int v18; // eax
  int v19; // r10d
  int v20; // eax
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  int v24; // r9d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  int v28; // r9d
  int v29; // eax
  int v30; // r10d
  int v31; // eax
  size_t v32; // rdx
  int v33; // r9d
  int v34; // eax
  int v35; // r10d
  int v36; // eax
  int v37; // eax
  int v38; // r10d
  int v39; // eax
  int v40; // r9d
  int v41; // eax
  int v42; // r10d
  int v43; // eax
  int v44; // r9d
  unsigned int v45; // ebx
  HANDLE v46; // rax
  LPVOID v47; // rax
  size_t v48; // rdx
  _DWORD *v49; // r9
  _DWORD *v50; // rcx
  int v51; // eax
  int *v52; // r9
  int v53; // eax
  unsigned __int64 v54; // r9
  unsigned int v55; // r10d
  int v56; // r11d
  int v57; // eax
  _DWORD *v58; // r9
  void *v59; // rcx
  __int64 v60; // r12
  int v61; // eax
  int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  int v68; // eax
  unsigned int *v69; // r9
  void *v70; // rcx
  int v71; // eax
  int *v72; // r9
  int v73; // eax
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  int v77; // eax
  _DWORD *v78; // r9
  _QWORD *v79; // rax
  void *v80; // rbx
  HANDLE v81; // rax
  void *v82; // rbx
  HANDLE v83; // rax
  HANDLE v84; // rax
  HANDLE v85; // rax
  char *v86; // r14
  void *v87; // r13
  HANDLE v88; // rax
  char *v89; // rax
  char *v90; // r15
  size_t v91; // rsi
  HANDLE v92; // rax
  void *v93; // rax
  void *v94; // r12
  unsigned int v95; // r14d
  unsigned int v96; // r9d
  int v97; // eax
  unsigned int v98; // r9d
  int v99; // r10d
  int v100; // eax
  unsigned int v101; // r9d
  int v102; // r10d
  int v103; // eax
  int v104; // r10d
  unsigned int v105; // ebx
  HANDLE v106; // rax
  LPVOID v107; // rax
  int v108; // eax
  _DWORD *v109; // r9
  _DWORD *v110; // rdx
  int v111; // r11d
  int v112; // eax
  int v113; // edx
  int v114; // eax
  int v115; // edx
  int v116; // ebx
  int *v117; // r9
  int v118; // eax
  unsigned __int64 v119; // r9
  unsigned int v120; // r10d
  _DWORD *v121; // r9
  __int64 v122; // r11
  void *v123; // rcx
  int *v124; // r9
  int v125; // eax
  unsigned __int64 v126; // r9
  unsigned int v127; // r10d
  int v128; // r11d
  int v129; // eax
  _DWORD *v130; // r9
  _DWORD *v131; // rcx
  int v132; // eax
  int v133; // edx
  int *v134; // r9
  int v135; // eax
  unsigned __int64 v136; // r9
  unsigned int v137; // r10d
  int v138; // r11d
  int v139; // eax
  _DWORD *v140; // r9
  _DWORD *v141; // rcx
  int v142; // eax
  unsigned int v143; // ecx
  int v144; // r10d
  int v145; // eax
  unsigned int v146; // r10d
  int v147; // r9d
  int v148; // eax
  int v149; // r9d
  int v150; // eax
  int v151; // r9d
  int v152; // eax
  int v153; // r9d
  int v154; // eax
  int v155; // r9d
  int v156; // eax
  char *v157; // r13
  unsigned __int64 v158; // r14
  int v159; // r15d
  unsigned int *v160; // r12
  int v161; // edi
  unsigned int v162; // eax
  unsigned int v163; // ebx
  HANDLE v164; // rax
  char *v165; // rax
  char *v166; // rbx
  __int64 v167; // rdx
  size_t v168; // rcx
  HANDLE v169; // rax
  _QWORD *v170; // rsi
  int v171; // edi
  _BYTE *v172; // rax
  char *v173; // r12
  unsigned __int8 v174; // dl
  unsigned __int64 j; // rcx
  int v176; // edi
  signed int v177; // ebx
  unsigned __int8 *v178; // r9
  _BYTE *v179; // r10
  int v180; // r13d
  signed int v181; // r8d
  int v182; // edi
  char v183; // r11
  int v184; // eax
  int v185; // eax
  unsigned int v186; // edi
  int v187; // eax
  unsigned __int64 v188; // r15
  int v189; // esi
  _BYTE *v190; // r12
  unsigned __int8 *v191; // r14
  int v192; // r11d
  int v193; // r10d
  int v194; // eax
  int v195; // r11d
  int v196; // r10d
  int v197; // edi
  int v198; // ebx
  int v199; // edi
  unsigned int v200; // ebx
  unsigned int v201; // edi
  unsigned int v202; // ebx
  int v203; // edi
  int v204; // ebx
  unsigned int v205; // r9d
  int v206; // ebx
  int v207; // r9d
  unsigned int v208; // ebx
  unsigned int v209; // r9d
  unsigned int v210; // ebx
  int v211; // r9d
  int v212; // ebx
  int v213; // r9d
  int v214; // ebx
  int v215; // r9d
  int v216; // ebx
  int v217; // r9d
  int v218; // ebx
  unsigned int v219; // r9d
  int v220; // ebx
  unsigned int v221; // edi
  HANDLE v222; // rax
  _DWORD *v223; // rax
  _DWORD *v224; // rbx
  HANDLE v225; // rax
  void *v226; // rax
  HANDLE v227; // rax
  _OWORD *v228; // rax
  HANDLE v229; // rax
  _QWORD *v230; // rax
  void *v231; // r14
  HANDLE v232; // rax
  void *v233; // r14
  HANDLE v234; // rax
  void *v235; // r14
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
  unsigned int v249; // eax
  unsigned int v250; // ebx
  HANDLE v251; // rax
  _DWORD *v252; // rax
  void *v253; // rbx
  int v254; // eax
  void *v255; // rcx
  int v256; // eax
  void *v257; // rcx
  int v258; // eax
  HANDLE v259; // rax
  int v260; // ebx
  int v261; // eax
  int v262; // ecx
  unsigned int v263; // eax
  int v264; // eax
  unsigned int v265; // r9d
  unsigned int v266; // ebx
  int v267; // edi
  HANDLE v268; // rax
  unsigned int *v269; // rax
  unsigned int *v270; // rcx
  unsigned int v271; // esi
  int v272; // r10d
  int v273; // r10d
  char *v274; // rax
  unsigned int *v275; // rcx
  unsigned int v276; // esi
  int v277; // r9d
  int v278; // r10d
  int v279; // r10d
  void *v280; // rax
  int v281; // r11d
  int v282; // eax
  unsigned int v283; // eax
  LPVOID v284; // rdi
  FARPROC v285; // rbx
  signed int v286; // eax
  unsigned int v287; // edx
  int v288; // eax
  _QWORD *v289; // rsi
  int v290; // edi
  SIZE_T v291; // r15
  char *v292; // r13
  unsigned int *v293; // r8
  SIZE_T v294; // r12
  unsigned int *v295; // r9
  unsigned int v296; // r8d
  unsigned int *v297; // rcx
  unsigned int v298; // r9d
  SIZE_T v299; // r14
  unsigned int v300; // ecx
  HANDLE v301; // rax
  _QWORD *v302; // rax
  _QWORD *v303; // rbx
  HANDLE v304; // rax
  void *v305; // rax
  void *v306; // r15
  HANDLE v307; // rax
  void *v308; // rax
  void *v309; // r15
  HANDLE v310; // rax
  void *v311; // rax
  void *v312; // r14
  HANDLE v313; // rax
  void *v314; // r14
  HANDLE v315; // rax
  void *v316; // r14
  HANDLE v317; // rax
  HANDLE v318; // rax
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  HANDLE v325; // rax
  int v326; // edi
  unsigned __int8 *v327; // rsi
  unsigned __int64 v328; // r14
  void *v329; // rax
  void *v330; // rdx
  DirectUI *v331; // r15
  unsigned __int8 *v332; // r9
  _BYTE *v333; // r10
  unsigned int v334; // esi
  int v335; // ebx
  int v336; // r8d
  int v337; // r13d
  char v338; // r11
  int v339; // eax
  unsigned int v340; // ebx
  int v341; // eax
  int v342; // eax
  unsigned __int64 v343; // r12
  _BYTE *v344; // r15
  unsigned __int8 *v345; // r14
  int v346; // r11d
  int v347; // r10d
  int v348; // eax
  unsigned int v349; // r11d
  int v350; // esi
  int v351; // r10d
  unsigned int v352; // ebx
  int v353; // esi
  unsigned int v354; // ebx
  int v355; // esi
  int v356; // ebx
  unsigned int v357; // esi
  int v358; // ebx
  int v359; // esi
  int v360; // ebx
  unsigned int v361; // esi
  int v362; // ebx
  int v363; // esi
  unsigned int v364; // ebx
  int v365; // esi
  int v366; // ebx
  int v367; // esi
  int v368; // ebx
  unsigned int v369; // r9d
  unsigned int v370; // ebx
  int v371; // r9d
  int v372; // ebx
  unsigned int v373; // r9d
  unsigned int v374; // ebx
  unsigned int v375; // ecx
  unsigned __int64 k; // rax
  DirectUI *v377; // rbx
  int v378; // esi
  HANDLE v379; // rax
  int v380; // r13d
  int v381; // edx
  int v382; // edi
  __int64 v383; // rdx
  unsigned int v384; // r10d
  SIZE_T v385; // r14
  int v386; // edx
  __int64 v387; // r9
  const void *v388; // rbx
  char *v389; // r15
  unsigned int v390; // r12d
  void *v391; // r9
  size_t v392; // r11
  int *v393; // r9
  size_t v394; // r11
  int v395; // eax
  unsigned __int64 v396; // r9
  unsigned int v397; // r10d
  HANDLE v398; // rax
  char *v399; // rax
  void *v400; // rbx
  HANDLE v401; // rax
  _QWORD *v402; // rsi
  void *v403; // rbx
  HANDLE v404; // rax
  void *v405; // rbx
  HANDLE v406; // rax
  void *v407; // rbx
  HANDLE v408; // rax
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  _QWORD *v414; // rsi
  void *v415; // rbx
  HANDLE v416; // rax
  void *v417; // rbx
  HANDLE v418; // rax
  void *v419; // rbx
  HANDLE v420; // rax
  HANDLE v421; // rax
  void *v422; // rbx
  HANDLE v423; // rax
  int v424; // r9d
  int *v425; // rax
  void *v426; // rcx
  unsigned int v427; // r10d
  int v428; // r9d
  int v429; // r9d
  _QWORD *v430; // rax
  void *v431; // rcx
  unsigned int v432; // r10d
  int v433; // r9d
  int v434; // r9d
  _DWORD *v435; // rax
  void *v436; // rcx
  unsigned int v437; // r10d
  int v438; // r9d
  int v439; // r10d
  void *v440; // r11
  unsigned int *v441; // rcx
  unsigned int v442; // ebx
  int v443; // r9d
  int v444; // r9d
  unsigned int *v445; // rax
  unsigned int v446; // ebx
  unsigned int *v447; // rcx
  unsigned int v448; // esi
  unsigned int v449; // r10d
  const void *v450; // r11
  int v451; // r9d
  int v452; // r9d
  _DWORD *v453; // rax
  int v454; // ecx
  int *v455; // r9
  unsigned __int64 v456; // r9
  int v457; // r10d
  int v458; // ebx
  _DWORD *v459; // r9
  void *v460; // rcx
  int *v461; // r9
  unsigned __int64 v462; // r9
  int v463; // r10d
  int v464; // ebx
  unsigned int *v465; // r9
  void *v466; // rcx
  int *v467; // r9
  unsigned __int64 v468; // r9
  int v469; // r10d
  int v470; // eax
  _DWORD *v471; // r9
  _QWORD *v472; // rcx
  unsigned int v473; // ecx
  unsigned int v474; // r9d
  size_t v475; // rbx
  unsigned __int64 v476; // r15
  int v477; // r13d
  unsigned int *v478; // r12
  int v479; // esi
  unsigned int v480; // eax
  unsigned int v481; // ebx
  HANDLE v482; // rax
  char *v483; // rax
  char *v484; // rbx
  __int64 v485; // rdx
  void *v486; // rcx
  HANDLE v487; // rax
  int v488; // esi
  _QWORD *v489; // r14
  int v490; // esi
  _BYTE *v491; // rax
  char *v492; // r12
  unsigned __int8 v493; // dl
  unsigned __int64 v494; // rcx
  int v495; // esi
  unsigned __int8 *v496; // r10
  signed int v497; // ebx
  _BYTE *v498; // r9
  signed int v499; // r8d
  int v500; // esi
  int v501; // r13d
  char v502; // r11
  int v503; // eax
  unsigned int v504; // esi
  int v505; // eax
  int v506; // eax
  unsigned __int64 v507; // r13
  int v508; // r14d
  _BYTE *v509; // r15
  int v510; // r12d
  unsigned __int8 *v511; // rdx
  int v512; // r11d
  int v513; // eax
  int v514; // r10d
  int v515; // r10d
  int v516; // esi
  int v517; // ebx
  int v518; // esi
  unsigned int v519; // ebx
  unsigned int v520; // esi
  unsigned int v521; // ebx
  int v522; // esi
  int v523; // ebx
  unsigned int v524; // r9d
  int v525; // ebx
  int v526; // r9d
  unsigned int v527; // ebx
  unsigned int v528; // r9d
  unsigned int v529; // ebx
  int v530; // r9d
  int v531; // ebx
  int v532; // r9d
  int v533; // ebx
  int v534; // r9d
  int v535; // ebx
  int v536; // r9d
  int v537; // ebx
  unsigned int v538; // r9d
  int v539; // ebx
  unsigned int v540; // esi
  HANDLE v541; // rax
  _DWORD *v542; // rax
  _DWORD *v543; // rbx
  HANDLE v544; // rax
  void *v545; // rax
  HANDLE v546; // rax
  _OWORD *v547; // rax
  HANDLE v548; // rax
  _QWORD *v549; // rax
  void *v550; // r15
  HANDLE v551; // rax
  void *v552; // r15
  HANDLE v553; // rax
  void *v554; // r15
  HANDLE v555; // rax
  HANDLE v556; // rax
  void *v557; // rbx
  HANDLE v558; // rax
  void *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rbx
  HANDLE v564; // rax
  HANDLE v565; // rax
  const void **v566; // r14
  int v567; // ecx
  int v568; // esi
  unsigned int v569; // eax
  unsigned int v570; // ebx
  HANDLE v571; // rax
  _DWORD *v572; // rax
  void *v573; // rbx
  int v574; // eax
  void *v575; // rcx
  int v576; // eax
  void *v577; // rcx
  int v578; // eax
  HANDLE v579; // rax
  int v580; // ebx
  int v581; // eax
  int v582; // ecx
  unsigned int v583; // eax
  int v584; // eax
  unsigned int v585; // r9d
  unsigned int v586; // ebx
  int v587; // esi
  HANDLE v588; // rax
  unsigned int *v589; // rax
  unsigned int *v590; // rcx
  unsigned int v591; // r14d
  int v592; // r10d
  int v593; // r10d
  char *v594; // rax
  unsigned int *v595; // rcx
  unsigned int v596; // r14d
  int v597; // r9d
  int v598; // r10d
  int v599; // r10d
  void *v600; // rax
  int v601; // ecx
  int v602; // r11d
  int v603; // eax
  unsigned int v604; // eax
  LPVOID v605; // rsi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v608; // edx
  int v609; // eax
  _QWORD *v610; // r14
  int v611; // esi
  SIZE_T v612; // r13
  unsigned int *v613; // rcx
  unsigned int *v614; // r9
  SIZE_T v615; // r12
  unsigned int *v616; // rcx
  unsigned int v617; // r9d
  unsigned int *v618; // r10
  unsigned int v619; // r8d
  SIZE_T v620; // r15
  unsigned int v621; // ecx
  HANDLE v622; // rax
  _QWORD *v623; // rax
  _QWORD *v624; // rbx
  HANDLE v625; // rax
  void *v626; // rax
  char *v627; // r13
  HANDLE v628; // rax
  void *v629; // rax
  void *v630; // r12
  HANDLE v631; // rax
  void *v632; // rax
  void *v633; // r15
  HANDLE v634; // rax
  void *v635; // r15
  HANDLE v636; // rax
  void *v637; // r15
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
  unsigned __int8 *v649; // r14
  __int64 v650; // r15
  DirectUI *v651; // r15
  void *v652; // rax
  unsigned __int64 v653; // rdx
  DirectUI *v654; // r12
  unsigned __int8 *v655; // r10
  _BYTE *v656; // r9
  int v657; // r13d
  int v658; // r8d
  int v659; // ebx
  char v660; // r14
  int v661; // eax
  unsigned int v662; // ebx
  unsigned int v663; // r14d
  int v664; // eax
  int v665; // eax
  int v666; // ebx
  unsigned __int64 v667; // rax
  int v668; // esi
  _BYTE *v669; // r12
  unsigned __int8 *v670; // r15
  unsigned __int64 v671; // rdx
  int v672; // r11d
  int v673; // r10d
  int v674; // eax
  int v675; // r11d
  int v676; // r14d
  int v677; // r10d
  unsigned int v678; // ebx
  int v679; // r14d
  unsigned int v680; // ebx
  int v681; // r14d
  int v682; // ebx
  unsigned int v683; // r14d
  int v684; // ebx
  int v685; // r14d
  int v686; // ebx
  unsigned int v687; // r14d
  int v688; // ebx
  int v689; // r14d
  unsigned int v690; // ebx
  int v691; // r14d
  int v692; // ebx
  int v693; // r14d
  int v694; // ebx
  unsigned int v695; // r9d
  unsigned int v696; // ebx
  int v697; // r9d
  int v698; // ebx
  unsigned int v699; // r9d
  unsigned int v700; // ebx
  int v701; // ecx
  unsigned __int64 v702; // rax
  int v703; // r14d
  HANDLE v704; // rax
  int v705; // edx
  int v706; // esi
  __int64 v707; // rdx
  SIZE_T v708; // r15
  int v709; // edx
  __int64 v710; // r9
  void *v711; // rbx
  char *v712; // r12
  unsigned int v713; // r13d
  char *v714; // r9
  size_t v715; // r11
  int *v716; // r9
  size_t v717; // r11
  int v718; // eax
  unsigned __int64 v719; // r9
  unsigned int v720; // r10d
  HANDLE v721; // rax
  char *v722; // rax
  void *v723; // r14
  HANDLE v724; // rax
  _QWORD *v725; // r14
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
  _QWORD *v737; // r14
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
  int v748; // edx
  unsigned int v749; // r9d
  int v750; // r10d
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
  SIZE_T dwBytes; // [rsp+28h] [rbp-E0h] BYREF
  void *v764; // [rsp+30h] [rbp-D8h] BYREF
  char *v765; // [rsp+38h] [rbp-D0h]
  void *i; // [rsp+40h] [rbp-C8h] BYREF
  void *v767; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v768; // [rsp+50h] [rbp-B8h]
  size_t v769; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v770; // [rsp+60h] [rbp-A8h] BYREF
  int v771; // [rsp+70h] [rbp-98h]
  int v772; // [rsp+74h] [rbp-94h]
  int v773; // [rsp+78h] [rbp-90h]
  int v774; // [rsp+7Ch] [rbp-8Ch]
  int v775; // [rsp+80h] [rbp-88h]
  unsigned int v776; // [rsp+84h] [rbp-84h]
  unsigned int v777; // [rsp+88h] [rbp-80h]
  int v778; // [rsp+8Ch] [rbp-7Ch]
  __int128 v779; // [rsp+90h] [rbp-78h] BYREF
  size_t pcchLength; // [rsp+A0h] [rbp-68h] BYREF
  void *v781; // [rsp+A8h] [rbp-60h] BYREF
  LPVOID v782; // [rsp+B0h] [rbp-58h] BYREF
  unsigned int v783; // [rsp+B8h] [rbp-50h]
  unsigned int v784; // [rsp+BCh] [rbp-4Ch]
  int v785; // [rsp+C0h] [rbp-48h]
  void *v786; // [rsp+C8h] [rbp-40h] BYREF
  int v787; // [rsp+D0h] [rbp-38h]
  unsigned int v788; // [rsp+D4h] [rbp-34h] BYREF
  unsigned int v789; // [rsp+D8h] [rbp-30h] BYREF
  char *v790; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v791; // [rsp+E8h] [rbp-20h]
  unsigned int v792; // [rsp+ECh] [rbp-1Ch]
  LPVOID v793; // [rsp+F0h] [rbp-18h]
  __int128 v794; // [rsp+F8h] [rbp-10h]
  int v795; // [rsp+108h] [rbp+0h]
  int v796; // [rsp+10Ch] [rbp+4h]
  unsigned __int8 *v797; // [rsp+110h] [rbp+8h]
  int v798; // [rsp+118h] [rbp+10h]
  int v799; // [rsp+11Ch] [rbp+14h]
  int v800; // [rsp+120h] [rbp+18h]
  unsigned int v801; // [rsp+124h] [rbp+1Ch] BYREF
  unsigned int v802; // [rsp+128h] [rbp+20h] BYREF
  int v803; // [rsp+12Ch] [rbp+24h]
  int v804; // [rsp+130h] [rbp+28h]
  int v805; // [rsp+134h] [rbp+2Ch]
  int v806; // [rsp+138h] [rbp+30h]
  LPVOID v807; // [rsp+140h] [rbp+38h]
  unsigned int v808; // [rsp+148h] [rbp+40h]
  LPVOID v809; // [rsp+150h] [rbp+48h]
  int v810; // [rsp+158h] [rbp+50h]
  unsigned int v811; // [rsp+15Ch] [rbp+54h]
  unsigned int v812; // [rsp+160h] [rbp+58h]
  int v813; // [rsp+164h] [rbp+5Ch]
  DirectUI *v814; // [rsp+168h] [rbp+60h]
  DirectUI *v815; // [rsp+170h] [rbp+68h]
  __int128 v816; // [rsp+178h] [rbp+70h]
  int v817; // [rsp+188h] [rbp+80h] BYREF
  int v818; // [rsp+190h] [rbp+88h]
  unsigned int v819; // [rsp+194h] [rbp+8Ch] BYREF
  int v820; // [rsp+198h] [rbp+90h]
  unsigned int v821; // [rsp+19Ch] [rbp+94h]
  unsigned int v822; // [rsp+1A0h] [rbp+98h]
  unsigned int v823; // [rsp+1A4h] [rbp+9Ch]
  int v824; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int v825; // [rsp+1B0h] [rbp+A8h]
  unsigned int v826; // [rsp+1B4h] [rbp+ACh]
  int v827; // [rsp+1B8h] [rbp+B0h] BYREF
  int v828; // [rsp+1C0h] [rbp+B8h]
  unsigned int v829; // [rsp+1C4h] [rbp+BCh] BYREF
  int v830; // [rsp+1C8h] [rbp+C0h] BYREF
  LPVOID v831; // [rsp+1D0h] [rbp+C8h]
  LPVOID v832; // [rsp+1D8h] [rbp+D0h]
  LPVOID v833; // [rsp+1E0h] [rbp+D8h]
  int *v834; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v835; // [rsp+1F0h] [rbp+E8h]
  int v836; // [rsp+1F4h] [rbp+ECh]
  LPVOID v837; // [rsp+1F8h] [rbp+F0h]
  unsigned int v838; // [rsp+200h] [rbp+F8h]
  int v839; // [rsp+204h] [rbp+FCh]
  int v840; // [rsp+208h] [rbp+100h]
  int v841; // [rsp+20Ch] [rbp+104h]
  int v842; // [rsp+210h] [rbp+108h]
  int v843; // [rsp+214h] [rbp+10Ch]
  unsigned int v844; // [rsp+218h] [rbp+110h]
  int v845; // [rsp+21Ch] [rbp+114h]
  int v846; // [rsp+220h] [rbp+118h]
  int v847; // [rsp+224h] [rbp+11Ch]
  int v848; // [rsp+228h] [rbp+120h]
  int v849; // [rsp+22Ch] [rbp+124h]
  int v850; // [rsp+230h] [rbp+128h]
  int v851; // [rsp+234h] [rbp+12Ch]
  int v852; // [rsp+238h] [rbp+130h]
  int v853; // [rsp+23Ch] [rbp+134h]
  size_t Size; // [rsp+240h] [rbp+138h]
  unsigned __int64 v855; // [rsp+248h] [rbp+140h] BYREF
  unsigned __int64 v856; // [rsp+250h] [rbp+148h]
  size_t v857; // [rsp+258h] [rbp+150h]
  DirectUI *v858; // [rsp+260h] [rbp+158h]
  size_t v859; // [rsp+268h] [rbp+160h]
  void *v860; // [rsp+270h] [rbp+168h]
  unsigned __int64 v861; // [rsp+278h] [rbp+170h]
  int *v862; // [rsp+280h] [rbp+178h]
  size_t v863; // [rsp+288h] [rbp+180h]
  unsigned __int64 v864; // [rsp+290h] [rbp+188h] BYREF
  unsigned __int64 v865; // [rsp+298h] [rbp+190h]
  unsigned __int64 v866; // [rsp+2A0h] [rbp+198h]
  void *v867; // [rsp+2A8h] [rbp+1A0h]
  void *v868; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v869; // [rsp+2B8h] [rbp+1B0h]
  char *v870; // [rsp+2C0h] [rbp+1B8h]
  char *v871; // [rsp+2C8h] [rbp+1C0h]
  __int64 v872; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v873; // [rsp+2D8h] [rbp+1D0h]
  __int64 v874; // [rsp+2E0h] [rbp+1D8h]
  __int64 v875; // [rsp+2E8h] [rbp+1E0h]
  void *v876; // [rsp+2F0h] [rbp+1E8h]
  char *v877; // [rsp+2F8h] [rbp+1F0h]
  int *v878; // [rsp+300h] [rbp+1F8h]
  __int64 v879; // [rsp+308h] [rbp+200h]
  _DWORD *v880; // [rsp+310h] [rbp+208h]
  char *v881; // [rsp+318h] [rbp+210h]
  unsigned int *v882; // [rsp+320h] [rbp+218h]
  void *v883; // [rsp+328h] [rbp+220h]
  __int64 v884; // [rsp+330h] [rbp+228h]
  HMODULE hModule; // [rsp+338h] [rbp+230h] BYREF
  int v886; // [rsp+340h] [rbp+238h]
  void *v887; // [rsp+348h] [rbp+240h]
  _DWORD *v888; // [rsp+350h] [rbp+248h]
  char *v889; // [rsp+358h] [rbp+250h]
  HMODULE phModule; // [rsp+360h] [rbp+258h] BYREF
  __int64 *v891; // [rsp+368h] [rbp+260h]
  void *v892; // [rsp+370h] [rbp+268h]
  char *v893; // [rsp+378h] [rbp+270h]
  _QWORD *v894; // [rsp+380h] [rbp+278h]
  int v895; // [rsp+388h] [rbp+280h]
  void *Src; // [rsp+390h] [rbp+288h]
  unsigned int v897; // [rsp+398h] [rbp+290h]
  _QWORD v898[2]; // [rsp+3A0h] [rbp+298h] BYREF
  int v899; // [rsp+3B0h] [rbp+2A8h]
  unsigned __int64 v900; // [rsp+3B4h] [rbp+2ACh]
  _QWORD v901[2]; // [rsp+3C0h] [rbp+2B8h] BYREF
  int v902; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int64 v903; // [rsp+3D4h] [rbp+2CCh]
  int *v904; // [rsp+3E0h] [rbp+2D8h]
  __int64 v905; // [rsp+3E8h] [rbp+2E0h]
  _QWORD *v906; // [rsp+3F0h] [rbp+2E8h]
  int v907; // [rsp+3F8h] [rbp+2F0h]

  v2 = a2;
  v862 = a2;
  v820 = IsLaptop();
  v3 = v820;
  v4 = 0;
  if ( !v820 )
    goto LABEL_1039;
  v907 = 0;
  v834 = 0LL;
  v795 = 0;
  v818 = 0;
  v790 = 0LL;
  v803 = 0;
  v825 = 0;
  v5 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v790, v5);
  v860 = v790;
  if ( v790 )
  {
    v770 = 0uLL;
    v7 = 0LL;
    v828 = 0;
    v8 = 0LL;
    v794 = 0uLL;
    v796 = 0;
    Src = &unk_180713620;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v10 = (char *)HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v810 = -1;
    v11 = 0LL;
    v12 = v10;
    if ( !v10 )
    {
      v6 = -1073741801;
LABEL_111:
      v80 = (void *)*((_QWORD *)&v770 + 1);
      *(_QWORD *)&v770 = 0LL;
      if ( *((_QWORD *)&v770 + 1) )
      {
        v81 = GetProcessHeap();
        HeapFree(v81, 0, v80);
        v11 = 0LL;
        *((_QWORD *)&v770 + 1) = 0LL;
      }
      v82 = (void *)*((_QWORD *)&v794 + 1);
      *(_QWORD *)&v794 = 0LL;
      if ( *((_QWORD *)&v794 + 1) )
      {
        v83 = GetProcessHeap();
        HeapFree(v83, 0, v82);
        v11 = 0LL;
        *((_QWORD *)&v794 + 1) = 0LL;
      }
      if ( v7 )
      {
        v84 = GetProcessHeap();
        HeapFree(v84, 0, v7);
        v11 = 0LL;
      }
      if ( v8 )
      {
        v85 = GetProcessHeap();
        HeapFree(v85, 0, v8);
        v11 = 0LL;
      }
      if ( v6 < 0 )
      {
        v3 = v820;
        v2 = v862;
        goto LABEL_1022;
      }
      if ( v803 == (_DWORD)v11 )
      {
LABEL_1020:
        v761 = v818;
        v3 = v820;
        v2 = v862;
        v897 = v825;
        v834 = (int *)v860;
        v790 = v11;
        goto LABEL_1023;
      }
      LODWORD(v779) = (_DWORD)v11;
      *(_QWORD *)((char *)&v779 + 4) = 0LL;
      v86 = v11;
      HIDWORD(v779) = 0;
      v87 = v11;
      *(_QWORD *)((char *)&v816 + 4) = 0LL;
      HIDWORD(v816) = 0;
      LODWORD(v816) = (_DWORD)v11;
      v798 = (int)v11;
      v887 = &unk_180713620;
      v859 = 160LL;
      v88 = GetProcessHeap();
      v89 = (char *)HeapAlloc(v88, 8u, 0xA0uLL);
      v11 = 0LL;
      v90 = v89;
      if ( !v89 )
        goto LABEL_1012;
      memcpy_0(v89, v887, v859);
      v91 = (unsigned int)v859;
      v86 = v90;
      v765 = v90;
      v868 = &unk_1807136C0;
      v863 = 8LL;
      v92 = GetProcessHeap();
      v93 = HeapAlloc(v92, 8u, 8uLL);
      v11 = 0LL;
      v94 = v93;
      if ( !v93 )
      {
LABEL_1012:
        v755 = (void *)*((_QWORD *)&v779 + 1);
        *(_QWORD *)&v779 = 0LL;
        if ( *((_QWORD *)&v779 + 1) )
        {
          v756 = GetProcessHeap();
          HeapFree(v756, 0, v755);
          v11 = 0LL;
          *((_QWORD *)&v779 + 1) = 0LL;
        }
        v757 = (void *)*((_QWORD *)&v816 + 1);
        *(_QWORD *)&v816 = 0LL;
        if ( *((_QWORD *)&v816 + 1) )
        {
          v758 = GetProcessHeap();
          HeapFree(v758, 0, v757);
          v11 = 0LL;
          *((_QWORD *)&v816 + 1) = 0LL;
        }
        if ( v86 )
        {
          v759 = GetProcessHeap();
          HeapFree(v759, 0, v86);
          v11 = 0LL;
        }
        if ( v87 )
        {
          v760 = GetProcessHeap();
          HeapFree(v760, 0, v87);
          v11 = 0LL;
        }
        goto LABEL_1020;
      }
      memcpy_0(v93, v868, v863);
      v95 = v863;
      v87 = v94;
      v767 = v94;
      v869 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v764) < 0 )
        goto LABEL_1011;
      v805 = (int)v764;
      if ( (int)RtlUIntAdd(0, (int)v764, &dwBytes) < 0 )
        goto LABEL_1011;
      if ( (int)RtlUIntAdd(v96, v91, &v764) < 0 )
        goto LABEL_1011;
      v805 = (int)v764;
      v97 = RtlUIntAdd(dwBytes, (int)v764, &dwBytes);
      if ( (v99 | v97) < 0 )
        goto LABEL_1011;
      if ( (int)RtlUIntAdd(v98, v95, &v764) < 0 )
        goto LABEL_1011;
      v805 = (int)v764;
      v100 = RtlUIntAdd(dwBytes, (int)v764, &dwBytes);
      if ( (v102 | v100) < 0 )
        goto LABEL_1011;
      if ( (int)RtlUIntAdd(v101, (int)v11 + 8, &v764) < 0 )
        goto LABEL_1011;
      v805 = (int)v764;
      v103 = RtlUIntAdd(dwBytes, (int)v764, &dwBytes);
      if ( (v104 | v103) < 0 )
        goto LABEL_1011;
      DWORD1(v779) = dwBytes;
      v105 = dwBytes;
      v106 = GetProcessHeap();
      v107 = HeapAlloc(v106, 8u, v105);
      v11 = 0LL;
      if ( !v107 )
        goto LABEL_1011;
      *((_QWORD *)&v779 + 1) = v107;
      LODWORD(v779) = 0;
      v830 = 4;
      if ( &v830 )
      {
        v108 = RtlULongLongAdd((unsigned __int64)v107, 4LL, &v781);
        if ( v108 < 0 || v109 + 2 > (_DWORD *)((char *)v109 + DWORD1(v779)) )
          goto LABEL_1011;
        v110 = v781;
        *v109 = 4;
        *v110 = v830;
        LODWORD(v779) = v779 + 1;
      }
      else
      {
        v108 = -1073741811;
      }
      if ( v108 < 0 )
        goto LABEL_1011;
      if ( (_DWORD)v91 )
      {
        if ( *((char **)&v779 + 1) == v11 )
        {
          if ( (int)RtlUIntAdd(4u, v91, &v764) < 0 )
            goto LABEL_1011;
          v841 = (int)v764;
          if ( (int)RtlUIntAdd(DWORD1(v779), (int)v764, (_DWORD *)&v779 + 1) < 0 )
            goto LABEL_1011;
          LODWORD(v779) = v779 + 1;
          goto LABEL_650;
        }
        v455 = (int *)*((_QWORD *)&v779 + 1);
        v782 = (LPVOID)*((_QWORD *)&v779 + 1);
        if ( (unsigned int)v779 > (unsigned int)v11 )
        {
          while ( (int)RtlUIntAdd(4u, *v455, &v764) >= 0 )
          {
            v841 = (int)v764;
            if ( (int)RtlULongLongAdd(v456, (unsigned int)v764, &v782) < 0 )
              break;
            v455 = (int *)v782;
            if ( v457 + 1 >= (unsigned int)v779 )
              goto LABEL_645;
          }
          goto LABEL_1011;
        }
LABEL_645:
        v458 = RtlULongLongAdd((unsigned __int64)v455, 4LL, &v781);
        if ( v458 < 0 || (unsigned __int64)v459 + v91 + 4 > *((_QWORD *)&v779 + 1) + (unsigned __int64)DWORD1(v779) )
          goto LABEL_1011;
        v460 = v781;
        *v459 = v91;
        memcpy_0(v460, v90, v91);
        LODWORD(v779) = v779 + 1;
        v11 = 0LL;
      }
      else
      {
        v458 = -1073741811;
      }
      if ( v458 < 0 )
        goto LABEL_1011;
LABEL_650:
      if ( v95 )
      {
        if ( *((char **)&v779 + 1) == v11 )
        {
          if ( (int)RtlUIntAdd(4u, v95, &v764) < 0 )
            goto LABEL_1011;
          v843 = (int)v764;
          if ( (int)RtlUIntAdd(DWORD1(v779), (int)v764, (_DWORD *)&v779 + 1) < 0 )
            goto LABEL_1011;
          LODWORD(v779) = v779 + 1;
LABEL_664:
          v855 = v869;
          if ( !&v855 )
          {
            v470 = -1073741811;
LABEL_677:
            if ( v470 >= 0 )
              goto LABEL_678;
            goto LABEL_1011;
          }
          if ( *((char **)&v779 + 1) == v11 )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v764) >= 0 )
            {
              v845 = (int)v764;
              if ( (int)RtlUIntAdd(DWORD1(v779), (int)v764, (_DWORD *)&v779 + 1) >= 0 )
              {
                LODWORD(v779) = v779 + 1;
LABEL_678:
                if ( (int)RtlUIntAdd(4u, 4, &v764) >= 0 )
                {
                  v851 = (int)v764;
                  if ( (int)RtlUIntAdd(v473, 8, &v786) >= 0 )
                  {
                    v851 = (int)v786;
                    if ( (int)RtlUIntAdd(v474, (int)v786, &v764) >= 0 )
                    {
                      v475 = (size_t)v11;
                      v476 = (unsigned int)v11;
                      v769 = (size_t)v11;
                      v477 = (int)v11;
                      v832 = v11;
                      v478 = (unsigned int *)v11;
                      v782 = v11;
                      LODWORD(v786) = (_DWORD)v11;
                      v793 = v11;
                      v783 = (unsigned int)v11;
                      v809 = v11;
                      v807 = v11;
                      v792 = (unsigned int)v11;
                      v856 = __rdtsc();
                      v789 = 8;
                      v479 = RtlUIntAdd(8u, SDWORD1(v779), &v789);
                      if ( v479 >= 0 )
                      {
                        v480 = (v789 + 7) & 0xFFFFFFF8;
                        if ( v480 >= v789 )
                        {
                          v789 = (v789 + 7) & 0xFFFFFFF8;
                          v481 = v480;
                          v482 = GetProcessHeap();
                          v483 = (char *)HeapAlloc(v482, 8u, v481);
                          v11 = 0LL;
                          v484 = v483;
                          if ( v483 )
                          {
                            i = v483;
                            *(_DWORD *)v483 = v779;
                            v479 = RtlULongLongAdd((unsigned __int64)v483, 4LL, &i);
                            if ( v479 >= 0 )
                            {
                              v486 = i;
                              *(_DWORD *)i = DWORD1(v779);
                              v479 = RtlULongLongAdd((unsigned __int64)v486, v485, &i);
                              if ( v479 >= 0 )
                              {
                                *(_QWORD *)&v484[v789 - 8] = v856;
                                memcpy_0(i, *((const void **)&v779 + 1), DWORD1(v779));
                                v476 = v789;
                                v11 = 0LL;
                                v769 = (size_t)v484;
                                v484 = 0LL;
                              }
                            }
                            if ( v484 )
                            {
                              v487 = GetProcessHeap();
                              HeapFree(v487, 0, v484);
                              v11 = 0LL;
                            }
                            v475 = v769;
                          }
                          else
                          {
                            v479 = -1073741801;
                            v475 = (size_t)v478;
                          }
                        }
                        else
                        {
                          v479 = -1073741675;
                        }
                      }
                      v488 = v479 | 0x10000000;
                      if ( v488 < 0 )
                        goto LABEL_967;
                      v873 = (__int64 *)v11;
                      v489 = v11;
                      v875 = (__int64)v11;
                      v877 = v11;
                      v879 = (__int64)v11;
                      v833 = v11;
                      v871 = v11;
                      pcchLength = (size_t)v11;
                      if ( v475 )
                      {
                        v790 = (char *)v476;
                        if ( v476
                          && (v491 = DirectUI::HAlloc((DirectUI *)(v476 + 8)), v11 = 0LL, i = v491, (v492 = v491) != 0LL) )
                        {
                          v493 = 0;
                          v494 = 0LL;
                          LOBYTE(v768) = 0;
                          do
                          {
                            v493 ^= *(_BYTE *)(v494 + v475);
                            ++v494;
                          }
                          while ( v494 < v476 );
                          LOBYTE(v768) = v493;
                          v495 = -1;
                          LODWORD(dwBytes) = 0;
                          v496 = (unsigned __int8 *)v475;
                          v774 = -1;
                          LODWORD(v797) = 0;
                          v497 = 0;
                          v498 = v491;
                          v777 = 0;
                          v499 = v476 & 7;
                          if ( (v476 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v500 = 0;
                            LODWORD(v797) = 0;
                            v501 = 0;
                            v502 = 56;
                            do
                            {
                              v503 = *v496;
                              if ( v497 >= 4 )
                                v500 |= v503 << v502;
                              else
                                v501 |= v503 << (v502 - 32);
                              ++v496;
                              ++v497;
                              v502 -= 8;
                            }
                            while ( v497 < v499 );
                            LODWORD(v797) = v501;
                            LODWORD(dwBytes) = v500;
                            v504 = v500 ^ 0x90DDC3B0;
                            v497 = v501 ^ 0xE0E72D5C;
                            v774 = v504;
                            v777 = v501 ^ 0xE0E72D5C;
                            v505 = 0;
                            if ( (v476 & 7) != 0 )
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
                              v497 = v777;
                              v504 = v774;
                            }
                            v506 = v499 - 4;
                            if ( v499 - 4 <= 0 )
                            {
                              v774 = 0;
                              v495 = 0;
                              if ( v506 < 0 )
                              {
                                v497 = (unsigned int)v497 >> (-8 * v506) << (-8 * v506);
                                v777 = v497;
                              }
                            }
                            else
                            {
                              v495 = v504 >> (8 * (4 - v506)) << (8 * (4 - v506));
                              v774 = v495;
                            }
                          }
                          v507 = v476 >> 3;
                          if ( v476 >> 3 )
                          {
                            v508 = dwBytes;
                            v509 = v498 + 7;
                            v510 = (int)v797;
                            v511 = v496 + 2;
                            do
                            {
                              v512 = v511[1] | ((*v511 | ((*(v511 - 1) | (*(v511 - 2) << 8)) << 8)) << 8);
                              v513 = v511[5];
                              v514 = (v511[4] | ((v511[3] | (v511[2] << 8)) << 8)) << 8;
                              v511 += 8;
                              v515 = v513 | v514;
                              v516 = v515 ^ v495;
                              v517 = v512 ^ (__ROR4__(v516, 5) + 18333 * __ROL4__(-1972736996 - v516, 11)) ^ v497;
                              v518 = (47098 * (v517 ^ 0x479D)) ^ __ROR4__(v517, 1) ^ v516;
                              v519 = __ROR4__(v518, 1) ^ (27676 * __ROL4__(v518 ^ 0x8A6A, 2)) ^ v517;
                              v520 = (35434 * __ROL4__(v519 ^ 0xB7FA479D, 5) - (v519 >> 8)) ^ v518;
                              v521 = (v520 >> 1) ^ (18333 * (v520 ^ 0x8A6A)) ^ v519;
                              v522 = (v521 >> 2) ^ (47098 * __ROL4__(v521 - 18333, 5)) ^ v520;
                              v523 = (__ROL4__(v522, 14) + 27676 * __ROL4__(v522 ^ 0xB7FA, 1)) ^ v521;
                              v524 = v522 ^ (v523 - 35434) ^ 0xB7FA479D;
                              v525 = (47098 * (__ROR4__(v524, 8) - 18333)) ^ v523;
                              v526 = v525 ^ v524 ^ 0x3D902B81;
                              v527 = __ROR4__(v526, 9) ^ (27676 * __ROR4__(-1208334435 - v526, 4)) ^ v525;
                              v528 = ((v527 >> 13) + 35434 * __ROL4__(v527 ^ 0x479D, 6)) ^ v526;
                              v529 = (v528 >> 15) ^ (18333 * __ROL4__(v528 - 27676, 3)) ^ (v528 + 1972718663) ^ v527;
                              v530 = (47098 * (v529 - 27676) - (v529 >> 13)) ^ v528;
                              v531 = __ROR4__(v530, 11) ^ (27676 * __ROR4__(-1208334435 - v530, 9)) ^ v529;
                              v532 = (v531 + 1208299001) ^ v530;
                              v533 = (18333 * (v532 ^ 0xB7FA) - __ROR4__(v532, 7)) ^ v531;
                              v534 = (47098 * __ROL4__(v533 ^ 0x8A6A, 4) - __ROR4__(v533, 16)) ^ v532;
                              v535 = (__ROR4__(v534, 4) + 27676 * __ROR4__(-1208334435 - v534, 10)) ^ v533;
                              v536 = __ROR4__(v535, 9) ^ (35434 * __ROR4__(v535 + 1208334435, 4)) ^ v534;
                              v537 = (18333 * __ROL4__(v536 ^ 0x8A6A6C1C, 8) - __ROL4__(v536, 2)) ^ v535;
                              v538 = (47098 * __ROR4__(-1972736996 - v537, 11) - __ROR4__(v537, 12)) ^ v536;
                              v539 = (v538 >> 8) ^ (27676 * (v538 ^ 0xB7FA)) ^ v537;
                              v777 = v510 ^ v539;
                              v510 = v512;
                              v774 = v508 ^ v539 ^ v538 ^ 0x3D902B81;
                              v508 = v515;
                              *(v509 - 4) = v777;
                              v777 = __ROR4__(v777, 8);
                              *v509 = v774;
                              v509 += 8;
                              v774 = __ROR4__(v774, 8);
                              *(v509 - 13) = v777;
                              v777 = __ROR4__(v777, 8);
                              *(v509 - 9) = v774;
                              v774 = __ROR4__(v774, 8);
                              *(v509 - 14) = v777;
                              v777 = __ROR4__(v777, 8);
                              *(v509 - 10) = v774;
                              v774 = __ROR4__(v774, 8);
                              *(v509 - 15) = v777;
                              *(v509 - 11) = v774;
                              v497 = __ROR4__(v777, 8);
                              v495 = __ROR4__(v774, 8);
                              v777 = v497;
                              v774 = v495;
                              --v507;
                            }
                            while ( v507 );
                            v493 = v768;
                            v489 = (_QWORD *)pcchLength;
                            v476 = (unsigned __int64)v790;
                            v492 = (char *)i;
                          }
                          v540 = v476 + 8;
                          *(_QWORD *)&v492[v476] = v493;
                          v833 = v492;
                          v871 = (char *)(v476 + 8);
                          v873 = &qword_180713770;
                          v875 = 8LL;
                          v879 = 160LL;
                          v877 = (char *)xmmword_1807136D0;
                          v541 = GetProcessHeap();
                          v542 = HeapAlloc(v541, 8u, 0x30uLL);
                          v11 = 0LL;
                          v543 = v542;
                          if ( v542 )
                          {
                            *v542 = v540;
                            v544 = GetProcessHeap();
                            v545 = HeapAlloc(v544, 8u, v540);
                            v11 = 0LL;
                            if ( !v545 )
                              goto LABEL_722;
                            *((_QWORD *)v543 + 1) = v545;
                            memcpy_0(v545, v492, v540);
                            v543[4] = 160;
                            v546 = GetProcessHeap();
                            v547 = HeapAlloc(v546, 8u, 0xA0uLL);
                            v11 = 0LL;
                            if ( !v547 )
                              goto LABEL_722;
                            *((_QWORD *)v543 + 3) = v547;
                            *v547 = xmmword_1807136D0[0];
                            v547[1] = xmmword_1807136D0[1];
                            v547[2] = xmmword_1807136D0[2];
                            v547[3] = xmmword_1807136D0[3];
                            v547[4] = xmmword_1807136D0[4];
                            v547[5] = xmmword_1807136D0[5];
                            v547[6] = xmmword_1807136D0[6];
                            v547[7] = xmmword_1807136D0[7];
                            v547[8] = xmmword_1807136D0[8];
                            v547[9] = xmmword_1807136D0[9];
                            v543[8] = 8;
                            v548 = GetProcessHeap();
                            v549 = HeapAlloc(v548, 8u, 8uLL);
                            v11 = 0LL;
                            if ( v549 )
                            {
                              *((_QWORD *)v543 + 5) = v549;
                              v489 = v543;
                              *v549 = qword_180713770;
                              v490 = 0;
                              v543 = 0LL;
                            }
                            else
                            {
LABEL_722:
                              v490 = -1073741801;
                            }
                            if ( v543 )
                            {
                              v550 = (void *)*((_QWORD *)v543 + 1);
                              if ( v550 )
                              {
                                v551 = GetProcessHeap();
                                HeapFree(v551, 0, v550);
                                *((_QWORD *)v543 + 1) = 0LL;
                              }
                              v552 = (void *)*((_QWORD *)v543 + 3);
                              if ( v552 )
                              {
                                v553 = GetProcessHeap();
                                HeapFree(v553, 0, v552);
                                *((_QWORD *)v543 + 3) = 0LL;
                              }
                              v554 = (void *)*((_QWORD *)v543 + 5);
                              if ( v554 )
                              {
                                v555 = GetProcessHeap();
                                HeapFree(v555, 0, v554);
                                *((_QWORD *)v543 + 5) = 0LL;
                              }
                              v556 = GetProcessHeap();
                              HeapFree(v556, 0, v543);
                              v11 = 0LL;
                            }
                          }
                          else
                          {
                            v490 = -1073741801;
                          }
                          v477 = (int)v786;
                          if ( v490 >= 0 )
                          {
                            v832 = v489;
                            v489 = 0LL;
                          }
                        }
                        else
                        {
                          v490 = -1073741823;
                        }
                        v557 = v833;
                        if ( v833 )
                        {
                          v558 = GetProcessHeap();
                          HeapFree(v558, 0, v557);
                          v11 = 0LL;
                          v833 = 0LL;
                        }
                        if ( v489 )
                        {
                          v559 = (void *)v489[1];
                          if ( v559 )
                          {
                            v560 = GetProcessHeap();
                            HeapFree(v560, 0, v559);
                            v489[1] = 0LL;
                          }
                          v561 = (void *)v489[3];
                          if ( v561 )
                          {
                            v562 = GetProcessHeap();
                            HeapFree(v562, 0, v561);
                            v489[3] = 0LL;
                          }
                          v563 = (void *)v489[5];
                          if ( v563 )
                          {
                            v564 = GetProcessHeap();
                            HeapFree(v564, 0, v563);
                            v489[5] = 0LL;
                          }
                          v565 = GetProcessHeap();
                          HeapFree(v565, 0, v489);
                          v11 = 0LL;
                        }
                        v478 = (unsigned int *)v793;
                      }
                      else
                      {
                        v490 = -1073741811;
                      }
                      v488 = v490 | 0x10000000;
                      if ( v488 < 0 )
                        goto LABEL_967;
                      v566 = (const void **)v832;
                      LODWORD(dwBytes) = 4;
                      v568 = RtlUIntAdd(4u, *(_DWORD *)v832, &dwBytes);
                      if ( v568 < 0
                        || (v568 = RtlUIntAdd(dwBytes, v567, &dwBytes), v568 < 0)
                        || (v568 = RtlUIntAdd(dwBytes, *((_DWORD *)v566 + 4), &dwBytes), v568 < 0)
                        || (v568 = RtlUIntAdd(dwBytes, 4, &dwBytes), v568 < 0) )
                      {
                        v569 = v813;
                      }
                      else
                      {
                        v568 = RtlUIntAdd(dwBytes, *((_DWORD *)v566 + 8), &dwBytes);
                        v569 = v813;
                        if ( v568 >= 0 )
                          v569 = dwBytes;
                        v813 = v569;
                      }
                      if ( v568 >= 0 )
                      {
                        v570 = v569;
                        v571 = GetProcessHeap();
                        v572 = HeapAlloc(v571, 8u, v570);
                        v11 = 0LL;
                        v573 = v572;
                        if ( v572 )
                        {
                          i = v572;
                          *v572 = *(_DWORD *)v566;
                          v568 = RtlULongLongAdd((unsigned __int64)v572, 4LL, &i);
                          if ( v568 >= 0 )
                          {
                            memcpy_0(i, v566[1], *(unsigned int *)v566);
                            v574 = RtlULongLongAdd((unsigned __int64)i, *(unsigned int *)v566, &i);
                            v11 = 0LL;
                            v568 = v574;
                            if ( v574 >= 0 )
                            {
                              v575 = i;
                              *(_DWORD *)i = *((_DWORD *)v566 + 4);
                              v568 = RtlULongLongAdd((unsigned __int64)v575, 4LL, &i);
                              if ( v568 >= 0 )
                              {
                                memcpy_0(i, v566[3], *((unsigned int *)v566 + 4));
                                v576 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v566 + 4), &i);
                                v11 = 0LL;
                                v568 = v576;
                                if ( v576 >= 0 )
                                {
                                  v577 = i;
                                  *(_DWORD *)i = *((_DWORD *)v566 + 8);
                                  v568 = RtlULongLongAdd((unsigned __int64)v577, 4LL, &i);
                                  if ( v568 >= 0 )
                                  {
                                    memcpy_0(i, v566[5], *((unsigned int *)v566 + 8));
                                    v578 = RtlULongLongAdd((unsigned __int64)i, *((unsigned int *)v566 + 8), &i);
                                    v11 = 0LL;
                                    v568 = v578;
                                    if ( v578 >= 0 )
                                    {
                                      v477 = v813;
                                      v782 = v573;
                                      v573 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v573 )
                          {
                            v579 = GetProcessHeap();
                            HeapFree(v579, 0, v573);
                            v11 = 0LL;
                          }
                        }
                        else
                        {
                          v568 = -1073741801;
                        }
                      }
                      v488 = v568 | 0x10000000;
                      if ( v488 < 0 )
                        goto LABEL_967;
                      v881 = v11;
                      v580 = 0;
                      v853 = (int)v11;
                      v852 = 0;
                      v883 = 0LL;
                      v802 = 8;
                      v581 = RtlUIntAdd(8u, (int)v764, &v802);
                      v488 = v581 | 0x10000000;
                      if ( v581 < 0 )
                        goto LABEL_779;
                      v583 = (v802 + 7) & 0xFFFFFFF8;
                      if ( v583 >= v802 )
                      {
                        v829 = (v802 + 7) & 0xFFFFFFF8;
                        v584 = RtlUIntAdd(v583, v582, &v829);
                        v585 = v821;
                        v488 = v584;
                        if ( v584 >= 0 )
                          v585 = v829;
                        v821 = v585;
                      }
                      else
                      {
                        v488 = -1073741675;
                      }
                      if ( v488 < 0 )
                        goto LABEL_779;
                      if ( !*((_QWORD *)&v779 + 1) || (unsigned int)v779 <= 1 )
                        goto LABEL_778;
                      v590 = (unsigned int *)*((_QWORD *)&v779 + 1);
                      i = (void *)*((_QWORD *)&v779 + 1);
                      while ( 1 )
                      {
                        v591 = *v590;
                        v488 = RtlULongLongAdd((unsigned __int64)v590, 4LL, &i);
                        if ( v488 < 0 )
                          break;
                        v488 = RtlULongLongAdd((unsigned __int64)i, v591, &i);
                        if ( v488 < 0 )
                          break;
                        v590 = (unsigned int *)i;
                        if ( v592 != -1 )
                        {
                          v488 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                          if ( v488 >= 0 )
                          {
                            v594 = (char *)i;
                            v853 = v593;
                            if ( !v593 )
                              v594 = 0LL;
                            v881 = v594;
                          }
                          break;
                        }
                      }
                      if ( v488 < 0 )
                        goto LABEL_779;
                      if ( (unsigned int)v779 > 2 )
                      {
                        v595 = (unsigned int *)*((_QWORD *)&v779 + 1);
                        i = (void *)*((_QWORD *)&v779 + 1);
                        while ( 1 )
                        {
                          v596 = *v595;
                          v488 = RtlULongLongAdd((unsigned __int64)v595, 4LL, &i);
                          if ( v488 < 0 )
                            break;
                          v488 = RtlULongLongAdd((unsigned __int64)i, v596, &i);
                          if ( v488 < 0 )
                            break;
                          v595 = (unsigned int *)i;
                          if ( (unsigned int)(v598 + 1) >= 2 )
                          {
                            v488 = RtlULongLongAdd((unsigned __int64)i, 4LL, &i);
                            if ( v488 >= 0 )
                            {
                              v600 = i;
                              v580 = v599;
                              if ( !v599 )
                                v600 = 0LL;
                              v852 = v599;
                              v883 = v600;
                            }
                            break;
                          }
                        }
                        if ( v488 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v488 = RtlUIntAdd(4u, v597, &dwBytes);
                          if ( v488 < 0 || (v488 = RtlUIntAdd(dwBytes, v601, &dwBytes), v488 < 0) )
                          {
                            v11 = 0LL;
                          }
                          else
                          {
                            v603 = RtlUIntAdd(dwBytes, v602, &dwBytes);
                            v11 = 0LL;
                            v488 = v603;
                            if ( v603 >= 0 )
                            {
                              v488 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v488 >= 0 )
                              {
                                v488 = RtlUIntAdd(dwBytes, v580, &dwBytes);
                                v604 = v823;
                                if ( v488 >= 0 )
                                  v604 = dwBytes;
                                v823 = v604;
                                goto LABEL_812;
                              }
                            }
                          }
                          v604 = v823;
LABEL_812:
                          if ( v488 < 0 )
                          {
LABEL_967:
                            v723 = (void *)v769;
                            if ( v769 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                              v11 = 0LL;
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
                              v11 = 0LL;
                              v832 = 0LL;
                            }
                            v733 = v782;
                            if ( v782 )
                            {
                              v734 = GetProcessHeap();
                              HeapFree(v734, 0, v733);
                              v11 = 0LL;
                            }
                            v735 = v793;
                            if ( v793 )
                            {
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v735);
                              v11 = 0LL;
                            }
                            v737 = v809;
                            if ( v809 )
                            {
                              v738 = (void *)*((_QWORD *)v809 + 1);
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
                              v11 = 0LL;
                            }
                            v745 = v807;
                            if ( v807 )
                            {
                              v746 = GetProcessHeap();
                              HeapFree(v746, 0, v745);
                              v11 = 0LL;
                            }
                            if ( v488 >= 0 )
                            {
                              if ( (_DWORD)v816 )
                              {
                                v747 = (unsigned int *)*((_QWORD *)&v816 + 1);
                                if ( *((_QWORD *)&v816 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v816 + 1);
                                  if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v816 + 1), 4LL, &pcchLength) >= 0 )
                                  {
                                    v751 = (int *)pcchLength;
                                    v886 = v750;
                                    if ( !v750 )
                                      v751 = (int *)v11;
                                    v904 = v751;
                                    if ( v750 == v748 )
                                    {
                                      v798 = *v751;
                                      if ( v798 >= 0 && v749 > 1 )
                                      {
                                        for ( i = v747;
                                              (int)RtlULongLongAdd((unsigned __int64)v747, 4LL, &i) >= 0
                                           && (int)RtlULongLongAdd((unsigned __int64)i, *v747, &i) >= 0;
                                              v747 = (unsigned int *)i )
                                        {
                                          if ( v752 != -1 )
                                          {
                                            if ( (int)RtlULongLongAdd((unsigned __int64)i, 4LL, &i) >= 0 )
                                            {
                                              v754 = i;
                                              v895 = v753;
                                              if ( !v753 )
                                                v754 = v11;
                                              v906 = v754;
                                              if ( v753 == 8 )
                                                v905 = *v754;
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
                            v86 = v765;
                            v87 = v767;
                            goto LABEL_1012;
                          }
                          if ( v604 > 0x400000 )
                          {
                            v488 = -2147418113;
                            goto LABEL_967;
                          }
                          v783 = v604;
LABEL_780:
                          if ( v488 < 0 )
                            goto LABEL_967;
                          v586 = v783;
                          v587 = (int)v11;
                          v588 = GetProcessHeap();
                          v589 = (unsigned int *)HeapAlloc(v588, 8u, v586);
                          v11 = 0LL;
                          if ( v589 )
                          {
                            v478 = v589;
                            v793 = v589;
                          }
                          else
                          {
                            v587 = -1073741801;
                          }
                          v488 = v587 | 0x10000000;
                          if ( v488 < 0 )
                            goto LABEL_967;
                          v605 = v782;
                          if ( !v782 || !v478 )
                          {
                            v488 = -2147024809;
                            goto LABEL_967;
                          }
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v900 = v783;
                            v898[0] = v605;
                            v899 = v477;
                            v898[1] = v478;
                            v609 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v898);
                            v608 = v783;
                            v11 = 0LL;
                            v488 = v609 | 0x10000000;
                            if ( v609 >= 0 )
                              v608 = v900;
                            v783 = v608;
                          }
                          else
                          {
                            LastError = GetLastError();
                            v11 = 0LL;
                            v488 = LastError;
                            if ( LastError > 0 )
                              v488 = (unsigned __int16)LastError | 0x80070000;
                            if ( v488 >= 0 )
                              v488 = -2147467259;
                            v608 = v783;
                          }
                          if ( v488 == -805306333 )
                          {
                            v488 = -2147024774;
                            goto LABEL_967;
                          }
                          if ( v488 < 0 )
                            goto LABEL_967;
                          v610 = 0LL;
                          if ( v608 < 4 )
                            goto LABEL_835;
                          v612 = *v478;
                          v613 = v478 + 1;
                          if ( v478 + 1 >= v478 )
                          {
                            if ( v608 - 4 < (unsigned int)v612 )
                              goto LABEL_835;
                            v614 = (unsigned int *)((char *)v613 + v612);
                            v790 = (char *)v613 + v612;
                            if ( (unsigned int *)((char *)v613 + v612) >= v613 && (unsigned int)v612 < 0xFFFFFFFC )
                            {
                              if ( v608 - ((_DWORD)v612 + 4) < 4 )
                                goto LABEL_835;
                              v615 = *v614;
                              v616 = v614 + 1;
                              if ( v614 + 1 >= v614 )
                              {
                                v617 = v612 + 8;
                                if ( (int)v612 + 8 >= (unsigned int)(v612 + 4) )
                                {
                                  if ( v608 - v617 < (unsigned int)v615 )
                                    goto LABEL_835;
                                  v618 = (unsigned int *)((char *)v616 + v615);
                                  if ( (unsigned int *)((char *)v616 + v615) >= v616 )
                                  {
                                    v619 = v615 + v617;
                                    if ( (unsigned int)v615 + v617 >= v617 )
                                    {
                                      if ( v608 - v619 < 4 )
                                        goto LABEL_835;
                                      v620 = *v618;
                                      v764 = v618 + 1;
                                      if ( v618 + 1 >= v618 )
                                      {
                                        v621 = v619 + 4;
                                        if ( v619 + 4 >= v619 )
                                        {
                                          if ( v608 - v621 < (unsigned int)v620 )
                                            goto LABEL_835;
                                          if ( (unsigned int)v620 + v621 >= v621 )
                                          {
                                            if ( v608 == (_DWORD)v620 + v621
                                              && (unsigned int)(v612 + v620 + v615) + 12LL == v608 )
                                            {
                                              v622 = GetProcessHeap();
                                              v623 = HeapAlloc(v622, 8u, 0x30uLL);
                                              v11 = 0LL;
                                              v624 = v623;
                                              if ( !v623 )
                                              {
                                                v611 = -1073741801;
LABEL_877:
                                                if ( v611 >= 0 )
                                                {
                                                  v809 = v610;
                                                  v610 = 0LL;
                                                }
                                                if ( v610 )
                                                {
                                                  v640 = (void *)v610[1];
                                                  if ( v640 )
                                                  {
                                                    v641 = GetProcessHeap();
                                                    HeapFree(v641, 0, v640);
                                                    v610[1] = 0LL;
                                                  }
                                                  v642 = (void *)v610[3];
                                                  if ( v642 )
                                                  {
                                                    v643 = GetProcessHeap();
                                                    HeapFree(v643, 0, v642);
                                                    v610[3] = 0LL;
                                                  }
                                                  v644 = (void *)v610[5];
                                                  if ( v644 )
                                                  {
                                                    v645 = GetProcessHeap();
                                                    HeapFree(v645, 0, v644);
                                                    v610[5] = 0LL;
                                                  }
                                                  v646 = GetProcessHeap();
                                                  HeapFree(v646, 0, v610);
                                                  v11 = 0LL;
                                                }
LABEL_888:
                                                v488 = v611 | 0x10000000;
                                                if ( v488 < 0 )
                                                  goto LABEL_967;
                                                v647 = 0LL;
                                                v814 = 0LL;
                                                v648 = 0;
                                                v858 = 0LL;
                                                LODWORD(v764) = 0;
                                                if ( !v809
                                                  || (v649 = (unsigned __int8 *)*((_QWORD *)v809 + 1),
                                                      (v797 = v649) == 0LL)
                                                  || !*(_DWORD *)v809 )
                                                {
                                                  v648 = -1073741811;
                                                  goto LABEL_930;
                                                }
                                                v650 = *(unsigned int *)v809;
                                                LODWORD(v786) = 0;
                                                if ( !v650 )
                                                  goto LABEL_927;
                                                v651 = (DirectUI *)(v650 - 8);
                                                v790 = (char *)v651;
                                                v652 = DirectUI::HAlloc(v651);
                                                v11 = 0LL;
                                                i = v652;
                                                v654 = (DirectUI *)v652;
                                                if ( !v652 )
                                                {
                                                  v647 = v814;
                                                  goto LABEL_927;
                                                }
                                                v776 = 0;
                                                LOBYTE(v653) = 0;
                                                v655 = v649;
                                                LOBYTE(v768) = 0;
                                                v656 = v652;
                                                v657 = 0;
                                                v658 = (unsigned __int8)v651 & 7;
                                                if ( ((unsigned __int8)v651 & 7) != 0 )
                                                {
                                                  v772 = -1;
                                                  v659 = 0;
                                                  v810 = 0;
                                                  v660 = 56;
                                                  do
                                                  {
                                                    v661 = *v655;
                                                    if ( (int)v11 >= 4 )
                                                      v659 |= v661 << v660;
                                                    else
                                                      v657 |= v661 << (v660 - 32);
                                                    ++v655;
                                                    LODWORD(v11) = (_DWORD)v11 + 1;
                                                    v660 -= 8;
                                                  }
                                                  while ( (int)v11 < v658 );
                                                  v810 = v659;
                                                  v662 = v659 ^ 0xEDC2E29B;
                                                  v11 = 0LL;
                                                  v772 = v662;
                                                  v663 = v657 ^ 0x9612A092;
                                                  v664 = 0;
                                                  v776 = v657 ^ 0x9612A092;
                                                  if ( ((unsigned __int8)v651 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v664 >= 4 )
                                                      {
                                                        v662 = __ROL4__(v662, 8);
                                                        *v656 = v662;
                                                      }
                                                      else
                                                      {
                                                        v663 = __ROL4__(v663, 8);
                                                        *v656 = v663;
                                                      }
                                                      ++v656;
                                                      ++v664;
                                                    }
                                                    while ( v664 < v658 );
                                                    v663 = v776;
                                                    v662 = v772;
                                                  }
                                                  v665 = v658 - 4;
                                                  if ( v658 - 4 <= 0 )
                                                  {
                                                    v666 = 0;
                                                    v772 = 0;
                                                    if ( v665 < 0 )
                                                    {
                                                      v663 = v663 >> (-8 * v665) << (-8 * v665);
                                                      v776 = v663;
                                                    }
LABEL_913:
                                                    v667 = (unsigned __int64)v651 >> 3;
                                                    if ( (unsigned __int64)v651 >> 3 )
                                                    {
                                                      v668 = v810;
                                                      v669 = v656 + 7;
                                                      v670 = v655 + 2;
                                                      v671 = v667;
                                                      do
                                                      {
                                                        v672 = *(v670 - 1) | (*(v670 - 2) << 8);
                                                        v673 = v670[2] << 8;
                                                        v674 = *v670;
                                                        v670 += 8;
                                                        v675 = *(v670 - 7) | ((v674 | (v672 << 8)) << 8);
                                                        v676 = v675 ^ v663;
                                                        v677 = *(v670 - 3) | ((*(v670 - 4) | ((*(v670 - 5) | v673) << 8)) << 8);
                                                        v678 = v676 ^ v677 ^ v666 ^ 0xA1FA10AF;
                                                        v679 = (__ROL4__(v678, 10)
                                                              + 3869 * __ROL4__(v678 + 1510006862, 5)) ^ v676;
                                                        v680 = (42495 * __ROR4__(v679 + 67440413, 9) - __ROL4__(v679, 2)) ^ v678;
                                                        v681 = (8114 * (v680 - 3869) - (v680 >> 13)) ^ v679;
                                                        v682 = (1029 * __ROL4__(v681 ^ 0xA5FF, 6) - __ROL4__(v681, 2)) ^ v680;
                                                        v683 = (67440413 - (v682 ^ 0xA5FF1FB2)) ^ v681;
                                                        v684 = (42495 * (v683 ^ 0xF1D)) ^ __ROR4__(v683, 6) ^ v682;
                                                        v685 = (__ROL4__(v684, 2) + 8114 * __ROR4__(v684 + 67440413, 15)) ^ v683;
                                                        v686 = (1029 * __ROR4__(v685 + 1510006862, 14)
                                                              - __ROL4__(v685, 8)) ^ v684;
                                                        v687 = __ROR4__(v686, 10) ^ (3869
                                                                                   * __ROR4__(v686 ^ 0xA5FF1FB2, 12)) ^ v685;
                                                        v688 = (v687 >> 10) ^ (42495 * (v687 ^ 0x405)) ^ v686;
                                                        v689 = (1029 * (__ROR4__(~v688, 5) + 8114)) ^ v687;
                                                        v690 = v689 ^ v688 ^ 0xA1FA10AF;
                                                        v691 = (__ROR4__(v690, 16)
                                                              + 3869 * __ROL4__(v690 - 1510006862, 13)) ^ v689;
                                                        v692 = (42495 * __ROR4__(v691 - 67440413, 6) - __ROR4__(v691, 4)) ^ v690;
                                                        v693 = (8114 * __ROR4__(67440413 - v692, 8) - __ROR4__(v692, 10)) ^ v691;
                                                        v694 = (1029 * (v693 ^ 0x1FB2) + __ROR4__(v693, 11)) ^ v692;
                                                        v695 = v693 ^ (v694 - 3869) ^ 0xA5FF1FB2;
                                                        v696 = (42495 * (v693 ^ (v694 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v695, 7) ^ v694;
                                                        v697 = ((v696 >> 5) + 8114 * (v696 ^ 0xA5FF)) ^ v695;
                                                        v698 = (1029 * (v697 ^ 0xF1D) - __ROR4__(v697, 11)) ^ v696;
                                                        v699 = (__ROL4__(v698, 2) + 3869
                                                                                  * __ROR4__(v698 + 1510006862, 9)) ^ v697;
                                                        v700 = (v699 >> 14) ^ (42495 * (v699 ^ 0xF1D)) ^ v698;
                                                        v772 = v668 ^ v700;
                                                        v668 = v677;
                                                        v701 = v657 ^ (8114 * __ROL4__(v700 ^ 0x4050F1D, 5) - (v700 >> 2));
                                                        v657 = v675;
                                                        v776 = v701 ^ v699;
                                                        *(v669 - 4) = v701 ^ v699;
                                                        v776 = __ROR4__(v776, 8);
                                                        *v669 = v772;
                                                        v669 += 8;
                                                        v772 = __ROR4__(v772, 8);
                                                        *(v669 - 13) = v776;
                                                        v776 = __ROR4__(v776, 8);
                                                        *(v669 - 9) = v772;
                                                        v772 = __ROR4__(v772, 8);
                                                        *(v669 - 14) = v776;
                                                        v776 = __ROR4__(v776, 8);
                                                        *(v669 - 10) = v772;
                                                        v772 = __ROR4__(v772, 8);
                                                        *(v669 - 15) = v776;
                                                        *(v669 - 11) = v772;
                                                        v663 = __ROR4__(v776, 8);
                                                        v666 = __ROR4__(v772, 8);
                                                        v776 = v663;
                                                        v772 = v666;
                                                        --v671;
                                                      }
                                                      while ( v671 );
                                                      v653 = (unsigned __int8)v768;
                                                      v11 = 0LL;
                                                      v648 = (int)v764;
                                                      v651 = (DirectUI *)v790;
                                                      v654 = (DirectUI *)i;
                                                    }
                                                    v702 = 0LL;
                                                    if ( v651 )
                                                    {
                                                      do
                                                        LOBYTE(v653) = *((_BYTE *)v654 + v702++) ^ v653;
                                                      while ( v702 < (unsigned __int64)v651 );
                                                    }
                                                    if ( (unsigned __int8)v653 == *(_QWORD *)&v797[(_QWORD)v651] )
                                                    {
                                                      v703 = (int)v786;
                                                      v647 = v654;
                                                      v814 = v654;
                                                      v654 = 0LL;
                                                      v858 = v651;
                                                    }
                                                    else
                                                    {
                                                      v647 = v814;
                                                      v703 = -1073425151;
                                                    }
                                                    if ( v654 )
                                                    {
                                                      DirectUI::HFree(v654, (void *)v653);
                                                      v647 = v814;
                                                      v11 = 0LL;
                                                    }
                                                    if ( v703 >= 0 )
                                                    {
                                                      v807 = v647;
                                                      v647 = 0LL;
                                                      v814 = 0LL;
                                                      v792 = (unsigned int)v858;
                                                      goto LABEL_928;
                                                    }
LABEL_927:
                                                    v648 = -1073741823;
LABEL_928:
                                                    if ( v647 )
                                                    {
                                                      v704 = GetProcessHeap();
                                                      HeapFree(v704, 0, v647);
                                                      v11 = 0LL;
                                                      v814 = 0LL;
                                                    }
LABEL_930:
                                                    v488 = v648 | 0x10000000;
                                                    if ( v488 < 0 )
                                                      goto LABEL_967;
                                                    i = v807;
                                                    LODWORD(dwBytes) = 0;
                                                    if ( v792 >= 4 )
                                                    {
                                                      LODWORD(v786) = *(_DWORD *)v807;
                                                      v706 = RtlULongLongAdd((unsigned __int64)v807, 4LL, &i);
                                                      if ( v706 < 0 )
                                                        goto LABEL_966;
                                                      v706 = RtlUIntAdd(0, v705, &dwBytes);
                                                      if ( v706 < 0 )
                                                        goto LABEL_966;
                                                      if ( v792 - (unsigned int)dwBytes >= (unsigned int)v707 )
                                                      {
                                                        v708 = *(unsigned int *)i;
                                                        v706 = RtlULongLongAdd((unsigned __int64)i, v707, &i);
                                                        if ( v706 < 0 )
                                                          goto LABEL_966;
                                                        v706 = RtlUIntAdd(dwBytes, v709, &dwBytes);
                                                        if ( v706 < 0 )
                                                          goto LABEL_966;
                                                        if ( v792 - (unsigned int)dwBytes >= (unsigned int)v708 )
                                                        {
                                                          v706 = RtlUIntAdd(dwBytes, v708, &dwBytes);
                                                          if ( v706 < 0 )
                                                            goto LABEL_966;
                                                          v711 = i;
                                                          if ( v710 + (unsigned __int64)v792 >= (unsigned __int64)i
                                                                                              + v708
                                                            && v792 + v710 - (_QWORD)i - v708 < 8 )
                                                          {
                                                            v712 = v11;
                                                            v706 = (int)v11;
                                                            v713 = (unsigned int)v11;
                                                            if ( !i )
                                                            {
LABEL_954:
                                                              if ( (_DWORD)v708 )
                                                              {
                                                                v721 = GetProcessHeap();
                                                                v722 = (char *)HeapAlloc(v721, 8u, v708);
                                                                v11 = 0LL;
                                                                v712 = v722;
                                                                if ( !v722 )
                                                                {
                                                                  v706 = -1073741801;
                                                                  goto LABEL_963;
                                                                }
                                                                v706 = 0;
                                                              }
                                                              if ( v711 )
                                                              {
                                                                memcpy_0(v712, v711, v708);
                                                                v11 = 0LL;
                                                              }
                                                              *((_QWORD *)&v816 + 1) = v712;
                                                              *(_QWORD *)&v816 = __PAIR64__(v708, v713);
LABEL_963:
                                                              if ( v706 < 0 || (_DWORD)v786 == (_DWORD)v816 )
                                                                goto LABEL_966;
                                                              goto LABEL_965;
                                                            }
                                                            v706 = RtlULongLongAdd(
                                                                     (unsigned __int64)i,
                                                                     (unsigned int)v708,
                                                                     &pcchLength);
                                                            if ( v706 < 0 )
                                                              goto LABEL_963;
                                                            v715 = pcchLength;
                                                            if ( (unsigned __int64)v711 < pcchLength )
                                                            {
                                                              while ( 1 )
                                                              {
                                                                v706 = RtlULongLongAdd(
                                                                         (unsigned __int64)v714,
                                                                         4LL,
                                                                         &pcchLength);
                                                                if ( v706 < 0 )
                                                                  break;
                                                                if ( pcchLength > v717 )
                                                                  goto LABEL_957;
                                                                v718 = RtlUIntAdd(4u, *v716, &v764);
                                                                v706 = v718;
                                                                if ( v718 >= 0 )
                                                                  v720 = (unsigned int)v764;
                                                                v835 = v720;
                                                                if ( v718 < 0 )
                                                                  break;
                                                                v706 = RtlULongLongAdd(v719, v720, &v790);
                                                                if ( v706 < 0 )
                                                                  break;
                                                                v714 = v790;
                                                                if ( (unsigned __int64)v790 > v715 )
                                                                  goto LABEL_957;
                                                                ++v713;
                                                                if ( (unsigned __int64)v790 >= v715 )
                                                                  goto LABEL_952;
                                                              }
                                                              v11 = 0LL;
                                                              goto LABEL_963;
                                                            }
LABEL_952:
                                                            if ( v714 == (char *)v715 )
                                                            {
                                                              v11 = 0LL;
                                                              goto LABEL_954;
                                                            }
LABEL_957:
                                                            v706 = -1073741811;
                                                            v11 = 0LL;
LABEL_966:
                                                            v488 = v706 | 0x10000000;
                                                            goto LABEL_967;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_965:
                                                    v706 = -1073741762;
                                                    goto LABEL_966;
                                                  }
                                                  v666 = v662 >> (8 * (4 - v665)) << (8 * (4 - v665));
                                                }
                                                else
                                                {
                                                  v666 = 0;
                                                  v663 = 0;
                                                }
                                                v772 = v666;
                                                goto LABEL_913;
                                              }
                                              v611 = 0;
                                              if ( v793 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v623 = 0;
                                                v623[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v623 = v612;
                                                v625 = GetProcessHeap();
                                                v626 = HeapAlloc(v625, 8u, v612);
                                                v11 = 0LL;
                                                if ( !v626 )
                                                {
LABEL_857:
                                                  v611 = -1073741801;
                                                  goto LABEL_869;
                                                }
                                                v624[1] = v626;
                                                memcpy_0(v626, (char *)v793 + 4, v612);
                                                v11 = 0LL;
                                              }
                                              v627 = v790 + 4;
                                              if ( v790 == (char *)-4LL )
                                              {
                                                *((_DWORD *)v624 + 4) = 0;
                                                v624[3] = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v624 + 4) = v615;
                                                v628 = GetProcessHeap();
                                                v629 = HeapAlloc(v628, 8u, v615);
                                                v11 = 0LL;
                                                if ( !v629 )
                                                  goto LABEL_857;
                                                v624[3] = v629;
                                                v611 = 0;
                                                memcpy_0(v629, v627, v615);
                                                v11 = 0LL;
                                              }
                                              v630 = v764;
                                              if ( v764 )
                                              {
                                                *((_DWORD *)v624 + 8) = v620;
                                                v631 = GetProcessHeap();
                                                v632 = HeapAlloc(v631, 8u, v620);
                                                v11 = 0LL;
                                                if ( !v632 )
                                                  goto LABEL_857;
                                                v624[5] = v632;
                                                v611 = 0;
                                                memcpy_0(v632, v630, v620);
                                                v11 = 0LL;
                                              }
                                              else
                                              {
                                                *((_DWORD *)v624 + 8) = 0;
                                                v624[5] = 0LL;
                                              }
                                              v610 = v624;
                                              v624 = 0LL;
LABEL_869:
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
                                                v11 = 0LL;
                                              }
                                              goto LABEL_877;
                                            }
LABEL_835:
                                            v611 = -1073741762;
                                            goto LABEL_888;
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
                          goto LABEL_888;
                        }
                      }
                      else
                      {
LABEL_778:
                        v488 = -1073741811;
                      }
LABEL_779:
                      v11 = 0LL;
                      goto LABEL_780;
                    }
                  }
                }
                goto LABEL_1011;
              }
            }
            goto LABEL_1011;
          }
          v467 = (int *)*((_QWORD *)&v779 + 1);
          v782 = (LPVOID)*((_QWORD *)&v779 + 1);
          if ( (unsigned int)v779 > (unsigned int)v11 )
          {
            while ( (int)RtlUIntAdd(4u, *v467, &v764) >= 0 )
            {
              v845 = (int)v764;
              if ( (int)RtlULongLongAdd(v468, (unsigned int)v764, &v782) < 0 )
                break;
              v467 = (int *)v782;
              if ( v469 + 1 >= (unsigned int)v779 )
                goto LABEL_673;
            }
            goto LABEL_1011;
          }
LABEL_673:
          v470 = RtlULongLongAdd((unsigned __int64)v467, 4LL, &v781);
          if ( v470 >= 0 && (unsigned __int64)(v471 + 3) <= *((_QWORD *)&v779 + 1) + (unsigned __int64)DWORD1(v779) )
          {
            v472 = v781;
            *v471 = 8;
            *v472 = v855;
            LODWORD(v779) = v779 + 1;
            goto LABEL_677;
          }
LABEL_1011:
          v86 = v90;
          goto LABEL_1012;
        }
        v461 = (int *)*((_QWORD *)&v779 + 1);
        v782 = (LPVOID)*((_QWORD *)&v779 + 1);
        if ( (unsigned int)v779 > (unsigned int)v11 )
        {
          while ( (int)RtlUIntAdd(4u, *v461, &v764) >= 0 )
          {
            v843 = (int)v764;
            if ( (int)RtlULongLongAdd(v462, (unsigned int)v764, &v782) < 0 )
              break;
            v461 = (int *)v782;
            if ( v463 + 1 >= (unsigned int)v779 )
              goto LABEL_659;
          }
          goto LABEL_1011;
        }
LABEL_659:
        v464 = RtlULongLongAdd((unsigned __int64)v461, 4LL, &v781);
        if ( v464 < 0 || (unsigned __int64)v465 + v95 + 4 > *((_QWORD *)&v779 + 1) + (unsigned __int64)DWORD1(v779) )
          goto LABEL_1011;
        v466 = v781;
        *v465 = v95;
        memcpy_0(v466, v94, v95);
        LODWORD(v779) = v779 + 1;
        v11 = 0LL;
      }
      else
      {
        v464 = -1073741811;
      }
      if ( v464 < 0 )
        goto LABEL_1011;
      goto LABEL_664;
    }
    memcpy_0(v10, Src, Size);
    v13 = (unsigned int)Size;
    v7 = v12;
    v765 = v12;
    v867 = &unk_1807136C0;
    v857 = 8LL;
    v14 = GetProcessHeap();
    v15 = HeapAlloc(v14, 8u, 8uLL);
    v11 = 0LL;
    v16 = v15;
    if ( !v15 )
    {
      v6 = -1073741801;
      goto LABEL_111;
    }
    memcpy_0(v15, v867, v857);
    v17 = v857;
    v8 = v16;
    i = v16;
    v865 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v18 = RtlUIntAdd(4u, 4, &v764);
    v19 = v785;
    v6 = v18;
    if ( v18 >= 0 )
      v19 = (int)v764;
    v785 = v19;
    if ( v18 < 0 )
      goto LABEL_26;
    v20 = RtlUIntAdd(0, v19, &dwBytes);
    v6 = v20 | 0x10000000;
    if ( v20 < 0 )
      goto LABEL_26;
    v21 = RtlUIntAdd(4u, v13, &v764);
    v6 = v21;
    if ( v21 >= 0 )
      v22 = (int)v764;
    v785 = v22;
    if ( v21 < 0 )
      goto LABEL_26;
    v23 = RtlUIntAdd(dwBytes, v22, &dwBytes);
    v6 = v24 | v23;
    if ( (v24 | v23) < 0 )
      goto LABEL_26;
    v25 = RtlUIntAdd(4u, v17, &v764);
    v6 = v25;
    if ( v25 >= 0 )
      v26 = (int)v764;
    v785 = v26;
    if ( v25 < 0 )
      goto LABEL_26;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    v6 = v28 | v27;
    if ( (v28 | v27) < 0 )
      goto LABEL_26;
    v29 = RtlUIntAdd(4u, 8, &v764);
    v6 = v29;
    if ( v29 >= 0 )
      v30 = (int)v764;
    v785 = v30;
    if ( v29 < 0 || (v31 = RtlUIntAdd(dwBytes, v30, &dwBytes), v6 = v33 | v31, (v33 | v31) < 0) )
    {
LABEL_26:
      v7 = v12;
      goto LABEL_111;
    }
    if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v32, &pcchLength) < 0 )
    {
      v6 = -1073741762;
      goto LABEL_26;
    }
    v34 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v764);
    v6 = v34;
    if ( v34 >= 0 )
      v35 = (int)v764;
    v785 = v35;
    if ( v34 < 0 )
      goto LABEL_26;
    v36 = RtlUIntAdd(dwBytes, v35, &dwBytes);
    v6 = v36 | 0x10000000;
    if ( v36 < 0 )
      goto LABEL_26;
    v37 = RtlUIntAdd(4u, 4, &v764);
    v6 = v37;
    if ( v37 >= 0 )
      v38 = (int)v764;
    v785 = v38;
    if ( v37 < 0 )
      goto LABEL_26;
    v39 = RtlUIntAdd(dwBytes, v38, &dwBytes);
    v6 = v40 | v39;
    if ( (v40 | v39) < 0 )
      goto LABEL_26;
    v41 = RtlUIntAdd(4u, 4, &v764);
    v6 = v41;
    if ( v41 >= 0 )
      v42 = (int)v764;
    v785 = v42;
    if ( v41 < 0 )
      goto LABEL_26;
    v43 = RtlUIntAdd(dwBytes, v42, &dwBytes);
    v6 = v44 | v43;
    if ( (v44 | v43) < 0 )
      goto LABEL_26;
    DWORD1(v770) = dwBytes;
    v45 = dwBytes;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 8u, v45);
    v11 = 0LL;
    if ( !v47 )
    {
      v6 = -1073741801;
      goto LABEL_26;
    }
    *((_QWORD *)&v770 + 1) = v47;
    LODWORD(v770) = 0;
    v827 = 0;
    if ( &v827 )
    {
      v6 = RtlULongLongAdd((unsigned __int64)v47, 4LL, &v781);
      if ( v6 >= 0 )
      {
        if ( v49 + 2 > (_DWORD *)((char *)v49 + DWORD1(v770)) )
        {
LABEL_44:
          v6 = -1073741789;
          goto LABEL_26;
        }
        v50 = v781;
        *v49 = v48;
        *v50 = v827;
        LODWORD(v770) = v770 + 1;
      }
    }
    else
    {
      v6 = -1073741811;
    }
    if ( v6 < 0 )
      goto LABEL_26;
    if ( (_DWORD)v13 )
    {
      if ( *((char **)&v770 + 1) == v11 )
      {
        v51 = RtlUIntAdd(4u, v13, &v764);
        v48 = v811;
        v6 = v51;
        if ( v51 >= 0 )
          v48 = (unsigned int)v764;
        v811 = v48;
        if ( v51 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v770), v48, (_DWORD *)&v770 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v770) = v770 + 1;
            goto LABEL_66;
          }
        }
      }
      else
      {
        v52 = (int *)*((_QWORD *)&v770 + 1);
        v769 = *((_QWORD *)&v770 + 1);
        if ( (_DWORD)v770 )
        {
          while ( 1 )
          {
            v53 = RtlUIntAdd(4u, *v52, &v764);
            v6 = v53;
            if ( v53 >= 0 )
              v55 = (unsigned int)v764;
            v811 = v55;
            if ( v53 < 0 )
              break;
            v6 = RtlULongLongAdd(v54, v55, &v769);
            if ( v6 < 0 )
              break;
            v52 = (int *)v769;
            if ( v56 + 1 >= (unsigned int)v770 )
              goto LABEL_61;
          }
        }
        else
        {
LABEL_61:
          v57 = RtlULongLongAdd((unsigned __int64)v52, 4LL, &v781);
          v11 = 0LL;
          v6 = v57;
          if ( v57 < 0 )
            goto LABEL_65;
          if ( (unsigned __int64)v58 + v13 + 4 > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
            goto LABEL_44;
          v59 = v781;
          *v58 = v13;
          memcpy_0(v59, v12, v13);
          LODWORD(v770) = v770 + 1;
        }
        v11 = 0LL;
      }
    }
    else
    {
      v6 = -1073741811;
    }
LABEL_65:
    if ( v6 < 0 )
      goto LABEL_26;
LABEL_66:
    if ( v17 )
    {
      if ( *((char **)&v770 + 1) == v11 )
      {
        v60 = 4LL;
        v61 = RtlUIntAdd(4u, v17, &v764);
        v48 = v812;
        v6 = v61;
        if ( v61 >= 0 )
          v48 = (unsigned int)v764;
        v812 = v48;
        if ( v61 >= 0 )
        {
          v6 = RtlUIntAdd(DWORD1(v770), v48, (_DWORD *)&v770 + 1);
          if ( v6 >= 0 )
          {
            LODWORD(v770) = v770 + 1;
            goto LABEL_89;
          }
        }
LABEL_88:
        if ( v6 < 0 )
          goto LABEL_26;
LABEL_89:
        v864 = v865;
        if ( &v864 )
        {
          if ( *((char **)&v770 + 1) == v11 )
          {
            v71 = RtlUIntAdd(v60, 8, &v764);
            v48 = v808;
            v6 = v71;
            if ( v71 >= 0 )
              v48 = (unsigned int)v764;
            v808 = v48;
            if ( v71 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v770), v48, (_DWORD *)&v770 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v770) = v770 + 1;
                goto LABEL_108;
              }
            }
          }
          else
          {
            v72 = (int *)*((_QWORD *)&v770 + 1);
            v769 = *((_QWORD *)&v770 + 1);
            if ( (_DWORD)v770 )
            {
              while ( 1 )
              {
                v73 = RtlUIntAdd(v60, *v72, &v764);
                v6 = v73;
                if ( v73 >= 0 )
                  v75 = (unsigned int)v764;
                v808 = v75;
                if ( v73 < 0 )
                  break;
                v6 = RtlULongLongAdd(v74, v75, &v769);
                if ( v6 < 0 )
                  break;
                v72 = (int *)v769;
                if ( v76 + 1 >= (unsigned int)v770 )
                  goto LABEL_102;
              }
              v11 = 0LL;
            }
            else
            {
LABEL_102:
              v77 = RtlULongLongAdd((unsigned __int64)v72, v60, &v781);
              v11 = 0LL;
              v6 = v77;
              if ( v77 >= 0 )
              {
                if ( (unsigned __int64)(v78 + 3) > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
                  goto LABEL_44;
                v79 = v781;
                *v78 = 8;
                *v79 = v864;
                LODWORD(v770) = v770 + 1;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_26;
LABEL_108:
        if ( StringCchLengthW(L"MobilePCPresentationSettings-EnablePresentationSettings", v48, &v769) < 0 )
        {
          v6 = -1073741762;
LABEL_110:
          v7 = v765;
          goto LABEL_111;
        }
        v6 = RtlULongLongAdd(v769, 1LL, &v769);
        if ( v6 >= 0 )
        {
          v111 = 2 * v769;
          if ( L"MobilePCPresentationSettings-EnablePresentationSettings" )
          {
            if ( !v111 )
              goto LABEL_139;
          }
          else if ( v111 )
          {
LABEL_139:
            v6 = -1073741811;
LABEL_140:
            v11 = 0LL;
            goto LABEL_141;
          }
          if ( *((_QWORD *)&v770 + 1) )
          {
            v116 = 0;
            v117 = (int *)*((_QWORD *)&v770 + 1);
            v769 = *((_QWORD *)&v770 + 1);
            if ( (_DWORD)v770 )
            {
              while ( 1 )
              {
                v118 = RtlUIntAdd(v60, *v117, &v764);
                v6 = v118;
                if ( v118 >= 0 )
                  v120 = (unsigned int)v764;
                v804 = v120;
                if ( v118 < 0 )
                  break;
                v6 = RtlULongLongAdd(v119, v120, &v769);
                if ( v6 < 0 )
                  break;
                v117 = (int *)v769;
                if ( ++v116 >= (unsigned int)v770 )
                  goto LABEL_162;
              }
            }
            else
            {
LABEL_162:
              v6 = RtlULongLongAdd((unsigned __int64)v117, v60, &v781);
              if ( v6 >= 0 )
              {
                if ( (unsigned __int64)v121 + v122 + 4 <= *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
                {
                  v123 = v781;
                  *v121 = v122;
                  memcpy_0(v123, L"MobilePCPresentationSettings-EnablePresentationSettings", (unsigned int)v122);
                  LODWORD(v770) = v770 + 1;
                }
                else
                {
                  v6 = -1073741789;
                }
              }
            }
            goto LABEL_140;
          }
          v114 = RtlUIntAdd(v60, v111, &v764);
          v115 = v804;
          v11 = 0LL;
          v6 = v114;
          if ( v114 >= 0 )
            v115 = (int)v764;
          v804 = v115;
          if ( v114 >= 0 )
          {
            v6 = RtlUIntAdd(DWORD1(v770), v115, (_DWORD *)&v770 + 1);
            if ( v6 >= 0 )
            {
              LODWORD(v770) = v770 + 1;
              v6 = (int)v11;
            }
          }
        }
LABEL_141:
        if ( v6 < 0 )
          goto LABEL_110;
        v824 = v803;
        if ( &v824 )
        {
          if ( *((char **)&v770 + 1) == v11 )
          {
            v112 = RtlUIntAdd(v60, v60, &v764);
            v113 = v799;
            v6 = v112;
            if ( v112 >= 0 )
              v113 = (int)v764;
            v799 = v113;
            if ( v112 >= 0 )
            {
              v6 = RtlUIntAdd(DWORD1(v770), v113, (_DWORD *)&v770 + 1);
              if ( v6 >= 0 )
              {
                LODWORD(v770) = v770 + 1;
LABEL_179:
                v817 = v60;
                if ( !&v817 )
                {
                  v6 = -1073741811;
                  goto LABEL_197;
                }
                if ( *((char **)&v770 + 1) == v11 )
                {
                  v132 = RtlUIntAdd(v60, v60, &v764);
                  v133 = v800;
                  v6 = v132;
                  if ( v132 >= 0 )
                    v133 = (int)v764;
                  v800 = v133;
                  if ( v132 >= 0 )
                  {
                    v6 = RtlUIntAdd(DWORD1(v770), v133, (_DWORD *)&v770 + 1);
                    if ( v6 >= 0 )
                    {
                      LODWORD(v770) = v770 + 1;
LABEL_198:
                      v142 = RtlUIntAdd(v60, v60, &v764);
                      v144 = v787;
                      v6 = v142;
                      if ( v142 >= 0 )
                        v144 = (int)v764;
                      v787 = v144;
                      if ( v142 < 0 )
                        goto LABEL_223;
                      LODWORD(dwBytes) = v144;
                      v145 = RtlUIntAdd(v143, 8, &v764);
                      v147 = v146;
                      v6 = v145;
                      if ( v145 >= 0 )
                        v147 = (int)v764;
                      v787 = v147;
                      if ( v145 < 0 )
                        goto LABEL_223;
                      v6 = RtlUIntAdd(v146, v147, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_223;
                      v148 = RtlUIntAdd(v60, v60, &v764);
                      v6 = v148;
                      if ( v148 >= 0 )
                        v149 = (int)v764;
                      v787 = v149;
                      if ( v148 < 0 )
                        goto LABEL_223;
                      v6 = RtlUIntAdd(dwBytes, v149, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_223;
                      v150 = RtlUIntAdd(v60, v60, &v764);
                      v6 = v150;
                      if ( v150 >= 0 )
                        v151 = (int)v764;
                      v787 = v151;
                      if ( v150 < 0 )
                        goto LABEL_223;
                      v6 = RtlUIntAdd(dwBytes, v151, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_223;
                      v152 = RtlUIntAdd(v60, v60, &v764);
                      v6 = v152;
                      if ( v152 >= 0 )
                        v153 = (int)v764;
                      v787 = v153;
                      if ( v152 < 0 )
                        goto LABEL_223;
                      v6 = RtlUIntAdd(dwBytes, v153, &dwBytes);
                      if ( v6 < 0 )
                        goto LABEL_223;
                      v154 = RtlUIntAdd(v60, v60, &v764);
                      v6 = v154;
                      if ( v154 >= 0 )
                        v155 = (int)v764;
                      v787 = v155;
                      if ( v154 < 0 )
                      {
LABEL_223:
                        v156 = v907;
                      }
                      else
                      {
                        v6 = RtlUIntAdd(dwBytes, v155, &dwBytes);
                        v156 = v907;
                        if ( v6 >= 0 )
                          v156 = dwBytes;
                      }
                      LODWORD(v786) = v156;
                      if ( v6 < 0 )
                        goto LABEL_110;
                      v157 = v11;
                      pcchLength = (size_t)v11;
                      v158 = (unsigned int)v11;
                      v159 = (int)v11;
                      v831 = v11;
                      v160 = (unsigned int *)v11;
                      v807 = v11;
                      LODWORD(v797) = (_DWORD)v11;
                      v793 = v11;
                      v784 = (unsigned int)v11;
                      v809 = v11;
                      v782 = v11;
                      v791 = (unsigned int)v11;
                      v866 = __rdtsc();
                      v788 = 8;
                      v161 = RtlUIntAdd(8u, SDWORD1(v770), &v788);
                      if ( v161 >= 0 )
                      {
                        v162 = (v788 + 7) & 0xFFFFFFF8;
                        if ( v162 >= v788 )
                        {
                          v788 = (v788 + 7) & 0xFFFFFFF8;
                          v163 = v162;
                          v164 = GetProcessHeap();
                          v165 = (char *)HeapAlloc(v164, 8u, v163);
                          v11 = 0LL;
                          v166 = v165;
                          if ( v165 )
                          {
                            v769 = (size_t)v165;
                            *(_DWORD *)v165 = v770;
                            v161 = RtlULongLongAdd((unsigned __int64)v165, 4LL, &v769);
                            if ( v161 >= 0 )
                            {
                              v168 = v769;
                              *(_DWORD *)v769 = DWORD1(v770);
                              v161 = RtlULongLongAdd(v168, v167, &v769);
                              if ( v161 >= 0 )
                              {
                                *(_QWORD *)&v166[v788 - 8] = v866;
                                memcpy_0((void *)v769, *((const void **)&v770 + 1), DWORD1(v770));
                                v158 = v788;
                                v11 = 0LL;
                                v157 = v166;
                                pcchLength = (size_t)v166;
                                v166 = 0LL;
                              }
                            }
                            if ( v166 )
                            {
                              v169 = GetProcessHeap();
                              HeapFree(v169, 0, v166);
                              v11 = 0LL;
                            }
                          }
                          else
                          {
                            v161 = -1073741801;
                          }
                        }
                        else
                        {
                          v161 = -1073741675;
                        }
                      }
                      v6 = v161 | 0x10000000;
                      if ( v6 < 0 )
                        goto LABEL_509;
                      v891 = (__int64 *)v11;
                      v170 = v11;
                      v872 = (__int64)v11;
                      v893 = v11;
                      v874 = (__int64)v11;
                      v837 = v11;
                      v870 = v11;
                      v769 = (size_t)v11;
                      if ( v157 )
                      {
                        v767 = (void *)v158;
                        if ( v158
                          && (v172 = DirectUI::HAlloc((DirectUI *)(v158 + 8)),
                              v11 = 0LL,
                              v764 = v172,
                              (v173 = v172) != 0LL) )
                        {
                          v174 = 0;
                          for ( j = 0LL; j < v158; ++j )
                            v174 ^= v157[j];
                          v176 = -1;
                          LODWORD(dwBytes) = 0;
                          v773 = -1;
                          v177 = 0;
                          v178 = (unsigned __int8 *)v157;
                          v778 = 0;
                          v179 = v172;
                          v180 = 0;
                          v181 = v158 & 7;
                          if ( (v158 & 7) != 0 )
                          {
                            LODWORD(dwBytes) = 0;
                            v182 = 0;
                            v183 = 56;
                            do
                            {
                              v184 = *v178;
                              if ( v177 >= 4 )
                                v180 |= v184 << v183;
                              else
                                v182 |= v184 << (v183 - 32);
                              ++v178;
                              ++v177;
                              v183 -= 8;
                            }
                            while ( v177 < v181 );
                            LODWORD(dwBytes) = v182;
                            v185 = 0;
                            v177 = v182 ^ 0xE0E72D5C;
                            v186 = v180 ^ 0x90DDC3B0;
                            v778 = v177;
                            v773 = v180 ^ 0x90DDC3B0;
                            if ( (v158 & 7) != 0 )
                            {
                              do
                              {
                                if ( v185 >= 4 )
                                {
                                  v186 = __ROL4__(v186, 8);
                                  *v179 = v186;
                                }
                                else
                                {
                                  v177 = __ROL4__(v177, 8);
                                  *v179 = v177;
                                }
                                ++v179;
                                ++v185;
                              }
                              while ( v185 < v181 );
                              v177 = v778;
                              v186 = v773;
                            }
                            v187 = v181 - 4;
                            if ( v181 - 4 <= 0 )
                            {
                              v773 = 0;
                              v176 = 0;
                              if ( v187 < 0 )
                              {
                                v177 = (unsigned int)v177 >> (-8 * v187) << (-8 * v187);
                                v778 = v177;
                              }
                            }
                            else
                            {
                              v176 = v186 >> (8 * (4 - v187)) << (8 * (4 - v187));
                              v773 = v176;
                            }
                          }
                          v188 = v158 >> 3;
                          if ( v158 >> 3 )
                          {
                            v189 = dwBytes;
                            v190 = v179 + 7;
                            v191 = v178 + 2;
                            do
                            {
                              v192 = *(v191 - 1) | (*(v191 - 2) << 8);
                              v193 = v191[2] << 8;
                              v194 = *v191;
                              v191 += 8;
                              v195 = *(v191 - 7) | ((v194 | (v192 << 8)) << 8);
                              v196 = *(v191 - 3) | ((*(v191 - 4) | ((*(v191 - 5) | v193) << 8)) << 8);
                              v197 = v196 ^ v176;
                              v198 = v195 ^ (__ROR4__(v197, 5) + 18333 * __ROL4__(-1972736996 - v197, 11)) ^ v177;
                              v199 = (47098 * (v198 ^ 0x479D)) ^ __ROR4__(v198, 1) ^ v197;
                              v200 = __ROR4__(v199, 1) ^ (27676 * __ROL4__(v199 ^ 0x8A6A, 2)) ^ v198;
                              v201 = (35434 * __ROL4__(v200 ^ 0xB7FA479D, 5) - (v200 >> 8)) ^ v199;
                              v202 = (v201 >> 1) ^ (18333 * (v201 ^ 0x8A6A)) ^ v200;
                              v203 = (v202 >> 2) ^ (47098 * __ROL4__(v202 - 18333, 5)) ^ v201;
                              v204 = (__ROL4__(v203, 14) + 27676 * __ROL4__(v203 ^ 0xB7FA, 1)) ^ v202;
                              v205 = v203 ^ (v204 - 35434) ^ 0xB7FA479D;
                              v206 = (47098 * (__ROR4__(v205, 8) - 18333)) ^ v204;
                              v207 = v206 ^ v205 ^ 0x3D902B81;
                              v208 = __ROR4__(v207, 9) ^ (27676 * __ROR4__(-1208334435 - v207, 4)) ^ v206;
                              v209 = ((v208 >> 13) + 35434 * __ROL4__(v208 ^ 0x479D, 6)) ^ v207;
                              v210 = (v209 >> 15) ^ (18333 * __ROL4__(v209 - 27676, 3)) ^ (v209 + 1972718663) ^ v208;
                              v211 = (47098 * (v210 - 27676) - (v210 >> 13)) ^ v209;
                              v212 = __ROR4__(v211, 11) ^ (27676 * __ROR4__(-1208334435 - v211, 9)) ^ v210;
                              v213 = (v212 + 1208299001) ^ v211;
                              v214 = (18333 * (v213 ^ 0xB7FA) - __ROR4__(v213, 7)) ^ v212;
                              v215 = (47098 * __ROL4__(v214 ^ 0x8A6A, 4) - __ROR4__(v214, 16)) ^ v213;
                              v216 = (__ROR4__(v215, 4) + 27676 * __ROR4__(-1208334435 - v215, 10)) ^ v214;
                              v217 = __ROR4__(v216, 9) ^ (35434 * __ROR4__(v216 + 1208334435, 4)) ^ v215;
                              v218 = (18333 * __ROL4__(v217 ^ 0x8A6A6C1C, 8) - __ROL4__(v217, 2)) ^ v216;
                              v219 = (47098 * __ROR4__(-1972736996 - v218, 11) - __ROR4__(v218, 12)) ^ v217;
                              v220 = (v219 >> 8) ^ (27676 * (v219 ^ 0xB7FA)) ^ v218;
                              v778 = v189 ^ v220;
                              v189 = v195;
                              v773 = v180 ^ v220 ^ v219 ^ 0x3D902B81;
                              v180 = v196;
                              *(v190 - 4) = v778;
                              v778 = __ROR4__(v778, 8);
                              *v190 = v773;
                              v190 += 8;
                              v773 = __ROR4__(v773, 8);
                              *(v190 - 13) = v778;
                              v778 = __ROR4__(v778, 8);
                              *(v190 - 9) = v773;
                              v773 = __ROR4__(v773, 8);
                              *(v190 - 14) = v778;
                              v778 = __ROR4__(v778, 8);
                              *(v190 - 10) = v773;
                              v773 = __ROR4__(v773, 8);
                              *(v190 - 15) = v778;
                              *(v190 - 11) = v773;
                              v177 = __ROR4__(v778, 8);
                              v176 = __ROR4__(v773, 8);
                              v778 = v177;
                              v773 = v176;
                              --v188;
                            }
                            while ( v188 );
                            v170 = (_QWORD *)v769;
                            v158 = (unsigned __int64)v767;
                            v173 = (char *)v764;
                          }
                          v221 = v158 + 8;
                          *(_QWORD *)&v173[v158] = v174;
                          v837 = v173;
                          v870 = (char *)(v158 + 8);
                          v891 = &qword_180713770;
                          v872 = 8LL;
                          v893 = (char *)xmmword_1807136D0;
                          v874 = 160LL;
                          v222 = GetProcessHeap();
                          v223 = HeapAlloc(v222, 8u, 0x30uLL);
                          v11 = 0LL;
                          v224 = v223;
                          if ( v223 )
                          {
                            *v223 = v221;
                            v225 = GetProcessHeap();
                            v226 = HeapAlloc(v225, 8u, v221);
                            v11 = 0LL;
                            if ( !v226 )
                              goto LABEL_265;
                            *((_QWORD *)v224 + 1) = v226;
                            memcpy_0(v226, v173, v221);
                            v224[4] = 160;
                            v227 = GetProcessHeap();
                            v228 = HeapAlloc(v227, 8u, 0xA0uLL);
                            v11 = 0LL;
                            if ( !v228 )
                              goto LABEL_265;
                            *((_QWORD *)v224 + 3) = v228;
                            *v228 = xmmword_1807136D0[0];
                            v228[1] = xmmword_1807136D0[1];
                            v228[2] = xmmword_1807136D0[2];
                            v228[3] = xmmword_1807136D0[3];
                            v228[4] = xmmword_1807136D0[4];
                            v228[5] = xmmword_1807136D0[5];
                            v228[6] = xmmword_1807136D0[6];
                            v228[7] = xmmword_1807136D0[7];
                            v228[8] = xmmword_1807136D0[8];
                            v228[9] = xmmword_1807136D0[9];
                            v224[8] = 8;
                            v229 = GetProcessHeap();
                            v230 = HeapAlloc(v229, 8u, 8uLL);
                            v11 = 0LL;
                            if ( v230 )
                            {
                              *((_QWORD *)v224 + 5) = v230;
                              v170 = v224;
                              *v230 = qword_180713770;
                              v171 = 0;
                              v224 = 0LL;
                            }
                            else
                            {
LABEL_265:
                              v171 = -1073741801;
                            }
                            if ( v224 )
                            {
                              v231 = (void *)*((_QWORD *)v224 + 1);
                              if ( v231 )
                              {
                                v232 = GetProcessHeap();
                                HeapFree(v232, 0, v231);
                                *((_QWORD *)v224 + 1) = 0LL;
                              }
                              v233 = (void *)*((_QWORD *)v224 + 3);
                              if ( v233 )
                              {
                                v234 = GetProcessHeap();
                                HeapFree(v234, 0, v233);
                                *((_QWORD *)v224 + 3) = 0LL;
                              }
                              v235 = (void *)*((_QWORD *)v224 + 5);
                              if ( v235 )
                              {
                                v236 = GetProcessHeap();
                                HeapFree(v236, 0, v235);
                                *((_QWORD *)v224 + 5) = 0LL;
                              }
                              v237 = GetProcessHeap();
                              HeapFree(v237, 0, v224);
                              v11 = 0LL;
                            }
                          }
                          else
                          {
                            v171 = -1073741801;
                          }
                          v159 = (int)v797;
                          if ( v171 >= 0 )
                          {
                            v831 = v170;
                            v170 = 0LL;
                          }
                        }
                        else
                        {
                          v171 = -1073741823;
                        }
                        v238 = v837;
                        if ( v837 )
                        {
                          v239 = GetProcessHeap();
                          HeapFree(v239, 0, v238);
                          v11 = 0LL;
                          v837 = 0LL;
                        }
                        if ( v170 )
                        {
                          v240 = (void *)v170[1];
                          if ( v240 )
                          {
                            v241 = GetProcessHeap();
                            HeapFree(v241, 0, v240);
                            v170[1] = 0LL;
                          }
                          v242 = (void *)v170[3];
                          if ( v242 )
                          {
                            v243 = GetProcessHeap();
                            HeapFree(v243, 0, v242);
                            v170[3] = 0LL;
                          }
                          v244 = (void *)v170[5];
                          if ( v244 )
                          {
                            v245 = GetProcessHeap();
                            HeapFree(v245, 0, v244);
                            v170[5] = 0LL;
                          }
                          v246 = GetProcessHeap();
                          HeapFree(v246, 0, v170);
                          v11 = 0LL;
                        }
                        v160 = (unsigned int *)v793;
                      }
                      else
                      {
                        v171 = -1073741811;
                      }
                      v6 = v171 | 0x10000000;
                      if ( v6 < 0 )
                        goto LABEL_509;
                      v247 = (const void **)v831;
                      LODWORD(dwBytes) = 4;
                      v248 = RtlUIntAdd(4u, *(_DWORD *)v831, &dwBytes);
                      if ( v248 < 0
                        || (v248 = RtlUIntAdd(dwBytes, 4, &dwBytes), v248 < 0)
                        || (v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 4), &dwBytes), v248 < 0)
                        || (v248 = RtlUIntAdd(dwBytes, 4, &dwBytes), v248 < 0) )
                      {
                        v249 = v806;
                      }
                      else
                      {
                        v248 = RtlUIntAdd(dwBytes, *((_DWORD *)v247 + 8), &dwBytes);
                        v249 = v806;
                        if ( v248 >= 0 )
                          v249 = dwBytes;
                        v806 = v249;
                      }
                      if ( v248 >= 0 )
                      {
                        v250 = v249;
                        v251 = GetProcessHeap();
                        v252 = HeapAlloc(v251, 8u, v250);
                        v11 = 0LL;
                        v253 = v252;
                        if ( v252 )
                        {
                          v764 = v252;
                          *v252 = *(_DWORD *)v247;
                          v248 = RtlULongLongAdd((unsigned __int64)v252, 4LL, &v764);
                          if ( v248 >= 0 )
                          {
                            memcpy_0(v764, v247[1], *(unsigned int *)v247);
                            v254 = RtlULongLongAdd((unsigned __int64)v764, *(unsigned int *)v247, &v764);
                            v11 = 0LL;
                            v248 = v254;
                            if ( v254 >= 0 )
                            {
                              v255 = v764;
                              *(_DWORD *)v764 = *((_DWORD *)v247 + 4);
                              v248 = RtlULongLongAdd((unsigned __int64)v255, 4LL, &v764);
                              if ( v248 >= 0 )
                              {
                                memcpy_0(v764, v247[3], *((unsigned int *)v247 + 4));
                                v256 = RtlULongLongAdd((unsigned __int64)v764, *((unsigned int *)v247 + 4), &v764);
                                v11 = 0LL;
                                v248 = v256;
                                if ( v256 >= 0 )
                                {
                                  v257 = v764;
                                  *(_DWORD *)v764 = *((_DWORD *)v247 + 8);
                                  v248 = RtlULongLongAdd((unsigned __int64)v257, 4LL, &v764);
                                  if ( v248 >= 0 )
                                  {
                                    memcpy_0(v764, v247[5], *((unsigned int *)v247 + 8));
                                    v258 = RtlULongLongAdd((unsigned __int64)v764, *((unsigned int *)v247 + 8), &v764);
                                    v11 = 0LL;
                                    v248 = v258;
                                    if ( v258 >= 0 )
                                    {
                                      v159 = v806;
                                      v807 = v253;
                                      v253 = 0LL;
                                    }
                                  }
                                }
                              }
                            }
                          }
                          if ( v253 )
                          {
                            v259 = GetProcessHeap();
                            HeapFree(v259, 0, v253);
                            v11 = 0LL;
                          }
                        }
                        else
                        {
                          v248 = -1073741801;
                        }
                      }
                      v6 = v248 | 0x10000000;
                      if ( v6 < 0 )
                        goto LABEL_509;
                      v889 = v11;
                      v260 = 0;
                      v847 = (int)v11;
                      v849 = 0;
                      v876 = 0LL;
                      v801 = 8;
                      v261 = RtlUIntAdd(8u, (int)v786, &v801);
                      v6 = v261 | 0x10000000;
                      if ( v261 < 0 )
                        goto LABEL_322;
                      v263 = (v801 + 7) & 0xFFFFFFF8;
                      if ( v263 >= v801 )
                      {
                        v819 = (v801 + 7) & 0xFFFFFFF8;
                        v264 = RtlUIntAdd(v263, v262, &v819);
                        v265 = v822;
                        v6 = v264;
                        if ( v264 >= 0 )
                          v265 = v819;
                        v822 = v265;
                      }
                      else
                      {
                        v6 = -1073741675;
                      }
                      if ( v6 < 0 )
                        goto LABEL_322;
                      if ( !*((_QWORD *)&v770 + 1) || (unsigned int)v770 <= 1 )
                        goto LABEL_321;
                      v270 = (unsigned int *)*((_QWORD *)&v770 + 1);
                      v767 = (void *)*((_QWORD *)&v770 + 1);
                      while ( 1 )
                      {
                        v271 = *v270;
                        v6 = RtlULongLongAdd((unsigned __int64)v270, 4LL, &v767);
                        if ( v6 < 0 )
                          break;
                        v6 = RtlULongLongAdd((unsigned __int64)v767, v271, &v767);
                        if ( v6 < 0 )
                          break;
                        v270 = (unsigned int *)v767;
                        if ( v272 != -1 )
                        {
                          v6 = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v767);
                          if ( v6 >= 0 )
                          {
                            v274 = (char *)v767;
                            v847 = v273;
                            if ( !v273 )
                              v274 = 0LL;
                            v889 = v274;
                          }
                          break;
                        }
                      }
                      if ( v6 < 0 )
                        goto LABEL_322;
                      if ( (unsigned int)v770 > 2 )
                      {
                        v275 = (unsigned int *)*((_QWORD *)&v770 + 1);
                        v767 = (void *)*((_QWORD *)&v770 + 1);
                        while ( 1 )
                        {
                          v276 = *v275;
                          v6 = RtlULongLongAdd((unsigned __int64)v275, 4LL, &v767);
                          if ( v6 < 0 )
                            break;
                          v6 = RtlULongLongAdd((unsigned __int64)v767, v276, &v767);
                          if ( v6 < 0 )
                            break;
                          v275 = (unsigned int *)v767;
                          if ( (unsigned int)(v278 + 1) >= 2 )
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v767);
                            if ( v6 >= 0 )
                            {
                              v280 = v767;
                              v260 = v279;
                              if ( !v279 )
                                v280 = 0LL;
                              v849 = v279;
                              v876 = v280;
                            }
                            break;
                          }
                        }
                        if ( v6 >= 0 )
                        {
                          LODWORD(dwBytes) = 4;
                          v6 = RtlUIntAdd(4u, v277, &dwBytes);
                          if ( v6 < 0 || (v6 = RtlUIntAdd(dwBytes, 4, &dwBytes), v6 < 0) )
                          {
                            v11 = 0LL;
                          }
                          else
                          {
                            v282 = RtlUIntAdd(dwBytes, v281, &dwBytes);
                            v11 = 0LL;
                            v6 = v282;
                            if ( v282 >= 0 )
                            {
                              v6 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                              if ( v6 >= 0 )
                              {
                                v6 = RtlUIntAdd(dwBytes, v260, &dwBytes);
                                v283 = v826;
                                if ( v6 >= 0 )
                                  v283 = dwBytes;
                                v826 = v283;
                                goto LABEL_355;
                              }
                            }
                          }
                          v283 = v826;
LABEL_355:
                          if ( v6 < 0 )
                            goto LABEL_509;
                          if ( v283 > 0x400000 )
                          {
                            v6 = -2147418113;
                            goto LABEL_509;
                          }
                          v784 = v283;
                          goto LABEL_323;
                        }
                      }
                      else
                      {
LABEL_321:
                        v6 = -1073741811;
                      }
LABEL_322:
                      v11 = 0LL;
LABEL_323:
                      if ( v6 >= 0 )
                      {
                        v266 = v784;
                        v267 = (int)v11;
                        v268 = GetProcessHeap();
                        v269 = (unsigned int *)HeapAlloc(v268, 8u, v266);
                        v11 = 0LL;
                        if ( v269 )
                        {
                          v160 = v269;
                          v793 = v269;
                        }
                        else
                        {
                          v267 = -1073741801;
                        }
                        v6 = v267 | 0x10000000;
                        if ( v6 >= 0 )
                        {
                          v284 = v807;
                          if ( !v807 || !v160 )
                          {
                            v6 = -2147024809;
                            goto LABEL_509;
                          }
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                            && (v285 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v903 = v784;
                            v901[0] = v284;
                            v902 = v159;
                            v901[1] = v160;
                            v288 = ((__int64 (__fastcall *)(__int64, _QWORD *))v285)(134LL, v901);
                            v287 = v784;
                            v11 = 0LL;
                            v6 = v288 | 0x10000000;
                            if ( v288 >= 0 )
                              v287 = v903;
                            v784 = v287;
                          }
                          else
                          {
                            v286 = GetLastError();
                            v11 = 0LL;
                            v6 = v286;
                            if ( v286 > 0 )
                              v6 = (unsigned __int16)v286 | 0x80070000;
                            if ( v6 >= 0 )
                              v6 = -2147467259;
                            v287 = v784;
                          }
                          if ( v6 == -805306333 )
                          {
                            v6 = -2147024774;
                            goto LABEL_509;
                          }
                          if ( v6 >= 0 )
                          {
                            v289 = 0LL;
                            if ( v287 < 4 )
                            {
LABEL_378:
                              v290 = -1073741762;
                              goto LABEL_431;
                            }
                            v291 = *v160;
                            v292 = (char *)(v160 + 1);
                            if ( v160 + 1 < v160 )
                              goto LABEL_430;
                            if ( v287 - 4 < (unsigned int)v291 )
                              goto LABEL_378;
                            v293 = (unsigned int *)&v292[v291];
                            if ( &v292[v291] < v292 || (unsigned int)v291 >= 0xFFFFFFFC )
                              goto LABEL_430;
                            if ( v287 - ((_DWORD)v291 + 4) < 4 )
                              goto LABEL_378;
                            v294 = *v293;
                            v295 = v293 + 1;
                            v767 = v293 + 1;
                            if ( v293 + 1 < v293 )
                              goto LABEL_430;
                            v296 = v291 + 8;
                            if ( (int)v291 + 8 < (unsigned int)(v291 + 4) )
                              goto LABEL_430;
                            if ( v287 - v296 < (unsigned int)v294 )
                              goto LABEL_378;
                            v297 = (unsigned int *)((char *)v295 + v294);
                            if ( (unsigned int *)((char *)v295 + v294) < v295 )
                              goto LABEL_430;
                            v298 = v294 + v296;
                            if ( (unsigned int)v294 + v296 < v296 )
                              goto LABEL_430;
                            if ( v287 - v298 < 4 )
                              goto LABEL_378;
                            v299 = *v297;
                            v786 = v297 + 1;
                            if ( v297 + 1 < v297 )
                              goto LABEL_430;
                            v300 = v298 + 4;
                            if ( v298 + 4 < v298 )
                              goto LABEL_430;
                            if ( v287 - v300 < (unsigned int)v299 )
                              goto LABEL_378;
                            if ( (unsigned int)v299 + v300 < v300 )
                            {
LABEL_430:
                              v290 = -1073741675;
                              goto LABEL_431;
                            }
                            if ( v287 != (_DWORD)v299 + v300 || (unsigned int)(v291 + v299 + v294) + 12LL != v287 )
                              goto LABEL_378;
                            v301 = GetProcessHeap();
                            v302 = HeapAlloc(v301, 8u, 0x30uLL);
                            v11 = 0LL;
                            v303 = v302;
                            if ( !v302 )
                            {
                              v290 = -1073741801;
LABEL_420:
                              if ( v290 >= 0 )
                              {
                                v809 = v289;
                                v289 = 0LL;
                              }
                              if ( v289 )
                              {
                                v319 = (void *)v289[1];
                                if ( v319 )
                                {
                                  v320 = GetProcessHeap();
                                  HeapFree(v320, 0, v319);
                                  v289[1] = 0LL;
                                }
                                v321 = (void *)v289[3];
                                if ( v321 )
                                {
                                  v322 = GetProcessHeap();
                                  HeapFree(v322, 0, v321);
                                  v289[3] = 0LL;
                                }
                                v323 = (void *)v289[5];
                                if ( v323 )
                                {
                                  v324 = GetProcessHeap();
                                  HeapFree(v324, 0, v323);
                                  v289[5] = 0LL;
                                }
                                v325 = GetProcessHeap();
                                HeapFree(v325, 0, v289);
                                v11 = 0LL;
                              }
LABEL_431:
                              v6 = v290 | 0x10000000;
                              if ( v6 < 0 )
                                goto LABEL_509;
                              v815 = 0LL;
                              v326 = 0;
                              v861 = 0LL;
                              if ( !v809
                                || (v327 = (unsigned __int8 *)*((_QWORD *)v809 + 1), (v786 = v327) == 0LL)
                                || !*(_DWORD *)v809 )
                              {
                                v326 = -1073741811;
                                goto LABEL_472;
                              }
                              v328 = *(unsigned int *)v809 - 8LL;
                              v769 = v328;
                              v329 = DirectUI::HAlloc((DirectUI *)v328);
                              v11 = 0LL;
                              v767 = v329;
                              v331 = (DirectUI *)v329;
                              if ( !v329 )
                              {
                                v377 = v815;
                                goto LABEL_469;
                              }
                              v775 = 0;
                              LODWORD(dwBytes) = 0;
                              LOBYTE(v330) = 0;
                              LOBYTE(v768) = 0;
                              v332 = v327;
                              v333 = v329;
                              v334 = 0;
                              v335 = 0;
                              v336 = v328 & 7;
                              if ( (v328 & 7) != 0 )
                              {
                                v771 = -1;
                                v337 = 0;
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
                                LODWORD(dwBytes) = v334;
                                v11 = 0LL;
                                v334 ^= 0x9612A092;
                                v340 = v337 ^ 0xEDC2E29B;
                                v775 = v334;
                                v771 = v337 ^ 0xEDC2E29B;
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
                                  v334 = v775;
                                  v340 = v771;
                                }
                                v342 = v336 - 4;
                                if ( v336 - 4 <= 0 )
                                {
                                  v335 = 0;
                                  v771 = 0;
                                  if ( v342 < 0 )
                                  {
                                    v334 = v334 >> (-8 * v342) << (-8 * v342);
                                    v775 = v334;
                                  }
LABEL_455:
                                  v343 = v328 >> 3;
                                  if ( v328 >> 3 )
                                  {
                                    LODWORD(v330) = dwBytes;
                                    v344 = v333 + 7;
                                    v345 = v332 + 2;
                                    do
                                    {
                                      v346 = *(v345 - 1) | (*(v345 - 2) << 8);
                                      v347 = v345[2] << 8;
                                      v348 = *v345;
                                      v345 += 8;
                                      v349 = *(v345 - 7) | ((v348 | (v346 << 8)) << 8);
                                      v350 = v349 ^ v334;
                                      v351 = *(v345 - 3) | ((*(v345 - 4) | ((*(v345 - 5) | v347) << 8)) << 8);
                                      v352 = v350 ^ v351 ^ v335 ^ 0xA1FA10AF;
                                      v353 = (__ROL4__(v352, 10) + 3869 * __ROL4__(v352 + 1510006862, 5)) ^ v350;
                                      v354 = (42495 * __ROR4__(v353 + 67440413, 9) - __ROL4__(v353, 2)) ^ v352;
                                      v355 = (8114 * (v354 - 3869) - (v354 >> 13)) ^ v353;
                                      v356 = (1029 * __ROL4__(v355 ^ 0xA5FF, 6) - __ROL4__(v355, 2)) ^ v354;
                                      v357 = (67440413 - (v356 ^ 0xA5FF1FB2)) ^ v355;
                                      v358 = (42495 * (v357 ^ 0xF1D)) ^ __ROR4__(v357, 6) ^ v356;
                                      v359 = (__ROL4__(v358, 2) + 8114 * __ROR4__(v358 + 67440413, 15)) ^ v357;
                                      v360 = (1029 * __ROR4__(v359 + 1510006862, 14) - __ROL4__(v359, 8)) ^ v358;
                                      v361 = __ROR4__(v360, 10) ^ (3869 * __ROR4__(v360 ^ 0xA5FF1FB2, 12)) ^ v359;
                                      v362 = (v361 >> 10) ^ (42495 * (v361 ^ 0x405)) ^ v360;
                                      v363 = (1029 * (__ROR4__(~v362, 5) + 8114)) ^ v361;
                                      v364 = v363 ^ v362 ^ 0xA1FA10AF;
                                      v365 = (__ROR4__(v364, 16) + 3869 * __ROL4__(v364 - 1510006862, 13)) ^ v363;
                                      v366 = (42495 * __ROR4__(v365 - 67440413, 6) - __ROR4__(v365, 4)) ^ v364;
                                      v367 = (8114 * __ROR4__(67440413 - v366, 8) - __ROR4__(v366, 10)) ^ v365;
                                      v368 = (1029 * (v367 ^ 0x1FB2) + __ROR4__(v367, 11)) ^ v366;
                                      v369 = v367 ^ (v368 - 3869) ^ 0xA5FF1FB2;
                                      v370 = (42495 * (v367 ^ (v368 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v369, 7) ^ v368;
                                      v371 = ((v370 >> 5) + 8114 * (v370 ^ 0xA5FF)) ^ v369;
                                      v372 = (1029 * (v371 ^ 0xF1D) - __ROR4__(v371, 11)) ^ v370;
                                      v373 = (__ROL4__(v372, 2) + 3869 * __ROR4__(v372 + 1510006862, 9)) ^ v371;
                                      v374 = (v373 >> 14) ^ (42495 * (v373 ^ 0xF1D)) ^ v372;
                                      v771 = v337 ^ v374;
                                      v337 = v351;
                                      v375 = (unsigned int)v330 ^ (8114 * __ROL4__(v374 ^ 0x4050F1D, 5) - (v374 >> 2));
                                      v330 = (void *)v349;
                                      v775 = v375 ^ v373;
                                      *(v344 - 4) = v375 ^ v373;
                                      v775 = __ROR4__(v775, 8);
                                      *v344 = v771;
                                      v344 += 8;
                                      v771 = __ROR4__(v771, 8);
                                      *(v344 - 13) = v775;
                                      v775 = __ROR4__(v775, 8);
                                      *(v344 - 9) = v771;
                                      v771 = __ROR4__(v771, 8);
                                      *(v344 - 14) = v775;
                                      v775 = __ROR4__(v775, 8);
                                      *(v344 - 10) = v771;
                                      v771 = __ROR4__(v771, 8);
                                      *(v344 - 15) = v775;
                                      *(v344 - 11) = v771;
                                      v334 = __ROR4__(v775, 8);
                                      v335 = __ROR4__(v771, 8);
                                      v775 = v334;
                                      v771 = v335;
                                      --v343;
                                    }
                                    while ( v343 );
                                    LOBYTE(v330) = v768;
                                    v11 = 0LL;
                                    v328 = v769;
                                    v331 = (DirectUI *)v767;
                                  }
                                  for ( k = 0LL; k < v328; ++k )
                                    LOBYTE(v330) = *((_BYTE *)v331 + k) ^ (unsigned __int8)v330;
                                  if ( (unsigned __int8)v330 == *(_QWORD *)((char *)v786 + v328) )
                                  {
                                    v377 = v331;
                                    v861 = v328;
                                    v815 = v331;
                                    v331 = 0LL;
                                    v378 = 0;
                                  }
                                  else
                                  {
                                    v377 = v815;
                                    v378 = -1073425151;
                                  }
                                  if ( v331 )
                                  {
                                    DirectUI::HFree(v331, v330);
                                    v377 = v815;
                                    v11 = 0LL;
                                  }
                                  if ( v378 >= 0 )
                                  {
                                    v782 = v377;
                                    v377 = 0LL;
                                    v815 = 0LL;
                                    v791 = v861;
                                    goto LABEL_470;
                                  }
LABEL_469:
                                  v326 = -1073741823;
LABEL_470:
                                  if ( v377 )
                                  {
                                    v379 = GetProcessHeap();
                                    HeapFree(v379, 0, v377);
                                    v11 = 0LL;
                                    v815 = 0LL;
                                  }
LABEL_472:
                                  v6 = v326 | 0x10000000;
                                  if ( v6 < 0 )
                                    goto LABEL_509;
                                  LODWORD(dwBytes) = 0;
                                  v769 = (size_t)v782;
                                  if ( v791 >= 4 )
                                  {
                                    v380 = *(_DWORD *)v782;
                                    v382 = RtlULongLongAdd((unsigned __int64)v782, 4LL, &v769);
                                    if ( v382 < 0 )
                                      goto LABEL_508;
                                    v382 = RtlUIntAdd(0, v381, &dwBytes);
                                    if ( v382 < 0 )
                                      goto LABEL_508;
                                    if ( v791 - (unsigned int)dwBytes >= v384 )
                                    {
                                      v385 = *(unsigned int *)v769;
                                      v382 = RtlULongLongAdd(v769, v383, &v769);
                                      if ( v382 < 0 )
                                        goto LABEL_508;
                                      v382 = RtlUIntAdd(dwBytes, v386, &dwBytes);
                                      if ( v382 < 0 )
                                        goto LABEL_508;
                                      if ( v791 - (unsigned int)dwBytes >= (unsigned int)v385 )
                                      {
                                        v382 = RtlUIntAdd(dwBytes, v385, &dwBytes);
                                        if ( v382 < 0 )
                                          goto LABEL_508;
                                        v388 = (const void *)v769;
                                        if ( v387 + (unsigned __int64)v791 >= v385 + v769
                                          && v791 + v387 - v385 - v769 < 8 )
                                        {
                                          v389 = v11;
                                          v382 = (int)v11;
                                          v390 = (unsigned int)v11;
                                          if ( !v769 )
                                          {
LABEL_496:
                                            if ( (_DWORD)v385 )
                                            {
                                              v398 = GetProcessHeap();
                                              v399 = (char *)HeapAlloc(v398, 8u, v385);
                                              v11 = 0LL;
                                              v389 = v399;
                                              if ( !v399 )
                                              {
                                                v382 = -1073741801;
                                                goto LABEL_505;
                                              }
                                              v382 = 0;
                                            }
                                            if ( v388 )
                                            {
                                              memcpy_0(v389, v388, v385);
                                              v11 = 0LL;
                                            }
                                            *((_QWORD *)&v794 + 1) = v389;
                                            *(_QWORD *)&v794 = __PAIR64__(v385, v390);
LABEL_505:
                                            if ( v382 < 0 || v380 == (_DWORD)v794 )
                                              goto LABEL_508;
                                            goto LABEL_507;
                                          }
                                          v382 = RtlULongLongAdd(v769, (unsigned int)v385, &v769);
                                          if ( v382 < 0 )
                                            goto LABEL_505;
                                          v392 = v769;
                                          if ( (unsigned __int64)v388 < v769 )
                                          {
                                            while ( 1 )
                                            {
                                              v382 = RtlULongLongAdd((unsigned __int64)v391, 4LL, &v769);
                                              if ( v382 < 0 )
                                                break;
                                              if ( v769 > v394 )
                                                goto LABEL_499;
                                              v395 = RtlUIntAdd(4u, *v393, &v764);
                                              v382 = v395;
                                              if ( v395 >= 0 )
                                                v397 = (unsigned int)v764;
                                              v838 = v397;
                                              if ( v395 < 0 )
                                                break;
                                              v382 = RtlULongLongAdd(v396, v397, &v767);
                                              if ( v382 < 0 )
                                                break;
                                              v391 = v767;
                                              if ( (unsigned __int64)v767 > v392 )
                                                goto LABEL_499;
                                              ++v390;
                                              if ( (unsigned __int64)v767 >= v392 )
                                                goto LABEL_494;
                                            }
                                            v11 = 0LL;
                                            goto LABEL_505;
                                          }
LABEL_494:
                                          if ( v391 == (void *)v392 )
                                          {
                                            v11 = 0LL;
                                            goto LABEL_496;
                                          }
LABEL_499:
                                          v382 = -1073741811;
                                          v11 = 0LL;
LABEL_508:
                                          v6 = v382 | 0x10000000;
                                          goto LABEL_509;
                                        }
                                      }
                                    }
                                  }
LABEL_507:
                                  v382 = -1073741762;
                                  goto LABEL_508;
                                }
                                v335 = v340 >> (8 * (4 - v342)) << (8 * (4 - v342));
                              }
                              else
                              {
                                v337 = -1;
                              }
                              v771 = v335;
                              goto LABEL_455;
                            }
                            v290 = 0;
                            if ( v292 )
                            {
                              *(_DWORD *)v302 = v291;
                              v304 = GetProcessHeap();
                              v305 = HeapAlloc(v304, 8u, v291);
                              v11 = 0LL;
                              if ( !v305 )
                              {
LABEL_400:
                                v290 = -1073741801;
                                goto LABEL_412;
                              }
                              v303[1] = v305;
                              memcpy_0(v305, v292, v291);
                              v11 = 0LL;
                            }
                            else
                            {
                              *(_DWORD *)v302 = 0;
                              v302[1] = 0LL;
                            }
                            v306 = v767;
                            if ( v767 )
                            {
                              *((_DWORD *)v303 + 4) = v294;
                              v307 = GetProcessHeap();
                              v308 = HeapAlloc(v307, 8u, v294);
                              v11 = 0LL;
                              if ( !v308 )
                                goto LABEL_400;
                              v303[3] = v308;
                              v290 = 0;
                              memcpy_0(v308, v306, v294);
                              v11 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v303 + 4) = 0;
                              v303[3] = 0LL;
                            }
                            v309 = v786;
                            if ( v786 )
                            {
                              *((_DWORD *)v303 + 8) = v299;
                              v310 = GetProcessHeap();
                              v311 = HeapAlloc(v310, 8u, v299);
                              v11 = 0LL;
                              if ( !v311 )
                                goto LABEL_400;
                              v303[5] = v311;
                              v290 = 0;
                              memcpy_0(v311, v309, v299);
                              v11 = 0LL;
                            }
                            else
                            {
                              *((_DWORD *)v303 + 8) = 0;
                              v303[5] = 0LL;
                            }
                            v289 = v303;
                            v303 = 0LL;
LABEL_412:
                            if ( v303 )
                            {
                              v312 = (void *)v303[1];
                              if ( v312 )
                              {
                                v313 = GetProcessHeap();
                                HeapFree(v313, 0, v312);
                                v303[1] = 0LL;
                              }
                              v314 = (void *)v303[3];
                              if ( v314 )
                              {
                                v315 = GetProcessHeap();
                                HeapFree(v315, 0, v314);
                                v303[3] = 0LL;
                              }
                              v316 = (void *)v303[5];
                              if ( v316 )
                              {
                                v317 = GetProcessHeap();
                                HeapFree(v317, 0, v316);
                                v303[5] = 0LL;
                              }
                              v318 = GetProcessHeap();
                              HeapFree(v318, 0, v303);
                              v11 = 0LL;
                            }
                            goto LABEL_420;
                          }
                        }
                      }
LABEL_509:
                      v400 = (void *)pcchLength;
                      if ( pcchLength )
                      {
                        v401 = GetProcessHeap();
                        HeapFree(v401, 0, v400);
                        v11 = 0LL;
                      }
                      v402 = v831;
                      if ( v831 )
                      {
                        v403 = (void *)*((_QWORD *)v831 + 1);
                        if ( v403 )
                        {
                          v404 = GetProcessHeap();
                          HeapFree(v404, 0, v403);
                          v402[1] = 0LL;
                        }
                        v405 = (void *)v402[3];
                        if ( v405 )
                        {
                          v406 = GetProcessHeap();
                          HeapFree(v406, 0, v405);
                          v402[3] = 0LL;
                        }
                        v407 = (void *)v402[5];
                        if ( v407 )
                        {
                          v408 = GetProcessHeap();
                          HeapFree(v408, 0, v407);
                          v402[5] = 0LL;
                        }
                        v409 = GetProcessHeap();
                        HeapFree(v409, 0, v402);
                        v11 = 0LL;
                        v831 = 0LL;
                      }
                      v410 = v807;
                      if ( v807 )
                      {
                        v411 = GetProcessHeap();
                        HeapFree(v411, 0, v410);
                        v11 = 0LL;
                      }
                      v412 = v793;
                      if ( v793 )
                      {
                        v413 = GetProcessHeap();
                        HeapFree(v413, 0, v412);
                        v11 = 0LL;
                      }
                      v414 = v809;
                      if ( v809 )
                      {
                        v415 = (void *)*((_QWORD *)v809 + 1);
                        if ( v415 )
                        {
                          v416 = GetProcessHeap();
                          HeapFree(v416, 0, v415);
                          v414[1] = 0LL;
                        }
                        v417 = (void *)v414[3];
                        if ( v417 )
                        {
                          v418 = GetProcessHeap();
                          HeapFree(v418, 0, v417);
                          v414[3] = 0LL;
                        }
                        v419 = (void *)v414[5];
                        if ( v419 )
                        {
                          v420 = GetProcessHeap();
                          HeapFree(v420, 0, v419);
                          v414[5] = 0LL;
                        }
                        v421 = GetProcessHeap();
                        HeapFree(v421, 0, v414);
                        v11 = 0LL;
                      }
                      v422 = v782;
                      if ( v782 )
                      {
                        v423 = GetProcessHeap();
                        HeapFree(v423, 0, v422);
                        v11 = 0LL;
                      }
                      if ( v6 < 0 )
                        goto LABEL_536;
                      if ( !(_DWORD)v794 )
                      {
LABEL_535:
                        v6 = -1073425151;
LABEL_536:
                        v8 = i;
                        goto LABEL_110;
                      }
                      if ( *((char **)&v794 + 1) == v11 || (unsigned int)v794 <= (unsigned int)v11 )
                      {
                        v6 = -1073741811;
                      }
                      else
                      {
                        pcchLength = *((_QWORD *)&v794 + 1);
                        v6 = RtlULongLongAdd(*((unsigned __int64 *)&v794 + 1), 4LL, &pcchLength);
                        if ( v6 < 0 )
                        {
                          v424 = v846;
                          v425 = v878;
                        }
                        else
                        {
                          v425 = (int *)pcchLength;
                          v846 = v424;
                          if ( !v424 )
                            v425 = (int *)v11;
                          v878 = v425;
                        }
                        if ( v6 < 0 )
                          goto LABEL_536;
                        if ( v424 != 4 )
                          goto LABEL_547;
                        v796 = *v425;
                      }
                      if ( v6 < 0 )
                        goto LABEL_536;
                      v6 = v796;
                      if ( v796 == -805306333 )
                        v6 = -2147024774;
                      v796 = v6;
                      if ( v6 != -2147024774 && v6 < 0 )
                        goto LABEL_536;
                      if ( (_DWORD)v794 != 6 )
                        goto LABEL_535;
                      if ( *((char **)&v794 + 1) == v11 )
                      {
                        v6 = -1073741811;
                      }
                      else
                      {
                        v426 = (void *)*((_QWORD *)&v794 + 1);
                        v767 = (void *)*((_QWORD *)&v794 + 1);
                        do
                        {
                          v6 = RtlULongLongAdd((unsigned __int64)v426, 4LL, &v767);
                          if ( v6 < 0 )
                            goto LABEL_565;
                          v6 = RtlULongLongAdd((unsigned __int64)v767, v427, &v767);
                          if ( v6 < 0 )
                            goto LABEL_565;
                          v426 = v767;
                        }
                        while ( v428 == -1 );
                        v6 = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v767);
                        if ( v6 < 0 )
                        {
LABEL_565:
                          v429 = v840;
                          v430 = v894;
                          goto LABEL_566;
                        }
                        v430 = v767;
                        v840 = v429;
                        if ( !v429 )
                          v430 = v11;
                        v894 = v430;
LABEL_566:
                        if ( v6 < 0 )
                          goto LABEL_536;
                        if ( v429 != 8 )
                          goto LABEL_547;
                        v884 = *v430;
                      }
                      if ( v6 < 0 )
                        goto LABEL_536;
                      if ( *((char **)&v794 + 1) == v11 )
                      {
                        v6 = -1073741811;
                        goto LABEL_584;
                      }
                      v431 = (void *)*((_QWORD *)&v794 + 1);
                      v767 = (void *)*((_QWORD *)&v794 + 1);
                      do
                      {
                        v6 = RtlULongLongAdd((unsigned __int64)v431, 4LL, &v767);
                        if ( v6 < 0 )
                          goto LABEL_580;
                        v6 = RtlULongLongAdd((unsigned __int64)v767, v432, &v767);
                        if ( v6 < 0 )
                          goto LABEL_580;
                        v431 = v767;
                      }
                      while ( (unsigned int)(v433 + 1) < 2 );
                      v6 = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v767);
                      if ( v6 < 0 )
                      {
LABEL_580:
                        v434 = v850;
                        v435 = v880;
                        goto LABEL_581;
                      }
                      v435 = v767;
                      v850 = v434;
                      if ( !v434 )
                        v435 = v11;
                      v880 = v435;
LABEL_581:
                      if ( v6 < 0 )
                        goto LABEL_536;
                      if ( v434 == 4 )
                      {
                        v839 = *v435;
LABEL_584:
                        if ( v6 < 0 )
                          goto LABEL_536;
                        if ( *((char **)&v794 + 1) == v11 )
                        {
                          v6 = -1073741811;
                          goto LABEL_536;
                        }
                        v436 = (void *)*((_QWORD *)&v794 + 1);
                        v767 = (void *)*((_QWORD *)&v794 + 1);
                        while ( 1 )
                        {
                          v6 = RtlULongLongAdd((unsigned __int64)v436, 4LL, &v767);
                          if ( v6 < 0 )
                            break;
                          v6 = RtlULongLongAdd((unsigned __int64)v767, v437, &v767);
                          if ( v6 < 0 )
                            break;
                          v436 = v767;
                          if ( (unsigned int)(v438 + 1) >= 3 )
                          {
                            v6 = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v767);
                            if ( v6 >= 0 )
                            {
                              v440 = v767;
                              v842 = v439;
                              if ( !v439 )
                                v440 = 0LL;
                              v892 = v440;
                            }
                            break;
                          }
                        }
                        if ( v6 >= 0 )
                        {
                          v441 = (unsigned int *)*((_QWORD *)&v794 + 1);
                          v767 = (void *)*((_QWORD *)&v794 + 1);
                          do
                          {
                            v442 = *v441;
                            v6 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v767);
                            if ( v6 < 0 )
                              goto LABEL_604;
                            v6 = RtlULongLongAdd((unsigned __int64)v767, v442, &v767);
                            if ( v6 < 0 )
                              goto LABEL_604;
                            v441 = (unsigned int *)v767;
                          }
                          while ( (unsigned int)(v443 + 1) < 4 );
                          v6 = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v767);
                          if ( v6 < 0 )
                          {
LABEL_604:
                            v444 = v848;
                            v445 = v882;
                            goto LABEL_605;
                          }
                          v445 = (unsigned int *)v767;
                          v848 = v444;
                          if ( !v444 )
                            v445 = 0LL;
                          v882 = v445;
LABEL_605:
                          if ( v6 < 0 )
                          {
                            v446 = v844;
                          }
                          else
                          {
                            if ( v444 != 4 )
                            {
LABEL_607:
                              v6 = -1073741789;
                              goto LABEL_608;
                            }
                            v446 = *v445;
                            v844 = *v445;
                          }
                          if ( v6 < 0 )
                            goto LABEL_608;
                          v447 = (unsigned int *)*((_QWORD *)&v794 + 1);
                          v767 = (void *)*((_QWORD *)&v794 + 1);
                          do
                          {
                            v448 = *v447;
                            v6 = RtlULongLongAdd((unsigned __int64)v447, 4LL, &v767);
                            if ( v6 < 0 )
                              goto LABEL_620;
                            v6 = RtlULongLongAdd((unsigned __int64)v767, v448, &v767);
                            if ( v6 < 0 )
                              goto LABEL_620;
                            v447 = (unsigned int *)v767;
                          }
                          while ( (unsigned int)(v451 + 1) < 5 );
                          v6 = RtlULongLongAdd((unsigned __int64)v767, 4LL, &v767);
                          if ( v6 < 0 )
                          {
LABEL_620:
                            v452 = v836;
                            v453 = v888;
                            goto LABEL_621;
                          }
                          v453 = v767;
                          v836 = v452;
                          if ( !v452 )
                            v453 = 0LL;
                          v888 = v453;
LABEL_621:
                          if ( v6 < 0 )
                          {
                            v454 = v828;
                          }
                          else
                          {
                            if ( v452 != 4 )
                              goto LABEL_607;
                            v454 = *v453;
                            v828 = *v453;
                          }
                          if ( v6 >= 0 )
                          {
                            if ( v865 == v884 )
                            {
                              v818 = v839;
                              v825 = v446;
                              v803 = v454;
                              if ( v446 <= 4 && v449 <= 4 )
                              {
                                memcpy_0(v860, v450, v449);
                                v11 = 0LL;
                                if ( v796 )
                                  v6 = v796;
                                goto LABEL_536;
                              }
                              v6 = -2147024774;
                            }
                            else
                            {
                              v6 = -1073425151;
                            }
                          }
                        }
LABEL_608:
                        v8 = i;
                        v11 = 0LL;
                        goto LABEL_110;
                      }
LABEL_547:
                      v6 = -1073741789;
                      goto LABEL_536;
                    }
                  }
LABEL_197:
                  if ( v6 < 0 )
                    goto LABEL_110;
                  goto LABEL_198;
                }
                v134 = (int *)*((_QWORD *)&v770 + 1);
                v769 = *((_QWORD *)&v770 + 1);
                if ( (_DWORD)v770 )
                {
                  while ( 1 )
                  {
                    v135 = RtlUIntAdd(v60, *v134, &v764);
                    v6 = v135;
                    if ( v135 >= 0 )
                      v137 = (unsigned int)v764;
                    v800 = v137;
                    if ( v135 < 0 )
                      break;
                    v6 = RtlULongLongAdd(v136, v137, &v769);
                    if ( v6 < 0 )
                      break;
                    v134 = (int *)v769;
                    if ( v138 + 1 >= (unsigned int)v770 )
                      goto LABEL_192;
                  }
                  v11 = 0LL;
                  goto LABEL_197;
                }
LABEL_192:
                v139 = RtlULongLongAdd((unsigned __int64)v134, v60, &v781);
                v11 = 0LL;
                v6 = v139;
                if ( v139 < 0 )
                  goto LABEL_197;
                if ( (unsigned __int64)(v140 + 2) <= *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
                {
                  v141 = v781;
                  *v140 = v60;
                  *v141 = v817;
                  LODWORD(v770) = v770 + 1;
                  goto LABEL_197;
                }
LABEL_174:
                v6 = -1073741789;
                goto LABEL_110;
              }
            }
          }
          else
          {
            v124 = (int *)*((_QWORD *)&v770 + 1);
            v769 = *((_QWORD *)&v770 + 1);
            if ( (_DWORD)v770 )
            {
              while ( 1 )
              {
                v125 = RtlUIntAdd(v60, *v124, &v764);
                v6 = v125;
                if ( v125 >= 0 )
                  v127 = (unsigned int)v764;
                v799 = v127;
                if ( v125 < 0 )
                  break;
                v6 = RtlULongLongAdd(v126, v127, &v769);
                if ( v6 < 0 )
                  break;
                v124 = (int *)v769;
                if ( v128 + 1 >= (unsigned int)v770 )
                  goto LABEL_172;
              }
              v11 = 0LL;
            }
            else
            {
LABEL_172:
              v129 = RtlULongLongAdd((unsigned __int64)v124, v60, &v781);
              v11 = 0LL;
              v6 = v129;
              if ( v129 >= 0 )
              {
                if ( (unsigned __int64)(v130 + 2) > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
                  goto LABEL_174;
                v131 = v781;
                *v130 = v60;
                *v131 = v824;
                LODWORD(v770) = v770 + 1;
              }
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
        if ( v6 < 0 )
          goto LABEL_110;
        goto LABEL_179;
      }
      v62 = (int *)*((_QWORD *)&v770 + 1);
      v769 = *((_QWORD *)&v770 + 1);
      if ( (_DWORD)v770 )
      {
        while ( 1 )
        {
          v63 = RtlUIntAdd(4u, *v62, &v764);
          v6 = v63;
          if ( v63 >= 0 )
            v66 = (unsigned int)v764;
          v812 = v66;
          if ( v63 < 0 )
            break;
          v6 = RtlULongLongAdd(v65, v66, &v769);
          if ( v6 < 0 )
            goto LABEL_83;
          v62 = (int *)v769;
          if ( v67 + 1 >= (unsigned int)v770 )
            goto LABEL_80;
        }
        v11 = 0LL;
        v60 = v64;
        goto LABEL_88;
      }
LABEL_80:
      v68 = RtlULongLongAdd((unsigned __int64)v62, 4LL, &v781);
      v11 = 0LL;
      v6 = v68;
      if ( v68 < 0 )
      {
        v60 = v48;
        goto LABEL_88;
      }
      if ( (unsigned __int64)v69 + v17 + 4 > *((_QWORD *)&v770 + 1) + (unsigned __int64)DWORD1(v770) )
        goto LABEL_44;
      v70 = v781;
      *v69 = v17;
      memcpy_0(v70, v16, v17);
      LODWORD(v770) = v770 + 1;
LABEL_83:
      v11 = 0LL;
    }
    else
    {
      v6 = -1073741811;
    }
    v60 = 4LL;
    goto LABEL_88;
  }
  v6 = -2147024882;
LABEL_1022:
  v761 = v798;
LABEL_1023:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v790);
  if ( v6 >= 0 )
  {
    if ( v761 == 4 )
    {
      v907 = *v834;
      goto LABEL_1036;
    }
    goto LABEL_1033;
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
      goto LABEL_1026;
    }
    if ( v6 != -2147024774 )
      goto LABEL_1026;
LABEL_1033:
    v795 = -1073418210;
    goto LABEL_1036;
  }
  v6 = -1073418222;
LABEL_1026:
  v795 = v6;
LABEL_1036:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v834);
  v4 = v795;
  if ( v795 >= 0 && v907 )
    v3 = SHWindowsPolicy(&POLID_NoPresentationSettings) == 0;
LABEL_1039:
  *v2 = v3;
  return v4;
}
