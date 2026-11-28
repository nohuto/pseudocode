/*
 * XREFs of ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18031CBE8
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031AD80 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180327A40 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1800524DC (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 *     HIDA_ILClone @ 0x18024A5E4 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x18024F5A8 (GetVolumeFlags.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803280DC (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18032899C (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     HIDA_FillFindData @ 0x180329674 (HIDA_FillFindData.c)
 *     SetDlgItemTextWithToolTip @ 0x180329B88 (SetDlgItemTextWithToolTip.c)
 */

__int64 __fastcall CFilePropSheetPage::_InitMultiplePrsht(WCHAR *this)
{
  BOOL v2; // r12d
  BOOL v3; // r13d
  unsigned int v4; // r15d
  int v5; // r14d
  unsigned int v6; // ebx
  DWORD FileAttributesW; // eax
  LPITEMIDLIST v8; // rdi
  UINT v9; // r9d
  HLOCAL v10; // rax
  unsigned int *v11; // r14
  int LastError; // edi
  int v13; // esi
  unsigned int *v14; // r12
  HANDLE ProcessHeap; // rax
  void *v16; // r15
  size_t v17; // r14
  HANDLE v18; // rax
  void *v19; // r13
  unsigned int v20; // r12d
  int v21; // eax
  int v22; // r10d
  int v23; // eax
  int v24; // r10d
  int v25; // eax
  int v26; // r10d
  int v27; // eax
  int v28; // r10d
  int v29; // eax
  size_t v30; // rdx
  void *v31; // rbx
  HANDLE v32; // rax
  void *v33; // rbx
  HANDLE v34; // rax
  HANDLE v35; // rax
  HANDLE v36; // rax
  unsigned int *v37; // r15
  unsigned int *v38; // r14
  HANDLE v39; // rax
  void *v40; // r12
  size_t v41; // r14
  HANDLE v42; // rax
  void *v43; // r13
  unsigned int v44; // r15d
  unsigned int v45; // r10d
  int v46; // eax
  unsigned int v47; // r10d
  int v48; // r11d
  int v49; // eax
  unsigned int v50; // r10d
  int v51; // r11d
  int v52; // eax
  int v53; // r11d
  unsigned int v54; // ebx
  HANDLE v55; // rax
  LPVOID v56; // r9
  int v57; // eax
  _DWORD *v58; // r9
  _DWORD *v59; // rdx
  int v60; // r10d
  int v61; // eax
  int v62; // r10d
  int v63; // eax
  int v64; // r10d
  int v65; // eax
  unsigned int v66; // ebx
  HANDLE v67; // rax
  size_t v68; // rdx
  LPVOID v69; // r9
  _DWORD *v70; // r9
  _DWORD *v71; // rcx
  int v72; // eax
  int v73; // edx
  int *v74; // r9
  unsigned __int64 v75; // r9
  unsigned int v76; // r10d
  int v77; // r11d
  _DWORD *v78; // r9
  void *v79; // rcx
  int v80; // eax
  int v81; // edx
  int *v82; // r9
  int v83; // eax
  unsigned __int64 v84; // r9
  unsigned int v85; // r10d
  int v86; // r11d
  unsigned int *v87; // r9
  void *v88; // rcx
  int v89; // eax
  int v90; // edx
  int *v91; // r9
  int v92; // eax
  unsigned __int64 v93; // r9
  unsigned int v94; // r10d
  int v95; // r11d
  _DWORD *v96; // r9
  _QWORD *v97; // rax
  int v98; // eax
  int v99; // edx
  int v100; // ebx
  int *v101; // r9
  int v102; // eax
  unsigned __int64 v103; // r9
  unsigned int v104; // r10d
  _DWORD *v105; // r9
  __int64 v106; // r11
  void *v107; // rcx
  int v108; // eax
  int v109; // edx
  int *v110; // r9
  int v111; // eax
  unsigned __int64 v112; // r9
  unsigned int v113; // r10d
  int v114; // r11d
  int v115; // edx
  _DWORD *v116; // r9
  _DWORD *v117; // rcx
  int v118; // eax
  int v119; // edx
  int *v120; // r9
  int v121; // eax
  unsigned __int64 v122; // r9
  unsigned int v123; // r10d
  int v124; // r11d
  int v125; // edx
  _DWORD *v126; // r9
  _DWORD *v127; // rcx
  int v128; // eax
  unsigned int v129; // ecx
  int v130; // r10d
  int v131; // eax
  unsigned int v132; // r10d
  int v133; // r9d
  int v134; // eax
  int v135; // r9d
  int v136; // eax
  int v137; // r9d
  int v138; // eax
  int v139; // r9d
  int v140; // eax
  int v141; // r9d
  int v142; // eax
  unsigned __int8 *v143; // rbx
  unsigned __int64 v144; // r15
  size_t v145; // r13
  int v146; // r12d
  int v147; // edi
  unsigned int v148; // eax
  unsigned int v149; // ebx
  HANDLE v150; // rax
  _DWORD *v151; // rbx
  __int64 v152; // rdx
  void *v153; // rcx
  HANDLE v154; // rax
  _QWORD *v155; // r14
  int v156; // edi
  _BYTE *v157; // r13
  unsigned __int8 v158; // al
  unsigned __int64 i; // rcx
  int v160; // edi
  unsigned __int8 *v161; // r9
  signed int v162; // ebx
  _BYTE *v163; // r10
  signed int v164; // r8d
  int v165; // edi
  char v166; // r11
  int v167; // edx
  unsigned int v168; // edi
  int v169; // ecx
  int v170; // edx
  unsigned __int64 v171; // r12
  int v172; // esi
  _BYTE *v173; // r13
  int v174; // r14d
  unsigned __int8 *v175; // r15
  int v176; // r11d
  int v177; // r10d
  int v178; // ecx
  int v179; // r11d
  int v180; // r10d
  int v181; // edi
  int v182; // ebx
  int v183; // edi
  unsigned int v184; // ebx
  unsigned int v185; // edi
  unsigned int v186; // ebx
  int v187; // edi
  int v188; // ebx
  unsigned int v189; // r9d
  int v190; // ebx
  int v191; // r9d
  unsigned int v192; // ebx
  unsigned int v193; // r9d
  unsigned int v194; // ebx
  int v195; // r9d
  int v196; // ebx
  int v197; // r9d
  int v198; // ebx
  int v199; // r9d
  int v200; // ebx
  int v201; // r9d
  int v202; // ebx
  unsigned int v203; // r9d
  int v204; // ebx
  unsigned int v205; // edi
  HANDLE v206; // rax
  _QWORD *v207; // rbx
  HANDLE v208; // rax
  void *v209; // rax
  HANDLE v210; // rax
  _OWORD *v211; // rax
  HANDLE v212; // rax
  _QWORD *v213; // rax
  void *v214; // r15
  HANDLE v215; // rax
  void *v216; // r15
  HANDLE v217; // rax
  void *v218; // r15
  HANDLE v219; // rax
  HANDLE v220; // rax
  void *v221; // rbx
  HANDLE v222; // rax
  void *v223; // rbx
  HANDLE v224; // rax
  void *v225; // rbx
  HANDLE v226; // rax
  void *v227; // rbx
  HANDLE v228; // rax
  HANDLE v229; // rax
  const void **v230; // r14
  int v231; // edi
  int v232; // eax
  unsigned int v233; // ebx
  HANDLE v234; // rax
  _DWORD *v235; // rbx
  void *v236; // rcx
  void *v237; // rcx
  HANDLE v238; // rax
  int v239; // eax
  int v240; // ecx
  unsigned int v241; // eax
  int v242; // eax
  unsigned int v243; // r9d
  unsigned int *v244; // rcx
  unsigned int v245; // r14d
  int v246; // r10d
  int v247; // r10d
  void *v248; // rax
  unsigned int *v249; // rcx
  unsigned int v250; // r14d
  int v251; // r10d
  int v252; // r9d
  int v253; // r10d
  void *v254; // rax
  int v255; // ebx
  int v256; // r11d
  unsigned int v257; // eax
  unsigned int v258; // ebx
  int v259; // edi
  HANDLE v260; // rax
  unsigned int *v261; // rax
  unsigned int *v262; // r15
  FARPROC ProcAddress; // rbx
  bool v264; // sf
  unsigned int v265; // edx
  int v266; // eax
  _QWORD *v267; // r14
  int v268; // edi
  SIZE_T v269; // r13
  unsigned int *v270; // rcx
  int v271; // edi
  unsigned int *v272; // r8
  SIZE_T v273; // r12
  unsigned int *v274; // r9
  unsigned int v275; // r8d
  unsigned int *v276; // rcx
  unsigned int v277; // r9d
  SIZE_T v278; // r15
  unsigned int v279; // ecx
  HANDLE v280; // rax
  _QWORD *v281; // rbx
  HANDLE v282; // rax
  void *v283; // rcx
  const void *v284; // r13
  HANDLE v285; // rax
  void *v286; // rax
  void *v287; // r12
  HANDLE v288; // rax
  void *v289; // rax
  void *v290; // r15
  HANDLE v291; // rax
  void *v292; // r15
  HANDLE v293; // rax
  void *v294; // r15
  HANDLE v295; // rax
  HANDLE v296; // rax
  void *v297; // rbx
  HANDLE v298; // rax
  void *v299; // rbx
  HANDLE v300; // rax
  void *v301; // rbx
  HANDLE v302; // rax
  HANDLE v303; // rax
  unsigned __int8 *v304; // r14
  unsigned __int64 v305; // r15
  unsigned __int64 v306; // rdx
  DirectUI *v307; // r12
  unsigned __int8 v308; // al
  unsigned __int8 *v309; // r9
  DirectUI *v310; // r10
  unsigned int v311; // r14d
  int v312; // ebx
  int v313; // r8d
  int v314; // r13d
  char v315; // r11
  int v316; // edx
  unsigned int v317; // ebx
  int v318; // ecx
  unsigned __int64 v319; // r13
  int v320; // esi
  _BYTE *v321; // r12
  int v322; // eax
  unsigned __int8 *v323; // r15
  int v324; // r11d
  int v325; // r10d
  int v326; // ecx
  int v327; // r11d
  int v328; // r14d
  int v329; // r10d
  unsigned int v330; // ebx
  int v331; // r14d
  unsigned int v332; // ebx
  int v333; // r14d
  int v334; // ebx
  unsigned int v335; // r14d
  int v336; // ebx
  int v337; // r14d
  int v338; // ebx
  unsigned int v339; // r14d
  int v340; // ebx
  int v341; // r14d
  unsigned int v342; // ebx
  int v343; // r14d
  int v344; // ebx
  int v345; // r14d
  int v346; // ebx
  unsigned int v347; // r9d
  unsigned int v348; // ebx
  int v349; // r9d
  int v350; // ebx
  unsigned int v351; // r9d
  unsigned int v352; // ebx
  unsigned __int64 j; // rcx
  DirectUI *v354; // rbx
  int v355; // r14d
  HANDLE v356; // rax
  int v357; // edx
  int v358; // edi
  __int64 v359; // rdx
  SIZE_T v360; // r15
  int v361; // edx
  __int64 v362; // r9
  void *v363; // rbx
  void *v364; // r12
  int v365; // r13d
  size_t v366; // r9
  size_t v367; // r11
  int *v368; // r9
  size_t v369; // r11
  int v370; // eax
  unsigned __int64 v371; // r9
  unsigned int v372; // r10d
  HANDLE v373; // rax
  void *v374; // r14
  HANDLE v375; // rax
  _QWORD *v376; // r14
  void *v377; // rbx
  HANDLE v378; // rax
  void *v379; // rbx
  HANDLE v380; // rax
  void *v381; // rbx
  HANDLE v382; // rax
  HANDLE v383; // rax
  void *v384; // rbx
  HANDLE v385; // rax
  void *v386; // rbx
  HANDLE v387; // rax
  _QWORD *v388; // r14
  void *v389; // rbx
  HANDLE v390; // rax
  void *v391; // rbx
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  HANDLE v395; // rax
  void *v396; // rbx
  HANDLE v397; // rax
  int v398; // edx
  int v399; // r9d
  int *v400; // rax
  void *v401; // rcx
  unsigned int v402; // r10d
  int v403; // r9d
  int v404; // r9d
  _QWORD *v405; // rax
  void *v406; // rcx
  unsigned int v407; // r10d
  int v408; // r9d
  int v409; // r9d
  _DWORD *v410; // rax
  void *v411; // rcx
  unsigned int v412; // r10d
  int v413; // r9d
  int v414; // r10d
  void *v415; // rbx
  void *v416; // rcx
  unsigned int v417; // r11d
  int v418; // r9d
  int v419; // r9d
  _DWORD *v420; // rax
  unsigned int *v421; // rcx
  unsigned int v422; // r14d
  unsigned int v423; // r10d
  unsigned int v424; // r11d
  int v425; // r9d
  int v426; // r9d
  _DWORD *v427; // rax
  int v428; // ecx
  int *v429; // r9
  unsigned __int64 v430; // r9
  int v431; // r10d
  int v432; // ebx
  _DWORD *v433; // r9
  void *v434; // rcx
  int *v435; // r9
  unsigned __int64 v436; // r9
  int v437; // r10d
  int v438; // ebx
  unsigned int *v439; // r9
  void *v440; // rcx
  int *v441; // r9
  unsigned __int64 v442; // r9
  int v443; // r10d
  int v444; // eax
  _DWORD *v445; // r9
  _QWORD *v446; // rcx
  unsigned int v447; // ecx
  unsigned int v448; // r9d
  unsigned __int8 *v449; // rbx
  unsigned int v450; // r12d
  int v451; // r13d
  int v452; // r14d
  unsigned int v453; // eax
  unsigned int v454; // ebx
  HANDLE v455; // rax
  _DWORD *v456; // rbx
  __int64 v457; // rdx
  size_t v458; // rcx
  HANDLE v459; // rax
  int v460; // r14d
  _QWORD *v461; // r15
  int v462; // r14d
  size_t v463; // r13
  _BYTE *v464; // rdx
  unsigned __int8 v465; // al
  unsigned __int64 k; // rcx
  int v467; // r14d
  unsigned __int8 *v468; // r9
  signed int v469; // ebx
  _BYTE *v470; // r10
  int v471; // r8d
  int v472; // r14d
  int v473; // r12d
  char v474; // r11
  int v475; // edx
  unsigned int v476; // r14d
  int v477; // ecx
  int v478; // edx
  size_t v479; // r12
  int v480; // esi
  _BYTE *v481; // r13
  int v482; // r15d
  unsigned __int8 *v483; // rax
  int v484; // r11d
  int v485; // ecx
  int v486; // r10d
  int v487; // r10d
  int v488; // r14d
  int v489; // ebx
  int v490; // r14d
  unsigned int v491; // ebx
  unsigned int v492; // r14d
  unsigned int v493; // ebx
  int v494; // r14d
  int v495; // ebx
  unsigned int v496; // r9d
  int v497; // ebx
  int v498; // r9d
  unsigned int v499; // ebx
  unsigned int v500; // r9d
  unsigned int v501; // ebx
  int v502; // r9d
  int v503; // ebx
  int v504; // r9d
  int v505; // ebx
  int v506; // r9d
  int v507; // ebx
  int v508; // r9d
  int v509; // ebx
  unsigned int v510; // r9d
  int v511; // ebx
  void *v512; // r14
  unsigned int v513; // r12d
  HANDLE v514; // rax
  _QWORD *v515; // rbx
  HANDLE v516; // rax
  void *v517; // rax
  HANDLE v518; // rax
  _OWORD *v519; // rax
  HANDLE v520; // rax
  _QWORD *v521; // rax
  void *v522; // r12
  HANDLE v523; // rax
  void *v524; // r12
  HANDLE v525; // rax
  void *v526; // r12
  HANDLE v527; // rax
  HANDLE v528; // rax
  void *v529; // rbx
  HANDLE v530; // rax
  void *v531; // rbx
  HANDLE v532; // rax
  void *v533; // rbx
  HANDLE v534; // rax
  void *v535; // rbx
  HANDLE v536; // rax
  HANDLE v537; // rax
  const void **v538; // r15
  int v539; // r14d
  unsigned int v540; // eax
  unsigned int v541; // ebx
  HANDLE v542; // rax
  _DWORD *v543; // rbx
  void *v544; // rcx
  void *v545; // rcx
  HANDLE v546; // rax
  int v547; // ebx
  int v548; // eax
  int v549; // ecx
  unsigned int v550; // eax
  int v551; // eax
  unsigned int v552; // r9d
  unsigned int *v553; // rcx
  unsigned int v554; // r15d
  int v555; // r10d
  int v556; // r10d
  void *v557; // rax
  unsigned int *v558; // rcx
  unsigned int v559; // r15d
  int v560; // r9d
  int v561; // r10d
  int v562; // r10d
  void *v563; // rax
  int v564; // ecx
  int v565; // r11d
  unsigned int v566; // eax
  unsigned int v567; // ebx
  int v568; // r14d
  HANDLE v569; // rax
  unsigned int *v570; // rax
  unsigned int *v571; // r12
  size_t v572; // r14
  FARPROC v573; // rbx
  signed int v574; // eax
  unsigned int v575; // edx
  int v576; // eax
  _QWORD *v577; // r15
  int v578; // r14d
  SIZE_T v579; // r13
  unsigned int *v580; // rcx
  _DWORD *v581; // r8
  size_t v582; // r9
  _DWORD *v583; // r10
  unsigned int v584; // r8d
  unsigned int *v585; // rcx
  unsigned int v586; // r10d
  SIZE_T v587; // r12
  unsigned int v588; // ecx
  HANDLE v589; // rax
  _QWORD *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rax
  const void *v593; // r13
  HANDLE v594; // rax
  void *v595; // rax
  void *v596; // r13
  HANDLE v597; // rax
  void *v598; // rax
  void *v599; // r12
  HANDLE v600; // rax
  void *v601; // r12
  HANDLE v602; // rax
  void *v603; // r12
  HANDLE v604; // rax
  HANDLE v605; // rax
  void *v606; // rbx
  HANDLE v607; // rax
  void *v608; // rbx
  HANDLE v609; // rax
  void *v610; // rbx
  HANDLE v611; // rax
  HANDLE v612; // rax
  DirectUI *v613; // rbx
  int v614; // r14d
  unsigned __int8 *v615; // r15
  __int64 v616; // r12
  size_t v617; // r12
  unsigned __int64 v618; // rdx
  DirectUI *v619; // r13
  unsigned __int8 v620; // al
  unsigned __int8 *v621; // r9
  _BYTE *v622; // r10
  unsigned int v623; // r15d
  int v624; // r8d
  int v625; // ebx
  char v626; // r11
  int v627; // edx
  int v628; // ecx
  unsigned int v629; // ebx
  int v630; // ecx
  int v631; // ebx
  size_t v632; // rcx
  int v633; // eax
  _BYTE *v634; // r12
  int v635; // r13d
  unsigned __int8 *v636; // r14
  size_t v637; // rsi
  int v638; // r11d
  int v639; // r10d
  int v640; // ecx
  int v641; // r11d
  int v642; // r15d
  int v643; // r10d
  unsigned int v644; // ebx
  int v645; // r15d
  unsigned int v646; // ebx
  int v647; // r15d
  int v648; // ebx
  unsigned int v649; // r15d
  int v650; // ebx
  int v651; // r15d
  int v652; // ebx
  unsigned int v653; // r15d
  int v654; // ebx
  int v655; // r15d
  unsigned int v656; // ebx
  int v657; // r15d
  int v658; // ebx
  int v659; // r15d
  int v660; // ebx
  unsigned int v661; // r9d
  unsigned int v662; // ebx
  int v663; // r9d
  int v664; // ebx
  unsigned int v665; // r9d
  unsigned int v666; // ebx
  size_t m; // rcx
  int v668; // r15d
  HANDLE v669; // rax
  int v670; // edx
  int v671; // r14d
  __int64 v672; // rdx
  unsigned int v673; // r10d
  SIZE_T v674; // r12
  int v675; // edx
  __int64 v676; // r9
  void *v677; // r11
  const void *v678; // rbx
  void *v679; // r13
  size_t v680; // r9
  size_t v681; // r11
  int *v682; // r9
  size_t v683; // r11
  int v684; // eax
  unsigned __int64 v685; // r9
  unsigned int v686; // r10d
  HANDLE v687; // rax
  void *v688; // r15
  HANDLE v689; // rax
  _QWORD *v690; // r15
  void *v691; // rbx
  HANDLE v692; // rax
  void *v693; // rbx
  HANDLE v694; // rax
  void *v695; // rbx
  HANDLE v696; // rax
  HANDLE v697; // rax
  void *v698; // rbx
  HANDLE v699; // rax
  void *v700; // rbx
  HANDLE v701; // rax
  _QWORD *v702; // r15
  void *v703; // rbx
  HANDLE v704; // rax
  void *v705; // rbx
  HANDLE v706; // rax
  void *v707; // rbx
  HANDLE v708; // rax
  HANDLE v709; // rax
  void *v710; // rbx
  HANDLE v711; // rax
  unsigned int *v712; // rbx
  int v713; // r9d
  unsigned int v714; // r10d
  int *v715; // rax
  int v716; // r9d
  int v717; // r9d
  _QWORD *v718; // r11
  _QWORD *v719; // rax
  void *v720; // rbx
  HANDLE v721; // rax
  void *v722; // rbx
  HANDLE v723; // rax
  HANDLE v724; // rax
  HANDLE v725; // rax
  int v726; // ebx
  HLOCAL v727; // rax
  unsigned int *v728; // r15
  unsigned int *v729; // r13
  HANDLE v730; // rax
  unsigned int *v731; // rax
  unsigned int *v732; // r10
  unsigned int *v733; // r14
  size_t v734; // rdi
  HANDLE v735; // rax
  unsigned int *v736; // rax
  unsigned int *v737; // r12
  unsigned int v738; // r15d
  int v739; // eax
  int v740; // r10d
  int v741; // eax
  int v742; // eax
  int v743; // r10d
  int v744; // eax
  int v745; // r9d
  int v746; // eax
  int v747; // r10d
  int v748; // eax
  int v749; // r9d
  int v750; // eax
  int v751; // r10d
  int v752; // eax
  size_t v753; // rdx
  int v754; // r9d
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  HANDLE v759; // rax
  HANDLE v760; // rax
  unsigned int *v761; // r14
  unsigned int *v762; // r13
  HANDLE v763; // rax
  unsigned int *v764; // rax
  unsigned int *v765; // r15
  size_t v766; // rdi
  HANDLE v767; // rax
  unsigned int *v768; // rax
  unsigned int *v769; // r12
  unsigned int v770; // r14d
  unsigned int v771; // r11d
  int v772; // eax
  unsigned int v773; // r11d
  int v774; // r9d
  int v775; // eax
  unsigned int v776; // r11d
  int v777; // r9d
  int v778; // eax
  int v779; // r9d
  unsigned int v780; // ebx
  HANDLE v781; // rax
  LPVOID v782; // rax
  unsigned int v783; // r11d
  int v784; // eax
  unsigned int *v785; // r9
  _DWORD *v786; // rdx
  int v787; // eax
  int v788; // r10d
  int v789; // eax
  int v790; // eax
  int v791; // r10d
  int v792; // eax
  int v793; // r9d
  int v794; // eax
  int v795; // r10d
  int v796; // eax
  int v797; // r9d
  unsigned int v798; // ebx
  HANDLE v799; // rax
  LPVOID v800; // rax
  size_t v801; // rdx
  _DWORD *v802; // r9
  _DWORD *v803; // rcx
  int v804; // eax
  int *v805; // r9
  int v806; // eax
  unsigned __int64 v807; // r9
  unsigned int v808; // r10d
  int v809; // r11d
  _DWORD *v810; // r9
  void *v811; // rcx
  __int64 v812; // r12
  int v813; // eax
  int *v814; // r9
  int v815; // eax
  __int64 v816; // rcx
  unsigned __int64 v817; // r9
  unsigned int v818; // r10d
  int v819; // r11d
  unsigned int *v820; // r9
  void *v821; // rcx
  int v822; // eax
  int *v823; // r9
  int v824; // eax
  unsigned __int64 v825; // r9
  unsigned int v826; // r10d
  int v827; // r11d
  _DWORD *v828; // r9
  _QWORD *v829; // rax
  int v830; // eax
  int v831; // edx
  int v832; // r10d
  int v833; // ebx
  int *v834; // r9
  int v835; // eax
  unsigned __int64 v836; // r9
  unsigned int v837; // r10d
  _DWORD *v838; // r9
  __int64 v839; // r11
  void *v840; // rcx
  int v841; // eax
  int v842; // edx
  int *v843; // r9
  int v844; // eax
  unsigned __int64 v845; // r9
  unsigned int v846; // r10d
  int v847; // r11d
  _DWORD *v848; // r9
  _DWORD *v849; // rcx
  int v850; // eax
  int v851; // edx
  int *v852; // r9
  int v853; // eax
  unsigned __int64 v854; // r9
  unsigned int v855; // r10d
  int v856; // r11d
  _DWORD *v857; // r9
  _DWORD *v858; // rcx
  int v859; // eax
  unsigned int v860; // ecx
  int v861; // r10d
  int v862; // eax
  unsigned int v863; // r10d
  int v864; // r9d
  int v865; // eax
  int v866; // eax
  int v867; // r9d
  int v868; // eax
  int v869; // r9d
  int v870; // eax
  int v871; // r9d
  int v872; // eax
  int v873; // r9d
  int v874; // eax
  unsigned __int8 *v875; // r13
  unsigned int v876; // edi
  int v877; // r15d
  unsigned int *v878; // r12
  _QWORD *v879; // r14
  int v880; // esi
  unsigned int v881; // eax
  unsigned int v882; // ebx
  HANDLE v883; // rax
  char *v884; // rax
  char *v885; // rbx
  __int64 v886; // rdx
  LPVOID v887; // rcx
  HANDLE v888; // rax
  _QWORD *v889; // r14
  int v890; // esi
  unsigned __int64 v891; // rsi
  void *v892; // rax
  _BYTE *v893; // r12
  unsigned __int8 v894; // al
  unsigned __int64 ii; // rcx
  int v896; // edi
  signed int v897; // ebx
  unsigned __int8 *v898; // r9
  _BYTE *v899; // r10
  int v900; // r13d
  signed int v901; // r8d
  int v902; // edi
  char v903; // r11
  int v904; // edx
  int v905; // ecx
  unsigned int v906; // edi
  int v907; // edx
  unsigned __int64 v908; // r15
  int v909; // r14d
  _BYTE *v910; // r12
  unsigned __int8 *v911; // rsi
  int v912; // r11d
  int v913; // r10d
  int v914; // ecx
  int v915; // r11d
  int v916; // r10d
  int v917; // edi
  int v918; // ebx
  int v919; // edi
  unsigned int v920; // ebx
  unsigned int v921; // edi
  unsigned int v922; // ebx
  int v923; // edi
  int v924; // ebx
  unsigned int v925; // r9d
  int v926; // ebx
  int v927; // r9d
  unsigned int v928; // ebx
  unsigned int v929; // r9d
  unsigned int v930; // ebx
  int v931; // r9d
  int v932; // ebx
  int v933; // r9d
  int v934; // ebx
  int v935; // r9d
  int v936; // ebx
  int v937; // r9d
  int v938; // ebx
  unsigned int v939; // r9d
  int v940; // ebx
  unsigned int v941; // edi
  HANDLE v942; // rax
  _DWORD *v943; // rax
  _DWORD *v944; // rbx
  HANDLE v945; // rax
  void *v946; // rax
  HANDLE v947; // rax
  _OWORD *v948; // rax
  HANDLE v949; // rax
  _QWORD *v950; // rax
  void *v951; // rdi
  HANDLE v952; // rax
  void *v953; // rdi
  HANDLE v954; // rax
  void *v955; // rdi
  HANDLE v956; // rax
  HANDLE v957; // rax
  void *v958; // rbx
  HANDLE v959; // rax
  void *v960; // rbx
  HANDLE v961; // rax
  void *v962; // rbx
  HANDLE v963; // rax
  void *v964; // rbx
  HANDLE v965; // rax
  HANDLE v966; // rax
  const void **v967; // rdi
  int v968; // esi
  unsigned int v969; // eax
  unsigned int v970; // ebx
  HANDLE v971; // rax
  _DWORD *v972; // rax
  void *v973; // rbx
  int v974; // eax
  void *v975; // rcx
  int v976; // eax
  void *v977; // rcx
  int v978; // eax
  HANDLE v979; // rax
  int v980; // ebx
  int v981; // eax
  int v982; // ecx
  unsigned int v983; // eax
  int v984; // eax
  unsigned int v985; // r9d
  unsigned int *v986; // rcx
  unsigned int v987; // edi
  int v988; // r10d
  int v989; // r10d
  unsigned int *v990; // rax
  unsigned int *v991; // rcx
  unsigned int v992; // edi
  int v993; // r9d
  int v994; // r10d
  int v995; // r10d
  unsigned int *v996; // rax
  bool v997; // zf
  int v998; // r11d
  unsigned int v999; // eax
  unsigned int v1000; // ebx
  int v1001; // esi
  HANDLE v1002; // rax
  unsigned int *v1003; // rax
  size_t v1004; // rdi
  FARPROC v1005; // rbx
  signed int v1006; // eax
  unsigned int v1007; // edx
  int v1008; // eax
  _QWORD *v1009; // rdi
  int v1010; // esi
  SIZE_T v1011; // r15
  char *v1012; // r13
  unsigned int *v1013; // r8
  SIZE_T v1014; // r12
  unsigned int *v1015; // r9
  unsigned int v1016; // r8d
  unsigned int *v1017; // rcx
  unsigned int v1018; // r9d
  SIZE_T v1019; // r14
  unsigned int v1020; // ecx
  HANDLE v1021; // rax
  _QWORD *v1022; // rax
  _QWORD *v1023; // rbx
  HANDLE v1024; // rax
  void *v1025; // rax
  const void *v1026; // r15
  HANDLE v1027; // rax
  void *v1028; // rax
  void *v1029; // r15
  HANDLE v1030; // rax
  void *v1031; // rax
  void *v1032; // r14
  HANDLE v1033; // rax
  void *v1034; // r14
  HANDLE v1035; // rax
  void *v1036; // r14
  HANDLE v1037; // rax
  HANDLE v1038; // rax
  void *v1039; // rbx
  HANDLE v1040; // rax
  void *v1041; // rbx
  HANDLE v1042; // rax
  void *v1043; // rbx
  HANDLE v1044; // rax
  HANDLE v1045; // rax
  int v1046; // esi
  unsigned __int8 *v1047; // rdi
  unsigned __int64 v1048; // r14
  void *v1049; // rax
  unsigned __int64 v1050; // rdx
  DirectUI *v1051; // r15
  unsigned __int8 v1052; // al
  unsigned __int8 *v1053; // r9
  DirectUI *v1054; // r10
  unsigned int v1055; // edi
  int v1056; // ebx
  int v1057; // r8d
  int v1058; // r13d
  char v1059; // r11
  int v1060; // edx
  unsigned int v1061; // ebx
  int v1062; // ecx
  unsigned __int64 v1063; // r12
  int v1064; // eax
  _BYTE *v1065; // r15
  unsigned __int8 *v1066; // r14
  int v1067; // r11d
  int v1068; // r10d
  int v1069; // ecx
  int v1070; // r11d
  int v1071; // edi
  int v1072; // r10d
  unsigned int v1073; // ebx
  int v1074; // edi
  unsigned int v1075; // ebx
  int v1076; // edi
  int v1077; // ebx
  unsigned int v1078; // edi
  int v1079; // ebx
  int v1080; // edi
  int v1081; // ebx
  unsigned int v1082; // edi
  int v1083; // ebx
  int v1084; // edi
  unsigned int v1085; // ebx
  int v1086; // edi
  int v1087; // ebx
  int v1088; // edi
  int v1089; // ebx
  unsigned int v1090; // r9d
  unsigned int v1091; // ebx
  int v1092; // r9d
  int v1093; // ebx
  unsigned int v1094; // r9d
  unsigned int v1095; // ebx
  unsigned __int64 jj; // rcx
  DirectUI *v1097; // rbx
  int v1098; // edi
  HANDLE v1099; // rax
  int v1100; // r13d
  int v1101; // edx
  int v1102; // esi
  __int64 v1103; // rdx
  unsigned int v1104; // r11d
  SIZE_T v1105; // r14
  int v1106; // edx
  __int64 v1107; // r9
  void *v1108; // r10
  const void *v1109; // rbx
  void *v1110; // r15
  unsigned int v1111; // r12d
  LPVOID v1112; // r9
  size_t v1113; // r11
  int *v1114; // r9
  size_t v1115; // r11
  int v1116; // eax
  unsigned __int64 v1117; // r9
  unsigned int v1118; // r10d
  HANDLE v1119; // rax
  void *v1120; // rbx
  HANDLE v1121; // rax
  _QWORD *v1122; // rdi
  void *v1123; // rbx
  HANDLE v1124; // rax
  void *v1125; // rbx
  HANDLE v1126; // rax
  void *v1127; // rbx
  HANDLE v1128; // rax
  HANDLE v1129; // rax
  void *v1130; // rbx
  HANDLE v1131; // rax
  void *v1132; // rbx
  HANDLE v1133; // rax
  void *v1134; // rbx
  HANDLE v1135; // rax
  void *v1136; // rbx
  HANDLE v1137; // rax
  void *v1138; // rbx
  HANDLE v1139; // rax
  HANDLE v1140; // rax
  void *v1141; // rbx
  HANDLE v1142; // rax
  int v1143; // r9d
  int *v1144; // rax
  void *v1145; // rcx
  unsigned int v1146; // r10d
  int v1147; // eax
  int v1148; // r9d
  int v1149; // r9d
  _QWORD *v1150; // rax
  void *v1151; // rcx
  unsigned int v1152; // r10d
  int v1153; // eax
  int v1154; // r9d
  int v1155; // r9d
  _DWORD *v1156; // rax
  void *v1157; // rcx
  unsigned int v1158; // r10d
  int v1159; // eax
  int v1160; // r9d
  int v1161; // r11d
  void *v1162; // rbx
  void *v1163; // rcx
  unsigned int v1164; // r10d
  int v1165; // eax
  int v1166; // r9d
  int v1167; // r9d
  _DWORD *v1168; // rax
  unsigned int *v1169; // rcx
  unsigned int v1170; // edi
  unsigned int v1171; // r10d
  unsigned int v1172; // r11d
  int v1173; // r9d
  int v1174; // r9d
  _DWORD *v1175; // rax
  int v1176; // ecx
  int *v1177; // r9
  unsigned __int64 v1178; // r9
  int v1179; // r10d
  int v1180; // eax
  _DWORD *v1181; // r9
  int v1182; // ebx
  void *v1183; // rcx
  unsigned int v1184; // r11d
  int *v1185; // r9
  unsigned __int64 v1186; // r9
  int v1187; // r10d
  int v1188; // eax
  unsigned int *v1189; // r9
  int v1190; // ebx
  void *v1191; // rcx
  int *v1192; // r9
  unsigned __int64 v1193; // r9
  int v1194; // r10d
  int v1195; // eax
  _DWORD *v1196; // r9
  _QWORD *v1197; // rcx
  unsigned int v1198; // ecx
  unsigned int v1199; // r9d
  unsigned __int8 *v1200; // rbx
  unsigned __int64 v1201; // r15
  size_t v1202; // r13
  int v1203; // r12d
  int v1204; // edi
  unsigned int v1205; // eax
  unsigned int v1206; // ebx
  HANDLE v1207; // rax
  char *v1208; // rax
  char *v1209; // rbx
  __int64 v1210; // rdx
  LPVOID v1211; // rcx
  HANDLE v1212; // rax
  int v1213; // edi
  _QWORD *v1214; // r14
  int v1215; // edi
  void *v1216; // rax
  _BYTE *v1217; // r13
  unsigned __int8 v1218; // al
  unsigned __int64 v1219; // rcx
  int v1220; // edi
  unsigned __int8 *v1221; // r10
  signed int v1222; // ebx
  _BYTE *v1223; // r9
  signed int v1224; // r8d
  int v1225; // edi
  int v1226; // r12d
  char v1227; // r11
  int v1228; // edx
  unsigned int v1229; // edi
  int v1230; // ecx
  int v1231; // edx
  unsigned __int64 v1232; // r12
  int v1233; // r14d
  _BYTE *v1234; // r15
  int v1235; // r13d
  unsigned __int8 *v1236; // rax
  int v1237; // r11d
  int v1238; // ecx
  int v1239; // r10d
  int v1240; // r10d
  int v1241; // edi
  int v1242; // ebx
  int v1243; // edi
  unsigned int v1244; // ebx
  unsigned int v1245; // edi
  unsigned int v1246; // ebx
  int v1247; // edi
  int v1248; // ebx
  unsigned int v1249; // r9d
  int v1250; // ebx
  int v1251; // r9d
  unsigned int v1252; // ebx
  unsigned int v1253; // r9d
  unsigned int v1254; // ebx
  int v1255; // r9d
  int v1256; // ebx
  int v1257; // r9d
  int v1258; // ebx
  int v1259; // r9d
  int v1260; // ebx
  int v1261; // r9d
  int v1262; // ebx
  unsigned int v1263; // r9d
  int v1264; // ebx
  unsigned int v1265; // edi
  HANDLE v1266; // rax
  _DWORD *v1267; // rax
  _DWORD *v1268; // rbx
  HANDLE v1269; // rax
  void *v1270; // rax
  HANDLE v1271; // rax
  _OWORD *v1272; // rax
  HANDLE v1273; // rax
  _QWORD *v1274; // rax
  void *v1275; // r15
  HANDLE v1276; // rax
  void *v1277; // r15
  HANDLE v1278; // rax
  void *v1279; // r15
  HANDLE v1280; // rax
  HANDLE v1281; // rax
  void *v1282; // rbx
  HANDLE v1283; // rax
  void *v1284; // rbx
  HANDLE v1285; // rax
  void *v1286; // rbx
  HANDLE v1287; // rax
  void *v1288; // rbx
  HANDLE v1289; // rax
  HANDLE v1290; // rax
  const void **v1291; // r14
  int v1292; // edi
  unsigned int v1293; // eax
  unsigned int v1294; // ebx
  HANDLE v1295; // rax
  _DWORD *v1296; // rax
  void *v1297; // rbx
  int v1298; // eax
  void *v1299; // rcx
  int v1300; // eax
  void *v1301; // rcx
  int v1302; // eax
  HANDLE v1303; // rax
  int v1304; // ebx
  int v1305; // eax
  int v1306; // ecx
  unsigned int v1307; // eax
  int v1308; // eax
  unsigned int v1309; // r9d
  unsigned int *v1310; // rcx
  unsigned int v1311; // r14d
  int v1312; // r10d
  int v1313; // r10d
  unsigned int *v1314; // rax
  unsigned int *v1315; // rcx
  unsigned int v1316; // r14d
  int v1317; // r9d
  int v1318; // r10d
  int v1319; // r10d
  unsigned int *v1320; // rax
  int v1321; // r11d
  unsigned int v1322; // eax
  unsigned int v1323; // ebx
  int v1324; // edi
  HANDLE v1325; // rax
  unsigned int *v1326; // rax
  unsigned int *v1327; // r15
  FARPROC v1328; // rbx
  signed int v1329; // eax
  unsigned int v1330; // edx
  int v1331; // eax
  _QWORD *v1332; // r14
  int v1333; // edi
  SIZE_T v1334; // r13
  unsigned int *v1335; // rcx
  unsigned int *v1336; // r9
  SIZE_T v1337; // r12
  unsigned int *v1338; // rcx
  unsigned int v1339; // r9d
  unsigned int *v1340; // r10
  unsigned int v1341; // r8d
  SIZE_T v1342; // r15
  unsigned int v1343; // ecx
  HANDLE v1344; // rax
  _QWORD *v1345; // rax
  _QWORD *v1346; // rbx
  HANDLE v1347; // rax
  void *v1348; // rax
  char *v1349; // r13
  HANDLE v1350; // rax
  void *v1351; // rax
  void *v1352; // r12
  HANDLE v1353; // rax
  void *v1354; // rax
  void *v1355; // r15
  HANDLE v1356; // rax
  void *v1357; // r15
  HANDLE v1358; // rax
  void *v1359; // r15
  HANDLE v1360; // rax
  HANDLE v1361; // rax
  void *v1362; // rbx
  HANDLE v1363; // rax
  void *v1364; // rbx
  HANDLE v1365; // rax
  void *v1366; // rbx
  HANDLE v1367; // rax
  HANDLE v1368; // rax
  DirectUI *v1369; // rbx
  int v1370; // edi
  unsigned __int8 *v1371; // r14
  __int64 v1372; // r15
  unsigned __int64 v1373; // r15
  void *v1374; // rax
  unsigned __int64 v1375; // rdx
  DirectUI *v1376; // r12
  unsigned __int8 v1377; // al
  unsigned __int8 *v1378; // r10
  DirectUI *v1379; // r9
  int v1380; // r8d
  int v1381; // ebx
  int v1382; // r13d
  int v1383; // r11d
  char v1384; // r14
  int v1385; // edx
  unsigned int v1386; // ebx
  unsigned int v1387; // r14d
  int v1388; // ecx
  int v1389; // ebx
  unsigned __int64 v1390; // rcx
  int v1391; // edi
  _BYTE *v1392; // r12
  unsigned __int8 *v1393; // r15
  unsigned __int64 v1394; // rax
  int v1395; // r11d
  int v1396; // r10d
  int v1397; // ecx
  int v1398; // r11d
  int v1399; // r14d
  int v1400; // r10d
  unsigned int v1401; // ebx
  int v1402; // r14d
  unsigned int v1403; // ebx
  int v1404; // r14d
  int v1405; // ebx
  unsigned int v1406; // r14d
  int v1407; // ebx
  int v1408; // r14d
  int v1409; // ebx
  unsigned int v1410; // r14d
  int v1411; // ebx
  int v1412; // r14d
  unsigned int v1413; // ebx
  int v1414; // r14d
  int v1415; // ebx
  int v1416; // r14d
  int v1417; // ebx
  unsigned int v1418; // r9d
  unsigned int v1419; // ebx
  int v1420; // r9d
  int v1421; // ebx
  unsigned int v1422; // r9d
  unsigned int v1423; // ebx
  unsigned __int64 kk; // rcx
  int v1425; // r14d
  HANDLE v1426; // rax
  int v1427; // edx
  int v1428; // edi
  __int64 v1429; // rdx
  unsigned int v1430; // r11d
  SIZE_T v1431; // r15
  int v1432; // edx
  __int64 v1433; // r9
  void *v1434; // r10
  const void *v1435; // rbx
  void *v1436; // r12
  int v1437; // r13d
  void *v1438; // r9
  size_t v1439; // r11
  int *v1440; // r9
  size_t v1441; // r11
  int v1442; // eax
  unsigned __int64 v1443; // r9
  unsigned int v1444; // r10d
  HANDLE v1445; // rax
  void *v1446; // r14
  HANDLE v1447; // rax
  _QWORD *v1448; // r14
  void *v1449; // rbx
  HANDLE v1450; // rax
  void *v1451; // rbx
  HANDLE v1452; // rax
  void *v1453; // rbx
  HANDLE v1454; // rax
  HANDLE v1455; // rax
  void *v1456; // rbx
  HANDLE v1457; // rax
  void *v1458; // rbx
  HANDLE v1459; // rax
  _QWORD *v1460; // r14
  void *v1461; // rbx
  HANDLE v1462; // rax
  void *v1463; // rbx
  HANDLE v1464; // rax
  void *v1465; // rbx
  HANDLE v1466; // rax
  HANDLE v1467; // rax
  void *v1468; // rbx
  HANDLE v1469; // rax
  unsigned int *v1470; // rbx
  unsigned int v1471; // r9d
  int v1472; // r10d
  __int64 v1473; // r11
  int *v1474; // rax
  int v1475; // r9d
  int v1476; // r9d
  _QWORD *v1477; // rax
  void *v1478; // rbx
  HANDLE v1479; // rax
  void *v1480; // rbx
  HANDLE v1481; // rax
  HANDLE v1482; // rax
  HANDLE v1483; // rax
  int v1484; // ebx
  char v1485; // bl
  CFilePropSheetPage *v1486; // rax
  CFilePropSheetPage *v1487; // rdi
  unsigned int v1488; // esi
  HINSTANCE v1489; // rcx
  HWND DlgItem; // rax
  HWND v1491; // rax
  HWND v1492; // rax
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  void *n; // [rsp+38h] [rbp-C8h] BYREF
  void *v1496; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int *v1497; // [rsp+48h] [rbp-B8h]
  unsigned int *v1498; // [rsp+50h] [rbp-B0h]
  __int64 v1499; // [rsp+58h] [rbp-A8h]
  size_t v1500; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v1501; // [rsp+68h] [rbp-98h]
  size_t v1502; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v1503; // [rsp+78h] [rbp-88h]
  _BYTE v1504[12]; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v1505; // [rsp+88h] [rbp-78h]
  _BYTE lpMem[12]; // [rsp+8Ch] [rbp-74h] BYREF
  int v1507; // [rsp+98h] [rbp-68h] BYREF
  size_t v1508; // [rsp+A0h] [rbp-60h] BYREF
  void *v1509; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v1510; // [rsp+B0h] [rbp-50h] BYREF
  int v1511; // [rsp+B8h] [rbp-48h]
  int v1512; // [rsp+BCh] [rbp-44h]
  int v1513; // [rsp+C0h] [rbp-40h]
  int v1514; // [rsp+C4h] [rbp-3Ch]
  int v1515; // [rsp+C8h] [rbp-38h]
  int v1516; // [rsp+CCh] [rbp-34h]
  int v1517; // [rsp+D0h] [rbp-30h]
  int v1518; // [rsp+D4h] [rbp-2Ch]
  unsigned int v1519; // [rsp+D8h] [rbp-28h]
  unsigned int v1520; // [rsp+DCh] [rbp-24h]
  unsigned int v1521; // [rsp+E0h] [rbp-20h]
  unsigned int v1522; // [rsp+E4h] [rbp-1Ch]
  int v1523; // [rsp+E8h] [rbp-18h]
  unsigned int v1524; // [rsp+ECh] [rbp-14h]
  unsigned int v1525; // [rsp+F0h] [rbp-10h]
  unsigned int v1526; // [rsp+F4h] [rbp-Ch]
  unsigned int v1527; // [rsp+F8h] [rbp-8h]
  _BYTE v1528[12]; // [rsp+FCh] [rbp-4h] BYREF
  unsigned int v1529; // [rsp+108h] [rbp+8h]
  _BYTE v1530[12]; // [rsp+10Ch] [rbp+Ch] BYREF
  LPVOID v1531; // [rsp+118h] [rbp+18h]
  LPVOID v1532; // [rsp+120h] [rbp+20h] BYREF
  size_t pcchLength; // [rsp+128h] [rbp+28h] BYREF
  void *v1534; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v1535; // [rsp+138h] [rbp+38h]
  unsigned int v1536; // [rsp+13Ch] [rbp+3Ch]
  unsigned int v1537; // [rsp+140h] [rbp+40h]
  unsigned int v1538; // [rsp+144h] [rbp+44h]
  int v1539; // [rsp+148h] [rbp+48h]
  LPVOID v1540; // [rsp+150h] [rbp+50h]
  int v1541; // [rsp+158h] [rbp+58h]
  unsigned int v1542; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1543; // [rsp+160h] [rbp+60h] BYREF
  int v1544; // [rsp+164h] [rbp+64h]
  unsigned int v1545; // [rsp+168h] [rbp+68h] BYREF
  unsigned int v1546; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v1547; // [rsp+170h] [rbp+70h]
  unsigned int v1548; // [rsp+174h] [rbp+74h]
  int v1549; // [rsp+178h] [rbp+78h]
  unsigned int v1550; // [rsp+17Ch] [rbp+7Ch]
  int v1551; // [rsp+180h] [rbp+80h]
  _BYTE v1552[12]; // [rsp+184h] [rbp+84h] BYREF
  unsigned int v1553; // [rsp+190h] [rbp+90h]
  unsigned int v1554; // [rsp+194h] [rbp+94h]
  unsigned int v1555; // [rsp+198h] [rbp+98h]
  _BYTE v1556[12]; // [rsp+19Ch] [rbp+9Ch] BYREF
  int v1557; // [rsp+1A8h] [rbp+A8h]
  int v1558; // [rsp+1ACh] [rbp+ACh]
  int v1559; // [rsp+1B0h] [rbp+B0h]
  int v1560; // [rsp+1B4h] [rbp+B4h]
  int v1561; // [rsp+1B8h] [rbp+B8h]
  int v1562; // [rsp+1BCh] [rbp+BCh]
  int v1563; // [rsp+1C0h] [rbp+C0h]
  unsigned int v1564; // [rsp+1C4h] [rbp+C4h] BYREF
  int v1565; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1566; // [rsp+1CCh] [rbp+CCh]
  int v1567; // [rsp+1D0h] [rbp+D0h]
  unsigned int v1568; // [rsp+1D4h] [rbp+D4h]
  int v1569; // [rsp+1D8h] [rbp+D8h]
  unsigned int v1570; // [rsp+1DCh] [rbp+DCh] BYREF
  int v1571; // [rsp+1E0h] [rbp+E0h]
  unsigned int v1572; // [rsp+1E4h] [rbp+E4h]
  int v1573; // [rsp+1E8h] [rbp+E8h]
  int v1574; // [rsp+1ECh] [rbp+ECh]
  unsigned int v1575; // [rsp+1F0h] [rbp+F0h]
  int v1576; // [rsp+1F4h] [rbp+F4h]
  int v1577; // [rsp+1F8h] [rbp+F8h]
  int v1578; // [rsp+1FCh] [rbp+FCh]
  unsigned int v1579; // [rsp+200h] [rbp+100h] BYREF
  int v1580; // [rsp+204h] [rbp+104h]
  int v1581; // [rsp+208h] [rbp+108h]
  unsigned int v1582; // [rsp+20Ch] [rbp+10Ch] BYREF
  int v1583; // [rsp+210h] [rbp+110h]
  int v1584; // [rsp+214h] [rbp+114h]
  int v1585; // [rsp+218h] [rbp+118h]
  int v1586; // [rsp+21Ch] [rbp+11Ch]
  DirectUI *v1587; // [rsp+220h] [rbp+120h]
  DirectUI *v1588; // [rsp+228h] [rbp+128h]
  DirectUI *v1589; // [rsp+230h] [rbp+130h]
  DirectUI *v1590; // [rsp+238h] [rbp+138h]
  int v1591; // [rsp+240h] [rbp+140h]
  _BYTE v1592[12]; // [rsp+244h] [rbp+144h] BYREF
  int v1593; // [rsp+250h] [rbp+150h]
  _BYTE v1594[12]; // [rsp+254h] [rbp+154h] BYREF
  int v1595; // [rsp+260h] [rbp+160h]
  int v1596; // [rsp+264h] [rbp+164h]
  int v1597; // [rsp+268h] [rbp+168h] BYREF
  unsigned int v1598; // [rsp+270h] [rbp+170h]
  int v1599; // [rsp+278h] [rbp+178h] BYREF
  int v1600; // [rsp+280h] [rbp+180h] BYREF
  int v1601; // [rsp+288h] [rbp+188h] BYREF
  unsigned int v1602; // [rsp+290h] [rbp+190h] BYREF
  int v1603; // [rsp+298h] [rbp+198h] BYREF
  unsigned int v1604; // [rsp+2A0h] [rbp+1A0h]
  unsigned int v1605; // [rsp+2A4h] [rbp+1A4h] BYREF
  int v1606; // [rsp+2A8h] [rbp+1A8h] BYREF
  unsigned int v1607; // [rsp+2B0h] [rbp+1B0h]
  unsigned int v1608; // [rsp+2B4h] [rbp+1B4h]
  unsigned int v1609; // [rsp+2B8h] [rbp+1B8h]
  unsigned int v1610; // [rsp+2BCh] [rbp+1BCh]
  int v1611; // [rsp+2C0h] [rbp+1C0h]
  BOOL v1612; // [rsp+2C4h] [rbp+1C4h]
  int v1613; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v1614; // [rsp+2D0h] [rbp+1D0h]
  unsigned int v1615; // [rsp+2D4h] [rbp+1D4h] BYREF
  unsigned int v1616; // [rsp+2D8h] [rbp+1D8h] BYREF
  unsigned int v1617; // [rsp+2DCh] [rbp+1DCh]
  int v1618; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v1619; // [rsp+2E4h] [rbp+1E4h]
  int v1620; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v1621; // [rsp+2ECh] [rbp+1ECh]
  int v1622; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v1623; // [rsp+2F8h] [rbp+1F8h]
  unsigned int v1624; // [rsp+2FCh] [rbp+1FCh]
  int v1625; // [rsp+300h] [rbp+200h]
  LPVOID v1626; // [rsp+308h] [rbp+208h]
  LPVOID v1627; // [rsp+310h] [rbp+210h]
  CFilePropSheetPage *v1628; // [rsp+318h] [rbp+218h]
  LPVOID v1629; // [rsp+320h] [rbp+220h]
  LPVOID v1630; // [rsp+328h] [rbp+228h]
  size_t v1631; // [rsp+330h] [rbp+230h] BYREF
  int v1632; // [rsp+338h] [rbp+238h]
  int v1633; // [rsp+33Ch] [rbp+23Ch]
  unsigned int v1634; // [rsp+340h] [rbp+240h]
  int v1635; // [rsp+344h] [rbp+244h]
  LPVOID v1636; // [rsp+348h] [rbp+248h]
  unsigned int v1637; // [rsp+350h] [rbp+250h]
  int v1638; // [rsp+354h] [rbp+254h]
  unsigned int v1639; // [rsp+358h] [rbp+258h]
  int v1640; // [rsp+35Ch] [rbp+25Ch]
  int v1641; // [rsp+360h] [rbp+260h]
  LPVOID v1642; // [rsp+368h] [rbp+268h]
  int v1643; // [rsp+370h] [rbp+270h]
  int *v1644; // [rsp+378h] [rbp+278h] BYREF
  int v1645; // [rsp+380h] [rbp+280h]
  LPVOID v1646; // [rsp+388h] [rbp+288h]
  int v1647; // [rsp+390h] [rbp+290h]
  LPVOID v1648; // [rsp+398h] [rbp+298h]
  int v1649; // [rsp+3A0h] [rbp+2A0h]
  int v1650; // [rsp+3A4h] [rbp+2A4h]
  int v1651; // [rsp+3A8h] [rbp+2A8h]
  int v1652; // [rsp+3ACh] [rbp+2ACh]
  int v1653; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v1654; // [rsp+3B4h] [rbp+2B4h]
  int v1655; // [rsp+3B8h] [rbp+2B8h]
  int v1656; // [rsp+3BCh] [rbp+2BCh]
  int v1657; // [rsp+3C0h] [rbp+2C0h]
  int v1658; // [rsp+3C4h] [rbp+2C4h]
  int v1659; // [rsp+3C8h] [rbp+2C8h]
  int v1660; // [rsp+3CCh] [rbp+2CCh]
  int v1661; // [rsp+3D0h] [rbp+2D0h]
  int v1662; // [rsp+3D4h] [rbp+2D4h]
  int v1663; // [rsp+3D8h] [rbp+2D8h]
  int v1664; // [rsp+3DCh] [rbp+2DCh]
  int v1665; // [rsp+3E0h] [rbp+2E0h]
  int v1666; // [rsp+3E4h] [rbp+2E4h]
  int v1667; // [rsp+3E8h] [rbp+2E8h]
  int v1668; // [rsp+3ECh] [rbp+2ECh]
  int v1669; // [rsp+3F0h] [rbp+2F0h]
  int v1670; // [rsp+3F4h] [rbp+2F4h]
  int v1671; // [rsp+3F8h] [rbp+2F8h]
  int v1672; // [rsp+3FCh] [rbp+2FCh]
  size_t v1673; // [rsp+400h] [rbp+300h]
  unsigned __int64 v1674; // [rsp+408h] [rbp+308h]
  size_t v1675; // [rsp+410h] [rbp+310h]
  unsigned __int64 v1676; // [rsp+418h] [rbp+318h] BYREF
  unsigned __int64 v1677; // [rsp+420h] [rbp+320h] BYREF
  unsigned __int64 v1678; // [rsp+428h] [rbp+328h]
  unsigned __int64 v1679; // [rsp+430h] [rbp+330h]
  unsigned __int64 v1680; // [rsp+438h] [rbp+338h]
  size_t v1681; // [rsp+440h] [rbp+340h]
  unsigned __int64 v1682; // [rsp+448h] [rbp+348h]
  unsigned __int64 v1683; // [rsp+450h] [rbp+350h] BYREF
  size_t v1684; // [rsp+458h] [rbp+358h]
  size_t v1685; // [rsp+460h] [rbp+360h]
  size_t v1686; // [rsp+468h] [rbp+368h]
  unsigned __int64 v1687; // [rsp+470h] [rbp+370h]
  unsigned __int64 v1688; // [rsp+478h] [rbp+378h] BYREF
  unsigned __int64 v1689; // [rsp+480h] [rbp+380h]
  unsigned __int64 v1690; // [rsp+488h] [rbp+388h]
  size_t v1691; // [rsp+490h] [rbp+390h]
  size_t v1692; // [rsp+498h] [rbp+398h]
  unsigned __int64 v1693; // [rsp+4A0h] [rbp+3A0h]
  size_t Size; // [rsp+4A8h] [rbp+3A8h]
  void *v1695; // [rsp+4B0h] [rbp+3B0h]
  _DWORD *v1696; // [rsp+4B8h] [rbp+3B8h]
  void *v1697; // [rsp+4C0h] [rbp+3C0h]
  __int64 v1698; // [rsp+4C8h] [rbp+3C8h]
  _DWORD *v1699; // [rsp+4D0h] [rbp+3D0h]
  __int64 v1700; // [rsp+4D8h] [rbp+3D8h]
  _DWORD *v1701; // [rsp+4E0h] [rbp+3E0h]
  int v1702; // [rsp+4E8h] [rbp+3E8h]
  __int64 v1703; // [rsp+4F0h] [rbp+3F0h]
  int *v1704; // [rsp+4F8h] [rbp+3F8h]
  void *v1705; // [rsp+500h] [rbp+400h]
  _DWORD *v1706; // [rsp+508h] [rbp+408h]
  void *v1707; // [rsp+510h] [rbp+410h]
  _DWORD *v1708; // [rsp+518h] [rbp+418h]
  unsigned __int64 v1709; // [rsp+520h] [rbp+420h]
  __int64 v1710; // [rsp+528h] [rbp+428h]
  char *v1711; // [rsp+530h] [rbp+430h]
  void *v1712; // [rsp+538h] [rbp+438h]
  __int64 *v1713; // [rsp+540h] [rbp+440h]
  size_t v1714; // [rsp+548h] [rbp+448h]
  __int64 v1715; // [rsp+550h] [rbp+450h]
  __int64 v1716; // [rsp+558h] [rbp+458h]
  unsigned int *v1717; // [rsp+560h] [rbp+460h]
  __int64 v1718; // [rsp+568h] [rbp+468h]
  __int64 v1719; // [rsp+570h] [rbp+470h]
  void *v1720; // [rsp+578h] [rbp+478h]
  unsigned int *v1721; // [rsp+580h] [rbp+480h]
  void *v1722; // [rsp+588h] [rbp+488h]
  unsigned int *v1723; // [rsp+590h] [rbp+490h]
  char *v1724; // [rsp+598h] [rbp+498h]
  HMODULE v1725; // [rsp+5A0h] [rbp+4A0h] BYREF
  __int64 v1726; // [rsp+5A8h] [rbp+4A8h]
  _OWORD *v1727; // [rsp+5B0h] [rbp+4B0h]
  void *v1728; // [rsp+5B8h] [rbp+4B8h]
  unsigned int *v1729; // [rsp+5C0h] [rbp+4C0h]
  HMODULE hModule; // [rsp+5C8h] [rbp+4C8h] BYREF
  HMODULE v1731; // [rsp+5D0h] [rbp+4D0h] BYREF
  void *v1732; // [rsp+5D8h] [rbp+4D8h]
  _QWORD *v1733; // [rsp+5E0h] [rbp+4E0h]
  __int64 *v1734; // [rsp+5E8h] [rbp+4E8h]
  _OWORD *v1735; // [rsp+5F0h] [rbp+4F0h]
  unsigned int *v1736; // [rsp+5F8h] [rbp+4F8h]
  HMODULE phModule; // [rsp+600h] [rbp+500h] BYREF
  __int64 v1738; // [rsp+608h] [rbp+508h]
  void *v1739; // [rsp+610h] [rbp+510h]
  unsigned int v1740; // [rsp+618h] [rbp+518h]
  void *v1741; // [rsp+620h] [rbp+520h]
  int v1742; // [rsp+628h] [rbp+528h]
  __int64 *v1743; // [rsp+630h] [rbp+530h]
  int v1744; // [rsp+638h] [rbp+538h]
  unsigned int *v1745; // [rsp+640h] [rbp+540h]
  unsigned int v1746; // [rsp+648h] [rbp+548h]
  __int64 *v1747; // [rsp+650h] [rbp+550h]
  void *Src; // [rsp+658h] [rbp+558h]
  _QWORD *v1749; // [rsp+660h] [rbp+560h]
  void *v1750; // [rsp+668h] [rbp+568h]
  unsigned __int64 v1751; // [rsp+670h] [rbp+570h]
  int v1752; // [rsp+678h] [rbp+578h]
  int *v1753; // [rsp+680h] [rbp+580h]
  char *v1754; // [rsp+688h] [rbp+588h]
  _DWORD *v1755; // [rsp+690h] [rbp+590h]
  void *v1756; // [rsp+698h] [rbp+598h]
  _QWORD v1757[2]; // [rsp+6A0h] [rbp+5A0h] BYREF
  int v1758; // [rsp+6B0h] [rbp+5B0h]
  unsigned __int64 v1759; // [rsp+6B4h] [rbp+5B4h]
  _QWORD v1760[2]; // [rsp+6C0h] [rbp+5C0h] BYREF
  int v1761; // [rsp+6D0h] [rbp+5D0h]
  unsigned __int64 v1762; // [rsp+6D4h] [rbp+5D4h]
  _QWORD v1763[2]; // [rsp+6E0h] [rbp+5E0h] BYREF
  int v1764; // [rsp+6F0h] [rbp+5F0h]
  unsigned __int64 v1765; // [rsp+6F4h] [rbp+5F4h]
  _QWORD v1766[2]; // [rsp+700h] [rbp+600h] BYREF
  int v1767; // [rsp+710h] [rbp+610h]
  unsigned __int64 v1768; // [rsp+714h] [rbp+614h]
  int *v1769; // [rsp+720h] [rbp+620h]
  __int64 v1770; // [rsp+728h] [rbp+628h]
  _QWORD *v1771; // [rsp+730h] [rbp+630h]
  int *v1772; // [rsp+738h] [rbp+638h]
  __int64 v1773; // [rsp+740h] [rbp+640h]
  _QWORD *v1774; // [rsp+748h] [rbp+648h]
  SHFILEINFOW psfi; // [rsp+750h] [rbp+650h] BYREF
  WCHAR FileName[264]; // [rsp+A10h] [rbp+910h] BYREF
  WCHAR v1777[264]; // [rsp+C20h] [rbp+B20h] BYREF
  WCHAR String1[264]; // [rsp+E30h] [rbp+D30h] BYREF
  WCHAR Buffer[264]; // [rsp+1040h] [rbp+F40h] BYREF

  v1628 = (CFilePropSheetPage *)this;
  v1612 = 0;
  v1598 = 0;
  v2 = 0;
  v1563 = -1;
  v3 = 1;
  v1575 = -1;
  v1559 = 1;
  v4 = 0;
  v5 = -1;
  v1625 = -1;
  v1777[0] = 0;
  v6 = 0;
  String1[0] = 0;
  while ( (unsigned int)HIDA_FillFindData(*(_QWORD *)(*((_QWORD *)this + 226) + 1152LL), v6, FileName, 0LL, 0) )
  {
    FileAttributesW = GetFileAttributesW(FileName);
    if ( FileAttributesW == -1 )
      FileAttributesW = 0;
    v1575 &= FileAttributesW;
    v4 |= FileAttributesW;
    if ( !v2 )
    {
      v8 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 226) + 1152LL), v6);
      if ( v8 )
      {
        SHGetFileInfoW_0(&v8->mkid.cb, 0, &psfi, v9, 0x408u);
        CoTaskMemFree(v8);
      }
      if ( String1[0] )
        v2 = lstrcmpW(String1, psfi.szTypeName) != 0;
      else
        StringCchCopyW((char *)String1, 260LL, (char *)psfi.szTypeName);
    }
    v5 &= GetVolumeFlags((char *)FileName, this + 854, 0x30u);
    if ( v3 )
    {
      PathRemoveFileSpecW(FileName);
      if ( v1777[0] )
        v3 = lstrcmpiW(v1777, FileName) == 0;
      else
        StringCchCopyW((char *)v1777, 260LL, (char *)FileName);
    }
    ++v6;
  }
  v1559 = v3;
  v1618 = 0;
  v1595 = 0;
  v1644 = 0LL;
  v1596 = 0;
  v1510 = 0LL;
  v1573 = 0;
  v1612 = v2;
  v1598 = v4;
  v1625 = v5;
  v1610 = 0;
  v10 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1510, v10);
  v11 = 0LL;
  v1534 = v1510;
  LastError = -1073741801;
  v13 = -2147024882;
  if ( !v1510 )
  {
    LastError = -2147024882;
LABEL_1012:
    v726 = v1549;
    goto LABEL_1013;
  }
  Src = &unk_180713620;
  v14 = 0LL;
  v1505 = 0;
  memset(lpMem, 0, sizeof(lpMem));
  v1620 = 0;
  v1551 = 0;
  memset(v1552, 0, sizeof(v1552));
  v1558 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v16 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  if ( v16 )
  {
    memcpy_0(v16, Src, Size);
    v17 = (unsigned int)Size;
    v14 = (unsigned int *)v16;
    v1497 = (unsigned int *)v16;
    v1673 = 8LL;
    v1750 = &unk_1807136C0;
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 8uLL);
    if ( !v19 )
    {
      v11 = 0LL;
      goto LABEL_40;
    }
    memcpy_0(v19, v1750, v1673);
    v20 = v1673;
    v1498 = (unsigned int *)v19;
    v1682 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v21 = RtlUIntAdd(4u, 4, &v1496);
    v22 = v1541;
    LastError = v21;
    if ( v21 >= 0 )
      v22 = (int)v1496;
    v1541 = v22;
    if ( v21 < 0 )
      goto LABEL_39;
    v23 = RtlUIntAdd(0, v22, &dwBytes);
    LastError = v23 | 0x10000000;
    if ( v23 < 0 )
      goto LABEL_39;
    LastError = RtlUIntAdd(4u, v17, &v1496);
    if ( LastError >= 0 )
      v24 = (int)v1496;
    v1541 = v24;
    if ( LastError < 0 )
      goto LABEL_39;
    v25 = RtlUIntAdd(dwBytes, v24, &dwBytes);
    LastError = v25 | 0x10000000;
    if ( v25 < 0 )
      goto LABEL_39;
    LastError = RtlUIntAdd(4u, v20, &v1496);
    if ( LastError >= 0 )
      v26 = (int)v1496;
    v1541 = v26;
    if ( LastError < 0 )
      goto LABEL_39;
    v27 = RtlUIntAdd(dwBytes, v26, &dwBytes);
    LastError = v27 | 0x10000000;
    if ( v27 < 0 )
      goto LABEL_39;
    LastError = RtlUIntAdd(4u, 8, &v1496);
    if ( LastError >= 0 )
      v28 = (int)v1496;
    v1541 = v28;
    if ( LastError < 0 )
      goto LABEL_39;
    v29 = RtlUIntAdd(dwBytes, v28, &dwBytes);
    LastError = v29 | 0x10000000;
    if ( v29 < 0 )
      goto LABEL_39;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v30, &pcchLength) < 0 )
      goto LABEL_38;
    LastError = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v1496);
    if ( LastError >= 0 )
      v60 = (int)v1496;
    v1541 = v60;
    if ( LastError < 0 )
      goto LABEL_39;
    v61 = RtlUIntAdd(dwBytes, v60, &dwBytes);
    LastError = v61 | 0x10000000;
    if ( v61 < 0 )
      goto LABEL_39;
    LastError = RtlUIntAdd(4u, 4, &v1496);
    if ( LastError >= 0 )
      v62 = (int)v1496;
    v1541 = v62;
    if ( LastError < 0 )
      goto LABEL_39;
    v63 = RtlUIntAdd(dwBytes, v62, &dwBytes);
    LastError = v63 | 0x10000000;
    if ( v63 < 0 )
      goto LABEL_39;
    LastError = RtlUIntAdd(4u, 4, &v1496);
    if ( LastError >= 0 )
      v64 = (int)v1496;
    v1541 = v64;
    if ( LastError < 0 )
      goto LABEL_39;
    v65 = RtlUIntAdd(dwBytes, v64, &dwBytes);
    LastError = v65 | 0x10000000;
    if ( v65 < 0 )
      goto LABEL_39;
    *(_DWORD *)lpMem = dwBytes;
    v66 = dwBytes;
    v67 = GetProcessHeap();
    v69 = HeapAlloc(v67, 8u, v66);
    if ( !v69 )
    {
      LastError = -1073741801;
      goto LABEL_39;
    }
    *(_QWORD *)&lpMem[4] = v69;
    v1505 = 0;
    v1600 = 0;
    if ( &v1600 )
    {
      LastError = RtlULongLongAdd((unsigned __int64)v69, 4LL, &v1509);
      if ( LastError < 0 )
        goto LABEL_39;
      if ( v70 + 2 > (_DWORD *)((char *)v70 + *(unsigned int *)lpMem) )
      {
LABEL_82:
        LastError = -1073741789;
        goto LABEL_39;
      }
      v71 = v1509;
      *v70 = v68;
      *v71 = v1600;
      ++v1505;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_39;
    if ( (_DWORD)v17 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v72 = RtlUIntAdd(4u, v17, &v1496);
        v73 = v1565;
        LastError = v72;
        if ( v72 >= 0 )
          v73 = (int)v1496;
        v1565 = v73;
        if ( v72 < 0 )
          goto LABEL_39;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v73, lpMem);
        if ( LastError < 0 )
          goto LABEL_39;
        ++v1505;
        goto LABEL_104;
      }
      v74 = *(int **)&lpMem[4];
      v1502 = *(_QWORD *)&lpMem[4];
      if ( v1505 )
      {
        do
        {
          LastError = RtlUIntAdd(4u, *v74, &v1496);
          if ( LastError >= 0 )
            v76 = (unsigned int)v1496;
          v1565 = v76;
          if ( LastError < 0 )
            goto LABEL_39;
          LastError = RtlULongLongAdd(v75, v76, &v1502);
          if ( LastError < 0 )
            goto LABEL_39;
          v74 = (int *)v1502;
        }
        while ( v77 + 1 < v1505 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v74, 4LL, &v1509);
      if ( LastError < 0 )
        goto LABEL_39;
      if ( (unsigned __int64)v78 + v17 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_82;
      v79 = v1509;
      *v78 = v17;
      memcpy_0(v79, v16, v17);
      ++v1505;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_39;
LABEL_104:
    if ( v20 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v80 = RtlUIntAdd(4u, v20, &v1496);
        v81 = v1581;
        LastError = v80;
        if ( v80 >= 0 )
          v81 = (int)v1496;
        v1581 = v81;
        if ( v80 < 0 )
          goto LABEL_39;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v81, lpMem);
        if ( LastError < 0 )
          goto LABEL_39;
        ++v1505;
        goto LABEL_122;
      }
      v82 = *(int **)&lpMem[4];
      v1502 = *(_QWORD *)&lpMem[4];
      if ( v1505 )
      {
        do
        {
          v83 = RtlUIntAdd(4u, *v82, &v1496);
          LastError = v83;
          if ( v83 >= 0 )
            v85 = (unsigned int)v1496;
          v1581 = v85;
          if ( v83 < 0 )
            goto LABEL_39;
          LastError = RtlULongLongAdd(v84, v85, &v1502);
          if ( LastError < 0 )
            goto LABEL_39;
          v82 = (int *)v1502;
        }
        while ( v86 + 1 < v1505 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v82, 4LL, &v1509);
      if ( LastError < 0 )
        goto LABEL_39;
      if ( (unsigned __int64)v87 + v20 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_82;
      v88 = v1509;
      *v87 = v20;
      memcpy_0(v88, v19, v20);
      ++v1505;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_39;
LABEL_122:
    v1676 = v1682;
    if ( &v1676 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v89 = RtlUIntAdd(4u, 8, &v1496);
        v90 = v1567;
        LastError = v89;
        if ( v89 >= 0 )
          v90 = (int)v1496;
        v1567 = v90;
        if ( v89 < 0 )
          goto LABEL_39;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v90, lpMem);
        if ( LastError < 0 )
          goto LABEL_39;
        ++v1505;
        goto LABEL_140;
      }
      v91 = *(int **)&lpMem[4];
      v1502 = *(_QWORD *)&lpMem[4];
      if ( v1505 )
      {
        do
        {
          v92 = RtlUIntAdd(4u, *v91, &v1496);
          LastError = v92;
          if ( v92 >= 0 )
            v94 = (unsigned int)v1496;
          v1567 = v94;
          if ( v92 < 0 )
            goto LABEL_39;
          LastError = RtlULongLongAdd(v93, v94, &v1502);
          if ( LastError < 0 )
            goto LABEL_39;
          v91 = (int *)v1502;
        }
        while ( v95 + 1 < v1505 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v91, 4LL, &v1509);
      if ( LastError < 0 )
        goto LABEL_39;
      if ( (unsigned __int64)(v96 + 3) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_82;
      v97 = v1509;
      *v96 = 8;
      *v97 = v1676;
      ++v1505;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_39;
LABEL_140:
    if ( StringCchLengthW(L"feclient-EfsEnabled", v68, &v1502) < 0 )
    {
LABEL_38:
      LastError = -1073741762;
      goto LABEL_39;
    }
    LastError = RtlULongLongAdd(v1502, 1LL, &v1502);
    if ( LastError < 0 )
      goto LABEL_39;
    if ( 2 * (_DWORD)v1502 )
    {
      if ( *(_QWORD *)&lpMem[4] )
      {
        v100 = 0;
        v101 = *(int **)&lpMem[4];
        v1502 = *(_QWORD *)&lpMem[4];
        if ( v1505 )
        {
          do
          {
            v102 = RtlUIntAdd(4u, *v101, &v1496);
            LastError = v102;
            if ( v102 >= 0 )
              v104 = (unsigned int)v1496;
            v1577 = v104;
            if ( v102 < 0 )
              goto LABEL_39;
            LastError = RtlULongLongAdd(v103, v104, &v1502);
            if ( LastError < 0 )
              goto LABEL_39;
            v101 = (int *)v1502;
          }
          while ( ++v100 < v1505 );
        }
        LastError = RtlULongLongAdd((unsigned __int64)v101, 4LL, &v1509);
        if ( LastError < 0 )
          goto LABEL_39;
        if ( (unsigned __int64)v105 + v106 + 4 <= *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        {
          v107 = v1509;
          *v105 = v106;
          memcpy_0(v107, L"feclient-EfsEnabled", (unsigned int)v106);
          ++v1505;
        }
        else
        {
          LastError = -1073741789;
        }
      }
      else
      {
        v98 = RtlUIntAdd(4u, 2 * (int)v1502, &v1496);
        v99 = v1577;
        LastError = v98;
        if ( v98 >= 0 )
          v99 = (int)v1496;
        v1577 = v99;
        if ( v98 < 0 )
          goto LABEL_39;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v99, lpMem);
        if ( LastError < 0 )
          goto LABEL_39;
        ++v1505;
        LastError = 0;
      }
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_39;
    v1622 = v1573;
    if ( &v1622 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v108 = RtlUIntAdd(4u, 4, &v1496);
        v109 = v1569;
        LastError = v108;
        if ( v108 >= 0 )
          v109 = (int)v1496;
        v1569 = v109;
        if ( v108 < 0 )
          goto LABEL_39;
        LastError = RtlUIntAdd(*(unsigned int *)lpMem, v109, lpMem);
        if ( LastError < 0 )
          goto LABEL_39;
        ++v1505;
LABEL_179:
        v1599 = 4;
        if ( !&v1599 )
        {
          LastError = -1073741811;
LABEL_196:
          if ( LastError < 0 )
            goto LABEL_39;
LABEL_197:
          v128 = RtlUIntAdd(4u, 4, &v1496);
          v130 = v1544;
          LastError = v128;
          if ( v128 >= 0 )
            v130 = (int)v1496;
          v1544 = v130;
          if ( v128 < 0 )
            goto LABEL_222;
          LODWORD(dwBytes) = v130;
          v131 = RtlUIntAdd(v129, v129 + 4, &v1496);
          v133 = v132;
          LastError = v131;
          if ( v131 >= 0 )
            v133 = (int)v1496;
          v1544 = v133;
          if ( v131 < 0 )
            goto LABEL_222;
          LastError = RtlUIntAdd(v132, v133, &dwBytes);
          if ( LastError < 0 )
            goto LABEL_222;
          v134 = RtlUIntAdd(4u, 4, &v1496);
          LastError = v134;
          if ( v134 >= 0 )
            v135 = (int)v1496;
          v1544 = v135;
          if ( v134 < 0 )
            goto LABEL_222;
          LastError = RtlUIntAdd(dwBytes, v135, &dwBytes);
          if ( LastError < 0 )
            goto LABEL_222;
          v136 = RtlUIntAdd(4u, 4, &v1496);
          LastError = v136;
          if ( v136 >= 0 )
            v137 = (int)v1496;
          v1544 = v137;
          if ( v136 < 0 )
            goto LABEL_222;
          LastError = RtlUIntAdd(dwBytes, v137, &dwBytes);
          if ( LastError < 0 )
            goto LABEL_222;
          v138 = RtlUIntAdd(4u, 4, &v1496);
          LastError = v138;
          if ( v138 >= 0 )
            v139 = (int)v1496;
          v1544 = v139;
          if ( v138 < 0 )
            goto LABEL_222;
          LastError = RtlUIntAdd(dwBytes, v139, &dwBytes);
          if ( LastError < 0 )
            goto LABEL_222;
          v140 = RtlUIntAdd(4u, 4, &v1496);
          LastError = v140;
          if ( v140 >= 0 )
            v141 = (int)v1496;
          v1544 = v141;
          if ( v140 < 0 )
          {
LABEL_222:
            v142 = v1559;
          }
          else
          {
            LastError = RtlUIntAdd(dwBytes, v141, &dwBytes);
            v142 = v1559;
            if ( LastError >= 0 )
              v142 = dwBytes;
          }
          LODWORD(v1496) = v142;
          if ( LastError < 0 )
            goto LABEL_39;
          v143 = 0LL;
          v1531 = 0LL;
          v144 = 0LL;
          v145 = 0LL;
          v1630 = 0LL;
          v146 = 0;
          v1502 = 0LL;
          v1507 = 0;
          v1532 = 0LL;
          v1536 = 0;
          v1540 = 0LL;
          v1500 = 0LL;
          v1548 = 0;
          v1678 = __rdtsc();
          v1543 = 8;
          v147 = RtlUIntAdd(8u, *(int *)lpMem, &v1543);
          if ( v147 >= 0 )
          {
            v148 = (v1543 + 7) & 0xFFFFFFF8;
            if ( v148 >= v1543 )
            {
              v1543 = (v1543 + 7) & 0xFFFFFFF8;
              v149 = v148;
              v150 = GetProcessHeap();
              v151 = HeapAlloc(v150, 8u, v149);
              if ( v151 )
              {
                *v151 = v1505;
                n = v151;
                v147 = RtlULongLongAdd((unsigned __int64)v151, 4LL, &n);
                if ( v147 >= 0 )
                {
                  v153 = n;
                  *(_DWORD *)n = *(_DWORD *)lpMem;
                  v147 = RtlULongLongAdd((unsigned __int64)v153, v152, &n);
                  if ( v147 >= 0 )
                  {
                    *(_QWORD *)((char *)v151 + v1543 - 8) = v1678;
                    memcpy_0(n, *(const void **)&lpMem[4], *(unsigned int *)lpMem);
                    v144 = v1543;
                    v1531 = v151;
                    v151 = 0LL;
                  }
                }
                if ( v151 )
                {
                  v154 = GetProcessHeap();
                  HeapFree(v154, 0, v151);
                }
                v143 = (unsigned __int8 *)v1531;
              }
              else
              {
                v147 = -1073741801;
                v143 = 0LL;
              }
            }
            else
            {
              v147 = -1073741675;
            }
          }
          LastError = v147 | 0x10000000;
          if ( LastError >= 0 )
          {
            v1747 = 0LL;
            v155 = 0LL;
            v1698 = 0LL;
            v1735 = 0LL;
            v1700 = 0LL;
            v1636 = 0LL;
            v1754 = 0LL;
            pcchLength = 0LL;
            if ( v143 )
            {
              n = (void *)v144;
              if ( v144 && (v157 = DirectUI::HAlloc((DirectUI *)(v144 + 8)), v1508 = (size_t)v157, v158 = 0, v157) )
              {
                for ( i = 0LL; i < v144; ++i )
                  v158 ^= v143[i];
                v160 = -1;
                LODWORD(v1501) = 0;
                v161 = v143;
                v1517 = -1;
                LODWORD(dwBytes) = 0;
                v162 = 0;
                v163 = v157;
                v1525 = 0;
                v164 = v144 & 7;
                if ( (v144 & 7) != 0 )
                {
                  LODWORD(v1501) = 0;
                  v165 = 0;
                  LODWORD(dwBytes) = 0;
                  v166 = 56;
                  do
                  {
                    v167 = *v161;
                    if ( v162 >= 4 )
                      v165 |= v167 << v166;
                    else
                      v146 |= v167 << (v166 - 32);
                    ++v161;
                    ++v162;
                    v166 -= 8;
                  }
                  while ( v162 < v164 );
                  LODWORD(dwBytes) = v146;
                  LODWORD(v1501) = v165;
                  v168 = v165 ^ 0x90DDC3B0;
                  v162 = v146 ^ 0xE0E72D5C;
                  v1517 = v168;
                  v1525 = v146 ^ 0xE0E72D5C;
                  v169 = 0;
                  if ( (v144 & 7) != 0 )
                  {
                    do
                    {
                      if ( v169 >= 4 )
                      {
                        v168 = __ROL4__(v168, 8);
                        *v163 = v168;
                      }
                      else
                      {
                        v162 = __ROL4__(v162, 8);
                        *v163 = v162;
                      }
                      ++v163;
                      ++v169;
                    }
                    while ( v169 < v164 );
                    v162 = v1525;
                    v168 = v1517;
                  }
                  v170 = v164 - 4;
                  if ( v164 - 4 <= 0 )
                  {
                    v1517 = 0;
                    v160 = 0;
                    if ( v170 < 0 )
                    {
                      v162 = (unsigned int)v162 >> (-8 * v170) << (-8 * v170);
                      v1525 = v162;
                    }
                  }
                  else
                  {
                    v160 = v168 >> (8 * (4 - v170)) << (8 * (4 - v170));
                    v1517 = v160;
                  }
                }
                v171 = v144 >> 3;
                if ( v144 >> 3 )
                {
                  v172 = v1501;
                  v173 = v163 + 7;
                  v174 = dwBytes;
                  v175 = v161 + 2;
                  do
                  {
                    v176 = *(v175 - 1) | (*(v175 - 2) << 8);
                    v177 = v175[2] << 8;
                    v178 = *v175;
                    v175 += 8;
                    v179 = *(v175 - 7) | ((v178 | (v176 << 8)) << 8);
                    v180 = *(v175 - 3) | ((*(v175 - 4) | ((*(v175 - 5) | v177) << 8)) << 8);
                    v181 = v180 ^ v160;
                    v182 = v179 ^ (__ROR4__(v181, 5) + 18333 * __ROL4__(-1972736996 - v181, 11)) ^ v162;
                    v183 = (47098 * (v182 ^ 0x479D)) ^ __ROR4__(v182, 1) ^ v181;
                    v184 = __ROR4__(v183, 1) ^ (27676 * __ROL4__(v183 ^ 0x8A6A, 2)) ^ v182;
                    v185 = (35434 * __ROL4__(v184 ^ 0xB7FA479D, 5) - (v184 >> 8)) ^ v183;
                    v186 = (v185 >> 1) ^ (18333 * (v185 ^ 0x8A6A)) ^ v184;
                    v187 = (v186 >> 2) ^ (47098 * __ROL4__(v186 - 18333, 5)) ^ v185;
                    v188 = (__ROL4__(v187, 14) + 27676 * __ROL4__(v187 ^ 0xB7FA, 1)) ^ v186;
                    v189 = v187 ^ (v188 - 35434) ^ 0xB7FA479D;
                    v190 = (47098 * (__ROR4__(v189, 8) - 18333)) ^ v188;
                    v191 = v190 ^ v189 ^ 0x3D902B81;
                    v192 = __ROR4__(v191, 9) ^ (27676 * __ROR4__(-1208334435 - v191, 4)) ^ v190;
                    v193 = ((v192 >> 13) + 35434 * __ROL4__(v192 ^ 0x479D, 6)) ^ v191;
                    v194 = (v193 >> 15) ^ (18333 * __ROL4__(v193 - 27676, 3)) ^ (v193 + 1972718663) ^ v192;
                    v195 = (47098 * (v194 - 27676) - (v194 >> 13)) ^ v193;
                    v196 = __ROR4__(v195, 11) ^ (27676 * __ROR4__(-1208334435 - v195, 9)) ^ v194;
                    v197 = (v196 + 1208299001) ^ v195;
                    v198 = (18333 * (v197 ^ 0xB7FA) - __ROR4__(v197, 7)) ^ v196;
                    v199 = (47098 * __ROL4__(v198 ^ 0x8A6A, 4) - __ROR4__(v198, 16)) ^ v197;
                    v200 = (__ROR4__(v199, 4) + 27676 * __ROR4__(-1208334435 - v199, 10)) ^ v198;
                    v201 = __ROR4__(v200, 9) ^ (35434 * __ROR4__(v200 + 1208334435, 4)) ^ v199;
                    v202 = (18333 * __ROL4__(v201 ^ 0x8A6A6C1C, 8) - __ROL4__(v201, 2)) ^ v200;
                    v203 = (47098 * __ROR4__(-1972736996 - v202, 11) - __ROR4__(v202, 12)) ^ v201;
                    v204 = (v203 >> 8) ^ (27676 * (v203 ^ 0xB7FA)) ^ v202;
                    v1525 = v174 ^ v204;
                    v174 = v179;
                    v1517 = v172 ^ v204 ^ v203 ^ 0x3D902B81;
                    v172 = v180;
                    *(v173 - 4) = v1525;
                    v1525 = __ROR4__(v1525, 8);
                    *v173 = v1517;
                    v173 += 8;
                    v1517 = __ROR4__(v1517, 8);
                    *(v173 - 13) = v1525;
                    v1525 = __ROR4__(v1525, 8);
                    *(v173 - 9) = v1517;
                    v1517 = __ROR4__(v1517, 8);
                    *(v173 - 14) = v1525;
                    v1525 = __ROR4__(v1525, 8);
                    *(v173 - 10) = v1517;
                    v1517 = __ROR4__(v1517, 8);
                    *(v173 - 15) = v1525;
                    *(v173 - 11) = v1517;
                    v162 = __ROR4__(v1525, 8);
                    v160 = __ROR4__(v1517, 8);
                    v1525 = v162;
                    v1517 = v160;
                    --v171;
                  }
                  while ( v171 );
                  v155 = (_QWORD *)pcchLength;
                  v13 = -2147024882;
                  v144 = (unsigned __int64)n;
                  v157 = (_BYTE *)v1508;
                }
                v205 = v144 + 8;
                *(_QWORD *)&v157[v144] = v158;
                v1636 = v157;
                v1754 = (char *)(v144 + 8);
                v1747 = &qword_180713770;
                v1698 = 8LL;
                v1700 = 160LL;
                v1735 = xmmword_1807136D0;
                v206 = GetProcessHeap();
                v207 = HeapAlloc(v206, 8u, 0x30uLL);
                if ( v207 )
                {
                  *(_DWORD *)v207 = v205;
                  v208 = GetProcessHeap();
                  v209 = HeapAlloc(v208, 8u, v205);
                  if ( !v209 )
                    goto LABEL_265;
                  v207[1] = v209;
                  memcpy_0(v209, v157, v205);
                  *((_DWORD *)v207 + 4) = 160;
                  v210 = GetProcessHeap();
                  v211 = HeapAlloc(v210, 8u, 0xA0uLL);
                  if ( !v211 )
                    goto LABEL_265;
                  v207[3] = v211;
                  *v211 = xmmword_1807136D0[0];
                  v211[1] = xmmword_1807136D0[1];
                  v211[2] = xmmword_1807136D0[2];
                  v211[3] = xmmword_1807136D0[3];
                  v211[4] = xmmword_1807136D0[4];
                  v211[5] = xmmword_1807136D0[5];
                  v211[6] = xmmword_1807136D0[6];
                  v211[7] = xmmword_1807136D0[7];
                  v211[8] = xmmword_1807136D0[8];
                  v211[9] = xmmword_1807136D0[9];
                  *((_DWORD *)v207 + 8) = 8;
                  v212 = GetProcessHeap();
                  v213 = HeapAlloc(v212, 8u, 8uLL);
                  if ( v213 )
                  {
                    v207[5] = v213;
                    v155 = v207;
                    *v213 = qword_180713770;
                    v156 = 0;
                    v207 = 0LL;
                  }
                  else
                  {
LABEL_265:
                    v156 = -1073741801;
                  }
                  if ( v207 )
                  {
                    v214 = (void *)v207[1];
                    if ( v214 )
                    {
                      v215 = GetProcessHeap();
                      HeapFree(v215, 0, v214);
                      v207[1] = 0LL;
                    }
                    v216 = (void *)v207[3];
                    if ( v216 )
                    {
                      v217 = GetProcessHeap();
                      HeapFree(v217, 0, v216);
                      v207[3] = 0LL;
                    }
                    v218 = (void *)v207[5];
                    if ( v218 )
                    {
                      v219 = GetProcessHeap();
                      HeapFree(v219, 0, v218);
                      v207[5] = 0LL;
                    }
                    v220 = GetProcessHeap();
                    HeapFree(v220, 0, v207);
                  }
                }
                else
                {
                  v156 = -1073741801;
                }
                v146 = v1507;
                if ( v156 >= 0 )
                {
                  v1630 = v155;
                  v155 = 0LL;
                }
              }
              else
              {
                v156 = -1073741823;
              }
              v221 = v1636;
              if ( v1636 )
              {
                v222 = GetProcessHeap();
                HeapFree(v222, 0, v221);
                v1636 = 0LL;
              }
              if ( v155 )
              {
                v223 = (void *)v155[1];
                if ( v223 )
                {
                  v224 = GetProcessHeap();
                  HeapFree(v224, 0, v223);
                  v155[1] = 0LL;
                }
                v225 = (void *)v155[3];
                if ( v225 )
                {
                  v226 = GetProcessHeap();
                  HeapFree(v226, 0, v225);
                  v155[3] = 0LL;
                }
                v227 = (void *)v155[5];
                if ( v227 )
                {
                  v228 = GetProcessHeap();
                  HeapFree(v228, 0, v227);
                  v155[5] = 0LL;
                }
                v229 = GetProcessHeap();
                HeapFree(v229, 0, v155);
              }
              v145 = v1502;
            }
            else
            {
              v156 = -1073741811;
            }
            LastError = v156 | 0x10000000;
            if ( LastError >= 0 )
            {
              v230 = (const void **)v1630;
              LODWORD(dwBytes) = 4;
              v231 = RtlUIntAdd(4u, *(_DWORD *)v1630, &dwBytes);
              if ( v231 < 0
                || (v231 = RtlUIntAdd(dwBytes, 4, &dwBytes), v231 < 0)
                || (v231 = RtlUIntAdd(dwBytes, *((_DWORD *)v230 + 4), &dwBytes), v231 < 0)
                || (v231 = RtlUIntAdd(dwBytes, 4, &dwBytes), v231 < 0) )
              {
                v232 = v1571;
              }
              else
              {
                v231 = RtlUIntAdd(dwBytes, *((_DWORD *)v230 + 8), &dwBytes);
                v232 = v1571;
                if ( v231 >= 0 )
                  v232 = dwBytes;
                v1571 = v232;
              }
              if ( v231 >= 0 )
              {
                v233 = v232;
                v234 = GetProcessHeap();
                v235 = HeapAlloc(v234, 8u, v233);
                if ( v235 )
                {
                  *v235 = *(_DWORD *)v230;
                  n = v235;
                  v231 = RtlULongLongAdd((unsigned __int64)v235, 4LL, &n);
                  if ( v231 >= 0 )
                  {
                    memcpy_0(n, v230[1], *(unsigned int *)v230);
                    v231 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v230, &n);
                    if ( v231 >= 0 )
                    {
                      v236 = n;
                      *(_DWORD *)n = *((_DWORD *)v230 + 4);
                      v231 = RtlULongLongAdd((unsigned __int64)v236, 4LL, &n);
                      if ( v231 >= 0 )
                      {
                        memcpy_0(n, v230[3], *((unsigned int *)v230 + 4));
                        v231 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v230 + 4), &n);
                        if ( v231 >= 0 )
                        {
                          v237 = n;
                          *(_DWORD *)n = *((_DWORD *)v230 + 8);
                          v231 = RtlULongLongAdd((unsigned __int64)v237, 4LL, &n);
                          if ( v231 >= 0 )
                          {
                            memcpy_0(n, v230[5], *((unsigned int *)v230 + 8));
                            v231 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v230 + 8), &n);
                            if ( v231 >= 0 )
                            {
                              v146 = v1571;
                              v145 = (size_t)v235;
                              v1502 = (size_t)v235;
                              v235 = 0LL;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v235 )
                  {
                    v238 = GetProcessHeap();
                    HeapFree(v238, 0, v235);
                  }
                }
                else
                {
                  v231 = -1073741801;
                }
              }
              LastError = v231 | 0x10000000;
              if ( LastError >= 0 )
              {
                v1756 = 0LL;
                v1638 = 0;
                v1695 = 0LL;
                v1655 = 0;
                v1579 = 8;
                v239 = RtlUIntAdd(8u, (int)v1496, &v1579);
                LastError = v239 | 0x10000000;
                if ( v239 >= 0 )
                {
                  v241 = (v1579 + 7) & 0xFFFFFFF8;
                  if ( v241 >= v1579 )
                  {
                    v1602 = (v1579 + 7) & 0xFFFFFFF8;
                    v242 = RtlUIntAdd(v241, v240, &v1602);
                    v243 = v1614;
                    LastError = v242;
                    if ( v242 >= 0 )
                      v243 = v1602;
                    v1614 = v243;
                  }
                  else
                  {
                    LastError = -1073741675;
                  }
                  if ( LastError < 0 )
                    goto LABEL_504;
                  if ( *(_QWORD *)&lpMem[4] && v1505 > 1 )
                  {
                    v244 = *(unsigned int **)&lpMem[4];
                    n = *(void **)&lpMem[4];
                    while ( 1 )
                    {
                      v245 = *v244;
                      LastError = RtlULongLongAdd((unsigned __int64)v244, 4LL, &n);
                      if ( LastError < 0 )
                        break;
                      LastError = RtlULongLongAdd((unsigned __int64)n, v245, &n);
                      if ( LastError < 0 )
                        break;
                      v244 = (unsigned int *)n;
                      if ( v246 != -1 )
                      {
                        LastError = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                        if ( LastError >= 0 )
                        {
                          v248 = n;
                          v1638 = v247;
                          if ( !v247 )
                            v248 = 0LL;
                          v1756 = v248;
                          if ( v1505 > 2 )
                          {
                            v249 = *(unsigned int **)&lpMem[4];
                            n = *(void **)&lpMem[4];
                            while ( 1 )
                            {
                              v250 = *v249;
                              LastError = RtlULongLongAdd((unsigned __int64)v249, 4LL, &n);
                              if ( LastError < 0 )
                                break;
                              LastError = RtlULongLongAdd((unsigned __int64)n, v250, &n);
                              if ( LastError < 0 )
                                break;
                              v249 = (unsigned int *)n;
                              if ( (unsigned int)(v251 + 1) >= 2 )
                              {
                                LastError = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                                if ( LastError >= 0 )
                                {
                                  v254 = n;
                                  v255 = v253;
                                  v1655 = v253;
                                  if ( !v253 )
                                    v254 = 0LL;
                                  v1695 = v254;
                                  LODWORD(dwBytes) = 4;
                                  LastError = RtlUIntAdd(4u, v252, &dwBytes);
                                  if ( LastError < 0
                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0)
                                    || (LastError = RtlUIntAdd(dwBytes, v256, &dwBytes), LastError < 0)
                                    || (LastError = RtlUIntAdd(dwBytes, 4, &dwBytes), LastError < 0) )
                                  {
                                    v257 = v1604;
                                  }
                                  else
                                  {
                                    LastError = RtlUIntAdd(dwBytes, v255, &dwBytes);
                                    v257 = v1604;
                                    if ( LastError >= 0 )
                                      v257 = dwBytes;
                                    v1604 = v257;
                                  }
                                  if ( LastError >= 0 )
                                  {
                                    if ( v257 > 0x400000 )
                                    {
                                      LastError = -2147418113;
                                      goto LABEL_504;
                                    }
                                    v1536 = v257;
                                  }
                                }
                                goto LABEL_351;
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
LABEL_351:
                if ( LastError >= 0 )
                {
                  v258 = v1536;
                  v259 = 0;
                  v260 = GetProcessHeap();
                  v261 = (unsigned int *)HeapAlloc(v260, 8u, v258);
                  if ( v261 )
                  {
                    v262 = v261;
                    v1532 = v261;
                  }
                  else
                  {
                    v259 = -1073741801;
                    v262 = 0LL;
                  }
                  LastError = v259 | 0x10000000;
                  if ( LastError >= 0 )
                  {
                    if ( !v145 || !v262 )
                    {
                      LastError = -2147024809;
                      goto LABEL_504;
                    }
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v1759 = v1536;
                      v1757[0] = v145;
                      v1758 = v146;
                      v1757[1] = v262;
                      v266 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v1757);
                      v265 = v1536;
                      LastError = v266 | 0x10000000;
                      if ( v266 >= 0 )
                        v265 = v1759;
                      v1536 = v265;
                    }
                    else
                    {
                      LastError = GetLastError();
                      v264 = LastError < 0;
                      if ( LastError > 0 )
                      {
                        LastError = (unsigned __int16)LastError | 0x80070000;
                        v264 = LastError < 0;
                      }
                      v265 = v1536;
                      if ( !v264 )
                        LastError = -2147467259;
                    }
                    if ( LastError == -805306333 )
                    {
                      LastError = -2147024774;
                      goto LABEL_504;
                    }
                    if ( LastError >= 0 )
                    {
                      v267 = 0LL;
                      if ( v265 < 4 )
                      {
                        v268 = -1073741762;
                        goto LABEL_377;
                      }
                      v269 = *v262;
                      v270 = v262 + 1;
                      if ( v262 + 1 < v262 )
                      {
                        v268 = -1073741675;
                        goto LABEL_377;
                      }
                      if ( v265 - 4 < (unsigned int)v269 )
                      {
LABEL_376:
                        v268 = -1073741762;
                        goto LABEL_377;
                      }
                      v272 = (unsigned int *)((char *)v270 + v269);
                      if ( (unsigned int *)((char *)v270 + v269) < v270 || (unsigned int)v269 >= 0xFFFFFFFC )
                        goto LABEL_429;
                      if ( v265 - ((_DWORD)v269 + 4) < 4 )
                        goto LABEL_376;
                      v273 = *v272;
                      v274 = v272 + 1;
                      pcchLength = (size_t)(v272 + 1);
                      if ( v272 + 1 < v272 )
                        goto LABEL_429;
                      v275 = v269 + 8;
                      if ( (int)v269 + 8 < (unsigned int)(v269 + 4) )
                        goto LABEL_429;
                      if ( v265 - v275 < (unsigned int)v273 )
                        goto LABEL_376;
                      v276 = (unsigned int *)((char *)v274 + v273);
                      if ( (unsigned int *)((char *)v274 + v273) < v274 )
                        goto LABEL_429;
                      v277 = v273 + v275;
                      if ( (unsigned int)v273 + v275 < v275 )
                        goto LABEL_429;
                      if ( v265 - v277 < 4 )
                        goto LABEL_376;
                      v278 = *v276;
                      v1496 = v276 + 1;
                      if ( v276 + 1 < v276 )
                        goto LABEL_429;
                      v279 = v277 + 4;
                      if ( v277 + 4 < v277 )
                        goto LABEL_429;
                      if ( v265 - v279 < (unsigned int)v278 )
                        goto LABEL_376;
                      if ( (unsigned int)v278 + v279 < v279 )
                      {
LABEL_429:
                        v268 = -1073741675;
                        goto LABEL_377;
                      }
                      if ( v265 != (_DWORD)v278 + v279 || (unsigned int)(v269 + v278 + v273) + 12LL != v265 )
                        goto LABEL_376;
                      v280 = GetProcessHeap();
                      v281 = HeapAlloc(v280, 8u, 0x30uLL);
                      if ( !v281 )
                      {
                        v268 = -1073741801;
LABEL_419:
                        if ( v268 >= 0 )
                        {
                          v1540 = v267;
                          v267 = 0LL;
                        }
                        if ( v267 )
                        {
                          v297 = (void *)v267[1];
                          if ( v297 )
                          {
                            v298 = GetProcessHeap();
                            HeapFree(v298, 0, v297);
                            v267[1] = 0LL;
                          }
                          v299 = (void *)v267[3];
                          if ( v299 )
                          {
                            v300 = GetProcessHeap();
                            HeapFree(v300, 0, v299);
                            v267[3] = 0LL;
                          }
                          v301 = (void *)v267[5];
                          if ( v301 )
                          {
                            v302 = GetProcessHeap();
                            HeapFree(v302, 0, v301);
                            v267[5] = 0LL;
                          }
                          v303 = GetProcessHeap();
                          HeapFree(v303, 0, v267);
                        }
LABEL_377:
                        LastError = v268 | 0x10000000;
                        if ( LastError < 0 )
                          goto LABEL_504;
                        v1589 = 0LL;
                        v1680 = 0LL;
                        v271 = 0;
                        if ( !v1540
                          || (v304 = (unsigned __int8 *)*((_QWORD *)v1540 + 1), (n = v304) == 0LL)
                          || !*(_DWORD *)v1540 )
                        {
                          v271 = -1073741811;
                          goto LABEL_469;
                        }
                        v305 = *(unsigned int *)v1540 - 8LL;
                        v1508 = v305;
                        v307 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v305);
                        pcchLength = (size_t)v307;
                        v308 = 0;
                        if ( !v307 )
                        {
                          v354 = v1589;
                          goto LABEL_466;
                        }
                        LOBYTE(v1499) = 0;
                        v1520 = 0;
                        v309 = v304;
                        v310 = v307;
                        v311 = 0;
                        v312 = 0;
                        v313 = v305 & 7;
                        if ( (v305 & 7) != 0 )
                        {
                          v1513 = -1;
                          v314 = 0;
                          LODWORD(v1501) = 0;
                          LODWORD(dwBytes) = 0;
                          v315 = 56;
                          do
                          {
                            v316 = *v309;
                            if ( v312 >= 4 )
                              v314 |= v316 << v315;
                            else
                              v311 |= v316 << (v315 - 32);
                            ++v309;
                            ++v312;
                            v315 -= 8;
                          }
                          while ( v312 < v313 );
                          LODWORD(dwBytes) = v311;
                          LODWORD(v1501) = v314;
                          v311 ^= 0x9612A092;
                          v317 = v314 ^ 0xEDC2E29B;
                          v1520 = v311;
                          v1513 = v314 ^ 0xEDC2E29B;
                          v318 = 0;
                          if ( (v305 & 7) != 0 )
                          {
                            do
                            {
                              if ( v318 >= 4 )
                              {
                                v317 = __ROL4__(v317, 8);
                                *(_BYTE *)v310 = v317;
                              }
                              else
                              {
                                v311 = __ROL4__(v311, 8);
                                *(_BYTE *)v310 = v311;
                              }
                              v310 = (DirectUI *)((char *)v310 + 1);
                              ++v318;
                            }
                            while ( v318 < v313 );
                            v311 = v1520;
                            v317 = v1513;
                          }
                          v306 = (unsigned int)(v313 - 4);
                          if ( v313 - 4 <= 0 )
                          {
                            v312 = 0;
                            v1513 = 0;
                            if ( (v306 & 0x80000000) != 0LL )
                            {
                              v306 = (unsigned int)(-8 * v306);
                              v311 = v311 >> v306 << v306;
                              v1520 = v311;
                            }
LABEL_452:
                            v319 = v305 >> 3;
                            if ( v305 >> 3 )
                            {
                              v320 = v1501;
                              v321 = (char *)v310 + 7;
                              v322 = dwBytes;
                              v323 = v309 + 2;
                              do
                              {
                                v324 = *(v323 - 1) | (*(v323 - 2) << 8);
                                v325 = v323[2] << 8;
                                v326 = *v323;
                                v323 += 8;
                                v327 = *(v323 - 7) | ((v326 | (v324 << 8)) << 8);
                                v328 = v327 ^ v311;
                                v329 = *(v323 - 3) | ((*(v323 - 4) | ((*(v323 - 5) | v325) << 8)) << 8);
                                v330 = v328 ^ v329 ^ v312 ^ 0xA1FA10AF;
                                v331 = (__ROL4__(v330, 10) + 3869 * __ROL4__(v330 + 1510006862, 5)) ^ v328;
                                v332 = (42495 * __ROR4__(v331 + 67440413, 9) - __ROL4__(v331, 2)) ^ v330;
                                v333 = (8114 * (v332 - 3869) - (v332 >> 13)) ^ v331;
                                v334 = (1029 * __ROL4__(v333 ^ 0xA5FF, 6) - __ROL4__(v333, 2)) ^ v332;
                                v335 = (67440413 - (v334 ^ 0xA5FF1FB2)) ^ v333;
                                v336 = (42495 * (v335 ^ 0xF1D)) ^ __ROR4__(v335, 6) ^ v334;
                                v337 = (__ROL4__(v336, 2) + 8114 * __ROR4__(v336 + 67440413, 15)) ^ v335;
                                v338 = (1029 * __ROR4__(v337 + 1510006862, 14) - __ROL4__(v337, 8)) ^ v336;
                                v339 = __ROR4__(v338, 10) ^ (3869 * __ROR4__(v338 ^ 0xA5FF1FB2, 12)) ^ v337;
                                v340 = (v339 >> 10) ^ (42495 * (v339 ^ 0x405)) ^ v338;
                                v341 = (1029 * (__ROR4__(~v340, 5) + 8114)) ^ v339;
                                v342 = v341 ^ v340 ^ 0xA1FA10AF;
                                v343 = (__ROR4__(v342, 16) + 3869 * __ROL4__(v342 - 1510006862, 13)) ^ v341;
                                v344 = (42495 * __ROR4__(v343 - 67440413, 6) - __ROR4__(v343, 4)) ^ v342;
                                v345 = (8114 * __ROR4__(67440413 - v344, 8) - __ROR4__(v344, 10)) ^ v343;
                                v346 = (1029 * (v345 ^ 0x1FB2) + __ROR4__(v345, 11)) ^ v344;
                                v347 = v345 ^ (v346 - 3869) ^ 0xA5FF1FB2;
                                v348 = (42495 * (v345 ^ (v346 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v347, 7) ^ v346;
                                v349 = ((v348 >> 5) + 8114 * (v348 ^ 0xA5FF)) ^ v347;
                                v350 = (1029 * (v349 ^ 0xF1D) - __ROR4__(v349, 11)) ^ v348;
                                v351 = (__ROL4__(v350, 2) + 3869 * __ROR4__(v350 + 1510006862, 9)) ^ v349;
                                v352 = (v351 >> 14) ^ (42495 * (v351 ^ 0xF1D)) ^ v350;
                                v1513 = v320 ^ v352;
                                v320 = v329;
                                v306 = v322 ^ (8114 * __ROL4__(v352 ^ 0x4050F1D, 5) - (v352 >> 2));
                                v322 = v327;
                                v1520 = v306 ^ v351;
                                *(v321 - 4) = v306 ^ v351;
                                v1520 = __ROR4__(v1520, 8);
                                *v321 = v1513;
                                v321 += 8;
                                v1513 = __ROR4__(v1513, 8);
                                *(v321 - 13) = v1520;
                                v1520 = __ROR4__(v1520, 8);
                                *(v321 - 9) = v1513;
                                v1513 = __ROR4__(v1513, 8);
                                *(v321 - 14) = v1520;
                                v1520 = __ROR4__(v1520, 8);
                                *(v321 - 10) = v1513;
                                v1513 = __ROR4__(v1513, 8);
                                *(v321 - 15) = v1520;
                                *(v321 - 11) = v1513;
                                v311 = __ROR4__(v1520, 8);
                                v312 = __ROR4__(v1513, 8);
                                v1520 = v311;
                                v1513 = v312;
                                --v319;
                              }
                              while ( v319 );
                              v308 = v1499;
                              v13 = -2147024882;
                              v305 = v1508;
                              v307 = (DirectUI *)pcchLength;
                            }
                            for ( j = 0LL; j < v305; ++j )
                              v308 ^= *((_BYTE *)v307 + j);
                            if ( v308 == *(_QWORD *)((char *)n + v305) )
                            {
                              v354 = v307;
                              v1680 = v305;
                              v1589 = v307;
                              v307 = 0LL;
                              v355 = 0;
                            }
                            else
                            {
                              v354 = v1589;
                              v355 = -1073425151;
                            }
                            if ( v307 )
                            {
                              DirectUI::HFree(v307, (void *)v306);
                              v354 = v1589;
                            }
                            if ( v355 >= 0 )
                            {
                              v1500 = (size_t)v354;
                              v354 = 0LL;
                              v1589 = 0LL;
                              v1548 = v1680;
                              goto LABEL_467;
                            }
LABEL_466:
                            v271 = -1073741823;
LABEL_467:
                            if ( v354 )
                            {
                              v356 = GetProcessHeap();
                              HeapFree(v356, 0, v354);
                              v1589 = 0LL;
                            }
LABEL_469:
                            LastError = v271 | 0x10000000;
                            if ( LastError < 0 )
                              goto LABEL_504;
                            LODWORD(dwBytes) = 0;
                            n = (void *)v1500;
                            if ( v1548 >= 4 )
                            {
                              v1507 = *(_DWORD *)v1500;
                              v358 = RtlULongLongAdd(v1500, 4LL, &n);
                              if ( v358 < 0 )
                                goto LABEL_503;
                              v358 = RtlUIntAdd(0, v357, &dwBytes);
                              if ( v358 < 0 )
                                goto LABEL_503;
                              if ( v1548 - (unsigned int)dwBytes >= 4 )
                              {
                                v360 = *(unsigned int *)n;
                                v358 = RtlULongLongAdd((unsigned __int64)n, v359, &n);
                                if ( v358 < 0 )
                                  goto LABEL_503;
                                v358 = RtlUIntAdd(dwBytes, v361, &dwBytes);
                                if ( v358 < 0 )
                                  goto LABEL_503;
                                if ( v1548 - (unsigned int)dwBytes >= (unsigned int)v360 )
                                {
                                  v358 = RtlUIntAdd(dwBytes, v360, &dwBytes);
                                  if ( v358 < 0 )
                                    goto LABEL_503;
                                  v363 = n;
                                  if ( v362 + (unsigned __int64)v1548 >= (unsigned __int64)n + v360
                                    && v1548 + v362 - (_QWORD)n - v360 < 8 )
                                  {
                                    v364 = 0LL;
                                    v358 = 0;
                                    v365 = 0;
                                    if ( !n )
                                      goto LABEL_492;
                                    v358 = RtlULongLongAdd((unsigned __int64)n, (unsigned int)v360, &v1508);
                                    if ( v358 >= 0 )
                                    {
                                      v367 = v1508;
                                      if ( (unsigned __int64)v363 < v1508 )
                                      {
                                        do
                                        {
                                          v358 = RtlULongLongAdd(v366, 4LL, &v1508);
                                          if ( v358 < 0 )
                                            goto LABEL_503;
                                          if ( v1508 > v369 )
                                            goto LABEL_495;
                                          v370 = RtlUIntAdd(4u, *v368, &v1496);
                                          v358 = v370;
                                          if ( v370 >= 0 )
                                            v372 = (unsigned int)v1496;
                                          v1639 = v372;
                                          if ( v370 < 0 )
                                            goto LABEL_503;
                                          v358 = RtlULongLongAdd(v371, v372, &pcchLength);
                                          if ( v358 < 0 )
                                            goto LABEL_503;
                                          v366 = pcchLength;
                                          if ( pcchLength > v367 )
                                            goto LABEL_495;
                                          ++v365;
                                        }
                                        while ( pcchLength < v367 );
                                      }
                                      if ( v366 == v367 )
                                      {
LABEL_492:
                                        if ( (_DWORD)v360 )
                                        {
                                          v373 = GetProcessHeap();
                                          v364 = HeapAlloc(v373, 8u, v360);
                                          if ( !v364 )
                                          {
                                            v358 = -1073741801;
                                            goto LABEL_500;
                                          }
                                          v358 = 0;
                                        }
                                        if ( v363 )
                                          memcpy_0(v364, v363, v360);
                                        *(_QWORD *)&v1552[4] = v364;
                                        *(_DWORD *)v1552 = v360;
                                        v1551 = v365;
LABEL_500:
                                        if ( v358 < 0 || v1507 == v1551 )
                                          goto LABEL_503;
                                        goto LABEL_502;
                                      }
LABEL_495:
                                      v358 = -1073741811;
                                    }
LABEL_503:
                                    LastError = v358 | 0x10000000;
                                    goto LABEL_504;
                                  }
                                }
                              }
                            }
LABEL_502:
                            v358 = -1073741762;
                            goto LABEL_503;
                          }
                          v312 = v317 >> (8 * (4 - (v313 - 4))) << (8 * (4 - (v313 - 4)));
                        }
                        else
                        {
                          LODWORD(v1501) = -1;
                          LODWORD(dwBytes) = 0;
                        }
                        v1513 = v312;
                        goto LABEL_452;
                      }
                      v268 = 0;
                      if ( v1532 == (LPVOID)-4LL )
                      {
                        *(_DWORD *)v281 = 0;
                        v281[1] = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v281 = v269;
                        v282 = GetProcessHeap();
                        v283 = HeapAlloc(v282, 8u, v269);
                        if ( !v283 )
                        {
LABEL_399:
                          v268 = -1073741801;
                          goto LABEL_411;
                        }
                        v281[1] = v283;
                        memcpy_0(v283, (char *)v1532 + 4, v269);
                      }
                      v284 = (const void *)pcchLength;
                      if ( pcchLength )
                      {
                        *((_DWORD *)v281 + 4) = v273;
                        v285 = GetProcessHeap();
                        v286 = HeapAlloc(v285, 8u, v273);
                        if ( !v286 )
                          goto LABEL_399;
                        v281[3] = v286;
                        v268 = 0;
                        memcpy_0(v286, v284, v273);
                      }
                      else
                      {
                        *((_DWORD *)v281 + 4) = 0;
                        v281[3] = 0LL;
                      }
                      v287 = v1496;
                      if ( v1496 )
                      {
                        *((_DWORD *)v281 + 8) = v278;
                        v288 = GetProcessHeap();
                        v289 = HeapAlloc(v288, 8u, v278);
                        if ( !v289 )
                          goto LABEL_399;
                        v281[5] = v289;
                        v268 = 0;
                        memcpy_0(v289, v287, v278);
                      }
                      else
                      {
                        *((_DWORD *)v281 + 8) = 0;
                        v281[5] = 0LL;
                      }
                      v267 = v281;
                      v281 = 0LL;
LABEL_411:
                      if ( v281 )
                      {
                        v290 = (void *)v281[1];
                        if ( v290 )
                        {
                          v291 = GetProcessHeap();
                          HeapFree(v291, 0, v290);
                          v281[1] = 0LL;
                        }
                        v292 = (void *)v281[3];
                        if ( v292 )
                        {
                          v293 = GetProcessHeap();
                          HeapFree(v293, 0, v292);
                          v281[3] = 0LL;
                        }
                        v294 = (void *)v281[5];
                        if ( v294 )
                        {
                          v295 = GetProcessHeap();
                          HeapFree(v295, 0, v294);
                          v281[5] = 0LL;
                        }
                        v296 = GetProcessHeap();
                        HeapFree(v296, 0, v281);
                      }
                      goto LABEL_419;
                    }
                  }
                }
              }
            }
          }
LABEL_504:
          v374 = v1531;
          if ( v1531 )
          {
            v375 = GetProcessHeap();
            HeapFree(v375, 0, v374);
          }
          v376 = v1630;
          if ( v1630 )
          {
            v377 = (void *)*((_QWORD *)v1630 + 1);
            if ( v377 )
            {
              v378 = GetProcessHeap();
              HeapFree(v378, 0, v377);
              v376[1] = 0LL;
            }
            v379 = (void *)v376[3];
            if ( v379 )
            {
              v380 = GetProcessHeap();
              HeapFree(v380, 0, v379);
              v376[3] = 0LL;
            }
            v381 = (void *)v376[5];
            if ( v381 )
            {
              v382 = GetProcessHeap();
              HeapFree(v382, 0, v381);
              v376[5] = 0LL;
            }
            v383 = GetProcessHeap();
            HeapFree(v383, 0, v376);
            v1630 = 0LL;
          }
          v384 = (void *)v1502;
          if ( v1502 )
          {
            v385 = GetProcessHeap();
            HeapFree(v385, 0, v384);
          }
          v386 = v1532;
          if ( v1532 )
          {
            v387 = GetProcessHeap();
            HeapFree(v387, 0, v386);
          }
          v388 = v1540;
          if ( v1540 )
          {
            v389 = (void *)*((_QWORD *)v1540 + 1);
            if ( v389 )
            {
              v390 = GetProcessHeap();
              HeapFree(v390, 0, v389);
              v388[1] = 0LL;
            }
            v391 = (void *)v388[3];
            if ( v391 )
            {
              v392 = GetProcessHeap();
              HeapFree(v392, 0, v391);
              v388[3] = 0LL;
            }
            v393 = (void *)v388[5];
            if ( v393 )
            {
              v394 = GetProcessHeap();
              HeapFree(v394, 0, v393);
              v388[5] = 0LL;
            }
            v395 = GetProcessHeap();
            HeapFree(v395, 0, v388);
          }
          v396 = (void *)v1500;
          if ( v1500 )
          {
            v397 = GetProcessHeap();
            HeapFree(v397, 0, v396);
          }
          if ( LastError < 0 )
            goto LABEL_531;
          if ( !v1551 )
          {
LABEL_530:
            LastError = -1073425151;
LABEL_531:
            v14 = v1497;
            v11 = v1498;
            goto LABEL_40;
          }
          if ( *(_QWORD *)&v1552[4] )
          {
            v1500 = *(_QWORD *)&v1552[4];
            LastError = RtlULongLongAdd(*(unsigned __int64 *)&v1552[4], 4LL, &v1500);
            if ( LastError < 0 )
            {
              v399 = v1671;
              v400 = v1704;
            }
            else
            {
              v400 = (int *)v1500;
              v1671 = v399;
              if ( !v399 )
                v400 = 0LL;
              v1704 = v400;
            }
            if ( LastError >= 0 )
            {
              if ( v399 != v398 )
                goto LABEL_541;
              v1558 = *v400;
            }
          }
          else
          {
            LastError = -1073741811;
          }
          if ( LastError < 0 )
            goto LABEL_531;
          LastError = v1558;
          if ( v1558 == -805306333 )
            LastError = -2147024774;
          v1558 = LastError;
          if ( LastError != -2147024774 && LastError < 0 )
            goto LABEL_531;
          if ( v1551 != 6 )
            goto LABEL_530;
          if ( *(_QWORD *)&v1552[4] )
          {
            v401 = *(void **)&v1552[4];
            n = *(void **)&v1552[4];
            do
            {
              LastError = RtlULongLongAdd((unsigned __int64)v401, 4LL, &n);
              if ( LastError < 0 )
                goto LABEL_559;
              LastError = RtlULongLongAdd((unsigned __int64)n, v402, &n);
              if ( LastError < 0 )
                goto LABEL_559;
              v401 = n;
            }
            while ( v403 == -1 );
            LastError = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
            if ( LastError < 0 )
            {
LABEL_559:
              v404 = v1641;
              v405 = v1749;
              goto LABEL_560;
            }
            v405 = n;
            v1641 = v404;
            if ( !v404 )
              v405 = 0LL;
            v1749 = v405;
LABEL_560:
            if ( LastError >= 0 )
            {
              if ( v404 != 8 )
                goto LABEL_541;
              v1710 = *v405;
            }
          }
          else
          {
            LastError = -1073741811;
          }
          if ( LastError < 0 )
            goto LABEL_531;
          if ( *(_QWORD *)&v1552[4] )
          {
            v406 = *(void **)&v1552[4];
            n = *(void **)&v1552[4];
            do
            {
              LastError = RtlULongLongAdd((unsigned __int64)v406, 4LL, &n);
              if ( LastError < 0 )
                goto LABEL_574;
              LastError = RtlULongLongAdd((unsigned __int64)n, v407, &n);
              if ( LastError < 0 )
                goto LABEL_574;
              v406 = n;
            }
            while ( (unsigned int)(v408 + 1) < 2 );
            LastError = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
            if ( LastError < 0 )
            {
LABEL_574:
              v409 = v1657;
              v410 = v1706;
              goto LABEL_575;
            }
            v410 = n;
            v1657 = v409;
            if ( !v409 )
              v410 = 0LL;
            v1706 = v410;
LABEL_575:
            if ( LastError >= 0 )
            {
              if ( v409 != 4 )
                goto LABEL_541;
              v1647 = *v410;
            }
          }
          else
          {
            LastError = -1073741811;
          }
          if ( LastError < 0 )
            goto LABEL_531;
          if ( !*(_QWORD *)&v1552[4] )
          {
            LastError = -1073741811;
            goto LABEL_531;
          }
          v411 = *(void **)&v1552[4];
          n = *(void **)&v1552[4];
          do
          {
            LastError = RtlULongLongAdd((unsigned __int64)v411, 4LL, &n);
            if ( LastError < 0 )
              goto LABEL_589;
            LastError = RtlULongLongAdd((unsigned __int64)n, v412, &n);
            if ( LastError < 0 )
              goto LABEL_589;
            v411 = n;
          }
          while ( (unsigned int)(v413 + 1) < 3 );
          LastError = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
          if ( LastError < 0 )
          {
LABEL_589:
            v415 = v1739;
            goto LABEL_590;
          }
          v415 = n;
          v1643 = v414;
          if ( !v414 )
            v415 = 0LL;
          v1739 = v415;
LABEL_590:
          if ( LastError < 0 )
            goto LABEL_531;
          v416 = *(void **)&v1552[4];
          n = *(void **)&v1552[4];
          do
          {
            LastError = RtlULongLongAdd((unsigned __int64)v416, 4LL, &n);
            if ( LastError < 0 )
              goto LABEL_599;
            LastError = RtlULongLongAdd((unsigned __int64)n, v417, &n);
            if ( LastError < 0 )
              goto LABEL_599;
            v416 = n;
          }
          while ( (unsigned int)(v418 + 1) < 4 );
          LastError = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
          if ( LastError < 0 )
          {
LABEL_599:
            v419 = v1665;
            v420 = v1708;
            goto LABEL_600;
          }
          v420 = n;
          v1665 = v419;
          if ( !v419 )
            v420 = 0LL;
          v1708 = v420;
LABEL_600:
          if ( LastError >= 0 )
          {
            if ( v419 != 4 )
              goto LABEL_541;
            v1645 = *v420;
          }
          if ( LastError < 0 )
          {
LABEL_625:
            v14 = v1497;
            v11 = v1498;
            goto LABEL_40;
          }
          v421 = *(unsigned int **)&v1552[4];
          n = *(void **)&v1552[4];
          do
          {
            v422 = *v421;
            LastError = RtlULongLongAdd((unsigned __int64)v421, 4LL, &n);
            if ( LastError < 0 )
              goto LABEL_612;
            LastError = RtlULongLongAdd((unsigned __int64)n, v422, &n);
            if ( LastError < 0 )
              goto LABEL_612;
            v421 = (unsigned int *)n;
          }
          while ( (unsigned int)(v425 + 1) < 5 );
          LastError = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
          if ( LastError < 0 )
          {
LABEL_612:
            v426 = v1659;
            v427 = v1755;
            goto LABEL_613;
          }
          v427 = n;
          v1659 = v426;
          if ( !v426 )
            v427 = 0LL;
          v1755 = v427;
LABEL_613:
          if ( LastError < 0 )
          {
            v428 = v1620;
LABEL_617:
            if ( LastError >= 0 )
            {
              if ( v1682 == v1710 )
              {
                v1596 = v1647;
                v1610 = v424;
                v1573 = v428;
                if ( v424 > 4 || v423 > 4 )
                {
                  LastError = -2147024774;
                }
                else
                {
                  memcpy_0(v1534, v415, v423);
                  if ( v1558 )
                    LastError = v1558;
                }
                goto LABEL_531;
              }
              goto LABEL_530;
            }
            goto LABEL_625;
          }
          if ( v426 == 4 )
          {
            v428 = *v427;
            v1620 = *v427;
            goto LABEL_617;
          }
LABEL_541:
          LastError = -1073741789;
          goto LABEL_531;
        }
        if ( !*(_QWORD *)&lpMem[4] )
        {
          v118 = RtlUIntAdd(4u, 4, &v1496);
          v119 = v1585;
          LastError = v118;
          if ( v118 >= 0 )
            v119 = (int)v1496;
          v1585 = v119;
          if ( v118 < 0 )
            goto LABEL_39;
          LastError = RtlUIntAdd(*(unsigned int *)lpMem, v119, lpMem);
          if ( LastError < 0 )
            goto LABEL_39;
          ++v1505;
          goto LABEL_197;
        }
        v120 = *(int **)&lpMem[4];
        v1502 = *(_QWORD *)&lpMem[4];
        if ( v1505 )
        {
          do
          {
            v121 = RtlUIntAdd(4u, *v120, &v1496);
            LastError = v121;
            if ( v121 >= 0 )
              v123 = (unsigned int)v1496;
            v1585 = v123;
            if ( v121 < 0 )
              goto LABEL_39;
            LastError = RtlULongLongAdd(v122, v123, &v1502);
            if ( LastError < 0 )
              goto LABEL_39;
            v120 = (int *)v1502;
          }
          while ( v124 + 1 < v1505 );
        }
        LastError = RtlULongLongAdd((unsigned __int64)v120, 4LL, &v1509);
        if ( LastError >= 0 )
        {
          if ( (unsigned __int64)(v126 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
            goto LABEL_82;
          v127 = v1509;
          *v126 = v125;
          *v127 = v1599;
          ++v1505;
          goto LABEL_196;
        }
LABEL_39:
        v14 = (unsigned int *)v16;
        v11 = (unsigned int *)v19;
        goto LABEL_40;
      }
      v110 = *(int **)&lpMem[4];
      v1502 = *(_QWORD *)&lpMem[4];
      if ( v1505 )
      {
        do
        {
          v111 = RtlUIntAdd(4u, *v110, &v1496);
          LastError = v111;
          if ( v111 >= 0 )
            v113 = (unsigned int)v1496;
          v1569 = v113;
          if ( v111 < 0 )
            goto LABEL_39;
          LastError = RtlULongLongAdd(v112, v113, &v1502);
          if ( LastError < 0 )
            goto LABEL_39;
          v110 = (int *)v1502;
        }
        while ( v114 + 1 < v1505 );
      }
      LastError = RtlULongLongAdd((unsigned __int64)v110, 4LL, &v1509);
      if ( LastError < 0 )
        goto LABEL_39;
      if ( (unsigned __int64)(v116 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_82;
      v117 = v1509;
      *v116 = v115;
      *v117 = v1622;
      ++v1505;
    }
    else
    {
      LastError = -1073741811;
    }
    if ( LastError < 0 )
      goto LABEL_39;
    goto LABEL_179;
  }
LABEL_40:
  v31 = *(void **)&lpMem[4];
  *(_DWORD *)lpMem = 0;
  v1505 = 0;
  if ( *(_QWORD *)&lpMem[4] )
  {
    v32 = GetProcessHeap();
    HeapFree(v32, 0, v31);
    *(_QWORD *)&lpMem[4] = 0LL;
  }
  v33 = *(void **)&v1552[4];
  *(_DWORD *)v1552 = 0;
  v1551 = 0;
  if ( *(_QWORD *)&v1552[4] )
  {
    v34 = GetProcessHeap();
    HeapFree(v34, 0, v33);
    *(_QWORD *)&v1552[4] = 0LL;
  }
  if ( v14 )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v14);
  }
  if ( v11 )
  {
    v36 = GetProcessHeap();
    HeapFree(v36, 0, v11);
  }
  if ( LastError < 0 )
    goto LABEL_1012;
  if ( v1573 )
  {
    v37 = 0LL;
    v1497 = 0LL;
    v38 = 0LL;
    v1529 = 0;
    v1741 = &unk_180713620;
    memset(v1530, 0, sizeof(v1530));
    v1591 = 0;
    memset(v1592, 0, sizeof(v1592));
    v1549 = 0;
    v1684 = 160LL;
    v39 = GetProcessHeap();
    v40 = HeapAlloc(v39, 8u, 0xA0uLL);
    if ( !v40 )
    {
LABEL_1002:
      v720 = *(void **)&v1530[4];
      *(_DWORD *)v1530 = 0;
      v1529 = 0;
      if ( *(_QWORD *)&v1530[4] )
      {
        v721 = GetProcessHeap();
        HeapFree(v721, 0, v720);
        *(_QWORD *)&v1530[4] = 0LL;
      }
      v722 = *(void **)&v1592[4];
      *(_DWORD *)v1592 = 0;
      v1591 = 0;
      if ( *(_QWORD *)&v1592[4] )
      {
        v723 = GetProcessHeap();
        HeapFree(v723, 0, v722);
        *(_QWORD *)&v1592[4] = 0LL;
      }
      if ( v37 )
      {
        v724 = GetProcessHeap();
        HeapFree(v724, 0, v37);
      }
      if ( v38 )
      {
        v725 = GetProcessHeap();
        HeapFree(v725, 0, v38);
      }
      goto LABEL_1010;
    }
    memcpy_0(v40, v1741, v1684);
    v41 = (unsigned int)v1684;
    v37 = (unsigned int *)v40;
    v1498 = (unsigned int *)v40;
    v1686 = 8LL;
    v1712 = &unk_1807136C0;
    v42 = GetProcessHeap();
    v43 = HeapAlloc(v42, 8u, 8uLL);
    if ( !v43 )
    {
LABEL_1001:
      v38 = v1497;
      goto LABEL_1002;
    }
    memcpy_0(v43, v1712, v1686);
    v44 = v1686;
    v1497 = (unsigned int *)v43;
    v1751 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v1496) < 0 )
      goto LABEL_661;
    v1561 = (int)v1496;
    if ( (int)RtlUIntAdd(0, (int)v1496, &dwBytes) < 0 )
      goto LABEL_661;
    if ( (int)RtlUIntAdd(v45, v41, &v1496) < 0 )
      goto LABEL_661;
    v1561 = (int)v1496;
    v46 = RtlUIntAdd(dwBytes, (int)v1496, &dwBytes);
    if ( (v48 | v46) < 0 )
      goto LABEL_661;
    if ( (int)RtlUIntAdd(v47, v44, &v1496) < 0 )
      goto LABEL_661;
    v1561 = (int)v1496;
    v49 = RtlUIntAdd(dwBytes, (int)v1496, &dwBytes);
    if ( (v51 | v49) < 0 )
      goto LABEL_661;
    if ( (int)RtlUIntAdd(v50, v50 + 4, &v1496) < 0 )
      goto LABEL_661;
    v1561 = (int)v1496;
    v52 = RtlUIntAdd(dwBytes, (int)v1496, &dwBytes);
    if ( (v53 | v52) < 0 )
      goto LABEL_661;
    *(_DWORD *)v1530 = dwBytes;
    v54 = dwBytes;
    v55 = GetProcessHeap();
    v56 = HeapAlloc(v55, 8u, v54);
    if ( !v56 )
    {
      v37 = (unsigned int *)v40;
      v38 = (unsigned int *)v43;
      goto LABEL_1002;
    }
    *(_QWORD *)&v1530[4] = v56;
    v1529 = 0;
    v1606 = 4;
    if ( &v1606 )
    {
      v57 = RtlULongLongAdd((unsigned __int64)v56, 4LL, &v1509);
      if ( v57 < 0 || v58 + 2 > (_DWORD *)((char *)v58 + *(unsigned int *)v1530) )
        goto LABEL_661;
      v59 = v1509;
      *v58 = 4;
      *v59 = v1606;
      ++v1529;
    }
    else
    {
      v57 = -1073741811;
    }
    if ( v57 < 0 )
      goto LABEL_661;
    if ( (_DWORD)v41 )
    {
      if ( !*(_QWORD *)&v1530[4] )
      {
        if ( (int)RtlUIntAdd(4u, v41, &v1496) < 0 )
          goto LABEL_661;
        v1669 = (int)v1496;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1530, (int)v1496, v1530) < 0 )
          goto LABEL_661;
        ++v1529;
        goto LABEL_642;
      }
      v429 = *(int **)&v1530[4];
      v1500 = *(_QWORD *)&v1530[4];
      if ( v1529 )
      {
        while ( (int)RtlUIntAdd(4u, *v429, &v1496) >= 0 )
        {
          v1669 = (int)v1496;
          if ( (int)RtlULongLongAdd(v430, (unsigned int)v1496, &v1500) < 0 )
            break;
          v429 = (int *)v1500;
          if ( v431 + 1 >= v1529 )
            goto LABEL_637;
        }
        goto LABEL_661;
      }
LABEL_637:
      v432 = RtlULongLongAdd((unsigned __int64)v429, 4LL, &v1509);
      if ( v432 < 0
        || (unsigned __int64)v433 + v41 + 4 > *(_QWORD *)&v1530[4] + (unsigned __int64)*(unsigned int *)v1530 )
      {
        goto LABEL_661;
      }
      v434 = v1509;
      *v433 = v41;
      memcpy_0(v434, v40, v41);
      ++v1529;
    }
    else
    {
      v432 = -1073741811;
    }
    if ( v432 < 0 )
      goto LABEL_661;
LABEL_642:
    if ( v44 )
    {
      if ( !*(_QWORD *)&v1530[4] )
      {
        if ( (int)RtlUIntAdd(4u, v44, &v1496) < 0 )
          goto LABEL_661;
        v1649 = (int)v1496;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1530, (int)v1496, v1530) < 0 )
          goto LABEL_661;
        ++v1529;
LABEL_656:
        v1688 = v1751;
        if ( !&v1688 )
        {
          v444 = -1073741811;
LABEL_670:
          if ( v444 >= 0 )
            goto LABEL_671;
          goto LABEL_661;
        }
        if ( !*(_QWORD *)&v1530[4] )
        {
          if ( (int)RtlUIntAdd(4u, 8, &v1496) >= 0 )
          {
            v1661 = (int)v1496;
            if ( (int)RtlUIntAdd(*(unsigned int *)v1530, (int)v1496, v1530) >= 0 )
            {
              ++v1529;
LABEL_671:
              if ( (int)RtlUIntAdd(4u, 4, &v1496) >= 0 )
              {
                v1651 = (int)v1496;
                v1507 = (int)v1496;
                if ( (int)RtlUIntAdd(v447, 8, &v1496) >= 0 )
                {
                  v1651 = (int)v1496;
                  if ( (int)RtlUIntAdd(v448, (int)v1496, &v1507) >= 0 )
                  {
                    v449 = 0LL;
                    v1532 = 0LL;
                    v450 = 0;
                    v1626 = 0LL;
                    v1500 = 0LL;
                    v451 = 0;
                    LODWORD(v1496) = 0;
                    v1531 = 0LL;
                    v1538 = 0;
                    v1540 = 0LL;
                    v1510 = 0LL;
                    v1550 = 0;
                    v1690 = __rdtsc();
                    v1545 = 8;
                    v452 = RtlUIntAdd(8u, *(int *)v1530, &v1545);
                    if ( v452 >= 0 )
                    {
                      v453 = (v1545 + 7) & 0xFFFFFFF8;
                      if ( v453 >= v1545 )
                      {
                        v1545 = (v1545 + 7) & 0xFFFFFFF8;
                        v454 = v453;
                        v455 = GetProcessHeap();
                        v456 = HeapAlloc(v455, 8u, v454);
                        if ( v456 )
                        {
                          *v456 = v1529;
                          v1502 = (size_t)v456;
                          v452 = RtlULongLongAdd((unsigned __int64)v456, 4LL, &v1502);
                          if ( v452 >= 0 )
                          {
                            v458 = v1502;
                            *(_DWORD *)v1502 = *(_DWORD *)v1530;
                            v452 = RtlULongLongAdd(v458, v457, &v1502);
                            if ( v452 >= 0 )
                            {
                              *(_QWORD *)((char *)v456 + v1545 - 8) = v1690;
                              memcpy_0((void *)v1502, *(const void **)&v1530[4], *(unsigned int *)v1530);
                              v450 = v1545;
                              v1532 = v456;
                              v456 = 0LL;
                            }
                          }
                          if ( v456 )
                          {
                            v459 = GetProcessHeap();
                            HeapFree(v459, 0, v456);
                          }
                          v449 = (unsigned __int8 *)v1532;
                        }
                        else
                        {
                          v452 = -1073741801;
                          v449 = 0LL;
                        }
                      }
                      else
                      {
                        v452 = -1073741675;
                      }
                    }
                    v460 = v452 | 0x10000000;
                    if ( v460 < 0 )
                      goto LABEL_957;
                    v1743 = 0LL;
                    v461 = 0LL;
                    v1716 = 0LL;
                    v1727 = 0LL;
                    v1718 = 0LL;
                    v1642 = 0LL;
                    v1714 = 0LL;
                    v1508 = 0LL;
                    if ( v449 )
                    {
                      v463 = v450;
                      pcchLength = v450;
                      if ( v450
                        && (v464 = DirectUI::HAlloc((DirectUI *)(v450 + 8LL)), v1502 = (size_t)v464, v465 = 0, v464) )
                      {
                        LOBYTE(v1499) = 0;
                        for ( k = 0LL; k < v450; ++k )
                          v465 ^= v449[k];
                        LOBYTE(v1499) = v465;
                        v467 = -1;
                        LODWORD(v1501) = 0;
                        v468 = v449;
                        v1515 = -1;
                        LODWORD(dwBytes) = 0;
                        v469 = 0;
                        v470 = v464;
                        v1526 = 0;
                        v471 = v450 & 7;
                        if ( (v450 & 7) != 0 )
                        {
                          LODWORD(v1501) = 0;
                          v472 = 0;
                          LODWORD(dwBytes) = 0;
                          v473 = 0;
                          v474 = 56;
                          do
                          {
                            v475 = *v468;
                            if ( v469 >= 4 )
                              v472 |= v475 << v474;
                            else
                              v473 |= v475 << (v474 - 32);
                            ++v468;
                            ++v469;
                            v474 -= 8;
                          }
                          while ( v469 < v471 );
                          LODWORD(dwBytes) = v473;
                          LODWORD(v1501) = v472;
                          v476 = v472 ^ 0x90DDC3B0;
                          v469 = v473 ^ 0xE0E72D5C;
                          v1515 = v476;
                          v1526 = v473 ^ 0xE0E72D5C;
                          v477 = 0;
                          if ( (v463 & 7) != 0 )
                          {
                            do
                            {
                              if ( v477 >= 4 )
                              {
                                v476 = __ROL4__(v476, 8);
                                *v470 = v476;
                              }
                              else
                              {
                                v469 = __ROL4__(v469, 8);
                                *v470 = v469;
                              }
                              ++v470;
                              ++v477;
                            }
                            while ( v477 < v471 );
                            v469 = v1526;
                            v476 = v1515;
                          }
                          v478 = v471 - 4;
                          if ( v471 - 4 <= 0 )
                          {
                            v1515 = 0;
                            v467 = 0;
                            if ( v478 < 0 )
                            {
                              v469 = (unsigned int)v469 >> (-8 * v478) << (-8 * v478);
                              v1526 = v469;
                            }
                          }
                          else
                          {
                            v467 = v476 >> (8 * (4 - v478)) << (8 * (4 - v478));
                            v1515 = v467;
                          }
                        }
                        v479 = v463 >> 3;
                        if ( v463 >> 3 )
                        {
                          v480 = v1501;
                          v481 = v470 + 7;
                          v482 = dwBytes;
                          v483 = v468 + 2;
                          do
                          {
                            v484 = v483[1] | ((*v483 | ((*(v483 - 1) | (*(v483 - 2) << 8)) << 8)) << 8);
                            v485 = v483[5];
                            v486 = (v483[4] | ((v483[3] | (v483[2] << 8)) << 8)) << 8;
                            v483 += 8;
                            v487 = v485 | v486;
                            v488 = v487 ^ v467;
                            v489 = v484 ^ (__ROR4__(v488, 5) + 18333 * __ROL4__(-1972736996 - v488, 11)) ^ v469;
                            v490 = (47098 * (v489 ^ 0x479D)) ^ __ROR4__(v489, 1) ^ v488;
                            v491 = __ROR4__(v490, 1) ^ (27676 * __ROL4__(v490 ^ 0x8A6A, 2)) ^ v489;
                            v492 = (35434 * __ROL4__(v491 ^ 0xB7FA479D, 5) - (v491 >> 8)) ^ v490;
                            v493 = (v492 >> 1) ^ (18333 * (v492 ^ 0x8A6A)) ^ v491;
                            v494 = (v493 >> 2) ^ (47098 * __ROL4__(v493 - 18333, 5)) ^ v492;
                            v495 = (__ROL4__(v494, 14) + 27676 * __ROL4__(v494 ^ 0xB7FA, 1)) ^ v493;
                            v496 = v494 ^ (v495 - 35434) ^ 0xB7FA479D;
                            v497 = (47098 * (__ROR4__(v496, 8) - 18333)) ^ v495;
                            v498 = v497 ^ v496 ^ 0x3D902B81;
                            v499 = __ROR4__(v498, 9) ^ (27676 * __ROR4__(-1208334435 - v498, 4)) ^ v497;
                            v500 = ((v499 >> 13) + 35434 * __ROL4__(v499 ^ 0x479D, 6)) ^ v498;
                            v501 = (v500 >> 15) ^ (18333 * __ROL4__(v500 - 27676, 3)) ^ (v500 + 1972718663) ^ v499;
                            v502 = (47098 * (v501 - 27676) - (v501 >> 13)) ^ v500;
                            v503 = __ROR4__(v502, 11) ^ (27676 * __ROR4__(-1208334435 - v502, 9)) ^ v501;
                            v504 = (v503 + 1208299001) ^ v502;
                            v505 = (18333 * (v504 ^ 0xB7FA) - __ROR4__(v504, 7)) ^ v503;
                            v506 = (47098 * __ROL4__(v505 ^ 0x8A6A, 4) - __ROR4__(v505, 16)) ^ v504;
                            v507 = (__ROR4__(v506, 4) + 27676 * __ROR4__(-1208334435 - v506, 10)) ^ v505;
                            v508 = __ROR4__(v507, 9) ^ (35434 * __ROR4__(v507 + 1208334435, 4)) ^ v506;
                            v509 = (18333 * __ROL4__(v508 ^ 0x8A6A6C1C, 8) - __ROL4__(v508, 2)) ^ v507;
                            v510 = (47098 * __ROR4__(-1972736996 - v509, 11) - __ROR4__(v509, 12)) ^ v508;
                            v511 = (v510 >> 8) ^ (27676 * (v510 ^ 0xB7FA)) ^ v509;
                            v1526 = v482 ^ v511;
                            v482 = v484;
                            v1515 = v480 ^ v511 ^ v510 ^ 0x3D902B81;
                            v480 = v487;
                            *(v481 - 4) = v1526;
                            v1526 = __ROR4__(v1526, 8);
                            *v481 = v1515;
                            v481 += 8;
                            v1515 = __ROR4__(v1515, 8);
                            *(v481 - 13) = v1526;
                            v1526 = __ROR4__(v1526, 8);
                            *(v481 - 9) = v1515;
                            v1515 = __ROR4__(v1515, 8);
                            *(v481 - 14) = v1526;
                            v1526 = __ROR4__(v1526, 8);
                            *(v481 - 10) = v1515;
                            v1515 = __ROR4__(v1515, 8);
                            *(v481 - 15) = v1526;
                            *(v481 - 11) = v1515;
                            v469 = __ROR4__(v1526, 8);
                            v467 = __ROR4__(v1515, 8);
                            v1526 = v469;
                            v1515 = v467;
                            --v479;
                          }
                          while ( v479 );
                          v465 = v1499;
                          v13 = -2147024882;
                          v461 = (_QWORD *)v1508;
                          v463 = pcchLength;
                        }
                        v512 = (void *)v1502;
                        v513 = v463 + 8;
                        *(_QWORD *)(v1502 + v463) = v465;
                        v1642 = v512;
                        v1714 = v463 + 8;
                        v1743 = &qword_180713770;
                        v1716 = 8LL;
                        v1718 = 160LL;
                        v1727 = xmmword_1807136D0;
                        v514 = GetProcessHeap();
                        v515 = HeapAlloc(v514, 8u, 0x30uLL);
                        if ( v515 )
                        {
                          *(_DWORD *)v515 = v513;
                          v516 = GetProcessHeap();
                          v517 = HeapAlloc(v516, 8u, v513);
                          if ( !v517 )
                            goto LABEL_715;
                          v515[1] = v517;
                          memcpy_0(v517, v512, v513);
                          *((_DWORD *)v515 + 4) = 160;
                          v518 = GetProcessHeap();
                          v519 = HeapAlloc(v518, 8u, 0xA0uLL);
                          if ( !v519 )
                            goto LABEL_715;
                          v515[3] = v519;
                          *v519 = xmmword_1807136D0[0];
                          v519[1] = xmmword_1807136D0[1];
                          v519[2] = xmmword_1807136D0[2];
                          v519[3] = xmmword_1807136D0[3];
                          v519[4] = xmmword_1807136D0[4];
                          v519[5] = xmmword_1807136D0[5];
                          v519[6] = xmmword_1807136D0[6];
                          v519[7] = xmmword_1807136D0[7];
                          v519[8] = xmmword_1807136D0[8];
                          v519[9] = xmmword_1807136D0[9];
                          *((_DWORD *)v515 + 8) = 8;
                          v520 = GetProcessHeap();
                          v521 = HeapAlloc(v520, 8u, 8uLL);
                          if ( v521 )
                          {
                            v515[5] = v521;
                            v461 = v515;
                            *v521 = qword_180713770;
                            v462 = 0;
                            v515 = 0LL;
                          }
                          else
                          {
LABEL_715:
                            v462 = -1073741801;
                          }
                          if ( v515 )
                          {
                            v522 = (void *)v515[1];
                            if ( v522 )
                            {
                              v523 = GetProcessHeap();
                              HeapFree(v523, 0, v522);
                              v515[1] = 0LL;
                            }
                            v524 = (void *)v515[3];
                            if ( v524 )
                            {
                              v525 = GetProcessHeap();
                              HeapFree(v525, 0, v524);
                              v515[3] = 0LL;
                            }
                            v526 = (void *)v515[5];
                            if ( v526 )
                            {
                              v527 = GetProcessHeap();
                              HeapFree(v527, 0, v526);
                              v515[5] = 0LL;
                            }
                            v528 = GetProcessHeap();
                            HeapFree(v528, 0, v515);
                          }
                        }
                        else
                        {
                          v462 = -1073741801;
                        }
                        if ( v462 >= 0 )
                        {
                          v1626 = v461;
                          v461 = 0LL;
                        }
                      }
                      else
                      {
                        v462 = -1073741823;
                      }
                      v529 = v1642;
                      if ( v1642 )
                      {
                        v530 = GetProcessHeap();
                        HeapFree(v530, 0, v529);
                        v1642 = 0LL;
                      }
                      if ( v461 )
                      {
                        v531 = (void *)v461[1];
                        if ( v531 )
                        {
                          v532 = GetProcessHeap();
                          HeapFree(v532, 0, v531);
                          v461[1] = 0LL;
                        }
                        v533 = (void *)v461[3];
                        if ( v533 )
                        {
                          v534 = GetProcessHeap();
                          HeapFree(v534, 0, v533);
                          v461[3] = 0LL;
                        }
                        v535 = (void *)v461[5];
                        if ( v535 )
                        {
                          v536 = GetProcessHeap();
                          HeapFree(v536, 0, v535);
                          v461[5] = 0LL;
                        }
                        v537 = GetProcessHeap();
                        HeapFree(v537, 0, v461);
                      }
                      v451 = (int)v1496;
                    }
                    else
                    {
                      v462 = -1073741811;
                    }
                    v460 = v462 | 0x10000000;
                    if ( v460 < 0 )
                      goto LABEL_957;
                    v538 = (const void **)v1626;
                    LODWORD(dwBytes) = 4;
                    v539 = RtlUIntAdd(4u, *(_DWORD *)v1626, &dwBytes);
                    if ( v539 < 0
                      || (v539 = RtlUIntAdd(dwBytes, 4, &dwBytes), v539 < 0)
                      || (v539 = RtlUIntAdd(dwBytes, *((_DWORD *)v538 + 4), &dwBytes), v539 < 0)
                      || (v539 = RtlUIntAdd(dwBytes, 4, &dwBytes), v539 < 0) )
                    {
                      v540 = v1562;
                    }
                    else
                    {
                      v539 = RtlUIntAdd(dwBytes, *((_DWORD *)v538 + 8), &dwBytes);
                      v540 = v1562;
                      if ( v539 >= 0 )
                        v540 = dwBytes;
                      v1562 = v540;
                    }
                    if ( v539 >= 0 )
                    {
                      v541 = v540;
                      v542 = GetProcessHeap();
                      v543 = HeapAlloc(v542, 8u, v541);
                      if ( v543 )
                      {
                        *v543 = *(_DWORD *)v538;
                        n = v543;
                        v539 = RtlULongLongAdd((unsigned __int64)v543, 4LL, &n);
                        if ( v539 >= 0 )
                        {
                          memcpy_0(n, v538[1], *(unsigned int *)v538);
                          v539 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v538, &n);
                          if ( v539 >= 0 )
                          {
                            v544 = n;
                            *(_DWORD *)n = *((_DWORD *)v538 + 4);
                            v539 = RtlULongLongAdd((unsigned __int64)v544, 4LL, &n);
                            if ( v539 >= 0 )
                            {
                              memcpy_0(n, v538[3], *((unsigned int *)v538 + 4));
                              v539 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v538 + 4), &n);
                              if ( v539 >= 0 )
                              {
                                v545 = n;
                                *(_DWORD *)n = *((_DWORD *)v538 + 8);
                                v539 = RtlULongLongAdd((unsigned __int64)v545, 4LL, &n);
                                if ( v539 >= 0 )
                                {
                                  memcpy_0(n, v538[5], *((unsigned int *)v538 + 8));
                                  v539 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v538 + 8), &n);
                                  if ( v539 >= 0 )
                                  {
                                    v451 = v1562;
                                    v1500 = (size_t)v543;
                                    v543 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v543 )
                        {
                          v546 = GetProcessHeap();
                          HeapFree(v546, 0, v543);
                        }
                      }
                      else
                      {
                        v539 = -1073741801;
                      }
                    }
                    v460 = v539 | 0x10000000;
                    if ( v460 < 0 )
                      goto LABEL_957;
                    v1728 = 0LL;
                    v1667 = 0;
                    v547 = 0;
                    v1720 = 0LL;
                    v1632 = 0;
                    v1564 = 8;
                    v548 = RtlUIntAdd(8u, v1507, &v1564);
                    v460 = v548 | 0x10000000;
                    if ( v548 >= 0 )
                    {
                      v550 = (v1564 + 7) & 0xFFFFFFF8;
                      if ( v550 >= v1564 )
                      {
                        v1616 = (v1564 + 7) & 0xFFFFFFF8;
                        v551 = RtlUIntAdd(v550, v549, &v1616);
                        v552 = v1608;
                        v460 = v551;
                        if ( v551 >= 0 )
                          v552 = v1616;
                        v1608 = v552;
                      }
                      else
                      {
                        v460 = -1073741675;
                      }
                      if ( v460 < 0 )
                        goto LABEL_957;
                      if ( *(_QWORD *)&v1530[4] && v1529 > 1 )
                      {
                        v553 = *(unsigned int **)&v1530[4];
                        n = *(void **)&v1530[4];
                        while ( 1 )
                        {
                          v554 = *v553;
                          v460 = RtlULongLongAdd((unsigned __int64)v553, 4LL, &n);
                          if ( v460 < 0 )
                            break;
                          v460 = RtlULongLongAdd((unsigned __int64)n, v554, &n);
                          if ( v460 < 0 )
                            break;
                          v553 = (unsigned int *)n;
                          if ( v555 != -1 )
                          {
                            v460 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                            if ( v460 >= 0 )
                            {
                              v557 = n;
                              v1667 = v556;
                              if ( !v556 )
                                v557 = 0LL;
                              v1728 = v557;
                            }
                            if ( v460 >= 0 )
                            {
                              if ( v1529 <= 2 )
                              {
                                v460 = -1073741811;
                                break;
                              }
                              v558 = *(unsigned int **)&v1530[4];
                              n = *(void **)&v1530[4];
                              while ( 1 )
                              {
                                v559 = *v558;
                                v460 = RtlULongLongAdd((unsigned __int64)v558, 4LL, &n);
                                if ( v460 < 0 )
                                  break;
                                v460 = RtlULongLongAdd((unsigned __int64)n, v559, &n);
                                if ( v460 < 0 )
                                  break;
                                v558 = (unsigned int *)n;
                                if ( (unsigned int)(v561 + 1) >= 2 )
                                {
                                  v460 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
                                  if ( v460 >= 0 )
                                  {
                                    v563 = n;
                                    v547 = v562;
                                    if ( !v562 )
                                      v563 = 0LL;
                                    v1632 = v562;
                                    v1720 = v563;
                                  }
                                  break;
                                }
                              }
                              if ( v460 >= 0 )
                              {
                                LODWORD(dwBytes) = 4;
                                v460 = RtlUIntAdd(4u, v560, &dwBytes);
                                if ( v460 < 0
                                  || (v460 = RtlUIntAdd(dwBytes, v564, &dwBytes), v460 < 0)
                                  || (v460 = RtlUIntAdd(dwBytes, v565, &dwBytes), v460 < 0)
                                  || (v460 = RtlUIntAdd(dwBytes, 4, &dwBytes), v460 < 0) )
                                {
                                  v566 = v1624;
                                }
                                else
                                {
                                  v460 = RtlUIntAdd(dwBytes, v547, &dwBytes);
                                  v566 = v1624;
                                  if ( v460 >= 0 )
                                    v566 = dwBytes;
                                  v1624 = v566;
                                }
                                if ( v460 >= 0 )
                                {
                                  if ( v566 > 0x400000 )
                                  {
                                    v460 = -2147418113;
                                    goto LABEL_957;
                                  }
                                  v1538 = v566;
                                }
                              }
                            }
                            break;
                          }
                        }
                      }
                      else
                      {
                        v460 = -1073741811;
                      }
                    }
                    if ( v460 >= 0 )
                    {
                      v567 = v1538;
                      v568 = 0;
                      v569 = GetProcessHeap();
                      v570 = (unsigned int *)HeapAlloc(v569, 8u, v567);
                      if ( v570 )
                      {
                        v571 = v570;
                        v1531 = v570;
                      }
                      else
                      {
                        v568 = -1073741801;
                        v571 = 0LL;
                      }
                      v460 = v568 | 0x10000000;
                      if ( v460 >= 0 )
                      {
                        v572 = v1500;
                        if ( v1500 && v571 )
                        {
                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                            && (v573 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                          {
                            v1762 = v1538;
                            v1760[0] = v572;
                            v1761 = v451;
                            v1760[1] = v571;
                            v576 = ((__int64 (__fastcall *)(__int64, _QWORD *))v573)(134LL, v1760);
                            v575 = v1538;
                            v460 = v576 | 0x10000000;
                            if ( v576 >= 0 )
                              v575 = v1762;
                            v1538 = v575;
                          }
                          else
                          {
                            v574 = GetLastError();
                            v460 = v574;
                            if ( v574 > 0 )
                              v460 = (unsigned __int16)v574 | 0x80070000;
                            if ( v460 >= 0 )
                              v460 = -2147467259;
                            v575 = v1538;
                          }
                          if ( v460 == -805306333 )
                          {
                            v460 = -2147024774;
                            goto LABEL_957;
                          }
                          if ( v460 < 0 )
                            goto LABEL_957;
                          v577 = 0LL;
                          if ( v575 < 4 )
                            goto LABEL_827;
                          v579 = *v571;
                          v580 = v571 + 1;
                          if ( v571 + 1 >= v571 )
                          {
                            if ( v575 - 4 < (unsigned int)v579 )
                              goto LABEL_827;
                            v581 = (unsigned int *)((char *)v580 + v579);
                            if ( (unsigned int *)((char *)v580 + v579) >= v580 && (unsigned int)v579 < 0xFFFFFFFC )
                            {
                              if ( v575 - ((_DWORD)v579 + 4) < 4 )
                                goto LABEL_827;
                              v582 = (unsigned int)*v581;
                              v583 = v581 + 1;
                              LODWORD(v1496) = *v581;
                              pcchLength = (size_t)(v581 + 1);
                              if ( v581 + 1 >= v581 )
                              {
                                v584 = v579 + 8;
                                if ( (int)v579 + 8 >= (unsigned int)(v579 + 4) )
                                {
                                  if ( v575 - v584 < (unsigned int)v582 )
                                    goto LABEL_827;
                                  v585 = (_DWORD *)((char *)v583 + v582);
                                  v1502 = v582;
                                  if ( (_DWORD *)((char *)v583 + v582) >= v583 )
                                  {
                                    v586 = v582 + v584;
                                    if ( (unsigned int)v582 + v584 >= v584 )
                                    {
                                      if ( v575 - v586 < 4 )
                                        goto LABEL_827;
                                      v587 = *v585;
                                      n = v585 + 1;
                                      if ( v585 + 1 >= v585 )
                                      {
                                        v588 = v586 + 4;
                                        if ( v586 + 4 >= v586 )
                                        {
                                          if ( v575 - v588 < (unsigned int)v587 )
                                            goto LABEL_827;
                                          if ( (unsigned int)v587 + v588 >= v588 )
                                          {
                                            if ( v575 == (_DWORD)v587 + v588
                                              && (unsigned int)(v579 + v587 + v582) + 12LL == v575 )
                                            {
                                              v589 = GetProcessHeap();
                                              v590 = HeapAlloc(v589, 8u, 0x30uLL);
                                              if ( !v590 )
                                              {
                                                v578 = -1073741801;
LABEL_869:
                                                if ( v578 >= 0 )
                                                {
                                                  v1540 = v577;
                                                  v577 = 0LL;
                                                }
                                                if ( v577 )
                                                {
                                                  v606 = (void *)v577[1];
                                                  if ( v606 )
                                                  {
                                                    v607 = GetProcessHeap();
                                                    HeapFree(v607, 0, v606);
                                                    v577[1] = 0LL;
                                                  }
                                                  v608 = (void *)v577[3];
                                                  if ( v608 )
                                                  {
                                                    v609 = GetProcessHeap();
                                                    HeapFree(v609, 0, v608);
                                                    v577[3] = 0LL;
                                                  }
                                                  v610 = (void *)v577[5];
                                                  if ( v610 )
                                                  {
                                                    v611 = GetProcessHeap();
                                                    HeapFree(v611, 0, v610);
                                                    v577[5] = 0LL;
                                                  }
                                                  v612 = GetProcessHeap();
                                                  HeapFree(v612, 0, v577);
                                                }
LABEL_880:
                                                v460 = v578 | 0x10000000;
                                                if ( v460 < 0 )
                                                  goto LABEL_957;
                                                v613 = 0LL;
                                                v1590 = 0LL;
                                                v614 = 0;
                                                v1692 = 0LL;
                                                LODWORD(v1496) = 0;
                                                if ( !v1540
                                                  || (v615 = (unsigned __int8 *)*((_QWORD *)v1540 + 1), (n = v615) == 0LL)
                                                  || !*(_DWORD *)v1540 )
                                                {
                                                  v614 = -1073741811;
                                                  goto LABEL_922;
                                                }
                                                v616 = *(unsigned int *)v1540;
                                                v1507 = 0;
                                                if ( !v616 )
                                                  goto LABEL_919;
                                                v617 = v616 - 8;
                                                pcchLength = v617;
                                                v1502 = (size_t)DirectUI::HAlloc((DirectUI *)v617);
                                                v619 = (DirectUI *)v1502;
                                                if ( !v1502 )
                                                {
                                                  v613 = v1590;
                                                  goto LABEL_919;
                                                }
                                                v1521 = 0;
                                                v620 = 0;
                                                v621 = v615;
                                                LOBYTE(v1499) = 0;
                                                v622 = (_BYTE *)v1502;
                                                v623 = 0;
                                                v624 = v617 & 7;
                                                if ( (v617 & 7) != 0 )
                                                {
                                                  v1514 = -1;
                                                  LODWORD(v1501) = 0;
                                                  v625 = 0;
                                                  LODWORD(dwBytes) = 0;
                                                  v626 = 56;
                                                  do
                                                  {
                                                    v627 = *v621;
                                                    if ( v625 >= 4 )
                                                    {
                                                      v628 = dwBytes;
                                                      v623 |= v627 << v626;
                                                    }
                                                    else
                                                    {
                                                      v628 = (v627 << (v626 - 32)) | dwBytes;
                                                      LODWORD(dwBytes) = v628;
                                                    }
                                                    ++v621;
                                                    ++v625;
                                                    v626 -= 8;
                                                  }
                                                  while ( v625 < v624 );
                                                  LODWORD(v1501) = v623;
                                                  v623 = v628 ^ 0x9612A092;
                                                  v629 = v1501 ^ 0xEDC2E29B;
                                                  v1521 = v628 ^ 0x9612A092;
                                                  v630 = 0;
                                                  v1514 = v1501 ^ 0xEDC2E29B;
                                                  if ( (v617 & 7) != 0 )
                                                  {
                                                    do
                                                    {
                                                      if ( v630 >= 4 )
                                                      {
                                                        v629 = __ROL4__(v629, 8);
                                                        *v622 = v629;
                                                      }
                                                      else
                                                      {
                                                        v623 = __ROL4__(v623, 8);
                                                        *v622 = v623;
                                                      }
                                                      ++v622;
                                                      ++v630;
                                                    }
                                                    while ( v630 < v624 );
                                                    v623 = v1521;
                                                    v629 = v1514;
                                                  }
                                                  v618 = (unsigned int)(v624 - 4);
                                                  if ( v624 - 4 <= 0 )
                                                  {
                                                    v631 = 0;
                                                    v1514 = 0;
                                                    if ( (v618 & 0x80000000) != 0LL )
                                                    {
                                                      v618 = (unsigned int)(-8 * v618);
                                                      v623 = v623 >> v618 << v618;
                                                      v1521 = v623;
                                                    }
LABEL_905:
                                                    v632 = v617 >> 3;
                                                    if ( v617 >> 3 )
                                                    {
                                                      v633 = v1501;
                                                      v634 = v622 + 7;
                                                      v635 = dwBytes;
                                                      v636 = v621 + 2;
                                                      v637 = v632;
                                                      do
                                                      {
                                                        v638 = *(v636 - 1) | (*(v636 - 2) << 8);
                                                        v639 = v636[2] << 8;
                                                        v640 = *v636;
                                                        v636 += 8;
                                                        v641 = *(v636 - 7) | ((v640 | (v638 << 8)) << 8);
                                                        v642 = v641 ^ v623;
                                                        v643 = *(v636 - 3) | ((*(v636 - 4) | ((*(v636 - 5) | v639) << 8)) << 8);
                                                        v644 = v642 ^ v643 ^ v631 ^ 0xA1FA10AF;
                                                        v645 = (__ROL4__(v644, 10)
                                                              + 3869 * __ROL4__(v644 + 1510006862, 5)) ^ v642;
                                                        v646 = (42495 * __ROR4__(v645 + 67440413, 9) - __ROL4__(v645, 2)) ^ v644;
                                                        v647 = (8114 * (v646 - 3869) - (v646 >> 13)) ^ v645;
                                                        v648 = (1029 * __ROL4__(v647 ^ 0xA5FF, 6) - __ROL4__(v647, 2)) ^ v646;
                                                        v649 = (67440413 - (v648 ^ 0xA5FF1FB2)) ^ v647;
                                                        v650 = (42495 * (v649 ^ 0xF1D)) ^ __ROR4__(v649, 6) ^ v648;
                                                        v651 = (__ROL4__(v650, 2) + 8114 * __ROR4__(v650 + 67440413, 15)) ^ v649;
                                                        v652 = (1029 * __ROR4__(v651 + 1510006862, 14)
                                                              - __ROL4__(v651, 8)) ^ v650;
                                                        v653 = __ROR4__(v652, 10) ^ (3869
                                                                                   * __ROR4__(v652 ^ 0xA5FF1FB2, 12)) ^ v651;
                                                        v654 = (v653 >> 10) ^ (42495 * (v653 ^ 0x405)) ^ v652;
                                                        v655 = (1029 * (__ROR4__(~v654, 5) + 8114)) ^ v653;
                                                        v656 = v655 ^ v654 ^ 0xA1FA10AF;
                                                        v657 = (__ROR4__(v656, 16)
                                                              + 3869 * __ROL4__(v656 - 1510006862, 13)) ^ v655;
                                                        v658 = (42495 * __ROR4__(v657 - 67440413, 6) - __ROR4__(v657, 4)) ^ v656;
                                                        v659 = (8114 * __ROR4__(67440413 - v658, 8) - __ROR4__(v658, 10)) ^ v657;
                                                        v660 = (1029 * (v659 ^ 0x1FB2) + __ROR4__(v659, 11)) ^ v658;
                                                        v661 = v659 ^ (v660 - 3869) ^ 0xA5FF1FB2;
                                                        v662 = (42495 * (v659 ^ (v660 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v661, 7) ^ v660;
                                                        v663 = ((v662 >> 5) + 8114 * (v662 ^ 0xA5FF)) ^ v661;
                                                        v664 = (1029 * (v663 ^ 0xF1D) - __ROR4__(v663, 11)) ^ v662;
                                                        v665 = (__ROL4__(v664, 2) + 3869
                                                                                  * __ROR4__(v664 + 1510006862, 9)) ^ v663;
                                                        v666 = (v665 >> 14) ^ (42495 * (v665 ^ 0xF1D)) ^ v664;
                                                        v1514 = v633 ^ v666;
                                                        v633 = v643;
                                                        v618 = v635 ^ (8114 * __ROL4__(v666 ^ 0x4050F1D, 5) - (v666 >> 2));
                                                        v635 = v641;
                                                        v1521 = v618 ^ v665;
                                                        *(v634 - 4) = v618 ^ v665;
                                                        v1521 = __ROR4__(v1521, 8);
                                                        *v634 = v1514;
                                                        v634 += 8;
                                                        v1514 = __ROR4__(v1514, 8);
                                                        *(v634 - 13) = v1521;
                                                        v1521 = __ROR4__(v1521, 8);
                                                        *(v634 - 9) = v1514;
                                                        v1514 = __ROR4__(v1514, 8);
                                                        *(v634 - 14) = v1521;
                                                        v1521 = __ROR4__(v1521, 8);
                                                        *(v634 - 10) = v1514;
                                                        v1514 = __ROR4__(v1514, 8);
                                                        *(v634 - 15) = v1521;
                                                        *(v634 - 11) = v1514;
                                                        v623 = __ROR4__(v1521, 8);
                                                        v631 = __ROR4__(v1514, 8);
                                                        v1521 = v623;
                                                        v1514 = v631;
                                                        --v637;
                                                      }
                                                      while ( v637 );
                                                      v620 = v1499;
                                                      v13 = -2147024882;
                                                      v614 = (int)v1496;
                                                      v617 = pcchLength;
                                                      v619 = (DirectUI *)v1502;
                                                    }
                                                    for ( m = 0LL; m < v617; ++m )
                                                      v620 ^= *((_BYTE *)v619 + m);
                                                    if ( v620 == *(_QWORD *)((char *)n + v617) )
                                                    {
                                                      v668 = v1507;
                                                      v613 = v619;
                                                      v1590 = v619;
                                                      v619 = 0LL;
                                                      v1692 = v617;
                                                    }
                                                    else
                                                    {
                                                      v613 = v1590;
                                                      v668 = -1073425151;
                                                    }
                                                    if ( v619 )
                                                    {
                                                      DirectUI::HFree(v619, (void *)v618);
                                                      v613 = v1590;
                                                    }
                                                    if ( v668 >= 0 )
                                                    {
                                                      v1510 = v613;
                                                      v613 = 0LL;
                                                      v1590 = 0LL;
                                                      v1550 = v1692;
                                                      goto LABEL_920;
                                                    }
LABEL_919:
                                                    v614 = -1073741823;
LABEL_920:
                                                    if ( v613 )
                                                    {
                                                      v669 = GetProcessHeap();
                                                      HeapFree(v669, 0, v613);
                                                      v1590 = 0LL;
                                                    }
LABEL_922:
                                                    v460 = v614 | 0x10000000;
                                                    if ( v460 < 0 )
                                                      goto LABEL_957;
                                                    LODWORD(dwBytes) = 0;
                                                    v1502 = (size_t)v1510;
                                                    if ( v1550 >= 4 )
                                                    {
                                                      v1507 = *(_DWORD *)v1510;
                                                      v671 = RtlULongLongAdd((unsigned __int64)v1510, 4LL, &v1502);
                                                      if ( v671 < 0 )
                                                        goto LABEL_956;
                                                      v671 = RtlUIntAdd(0, v670, &dwBytes);
                                                      if ( v671 < 0 )
                                                        goto LABEL_956;
                                                      if ( v1550 - (unsigned int)dwBytes >= v673 )
                                                      {
                                                        v674 = *(unsigned int *)v1502;
                                                        v671 = RtlULongLongAdd(v1502, v672, &v1502);
                                                        if ( v671 < 0 )
                                                          goto LABEL_956;
                                                        v671 = RtlUIntAdd(dwBytes, v675, &dwBytes);
                                                        if ( v671 < 0 )
                                                          goto LABEL_956;
                                                        if ( v1550 - (unsigned int)dwBytes >= (unsigned int)v674 )
                                                        {
                                                          v671 = RtlUIntAdd(dwBytes, v674, &dwBytes);
                                                          if ( v671 < 0 )
                                                            goto LABEL_956;
                                                          v678 = (const void *)v1502;
                                                          if ( v676 + (unsigned __int64)v1550 >= v674 + v1502
                                                            && v1550 + v676 - v674 - v1502 < 8 )
                                                          {
                                                            LODWORD(v1501) = (_DWORD)v677;
                                                            v679 = v677;
                                                            v671 = (int)v677;
                                                            if ( !v1502 )
                                                              goto LABEL_945;
                                                            v671 = RtlULongLongAdd(v1502, (unsigned int)v674, &v1508);
                                                            if ( v671 < 0 )
                                                              goto LABEL_953;
                                                            v681 = v1508;
                                                            if ( (unsigned __int64)v678 < v1508 )
                                                            {
                                                              do
                                                              {
                                                                v671 = RtlULongLongAdd(v680, 4LL, &v1508);
                                                                if ( v671 < 0 )
                                                                  goto LABEL_956;
                                                                if ( v1508 > v683 )
                                                                  goto LABEL_948;
                                                                v684 = RtlUIntAdd(4u, *v682, &v1496);
                                                                v671 = v684;
                                                                if ( v684 >= 0 )
                                                                  v686 = (unsigned int)v1496;
                                                                v1634 = v686;
                                                                if ( v684 < 0 )
                                                                  goto LABEL_956;
                                                                v671 = RtlULongLongAdd(v685, v686, &pcchLength);
                                                                if ( v671 < 0 )
                                                                  goto LABEL_956;
                                                                v680 = pcchLength;
                                                                if ( pcchLength > v681 )
                                                                  goto LABEL_948;
                                                                LODWORD(v1501) = v1501 + 1;
                                                              }
                                                              while ( pcchLength < v681 );
                                                            }
                                                            if ( v680 == v681 )
                                                            {
LABEL_945:
                                                              if ( (_DWORD)v674 )
                                                              {
                                                                v687 = GetProcessHeap();
                                                                v679 = HeapAlloc(v687, 8u, v674);
                                                                if ( !v679 )
                                                                {
                                                                  v671 = -1073741801;
                                                                  goto LABEL_953;
                                                                }
                                                                v671 = 0;
                                                              }
                                                              if ( v678 )
                                                                memcpy_0(v679, v678, v674);
                                                              v1591 = v1501;
                                                              *(_QWORD *)&v1592[4] = v679;
                                                              *(_DWORD *)v1592 = v674;
LABEL_953:
                                                              if ( v671 < 0 || v1507 == v1591 )
                                                                goto LABEL_956;
                                                              goto LABEL_955;
                                                            }
LABEL_948:
                                                            v671 = -1073741811;
LABEL_956:
                                                            v460 = v671 | 0x10000000;
                                                            goto LABEL_957;
                                                          }
                                                        }
                                                      }
                                                    }
LABEL_955:
                                                    v671 = -1073741762;
                                                    goto LABEL_956;
                                                  }
                                                  v631 = v629 >> (8 * (4 - (v624 - 4))) << (8 * (4 - (v624 - 4)));
                                                }
                                                else
                                                {
                                                  LODWORD(dwBytes) = 0;
                                                  LODWORD(v1501) = -1;
                                                  v631 = 0;
                                                }
                                                v1514 = v631;
                                                goto LABEL_905;
                                              }
                                              v578 = 0;
                                              if ( v1531 == (LPVOID)-4LL )
                                              {
                                                *(_DWORD *)v590 = 0;
                                                v590[1] = 0LL;
                                              }
                                              else
                                              {
                                                *(_DWORD *)v590 = v579;
                                                v591 = GetProcessHeap();
                                                v592 = HeapAlloc(v591, 8u, v579);
                                                if ( !v592 )
                                                {
LABEL_849:
                                                  v578 = -1073741801;
                                                  goto LABEL_861;
                                                }
                                                v590[1] = v592;
                                                memcpy_0(v592, (char *)v1531 + 4, v579);
                                              }
                                              v593 = (const void *)pcchLength;
                                              if ( pcchLength )
                                              {
                                                *((_DWORD *)v590 + 4) = (_DWORD)v1496;
                                                v594 = GetProcessHeap();
                                                v595 = HeapAlloc(v594, 8u, v1502);
                                                if ( !v595 )
                                                  goto LABEL_849;
                                                v590[3] = v595;
                                                v578 = 0;
                                                memcpy_0(v595, v593, v1502);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v590 + 4) = 0;
                                                v590[3] = 0LL;
                                              }
                                              v596 = n;
                                              if ( n )
                                              {
                                                *((_DWORD *)v590 + 8) = v587;
                                                v597 = GetProcessHeap();
                                                v598 = HeapAlloc(v597, 8u, v587);
                                                if ( !v598 )
                                                  goto LABEL_849;
                                                v590[5] = v598;
                                                v578 = 0;
                                                memcpy_0(v598, v596, v587);
                                              }
                                              else
                                              {
                                                *((_DWORD *)v590 + 8) = 0;
                                                v590[5] = 0LL;
                                              }
                                              v577 = v590;
                                              v590 = 0LL;
LABEL_861:
                                              if ( v590 )
                                              {
                                                v599 = (void *)v590[1];
                                                if ( v599 )
                                                {
                                                  v600 = GetProcessHeap();
                                                  HeapFree(v600, 0, v599);
                                                  v590[1] = 0LL;
                                                }
                                                v601 = (void *)v590[3];
                                                if ( v601 )
                                                {
                                                  v602 = GetProcessHeap();
                                                  HeapFree(v602, 0, v601);
                                                  v590[3] = 0LL;
                                                }
                                                v603 = (void *)v590[5];
                                                if ( v603 )
                                                {
                                                  v604 = GetProcessHeap();
                                                  HeapFree(v604, 0, v603);
                                                  v590[5] = 0LL;
                                                }
                                                v605 = GetProcessHeap();
                                                HeapFree(v605, 0, v590);
                                              }
                                              goto LABEL_869;
                                            }
LABEL_827:
                                            v578 = -1073741762;
                                            goto LABEL_880;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          v578 = -1073741675;
                          goto LABEL_880;
                        }
                        v460 = -2147024809;
                      }
                    }
LABEL_957:
                    v688 = v1532;
                    if ( v1532 )
                    {
                      v689 = GetProcessHeap();
                      HeapFree(v689, 0, v688);
                    }
                    v690 = v1626;
                    if ( v1626 )
                    {
                      v691 = (void *)*((_QWORD *)v1626 + 1);
                      if ( v691 )
                      {
                        v692 = GetProcessHeap();
                        HeapFree(v692, 0, v691);
                        v690[1] = 0LL;
                      }
                      v693 = (void *)v690[3];
                      if ( v693 )
                      {
                        v694 = GetProcessHeap();
                        HeapFree(v694, 0, v693);
                        v690[3] = 0LL;
                      }
                      v695 = (void *)v690[5];
                      if ( v695 )
                      {
                        v696 = GetProcessHeap();
                        HeapFree(v696, 0, v695);
                        v690[5] = 0LL;
                      }
                      v697 = GetProcessHeap();
                      HeapFree(v697, 0, v690);
                      v1626 = 0LL;
                    }
                    v698 = (void *)v1500;
                    if ( v1500 )
                    {
                      v699 = GetProcessHeap();
                      HeapFree(v699, 0, v698);
                    }
                    v700 = v1531;
                    if ( v1531 )
                    {
                      v701 = GetProcessHeap();
                      HeapFree(v701, 0, v700);
                    }
                    v702 = v1540;
                    if ( v1540 )
                    {
                      v703 = (void *)*((_QWORD *)v1540 + 1);
                      if ( v703 )
                      {
                        v704 = GetProcessHeap();
                        HeapFree(v704, 0, v703);
                        v702[1] = 0LL;
                      }
                      v705 = (void *)v702[3];
                      if ( v705 )
                      {
                        v706 = GetProcessHeap();
                        HeapFree(v706, 0, v705);
                        v702[3] = 0LL;
                      }
                      v707 = (void *)v702[5];
                      if ( v707 )
                      {
                        v708 = GetProcessHeap();
                        HeapFree(v708, 0, v707);
                        v702[5] = 0LL;
                      }
                      v709 = GetProcessHeap();
                      HeapFree(v709, 0, v702);
                    }
                    v710 = v1510;
                    if ( v1510 )
                    {
                      v711 = GetProcessHeap();
                      HeapFree(v711, 0, v710);
                    }
                    if ( v460 >= 0 )
                    {
                      if ( v1591 )
                      {
                        v712 = *(unsigned int **)&v1592[4];
                        if ( *(_QWORD *)&v1592[4] )
                        {
                          v1500 = *(_QWORD *)&v1592[4];
                          if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1592[4], 4LL, &v1500) >= 0 )
                          {
                            v715 = (int *)v1500;
                            v1752 = v713;
                            if ( !v713 )
                              v715 = 0LL;
                            v1769 = v715;
                            if ( v713 == 4 )
                            {
                              v1549 = *v715;
                              if ( v1549 >= 0 && v714 > 1 )
                              {
                                for ( n = v712;
                                      (int)RtlULongLongAdd((unsigned __int64)v712, 4LL, &n) >= 0
                                   && (int)RtlULongLongAdd((unsigned __int64)n, *v712, &n) >= 0;
                                      v712 = (unsigned int *)n )
                                {
                                  if ( v716 != -1 )
                                  {
                                    if ( (int)RtlULongLongAdd((unsigned __int64)n, 4LL, &n) >= 0 )
                                    {
                                      v719 = n;
                                      v1702 = v717;
                                      if ( !v717 )
                                        v719 = v718;
                                      v1771 = v719;
                                      if ( v717 == 8 )
                                        v1770 = *v719;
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
                    v37 = v1498;
                    goto LABEL_1001;
                  }
                }
              }
              goto LABEL_661;
            }
          }
          goto LABEL_661;
        }
        v441 = *(int **)&v1530[4];
        v1500 = *(_QWORD *)&v1530[4];
        if ( v1529 )
        {
          while ( (int)RtlUIntAdd(4u, *v441, &v1496) >= 0 )
          {
            v1661 = (int)v1496;
            if ( (int)RtlULongLongAdd(v442, (unsigned int)v1496, &v1500) < 0 )
              break;
            v441 = (int *)v1500;
            if ( v443 + 1 >= v1529 )
              goto LABEL_666;
          }
          goto LABEL_661;
        }
LABEL_666:
        v444 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v1509);
        if ( v444 >= 0
          && (unsigned __int64)(v445 + 3) <= *(_QWORD *)&v1530[4] + (unsigned __int64)*(unsigned int *)v1530 )
        {
          v446 = v1509;
          *v445 = 8;
          *v446 = v1688;
          ++v1529;
          goto LABEL_670;
        }
LABEL_661:
        v37 = (unsigned int *)v40;
        v38 = (unsigned int *)v43;
        goto LABEL_1002;
      }
      v435 = *(int **)&v1530[4];
      v1500 = *(_QWORD *)&v1530[4];
      if ( v1529 )
      {
        while ( (int)RtlUIntAdd(4u, *v435, &v1496) >= 0 )
        {
          v1649 = (int)v1496;
          if ( (int)RtlULongLongAdd(v436, (unsigned int)v1496, &v1500) < 0 )
            break;
          v435 = (int *)v1500;
          if ( v437 + 1 >= v1529 )
            goto LABEL_651;
        }
        goto LABEL_661;
      }
LABEL_651:
      v438 = RtlULongLongAdd((unsigned __int64)v435, 4LL, &v1509);
      if ( v438 < 0
        || (unsigned __int64)v439 + v44 + 4 > *(_QWORD *)&v1530[4] + (unsigned __int64)*(unsigned int *)v1530 )
      {
        goto LABEL_661;
      }
      v440 = v1509;
      *v439 = v44;
      memcpy_0(v440, v43, v44);
      ++v1529;
    }
    else
    {
      v438 = -1073741811;
    }
    if ( v438 < 0 )
      goto LABEL_661;
    goto LABEL_656;
  }
LABEL_1010:
  v726 = v1596;
  v1740 = v1610;
  v1510 = 0LL;
  v1644 = (int *)v1534;
LABEL_1013:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1510);
  if ( LastError >= 0 && v726 == 4 )
    v1618 = *v1644;
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1644);
  v1631 = 0LL;
  v1623 = 0;
  v1532 = 0LL;
  v1584 = 0;
  v1621 = 0;
  v727 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1532, v727);
  pcchLength = (size_t)v1532;
  if ( !v1532 )
  {
LABEL_2040:
    v1484 = v1560;
    goto LABEL_2041;
  }
  v1503 = 0;
  memset(v1504, 0, sizeof(v1504));
  v728 = 0LL;
  memset(v1556, 0, sizeof(v1556));
  v729 = 0LL;
  v1722 = &unk_180713620;
  v1611 = 0;
  v1555 = 0;
  v1557 = 0;
  v1675 = 160LL;
  v730 = GetProcessHeap();
  v731 = (unsigned int *)HeapAlloc(v730, 8u, 0xA0uLL);
  v732 = 0LL;
  v733 = v731;
  if ( !v731 )
  {
    v13 = -1073741801;
    goto LABEL_1041;
  }
  memcpy_0(v731, v1722, v1675);
  v734 = (unsigned int)v1675;
  v728 = v733;
  v1497 = v733;
  v1685 = 8LL;
  v1732 = &unk_1807136C0;
  v735 = GetProcessHeap();
  v736 = (unsigned int *)HeapAlloc(v735, 8u, 8uLL);
  v732 = 0LL;
  v737 = v736;
  if ( !v736 )
  {
    v13 = -1073741801;
    goto LABEL_1041;
  }
  memcpy_0(v736, v1732, v1685);
  v738 = v1685;
  v729 = v737;
  v1498 = v737;
  v1687 = __rdtsc();
  LODWORD(dwBytes) = 0;
  v739 = RtlUIntAdd(4u, 4, &v1496);
  v740 = v1539;
  v13 = v739;
  if ( v739 >= 0 )
    v740 = (int)v1496;
  v1539 = v740;
  if ( v739 < 0 )
    goto LABEL_1039;
  v741 = RtlUIntAdd(0, v740, &dwBytes);
  v13 = v741 | 0x10000000;
  if ( v741 < 0 )
    goto LABEL_1039;
  v742 = RtlUIntAdd(4u, v734, &v1496);
  v13 = v742;
  if ( v742 >= 0 )
    v743 = (int)v1496;
  v1539 = v743;
  if ( v742 < 0 )
    goto LABEL_1039;
  v744 = RtlUIntAdd(dwBytes, v743, &dwBytes);
  v13 = v745 | v744;
  if ( (v745 | v744) < 0 )
    goto LABEL_1039;
  v746 = RtlUIntAdd(4u, v738, &v1496);
  v13 = v746;
  if ( v746 >= 0 )
    v747 = (int)v1496;
  v1539 = v747;
  if ( v746 < 0 )
    goto LABEL_1039;
  v748 = RtlUIntAdd(dwBytes, v747, &dwBytes);
  v13 = v749 | v748;
  if ( (v749 | v748) < 0 )
    goto LABEL_1039;
  v750 = RtlUIntAdd(4u, 8, &v1496);
  v13 = v750;
  if ( v750 >= 0 )
    v751 = (int)v1496;
  v1539 = v751;
  if ( v750 < 0 )
    goto LABEL_1039;
  v752 = RtlUIntAdd(dwBytes, v751, &dwBytes);
  v13 = v754 | v752;
  if ( (v754 | v752) < 0 )
    goto LABEL_1039;
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v753, &v1508) < 0 )
  {
    v13 = -1073741762;
LABEL_1039:
    v732 = 0LL;
    goto LABEL_1040;
  }
  v787 = RtlUIntAdd(4u, 2 * ((int)v1508 + 1), &v1496);
  v13 = v787;
  if ( v787 >= 0 )
    v788 = (int)v1496;
  v1539 = v788;
  if ( v787 < 0 )
    goto LABEL_1039;
  v789 = RtlUIntAdd(dwBytes, v788, &dwBytes);
  v13 = v789 | 0x10000000;
  if ( v789 < 0 )
    goto LABEL_1039;
  v790 = RtlUIntAdd(4u, 4, &v1496);
  v13 = v790;
  if ( v790 >= 0 )
    v791 = (int)v1496;
  v1539 = v791;
  if ( v790 < 0 )
    goto LABEL_1039;
  v792 = RtlUIntAdd(dwBytes, v791, &dwBytes);
  v13 = v793 | v792;
  if ( (v793 | v792) < 0 )
    goto LABEL_1039;
  v794 = RtlUIntAdd(4u, 4, &v1496);
  v13 = v794;
  if ( v794 >= 0 )
    v795 = (int)v1496;
  v1539 = v795;
  if ( v794 < 0 )
    goto LABEL_1039;
  v796 = RtlUIntAdd(dwBytes, v795, &dwBytes);
  v13 = v797 | v796;
  if ( (v797 | v796) < 0 )
    goto LABEL_1039;
  *(_DWORD *)v1504 = dwBytes;
  v798 = dwBytes;
  v799 = GetProcessHeap();
  v800 = HeapAlloc(v799, 8u, v798);
  v732 = 0LL;
  if ( !v800 )
  {
    v13 = -1073741801;
    goto LABEL_1040;
  }
  *(_QWORD *)&v1504[4] = v800;
  v1503 = 0;
  v1597 = 0;
  if ( &v1597 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v800, 4LL, &v1509);
    if ( v13 >= 0 )
    {
      if ( v802 + 2 > (_DWORD *)((char *)v802 + *(unsigned int *)v1504) )
      {
LABEL_1083:
        v13 = -1073741789;
        goto LABEL_1040;
      }
      v803 = v1509;
      *v802 = v801;
      *v803 = v1597;
      ++v1503;
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1040;
  if ( (_DWORD)v734 )
  {
    if ( *(unsigned int **)&v1504[4] == v732 )
    {
      v804 = RtlUIntAdd(4u, v734, &v1496);
      v801 = v1566;
      v13 = v804;
      if ( v804 >= 0 )
        v801 = (unsigned int)v1496;
      v1566 = v801;
      if ( v804 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1504, v801, v1504);
        if ( v13 >= 0 )
        {
          ++v1503;
          goto LABEL_1105;
        }
      }
    }
    else
    {
      v805 = *(int **)&v1504[4];
      v1500 = *(_QWORD *)&v1504[4];
      if ( v1503 <= (unsigned int)v732 )
      {
LABEL_1100:
        v13 = RtlULongLongAdd((unsigned __int64)v805, 4LL, &v1509);
        if ( v13 < 0 )
          goto LABEL_1104;
        if ( (unsigned __int64)v810 + v734 + 4 > *(_QWORD *)&v1504[4] + (unsigned __int64)*(unsigned int *)v1504 )
          goto LABEL_1083;
        v811 = v1509;
        *v810 = v734;
        memcpy_0(v811, v733, v734);
        ++v1503;
      }
      else
      {
        while ( 1 )
        {
          v806 = RtlUIntAdd(4u, *v805, &v1496);
          v13 = v806;
          if ( v806 >= 0 )
            v808 = (unsigned int)v1496;
          v1566 = v808;
          if ( v806 < 0 )
            break;
          v13 = RtlULongLongAdd(v807, v808, &v1500);
          if ( v13 < 0 )
            break;
          v805 = (int *)v1500;
          if ( v809 + 1 >= v1503 )
            goto LABEL_1100;
        }
      }
      v732 = 0LL;
    }
  }
  else
  {
    v13 = -1073741811;
  }
LABEL_1104:
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1105:
  if ( !v738 )
  {
    v13 = -1073741811;
    goto LABEL_1123;
  }
  if ( *(unsigned int **)&v1504[4] != v732 )
  {
    v814 = *(int **)&v1504[4];
    v1500 = *(_QWORD *)&v1504[4];
    if ( v1503 > (unsigned int)v732 )
    {
      while ( 1 )
      {
        v815 = RtlUIntAdd(4u, *v814, &v1496);
        v13 = v815;
        if ( v815 >= 0 )
          v818 = (unsigned int)v1496;
        v1568 = v818;
        if ( v815 < 0 )
          break;
        v13 = RtlULongLongAdd(v817, v818, &v1500);
        if ( v13 < 0 )
          goto LABEL_1122;
        v814 = (int *)v1500;
        if ( v819 + 1 >= v1503 )
          goto LABEL_1119;
      }
      v732 = 0LL;
      v812 = v816;
      goto LABEL_1127;
    }
LABEL_1119:
    v13 = RtlULongLongAdd((unsigned __int64)v814, 4LL, &v1509);
    if ( v13 < 0 )
    {
      v812 = v801;
      goto LABEL_1127;
    }
    if ( (unsigned __int64)v820 + v738 + 4 > *(_QWORD *)&v1504[4] + (unsigned __int64)*(unsigned int *)v1504 )
      goto LABEL_1083;
    v821 = v1509;
    *v820 = v738;
    memcpy_0(v821, v737, v738);
    ++v1503;
LABEL_1122:
    v732 = 0LL;
LABEL_1123:
    v812 = 4LL;
    goto LABEL_1127;
  }
  v812 = 4LL;
  v813 = RtlUIntAdd(4u, v738, &v1496);
  v801 = v1568;
  v13 = v813;
  if ( v813 >= 0 )
    v801 = (unsigned int)v1496;
  v1568 = v801;
  if ( v813 >= 0 )
  {
    v13 = RtlUIntAdd(*(unsigned int *)v1504, v801, v1504);
    if ( v13 >= 0 )
    {
      ++v1503;
      goto LABEL_1128;
    }
  }
LABEL_1127:
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1128:
  v1677 = v1687;
  if ( &v1677 )
  {
    if ( *(unsigned int **)&v1504[4] == v732 )
    {
      v822 = RtlUIntAdd(v812, 8, &v1496);
      v801 = v1572;
      v13 = v822;
      if ( v822 >= 0 )
        v801 = (unsigned int)v1496;
      v1572 = v801;
      if ( v822 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1504, v801, v1504);
        if ( v13 >= 0 )
        {
          ++v1503;
          goto LABEL_1147;
        }
      }
    }
    else
    {
      v823 = *(int **)&v1504[4];
      v1500 = *(_QWORD *)&v1504[4];
      if ( v1503 <= (unsigned int)v732 )
      {
LABEL_1141:
        v13 = RtlULongLongAdd((unsigned __int64)v823, v812, &v1509);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v828 + 3) > *(_QWORD *)&v1504[4] + (unsigned __int64)*(unsigned int *)v1504 )
            goto LABEL_1083;
          v829 = v1509;
          *v828 = 8;
          *v829 = v1677;
          ++v1503;
        }
      }
      else
      {
        while ( 1 )
        {
          v824 = RtlUIntAdd(v812, *v823, &v1496);
          v13 = v824;
          if ( v824 >= 0 )
            v826 = (unsigned int)v1496;
          v1572 = v826;
          if ( v824 < 0 )
            break;
          v13 = RtlULongLongAdd(v825, v826, &v1500);
          if ( v13 < 0 )
            break;
          v823 = (int *)v1500;
          if ( v827 + 1 >= v1503 )
            goto LABEL_1141;
        }
        v732 = 0LL;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1147:
  if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v801, &v1500) < 0 )
  {
    v13 = -1073741762;
    goto LABEL_1040;
  }
  v13 = RtlULongLongAdd(v1500, 1LL, &v1500);
  if ( v13 >= 0 )
  {
    if ( 2 * (_DWORD)v1500 )
    {
      if ( *(unsigned int **)&v1504[4] == v732 )
      {
        v830 = RtlUIntAdd(v812, 2 * (int)v1500, &v1496);
        v831 = v1574;
        v13 = v830;
        if ( v830 >= 0 )
          v831 = (int)v1496;
        v1574 = v831;
        if ( v830 >= 0 )
        {
          v13 = RtlUIntAdd(*(unsigned int *)v1504, v831, v1504);
          if ( v13 >= 0 )
          {
            ++v1503;
            v13 = v832;
          }
        }
      }
      else
      {
        v833 = (int)v732;
        v834 = *(int **)&v1504[4];
        v1500 = *(_QWORD *)&v1504[4];
        if ( v1503 <= (unsigned int)v732 )
        {
LABEL_1163:
          v13 = RtlULongLongAdd((unsigned __int64)v834, v812, &v1509);
          if ( v13 >= 0 )
          {
            if ( (unsigned __int64)v838 + v839 + 4 <= *(_QWORD *)&v1504[4] + (unsigned __int64)*(unsigned int *)v1504 )
            {
              v840 = v1509;
              *v838 = v839;
              memcpy_0(v840, L"feclient-EfsEnabledBasic", (unsigned int)v839);
              ++v1503;
            }
            else
            {
              v13 = -1073741789;
            }
          }
        }
        else
        {
          while ( 1 )
          {
            v835 = RtlUIntAdd(v812, *v834, &v1496);
            v13 = v835;
            if ( v835 >= 0 )
              v837 = (unsigned int)v1496;
            v1574 = v837;
            if ( v835 < 0 )
              break;
            v13 = RtlULongLongAdd(v836, v837, &v1500);
            if ( v13 < 0 )
              break;
            v834 = (int *)v1500;
            if ( ++v833 >= v1503 )
              goto LABEL_1163;
          }
        }
      }
    }
    else
    {
      v13 = -1073741811;
    }
    v732 = 0LL;
  }
  if ( v13 < 0 )
  {
LABEL_1040:
    v728 = v733;
    goto LABEL_1041;
  }
  v1601 = v1584;
  if ( &v1601 )
  {
    if ( *(unsigned int **)&v1504[4] == v732 )
    {
      v841 = RtlUIntAdd(v812, v812, &v1496);
      v842 = v1576;
      v13 = v841;
      if ( v841 >= 0 )
        v842 = (int)v1496;
      v1576 = v842;
      if ( v841 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1504, v842, v1504);
        if ( v13 >= 0 )
        {
          ++v1503;
          goto LABEL_1189;
        }
      }
    }
    else
    {
      v843 = *(int **)&v1504[4];
      v1500 = *(_QWORD *)&v1504[4];
      if ( v1503 <= (unsigned int)v732 )
      {
LABEL_1183:
        v13 = RtlULongLongAdd((unsigned __int64)v843, v812, &v1509);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v848 + 2) > *(_QWORD *)&v1504[4] + (unsigned __int64)*(unsigned int *)v1504 )
            goto LABEL_1083;
          v849 = v1509;
          *v848 = v812;
          *v849 = v1601;
          ++v1503;
        }
      }
      else
      {
        while ( 1 )
        {
          v844 = RtlUIntAdd(v812, *v843, &v1496);
          v13 = v844;
          if ( v844 >= 0 )
            v846 = (unsigned int)v1496;
          v1576 = v846;
          if ( v844 < 0 )
            break;
          v13 = RtlULongLongAdd(v845, v846, &v1500);
          if ( v13 < 0 )
            break;
          v843 = (int *)v1500;
          if ( v847 + 1 >= v1503 )
            goto LABEL_1183;
        }
        v732 = 0LL;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1189:
  v1603 = v812;
  if ( &v1603 )
  {
    if ( *(unsigned int **)&v1504[4] == v732 )
    {
      v850 = RtlUIntAdd(v812, v812, &v1496);
      v851 = v1578;
      v13 = v850;
      if ( v850 >= 0 )
        v851 = (int)v1496;
      v1578 = v851;
      if ( v850 >= 0 )
      {
        v13 = RtlUIntAdd(*(unsigned int *)v1504, v851, v1504);
        if ( v13 >= 0 )
        {
          ++v1503;
          goto LABEL_1208;
        }
      }
    }
    else
    {
      v852 = *(int **)&v1504[4];
      v1500 = *(_QWORD *)&v1504[4];
      if ( v1503 <= (unsigned int)v732 )
      {
LABEL_1202:
        v13 = RtlULongLongAdd((unsigned __int64)v852, v812, &v1509);
        if ( v13 >= 0 )
        {
          if ( (unsigned __int64)(v857 + 2) > *(_QWORD *)&v1504[4] + (unsigned __int64)*(unsigned int *)v1504 )
            goto LABEL_1083;
          v858 = v1509;
          *v857 = v812;
          *v858 = v1603;
          ++v1503;
        }
      }
      else
      {
        while ( 1 )
        {
          v853 = RtlUIntAdd(v812, *v852, &v1496);
          v13 = v853;
          if ( v853 >= 0 )
            v855 = (unsigned int)v1496;
          v1578 = v855;
          if ( v853 < 0 )
            break;
          v13 = RtlULongLongAdd(v854, v855, &v1500);
          if ( v13 < 0 )
            break;
          v852 = (int *)v1500;
          if ( v856 + 1 >= v1503 )
            goto LABEL_1202;
        }
        v732 = 0LL;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v13 < 0 )
    goto LABEL_1040;
LABEL_1208:
  v859 = RtlUIntAdd(v812, v812, &v1496);
  v861 = v1547;
  v13 = v859;
  if ( v859 >= 0 )
    v861 = (int)v1496;
  v1547 = v861;
  if ( v859 < 0 )
    goto LABEL_1233;
  LODWORD(dwBytes) = v861;
  v862 = RtlUIntAdd(v860, 8, &v1496);
  v864 = v863;
  v13 = v862;
  if ( v862 >= 0 )
    v864 = (int)v1496;
  v1547 = v864;
  if ( v862 < 0 )
  {
LABEL_1233:
    v732 = 0LL;
LABEL_1234:
    v874 = v1549;
    goto LABEL_1235;
  }
  v865 = RtlUIntAdd(v863, v864, &dwBytes);
  v732 = 0LL;
  v13 = v865;
  if ( v865 < 0 )
    goto LABEL_1234;
  v866 = RtlUIntAdd(v812, v812, &v1496);
  v13 = v866;
  if ( v866 >= 0 )
    v867 = (int)v1496;
  v1547 = v867;
  if ( v866 < 0 )
    goto LABEL_1234;
  v13 = RtlUIntAdd(dwBytes, v867, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1234;
  v868 = RtlUIntAdd(v812, v812, &v1496);
  v13 = v868;
  if ( v868 >= 0 )
    v869 = (int)v1496;
  v1547 = v869;
  if ( v868 < 0 )
    goto LABEL_1234;
  v13 = RtlUIntAdd(dwBytes, v869, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1234;
  v870 = RtlUIntAdd(v812, v812, &v1496);
  v13 = v870;
  if ( v870 >= 0 )
    v871 = (int)v1496;
  v1547 = v871;
  if ( v870 < 0 )
    goto LABEL_1234;
  v13 = RtlUIntAdd(dwBytes, v871, &dwBytes);
  if ( v13 < 0 )
    goto LABEL_1234;
  v872 = RtlUIntAdd(v812, v812, &v1496);
  v13 = v872;
  if ( v872 >= 0 )
    v873 = (int)v1496;
  v1547 = v873;
  if ( v872 < 0 )
    goto LABEL_1234;
  v13 = RtlUIntAdd(dwBytes, v873, &dwBytes);
  v874 = v1549;
  if ( v13 >= 0 )
    v874 = dwBytes;
LABEL_1235:
  v1507 = v874;
  if ( v13 < 0 )
    goto LABEL_1040;
  v875 = (unsigned __int8 *)v732;
  v1534 = v732;
  v876 = (unsigned int)v732;
  v1629 = v732;
  v1500 = (size_t)v732;
  v877 = (int)v732;
  LODWORD(v1496) = (_DWORD)v732;
  v878 = v732;
  v1502 = (size_t)v732;
  v879 = v732;
  v1537 = (unsigned int)v732;
  n = v732;
  v1540 = v732;
  v1553 = (unsigned int)v732;
  v1693 = __rdtsc();
  v1546 = 8;
  v880 = RtlUIntAdd(8u, *(int *)v1504, &v1546);
  if ( v880 >= 0 )
  {
    v881 = (v1546 + 7) & 0xFFFFFFF8;
    if ( v881 >= v1546 )
    {
      v1546 = (v1546 + 7) & 0xFFFFFFF8;
      v882 = v881;
      v883 = GetProcessHeap();
      v884 = (char *)HeapAlloc(v883, 8u, v882);
      v732 = 0LL;
      v885 = v884;
      if ( v884 )
      {
        v1510 = v884;
        *(_DWORD *)v884 = v1503;
        v880 = RtlULongLongAdd((unsigned __int64)v884, 4LL, &v1510);
        if ( v880 >= 0 )
        {
          v887 = v1510;
          *(_DWORD *)v1510 = *(_DWORD *)v1504;
          v880 = RtlULongLongAdd((unsigned __int64)v887, v886, &v1510);
          if ( v880 >= 0 )
          {
            *(_QWORD *)&v885[v1546 - 8] = v1693;
            memcpy_0(v1510, *(const void **)&v1504[4], *(unsigned int *)v1504);
            v876 = v1546;
            v732 = 0LL;
            v875 = (unsigned __int8 *)v885;
            v1534 = v885;
            v885 = 0LL;
          }
        }
        if ( v885 )
        {
          v888 = GetProcessHeap();
          HeapFree(v888, 0, v885);
          v732 = 0LL;
        }
      }
      else
      {
        v880 = -1073741801;
      }
    }
    else
    {
      v880 = -1073741675;
    }
  }
  v13 = v880 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_1520;
  v1734 = (__int64 *)v732;
  v889 = v732;
  v1726 = (__int64)v732;
  v1736 = v732;
  v1738 = (__int64)v732;
  v1646 = v732;
  v1724 = (char *)v732;
  v1508 = (size_t)v732;
  if ( v875 )
  {
    v891 = v876;
    v1510 = (LPVOID)v876;
    if ( v876 && (v892 = DirectUI::HAlloc((DirectUI *)(v876 + 8LL)), v732 = 0LL, v1531 = v892, (v893 = v892) != 0LL) )
    {
      v894 = 0;
      for ( ii = 0LL; ii < v876; v894 ^= v875[ii++] )
        ;
      v896 = -1;
      v1518 = -1;
      LODWORD(v1501) = 0;
      v897 = 0;
      v1523 = 0;
      v898 = v875;
      v899 = v893;
      v900 = 0;
      v901 = v891 & 7;
      if ( (v891 & 7) != 0 )
      {
        LODWORD(v1501) = 0;
        v902 = 0;
        v903 = 56;
        do
        {
          v904 = *v898;
          if ( v897 >= 4 )
            v900 |= v904 << v903;
          else
            v902 |= v904 << (v903 - 32);
          ++v898;
          ++v897;
          v903 -= 8;
        }
        while ( v897 < v901 );
        LODWORD(v1501) = v902;
        v905 = 0;
        v897 = v902 ^ 0xE0E72D5C;
        v906 = v900 ^ 0x90DDC3B0;
        v1523 = v897;
        v1518 = v900 ^ 0x90DDC3B0;
        if ( (v891 & 7) != 0 )
        {
          do
          {
            if ( v905 >= 4 )
            {
              v906 = __ROL4__(v906, 8);
              *v899 = v906;
            }
            else
            {
              v897 = __ROL4__(v897, 8);
              *v899 = v897;
            }
            ++v899;
            ++v905;
          }
          while ( v905 < v901 );
          v897 = v1523;
          v906 = v1518;
        }
        v907 = v901 - 4;
        if ( v901 - 4 <= 0 )
        {
          v1518 = 0;
          v896 = 0;
          if ( v907 < 0 )
          {
            v897 = (unsigned int)v897 >> (-8 * v907) << (-8 * v907);
            v1523 = v897;
          }
        }
        else
        {
          v896 = v906 >> (8 * (4 - v907)) << (8 * (4 - v907));
          v1518 = v896;
        }
      }
      v908 = v891 >> 3;
      if ( v891 >> 3 )
      {
        v909 = v1501;
        v910 = v899 + 7;
        v911 = v898 + 2;
        do
        {
          v912 = *(v911 - 1) | (*(v911 - 2) << 8);
          v913 = v911[2] << 8;
          v914 = *v911;
          v911 += 8;
          v915 = *(v911 - 7) | ((v914 | (v912 << 8)) << 8);
          v916 = *(v911 - 3) | ((*(v911 - 4) | ((*(v911 - 5) | v913) << 8)) << 8);
          v917 = v916 ^ v896;
          v918 = v915 ^ (__ROR4__(v917, 5) + 18333 * __ROL4__(-1972736996 - v917, 11)) ^ v897;
          v919 = (47098 * (v918 ^ 0x479D)) ^ __ROR4__(v918, 1) ^ v917;
          v920 = __ROR4__(v919, 1) ^ (27676 * __ROL4__(v919 ^ 0x8A6A, 2)) ^ v918;
          v921 = (35434 * __ROL4__(v920 ^ 0xB7FA479D, 5) - (v920 >> 8)) ^ v919;
          v922 = (v921 >> 1) ^ (18333 * (v921 ^ 0x8A6A)) ^ v920;
          v923 = (v922 >> 2) ^ (47098 * __ROL4__(v922 - 18333, 5)) ^ v921;
          v924 = (__ROL4__(v923, 14) + 27676 * __ROL4__(v923 ^ 0xB7FA, 1)) ^ v922;
          v925 = v923 ^ (v924 - 35434) ^ 0xB7FA479D;
          v926 = (47098 * (__ROR4__(v925, 8) - 18333)) ^ v924;
          v927 = v926 ^ v925 ^ 0x3D902B81;
          v928 = __ROR4__(v927, 9) ^ (27676 * __ROR4__(-1208334435 - v927, 4)) ^ v926;
          v929 = ((v928 >> 13) + 35434 * __ROL4__(v928 ^ 0x479D, 6)) ^ v927;
          v930 = (v929 >> 15) ^ (18333 * __ROL4__(v929 - 27676, 3)) ^ (v929 + 1972718663) ^ v928;
          v931 = (47098 * (v930 - 27676) - (v930 >> 13)) ^ v929;
          v932 = __ROR4__(v931, 11) ^ (27676 * __ROR4__(-1208334435 - v931, 9)) ^ v930;
          v933 = (v932 + 1208299001) ^ v931;
          v934 = (18333 * (v933 ^ 0xB7FA) - __ROR4__(v933, 7)) ^ v932;
          v935 = (47098 * __ROL4__(v934 ^ 0x8A6A, 4) - __ROR4__(v934, 16)) ^ v933;
          v936 = (__ROR4__(v935, 4) + 27676 * __ROR4__(-1208334435 - v935, 10)) ^ v934;
          v937 = __ROR4__(v936, 9) ^ (35434 * __ROR4__(v936 + 1208334435, 4)) ^ v935;
          v938 = (18333 * __ROL4__(v937 ^ 0x8A6A6C1C, 8) - __ROL4__(v937, 2)) ^ v936;
          v939 = (47098 * __ROR4__(-1972736996 - v938, 11) - __ROR4__(v938, 12)) ^ v937;
          v940 = (v939 >> 8) ^ (27676 * (v939 ^ 0xB7FA)) ^ v938;
          v1523 = v909 ^ v940;
          v909 = v915;
          v1518 = v900 ^ v940 ^ v939 ^ 0x3D902B81;
          v900 = v916;
          *(v910 - 4) = v1523;
          v1523 = __ROR4__(v1523, 8);
          *v910 = v1518;
          v910 += 8;
          v1518 = __ROR4__(v1518, 8);
          *(v910 - 13) = v1523;
          v1523 = __ROR4__(v1523, 8);
          *(v910 - 9) = v1518;
          v1518 = __ROR4__(v1518, 8);
          *(v910 - 14) = v1523;
          v1523 = __ROR4__(v1523, 8);
          *(v910 - 10) = v1518;
          v1518 = __ROR4__(v1518, 8);
          *(v910 - 15) = v1523;
          *(v910 - 11) = v1518;
          v897 = __ROR4__(v1523, 8);
          v896 = __ROR4__(v1518, 8);
          v1523 = v897;
          v1518 = v896;
          --v908;
        }
        while ( v908 );
        v889 = (_QWORD *)v1508;
        v891 = (unsigned __int64)v1510;
        v893 = v1531;
      }
      v941 = v891 + 8;
      *(_QWORD *)&v893[v891] = v894;
      v1646 = v893;
      v1724 = (char *)(v891 + 8);
      v1734 = &qword_180713770;
      v1726 = 8LL;
      v1736 = (unsigned int *)xmmword_1807136D0;
      v1738 = 160LL;
      v942 = GetProcessHeap();
      v943 = HeapAlloc(v942, 8u, 0x30uLL);
      v732 = 0LL;
      v944 = v943;
      if ( v943 )
      {
        *v943 = v941;
        v945 = GetProcessHeap();
        v946 = HeapAlloc(v945, 8u, v941);
        v732 = 0LL;
        if ( !v946 )
          goto LABEL_1276;
        *((_QWORD *)v944 + 1) = v946;
        memcpy_0(v946, v893, v941);
        v944[4] = 160;
        v947 = GetProcessHeap();
        v948 = HeapAlloc(v947, 8u, 0xA0uLL);
        v732 = 0LL;
        if ( !v948 )
          goto LABEL_1276;
        *((_QWORD *)v944 + 3) = v948;
        *v948 = xmmword_1807136D0[0];
        v948[1] = xmmword_1807136D0[1];
        v948[2] = xmmword_1807136D0[2];
        v948[3] = xmmword_1807136D0[3];
        v948[4] = xmmword_1807136D0[4];
        v948[5] = xmmword_1807136D0[5];
        v948[6] = xmmword_1807136D0[6];
        v948[7] = xmmword_1807136D0[7];
        v948[8] = xmmword_1807136D0[8];
        v948[9] = xmmword_1807136D0[9];
        v944[8] = 8;
        v949 = GetProcessHeap();
        v950 = HeapAlloc(v949, 8u, 8uLL);
        v732 = 0LL;
        if ( v950 )
        {
          *((_QWORD *)v944 + 5) = v950;
          v889 = v944;
          *v950 = qword_180713770;
          v890 = 0;
          v944 = 0LL;
        }
        else
        {
LABEL_1276:
          v890 = -1073741801;
        }
        if ( v944 )
        {
          v951 = (void *)*((_QWORD *)v944 + 1);
          if ( v951 )
          {
            v952 = GetProcessHeap();
            HeapFree(v952, 0, v951);
            *((_QWORD *)v944 + 1) = 0LL;
          }
          v953 = (void *)*((_QWORD *)v944 + 3);
          if ( v953 )
          {
            v954 = GetProcessHeap();
            HeapFree(v954, 0, v953);
            *((_QWORD *)v944 + 3) = 0LL;
          }
          v955 = (void *)*((_QWORD *)v944 + 5);
          if ( v955 )
          {
            v956 = GetProcessHeap();
            HeapFree(v956, 0, v955);
            *((_QWORD *)v944 + 5) = 0LL;
          }
          v957 = GetProcessHeap();
          HeapFree(v957, 0, v944);
          v732 = 0LL;
        }
      }
      else
      {
        v890 = -1073741801;
      }
      v877 = (int)v1496;
      if ( v890 >= 0 )
      {
        v1629 = v889;
        v889 = 0LL;
      }
    }
    else
    {
      v890 = -1073741823;
    }
    v958 = v1646;
    if ( v1646 )
    {
      v959 = GetProcessHeap();
      HeapFree(v959, 0, v958);
      v732 = 0LL;
      v1646 = 0LL;
    }
    if ( v889 )
    {
      v960 = (void *)v889[1];
      if ( v960 )
      {
        v961 = GetProcessHeap();
        HeapFree(v961, 0, v960);
        v889[1] = 0LL;
      }
      v962 = (void *)v889[3];
      if ( v962 )
      {
        v963 = GetProcessHeap();
        HeapFree(v963, 0, v962);
        v889[3] = 0LL;
      }
      v964 = (void *)v889[5];
      if ( v964 )
      {
        v965 = GetProcessHeap();
        HeapFree(v965, 0, v964);
        v889[5] = 0LL;
      }
      v966 = GetProcessHeap();
      HeapFree(v966, 0, v889);
      v732 = 0LL;
    }
    v878 = (unsigned int *)v1502;
  }
  else
  {
    v890 = -1073741811;
  }
  v13 = v890 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_1519;
  v967 = (const void **)v1629;
  LODWORD(dwBytes) = 4;
  v968 = RtlUIntAdd(4u, *(_DWORD *)v1629, &dwBytes);
  if ( v968 < 0
    || (v968 = RtlUIntAdd(dwBytes, 4, &dwBytes), v968 < 0)
    || (v968 = RtlUIntAdd(dwBytes, *((_DWORD *)v967 + 4), &dwBytes), v968 < 0)
    || (v968 = RtlUIntAdd(dwBytes, 4, &dwBytes), v968 < 0) )
  {
    v969 = v1580;
  }
  else
  {
    v968 = RtlUIntAdd(dwBytes, *((_DWORD *)v967 + 8), &dwBytes);
    v969 = v1580;
    if ( v968 >= 0 )
      v969 = dwBytes;
    v1580 = v969;
  }
  if ( v968 >= 0 )
  {
    v970 = v969;
    v971 = GetProcessHeap();
    v972 = HeapAlloc(v971, 8u, v970);
    v732 = 0LL;
    v973 = v972;
    if ( v972 )
    {
      v1496 = v972;
      *v972 = *(_DWORD *)v967;
      v968 = RtlULongLongAdd((unsigned __int64)v972, 4LL, &v1496);
      if ( v968 >= 0 )
      {
        memcpy_0(v1496, v967[1], *(unsigned int *)v967);
        v974 = RtlULongLongAdd((unsigned __int64)v1496, *(unsigned int *)v967, &v1496);
        v732 = 0LL;
        v968 = v974;
        if ( v974 >= 0 )
        {
          v975 = v1496;
          *(_DWORD *)v1496 = *((_DWORD *)v967 + 4);
          v968 = RtlULongLongAdd((unsigned __int64)v975, 4LL, &v1496);
          if ( v968 >= 0 )
          {
            memcpy_0(v1496, v967[3], *((unsigned int *)v967 + 4));
            v976 = RtlULongLongAdd((unsigned __int64)v1496, *((unsigned int *)v967 + 4), &v1496);
            v732 = 0LL;
            v968 = v976;
            if ( v976 >= 0 )
            {
              v977 = v1496;
              *(_DWORD *)v1496 = *((_DWORD *)v967 + 8);
              v968 = RtlULongLongAdd((unsigned __int64)v977, 4LL, &v1496);
              if ( v968 >= 0 )
              {
                memcpy_0(v1496, v967[5], *((unsigned int *)v967 + 8));
                v978 = RtlULongLongAdd((unsigned __int64)v1496, *((unsigned int *)v967 + 8), &v1496);
                v732 = 0LL;
                v968 = v978;
                if ( v978 >= 0 )
                {
                  v877 = v1580;
                  v1500 = (size_t)v973;
                  v973 = 0LL;
                }
              }
            }
          }
        }
      }
      if ( v973 )
      {
        v979 = GetProcessHeap();
        HeapFree(v979, 0, v973);
        v732 = 0LL;
      }
    }
    else
    {
      v968 = -1073741801;
    }
  }
  v13 = v968 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_1519;
  v980 = (int)v732;
  v1729 = v732;
  v1650 = (int)v732;
  v1640 = (int)v732;
  v1745 = v732;
  v1582 = 8;
  v981 = RtlUIntAdd(8u, v1507, &v1582);
  v13 = v981 | 0x10000000;
  if ( v981 >= 0 )
  {
    v983 = (v1582 + 7) & 0xFFFFFFF8;
    if ( v983 >= v1582 )
    {
      v1605 = (v1582 + 7) & 0xFFFFFFF8;
      v984 = RtlUIntAdd(v983, v982, &v1605);
      v985 = v1607;
      v13 = v984;
      if ( v984 >= 0 )
        v985 = v1605;
      v1607 = v985;
    }
    else
    {
      v13 = -1073741675;
    }
    if ( v13 < 0 )
      goto LABEL_1519;
    if ( *(unsigned int **)&v1504[4] == v732 || v1503 <= 1 )
      goto LABEL_1332;
    v986 = *(unsigned int **)&v1504[4];
    v1496 = *(void **)&v1504[4];
    do
    {
      v987 = *v986;
      v13 = RtlULongLongAdd((unsigned __int64)v986, 4LL, &v1496);
      if ( v13 < 0 )
        goto LABEL_1342;
      v13 = RtlULongLongAdd((unsigned __int64)v1496, v987, &v1496);
      if ( v13 < 0 )
        goto LABEL_1342;
      v986 = (unsigned int *)v1496;
    }
    while ( v988 == -1 );
    v13 = RtlULongLongAdd((unsigned __int64)v1496, 4LL, &v1496);
    if ( v13 < 0 )
    {
LABEL_1342:
      v732 = 0LL;
      goto LABEL_1343;
    }
    v990 = (unsigned int *)v1496;
    v1640 = v989;
    if ( !v989 )
      v990 = 0LL;
    v732 = 0LL;
    v1729 = v990;
LABEL_1343:
    if ( v13 < 0 )
      goto LABEL_1519;
    if ( v1503 <= 2 )
    {
LABEL_1332:
      v13 = -1073741811;
    }
    else
    {
      v991 = *(unsigned int **)&v1504[4];
      v1496 = *(void **)&v1504[4];
      do
      {
        v992 = *v991;
        v13 = RtlULongLongAdd((unsigned __int64)v991, 4LL, &v1496);
        if ( v13 < 0 )
          goto LABEL_1353;
        v13 = RtlULongLongAdd((unsigned __int64)v1496, v992, &v1496);
        if ( v13 < 0 )
          goto LABEL_1353;
        v991 = (unsigned int *)v1496;
      }
      while ( (unsigned int)(v994 + 1) < 2 );
      v13 = RtlULongLongAdd((unsigned __int64)v1496, 4LL, &v1496);
      if ( v13 < 0 )
      {
LABEL_1353:
        v732 = 0LL;
        goto LABEL_1354;
      }
      v996 = (unsigned int *)v1496;
      v997 = v995 == 0;
      v980 = v995;
      v732 = 0LL;
      if ( v997 )
        v996 = 0LL;
      v1650 = v980;
      v1745 = v996;
LABEL_1354:
      if ( v13 < 0 )
        goto LABEL_1519;
      LODWORD(dwBytes) = 4;
      v13 = RtlUIntAdd(4u, v993, &dwBytes);
      if ( v13 < 0
        || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0)
        || (v13 = RtlUIntAdd(dwBytes, v998, &dwBytes), v13 < 0)
        || (v13 = RtlUIntAdd(dwBytes, 4, &dwBytes), v13 < 0) )
      {
        v999 = v1609;
      }
      else
      {
        v13 = RtlUIntAdd(dwBytes, v980, &dwBytes);
        v999 = v1609;
        if ( v13 >= 0 )
          v999 = dwBytes;
        v1609 = v999;
      }
      if ( v13 < 0 )
        goto LABEL_1519;
      if ( v999 > 0x400000 )
      {
        v13 = -2147418113;
LABEL_1519:
        v879 = n;
        goto LABEL_1520;
      }
      v1537 = v999;
    }
  }
  if ( v13 < 0 )
    goto LABEL_1519;
  v1000 = v1537;
  v1001 = (int)v732;
  v1002 = GetProcessHeap();
  v1003 = (unsigned int *)HeapAlloc(v1002, 8u, v1000);
  v732 = 0LL;
  if ( v1003 )
  {
    v878 = v1003;
    v1502 = (size_t)v1003;
  }
  else
  {
    v1001 = -1073741801;
  }
  v13 = v1001 | 0x10000000;
  if ( v13 < 0 )
    goto LABEL_1519;
  v1004 = v1500;
  if ( !v1500 || !v878 )
  {
    v13 = -2147024809;
    goto LABEL_1519;
  }
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1731)
    && (v1005 = GetProcAddress(v1731, "NtQuerySystemInformation")) != 0LL )
  {
    v1768 = v1537;
    v1766[0] = v1004;
    v1767 = v877;
    v1766[1] = v878;
    v1008 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1005)(134LL, v1766);
    v1007 = v1537;
    v732 = 0LL;
    v13 = v1008 | 0x10000000;
    if ( v1008 >= 0 )
      v1007 = v1768;
    v1537 = v1007;
  }
  else
  {
    v1006 = GetLastError();
    v732 = 0LL;
    v13 = v1006;
    if ( v1006 > 0 )
      v13 = (unsigned __int16)v1006 | 0x80070000;
    if ( v13 >= 0 )
      v13 = -2147467259;
    v1007 = v1537;
  }
  if ( v13 != -805306333 )
  {
    if ( v13 < 0 )
      goto LABEL_1519;
    v1009 = 0LL;
    if ( v1007 < 4 )
      goto LABEL_1389;
    v1011 = *v878;
    v1012 = (char *)(v878 + 1);
    if ( v878 + 1 >= v878 )
    {
      if ( v1007 - 4 < (unsigned int)v1011 )
        goto LABEL_1389;
      v1013 = (unsigned int *)&v1012[v1011];
      if ( &v1012[v1011] >= v1012 && (unsigned int)v1011 < 0xFFFFFFFC )
      {
        if ( v1007 - ((_DWORD)v1011 + 4) < 4 )
          goto LABEL_1389;
        v1014 = *v1013;
        v1015 = v1013 + 1;
        v1510 = v1013 + 1;
        if ( v1013 + 1 >= v1013 )
        {
          v1016 = v1011 + 8;
          if ( (int)v1011 + 8 >= (unsigned int)(v1011 + 4) )
          {
            if ( v1007 - v1016 < (unsigned int)v1014 )
              goto LABEL_1389;
            v1017 = (unsigned int *)((char *)v1015 + v1014);
            if ( (unsigned int *)((char *)v1015 + v1014) >= v1015 )
            {
              v1018 = v1014 + v1016;
              if ( (unsigned int)v1014 + v1016 >= v1016 )
              {
                if ( v1007 - v1018 < 4 )
                  goto LABEL_1389;
                v1019 = *v1017;
                v1496 = v1017 + 1;
                if ( v1017 + 1 >= v1017 )
                {
                  v1020 = v1018 + 4;
                  if ( v1018 + 4 >= v1018 )
                  {
                    if ( v1007 - v1020 < (unsigned int)v1019 )
                      goto LABEL_1389;
                    if ( (unsigned int)v1019 + v1020 >= v1020 )
                    {
                      if ( v1007 == (_DWORD)v1019 + v1020 && (unsigned int)(v1011 + v1019 + v1014) + 12LL == v1007 )
                      {
                        v1021 = GetProcessHeap();
                        v1022 = HeapAlloc(v1021, 8u, 0x30uLL);
                        v732 = 0LL;
                        v1023 = v1022;
                        if ( !v1022 )
                        {
                          v1010 = -1073741801;
LABEL_1431:
                          if ( v1010 >= 0 )
                          {
                            n = v1009;
                            v1009 = 0LL;
                          }
                          if ( v1009 )
                          {
                            v1039 = (void *)v1009[1];
                            if ( v1039 )
                            {
                              v1040 = GetProcessHeap();
                              HeapFree(v1040, 0, v1039);
                              v1009[1] = 0LL;
                            }
                            v1041 = (void *)v1009[3];
                            if ( v1041 )
                            {
                              v1042 = GetProcessHeap();
                              HeapFree(v1042, 0, v1041);
                              v1009[3] = 0LL;
                            }
                            v1043 = (void *)v1009[5];
                            if ( v1043 )
                            {
                              v1044 = GetProcessHeap();
                              HeapFree(v1044, 0, v1043);
                              v1009[5] = 0LL;
                            }
                            v1045 = GetProcessHeap();
                            HeapFree(v1045, 0, v1009);
                            v732 = 0LL;
                          }
LABEL_1442:
                          v13 = v1010 | 0x10000000;
                          v879 = n;
                          if ( v13 < 0 )
                            goto LABEL_1520;
                          v1679 = 0LL;
                          v1588 = 0LL;
                          v1046 = 0;
                          if ( !n
                            || (v1047 = (unsigned __int8 *)*((_QWORD *)n + 1), (v1531 = v1047) == 0LL)
                            || !*(_DWORD *)n )
                          {
                            v1046 = -1073741811;
                            goto LABEL_1484;
                          }
                          v1048 = *(unsigned int *)n - 8LL;
                          v1508 = v1048;
                          v1049 = DirectUI::HAlloc((DirectUI *)v1048);
                          v732 = 0LL;
                          v1510 = v1049;
                          v1051 = (DirectUI *)v1049;
                          if ( !v1049 )
                          {
                            v1097 = v1588;
                            goto LABEL_1480;
                          }
                          v1052 = 0;
                          LOBYTE(v1499) = 0;
                          v1519 = 0;
                          v1053 = v1047;
                          LODWORD(v1501) = 0;
                          v1054 = v1051;
                          v1055 = 0;
                          v1056 = 0;
                          v1057 = v1048 & 7;
                          if ( (v1048 & 7) != 0 )
                          {
                            v1511 = -1;
                            v1058 = 0;
                            v1059 = 56;
                            do
                            {
                              v1060 = *v1053;
                              if ( v1056 >= 4 )
                                v1058 |= v1060 << v1059;
                              else
                                v1055 |= v1060 << (v1059 - 32);
                              ++v1053;
                              ++v1056;
                              v1059 -= 8;
                            }
                            while ( v1056 < v1057 );
                            LODWORD(v1501) = v1055;
                            v1055 ^= 0x9612A092;
                            v1061 = v1058 ^ 0xEDC2E29B;
                            v1519 = v1055;
                            v1511 = v1058 ^ 0xEDC2E29B;
                            v1062 = 0;
                            if ( (v1048 & 7) != 0 )
                            {
                              do
                              {
                                if ( v1062 >= 4 )
                                {
                                  v1061 = __ROL4__(v1061, 8);
                                  *(_BYTE *)v1054 = v1061;
                                }
                                else
                                {
                                  v1055 = __ROL4__(v1055, 8);
                                  *(_BYTE *)v1054 = v1055;
                                }
                                v1054 = (DirectUI *)((char *)v1054 + 1);
                                ++v1062;
                              }
                              while ( v1062 < v1057 );
                              v1055 = v1519;
                              v1061 = v1511;
                            }
                            v1050 = (unsigned int)(v1057 - 4);
                            if ( v1057 - 4 <= 0 )
                            {
                              v1056 = 0;
                              v1511 = 0;
                              if ( (v1050 & 0x80000000) != 0LL )
                              {
                                v1050 = (unsigned int)(-8 * v1050);
                                v1055 = v1055 >> v1050 << v1050;
                                v1519 = v1055;
                              }
LABEL_1466:
                              v1063 = v1048 >> 3;
                              if ( v1048 >> 3 )
                              {
                                v1064 = v1501;
                                v1065 = (char *)v1054 + 7;
                                v1066 = v1053 + 2;
                                do
                                {
                                  v1067 = *(v1066 - 1) | (*(v1066 - 2) << 8);
                                  v1068 = v1066[2] << 8;
                                  v1069 = *v1066;
                                  v1066 += 8;
                                  v1070 = *(v1066 - 7) | ((v1069 | (v1067 << 8)) << 8);
                                  v1071 = v1070 ^ v1055;
                                  v1072 = *(v1066 - 3) | ((*(v1066 - 4) | ((*(v1066 - 5) | v1068) << 8)) << 8);
                                  v1073 = v1071 ^ v1072 ^ v1056 ^ 0xA1FA10AF;
                                  v1074 = (__ROL4__(v1073, 10) + 3869 * __ROL4__(v1073 + 1510006862, 5)) ^ v1071;
                                  v1075 = (42495 * __ROR4__(v1074 + 67440413, 9) - __ROL4__(v1074, 2)) ^ v1073;
                                  v1076 = (8114 * (v1075 - 3869) - (v1075 >> 13)) ^ v1074;
                                  v1077 = (1029 * __ROL4__(v1076 ^ 0xA5FF, 6) - __ROL4__(v1076, 2)) ^ v1075;
                                  v1078 = (67440413 - (v1077 ^ 0xA5FF1FB2)) ^ v1076;
                                  v1079 = (42495 * (v1078 ^ 0xF1D)) ^ __ROR4__(v1078, 6) ^ v1077;
                                  v1080 = (__ROL4__(v1079, 2) + 8114 * __ROR4__(v1079 + 67440413, 15)) ^ v1078;
                                  v1081 = (1029 * __ROR4__(v1080 + 1510006862, 14) - __ROL4__(v1080, 8)) ^ v1079;
                                  v1082 = __ROR4__(v1081, 10) ^ (3869 * __ROR4__(v1081 ^ 0xA5FF1FB2, 12)) ^ v1080;
                                  v1083 = (v1082 >> 10) ^ (42495 * (v1082 ^ 0x405)) ^ v1081;
                                  v1084 = (1029 * (__ROR4__(~v1083, 5) + 8114)) ^ v1082;
                                  v1085 = v1084 ^ v1083 ^ 0xA1FA10AF;
                                  v1086 = (__ROR4__(v1085, 16) + 3869 * __ROL4__(v1085 - 1510006862, 13)) ^ v1084;
                                  v1087 = (42495 * __ROR4__(v1086 - 67440413, 6) - __ROR4__(v1086, 4)) ^ v1085;
                                  v1088 = (8114 * __ROR4__(67440413 - v1087, 8) - __ROR4__(v1087, 10)) ^ v1086;
                                  v1089 = (1029 * (v1088 ^ 0x1FB2) + __ROR4__(v1088, 11)) ^ v1087;
                                  v1090 = v1088 ^ (v1089 - 3869) ^ 0xA5FF1FB2;
                                  v1091 = (42495 * (v1088 ^ (v1089 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1090, 7) ^ v1089;
                                  v1092 = ((v1091 >> 5) + 8114 * (v1091 ^ 0xA5FF)) ^ v1090;
                                  v1093 = (1029 * (v1092 ^ 0xF1D) - __ROR4__(v1092, 11)) ^ v1091;
                                  v1094 = (__ROL4__(v1093, 2) + 3869 * __ROR4__(v1093 + 1510006862, 9)) ^ v1092;
                                  v1095 = (v1094 >> 14) ^ (42495 * (v1094 ^ 0xF1D)) ^ v1093;
                                  v1511 = v1058 ^ v1095;
                                  v1058 = v1072;
                                  v1050 = v1064 ^ (8114 * __ROL4__(v1095 ^ 0x4050F1D, 5) - (v1095 >> 2));
                                  v1064 = v1070;
                                  v1519 = v1050 ^ v1094;
                                  *(v1065 - 4) = v1050 ^ v1094;
                                  v1519 = __ROR4__(v1519, 8);
                                  *v1065 = v1511;
                                  v1065 += 8;
                                  v1511 = __ROR4__(v1511, 8);
                                  *(v1065 - 13) = v1519;
                                  v1519 = __ROR4__(v1519, 8);
                                  *(v1065 - 9) = v1511;
                                  v1511 = __ROR4__(v1511, 8);
                                  *(v1065 - 14) = v1519;
                                  v1519 = __ROR4__(v1519, 8);
                                  *(v1065 - 10) = v1511;
                                  v1511 = __ROR4__(v1511, 8);
                                  *(v1065 - 15) = v1519;
                                  *(v1065 - 11) = v1511;
                                  v1055 = __ROR4__(v1519, 8);
                                  v1056 = __ROR4__(v1511, 8);
                                  v1519 = v1055;
                                  v1511 = v1056;
                                  --v1063;
                                }
                                while ( v1063 );
                                v1052 = v1499;
                                v1048 = v1508;
                                v1051 = (DirectUI *)v1510;
                              }
                              v732 = 0LL;
                              for ( jj = 0LL; jj < v1048; ++jj )
                                v1052 ^= *((_BYTE *)v1051 + jj);
                              if ( v1052 == *(_QWORD *)((char *)v1531 + v1048) )
                              {
                                v1097 = v1051;
                                v1679 = v1048;
                                v1588 = v1051;
                                v1051 = 0LL;
                                v1098 = 0;
                              }
                              else
                              {
                                v1097 = v1588;
                                v1098 = -1073425151;
                              }
                              if ( v1051 )
                              {
                                DirectUI::HFree(v1051, (void *)v1050);
                                v1097 = v1588;
                                v732 = 0LL;
                              }
                              if ( v1098 >= 0 )
                              {
                                v1540 = v1097;
                                v1097 = 0LL;
                                v1588 = 0LL;
                                v1553 = v1679;
LABEL_1481:
                                if ( v1097 )
                                {
                                  v1099 = GetProcessHeap();
                                  HeapFree(v1099, 0, v1097);
                                  v732 = 0LL;
                                  v1588 = 0LL;
                                }
                                v879 = n;
LABEL_1484:
                                v13 = v1046 | 0x10000000;
                                if ( v13 < 0 )
                                  goto LABEL_1520;
                                LODWORD(dwBytes) = 0;
                                v1510 = v1540;
                                if ( v1553 >= 4 )
                                {
                                  v1100 = *(_DWORD *)v1540;
                                  v1102 = RtlULongLongAdd((unsigned __int64)v1540, 4LL, &v1510);
                                  if ( v1102 < 0 )
                                    goto LABEL_1518;
                                  v1102 = RtlUIntAdd(0, v1101, &dwBytes);
                                  if ( v1102 < 0 )
                                    goto LABEL_1518;
                                  if ( v1553 - (unsigned int)dwBytes >= v1104 )
                                  {
                                    v1105 = *(unsigned int *)v1510;
                                    v1102 = RtlULongLongAdd((unsigned __int64)v1510, v1103, &v1510);
                                    if ( v1102 < 0 )
                                      goto LABEL_1518;
                                    v1102 = RtlUIntAdd(dwBytes, v1106, &dwBytes);
                                    if ( v1102 < 0 )
                                      goto LABEL_1518;
                                    if ( v1553 - (unsigned int)dwBytes >= (unsigned int)v1105 )
                                    {
                                      v1102 = RtlUIntAdd(dwBytes, v1105, &dwBytes);
                                      if ( v1102 < 0 )
                                        goto LABEL_1518;
                                      v1109 = v1510;
                                      if ( v1107 + (unsigned __int64)v1553 >= (unsigned __int64)v1510 + v1105
                                        && v1553 + v1107 - v1105 - (unsigned __int64)v1510 < 8 )
                                      {
                                        v1110 = v1108;
                                        v1102 = (int)v1108;
                                        v1111 = (unsigned int)v1108;
                                        if ( !v1510 )
                                          goto LABEL_1507;
                                        v1102 = RtlULongLongAdd((unsigned __int64)v1510, (unsigned int)v1105, &v1508);
                                        if ( v1102 < 0 )
                                          goto LABEL_1515;
                                        v1113 = v1508;
                                        if ( (unsigned __int64)v1109 < v1508 )
                                        {
                                          do
                                          {
                                            v1102 = RtlULongLongAdd((unsigned __int64)v1112, 4LL, &v1508);
                                            if ( v1102 < 0 )
                                              goto LABEL_1518;
                                            if ( v1508 > v1115 )
                                              goto LABEL_1510;
                                            v1116 = RtlUIntAdd(4u, *v1114, &v1496);
                                            v1102 = v1116;
                                            if ( v1116 >= 0 )
                                              v1118 = (unsigned int)v1496;
                                            v1654 = v1118;
                                            if ( v1116 < 0 )
                                              goto LABEL_1518;
                                            v1102 = RtlULongLongAdd(v1117, v1118, &v1510);
                                            if ( v1102 < 0 )
                                              goto LABEL_1518;
                                            v1112 = v1510;
                                            if ( (unsigned __int64)v1510 > v1113 )
                                              goto LABEL_1510;
                                            ++v1111;
                                          }
                                          while ( (unsigned __int64)v1510 < v1113 );
                                        }
                                        if ( v1112 == (LPVOID)v1113 )
                                        {
LABEL_1507:
                                          if ( (_DWORD)v1105 )
                                          {
                                            v1119 = GetProcessHeap();
                                            v1110 = HeapAlloc(v1119, 8u, v1105);
                                            if ( !v1110 )
                                            {
                                              v1102 = -1073741801;
                                              goto LABEL_1515;
                                            }
                                            v1102 = 0;
                                          }
                                          if ( v1109 )
                                            memcpy_0(v1110, v1109, v1105);
                                          *(_QWORD *)&v1556[4] = v1110;
                                          *(_DWORD *)v1556 = v1105;
                                          v1555 = v1111;
LABEL_1515:
                                          if ( v1102 < 0 || v1100 == v1555 )
                                            goto LABEL_1518;
                                          goto LABEL_1517;
                                        }
LABEL_1510:
                                        v1102 = -1073741811;
LABEL_1518:
                                        v13 = v1102 | 0x10000000;
                                        v732 = 0LL;
                                        goto LABEL_1519;
                                      }
                                    }
                                  }
                                }
LABEL_1517:
                                v1102 = -1073741762;
                                goto LABEL_1518;
                              }
LABEL_1480:
                              v1046 = -1073741823;
                              goto LABEL_1481;
                            }
                            v1056 = v1061 >> (8 * (4 - (v1057 - 4))) << (8 * (4 - (v1057 - 4)));
                          }
                          else
                          {
                            v1058 = -1;
                          }
                          v1511 = v1056;
                          goto LABEL_1466;
                        }
                        v1010 = 0;
                        if ( v1012 )
                        {
                          *(_DWORD *)v1022 = v1011;
                          v1024 = GetProcessHeap();
                          v1025 = HeapAlloc(v1024, 8u, v1011);
                          v732 = 0LL;
                          if ( !v1025 )
                          {
LABEL_1411:
                            v1010 = -1073741801;
                            goto LABEL_1423;
                          }
                          v1023[1] = v1025;
                          memcpy_0(v1025, v1012, v1011);
                          v732 = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v1022 = 0;
                          v1022[1] = 0LL;
                        }
                        v1026 = v1510;
                        if ( v1510 )
                        {
                          *((_DWORD *)v1023 + 4) = v1014;
                          v1027 = GetProcessHeap();
                          v1028 = HeapAlloc(v1027, 8u, v1014);
                          v732 = 0LL;
                          if ( !v1028 )
                            goto LABEL_1411;
                          v1023[3] = v1028;
                          v1010 = 0;
                          memcpy_0(v1028, v1026, v1014);
                          v732 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v1023 + 4) = 0;
                          v1023[3] = 0LL;
                        }
                        v1029 = v1496;
                        if ( v1496 )
                        {
                          *((_DWORD *)v1023 + 8) = v1019;
                          v1030 = GetProcessHeap();
                          v1031 = HeapAlloc(v1030, 8u, v1019);
                          v732 = 0LL;
                          if ( !v1031 )
                            goto LABEL_1411;
                          v1023[5] = v1031;
                          v1010 = 0;
                          memcpy_0(v1031, v1029, v1019);
                          v732 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v1023 + 8) = 0;
                          v1023[5] = 0LL;
                        }
                        v1009 = v1023;
                        v1023 = 0LL;
LABEL_1423:
                        if ( v1023 )
                        {
                          v1032 = (void *)v1023[1];
                          if ( v1032 )
                          {
                            v1033 = GetProcessHeap();
                            HeapFree(v1033, 0, v1032);
                            v1023[1] = 0LL;
                          }
                          v1034 = (void *)v1023[3];
                          if ( v1034 )
                          {
                            v1035 = GetProcessHeap();
                            HeapFree(v1035, 0, v1034);
                            v1023[3] = 0LL;
                          }
                          v1036 = (void *)v1023[5];
                          if ( v1036 )
                          {
                            v1037 = GetProcessHeap();
                            HeapFree(v1037, 0, v1036);
                            v1023[5] = 0LL;
                          }
                          v1038 = GetProcessHeap();
                          HeapFree(v1038, 0, v1023);
                          v732 = 0LL;
                        }
                        goto LABEL_1431;
                      }
LABEL_1389:
                      v1010 = -1073741762;
                      goto LABEL_1442;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v1010 = -1073741675;
    goto LABEL_1442;
  }
  v879 = n;
  v13 = -2147024774;
LABEL_1520:
  v1120 = v1534;
  if ( v1534 )
  {
    v1121 = GetProcessHeap();
    HeapFree(v1121, 0, v1120);
    v732 = 0LL;
  }
  v1122 = v1629;
  if ( v1629 )
  {
    v1123 = (void *)*((_QWORD *)v1629 + 1);
    if ( v1123 )
    {
      v1124 = GetProcessHeap();
      HeapFree(v1124, 0, v1123);
      v1122[1] = 0LL;
    }
    v1125 = (void *)v1122[3];
    if ( v1125 )
    {
      v1126 = GetProcessHeap();
      HeapFree(v1126, 0, v1125);
      v1122[3] = 0LL;
    }
    v1127 = (void *)v1122[5];
    if ( v1127 )
    {
      v1128 = GetProcessHeap();
      HeapFree(v1128, 0, v1127);
      v1122[5] = 0LL;
    }
    v1129 = GetProcessHeap();
    HeapFree(v1129, 0, v1122);
    v732 = 0LL;
    v1629 = 0LL;
  }
  v1130 = (void *)v1500;
  if ( v1500 )
  {
    v1131 = GetProcessHeap();
    HeapFree(v1131, 0, v1130);
    v732 = 0LL;
  }
  v1132 = (void *)v1502;
  if ( v1502 )
  {
    v1133 = GetProcessHeap();
    HeapFree(v1133, 0, v1132);
    v732 = 0LL;
  }
  if ( v879 )
  {
    v1134 = (void *)v879[1];
    if ( v1134 )
    {
      v1135 = GetProcessHeap();
      HeapFree(v1135, 0, v1134);
      v879[1] = 0LL;
    }
    v1136 = (void *)v879[3];
    if ( v1136 )
    {
      v1137 = GetProcessHeap();
      HeapFree(v1137, 0, v1136);
      v879[3] = 0LL;
    }
    v1138 = (void *)v879[5];
    if ( v1138 )
    {
      v1139 = GetProcessHeap();
      HeapFree(v1139, 0, v1138);
      v879[5] = 0LL;
    }
    v1140 = GetProcessHeap();
    HeapFree(v1140, 0, v879);
    v732 = 0LL;
  }
  v1141 = v1540;
  if ( v1540 )
  {
    v1142 = GetProcessHeap();
    HeapFree(v1142, 0, v1141);
    v732 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( !v1555 )
    goto LABEL_1546;
  if ( *(unsigned int **)&v1556[4] == v732 || v1555 <= (unsigned int)v732 )
  {
    v13 = -1073741811;
  }
  else
  {
    v1534 = *(void **)&v1556[4];
    v13 = RtlULongLongAdd(*(unsigned __int64 *)&v1556[4], 4LL, &v1534);
    if ( v13 < 0 )
    {
      v1143 = v1656;
      v1144 = v1753;
    }
    else
    {
      v1144 = (int *)v1534;
      v1656 = v1143;
      if ( !v1143 )
        v1144 = (int *)v732;
      v1753 = v1144;
    }
    if ( v13 < 0 )
      goto LABEL_1547;
    if ( v1143 != 4 )
      goto LABEL_1558;
    v1557 = *v1144;
  }
  if ( v13 < 0 )
    goto LABEL_1547;
  v13 = v1557;
  if ( v1557 == -805306333 )
    v13 = -2147024774;
  v1557 = v13;
  if ( v13 != -2147024774 && v13 < 0 )
    goto LABEL_1547;
  if ( v1555 != 6 )
  {
LABEL_1546:
    v13 = -1073425151;
    goto LABEL_1547;
  }
  if ( *(unsigned int **)&v1556[4] == v732 )
  {
    v13 = -1073741811;
    goto LABEL_1581;
  }
  v1145 = *(void **)&v1556[4];
  n = *(void **)&v1556[4];
  do
  {
    v13 = RtlULongLongAdd((unsigned __int64)v1145, 4LL, &n);
    if ( v13 < 0 )
    {
      v732 = 0LL;
      goto LABEL_1577;
    }
    v1147 = RtlULongLongAdd((unsigned __int64)n, v1146, &n);
    v732 = 0LL;
    v13 = v1147;
    if ( v1147 < 0 )
      goto LABEL_1577;
    v1145 = n;
  }
  while ( v1148 == -1 );
  v13 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
  if ( v13 < 0 )
  {
LABEL_1577:
    v1149 = v1658;
    v1150 = v1733;
    goto LABEL_1578;
  }
  v1150 = n;
  v1658 = v1149;
  if ( !v1149 )
    v1150 = v732;
  v1733 = v1150;
LABEL_1578:
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( v1149 != 8 )
    goto LABEL_1558;
  v1703 = *v1150;
LABEL_1581:
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( *(unsigned int **)&v1556[4] == v732 )
  {
    v13 = -1073741811;
    goto LABEL_1597;
  }
  v1151 = *(void **)&v1556[4];
  n = *(void **)&v1556[4];
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v1151, 4LL, &n);
    if ( v13 < 0 )
    {
      v732 = 0LL;
      goto LABEL_1593;
    }
    v1153 = RtlULongLongAdd((unsigned __int64)n, v1152, &n);
    v732 = 0LL;
    v13 = v1153;
    if ( v1153 < 0 )
      goto LABEL_1593;
    v1151 = n;
    if ( (unsigned int)(v1154 + 1) < 2 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
  if ( v13 < 0 )
  {
LABEL_1593:
    v1155 = v1662;
    v1156 = v1696;
    goto LABEL_1594;
  }
  v1156 = n;
  v1662 = v1155;
  if ( !v1155 )
    v1156 = v732;
  v1696 = v1156;
LABEL_1594:
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( v1155 != 4 )
    goto LABEL_1558;
  v1672 = *v1156;
LABEL_1597:
  if ( v13 < 0 )
    goto LABEL_1547;
  if ( *(unsigned int **)&v1556[4] == v732 )
  {
    v13 = -1073741811;
    goto LABEL_1547;
  }
  v1157 = *(void **)&v1556[4];
  n = *(void **)&v1556[4];
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v1157, 4LL, &n);
    if ( v13 < 0 )
    {
      v732 = 0LL;
      goto LABEL_1609;
    }
    v1159 = RtlULongLongAdd((unsigned __int64)n, v1158, &n);
    v732 = 0LL;
    v13 = v1159;
    if ( v1159 < 0 )
      goto LABEL_1609;
    v1157 = n;
    if ( (unsigned int)(v1160 + 1) < 3 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
  if ( v13 < 0 )
  {
LABEL_1609:
    v1162 = v1697;
    goto LABEL_1610;
  }
  v1162 = n;
  v1664 = v1161;
  if ( !v1161 )
    v1162 = v732;
  v1697 = v1162;
LABEL_1610:
  if ( v13 < 0 )
    goto LABEL_1547;
  v1163 = *(void **)&v1556[4];
  n = *(void **)&v1556[4];
  while ( 2 )
  {
    v13 = RtlULongLongAdd((unsigned __int64)v1163, 4LL, &n);
    if ( v13 < 0 )
    {
      v732 = 0LL;
      goto LABEL_1620;
    }
    v1165 = RtlULongLongAdd((unsigned __int64)n, v1164, &n);
    v732 = 0LL;
    v13 = v1165;
    if ( v1165 < 0 )
      goto LABEL_1620;
    v1163 = n;
    if ( (unsigned int)(v1166 + 1) < 4 )
      continue;
    break;
  }
  v13 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
  if ( v13 < 0 )
  {
LABEL_1620:
    v1167 = v1666;
    v1168 = v1699;
    goto LABEL_1621;
  }
  v1168 = n;
  v1666 = v1167;
  if ( !v1167 )
    v1168 = v732;
  v1699 = v1168;
LABEL_1621:
  if ( v13 < 0 )
  {
LABEL_1624:
    if ( v13 >= 0 )
    {
      v1169 = *(unsigned int **)&v1556[4];
      n = *(void **)&v1556[4];
      do
      {
        v1170 = *v1169;
        v13 = RtlULongLongAdd((unsigned __int64)v1169, 4LL, &n);
        if ( v13 < 0 )
          goto LABEL_1633;
        v13 = RtlULongLongAdd((unsigned __int64)n, v1170, &n);
        if ( v13 < 0 )
          goto LABEL_1633;
        v1169 = (unsigned int *)n;
      }
      while ( (unsigned int)(v1173 + 1) < 5 );
      v13 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
      if ( v13 < 0 )
      {
LABEL_1633:
        v1174 = v1670;
        v1175 = v1701;
        goto LABEL_1634;
      }
      v1175 = n;
      v1670 = v1174;
      if ( !v1174 )
        v1175 = 0LL;
      v1701 = v1175;
LABEL_1634:
      if ( v13 < 0 )
      {
        v1176 = v1611;
      }
      else
      {
        if ( v1174 != 4 )
        {
          v13 = -1073741789;
          goto LABEL_1637;
        }
        v1176 = *v1175;
        v1611 = *v1175;
      }
      if ( v13 >= 0 )
      {
        if ( v1687 == v1703 )
        {
          v1623 = v1672;
          v1621 = v1171;
          v1584 = v1176;
          if ( v1171 <= 4 && v1172 <= 4 )
          {
            memcpy_0((void *)pcchLength, v1162, v1172);
            v732 = 0LL;
            if ( v1557 )
              v13 = v1557;
            goto LABEL_1547;
          }
          v13 = -2147024774;
        }
        else
        {
          v13 = -1073425151;
        }
      }
    }
LABEL_1637:
    v728 = v1497;
    v732 = 0LL;
    v729 = v1498;
    goto LABEL_1041;
  }
  if ( v1167 == 4 )
  {
    v1668 = *v1168;
    goto LABEL_1624;
  }
LABEL_1558:
  v13 = -1073741789;
LABEL_1547:
  v728 = v1497;
  v729 = v1498;
LABEL_1041:
  v755 = *(void **)&v1504[4];
  *(_DWORD *)v1504 = (_DWORD)v732;
  v1503 = (unsigned int)v732;
  if ( *(_QWORD *)&v1504[4] )
  {
    v756 = GetProcessHeap();
    HeapFree(v756, 0, v755);
    v732 = 0LL;
    *(_QWORD *)&v1504[4] = 0LL;
  }
  v757 = *(void **)&v1556[4];
  *(_DWORD *)v1556 = (_DWORD)v732;
  v1555 = (unsigned int)v732;
  if ( *(_QWORD *)&v1556[4] )
  {
    v758 = GetProcessHeap();
    HeapFree(v758, 0, v757);
    v732 = 0LL;
    *(_QWORD *)&v1556[4] = 0LL;
  }
  if ( v728 )
  {
    v759 = GetProcessHeap();
    HeapFree(v759, 0, v728);
    v732 = 0LL;
  }
  if ( v729 )
  {
    v760 = GetProcessHeap();
    HeapFree(v760, 0, v729);
    v732 = 0LL;
  }
  if ( v13 < 0 )
    goto LABEL_2040;
  if ( v1584 == (_DWORD)v732 )
    goto LABEL_2039;
  v1527 = (unsigned int)v732;
  memset(v1528, 0, sizeof(v1528));
  v761 = v732;
  v762 = v732;
  memset(v1594, 0, sizeof(v1594));
  v1593 = (int)v732;
  v1560 = (int)v732;
  v1705 = &unk_180713620;
  v1681 = 160LL;
  v763 = GetProcessHeap();
  v764 = (unsigned int *)HeapAlloc(v763, 8u, 0xA0uLL);
  v732 = 0LL;
  v765 = v764;
  if ( !v764 )
    goto LABEL_2031;
  memcpy_0(v764, v1705, v1681);
  v766 = (unsigned int)v1681;
  v761 = v765;
  v1497 = v765;
  v1691 = 8LL;
  v1707 = &unk_1807136C0;
  v767 = GetProcessHeap();
  v768 = (unsigned int *)HeapAlloc(v767, 8u, 8uLL);
  v732 = 0LL;
  v769 = v768;
  if ( !v768 )
    goto LABEL_2031;
  memcpy_0(v768, v1707, v1691);
  v770 = v1691;
  v762 = v769;
  v1498 = v769;
  v1709 = __rdtsc();
  LODWORD(dwBytes) = 0;
  if ( (int)RtlUIntAdd(4u, 4, &v1496) < 0 )
    goto LABEL_2030;
  v1586 = (int)v1496;
  if ( (int)RtlUIntAdd(0, (int)v1496, &dwBytes) < 0 )
    goto LABEL_2030;
  if ( (int)RtlUIntAdd(v771, v766, &v1496) < 0 )
    goto LABEL_2030;
  v1586 = (int)v1496;
  v772 = RtlUIntAdd(dwBytes, (int)v1496, &dwBytes);
  if ( (v774 | v772) < 0 )
    goto LABEL_2030;
  if ( (int)RtlUIntAdd(v773, v770, &v1496) < 0 )
    goto LABEL_2030;
  v1586 = (int)v1496;
  v775 = RtlUIntAdd(dwBytes, (int)v1496, &dwBytes);
  if ( (v777 | v775) < 0 )
    goto LABEL_2030;
  if ( (int)RtlUIntAdd(v776, (int)v732 + 8, &v1496) < 0 )
    goto LABEL_2030;
  v1586 = (int)v1496;
  v778 = RtlUIntAdd(dwBytes, (int)v1496, &dwBytes);
  if ( (v779 | v778) < 0 )
    goto LABEL_2030;
  *(_DWORD *)v1528 = dwBytes;
  v780 = dwBytes;
  v781 = GetProcessHeap();
  v782 = HeapAlloc(v781, 8u, v780);
  v732 = 0LL;
  if ( !v782 )
    goto LABEL_2030;
  *(_QWORD *)&v1528[4] = v782;
  v1527 = 0;
  v783 = 4;
  v1613 = 4;
  if ( &v1613 )
  {
    v784 = RtlULongLongAdd((unsigned __int64)v782, 4LL, &v1509);
    if ( v784 >= 0 && v785 + 2 <= (unsigned int *)((char *)v785 + *(unsigned int *)v1528) )
    {
      v786 = v1509;
      *v785 = v783;
      *v786 = v1613;
      ++v1527;
      goto LABEL_1650;
    }
    goto LABEL_2030;
  }
  v784 = -1073741811;
LABEL_1650:
  if ( v784 < 0 )
  {
LABEL_2030:
    v761 = v765;
    goto LABEL_2031;
  }
  if ( !(_DWORD)v766 )
  {
    v1182 = -1073741811;
    goto LABEL_1664;
  }
  if ( *(unsigned int **)&v1528[4] != v732 )
  {
    v1177 = *(int **)&v1528[4];
    v1500 = *(_QWORD *)&v1528[4];
    if ( v1527 )
    {
      while ( (int)RtlUIntAdd(4u, *v1177, &v1496) >= 0 )
      {
        v1633 = (int)v1496;
        if ( (int)RtlULongLongAdd(v1178, (unsigned int)v1496, &v1500) < 0 )
          break;
        v1177 = (int *)v1500;
        if ( v1179 + 1 >= v1527 )
          goto LABEL_1660;
      }
      goto LABEL_2029;
    }
LABEL_1660:
    v1180 = RtlULongLongAdd((unsigned __int64)v1177, 4LL, &v1509);
    v732 = 0LL;
    v1182 = v1180;
    if ( v1180 < 0
      || (unsigned __int64)v1181 + v766 + 4 > *(_QWORD *)&v1528[4] + (unsigned __int64)*(unsigned int *)v1528 )
    {
      goto LABEL_2030;
    }
    v1183 = v1509;
    *v1181 = v766;
    memcpy_0(v1183, v765, v766);
    ++v1527;
    v732 = 0LL;
    v783 = 4;
LABEL_1664:
    if ( v1182 < 0 )
      goto LABEL_2030;
    goto LABEL_1665;
  }
  if ( (int)RtlUIntAdd(v783, v766, &v1496) < 0 )
    goto LABEL_2030;
  v1633 = (int)v1496;
  if ( (int)RtlUIntAdd(*(unsigned int *)v1528, (int)v1496, v1528) < 0 )
    goto LABEL_2030;
  ++v1527;
LABEL_1665:
  if ( !v770 )
  {
    v1190 = -1073741811;
    goto LABEL_1678;
  }
  if ( *(unsigned int **)&v1528[4] != v732 )
  {
    v1185 = *(int **)&v1528[4];
    v1500 = *(_QWORD *)&v1528[4];
    if ( v1527 )
    {
      while ( (int)RtlUIntAdd(4u, *v1185, &v1496) >= 0 )
      {
        v1652 = (int)v1496;
        if ( (int)RtlULongLongAdd(v1186, (unsigned int)v1496, &v1500) < 0 )
          break;
        v1185 = (int *)v1500;
        if ( v1187 + 1 >= v1527 )
          goto LABEL_1674;
      }
      goto LABEL_2029;
    }
LABEL_1674:
    v1188 = RtlULongLongAdd((unsigned __int64)v1185, 4LL, &v1509);
    v732 = 0LL;
    v1190 = v1188;
    if ( v1188 < 0
      || (unsigned __int64)v1189 + v770 + 4 > *(_QWORD *)&v1528[4] + (unsigned __int64)*(unsigned int *)v1528 )
    {
      goto LABEL_2030;
    }
    v1191 = v1509;
    *v1189 = v770;
    memcpy_0(v1191, v769, v770);
    ++v1527;
    v732 = 0LL;
LABEL_1678:
    if ( v1190 < 0 )
      goto LABEL_2030;
    v1184 = 4;
    goto LABEL_1680;
  }
  if ( (int)RtlUIntAdd(v783, v770, &v1496) < 0 )
    goto LABEL_2030;
  v1652 = (int)v1496;
  if ( (int)RtlUIntAdd(*(unsigned int *)v1528, (int)v1496, v1528) < 0 )
    goto LABEL_2030;
  ++v1527;
LABEL_1680:
  v1683 = v1709;
  if ( !&v1683 )
  {
    v1195 = -1073741811;
    goto LABEL_1693;
  }
  if ( *(unsigned int **)&v1528[4] != v732 )
  {
    v1192 = *(int **)&v1528[4];
    v1500 = *(_QWORD *)&v1528[4];
    if ( v1527 )
    {
      while ( (int)RtlUIntAdd(4u, *v1192, &v1496) >= 0 )
      {
        v1660 = (int)v1496;
        if ( (int)RtlULongLongAdd(v1193, (unsigned int)v1496, &v1500) < 0 )
          break;
        v1192 = (int *)v1500;
        if ( v1194 + 1 >= v1527 )
          goto LABEL_1689;
      }
LABEL_2029:
      v732 = 0LL;
      goto LABEL_2030;
    }
LABEL_1689:
    v1195 = RtlULongLongAdd((unsigned __int64)v1192, 4LL, &v1509);
    v732 = 0LL;
    if ( v1195 < 0 || (unsigned __int64)(v1196 + 3) > *(_QWORD *)&v1528[4] + (unsigned __int64)*(unsigned int *)v1528 )
      goto LABEL_2030;
    v1197 = v1509;
    *v1196 = 8;
    *v1197 = v1683;
    ++v1527;
LABEL_1693:
    if ( v1195 < 0 )
      goto LABEL_2030;
    goto LABEL_1694;
  }
  if ( (int)RtlUIntAdd(v1184, 8, &v1496) < 0 )
    goto LABEL_2030;
  v1660 = (int)v1496;
  if ( (int)RtlUIntAdd(*(unsigned int *)v1528, (int)v1496, v1528) < 0 )
    goto LABEL_2030;
  ++v1527;
LABEL_1694:
  if ( (int)RtlUIntAdd(v1184, v1184, &v1496) < 0 )
    goto LABEL_2030;
  v1653 = (int)v1496;
  v1507 = (int)v1496;
  if ( (int)RtlUIntAdd(v1198, 8, &v1496) < 0 )
    goto LABEL_2030;
  v1653 = (int)v1496;
  if ( (int)RtlUIntAdd(v1199, (int)v1496, &v1507) < 0 )
    goto LABEL_2030;
  v1200 = (unsigned __int8 *)v732;
  v1201 = (unsigned int)v732;
  v1532 = v732;
  v1202 = (size_t)v732;
  v1627 = v732;
  v1203 = (int)v732;
  v1502 = (size_t)v732;
  LODWORD(v1496) = (_DWORD)v732;
  v1531 = v732;
  v1535 = (unsigned int)v732;
  v1500 = (size_t)v732;
  v1540 = v732;
  v1554 = (unsigned int)v732;
  v1689 = __rdtsc();
  v1542 = 8;
  v1204 = RtlUIntAdd(8u, *(int *)v1528, &v1542);
  if ( v1204 >= 0 )
  {
    v1205 = (v1542 + 7) & 0xFFFFFFF8;
    if ( v1205 >= v1542 )
    {
      v1542 = (v1542 + 7) & 0xFFFFFFF8;
      v1206 = v1205;
      v1207 = GetProcessHeap();
      v1208 = (char *)HeapAlloc(v1207, 8u, v1206);
      v732 = 0LL;
      v1209 = v1208;
      if ( v1208 )
      {
        v1510 = v1208;
        *(_DWORD *)v1208 = v1527;
        v1204 = RtlULongLongAdd((unsigned __int64)v1208, 4LL, &v1510);
        if ( v1204 >= 0 )
        {
          v1211 = v1510;
          *(_DWORD *)v1510 = *(_DWORD *)v1528;
          v1204 = RtlULongLongAdd((unsigned __int64)v1211, v1210, &v1510);
          if ( v1204 >= 0 )
          {
            *(_QWORD *)&v1209[v1542 - 8] = v1689;
            memcpy_0(v1510, *(const void **)&v1528[4], *(unsigned int *)v1528);
            v1201 = v1542;
            v732 = 0LL;
            v1532 = v1209;
            v1209 = 0LL;
          }
        }
        if ( v1209 )
        {
          v1212 = GetProcessHeap();
          HeapFree(v1212, 0, v1209);
          v732 = 0LL;
        }
        v1200 = (unsigned __int8 *)v1532;
      }
      else
      {
        v1204 = -1073741801;
        v1200 = (unsigned __int8 *)v1202;
      }
    }
    else
    {
      v1204 = -1073741675;
    }
  }
  v1213 = v1204 | 0x10000000;
  if ( v1213 >= 0 )
  {
    v1713 = (__int64 *)v732;
    v1214 = v732;
    v1715 = (__int64)v732;
    v1717 = v732;
    v1719 = (__int64)v732;
    v1648 = v732;
    v1711 = (char *)v732;
    v1508 = (size_t)v732;
    if ( v1200 )
    {
      v1534 = (void *)v1201;
      if ( v1201
        && (v1216 = DirectUI::HAlloc((DirectUI *)(v1201 + 8)), v732 = 0LL, v1510 = v1216, (v1217 = v1216) != 0LL) )
      {
        v1218 = 0;
        v1219 = 0LL;
        LOBYTE(v1499) = 0;
        do
          v1218 ^= v1200[v1219++];
        while ( v1219 < v1201 );
        LOBYTE(v1499) = v1218;
        v1220 = -1;
        v1221 = v1200;
        v1516 = -1;
        LODWORD(v1501) = 0;
        LODWORD(dwBytes) = 0;
        v1222 = 0;
        v1524 = 0;
        v1223 = v1217;
        v1224 = v1201 & 7;
        if ( (v1201 & 7) != 0 )
        {
          LODWORD(v1501) = 0;
          v1225 = 0;
          LODWORD(dwBytes) = 0;
          v1226 = 0;
          v1227 = 56;
          do
          {
            v1228 = *v1221;
            if ( v1222 >= 4 )
              v1225 |= v1228 << v1227;
            else
              v1226 |= v1228 << (v1227 - 32);
            ++v1221;
            ++v1222;
            v1227 -= 8;
          }
          while ( v1222 < v1224 );
          LODWORD(dwBytes) = v1226;
          LODWORD(v1501) = v1225;
          v1229 = v1225 ^ 0x90DDC3B0;
          v1222 = v1226 ^ 0xE0E72D5C;
          v1516 = v1229;
          v1524 = v1226 ^ 0xE0E72D5C;
          v1230 = 0;
          if ( (v1201 & 7) != 0 )
          {
            do
            {
              if ( v1230 >= 4 )
              {
                v1229 = __ROL4__(v1229, 8);
                *v1223 = v1229;
              }
              else
              {
                v1222 = __ROL4__(v1222, 8);
                *v1223 = v1222;
              }
              ++v1223;
              ++v1230;
            }
            while ( v1230 < v1224 );
            v1222 = v1524;
            v1229 = v1516;
          }
          v1231 = v1224 - 4;
          if ( v1224 - 4 <= 0 )
          {
            v1516 = 0;
            v1220 = 0;
            if ( v1231 < 0 )
            {
              v1222 = (unsigned int)v1222 >> (-8 * v1231) << (-8 * v1231);
              v1524 = v1222;
            }
          }
          else
          {
            v1220 = v1229 >> (8 * (4 - v1231)) << (8 * (4 - v1231));
            v1516 = v1220;
          }
        }
        v1232 = v1201 >> 3;
        if ( v1201 >> 3 )
        {
          v1233 = v1501;
          v1234 = v1223 + 7;
          v1235 = dwBytes;
          v1236 = v1221 + 2;
          do
          {
            v1237 = v1236[1] | ((*v1236 | ((*(v1236 - 1) | (*(v1236 - 2) << 8)) << 8)) << 8);
            v1238 = v1236[5];
            v1239 = (v1236[4] | ((v1236[3] | (v1236[2] << 8)) << 8)) << 8;
            v1236 += 8;
            v1240 = v1238 | v1239;
            v1241 = v1240 ^ v1220;
            v1242 = v1237 ^ (__ROR4__(v1241, 5) + 18333 * __ROL4__(-1972736996 - v1241, 11)) ^ v1222;
            v1243 = (47098 * (v1242 ^ 0x479D)) ^ __ROR4__(v1242, 1) ^ v1241;
            v1244 = __ROR4__(v1243, 1) ^ (27676 * __ROL4__(v1243 ^ 0x8A6A, 2)) ^ v1242;
            v1245 = (35434 * __ROL4__(v1244 ^ 0xB7FA479D, 5) - (v1244 >> 8)) ^ v1243;
            v1246 = (v1245 >> 1) ^ (18333 * (v1245 ^ 0x8A6A)) ^ v1244;
            v1247 = (v1246 >> 2) ^ (47098 * __ROL4__(v1246 - 18333, 5)) ^ v1245;
            v1248 = (__ROL4__(v1247, 14) + 27676 * __ROL4__(v1247 ^ 0xB7FA, 1)) ^ v1246;
            v1249 = v1247 ^ (v1248 - 35434) ^ 0xB7FA479D;
            v1250 = (47098 * (__ROR4__(v1249, 8) - 18333)) ^ v1248;
            v1251 = v1250 ^ v1249 ^ 0x3D902B81;
            v1252 = __ROR4__(v1251, 9) ^ (27676 * __ROR4__(-1208334435 - v1251, 4)) ^ v1250;
            v1253 = ((v1252 >> 13) + 35434 * __ROL4__(v1252 ^ 0x479D, 6)) ^ v1251;
            v1254 = (v1253 >> 15) ^ (18333 * __ROL4__(v1253 - 27676, 3)) ^ (v1253 + 1972718663) ^ v1252;
            v1255 = (47098 * (v1254 - 27676) - (v1254 >> 13)) ^ v1253;
            v1256 = __ROR4__(v1255, 11) ^ (27676 * __ROR4__(-1208334435 - v1255, 9)) ^ v1254;
            v1257 = (v1256 + 1208299001) ^ v1255;
            v1258 = (18333 * (v1257 ^ 0xB7FA) - __ROR4__(v1257, 7)) ^ v1256;
            v1259 = (47098 * __ROL4__(v1258 ^ 0x8A6A, 4) - __ROR4__(v1258, 16)) ^ v1257;
            v1260 = (__ROR4__(v1259, 4) + 27676 * __ROR4__(-1208334435 - v1259, 10)) ^ v1258;
            v1261 = __ROR4__(v1260, 9) ^ (35434 * __ROR4__(v1260 + 1208334435, 4)) ^ v1259;
            v1262 = (18333 * __ROL4__(v1261 ^ 0x8A6A6C1C, 8) - __ROL4__(v1261, 2)) ^ v1260;
            v1263 = (47098 * __ROR4__(-1972736996 - v1262, 11) - __ROR4__(v1262, 12)) ^ v1261;
            v1264 = (v1263 >> 8) ^ (27676 * (v1263 ^ 0xB7FA)) ^ v1262;
            v1524 = v1235 ^ v1264;
            v1235 = v1237;
            v1516 = v1233 ^ v1264 ^ v1263 ^ 0x3D902B81;
            v1233 = v1240;
            *(v1234 - 4) = v1524;
            v1524 = __ROR4__(v1524, 8);
            *v1234 = v1516;
            v1234 += 8;
            v1516 = __ROR4__(v1516, 8);
            *(v1234 - 13) = v1524;
            v1524 = __ROR4__(v1524, 8);
            *(v1234 - 9) = v1516;
            v1516 = __ROR4__(v1516, 8);
            *(v1234 - 14) = v1524;
            v1524 = __ROR4__(v1524, 8);
            *(v1234 - 10) = v1516;
            v1516 = __ROR4__(v1516, 8);
            *(v1234 - 15) = v1524;
            *(v1234 - 11) = v1516;
            v1222 = __ROR4__(v1524, 8);
            v1220 = __ROR4__(v1516, 8);
            v1524 = v1222;
            v1516 = v1220;
            --v1232;
          }
          while ( v1232 );
          v1218 = v1499;
          v1214 = (_QWORD *)v1508;
          v1201 = (unsigned __int64)v1534;
          v1217 = v1510;
        }
        v1265 = v1201 + 8;
        *(_QWORD *)&v1217[v1201] = v1218;
        v1648 = v1217;
        v1711 = (char *)(v1201 + 8);
        v1713 = &qword_180713770;
        v1715 = 8LL;
        v1719 = 160LL;
        v1717 = (unsigned int *)xmmword_1807136D0;
        v1266 = GetProcessHeap();
        v1267 = HeapAlloc(v1266, 8u, 0x30uLL);
        v732 = 0LL;
        v1268 = v1267;
        if ( v1267 )
        {
          *v1267 = v1265;
          v1269 = GetProcessHeap();
          v1270 = HeapAlloc(v1269, 8u, v1265);
          v732 = 0LL;
          if ( !v1270 )
            goto LABEL_1738;
          *((_QWORD *)v1268 + 1) = v1270;
          memcpy_0(v1270, v1217, v1265);
          v1268[4] = 160;
          v1271 = GetProcessHeap();
          v1272 = HeapAlloc(v1271, 8u, 0xA0uLL);
          v732 = 0LL;
          if ( !v1272 )
            goto LABEL_1738;
          *((_QWORD *)v1268 + 3) = v1272;
          *v1272 = xmmword_1807136D0[0];
          v1272[1] = xmmword_1807136D0[1];
          v1272[2] = xmmword_1807136D0[2];
          v1272[3] = xmmword_1807136D0[3];
          v1272[4] = xmmword_1807136D0[4];
          v1272[5] = xmmword_1807136D0[5];
          v1272[6] = xmmword_1807136D0[6];
          v1272[7] = xmmword_1807136D0[7];
          v1272[8] = xmmword_1807136D0[8];
          v1272[9] = xmmword_1807136D0[9];
          v1268[8] = 8;
          v1273 = GetProcessHeap();
          v1274 = HeapAlloc(v1273, 8u, 8uLL);
          v732 = 0LL;
          if ( v1274 )
          {
            *((_QWORD *)v1268 + 5) = v1274;
            v1214 = v1268;
            *v1274 = qword_180713770;
            v1215 = 0;
            v1268 = 0LL;
          }
          else
          {
LABEL_1738:
            v1215 = -1073741801;
          }
          if ( v1268 )
          {
            v1275 = (void *)*((_QWORD *)v1268 + 1);
            if ( v1275 )
            {
              v1276 = GetProcessHeap();
              HeapFree(v1276, 0, v1275);
              *((_QWORD *)v1268 + 1) = 0LL;
            }
            v1277 = (void *)*((_QWORD *)v1268 + 3);
            if ( v1277 )
            {
              v1278 = GetProcessHeap();
              HeapFree(v1278, 0, v1277);
              *((_QWORD *)v1268 + 3) = 0LL;
            }
            v1279 = (void *)*((_QWORD *)v1268 + 5);
            if ( v1279 )
            {
              v1280 = GetProcessHeap();
              HeapFree(v1280, 0, v1279);
              *((_QWORD *)v1268 + 5) = 0LL;
            }
            v1281 = GetProcessHeap();
            HeapFree(v1281, 0, v1268);
            v732 = 0LL;
          }
        }
        else
        {
          v1215 = -1073741801;
        }
        v1203 = (int)v1496;
        if ( v1215 >= 0 )
        {
          v1627 = v1214;
          v1214 = 0LL;
        }
      }
      else
      {
        v1215 = -1073741823;
      }
      v1282 = v1648;
      if ( v1648 )
      {
        v1283 = GetProcessHeap();
        HeapFree(v1283, 0, v1282);
        v732 = 0LL;
        v1648 = 0LL;
      }
      if ( v1214 )
      {
        v1284 = (void *)v1214[1];
        if ( v1284 )
        {
          v1285 = GetProcessHeap();
          HeapFree(v1285, 0, v1284);
          v1214[1] = 0LL;
        }
        v1286 = (void *)v1214[3];
        if ( v1286 )
        {
          v1287 = GetProcessHeap();
          HeapFree(v1287, 0, v1286);
          v1214[3] = 0LL;
        }
        v1288 = (void *)v1214[5];
        if ( v1288 )
        {
          v1289 = GetProcessHeap();
          HeapFree(v1289, 0, v1288);
          v1214[5] = 0LL;
        }
        v1290 = GetProcessHeap();
        HeapFree(v1290, 0, v1214);
        v732 = 0LL;
      }
      v1202 = v1502;
    }
    else
    {
      v1215 = -1073741811;
    }
    v1213 = v1215 | 0x10000000;
    if ( v1213 >= 0 )
    {
      v1291 = (const void **)v1627;
      LODWORD(dwBytes) = 4;
      v1292 = RtlUIntAdd(4u, *(_DWORD *)v1627, &dwBytes);
      if ( v1292 < 0
        || (v1292 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1292 < 0)
        || (v1292 = RtlUIntAdd(dwBytes, *((_DWORD *)v1291 + 4), &dwBytes), v1292 < 0)
        || (v1292 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1292 < 0) )
      {
        v1293 = v1583;
      }
      else
      {
        v1292 = RtlUIntAdd(dwBytes, *((_DWORD *)v1291 + 8), &dwBytes);
        v1293 = v1583;
        if ( v1292 >= 0 )
          v1293 = dwBytes;
        v1583 = v1293;
      }
      if ( v1292 >= 0 )
      {
        v1294 = v1293;
        v1295 = GetProcessHeap();
        v1296 = HeapAlloc(v1295, 8u, v1294);
        v732 = 0LL;
        v1297 = v1296;
        if ( v1296 )
        {
          n = v1296;
          *v1296 = *(_DWORD *)v1291;
          v1292 = RtlULongLongAdd((unsigned __int64)v1296, 4LL, &n);
          if ( v1292 >= 0 )
          {
            memcpy_0(n, v1291[1], *(unsigned int *)v1291);
            v1298 = RtlULongLongAdd((unsigned __int64)n, *(unsigned int *)v1291, &n);
            v732 = 0LL;
            v1292 = v1298;
            if ( v1298 >= 0 )
            {
              v1299 = n;
              *(_DWORD *)n = *((_DWORD *)v1291 + 4);
              v1292 = RtlULongLongAdd((unsigned __int64)v1299, 4LL, &n);
              if ( v1292 >= 0 )
              {
                memcpy_0(n, v1291[3], *((unsigned int *)v1291 + 4));
                v1300 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v1291 + 4), &n);
                v732 = 0LL;
                v1292 = v1300;
                if ( v1300 >= 0 )
                {
                  v1301 = n;
                  *(_DWORD *)n = *((_DWORD *)v1291 + 8);
                  v1292 = RtlULongLongAdd((unsigned __int64)v1301, 4LL, &n);
                  if ( v1292 >= 0 )
                  {
                    memcpy_0(n, v1291[5], *((unsigned int *)v1291 + 8));
                    v1302 = RtlULongLongAdd((unsigned __int64)n, *((unsigned int *)v1291 + 8), &n);
                    v732 = 0LL;
                    v1292 = v1302;
                    if ( v1302 >= 0 )
                    {
                      v1203 = v1583;
                      v1202 = (size_t)v1297;
                      v1502 = (size_t)v1297;
                      v1297 = 0LL;
                    }
                  }
                }
              }
            }
          }
          if ( v1297 )
          {
            v1303 = GetProcessHeap();
            HeapFree(v1303, 0, v1297);
            v732 = 0LL;
          }
        }
        else
        {
          v1292 = -1073741801;
        }
      }
      v1213 = v1292 | 0x10000000;
      if ( v1213 >= 0 )
      {
        v1304 = (int)v732;
        v1721 = v732;
        v1663 = (int)v732;
        v1635 = (int)v732;
        v1723 = v732;
        v1570 = 8;
        v1305 = RtlUIntAdd(8u, v1507, &v1570);
        v1213 = v1305 | 0x10000000;
        if ( v1305 < 0 )
          goto LABEL_1829;
        v1307 = (v1570 + 7) & 0xFFFFFFF8;
        if ( v1307 >= v1570 )
        {
          v1615 = (v1570 + 7) & 0xFFFFFFF8;
          v1308 = RtlUIntAdd(v1307, v1306, &v1615);
          v1309 = v1617;
          v1213 = v1308;
          if ( v1308 >= 0 )
            v1309 = v1615;
          v1617 = v1309;
        }
        else
        {
          v1213 = -1073741675;
        }
        if ( v1213 >= 0 )
        {
          if ( *(unsigned int **)&v1528[4] == v732 || v1527 <= 1 )
            goto LABEL_1794;
          v1310 = *(unsigned int **)&v1528[4];
          n = *(void **)&v1528[4];
          do
          {
            v1311 = *v1310;
            v1213 = RtlULongLongAdd((unsigned __int64)v1310, 4LL, &n);
            if ( v1213 < 0 )
              goto LABEL_1804;
            v1213 = RtlULongLongAdd((unsigned __int64)n, v1311, &n);
            if ( v1213 < 0 )
              goto LABEL_1804;
            v1310 = (unsigned int *)n;
          }
          while ( v1312 == -1 );
          v1213 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
          if ( v1213 < 0 )
          {
LABEL_1804:
            v732 = 0LL;
            goto LABEL_1805;
          }
          v1314 = (unsigned int *)n;
          v1635 = v1313;
          if ( !v1313 )
            v1314 = 0LL;
          v732 = 0LL;
          v1721 = v1314;
LABEL_1805:
          if ( v1213 < 0 )
            goto LABEL_1984;
          if ( v1527 <= 2 )
          {
LABEL_1794:
            v1213 = -1073741811;
            goto LABEL_1829;
          }
          v1315 = *(unsigned int **)&v1528[4];
          n = *(void **)&v1528[4];
          do
          {
            v1316 = *v1315;
            v1213 = RtlULongLongAdd((unsigned __int64)v1315, 4LL, &n);
            if ( v1213 < 0 )
              goto LABEL_1815;
            v1213 = RtlULongLongAdd((unsigned __int64)n, v1316, &n);
            if ( v1213 < 0 )
              goto LABEL_1815;
            v1315 = (unsigned int *)n;
          }
          while ( (unsigned int)(v1318 + 1) < 2 );
          v1213 = RtlULongLongAdd((unsigned __int64)n, 4LL, &n);
          if ( v1213 < 0 )
          {
LABEL_1815:
            v732 = 0LL;
            goto LABEL_1816;
          }
          v1320 = (unsigned int *)n;
          v997 = v1319 == 0;
          v1304 = v1319;
          v732 = 0LL;
          if ( v997 )
            v1320 = 0LL;
          v1663 = v1304;
          v1723 = v1320;
LABEL_1816:
          if ( v1213 >= 0 )
          {
            LODWORD(dwBytes) = 4;
            v1213 = RtlUIntAdd(4u, v1317, &dwBytes);
            if ( v1213 < 0
              || (v1213 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1213 < 0)
              || (v1213 = RtlUIntAdd(dwBytes, v1321, &dwBytes), v1213 < 0)
              || (v1213 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1213 < 0) )
            {
              v1322 = v1619;
            }
            else
            {
              v1213 = RtlUIntAdd(dwBytes, v1304, &dwBytes);
              v1322 = v1619;
              if ( v1213 >= 0 )
                v1322 = dwBytes;
              v1619 = v1322;
            }
            if ( v1213 >= 0 )
            {
              if ( v1322 > 0x400000 )
              {
                v1213 = -2147418113;
                goto LABEL_1984;
              }
              v1535 = v1322;
LABEL_1829:
              if ( v1213 >= 0 )
              {
                v1323 = v1535;
                v1324 = (int)v732;
                v1325 = GetProcessHeap();
                v1326 = (unsigned int *)HeapAlloc(v1325, 8u, v1323);
                v732 = 0LL;
                if ( v1326 )
                {
                  v1327 = v1326;
                  v1531 = v1326;
                }
                else
                {
                  v1327 = (unsigned int *)v1531;
                  v1324 = -1073741801;
                }
                v1213 = v1324 | 0x10000000;
                if ( v1213 >= 0 )
                {
                  if ( !v1202 || !v1327 )
                  {
                    v1213 = -2147024809;
                    goto LABEL_1984;
                  }
                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1725)
                    && (v1328 = GetProcAddress(v1725, "NtQuerySystemInformation")) != 0LL )
                  {
                    v1765 = v1535;
                    v1763[0] = v1202;
                    v1764 = v1203;
                    v1763[1] = v1327;
                    v1331 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1328)(134LL, v1763);
                    v1330 = v1535;
                    v732 = 0LL;
                    v1213 = v1331 | 0x10000000;
                    if ( v1331 >= 0 )
                      v1330 = v1765;
                    v1535 = v1330;
                  }
                  else
                  {
                    v1329 = GetLastError();
                    v732 = 0LL;
                    v1213 = v1329;
                    if ( v1329 > 0 )
                      v1213 = (unsigned __int16)v1329 | 0x80070000;
                    if ( v1213 >= 0 )
                      v1213 = -2147467259;
                    v1330 = v1535;
                  }
                  if ( v1213 == -805306333 )
                  {
                    v1213 = -2147024774;
                    goto LABEL_1984;
                  }
                  if ( v1213 >= 0 )
                  {
                    v1332 = 0LL;
                    if ( v1330 < 4 )
                      goto LABEL_1851;
                    v1334 = *v1327;
                    v1335 = v1327 + 1;
                    if ( v1327 + 1 < v1327 )
                      goto LABEL_1906;
                    if ( v1330 - 4 >= (unsigned int)v1334 )
                    {
                      v1336 = (unsigned int *)((char *)v1335 + v1334);
                      v1534 = (char *)v1335 + v1334;
                      if ( (unsigned int *)((char *)v1335 + v1334) < v1335 || (unsigned int)v1334 >= 0xFFFFFFFC )
                        goto LABEL_1906;
                      if ( v1330 - ((_DWORD)v1334 + 4) >= 4 )
                      {
                        v1337 = *v1336;
                        v1338 = v1336 + 1;
                        if ( v1336 + 1 < v1336 )
                          goto LABEL_1906;
                        v1339 = v1334 + 8;
                        if ( (int)v1334 + 8 < (unsigned int)(v1334 + 4) )
                          goto LABEL_1906;
                        if ( v1330 - v1339 >= (unsigned int)v1337 )
                        {
                          v1340 = (unsigned int *)((char *)v1338 + v1337);
                          if ( (unsigned int *)((char *)v1338 + v1337) >= v1338 )
                          {
                            v1341 = v1337 + v1339;
                            if ( (unsigned int)v1337 + v1339 >= v1339 )
                            {
                              if ( v1330 - v1341 < 4 )
                                goto LABEL_1863;
                              v1342 = *v1340;
                              n = v1340 + 1;
                              if ( v1340 + 1 >= v1340 )
                              {
                                v1343 = v1341 + 4;
                                if ( v1341 + 4 >= v1341 )
                                {
                                  if ( v1330 - v1343 < (unsigned int)v1342 )
                                    goto LABEL_1863;
                                  if ( (unsigned int)v1342 + v1343 >= v1343 )
                                  {
                                    if ( v1330 == (_DWORD)v1342 + v1343
                                      && (unsigned int)(v1334 + v1342 + v1337) + 12LL == v1330 )
                                    {
                                      v1344 = GetProcessHeap();
                                      v1345 = HeapAlloc(v1344, 8u, 0x30uLL);
                                      v732 = 0LL;
                                      v1346 = v1345;
                                      if ( !v1345 )
                                      {
                                        v1333 = -1073741801;
                                        goto LABEL_1895;
                                      }
                                      v1333 = 0;
                                      if ( v1531 == (LPVOID)-4LL )
                                      {
                                        *(_DWORD *)v1345 = 0;
                                        v1345[1] = 0LL;
                                      }
                                      else
                                      {
                                        *(_DWORD *)v1345 = v1334;
                                        v1347 = GetProcessHeap();
                                        v1348 = HeapAlloc(v1347, 8u, v1334);
                                        v732 = 0LL;
                                        if ( !v1348 )
                                          goto LABEL_1875;
                                        v1346[1] = v1348;
                                        memcpy_0(v1348, (char *)v1531 + 4, v1334);
                                        v732 = 0LL;
                                      }
                                      v1349 = (char *)v1534 + 4;
                                      if ( v1534 == (void *)-4LL )
                                      {
                                        *((_DWORD *)v1346 + 4) = 0;
                                        v1346[3] = 0LL;
LABEL_1882:
                                        v1352 = n;
                                        if ( n )
                                        {
                                          *((_DWORD *)v1346 + 8) = v1342;
                                          v1353 = GetProcessHeap();
                                          v1354 = HeapAlloc(v1353, 8u, v1342);
                                          v732 = 0LL;
                                          if ( !v1354 )
                                            goto LABEL_1875;
                                          v1346[5] = v1354;
                                          v1333 = 0;
                                          memcpy_0(v1354, v1352, v1342);
                                          v732 = 0LL;
                                        }
                                        else
                                        {
                                          *((_DWORD *)v1346 + 8) = 0;
                                          v1346[5] = 0LL;
                                        }
                                        v1332 = v1346;
                                        v1346 = 0LL;
                                      }
                                      else
                                      {
                                        *((_DWORD *)v1346 + 4) = v1337;
                                        v1350 = GetProcessHeap();
                                        v1351 = HeapAlloc(v1350, 8u, v1337);
                                        v732 = 0LL;
                                        if ( v1351 )
                                        {
                                          v1346[3] = v1351;
                                          v1333 = 0;
                                          memcpy_0(v1351, v1349, v1337);
                                          v732 = 0LL;
                                          goto LABEL_1882;
                                        }
LABEL_1875:
                                        v1333 = -1073741801;
                                      }
                                      if ( v1346 )
                                      {
                                        v1355 = (void *)v1346[1];
                                        if ( v1355 )
                                        {
                                          v1356 = GetProcessHeap();
                                          HeapFree(v1356, 0, v1355);
                                          v1346[1] = 0LL;
                                        }
                                        v1357 = (void *)v1346[3];
                                        if ( v1357 )
                                        {
                                          v1358 = GetProcessHeap();
                                          HeapFree(v1358, 0, v1357);
                                          v1346[3] = 0LL;
                                        }
                                        v1359 = (void *)v1346[5];
                                        if ( v1359 )
                                        {
                                          v1360 = GetProcessHeap();
                                          HeapFree(v1360, 0, v1359);
                                          v1346[5] = 0LL;
                                        }
                                        v1361 = GetProcessHeap();
                                        HeapFree(v1361, 0, v1346);
                                        v732 = 0LL;
                                      }
LABEL_1895:
                                      if ( v1333 >= 0 )
                                      {
                                        v1500 = (size_t)v1332;
                                        v1332 = 0LL;
                                      }
                                      if ( v1332 )
                                      {
                                        v1362 = (void *)v1332[1];
                                        if ( v1362 )
                                        {
                                          v1363 = GetProcessHeap();
                                          HeapFree(v1363, 0, v1362);
                                          v1332[1] = 0LL;
                                        }
                                        v1364 = (void *)v1332[3];
                                        if ( v1364 )
                                        {
                                          v1365 = GetProcessHeap();
                                          HeapFree(v1365, 0, v1364);
                                          v1332[3] = 0LL;
                                        }
                                        v1366 = (void *)v1332[5];
                                        if ( v1366 )
                                        {
                                          v1367 = GetProcessHeap();
                                          HeapFree(v1367, 0, v1366);
                                          v1332[5] = 0LL;
                                        }
                                        v1368 = GetProcessHeap();
                                        HeapFree(v1368, 0, v1332);
LABEL_1864:
                                        v732 = 0LL;
                                      }
LABEL_1907:
                                      v1213 = v1333 | 0x10000000;
                                      if ( v1213 < 0 )
                                        goto LABEL_1984;
                                      v1369 = 0LL;
                                      v1587 = 0LL;
                                      v1370 = 0;
                                      v1674 = 0LL;
                                      LODWORD(v1496) = 0;
                                      if ( !v1500
                                        || (v1371 = *(unsigned __int8 **)(v1500 + 8), (n = v1371) == 0LL)
                                        || !*(_DWORD *)v1500 )
                                      {
                                        v1370 = -1073741811;
                                        goto LABEL_1949;
                                      }
                                      v1372 = *(unsigned int *)v1500;
                                      v1507 = 0;
                                      if ( v1372 )
                                      {
                                        v1373 = v1372 - 8;
                                        v1534 = (void *)v1373;
                                        v1374 = DirectUI::HAlloc((DirectUI *)v1373);
                                        v732 = 0LL;
                                        v1510 = v1374;
                                        v1376 = (DirectUI *)v1374;
                                        if ( v1374 )
                                        {
                                          v1377 = 0;
                                          LOBYTE(v1499) = 0;
                                          v1378 = v1371;
                                          v1379 = v1376;
                                          v1380 = v1373 & 7;
                                          if ( (v1373 & 7) != 0 )
                                          {
                                            v1512 = -1;
                                            v1381 = 0;
                                            v1522 = 0;
                                            v1382 = 0;
                                            v1563 = 0;
                                            v1383 = 0;
                                            v1384 = 56;
                                            do
                                            {
                                              v1385 = *v1378;
                                              if ( v1383 >= 4 )
                                                v1381 |= v1385 << v1384;
                                              else
                                                v1382 |= v1385 << (v1384 - 32);
                                              ++v1378;
                                              ++v1383;
                                              v1384 -= 8;
                                            }
                                            while ( v1383 < v1380 );
                                            v1563 = v1381;
                                            v1386 = v1381 ^ 0xEDC2E29B;
                                            v1512 = v1386;
                                            v1387 = v1382 ^ 0x9612A092;
                                            v1388 = 0;
                                            v1522 = v1382 ^ 0x9612A092;
                                            if ( (v1373 & 7) != 0 )
                                            {
                                              do
                                              {
                                                if ( v1388 >= 4 )
                                                {
                                                  v1386 = __ROL4__(v1386, 8);
                                                  *(_BYTE *)v1379 = v1386;
                                                }
                                                else
                                                {
                                                  v1387 = __ROL4__(v1387, 8);
                                                  *(_BYTE *)v1379 = v1387;
                                                }
                                                v1379 = (DirectUI *)((char *)v1379 + 1);
                                                ++v1388;
                                              }
                                              while ( v1388 < v1380 );
                                              v1387 = v1522;
                                              v1386 = v1512;
                                            }
                                            v1375 = (unsigned int)(v1380 - 4);
                                            if ( v1380 - 4 > 0 )
                                            {
                                              v1389 = v1386 >> (8 * (4 - (v1380 - 4))) << (8 * (4 - (v1380 - 4)));
                                              goto LABEL_1931;
                                            }
                                            v1389 = 0;
                                            v1512 = 0;
                                            if ( (v1375 & 0x80000000) != 0LL )
                                            {
                                              v1375 = (unsigned int)(-8 * v1375);
                                              v1387 = v1387 >> v1375 << v1375;
                                              v1522 = v1387;
                                            }
                                          }
                                          else
                                          {
                                            v1382 = 0;
                                            v1522 = 0;
                                            v1389 = 0;
                                            v1387 = 0;
LABEL_1931:
                                            v1512 = v1389;
                                          }
                                          v1390 = v1373 >> 3;
                                          if ( v1373 >> 3 )
                                          {
                                            v1391 = v1563;
                                            v1392 = (char *)v1379 + 7;
                                            v1393 = v1378 + 2;
                                            v1394 = v1390;
                                            do
                                            {
                                              v1395 = *(v1393 - 1) | (*(v1393 - 2) << 8);
                                              v1396 = v1393[2] << 8;
                                              v1397 = *v1393;
                                              v1393 += 8;
                                              v1398 = *(v1393 - 7) | ((v1397 | (v1395 << 8)) << 8);
                                              v1399 = v1398 ^ v1387;
                                              v1400 = *(v1393 - 3) | ((*(v1393 - 4) | ((*(v1393 - 5) | v1396) << 8)) << 8);
                                              v1401 = v1399 ^ v1400 ^ v1389 ^ 0xA1FA10AF;
                                              v1402 = (__ROL4__(v1401, 10) + 3869 * __ROL4__(v1401 + 1510006862, 5)) ^ v1399;
                                              v1403 = (42495 * __ROR4__(v1402 + 67440413, 9) - __ROL4__(v1402, 2)) ^ v1401;
                                              v1404 = (8114 * (v1403 - 3869) - (v1403 >> 13)) ^ v1402;
                                              v1405 = (1029 * __ROL4__(v1404 ^ 0xA5FF, 6) - __ROL4__(v1404, 2)) ^ v1403;
                                              v1406 = (67440413 - (v1405 ^ 0xA5FF1FB2)) ^ v1404;
                                              v1407 = (42495 * (v1406 ^ 0xF1D)) ^ __ROR4__(v1406, 6) ^ v1405;
                                              v1408 = (__ROL4__(v1407, 2) + 8114 * __ROR4__(v1407 + 67440413, 15)) ^ v1406;
                                              v1409 = (1029 * __ROR4__(v1408 + 1510006862, 14) - __ROL4__(v1408, 8)) ^ v1407;
                                              v1410 = __ROR4__(v1409, 10) ^ (3869 * __ROR4__(v1409 ^ 0xA5FF1FB2, 12)) ^ v1408;
                                              v1411 = (v1410 >> 10) ^ (42495 * (v1410 ^ 0x405)) ^ v1409;
                                              v1412 = (1029 * (__ROR4__(~v1411, 5) + 8114)) ^ v1410;
                                              v1413 = v1412 ^ v1411 ^ 0xA1FA10AF;
                                              v1414 = (__ROR4__(v1413, 16) + 3869 * __ROL4__(v1413 - 1510006862, 13)) ^ v1412;
                                              v1415 = (42495 * __ROR4__(v1414 - 67440413, 6) - __ROR4__(v1414, 4)) ^ v1413;
                                              v1416 = (8114 * __ROR4__(67440413 - v1415, 8) - __ROR4__(v1415, 10)) ^ v1414;
                                              v1417 = (1029 * (v1416 ^ 0x1FB2) + __ROR4__(v1416, 11)) ^ v1415;
                                              v1418 = v1416 ^ (v1417 - 3869) ^ 0xA5FF1FB2;
                                              v1419 = (42495 * (v1416 ^ (v1417 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1418, 7) ^ v1417;
                                              v1420 = ((v1419 >> 5) + 8114 * (v1419 ^ 0xA5FF)) ^ v1418;
                                              v1421 = (1029 * (v1420 ^ 0xF1D) - __ROR4__(v1420, 11)) ^ v1419;
                                              v1422 = (__ROL4__(v1421, 2) + 3869 * __ROR4__(v1421 + 1510006862, 9)) ^ v1420;
                                              v1423 = (v1422 >> 14) ^ (42495 * (v1422 ^ 0xF1D)) ^ v1421;
                                              v1512 = v1391 ^ v1423;
                                              v1391 = v1400;
                                              v1375 = v1382 ^ (8114 * __ROL4__(v1423 ^ 0x4050F1D, 5) - (v1423 >> 2));
                                              v1382 = v1398;
                                              v1522 = v1375 ^ v1422;
                                              *(v1392 - 4) = v1375 ^ v1422;
                                              v1522 = __ROR4__(v1522, 8);
                                              *v1392 = v1512;
                                              v1392 += 8;
                                              v1512 = __ROR4__(v1512, 8);
                                              *(v1392 - 13) = v1522;
                                              v1522 = __ROR4__(v1522, 8);
                                              *(v1392 - 9) = v1512;
                                              v1512 = __ROR4__(v1512, 8);
                                              *(v1392 - 14) = v1522;
                                              v1522 = __ROR4__(v1522, 8);
                                              *(v1392 - 10) = v1512;
                                              v1512 = __ROR4__(v1512, 8);
                                              *(v1392 - 15) = v1522;
                                              *(v1392 - 11) = v1512;
                                              v1387 = __ROR4__(v1522, 8);
                                              v1389 = __ROR4__(v1512, 8);
                                              v1522 = v1387;
                                              v1512 = v1389;
                                              --v1394;
                                            }
                                            while ( v1394 );
                                            v1377 = v1499;
                                            v1370 = (int)v1496;
                                            v1373 = (unsigned __int64)v1534;
                                            v1376 = (DirectUI *)v1510;
                                          }
                                          v732 = 0LL;
                                          for ( kk = 0LL; kk < v1373; ++kk )
                                            v1377 ^= *((_BYTE *)v1376 + kk);
                                          if ( v1377 == *(_QWORD *)((char *)n + v1373) )
                                          {
                                            v1425 = v1507;
                                            v1369 = v1376;
                                            v1587 = v1376;
                                            v1376 = 0LL;
                                            v1674 = v1373;
                                          }
                                          else
                                          {
                                            v1369 = v1587;
                                            v1425 = -1073425151;
                                          }
                                          if ( v1376 )
                                          {
                                            DirectUI::HFree(v1376, (void *)v1375);
                                            v1369 = v1587;
                                            v732 = 0LL;
                                          }
                                          if ( v1425 >= 0 )
                                          {
                                            v1540 = v1369;
                                            v1369 = 0LL;
                                            v1587 = 0LL;
                                            v1554 = v1674;
LABEL_1947:
                                            if ( v1369 )
                                            {
                                              v1426 = GetProcessHeap();
                                              HeapFree(v1426, 0, v1369);
                                              v732 = 0LL;
                                              v1587 = 0LL;
                                            }
LABEL_1949:
                                            v1213 = v1370 | 0x10000000;
                                            if ( v1213 < 0 )
                                              goto LABEL_1984;
                                            LODWORD(dwBytes) = 0;
                                            v1510 = v1540;
                                            if ( v1554 >= 4 )
                                            {
                                              v1507 = *(_DWORD *)v1540;
                                              v1428 = RtlULongLongAdd((unsigned __int64)v1540, 4LL, &v1510);
                                              if ( v1428 < 0 )
                                                goto LABEL_1983;
                                              v1428 = RtlUIntAdd(0, v1427, &dwBytes);
                                              if ( v1428 < 0 )
                                                goto LABEL_1983;
                                              if ( v1554 - (unsigned int)dwBytes >= v1430 )
                                              {
                                                v1431 = *(unsigned int *)v1510;
                                                v1428 = RtlULongLongAdd((unsigned __int64)v1510, v1429, &v1510);
                                                if ( v1428 < 0 )
                                                  goto LABEL_1983;
                                                v1428 = RtlUIntAdd(dwBytes, v1432, &dwBytes);
                                                if ( v1428 < 0 )
                                                  goto LABEL_1983;
                                                if ( v1554 - (unsigned int)dwBytes >= (unsigned int)v1431 )
                                                {
                                                  v1428 = RtlUIntAdd(dwBytes, v1431, &dwBytes);
                                                  if ( v1428 < 0 )
                                                    goto LABEL_1983;
                                                  v1435 = v1510;
                                                  if ( v1433 + (unsigned __int64)v1554 >= (unsigned __int64)v1510
                                                                                        + v1431
                                                    && v1554 + v1433 - (_QWORD)v1510 - v1431 < 8 )
                                                  {
                                                    v1436 = v1434;
                                                    v1428 = (int)v1434;
                                                    v1437 = (int)v1434;
                                                    if ( !v1510 )
                                                      goto LABEL_1972;
                                                    v1428 = RtlULongLongAdd(
                                                              (unsigned __int64)v1510,
                                                              (unsigned int)v1431,
                                                              &v1508);
                                                    if ( v1428 >= 0 )
                                                    {
                                                      v1439 = v1508;
                                                      if ( (unsigned __int64)v1435 < v1508 )
                                                      {
                                                        while ( 1 )
                                                        {
                                                          v1428 = RtlULongLongAdd((unsigned __int64)v1438, 4LL, &v1508);
                                                          if ( v1428 < 0 )
                                                            break;
                                                          if ( v1508 > v1441 )
                                                            goto LABEL_1975;
                                                          v1442 = RtlUIntAdd(4u, *v1440, &v1496);
                                                          v1428 = v1442;
                                                          if ( v1442 >= 0 )
                                                            v1444 = (unsigned int)v1496;
                                                          v1637 = v1444;
                                                          if ( v1442 < 0 )
                                                            break;
                                                          v1428 = RtlULongLongAdd(v1443, v1444, &v1534);
                                                          if ( v1428 < 0 )
                                                            break;
                                                          v1438 = v1534;
                                                          if ( (unsigned __int64)v1534 > v1439 )
                                                            goto LABEL_1975;
                                                          ++v1437;
                                                          if ( (unsigned __int64)v1534 >= v1439 )
                                                            goto LABEL_1971;
                                                        }
LABEL_1983:
                                                        v1213 = v1428 | 0x10000000;
                                                        v732 = 0LL;
                                                        goto LABEL_1984;
                                                      }
LABEL_1971:
                                                      if ( v1438 != (void *)v1439 )
                                                      {
LABEL_1975:
                                                        v1428 = -1073741811;
                                                        goto LABEL_1983;
                                                      }
LABEL_1972:
                                                      if ( (_DWORD)v1431 )
                                                      {
                                                        v1445 = GetProcessHeap();
                                                        v1436 = HeapAlloc(v1445, 8u, v1431);
                                                        if ( !v1436 )
                                                        {
                                                          v1428 = -1073741801;
                                                          goto LABEL_1980;
                                                        }
                                                        v1428 = 0;
                                                      }
                                                      if ( v1435 )
                                                        memcpy_0(v1436, v1435, v1431);
                                                      *(_QWORD *)&v1594[4] = v1436;
                                                      *(_DWORD *)v1594 = v1431;
                                                      v1593 = v1437;
                                                    }
LABEL_1980:
                                                    if ( v1428 < 0 || v1507 == v1593 )
                                                      goto LABEL_1983;
                                                  }
                                                }
                                              }
                                            }
                                            v1428 = -1073741762;
                                            goto LABEL_1983;
                                          }
                                        }
                                        else
                                        {
                                          v1369 = v1587;
                                        }
                                      }
                                      v1370 = -1073741823;
                                      goto LABEL_1947;
                                    }
LABEL_1863:
                                    v1333 = -1073741762;
                                    goto LABEL_1864;
                                  }
                                }
                              }
                            }
                          }
                          v732 = 0LL;
LABEL_1906:
                          v1333 = -1073741675;
                          goto LABEL_1907;
                        }
                      }
                    }
LABEL_1851:
                    v1333 = -1073741762;
                    goto LABEL_1907;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_1984:
  v1446 = v1532;
  if ( v1532 )
  {
    v1447 = GetProcessHeap();
    HeapFree(v1447, 0, v1446);
    v732 = 0LL;
  }
  v1448 = v1627;
  if ( v1627 )
  {
    v1449 = (void *)*((_QWORD *)v1627 + 1);
    if ( v1449 )
    {
      v1450 = GetProcessHeap();
      HeapFree(v1450, 0, v1449);
      v1448[1] = 0LL;
    }
    v1451 = (void *)v1448[3];
    if ( v1451 )
    {
      v1452 = GetProcessHeap();
      HeapFree(v1452, 0, v1451);
      v1448[3] = 0LL;
    }
    v1453 = (void *)v1448[5];
    if ( v1453 )
    {
      v1454 = GetProcessHeap();
      HeapFree(v1454, 0, v1453);
      v1448[5] = 0LL;
    }
    v1455 = GetProcessHeap();
    HeapFree(v1455, 0, v1448);
    v732 = 0LL;
    v1627 = 0LL;
  }
  v1456 = (void *)v1502;
  if ( v1502 )
  {
    v1457 = GetProcessHeap();
    HeapFree(v1457, 0, v1456);
    v732 = 0LL;
  }
  v1458 = v1531;
  if ( v1531 )
  {
    v1459 = GetProcessHeap();
    HeapFree(v1459, 0, v1458);
    v732 = 0LL;
  }
  v1460 = (_QWORD *)v1500;
  if ( v1500 )
  {
    v1461 = *(void **)(v1500 + 8);
    if ( v1461 )
    {
      v1462 = GetProcessHeap();
      HeapFree(v1462, 0, v1461);
      v1460[1] = 0LL;
    }
    v1463 = (void *)v1460[3];
    if ( v1463 )
    {
      v1464 = GetProcessHeap();
      HeapFree(v1464, 0, v1463);
      v1460[3] = 0LL;
    }
    v1465 = (void *)v1460[5];
    if ( v1465 )
    {
      v1466 = GetProcessHeap();
      HeapFree(v1466, 0, v1465);
      v1460[5] = 0LL;
    }
    v1467 = GetProcessHeap();
    HeapFree(v1467, 0, v1460);
    v732 = 0LL;
  }
  v1468 = v1540;
  if ( v1540 )
  {
    v1469 = GetProcessHeap();
    HeapFree(v1469, 0, v1468);
    v732 = 0LL;
  }
  if ( v1213 >= 0 && v1593 && (v1470 = *(unsigned int **)&v1594[4]) != 0LL )
  {
    v1534 = *(void **)&v1594[4];
    if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1594[4], 4LL, &v1534) >= 0 )
    {
      v1474 = (int *)v1534;
      v1742 = v1472;
      if ( !v1472 )
        v1474 = 0LL;
      v1772 = v1474;
      if ( v1472 == (_DWORD)v1473 )
      {
        v1560 = *v1474;
        v732 = 0LL;
        if ( v1560 >= 0 && v1471 > 1 )
        {
          for ( n = v1470;
                (int)RtlULongLongAdd((unsigned __int64)v1470, v1473, &n) >= 0
             && (int)RtlULongLongAdd((unsigned __int64)n, *v1470, &n) >= 0;
                v1470 = (unsigned int *)n )
          {
            if ( v1475 != -1 )
            {
              if ( (int)RtlULongLongAdd((unsigned __int64)n, v1473, &n) >= 0 )
              {
                v1477 = n;
                v1744 = v1476;
                if ( !v1476 )
                  v1477 = v732;
                v1774 = v1477;
                if ( v1476 == 8 )
                  v1773 = *v1477;
              }
              goto LABEL_2027;
            }
          }
        }
        goto LABEL_2027;
      }
    }
    v761 = v1497;
    v732 = 0LL;
    v762 = v1498;
  }
  else
  {
LABEL_2027:
    v761 = v1497;
    v762 = v1498;
  }
LABEL_2031:
  v1478 = *(void **)&v1528[4];
  *(_DWORD *)v1528 = (_DWORD)v732;
  v1527 = (unsigned int)v732;
  if ( *(_QWORD *)&v1528[4] )
  {
    v1479 = GetProcessHeap();
    HeapFree(v1479, 0, v1478);
    v732 = 0LL;
    *(_QWORD *)&v1528[4] = 0LL;
  }
  v1480 = *(void **)&v1594[4];
  *(_DWORD *)v1594 = (_DWORD)v732;
  v1593 = (int)v732;
  if ( *(_QWORD *)&v1594[4] )
  {
    v1481 = GetProcessHeap();
    HeapFree(v1481, 0, v1480);
    v732 = 0LL;
    *(_QWORD *)&v1594[4] = 0LL;
  }
  if ( v761 )
  {
    v1482 = GetProcessHeap();
    HeapFree(v1482, 0, v761);
    v732 = 0LL;
  }
  if ( v762 )
  {
    v1483 = GetProcessHeap();
    HeapFree(v1483, 0, v762);
    v732 = 0LL;
  }
LABEL_2039:
  v1484 = v1623;
  v1746 = v1621;
  v1631 = pcchLength;
  v1532 = v732;
LABEL_2041:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1532);
  if ( v13 >= 0 && v1484 == 4 )
    v1595 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1631);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1631);
  v1485 = v1625;
  if ( (v1625 & 0x20000) != 0 && !SHRestricted(REST_NOENCRYPTION) )
  {
    v1486 = v1628;
    if ( v1618 )
      *((_DWORD *)v1628 + 138) = 1;
    if ( v1595 )
      *((_DWORD *)v1486 + 139) = 1;
  }
  v1487 = v1628;
  if ( (v1485 & 0x10) != 0 )
    *(_DWORD *)(*((_QWORD *)v1628 + 226) + 1172LL) = 1;
  if ( (v1485 & 0x40) != 0 )
    *((_DWORD *)v1487 + 140) = 1;
  v1488 = v1598;
  if ( (v1598 & 0x10) != 0 )
    *((_DWORD *)v1487 + 455) = 1;
  CFilePropSheetPage::_SetInitialFileAttribs(v1487, v1575, v1488);
  v1489 = g_hinst;
  *(_OWORD *)((char *)v1487 + 1852) = *((_OWORD *)v1487 + 114);
  *(_QWORD *)((char *)v1487 + 1868) = *((_QWORD *)v1487 + 230);
  *((_DWORD *)v1487 + 469) = *((_DWORD *)v1487 + 462);
  if ( v1612 )
  {
    LoadStringW(v1489, 0x2201u, FileName, 261);
  }
  else
  {
    LoadStringW(v1489, 0x2203u, Buffer, 261);
    StringCchPrintfW(FileName, 261LL, Buffer, String1);
  }
  SetDlgItemTextW(*((HWND *)v1487 + 2), 13059, FileName);
  if ( v1559 )
  {
    LoadStringW(g_hinst, 0x2202u, Buffer, 261);
    StringCchPrintfW(FileName, 261LL, Buffer, v1777);
    StringCchCopyW((char *)v1487 + 24, 260LL, (char *)v1777);
  }
  else
  {
    LoadStringW(g_hinst, 0x2205u, FileName, 261);
  }
  SetDlgItemTextWithToolTip(*((HWND *)v1487 + 2));
  if ( *((_DWORD *)v1487 + 456) == 2 )
    SendDlgItemMessageW(*((HWND *)v1487 + 2), 13075, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1487 + 2), 13075, *((_DWORD *)v1487 + 463));
  if ( *((_DWORD *)v1487 + 457) == 2 )
    SendDlgItemMessageW(*((HWND *)v1487 + 2), 13076, 0xF4u, 6uLL, 0LL);
  CheckDlgButton(*((HWND *)v1487 + 2), 13076, *((_DWORD *)v1487 + 464));
  if ( (v1488 & 4) != 0 )
  {
    DlgItem = GetDlgItem(*((HWND *)v1487 + 2), 13076);
    EnableWindow(DlgItem, 0);
  }
  if ( *(_DWORD *)(*((_QWORD *)v1487 + 226) + 1172LL) || *((_DWORD *)v1487 + 138) )
  {
    v1492 = GetDlgItem(*((HWND *)v1487 + 2), 13077);
    DestroyWindow(v1492);
  }
  else
  {
    v1491 = GetDlgItem(*((HWND *)v1487 + 2), 13154);
    DestroyWindow(v1491);
    if ( *((_DWORD *)v1487 + 458) == 2 )
      SendDlgItemMessageW(*((HWND *)v1487 + 2), 13077, 0xF4u, 6uLL, 0LL);
    CheckDlgButton(*((HWND *)v1487 + 2), 13077, *((_DWORD *)v1487 + 465));
  }
  CFilePropSheetPage::_UpdateSizeField(v1487, 0LL);
  return 1LL;
}
