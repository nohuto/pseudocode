/*
 * XREFs of ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180253A68
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180368CB0 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001B864 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800EF164 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x1800EF1A0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x1800FCB20 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x1800FCB68 (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x180145498 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z @ 0x180152058 (--4-$SP@EV-$SP_HLOCAL@E@@@@QEAAAEAV0@V-$CTypeWrapper@PEAE@@@Z.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180250120 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x18036EC28 (-RegGetStringAndRealloc@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036ED0C (-_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x18036EF40 (-_UpdateLineVisibility@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _InitAboutDlg(HWND a1, struct ABOUT_PARAMS *a2)
{
  void *v2; // r15
  HWND v4; // rsi
  PropSheetAccAnnotation *v5; // rax
  WCHAR *v6; // rdi
  WCHAR v7; // ax
  WCHAR *v8; // rcx
  const WCHAR *v9; // rax
  WCHAR *v10; // rdi
  const WCHAR *v11; // r8
  HWND DlgItem; // rax
  HWND v13; // rax
  const WCHAR *v14; // rax
  WCHAR *v15; // rbx
  const WCHAR *v16; // rax
  WCHAR *v17; // rbx
  unsigned __int16 *v18; // rbx
  unsigned int StringAndRealloc; // eax
  int v20; // ebx
  int v21; // edi
  HLOCAL v22; // rax
  _QWORD *v23; // r12
  _DWORD *v24; // rsi
  HANDLE ProcessHeap; // rax
  _OWORD *v26; // rax
  _OWORD *v27; // r13
  int v28; // r14d
  HANDLE v29; // rax
  _QWORD *v30; // rax
  int v31; // eax
  unsigned int v32; // r10d
  int v33; // eax
  unsigned int v34; // r10d
  int v35; // eax
  unsigned int v36; // r10d
  int v37; // eax
  size_t v38; // rdx
  int v39; // eax
  unsigned int v40; // r10d
  int v41; // eax
  unsigned int v42; // r10d
  int v43; // eax
  unsigned int v44; // esi
  HANDLE v45; // rax
  _DWORD *v46; // r15
  _DWORD *v47; // rax
  unsigned int v48; // r15d
  int *v49; // r11
  unsigned int v50; // r10d
  unsigned int ii; // esi
  int v52; // edx
  unsigned __int64 v53; // r11
  _DWORD *v54; // r11
  _OWORD *v55; // rax
  int *v56; // r10
  unsigned int v57; // r11d
  unsigned int jj; // esi
  int v59; // edx
  unsigned __int64 v60; // r10
  _DWORD *v61; // r10
  _QWORD *v62; // rax
  int *v63; // r10
  unsigned int v64; // r11d
  size_t v65; // rdx
  unsigned int kk; // esi
  int v67; // edx
  unsigned __int64 v68; // r10
  _DWORD *v69; // r10
  SIZE_T *v70; // rax
  SIZE_T v71; // rcx
  unsigned int v72; // r11d
  __int64 v73; // rsi
  int *v74; // r10
  int v75; // eax
  int v76; // edx
  unsigned __int64 v77; // r10
  _DWORD *v78; // r10
  void *v79; // rcx
  int *v80; // r10
  unsigned int mm; // esi
  int v82; // edx
  unsigned __int64 v83; // r10
  _DWORD *v84; // r10
  _DWORD *v85; // rax
  int *v86; // r10
  unsigned int v87; // r11d
  unsigned int i4; // esi
  int v89; // edx
  unsigned __int64 v90; // r10
  _DWORD *v91; // r10
  _DWORD *v92; // rax
  unsigned int v93; // ecx
  unsigned int v94; // r10d
  unsigned int v95; // r15d
  unsigned __int8 *v96; // r12
  unsigned int v97; // esi
  int v98; // r14d
  unsigned int v99; // eax
  unsigned int v100; // esi
  HANDLE v101; // rax
  _DWORD *v102; // rsi
  __int64 v103; // rdx
  size_t v104; // rcx
  HANDLE v105; // rax
  int *v106; // r15
  size_t v107; // r11
  unsigned __int8 v108; // al
  unsigned __int64 v109; // rcx
  unsigned __int8 *v110; // r10
  int v111; // edx
  unsigned int v112; // esi
  unsigned int v113; // r14d
  unsigned int v114; // r9d
  int v115; // r8d
  unsigned int v116; // r14d
  unsigned int v117; // r9d
  unsigned int v118; // esi
  unsigned int v119; // ecx
  unsigned int v120; // r8d
  _BYTE *v121; // rdi
  char v122; // bl
  int v123; // r9d
  _BYTE *v124; // rdi
  __int64 v125; // r13
  unsigned int v126; // r15d
  unsigned int v127; // r12d
  int v128; // r8d
  unsigned int v129; // eax
  int v130; // esi
  int v131; // r11d
  int v132; // edx
  int v133; // r9d
  int v134; // r10d
  int v135; // r9d
  int v136; // r10d
  int v137; // r8d
  int v138; // r9d
  unsigned int v139; // edx
  int v140; // r8d
  int v141; // ecx
  int v142; // edx
  int v143; // r8d
  int v144; // r9d
  int v145; // edx
  unsigned int v146; // r8d
  unsigned int v147; // r9d
  int v148; // edx
  int v149; // r8d
  int v150; // r9d
  int v151; // edx
  int v152; // r8d
  int v153; // r10d
  int v154; // edx
  int v155; // r9d
  unsigned int v156; // r8d
  unsigned int v157; // r14d
  int v158; // edx
  int v159; // r9d
  HANDLE v160; // rax
  _DWORD *v161; // rax
  size_t v162; // rsi
  int v163; // r14d
  SIZE_T *v164; // rsi
  HANDLE v165; // rax
  HANDLE v166; // rax
  HANDLE v167; // rax
  HANDLE v168; // rax
  HANDLE v169; // rax
  int v170; // edx
  int v171; // r14d
  unsigned int v172; // esi
  HANDLE v173; // rax
  SIZE_T v174; // rcx
  unsigned int v175; // r14d
  HANDLE v176; // rax
  void *v177; // rax
  HANDLE v178; // rax
  _OWORD *v179; // rax
  HANDLE v180; // rax
  _QWORD *v181; // rax
  _QWORD *v182; // rsi
  HANDLE v183; // rax
  HANDLE v184; // rax
  HANDLE v185; // rax
  HANDLE v186; // rax
  int v187; // eax
  void *v188; // rcx
  void *v189; // rcx
  HANDLE v190; // rax
  int v191; // eax
  unsigned __int64 v192; // rax
  void *v193; // r10
  _DWORD *v194; // rcx
  int v195; // esi
  unsigned int *v196; // rcx
  size_t v197; // r11
  unsigned int v198; // eax
  unsigned int v199; // esi
  HANDLE v200; // rax
  void *v201; // rsi
  unsigned int i2; // esi
  unsigned int *v203; // r11
  int *v204; // r11
  signed int v205; // eax
  FARPROC v206; // rax
  int v207; // eax
  unsigned int v208; // r11d
  unsigned int *v209; // r10
  int v210; // edx
  int v211; // r14d
  unsigned int *v212; // rcx
  int v213; // r11d
  SIZE_T v214; // rcx
  int v215; // edx
  int v216; // r11d
  int v217; // edx
  int v218; // r11d
  int v219; // r11d
  int v220; // edx
  int v221; // r11d
  int v222; // edx
  int v223; // r11d
  HANDLE v224; // rax
  unsigned int *v225; // rax
  unsigned int *v226; // r14
  HANDLE v227; // rax
  void *v228; // rax
  HANDLE v229; // rax
  void *v230; // rax
  SIZE_T v231; // rax
  HANDLE v232; // rax
  void *v233; // rax
  size_t v234; // rax
  HANDLE v235; // rax
  HANDLE v236; // rax
  HANDLE v237; // rax
  HANDLE v238; // rax
  unsigned __int64 v239; // r14
  DirectUI *v240; // r9
  unsigned __int8 *v241; // r11
  unsigned __int8 v242; // al
  unsigned __int64 v243; // rdx
  int v244; // r10d
  int v245; // ebx
  int v246; // r8d
  int v247; // ecx
  unsigned int v248; // r10d
  unsigned int v249; // r8d
  int v250; // ecx
  unsigned int v251; // r11d
  _BYTE *v252; // rbx
  char v253; // di
  int v254; // r10d
  int v255; // r12d
  unsigned __int64 v256; // r13
  _BYTE *v257; // rbx
  int v258; // r15d
  unsigned int v259; // eax
  int v260; // r14d
  int v261; // edx
  int v262; // esi
  unsigned int v263; // r8d
  int v264; // r9d
  unsigned int v265; // edx
  int v266; // r8d
  int v267; // r9d
  unsigned int v268; // edx
  int v269; // r8d
  int v270; // r10d
  int v271; // r11d
  unsigned int v272; // r9d
  int v273; // r8d
  unsigned int v274; // r9d
  int v275; // r10d
  int v276; // r11d
  int v277; // edx
  int v278; // r8d
  unsigned int v279; // r9d
  int v280; // edx
  int v281; // r10d
  int v282; // r8d
  unsigned int v283; // r10d
  int v284; // ecx
  int v285; // r8d
  unsigned __int64 i3; // rcx
  HANDLE v287; // rax
  void *v288; // rsi
  HANDLE v289; // rax
  void *v290; // rsi
  HANDLE v291; // rax
  void *v292; // rsi
  HANDLE v293; // rax
  HANDLE v294; // rax
  void *v295; // rsi
  void *v296; // r15
  HANDLE v297; // rax
  void *v298; // rsi
  HANDLE v299; // rax
  _QWORD *v300; // rsi
  void *v301; // r15
  HANDLE v302; // rax
  void *v303; // r15
  HANDLE v304; // rax
  HANDLE v305; // rax
  HANDLE v306; // rax
  void *v307; // rsi
  HANDLE v308; // rax
  int v309; // r14d
  int v310; // edx
  void *v311; // r10
  void *v312; // r11
  unsigned int v313; // edx
  int v314; // edx
  size_t v315; // rdx
  const void *v316; // rcx
  void *v317; // rcx
  void *v318; // r11
  void *v319; // r10
  void *v320; // r11
  void *v321; // r10
  int *v322; // r10
  SIZE_T v323; // r11
  int v324; // edx
  unsigned __int64 v325; // r10
  void *v326; // rax
  HANDLE v327; // rax
  size_t v328; // rsi
  unsigned int v329; // eax
  int v330; // edx
  size_t v331; // rcx
  int v332; // r10d
  int *v333; // r14
  unsigned int v334; // r12d
  int nn; // r10d
  unsigned int v336; // r11d
  int v337; // r10d
  int v338; // r10d
  SIZE_T *v339; // rdx
  SIZE_T v340; // rax
  size_t v341; // rcx
  unsigned int v342; // r10d
  unsigned int v343; // r11d
  int v344; // r10d
  int v345; // r10d
  int *v346; // rdx
  size_t v347; // rcx
  int v348; // r15d
  int v349; // eax
  __int64 v350; // rdx
  unsigned int v351; // r11d
  unsigned int v352; // r10d
  const void *v353; // r12
  size_t v354; // rcx
  unsigned int v355; // r10d
  unsigned int *v356; // rcx
  int v357; // r10d
  int v358; // r10d
  _DWORD *v359; // rdx
  size_t v360; // rcx
  unsigned int v361; // r10d
  unsigned int *v362; // rcx
  size_t v363; // r11
  int v364; // r10d
  int v365; // r10d
  int *v366; // rcx
  HANDLE v367; // rax
  HANDLE v368; // rax
  HANDLE v369; // rax
  HANDLE v370; // rax
  _DWORD *v371; // r13
  HANDLE v372; // rax
  _OWORD *v373; // rax
  _OWORD *v374; // r12
  void *v375; // rsi
  HANDLE v376; // rax
  _QWORD *v377; // rax
  _QWORD *v378; // r13
  unsigned int v379; // r11d
  int v380; // eax
  unsigned int v381; // r11d
  int v382; // r10d
  int v383; // eax
  unsigned int v384; // r11d
  int v385; // r10d
  int v386; // eax
  int v387; // r10d
  unsigned int v388; // esi
  HANDLE v389; // rax
  LPVOID v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  HANDLE v393; // rax
  HANDLE v394; // rax
  HANDLE v395; // rax
  _DWORD *v396; // r10
  _DWORD *v397; // rax
  int *v398; // r11
  unsigned int v399; // r10d
  unsigned int i; // eax
  int v401; // edx
  unsigned __int64 v402; // r11
  _DWORD *v403; // r11
  _OWORD *v404; // rax
  int *v405; // r10
  unsigned int v406; // r11d
  unsigned int j; // eax
  int v408; // edx
  unsigned __int64 v409; // r10
  _DWORD *v410; // r10
  _QWORD *v411; // rax
  int *v412; // r10
  unsigned int v413; // r11d
  unsigned int k; // eax
  int v415; // edx
  unsigned __int64 v416; // r10
  _DWORD *v417; // r10
  SIZE_T *v418; // rax
  SIZE_T v419; // rcx
  unsigned int v420; // ecx
  unsigned int v421; // r10d
  unsigned int v422; // r15d
  unsigned __int8 *v423; // rsi
  int v424; // ecx
  unsigned int v425; // r10d
  unsigned int v426; // eax
  unsigned int v427; // esi
  HANDLE v428; // rax
  _DWORD *v429; // rax
  __int64 v430; // rdx
  void *v431; // rcx
  __int64 v432; // r10
  HANDLE v433; // rax
  unsigned int *v434; // r13
  unsigned int *v435; // r15
  int v436; // ecx
  LPVOID v437; // r11
  unsigned __int8 v438; // al
  unsigned __int64 v439; // rcx
  int v440; // edx
  unsigned int v441; // r10d
  unsigned int v442; // r9d
  unsigned __int8 *v443; // rdi
  int v444; // r8d
  int v445; // ecx
  unsigned int v446; // r9d
  unsigned int v447; // r10d
  unsigned int v448; // ecx
  unsigned int v449; // r8d
  _BYTE *v450; // rbx
  char v451; // di
  int v452; // r10d
  unsigned __int64 v453; // r15
  unsigned __int8 *v454; // rdi
  _BYTE *v455; // r12
  unsigned int v456; // r13d
  int v457; // eax
  int v458; // ecx
  int v459; // esi
  int v460; // r11d
  int v461; // esi
  int v462; // r11d
  int v463; // edx
  int v464; // r8d
  int v465; // r10d
  int v466; // r8d
  int v467; // r10d
  int v468; // r9d
  int v469; // r8d
  unsigned int v470; // edx
  int v471; // r9d
  int v472; // ecx
  int v473; // edx
  int v474; // r8d
  unsigned int v475; // r9d
  int v476; // edx
  unsigned int v477; // r8d
  unsigned int v478; // r9d
  int v479; // edx
  int v480; // r8d
  int v481; // r9d
  int v482; // edx
  int v483; // r8d
  int v484; // r10d
  int v485; // edx
  int v486; // r9d
  unsigned int v487; // r8d
  unsigned int v488; // r10d
  int v489; // edx
  HANDLE v490; // rax
  _QWORD *v491; // rbx
  SIZE_T *v492; // rbx
  HANDLE v493; // rax
  HANDLE v494; // rax
  HANDLE v495; // rax
  HANDLE v496; // rax
  HANDLE v497; // rax
  int v498; // eax
  int v499; // edx
  int v500; // ebx
  int v501; // r10d
  int v502; // r10d
  unsigned int v503; // ebx
  HANDLE v504; // rax
  void *v505; // rcx
  int v506; // edi
  HANDLE v507; // rax
  void *v508; // rax
  HANDLE v509; // rax
  _OWORD *v510; // rax
  HANDLE v511; // rax
  _QWORD *v512; // rax
  SIZE_T v513; // rax
  HANDLE v514; // rax
  HANDLE v515; // rax
  HANDLE v516; // rax
  HANDLE v517; // rax
  unsigned int *v518; // rax
  void *v519; // rcx
  void *v520; // rcx
  int v521; // eax
  HANDLE v522; // rax
  int v523; // ebx
  int v524; // eax
  unsigned __int64 v525; // rax
  HANDLE v526; // rax
  void *v527; // rbx
  HANDLE v528; // rax
  void *v529; // rbx
  HANDLE v530; // rax
  void *v531; // rbx
  HANDLE v532; // rax
  HANDLE v533; // rax
  void *v534; // rbx
  HANDLE v535; // rax
  HANDLE v536; // rax
  _QWORD *v537; // rbx
  void *v538; // rsi
  HANDLE v539; // rax
  void *v540; // rsi
  HANDLE v541; // rax
  void *v542; // rsi
  HANDLE v543; // rax
  HANDLE v544; // rax
  void *v545; // rbx
  HANDLE v546; // rax
  __int64 v547; // rdx
  unsigned int v548; // r10d
  int v549; // r11d
  int *v550; // rcx
  void *v551; // r10
  int v552; // r11d
  int *v553; // rcx
  int v554; // eax
  unsigned int v555; // ebx
  HANDLE v556; // rax
  int v557; // ebx
  __int64 v558; // r11
  unsigned int v559; // r10d
  int v560; // ebx
  void *v561; // rcx
  unsigned int m; // r10d
  unsigned int v563; // r11d
  int v564; // r10d
  unsigned int v565; // r11d
  int v566; // r11d
  int v567; // r11d
  int v568; // r10d
  int LastError; // eax
  bool v570; // sf
  FARPROC ProcAddress; // rax
  unsigned int v572; // r10d
  int v573; // eax
  int v574; // edx
  unsigned int *v575; // rcx
  int v576; // r10d
  SIZE_T v577; // rbx
  int v578; // edx
  int v579; // r10d
  int v580; // edx
  int v581; // r10d
  SIZE_T v582; // r11
  int v583; // edx
  int v584; // r10d
  int v585; // edx
  int v586; // r10d
  unsigned int v587; // r11d
  int v588; // r10d
  int v589; // r11d
  HANDLE v590; // rax
  _DWORD *v591; // rax
  unsigned int *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rcx
  HANDLE v595; // rax
  void *v596; // rcx
  SIZE_T v597; // rcx
  HANDLE v598; // rax
  void *v599; // rcx
  _QWORD *v600; // rax
  HANDLE v601; // rax
  HANDLE v602; // rax
  HANDLE v603; // rax
  HANDLE v604; // rax
  DirectUI *v605; // r11
  size_t v606; // rdx
  unsigned __int8 v607; // al
  unsigned __int8 *v608; // r9
  unsigned int v609; // r8d
  unsigned int v610; // ecx
  int v611; // edi
  unsigned int v612; // edx
  int v613; // r10d
  char v614; // r12
  _BYTE *v615; // rcx
  unsigned int v616; // r9d
  unsigned int v617; // r10d
  unsigned int v618; // ebx
  int v619; // edi
  int v620; // r12d
  char v621; // al
  int v622; // r10d
  int v623; // r14d
  size_t v624; // r15
  unsigned __int8 *v625; // r12
  int v626; // r13d
  unsigned int v627; // r11d
  _BYTE *v628; // rax
  int v629; // ecx
  int v630; // esi
  int v631; // ebx
  int v632; // esi
  int v633; // ebx
  unsigned int v634; // r8d
  int v635; // r9d
  unsigned int v636; // edx
  int v637; // r8d
  int v638; // r9d
  unsigned int v639; // edx
  int v640; // r8d
  int v641; // r10d
  int v642; // r11d
  unsigned int v643; // r9d
  int v644; // edx
  int v645; // r8d
  unsigned int v646; // r9d
  int v647; // edx
  int v648; // r8d
  int v649; // r9d
  int v650; // edx
  unsigned int v651; // r8d
  int v652; // r9d
  int v653; // r10d
  unsigned int v654; // r8d
  int v655; // r10d
  int v656; // r9d
  unsigned int v657; // edi
  size_t n; // rcx
  int v659; // eax
  int v660; // edx
  void *v661; // r10
  _DWORD *v662; // r11
  __int64 v663; // rdx
  int v664; // edx
  size_t v665; // rdx
  __int64 v666; // r8
  int *v667; // rdi
  void *v668; // r11
  void *v669; // r10
  SIZE_T v670; // r11
  __int64 v671; // r10
  unsigned int v672; // r10d
  unsigned __int64 v673; // r11
  int v674; // edx
  void *v675; // rbx
  HANDLE v676; // rax
  unsigned int v677; // ecx
  void *v678; // rcx
  int v679; // r10d
  __int64 v680; // rbx
  unsigned int v681; // r11d
  int v682; // r10d
  unsigned int v683; // eax
  void *v684; // rbx
  HWND v685; // rax
  HWND v686; // rax
  DWORD *pcbData; // [rsp+28h] [rbp-D8h]
  SIZE_T v688; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int dwBytes; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int dwBytes_4; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v691; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v692; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID v693; // [rsp+58h] [rbp-A8h]
  size_t i1; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v695; // [rsp+68h] [rbp-98h]
  void *v696; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v697; // [rsp+78h] [rbp-88h]
  unsigned int v698; // [rsp+80h] [rbp-80h]
  void *v699; // [rsp+88h] [rbp-78h] BYREF
  LPVOID v700; // [rsp+90h] [rbp-70h]
  SIZE_T Size; // [rsp+98h] [rbp-68h]
  _DWORD *v702; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v703; // [rsp+A8h] [rbp-58h]
  SIZE_T v704; // [rsp+B0h] [rbp-50h]
  size_t pcchLength; // [rsp+B8h] [rbp-48h] BYREF
  void *v706; // [rsp+C0h] [rbp-40h]
  void *Src[2]; // [rsp+C8h] [rbp-38h] BYREF
  SIZE_T v708; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID v709; // [rsp+E0h] [rbp-20h]
  SIZE_T v710; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v711; // [rsp+F0h] [rbp-10h] BYREF
  DirectUI *v712; // [rsp+F8h] [rbp-8h]
  size_t v713[2]; // [rsp+100h] [rbp+0h] BYREF
  void *v714; // [rsp+110h] [rbp+10h] BYREF
  void *v715; // [rsp+118h] [rbp+18h] BYREF
  unsigned int v716; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v717; // [rsp+124h] [rbp+24h] BYREF
  int v718; // [rsp+128h] [rbp+28h]
  __int128 lpMem; // [rsp+130h] [rbp+30h] BYREF
  unsigned int *v720; // [rsp+140h] [rbp+40h]
  LPCWSTR lpString; // [rsp+148h] [rbp+48h] BYREF
  LPVOID v722; // [rsp+150h] [rbp+50h]
  void *v723; // [rsp+158h] [rbp+58h] BYREF
  int v724; // [rsp+160h] [rbp+60h]
  unsigned int v725; // [rsp+164h] [rbp+64h] BYREF
  unsigned int v726; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int16 *v727; // [rsp+170h] [rbp+70h] BYREF
  int v728; // [rsp+178h] [rbp+78h]
  int v729; // [rsp+17Ch] [rbp+7Ch] BYREF
  int v730; // [rsp+180h] [rbp+80h] BYREF
  int *v731; // [rsp+188h] [rbp+88h] BYREF
  HMODULE phModule; // [rsp+190h] [rbp+90h] BYREF
  HMODULE hModule; // [rsp+198h] [rbp+98h] BYREF
  void *v734; // [rsp+1A0h] [rbp+A0h]
  HWND v735; // [rsp+1A8h] [rbp+A8h]
  __int128 v736; // [rsp+1B0h] [rbp+B0h] BYREF
  __int128 v737; // [rsp+1C0h] [rbp+C0h]
  __int128 v738; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v739; // [rsp+1E0h] [rbp+E0h]
  DWORD v740; // [rsp+218h] [rbp+118h] BYREF
  HKEY phkResult; // [rsp+220h] [rbp+120h] BYREF
  int pvData; // [rsp+228h] [rbp+128h] BYREF
  __int16 v743; // [rsp+230h] [rbp+130h] BYREF
  WCHAR Buffer[31]; // [rsp+232h] [rbp+132h] BYREF
  WCHAR v745[200]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR v746[64]; // [rsp+400h] [rbp+300h] BYREF
  WCHAR String[512]; // [rsp+480h] [rbp+380h] BYREF

  LODWORD(v2) = 0;
  v735 = a1;
  phkResult = 0LL;
  v740 = 0;
  v4 = a1;
  *((_DWORD *)a2 + 6) = GetDpiForWindow(a1);
  _UpdateLineVisibility(v4, a2);
  _ApplyLayout(v4, a2);
  v5 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *(_QWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 1) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)a2 + 8) = v5;
  if ( v5 )
    PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v5, v4);
  StringCchCopyW(v745, 0xC8uLL, *((unsigned __int16 **)a2 + 1));
  v6 = v745;
  if ( v745[0] )
  {
    while ( 1 )
    {
      v7 = *v6;
      v8 = v6++;
      if ( v7 == 35 )
        break;
      if ( !*v6 )
        goto LABEL_9;
    }
    *v8 = 0;
    SetWindowTextW(v4, v745);
    if ( *v6 )
    {
      SetDlgItemTextW(v4, 13568, v6);
      goto LABEL_13;
    }
  }
  else
  {
LABEL_9:
    if ( GetWindowTextW(v4, String, 512) )
    {
      StringCchPrintfW(v746, 0x40uLL, String, v745);
      SetWindowTextW(v4, v746);
    }
  }
  v9 = (const WCHAR *)BrandingFormatString(L"%MICROSOFT_COMPANYNAME% %WINDOWS_GENERIC%");
  v10 = (WCHAR *)v9;
  if ( v9 )
  {
    SetDlgItemTextW(v4, 13568, v9);
    GlobalFree(v10);
  }
LABEL_13:
  v11 = (const WCHAR *)*((_QWORD *)a2 + 2);
  if ( v11 && *v11 )
  {
    SetDlgItemTextW(v4, 13581, v11);
  }
  else
  {
    DlgItem = GetDlgItem(v4, 13581);
    ShowWindow(DlgItem, 0);
  }
  SendDlgItemMessageW(v4, 12297, 0x170u, *(_QWORD *)a2, 0LL);
  if ( !*(_QWORD *)a2 )
  {
    v13 = GetDlgItem(v4, 12297);
    ShowWindow(v13, 0);
  }
  v14 = (const WCHAR *)BrandingFormatString(L"%WINDOWS_COPYRIGHT%");
  v15 = (WCHAR *)v14;
  if ( v14 )
  {
    SetDlgItemTextW(v4, 13578, v14);
    GlobalFree(v15);
  }
  GetDlgItemTextW(v4, 13587, String, 512);
  v16 = (const WCHAR *)BrandingFormatString(String);
  v17 = (WCHAR *)v16;
  if ( v16 )
  {
    SetDlgItemTextW(v4, 13587, v16);
    GlobalFree(v17);
  }
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion", 0, 0x20019u, &phkResult) )
  {
    v740 = 256;
    lpString = (LPCWSTR)LocalAlloc(0x40u, 0x100uLL);
    if ( !lpString )
    {
LABEL_918:
      RegCloseKey(phkResult);
      goto LABEL_919;
    }
    pvData = 0;
    if ( LoadStringW(g_hinst, 0x3Cu, String, 512) )
    {
      RegGetStringAndRealloc(phkResult, L"DisplayVersion", (unsigned __int16 **)&lpString, &v740);
      v727 = (unsigned __int16 *)LocalAlloc(0x40u, 0x100uLL);
      v18 = v727;
      if ( v727 )
      {
        RegGetStringAndRealloc(phkResult, L"CurrentBuild", &v727, &v740);
        v18 = v727;
      }
      SHQueryValueExW(phkResult, L"UBR", 0LL, 0LL, &pvData, &v740);
      v743 = 0;
      if ( GetSystemMetrics(22) )
      {
        v743 = 32;
        LoadStringW(g_hinst, 0x3Du, Buffer, 31);
      }
      LODWORD(pcbData) = pvData;
      StringCchPrintfW(v745, 0xC8uLL, String, lpString, v18, pcbData, &v743);
      SetDlgItemTextW(v4, 13579, v745);
      LocalFree(v18);
    }
    if ( !RegGetStringAndRealloc(phkResult, L"RegisteredOwner", (unsigned __int16 **)&lpString, &v740) )
      SetDlgItemTextW(v4, 13575, lpString);
    StringAndRealloc = RegGetStringAndRealloc(
                         phkResult,
                         L"RegisteredOrganization",
                         (unsigned __int16 **)&lpString,
                         &v740);
    v727 = (unsigned __int16 *)lpString;
    if ( !StringAndRealloc )
      SetDlgItemTextW(v4, 13576, lpString);
    v20 = 0;
    v728 = 0;
    LODWORD(v720) = 0;
    v21 = 0;
    v731 = 0LL;
    v723 = 0LL;
    v22 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::operator=(&v723, v22);
    v734 = v723;
    if ( !v723 )
    {
      v28 = -2147024882;
      goto LABEL_895;
    }
    v718 = 0;
    *(_OWORD *)Src = 0LL;
    v724 = 0;
    v23 = 0LL;
    v24 = 0LL;
    v699 = 0LL;
    ProcessHeap = GetProcessHeap();
    v26 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    v711 = -1;
    v714 = v26;
    v27 = v26;
    if ( !v26 )
    {
      v27 = 0LL;
LABEL_40:
      v28 = -1073741801;
LABEL_41:
      LODWORD(v688) = v28;
      goto LABEL_522;
    }
    *v26 = xmmword_180724110;
    v26[1] = xmmword_180724120;
    v26[2] = xmmword_180724130;
    v26[3] = xmmword_180724140;
    v26[4] = xmmword_180724150;
    v26[5] = xmmword_180724160;
    v26[6] = xmmword_180724170;
    v26[7] = xmmword_180724180;
    v26[8] = xmmword_180724190;
    v26[9] = xmmword_1807241A0;
    v29 = GetProcessHeap();
    v30 = HeapAlloc(v29, 8u, 8uLL);
    if ( !v30 )
      goto LABEL_40;
    v23 = v30;
    *v30 = qword_180724108;
    v709 = v30;
    v708 = __rdtsc();
    dwBytes = 0;
    HIDWORD(v688) = 0;
    LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v688 + 1);
    v28 = v688;
    if ( (v688 & 0x80000000) != 0LL )
      goto LABEL_522;
    v31 = RtlUIntAdd(0, SHIDWORD(v688), (int *)&dwBytes);
    v28 = v31 | 0x10000000;
    LODWORD(v688) = v31 | 0x10000000;
    if ( v31 < 0 )
      goto LABEL_522;
    HIDWORD(v688) = 0;
    LODWORD(v688) = RtlUIntAdd(v32, 160, (int *)&v688 + 1);
    v28 = v688;
    if ( (v688 & 0x80000000) != 0LL )
      goto LABEL_522;
    v33 = RtlUIntAdd(dwBytes, SHIDWORD(v688), (int *)&dwBytes);
    v28 = v33 | 0x10000000;
    LODWORD(v688) = v33 | 0x10000000;
    if ( v33 < 0 )
      goto LABEL_522;
    HIDWORD(v688) = 0;
    LODWORD(v688) = RtlUIntAdd(v34, v34 + 4, (int *)&v688 + 1);
    v28 = v688;
    if ( (v688 & 0x80000000) != 0LL )
      goto LABEL_522;
    v35 = RtlUIntAdd(dwBytes, SHIDWORD(v688), (int *)&dwBytes);
    v28 = v35 | 0x10000000;
    LODWORD(v688) = v35 | 0x10000000;
    if ( v35 < 0 )
      goto LABEL_522;
    HIDWORD(v688) = 0;
    LODWORD(v688) = RtlUIntAdd(v36, v36 + 4, (int *)&v688 + 1);
    v28 = v688;
    if ( (v688 & 0x80000000) != 0LL )
      goto LABEL_522;
    v37 = RtlUIntAdd(dwBytes, SHIDWORD(v688), (int *)&dwBytes);
    v28 = v37 | 0x10000000;
    LODWORD(v688) = v37 | 0x10000000;
    if ( v37 < 0 )
      goto LABEL_522;
    pcchLength = 0LL;
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v38, &pcchLength) < 0 )
    {
      v28 = -1073741762;
      goto LABEL_41;
    }
    HIDWORD(v688) = 0;
    LODWORD(v688) = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), (int *)&v688 + 1);
    v28 = v688;
    if ( (v688 & 0x80000000) != 0LL )
      goto LABEL_522;
    v39 = RtlUIntAdd(dwBytes, SHIDWORD(v688), (int *)&dwBytes);
    v28 = v39 | 0x10000000;
    LODWORD(v688) = v39 | 0x10000000;
    if ( v39 < 0 )
      goto LABEL_522;
    HIDWORD(v688) = 0;
    LODWORD(v688) = RtlUIntAdd(v40, v40, (int *)&v688 + 1);
    v28 = v688;
    if ( (v688 & 0x80000000) != 0LL )
      goto LABEL_522;
    v41 = RtlUIntAdd(dwBytes, SHIDWORD(v688), (int *)&dwBytes);
    v28 = v41 | 0x10000000;
    LODWORD(v688) = v41 | 0x10000000;
    if ( v41 < 0
      || (HIDWORD(v688) = 0,
          LODWORD(v688) = RtlUIntAdd(v42, v42, (int *)&v688 + 1),
          v28 = v688,
          (v688 & 0x80000000) != 0LL)
      || (v43 = RtlUIntAdd(dwBytes, SHIDWORD(v688), (int *)&dwBytes),
          v28 = v43 | 0x10000000,
          LODWORD(v688) = v43 | 0x10000000,
          v43 < 0) )
    {
LABEL_522:
      v2 = Src[1];
      Src[0] = 0LL;
      if ( Src[1] )
      {
        v367 = GetProcessHeap();
        HeapFree(v367, 0, v2);
        v2 = 0LL;
        Src[1] = 0LL;
      }
      if ( v24 )
      {
        v368 = GetProcessHeap();
        HeapFree(v368, 0, v24);
      }
      if ( v27 )
      {
        v369 = GetProcessHeap();
        HeapFree(v369, 0, v27);
      }
      if ( v23 )
      {
        v370 = GetProcessHeap();
        HeapFree(v370, 0, v23);
      }
      if ( v28 < 0 )
      {
        v20 = (int)v720;
        v21 = (int)v720;
        goto LABEL_894;
      }
      if ( v724 == (_DWORD)v2 )
      {
LABEL_557:
        v20 = v718;
        v21 = v728;
        v731 = (int *)v734;
        v723 = v2;
LABEL_894:
        v4 = v735;
LABEL_895:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v723);
        if ( v28 >= 0 )
        {
          if ( v20 != 4 )
          {
LABEL_903:
            v28 = -1073418210;
            goto LABEL_907;
          }
          v28 = (int)v2;
          v21 = *v731;
        }
        else
        {
          switch ( v28 )
          {
            case -805306316:
              v28 = -1073418222;
              break;
            case -805306139:
            case -1073425151:
              v28 = -1073418201;
              break;
            case -805306306:
              v28 = -1073418200;
              break;
            case -2147024774:
              goto LABEL_903;
          }
        }
LABEL_907:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v731);
        if ( v28 < 0 || v21 != 1 )
          goto LABEL_915;
        if ( LoadStringW(g_hinst, 0xCA00u, String, 512) )
          SetDlgItemTextW(v4, 13586, String);
        if ( LoadStringW(g_hinst, 0xCA02u, v745, 200) )
        {
          v683 = RegGetStringAndRealloc(phkResult, L"EditionSubManufacturer", (unsigned __int16 **)&lpString, &v740);
          v684 = (void *)lpString;
          if ( !v683 && (int)StringCchPrintfW(String, 0x200uLL, v745, lpString) >= 0 )
          {
            SetDlgItemTextW(v4, 51715, String);
LABEL_917:
            LocalFree(v684);
            goto LABEL_918;
          }
        }
        else
        {
LABEL_915:
          v684 = v727;
        }
        v685 = GetDlgItem(v4, 51715);
        ShowWindow(v685, 0);
        goto LABEL_917;
      }
      v371 = 0LL;
      *(_OWORD *)v713 = 0LL;
      v693 = 0LL;
      v372 = GetProcessHeap();
      v373 = HeapAlloc(v372, 8u, 0xA0uLL);
      v723 = v373;
      v374 = v373;
      if ( !v373 )
      {
        v375 = 0LL;
LABEL_548:
        v391 = (void *)v713[1];
        v713[0] = 0LL;
        if ( v713[1] )
        {
          v392 = GetProcessHeap();
          HeapFree(v392, 0, v391);
          v713[1] = 0LL;
        }
        if ( v371 )
        {
          v393 = GetProcessHeap();
          HeapFree(v393, 0, v371);
        }
        if ( v375 )
        {
          v394 = GetProcessHeap();
          HeapFree(v394, 0, v375);
        }
        if ( v2 )
        {
          v395 = GetProcessHeap();
          HeapFree(v395, 0, v2);
        }
        v2 = 0LL;
        goto LABEL_557;
      }
      *v373 = xmmword_180724110;
      v373[1] = xmmword_180724120;
      v373[2] = xmmword_180724130;
      v373[3] = xmmword_180724140;
      v373[4] = xmmword_180724150;
      v373[5] = xmmword_180724160;
      v373[6] = xmmword_180724170;
      v373[7] = xmmword_180724180;
      v373[8] = xmmword_180724190;
      v373[9] = xmmword_1807241A0;
      v376 = GetProcessHeap();
      v377 = HeapAlloc(v376, 8u, 8uLL);
      i1 = (size_t)v377;
      v378 = v377;
      if ( !v377 )
      {
LABEL_546:
        v375 = v374;
LABEL_547:
        v371 = v693;
        goto LABEL_548;
      }
      *v377 = qword_180724108;
      Size = __rdtsc();
      v691 = 0;
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) < 0 )
        goto LABEL_545;
      if ( (int)RtlUIntAdd(0, dwBytes_4, (int *)&v691) < 0 )
        goto LABEL_545;
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(v379, 160, (int *)&dwBytes_4) < 0 )
        goto LABEL_545;
      v380 = RtlUIntAdd(v691, dwBytes_4, (int *)&v691);
      if ( (v382 | v380) < 0 )
        goto LABEL_545;
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(v381, 8, (int *)&dwBytes_4) < 0 )
        goto LABEL_545;
      v383 = RtlUIntAdd(v691, dwBytes_4, (int *)&v691);
      if ( (v385 | v383) < 0 )
        goto LABEL_545;
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(v384, 8, (int *)&dwBytes_4) < 0 )
        goto LABEL_545;
      v386 = RtlUIntAdd(v691, dwBytes_4, (int *)&v691);
      if ( (v387 | v386) < 0 )
        goto LABEL_545;
      HIDWORD(v713[0]) = v691;
      v388 = v691;
      v389 = GetProcessHeap();
      v390 = HeapAlloc(v389, 8u, v388);
      if ( !v390 )
        goto LABEL_545;
      v713[1] = (size_t)v390;
      LODWORD(v713[0]) = 0;
      *(_QWORD *)((char *)&lpMem + 4) = 0LL;
      v708 = (SIZE_T)v390;
      if ( (int)RtlULongLongAdd((unsigned __int64)v390, 4LL, (__int64 *)&lpMem + 1) < 0
        || (unsigned __int64)(v396 + 2) > v713[1] + HIDWORD(v713[0]) )
      {
        goto LABEL_545;
      }
      v397 = (_DWORD *)*((_QWORD *)&lpMem + 1);
      *v396 = 4;
      *v397 = 4;
      v398 = (int *)v713[1];
      v399 = ++LODWORD(v713[0]);
      *(_QWORD *)((char *)&lpMem + 4) = 0LL;
      if ( v713[1] )
      {
        v708 = v713[1];
        for ( i = 0; ; i = HIDWORD(v688) + 1 )
        {
          HIDWORD(v688) = i;
          if ( i >= v399 )
            break;
          v401 = *v398;
          dwBytes_4 = 0;
          v2 = v378;
          v375 = v374;
          if ( (int)RtlUIntAdd(4u, v401, (int *)&dwBytes_4) < 0
            || (int)RtlULongLongAdd(v402, dwBytes_4, (__int64 *)&v708) < 0 )
          {
            goto LABEL_547;
          }
          v398 = (int *)v708;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v398, 4LL, (__int64 *)&lpMem + 1) < 0
          || (unsigned __int64)(v403 + 41) > v713[1] + HIDWORD(v713[0]) )
        {
          goto LABEL_545;
        }
        v404 = (_OWORD *)*((_QWORD *)&lpMem + 1);
        *v403 = 160;
        *v404 = *v374;
        v404[1] = v374[1];
        v404[2] = v374[2];
        v404[3] = v374[3];
        v404[4] = v374[4];
        v404[5] = v374[5];
        v404[6] = v374[6];
        v404[7] = v374[7];
        v404[8] = v374[8];
        v404[9] = v374[9];
      }
      else
      {
        dwBytes_4 = 0;
        if ( (int)RtlUIntAdd(4u, 160, (int *)&dwBytes_4) < 0
          || (int)RtlUIntAdd(HIDWORD(v713[0]), dwBytes_4, (int *)v713 + 1) < 0 )
        {
          goto LABEL_545;
        }
      }
      v405 = (int *)v713[1];
      v406 = ++LODWORD(v713[0]);
      *(_QWORD *)((char *)&lpMem + 4) = 0LL;
      if ( v713[1] )
      {
        v708 = v713[1];
        for ( j = 0; ; j = HIDWORD(v688) + 1 )
        {
          HIDWORD(v688) = j;
          if ( j >= v406 )
            break;
          v408 = *v405;
          dwBytes_4 = 0;
          v2 = v378;
          v375 = v374;
          if ( (int)RtlUIntAdd(4u, v408, (int *)&dwBytes_4) < 0
            || (int)RtlULongLongAdd(v409, dwBytes_4, (__int64 *)&v708) < 0 )
          {
            goto LABEL_547;
          }
          v405 = (int *)v708;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v405, 4LL, (__int64 *)&lpMem + 1) < 0
          || (unsigned __int64)(v410 + 3) > v713[1] + HIDWORD(v713[0]) )
        {
          goto LABEL_545;
        }
        v411 = (_QWORD *)*((_QWORD *)&lpMem + 1);
        *v410 = 8;
        *v411 = *v378;
      }
      else
      {
        dwBytes_4 = 0;
        if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes_4) < 0
          || (int)RtlUIntAdd(HIDWORD(v713[0]), dwBytes_4, (int *)v713 + 1) < 0 )
        {
          goto LABEL_545;
        }
      }
      v412 = (int *)v713[1];
      v413 = ++LODWORD(v713[0]);
      *(_QWORD *)((char *)&lpMem + 4) = 0LL;
      if ( v713[1] )
      {
        v708 = v713[1];
        for ( k = 0; ; k = HIDWORD(v688) + 1 )
        {
          HIDWORD(v688) = k;
          if ( k >= v413 )
            break;
          v415 = *v412;
          dwBytes_4 = 0;
          v2 = v378;
          v375 = v374;
          if ( (int)RtlUIntAdd(4u, v415, (int *)&dwBytes_4) < 0
            || (int)RtlULongLongAdd(v416, dwBytes_4, (__int64 *)&v708) < 0 )
          {
            goto LABEL_547;
          }
          v412 = (int *)v708;
        }
        if ( (int)RtlULongLongAdd((unsigned __int64)v412, 4LL, (__int64 *)&lpMem + 1) < 0
          || (unsigned __int64)(v417 + 3) > v713[1] + HIDWORD(v713[0]) )
        {
          goto LABEL_545;
        }
        v418 = (SIZE_T *)*((_QWORD *)&lpMem + 1);
        v419 = Size;
        *v417 = 8;
        *v418 = v419;
      }
      else
      {
        dwBytes_4 = 0;
        if ( (int)RtlUIntAdd(4u, 8, (int *)&dwBytes_4) < 0
          || (int)RtlUIntAdd(HIDWORD(v713[0]), dwBytes_4, (int *)v713 + 1) < 0 )
        {
          goto LABEL_545;
        }
      }
      ++LODWORD(v713[0]);
      dwBytes_4 = 0;
      if ( (int)RtlUIntAdd(4u, 4, (int *)&dwBytes_4) >= 0 )
      {
        HIDWORD(v688) = dwBytes_4;
        dwBytes_4 = 0;
        if ( (int)RtlUIntAdd(v420, 8, (int *)&dwBytes_4) >= 0 && (int)RtlUIntAdd(v421, dwBytes_4, (int *)&v688 + 1) >= 0 )
        {
          v422 = HIDWORD(v688);
          v423 = 0LL;
          v704 = 0LL;
          dwBytes = HIDWORD(v688);
          Size = __rdtsc();
          v716 = 8;
          v691 = 0;
          v424 = RtlUIntAdd(8u, SHIDWORD(v713[0]), (int *)&v716);
          if ( v424 < 0 )
          {
            dwBytes = v422;
            goto LABEL_607;
          }
          v426 = (v716 + 7) & 0xFFFFFFF8;
          if ( v426 >= v716 )
          {
            v716 = (v716 + 7) & 0xFFFFFFF8;
            v427 = v426;
            v428 = GetProcessHeap();
            v429 = HeapAlloc(v428, 8u, v427);
            v708 = (SIZE_T)v429;
            if ( v429 )
            {
              v699 = v429;
              *v429 = v713[0];
              HIDWORD(v688) = RtlULongLongAdd((unsigned __int64)v429, 4LL, (__int64 *)&v699);
              if ( (v688 & 0x8000000000000000uLL) != 0LL
                || (v431 = v699,
                    *(_DWORD *)v699 = HIDWORD(v713[0]),
                    HIDWORD(v688) = RtlULongLongAdd((unsigned __int64)v431, v430, (__int64 *)&v699),
                    (v688 & 0x8000000000000000uLL) != 0LL) )
              {
                dwBytes = v422;
                v433 = GetProcessHeap();
                HeapFree(v433, 0, (LPVOID)v708);
                v423 = (unsigned __int8 *)v704;
                v424 = HIDWORD(v688);
                v425 = v704;
              }
              else
              {
                *(_QWORD *)(v716 + v432 - 8) = Size;
                memcpy_0(v699, (const void *)v713[1], HIDWORD(v713[0]));
                v423 = (unsigned __int8 *)v708;
                v425 = v716;
                v424 = HIDWORD(v688);
                v704 = v708;
                v691 = v716;
              }
LABEL_607:
              v698 = 0;
              v434 = 0LL;
              v700 = 0LL;
              v435 = 0LL;
              v697 = 0LL;
              v436 = v424 | 0x10000000;
              v696 = 0LL;
              v709 = 0LL;
              if ( v436 < 0 )
              {
LABEL_684:
                v506 = v436;
                goto LABEL_685;
              }
              if ( !v423 )
              {
                v2 = (void *)i1;
                goto LABEL_546;
              }
              if ( !v425
                || (v706 = (void *)v425,
                    pcchLength = v425 + 8LL,
                    v722 = DirectUI::HAlloc((DirectUI *)pcchLength),
                    (v437 = v722) == 0LL) )
              {
                v506 = -805306367;
                goto LABEL_686;
              }
              v438 = 0;
              v439 = 0LL;
              v699 = 0LL;
              v695 = 0;
              if ( v691 )
              {
                do
                  v438 ^= v423[v439++];
                while ( v439 < (unsigned __int64)v706 );
                v695 = v438;
              }
              v703 = (LPVOID)0xC81ECB17B1B54A58LL;
              v708 = (SIZE_T)v423;
              v714 = v722;
              v440 = (unsigned __int8)v706 & 7;
              if ( ((unsigned __int8)v706 & 7) != 0 )
              {
                v441 = 0;
                v442 = 0;
                v692 = 0;
                HIDWORD(v688) = 0;
                v443 = v423;
                do
                {
                  v444 = *v443++;
                  dwBytes_4 = 8 * v442;
                  if ( v442 >= 4 )
                  {
                    v445 = HIDWORD(v688);
                    v441 |= v444 << (56 - dwBytes_4);
                  }
                  else
                  {
                    v445 = (v444 << (24 - dwBytes_4)) | HIDWORD(v688);
                    HIDWORD(v688) = v445;
                  }
                  ++v442;
                }
                while ( (int)v442 < v440 );
                v708 = (SIZE_T)v443;
                v692 = v441;
                v691 = 0;
                v446 = v445 ^ 0xB17A307A;
                v447 = v441 ^ 0x42F6B18D;
                v448 = v445 ^ 0xB17A307A;
                v449 = v447;
                if ( ((unsigned __int8)v706 & 7) != 0 )
                {
                  v450 = v722;
                  do
                  {
                    Size = (SIZE_T)(v450 + 1);
                    if ( v691 >= 4 )
                    {
                      v449 = __ROR4__(v449, 24);
                      v451 = v449;
                    }
                    else
                    {
                      v448 = __ROR4__(v448, 24);
                      v451 = v448;
                    }
                    *v450 = v451;
                    ++v691;
                    v450 = (_BYTE *)Size;
                  }
                  while ( (int)v691 < v440 );
                  v714 = (void *)Size;
                }
                if ( (unsigned int)v440 <= 4 )
                {
                  v452 = 0;
                  if ( (unsigned int)v440 < 4 )
                    v446 = v446 >> (32 - 8 * v440) << (32 - 8 * v440);
                }
                else
                {
                  v452 = v447 >> (64 - 8 * v440) << (64 - 8 * v440);
                }
              }
              else
              {
                v446 = 0;
                v452 = -1;
                HIDWORD(v688) = 0;
                v692 = 0;
              }
              if ( (unsigned __int64)v706 >> 3 )
              {
                v453 = (unsigned __int64)v706 >> 3;
                v454 = (unsigned __int8 *)v708;
                v455 = v714;
                v456 = v692;
                LODWORD(v712) = WORD1(v703);
                dwBytes_4 = HIWORD(v703);
                v457 = HIDWORD(v688);
                do
                {
                  v458 = *v454;
                  v459 = v454[1];
                  v460 = v454[4];
                  v454 += 8;
                  v461 = *(v454 - 5) | ((*(v454 - 6) | (((v458 << 8) | v459) << 8)) << 8);
                  v462 = *(v454 - 1) | ((*(v454 - 2) | ((*(v454 - 3) | (v460 << 8)) << 8)) << 8);
                  v463 = v452 ^ v462;
                  v464 = v446 ^ v461 ^ ((v452 ^ v462) - 19032);
                  v465 = __ROR4__(v464, 15);
                  v466 = HIDWORD(v703) ^ v464;
                  v467 = v463 ^ (__ROR4__(v466, 7) + WORD1(v703) * v465);
                  v468 = v466 ^ (WORD2(v703) * __ROR4__(v467 - 1313519016, 9) - __ROR4__(v467, 10));
                  v469 = v467 ^ (__ROR4__(v468, 27) + HIWORD(v703) * __ROR4__(WORD2(v703) ^ v468, 28));
                  v470 = v468 ^ (HIDWORD(v703) - (v469 ^ 0xB1B54A58));
                  v471 = v469 ^ (WORD1(v703) * (v470 - 19032) - (v470 >> 6));
                  v472 = v470 ^ (19032 * (WORD2(v703) ^ __ROR4__(v471, 15)));
                  v473 = v471 ^ (WORD2(v703) * (HIWORD(v703) + __ROR4__(~v472, 3)));
                  v474 = v472 ^ (v473 - 19032 - HIDWORD(v703));
                  v475 = v473 ^ ((_DWORD)v712 * (dwBytes_4 ^ v474)) ^ __ROR4__(v474, 10);
                  v476 = v474 ^ __ROR4__(v475, 3) ^ (WORD2(v703) * __ROR4__(v475 ^ 0x4A58, 26));
                  v477 = v475 ^ (19032 * (__ROR4__(v476, 15) - HIWORD(v703)));
                  v478 = v476 ^ ((v477 ^ (v477 >> 14)) >> 1) ^ (19032 * (dwBytes_4 ^ v477)) ^ (19032
                                                                                             * __ROR4__(
                                                                                                 v477 - WORD2(v703),
                                                                                                 29));
                  v479 = v477 ^ (WORD1(v703) * (v478 - WORD2(v703)) - (v478 >> 13));
                  v480 = v478 ^ __ROR4__(v479, 11) ^ (WORD2(v703) * __ROR4__(-1313519016 - v479, 9));
                  v481 = v479 ^ (v480 - HIWORD(v703) + 1313519016);
                  v482 = v480 ^ (19032 * (v481 ^ WORD1(v703)) - __ROR4__(v481, 7));
                  v483 = v481 ^ (WORD1(v703) * __ROR4__(v482 ^ HIWORD(v703), 28) - __ROR4__(v482, 16));
                  v484 = v482 ^ (__ROR4__(v483, 4) + WORD2(v703) * __ROR4__(-1313519016 - v483, 10));
                  v485 = v483 ^ __ROR4__(v484, 9) ^ (HIWORD(v703) * __ROR4__(v484 + 1313519016, 4));
                  v486 = v484 ^ (19032 * __ROR4__(HIDWORD(v703) ^ v485, 24) - __ROR4__(v485, 30));
                  v487 = v485 ^ (WORD1(v703) * __ROR4__(HIDWORD(v703) - v486, 11) - __ROR4__(v486, 12));
                  v488 = HIDWORD(v703) ^ v487 ^ v456 ^ 0xB1B54A58;
                  v456 = v462;
                  v489 = v486 ^ (v487 >> 8) ^ (WORD2(v703) * (v487 ^ WORD1(v703)));
                  v446 = v489 ^ v457;
                  v452 = v489 ^ v488;
                  v455[3] = v489 ^ v457;
                  LOBYTE(v472) = __ROR4__(v489 ^ v457, 8);
                  v457 = v461;
                  v455[7] = v452;
                  v455[2] = v472;
                  v455[6] = __ROR4__(v452, 8);
                  v455[1] = __ROR4__(v446, 16);
                  v455[5] = __ROR4__(v452, 16);
                  *v455 = __ROR4__(v446, 24);
                  v455[4] = __ROR4__(v452, 24);
                  v455 += 8;
                  --v453;
                }
                while ( v453 );
                v435 = (unsigned int *)v696;
                v438 = v695;
                v434 = (unsigned int *)v696;
                v28 = v688;
                v374 = v723;
                v423 = (unsigned __int8 *)v704;
                v437 = v722;
              }
              *(_QWORD *)((char *)v706 + (_QWORD)v437) = v438;
              v490 = GetProcessHeap();
              v491 = HeapAlloc(v490, 8u, 0x30uLL);
              if ( !v491 )
              {
                v691 = -1073741801;
LABEL_639:
                v492 = (SIZE_T *)v699;
                goto LABEL_640;
              }
              *(_DWORD *)v491 = pcchLength;
              v507 = GetProcessHeap();
              v508 = HeapAlloc(v507, 8u, (unsigned int)pcchLength);
              if ( !v508 )
                goto LABEL_659;
              v491[1] = v508;
              memcpy_0(v508, v722, (unsigned int)pcchLength);
              *((_DWORD *)v491 + 4) = 160;
              v509 = GetProcessHeap();
              v510 = HeapAlloc(v509, 8u, 0xA0uLL);
              if ( !v510 )
                goto LABEL_659;
              v491[3] = v510;
              *v510 = xmmword_1807241B0;
              v510[1] = xmmword_1807241C0;
              v510[2] = xmmword_1807241D0;
              v510[3] = xmmword_1807241E0;
              v510[4] = xmmword_1807241F0;
              v510[5] = xmmword_180724200;
              v510[6] = xmmword_180724210;
              v510[7] = xmmword_180724220;
              v510[8] = xmmword_180724230;
              v510[9] = xmmword_180724240;
              *((_DWORD *)v491 + 8) = 8;
              v511 = GetProcessHeap();
              v512 = HeapAlloc(v511, 8u, 8uLL);
              if ( v512 )
              {
                v491[5] = v512;
                *v512 = qword_180724250;
                v691 = 0;
                v518 = (unsigned int *)v491;
              }
              else
              {
LABEL_659:
                v513 = v491[1];
                v691 = -1073741801;
                Size = v513;
                if ( v513 )
                {
                  v514 = GetProcessHeap();
                  HeapFree(v514, 0, (LPVOID)Size);
                  v491[1] = 0LL;
                }
                Size = v491[3];
                if ( Size )
                {
                  v515 = GetProcessHeap();
                  HeapFree(v515, 0, (LPVOID)Size);
                  v491[3] = 0LL;
                }
                Size = v491[5];
                if ( Size )
                {
                  v516 = GetProcessHeap();
                  HeapFree(v516, 0, (LPVOID)Size);
                  v491[5] = 0LL;
                }
                v517 = GetProcessHeap();
                HeapFree(v517, 0, v491);
                if ( (v691 & 0x80000000) != 0 )
                  goto LABEL_639;
                v518 = (unsigned int *)v699;
              }
              v434 = v518;
              v492 = 0LL;
LABEL_640:
              v493 = GetProcessHeap();
              HeapFree(v493, 0, v722);
              if ( v492 )
              {
                Size = v492[1];
                if ( Size )
                {
                  v494 = GetProcessHeap();
                  HeapFree(v494, 0, (LPVOID)Size);
                  v492[1] = 0LL;
                }
                Size = v492[3];
                if ( Size )
                {
                  v495 = GetProcessHeap();
                  HeapFree(v495, 0, (LPVOID)Size);
                  v492[3] = 0LL;
                }
                Size = v492[5];
                if ( Size )
                {
                  v496 = GetProcessHeap();
                  HeapFree(v496, 0, (LPVOID)Size);
                  v492[5] = 0LL;
                }
                v497 = GetProcessHeap();
                HeapFree(v497, 0, v492);
              }
              v498 = v691 | 0x10000000;
              if ( (v691 & 0x80000000) != 0 )
                goto LABEL_878;
              v499 = *v434;
              HIDWORD(v688) = 0;
              v692 = 4;
              v500 = RtlUIntAdd(4u, v499, (int *)&v692);
              if ( v500 >= 0 )
              {
                v500 = RtlUIntAdd(v692, v501, (int *)&v692);
                if ( v500 >= 0 )
                {
                  v500 = RtlUIntAdd(v692, v434[4], (int *)&v692);
                  if ( v500 >= 0 )
                  {
                    v500 = RtlUIntAdd(v692, v502, (int *)&v692);
                    if ( v500 >= 0 )
                    {
                      v500 = RtlUIntAdd(v692, v434[8], (int *)&v692);
                      if ( v500 >= 0 )
                      {
                        v503 = v692;
                        v504 = GetProcessHeap();
                        v708 = (SIZE_T)HeapAlloc(v504, 8u, v503);
                        v505 = (void *)v708;
                        if ( !v708 )
                        {
LABEL_655:
                          v506 = -805306345;
                          goto LABEL_685;
                        }
                        *(_DWORD *)v708 = *v434;
                        v696 = v505;
                        v500 = RtlULongLongAdd((unsigned __int64)v505, 4LL, (__int64 *)&v696);
                        if ( v500 < 0 )
                          goto LABEL_676;
                        memcpy_0(v696, *((const void **)v434 + 1), *v434);
                        v500 = RtlULongLongAdd((unsigned __int64)v696, *v434, (__int64 *)&v696);
                        if ( v500 < 0 )
                          goto LABEL_676;
                        v519 = v696;
                        *(_DWORD *)v696 = v434[4];
                        v500 = RtlULongLongAdd((unsigned __int64)v519, 4LL, (__int64 *)&v696);
                        if ( v500 < 0
                          || (memcpy_0(v696, *((const void **)v434 + 3), v434[4]),
                              v500 = RtlULongLongAdd((unsigned __int64)v696, v434[4], (__int64 *)&v696),
                              v500 < 0)
                          || (v520 = v696,
                              *(_DWORD *)v696 = v434[8],
                              v500 = RtlULongLongAdd((unsigned __int64)v520, 4LL, (__int64 *)&v696),
                              v500 < 0) )
                        {
LABEL_676:
                          v521 = dwBytes;
                        }
                        else
                        {
                          memcpy_0(v696, *((const void **)v434 + 5), v434[8]);
                          v500 = RtlULongLongAdd((unsigned __int64)v696, v434[8], (__int64 *)&v696);
                          v521 = dwBytes;
                          if ( v500 >= 0 )
                          {
                            v697 = (LPVOID)v708;
                            HIDWORD(v688) = v692;
LABEL_679:
                            v523 = v500 | 0x10000000;
                            if ( v523 < 0 )
                            {
                              v506 = v523;
                              goto LABEL_685;
                            }
                            v725 = 8;
                            v524 = RtlUIntAdd(8u, v521, (int *)&v725) | 0x10000000;
                            if ( v524 < 0 )
                            {
LABEL_683:
                              v436 = v524;
                              goto LABEL_684;
                            }
                            v525 = ((unsigned __int64)v725 + 7) >> 3;
                            if ( 8 * (int)v525 < v725 )
                            {
                              v524 = -1073741675;
                              goto LABEL_683;
                            }
                            v729 = 8 * v525;
                            v524 = RtlUIntAdd(8 * (int)v525, 8, &v729);
                            if ( v524 < 0 )
                              goto LABEL_683;
                            v553 = (int *)v713[1];
                            v697 = v551;
                            v704 = (SIZE_T)v423;
                            v720 = v434;
                            if ( !v713[1] )
                              goto LABEL_719;
                            v720 = v434;
                            v704 = (SIZE_T)v423;
                            v697 = v551;
                            HIDWORD(v688) = v552;
                            if ( LODWORD(v713[0]) <= 1 )
                              goto LABEL_719;
                            v557 = 0;
                            v699 = (void *)v713[1];
                            v558 = 4LL;
                            while ( !v557 )
                            {
                              v554 = RtlULongLongAdd((unsigned __int64)v553, v558, (__int64 *)&v699);
                              if ( v554 < 0 )
                                goto LABEL_720;
                              v554 = RtlULongLongAdd((unsigned __int64)v699, v559, (__int64 *)&v699);
                              if ( v554 < 0 )
                                goto LABEL_720;
                              v553 = (int *)v699;
                              v557 = 1;
                            }
                            v560 = *v553;
                            v554 = RtlULongLongAdd((unsigned __int64)v553, v558, (__int64 *)&v699);
                            if ( v554 < 0 )
                              goto LABEL_720;
                            v561 = (void *)v713[1];
                            if ( v713[1] && LODWORD(v713[0]) > 2 )
                            {
                              v699 = (void *)v713[1];
                              for ( m = 0; m < 2; m = v564 + 1 )
                              {
                                v554 = RtlULongLongAdd((unsigned __int64)v561, 4LL, (__int64 *)&v699);
                                if ( v554 < 0 )
                                  goto LABEL_720;
                                v554 = RtlULongLongAdd((unsigned __int64)v699, v563, (__int64 *)&v699);
                                if ( v554 < 0 )
                                  goto LABEL_720;
                                v561 = v699;
                              }
                              v554 = RtlULongLongAdd((unsigned __int64)v561, 4LL, (__int64 *)&v699);
                              if ( v554 >= 0 )
                              {
                                v691 = v565;
                                v436 = RtlUIntAdd(v565, v729, (int *)&v691);
                                if ( v436 < 0
                                  || (v436 = RtlUIntAdd(v691, v566, (int *)&v691), v436 < 0)
                                  || (v436 = RtlUIntAdd(v691, v560, (int *)&v691), v436 < 0)
                                  || (v436 = RtlUIntAdd(v691, v567, (int *)&v691), v436 < 0)
                                  || (v436 = RtlUIntAdd(v691, v568, (int *)&v691), v436 < 0) )
                                {
                                  v691 = 0;
                                  goto LABEL_684;
                                }
                                if ( v691 > 0x400000 )
                                {
                                  v436 = -2147418113;
                                  goto LABEL_684;
                                }
                                v555 = v691;
                                v556 = GetProcessHeap();
                                v435 = (unsigned int *)HeapAlloc(v556, 8u, v555);
                                if ( v435 )
                                {
                                  hModule = 0LL;
                                  v738 = 0LL;
                                  v739 = 0LL;
                                  if ( !v697 )
                                  {
                                    dwBytes = -2147024809;
LABEL_880:
                                    v506 = dwBytes;
                                    goto LABEL_685;
                                  }
                                  LODWORD(v739) = HIDWORD(v688);
                                  *(_QWORD *)((char *)&v739 + 4) = v691;
                                  *(_QWORD *)&v738 = v697;
                                  *((_QWORD *)&v738 + 1) = v435;
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                    && (ProcAddress = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    LastError = ((__int64 (__fastcall *)(__int64, __int128 *))ProcAddress)(134LL, &v738) | 0x10000000;
                                    if ( LastError >= 0 )
                                    {
                                      v572 = DWORD1(v739);
LABEL_759:
                                      dwBytes = 0;
                                      v699 = v435;
                                      if ( v572 < 4 )
                                      {
LABEL_760:
                                        v506 = -805306306;
                                        goto LABEL_685;
                                      }
                                      v573 = RtlULongLongAdd((unsigned __int64)v435, 4LL, (__int64 *)&v699);
                                      if ( v573 < 0 )
                                        goto LABEL_803;
                                      v573 = RtlUIntAdd(0, v574, (int *)&dwBytes);
                                      if ( v573 < 0 )
                                      {
                                        v592 = v575;
                                        goto LABEL_804;
                                      }
                                      v577 = *v435;
                                      LODWORD(v712) = v577;
                                      if ( v576 - dwBytes < (unsigned int)v577 )
                                        goto LABEL_760;
                                      v714 = v699;
                                      v708 = v577;
                                      v573 = RtlULongLongAdd(
                                               (unsigned __int64)v699,
                                               (unsigned int)v577,
                                               (__int64 *)&v699);
                                      if ( v573 < 0 )
                                        goto LABEL_803;
                                      v573 = RtlUIntAdd(dwBytes, v578, (int *)&dwBytes);
                                      if ( v573 < 0 )
                                        goto LABEL_803;
                                      if ( v579 - dwBytes < 4 )
                                        goto LABEL_760;
                                      dwBytes_4 = *(_DWORD *)v699;
                                      v573 = RtlULongLongAdd((unsigned __int64)v699, 4LL, (__int64 *)&v699);
                                      if ( v573 < 0 )
                                        goto LABEL_803;
                                      v573 = RtlUIntAdd(dwBytes, v580, (int *)&dwBytes);
                                      if ( v573 < 0 )
                                        goto LABEL_803;
                                      if ( v581 - dwBytes < (unsigned int)v582 )
                                        goto LABEL_760;
                                      v715 = v699;
                                      v710 = v582;
                                      v573 = RtlULongLongAdd(
                                               (unsigned __int64)v699,
                                               (unsigned int)v582,
                                               (__int64 *)&v699);
                                      if ( v573 < 0 )
                                        goto LABEL_803;
                                      v573 = RtlUIntAdd(dwBytes, v583, (int *)&dwBytes);
                                      if ( v573 < 0 )
                                        goto LABEL_803;
                                      if ( v584 - dwBytes < 4 )
                                        goto LABEL_760;
                                      LODWORD(v722) = *(_DWORD *)v699;
                                      v573 = RtlULongLongAdd((unsigned __int64)v699, 4LL, (__int64 *)&v699);
                                      if ( v573 < 0 )
                                        goto LABEL_803;
                                      v573 = RtlUIntAdd(dwBytes, v585, (int *)&dwBytes);
                                      if ( v573 < 0 )
                                        goto LABEL_803;
                                      if ( v586 - dwBytes < v587 )
                                        goto LABEL_760;
                                      v573 = RtlUIntAdd(dwBytes, v587, (int *)&dwBytes);
                                      if ( v573 < 0 )
                                      {
LABEL_803:
                                        v592 = (unsigned int *)v700;
                                        goto LABEL_804;
                                      }
                                      if ( v588 != dwBytes || v589 + (unsigned int)v577 + dwBytes_4 + 12LL != v588 )
                                        goto LABEL_760;
                                      v590 = GetProcessHeap();
                                      v591 = HeapAlloc(v590, 8u, 0x30uLL);
                                      v706 = v591;
                                      if ( !v591 )
                                        goto LABEL_655;
                                      v592 = 0LL;
                                      v700 = 0LL;
                                      if ( v714 )
                                      {
                                        *v591 = (_DWORD)v712;
                                        v593 = GetProcessHeap();
                                        v594 = HeapAlloc(v593, 8u, v708);
                                        if ( !v594 )
                                          goto LABEL_790;
                                        *((_QWORD *)v706 + 1) = v594;
                                        memcpy_0(v594, v714, v708);
                                        v591 = v706;
                                      }
                                      else
                                      {
                                        *v591 = 0;
                                        *((_QWORD *)v591 + 1) = 0LL;
                                      }
                                      if ( v715 )
                                      {
                                        v591[4] = dwBytes_4;
                                        v595 = GetProcessHeap();
                                        v596 = HeapAlloc(v595, 8u, v710);
                                        if ( !v596 )
                                          goto LABEL_790;
                                        *((_QWORD *)v706 + 3) = v596;
                                        memcpy_0(v596, v715, v710);
                                        v591 = v706;
                                      }
                                      else
                                      {
                                        v591[4] = 0;
                                        *((_QWORD *)v591 + 3) = 0LL;
                                      }
                                      if ( v699 )
                                      {
                                        v597 = (unsigned int)v722;
                                        v591[8] = (_DWORD)v722;
                                        v708 = v597;
                                        v598 = GetProcessHeap();
                                        v599 = HeapAlloc(v598, 8u, v708);
                                        if ( !v599 )
                                        {
LABEL_790:
                                          v600 = v706;
                                          HIDWORD(v688) = -1073741801;
                                          v696 = v435;
                                          Size = *((_QWORD *)v706 + 1);
                                          if ( Size )
                                          {
                                            v601 = GetProcessHeap();
                                            HeapFree(v601, 0, (LPVOID)Size);
                                            v600 = v706;
                                            *((_QWORD *)v706 + 1) = 0LL;
                                          }
                                          Size = v600[3];
                                          if ( Size )
                                          {
                                            v602 = GetProcessHeap();
                                            HeapFree(v602, 0, (LPVOID)Size);
                                            v600 = v706;
                                            *((_QWORD *)v706 + 3) = 0LL;
                                          }
                                          Size = v600[5];
                                          if ( Size )
                                          {
                                            v603 = GetProcessHeap();
                                            HeapFree(v603, 0, (LPVOID)Size);
                                            *((_QWORD *)v706 + 5) = 0LL;
                                          }
                                          v604 = GetProcessHeap();
                                          HeapFree(v604, 0, v706);
                                          v573 = HIDWORD(v688);
                                          if ( (v688 & 0x8000000000000000uLL) != 0LL )
                                          {
                                            v700 = 0LL;
                                            v720 = v434;
                                            v704 = (SIZE_T)v423;
LABEL_804:
                                            v696 = v435;
LABEL_805:
                                            v498 = v573 | 0x10000000;
                                            if ( v498 < 0 )
                                            {
LABEL_878:
                                              v506 = v498;
                                              goto LABEL_685;
                                            }
                                            if ( !v592 || (v710 = *((_QWORD *)v592 + 1)) == 0 || !*v592 )
                                            {
                                              v506 = -805306355;
LABEL_838:
                                              v709 = 0LL;
                                              goto LABEL_685;
                                            }
                                            pcchLength = *v592 - 8LL;
                                            v709 = DirectUI::HAlloc((DirectUI *)pcchLength);
                                            v605 = (DirectUI *)v709;
                                            if ( !v709 )
                                            {
LABEL_837:
                                              v506 = -805306367;
                                              goto LABEL_838;
                                            }
                                            v606 = pcchLength;
                                            v607 = 0;
                                            v608 = (unsigned __int8 *)v710;
                                            v695 = 0;
                                            v699 = (void *)0x7F1137FAB69605ELL;
                                            v708 = v710;
                                            v714 = v709;
                                            v609 = pcchLength & 7;
                                            if ( (pcchLength & 7) != 0 )
                                            {
                                              v711 = 0;
                                              HIDWORD(v688) = 0;
                                              v691 = 0;
                                              v610 = 0;
                                              v611 = 0;
                                              v612 = 0;
                                              do
                                              {
                                                v613 = *v608;
                                                v614 = 8 * v610;
                                                ++v608;
                                                if ( v610 >= 4 )
                                                  v612 |= v613 << (56 - v614);
                                                else
                                                  v611 |= v613 << (24 - v614);
                                                v610 = v691 + 1;
                                                v691 = v610;
                                              }
                                              while ( (int)v610 < (int)v609 );
                                              v374 = v723;
                                              v615 = v709;
                                              v711 = v612;
                                              v606 = pcchLength;
                                              HIDWORD(v688) = v611;
                                              v708 = (SIZE_T)v608;
                                              LODWORD(v712) = 0;
                                              v616 = v611 ^ 0x92F65A5;
                                              v617 = v711 ^ 0x699A899C;
                                              if ( (pcchLength & 7) != 0 )
                                              {
                                                v618 = (unsigned int)v712;
                                                v619 = v611 ^ 0x92F65A5;
                                                v620 = v711 ^ 0x699A899C;
                                                do
                                                {
                                                  Size = (SIZE_T)(v615 + 1);
                                                  if ( v618 >= 4 )
                                                  {
                                                    v620 = __ROR4__(v620, 24);
                                                    v621 = v620;
                                                  }
                                                  else
                                                  {
                                                    v619 = __ROR4__(v619, 24);
                                                    v621 = v619;
                                                  }
                                                  *v615 = v621;
                                                  ++v618;
                                                  v615 = (_BYTE *)Size;
                                                }
                                                while ( (int)v618 < (int)v609 );
                                                v374 = v723;
                                                v592 = (unsigned int *)v700;
                                                v714 = (void *)Size;
                                                v607 = v695;
                                              }
                                              if ( v609 <= 4 )
                                              {
                                                v622 = 0;
                                                if ( v609 < 4 )
                                                  v616 = v616 >> (32 - 8 * v609) << (32 - 8 * v609);
                                              }
                                              else
                                              {
                                                v622 = v617 >> (64 - 8 * v609) << (64 - 8 * v609);
                                              }
                                            }
                                            else
                                            {
                                              v622 = 0;
                                              HIDWORD(v688) = 0;
                                              v616 = 0;
                                            }
                                            if ( v606 >> 3 )
                                            {
                                              v623 = HIDWORD(v699);
                                              v624 = v606 >> 3;
                                              v625 = (unsigned __int8 *)v708;
                                              v626 = HIDWORD(v688);
                                              v691 = 24670;
                                              v627 = WORD2(v699);
                                              LODWORD(v712) = HIDWORD(v699) ^ 0xAB69605E;
                                              v628 = v714;
                                              dwBytes_4 = WORD2(v699);
                                              do
                                              {
                                                v629 = v625[1];
                                                v630 = *v625;
                                                v631 = v625[4];
                                                v625 += 8;
                                                v632 = *(v625 - 5) | ((*(v625 - 6) | ((v629 | (v630 << 8)) << 8)) << 8);
                                                v633 = *(v625 - 1) | ((*(v625 - 2) | ((*(v625 - 3) | (v631 << 8)) << 8)) << 8);
                                                v634 = v622 ^ v633 ^ v623 ^ v616 ^ v632 ^ 0xAB69605E;
                                                v635 = v616 ^ v632 ^ (__ROR4__(v634, 22)
                                                                    + v627 * __ROR4__(v634 + 1419157410, 27));
                                                v636 = v634 ^ (WORD1(v699) * __ROR4__(v623 + v635, 9)
                                                             - __ROR4__(v635, 30));
                                                v637 = v635 ^ (v691 * (v636 - v627) - (v636 >> 13));
                                                v638 = v636 ^ (HIWORD(v699) * __ROR4__(WORD1(v699) ^ v637, 26)
                                                             - __ROR4__(v637, 30));
                                                v639 = v637 ^ (v623 - (v638 ^ 0xAB69605E));
                                                v640 = v638 ^ (WORD1(v699) * (v639 ^ v627)) ^ __ROR4__(v639, 6);
                                                v641 = v639 ^ (__ROR4__(v640, 30) + v691 * __ROR4__(v623 + v640, 15));
                                                v642 = v640 ^ (HIWORD(v699) * __ROR4__(v641 + 1419157410, 14)
                                                             - __ROR4__(v641, 24));
                                                v643 = v641 ^ __ROR4__(v642, 10) ^ (dwBytes_4
                                                                                  * __ROR4__(v642 ^ 0xAB69605E, 12));
                                                v644 = v642 ^ (v643 >> 10) ^ (WORD1(v699) * (v643 ^ HIWORD(v699)));
                                                v627 = dwBytes_4;
                                                v645 = v643 ^ (HIWORD(v699) * (v691 + __ROR4__(~v644, 5)));
                                                v646 = v644 ^ (v645 - HIWORD(v699)) ^ 0xAB69605E;
                                                v647 = v645 ^ ((v646 >> 2)
                                                             + dwBytes_4 * __ROR4__(v646 ^ HIWORD(v699), 30));
                                                v648 = v646 ^ (__ROR4__(v647, 25)
                                                             + WORD1(v699) * __ROR4__(v647 - v623, 6));
                                                v649 = v647 ^ (v691 * (v648 ^ dwBytes_4) + __ROR4__(v648, 9));
                                                v650 = v648 ^ (__ROR4__(v649, 25)
                                                             + HIWORD(v699) * __ROR4__(v649 ^ WORD1(v699), 27));
                                                v651 = v649 ^ v650 ^ (unsigned int)v712;
                                                v652 = v650 ^ (dwBytes_4 * (__ROR4__(v651, 3) - WORD1(v699)));
                                                v653 = v651 ^ (v691 * __ROR4__(v652 - v623, 1) - __ROR4__(v652, 6));
                                                v606 = v652 ^ (__ROR4__(v653, 18)
                                                             + (unsigned int)HIWORD(v699)
                                                             * __ROR4__(v653 - 1419157410, 29));
                                                v654 = v653 ^ (dwBytes_4 * __ROR4__(v606 - 1419157410, 17)
                                                             - __ROR4__(v606, 14));
                                                v655 = v606 ^ (v654 >> 3) ^ (WORD1(v699) * (v654 ^ v691));
                                                v656 = v655 ^ v623;
                                                v622 = v711 ^ v655;
                                                v711 = v633;
                                                v616 = v626 ^ v654 ^ __ROR4__(
                                                                       v606 ^ (v654 >> 3) ^ (WORD1(v699) * (v654 ^ v691)),
                                                                       30) ^ (v691 * __ROR4__(v656, 28));
                                                v626 = v632;
                                                v628[3] = v616;
                                                v628[7] = v622;
                                                v628[2] = __ROR4__(v616, 8);
                                                v628[6] = __ROR4__(v622, 8);
                                                v628[1] = __ROR4__(v616, 16);
                                                v628[5] = __ROR4__(v622, 16);
                                                *v628 = __ROR4__(v616, 24);
                                                v628[4] = __ROR4__(v622, 24);
                                                v628 += 8;
                                                --v624;
                                              }
                                              while ( v624 );
                                              v607 = v695;
                                              v28 = v688;
                                              v435 = (unsigned int *)v696;
                                              v374 = v723;
                                              v434 = v720;
                                              v423 = (unsigned __int8 *)v704;
                                              v592 = (unsigned int *)v700;
                                              v605 = (DirectUI *)v709;
                                            }
                                            v657 = pcchLength;
                                            for ( n = 0LL; n < pcchLength; ++n )
                                              v607 ^= *((_BYTE *)v605 + n);
                                            if ( v607 != *(_QWORD *)(pcchLength + v710) )
                                            {
                                              DirectUI::HFree(v605, (void *)v606);
                                              goto LABEL_837;
                                            }
                                            v700 = v592;
                                            v711 = 0;
                                            v699 = v605;
                                            if ( (unsigned int)pcchLength < 4 )
                                            {
LABEL_840:
                                              v659 = -1073741762;
LABEL_877:
                                              v498 = v659 | 0x10000000;
                                              goto LABEL_878;
                                            }
                                            v659 = RtlULongLongAdd((unsigned __int64)v605, 4LL, (__int64 *)&v699);
                                            if ( v659 >= 0 )
                                            {
                                              v659 = RtlUIntAdd(0, v660, (int *)&v711);
                                              if ( v659 >= 0 )
                                              {
                                                if ( v657 - v711 < (unsigned int)v663 )
                                                  goto LABEL_875;
                                                v691 = *(_DWORD *)v699;
                                                v659 = RtlULongLongAdd((unsigned __int64)v699, v663, (__int64 *)&v699);
                                                if ( v659 < 0 )
                                                  goto LABEL_876;
                                                v659 = RtlUIntAdd(v711, v664, (int *)&v711);
                                                if ( v659 < 0 )
                                                  goto LABEL_876;
                                                if ( v657 - v711 < v691 )
                                                  goto LABEL_875;
                                                v659 = RtlUIntAdd(v711, v691, (int *)&v711);
                                                if ( v659 >= 0 )
                                                {
                                                  v666 = v657;
                                                  v667 = (int *)v699;
                                                  pcchLength = v665;
                                                  if ( (char *)v662 + v666 >= (char *)v699 + v665
                                                    && v666 + (char *)v662 - (_BYTE *)v699 - v665 < 8 )
                                                  {
                                                    LODWORD(v712) = *v662;
                                                    v708 = 0LL;
                                                    v714 = 0LL;
                                                    v710 = 0LL;
                                                    HIDWORD(v688) = 0;
                                                    if ( v699 )
                                                    {
                                                      v659 = RtlULongLongAdd(
                                                               (unsigned __int64)v699,
                                                               v665,
                                                               (__int64 *)&v708);
                                                      dwBytes = v659;
                                                      v709 = v668;
                                                      v700 = v592;
                                                      v697 = v669;
                                                      if ( v659 < 0 )
                                                      {
LABEL_871:
                                                        v677 = v698;
LABEL_872:
                                                        if ( v659 < 0 || (_DWORD)v712 == v677 )
                                                          goto LABEL_877;
                                                        goto LABEL_840;
                                                      }
                                                      v670 = v708;
                                                      v671 = 4LL;
                                                      while ( (unsigned __int64)v667 < v670 )
                                                      {
                                                        v659 = RtlULongLongAdd(
                                                                 (unsigned __int64)v667,
                                                                 v671,
                                                                 (__int64 *)&v714);
                                                        if ( v659 < 0 )
                                                          goto LABEL_871;
                                                        if ( (unsigned __int64)v714 > v673 )
                                                          goto LABEL_860;
                                                        v674 = *v667;
                                                        dwBytes_4 = 0;
                                                        v659 = RtlUIntAdd(v672, v674, (int *)&dwBytes_4);
                                                        if ( v659 < 0 )
                                                          goto LABEL_877;
                                                        v659 = RtlULongLongAdd(
                                                                 (unsigned __int64)v667,
                                                                 dwBytes_4,
                                                                 (__int64 *)&v710);
                                                        dwBytes = v659;
                                                        if ( v659 < 0 )
                                                          goto LABEL_871;
                                                        v667 = (int *)v710;
                                                        if ( v710 > v670 )
                                                          goto LABEL_860;
                                                        ++HIDWORD(v688);
                                                      }
                                                      if ( v667 != (int *)v670 )
                                                      {
LABEL_860:
                                                        v659 = -1073741811;
                                                        goto LABEL_877;
                                                      }
                                                      v667 = (int *)v699;
                                                      v665 = pcchLength;
                                                    }
                                                    else
                                                    {
                                                      v659 = 0;
                                                      v709 = v662;
                                                      dwBytes = 0;
                                                      v700 = v592;
                                                      v697 = v661;
                                                    }
                                                    v675 = 0LL;
                                                    if ( v691 )
                                                    {
                                                      v676 = GetProcessHeap();
                                                      v675 = HeapAlloc(v676, 8u, pcchLength);
                                                      if ( !v675 )
                                                      {
                                                        v659 = -1073741801;
                                                        goto LABEL_877;
                                                      }
                                                      v665 = pcchLength;
                                                      v659 = 0;
                                                      dwBytes = 0;
                                                    }
                                                    if ( v667 )
                                                    {
                                                      memcpy_0(v675, v667, v665);
                                                      v659 = dwBytes;
                                                    }
                                                    v677 = HIDWORD(v688);
                                                    v698 = HIDWORD(v688);
                                                    v693 = v675;
                                                    goto LABEL_872;
                                                  }
LABEL_875:
                                                  v659 = -1073741762;
                                                }
                                              }
                                            }
LABEL_876:
                                            v709 = v662;
                                            v697 = v661;
                                            v700 = v592;
                                            goto LABEL_877;
                                          }
LABEL_801:
                                          v592 = (unsigned int *)v700;
                                          goto LABEL_805;
                                        }
                                        *((_QWORD *)v706 + 5) = v599;
                                        memcpy_0(v599, v699, v708);
                                        v591 = v706;
                                      }
                                      else
                                      {
                                        v591[8] = 0;
                                        *((_QWORD *)v591 + 5) = 0LL;
                                      }
                                      v700 = v591;
                                      v573 = 0;
                                      v696 = v435;
                                      goto LABEL_801;
                                    }
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v570 = LastError < 0;
                                    if ( LastError > 0 )
                                    {
                                      LastError = (unsigned __int16)LastError | 0x80070000;
                                      v570 = LastError < 0;
                                    }
                                    if ( !v570 )
                                    {
                                      dwBytes = -2147467259;
                                      goto LABEL_880;
                                    }
                                  }
                                  if ( LastError == -805306333 )
                                  {
                                    v506 = -2147024774;
                                    goto LABEL_685;
                                  }
                                  if ( LastError < 0 )
                                  {
                                    dwBytes = LastError;
                                    goto LABEL_880;
                                  }
                                  v572 = v691;
                                  goto LABEL_759;
                                }
                                v506 = -805306345;
                                v435 = 0LL;
LABEL_685:
                                if ( !v423 )
                                {
LABEL_687:
                                  if ( v434 )
                                  {
                                    v527 = (void *)*((_QWORD *)v434 + 1);
                                    if ( v527 )
                                    {
                                      v528 = GetProcessHeap();
                                      HeapFree(v528, 0, v527);
                                      *((_QWORD *)v434 + 1) = 0LL;
                                    }
                                    v529 = (void *)*((_QWORD *)v434 + 3);
                                    if ( v529 )
                                    {
                                      v530 = GetProcessHeap();
                                      HeapFree(v530, 0, v529);
                                      *((_QWORD *)v434 + 3) = 0LL;
                                    }
                                    v531 = (void *)*((_QWORD *)v434 + 5);
                                    if ( v531 )
                                    {
                                      v532 = GetProcessHeap();
                                      HeapFree(v532, 0, v531);
                                      *((_QWORD *)v434 + 5) = 0LL;
                                    }
                                    v533 = GetProcessHeap();
                                    HeapFree(v533, 0, v434);
                                  }
                                  v534 = v697;
                                  if ( v697 )
                                  {
                                    v535 = GetProcessHeap();
                                    HeapFree(v535, 0, v534);
                                  }
                                  if ( v435 )
                                  {
                                    v536 = GetProcessHeap();
                                    HeapFree(v536, 0, v435);
                                  }
                                  v537 = v700;
                                  if ( v700 )
                                  {
                                    v538 = (void *)*((_QWORD *)v700 + 1);
                                    if ( v538 )
                                    {
                                      v539 = GetProcessHeap();
                                      HeapFree(v539, 0, v538);
                                      v537[1] = 0LL;
                                    }
                                    v540 = (void *)v537[3];
                                    if ( v540 )
                                    {
                                      v541 = GetProcessHeap();
                                      HeapFree(v541, 0, v540);
                                      v537[3] = 0LL;
                                    }
                                    v542 = (void *)v537[5];
                                    if ( v542 )
                                    {
                                      v543 = GetProcessHeap();
                                      HeapFree(v543, 0, v542);
                                      v537[5] = 0LL;
                                    }
                                    v544 = GetProcessHeap();
                                    HeapFree(v544, 0, v537);
                                  }
                                  v545 = v709;
                                  if ( v709 )
                                  {
                                    v546 = GetProcessHeap();
                                    HeapFree(v546, 0, v545);
                                  }
                                  v371 = v693;
                                  if ( v506 >= 0 )
                                  {
                                    if ( v698 )
                                    {
                                      if ( v693 )
                                      {
                                        v708 = (SIZE_T)v693;
                                        if ( (int)RtlULongLongAdd((unsigned __int64)v693, 4LL, (__int64 *)&v708) >= 0 )
                                        {
                                          v550 = (int *)v708;
                                          if ( !*v371 )
                                            v550 = 0LL;
                                          if ( *v371 == v549 && *v550 >= 0 && v548 > 1 )
                                          {
                                            v678 = v371;
                                            v679 = 0;
                                            v699 = v371;
                                            v680 = v547;
                                            while ( !v679 )
                                            {
                                              if ( (int)RtlULongLongAdd((unsigned __int64)v678, v680, (__int64 *)&v699) < 0
                                                || (int)RtlULongLongAdd((unsigned __int64)v699, v681, (__int64 *)&v699) < 0 )
                                              {
                                                goto LABEL_716;
                                              }
                                              v678 = v699;
                                              v679 = v682 + 1;
                                            }
                                            RtlULongLongAdd((unsigned __int64)v678, v680, (__int64 *)&v699);
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_716:
                                  v2 = (void *)i1;
                                  v375 = v374;
                                  goto LABEL_548;
                                }
LABEL_686:
                                v526 = GetProcessHeap();
                                HeapFree(v526, 0, v423);
                                goto LABEL_687;
                              }
                            }
                            else
                            {
LABEL_719:
                              v554 = -1073741811;
                            }
LABEL_720:
                            v436 = v554;
                            v691 = 0;
                            goto LABEL_684;
                          }
                        }
                        dwBytes = v521;
                        v522 = GetProcessHeap();
                        HeapFree(v522, 0, (LPVOID)v708);
                      }
                    }
                  }
                }
              }
              v521 = dwBytes;
              goto LABEL_679;
            }
          }
        }
      }
LABEL_545:
      v2 = v378;
      goto LABEL_546;
    }
    HIDWORD(Src[0]) = dwBytes;
    v44 = dwBytes;
    v45 = GetProcessHeap();
    v46 = HeapAlloc(v45, 8u, v44);
    if ( !v46 )
    {
      v28 = -1073741801;
      LODWORD(v688) = -1073741801;
LABEL_61:
      v24 = v699;
      goto LABEL_522;
    }
    Src[1] = v46;
    v691 = 0;
    LODWORD(v702) = 0;
    LODWORD(Src[0]) = 0;
    Size = 0LL;
    pcchLength = (size_t)v46;
    LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v46, 4LL, (__int64 *)&v702);
    v28 = v688;
    if ( (v688 & 0x80000000) != 0LL )
      goto LABEL_518;
    if ( v46 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_115;
    v47 = v702;
    *v46 = 4;
    v48 = 0;
    *v47 = 0;
    v49 = (int *)Src[1];
    v50 = LODWORD(Src[0]) + 1;
    LODWORD(v702) = 0;
    ++LODWORD(Src[0]);
    Size = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( ii = 0; ii < v50; ++ii )
      {
        v52 = *v49;
        HIDWORD(v688) = 0;
        LODWORD(v688) = RtlUIntAdd(4u, v52, (int *)&v688 + 1);
        v28 = v688;
        if ( (v688 & 0x80000000) != 0LL )
          goto LABEL_518;
        LODWORD(v688) = RtlULongLongAdd(v53, HIDWORD(v688), (__int64 *)&pcchLength);
        v28 = v688;
        if ( (v688 & 0x80000000) != 0LL )
          goto LABEL_518;
        v49 = (int *)pcchLength;
      }
      LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v49, 4LL, (__int64 *)&v702);
      v28 = v688;
      if ( (v688 & 0x80000000) != 0LL )
        goto LABEL_518;
      if ( v54 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_115;
      v55 = v702;
      *v54 = 160;
      *v55 = *v27;
      v55[1] = v27[1];
      v55[2] = v27[2];
      v55[3] = v27[3];
      v55[4] = v27[4];
      v55[5] = v27[5];
      v55[6] = v27[6];
      v55[7] = v27[7];
      v55[8] = v27[8];
      v55[9] = v27[9];
    }
    else
    {
      HIDWORD(v688) = 0;
      LODWORD(v688) = RtlUIntAdd(4u, 160, (int *)&v688 + 1);
      v28 = v688;
      if ( (v688 & 0x80000000) != 0LL )
        goto LABEL_518;
      LODWORD(v688) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v688), (int *)Src + 1);
      v28 = v688;
      if ( (v688 & 0x80000000) != 0LL )
        goto LABEL_518;
    }
    v56 = (int *)Src[1];
    v57 = LODWORD(Src[0]) + 1;
    LODWORD(v702) = 0;
    ++LODWORD(Src[0]);
    Size = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( jj = 0; jj < v57; ++jj )
      {
        v59 = *v56;
        HIDWORD(v688) = 0;
        LODWORD(v688) = RtlUIntAdd(4u, v59, (int *)&v688 + 1);
        v28 = v688;
        if ( (v688 & 0x80000000) != 0LL )
          goto LABEL_518;
        LODWORD(v688) = RtlULongLongAdd(v60, HIDWORD(v688), (__int64 *)&pcchLength);
        v28 = v688;
        if ( (v688 & 0x80000000) != 0LL )
          goto LABEL_518;
        v56 = (int *)pcchLength;
      }
      LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v56, 4LL, (__int64 *)&v702);
      v28 = v688;
      if ( (v688 & 0x80000000) != 0LL )
        goto LABEL_518;
      if ( v61 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_115;
      v62 = v702;
      *v61 = 8;
      *v62 = *v23;
    }
    else
    {
      HIDWORD(v688) = 0;
      LODWORD(v688) = RtlUIntAdd(4u, 8, (int *)&v688 + 1);
      v28 = v688;
      if ( (v688 & 0x80000000) != 0LL )
        goto LABEL_518;
      LODWORD(v688) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v688), (int *)Src + 1);
      v28 = v688;
      if ( (v688 & 0x80000000) != 0LL )
        goto LABEL_518;
    }
    v63 = (int *)Src[1];
    v64 = LODWORD(Src[0]) + 1;
    LODWORD(v702) = 0;
    ++LODWORD(Src[0]);
    Size = 0LL;
    if ( Src[1] )
    {
      pcchLength = (size_t)Src[1];
      for ( kk = 0; kk < v64; ++kk )
      {
        v67 = *v63;
        HIDWORD(v688) = 0;
        LODWORD(v688) = RtlUIntAdd(4u, v67, (int *)&v688 + 1);
        v28 = v688;
        if ( (v688 & 0x80000000) != 0LL )
          goto LABEL_518;
        LODWORD(v688) = RtlULongLongAdd(v68, HIDWORD(v688), (__int64 *)&pcchLength);
        v28 = v688;
        if ( (v688 & 0x80000000) != 0LL )
          goto LABEL_518;
        v63 = (int *)pcchLength;
      }
      LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v63, 4LL, (__int64 *)&v702);
      v28 = v688;
      if ( (v688 & 0x80000000) != 0LL )
        goto LABEL_518;
      if ( v69 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
        goto LABEL_115;
      v70 = (SIZE_T *)v702;
      v71 = v708;
      *v69 = 8;
      *v70 = v71;
    }
    else
    {
      HIDWORD(v688) = 0;
      LODWORD(v688) = RtlUIntAdd(4u, 8, (int *)&v688 + 1);
      v28 = v688;
      if ( (v688 & 0x80000000) != 0LL )
        goto LABEL_518;
      LODWORD(v688) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v688), (int *)Src + 1);
      v28 = v688;
      if ( (v688 & 0x80000000) != 0LL )
        goto LABEL_518;
    }
    i1 = 0LL;
    ++LODWORD(Src[0]);
    if ( StringCchLengthW(L"Security-SPP-AllowBrandingOverride", v65, &i1) < 0 )
    {
      v28 = -1073741762;
LABEL_517:
      LODWORD(v688) = v28;
      goto LABEL_518;
    }
    LODWORD(v688) = RtlULongLongAdd(i1, 1LL, (__int64 *)&i1);
    v28 = v688;
    if ( (v688 & 0x80000000) == 0LL )
    {
      LODWORD(v702) = 0;
      Size = 0LL;
      v73 = (unsigned int)(2 * i1);
      if ( !(_DWORD)v73 )
      {
        v28 = -1073741811;
        goto LABEL_517;
      }
      v74 = (int *)Src[1];
      if ( Src[1] )
      {
        pcchLength = (size_t)Src[1];
        while ( v48 < v72 )
        {
          v76 = *v74;
          HIDWORD(v688) = 0;
          LODWORD(v688) = RtlUIntAdd(4u, v76, (int *)&v688 + 1);
          v28 = v688;
          if ( (v688 & 0x80000000) != 0LL )
            goto LABEL_518;
          LODWORD(v688) = RtlULongLongAdd(v77, HIDWORD(v688), (__int64 *)&pcchLength);
          v28 = v688;
          if ( (v688 & 0x80000000) != 0LL )
            goto LABEL_117;
          v74 = (int *)pcchLength;
          ++v48;
        }
        LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v74, 4LL, (__int64 *)&v702);
        v28 = v688;
        if ( (v688 & 0x80000000) == 0LL )
        {
          if ( (char *)v78 + v73 + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
            goto LABEL_115;
          v79 = v702;
          *v78 = v73;
          memcpy_0(v79, L"Security-SPP-AllowBrandingOverride", (unsigned int)v73);
          v72 = (unsigned int)Src[0];
          goto LABEL_107;
        }
      }
      else
      {
        HIDWORD(v688) = 0;
        LODWORD(v688) = RtlUIntAdd(4u, v73, (int *)&v688 + 1);
        v28 = v688;
        if ( (v688 & 0x80000000) != 0LL )
          goto LABEL_518;
        v75 = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v688), (int *)Src + 1);
        v72 = (unsigned int)Src[0];
        v28 = v75;
        LODWORD(v688) = v75;
        if ( v75 >= 0 )
        {
LABEL_107:
          LODWORD(Src[0]) = ++v72;
LABEL_118:
          v80 = (int *)Src[1];
          LODWORD(v702) = 0;
          Size = 0LL;
          if ( Src[1] )
          {
            pcchLength = (size_t)Src[1];
            for ( mm = 0; mm < v72; ++mm )
            {
              v82 = *v80;
              HIDWORD(v688) = 0;
              LODWORD(v688) = RtlUIntAdd(4u, v82, (int *)&v688 + 1);
              v28 = v688;
              if ( (v688 & 0x80000000) != 0LL )
                goto LABEL_518;
              LODWORD(v688) = RtlULongLongAdd(v83, HIDWORD(v688), (__int64 *)&pcchLength);
              v28 = v688;
              if ( (v688 & 0x80000000) != 0LL )
                goto LABEL_518;
              v80 = (int *)pcchLength;
            }
            LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v80, 4LL, (__int64 *)&v702);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            if ( v84 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
              goto LABEL_115;
            v85 = v702;
            *v84 = 4;
            *v85 = 0;
          }
          else
          {
            HIDWORD(v688) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v688 + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            LODWORD(v688) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v688), (int *)Src + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
          }
          v86 = (int *)Src[1];
          v87 = LODWORD(Src[0]) + 1;
          LODWORD(v702) = 0;
          ++LODWORD(Src[0]);
          Size = 0LL;
          if ( !Src[1] )
          {
            HIDWORD(v688) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v688 + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            LODWORD(v688) = RtlUIntAdd(HIDWORD(Src[0]), SHIDWORD(v688), (int *)Src + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
LABEL_142:
            ++LODWORD(Src[0]);
            HIDWORD(v688) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v688 + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            v692 = HIDWORD(v688);
            HIDWORD(v688) = 0;
            LODWORD(v688) = RtlUIntAdd(v93, 8, (int *)&v688 + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            LODWORD(v688) = RtlUIntAdd(v94, SHIDWORD(v688), (int *)&v692);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            HIDWORD(v688) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v688 + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            LODWORD(v688) = RtlUIntAdd(v692, SHIDWORD(v688), (int *)&v692);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            HIDWORD(v688) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v688 + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            LODWORD(v688) = RtlUIntAdd(v692, SHIDWORD(v688), (int *)&v692);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            HIDWORD(v688) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v688 + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            LODWORD(v688) = RtlUIntAdd(v692, SHIDWORD(v688), (int *)&v692);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            HIDWORD(v688) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, 4, (int *)&v688 + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            LODWORD(v688) = RtlUIntAdd(v692, SHIDWORD(v688), (int *)&v692);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            v95 = v692;
            v96 = 0LL;
            v706 = 0LL;
            dwBytes = v692;
            v710 = __rdtsc();
            v97 = 0;
            v717 = 8;
            v98 = RtlUIntAdd(8u, SHIDWORD(Src[0]), (int *)&v717);
            if ( v98 < 0 )
            {
              dwBytes = v95;
            }
            else
            {
              v99 = (v717 + 7) & 0xFFFFFFF8;
              if ( v99 < v717 )
              {
                v28 = -805306219;
LABEL_158:
                LODWORD(v688) = v28;
LABEL_159:
                v23 = v709;
                goto LABEL_61;
              }
              v717 = (v717 + 7) & 0xFFFFFFF8;
              v100 = v99;
              v101 = GetProcessHeap();
              v102 = HeapAlloc(v101, 8u, v100);
              if ( !v102 )
              {
                v28 = -805306345;
                goto LABEL_158;
              }
              *v102 = Src[0];
              i1 = (size_t)v102;
              v98 = RtlULongLongAdd((unsigned __int64)v102, 4LL, (__int64 *)&i1);
              if ( v98 < 0
                || (v104 = i1,
                    *(_DWORD *)i1 = HIDWORD(Src[0]),
                    v98 = RtlULongLongAdd(v104, v103, (__int64 *)&i1),
                    v98 < 0) )
              {
                dwBytes = v95;
                v105 = GetProcessHeap();
                HeapFree(v105, 0, v102);
                v97 = 0;
              }
              else
              {
                *(_QWORD *)((char *)v102 + v717 - 8) = v710;
                memcpy_0((void *)i1, Src[1], HIDWORD(Src[0]));
                v96 = (unsigned __int8 *)v102;
                v706 = v102;
                v97 = v717;
              }
            }
            v106 = 0LL;
            v696 = 0LL;
            v28 = v98 | 0x10000000;
            v693 = 0LL;
            v688 = (unsigned int)v28;
            v697 = 0LL;
            v700 = 0LL;
            v703 = 0LL;
            if ( v28 < 0 )
            {
LABEL_359:
              if ( !v96 )
              {
LABEL_361:
                if ( v106 )
                {
                  v288 = (void *)*((_QWORD *)v106 + 1);
                  if ( v288 )
                  {
                    v289 = GetProcessHeap();
                    HeapFree(v289, 0, v288);
                    *((_QWORD *)v106 + 1) = 0LL;
                  }
                  v290 = (void *)*((_QWORD *)v106 + 3);
                  if ( v290 )
                  {
                    v291 = GetProcessHeap();
                    HeapFree(v291, 0, v290);
                    *((_QWORD *)v106 + 3) = 0LL;
                  }
                  v292 = (void *)*((_QWORD *)v106 + 5);
                  if ( v292 )
                  {
                    v293 = GetProcessHeap();
                    HeapFree(v293, 0, v292);
                    *((_QWORD *)v106 + 5) = 0LL;
                  }
                  v294 = GetProcessHeap();
                  HeapFree(v294, 0, v106);
                }
                v295 = v693;
                v296 = 0LL;
                if ( v693 )
                {
                  v297 = GetProcessHeap();
                  HeapFree(v297, 0, v295);
                }
                v298 = v697;
                if ( v697 )
                {
                  v299 = GetProcessHeap();
                  HeapFree(v299, 0, v298);
                }
                v300 = v700;
                if ( v700 )
                {
                  v301 = (void *)*((_QWORD *)v700 + 1);
                  if ( v301 )
                  {
                    v302 = GetProcessHeap();
                    HeapFree(v302, 0, v301);
                    v300[1] = 0LL;
                  }
                  v303 = (void *)v300[3];
                  if ( v303 )
                  {
                    v304 = GetProcessHeap();
                    HeapFree(v304, 0, v303);
                    v300[3] = 0LL;
                  }
                  v296 = (void *)v300[5];
                  if ( v296 )
                  {
                    v305 = GetProcessHeap();
                    HeapFree(v305, 0, v296);
                    v296 = 0LL;
                    v300[5] = 0LL;
                  }
                  v306 = GetProcessHeap();
                  HeapFree(v306, 0, v300);
                }
                v307 = v703;
                if ( v703 )
                {
                  v308 = GetProcessHeap();
                  HeapFree(v308, 0, v307);
                }
                if ( v28 < 0 )
                  goto LABEL_159;
                v24 = v699;
                if ( !HIDWORD(v688) )
                  goto LABEL_385;
                if ( !v699 )
                  goto LABEL_436;
                v714 = v699;
                LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v699, 4LL, (__int64 *)&v714);
                v28 = v688;
                if ( (v688 & 0x80000000) != 0LL )
                {
LABEL_515:
                  v23 = v709;
                  goto LABEL_519;
                }
                v333 = (int *)v714;
                if ( *v24 == (_DWORD)v296 )
                  v333 = (int *)v296;
                if ( *v24 != v330 )
                  goto LABEL_441;
                v28 = *v333;
                LODWORD(v688) = v28;
                if ( v28 == -805306333 )
                {
                  v334 = -2147024774;
                  v691 = -2147024774;
                }
                else
                {
                  v691 = v28;
                  v334 = v28;
                  if ( v28 != -2147024774 && v28 < 0 )
                    goto LABEL_387;
                }
                if ( v332 != 6 )
                  goto LABEL_385;
                i1 = v331;
                for ( nn = (int)v296; !nn; nn = v337 + 1 )
                {
                  LODWORD(v688) = RtlULongLongAdd(v331, 4LL, (__int64 *)&i1);
                  v28 = v688;
                  if ( (v688 & 0x80000000) != 0LL )
                    goto LABEL_457;
                  LODWORD(v688) = RtlULongLongAdd(i1, v336, (__int64 *)&i1);
                  v28 = v688;
                  if ( (v688 & 0x80000000) != 0LL )
                    goto LABEL_457;
                  v331 = i1;
                }
                LODWORD(v688) = RtlULongLongAdd(v331, 4LL, (__int64 *)&i1);
                v28 = v688;
                if ( (v688 & 0x80000000) != 0LL )
                {
LABEL_457:
                  if ( v28 < 0 )
                    goto LABEL_515;
                  v339 = (SIZE_T *)v296;
                  v338 = (int)v296;
                }
                else
                {
                  v339 = (SIZE_T *)i1;
                  if ( !v338 )
                    v339 = (SIZE_T *)v296;
                }
                if ( v338 != 8 )
                  goto LABEL_441;
                v691 = v334;
                if ( !v24 )
                {
LABEL_436:
                  v28 = -1073741811;
LABEL_442:
                  LODWORD(v688) = v28;
                  goto LABEL_515;
                }
                v340 = *v339;
                v341 = (size_t)v24;
                i1 = (size_t)v24;
                v342 = (unsigned int)v296;
                Size = v340;
                while ( v342 < 2 )
                {
                  LODWORD(v688) = RtlULongLongAdd(v341, 4LL, (__int64 *)&i1);
                  v28 = v688;
                  if ( (v688 & 0x80000000) != 0LL )
                    goto LABEL_470;
                  LODWORD(v688) = RtlULongLongAdd(i1, v343, (__int64 *)&i1);
                  v28 = v688;
                  if ( (v688 & 0x80000000) != 0LL )
                    goto LABEL_470;
                  v341 = i1;
                  v342 = v344 + 1;
                }
                LODWORD(v688) = RtlULongLongAdd(v341, 4LL, (__int64 *)&i1);
                v28 = v688;
                if ( (v688 & 0x80000000) != 0LL )
                {
LABEL_470:
                  if ( v28 < 0 )
                    goto LABEL_515;
                  v346 = (int *)v296;
                  v345 = (int)v296;
                }
                else
                {
                  v346 = (int *)i1;
                  if ( !v345 )
                    v346 = (int *)v296;
                }
                if ( v345 != 4 )
                {
LABEL_441:
                  v28 = -1073741789;
                  goto LABEL_442;
                }
                v691 = v334;
                v347 = (size_t)v24;
                v348 = *v346;
                for ( i1 = (size_t)v24; ; v347 = i1 )
                {
                  v349 = RtlULongLongAdd(v347, 4LL, (__int64 *)&i1);
                  LODWORD(v688) = v349;
                  v28 = v349;
                  if ( v352 >= 3 )
                    break;
                  if ( v349 < 0 )
                    goto LABEL_514;
                  LODWORD(v688) = RtlULongLongAdd(i1, v351, (__int64 *)&i1);
                  v28 = v688;
                  if ( (v688 & 0x80000000) != 0LL )
                    goto LABEL_514;
                }
                if ( v349 < 0 )
                {
LABEL_514:
                  LODWORD(v296) = 0;
                  goto LABEL_515;
                }
                if ( v351 )
                  v353 = (const void *)i1;
                else
                  v353 = 0LL;
                v354 = (size_t)v24;
                v355 = 0;
                i1 = (size_t)v24;
                while ( v355 < (unsigned int)v350 )
                {
                  LODWORD(v688) = RtlULongLongAdd(v354, v350, (__int64 *)&i1);
                  v28 = v688;
                  if ( (v688 & 0x80000000) != 0LL )
                    goto LABEL_491;
                  LODWORD(v688) = RtlULongLongAdd(i1, *v356, (__int64 *)&i1);
                  v28 = v688;
                  if ( (v688 & 0x80000000) != 0LL )
                    goto LABEL_491;
                  v354 = i1;
                  v355 = v357 + 1;
                  v350 = 4LL;
                }
                LODWORD(v688) = RtlULongLongAdd(v354, v350, (__int64 *)&i1);
                v28 = v688;
                if ( (v688 & 0x80000000) != 0LL )
                {
LABEL_491:
                  if ( v28 < 0 )
                    goto LABEL_495;
                  v359 = 0LL;
                  v358 = 0;
                }
                else
                {
                  v359 = (_DWORD *)i1;
                  if ( !v358 )
                    v359 = 0LL;
                }
                if ( v358 == 4 )
                {
                  v360 = (size_t)v24;
                  LODWORD(v722) = *v359;
                  v361 = 0;
                  i1 = (size_t)v24;
                  while ( v361 < 5 )
                  {
                    v28 = RtlULongLongAdd(v360, 4LL, (__int64 *)&i1);
                    if ( v28 < 0 )
                      goto LABEL_505;
                    v28 = RtlULongLongAdd(i1, *v362, (__int64 *)&i1);
                    if ( v28 < 0 )
                      goto LABEL_505;
                    v360 = i1;
                    v361 = v364 + 1;
                  }
                  LODWORD(v688) = RtlULongLongAdd(v360, 4LL, (__int64 *)&i1);
                  v28 = v688;
                  if ( (v688 & 0x80000000) == 0LL )
                  {
                    v366 = (int *)i1;
                    if ( !v365 )
                      v366 = 0LL;
                    goto LABEL_507;
                  }
LABEL_505:
                  LODWORD(v688) = v28;
                  if ( v28 < 0 )
                    goto LABEL_387;
                  v366 = 0LL;
                  v365 = 0;
LABEL_507:
                  if ( v365 != 4 )
                  {
                    v28 = -1073741789;
                    goto LABEL_386;
                  }
                  if ( v708 == Size )
                  {
                    v724 = *v366;
                    if ( (unsigned int)v722 <= 4 && (unsigned int)v363 <= 4 )
                    {
                      memcpy_0(v734, v353, v363);
                      v23 = v709;
                      v718 = v348;
LABEL_520:
                      if ( v691 )
                      {
                        v28 = v691;
                        LODWORD(v688) = v691;
                      }
                      goto LABEL_522;
                    }
                    v28 = -2147024774;
                    v718 = v348;
                    goto LABEL_386;
                  }
LABEL_385:
                  v28 = -1073425151;
LABEL_386:
                  LODWORD(v688) = v28;
LABEL_387:
                  v23 = v709;
                  goto LABEL_522;
                }
                v28 = -1073741789;
                LODWORD(v688) = -1073741789;
LABEL_495:
                v23 = v709;
                v718 = 0;
                v724 = 0;
                goto LABEL_522;
              }
              goto LABEL_360;
            }
            if ( !v96 )
            {
              v28 = -805306355;
              goto LABEL_158;
            }
            if ( !v97
              || (v710 = v97,
                  Size = v97 + 8LL,
                  pcchLength = (size_t)DirectUI::HAlloc((DirectUI *)Size),
                  (v107 = pcchLength) == 0) )
            {
              v28 = -805306367;
              goto LABEL_434;
            }
            v108 = 0;
            v109 = 0LL;
            i1 = 0LL;
            v695 = 0;
            do
              v108 ^= v96[v109++];
            while ( v109 < v97 );
            v695 = v108;
            v704 = 0xC81ECB17B1B54A58uLL;
            v715 = (void *)pcchLength;
            v110 = v96;
            v111 = v97 & 7;
            if ( (v97 & 7) != 0 )
            {
              v112 = 0;
              v113 = 0;
              v114 = 0;
              v698 = 0;
              v692 = 0;
              if ( v111 )
              {
                do
                {
                  v115 = *v110++;
                  v698 = 8 * v114;
                  if ( v114 >= 4 )
                    v112 |= v115 << (56 - v698);
                  else
                    v113 |= v115 << (24 - v698);
                  ++v114;
                }
                while ( (int)v114 < v111 );
                v692 = v113;
                v698 = v112;
              }
              v116 = v113 ^ 0xB17A307A;
              v117 = v112 ^ 0x42F6B18D;
              v118 = 0;
              v119 = v116;
              v120 = v117;
              if ( v111 )
              {
                v121 = (_BYTE *)pcchLength;
                do
                {
                  v715 = v121 + 1;
                  if ( v118 >= 4 )
                  {
                    v120 = __ROR4__(v120, 24);
                    v122 = v120;
                  }
                  else
                  {
                    v119 = __ROR4__(v119, 24);
                    v122 = v119;
                  }
                  *v121 = v122;
                  ++v118;
                  v121 = v715;
                }
                while ( (int)v118 < v111 );
              }
              if ( (unsigned int)v111 <= 4 )
              {
                v123 = 0;
                if ( (unsigned int)v111 < 4 )
                  v116 = v116 >> (32 - 8 * v111) << (32 - 8 * v111);
              }
              else
              {
                v123 = v117 >> (64 - 8 * v111) << (64 - 8 * v111);
              }
            }
            else
            {
              v116 = 0;
              v123 = -1;
              v692 = 0;
              v698 = 0;
            }
            *(_QWORD *)&lpMem = v710 >> 3;
            if ( v710 >> 3 )
            {
              v124 = v715;
              v125 = lpMem;
              v126 = v698;
              v127 = v692;
              LODWORD(v712) = WORD1(v704);
              v128 = 19032;
              dwBytes_4 = HIWORD(v704);
              v129 = HIDWORD(v704) ^ 0xB1B54A58;
              LODWORD(v688) = 19032;
              do
              {
                v130 = v110[3] | ((v110[2] | ((v110[1] | (*v110 << 8)) << 8)) << 8);
                v131 = v110[7] | ((v110[6] | ((v110[5] | (v110[4] << 8)) << 8)) << 8);
                *(_QWORD *)&lpMem = v110 + 8;
                v132 = v123 ^ v131;
                v133 = (v123 ^ v131) - v128;
                v134 = __ROR4__(v116 ^ v130 ^ v133, 15);
                v135 = v116 ^ v130 ^ HIDWORD(v704) ^ v133;
                v136 = v132 ^ (__ROR4__(v135, 7) + WORD1(v704) * v134);
                v137 = v135 ^ (WORD2(v704) * __ROR4__(v136 - 1313519016, 9) - __ROR4__(v136, 10));
                v138 = v136 ^ (__ROR4__(v137, 27) + HIWORD(v704) * __ROR4__(v137 ^ WORD2(v704), 28));
                v139 = v137 ^ (HIDWORD(v704) - (v138 ^ 0xB1B54A58));
                v140 = v138 ^ (WORD1(v704) * (v139 - v688) - (v139 >> 6));
                v141 = v139 ^ (v688 * (WORD2(v704) ^ __ROR4__(v140, 15)));
                v142 = v140 ^ (WORD2(v704) * (dwBytes_4 + __ROR4__(~v141, 3)));
                v143 = v141 ^ (v142 - v688 - HIDWORD(v704));
                v144 = v142 ^ ((_DWORD)v712 * (v143 ^ HIWORD(v704))) ^ __ROR4__(v143, 10);
                v145 = v143 ^ __ROR4__(v144, 3) ^ (WORD2(v704) * __ROR4__(v144 ^ v688, 26));
                v146 = v144 ^ (v688 * (__ROR4__(v145, 15) - HIWORD(v704)));
                v147 = v145 ^ (v688 * (dwBytes_4 ^ v146)) ^ ((v146 ^ (v146 >> 14)) >> 1) ^ (v688
                                                                                          * __ROR4__(
                                                                                              v146 - WORD2(v704),
                                                                                              29));
                v148 = v146 ^ (WORD1(v704) * (v147 - WORD2(v704)) - (v147 >> 13));
                v149 = v147 ^ __ROR4__(v148, 11) ^ (WORD2(v704) * __ROR4__(-1313519016 - v148, 9));
                v150 = v148 ^ (v149 + 1313519016 - HIWORD(v704));
                v151 = v149 ^ (v688 * (v150 ^ WORD1(v704)) - __ROR4__(v150, 7));
                v152 = v150 ^ (WORD1(v704) * __ROR4__(v151 ^ HIWORD(v704), 28) - __ROR4__(v151, 16));
                v153 = v151 ^ (__ROR4__(v152, 4) + WORD2(v704) * __ROR4__(-1313519016 - v152, 10));
                v154 = v152 ^ __ROR4__(v153, 9) ^ (HIWORD(v704) * __ROR4__(v153 + 1313519016, 4));
                v155 = v153 ^ (v688 * __ROR4__(v154 ^ HIDWORD(v704), 24) - __ROR4__(v154, 30));
                v156 = v154 ^ (WORD1(v704) * __ROR4__(HIDWORD(v704) - v155, 11) - __ROR4__(v155, 12));
                v157 = v127;
                v127 = v130;
                v110 = (unsigned __int8 *)lpMem;
                v158 = v155 ^ (v156 >> 8) ^ (WORD2(v704) * (v156 ^ WORD1(v704)));
                v116 = v158 ^ v157;
                v124[3] = v116;
                v159 = v156 ^ v126 ^ v129;
                v128 = v688;
                v123 = v158 ^ v159;
                v124[7] = v123;
                v126 = v131;
                v124[2] = __ROR4__(v116, 8);
                v124[6] = __ROR4__(v123, 8);
                v124[1] = __ROR4__(v116, 16);
                v124[5] = __ROR4__(v123, 16);
                *v124 = __ROR4__(v116, 24);
                v124[4] = __ROR4__(v123, 24);
                v124 += 8;
                --v125;
              }
              while ( v125 );
              v108 = v695;
              v106 = (int *)v696;
              v96 = (unsigned __int8 *)v706;
              v27 = v714;
              v107 = pcchLength;
            }
            *(_QWORD *)(v107 + v710) = v108;
            v160 = GetProcessHeap();
            v161 = HeapAlloc(v160, 8u, 0x30uLL);
            *(_QWORD *)&lpMem = v161;
            v162 = (size_t)v161;
            if ( v161 )
            {
              v175 = Size;
              *v161 = Size;
              v176 = GetProcessHeap();
              v177 = HeapAlloc(v176, 8u, v175);
              if ( v177 )
              {
                *(_QWORD *)(v162 + 8) = v177;
                memcpy_0(v177, (const void *)pcchLength, v175);
                *(_DWORD *)(v162 + 16) = 160;
                v178 = GetProcessHeap();
                v179 = HeapAlloc(v178, 8u, 0xA0uLL);
                if ( v179 )
                {
                  *(_QWORD *)(v162 + 24) = v179;
                  *v179 = xmmword_1807241B0;
                  v179[1] = xmmword_1807241C0;
                  v179[2] = xmmword_1807241D0;
                  v179[3] = xmmword_1807241E0;
                  v179[4] = xmmword_1807241F0;
                  v179[5] = xmmword_180724200;
                  v179[6] = xmmword_180724210;
                  v179[7] = xmmword_180724220;
                  v179[8] = xmmword_180724230;
                  v179[9] = xmmword_180724240;
                  *(_DWORD *)(v162 + 32) = 8;
                  v180 = GetProcessHeap();
                  v181 = HeapAlloc(v180, 8u, 8uLL);
                  if ( v181 )
                  {
                    *(_QWORD *)(v162 + 40) = v181;
                    v163 = 0;
                    *v181 = qword_180724250;
                    i1 = v162;
                    v106 = (int *)v162;
                    v164 = 0LL;
LABEL_197:
                    v165 = GetProcessHeap();
                    HeapFree(v165, 0, (LPVOID)pcchLength);
                    if ( v164 )
                    {
                      Size = v164[1];
                      if ( Size )
                      {
                        v166 = GetProcessHeap();
                        HeapFree(v166, 0, (LPVOID)Size);
                        v164[1] = 0LL;
                      }
                      Size = v164[3];
                      if ( Size )
                      {
                        v167 = GetProcessHeap();
                        HeapFree(v167, 0, (LPVOID)Size);
                        v164[3] = 0LL;
                      }
                      Size = v164[5];
                      if ( Size )
                      {
                        v168 = GetProcessHeap();
                        HeapFree(v168, 0, (LPVOID)Size);
                        v164[5] = 0LL;
                      }
                      v169 = GetProcessHeap();
                      HeapFree(v169, 0, v164);
                    }
                    v28 = v163 | 0x10000000;
                    LODWORD(v688) = v28;
                    if ( v28 < 0 )
                      goto LABEL_360;
                    v170 = *v106;
                    dwBytes_4 = 0;
                    LODWORD(v688) = 4;
                    v171 = RtlUIntAdd(4u, v170, (int *)&v688);
                    if ( v171 >= 0 )
                    {
                      v171 = RtlUIntAdd(v688, 4, (int *)&v688);
                      if ( v171 >= 0 )
                      {
                        v171 = RtlUIntAdd(v688, v106[4], (int *)&v688);
                        if ( v171 >= 0 )
                        {
                          v171 = RtlUIntAdd(v688, 4, (int *)&v688);
                          if ( v171 >= 0 )
                          {
                            v171 = RtlUIntAdd(v688, v106[8], (int *)&v688);
                            if ( v171 >= 0 )
                            {
                              v172 = v688;
                              v173 = GetProcessHeap();
                              v710 = (SIZE_T)HeapAlloc(v173, 8u, v172);
                              v174 = v710;
                              if ( !v710 )
                              {
                                v28 = -805306345;
LABEL_434:
                                LODWORD(v688) = v28;
                                goto LABEL_360;
                              }
                              v187 = *v106;
                              v696 = (void *)v710;
                              *(_DWORD *)v710 = v187;
                              v171 = RtlULongLongAdd(v174, 4LL, (__int64 *)&v696);
                              if ( v171 < 0 )
                                goto LABEL_231;
                              memcpy_0(v696, *((const void **)v106 + 1), (unsigned int)*v106);
                              v171 = RtlULongLongAdd((unsigned __int64)v696, (unsigned int)*v106, (__int64 *)&v696);
                              if ( v171 < 0 )
                                goto LABEL_231;
                              v188 = v696;
                              *(_DWORD *)v696 = v106[4];
                              v171 = RtlULongLongAdd((unsigned __int64)v188, 4LL, (__int64 *)&v696);
                              if ( v171 < 0
                                || (memcpy_0(v696, *((const void **)v106 + 3), (unsigned int)v106[4]),
                                    v171 = RtlULongLongAdd(
                                             (unsigned __int64)v696,
                                             (unsigned int)v106[4],
                                             (__int64 *)&v696),
                                    v171 < 0)
                                || (v189 = v696,
                                    *(_DWORD *)v696 = v106[8],
                                    v171 = RtlULongLongAdd((unsigned __int64)v189, 4LL, (__int64 *)&v696),
                                    v171 < 0)
                                || (memcpy_0(v696, *((const void **)v106 + 5), (unsigned int)v106[8]),
                                    v171 = RtlULongLongAdd(
                                             (unsigned __int64)v696,
                                             (unsigned int)v106[8],
                                             (__int64 *)&v696),
                                    v171 < 0) )
                              {
LABEL_231:
                                v190 = GetProcessHeap();
                                HeapFree(v190, 0, (LPVOID)v710);
                              }
                              else
                              {
                                v693 = (LPVOID)v710;
                                dwBytes_4 = v688;
                              }
                            }
                          }
                        }
                      }
                    }
                    v28 = v171 | 0x10000000;
                    LODWORD(v688) = v28;
                    if ( v28 < 0 )
                      goto LABEL_360;
                    v726 = 8;
                    v191 = RtlUIntAdd(8u, dwBytes, (int *)&v726);
                    v28 = v191 | 0x10000000;
                    LODWORD(v688) = v191 | 0x10000000;
                    if ( v191 < 0 )
                      goto LABEL_360;
                    v192 = ((unsigned __int64)v726 + 7) >> 3;
                    if ( 8 * (int)v192 < v726 )
                    {
                      v28 = -1073741675;
                      goto LABEL_434;
                    }
                    v730 = 8 * v192;
                    LODWORD(v688) = RtlUIntAdd(8 * (int)v192, 8, &v730);
                    v28 = v688;
                    if ( (v688 & 0x80000000) != 0LL )
                    {
LABEL_360:
                      v287 = GetProcessHeap();
                      HeapFree(v287, 0, v96);
                      goto LABEL_361;
                    }
                    if ( Src[1] && LODWORD(Src[0]) > 1 )
                    {
                      v194 = Src[1];
                      v195 = 0;
                      i1 = (size_t)Src[1];
                      while ( !v195 )
                      {
                        LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v194, 4LL, (__int64 *)&i1);
                        v28 = v688;
                        if ( (v688 & 0x80000000) != 0LL )
                          goto LABEL_247;
                        LODWORD(v688) = RtlULongLongAdd(i1, *v196, (__int64 *)&i1);
                        v28 = v688;
                        if ( (v688 & 0x80000000) != 0LL )
                          goto LABEL_247;
                        v194 = (_DWORD *)i1;
                        v195 = 1;
                      }
                      LODWORD(v712) = *v194;
                      LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v194, 4LL, (__int64 *)&i1);
                      v28 = v688;
                      if ( (v688 & 0x80000000) != 0LL )
                        goto LABEL_247;
                      if ( v197 && LODWORD(Src[0]) > 2 )
                      {
                        i1 = v197;
                        for ( i2 = 0; i2 < 2; ++i2 )
                        {
                          LODWORD(v688) = RtlULongLongAdd(v197, 4LL, (__int64 *)&i1);
                          v28 = v688;
                          if ( (v688 & 0x80000000) != 0LL )
                            goto LABEL_247;
                          LODWORD(v688) = RtlULongLongAdd(i1, *v203, (__int64 *)&i1);
                          v28 = v688;
                          if ( (v688 & 0x80000000) != 0LL )
                            goto LABEL_247;
                          v197 = i1;
                        }
                        LODWORD(v688) = RtlULongLongAdd(v197, 4LL, (__int64 *)&i1);
                        v28 = v688;
                        if ( (v688 & 0x80000000) == 0LL )
                        {
                          v692 = 4;
                          LODWORD(v688) = RtlUIntAdd(4u, v730, (int *)&v692);
                          v28 = v688;
                          if ( (v688 & 0x80000000) != 0LL )
                            goto LABEL_264;
                          LODWORD(v688) = RtlUIntAdd(v692, 4, (int *)&v692);
                          v28 = v688;
                          if ( (v688 & 0x80000000) != 0LL
                            || (LODWORD(v688) = RtlUIntAdd(v692, (int)v712, (int *)&v692),
                                v28 = v688,
                                (v688 & 0x80000000) != 0LL)
                            || (LODWORD(v688) = RtlUIntAdd(v692, 4, (int *)&v692), v28 = v688,
                                                                                   (v688 & 0x80000000) != 0LL)
                            || (LODWORD(v688) = RtlUIntAdd(v692, *v204, (int *)&v692),
                                v28 = v688,
                                (v688 & 0x80000000) != 0LL) )
                          {
LABEL_264:
                            v198 = 0;
                            v698 = 0;
                            if ( v28 < 0 )
                            {
LABEL_267:
                              v693 = v193;
                              goto LABEL_360;
                            }
                          }
                          else
                          {
                            v198 = v692;
                            v698 = v692;
                          }
                          if ( v198 > 0x400000 )
                          {
                            v28 = -2147418113;
                            LODWORD(v688) = -2147418113;
                            goto LABEL_267;
                          }
                          goto LABEL_248;
                        }
LABEL_247:
                        v198 = 0;
                        v698 = 0;
                        if ( v28 < 0 )
                          goto LABEL_360;
LABEL_248:
                        v693 = v193;
                        v199 = v198;
                        v200 = GetProcessHeap();
                        v697 = HeapAlloc(v200, 8u, v199);
                        if ( !v697 )
                        {
                          v28 = -805306345;
                          LODWORD(v688) = -805306345;
                          v697 = 0LL;
                          goto LABEL_360;
                        }
                        v201 = v693;
                        phModule = 0LL;
                        v736 = 0LL;
                        v737 = 0LL;
                        if ( !v693 )
                        {
                          v28 = -2147024809;
LABEL_302:
                          LODWORD(v688) = v28;
LABEL_303:
                          v693 = v201;
                          goto LABEL_360;
                        }
                        LODWORD(v737) = dwBytes_4;
                        *(_QWORD *)((char *)&v737 + 4) = v698;
                        *(_QWORD *)&v736 = v693;
                        *((_QWORD *)&v736 + 1) = v697;
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                          && (v206 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v207 = ((__int64 (__fastcall *)(__int64, __int128 *))v206)(134LL, &v736);
                          v28 = v207 | 0x10000000;
                          LODWORD(v688) = v207 | 0x10000000;
                          if ( v207 >= 0 )
                          {
                            v208 = DWORD1(v737);
                            goto LABEL_280;
                          }
                        }
                        else
                        {
                          v205 = GetLastError();
                          LODWORD(v688) = v205;
                          v28 = v205;
                          if ( v205 > 0 )
                          {
                            v28 = (unsigned __int16)v205 | 0x80070000;
                            LODWORD(v688) = v28;
                          }
                          if ( v28 >= 0 )
                          {
                            v28 = -2147467259;
                            goto LABEL_302;
                          }
                        }
                        if ( v28 == -805306333 )
                        {
                          v28 = -2147024774;
                          goto LABEL_434;
                        }
                        if ( v28 < 0 )
                          goto LABEL_303;
                        v208 = v698;
LABEL_280:
                        v209 = (unsigned int *)v697;
                        dwBytes = 0;
                        v696 = v697;
                        if ( v208 >= 4 )
                        {
                          v211 = RtlULongLongAdd((unsigned __int64)v697, 4LL, (__int64 *)&v696);
                          if ( v211 < 0 )
                            goto LABEL_326;
                          v211 = RtlUIntAdd(0, v210, (int *)&dwBytes);
                          if ( v211 < 0 )
                          {
                            v697 = v209;
                            goto LABEL_325;
                          }
                          v214 = *v209;
                          v692 = v214;
                          if ( v213 - dwBytes >= (unsigned int)v214 )
                          {
                            v710 = v214;
                            v715 = v696;
                            v211 = RtlULongLongAdd((unsigned __int64)v696, (unsigned int)v214, (__int64 *)&v696);
                            if ( v211 < 0 )
                              goto LABEL_326;
                            v211 = RtlUIntAdd(dwBytes, v215, (int *)&dwBytes);
                            if ( v211 < 0 )
                              goto LABEL_326;
                            if ( v216 - dwBytes >= 4 )
                            {
                              v698 = *(_DWORD *)v696;
                              v211 = RtlULongLongAdd((unsigned __int64)v696, 4LL, (__int64 *)&v696);
                              if ( v211 < 0 )
                                goto LABEL_326;
                              v211 = RtlUIntAdd(dwBytes, v217, (int *)&dwBytes);
                              if ( v211 < 0 )
                                goto LABEL_326;
                              if ( v218 - dwBytes >= v698 )
                              {
                                pcchLength = v698;
                                v706 = v696;
                                v211 = RtlULongLongAdd((unsigned __int64)v696, v698, (__int64 *)&v696);
                                if ( v211 < 0 )
                                  goto LABEL_326;
                                v211 = RtlUIntAdd(dwBytes, v698, (int *)&dwBytes);
                                if ( v211 < 0 )
                                  goto LABEL_326;
                                if ( v219 - dwBytes >= 4 )
                                {
                                  dwBytes_4 = *(_DWORD *)v696;
                                  v211 = RtlULongLongAdd((unsigned __int64)v696, 4LL, (__int64 *)&v696);
                                  if ( v211 < 0 )
                                    goto LABEL_326;
                                  v211 = RtlUIntAdd(dwBytes, v220, (int *)&dwBytes);
                                  if ( v211 < 0 )
                                    goto LABEL_326;
                                  if ( v221 - dwBytes >= dwBytes_4 )
                                  {
                                    v211 = RtlUIntAdd(dwBytes, dwBytes_4, (int *)&dwBytes);
                                    if ( v211 >= 0 )
                                    {
                                      if ( v223 != dwBytes || v692 + v222 + v698 + 12LL != v223 )
                                        goto LABEL_299;
                                      v224 = GetProcessHeap();
                                      v225 = (unsigned int *)HeapAlloc(v224, 8u, 0x30uLL);
                                      i1 = (size_t)v225;
                                      v226 = v225;
                                      if ( !v225 )
                                      {
                                        v28 = -805306345;
                                        goto LABEL_302;
                                      }
                                      v700 = 0LL;
                                      if ( v715 )
                                      {
                                        *v225 = v692;
                                        v227 = GetProcessHeap();
                                        v228 = HeapAlloc(v227, 8u, v710);
                                        if ( !v228 )
                                          goto LABEL_314;
                                        *((_QWORD *)v226 + 1) = v228;
                                        memcpy_0(v228, v715, v710);
                                      }
                                      else
                                      {
                                        *v225 = 0;
                                        *((_QWORD *)v225 + 1) = 0LL;
                                      }
                                      if ( !v706 )
                                      {
                                        v226[4] = 0;
                                        *((_QWORD *)v226 + 3) = 0LL;
                                        goto LABEL_312;
                                      }
                                      v226[4] = v698;
                                      v229 = GetProcessHeap();
                                      v230 = HeapAlloc(v229, 8u, pcchLength);
                                      if ( v230 )
                                      {
                                        *((_QWORD *)v226 + 3) = v230;
                                        memcpy_0(v230, v706, pcchLength);
LABEL_312:
                                        if ( v696 )
                                        {
                                          v231 = dwBytes_4;
                                          v226[8] = dwBytes_4;
                                          v710 = v231;
                                          v232 = GetProcessHeap();
                                          v233 = HeapAlloc(v232, 8u, v710);
                                          if ( !v233 )
                                            goto LABEL_314;
                                          *((_QWORD *)v226 + 5) = v233;
                                          memcpy_0(v233, v696, v710);
                                        }
                                        else
                                        {
                                          v226[8] = 0;
                                          *((_QWORD *)v226 + 5) = 0LL;
                                        }
                                        v212 = v226;
                                        v700 = v226;
                                        v211 = 0;
LABEL_325:
                                        v693 = v201;
                                        v706 = v96;
                                        v696 = v106;
                                        goto LABEL_327;
                                      }
LABEL_314:
                                      v211 = -1073741801;
                                      v234 = i1;
                                      v696 = v106;
                                      v706 = v96;
                                      v693 = v201;
                                      Size = *(_QWORD *)(i1 + 8);
                                      if ( Size )
                                      {
                                        v235 = GetProcessHeap();
                                        HeapFree(v235, 0, (LPVOID)Size);
                                        v234 = i1;
                                        *(_QWORD *)(i1 + 8) = 0LL;
                                      }
                                      Size = *(_QWORD *)(v234 + 24);
                                      if ( Size )
                                      {
                                        v236 = GetProcessHeap();
                                        HeapFree(v236, 0, (LPVOID)Size);
                                        v234 = i1;
                                        *(_QWORD *)(i1 + 24) = 0LL;
                                      }
                                      Size = *(_QWORD *)(v234 + 40);
                                      if ( Size )
                                      {
                                        v237 = GetProcessHeap();
                                        HeapFree(v237, 0, (LPVOID)Size);
                                        *(_QWORD *)(i1 + 40) = 0LL;
                                      }
                                      v238 = GetProcessHeap();
                                      HeapFree(v238, 0, (LPVOID)i1);
                                      v212 = 0LL;
                                      v700 = 0LL;
                                      v696 = v106;
                                      v706 = v96;
                                      v693 = v201;
LABEL_327:
                                      v28 = v211 | 0x10000000;
                                      LODWORD(v688) = v28;
                                      if ( v28 < 0 )
                                        goto LABEL_360;
                                      if ( !v212 || (v715 = (void *)*((_QWORD *)v212 + 1)) == 0LL || !*v212 )
                                      {
                                        v28 = -805306355;
LABEL_358:
                                        LODWORD(v688) = v28;
                                        v703 = 0LL;
                                        goto LABEL_359;
                                      }
                                      v239 = *v212 - 8LL;
                                      v712 = (DirectUI *)v239;
                                      v703 = DirectUI::HAlloc((DirectUI *)v239);
                                      v240 = (DirectUI *)v703;
                                      if ( !v703 )
                                      {
LABEL_357:
                                        v28 = -805306367;
                                        goto LABEL_358;
                                      }
                                      v241 = (unsigned __int8 *)v715;
                                      v242 = 0;
                                      v695 = 0;
                                      v704 = 0x7F1137FAB69605ELL;
                                      i1 = (size_t)v715;
                                      v710 = (SIZE_T)v703;
                                      v243 = v239 & 7;
                                      if ( (v239 & 7) != 0 )
                                      {
                                        v244 = 0;
                                        dwBytes = 0;
                                        LODWORD(v688) = 0;
                                        v245 = 0;
                                        do
                                        {
                                          v246 = *v241++;
                                          dwBytes_4 = 8 * v244;
                                          if ( (unsigned int)v244 >= 4 )
                                          {
                                            v247 = (v246 << (56 - dwBytes_4)) | dwBytes;
                                            dwBytes = v247;
                                          }
                                          else
                                          {
                                            v247 = dwBytes;
                                            v245 |= v246 << (24 - dwBytes_4);
                                          }
                                          ++v244;
                                        }
                                        while ( v244 < (int)v243 );
                                        LODWORD(v688) = v245;
                                        i1 = (size_t)v241;
                                        v698 = 0;
                                        v248 = v247 ^ 0x699A899C;
                                        v249 = v245 ^ 0x92F65A5;
                                        v250 = v245 ^ 0x92F65A5;
                                        v251 = v248;
                                        if ( (v239 & 7) != 0 )
                                        {
                                          v252 = v703;
                                          do
                                          {
                                            Size = (SIZE_T)(v252 + 1);
                                            if ( v698 >= 4 )
                                            {
                                              v251 = __ROR4__(v251, 24);
                                              v253 = v251;
                                            }
                                            else
                                            {
                                              v250 = __ROR4__(v250, 24);
                                              v253 = v250;
                                            }
                                            ++v698;
                                            *v252 = v253;
                                            v252 = (_BYTE *)Size;
                                          }
                                          while ( (int)v698 < (int)v243 );
                                          v710 = Size;
                                        }
                                        if ( (unsigned int)v243 <= 4 )
                                        {
                                          v254 = 0;
                                          if ( (unsigned int)v243 < 4 )
                                          {
                                            v243 = (unsigned int)(32 - 8 * v243);
                                            v249 = v249 >> v243 << v243;
                                          }
                                        }
                                        else
                                        {
                                          v243 = (unsigned int)(64 - 8 * v243);
                                          v254 = v248 >> v243 << v243;
                                        }
                                        v241 = (unsigned __int8 *)i1;
                                      }
                                      else
                                      {
                                        v254 = 0;
                                        LODWORD(v688) = 0;
                                        v249 = 0;
                                        dwBytes = -1;
                                      }
                                      if ( v239 >> 3 )
                                      {
                                        v255 = HIDWORD(v704);
                                        v256 = v239 >> 3;
                                        v257 = (_BYTE *)v710;
                                        v258 = v688;
                                        v698 = WORD2(v704);
                                        v692 = 24670;
                                        v259 = dwBytes;
                                        do
                                        {
                                          v260 = v241[3] | ((v241[2] | (((*v241 << 8) | v241[1]) << 8)) << 8);
                                          v261 = v249 ^ v260;
                                          v262 = v241[7] | ((v241[6] | ((v241[5] | (v241[4] << 8)) << 8)) << 8);
                                          i1 = (size_t)(v241 + 8);
                                          v263 = v254 ^ v262 ^ v255 ^ v249 ^ v260 ^ 0xAB69605E;
                                          v264 = v261 ^ (__ROR4__(v263, 22) + v698 * __ROR4__(v263 + 1419157410, 27));
                                          v265 = v263 ^ (WORD1(v704) * __ROR4__(v255 + v264, 9) - __ROR4__(v264, 30));
                                          v266 = v264 ^ (v692 * (v265 - v698) - (v265 >> 13));
                                          v267 = v265 ^ (HIWORD(v704) * __ROR4__(WORD1(v704) ^ v266, 26)
                                                       - __ROR4__(v266, 30));
                                          v268 = v266 ^ (v255 - (v267 ^ 0xAB69605E));
                                          v269 = v267 ^ (WORD1(v704) * (v268 ^ v698)) ^ __ROR4__(v268, 6);
                                          v270 = v268 ^ (__ROR4__(v269, 30) + v692 * __ROR4__(v255 + v269, 15));
                                          v271 = v269 ^ (HIWORD(v704) * __ROR4__(v270 + 1419157410, 14)
                                                       - __ROR4__(v270, 24));
                                          v272 = v270 ^ __ROR4__(v271, 10) ^ (v698 * __ROR4__(v271 ^ 0xAB69605E, 12));
                                          v273 = v272 ^ (HIWORD(v704)
                                                       * (v692
                                                        + __ROR4__(
                                                            ~(v271 ^ (v272 >> 10) ^ (WORD1(v704) * (v272 ^ HIWORD(v704)))),
                                                            5)));
                                          v274 = v271 ^ (v272 >> 10) ^ (WORD1(v704) * (v272 ^ HIWORD(v704))) ^ (v273 - HIWORD(v704)) ^ 0xAB69605E;
                                          v275 = v273 ^ ((v274 >> 2) + v698 * __ROR4__(v274 ^ HIWORD(v704), 30));
                                          v276 = v274 ^ (__ROR4__(v275, 25) + WORD1(v704) * __ROR4__(v275 - v255, 6));
                                          v277 = v275 ^ (v692 * (v276 ^ v698) + __ROR4__(v276, 9));
                                          v278 = v276 ^ (__ROR4__(v277, 25)
                                                       + HIWORD(v704) * __ROR4__(v277 ^ WORD1(v704), 27));
                                          v279 = v255 ^ v277 ^ v278 ^ 0xAB69605E;
                                          v280 = v278 ^ (v698 * (__ROR4__(v279, 3) - WORD1(v704)));
                                          v281 = v279 ^ (v692 * __ROR4__(v280 - v255, 1) - __ROR4__(v280, 6));
                                          v282 = v280 ^ (__ROR4__(v281, 18)
                                                       + HIWORD(v704) * __ROR4__(v281 - 1419157410, 29));
                                          v241 = (unsigned __int8 *)i1;
                                          v243 = v281 ^ (v698 * __ROR4__(v282 - 1419157410, 17) - __ROR4__(v282, 14));
                                          v283 = v282 ^ ((unsigned int)v243 >> 3) ^ (WORD1(v704) * (v243 ^ v692));
                                          v284 = __ROR4__(v283, 30);
                                          v285 = v255 ^ v283;
                                          v254 = v259 ^ v283;
                                          v259 = v262;
                                          v249 = v258 ^ v243 ^ v284 ^ (v692 * __ROR4__(v285, 28));
                                          v258 = v260;
                                          v257[3] = v249;
                                          v257[7] = v254;
                                          v257[2] = __ROR4__(v249, 8);
                                          v257[6] = __ROR4__(v254, 8);
                                          v257[1] = __ROR4__(v249, 16);
                                          v257[5] = __ROR4__(v254, 16);
                                          *v257 = __ROR4__(v249, 24);
                                          v257[4] = __ROR4__(v254, 24);
                                          v257 += 8;
                                          --v256;
                                        }
                                        while ( v256 );
                                        v242 = v695;
                                        v106 = (int *)v696;
                                        v96 = (unsigned __int8 *)v706;
                                        v27 = v714;
                                        v201 = v693;
                                        v240 = (DirectUI *)v703;
                                        v239 = (unsigned __int64)v712;
                                      }
                                      for ( i3 = 0LL; i3 < v239; ++i3 )
                                        v242 ^= *((_BYTE *)v240 + i3);
                                      if ( v242 != *(_QWORD *)((char *)v715 + v239) )
                                      {
                                        DirectUI::HFree(v240, (void *)v243);
                                        goto LABEL_357;
                                      }
                                      v693 = v201;
                                      v692 = 0;
                                      i1 = (size_t)v240;
                                      if ( (unsigned int)v239 < 4 )
                                      {
LABEL_392:
                                        v309 = -1073741762;
LABEL_398:
                                        v28 = v309 | 0x10000000;
                                        LODWORD(v688) = v28;
                                        goto LABEL_359;
                                      }
                                      v309 = RtlULongLongAdd((unsigned __int64)v240, 4LL, (__int64 *)&i1);
                                      if ( v309 >= 0 )
                                      {
                                        v309 = RtlUIntAdd(0, v310, (int *)&v692);
                                        if ( v309 >= 0 )
                                        {
                                          if ( (unsigned int)v712 - v692 < v313 )
                                            goto LABEL_396;
                                          dwBytes = *(_DWORD *)i1;
                                          v309 = RtlULongLongAdd(i1, 4LL, (__int64 *)&i1);
                                          if ( v309 < 0 )
                                            goto LABEL_397;
                                          v309 = RtlUIntAdd(v692, v314, (int *)&v692);
                                          if ( v309 < 0 )
                                            goto LABEL_397;
                                          if ( (unsigned int)v712 - v692 < dwBytes )
                                          {
LABEL_396:
                                            v309 = -1073741762;
                                          }
                                          else
                                          {
                                            v309 = RtlUIntAdd(v692, dwBytes, (int *)&v692);
                                            if ( v309 >= 0 )
                                            {
                                              pcchLength = v315;
                                              if ( (unsigned __int64)v703 + (unsigned int)v712 >= (unsigned int)v315
                                                                                                + i1 )
                                              {
                                                v316 = (const void *)i1;
                                                if ( (unsigned __int64)v703
                                                   + (unsigned int)v712
                                                   - (unsigned __int64)(unsigned int)v315
                                                   - i1 < 8 )
                                                {
                                                  LODWORD(v712) = *(_DWORD *)v703;
                                                  v714 = 0LL;
                                                  v710 = 0LL;
                                                  v715 = 0LL;
                                                  v698 = 0;
                                                  if ( i1 )
                                                  {
                                                    v309 = RtlULongLongAdd(i1, (unsigned int)v315, (__int64 *)&v714);
                                                    v700 = v318;
                                                    v697 = v319;
                                                    v693 = v201;
                                                    if ( v309 < 0 )
                                                    {
LABEL_427:
                                                      v329 = HIDWORD(v688);
LABEL_428:
                                                      if ( v309 < 0 || (_DWORD)v712 == v329 )
                                                        goto LABEL_398;
                                                      goto LABEL_392;
                                                    }
                                                    v320 = v714;
                                                    v321 = v317;
                                                    while ( v321 < v320 )
                                                    {
                                                      v309 = RtlULongLongAdd(
                                                               (unsigned __int64)v321,
                                                               4LL,
                                                               (__int64 *)&v710);
                                                      if ( v309 < 0 )
                                                        goto LABEL_427;
                                                      if ( v710 > v323 )
                                                        goto LABEL_415;
                                                      v324 = *v322;
                                                      dwBytes_4 = 0;
                                                      v309 = RtlUIntAdd(4u, v324, (int *)&dwBytes_4);
                                                      if ( v309 < 0 )
                                                        goto LABEL_398;
                                                      v309 = RtlULongLongAdd(v325, dwBytes_4, (__int64 *)&v715);
                                                      if ( v309 < 0 )
                                                        goto LABEL_427;
                                                      v321 = v715;
                                                      if ( v715 > v320 )
                                                        goto LABEL_415;
                                                      ++v698;
                                                    }
                                                    if ( v321 != v320 )
                                                    {
LABEL_415:
                                                      v309 = -1073741811;
                                                      goto LABEL_398;
                                                    }
                                                    v316 = (const void *)i1;
                                                  }
                                                  else
                                                  {
                                                    v309 = 0;
                                                    v700 = v312;
                                                    v697 = v311;
                                                    v693 = v201;
                                                  }
                                                  v326 = 0LL;
                                                  v714 = 0LL;
                                                  if ( dwBytes )
                                                  {
                                                    v327 = GetProcessHeap();
                                                    v328 = pcchLength;
                                                    v326 = HeapAlloc(v327, 8u, pcchLength);
                                                    v714 = v326;
                                                    if ( !v326 )
                                                    {
                                                      v309 = -1073741801;
                                                      goto LABEL_398;
                                                    }
                                                    v316 = (const void *)i1;
                                                    v309 = 0;
                                                  }
                                                  else
                                                  {
                                                    v328 = pcchLength;
                                                  }
                                                  if ( v316 )
                                                    memcpy_0(v326, v316, v328);
                                                  v699 = v714;
                                                  v329 = v698;
                                                  HIDWORD(v688) = v698;
                                                  goto LABEL_428;
                                                }
                                              }
                                              v309 = -1073741762;
                                            }
                                          }
                                        }
                                      }
LABEL_397:
                                      v693 = v201;
                                      v697 = v311;
                                      v700 = v312;
                                      goto LABEL_398;
                                    }
LABEL_326:
                                    v697 = v209;
                                    v693 = v201;
                                    v706 = v96;
                                    v696 = v106;
                                    v212 = (unsigned int *)v700;
                                    goto LABEL_327;
                                  }
                                }
                              }
                            }
                          }
                        }
LABEL_299:
                        v28 = -805306306;
                        v693 = v201;
                        LODWORD(v688) = -805306306;
                        v697 = v209;
                        goto LABEL_360;
                      }
                    }
                    v28 = -1073741811;
                    LODWORD(v688) = -1073741811;
                    goto LABEL_247;
                  }
                }
              }
              v163 = -1073741801;
              v182 = (_QWORD *)lpMem;
              Size = *(_QWORD *)(lpMem + 8);
              if ( Size )
              {
                v183 = GetProcessHeap();
                HeapFree(v183, 0, (LPVOID)Size);
                v182[1] = 0LL;
              }
              Size = v182[3];
              if ( Size )
              {
                v184 = GetProcessHeap();
                HeapFree(v184, 0, (LPVOID)Size);
                v182[3] = 0LL;
              }
              Size = v182[5];
              if ( Size )
              {
                v185 = GetProcessHeap();
                HeapFree(v185, 0, (LPVOID)Size);
                v182[5] = 0LL;
              }
              v186 = GetProcessHeap();
              HeapFree(v186, 0, v182);
            }
            else
            {
              v163 = -1073741801;
            }
            v164 = (SIZE_T *)i1;
            goto LABEL_197;
          }
          pcchLength = (size_t)Src[1];
          for ( i4 = 0; i4 < v87; ++i4 )
          {
            v89 = *v86;
            HIDWORD(v688) = 0;
            LODWORD(v688) = RtlUIntAdd(4u, v89, (int *)&v688 + 1);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            LODWORD(v688) = RtlULongLongAdd(v90, HIDWORD(v688), (__int64 *)&pcchLength);
            v28 = v688;
            if ( (v688 & 0x80000000) != 0LL )
              goto LABEL_518;
            v86 = (int *)pcchLength;
          }
          LODWORD(v688) = RtlULongLongAdd((unsigned __int64)v86, 4LL, (__int64 *)&v702);
          v28 = v688;
          if ( (v688 & 0x80000000) != 0LL )
            goto LABEL_518;
          if ( v91 + 2 <= (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
          {
            v92 = v702;
            *v91 = 4;
            *v92 = 4;
            goto LABEL_142;
          }
LABEL_115:
          v28 = -1073741789;
          goto LABEL_517;
        }
      }
LABEL_117:
      if ( v28 >= 0 )
        goto LABEL_118;
    }
LABEL_518:
    v24 = v699;
    LODWORD(v296) = 0;
LABEL_519:
    v718 = (int)v296;
    v724 = (int)v296;
    if ( v28 < 0 )
      goto LABEL_522;
    goto LABEL_520;
  }
LABEL_919:
  v686 = GetDlgItem(v4, 1);
  SetFocus(v686);
}
