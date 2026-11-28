/*
 * XREFs of ?s_GetEvaluationString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800399B8
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z @ 0x1800DB860 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180488AA8 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 */

void __fastcall CDesktopWatermark::s_GetEvaluationString(unsigned __int16 *a1)
{
  unsigned int *v1; // rax
  unsigned int *v2; // r10
  char v3; // r15
  unsigned int *v4; // rdi
  unsigned int *v5; // rbx
  void *v6; // r13
  void *v7; // r12
  HANDLE ProcessHeap; // rax
  void *v9; // rax
  void *v10; // rsi
  size_t v11; // r12
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rsi
  unsigned int v15; // r13d
  int v16; // eax
  unsigned int v17; // r10d
  int v18; // r14d
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r10d
  int v22; // eax
  int v23; // r9d
  int v24; // eax
  unsigned int v25; // r10d
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  unsigned int v29; // r10d
  int v30; // eax
  size_t v31; // rdx
  int v32; // r9d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  int v36; // eax
  unsigned int v37; // r10d
  int v38; // eax
  int v39; // r9d
  int v40; // eax
  unsigned int v41; // r10d
  int v42; // eax
  int v43; // r9d
  unsigned int v44; // esi
  HANDLE v45; // rax
  LPVOID v46; // rax
  int v47; // edx
  _DWORD *v48; // r9
  _DWORD *v49; // rcx
  unsigned int *v50; // r9
  int v51; // eax
  size_t v52; // rdx
  __int64 v53; // r9
  unsigned int v54; // r10d
  int v55; // r11d
  _DWORD *v56; // r9
  const void *v57; // rdx
  void *v58; // rcx
  unsigned int *v59; // r9
  int v60; // eax
  __int64 v61; // r9
  unsigned int v62; // r10d
  int v63; // r11d
  unsigned int *v64; // r9
  void *v65; // rdx
  void *v66; // rcx
  unsigned int *v67; // r9
  int v68; // eax
  __int64 v69; // r9
  unsigned int v70; // r10d
  int v71; // r11d
  _DWORD *v72; // r9
  _QWORD *v73; // rax
  unsigned int v74; // r11d
  int v75; // esi
  unsigned int *v76; // r9
  int v77; // eax
  __int64 v78; // r9
  unsigned int v79; // r10d
  _DWORD *v80; // r9
  __int64 v81; // r11
  void *v82; // rcx
  unsigned int *v83; // r9
  int v84; // eax
  __int64 v85; // r9
  unsigned int v86; // r10d
  int v87; // r11d
  _DWORD *v88; // r9
  _DWORD *v89; // rcx
  unsigned int *v90; // r9
  int v91; // eax
  __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  _DWORD *v95; // r9
  _DWORD *v96; // rcx
  int v97; // eax
  __int64 v98; // rcx
  unsigned int v99; // r10d
  int v100; // eax
  unsigned int v101; // r10d
  unsigned int v102; // r9d
  int v103; // eax
  int v104; // eax
  unsigned int v105; // r9d
  int v106; // eax
  unsigned int v107; // r9d
  int v108; // eax
  unsigned int v109; // r9d
  int v110; // eax
  unsigned int v111; // r9d
  int v112; // eax
  unsigned __int8 *v113; // rsi
  DirectUI *v114; // r12
  unsigned int *v115; // r13
  unsigned __int64 v116; // rdx
  int v117; // r14d
  unsigned int v118; // eax
  unsigned int v119; // esi
  HANDLE v120; // rax
  char *v121; // rax
  char *v122; // rsi
  SIZE_T v123; // rcx
  unsigned int *v124; // r13
  _BYTE *v125; // rax
  unsigned __int8 v126; // dl
  unsigned __int64 v127; // rcx
  int v128; // r14d
  unsigned __int8 *v129; // r9
  _BYTE *v130; // r10
  signed int v131; // esi
  signed int v132; // r8d
  unsigned __int64 v133; // rax
  int v134; // ebx
  _BYTE *v135; // r12
  int v136; // r13d
  unsigned __int8 *v137; // rdx
  unsigned __int64 v138; // rdi
  int v139; // r11d
  int v140; // eax
  int v141; // r10d
  int v142; // r10d
  int v143; // r14d
  int v144; // esi
  int v145; // r14d
  unsigned int v146; // esi
  unsigned int v147; // r14d
  unsigned int v148; // esi
  int v149; // r14d
  int v150; // esi
  unsigned int v151; // r9d
  int v152; // esi
  int v153; // r9d
  unsigned int v154; // esi
  unsigned int v155; // r9d
  unsigned int v156; // esi
  int v157; // r9d
  int v158; // esi
  int v159; // r9d
  int v160; // esi
  int v161; // r9d
  int v162; // esi
  int v163; // r9d
  int v164; // esi
  unsigned int v165; // r9d
  int v166; // esi
  void *v167; // r14
  unsigned int v168; // r12d
  HANDLE v169; // rax
  _DWORD *v170; // rax
  _DWORD *v171; // rsi
  HANDLE v172; // rax
  void *v173; // rax
  HANDLE v174; // rax
  _OWORD *v175; // rax
  HANDLE v176; // rax
  _QWORD *v177; // rax
  int v178; // r14d
  void *v179; // rsi
  HANDLE v180; // rax
  const void **v181; // r12
  int v182; // r14d
  unsigned int v183; // eax
  unsigned int v184; // esi
  HANDLE v185; // rax
  _DWORD *v186; // rax
  void *v187; // rsi
  int v188; // eax
  SIZE_T v189; // rcx
  int v190; // eax
  SIZE_T v191; // rcx
  int v192; // eax
  unsigned int v193; // esi
  int v194; // eax
  unsigned int v195; // ecx
  unsigned int v196; // eax
  int v197; // eax
  unsigned int v198; // r9d
  unsigned int *v199; // rcx
  unsigned int v200; // r12d
  int v201; // r10d
  int v202; // r10d
  unsigned int *v203; // rax
  unsigned int *v204; // rcx
  unsigned int v205; // r12d
  unsigned int v206; // r9d
  int v207; // r10d
  unsigned int v208; // r10d
  unsigned int *v209; // rax
  unsigned int v210; // r11d
  unsigned int v211; // eax
  unsigned int v212; // esi
  int v213; // r14d
  HANDLE v214; // rax
  _DWORD *v215; // rax
  _DWORD *v216; // r12
  void *v217; // r14
  FARPROC ProcAddress; // rsi
  int v219; // eax
  unsigned __int64 v220; // rdx
  unsigned int *v221; // r13
  SIZE_T v222; // rcx
  _DWORD *v223; // r8
  _DWORD *v224; // r10
  SIZE_T v225; // r8
  _DWORD *v226; // r11
  unsigned int v227; // r10d
  unsigned int *v228; // r9
  unsigned int v229; // r11d
  SIZE_T v230; // r12
  unsigned int v231; // r9d
  HANDLE v232; // rax
  _QWORD *v233; // rax
  _QWORD *v234; // rsi
  int v235; // r14d
  HANDLE v236; // rax
  void *v237; // rax
  HANDLE v238; // rax
  void *v239; // rax
  HANDLE v240; // rax
  void *v241; // rax
  DirectUI *v242; // rsi
  int v243; // r14d
  size_t v244; // r13
  __int64 v245; // r12
  unsigned __int64 v246; // r12
  DirectUI *v247; // rax
  void *v248; // rdx
  DirectUI *v249; // r11
  unsigned __int8 *v250; // r9
  DirectUI *v251; // r10
  int v252; // r8d
  int v253; // esi
  unsigned int v254; // r13d
  unsigned __int64 v255; // rax
  int v256; // ebx
  _BYTE *v257; // r14
  unsigned __int8 *v258; // r12
  unsigned __int64 v259; // rdi
  int v260; // r11d
  int v261; // r10d
  int v262; // eax
  unsigned int v263; // r11d
  int v264; // r13d
  int v265; // r10d
  unsigned int v266; // esi
  int v267; // r13d
  unsigned int v268; // esi
  int v269; // r13d
  int v270; // esi
  unsigned int v271; // r13d
  int v272; // esi
  int v273; // r13d
  int v274; // esi
  unsigned int v275; // r13d
  int v276; // esi
  int v277; // r13d
  unsigned int v278; // esi
  int v279; // r13d
  int v280; // esi
  int v281; // r13d
  int v282; // esi
  unsigned int v283; // r9d
  unsigned int v284; // esi
  int v285; // r9d
  int v286; // esi
  unsigned int v287; // r9d
  unsigned int v288; // esi
  unsigned int v289; // ecx
  unsigned __int64 i; // rax
  int v291; // r12d
  __int64 v292; // rdx
  int v293; // r14d
  __int64 v294; // rdx
  unsigned int v295; // r11d
  SIZE_T v296; // r13
  __int64 v297; // rdx
  __int64 v298; // r9
  void *v299; // r10
  void *v300; // rsi
  void *v301; // rax
  void *v302; // r9
  SIZE_T v303; // r11
  unsigned int *v304; // r9
  SIZE_T v305; // r11
  int v306; // eax
  __int64 v307; // r9
  unsigned int v308; // r10d
  HANDLE v309; // rax
  void *v310; // r12
  HANDLE v311; // rax
  _QWORD *v312; // r12
  void *v313; // rsi
  HANDLE v314; // rax
  void *v315; // rsi
  HANDLE v316; // rax
  void *v317; // rsi
  HANDLE v318; // rax
  HANDLE v319; // rax
  void *v320; // rsi
  HANDLE v321; // rax
  void *v322; // rsi
  HANDLE v323; // rax
  void *v324; // rsi
  HANDLE v325; // rax
  void *v326; // rsi
  HANDLE v327; // rax
  void *v328; // rsi
  HANDLE v329; // rax
  HANDLE v330; // rax
  void *v331; // rsi
  HANDLE v332; // rax
  int v333; // edx
  int v334; // r9d
  int *v335; // rax
  unsigned int *v336; // rcx
  unsigned int v337; // r10d
  int v338; // eax
  int v339; // r9d
  int v340; // r9d
  unsigned int *v341; // rax
  unsigned int *v342; // rcx
  unsigned int v343; // r10d
  int v344; // eax
  int v345; // r9d
  int v346; // r9d
  unsigned int *v347; // rax
  unsigned int *v348; // rcx
  unsigned int v349; // r10d
  int v350; // r9d
  int v351; // r10d
  unsigned int *v352; // r11
  unsigned int *v353; // rcx
  unsigned int v354; // esi
  int v355; // r9d
  int v356; // r9d
  unsigned int *v357; // rax
  unsigned int v358; // esi
  unsigned int *v359; // rcx
  unsigned int v360; // r12d
  unsigned int v361; // r10d
  const void *v362; // r11
  int v363; // r9d
  int v364; // r9d
  _DWORD *v365; // rax
  int v366; // ecx
  void *v367; // rsi
  HANDLE v368; // rax
  void *v369; // rsi
  HANDLE v370; // rax
  HANDLE v371; // rax
  HANDLE v372; // rax
  int v373; // esi
  unsigned int v374; // eax
  char v375; // di
  char v376; // bl
  unsigned int v377; // esi
  unsigned __int16 *v378; // r14
  int v379; // eax
  int v380; // eax
  int v381; // eax
  int v382; // eax
  __int64 v383; // rdx
  int v384; // r10d
  int v385; // eax
  __int64 v386; // rdx
  int v387; // eax
  __int64 v388; // rdx
  HANDLE v389; // rax
  int v390; // r14d
  char v391; // r11
  int v392; // eax
  int v393; // ecx
  unsigned int v394; // r14d
  int v395; // eax
  int v396; // eax
  void *v397; // r12
  HANDLE v398; // rax
  void *v399; // r12
  HANDLE v400; // rax
  void *v401; // r12
  HANDLE v402; // rax
  HANDLE v403; // rax
  void *v404; // rsi
  HANDLE v405; // rax
  void *v406; // rsi
  HANDLE v407; // rax
  void *v408; // rsi
  HANDLE v409; // rax
  HANDLE v410; // rax
  HANDLE v411; // rax
  signed int LastError; // eax
  HANDLE v413; // rax
  HANDLE v414; // rax
  void *v415; // r12
  HANDLE v416; // rax
  void *v417; // r12
  HANDLE v418; // rax
  void *v419; // r12
  HANDLE v420; // rax
  HANDLE v421; // rax
  void *v422; // rsi
  HANDLE v423; // rax
  void *v424; // rsi
  HANDLE v425; // rax
  void *v426; // rsi
  int v427; // r13d
  char v428; // si
  int v429; // ebx
  int v430; // eax
  int v431; // ecx
  unsigned int v432; // esi
  int v433; // eax
  int v434; // eax
  HANDLE v435; // rax
  void *v436; // r12
  void *v437; // rsi
  HANDLE v438; // rax
  void *v439; // rax
  void *v440; // r13
  size_t v441; // rsi
  HANDLE v442; // rax
  void *v443; // rax
  void *v444; // rbx
  unsigned int v445; // r12d
  unsigned int v446; // r11d
  int v447; // eax
  unsigned int v448; // r11d
  int v449; // r9d
  int v450; // eax
  unsigned int v451; // r11d
  int v452; // r9d
  int v453; // eax
  int v454; // r9d
  unsigned int v455; // ebx
  HANDLE v456; // rax
  LPVOID v457; // rax
  unsigned int v458; // r11d
  int v459; // eax
  unsigned int *v460; // r9
  _DWORD *v461; // rdx
  unsigned int *v462; // r9
  __int64 v463; // r9
  int v464; // r10d
  int v465; // eax
  _DWORD *v466; // r9
  int v467; // ebx
  void *v468; // rcx
  void *v469; // rbx
  HANDLE v470; // rax
  void *v471; // rbx
  HANDLE v472; // rax
  HANDLE v473; // rax
  HANDLE v474; // rax
  unsigned int v475; // r11d
  unsigned int *v476; // r9
  __int64 v477; // r9
  int v478; // r10d
  int v479; // eax
  unsigned int *v480; // r9
  int v481; // ebx
  const void *v482; // rdx
  void *v483; // rcx
  unsigned int *v484; // r9
  __int64 v485; // r9
  int v486; // r10d
  int v487; // eax
  _DWORD *v488; // r9
  _QWORD *v489; // rcx
  __int64 v490; // rcx
  unsigned int v491; // r9d
  size_t v492; // rbx
  DirectUI *v493; // r12
  unsigned int *v494; // r13
  unsigned __int64 v495; // rdx
  int v496; // esi
  unsigned int v497; // eax
  unsigned int v498; // ebx
  HANDLE v499; // rax
  char *v500; // rax
  char *v501; // rbx
  SIZE_T v502; // rcx
  HANDLE v503; // rax
  int v504; // esi
  _QWORD *v505; // r13
  int v506; // esi
  _BYTE *v507; // rax
  unsigned __int8 v508; // dl
  unsigned __int64 v509; // rcx
  int v510; // esi
  unsigned __int8 *v511; // r10
  signed int v512; // ebx
  _BYTE *v513; // r9
  signed int v514; // r8d
  int v515; // esi
  char v516; // r11
  int v517; // eax
  int v518; // ecx
  unsigned int v519; // esi
  int v520; // eax
  int v521; // eax
  unsigned __int64 v522; // rax
  int v523; // r13d
  _BYTE *v524; // rdx
  int v525; // r12d
  unsigned __int8 *v526; // r14
  unsigned __int64 v527; // rdi
  int v528; // r11d
  int v529; // r10d
  int v530; // eax
  int v531; // r11d
  int v532; // r10d
  int v533; // esi
  int v534; // ebx
  int v535; // esi
  unsigned int v536; // ebx
  unsigned int v537; // esi
  unsigned int v538; // ebx
  int v539; // esi
  int v540; // ebx
  unsigned int v541; // r9d
  int v542; // ebx
  int v543; // r9d
  unsigned int v544; // ebx
  unsigned int v545; // r9d
  unsigned int v546; // ebx
  int v547; // r9d
  int v548; // ebx
  int v549; // r9d
  int v550; // ebx
  int v551; // r9d
  int v552; // ebx
  int v553; // r9d
  int v554; // ebx
  unsigned int v555; // r9d
  int v556; // ebx
  void *v557; // rsi
  unsigned int v558; // r12d
  HANDLE v559; // rax
  _DWORD *v560; // rax
  _DWORD *v561; // rbx
  HANDLE v562; // rax
  void *v563; // rax
  HANDLE v564; // rax
  _OWORD *v565; // rax
  HANDLE v566; // rax
  _QWORD *v567; // rax
  void *v568; // r12
  HANDLE v569; // rax
  void *v570; // r12
  HANDLE v571; // rax
  void *v572; // r12
  HANDLE v573; // rax
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  void *v581; // rbx
  HANDLE v582; // rax
  HANDLE v583; // rax
  const void **v584; // r12
  int v585; // esi
  unsigned int v586; // eax
  unsigned int v587; // ebx
  HANDLE v588; // rax
  _DWORD *v589; // rax
  void *v590; // rbx
  int v591; // eax
  SIZE_T v592; // rcx
  int v593; // eax
  SIZE_T v594; // rcx
  int v595; // eax
  HANDLE v596; // rax
  unsigned int v597; // ebx
  int v598; // eax
  unsigned int v599; // ecx
  unsigned int v600; // eax
  int v601; // eax
  unsigned int v602; // r9d
  unsigned int *v603; // rcx
  unsigned int v604; // r12d
  int v605; // r10d
  int v606; // r10d
  unsigned int *v607; // rax
  unsigned int *v608; // rcx
  unsigned int v609; // r12d
  unsigned int v610; // r9d
  int v611; // r10d
  unsigned int v612; // r10d
  unsigned int *v613; // rax
  bool v614; // zf
  unsigned int v615; // r11d
  unsigned int v616; // eax
  unsigned int v617; // ebx
  int v618; // esi
  HANDLE v619; // rax
  _DWORD *v620; // rax
  _DWORD *v621; // r12
  void *v622; // rsi
  FARPROC v623; // rbx
  int v624; // eax
  unsigned __int64 v625; // rdx
  signed int v626; // eax
  unsigned int *v627; // r13
  size_t v628; // rcx
  _DWORD *v629; // r8
  _DWORD *v630; // r11
  SIZE_T v631; // r8
  _DWORD *v632; // r9
  unsigned int v633; // r11d
  unsigned int *v634; // rbx
  unsigned int v635; // r10d
  SIZE_T v636; // r12
  unsigned int v637; // r9d
  HANDLE v638; // rax
  _QWORD *v639; // rax
  _QWORD *v640; // rbx
  int v641; // esi
  HANDLE v642; // rax
  HANDLE v643; // rax
  HANDLE v644; // rax
  void *v645; // rax
  HANDLE v646; // rax
  void *v647; // rax
  HANDLE v648; // rax
  void *v649; // rax
  void *v650; // r12
  HANDLE v651; // rax
  void *v652; // r12
  HANDLE v653; // rax
  void *v654; // r12
  HANDLE v655; // rax
  HANDLE v656; // rax
  void *v657; // rbx
  HANDLE v658; // rax
  void *v659; // rbx
  HANDLE v660; // rax
  void *v661; // rbx
  DirectUI *v662; // rbx
  int v663; // esi
  size_t v664; // r13
  __int64 v665; // r12
  unsigned __int64 v666; // r12
  DirectUI *v667; // rax
  unsigned __int64 v668; // rdx
  DirectUI *v669; // r9
  unsigned __int8 *v670; // r11
  DirectUI *v671; // r10
  int v672; // r8d
  int v673; // r13d
  int v674; // ebx
  char v675; // di
  int v676; // eax
  int v677; // ecx
  int v678; // eax
  unsigned int v679; // r13d
  unsigned int v680; // ebx
  int v681; // eax
  int v682; // ebx
  unsigned __int64 v683; // rax
  int v684; // edi
  _BYTE *v685; // r12
  int v686; // r14d
  unsigned __int8 *v687; // rsi
  unsigned __int64 v688; // rdx
  int v689; // r11d
  int v690; // r10d
  int v691; // eax
  int v692; // r11d
  int v693; // r13d
  int v694; // r10d
  unsigned int v695; // ebx
  int v696; // r13d
  unsigned int v697; // ebx
  int v698; // r13d
  int v699; // ebx
  unsigned int v700; // r13d
  int v701; // ebx
  int v702; // r13d
  int v703; // ebx
  unsigned int v704; // r13d
  int v705; // ebx
  int v706; // r13d
  unsigned int v707; // ebx
  int v708; // r13d
  int v709; // ebx
  int v710; // r13d
  int v711; // ebx
  unsigned int v712; // r9d
  unsigned int v713; // ebx
  int v714; // r9d
  int v715; // ebx
  unsigned int v716; // r9d
  unsigned int v717; // ebx
  int v718; // ecx
  unsigned __int64 j; // rax
  int v720; // r12d
  HANDLE v721; // rax
  __int64 v722; // rdx
  int v723; // esi
  __int64 v724; // rdx
  unsigned int v725; // r11d
  SIZE_T v726; // r13
  __int64 v727; // rdx
  __int64 v728; // r9
  SIZE_T v729; // r10
  void *v730; // rbx
  void *v731; // rax
  void *v732; // r9
  SIZE_T v733; // r11
  unsigned int *v734; // r9
  SIZE_T v735; // r11
  int v736; // eax
  __int64 v737; // r9
  unsigned int v738; // r10d
  HANDLE v739; // rax
  void *v740; // r12
  HANDLE v741; // rax
  _QWORD *v742; // r12
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  void *v747; // rbx
  HANDLE v748; // rax
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  void *v752; // rbx
  HANDLE v753; // rax
  void *v754; // rbx
  HANDLE v755; // rax
  void *v756; // rbx
  HANDLE v757; // rax
  void *v758; // rbx
  HANDLE v759; // rax
  HANDLE v760; // rax
  void *v761; // rbx
  HANDLE v762; // rax
  unsigned int *v763; // rbx
  unsigned int v764; // r9d
  int v765; // r10d
  __int64 v766; // r11
  int *v767; // rax
  int v768; // r9d
  int v769; // r9d
  unsigned int *v770; // rax
  int LicensePolicyValueDWORD; // eax
  int v772; // eax
  BOOL v773; // ecx
  UINT v774; // edi
  unsigned int v775; // ebx
  int v776; // [rsp+38h] [rbp-D0h]
  unsigned int *v777; // [rsp+38h] [rbp-D0h]
  void *v778; // [rsp+38h] [rbp-D0h]
  SIZE_T dwBytes; // [rsp+40h] [rbp-C8h] BYREF
  void *v780; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v781; // [rsp+50h] [rbp-B8h]
  LPVOID v782; // [rsp+58h] [rbp-B0h]
  unsigned int *k; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v784; // [rsp+68h] [rbp-A0h]
  SIZE_T v785; // [rsp+70h] [rbp-98h] BYREF
  __int128 v786; // [rsp+78h] [rbp-90h] BYREF
  size_t v787; // [rsp+88h] [rbp-80h] BYREF
  int v788; // [rsp+90h] [rbp-78h]
  int v789; // [rsp+94h] [rbp-74h]
  int v790; // [rsp+98h] [rbp-70h]
  int v791; // [rsp+9Ch] [rbp-6Ch]
  unsigned int *v792; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v793; // [rsp+A8h] [rbp-60h]
  int v794; // [rsp+ACh] [rbp-5Ch]
  unsigned int v795; // [rsp+B0h] [rbp-58h]
  unsigned int v796; // [rsp+B4h] [rbp-54h]
  __int128 v797; // [rsp+B8h] [rbp-50h] BYREF
  SIZE_T v798; // [rsp+C8h] [rbp-40h] BYREF
  size_t pcchLength; // [rsp+D0h] [rbp-38h] BYREF
  int v800; // [rsp+D8h] [rbp-30h]
  unsigned int v801; // [rsp+DCh] [rbp-2Ch]
  unsigned int v802; // [rsp+E0h] [rbp-28h]
  SIZE_T v803; // [rsp+E8h] [rbp-20h] BYREF
  void *v804; // [rsp+F0h] [rbp-18h] BYREF
  unsigned int v805; // [rsp+F8h] [rbp-10h]
  unsigned int v806; // [rsp+FCh] [rbp-Ch] BYREF
  unsigned int v807; // [rsp+100h] [rbp-8h]
  unsigned int v808; // [rsp+104h] [rbp-4h] BYREF
  LPVOID v809; // [rsp+108h] [rbp+0h]
  LPVOID v810; // [rsp+110h] [rbp+8h]
  __int128 v811; // [rsp+118h] [rbp+10h]
  unsigned int v812; // [rsp+128h] [rbp+20h]
  unsigned int v813; // [rsp+12Ch] [rbp+24h]
  void *v814; // [rsp+130h] [rbp+28h] BYREF
  void *v815; // [rsp+138h] [rbp+30h]
  int v816; // [rsp+140h] [rbp+38h]
  void *v817; // [rsp+148h] [rbp+40h] BYREF
  void *v818; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v819; // [rsp+158h] [rbp+50h]
  unsigned int v820; // [rsp+15Ch] [rbp+54h]
  unsigned int v821; // [rsp+160h] [rbp+58h] BYREF
  unsigned int v822; // [rsp+164h] [rbp+5Ch]
  unsigned int v823; // [rsp+168h] [rbp+60h]
  unsigned int v824; // [rsp+16Ch] [rbp+64h] BYREF
  unsigned int v825; // [rsp+170h] [rbp+68h]
  unsigned int v826; // [rsp+174h] [rbp+6Ch]
  int v827; // [rsp+178h] [rbp+70h]
  unsigned int v828; // [rsp+17Ch] [rbp+74h]
  int v829; // [rsp+180h] [rbp+78h]
  DirectUI *v830; // [rsp+188h] [rbp+80h]
  unsigned int v831; // [rsp+190h] [rbp+88h]
  int v832; // [rsp+194h] [rbp+8Ch]
  DirectUI *v833; // [rsp+198h] [rbp+90h]
  DirectUI *v834; // [rsp+1A0h] [rbp+98h]
  __int128 v835; // [rsp+1A8h] [rbp+A0h]
  int v836; // [rsp+1B8h] [rbp+B0h] BYREF
  int v837; // [rsp+1C0h] [rbp+B8h] BYREF
  unsigned int v838; // [rsp+1C8h] [rbp+C0h]
  unsigned int v839; // [rsp+1CCh] [rbp+C4h] BYREF
  unsigned int v840; // [rsp+1D0h] [rbp+C8h]
  unsigned int v841; // [rsp+1D4h] [rbp+CCh]
  unsigned int *v842; // [rsp+1D8h] [rbp+D0h]
  unsigned int v843; // [rsp+1E0h] [rbp+D8h]
  int v844; // [rsp+1E4h] [rbp+DCh]
  int v845; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned int v846; // [rsp+1F0h] [rbp+E8h] BYREF
  int v847; // [rsp+1F4h] [rbp+ECh]
  unsigned int v848; // [rsp+1F8h] [rbp+F0h]
  int v849; // [rsp+200h] [rbp+F8h] BYREF
  LPVOID v850; // [rsp+208h] [rbp+100h]
  LPVOID v851; // [rsp+210h] [rbp+108h]
  unsigned int v852; // [rsp+218h] [rbp+110h]
  int v853; // [rsp+21Ch] [rbp+114h]
  int v854; // [rsp+220h] [rbp+118h]
  int v855; // [rsp+224h] [rbp+11Ch]
  unsigned int v856; // [rsp+228h] [rbp+120h]
  int v857; // [rsp+22Ch] [rbp+124h]
  LPVOID v858; // [rsp+230h] [rbp+128h]
  int v859; // [rsp+238h] [rbp+130h]
  int v860; // [rsp+23Ch] [rbp+134h]
  int v861; // [rsp+240h] [rbp+138h]
  unsigned int v862; // [rsp+244h] [rbp+13Ch]
  int v863; // [rsp+248h] [rbp+140h]
  unsigned int v864; // [rsp+24Ch] [rbp+144h]
  int v865; // [rsp+250h] [rbp+148h]
  int v866; // [rsp+254h] [rbp+14Ch]
  LPVOID lpMem; // [rsp+258h] [rbp+150h]
  int v868; // [rsp+260h] [rbp+158h]
  int v869; // [rsp+264h] [rbp+15Ch]
  int v870; // [rsp+268h] [rbp+160h]
  unsigned int v871; // [rsp+26Ch] [rbp+164h]
  int v872; // [rsp+270h] [rbp+168h]
  unsigned __int64 v873; // [rsp+278h] [rbp+170h] BYREF
  size_t Size; // [rsp+280h] [rbp+178h]
  unsigned __int64 v875; // [rsp+288h] [rbp+180h]
  unsigned __int64 v876; // [rsp+290h] [rbp+188h] BYREF
  size_t v877; // [rsp+298h] [rbp+190h]
  unsigned __int64 v878; // [rsp+2A0h] [rbp+198h]
  unsigned __int64 v879; // [rsp+2A8h] [rbp+1A0h]
  unsigned __int64 v880; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v881; // [rsp+2B8h] [rbp+1B0h]
  size_t v882; // [rsp+2C0h] [rbp+1B8h]
  size_t v883; // [rsp+2C8h] [rbp+1C0h]
  int v884; // [rsp+2D0h] [rbp+1C8h]
  unsigned __int64 v885; // [rsp+2D8h] [rbp+1D0h]
  SIZE_T v886; // [rsp+2E0h] [rbp+1D8h]
  void *v887; // [rsp+2E8h] [rbp+1E0h]
  int v888; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v889; // [rsp+2F8h] [rbp+1F0h]
  SIZE_T v890; // [rsp+300h] [rbp+1F8h]
  unsigned int *v891; // [rsp+308h] [rbp+200h]
  __int64 *v892; // [rsp+310h] [rbp+208h]
  unsigned int *v893; // [rsp+318h] [rbp+210h]
  __int64 v894; // [rsp+320h] [rbp+218h]
  HMODULE phModule; // [rsp+328h] [rbp+220h] BYREF
  unsigned int *v896; // [rsp+330h] [rbp+228h]
  unsigned int *v897; // [rsp+338h] [rbp+230h]
  __int64 v898; // [rsp+340h] [rbp+238h]
  unsigned int *v899; // [rsp+348h] [rbp+240h]
  unsigned int *v900; // [rsp+350h] [rbp+248h]
  _DWORD *v901; // [rsp+358h] [rbp+250h]
  unsigned int *v902; // [rsp+360h] [rbp+258h]
  void *v903; // [rsp+368h] [rbp+260h]
  HMODULE hModule; // [rsp+370h] [rbp+268h] BYREF
  __int64 v905; // [rsp+378h] [rbp+270h]
  LPWSTR lpBuffer; // [rsp+380h] [rbp+278h]
  unsigned int *v907; // [rsp+388h] [rbp+280h]
  __int64 v908; // [rsp+390h] [rbp+288h]
  int *v909; // [rsp+398h] [rbp+290h]
  unsigned int *v910; // [rsp+3A0h] [rbp+298h]
  unsigned int *v911; // [rsp+3A8h] [rbp+2A0h]
  __int64 v912; // [rsp+3B0h] [rbp+2A8h]
  unsigned int v913; // [rsp+3B8h] [rbp+2B0h]
  void *v914; // [rsp+3C0h] [rbp+2B8h]
  void *Src; // [rsp+3C8h] [rbp+2C0h]
  _QWORD v916[2]; // [rsp+3D0h] [rbp+2C8h] BYREF
  int v917; // [rsp+3E0h] [rbp+2D8h]
  unsigned int v918; // [rsp+3E4h] [rbp+2DCh]
  int v919; // [rsp+3E8h] [rbp+2E0h]
  _QWORD v920[2]; // [rsp+3F0h] [rbp+2E8h] BYREF
  int v921; // [rsp+400h] [rbp+2F8h]
  unsigned int v922; // [rsp+404h] [rbp+2FCh]
  int v923; // [rsp+408h] [rbp+300h]
  int *v924; // [rsp+410h] [rbp+308h]
  unsigned int *v925; // [rsp+418h] [rbp+310h]
  __int64 v926; // [rsp+420h] [rbp+318h]
  unsigned int v927; // [rsp+428h] [rbp+320h] BYREF
  unsigned int v928; // [rsp+42Ch] [rbp+324h]
  WCHAR v929[128]; // [rsp+438h] [rbp+330h] BYREF
  WCHAR Buffer[128]; // [rsp+538h] [rbp+430h] BYREF

  lpBuffer = a1;
  v928 = 0;
  v842 = 0LL;
  v866 = 0;
  v844 = 0;
  v829 = 0;
  v840 = 0;
  v1 = (unsigned int *)LocalAlloc(0x40u, 4uLL);
  v2 = 0LL;
  v814 = v1;
  v3 = 1;
  v4 = v1;
  if ( !v1 )
  {
    v4 = v842;
    v18 = -2147024882;
    v373 = v832;
LABEL_1058:
    if ( v18 >= (int)v2 )
      goto LABEL_457;
    if ( v18 == -2147024774 )
      goto LABEL_1060;
    goto LABEL_459;
  }
  v5 = v1;
  v810 = v1;
  v786 = 0uLL;
  v6 = 0LL;
  v811 = 0uLL;
  v7 = 0LL;
  Src = &unk_180713620;
  v847 = 0;
  v816 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v800 = -1;
  v2 = 0LL;
  v798 = (SIZE_T)v9;
  v10 = v9;
  if ( !v9 )
  {
    v18 = -1073741801;
    v776 = -1073741801;
    goto LABEL_443;
  }
  memcpy_0(v9, Src, Size);
  v11 = (unsigned int)Size;
  v6 = v10;
  v782 = v10;
  v877 = 8LL;
  v914 = &unk_1807136C0;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  v2 = 0LL;
  v815 = v13;
  v14 = v13;
  if ( !v13 )
  {
    v18 = -1073741801;
    v7 = 0LL;
    v776 = -1073741801;
    goto LABEL_443;
  }
  memcpy_0(v13, v914, v877);
  v15 = v877;
  v781 = v14;
  v881 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v16 = RtlUIntAdd(4LL, 4LL, &v780);
  v17 = v805;
  v18 = v16;
  v776 = v16;
  if ( v16 >= 0 )
    v17 = (unsigned int)v780;
  v805 = v17;
  if ( v16 < 0 )
    goto LABEL_470;
  v19 = RtlUIntAdd(0LL, v17, &dwBytes);
  v18 = v19 | 0x10000000;
  v776 = v19 | 0x10000000;
  if ( v19 < 0 )
    goto LABEL_470;
  v20 = RtlUIntAdd(4LL, (unsigned int)v11, &v780);
  v776 = v20;
  v18 = v20;
  if ( v20 >= 0 )
    v21 = (unsigned int)v780;
  v805 = v21;
  if ( v20 < 0 )
    goto LABEL_470;
  v22 = RtlUIntAdd((unsigned int)dwBytes, v21, &dwBytes);
  v18 = v23 | v22;
  v776 = v23 | v22;
  if ( (v23 | v22) < 0 )
    goto LABEL_470;
  v24 = RtlUIntAdd(4LL, v15, &v780);
  v776 = v24;
  v18 = v24;
  if ( v24 >= 0 )
    v25 = (unsigned int)v780;
  v805 = v25;
  if ( v24 < 0 )
    goto LABEL_470;
  v26 = RtlUIntAdd((unsigned int)dwBytes, v25, &dwBytes);
  v18 = v27 | v26;
  v776 = v27 | v26;
  if ( (v27 | v26) < 0 )
    goto LABEL_470;
  v28 = RtlUIntAdd(4LL, 8LL, &v780);
  v776 = v28;
  v18 = v28;
  if ( v28 >= 0 )
    v29 = (unsigned int)v780;
  v805 = v29;
  if ( v28 < 0
    || (v30 = RtlUIntAdd((unsigned int)dwBytes, v29, &dwBytes), v18 = v32 | v30, v776 = v32 | v30, (v32 | v30) < 0) )
  {
LABEL_470:
    v7 = v14;
    v2 = 0LL;
    goto LABEL_442;
  }
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v31, &pcchLength) < 0 )
  {
    v18 = -1073741762;
    v776 = -1073741762;
    goto LABEL_470;
  }
  v33 = RtlUIntAdd(4LL, (unsigned int)(2 * (pcchLength + 1)), &v780);
  v776 = v33;
  v18 = v33;
  if ( v33 >= 0 )
    v34 = (unsigned int)v780;
  v805 = v34;
  if ( v33 < 0 )
    goto LABEL_470;
  v35 = RtlUIntAdd((unsigned int)dwBytes, v34, &dwBytes);
  v18 = v35 | 0x10000000;
  v776 = v35 | 0x10000000;
  if ( v35 < 0 )
    goto LABEL_470;
  v36 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v36;
  v18 = v36;
  if ( v36 >= 0 )
    v37 = (unsigned int)v780;
  v805 = v37;
  if ( v36 < 0 )
    goto LABEL_470;
  v38 = RtlUIntAdd((unsigned int)dwBytes, v37, &dwBytes);
  v18 = v39 | v38;
  v776 = v39 | v38;
  if ( (v39 | v38) < 0 )
    goto LABEL_470;
  v40 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v40;
  v18 = v40;
  if ( v40 >= 0 )
    v41 = (unsigned int)v780;
  v805 = v41;
  if ( v40 < 0 )
    goto LABEL_470;
  v42 = RtlUIntAdd((unsigned int)dwBytes, v41, &dwBytes);
  v18 = v43 | v42;
  v776 = v43 | v42;
  if ( (v43 | v42) < 0 )
    goto LABEL_470;
  DWORD1(v786) = dwBytes;
  v44 = dwBytes;
  v45 = GetProcessHeap();
  v46 = HeapAlloc(v45, 8u, v44);
  v2 = 0LL;
  if ( !v46 )
  {
    v18 = -1073741801;
    goto LABEL_440;
  }
  *((_QWORD *)&v786 + 1) = v46;
  LODWORD(v786) = 0;
  v837 = 0;
  if ( &v837 )
  {
    v776 = RtlULongLongAdd(v46, 4LL, &v804);
    v18 = v776;
    if ( v776 >= 0 )
    {
      if ( v48 + 2 > (_DWORD *)((char *)v48 + DWORD1(v786)) )
        goto LABEL_472;
      v49 = v804;
      *v48 = v47;
      *v49 = v837;
      LODWORD(v786) = v786 + 1;
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  if ( *((unsigned int **)&v786 + 1) == v2 )
  {
    v379 = RtlUIntAdd(4LL, (unsigned int)v11, &v780);
    v52 = v831;
    v18 = v379;
    v776 = v379;
    if ( v379 >= 0 )
      v52 = (unsigned int)v780;
    v831 = v52;
    if ( v379 >= 0 )
    {
      v776 = RtlUIntAdd(DWORD1(v786), v52, (char *)&v786 + 4);
      v18 = v776;
      if ( v776 >= 0 )
      {
        LODWORD(v786) = v786 + 1;
        goto LABEL_51;
      }
    }
  }
  else
  {
    v50 = (unsigned int *)*((_QWORD *)&v786 + 1);
    v787 = *((_QWORD *)&v786 + 1);
    if ( (unsigned int)v786 <= (unsigned int)v2 )
    {
LABEL_46:
      v776 = RtlULongLongAdd(v50, 4LL, &v804);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_50;
      if ( (unsigned __int64)v56 + v11 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
        goto LABEL_472;
      v57 = (const void *)v798;
      v58 = v804;
      *v56 = v11;
      memcpy_0(v58, v57, v11);
      LODWORD(v786) = v786 + 1;
    }
    else
    {
      while ( 1 )
      {
        v51 = RtlUIntAdd(4LL, *v50, &v780);
        v776 = v51;
        v18 = v51;
        if ( v51 >= 0 )
          v54 = (unsigned int)v780;
        v831 = v54;
        if ( v51 < 0 )
          break;
        v776 = RtlULongLongAdd(v53, v54, &v787);
        v18 = v776;
        if ( v776 < 0 )
          break;
        v50 = (unsigned int *)v787;
        if ( v55 + 1 >= (unsigned int)v786 )
          goto LABEL_46;
      }
    }
    v2 = 0LL;
  }
LABEL_50:
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_51:
  if ( v15 )
  {
    if ( *((unsigned int **)&v786 + 1) == v2 )
    {
      v380 = RtlUIntAdd(4LL, v15, &v780);
      v52 = v823;
      v18 = v380;
      v776 = v380;
      if ( v380 >= 0 )
        v52 = (unsigned int)v780;
      v823 = v52;
      if ( v380 >= 0 )
      {
        v776 = RtlUIntAdd(DWORD1(v786), v52, (char *)&v786 + 4);
        v18 = v776;
        if ( v776 >= 0 )
        {
          LODWORD(v786) = v786 + 1;
          goto LABEL_64;
        }
      }
    }
    else
    {
      v59 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v787 = *((_QWORD *)&v786 + 1);
      if ( (unsigned int)v786 <= (unsigned int)v2 )
      {
LABEL_59:
        v776 = RtlULongLongAdd(v59, 4LL, &v804);
        v18 = v776;
        if ( v776 < 0 )
          goto LABEL_63;
        if ( (unsigned __int64)v64 + v15 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
          goto LABEL_472;
        v65 = v815;
        v66 = v804;
        *v64 = v15;
        memcpy_0(v66, v65, v15);
        LODWORD(v786) = v786 + 1;
      }
      else
      {
        while ( 1 )
        {
          v60 = RtlUIntAdd(4LL, *v59, &v780);
          v776 = v60;
          v18 = v60;
          if ( v60 >= 0 )
            v62 = (unsigned int)v780;
          v823 = v62;
          if ( v60 < 0 )
            break;
          v776 = RtlULongLongAdd(v61, v62, &v787);
          v18 = v776;
          if ( v776 < 0 )
            break;
          v59 = (unsigned int *)v787;
          if ( v63 + 1 >= (unsigned int)v786 )
            goto LABEL_59;
        }
      }
      v2 = 0LL;
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
LABEL_63:
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_64:
  v873 = v881;
  if ( &v873 )
  {
    if ( *((unsigned int **)&v786 + 1) == v2 )
    {
      v381 = RtlUIntAdd(4LL, 8LL, &v780);
      v52 = v826;
      v18 = v381;
      v776 = v381;
      if ( v381 >= 0 )
        v52 = (unsigned int)v780;
      v826 = v52;
      if ( v381 >= 0 )
      {
        v776 = RtlUIntAdd(DWORD1(v786), v52, (char *)&v786 + 4);
        v18 = v776;
        if ( v776 >= 0 )
        {
          LODWORD(v786) = v786 + 1;
          goto LABEL_76;
        }
      }
    }
    else
    {
      v67 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v787 = *((_QWORD *)&v786 + 1);
      if ( (unsigned int)v786 <= (unsigned int)v2 )
      {
LABEL_72:
        v776 = RtlULongLongAdd(v67, 4LL, &v804);
        v18 = v776;
        if ( v776 >= 0 )
        {
          if ( (unsigned __int64)(v72 + 3) > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
            goto LABEL_472;
          v73 = v804;
          *v72 = 8;
          *v73 = v873;
          LODWORD(v786) = v786 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v68 = RtlUIntAdd(4LL, *v67, &v780);
          v776 = v68;
          v18 = v68;
          if ( v68 >= 0 )
            v70 = (unsigned int)v780;
          v826 = v70;
          if ( v68 < 0 )
            break;
          v776 = RtlULongLongAdd(v69, v70, &v787);
          v18 = v776;
          if ( v776 < 0 )
            break;
          v67 = (unsigned int *)v787;
          if ( v71 + 1 >= (unsigned int)v786 )
            goto LABEL_72;
        }
        v2 = 0LL;
      }
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_76:
  if ( StringCchLengthW(L"Security-SPP-Reserved-TBLProductKeyType", v52, &v787) < 0 )
  {
    v18 = -1073741762;
    goto LABEL_440;
  }
  v776 = RtlULongLongAdd(v787, 1LL, &v787);
  v18 = v776;
  if ( v776 >= 0 )
  {
    v74 = 2 * v787;
    if ( L"Security-SPP-Reserved-TBLProductKeyType" )
    {
      if ( v74 )
        goto LABEL_80;
    }
    else if ( !v74 )
    {
LABEL_80:
      if ( *((unsigned int **)&v786 + 1) == v2 )
      {
        v382 = RtlUIntAdd(4LL, v74, &v780);
        v383 = v828;
        v18 = v382;
        v776 = v382;
        if ( v382 >= 0 )
          v383 = (unsigned int)v780;
        v828 = v383;
        if ( v382 >= 0 )
        {
          v776 = RtlUIntAdd(DWORD1(v786), v383, (char *)&v786 + 4);
          v18 = v776;
          if ( v776 >= 0 )
          {
            LODWORD(v786) = v786 + 1;
            v18 = v384;
            v776 = v384;
          }
        }
      }
      else
      {
        v75 = (int)v2;
        v76 = (unsigned int *)*((_QWORD *)&v786 + 1);
        v787 = *((_QWORD *)&v786 + 1);
        if ( (unsigned int)v786 <= (unsigned int)v2 )
        {
LABEL_87:
          v776 = RtlULongLongAdd(v76, 4LL, &v804);
          v18 = v776;
          if ( v776 >= 0 )
          {
            if ( (unsigned __int64)v80 + v81 + 4 > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
            {
              v18 = -1073741789;
              v776 = -1073741789;
            }
            else
            {
              v82 = v804;
              *v80 = v81;
              memcpy_0(v82, L"Security-SPP-Reserved-TBLProductKeyType", (unsigned int)v81);
              LODWORD(v786) = v786 + 1;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v77 = RtlUIntAdd(4LL, *v76, &v780);
            v776 = v77;
            v18 = v77;
            if ( v77 >= 0 )
              v79 = (unsigned int)v780;
            v828 = v79;
            if ( v77 < 0 )
              break;
            v776 = RtlULongLongAdd(v78, v79, &v787);
            v18 = v776;
            if ( v776 < 0 )
              break;
            v76 = (unsigned int *)v787;
            if ( ++v75 >= (unsigned int)v786 )
              goto LABEL_87;
          }
        }
      }
      goto LABEL_90;
    }
    v18 = -1073741811;
    v776 = -1073741811;
LABEL_90:
    v2 = 0LL;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  v836 = v829;
  if ( &v836 )
  {
    if ( *((unsigned int **)&v786 + 1) == v2 )
    {
      v385 = RtlUIntAdd(4LL, 4LL, &v780);
      v386 = v825;
      v18 = v385;
      v776 = v385;
      if ( v385 >= 0 )
        v386 = (unsigned int)v780;
      v825 = v386;
      if ( v385 >= 0 )
      {
        v776 = RtlUIntAdd(DWORD1(v786), v386, (char *)&v786 + 4);
        v18 = v776;
        if ( v776 >= 0 )
        {
          LODWORD(v786) = v786 + 1;
          goto LABEL_104;
        }
      }
    }
    else
    {
      v83 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v787 = *((_QWORD *)&v786 + 1);
      if ( (unsigned int)v786 <= (unsigned int)v2 )
      {
LABEL_100:
        v776 = RtlULongLongAdd(v83, 4LL, &v804);
        v18 = v776;
        if ( v776 >= 0 )
        {
          if ( (unsigned __int64)(v88 + 2) > *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
            goto LABEL_506;
          v89 = v804;
          *v88 = 4;
          *v89 = v836;
          LODWORD(v786) = v786 + 1;
        }
      }
      else
      {
        while ( 1 )
        {
          v84 = RtlUIntAdd(4LL, *v83, &v780);
          v776 = v84;
          v18 = v84;
          if ( v84 >= 0 )
            v86 = (unsigned int)v780;
          v825 = v86;
          if ( v84 < 0 )
            break;
          v776 = RtlULongLongAdd(v85, v86, &v787);
          v18 = v776;
          if ( v776 < 0 )
            break;
          v83 = (unsigned int *)v787;
          if ( v87 + 1 >= (unsigned int)v786 )
            goto LABEL_100;
        }
        v2 = 0LL;
      }
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_104:
  v845 = 4;
  if ( &v845 )
  {
    if ( *((unsigned int **)&v786 + 1) == v2 )
    {
      v387 = RtlUIntAdd(4LL, 4LL, &v780);
      v388 = v819;
      v18 = v387;
      v776 = v387;
      if ( v387 >= 0 )
        v388 = (unsigned int)v780;
      v819 = v388;
      if ( v387 >= 0 )
      {
        v776 = RtlUIntAdd(DWORD1(v786), v388, (char *)&v786 + 4);
        v18 = v776;
        if ( v776 >= 0 )
        {
          LODWORD(v786) = v786 + 1;
          goto LABEL_116;
        }
      }
    }
    else
    {
      v90 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v787 = *((_QWORD *)&v786 + 1);
      if ( (unsigned int)v786 > (unsigned int)v2 )
      {
        while ( 1 )
        {
          v91 = RtlUIntAdd(4LL, *v90, &v780);
          v776 = v91;
          v18 = v91;
          if ( v91 >= 0 )
            v93 = (unsigned int)v780;
          v819 = v93;
          if ( v91 < 0 )
            break;
          v776 = RtlULongLongAdd(v92, v93, &v787);
          v18 = v776;
          if ( v776 < 0 )
            break;
          v90 = (unsigned int *)v787;
          if ( v94 + 1 >= (unsigned int)v786 )
            goto LABEL_112;
        }
        v2 = 0LL;
        goto LABEL_115;
      }
LABEL_112:
      v776 = RtlULongLongAdd(v90, 4LL, &v804);
      v18 = v776;
      if ( v776 >= 0 )
      {
        if ( (unsigned __int64)(v95 + 2) <= *((_QWORD *)&v786 + 1) + (unsigned __int64)DWORD1(v786) )
        {
          v96 = v804;
          *v95 = 4;
          *v96 = v845;
          LODWORD(v786) = v786 + 1;
          goto LABEL_115;
        }
LABEL_506:
        v18 = -1073741789;
        v776 = -1073741789;
        goto LABEL_441;
      }
    }
  }
  else
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
LABEL_115:
  if ( v18 < 0 )
    goto LABEL_441;
LABEL_116:
  v97 = RtlUIntAdd(4LL, 4LL, &v780);
  v99 = v807;
  v18 = v97;
  v776 = v97;
  if ( v97 >= 0 )
    v99 = (unsigned int)v780;
  v807 = v99;
  if ( v97 < 0 )
    goto LABEL_516;
  LODWORD(dwBytes) = v99;
  v100 = RtlUIntAdd(v98, 8LL, &v780);
  v776 = v100;
  v102 = v101;
  v18 = v100;
  if ( v100 >= 0 )
    v102 = (unsigned int)v780;
  v807 = v102;
  if ( v100 < 0 )
  {
LABEL_516:
    v2 = 0LL;
LABEL_517:
    v112 = v928;
    goto LABEL_140;
  }
  v103 = RtlUIntAdd(v101, v102, &dwBytes);
  v2 = 0LL;
  v776 = v103;
  v18 = v103;
  if ( v103 < 0 )
    goto LABEL_517;
  v104 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v104;
  v18 = v104;
  if ( v104 >= 0 )
    v105 = (unsigned int)v780;
  v807 = v105;
  if ( v104 < 0 )
    goto LABEL_517;
  v776 = RtlUIntAdd((unsigned int)dwBytes, v105, &dwBytes);
  v18 = v776;
  if ( v776 < 0 )
    goto LABEL_517;
  v106 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v106;
  v18 = v106;
  if ( v106 >= 0 )
    v107 = (unsigned int)v780;
  v807 = v107;
  if ( v106 < 0 )
    goto LABEL_517;
  v776 = RtlUIntAdd((unsigned int)dwBytes, v107, &dwBytes);
  v18 = v776;
  if ( v776 < 0 )
    goto LABEL_517;
  v108 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v108;
  v18 = v108;
  if ( v108 >= 0 )
    v109 = (unsigned int)v780;
  v807 = v109;
  if ( v108 < 0 )
    goto LABEL_517;
  v776 = RtlUIntAdd((unsigned int)dwBytes, v109, &dwBytes);
  v18 = v776;
  if ( v776 < 0 )
    goto LABEL_517;
  v110 = RtlUIntAdd(4LL, 4LL, &v780);
  v776 = v110;
  v18 = v110;
  if ( v110 >= 0 )
    v111 = (unsigned int)v780;
  v807 = v111;
  if ( v110 < 0 )
    goto LABEL_517;
  v18 = RtlUIntAdd((unsigned int)dwBytes, v111, &dwBytes);
  v776 = v18;
  v112 = v928;
  if ( v18 >= 0 )
    v112 = dwBytes;
LABEL_140:
  LODWORD(v792) = v112;
  if ( v18 < 0 )
    goto LABEL_441;
  v113 = (unsigned __int8 *)v2;
  v809 = v2;
  v114 = (DirectUI *)(unsigned int)v2;
  v115 = v2;
  v850 = v2;
  v815 = v2;
  LODWORD(v780) = (_DWORD)v2;
  v787 = (size_t)v2;
  v802 = (unsigned int)v2;
  k = v2;
  v798 = (SIZE_T)v2;
  v813 = (unsigned int)v2;
  v875 = __rdtsc();
  v808 = 8;
  v117 = RtlUIntAdd(8LL, DWORD1(v786), &v808);
  if ( v117 >= 0 )
  {
    v118 = (v808 + 7) & 0xFFFFFFF8;
    if ( v118 < v808 )
    {
      v117 = -1073741675;
    }
    else
    {
      v808 = (v808 + 7) & 0xFFFFFFF8;
      v119 = v118;
      v120 = GetProcessHeap();
      v121 = (char *)HeapAlloc(v120, 8u, v119);
      v2 = 0LL;
      v122 = v121;
      if ( v121 )
      {
        v785 = (SIZE_T)v121;
        *(_DWORD *)v121 = v786;
        v117 = RtlULongLongAdd(v121, 4LL, &v785);
        if ( v117 >= 0 )
        {
          v123 = v785;
          *(_DWORD *)v785 = DWORD1(v786);
          v117 = RtlULongLongAdd(v123, v116, &v785);
          if ( v117 >= 0 )
          {
            *(_QWORD *)&v122[v808 - 8] = v875;
            memcpy_0((void *)v785, *((const void **)&v786 + 1), DWORD1(v786));
            v114 = (DirectUI *)v808;
            v2 = 0LL;
            v809 = v122;
            v122 = 0LL;
          }
        }
        if ( v122 )
        {
          v389 = GetProcessHeap();
          HeapFree(v389, 0, v122);
          v2 = 0LL;
        }
        v113 = (unsigned __int8 *)v809;
      }
      else
      {
        v117 = -1073741801;
        v113 = (unsigned __int8 *)v115;
      }
    }
  }
  v18 = v117 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_334;
  v889 = (__int64 *)v2;
  v124 = v2;
  v905 = (__int64)v2;
  v891 = v2;
  v908 = (__int64)v2;
  lpMem = v2;
  v890 = (SIZE_T)v2;
  v777 = v2;
  if ( v113 )
  {
    v830 = v114;
    if ( v114
      && (v803 = (SIZE_T)v114 + 8,
          v125 = DirectUI::HAlloc((DirectUI *)((char *)v114 + 8), v116),
          v2 = 0LL,
          (v817 = v125) != 0LL) )
    {
      v126 = 0;
      v127 = 0LL;
      LOBYTE(v784) = 0;
      do
        v126 ^= v113[v127++];
      while ( v127 < (unsigned __int64)v114 );
      LOBYTE(v784) = v126;
      v128 = -1;
      v796 = 0;
      v790 = -1;
      v129 = v113;
      LODWORD(v785) = 0;
      v130 = v125;
      LODWORD(dwBytes) = 0;
      v131 = 0;
      v132 = (unsigned __int8)v114 & 7;
      if ( ((unsigned __int8)v114 & 7) != 0 )
      {
        LODWORD(v785) = 0;
        LODWORD(dwBytes) = 0;
        v390 = 0;
        v391 = 56;
        do
        {
          v392 = *v129;
          if ( v131 >= 4 )
          {
            v393 = dwBytes;
            v390 |= v392 << v391;
          }
          else
          {
            v393 = (v392 << (v391 - 32)) | dwBytes;
            LODWORD(dwBytes) = v393;
          }
          ++v129;
          ++v131;
          v391 -= 8;
        }
        while ( v131 < v132 );
        LODWORD(v785) = v390;
        v394 = v390 ^ 0x90DDC3B0;
        v131 = v393 ^ 0xE0E72D5C;
        v790 = v394;
        v796 = v393 ^ 0xE0E72D5C;
        v395 = 0;
        if ( ((unsigned __int8)v114 & 7) != 0 )
        {
          do
          {
            if ( v395 >= 4 )
            {
              v394 = __ROL4__(v394, 8);
              *v130 = v394;
            }
            else
            {
              v131 = __ROL4__(v131, 8);
              *v130 = v131;
            }
            ++v130;
            ++v395;
          }
          while ( v395 < v132 );
          v131 = v796;
          v394 = v790;
        }
        v396 = v132 - 4;
        if ( v132 - 4 <= 0 )
        {
          v790 = 0;
          v128 = 0;
          if ( v396 < 0 )
          {
            v131 = (unsigned int)v131 >> (-8 * v396) << (-8 * v396);
            v796 = v131;
          }
        }
        else
        {
          v128 = v394 >> (8 * (4 - v396)) << (8 * (4 - v396));
          v790 = v128;
        }
      }
      v133 = (unsigned __int64)v114 >> 3;
      if ( (unsigned __int64)v114 >> 3 )
      {
        v134 = v785;
        v135 = v130 + 7;
        v136 = dwBytes;
        v137 = v129 + 2;
        v138 = v133;
        do
        {
          v139 = v137[1] | ((*v137 | ((*(v137 - 1) | (*(v137 - 2) << 8)) << 8)) << 8);
          v140 = v137[5];
          v141 = (v137[4] | ((v137[3] | (v137[2] << 8)) << 8)) << 8;
          v137 += 8;
          v142 = v140 | v141;
          v143 = v142 ^ v128;
          v144 = v139 ^ (__ROR4__(v143, 5) + 18333 * __ROL4__(-1972736996 - v143, 11)) ^ v131;
          v145 = (47098 * (v144 ^ 0x479D)) ^ __ROR4__(v144, 1) ^ v143;
          v146 = __ROR4__(v145, 1) ^ (27676 * __ROL4__(v145 ^ 0x8A6A, 2)) ^ v144;
          v147 = (35434 * __ROL4__(v146 ^ 0xB7FA479D, 5) - (v146 >> 8)) ^ v145;
          v148 = (v147 >> 1) ^ (18333 * (v147 ^ 0x8A6A)) ^ v146;
          v149 = (v148 >> 2) ^ (47098 * __ROL4__(v148 - 18333, 5)) ^ v147;
          v150 = (__ROL4__(v149, 14) + 27676 * __ROL4__(v149 ^ 0xB7FA, 1)) ^ v148;
          v151 = v149 ^ (v150 - 35434) ^ 0xB7FA479D;
          v152 = (47098 * (__ROR4__(v151, 8) - 18333)) ^ v150;
          v153 = v152 ^ v151 ^ 0x3D902B81;
          v154 = __ROR4__(v153, 9) ^ (27676 * __ROR4__(-1208334435 - v153, 4)) ^ v152;
          v155 = ((v154 >> 13) + 35434 * __ROL4__(v154 ^ 0x479D, 6)) ^ v153;
          v156 = (v155 >> 15) ^ (18333 * __ROL4__(v155 - 27676, 3)) ^ (v155 + 1972718663) ^ v154;
          v157 = (47098 * (v156 - 27676) - (v156 >> 13)) ^ v155;
          v158 = __ROR4__(v157, 11) ^ (27676 * __ROR4__(-1208334435 - v157, 9)) ^ v156;
          v159 = (v158 + 1208299001) ^ v157;
          v160 = (18333 * (v159 ^ 0xB7FA) - __ROR4__(v159, 7)) ^ v158;
          v161 = (47098 * __ROL4__(v160 ^ 0x8A6A, 4) - __ROR4__(v160, 16)) ^ v159;
          v162 = (__ROR4__(v161, 4) + 27676 * __ROR4__(-1208334435 - v161, 10)) ^ v160;
          v163 = __ROR4__(v162, 9) ^ (35434 * __ROR4__(v162 + 1208334435, 4)) ^ v161;
          v164 = (18333 * __ROL4__(v163 ^ 0x8A6A6C1C, 8) - __ROL4__(v163, 2)) ^ v162;
          v165 = (47098 * __ROR4__(-1972736996 - v164, 11) - __ROR4__(v164, 12)) ^ v163;
          v166 = (v165 >> 8) ^ (27676 * (v165 ^ 0xB7FA)) ^ v164;
          v796 = v136 ^ v166;
          v136 = v139;
          v790 = v134 ^ v166 ^ v165 ^ 0x3D902B81;
          v134 = v142;
          *(v135 - 4) = v796;
          v796 = __ROR4__(v796, 8);
          *v135 = v790;
          v135 += 8;
          v790 = __ROR4__(v790, 8);
          *(v135 - 13) = v796;
          v796 = __ROR4__(v796, 8);
          *(v135 - 9) = v790;
          v790 = __ROR4__(v790, 8);
          *(v135 - 14) = v796;
          v796 = __ROR4__(v796, 8);
          *(v135 - 10) = v790;
          v790 = __ROR4__(v790, 8);
          *(v135 - 15) = v796;
          *(v135 - 11) = v790;
          v131 = __ROR4__(v796, 8);
          v128 = __ROR4__(v790, 8);
          v796 = v131;
          v790 = v128;
          --v138;
        }
        while ( v138 );
        v126 = v784;
        v5 = (unsigned int *)v810;
        v4 = (unsigned int *)v814;
        v124 = v777;
        v114 = v830;
      }
      v167 = v817;
      *(_QWORD *)((char *)v114 + (_QWORD)v817) = v126;
      v168 = v803;
      v890 = v803;
      lpMem = v167;
      v889 = &qword_180713770;
      v905 = 8LL;
      v908 = 160LL;
      v891 = (unsigned int *)xmmword_1807136D0;
      v169 = GetProcessHeap();
      v170 = HeapAlloc(v169, 8u, 0x30uLL);
      v2 = 0LL;
      v171 = v170;
      if ( v170 )
      {
        *v170 = v168;
        v172 = GetProcessHeap();
        v173 = HeapAlloc(v172, 8u, v168);
        v2 = 0LL;
        if ( !v173 )
          goto LABEL_537;
        *((_QWORD *)v171 + 1) = v173;
        memcpy_0(v173, v167, v168);
        v171[4] = 160;
        v174 = GetProcessHeap();
        v175 = HeapAlloc(v174, 8u, 0xA0uLL);
        v2 = 0LL;
        if ( !v175 )
          goto LABEL_537;
        *((_QWORD *)v171 + 3) = v175;
        *v175 = xmmword_1807136D0[0];
        v175[1] = xmmword_1807136D0[1];
        v175[2] = xmmword_1807136D0[2];
        v175[3] = xmmword_1807136D0[3];
        v175[4] = xmmword_1807136D0[4];
        v175[5] = xmmword_1807136D0[5];
        v175[6] = xmmword_1807136D0[6];
        v175[7] = xmmword_1807136D0[7];
        v175[8] = xmmword_1807136D0[8];
        v175[9] = xmmword_1807136D0[9];
        v171[8] = 8;
        v176 = GetProcessHeap();
        v177 = HeapAlloc(v176, 8u, 8uLL);
        v2 = 0LL;
        if ( v177 )
        {
          *((_QWORD *)v171 + 5) = v177;
          v124 = v171;
          *v177 = qword_180713770;
          v178 = 0;
          v171 = 0LL;
        }
        else
        {
LABEL_537:
          v178 = -1073741801;
        }
        if ( v171 )
        {
          v397 = (void *)*((_QWORD *)v171 + 1);
          if ( v397 )
          {
            v398 = GetProcessHeap();
            HeapFree(v398, 0, v397);
            *((_QWORD *)v171 + 1) = 0LL;
          }
          v399 = (void *)*((_QWORD *)v171 + 3);
          if ( v399 )
          {
            v400 = GetProcessHeap();
            HeapFree(v400, 0, v399);
            *((_QWORD *)v171 + 3) = 0LL;
          }
          v401 = (void *)*((_QWORD *)v171 + 5);
          if ( v401 )
          {
            v402 = GetProcessHeap();
            HeapFree(v402, 0, v401);
            *((_QWORD *)v171 + 5) = 0LL;
          }
          v403 = GetProcessHeap();
          HeapFree(v403, 0, v171);
          v2 = 0LL;
        }
      }
      else
      {
        v178 = -1073741801;
      }
      if ( v178 >= 0 )
      {
        v850 = v124;
        v124 = 0LL;
      }
    }
    else
    {
      v178 = -1073741823;
    }
    v179 = lpMem;
    if ( lpMem )
    {
      v180 = GetProcessHeap();
      HeapFree(v180, 0, v179);
      v2 = 0LL;
      lpMem = 0LL;
    }
    if ( v124 )
    {
      v404 = (void *)*((_QWORD *)v124 + 1);
      if ( v404 )
      {
        v405 = GetProcessHeap();
        HeapFree(v405, 0, v404);
        *((_QWORD *)v124 + 1) = 0LL;
      }
      v406 = (void *)*((_QWORD *)v124 + 3);
      if ( v406 )
      {
        v407 = GetProcessHeap();
        HeapFree(v407, 0, v406);
        *((_QWORD *)v124 + 3) = 0LL;
      }
      v408 = (void *)*((_QWORD *)v124 + 5);
      if ( v408 )
      {
        v409 = GetProcessHeap();
        HeapFree(v409, 0, v408);
        *((_QWORD *)v124 + 5) = 0LL;
      }
      v410 = GetProcessHeap();
      HeapFree(v410, 0, v124);
      v2 = 0LL;
    }
  }
  else
  {
    v178 = -1073741811;
  }
  v18 = v178 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v181 = (const void **)v850;
  LODWORD(dwBytes) = 4;
  v182 = RtlUIntAdd(4LL, *(unsigned int *)v850, &dwBytes);
  if ( v182 < 0
    || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v181 + 4), &dwBytes), v182 < 0)
    || (v182 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v182 < 0) )
  {
    v183 = v822;
  }
  else
  {
    v182 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v181 + 8), &dwBytes);
    v183 = v822;
    if ( v182 >= 0 )
      v183 = dwBytes;
    v822 = v183;
  }
  if ( v182 >= 0 )
  {
    v184 = v183;
    v185 = GetProcessHeap();
    v186 = HeapAlloc(v185, 8u, v184);
    v2 = 0LL;
    v187 = v186;
    if ( v186 )
    {
      v785 = (SIZE_T)v186;
      *v186 = *(_DWORD *)v181;
      v182 = RtlULongLongAdd(v186, 4LL, &v785);
      if ( v182 >= 0 )
      {
        memcpy_0((void *)v785, v181[1], *(unsigned int *)v181);
        v188 = RtlULongLongAdd(v785, *(unsigned int *)v181, &v785);
        v2 = 0LL;
        v182 = v188;
        if ( v188 >= 0 )
        {
          v189 = v785;
          *(_DWORD *)v785 = *((_DWORD *)v181 + 4);
          v182 = RtlULongLongAdd(v189, 4LL, &v785);
          if ( v182 >= 0 )
          {
            memcpy_0((void *)v785, v181[3], *((unsigned int *)v181 + 4));
            v190 = RtlULongLongAdd(v785, *((unsigned int *)v181 + 4), &v785);
            v2 = 0LL;
            v182 = v190;
            if ( v190 >= 0 )
            {
              v191 = v785;
              *(_DWORD *)v785 = *((_DWORD *)v181 + 8);
              v182 = RtlULongLongAdd(v191, 4LL, &v785);
              if ( v182 >= 0 )
              {
                memcpy_0((void *)v785, v181[5], *((unsigned int *)v181 + 8));
                v192 = RtlULongLongAdd(v785, *((unsigned int *)v181 + 8), &v785);
                v2 = 0LL;
                v182 = v192;
                if ( v192 >= 0 )
                {
                  v815 = v187;
                  v187 = 0LL;
                  LODWORD(v780) = v822;
                }
              }
            }
          }
        }
      }
      if ( v187 )
      {
        v411 = GetProcessHeap();
        HeapFree(v411, 0, v187);
        v2 = 0LL;
      }
    }
    else
    {
      v182 = -1073741801;
    }
  }
  v18 = v182 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v893 = v2;
  v868 = (int)v2;
  v193 = (unsigned int)v2;
  v907 = v2;
  v864 = (unsigned int)v2;
  v824 = 8;
  v194 = RtlUIntAdd(8LL, (unsigned int)v792, &v824);
  v18 = v194 | 0x10000000;
  v776 = v194 | 0x10000000;
  if ( v194 >= 0 )
  {
    v196 = (v824 + 7) & 0xFFFFFFF8;
    if ( v196 < v824 )
    {
      v18 = -1073741675;
      v776 = -1073741675;
    }
    else
    {
      v839 = (v824 + 7) & 0xFFFFFFF8;
      v197 = RtlUIntAdd(v196, v195, &v839);
      v198 = v841;
      v18 = v197;
      v776 = v197;
      if ( v197 >= 0 )
        v198 = v839;
      v841 = v198;
    }
    if ( v18 < 0 )
      goto LABEL_333;
    if ( *((unsigned int **)&v786 + 1) == v2 || (unsigned int)v786 <= 1 )
      goto LABEL_556;
    v199 = (unsigned int *)*((_QWORD *)&v786 + 1);
    v792 = (unsigned int *)*((_QWORD *)&v786 + 1);
    do
    {
      v200 = *v199;
      v776 = RtlULongLongAdd(v199, 4LL, &v792);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_557;
      v776 = RtlULongLongAdd(v792, v200, &v792);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_557;
      v199 = v792;
    }
    while ( v201 == -1 );
    v776 = RtlULongLongAdd(v792, 4LL, &v792);
    v18 = v776;
    if ( v776 < 0 )
    {
LABEL_557:
      v2 = 0LL;
      goto LABEL_208;
    }
    v203 = v792;
    v868 = v202;
    if ( !v202 )
      v203 = 0LL;
    v2 = 0LL;
    v893 = v203;
LABEL_208:
    if ( v18 < 0 )
      goto LABEL_333;
    if ( (unsigned int)v786 <= 2 )
    {
LABEL_556:
      v18 = -1073741811;
      v776 = -1073741811;
    }
    else
    {
      v204 = (unsigned int *)*((_QWORD *)&v786 + 1);
      v792 = (unsigned int *)*((_QWORD *)&v786 + 1);
      do
      {
        v205 = *v204;
        v776 = RtlULongLongAdd(v204, 4LL, &v792);
        v18 = v776;
        if ( v776 < 0 )
          goto LABEL_558;
        v776 = RtlULongLongAdd(v792, v205, &v792);
        v18 = v776;
        if ( v776 < 0 )
          goto LABEL_558;
        v204 = v792;
      }
      while ( (unsigned int)(v207 + 1) < 2 );
      v776 = RtlULongLongAdd(v792, 4LL, &v792);
      v18 = v776;
      if ( v776 < 0 )
      {
LABEL_558:
        v2 = 0LL;
        goto LABEL_218;
      }
      v209 = v792;
      v193 = v208;
      v864 = v208;
      if ( !v208 )
        v209 = 0LL;
      v2 = 0LL;
      v907 = v209;
LABEL_218:
      if ( v18 < 0 )
        goto LABEL_333;
      LODWORD(dwBytes) = 4;
      v776 = RtlUIntAdd(4LL, v206, &dwBytes);
      v18 = v776;
      if ( v776 < 0
        || (v776 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v18 = v776, v776 < 0)
        || (v776 = RtlUIntAdd((unsigned int)dwBytes, v210, &dwBytes), v18 = v776, v776 < 0)
        || (v776 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v18 = v776, v776 < 0) )
      {
        v211 = v843;
      }
      else
      {
        v18 = RtlUIntAdd((unsigned int)dwBytes, v193, &dwBytes);
        v776 = v18;
        v211 = v843;
        if ( v18 >= 0 )
          v211 = dwBytes;
        v843 = v211;
      }
      if ( v18 < 0 )
        goto LABEL_333;
      if ( v211 > 0x400000 )
      {
        v18 = -2147418113;
        goto LABEL_332;
      }
      v802 = v211;
    }
  }
  if ( v18 < 0 )
    goto LABEL_333;
  v212 = v802;
  v213 = (int)v2;
  v214 = GetProcessHeap();
  v215 = HeapAlloc(v214, 8u, v212);
  v2 = 0LL;
  if ( v215 )
  {
    v216 = v215;
    v787 = (size_t)v215;
  }
  else
  {
    v216 = (_DWORD *)v787;
    v213 = -1073741801;
  }
  v18 = v213 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v217 = v815;
  if ( !v815 || !v216 )
  {
    v18 = -2147024809;
    goto LABEL_332;
  }
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
    if ( ProcAddress )
    {
      v921 = (int)v780;
      v922 = v802;
      v920[0] = v217;
      v920[1] = v216;
      v923 = 0;
      v219 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(134LL, v920, 32LL, 0LL);
      v220 = v802;
      v2 = 0LL;
      v18 = v219 | 0x10000000;
      if ( v219 >= 0 )
        v220 = v922;
      v802 = v220;
      goto LABEL_240;
    }
  }
  LastError = GetLastError();
  v2 = 0LL;
  v776 = LastError;
  v18 = LastError;
  if ( LastError > 0 )
  {
    v18 = (unsigned __int16)LastError | 0x80070000;
    v776 = v18;
  }
  v220 = v802;
  if ( v18 >= 0 )
  {
    v18 = -2147467259;
LABEL_240:
    v776 = v18;
  }
  if ( v18 == -805306333 )
  {
    v18 = -2147024774;
    goto LABEL_332;
  }
  if ( v18 < 0 )
  {
LABEL_333:
    v115 = k;
    goto LABEL_334;
  }
  v221 = 0LL;
  if ( (unsigned int)v220 < 4 )
    goto LABEL_568;
  v222 = (unsigned int)*v216;
  v223 = v216 + 1;
  LODWORD(v780) = *v216;
  if ( v216 + 1 < v216 )
  {
LABEL_591:
    v235 = -1073741675;
    goto LABEL_276;
  }
  if ( (int)v220 - 4 < (unsigned int)v222 )
  {
LABEL_568:
    v235 = -1073741762;
    goto LABEL_276;
  }
  v224 = (_DWORD *)((char *)v223 + v222);
  v785 = v222;
  if ( (_DWORD *)((char *)v223 + v222) < v223 || (unsigned int)v222 >= 0xFFFFFFFC )
    goto LABEL_590;
  if ( (unsigned int)(v220 - (v222 + 4)) < 4 )
    goto LABEL_569;
  v225 = (unsigned int)*v224;
  v226 = v224 + 1;
  LODWORD(v792) = *v224;
  v778 = v224 + 1;
  if ( v224 + 1 < v224 )
    goto LABEL_590;
  v227 = v222 + 8;
  if ( (int)v222 + 8 < (unsigned int)(v222 + 4) )
    goto LABEL_590;
  if ( (unsigned int)v220 - v227 < (unsigned int)v225 )
    goto LABEL_569;
  v228 = (_DWORD *)((char *)v226 + v225);
  dwBytes = v225;
  if ( (_DWORD *)((char *)v226 + v225) < v226 )
    goto LABEL_590;
  v229 = v225 + v227;
  if ( (unsigned int)v225 + v227 < v227 )
    goto LABEL_590;
  if ( (unsigned int)v220 - v229 < 4 )
    goto LABEL_569;
  v230 = *v228;
  pcchLength = (size_t)(v228 + 1);
  if ( v228 + 1 < v228 )
    goto LABEL_590;
  v231 = v229 + 4;
  if ( v229 + 4 < v229 )
    goto LABEL_590;
  if ( (unsigned int)v220 - v231 < (unsigned int)v230 )
  {
LABEL_569:
    v235 = -1073741762;
LABEL_571:
    v2 = 0LL;
    goto LABEL_276;
  }
  if ( (unsigned int)v230 + v231 < v231 )
  {
LABEL_590:
    v2 = 0LL;
    goto LABEL_591;
  }
  if ( (_DWORD)v220 != (_DWORD)v230 + v231 || (unsigned int)(v230 + v225 + v222) + 12LL != (unsigned int)v220 )
    goto LABEL_569;
  v232 = GetProcessHeap();
  v233 = HeapAlloc(v232, 8u, 0x30uLL);
  v2 = 0LL;
  v234 = v233;
  if ( !v233 )
  {
    v235 = -1073741801;
    goto LABEL_273;
  }
  v235 = 0;
  if ( v787 == -4LL )
  {
    *(_DWORD *)v233 = 0;
    v233[1] = 0LL;
  }
  else
  {
    *(_DWORD *)v233 = (_DWORD)v780;
    v236 = GetProcessHeap();
    v237 = HeapAlloc(v236, 8u, v785);
    v2 = 0LL;
    if ( !v237 )
      goto LABEL_573;
    v234[1] = v237;
    memcpy_0(v237, (const void *)(v787 + 4), v785);
    v2 = 0LL;
  }
  if ( v778 )
  {
    *((_DWORD *)v234 + 4) = (_DWORD)v792;
    v238 = GetProcessHeap();
    v239 = HeapAlloc(v238, 8u, dwBytes);
    v2 = 0LL;
    if ( !v239 )
      goto LABEL_573;
    v234[3] = v239;
    v235 = 0;
    memcpy_0(v239, v778, dwBytes);
    v2 = 0LL;
  }
  else
  {
    *((_DWORD *)v234 + 4) = 0;
    v234[3] = 0LL;
  }
  if ( !pcchLength )
  {
    *((_DWORD *)v234 + 8) = 0;
    v234[5] = 0LL;
    goto LABEL_271;
  }
  *((_DWORD *)v234 + 8) = v230;
  v240 = GetProcessHeap();
  v241 = HeapAlloc(v240, 8u, v230);
  v2 = 0LL;
  if ( v241 )
  {
    v234[5] = v241;
    v235 = 0;
    memcpy_0(v241, (const void *)pcchLength, v230);
    v2 = 0LL;
LABEL_271:
    v221 = (unsigned int *)v234;
    v234 = 0LL;
    goto LABEL_272;
  }
LABEL_573:
  v235 = -1073741801;
LABEL_272:
  if ( v234 )
  {
    v415 = (void *)v234[1];
    if ( v415 )
    {
      v416 = GetProcessHeap();
      HeapFree(v416, 0, v415);
      v234[1] = 0LL;
    }
    v417 = (void *)v234[3];
    if ( v417 )
    {
      v418 = GetProcessHeap();
      HeapFree(v418, 0, v417);
      v234[3] = 0LL;
    }
    v419 = (void *)v234[5];
    if ( v419 )
    {
      v420 = GetProcessHeap();
      HeapFree(v420, 0, v419);
      v234[5] = 0LL;
    }
    v421 = GetProcessHeap();
    HeapFree(v421, 0, v234);
    v2 = 0LL;
  }
LABEL_273:
  if ( v235 >= 0 )
  {
    k = v221;
    v221 = 0LL;
  }
  if ( v221 )
  {
    v422 = (void *)*((_QWORD *)v221 + 1);
    if ( v422 )
    {
      v423 = GetProcessHeap();
      HeapFree(v423, 0, v422);
      *((_QWORD *)v221 + 1) = 0LL;
    }
    v424 = (void *)*((_QWORD *)v221 + 3);
    if ( v424 )
    {
      v425 = GetProcessHeap();
      HeapFree(v425, 0, v424);
      *((_QWORD *)v221 + 3) = 0LL;
    }
    v426 = (void *)*((_QWORD *)v221 + 5);
    if ( v426 )
    {
      v413 = GetProcessHeap();
      HeapFree(v413, 0, v426);
      *((_QWORD *)v221 + 5) = 0LL;
    }
    v414 = GetProcessHeap();
    HeapFree(v414, 0, v221);
    goto LABEL_571;
  }
LABEL_276:
  v18 = v235 | 0x10000000;
  v776 = v18;
  if ( v18 < 0 )
    goto LABEL_333;
  v115 = k;
  v242 = 0LL;
  v833 = 0LL;
  v243 = 0;
  v879 = 0LL;
  if ( k )
  {
    v244 = *((_QWORD *)k + 1);
    pcchLength = v244;
    if ( !v244 )
    {
      v243 = -1073741811;
LABEL_298:
      v115 = k;
      goto LABEL_299;
    }
    if ( *k )
    {
      v245 = *k;
      LODWORD(v780) = 0;
      if ( v245 )
      {
        v246 = v245 - 8;
        v817 = (void *)v246;
        v247 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v246, v220);
        v2 = 0LL;
        v830 = v247;
        v249 = v247;
        if ( v247 )
        {
          LOBYTE(v248) = 0;
          LOBYTE(v784) = 0;
          v250 = (unsigned __int8 *)v244;
          v251 = v247;
          v252 = v246 & 7;
          if ( (v246 & 7) != 0 )
          {
            v789 = -1;
            v793 = 0;
            LODWORD(dwBytes) = 0;
            LODWORD(v785) = 0;
            v427 = 0;
            v428 = 56;
            v429 = 0;
            do
            {
              v430 = *v250;
              if ( v427 >= 4 )
              {
                v431 = (v430 << v428) | dwBytes;
                LODWORD(dwBytes) = v431;
              }
              else
              {
                v431 = dwBytes;
                v429 |= v430 << (v428 - 32);
              }
              ++v250;
              ++v427;
              v428 -= 8;
            }
            while ( v427 < v252 );
            LODWORD(v785) = v429;
            v5 = (unsigned int *)v810;
            v254 = v785 ^ 0x9612A092;
            v432 = v431 ^ 0xEDC2E29B;
            v793 = v785 ^ 0x9612A092;
            v789 = v431 ^ 0xEDC2E29B;
            v433 = 0;
            if ( (v246 & 7) != 0 )
            {
              do
              {
                if ( v433 >= 4 )
                {
                  v432 = __ROL4__(v432, 8);
                  *(_BYTE *)v251 = v432;
                }
                else
                {
                  v254 = __ROL4__(v254, 8);
                  *(_BYTE *)v251 = v254;
                }
                v251 = (DirectUI *)((char *)v251 + 1);
                ++v433;
              }
              while ( v433 < v252 );
              v254 = v793;
              v432 = v789;
            }
            v434 = v252 - 4;
            if ( v252 - 4 <= 0 )
            {
              v789 = 0;
              v253 = 0;
              if ( v434 < 0 )
              {
                v254 = v254 >> (-8 * v434) << (-8 * v434);
                v793 = v254;
              }
            }
            else
            {
              v253 = v432 >> (8 * (4 - v434)) << (8 * (4 - v434));
              v789 = v253;
            }
          }
          else
          {
            LODWORD(dwBytes) = -1;
            v253 = 0;
            LODWORD(v785) = 0;
            v254 = 0;
            v789 = 0;
            v793 = 0;
          }
          v255 = v246 >> 3;
          if ( v246 >> 3 )
          {
            v256 = dwBytes;
            v257 = (char *)v251 + 7;
            LODWORD(v248) = v785;
            v258 = v250 + 2;
            v259 = v255;
            do
            {
              v260 = *(v258 - 1) | (*(v258 - 2) << 8);
              v261 = v258[2] << 8;
              v262 = *v258;
              v258 += 8;
              v263 = *(v258 - 7) | ((v262 | (v260 << 8)) << 8);
              v264 = v263 ^ v254;
              v265 = *(v258 - 3) | ((*(v258 - 4) | ((*(v258 - 5) | v261) << 8)) << 8);
              v266 = v264 ^ v265 ^ v253 ^ 0xA1FA10AF;
              v267 = (__ROL4__(v266, 10) + 3869 * __ROL4__(v266 + 1510006862, 5)) ^ v264;
              v268 = (42495 * __ROR4__(v267 + 67440413, 9) - __ROL4__(v267, 2)) ^ v266;
              v269 = (8114 * (v268 - 3869) - (v268 >> 13)) ^ v267;
              v270 = (1029 * __ROL4__(v269 ^ 0xA5FF, 6) - __ROL4__(v269, 2)) ^ v268;
              v271 = (67440413 - (v270 ^ 0xA5FF1FB2)) ^ v269;
              v272 = (42495 * (v271 ^ 0xF1D)) ^ __ROR4__(v271, 6) ^ v270;
              v273 = (__ROL4__(v272, 2) + 8114 * __ROR4__(v272 + 67440413, 15)) ^ v271;
              v274 = (1029 * __ROR4__(v273 + 1510006862, 14) - __ROL4__(v273, 8)) ^ v272;
              v275 = __ROR4__(v274, 10) ^ (3869 * __ROR4__(v274 ^ 0xA5FF1FB2, 12)) ^ v273;
              v276 = (v275 >> 10) ^ (42495 * (v275 ^ 0x405)) ^ v274;
              v277 = (1029 * (__ROR4__(~v276, 5) + 8114)) ^ v275;
              v278 = v277 ^ v276 ^ 0xA1FA10AF;
              v279 = (__ROR4__(v278, 16) + 3869 * __ROL4__(v278 - 1510006862, 13)) ^ v277;
              v280 = (42495 * __ROR4__(v279 - 67440413, 6) - __ROR4__(v279, 4)) ^ v278;
              v281 = (8114 * __ROR4__(67440413 - v280, 8) - __ROR4__(v280, 10)) ^ v279;
              v282 = (1029 * (v281 ^ 0x1FB2) + __ROR4__(v281, 11)) ^ v280;
              v283 = v281 ^ (v282 - 3869) ^ 0xA5FF1FB2;
              v284 = (42495 * (v281 ^ (v282 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v283, 7) ^ v282;
              v285 = ((v284 >> 5) + 8114 * (v284 ^ 0xA5FF)) ^ v283;
              v286 = (1029 * (v285 ^ 0xF1D) - __ROR4__(v285, 11)) ^ v284;
              v287 = (__ROL4__(v286, 2) + 3869 * __ROR4__(v286 + 1510006862, 9)) ^ v285;
              v288 = (v287 >> 14) ^ (42495 * (v287 ^ 0xF1D)) ^ v286;
              v789 = v256 ^ v288;
              v256 = v265;
              v289 = (unsigned int)v248 ^ (8114 * __ROL4__(v288 ^ 0x4050F1D, 5) - (v288 >> 2));
              v248 = (void *)v263;
              v793 = v289 ^ v287;
              *(v257 - 4) = v289 ^ v287;
              v793 = __ROR4__(v793, 8);
              *v257 = v789;
              v257 += 8;
              v789 = __ROR4__(v789, 8);
              *(v257 - 13) = v793;
              v793 = __ROR4__(v793, 8);
              *(v257 - 9) = v789;
              v789 = __ROR4__(v789, 8);
              *(v257 - 14) = v793;
              v793 = __ROR4__(v793, 8);
              *(v257 - 10) = v789;
              v789 = __ROR4__(v789, 8);
              *(v257 - 15) = v793;
              *(v257 - 11) = v789;
              v254 = __ROR4__(v793, 8);
              v253 = __ROR4__(v789, 8);
              v793 = v254;
              v789 = v253;
              --v259;
            }
            while ( v259 );
            LOBYTE(v248) = v784;
            v5 = (unsigned int *)v810;
            v4 = (unsigned int *)v814;
            v243 = 0;
            v246 = (unsigned __int64)v817;
            v249 = v830;
          }
          v2 = 0LL;
          for ( i = 0LL; i < v246; ++i )
            LOBYTE(v248) = *((_BYTE *)v249 + i) ^ (unsigned __int8)v248;
          if ( (unsigned __int8)v248 == *(_QWORD *)(v246 + pcchLength) )
          {
            v242 = v249;
            v833 = v249;
            v879 = v246;
            v249 = 0LL;
            v291 = (int)v780;
          }
          else
          {
            v242 = v833;
            v291 = -1073425151;
          }
          if ( v249 )
          {
            DirectUI::HFree(v249, v248);
            v242 = v833;
            v2 = 0LL;
          }
          if ( v291 >= 0 )
          {
            v798 = (SIZE_T)v242;
            v242 = 0LL;
            v813 = v879;
            v833 = 0LL;
            goto LABEL_296;
          }
        }
        else
        {
          v242 = v833;
        }
      }
      v243 = -1073741823;
LABEL_296:
      if ( v242 )
      {
        v435 = GetProcessHeap();
        HeapFree(v435, 0, v242);
        v2 = 0LL;
        v833 = 0LL;
      }
      goto LABEL_298;
    }
    v243 = -1073741811;
    v115 = k;
  }
  else
  {
    v243 = -1073741811;
  }
LABEL_299:
  v18 = v243 | 0x10000000;
  v776 = v18;
  if ( v18 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v780 = (void *)v798;
    if ( v813 >= 4 )
    {
      LODWORD(v792) = *(_DWORD *)v798;
      v293 = RtlULongLongAdd(v798, 4LL, &v780);
      if ( v293 < 0 )
        goto LABEL_331;
      v293 = RtlUIntAdd(0LL, v292, &dwBytes);
      if ( v293 < 0 )
        goto LABEL_331;
      if ( v813 - (unsigned int)dwBytes >= v295 )
      {
        v296 = *(unsigned int *)v780;
        v293 = RtlULongLongAdd(v780, v294, &v780);
        if ( v293 < 0 )
          goto LABEL_331;
        v293 = RtlUIntAdd((unsigned int)dwBytes, v297, &dwBytes);
        if ( v293 < 0 )
          goto LABEL_331;
        if ( v813 - (unsigned int)dwBytes >= (unsigned int)v296 )
        {
          v293 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v296, &dwBytes);
          if ( v293 < 0 )
            goto LABEL_331;
          v300 = v780;
          if ( v298 + (unsigned __int64)v813 >= (unsigned __int64)v780 + v296 && v813 + v298 - (_QWORD)v780 - v296 < 8 )
          {
            LODWORD(v785) = (_DWORD)v299;
            v301 = v299;
            v810 = v299;
            v293 = (int)v299;
            if ( !v780 )
            {
LABEL_323:
              if ( (_DWORD)v296 )
              {
                v309 = GetProcessHeap();
                v301 = HeapAlloc(v309, 8u, v296);
                v810 = v301;
                if ( !v301 )
                {
                  v293 = -1073741801;
                  goto LABEL_329;
                }
                v293 = 0;
              }
              if ( v300 )
              {
                memcpy_0(v301, v300, v296);
                v301 = v810;
              }
              *((_QWORD *)&v811 + 1) = v301;
              *(_QWORD *)&v811 = __PAIR64__(v296, v785);
LABEL_329:
              if ( v293 < 0 || (_DWORD)v792 == (_DWORD)v811 )
                goto LABEL_331;
              goto LABEL_615;
            }
            v293 = RtlULongLongAdd(v780, (unsigned int)v296, &v803);
            if ( v293 < 0 )
              goto LABEL_329;
            v303 = v803;
            if ( (unsigned __int64)v300 < v803 )
            {
              do
              {
                v293 = RtlULongLongAdd(v302, 4LL, &v803);
                if ( v293 < 0 )
                  goto LABEL_329;
                if ( v803 > v305 )
                  goto LABEL_613;
                v306 = RtlUIntAdd(4LL, *v304, &v780);
                v293 = v306;
                if ( v306 >= 0 )
                  v308 = (unsigned int)v780;
                v852 = v308;
                if ( v306 < 0 )
                  goto LABEL_331;
                v293 = RtlULongLongAdd(v307, v308, &v817);
                if ( v293 < 0 )
                  goto LABEL_331;
                v302 = v817;
                if ( (unsigned __int64)v817 > v303 )
                  goto LABEL_613;
                LODWORD(v785) = v785 + 1;
              }
              while ( (unsigned __int64)v817 < v303 );
            }
            if ( v302 == (void *)v303 )
            {
              v301 = v810;
              goto LABEL_323;
            }
LABEL_613:
            v293 = -1073741811;
LABEL_331:
            v18 = v293 | 0x10000000;
            v2 = 0LL;
LABEL_332:
            v776 = v18;
            goto LABEL_333;
          }
        }
      }
    }
LABEL_615:
    v293 = -1073741762;
    goto LABEL_331;
  }
LABEL_334:
  v310 = v809;
  if ( v809 )
  {
    v311 = GetProcessHeap();
    HeapFree(v311, 0, v310);
    v2 = 0LL;
  }
  v312 = v850;
  if ( v850 )
  {
    v313 = (void *)*((_QWORD *)v850 + 1);
    if ( v313 )
    {
      v314 = GetProcessHeap();
      HeapFree(v314, 0, v313);
      v312[1] = 0LL;
    }
    v315 = (void *)v312[3];
    if ( v315 )
    {
      v316 = GetProcessHeap();
      HeapFree(v316, 0, v315);
      v312[3] = 0LL;
    }
    v317 = (void *)v312[5];
    if ( v317 )
    {
      v318 = GetProcessHeap();
      HeapFree(v318, 0, v317);
      v312[5] = 0LL;
    }
    v319 = GetProcessHeap();
    HeapFree(v319, 0, v312);
    v2 = 0LL;
    v850 = 0LL;
  }
  v320 = v815;
  if ( v815 )
  {
    v321 = GetProcessHeap();
    HeapFree(v321, 0, v320);
    v2 = 0LL;
  }
  v322 = (void *)v787;
  if ( v787 )
  {
    v323 = GetProcessHeap();
    HeapFree(v323, 0, v322);
    v2 = 0LL;
  }
  if ( v115 )
  {
    v324 = (void *)*((_QWORD *)v115 + 1);
    if ( v324 )
    {
      v325 = GetProcessHeap();
      HeapFree(v325, 0, v324);
      *((_QWORD *)v115 + 1) = 0LL;
    }
    v326 = (void *)*((_QWORD *)v115 + 3);
    if ( v326 )
    {
      v327 = GetProcessHeap();
      HeapFree(v327, 0, v326);
      *((_QWORD *)v115 + 3) = 0LL;
    }
    v328 = (void *)*((_QWORD *)v115 + 5);
    if ( v328 )
    {
      v329 = GetProcessHeap();
      HeapFree(v329, 0, v328);
      *((_QWORD *)v115 + 5) = 0LL;
    }
    v330 = GetProcessHeap();
    HeapFree(v330, 0, v115);
    v2 = 0LL;
  }
  v331 = (void *)v798;
  if ( v798 )
  {
    v332 = GetProcessHeap();
    HeapFree(v332, 0, v331);
    v2 = 0LL;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  if ( !(_DWORD)v811 )
    goto LABEL_616;
  if ( *((unsigned int **)&v811 + 1) == v2 || (unsigned int)v811 <= (unsigned int)v2 )
  {
    v18 = -1073741811;
    v776 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v811 + 1);
    v776 = RtlULongLongAdd(*((_QWORD *)&v811 + 1), 4LL, &pcchLength);
    v18 = v776;
    if ( v776 < 0 )
    {
      v334 = v870;
      v335 = v909;
    }
    else
    {
      v335 = (int *)pcchLength;
      v870 = v334;
      if ( !v334 )
        v335 = (int *)v2;
      v909 = v335;
    }
    if ( v776 < 0 )
      goto LABEL_441;
    if ( v334 != v333 )
      goto LABEL_472;
    v816 = *v335;
  }
  if ( v18 < 0 )
    goto LABEL_441;
  v18 = v816;
  if ( v816 == -805306333 )
    v18 = -2147024774;
  v776 = v18;
  v816 = v18;
  if ( v18 != -2147024774 && v18 < 0 )
    goto LABEL_441;
  if ( (_DWORD)v811 != 6 )
  {
LABEL_616:
    v18 = -1073425151;
    goto LABEL_440;
  }
  if ( *((unsigned int **)&v811 + 1) == v2 )
  {
    v18 = -1073741811;
    v776 = -1073741811;
    goto LABEL_387;
  }
  v336 = (unsigned int *)*((_QWORD *)&v811 + 1);
  k = (unsigned int *)*((_QWORD *)&v811 + 1);
  do
  {
    v776 = RtlULongLongAdd(v336, 4LL, &k);
    v18 = v776;
    if ( v776 < 0 )
    {
      v2 = 0LL;
      goto LABEL_621;
    }
    v338 = RtlULongLongAdd(k, v337, &k);
    v2 = 0LL;
    v776 = v338;
    v18 = v338;
    if ( v338 < 0 )
      goto LABEL_621;
    v336 = k;
  }
  while ( v339 == -1 );
  v776 = RtlULongLongAdd(k, 4LL, &k);
  v18 = v776;
  if ( v776 < 0 )
  {
LABEL_621:
    v340 = v872;
    v341 = v897;
    goto LABEL_384;
  }
  v341 = k;
  v872 = v340;
  if ( !v340 )
    v341 = v2;
  v897 = v341;
LABEL_384:
  if ( v18 < 0 )
    goto LABEL_441;
  if ( v340 != 8 )
    goto LABEL_472;
  v912 = *(_QWORD *)v341;
LABEL_387:
  if ( v18 < 0 )
    goto LABEL_441;
  if ( *((unsigned int **)&v811 + 1) == v2 )
  {
    v18 = -1073741811;
    v776 = -1073741811;
LABEL_400:
    if ( v18 < 0 )
      goto LABEL_441;
    if ( *((unsigned int **)&v811 + 1) == v2 )
    {
      v18 = -1073741811;
      goto LABEL_440;
    }
    v348 = (unsigned int *)*((_QWORD *)&v811 + 1);
    k = (unsigned int *)*((_QWORD *)&v811 + 1);
    while ( 1 )
    {
      v776 = RtlULongLongAdd(v348, 4LL, &k);
      v18 = v776;
      if ( v776 < 0 )
        break;
      v776 = RtlULongLongAdd(k, v349, &k);
      v18 = v776;
      if ( v776 < 0 )
        break;
      v348 = k;
      if ( (unsigned int)(v350 + 1) >= 3 )
      {
        v776 = RtlULongLongAdd(k, 4LL, &k);
        v18 = v776;
        if ( v776 >= 0 )
        {
          v352 = k;
          v860 = v351;
          if ( !v351 )
            v352 = 0LL;
          v899 = v352;
        }
        break;
      }
    }
    if ( v18 < 0 )
      goto LABEL_631;
    v353 = (unsigned int *)*((_QWORD *)&v811 + 1);
    k = (unsigned int *)*((_QWORD *)&v811 + 1);
    do
    {
      v354 = *v353;
      v776 = RtlULongLongAdd(v353, 4LL, &k);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_627;
      v776 = RtlULongLongAdd(k, v354, &k);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_627;
      v353 = k;
    }
    while ( (unsigned int)(v355 + 1) < 4 );
    v776 = RtlULongLongAdd(k, 4LL, &k);
    v18 = v776;
    if ( v776 < 0 )
    {
LABEL_627:
      v356 = v855;
      v357 = v910;
      goto LABEL_419;
    }
    v357 = k;
    v855 = v356;
    if ( !v356 )
      v357 = 0LL;
    v910 = v357;
LABEL_419:
    if ( v18 < 0 )
    {
      v358 = v871;
    }
    else
    {
      if ( v356 != 4 )
        goto LABEL_628;
      v358 = *v357;
      v871 = *v357;
    }
    if ( v18 < 0 )
      goto LABEL_631;
    v359 = (unsigned int *)*((_QWORD *)&v811 + 1);
    k = (unsigned int *)*((_QWORD *)&v811 + 1);
    do
    {
      v360 = *v359;
      v776 = RtlULongLongAdd(v359, 4LL, &k);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_633;
      v776 = RtlULongLongAdd(k, v360, &k);
      v18 = v776;
      if ( v776 < 0 )
        goto LABEL_633;
      v359 = k;
    }
    while ( (unsigned int)(v363 + 1) < 5 );
    v776 = RtlULongLongAdd(k, 4LL, &k);
    v18 = v776;
    if ( v776 < 0 )
    {
LABEL_633:
      v364 = v857;
      v365 = v901;
      goto LABEL_431;
    }
    v365 = k;
    v857 = v364;
    if ( !v364 )
      v365 = 0LL;
    v901 = v365;
LABEL_431:
    if ( v18 < 0 )
    {
      v366 = v847;
LABEL_434:
      if ( v18 >= 0 )
      {
        if ( v881 == v912 )
        {
          v844 = v865;
          v840 = v358;
          v829 = v366;
          if ( v358 <= 4 && v361 <= 4 )
          {
            memcpy_0(v4, v362, v361);
            v2 = 0LL;
            if ( v816 )
              v18 = v816;
            goto LABEL_440;
          }
          v18 = -2147024774;
        }
        else
        {
          v18 = -1073425151;
        }
        goto LABEL_630;
      }
LABEL_631:
      v2 = 0LL;
      goto LABEL_441;
    }
    if ( v364 == 4 )
    {
      v366 = *v365;
      v847 = *v365;
      goto LABEL_434;
    }
LABEL_628:
    v18 = -1073741789;
LABEL_630:
    v776 = v18;
    goto LABEL_631;
  }
  v342 = (unsigned int *)*((_QWORD *)&v811 + 1);
  k = (unsigned int *)*((_QWORD *)&v811 + 1);
  do
  {
    v776 = RtlULongLongAdd(v342, 4LL, &k);
    v18 = v776;
    if ( v776 < 0 )
    {
      v2 = 0LL;
      goto LABEL_624;
    }
    v344 = RtlULongLongAdd(k, v343, &k);
    v2 = 0LL;
    v776 = v344;
    v18 = v344;
    if ( v344 < 0 )
      goto LABEL_624;
    v342 = k;
  }
  while ( (unsigned int)(v345 + 1) < 2 );
  v776 = RtlULongLongAdd(k, 4LL, &k);
  v18 = v776;
  if ( v776 < 0 )
  {
LABEL_624:
    v346 = v863;
    v347 = v911;
    goto LABEL_397;
  }
  v347 = k;
  v863 = v346;
  if ( !v346 )
    v347 = v2;
  v911 = v347;
LABEL_397:
  if ( v18 >= 0 )
  {
    if ( v346 == 4 )
    {
      v865 = *v347;
      goto LABEL_400;
    }
LABEL_472:
    v18 = -1073741789;
LABEL_440:
    v776 = v18;
  }
LABEL_441:
  v7 = v781;
LABEL_442:
  v6 = v782;
LABEL_443:
  v367 = (void *)*((_QWORD *)&v786 + 1);
  *(_QWORD *)&v786 = 0LL;
  if ( *((_QWORD *)&v786 + 1) )
  {
    v368 = GetProcessHeap();
    HeapFree(v368, 0, v367);
    v2 = 0LL;
    *((_QWORD *)&v786 + 1) = 0LL;
  }
  v369 = (void *)*((_QWORD *)&v811 + 1);
  *(_QWORD *)&v811 = 0LL;
  if ( *((_QWORD *)&v811 + 1) )
  {
    v370 = GetProcessHeap();
    HeapFree(v370, 0, v369);
    v2 = 0LL;
    *((_QWORD *)&v811 + 1) = 0LL;
  }
  if ( v6 )
  {
    v371 = GetProcessHeap();
    HeapFree(v371, 0, v6);
    v2 = 0LL;
  }
  if ( v7 )
  {
    v372 = GetProcessHeap();
    HeapFree(v372, 0, v7);
    v2 = 0LL;
  }
  if ( v18 < 0 )
  {
    v4 = v842;
    v373 = v832;
    goto LABEL_454;
  }
  if ( v829 == (_DWORD)v2 )
    goto LABEL_453;
  v782 = v2;
  *(_QWORD *)((char *)&v797 + 4) = 0LL;
  HIDWORD(v797) = 0;
  v436 = v2;
  *(_QWORD *)((char *)&v835 + 4) = 0LL;
  v437 = v2;
  HIDWORD(v835) = 0;
  v903 = &unk_180713620;
  LODWORD(v797) = (_DWORD)v2;
  LODWORD(v835) = (_DWORD)v2;
  v832 = (int)v2;
  v883 = 160LL;
  v438 = GetProcessHeap();
  v439 = HeapAlloc(v438, 8u, 0xA0uLL);
  v2 = 0LL;
  v440 = v439;
  if ( !v439 )
    goto LABEL_668;
  memcpy_0(v439, v903, v883);
  v441 = (unsigned int)v883;
  v436 = v440;
  v781 = v440;
  v882 = 8LL;
  v887 = &unk_1807136C0;
  v442 = GetProcessHeap();
  v443 = HeapAlloc(v442, 8u, 8uLL);
  v2 = 0LL;
  v803 = (SIZE_T)v443;
  v444 = v443;
  if ( !v443 )
    goto LABEL_667;
  memcpy_0(v443, v887, v882);
  v445 = v882;
  v782 = v444;
  v885 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4LL, 4LL, &v780) < 0
    || (v827 = (int)v780, (int)RtlUIntAdd(0LL, (unsigned int)v780, &dwBytes) < 0)
    || (int)RtlUIntAdd(v446, (unsigned int)v441, &v780) < 0
    || (v827 = (int)v780, v447 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v780, &dwBytes), (v449 | v447) < 0)
    || (int)RtlUIntAdd(v448, v445, &v780) < 0
    || (v827 = (int)v780, v450 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v780, &dwBytes), (v452 | v450) < 0)
    || (int)RtlUIntAdd(v451, (unsigned int)((_DWORD)v2 + 8), &v780) < 0
    || (v827 = (int)v780, v453 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v780, &dwBytes), (v454 | v453) < 0) )
  {
    v436 = v440;
    v437 = v444;
    goto LABEL_668;
  }
  DWORD1(v797) = dwBytes;
  v455 = dwBytes;
  v456 = GetProcessHeap();
  v457 = HeapAlloc(v456, 8u, v455);
  v2 = 0LL;
  if ( !v457 )
    goto LABEL_666;
  *((_QWORD *)&v797 + 1) = v457;
  LODWORD(v797) = 0;
  v458 = 4;
  v849 = 4;
  if ( &v849 )
  {
    v459 = RtlULongLongAdd(v457, 4LL, &v818);
    if ( v459 >= 0 && v460 + 2 <= (unsigned int *)((char *)v460 + DWORD1(v797)) )
    {
      v461 = v818;
      *v460 = v458;
      *v461 = v849;
      LODWORD(v797) = v797 + 1;
      goto LABEL_652;
    }
    goto LABEL_666;
  }
  v459 = -1073741811;
LABEL_652:
  if ( v459 < 0 )
  {
LABEL_666:
    v436 = v440;
    goto LABEL_667;
  }
  if ( !(_DWORD)v441 )
  {
    v467 = -1073741811;
    goto LABEL_677;
  }
  if ( *((unsigned int **)&v797 + 1) != v2 )
  {
    v462 = (unsigned int *)*((_QWORD *)&v797 + 1);
    v798 = *((_QWORD *)&v797 + 1);
    if ( (_DWORD)v797 )
    {
      while ( (int)RtlUIntAdd(4LL, *v462, &v780) >= 0 )
      {
        v859 = (int)v780;
        if ( (int)RtlULongLongAdd(v463, (unsigned int)v780, &v798) < 0 )
        {
LABEL_665:
          v2 = 0LL;
          goto LABEL_666;
        }
        v462 = (unsigned int *)v798;
        if ( v464 + 1 >= (unsigned int)v797 )
          goto LABEL_662;
      }
      goto LABEL_1046;
    }
LABEL_662:
    v465 = RtlULongLongAdd(v462, 4LL, &v818);
    v2 = 0LL;
    v467 = v465;
    if ( v465 < 0 || (unsigned __int64)v466 + v441 + 4 > *((_QWORD *)&v797 + 1) + (unsigned __int64)DWORD1(v797) )
      goto LABEL_666;
    v468 = v818;
    *v466 = v441;
    memcpy_0(v468, v440, v441);
    LODWORD(v797) = v797 + 1;
    v2 = 0LL;
    v458 = 4;
LABEL_677:
    if ( v467 < 0 )
      goto LABEL_666;
    goto LABEL_678;
  }
  if ( (int)RtlUIntAdd(v458, (unsigned int)v441, &v780) < 0 )
    goto LABEL_666;
  v859 = (int)v780;
  if ( (int)RtlUIntAdd(DWORD1(v797), (unsigned int)v780, (char *)&v797 + 4) < 0 )
    goto LABEL_666;
  LODWORD(v797) = v797 + 1;
LABEL_678:
  if ( !v445 )
  {
    v481 = -1073741811;
    goto LABEL_691;
  }
  if ( *((unsigned int **)&v797 + 1) != v2 )
  {
    v476 = (unsigned int *)*((_QWORD *)&v797 + 1);
    v798 = *((_QWORD *)&v797 + 1);
    if ( (_DWORD)v797 )
    {
      while ( (int)RtlUIntAdd(4LL, *v476, &v780) >= 0 )
      {
        v869 = (int)v780;
        if ( (int)RtlULongLongAdd(v477, (unsigned int)v780, &v798) < 0 )
          goto LABEL_665;
        v476 = (unsigned int *)v798;
        if ( v478 + 1 >= (unsigned int)v797 )
          goto LABEL_687;
      }
      goto LABEL_1046;
    }
LABEL_687:
    v479 = RtlULongLongAdd(v476, 4LL, &v818);
    v2 = 0LL;
    v481 = v479;
    if ( v479 < 0 || (unsigned __int64)v480 + v445 + 4 > *((_QWORD *)&v797 + 1) + (unsigned __int64)DWORD1(v797) )
      goto LABEL_666;
    v482 = (const void *)v803;
    v483 = v818;
    *v480 = v445;
    memcpy_0(v483, v482, v445);
    LODWORD(v797) = v797 + 1;
    v2 = 0LL;
LABEL_691:
    if ( v481 < 0 )
      goto LABEL_666;
    v475 = 4;
    goto LABEL_693;
  }
  if ( (int)RtlUIntAdd(v458, v445, &v780) < 0 )
    goto LABEL_666;
  v869 = (int)v780;
  if ( (int)RtlUIntAdd(DWORD1(v797), (unsigned int)v780, (char *)&v797 + 4) < 0 )
    goto LABEL_666;
  LODWORD(v797) = v797 + 1;
LABEL_693:
  v876 = v885;
  if ( !&v876 )
  {
    v487 = -1073741811;
    goto LABEL_706;
  }
  if ( *((unsigned int **)&v797 + 1) != v2 )
  {
    v484 = (unsigned int *)*((_QWORD *)&v797 + 1);
    v798 = *((_QWORD *)&v797 + 1);
    if ( (_DWORD)v797 )
    {
      while ( (int)RtlUIntAdd(4LL, *v484, &v780) >= 0 )
      {
        v861 = (int)v780;
        if ( (int)RtlULongLongAdd(v485, (unsigned int)v780, &v798) < 0 )
          break;
        v484 = (unsigned int *)v798;
        if ( v486 + 1 >= (unsigned int)v797 )
          goto LABEL_702;
      }
LABEL_1046:
      v436 = v440;
      goto LABEL_1047;
    }
LABEL_702:
    v487 = RtlULongLongAdd(v484, 4LL, &v804);
    v2 = 0LL;
    if ( v487 < 0 || (unsigned __int64)(v488 + 3) > *((_QWORD *)&v797 + 1) + (unsigned __int64)DWORD1(v797) )
      goto LABEL_666;
    v489 = v804;
    *v488 = 8;
    *v489 = v876;
    LODWORD(v797) = v797 + 1;
LABEL_706:
    if ( v487 < 0 )
      goto LABEL_666;
    goto LABEL_707;
  }
  if ( (int)RtlUIntAdd(v475, 8LL, &v780) < 0 )
    goto LABEL_666;
  v861 = (int)v780;
  if ( (int)RtlUIntAdd(DWORD1(v797), (unsigned int)v780, (char *)&v797 + 4) < 0 )
    goto LABEL_666;
  LODWORD(v797) = v797 + 1;
LABEL_707:
  if ( (int)RtlUIntAdd(v475, v475, &v780) < 0 )
    goto LABEL_666;
  v853 = (int)v780;
  if ( (int)RtlUIntAdd(v490, 8LL, &v792) < 0 )
    goto LABEL_666;
  v853 = (int)v792;
  if ( (int)RtlUIntAdd(v491, (unsigned int)v792, &v780) < 0 )
    goto LABEL_666;
  v492 = (size_t)v2;
  v493 = (DirectUI *)(unsigned int)v2;
  v787 = (size_t)v2;
  v494 = v2;
  v851 = v2;
  v815 = v2;
  LODWORD(v792) = (_DWORD)v2;
  v809 = v2;
  v801 = (unsigned int)v2;
  k = v2;
  v810 = v2;
  v812 = (unsigned int)v2;
  v880 = __rdtsc();
  v806 = 8;
  v496 = RtlUIntAdd(8LL, DWORD1(v797), &v806);
  if ( v496 >= 0 )
  {
    v497 = (v806 + 7) & 0xFFFFFFF8;
    if ( v497 >= v806 )
    {
      v806 = (v806 + 7) & 0xFFFFFFF8;
      v498 = v497;
      v499 = GetProcessHeap();
      v500 = (char *)HeapAlloc(v499, 8u, v498);
      v2 = 0LL;
      v501 = v500;
      if ( v500 )
      {
        v785 = (SIZE_T)v500;
        *(_DWORD *)v500 = v797;
        v496 = RtlULongLongAdd(v500, 4LL, &v785);
        if ( v496 >= 0 )
        {
          v502 = v785;
          *(_DWORD *)v785 = DWORD1(v797);
          v496 = RtlULongLongAdd(v502, v495, &v785);
          if ( v496 >= 0 )
          {
            *(_QWORD *)&v501[v806 - 8] = v880;
            memcpy_0((void *)v785, *((const void **)&v797 + 1), DWORD1(v797));
            v493 = (DirectUI *)v806;
            v2 = 0LL;
            v787 = (size_t)v501;
            v501 = 0LL;
          }
        }
        if ( v501 )
        {
          v503 = GetProcessHeap();
          HeapFree(v503, 0, v501);
          v2 = 0LL;
        }
        v492 = v787;
      }
      else
      {
        v496 = -1073741801;
        v492 = (size_t)v494;
      }
    }
    else
    {
      v496 = -1073741675;
    }
  }
  v504 = v496 | 0x10000000;
  if ( v504 < 0 )
    goto LABEL_1001;
  v892 = (__int64 *)v2;
  v505 = v2;
  v894 = (__int64)v2;
  v896 = v2;
  v898 = (__int64)v2;
  v858 = v2;
  v886 = (SIZE_T)v2;
  v817 = v2;
  if ( v492 )
  {
    v830 = v493;
    if ( v493
      && (v798 = (SIZE_T)v493 + 8,
          v507 = DirectUI::HAlloc((DirectUI *)((char *)v493 + 8), v495),
          v2 = 0LL,
          (pcchLength = (size_t)v507) != 0) )
    {
      v508 = 0;
      v509 = 0LL;
      LOBYTE(v784) = 0;
      do
      {
        v508 ^= *(_BYTE *)(v509 + v492);
        ++v509;
      }
      while ( v509 < (unsigned __int64)v493 );
      LOBYTE(v784) = v508;
      v510 = -1;
      v511 = (unsigned __int8 *)v492;
      v791 = -1;
      LODWORD(dwBytes) = 0;
      LODWORD(v785) = 0;
      v512 = 0;
      v795 = 0;
      v513 = v507;
      v514 = (unsigned __int8)v493 & 7;
      if ( ((unsigned __int8)v493 & 7) != 0 )
      {
        LODWORD(dwBytes) = 0;
        LODWORD(v785) = 0;
        v515 = 0;
        v516 = 56;
        do
        {
          v517 = *v511;
          if ( v512 >= 4 )
          {
            v518 = v785;
            v515 |= v517 << v516;
          }
          else
          {
            v518 = (v517 << (v516 - 32)) | v785;
            LODWORD(v785) = v518;
          }
          ++v511;
          ++v512;
          v516 -= 8;
        }
        while ( v512 < v514 );
        LODWORD(dwBytes) = v515;
        v519 = v515 ^ 0x90DDC3B0;
        v512 = v518 ^ 0xE0E72D5C;
        v791 = v519;
        v795 = v518 ^ 0xE0E72D5C;
        v520 = 0;
        if ( ((unsigned __int8)v493 & 7) != 0 )
        {
          do
          {
            if ( v520 >= 4 )
            {
              v519 = __ROL4__(v519, 8);
              *v513 = v519;
            }
            else
            {
              v512 = __ROL4__(v512, 8);
              *v513 = v512;
            }
            ++v513;
            ++v520;
          }
          while ( v520 < v514 );
          v512 = v795;
          v519 = v791;
        }
        v521 = v514 - 4;
        if ( v514 - 4 <= 0 )
        {
          v791 = 0;
          v510 = 0;
          if ( v521 < 0 )
          {
            v512 = (unsigned int)v512 >> (-8 * v521) << (-8 * v521);
            v795 = v512;
          }
        }
        else
        {
          v510 = v519 >> (8 * (4 - v521)) << (8 * (4 - v521));
          v791 = v510;
        }
      }
      v522 = (unsigned __int64)v493 >> 3;
      if ( (unsigned __int64)v493 >> 3 )
      {
        v523 = dwBytes;
        v524 = v513 + 7;
        v525 = v785;
        v526 = v511 + 2;
        v527 = v522;
        do
        {
          v528 = *(v526 - 1) | (*(v526 - 2) << 8);
          v529 = v526[2] << 8;
          v530 = *v526;
          v526 += 8;
          v531 = *(v526 - 7) | ((v530 | (v528 << 8)) << 8);
          v532 = *(v526 - 3) | ((*(v526 - 4) | ((*(v526 - 5) | v529) << 8)) << 8);
          v533 = v532 ^ v510;
          v534 = v531 ^ (__ROR4__(v533, 5) + 18333 * __ROL4__(-1972736996 - v533, 11)) ^ v512;
          v535 = (47098 * (v534 ^ 0x479D)) ^ __ROR4__(v534, 1) ^ v533;
          v536 = __ROR4__(v535, 1) ^ (27676 * __ROL4__(v535 ^ 0x8A6A, 2)) ^ v534;
          v537 = (35434 * __ROL4__(v536 ^ 0xB7FA479D, 5) - (v536 >> 8)) ^ v535;
          v538 = (v537 >> 1) ^ (18333 * (v537 ^ 0x8A6A)) ^ v536;
          v539 = (v538 >> 2) ^ (47098 * __ROL4__(v538 - 18333, 5)) ^ v537;
          v540 = (__ROL4__(v539, 14) + 27676 * __ROL4__(v539 ^ 0xB7FA, 1)) ^ v538;
          v541 = v539 ^ (v540 - 35434) ^ 0xB7FA479D;
          v542 = (47098 * (__ROR4__(v541, 8) - 18333)) ^ v540;
          v543 = v542 ^ v541 ^ 0x3D902B81;
          v544 = __ROR4__(v543, 9) ^ (27676 * __ROR4__(-1208334435 - v543, 4)) ^ v542;
          v545 = ((v544 >> 13) + 35434 * __ROL4__(v544 ^ 0x479D, 6)) ^ v543;
          v546 = (v545 >> 15) ^ (18333 * __ROL4__(v545 - 27676, 3)) ^ (v545 + 1972718663) ^ v544;
          v547 = (47098 * (v546 - 27676) - (v546 >> 13)) ^ v545;
          v548 = __ROR4__(v547, 11) ^ (27676 * __ROR4__(-1208334435 - v547, 9)) ^ v546;
          v549 = (v548 + 1208299001) ^ v547;
          v550 = (18333 * (v549 ^ 0xB7FA) - __ROR4__(v549, 7)) ^ v548;
          v551 = (47098 * __ROL4__(v550 ^ 0x8A6A, 4) - __ROR4__(v550, 16)) ^ v549;
          v552 = (__ROR4__(v551, 4) + 27676 * __ROR4__(-1208334435 - v551, 10)) ^ v550;
          v553 = __ROR4__(v552, 9) ^ (35434 * __ROR4__(v552 + 1208334435, 4)) ^ v551;
          v554 = (18333 * __ROL4__(v553 ^ 0x8A6A6C1C, 8) - __ROL4__(v553, 2)) ^ v552;
          v555 = (47098 * __ROR4__(-1972736996 - v554, 11) - __ROR4__(v554, 12)) ^ v553;
          v556 = (v555 >> 8) ^ (27676 * (v555 ^ 0xB7FA)) ^ v554;
          v795 = v525 ^ v556;
          v525 = v531;
          v791 = v523 ^ v556 ^ v555 ^ 0x3D902B81;
          v523 = v532;
          *(v524 - 4) = v795;
          v795 = __ROR4__(v795, 8);
          *v524 = v791;
          v791 = __ROR4__(v791, 8);
          *(v524 - 5) = v795;
          v795 = __ROR4__(v795, 8);
          *(v524 - 1) = v791;
          v791 = __ROR4__(v791, 8);
          *(v524 - 6) = v795;
          v795 = __ROR4__(v795, 8);
          *(v524 - 2) = v791;
          v791 = __ROR4__(v791, 8);
          *(v524 - 7) = v795;
          *(v524 - 3) = v791;
          v524 += 8;
          v512 = __ROR4__(v795, 8);
          v510 = __ROR4__(v791, 8);
          v795 = v512;
          v791 = v510;
          --v527;
        }
        while ( v527 );
        v508 = v784;
        v4 = (unsigned int *)v814;
        v18 = v776;
        v505 = v817;
        v493 = v830;
      }
      v557 = (void *)pcchLength;
      *(_QWORD *)((char *)v493 + pcchLength) = v508;
      v558 = v798;
      v886 = v798;
      v858 = v557;
      v892 = &qword_180713770;
      v894 = 8LL;
      v898 = 160LL;
      v896 = (unsigned int *)xmmword_1807136D0;
      v559 = GetProcessHeap();
      v560 = HeapAlloc(v559, 8u, 0x30uLL);
      v2 = 0LL;
      v561 = v560;
      if ( v560 )
      {
        *v560 = v558;
        v562 = GetProcessHeap();
        v563 = HeapAlloc(v562, 8u, v558);
        v2 = 0LL;
        if ( !v563 )
          goto LABEL_754;
        *((_QWORD *)v561 + 1) = v563;
        memcpy_0(v563, v557, v558);
        v561[4] = 160;
        v564 = GetProcessHeap();
        v565 = HeapAlloc(v564, 8u, 0xA0uLL);
        v2 = 0LL;
        if ( !v565 )
          goto LABEL_754;
        *((_QWORD *)v561 + 3) = v565;
        *v565 = xmmword_1807136D0[0];
        v565[1] = xmmword_1807136D0[1];
        v565[2] = xmmword_1807136D0[2];
        v565[3] = xmmword_1807136D0[3];
        v565[4] = xmmword_1807136D0[4];
        v565[5] = xmmword_1807136D0[5];
        v565[6] = xmmword_1807136D0[6];
        v565[7] = xmmword_1807136D0[7];
        v565[8] = xmmword_1807136D0[8];
        v565[9] = xmmword_1807136D0[9];
        v561[8] = 8;
        v566 = GetProcessHeap();
        v567 = HeapAlloc(v566, 8u, 8uLL);
        v2 = 0LL;
        if ( v567 )
        {
          *((_QWORD *)v561 + 5) = v567;
          v505 = v561;
          *v567 = qword_180713770;
          v506 = 0;
          v561 = 0LL;
        }
        else
        {
LABEL_754:
          v506 = -1073741801;
        }
        if ( v561 )
        {
          v568 = (void *)*((_QWORD *)v561 + 1);
          if ( v568 )
          {
            v569 = GetProcessHeap();
            HeapFree(v569, 0, v568);
            *((_QWORD *)v561 + 1) = 0LL;
          }
          v570 = (void *)*((_QWORD *)v561 + 3);
          if ( v570 )
          {
            v571 = GetProcessHeap();
            HeapFree(v571, 0, v570);
            *((_QWORD *)v561 + 3) = 0LL;
          }
          v572 = (void *)*((_QWORD *)v561 + 5);
          if ( v572 )
          {
            v573 = GetProcessHeap();
            HeapFree(v573, 0, v572);
            *((_QWORD *)v561 + 5) = 0LL;
          }
          v574 = GetProcessHeap();
          HeapFree(v574, 0, v561);
          v2 = 0LL;
        }
      }
      else
      {
        v506 = -1073741801;
      }
      if ( v506 >= 0 )
      {
        v851 = v505;
        v505 = 0LL;
      }
    }
    else
    {
      v506 = -1073741823;
    }
    v575 = v858;
    if ( v858 )
    {
      v576 = GetProcessHeap();
      HeapFree(v576, 0, v575);
      v2 = 0LL;
      v858 = 0LL;
    }
    if ( v505 )
    {
      v577 = (void *)v505[1];
      if ( v577 )
      {
        v578 = GetProcessHeap();
        HeapFree(v578, 0, v577);
        v505[1] = 0LL;
      }
      v579 = (void *)v505[3];
      if ( v579 )
      {
        v580 = GetProcessHeap();
        HeapFree(v580, 0, v579);
        v505[3] = 0LL;
      }
      v581 = (void *)v505[5];
      if ( v581 )
      {
        v582 = GetProcessHeap();
        HeapFree(v582, 0, v581);
        v505[5] = 0LL;
      }
      v583 = GetProcessHeap();
      HeapFree(v583, 0, v505);
      v2 = 0LL;
    }
  }
  else
  {
    v506 = -1073741811;
  }
  v504 = v506 | 0x10000000;
  if ( v504 < 0 )
    goto LABEL_1000;
  v584 = (const void **)v851;
  LODWORD(dwBytes) = 4;
  v585 = RtlUIntAdd(4LL, *(unsigned int *)v851, &dwBytes);
  if ( v585 < 0
    || (v585 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v585 < 0)
    || (v585 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v584 + 4), &dwBytes), v585 < 0)
    || (v585 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v585 < 0) )
  {
    v586 = v820;
  }
  else
  {
    v585 = RtlUIntAdd((unsigned int)dwBytes, *((unsigned int *)v584 + 8), &dwBytes);
    v586 = v820;
    if ( v585 >= 0 )
      v586 = dwBytes;
    v820 = v586;
  }
  if ( v585 >= 0 )
  {
    v587 = v586;
    v588 = GetProcessHeap();
    v589 = HeapAlloc(v588, 8u, v587);
    v2 = 0LL;
    v590 = v589;
    if ( v589 )
    {
      v785 = (SIZE_T)v589;
      *v589 = *(_DWORD *)v584;
      v585 = RtlULongLongAdd(v589, 4LL, &v785);
      if ( v585 >= 0 )
      {
        memcpy_0((void *)v785, v584[1], *(unsigned int *)v584);
        v591 = RtlULongLongAdd(v785, *(unsigned int *)v584, &v785);
        v2 = 0LL;
        v585 = v591;
        if ( v591 >= 0 )
        {
          v592 = v785;
          *(_DWORD *)v785 = *((_DWORD *)v584 + 4);
          v585 = RtlULongLongAdd(v592, 4LL, &v785);
          if ( v585 >= 0 )
          {
            memcpy_0((void *)v785, v584[3], *((unsigned int *)v584 + 4));
            v593 = RtlULongLongAdd(v785, *((unsigned int *)v584 + 4), &v785);
            v2 = 0LL;
            v585 = v593;
            if ( v593 >= 0 )
            {
              v594 = v785;
              *(_DWORD *)v785 = *((_DWORD *)v584 + 8);
              v585 = RtlULongLongAdd(v594, 4LL, &v785);
              if ( v585 >= 0 )
              {
                memcpy_0((void *)v785, v584[5], *((unsigned int *)v584 + 8));
                v595 = RtlULongLongAdd(v785, *((unsigned int *)v584 + 8), &v785);
                v2 = 0LL;
                v585 = v595;
                if ( v595 >= 0 )
                {
                  v815 = v590;
                  v590 = 0LL;
                  LODWORD(v792) = v820;
                }
              }
            }
          }
        }
      }
      if ( v590 )
      {
        v596 = GetProcessHeap();
        HeapFree(v596, 0, v590);
        v2 = 0LL;
      }
    }
    else
    {
      v585 = -1073741801;
    }
  }
  v504 = v585 | 0x10000000;
  if ( v504 < 0 )
    goto LABEL_1000;
  v597 = (unsigned int)v2;
  v900 = v2;
  v856 = (unsigned int)v2;
  v854 = (int)v2;
  v902 = v2;
  v821 = 8;
  v598 = RtlUIntAdd(8LL, (unsigned int)v780, &v821);
  v504 = v598 | 0x10000000;
  if ( v598 < 0 )
    goto LABEL_841;
  v600 = (v821 + 7) & 0xFFFFFFF8;
  if ( v600 >= v821 )
  {
    v846 = (v821 + 7) & 0xFFFFFFF8;
    v601 = RtlUIntAdd(v600, v599, &v846);
    v602 = v838;
    v504 = v601;
    if ( v601 >= 0 )
      v602 = v846;
    v838 = v602;
  }
  else
  {
    v504 = -1073741675;
  }
  if ( v504 < 0 )
    goto LABEL_1000;
  if ( *((unsigned int **)&v797 + 1) == v2 || (unsigned int)v797 <= 1 )
    goto LABEL_815;
  v603 = (unsigned int *)*((_QWORD *)&v797 + 1);
  v780 = (void *)*((_QWORD *)&v797 + 1);
  do
  {
    v604 = *v603;
    v504 = RtlULongLongAdd(v603, 4LL, &v780);
    if ( v504 < 0 )
      goto LABEL_816;
    v504 = RtlULongLongAdd(v780, v604, &v780);
    if ( v504 < 0 )
      goto LABEL_816;
    v603 = (unsigned int *)v780;
  }
  while ( v605 == -1 );
  v504 = RtlULongLongAdd(v780, 4LL, &v780);
  if ( v504 < 0 )
  {
LABEL_816:
    v2 = 0LL;
    goto LABEL_817;
  }
  v607 = (unsigned int *)v780;
  v854 = v606;
  if ( !v606 )
    v607 = 0LL;
  v2 = 0LL;
  v900 = v607;
LABEL_817:
  if ( v504 < 0 )
    goto LABEL_1000;
  if ( (unsigned int)v797 <= 2 )
  {
LABEL_815:
    v504 = -1073741811;
    goto LABEL_841;
  }
  v608 = (unsigned int *)*((_QWORD *)&v797 + 1);
  v780 = (void *)*((_QWORD *)&v797 + 1);
  do
  {
    v609 = *v608;
    v504 = RtlULongLongAdd(v608, 4LL, &v780);
    if ( v504 < 0 )
      goto LABEL_827;
    v504 = RtlULongLongAdd(v780, v609, &v780);
    if ( v504 < 0 )
      goto LABEL_827;
    v608 = (unsigned int *)v780;
  }
  while ( (unsigned int)(v611 + 1) < 2 );
  v504 = RtlULongLongAdd(v780, 4LL, &v780);
  if ( v504 < 0 )
  {
LABEL_827:
    v2 = 0LL;
    goto LABEL_828;
  }
  v613 = (unsigned int *)v780;
  v614 = v612 == 0;
  v597 = v612;
  v2 = 0LL;
  if ( v614 )
    v613 = 0LL;
  v856 = v597;
  v902 = v613;
LABEL_828:
  if ( v504 < 0 )
    goto LABEL_1000;
  LODWORD(dwBytes) = 4;
  v504 = RtlUIntAdd(4LL, v610, &dwBytes);
  if ( v504 < 0
    || (v504 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v504 < 0)
    || (v504 = RtlUIntAdd((unsigned int)dwBytes, v615, &dwBytes), v504 < 0)
    || (v504 = RtlUIntAdd((unsigned int)dwBytes, 4LL, &dwBytes), v504 < 0) )
  {
    v616 = v848;
  }
  else
  {
    v504 = RtlUIntAdd((unsigned int)dwBytes, v597, &dwBytes);
    v616 = v848;
    if ( v504 >= 0 )
      v616 = dwBytes;
    v848 = v616;
  }
  if ( v504 < 0 )
    goto LABEL_1000;
  if ( v616 > 0x400000 )
  {
    v504 = -2147418113;
    goto LABEL_1000;
  }
  v801 = v616;
LABEL_841:
  if ( v504 < 0 )
    goto LABEL_1000;
  v617 = v801;
  v618 = (int)v2;
  v619 = GetProcessHeap();
  v620 = HeapAlloc(v619, 8u, v617);
  v2 = 0LL;
  if ( v620 )
  {
    v621 = v620;
    v809 = v620;
  }
  else
  {
    v621 = v809;
    v618 = -1073741801;
  }
  v504 = v618 | 0x10000000;
  if ( v504 < 0 )
    goto LABEL_1000;
  v622 = v815;
  if ( !v815 || !v621 )
  {
    v504 = -2147024809;
    goto LABEL_1000;
  }
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
    && (v623 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
  {
    v917 = (int)v792;
    v918 = v801;
    v916[0] = v622;
    v916[1] = v621;
    v919 = 0;
    v624 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v623)(134LL, v916, 32LL, 0LL);
    v625 = v801;
    v2 = 0LL;
    v504 = v624 | 0x10000000;
    if ( v624 >= 0 )
      v625 = v918;
    v801 = v625;
  }
  else
  {
    v626 = GetLastError();
    v2 = 0LL;
    v504 = v626;
    if ( v626 > 0 )
      v504 = (unsigned __int16)v626 | 0x80070000;
    if ( v504 >= 0 )
      v504 = -2147467259;
    v625 = v801;
  }
  if ( v504 == -805306333 )
  {
    v504 = -2147024774;
    goto LABEL_1000;
  }
  if ( v504 < 0 )
  {
LABEL_1000:
    v494 = k;
    goto LABEL_1001;
  }
  v627 = 0LL;
  if ( (unsigned int)v625 < 4 )
    goto LABEL_882;
  v628 = (unsigned int)*v621;
  v629 = v621 + 1;
  LODWORD(v780) = *v621;
  if ( v621 + 1 < v621 )
  {
LABEL_918:
    v641 = -1073741675;
    goto LABEL_919;
  }
  if ( (int)v625 - 4 < (unsigned int)v628 )
  {
LABEL_882:
    v641 = -1073741762;
    goto LABEL_919;
  }
  v630 = (_DWORD *)((char *)v629 + v628);
  pcchLength = v628;
  v785 = (SIZE_T)v629 + v628;
  if ( (_DWORD *)((char *)v629 + v628) < v629 )
    goto LABEL_918;
  if ( (unsigned int)v628 >= 0xFFFFFFFC )
    goto LABEL_917;
  if ( (unsigned int)(v625 - (v628 + 4)) < 4 )
    goto LABEL_883;
  v631 = (unsigned int)*v630;
  v632 = v630 + 1;
  LODWORD(v792) = *v630;
  if ( v630 + 1 < v630 )
    goto LABEL_917;
  v633 = v628 + 8;
  if ( (int)v628 + 8 < (unsigned int)(v628 + 4) )
    goto LABEL_917;
  if ( (unsigned int)v625 - v633 < (unsigned int)v631 )
    goto LABEL_883;
  v634 = (_DWORD *)((char *)v632 + v631);
  v798 = v631;
  if ( (_DWORD *)((char *)v632 + v631) < v632 )
    goto LABEL_917;
  v635 = v631 + v633;
  if ( (unsigned int)v631 + v633 < v633 )
    goto LABEL_917;
  if ( (unsigned int)v625 - v635 < 4 )
    goto LABEL_883;
  v636 = *v634;
  dwBytes = (SIZE_T)(v634 + 1);
  if ( v634 + 1 < v634 )
    goto LABEL_917;
  v637 = v635 + 4;
  if ( v635 + 4 < v635 )
    goto LABEL_917;
  if ( (unsigned int)v625 - v637 < (unsigned int)v636 )
  {
LABEL_883:
    v641 = -1073741762;
    goto LABEL_885;
  }
  if ( v637 + (unsigned int)v636 < v637 )
  {
LABEL_917:
    v2 = 0LL;
    goto LABEL_918;
  }
  if ( (_DWORD)v625 != v637 + (_DWORD)v636 || (unsigned int)(v636 + v631 + v628) + 12LL != (unsigned int)v625 )
    goto LABEL_883;
  v638 = GetProcessHeap();
  v639 = HeapAlloc(v638, 8u, 0x30uLL);
  v2 = 0LL;
  v640 = v639;
  if ( !v639 )
  {
    v641 = -1073741801;
    goto LABEL_908;
  }
  v641 = 0;
  if ( v809 == (LPVOID)-4LL )
  {
    *(_DWORD *)v639 = 0;
    v639[1] = 0LL;
LABEL_891:
    if ( v785 == -4LL )
    {
      *((_DWORD *)v640 + 4) = 0;
      v640[3] = 0LL;
    }
    else
    {
      *((_DWORD *)v640 + 4) = (_DWORD)v792;
      v646 = GetProcessHeap();
      v647 = HeapAlloc(v646, 8u, v798);
      v2 = 0LL;
      if ( !v647 )
        goto LABEL_889;
      v640[3] = v647;
      v641 = 0;
      memcpy_0(v647, (const void *)(v785 + 4), v798);
      v2 = 0LL;
    }
    if ( dwBytes )
    {
      *((_DWORD *)v640 + 8) = v636;
      v648 = GetProcessHeap();
      v649 = HeapAlloc(v648, 8u, v636);
      v2 = 0LL;
      if ( !v649 )
        goto LABEL_889;
      v640[5] = v649;
      v641 = 0;
      memcpy_0(v649, (const void *)dwBytes, v636);
      v2 = 0LL;
    }
    else
    {
      *((_DWORD *)v640 + 8) = 0;
      v640[5] = 0LL;
    }
    v627 = (unsigned int *)v640;
    v640 = 0LL;
  }
  else
  {
    *(_DWORD *)v639 = (_DWORD)v780;
    v644 = GetProcessHeap();
    v645 = HeapAlloc(v644, 8u, pcchLength);
    v2 = 0LL;
    if ( v645 )
    {
      v640[1] = v645;
      memcpy_0(v645, (char *)v809 + 4, pcchLength);
      v2 = 0LL;
      goto LABEL_891;
    }
LABEL_889:
    v641 = -1073741801;
  }
  if ( v640 )
  {
    v650 = (void *)v640[1];
    if ( v650 )
    {
      v651 = GetProcessHeap();
      HeapFree(v651, 0, v650);
      v640[1] = 0LL;
    }
    v652 = (void *)v640[3];
    if ( v652 )
    {
      v653 = GetProcessHeap();
      HeapFree(v653, 0, v652);
      v640[3] = 0LL;
    }
    v654 = (void *)v640[5];
    if ( v654 )
    {
      v655 = GetProcessHeap();
      HeapFree(v655, 0, v654);
      v640[5] = 0LL;
    }
    v656 = GetProcessHeap();
    HeapFree(v656, 0, v640);
    v2 = 0LL;
  }
LABEL_908:
  if ( v641 >= 0 )
  {
    k = v627;
    v627 = 0LL;
  }
  if ( v627 )
  {
    v657 = (void *)*((_QWORD *)v627 + 1);
    if ( v657 )
    {
      v658 = GetProcessHeap();
      HeapFree(v658, 0, v657);
      *((_QWORD *)v627 + 1) = 0LL;
    }
    v659 = (void *)*((_QWORD *)v627 + 3);
    if ( v659 )
    {
      v660 = GetProcessHeap();
      HeapFree(v660, 0, v659);
      *((_QWORD *)v627 + 3) = 0LL;
    }
    v661 = (void *)*((_QWORD *)v627 + 5);
    if ( v661 )
    {
      v642 = GetProcessHeap();
      HeapFree(v642, 0, v661);
      *((_QWORD *)v627 + 5) = 0LL;
    }
    v643 = GetProcessHeap();
    HeapFree(v643, 0, v627);
LABEL_885:
    v2 = 0LL;
  }
LABEL_919:
  v504 = v641 | 0x10000000;
  if ( v504 < 0 )
    goto LABEL_1000;
  v494 = k;
  v662 = 0LL;
  v834 = 0LL;
  v663 = 0;
  v878 = 0LL;
  LODWORD(v780) = 0;
  if ( !k )
  {
    v663 = -1073741811;
    goto LABEL_964;
  }
  v664 = *((_QWORD *)k + 1);
  pcchLength = v664;
  if ( !v664 )
  {
    v663 = -1073741811;
    goto LABEL_963;
  }
  if ( !*k )
  {
    v663 = -1073741811;
    v494 = k;
    goto LABEL_964;
  }
  v665 = *k;
  LODWORD(v792) = 0;
  if ( !v665 )
  {
LABEL_960:
    v663 = -1073741823;
    goto LABEL_961;
  }
  v666 = v665 - 8;
  v817 = (void *)v666;
  v667 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v666, v625);
  v2 = 0LL;
  v830 = v667;
  v669 = v667;
  if ( !v667 )
  {
    v662 = v834;
    goto LABEL_960;
  }
  LOBYTE(v668) = 0;
  LOBYTE(v784) = 0;
  v670 = (unsigned __int8 *)v664;
  v671 = v667;
  v672 = v666 & 7;
  if ( (v666 & 7) != 0 )
  {
    v788 = -1;
    v794 = 0;
    v673 = 0;
    v800 = 0;
    v674 = 0;
    LODWORD(v785) = 0;
    v675 = 56;
    do
    {
      v676 = *v670;
      if ( v674 >= 4 )
      {
        v677 = (v676 << v675) | v800;
        v800 = v677;
      }
      else
      {
        v677 = v800;
        v673 |= v676 << (v675 - 32);
      }
      ++v670;
      ++v674;
      v675 -= 8;
    }
    while ( v674 < v672 );
    v4 = (unsigned int *)v814;
    v678 = 0;
    LODWORD(v785) = v673;
    v679 = v673 ^ 0x9612A092;
    v680 = v677 ^ 0xEDC2E29B;
    v794 = v679;
    v788 = v677 ^ 0xEDC2E29B;
    if ( (v666 & 7) != 0 )
    {
      do
      {
        if ( v678 >= 4 )
        {
          v680 = __ROL4__(v680, 8);
          *(_BYTE *)v671 = v680;
        }
        else
        {
          v679 = __ROL4__(v679, 8);
          *(_BYTE *)v671 = v679;
        }
        v671 = (DirectUI *)((char *)v671 + 1);
        ++v678;
      }
      while ( v678 < v672 );
      v679 = v794;
      v680 = v788;
    }
    v681 = v672 - 4;
    if ( v672 - 4 > 0 )
    {
      v682 = v680 >> (8 * (4 - v681)) << (8 * (4 - v681));
      goto LABEL_945;
    }
    v682 = 0;
    v788 = 0;
    if ( v681 < 0 )
    {
      v679 = v679 >> (-8 * v681) << (-8 * v681);
      v794 = v679;
    }
  }
  else
  {
    LODWORD(v785) = 0;
    v682 = 0;
    v679 = 0;
    v794 = 0;
LABEL_945:
    v788 = v682;
  }
  v683 = v666 >> 3;
  if ( v666 >> 3 )
  {
    v684 = v785;
    v685 = (char *)v671 + 7;
    v686 = v800;
    v687 = v670 + 2;
    v688 = v683;
    do
    {
      v689 = *(v687 - 1) | (*(v687 - 2) << 8);
      v690 = v687[2] << 8;
      v691 = *v687;
      v687 += 8;
      v692 = *(v687 - 7) | ((v691 | (v689 << 8)) << 8);
      v693 = v692 ^ v679;
      v694 = *(v687 - 3) | ((*(v687 - 4) | ((*(v687 - 5) | v690) << 8)) << 8);
      v695 = v693 ^ v694 ^ v682 ^ 0xA1FA10AF;
      v696 = (__ROL4__(v695, 10) + 3869 * __ROL4__(v695 + 1510006862, 5)) ^ v693;
      v697 = (42495 * __ROR4__(v696 + 67440413, 9) - __ROL4__(v696, 2)) ^ v695;
      v698 = (8114 * (v697 - 3869) - (v697 >> 13)) ^ v696;
      v699 = (1029 * __ROL4__(v698 ^ 0xA5FF, 6) - __ROL4__(v698, 2)) ^ v697;
      v700 = (67440413 - (v699 ^ 0xA5FF1FB2)) ^ v698;
      v701 = (42495 * (v700 ^ 0xF1D)) ^ __ROR4__(v700, 6) ^ v699;
      v702 = (__ROL4__(v701, 2) + 8114 * __ROR4__(v701 + 67440413, 15)) ^ v700;
      v703 = (1029 * __ROR4__(v702 + 1510006862, 14) - __ROL4__(v702, 8)) ^ v701;
      v704 = __ROR4__(v703, 10) ^ (3869 * __ROR4__(v703 ^ 0xA5FF1FB2, 12)) ^ v702;
      v705 = (v704 >> 10) ^ (42495 * (v704 ^ 0x405)) ^ v703;
      v706 = (1029 * (__ROR4__(~v705, 5) + 8114)) ^ v704;
      v707 = v706 ^ v705 ^ 0xA1FA10AF;
      v708 = (__ROR4__(v707, 16) + 3869 * __ROL4__(v707 - 1510006862, 13)) ^ v706;
      v709 = (42495 * __ROR4__(v708 - 67440413, 6) - __ROR4__(v708, 4)) ^ v707;
      v710 = (8114 * __ROR4__(67440413 - v709, 8) - __ROR4__(v709, 10)) ^ v708;
      v711 = (1029 * (v710 ^ 0x1FB2) + __ROR4__(v710, 11)) ^ v709;
      v712 = v710 ^ (v711 - 3869) ^ 0xA5FF1FB2;
      v713 = (42495 * (v710 ^ (v711 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v712, 7) ^ v711;
      v714 = ((v713 >> 5) + 8114 * (v713 ^ 0xA5FF)) ^ v712;
      v715 = (1029 * (v714 ^ 0xF1D) - __ROR4__(v714, 11)) ^ v713;
      v716 = (__ROL4__(v715, 2) + 3869 * __ROR4__(v715 + 1510006862, 9)) ^ v714;
      v717 = (v716 >> 14) ^ (42495 * (v716 ^ 0xF1D)) ^ v715;
      v788 = v686 ^ v717;
      v686 = v694;
      v718 = v684 ^ (8114 * __ROL4__(v717 ^ 0x4050F1D, 5) - (v717 >> 2));
      v684 = v692;
      v794 = v718 ^ v716;
      *(v685 - 4) = v718 ^ v716;
      v794 = __ROR4__(v794, 8);
      *v685 = v788;
      v685 += 8;
      v788 = __ROR4__(v788, 8);
      *(v685 - 13) = v794;
      v794 = __ROR4__(v794, 8);
      *(v685 - 9) = v788;
      v788 = __ROR4__(v788, 8);
      *(v685 - 14) = v794;
      v794 = __ROR4__(v794, 8);
      *(v685 - 10) = v788;
      v788 = __ROR4__(v788, 8);
      *(v685 - 15) = v794;
      *(v685 - 11) = v788;
      v679 = __ROR4__(v794, 8);
      v682 = __ROR4__(v788, 8);
      v794 = v679;
      v788 = v682;
      --v688;
    }
    while ( v688 );
    v668 = (unsigned __int8)v784;
    v4 = (unsigned int *)v814;
    v18 = v776;
    v663 = (int)v780;
    v666 = (unsigned __int64)v817;
    v669 = v830;
  }
  v2 = 0LL;
  for ( j = 0LL; j < v666; ++j )
    LOBYTE(v668) = *((_BYTE *)v669 + j) ^ v668;
  if ( (unsigned __int8)v668 == *(_QWORD *)(v666 + pcchLength) )
  {
    v662 = v669;
    v878 = v666;
    v720 = (int)v792;
    v669 = 0LL;
    v834 = v662;
  }
  else
  {
    v662 = v834;
    v720 = -1073425151;
  }
  if ( v669 )
  {
    DirectUI::HFree(v669, (void *)v668);
    v662 = v834;
    v2 = 0LL;
  }
  if ( v720 < 0 )
    goto LABEL_960;
  v810 = v662;
  v662 = 0LL;
  v834 = 0LL;
  v812 = v878;
LABEL_961:
  if ( v662 )
  {
    v721 = GetProcessHeap();
    HeapFree(v721, 0, v662);
    v2 = 0LL;
    v834 = 0LL;
  }
LABEL_963:
  v494 = k;
LABEL_964:
  v504 = v663 | 0x10000000;
  if ( v504 >= 0 )
  {
    LODWORD(dwBytes) = 0;
    v814 = v810;
    if ( v812 >= 4 )
    {
      LODWORD(v792) = *(_DWORD *)v810;
      v723 = RtlULongLongAdd(v810, 4LL, &v814);
      if ( v723 < 0 )
        goto LABEL_999;
      v723 = RtlUIntAdd(0LL, v722, &dwBytes);
      if ( v723 < 0 )
        goto LABEL_999;
      if ( v812 - (unsigned int)dwBytes >= v725 )
      {
        v726 = *(unsigned int *)v814;
        v723 = RtlULongLongAdd(v814, v724, &v814);
        if ( v723 < 0 )
          goto LABEL_999;
        v723 = RtlUIntAdd((unsigned int)dwBytes, v727, &dwBytes);
        if ( v723 < 0 )
          goto LABEL_999;
        if ( v812 - (unsigned int)dwBytes >= (unsigned int)v726 )
        {
          v723 = RtlUIntAdd((unsigned int)dwBytes, (unsigned int)v726, &dwBytes);
          if ( v723 < 0 )
            goto LABEL_999;
          v730 = v814;
          if ( (unsigned __int64)v812 + v728 >= (unsigned __int64)v814 + v726
            && v728 + v812 - v726 - (unsigned __int64)v814 < 8 )
          {
            v800 = v729;
            v731 = (void *)v729;
            v798 = v729;
            v723 = v729;
            if ( !v814 )
              goto LABEL_988;
            v723 = RtlULongLongAdd(v814, (unsigned int)v726, &v803);
            if ( v723 >= 0 )
            {
              v733 = v803;
              if ( (unsigned __int64)v730 < v803 )
              {
                while ( 1 )
                {
                  v723 = RtlULongLongAdd(v732, 4LL, &v803);
                  if ( v723 < 0 )
                    break;
                  if ( v803 > v735 )
                    goto LABEL_991;
                  v736 = RtlUIntAdd(4LL, *v734, &v780);
                  v723 = v736;
                  if ( v736 >= 0 )
                    v738 = (unsigned int)v780;
                  v862 = v738;
                  if ( v736 < 0 )
                    break;
                  v723 = RtlULongLongAdd(v737, v738, &v817);
                  if ( v723 < 0 )
                    break;
                  v732 = v817;
                  if ( (unsigned __int64)v817 > v733 )
                    goto LABEL_991;
                  ++v800;
                  if ( (unsigned __int64)v817 >= v733 )
                    goto LABEL_986;
                }
LABEL_999:
                v504 = v723 | 0x10000000;
                v2 = 0LL;
                goto LABEL_1000;
              }
LABEL_986:
              if ( v732 != (void *)v733 )
              {
LABEL_991:
                v723 = -1073741811;
                goto LABEL_999;
              }
              v731 = (void *)v798;
LABEL_988:
              if ( (_DWORD)v726 )
              {
                v739 = GetProcessHeap();
                v731 = HeapAlloc(v739, 8u, v726);
                v798 = (SIZE_T)v731;
                if ( !v731 )
                {
                  v723 = -1073741801;
                  goto LABEL_996;
                }
                v723 = 0;
              }
              if ( v730 )
              {
                memcpy_0(v731, v730, v726);
                v731 = (void *)v798;
              }
              *((_QWORD *)&v835 + 1) = v731;
              *(_QWORD *)&v835 = __PAIR64__(v726, v800);
            }
LABEL_996:
            if ( v723 < 0 || (_DWORD)v792 == (_DWORD)v835 )
              goto LABEL_999;
          }
        }
      }
    }
    v723 = -1073741762;
    goto LABEL_999;
  }
LABEL_1001:
  v740 = (void *)v787;
  if ( v787 )
  {
    v741 = GetProcessHeap();
    HeapFree(v741, 0, v740);
    v2 = 0LL;
  }
  v742 = v851;
  if ( v851 )
  {
    v743 = (void *)*((_QWORD *)v851 + 1);
    if ( v743 )
    {
      v744 = GetProcessHeap();
      HeapFree(v744, 0, v743);
      v742[1] = 0LL;
    }
    v745 = (void *)v742[3];
    if ( v745 )
    {
      v746 = GetProcessHeap();
      HeapFree(v746, 0, v745);
      v742[3] = 0LL;
    }
    v747 = (void *)v742[5];
    if ( v747 )
    {
      v748 = GetProcessHeap();
      HeapFree(v748, 0, v747);
      v742[5] = 0LL;
    }
    v749 = GetProcessHeap();
    HeapFree(v749, 0, v742);
    v2 = 0LL;
    v851 = 0LL;
  }
  v750 = v815;
  if ( v815 )
  {
    v751 = GetProcessHeap();
    HeapFree(v751, 0, v750);
    v2 = 0LL;
  }
  v752 = v809;
  if ( v809 )
  {
    v753 = GetProcessHeap();
    HeapFree(v753, 0, v752);
    v2 = 0LL;
  }
  if ( v494 )
  {
    v754 = (void *)*((_QWORD *)v494 + 1);
    if ( v754 )
    {
      v755 = GetProcessHeap();
      HeapFree(v755, 0, v754);
      *((_QWORD *)v494 + 1) = 0LL;
    }
    v756 = (void *)*((_QWORD *)v494 + 3);
    if ( v756 )
    {
      v757 = GetProcessHeap();
      HeapFree(v757, 0, v756);
      *((_QWORD *)v494 + 3) = 0LL;
    }
    v758 = (void *)*((_QWORD *)v494 + 5);
    if ( v758 )
    {
      v759 = GetProcessHeap();
      HeapFree(v759, 0, v758);
      *((_QWORD *)v494 + 5) = 0LL;
    }
    v760 = GetProcessHeap();
    HeapFree(v760, 0, v494);
    v2 = 0LL;
  }
  v761 = v810;
  if ( v810 )
  {
    v762 = GetProcessHeap();
    HeapFree(v762, 0, v761);
    v2 = 0LL;
  }
  if ( v504 >= 0 && (_DWORD)v835 && (v763 = (unsigned int *)*((_QWORD *)&v835 + 1)) != 0LL )
  {
    pcchLength = *((_QWORD *)&v835 + 1);
    if ( (int)RtlULongLongAdd(*((_QWORD *)&v835 + 1), 4LL, &pcchLength) >= 0 )
    {
      v767 = (int *)pcchLength;
      v888 = v765;
      if ( !v765 )
        v767 = 0LL;
      v924 = v767;
      if ( v765 == (_DWORD)v766 )
      {
        v832 = *v767;
        v2 = 0LL;
        if ( v832 >= 0 && v764 > 1 )
        {
          for ( k = v763; (int)RtlULongLongAdd(v763, v766, &k) >= 0 && (int)RtlULongLongAdd(k, *v763, &k) >= 0; v763 = k )
          {
            if ( v768 != -1 )
            {
              if ( (int)RtlULongLongAdd(k, v766, &k) >= 0 )
              {
                v770 = k;
                v884 = v769;
                if ( !v769 )
                  v770 = v2;
                v925 = v770;
                if ( v769 == 8 )
                  v926 = *(_QWORD *)v770;
              }
              goto LABEL_1044;
            }
          }
        }
        goto LABEL_1044;
      }
    }
    v436 = v781;
LABEL_1047:
    v2 = 0LL;
  }
  else
  {
LABEL_1044:
    v436 = v781;
  }
LABEL_667:
  v437 = v782;
LABEL_668:
  v469 = (void *)*((_QWORD *)&v797 + 1);
  *(_QWORD *)&v797 = 0LL;
  if ( *((_QWORD *)&v797 + 1) )
  {
    v470 = GetProcessHeap();
    HeapFree(v470, 0, v469);
    v2 = 0LL;
    *((_QWORD *)&v797 + 1) = 0LL;
  }
  v471 = (void *)*((_QWORD *)&v835 + 1);
  *(_QWORD *)&v835 = 0LL;
  if ( *((_QWORD *)&v835 + 1) )
  {
    v472 = GetProcessHeap();
    HeapFree(v472, 0, v471);
    v2 = 0LL;
    *((_QWORD *)&v835 + 1) = 0LL;
  }
  if ( v436 )
  {
    v473 = GetProcessHeap();
    HeapFree(v473, 0, v436);
    v2 = 0LL;
  }
  if ( v437 )
  {
    v474 = GetProcessHeap();
    HeapFree(v474, 0, v437);
    v2 = 0LL;
  }
LABEL_453:
  v5 = v2;
  v373 = v844;
  v913 = v840;
  v842 = v4;
LABEL_454:
  if ( v5 != v2 )
  {
    LocalFree(v5);
    v4 = v842;
    v2 = 0LL;
  }
  if ( v18 < (int)v2 )
  {
    switch ( v18 )
    {
      case -805306316:
        v18 = -1073418222;
        goto LABEL_459;
      case -805306139:
      case -1073425151:
        v18 = -1073418201;
        break;
      case -805306306:
        v18 = -1073418200;
        goto LABEL_459;
    }
    goto LABEL_1058;
  }
LABEL_457:
  if ( v373 == 4 )
  {
    v18 = v866;
    v928 = *v4;
    goto LABEL_459;
  }
LABEL_1060:
  v18 = -1073418210;
LABEL_459:
  if ( v4 != v2 )
  {
    LocalFree(v4);
    LODWORD(v2) = 0;
    v842 = 0LL;
  }
  v374 = v927;
  v375 = (char)v2;
  v376 = (char)v2;
  if ( v18 >= (int)v2 )
    v374 = v928;
  v377 = (unsigned int)v2;
  v927 = v374;
  if ( v18 >= (int)v2 && v374 - 1 <= 3 )
  {
    v375 = 1;
    LicensePolicyValueDWORD = CDesktopWatermark::s_GetLicensePolicyValueDWORD(
                                &v927,
                                L"Security-SPP-Reserved-TBLRemainingTime");
    LOWORD(v2) = 0;
    if ( LicensePolicyValueDWORD >= 0 )
    {
      if ( v927 )
      {
        v377 = v927;
        v772 = CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v927, L"Security-SPP-Reserved-TBLState");
        LOWORD(v2) = 0;
        if ( v772 >= 0 )
        {
          if ( v927 == 3 )
            v376 = 1;
          v375 = v927 != 1;
        }
        v3 = 0;
      }
    }
  }
  v378 = lpBuffer;
  *lpBuffer = (unsigned __int16)v2;
  if ( v375 != (_BYTE)v2 )
  {
    if ( v3 == (_BYTE)v2 )
    {
      v773 = v376 != 0;
      if ( v377 >= 0x5A0 )
      {
        v774 = 33113;
        v775 = (v377 + 720) / 0x5A0;
      }
      else
      {
        v774 = 33114;
        v775 = v377 / 0x3C;
      }
      Buffer[0] = (unsigned __int16)v2;
      LoadStringW(g_hinst, v773 + 33115, Buffer, 128);
      v929[0] = 0;
      LoadStringW(g_hinst, v774, v929, 128);
      StringCchPrintfW(v378, 0x80uLL, Buffer, v775, v929);
    }
    else
    {
      LoadStringW(g_hinst, 0x8158u, v378, 128);
    }
  }
}
