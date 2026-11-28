/*
 * XREFs of ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18031097C
 * Callers:
 *     ?_Encrypt@CEncryptionContextMenu@@AEAAKXZ @ 0x1802A4CE0 (-_Encrypt@CEncryptionContextMenu@@AEAAKXZ.c)
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031AD80 (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     FileSystem_AddPages @ 0x180329480 (FileSystem_AddPages.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     SHGetNameAndFlagsW @ 0x180045EB8 (SHGetNameAndFlagsW.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x1800524DC (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     PathIsShortcut @ 0x18020D404 (PathIsShortcut.c)
 *     HIDA_ILClone @ 0x18024A5E4 (HIDA_ILClone.c)
 *     GetVolumeFlags @ 0x18024F5A8 (GetVolumeFlags.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x18031CA90 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     HIDA_FillFindData @ 0x180329674 (HIDA_FillFindData.c)
 *     HIDA_GetCount @ 0x1804EDDC4 (HIDA_GetCount.c)
 */

__int64 __fastcall CFilePropSheetPage::InitCommonPrsht(CFilePropSheetPage *this)
{
  __int64 v1; // rax
  _OWORD *v3; // rcx
  _OWORD *v4; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm1
  const ITEMIDLIST *v7; // rax
  unsigned int v8; // r8d
  HLOCAL v9; // rax
  unsigned int *v10; // r14
  int v11; // edi
  int v12; // esi
  unsigned int *v13; // r15
  HANDLE ProcessHeap; // rax
  void *v15; // r12
  size_t v16; // r14
  HANDLE v17; // rax
  void *v18; // r13
  unsigned int v19; // r15d
  int v20; // eax
  int v21; // r10d
  int v22; // eax
  int v23; // r10d
  int v24; // eax
  int v25; // r10d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  size_t v29; // rdx
  void *v30; // rbx
  HANDLE v31; // rax
  void *v32; // rbx
  HANDLE v33; // rax
  HANDLE v34; // rax
  HANDLE v35; // rax
  unsigned int *v36; // r15
  unsigned int *v37; // r14
  HANDLE v38; // rax
  void *v39; // r12
  size_t v40; // r14
  HANDLE v41; // rax
  void *v42; // r13
  unsigned int v43; // r15d
  unsigned int v44; // r10d
  int v45; // eax
  unsigned int v46; // r10d
  int v47; // r11d
  int v48; // eax
  unsigned int v49; // r10d
  int v50; // r11d
  int v51; // eax
  int v52; // r11d
  unsigned int v53; // ebx
  HANDLE v54; // rax
  LPVOID v55; // r9
  int v56; // eax
  _DWORD *v57; // r9
  _DWORD *v58; // rdx
  int v59; // r10d
  int v60; // eax
  int v61; // r10d
  int v62; // eax
  int v63; // r10d
  int v64; // eax
  unsigned int v65; // ebx
  HANDLE v66; // rax
  size_t v67; // rdx
  LPVOID v68; // r9
  _DWORD *v69; // r9
  _DWORD *v70; // rcx
  int v71; // eax
  int v72; // edx
  int *v73; // r9
  unsigned __int64 v74; // r9
  unsigned int v75; // r10d
  int v76; // r11d
  _DWORD *v77; // r9
  void *v78; // rcx
  int v79; // eax
  int v80; // edx
  int *v81; // r9
  int v82; // eax
  unsigned __int64 v83; // r9
  unsigned int v84; // r10d
  int v85; // r11d
  unsigned int *v86; // r9
  void *v87; // rcx
  int v88; // eax
  int v89; // edx
  int *v90; // r9
  int v91; // eax
  unsigned __int64 v92; // r9
  unsigned int v93; // r10d
  int v94; // r11d
  _DWORD *v95; // r9
  _QWORD *v96; // rax
  int v97; // eax
  int v98; // edx
  int v99; // ebx
  int *v100; // r9
  int v101; // eax
  unsigned __int64 v102; // r9
  unsigned int v103; // r10d
  _DWORD *v104; // r9
  __int64 v105; // r11
  void *v106; // rcx
  int v107; // eax
  int v108; // edx
  int *v109; // r9
  int v110; // eax
  unsigned __int64 v111; // r9
  unsigned int v112; // r10d
  int v113; // r11d
  int v114; // edx
  _DWORD *v115; // r9
  _DWORD *v116; // rcx
  int v117; // eax
  int v118; // edx
  int *v119; // r9
  int v120; // eax
  unsigned __int64 v121; // r9
  unsigned int v122; // r10d
  int v123; // r11d
  int v124; // edx
  _DWORD *v125; // r9
  _DWORD *v126; // rcx
  int v127; // eax
  unsigned int v128; // ecx
  int v129; // r10d
  int v130; // eax
  unsigned int v131; // r10d
  int v132; // r9d
  int v133; // eax
  int v134; // r9d
  int v135; // eax
  int v136; // r9d
  int v137; // eax
  int v138; // r9d
  int v139; // eax
  int v140; // r9d
  int v141; // eax
  unsigned __int8 *v142; // rbx
  unsigned __int64 v143; // r15
  size_t v144; // r13
  int v145; // r12d
  int v146; // edi
  unsigned int v147; // eax
  unsigned int v148; // ebx
  HANDLE v149; // rax
  _DWORD *v150; // rbx
  __int64 v151; // rdx
  void *v152; // rcx
  HANDLE v153; // rax
  _QWORD *v154; // r14
  int v155; // edi
  _BYTE *v156; // r13
  unsigned __int8 v157; // dl
  unsigned __int64 ii; // rcx
  int v159; // edi
  unsigned __int8 *v160; // r9
  _BYTE *v161; // r10
  signed int v162; // ebx
  signed int v163; // r8d
  int v164; // edi
  char v165; // r11
  int v166; // eax
  int v167; // eax
  unsigned int v168; // edi
  int v169; // eax
  unsigned __int64 v170; // r12
  int v171; // esi
  _BYTE *v172; // r13
  int v173; // r14d
  unsigned __int8 *v174; // r15
  int v175; // r11d
  int v176; // r10d
  int v177; // eax
  int v178; // r11d
  int v179; // r10d
  int v180; // edi
  int v181; // ebx
  int v182; // edi
  unsigned int v183; // ebx
  unsigned int v184; // edi
  unsigned int v185; // ebx
  int v186; // edi
  int v187; // ebx
  unsigned int v188; // r9d
  int v189; // ebx
  int v190; // r9d
  unsigned int v191; // ebx
  unsigned int v192; // r9d
  unsigned int v193; // ebx
  int v194; // r9d
  int v195; // ebx
  int v196; // r9d
  int v197; // ebx
  int v198; // r9d
  int v199; // ebx
  int v200; // r9d
  int v201; // ebx
  unsigned int v202; // r9d
  int v203; // ebx
  unsigned int v204; // edi
  HANDLE v205; // rax
  _QWORD *v206; // rbx
  HANDLE v207; // rax
  void *v208; // rax
  HANDLE v209; // rax
  _OWORD *v210; // rax
  HANDLE v211; // rax
  _QWORD *v212; // rax
  void *v213; // r15
  HANDLE v214; // rax
  void *v215; // r15
  HANDLE v216; // rax
  void *v217; // r15
  HANDLE v218; // rax
  HANDLE v219; // rax
  void *v220; // rbx
  HANDLE v221; // rax
  void *v222; // rbx
  HANDLE v223; // rax
  void *v224; // rbx
  HANDLE v225; // rax
  void *v226; // rbx
  HANDLE v227; // rax
  HANDLE v228; // rax
  const void **v229; // r14
  int v230; // edi
  int v231; // eax
  unsigned int v232; // ebx
  HANDLE v233; // rax
  _DWORD *v234; // rbx
  void *v235; // rcx
  void *v236; // rcx
  HANDLE v237; // rax
  int v238; // eax
  int v239; // ecx
  unsigned int v240; // eax
  int v241; // eax
  unsigned int v242; // r9d
  unsigned int *v243; // rcx
  unsigned int v244; // r14d
  int v245; // r10d
  int v246; // r10d
  void *v247; // rax
  unsigned int *v248; // rcx
  unsigned int v249; // r14d
  int v250; // r10d
  int v251; // r9d
  int v252; // r10d
  void *v253; // rax
  int v254; // ebx
  int v255; // r11d
  unsigned int v256; // eax
  unsigned int v257; // ebx
  int v258; // edi
  HANDLE v259; // rax
  unsigned int *v260; // rax
  unsigned int *v261; // r15
  FARPROC v262; // rbx
  bool v263; // sf
  unsigned int v264; // edx
  int v265; // eax
  _QWORD *v266; // r14
  int v267; // edi
  SIZE_T v268; // r13
  unsigned int *v269; // rcx
  int v270; // edi
  unsigned int *v271; // r8
  SIZE_T v272; // r12
  unsigned int *v273; // r9
  unsigned int v274; // r8d
  unsigned int *v275; // rcx
  unsigned int v276; // r9d
  SIZE_T v277; // r15
  unsigned int v278; // ecx
  HANDLE v279; // rax
  _QWORD *v280; // rbx
  HANDLE v281; // rax
  void *v282; // rcx
  const void *v283; // r13
  HANDLE v284; // rax
  void *v285; // rax
  void *v286; // r12
  HANDLE v287; // rax
  void *v288; // rax
  void *v289; // r15
  HANDLE v290; // rax
  void *v291; // r15
  HANDLE v292; // rax
  void *v293; // r15
  HANDLE v294; // rax
  HANDLE v295; // rax
  void *v296; // rbx
  HANDLE v297; // rax
  void *v298; // rbx
  HANDLE v299; // rax
  void *v300; // rbx
  HANDLE v301; // rax
  HANDLE v302; // rax
  unsigned __int8 *v303; // r14
  unsigned __int64 v304; // r15
  void *v305; // rdx
  DirectUI *v306; // r12
  unsigned __int64 v307; // rax
  unsigned __int8 *v308; // r9
  DirectUI *v309; // r10
  unsigned int v310; // r14d
  int v311; // ebx
  int v312; // r8d
  int v313; // r13d
  char v314; // r11
  int v315; // eax
  int v316; // eax
  unsigned int v317; // ebx
  int v318; // eax
  unsigned __int64 v319; // r13
  int v320; // esi
  _BYTE *v321; // r12
  unsigned __int8 *v322; // r15
  int v323; // r11d
  int v324; // r10d
  int v325; // eax
  unsigned int v326; // r11d
  int v327; // r14d
  int v328; // r10d
  unsigned int v329; // ebx
  int v330; // r14d
  unsigned int v331; // ebx
  int v332; // r14d
  int v333; // ebx
  unsigned int v334; // r14d
  int v335; // ebx
  int v336; // r14d
  int v337; // ebx
  unsigned int v338; // r14d
  int v339; // ebx
  int v340; // r14d
  unsigned int v341; // ebx
  int v342; // r14d
  int v343; // ebx
  int v344; // r14d
  int v345; // ebx
  unsigned int v346; // r9d
  unsigned int v347; // ebx
  int v348; // r9d
  int v349; // ebx
  unsigned int v350; // r9d
  unsigned int v351; // ebx
  unsigned int v352; // ecx
  DirectUI *v353; // rbx
  int v354; // r14d
  HANDLE v355; // rax
  int v356; // edx
  int v357; // edi
  __int64 v358; // rdx
  SIZE_T v359; // r15
  int v360; // edx
  __int64 v361; // r9
  void *v362; // rbx
  void *v363; // r12
  int v364; // r13d
  size_t v365; // r9
  size_t v366; // r11
  int *v367; // r9
  size_t v368; // r11
  int v369; // eax
  unsigned __int64 v370; // r9
  unsigned int v371; // r10d
  HANDLE v372; // rax
  void *v373; // r14
  HANDLE v374; // rax
  _QWORD *v375; // r14
  void *v376; // rbx
  HANDLE v377; // rax
  void *v378; // rbx
  HANDLE v379; // rax
  void *v380; // rbx
  HANDLE v381; // rax
  HANDLE v382; // rax
  void *v383; // rbx
  HANDLE v384; // rax
  void *v385; // rbx
  HANDLE v386; // rax
  _QWORD *v387; // r14
  void *v388; // rbx
  HANDLE v389; // rax
  void *v390; // rbx
  HANDLE v391; // rax
  void *v392; // rbx
  HANDLE v393; // rax
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  int v397; // edx
  int v398; // r9d
  int *v399; // rax
  void *v400; // rcx
  unsigned int v401; // r10d
  int v402; // r9d
  int v403; // r9d
  _QWORD *v404; // rax
  void *v405; // rcx
  unsigned int v406; // r10d
  int v407; // r9d
  int v408; // r9d
  _DWORD *v409; // rax
  void *v410; // rcx
  unsigned int v411; // r10d
  int v412; // r9d
  int v413; // r10d
  HMODULE v414; // r11
  unsigned int *v415; // rcx
  unsigned int v416; // ebx
  int v417; // r9d
  int v418; // r9d
  unsigned int *v419; // rax
  unsigned int v420; // ebx
  unsigned int *v421; // rcx
  unsigned int v422; // r14d
  unsigned int v423; // r10d
  const void *v424; // r11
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
  _BYTE *v464; // rax
  unsigned __int8 v465; // dl
  unsigned __int64 v466; // rcx
  int v467; // r14d
  _BYTE *v468; // r10
  unsigned __int8 *v469; // r9
  signed int v470; // ebx
  int v471; // r8d
  int v472; // r14d
  int v473; // r12d
  char v474; // r11
  int v475; // eax
  int v476; // eax
  unsigned int v477; // r14d
  int v478; // eax
  size_t v479; // r12
  int v480; // esi
  _BYTE *v481; // r13
  int v482; // r15d
  unsigned __int8 *v483; // rdx
  int v484; // r11d
  int v485; // eax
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
  void *v551; // r12
  int v552; // eax
  unsigned int v553; // r9d
  unsigned int *v554; // rcx
  unsigned int v555; // r15d
  int v556; // r10d
  int v557; // r10d
  void *v558; // rax
  unsigned int *v559; // rcx
  unsigned int v560; // r15d
  int v561; // r9d
  int v562; // r10d
  int v563; // r10d
  void *v564; // rax
  int v565; // ecx
  int v566; // r11d
  unsigned int v567; // eax
  unsigned int v568; // ebx
  int v569; // r14d
  HANDLE v570; // rax
  unsigned int *v571; // rax
  unsigned int *v572; // r12
  size_t v573; // r14
  _QWORD *v574; // r15
  void *v575; // r15
  HANDLE v576; // rax
  _QWORD *v577; // r15
  void *v578; // rbx
  HANDLE v579; // rax
  void *v580; // rbx
  HANDLE v581; // rax
  void *v582; // rbx
  HANDLE v583; // rax
  HANDLE v584; // rax
  void *v585; // rbx
  HANDLE v586; // rax
  void *v587; // rbx
  HANDLE v588; // rax
  _QWORD *v589; // r15
  void *v590; // rbx
  HANDLE v591; // rax
  void *v592; // rbx
  HANDLE v593; // rax
  void *v594; // rbx
  HANDLE v595; // rax
  HANDLE v596; // rax
  void *v597; // rbx
  HANDLE v598; // rax
  unsigned int *v599; // rbx
  int v600; // r9d
  unsigned int v601; // r10d
  __int64 v602; // r11
  int *v603; // rax
  int v604; // r9d
  FARPROC v605; // rbx
  signed int v606; // eax
  unsigned int v607; // edx
  int v608; // eax
  int v609; // r14d
  SIZE_T v610; // r13
  unsigned int *v611; // rcx
  _DWORD *v612; // r9
  size_t v613; // r8
  _DWORD *v614; // r10
  unsigned int v615; // r9d
  unsigned int *v616; // rcx
  unsigned int v617; // r10d
  SIZE_T v618; // r12
  unsigned int v619; // ecx
  HANDLE v620; // rax
  _QWORD *v621; // rbx
  HANDLE v622; // rax
  void *v623; // rcx
  const void *v624; // r13
  HANDLE v625; // rax
  void *v626; // rax
  void *v627; // r13
  HANDLE v628; // rax
  void *v629; // rax
  void *v630; // r12
  HANDLE v631; // rax
  void *v632; // r12
  HANDLE v633; // rax
  HANDLE v634; // rax
  HANDLE v635; // rax
  void *v636; // rbx
  HANDLE v637; // rax
  void *v638; // rbx
  HANDLE v639; // rax
  void *v640; // rbx
  HANDLE v641; // rax
  HANDLE v642; // rax
  DirectUI *v643; // rbx
  int v644; // r14d
  unsigned __int8 *v645; // r15
  __int64 v646; // r12
  size_t v647; // r12
  DirectUI *v648; // rax
  void *v649; // rdx
  DirectUI *v650; // r13
  unsigned __int8 *v651; // r9
  DirectUI *v652; // r10
  unsigned int v653; // r15d
  int v654; // ebx
  int v655; // r8d
  char v656; // r11
  int v657; // eax
  int v658; // ecx
  unsigned int v659; // ebx
  int v660; // eax
  int v661; // eax
  size_t v662; // rax
  _BYTE *v663; // r12
  int v664; // r13d
  unsigned __int8 *v665; // r14
  size_t v666; // rsi
  int v667; // r11d
  int v668; // r10d
  int v669; // eax
  int v670; // r11d
  int v671; // r15d
  unsigned int v672; // r10d
  unsigned int v673; // ebx
  int v674; // r15d
  unsigned int v675; // ebx
  int v676; // r15d
  int v677; // ebx
  unsigned int v678; // r15d
  int v679; // ebx
  int v680; // r15d
  int v681; // ebx
  unsigned int v682; // r15d
  int v683; // ebx
  int v684; // r15d
  unsigned int v685; // ebx
  int v686; // r15d
  int v687; // ebx
  int v688; // r15d
  int v689; // ebx
  unsigned int v690; // r9d
  unsigned int v691; // ebx
  int v692; // r9d
  int v693; // ebx
  unsigned int v694; // r9d
  unsigned int v695; // ebx
  int v696; // ecx
  size_t n; // rax
  int v698; // r15d
  HANDLE v699; // rax
  int v700; // r14d
  int v701; // edx
  __int64 v702; // rdx
  unsigned int v703; // r11d
  SIZE_T v704; // r12
  int v705; // edx
  __int64 v706; // r9
  unsigned int v707; // r10d
  const void *v708; // rbx
  unsigned __int64 v709; // r13
  size_t v710; // r9
  size_t v711; // r11
  int *v712; // r9
  size_t v713; // r11
  int v714; // eax
  unsigned __int64 v715; // r9
  unsigned int v716; // r10d
  HANDLE v717; // rax
  int v718; // r9d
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
  unsigned int *v732; // r11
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
  unsigned int v771; // r9d
  int v772; // eax
  unsigned int v773; // r9d
  int v774; // r10d
  int v775; // eax
  unsigned int v776; // r9d
  int v777; // r10d
  int v778; // eax
  int v779; // r10d
  unsigned int v780; // ebx
  HANDLE v781; // rax
  LPVOID v782; // rax
  int v783; // eax
  _DWORD *v784; // r9
  _DWORD *v785; // rdx
  int v786; // eax
  int v787; // r10d
  int v788; // eax
  int v789; // eax
  int v790; // r10d
  int v791; // eax
  int v792; // r9d
  int v793; // eax
  int v794; // r10d
  int v795; // eax
  int v796; // r9d
  unsigned int v797; // ebx
  HANDLE v798; // rax
  LPVOID v799; // rax
  size_t v800; // rdx
  _DWORD *v801; // r9
  _DWORD *v802; // rcx
  int v803; // eax
  int *v804; // r9
  int v805; // eax
  unsigned __int64 v806; // r9
  unsigned int v807; // r10d
  int v808; // r11d
  int v809; // eax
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
  int v820; // eax
  unsigned int *v821; // r9
  void *v822; // rcx
  int v823; // eax
  int *v824; // r9
  int v825; // eax
  unsigned __int64 v826; // r9
  unsigned int v827; // r10d
  int v828; // r11d
  int v829; // eax
  _DWORD *v830; // r9
  _QWORD *v831; // rax
  int v832; // eax
  int v833; // edx
  int v834; // ebx
  int *v835; // r9
  int v836; // eax
  unsigned __int64 v837; // r9
  unsigned int v838; // r10d
  _DWORD *v839; // r9
  __int64 v840; // r11
  void *v841; // rcx
  int v842; // eax
  int v843; // edx
  int *v844; // r9
  int v845; // eax
  unsigned __int64 v846; // r9
  unsigned int v847; // r10d
  int v848; // r11d
  int v849; // eax
  _DWORD *v850; // r9
  _DWORD *v851; // rcx
  int v852; // eax
  int v853; // edx
  int *v854; // r9
  int v855; // eax
  unsigned __int64 v856; // r9
  unsigned int v857; // r10d
  int v858; // r11d
  int v859; // eax
  _DWORD *v860; // r9
  _DWORD *v861; // rcx
  int v862; // eax
  unsigned int v863; // ecx
  int v864; // r10d
  int v865; // eax
  unsigned int v866; // r10d
  int v867; // r9d
  int v868; // eax
  int v869; // r9d
  int v870; // eax
  int v871; // r9d
  int v872; // eax
  int v873; // r9d
  int v874; // eax
  int v875; // r9d
  int v876; // eax
  unsigned __int8 *v877; // r13
  unsigned int v878; // edi
  int v879; // r15d
  unsigned int *v880; // r12
  _QWORD *v881; // r14
  int v882; // esi
  unsigned int v883; // eax
  unsigned int v884; // ebx
  HANDLE v885; // rax
  char *v886; // rax
  char *v887; // rbx
  __int64 v888; // rdx
  LPVOID v889; // rcx
  HANDLE v890; // rax
  _QWORD *v891; // r14
  int v892; // esi
  unsigned __int64 v893; // rsi
  _BYTE *v894; // rax
  char *v895; // r12
  unsigned __int8 v896; // dl
  unsigned __int64 k; // rcx
  int v898; // edi
  signed int v899; // ebx
  unsigned __int8 *v900; // r9
  _BYTE *v901; // r10
  int v902; // r13d
  signed int v903; // r8d
  int v904; // edi
  char v905; // r11
  int v906; // eax
  int v907; // eax
  unsigned int v908; // edi
  int v909; // eax
  unsigned __int64 v910; // r15
  int v911; // r14d
  _BYTE *v912; // r12
  unsigned __int8 *v913; // rsi
  int v914; // r11d
  int v915; // r10d
  int v916; // eax
  int v917; // r11d
  int v918; // r10d
  int v919; // edi
  int v920; // ebx
  int v921; // edi
  unsigned int v922; // ebx
  unsigned int v923; // edi
  unsigned int v924; // ebx
  int v925; // edi
  int v926; // ebx
  unsigned int v927; // r9d
  int v928; // ebx
  int v929; // r9d
  unsigned int v930; // ebx
  unsigned int v931; // r9d
  unsigned int v932; // ebx
  int v933; // r9d
  int v934; // ebx
  int v935; // r9d
  int v936; // ebx
  int v937; // r9d
  int v938; // ebx
  int v939; // r9d
  int v940; // ebx
  unsigned int v941; // r9d
  int v942; // ebx
  unsigned int v943; // edi
  HANDLE v944; // rax
  _DWORD *v945; // rax
  _DWORD *v946; // rbx
  HANDLE v947; // rax
  void *v948; // rax
  HANDLE v949; // rax
  _OWORD *v950; // rax
  HANDLE v951; // rax
  _QWORD *v952; // rax
  void *v953; // rdi
  HANDLE v954; // rax
  void *v955; // rdi
  HANDLE v956; // rax
  void *v957; // rdi
  HANDLE v958; // rax
  HANDLE v959; // rax
  void *v960; // rbx
  HANDLE v961; // rax
  void *v962; // rbx
  HANDLE v963; // rax
  void *v964; // rbx
  HANDLE v965; // rax
  void *v966; // rbx
  HANDLE v967; // rax
  HANDLE v968; // rax
  const void **v969; // rdi
  int v970; // esi
  unsigned int v971; // eax
  unsigned int v972; // ebx
  HANDLE v973; // rax
  _DWORD *v974; // rax
  void *v975; // rbx
  int v976; // eax
  void *v977; // rcx
  int v978; // eax
  void *v979; // rcx
  int v980; // eax
  HANDLE v981; // rax
  int v982; // ebx
  int v983; // eax
  int v984; // ecx
  unsigned int v985; // eax
  int v986; // eax
  unsigned int v987; // r9d
  unsigned int v988; // ebx
  int v989; // esi
  HANDLE v990; // rax
  unsigned int *v991; // rax
  unsigned int *v992; // rcx
  unsigned int v993; // edi
  int v994; // r10d
  int v995; // r10d
  unsigned int *v996; // rax
  unsigned int *v997; // rcx
  unsigned int v998; // edi
  int v999; // r9d
  int v1000; // r10d
  int v1001; // r10d
  void *v1002; // rax
  int v1003; // r11d
  int v1004; // eax
  unsigned int v1005; // eax
  size_t v1006; // rdi
  FARPROC v1007; // rbx
  signed int v1008; // eax
  unsigned int v1009; // edx
  int v1010; // eax
  _QWORD *v1011; // rdi
  int v1012; // esi
  SIZE_T v1013; // r15
  char *v1014; // r13
  unsigned int *v1015; // r8
  SIZE_T v1016; // r12
  unsigned int *v1017; // r9
  unsigned int v1018; // r8d
  unsigned int *v1019; // rcx
  unsigned int v1020; // r9d
  SIZE_T v1021; // r14
  unsigned int v1022; // ecx
  HANDLE v1023; // rax
  _QWORD *v1024; // rax
  _QWORD *v1025; // rbx
  HANDLE v1026; // rax
  void *v1027; // rax
  const void *v1028; // r15
  HANDLE v1029; // rax
  void *v1030; // rax
  void *v1031; // r15
  HANDLE v1032; // rax
  void *v1033; // rax
  void *v1034; // r14
  HANDLE v1035; // rax
  void *v1036; // r14
  HANDLE v1037; // rax
  void *v1038; // r14
  HANDLE v1039; // rax
  HANDLE v1040; // rax
  void *v1041; // rbx
  HANDLE v1042; // rax
  void *v1043; // rbx
  HANDLE v1044; // rax
  void *v1045; // rbx
  HANDLE v1046; // rax
  HANDLE v1047; // rax
  int v1048; // esi
  unsigned __int8 *v1049; // rdi
  unsigned __int64 v1050; // r14
  void *v1051; // rax
  void *v1052; // rdx
  DirectUI *v1053; // r15
  unsigned __int8 *v1054; // r9
  _BYTE *v1055; // r10
  unsigned int v1056; // edi
  int v1057; // ebx
  int v1058; // r8d
  int v1059; // r13d
  char v1060; // r11
  int v1061; // eax
  unsigned int v1062; // ebx
  int v1063; // eax
  int v1064; // eax
  unsigned __int64 v1065; // r12
  _BYTE *v1066; // r15
  unsigned __int8 *v1067; // r14
  int v1068; // r11d
  int v1069; // r10d
  int v1070; // eax
  unsigned int v1071; // r11d
  int v1072; // edi
  int v1073; // r10d
  unsigned int v1074; // ebx
  int v1075; // edi
  unsigned int v1076; // ebx
  int v1077; // edi
  int v1078; // ebx
  unsigned int v1079; // edi
  int v1080; // ebx
  int v1081; // edi
  int v1082; // ebx
  unsigned int v1083; // edi
  int v1084; // ebx
  int v1085; // edi
  unsigned int v1086; // ebx
  int v1087; // edi
  int v1088; // ebx
  int v1089; // edi
  int v1090; // ebx
  unsigned int v1091; // r9d
  unsigned int v1092; // ebx
  int v1093; // r9d
  int v1094; // ebx
  unsigned int v1095; // r9d
  unsigned int v1096; // ebx
  unsigned int v1097; // ecx
  unsigned __int64 m; // rax
  DirectUI *v1099; // rbx
  int v1100; // edi
  HANDLE v1101; // rax
  int v1102; // r13d
  int v1103; // edx
  int v1104; // esi
  __int64 v1105; // rdx
  unsigned int v1106; // r10d
  SIZE_T v1107; // r14
  int v1108; // edx
  __int64 v1109; // r9
  const void *v1110; // rbx
  unsigned int *v1111; // r15
  unsigned int v1112; // r12d
  LPVOID v1113; // r9
  size_t v1114; // r11
  int *v1115; // r9
  size_t v1116; // r11
  int v1117; // eax
  unsigned __int64 v1118; // r9
  unsigned int v1119; // r10d
  HANDLE v1120; // rax
  unsigned int *v1121; // rax
  void *v1122; // rbx
  HANDLE v1123; // rax
  _QWORD *v1124; // rdi
  void *v1125; // rbx
  HANDLE v1126; // rax
  void *v1127; // rbx
  HANDLE v1128; // rax
  void *v1129; // rbx
  HANDLE v1130; // rax
  HANDLE v1131; // rax
  void *v1132; // rbx
  HANDLE v1133; // rax
  void *v1134; // rbx
  HANDLE v1135; // rax
  void *v1136; // rbx
  HANDLE v1137; // rax
  void *v1138; // rbx
  HANDLE v1139; // rax
  void *v1140; // rbx
  HANDLE v1141; // rax
  HANDLE v1142; // rax
  void *v1143; // rbx
  HANDLE v1144; // rax
  int v1145; // r9d
  int *v1146; // rax
  void *v1147; // rcx
  unsigned int v1148; // r10d
  int v1149; // r9d
  int v1150; // r9d
  _QWORD *v1151; // rax
  void *v1152; // rcx
  unsigned int v1153; // r10d
  int v1154; // r9d
  int v1155; // r9d
  _DWORD *v1156; // rax
  void *v1157; // rcx
  unsigned int v1158; // r10d
  int v1159; // r9d
  int v1160; // r10d
  void *v1161; // rbx
  void *v1162; // rcx
  unsigned int v1163; // r11d
  int v1164; // eax
  int v1165; // r9d
  int v1166; // r9d
  _DWORD *v1167; // rax
  unsigned int *v1168; // rcx
  unsigned int v1169; // edi
  unsigned int v1170; // r10d
  unsigned int v1171; // r11d
  int v1172; // r9d
  int v1173; // r9d
  _DWORD *v1174; // rax
  int v1175; // ecx
  int *v1176; // r9
  unsigned __int64 v1177; // r9
  int v1178; // r10d
  int v1179; // ebx
  _DWORD *v1180; // r9
  void *v1181; // rcx
  int *v1182; // r9
  unsigned __int64 v1183; // r9
  int v1184; // r10d
  int v1185; // ebx
  unsigned int *v1186; // r9
  void *v1187; // rcx
  int *v1188; // r9
  unsigned __int64 v1189; // r9
  int v1190; // r10d
  int v1191; // eax
  _DWORD *v1192; // r9
  _QWORD *v1193; // rcx
  unsigned int v1194; // ecx
  unsigned int v1195; // r9d
  unsigned __int8 *v1196; // rbx
  unsigned __int64 v1197; // r15
  int v1198; // r13d
  unsigned int *v1199; // r12
  int v1200; // edi
  unsigned int v1201; // eax
  unsigned int v1202; // ebx
  HANDLE v1203; // rax
  char *v1204; // rax
  char *v1205; // rbx
  __int64 v1206; // rdx
  LPVOID v1207; // rcx
  HANDLE v1208; // rax
  int v1209; // edi
  _QWORD *v1210; // r14
  int v1211; // edi
  _BYTE *v1212; // rax
  char *v1213; // r13
  unsigned __int8 v1214; // dl
  unsigned __int64 v1215; // rcx
  int v1216; // edi
  unsigned __int8 *v1217; // r10
  signed int v1218; // ebx
  _BYTE *v1219; // r9
  signed int v1220; // r8d
  int v1221; // edi
  int v1222; // r12d
  char v1223; // r11
  int v1224; // eax
  unsigned int v1225; // edi
  int v1226; // eax
  int v1227; // eax
  unsigned __int64 v1228; // r12
  int v1229; // r14d
  _BYTE *v1230; // r15
  int v1231; // r13d
  unsigned __int8 *v1232; // rdx
  int v1233; // r11d
  int v1234; // eax
  int v1235; // r10d
  int v1236; // r10d
  int v1237; // edi
  int v1238; // ebx
  int v1239; // edi
  unsigned int v1240; // ebx
  unsigned int v1241; // edi
  unsigned int v1242; // ebx
  int v1243; // edi
  int v1244; // ebx
  unsigned int v1245; // r9d
  int v1246; // ebx
  int v1247; // r9d
  unsigned int v1248; // ebx
  unsigned int v1249; // r9d
  unsigned int v1250; // ebx
  int v1251; // r9d
  int v1252; // ebx
  int v1253; // r9d
  int v1254; // ebx
  int v1255; // r9d
  int v1256; // ebx
  int v1257; // r9d
  int v1258; // ebx
  unsigned int v1259; // r9d
  int v1260; // ebx
  unsigned int v1261; // edi
  HANDLE v1262; // rax
  _DWORD *v1263; // rax
  _DWORD *v1264; // rbx
  HANDLE v1265; // rax
  void *v1266; // rax
  HANDLE v1267; // rax
  _OWORD *v1268; // rax
  HANDLE v1269; // rax
  _QWORD *v1270; // rax
  void *v1271; // r15
  HANDLE v1272; // rax
  void *v1273; // r15
  HANDLE v1274; // rax
  void *v1275; // r15
  HANDLE v1276; // rax
  HANDLE v1277; // rax
  void *v1278; // rbx
  HANDLE v1279; // rax
  void *v1280; // rbx
  HANDLE v1281; // rax
  void *v1282; // rbx
  HANDLE v1283; // rax
  void *v1284; // rbx
  HANDLE v1285; // rax
  HANDLE v1286; // rax
  const void **v1287; // r14
  int v1288; // ecx
  int v1289; // edi
  unsigned int v1290; // eax
  unsigned int v1291; // ebx
  HANDLE v1292; // rax
  _DWORD *v1293; // rax
  void *v1294; // rbx
  int v1295; // eax
  void *v1296; // rcx
  int v1297; // eax
  void *v1298; // rcx
  int v1299; // eax
  HANDLE v1300; // rax
  int v1301; // ebx
  int v1302; // eax
  int v1303; // ecx
  unsigned int v1304; // eax
  int v1305; // eax
  unsigned int v1306; // r9d
  unsigned int v1307; // ebx
  int v1308; // edi
  HANDLE v1309; // rax
  unsigned int *v1310; // rax
  unsigned int *v1311; // rcx
  unsigned int v1312; // r14d
  int v1313; // r10d
  int v1314; // r10d
  unsigned int *v1315; // rax
  unsigned int *v1316; // rcx
  unsigned int v1317; // r14d
  int v1318; // r9d
  int v1319; // r10d
  int v1320; // r10d
  void *v1321; // rax
  int v1322; // ecx
  int v1323; // r11d
  int v1324; // eax
  unsigned int v1325; // eax
  size_t v1326; // rdi
  FARPROC ProcAddress; // rbx
  signed int LastError; // eax
  unsigned int v1329; // edx
  int v1330; // eax
  _QWORD *v1331; // r14
  int v1332; // edi
  SIZE_T v1333; // r13
  unsigned int *v1334; // rcx
  unsigned int *v1335; // r9
  SIZE_T v1336; // r12
  unsigned int *v1337; // rcx
  unsigned int v1338; // r9d
  unsigned int *v1339; // r10
  unsigned int v1340; // r8d
  SIZE_T v1341; // r15
  unsigned int v1342; // ecx
  HANDLE v1343; // rax
  _QWORD *v1344; // rax
  _QWORD *v1345; // rbx
  HANDLE v1346; // rax
  void *v1347; // rax
  char *v1348; // r13
  HANDLE v1349; // rax
  void *v1350; // rax
  void *v1351; // r12
  HANDLE v1352; // rax
  void *v1353; // rax
  void *v1354; // r15
  HANDLE v1355; // rax
  void *v1356; // r15
  HANDLE v1357; // rax
  void *v1358; // r15
  HANDLE v1359; // rax
  HANDLE v1360; // rax
  void *v1361; // rbx
  HANDLE v1362; // rax
  void *v1363; // rbx
  HANDLE v1364; // rax
  void *v1365; // rbx
  HANDLE v1366; // rax
  HANDLE v1367; // rax
  DirectUI *v1368; // rbx
  int v1369; // edi
  unsigned __int8 *v1370; // r14
  __int64 v1371; // r15
  unsigned __int64 v1372; // r15
  void *v1373; // rax
  unsigned __int64 v1374; // rdx
  DirectUI *v1375; // r12
  unsigned __int8 *v1376; // r10
  _BYTE *v1377; // r9
  int v1378; // r13d
  int v1379; // r8d
  int v1380; // ebx
  char v1381; // r14
  int v1382; // eax
  unsigned int v1383; // ebx
  unsigned int v1384; // r14d
  int v1385; // eax
  int v1386; // eax
  int v1387; // ebx
  unsigned __int64 v1388; // rax
  BOOL v1389; // edi
  _BYTE *v1390; // r12
  unsigned __int8 *v1391; // r15
  unsigned __int64 v1392; // rdx
  int v1393; // r11d
  int v1394; // r10d
  int v1395; // eax
  int v1396; // r11d
  int v1397; // r14d
  int v1398; // r10d
  unsigned int v1399; // ebx
  int v1400; // r14d
  unsigned int v1401; // ebx
  int v1402; // r14d
  int v1403; // ebx
  unsigned int v1404; // r14d
  int v1405; // ebx
  int v1406; // r14d
  int v1407; // ebx
  unsigned int v1408; // r14d
  int v1409; // ebx
  int v1410; // r14d
  unsigned int v1411; // ebx
  int v1412; // r14d
  int v1413; // ebx
  int v1414; // r14d
  int v1415; // ebx
  unsigned int v1416; // r9d
  unsigned int v1417; // ebx
  int v1418; // r9d
  int v1419; // ebx
  unsigned int v1420; // r9d
  unsigned int v1421; // ebx
  int v1422; // ecx
  unsigned __int64 i; // rax
  int v1424; // r14d
  HANDLE v1425; // rax
  int v1426; // edx
  int v1427; // edi
  __int64 v1428; // rdx
  SIZE_T v1429; // r15
  int v1430; // edx
  __int64 v1431; // r9
  const void *v1432; // rbx
  unsigned int *v1433; // r12
  int v1434; // r13d
  void *v1435; // r9
  size_t v1436; // r11
  int *v1437; // r9
  size_t v1438; // r11
  int v1439; // eax
  unsigned __int64 v1440; // r9
  unsigned int v1441; // r10d
  HANDLE v1442; // rax
  unsigned int *v1443; // rax
  void *v1444; // r14
  HANDLE v1445; // rax
  _QWORD *v1446; // r14
  void *v1447; // rbx
  HANDLE v1448; // rax
  void *v1449; // rbx
  HANDLE v1450; // rax
  void *v1451; // rbx
  HANDLE v1452; // rax
  HANDLE v1453; // rax
  void *v1454; // rbx
  HANDLE v1455; // rax
  void *v1456; // rbx
  HANDLE v1457; // rax
  _QWORD *v1458; // r14
  void *v1459; // rbx
  HANDLE v1460; // rax
  void *v1461; // rbx
  HANDLE v1462; // rax
  void *v1463; // rbx
  HANDLE v1464; // rax
  HANDLE v1465; // rax
  void *v1466; // rbx
  HANDLE v1467; // rax
  unsigned int *v1468; // rbx
  int v1469; // edx
  unsigned int v1470; // r9d
  int v1471; // r10d
  int *v1472; // rax
  int v1473; // r9d
  int v1474; // r9d
  _QWORD *v1475; // rax
  void *v1476; // rbx
  HANDLE v1477; // rax
  void *v1478; // rbx
  HANDLE v1479; // rax
  HANDLE v1480; // rax
  HANDLE v1481; // rax
  int v1482; // ebx
  char v1483; // bl
  bool v1484; // zf
  CFilePropSheetPage *v1485; // rax
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *j; // [rsp+40h] [rbp-C8h] BYREF
  void *v1489; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int *v1490; // [rsp+50h] [rbp-B8h]
  unsigned int *v1491; // [rsp+58h] [rbp-B0h]
  __int64 v1492; // [rsp+60h] [rbp-A8h]
  size_t v1493; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v1494; // [rsp+70h] [rbp-98h]
  size_t v1495; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v1496; // [rsp+80h] [rbp-88h]
  _BYTE v1497[12]; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v1498; // [rsp+90h] [rbp-78h]
  _BYTE lpMem[12]; // [rsp+94h] [rbp-74h] BYREF
  int v1500; // [rsp+A0h] [rbp-68h] BYREF
  size_t v1501; // [rsp+A8h] [rbp-60h] BYREF
  void *v1502; // [rsp+B0h] [rbp-58h] BYREF
  LPVOID v1503; // [rsp+B8h] [rbp-50h] BYREF
  int v1504; // [rsp+C0h] [rbp-48h]
  int v1505; // [rsp+C4h] [rbp-44h]
  int v1506; // [rsp+C8h] [rbp-40h]
  unsigned int v1507; // [rsp+CCh] [rbp-3Ch]
  int v1508; // [rsp+D0h] [rbp-38h]
  int v1509; // [rsp+D4h] [rbp-34h]
  int v1510; // [rsp+D8h] [rbp-30h]
  int v1511; // [rsp+DCh] [rbp-2Ch]
  int v1512; // [rsp+E0h] [rbp-28h]
  int v1513; // [rsp+E4h] [rbp-24h]
  int v1514; // [rsp+E8h] [rbp-20h]
  unsigned int v1515; // [rsp+ECh] [rbp-1Ch]
  int v1516; // [rsp+F0h] [rbp-18h]
  unsigned int v1517; // [rsp+F4h] [rbp-14h]
  unsigned int v1518; // [rsp+F8h] [rbp-10h]
  unsigned int v1519; // [rsp+FCh] [rbp-Ch]
  unsigned int v1520; // [rsp+100h] [rbp-8h]
  _BYTE v1521[12]; // [rsp+104h] [rbp-4h] BYREF
  unsigned int v1522; // [rsp+110h] [rbp+8h]
  _BYTE v1523[12]; // [rsp+114h] [rbp+Ch] BYREF
  LPVOID v1524; // [rsp+120h] [rbp+18h]
  LPVOID v1525; // [rsp+128h] [rbp+20h] BYREF
  size_t pcchLength; // [rsp+130h] [rbp+28h] BYREF
  void *v1527; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v1528; // [rsp+140h] [rbp+38h]
  unsigned int v1529; // [rsp+144h] [rbp+3Ch]
  unsigned int v1530; // [rsp+148h] [rbp+40h]
  unsigned int v1531; // [rsp+14Ch] [rbp+44h]
  int v1532; // [rsp+150h] [rbp+48h]
  LPVOID v1533; // [rsp+158h] [rbp+50h]
  int v1534; // [rsp+160h] [rbp+58h]
  BOOL v1535; // [rsp+164h] [rbp+5Ch] BYREF
  unsigned int v1536; // [rsp+168h] [rbp+60h] BYREF
  int v1537; // [rsp+16Ch] [rbp+64h]
  int v1538; // [rsp+170h] [rbp+68h]
  unsigned int v1539; // [rsp+174h] [rbp+6Ch] BYREF
  unsigned int v1540; // [rsp+178h] [rbp+70h] BYREF
  unsigned int v1541; // [rsp+17Ch] [rbp+74h] BYREF
  unsigned int v1542; // [rsp+180h] [rbp+78h]
  unsigned int v1543; // [rsp+184h] [rbp+7Ch]
  unsigned int v1544; // [rsp+188h] [rbp+80h]
  _BYTE v1545[12]; // [rsp+18Ch] [rbp+84h] BYREF
  unsigned int v1546; // [rsp+198h] [rbp+90h]
  unsigned int v1547; // [rsp+19Ch] [rbp+94h]
  int v1548; // [rsp+1A0h] [rbp+98h]
  _BYTE v1549[12]; // [rsp+1A4h] [rbp+9Ch] BYREF
  int v1550; // [rsp+1B0h] [rbp+A8h]
  int v1551; // [rsp+1B4h] [rbp+ACh]
  int v1552; // [rsp+1B8h] [rbp+B0h]
  int v1553; // [rsp+1BCh] [rbp+B4h]
  int v1554; // [rsp+1C0h] [rbp+B8h]
  int v1555; // [rsp+1C4h] [rbp+BCh]
  int v1556; // [rsp+1C8h] [rbp+C0h]
  int v1557; // [rsp+1CCh] [rbp+C4h]
  unsigned int v1558; // [rsp+1D0h] [rbp+C8h] BYREF
  unsigned int v1559; // [rsp+1D4h] [rbp+CCh] BYREF
  int v1560; // [rsp+1D8h] [rbp+D0h]
  unsigned int v1561; // [rsp+1DCh] [rbp+D4h] BYREF
  int v1562; // [rsp+1E0h] [rbp+D8h]
  unsigned int v1563; // [rsp+1E4h] [rbp+DCh]
  int v1564; // [rsp+1E8h] [rbp+E0h]
  int v1565; // [rsp+1ECh] [rbp+E4h]
  int v1566; // [rsp+1F0h] [rbp+E8h]
  unsigned int v1567; // [rsp+1F4h] [rbp+ECh] BYREF
  int v1568; // [rsp+1F8h] [rbp+F0h]
  int v1569; // [rsp+1FCh] [rbp+F4h]
  int v1570; // [rsp+200h] [rbp+F8h]
  unsigned int v1571; // [rsp+204h] [rbp+FCh]
  int v1572; // [rsp+208h] [rbp+100h]
  int v1573; // [rsp+20Ch] [rbp+104h]
  int v1574; // [rsp+210h] [rbp+108h]
  int v1575; // [rsp+214h] [rbp+10Ch]
  int v1576; // [rsp+218h] [rbp+110h]
  unsigned int v1577; // [rsp+21Ch] [rbp+114h]
  int v1578; // [rsp+220h] [rbp+118h]
  DirectUI *v1579; // [rsp+228h] [rbp+120h]
  DirectUI *v1580; // [rsp+230h] [rbp+128h]
  DirectUI *v1581; // [rsp+238h] [rbp+130h]
  DirectUI *v1582; // [rsp+240h] [rbp+138h]
  int v1583; // [rsp+248h] [rbp+140h]
  _BYTE v1584[12]; // [rsp+24Ch] [rbp+144h] BYREF
  int v1585; // [rsp+258h] [rbp+150h]
  _BYTE v1586[12]; // [rsp+25Ch] [rbp+154h] BYREF
  int v1587; // [rsp+268h] [rbp+160h]
  int v1588; // [rsp+270h] [rbp+168h] BYREF
  int v1589; // [rsp+278h] [rbp+170h] BYREF
  unsigned int v1590; // [rsp+280h] [rbp+178h] BYREF
  unsigned int v1591; // [rsp+284h] [rbp+17Ch]
  unsigned int v1592; // [rsp+288h] [rbp+180h]
  unsigned int v1593; // [rsp+28Ch] [rbp+184h] BYREF
  int v1594; // [rsp+290h] [rbp+188h] BYREF
  unsigned int v1595; // [rsp+298h] [rbp+190h]
  unsigned int v1596; // [rsp+29Ch] [rbp+194h]
  unsigned int v1597; // [rsp+2A0h] [rbp+198h]
  unsigned int v1598; // [rsp+2A4h] [rbp+19Ch]
  int v1599; // [rsp+2A8h] [rbp+1A0h] BYREF
  int v1600; // [rsp+2B0h] [rbp+1A8h] BYREF
  int v1601; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v1602; // [rsp+2C0h] [rbp+1B8h] BYREF
  unsigned int v1603; // [rsp+2C8h] [rbp+1C0h] BYREF
  unsigned int v1604; // [rsp+2CCh] [rbp+1C4h] BYREF
  unsigned int v1605; // [rsp+2D0h] [rbp+1C8h]
  int v1606; // [rsp+2D4h] [rbp+1CCh]
  unsigned int v1607; // [rsp+2D8h] [rbp+1D0h]
  int v1608; // [rsp+2DCh] [rbp+1D4h]
  unsigned int v1609; // [rsp+2E0h] [rbp+1D8h]
  int v1610; // [rsp+2E8h] [rbp+1E0h] BYREF
  int v1611; // [rsp+2F0h] [rbp+1E8h]
  unsigned int v1612; // [rsp+2F4h] [rbp+1ECh]
  int v1613; // [rsp+2F8h] [rbp+1F0h]
  LPVOID v1614; // [rsp+300h] [rbp+1F8h]
  LPVOID v1615; // [rsp+308h] [rbp+200h]
  LPVOID v1616; // [rsp+310h] [rbp+208h]
  LPVOID v1617; // [rsp+318h] [rbp+210h]
  CFilePropSheetPage *v1618; // [rsp+320h] [rbp+218h]
  int VolumeFlags; // [rsp+328h] [rbp+220h]
  int v1620; // [rsp+32Ch] [rbp+224h]
  unsigned int v1621; // [rsp+330h] [rbp+228h]
  int v1622; // [rsp+334h] [rbp+22Ch]
  int v1623; // [rsp+338h] [rbp+230h]
  int v1624; // [rsp+33Ch] [rbp+234h]
  LPVOID v1625; // [rsp+340h] [rbp+238h]
  int v1626; // [rsp+348h] [rbp+240h]
  int v1627; // [rsp+34Ch] [rbp+244h]
  int v1628; // [rsp+350h] [rbp+248h]
  int v1629; // [rsp+354h] [rbp+24Ch]
  int v1630; // [rsp+358h] [rbp+250h]
  LPVOID v1631; // [rsp+360h] [rbp+258h]
  int v1632; // [rsp+368h] [rbp+260h]
  int *v1633; // [rsp+370h] [rbp+268h] BYREF
  int v1634; // [rsp+378h] [rbp+270h]
  LPVOID v1635; // [rsp+380h] [rbp+278h]
  int v1636; // [rsp+388h] [rbp+280h]
  LPVOID v1637; // [rsp+390h] [rbp+288h]
  int v1638; // [rsp+398h] [rbp+290h]
  size_t v1639; // [rsp+3A0h] [rbp+298h] BYREF
  int v1640; // [rsp+3A8h] [rbp+2A0h]
  int v1641; // [rsp+3ACh] [rbp+2A4h]
  int v1642; // [rsp+3B0h] [rbp+2A8h]
  unsigned int v1643; // [rsp+3B4h] [rbp+2ACh]
  unsigned int v1644; // [rsp+3B8h] [rbp+2B0h]
  int v1645; // [rsp+3BCh] [rbp+2B4h]
  int v1646; // [rsp+3C0h] [rbp+2B8h]
  int v1647; // [rsp+3C4h] [rbp+2BCh]
  int v1648; // [rsp+3C8h] [rbp+2C0h]
  int v1649; // [rsp+3CCh] [rbp+2C4h]
  int v1650; // [rsp+3D0h] [rbp+2C8h]
  int v1651; // [rsp+3D4h] [rbp+2CCh]
  unsigned int v1652; // [rsp+3D8h] [rbp+2D0h]
  int v1653; // [rsp+3DCh] [rbp+2D4h]
  unsigned int v1654; // [rsp+3E0h] [rbp+2D8h]
  int v1655; // [rsp+3E4h] [rbp+2DCh]
  int v1656; // [rsp+3E8h] [rbp+2E0h]
  int v1657; // [rsp+3ECh] [rbp+2E4h]
  int v1658; // [rsp+3F0h] [rbp+2E8h]
  int v1659; // [rsp+3F4h] [rbp+2ECh]
  int v1660; // [rsp+3F8h] [rbp+2F0h]
  int v1661; // [rsp+3FCh] [rbp+2F4h]
  size_t Size; // [rsp+400h] [rbp+2F8h]
  unsigned __int64 v1663; // [rsp+408h] [rbp+300h]
  size_t v1664; // [rsp+410h] [rbp+308h]
  unsigned __int64 v1665; // [rsp+418h] [rbp+310h] BYREF
  unsigned __int64 v1666; // [rsp+420h] [rbp+318h] BYREF
  unsigned __int64 v1667; // [rsp+428h] [rbp+320h]
  unsigned __int64 v1668; // [rsp+430h] [rbp+328h]
  unsigned __int64 v1669; // [rsp+438h] [rbp+330h]
  size_t v1670; // [rsp+440h] [rbp+338h]
  unsigned __int64 v1671; // [rsp+448h] [rbp+340h]
  unsigned __int64 v1672; // [rsp+450h] [rbp+348h] BYREF
  size_t v1673; // [rsp+458h] [rbp+350h]
  size_t v1674; // [rsp+460h] [rbp+358h]
  size_t v1675; // [rsp+468h] [rbp+360h]
  unsigned __int64 v1676; // [rsp+470h] [rbp+368h]
  unsigned __int64 v1677; // [rsp+478h] [rbp+370h] BYREF
  unsigned __int64 v1678; // [rsp+480h] [rbp+378h]
  unsigned __int64 v1679; // [rsp+488h] [rbp+380h]
  size_t v1680; // [rsp+490h] [rbp+388h]
  size_t v1681; // [rsp+498h] [rbp+390h]
  unsigned __int64 v1682; // [rsp+4A0h] [rbp+398h]
  size_t v1683; // [rsp+4A8h] [rbp+3A0h]
  __int64 v1684; // [rsp+4B0h] [rbp+3A8h]
  int *v1685; // [rsp+4B8h] [rbp+3B0h]
  _QWORD *v1686; // [rsp+4C0h] [rbp+3B8h]
  __int64 v1687; // [rsp+4C8h] [rbp+3C0h]
  _DWORD *v1688; // [rsp+4D0h] [rbp+3C8h]
  int v1689; // [rsp+4D8h] [rbp+3D0h]
  void *v1690; // [rsp+4E0h] [rbp+3D8h]
  void *v1691; // [rsp+4E8h] [rbp+3E0h]
  _DWORD *v1692; // [rsp+4F0h] [rbp+3E8h]
  int *v1693; // [rsp+4F8h] [rbp+3F0h]
  _DWORD *v1694; // [rsp+500h] [rbp+3F8h]
  _DWORD *v1695; // [rsp+508h] [rbp+400h]
  __int64 v1696; // [rsp+510h] [rbp+408h]
  unsigned int *v1697; // [rsp+518h] [rbp+410h]
  void *v1698; // [rsp+520h] [rbp+418h]
  __int64 v1699; // [rsp+528h] [rbp+420h]
  void *v1700; // [rsp+530h] [rbp+428h]
  void *v1701; // [rsp+538h] [rbp+430h]
  unsigned __int64 v1702; // [rsp+540h] [rbp+438h]
  size_t v1703; // [rsp+548h] [rbp+440h]
  char *v1704; // [rsp+550h] [rbp+448h]
  __int64 v1705; // [rsp+558h] [rbp+450h]
  __int64 *v1706; // [rsp+560h] [rbp+458h]
  __int64 v1707; // [rsp+568h] [rbp+460h]
  __int64 v1708; // [rsp+570h] [rbp+468h]
  void *v1709; // [rsp+578h] [rbp+470h]
  unsigned int *v1710; // [rsp+580h] [rbp+478h]
  void *v1711; // [rsp+588h] [rbp+480h]
  __int64 v1712; // [rsp+590h] [rbp+488h]
  char *v1713; // [rsp+598h] [rbp+490h]
  unsigned int *v1714; // [rsp+5A0h] [rbp+498h]
  __int64 v1715; // [rsp+5A8h] [rbp+4A0h]
  void *v1716; // [rsp+5B0h] [rbp+4A8h]
  __int64 v1717; // [rsp+5B8h] [rbp+4B0h]
  HMODULE v1718; // [rsp+5C0h] [rbp+4B8h] BYREF
  void *v1719; // [rsp+5C8h] [rbp+4C0h]
  __int64 *v1720; // [rsp+5D0h] [rbp+4C8h]
  unsigned int *v1721; // [rsp+5D8h] [rbp+4D0h]
  _OWORD *v1722; // [rsp+5E0h] [rbp+4D8h]
  unsigned int *v1723; // [rsp+5E8h] [rbp+4E0h]
  HMODULE phModule; // [rsp+5F0h] [rbp+4E8h] BYREF
  HMODULE v1725[2]; // [rsp+5F8h] [rbp+4F0h] BYREF
  __int64 *v1726; // [rsp+608h] [rbp+500h]
  void *v1727; // [rsp+610h] [rbp+508h]
  unsigned int v1728; // [rsp+618h] [rbp+510h]
  __int64 *v1729; // [rsp+620h] [rbp+518h]
  int v1730; // [rsp+628h] [rbp+520h]
  void *v1731; // [rsp+630h] [rbp+528h]
  int v1732; // [rsp+638h] [rbp+530h]
  void *v1733; // [rsp+640h] [rbp+538h]
  unsigned int v1734; // [rsp+648h] [rbp+540h]
  void *v1735; // [rsp+650h] [rbp+548h]
  void *Src; // [rsp+658h] [rbp+550h]
  _DWORD *v1737; // [rsp+660h] [rbp+558h]
  void *v1738; // [rsp+668h] [rbp+560h]
  _OWORD *v1739; // [rsp+670h] [rbp+568h]
  int v1740; // [rsp+678h] [rbp+570h]
  unsigned __int64 v1741; // [rsp+680h] [rbp+578h]
  HMODULE hModule; // [rsp+688h] [rbp+580h] BYREF
  char *v1743; // [rsp+690h] [rbp+588h]
  _QWORD *v1744; // [rsp+698h] [rbp+590h]
  _QWORD v1745[2]; // [rsp+6A0h] [rbp+598h] BYREF
  int v1746; // [rsp+6B0h] [rbp+5A8h]
  unsigned __int64 v1747; // [rsp+6B4h] [rbp+5ACh]
  _QWORD v1748[2]; // [rsp+6C0h] [rbp+5B8h] BYREF
  int v1749; // [rsp+6D0h] [rbp+5C8h]
  unsigned __int64 v1750; // [rsp+6D4h] [rbp+5CCh]
  _QWORD v1751[2]; // [rsp+6E0h] [rbp+5D8h] BYREF
  int v1752; // [rsp+6F0h] [rbp+5E8h]
  unsigned __int64 v1753; // [rsp+6F4h] [rbp+5ECh]
  _QWORD v1754[2]; // [rsp+700h] [rbp+5F8h] BYREF
  int v1755; // [rsp+710h] [rbp+608h]
  unsigned __int64 v1756; // [rsp+714h] [rbp+60Ch]
  int *v1757; // [rsp+720h] [rbp+618h]
  __int64 v1758; // [rsp+728h] [rbp+620h]
  _QWORD *v1759; // [rsp+730h] [rbp+628h]
  _QWORD *v1760; // [rsp+738h] [rbp+630h]
  __int64 v1761; // [rsp+740h] [rbp+638h]
  int *v1762; // [rsp+748h] [rbp+640h]
  WCHAR szVolumeName[264]; // [rsp+758h] [rbp+650h] BYREF

  v1 = *((_QWORD *)this + 226);
  v1618 = this;
  *(_DWORD *)(v1 + 8) = 1;
  if ( (unsigned int)HIDA_GetCount(*(HGLOBAL *)(*((_QWORD *)this + 226) + 1152LL)) != 1 )
  {
    *(_DWORD *)(*((_QWORD *)this + 226) + 1168LL) = 1;
    return 0LL;
  }
  if ( (unsigned int)HIDA_FillFindData(
                       *(_QWORD *)(*((_QWORD *)this + 226) + 1152LL),
                       0LL,
                       (char *)this + 24,
                       *((_QWORD *)this + 226) + 560LL,
                       0) )
  {
    v3 = (_OWORD *)((char *)this + 584);
    v4 = (_OWORD *)(*((_QWORD *)this + 226) + 560LL);
    v5 = 4LL;
    do
    {
      *v3 = *v4;
      v3[1] = v4[1];
      v3[2] = v4[2];
      v3[3] = v4[3];
      v3[4] = v4[4];
      v3[5] = v4[5];
      v3[6] = v4[6];
      v3 += 8;
      v6 = v4[7];
      v4 += 8;
      *(v3 - 1) = v6;
      --v5;
    }
    while ( v5 );
    *v3 = *v4;
    v3[1] = v4[1];
    v3[2] = v4[2];
    v3[3] = v4[3];
    v3[4] = v4[4];
    v7 = HIDA_ILClone(*(HGLOBAL *)(*((_QWORD *)this + 226) + 1152LL), 0);
    *((_QWORD *)this + 68) = v7;
    if ( v7 )
    {
      v1535 = 16;
      if ( (int)SHGetNameAndFlagsW(v7, 0, 0LL, 0, &v1535) >= 0 && (v1535 & 0x10) == 0 )
        *((_DWORD *)this + 610) = 1;
    }
    if ( (*(_BYTE *)(*((_QWORD *)this + 226) + 560LL) & 0x10) != 0 )
    {
      *((_DWORD *)this + 455) = 1;
      if ( (int)_GetVolumeNameForVolumeMountPoint((const unsigned __int16 *)this + 12, &szVolumeName, v8) >= 0 )
        *((_DWORD *)this + 2) = 1;
      if ( !*((_DWORD *)this + 2)
        && (unsigned int)PathIsShortcut((LPCWSTR)this + 12, *(_DWORD *)(*((_QWORD *)this + 226) + 560LL)) )
      {
        *((_DWORD *)this + 426) = 1;
      }
    }
    VolumeFlags = GetVolumeFlags((char *)this + 24, (LPWSTR)this + 854, 0x30u);
    if ( (VolumeFlags & 0x10) != 0 )
      *(_DWORD *)(*((_QWORD *)this + 226) + 1172LL) = 1;
    v1613 = 0;
    v1552 = 0;
    v1633 = 0LL;
    v1606 = 0;
    v1503 = 0LL;
    v1557 = 0;
    v1598 = 0;
    v9 = LocalAlloc(0x40u, 4uLL);
    SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1503, v9);
    v1535 = -1;
    v10 = 0LL;
    v1527 = v1503;
    v11 = -1073741801;
    v12 = -2147024882;
    if ( !v1503 )
    {
      v11 = -2147024882;
LABEL_1019:
      v726 = v1550;
      goto LABEL_1020;
    }
    Src = &unk_180713620;
    v13 = 0LL;
    v1498 = 0;
    memset(lpMem, 0, sizeof(lpMem));
    v1608 = 0;
    v1548 = 0;
    memset(v1549, 0, sizeof(v1549));
    v1551 = 0;
    Size = 160LL;
    ProcessHeap = GetProcessHeap();
    v15 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
    if ( !v15 )
      goto LABEL_41;
    memcpy_0(v15, Src, Size);
    v16 = (unsigned int)Size;
    v13 = (unsigned int *)v15;
    v1490 = (unsigned int *)v15;
    v1683 = 8LL;
    v1738 = &unk_1807136C0;
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, 8uLL);
    if ( !v18 )
    {
      v10 = 0LL;
LABEL_41:
      v30 = *(void **)&lpMem[4];
      *(_DWORD *)lpMem = 0;
      v1498 = 0;
      if ( *(_QWORD *)&lpMem[4] )
      {
        v31 = GetProcessHeap();
        HeapFree(v31, 0, v30);
        *(_QWORD *)&lpMem[4] = 0LL;
      }
      v32 = *(void **)&v1549[4];
      *(_DWORD *)v1549 = 0;
      v1548 = 0;
      if ( *(_QWORD *)&v1549[4] )
      {
        v33 = GetProcessHeap();
        HeapFree(v33, 0, v32);
        *(_QWORD *)&v1549[4] = 0LL;
      }
      if ( v13 )
      {
        v34 = GetProcessHeap();
        HeapFree(v34, 0, v13);
      }
      if ( v10 )
      {
        v35 = GetProcessHeap();
        HeapFree(v35, 0, v10);
      }
      if ( v11 < 0 )
        goto LABEL_1019;
      if ( !v1557 )
      {
LABEL_1017:
        v726 = v1606;
        v1728 = v1598;
        v1503 = 0LL;
        v1633 = (int *)v1527;
LABEL_1020:
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1503);
        if ( v11 >= 0 && v726 == 4 )
          v1613 = *v1633;
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1633);
        v1639 = 0LL;
        v1611 = 0;
        v1525 = 0LL;
        v1560 = 0;
        v1609 = 0;
        v727 = LocalAlloc(0x40u, 4uLL);
        SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1525, v727);
        pcchLength = (size_t)v1525;
        if ( !v1525 )
          goto LABEL_2039;
        v1496 = 0;
        memset(v1497, 0, sizeof(v1497));
        v728 = 0LL;
        memset(v1545, 0, sizeof(v1545));
        v729 = 0LL;
        v1711 = &unk_180713620;
        v1587 = 0;
        v1544 = 0;
        v1553 = 0;
        v1664 = 160LL;
        v730 = GetProcessHeap();
        v731 = (unsigned int *)HeapAlloc(v730, 8u, 0xA0uLL);
        v732 = 0LL;
        v733 = v731;
        if ( !v731 )
        {
          v12 = -1073741801;
          goto LABEL_1047;
        }
        memcpy_0(v731, v1711, v1664);
        v734 = (unsigned int)v1664;
        v728 = v733;
        v1490 = v733;
        v1674 = 8LL;
        v1733 = &unk_1807136C0;
        v735 = GetProcessHeap();
        v736 = (unsigned int *)HeapAlloc(v735, 8u, 8uLL);
        v732 = 0LL;
        v737 = v736;
        if ( !v736 )
        {
          v12 = -1073741801;
          goto LABEL_1047;
        }
        memcpy_0(v736, v1733, v1674);
        v738 = v1674;
        v729 = v737;
        v1491 = v737;
        v1676 = __rdtsc();
        LODWORD(dwBytes) = 0;
        v739 = RtlUIntAdd(4u, 4, &v1489);
        v740 = v1532;
        v12 = v739;
        if ( v739 >= 0 )
          v740 = (int)v1489;
        v1532 = v740;
        if ( v739 < 0 )
          goto LABEL_1046;
        v741 = RtlUIntAdd(0, v740, &dwBytes);
        v12 = v741 | 0x10000000;
        if ( v741 < 0 )
          goto LABEL_1046;
        v742 = RtlUIntAdd(4u, v734, &v1489);
        v12 = v742;
        if ( v742 >= 0 )
          v743 = (int)v1489;
        v1532 = v743;
        if ( v742 < 0 )
          goto LABEL_1046;
        v744 = RtlUIntAdd(dwBytes, v743, &dwBytes);
        v12 = v745 | v744;
        if ( (v745 | v744) < 0 )
          goto LABEL_1046;
        v746 = RtlUIntAdd(4u, v738, &v1489);
        v12 = v746;
        if ( v746 >= 0 )
          v747 = (int)v1489;
        v1532 = v747;
        if ( v746 < 0 )
          goto LABEL_1046;
        v748 = RtlUIntAdd(dwBytes, v747, &dwBytes);
        v12 = v749 | v748;
        if ( (v749 | v748) < 0 )
          goto LABEL_1046;
        v750 = RtlUIntAdd(4u, 8, &v1489);
        v12 = v750;
        if ( v750 >= 0 )
          v751 = (int)v1489;
        v1532 = v751;
        if ( v750 < 0 || (v752 = RtlUIntAdd(dwBytes, v751, &dwBytes), v12 = v754 | v752, (v754 | v752) < 0) )
        {
LABEL_1046:
          v728 = v733;
          goto LABEL_1047;
        }
        if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v753, &v1501) < 0 )
        {
LABEL_1045:
          v12 = -1073741762;
          goto LABEL_1046;
        }
        v786 = RtlUIntAdd(4u, 2 * ((int)v1501 + 1), &v1489);
        v12 = v786;
        if ( v786 >= 0 )
          v787 = (int)v1489;
        v1532 = v787;
        if ( v786 < 0 )
          goto LABEL_1046;
        v788 = RtlUIntAdd(dwBytes, v787, &dwBytes);
        v12 = v788 | 0x10000000;
        if ( v788 < 0 )
          goto LABEL_1046;
        v789 = RtlUIntAdd(4u, 4, &v1489);
        v12 = v789;
        if ( v789 >= 0 )
          v790 = (int)v1489;
        v1532 = v790;
        if ( v789 < 0 )
          goto LABEL_1046;
        v791 = RtlUIntAdd(dwBytes, v790, &dwBytes);
        v12 = v792 | v791;
        if ( (v792 | v791) < 0 )
          goto LABEL_1046;
        v793 = RtlUIntAdd(4u, 4, &v1489);
        v12 = v793;
        if ( v793 >= 0 )
          v794 = (int)v1489;
        v1532 = v794;
        if ( v793 < 0 )
          goto LABEL_1046;
        v795 = RtlUIntAdd(dwBytes, v794, &dwBytes);
        v12 = v796 | v795;
        if ( (v796 | v795) < 0 )
          goto LABEL_1046;
        *(_DWORD *)v1497 = dwBytes;
        v797 = dwBytes;
        v798 = GetProcessHeap();
        v799 = HeapAlloc(v798, 8u, v797);
        v732 = 0LL;
        if ( !v799 )
        {
          v12 = -1073741801;
          goto LABEL_1046;
        }
        *(_QWORD *)&v1497[4] = v799;
        v1496 = 0;
        v1600 = 0;
        if ( &v1600 )
        {
          v12 = RtlULongLongAdd((unsigned __int64)v799, 4LL, &v1502);
          if ( v12 >= 0 )
          {
            if ( v801 + 2 > (_DWORD *)((char *)v801 + *(unsigned int *)v1497) )
            {
LABEL_1089:
              v12 = -1073741789;
              goto LABEL_1046;
            }
            v802 = v1502;
            *v801 = v800;
            *v802 = v1600;
            ++v1496;
          }
        }
        else
        {
          v12 = -1073741811;
        }
        if ( v12 < 0 )
          goto LABEL_1046;
        if ( (_DWORD)v734 )
        {
          if ( *(unsigned int **)&v1497[4] == v732 )
          {
            v803 = RtlUIntAdd(4u, v734, &v1489);
            v800 = v1577;
            v12 = v803;
            if ( v803 >= 0 )
              v800 = (unsigned int)v1489;
            v1577 = v800;
            if ( v803 >= 0 )
            {
              v12 = RtlUIntAdd(*(unsigned int *)v1497, v800, v1497);
              if ( v12 >= 0 )
              {
                ++v1496;
                goto LABEL_1111;
              }
            }
          }
          else
          {
            v804 = *(int **)&v1497[4];
            v1493 = *(_QWORD *)&v1497[4];
            if ( v1496 )
            {
              while ( 1 )
              {
                v805 = RtlUIntAdd(4u, *v804, &v1489);
                v12 = v805;
                if ( v805 >= 0 )
                  v807 = (unsigned int)v1489;
                v1577 = v807;
                if ( v805 < 0 )
                  break;
                v12 = RtlULongLongAdd(v806, v807, &v1493);
                if ( v12 < 0 )
                  break;
                v804 = (int *)v1493;
                if ( v808 + 1 >= v1496 )
                  goto LABEL_1106;
              }
            }
            else
            {
LABEL_1106:
              v809 = RtlULongLongAdd((unsigned __int64)v804, 4LL, &v1502);
              v732 = 0LL;
              v12 = v809;
              if ( v809 < 0 )
                goto LABEL_1110;
              if ( (unsigned __int64)v810 + v734 + 4 > *(_QWORD *)&v1497[4] + (unsigned __int64)*(unsigned int *)v1497 )
                goto LABEL_1089;
              v811 = v1502;
              *v810 = v734;
              memcpy_0(v811, v733, v734);
              ++v1496;
            }
            v732 = 0LL;
          }
        }
        else
        {
          v12 = -1073741811;
        }
LABEL_1110:
        if ( v12 < 0 )
          goto LABEL_1046;
LABEL_1111:
        if ( v738 )
        {
          if ( *(unsigned int **)&v1497[4] == v732 )
          {
            v812 = 4LL;
            v813 = RtlUIntAdd(4u, v738, &v1489);
            v800 = v1563;
            v12 = v813;
            if ( v813 >= 0 )
              v800 = (unsigned int)v1489;
            v1563 = v800;
            if ( v813 >= 0 )
            {
              v12 = RtlUIntAdd(*(unsigned int *)v1497, v800, v1497);
              if ( v12 >= 0 )
              {
                ++v1496;
                goto LABEL_1134;
              }
            }
LABEL_1133:
            if ( v12 < 0 )
              goto LABEL_1046;
LABEL_1134:
            v1666 = v1676;
            if ( &v1666 )
            {
              if ( *(unsigned int **)&v1497[4] == v732 )
              {
                v823 = RtlUIntAdd(v812, 8, &v1489);
                v800 = v1571;
                v12 = v823;
                if ( v823 >= 0 )
                  v800 = (unsigned int)v1489;
                v1571 = v800;
                if ( v823 >= 0 )
                {
                  v12 = RtlUIntAdd(*(unsigned int *)v1497, v800, v1497);
                  if ( v12 >= 0 )
                  {
                    ++v1496;
                    goto LABEL_1153;
                  }
                }
              }
              else
              {
                v824 = *(int **)&v1497[4];
                v1493 = *(_QWORD *)&v1497[4];
                if ( v1496 )
                {
                  while ( 1 )
                  {
                    v825 = RtlUIntAdd(v812, *v824, &v1489);
                    v12 = v825;
                    if ( v825 >= 0 )
                      v827 = (unsigned int)v1489;
                    v1571 = v827;
                    if ( v825 < 0 )
                      break;
                    v12 = RtlULongLongAdd(v826, v827, &v1493);
                    if ( v12 < 0 )
                      break;
                    v824 = (int *)v1493;
                    if ( v828 + 1 >= v1496 )
                      goto LABEL_1147;
                  }
                  v732 = 0LL;
                }
                else
                {
LABEL_1147:
                  v829 = RtlULongLongAdd((unsigned __int64)v824, v812, &v1502);
                  v732 = 0LL;
                  v12 = v829;
                  if ( v829 >= 0 )
                  {
                    if ( (unsigned __int64)(v830 + 3) > *(_QWORD *)&v1497[4] + (unsigned __int64)*(unsigned int *)v1497 )
                      goto LABEL_1089;
                    v831 = v1502;
                    *v830 = 8;
                    *v831 = v1666;
                    ++v1496;
                  }
                }
              }
            }
            else
            {
              v12 = -1073741811;
            }
            if ( v12 < 0 )
              goto LABEL_1046;
LABEL_1153:
            if ( StringCchLengthW(L"feclient-EfsEnabledBasic", v800, &v1493) < 0 )
              goto LABEL_1045;
            v12 = RtlULongLongAdd(v1493, 1LL, &v1493);
            if ( v12 >= 0 )
            {
              if ( 2 * (_DWORD)v1493 )
              {
                if ( !*(_QWORD *)&v1497[4] )
                {
                  v832 = RtlUIntAdd(v812, 2 * (int)v1493, &v1489);
                  v833 = v1565;
                  v732 = 0LL;
                  v12 = v832;
                  if ( v832 >= 0 )
                    v833 = (int)v1489;
                  v1565 = v833;
                  if ( v832 >= 0 )
                  {
                    v12 = RtlUIntAdd(*(unsigned int *)v1497, v833, v1497);
                    if ( v12 >= 0 )
                    {
                      ++v1496;
                      v12 = (int)v732;
                    }
                  }
                  goto LABEL_1174;
                }
                v834 = 0;
                v835 = *(int **)&v1497[4];
                v1493 = *(_QWORD *)&v1497[4];
                if ( v1496 )
                {
                  while ( 1 )
                  {
                    v836 = RtlUIntAdd(v812, *v835, &v1489);
                    v12 = v836;
                    if ( v836 >= 0 )
                      v838 = (unsigned int)v1489;
                    v1565 = v838;
                    if ( v836 < 0 )
                      break;
                    v12 = RtlULongLongAdd(v837, v838, &v1493);
                    if ( v12 < 0 )
                      break;
                    v835 = (int *)v1493;
                    if ( ++v834 >= v1496 )
                      goto LABEL_1168;
                  }
                }
                else
                {
LABEL_1168:
                  v12 = RtlULongLongAdd((unsigned __int64)v835, v812, &v1502);
                  if ( v12 >= 0 )
                  {
                    if ( (unsigned __int64)v839 + v840 + 4 <= *(_QWORD *)&v1497[4]
                                                            + (unsigned __int64)*(unsigned int *)v1497 )
                    {
                      v841 = v1502;
                      *v839 = v840;
                      memcpy_0(v841, L"feclient-EfsEnabledBasic", (unsigned int)v840);
                      ++v1496;
                    }
                    else
                    {
                      v12 = -1073741789;
                    }
                  }
                }
              }
              else
              {
                v12 = -1073741811;
              }
              v732 = 0LL;
            }
LABEL_1174:
            if ( v12 < 0 )
              goto LABEL_1046;
            v1610 = v1560;
            if ( &v1610 )
            {
              if ( *(unsigned int **)&v1497[4] == v732 )
              {
                v842 = RtlUIntAdd(v812, v812, &v1489);
                v843 = v1575;
                v12 = v842;
                if ( v842 >= 0 )
                  v843 = (int)v1489;
                v1575 = v843;
                if ( v842 >= 0 )
                {
                  v12 = RtlUIntAdd(*(unsigned int *)v1497, v843, v1497);
                  if ( v12 >= 0 )
                  {
                    ++v1496;
                    goto LABEL_1194;
                  }
                }
              }
              else
              {
                v844 = *(int **)&v1497[4];
                v1493 = *(_QWORD *)&v1497[4];
                if ( v1496 )
                {
                  while ( 1 )
                  {
                    v845 = RtlUIntAdd(v812, *v844, &v1489);
                    v12 = v845;
                    if ( v845 >= 0 )
                      v847 = (unsigned int)v1489;
                    v1575 = v847;
                    if ( v845 < 0 )
                      break;
                    v12 = RtlULongLongAdd(v846, v847, &v1493);
                    if ( v12 < 0 )
                      break;
                    v844 = (int *)v1493;
                    if ( v848 + 1 >= v1496 )
                      goto LABEL_1188;
                  }
                  v732 = 0LL;
                }
                else
                {
LABEL_1188:
                  v849 = RtlULongLongAdd((unsigned __int64)v844, v812, &v1502);
                  v732 = 0LL;
                  v12 = v849;
                  if ( v849 >= 0 )
                  {
                    if ( (unsigned __int64)(v850 + 2) > *(_QWORD *)&v1497[4] + (unsigned __int64)*(unsigned int *)v1497 )
                      goto LABEL_1089;
                    v851 = v1502;
                    *v850 = v812;
                    *v851 = v1610;
                    ++v1496;
                  }
                }
              }
            }
            else
            {
              v12 = -1073741811;
            }
            if ( v12 < 0 )
              goto LABEL_1046;
LABEL_1194:
            v1588 = v812;
            if ( &v1588 )
            {
              if ( *(unsigned int **)&v1497[4] == v732 )
              {
                v852 = RtlUIntAdd(v812, v812, &v1489);
                v853 = v1555;
                v12 = v852;
                if ( v852 >= 0 )
                  v853 = (int)v1489;
                v1555 = v853;
                if ( v852 >= 0 )
                {
                  v12 = RtlUIntAdd(*(unsigned int *)v1497, v853, v1497);
                  if ( v12 >= 0 )
                  {
                    ++v1496;
                    goto LABEL_1213;
                  }
                }
              }
              else
              {
                v854 = *(int **)&v1497[4];
                v1493 = *(_QWORD *)&v1497[4];
                if ( v1496 )
                {
                  while ( 1 )
                  {
                    v855 = RtlUIntAdd(v812, *v854, &v1489);
                    v12 = v855;
                    if ( v855 >= 0 )
                      v857 = (unsigned int)v1489;
                    v1555 = v857;
                    if ( v855 < 0 )
                      break;
                    v12 = RtlULongLongAdd(v856, v857, &v1493);
                    if ( v12 < 0 )
                      break;
                    v854 = (int *)v1493;
                    if ( v858 + 1 >= v1496 )
                      goto LABEL_1207;
                  }
                  v732 = 0LL;
                }
                else
                {
LABEL_1207:
                  v859 = RtlULongLongAdd((unsigned __int64)v854, v812, &v1502);
                  v732 = 0LL;
                  v12 = v859;
                  if ( v859 >= 0 )
                  {
                    if ( (unsigned __int64)(v860 + 2) > *(_QWORD *)&v1497[4] + (unsigned __int64)*(unsigned int *)v1497 )
                      goto LABEL_1089;
                    v861 = v1502;
                    *v860 = v812;
                    *v861 = v1588;
                    ++v1496;
                  }
                }
              }
            }
            else
            {
              v12 = -1073741811;
            }
            if ( v12 < 0 )
              goto LABEL_1046;
LABEL_1213:
            v862 = RtlUIntAdd(v812, v812, &v1489);
            v864 = v1537;
            v12 = v862;
            if ( v862 >= 0 )
              v864 = (int)v1489;
            v1537 = v864;
            if ( v862 < 0 )
              goto LABEL_1238;
            LODWORD(dwBytes) = v864;
            v865 = RtlUIntAdd(v863, 8, &v1489);
            v867 = v866;
            v12 = v865;
            if ( v865 >= 0 )
              v867 = (int)v1489;
            v1537 = v867;
            if ( v865 < 0 )
              goto LABEL_1238;
            v12 = RtlUIntAdd(v866, v867, &dwBytes);
            if ( v12 < 0 )
              goto LABEL_1238;
            v868 = RtlUIntAdd(v812, v812, &v1489);
            v12 = v868;
            if ( v868 >= 0 )
              v869 = (int)v1489;
            v1537 = v869;
            if ( v868 < 0 )
              goto LABEL_1238;
            v12 = RtlUIntAdd(dwBytes, v869, &dwBytes);
            if ( v12 < 0 )
              goto LABEL_1238;
            v870 = RtlUIntAdd(v812, v812, &v1489);
            v12 = v870;
            if ( v870 >= 0 )
              v871 = (int)v1489;
            v1537 = v871;
            if ( v870 < 0 )
              goto LABEL_1238;
            v12 = RtlUIntAdd(dwBytes, v871, &dwBytes);
            if ( v12 < 0 )
              goto LABEL_1238;
            v872 = RtlUIntAdd(v812, v812, &v1489);
            v12 = v872;
            if ( v872 >= 0 )
              v873 = (int)v1489;
            v1537 = v873;
            if ( v872 < 0 )
              goto LABEL_1238;
            v12 = RtlUIntAdd(dwBytes, v873, &dwBytes);
            if ( v12 < 0 )
              goto LABEL_1238;
            v874 = RtlUIntAdd(v812, v812, &v1489);
            v12 = v874;
            if ( v874 >= 0 )
              v875 = (int)v1489;
            v1537 = v875;
            if ( v874 < 0 )
            {
LABEL_1238:
              v876 = v1550;
            }
            else
            {
              v12 = RtlUIntAdd(dwBytes, v875, &dwBytes);
              v876 = v1550;
              if ( v12 >= 0 )
                v876 = dwBytes;
            }
            v1500 = v876;
            if ( v12 < 0 )
              goto LABEL_1046;
            v877 = (unsigned __int8 *)v732;
            v1527 = v732;
            v878 = (unsigned int)v732;
            v1614 = v732;
            v1493 = (size_t)v732;
            v879 = (int)v732;
            LODWORD(v1489) = (_DWORD)v732;
            v880 = v732;
            v1495 = (size_t)v732;
            v881 = v732;
            v1530 = (unsigned int)v732;
            j = v732;
            v1533 = v732;
            v1546 = (unsigned int)v732;
            v1682 = __rdtsc();
            v1539 = 8;
            v882 = RtlUIntAdd(8u, *(int *)v1497, &v1539);
            if ( v882 >= 0 )
            {
              v883 = (v1539 + 7) & 0xFFFFFFF8;
              if ( v883 >= v1539 )
              {
                v1539 = (v1539 + 7) & 0xFFFFFFF8;
                v884 = v883;
                v885 = GetProcessHeap();
                v886 = (char *)HeapAlloc(v885, 8u, v884);
                v732 = 0LL;
                v887 = v886;
                if ( v886 )
                {
                  v1503 = v886;
                  *(_DWORD *)v886 = v1496;
                  v882 = RtlULongLongAdd((unsigned __int64)v886, 4LL, &v1503);
                  if ( v882 >= 0 )
                  {
                    v889 = v1503;
                    *(_DWORD *)v1503 = *(_DWORD *)v1497;
                    v882 = RtlULongLongAdd((unsigned __int64)v889, v888, &v1503);
                    if ( v882 >= 0 )
                    {
                      *(_QWORD *)&v887[v1539 - 8] = v1682;
                      memcpy_0(v1503, *(const void **)&v1497[4], *(unsigned int *)v1497);
                      v878 = v1539;
                      v732 = 0LL;
                      v877 = (unsigned __int8 *)v887;
                      v1527 = v887;
                      v887 = 0LL;
                    }
                  }
                  if ( v887 )
                  {
                    v890 = GetProcessHeap();
                    HeapFree(v890, 0, v887);
                    v732 = 0LL;
                  }
                }
                else
                {
                  v882 = -1073741801;
                }
              }
              else
              {
                v882 = -1073741675;
              }
            }
            v12 = v882 | 0x10000000;
            if ( v12 < 0 )
            {
LABEL_1526:
              v1122 = v1527;
              if ( v1527 )
              {
                v1123 = GetProcessHeap();
                HeapFree(v1123, 0, v1122);
                v732 = 0LL;
              }
              v1124 = v1614;
              if ( v1614 )
              {
                v1125 = (void *)*((_QWORD *)v1614 + 1);
                if ( v1125 )
                {
                  v1126 = GetProcessHeap();
                  HeapFree(v1126, 0, v1125);
                  v1124[1] = 0LL;
                }
                v1127 = (void *)v1124[3];
                if ( v1127 )
                {
                  v1128 = GetProcessHeap();
                  HeapFree(v1128, 0, v1127);
                  v1124[3] = 0LL;
                }
                v1129 = (void *)v1124[5];
                if ( v1129 )
                {
                  v1130 = GetProcessHeap();
                  HeapFree(v1130, 0, v1129);
                  v1124[5] = 0LL;
                }
                v1131 = GetProcessHeap();
                HeapFree(v1131, 0, v1124);
                v732 = 0LL;
                v1614 = 0LL;
              }
              v1132 = (void *)v1493;
              if ( v1493 )
              {
                v1133 = GetProcessHeap();
                HeapFree(v1133, 0, v1132);
                v732 = 0LL;
              }
              v1134 = (void *)v1495;
              if ( v1495 )
              {
                v1135 = GetProcessHeap();
                HeapFree(v1135, 0, v1134);
                v732 = 0LL;
              }
              if ( v881 )
              {
                v1136 = (void *)v881[1];
                if ( v1136 )
                {
                  v1137 = GetProcessHeap();
                  HeapFree(v1137, 0, v1136);
                  v881[1] = 0LL;
                }
                v1138 = (void *)v881[3];
                if ( v1138 )
                {
                  v1139 = GetProcessHeap();
                  HeapFree(v1139, 0, v1138);
                  v881[3] = 0LL;
                }
                v1140 = (void *)v881[5];
                if ( v1140 )
                {
                  v1141 = GetProcessHeap();
                  HeapFree(v1141, 0, v1140);
                  v881[5] = 0LL;
                }
                v1142 = GetProcessHeap();
                HeapFree(v1142, 0, v881);
                v732 = 0LL;
              }
              v1143 = v1533;
              if ( v1533 )
              {
                v1144 = GetProcessHeap();
                HeapFree(v1144, 0, v1143);
                v732 = 0LL;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              if ( !v1544 )
                goto LABEL_1552;
              if ( *(unsigned int **)&v1545[4] == v732 || v1544 <= (unsigned int)v732 )
              {
                v12 = -1073741811;
              }
              else
              {
                v1527 = *(void **)&v1545[4];
                v12 = RtlULongLongAdd(*(unsigned __int64 *)&v1545[4], 4LL, &v1527);
                if ( v12 < 0 )
                {
                  v1145 = v1645;
                  v1146 = v1685;
                }
                else
                {
                  v1146 = (int *)v1527;
                  v1645 = v1145;
                  if ( !v1145 )
                    v1146 = (int *)v732;
                  v1685 = v1146;
                }
                if ( v12 < 0 )
                  goto LABEL_1553;
                if ( v1145 != 4 )
                  goto LABEL_1564;
                v1553 = *v1146;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              v12 = v1553;
              if ( v1553 == -805306333 )
                v12 = -2147024774;
              v1553 = v12;
              if ( v12 != -2147024774 && v12 < 0 )
                goto LABEL_1553;
              if ( v1544 != 6 )
              {
LABEL_1552:
                v12 = -1073425151;
                goto LABEL_1553;
              }
              if ( *(unsigned int **)&v1545[4] == v732 )
              {
                v12 = -1073741811;
              }
              else
              {
                v1147 = *(void **)&v1545[4];
                j = *(void **)&v1545[4];
                do
                {
                  v12 = RtlULongLongAdd((unsigned __int64)v1147, 4LL, &j);
                  if ( v12 < 0 )
                    goto LABEL_1582;
                  v12 = RtlULongLongAdd((unsigned __int64)j, v1148, &j);
                  if ( v12 < 0 )
                    goto LABEL_1582;
                  v1147 = j;
                }
                while ( v1149 == -1 );
                v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                if ( v12 < 0 )
                {
LABEL_1582:
                  v1150 = v1647;
                  v1151 = v1686;
                }
                else
                {
                  v1151 = j;
                  v1647 = v1150;
                  if ( !v1150 )
                    v1151 = v732;
                  v1686 = v1151;
                }
                if ( v12 < 0 )
                  goto LABEL_1553;
                if ( v1150 != 8 )
                  goto LABEL_1564;
                v1696 = *v1151;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              if ( *(unsigned int **)&v1545[4] == v732 )
              {
                v12 = -1073741811;
              }
              else
              {
                v1152 = *(void **)&v1545[4];
                j = *(void **)&v1545[4];
                do
                {
                  v12 = RtlULongLongAdd((unsigned __int64)v1152, 4LL, &j);
                  if ( v12 < 0 )
                    goto LABEL_1597;
                  v12 = RtlULongLongAdd((unsigned __int64)j, v1153, &j);
                  if ( v12 < 0 )
                    goto LABEL_1597;
                  v1152 = j;
                }
                while ( (unsigned int)(v1154 + 1) < 2 );
                v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                if ( v12 < 0 )
                {
LABEL_1597:
                  v1155 = v1651;
                  v1156 = v1688;
                }
                else
                {
                  v1156 = j;
                  v1651 = v1155;
                  if ( !v1155 )
                    v1156 = v732;
                  v1688 = v1156;
                }
                if ( v12 < 0 )
                  goto LABEL_1553;
                if ( v1155 != 4 )
                  goto LABEL_1564;
                v1661 = *v1156;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              if ( *(unsigned int **)&v1545[4] == v732 )
              {
                v12 = -1073741811;
                goto LABEL_1553;
              }
              v1157 = *(void **)&v1545[4];
              j = *(void **)&v1545[4];
              do
              {
                v12 = RtlULongLongAdd((unsigned __int64)v1157, 4LL, &j);
                if ( v12 < 0 )
                  goto LABEL_1612;
                v12 = RtlULongLongAdd((unsigned __int64)j, v1158, &j);
                if ( v12 < 0 )
                  goto LABEL_1612;
                v1157 = j;
              }
              while ( (unsigned int)(v1159 + 1) < 3 );
              v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
              if ( v12 < 0 )
              {
LABEL_1612:
                v1161 = v1690;
              }
              else
              {
                v1161 = j;
                v1653 = v1160;
                if ( !v1160 )
                  v1161 = v732;
                v1690 = v1161;
              }
              if ( v12 < 0 )
                goto LABEL_1553;
              v1162 = *(void **)&v1545[4];
              j = *(void **)&v1545[4];
              while ( 1 )
              {
                v12 = RtlULongLongAdd((unsigned __int64)v1162, 4LL, &j);
                if ( v12 < 0 )
                  break;
                v1164 = RtlULongLongAdd((unsigned __int64)j, v1163, &j);
                v732 = 0LL;
                v12 = v1164;
                if ( v1164 < 0 )
                  goto LABEL_1623;
                v1162 = j;
                if ( (unsigned int)(v1165 + 1) >= 4 )
                {
                  v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                  if ( v12 >= 0 )
                  {
                    v1167 = j;
                    v1655 = v1166;
                    if ( !v1166 )
                      v1167 = v732;
                    v1692 = v1167;
LABEL_1624:
                    if ( v12 >= 0 )
                    {
                      if ( v1166 == 4 )
                      {
                        v1657 = *v1167;
                        goto LABEL_1627;
                      }
LABEL_1564:
                      v12 = -1073741789;
LABEL_1553:
                      v728 = v1490;
                      v729 = v1491;
LABEL_1047:
                      v755 = *(void **)&v1497[4];
                      *(_DWORD *)v1497 = (_DWORD)v732;
                      v1496 = (unsigned int)v732;
                      if ( *(_QWORD *)&v1497[4] )
                      {
                        v756 = GetProcessHeap();
                        HeapFree(v756, 0, v755);
                        v732 = 0LL;
                        *(_QWORD *)&v1497[4] = 0LL;
                      }
                      v757 = *(void **)&v1545[4];
                      *(_DWORD *)v1545 = (_DWORD)v732;
                      v1544 = (unsigned int)v732;
                      if ( *(_QWORD *)&v1545[4] )
                      {
                        v758 = GetProcessHeap();
                        HeapFree(v758, 0, v757);
                        v732 = 0LL;
                        *(_QWORD *)&v1545[4] = 0LL;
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
                      if ( v12 >= 0 )
                      {
                        if ( v1560 == (_DWORD)v732 )
                          goto LABEL_2038;
                        v1520 = (unsigned int)v732;
                        memset(v1521, 0, sizeof(v1521));
                        v761 = v732;
                        v762 = v732;
                        memset(v1586, 0, sizeof(v1586));
                        v1585 = (int)v732;
                        v1554 = (int)v732;
                        v1698 = &unk_180713620;
                        v1670 = 160LL;
                        v763 = GetProcessHeap();
                        v764 = (unsigned int *)HeapAlloc(v763, 8u, 0xA0uLL);
                        v732 = 0LL;
                        v765 = v764;
                        if ( !v764 )
                          goto LABEL_2030;
                        memcpy_0(v764, v1698, v1670);
                        v766 = (unsigned int)v1670;
                        v761 = v765;
                        v1490 = v765;
                        v1680 = 8LL;
                        v1700 = &unk_1807136C0;
                        v767 = GetProcessHeap();
                        v768 = (unsigned int *)HeapAlloc(v767, 8u, 8uLL);
                        v732 = 0LL;
                        v769 = v768;
                        if ( !v768 )
                          goto LABEL_2030;
                        memcpy_0(v768, v1700, v1680);
                        v770 = v1680;
                        v762 = v769;
                        v1491 = v769;
                        v1702 = __rdtsc();
                        LODWORD(dwBytes) = 0;
                        if ( (int)RtlUIntAdd(4u, 4, &v1489) < 0 )
                          goto LABEL_2029;
                        v1574 = (int)v1489;
                        if ( (int)RtlUIntAdd(0, (int)v1489, &dwBytes) < 0 )
                          goto LABEL_2029;
                        if ( (int)RtlUIntAdd(v771, v766, &v1489) < 0 )
                          goto LABEL_2029;
                        v1574 = (int)v1489;
                        v772 = RtlUIntAdd(dwBytes, (int)v1489, &dwBytes);
                        if ( (v774 | v772) < 0 )
                          goto LABEL_2029;
                        if ( (int)RtlUIntAdd(v773, v770, &v1489) < 0 )
                          goto LABEL_2029;
                        v1574 = (int)v1489;
                        v775 = RtlUIntAdd(dwBytes, (int)v1489, &dwBytes);
                        if ( (v777 | v775) < 0 )
                          goto LABEL_2029;
                        if ( (int)RtlUIntAdd(v776, (int)v732 + 8, &v1489) < 0 )
                          goto LABEL_2029;
                        v1574 = (int)v1489;
                        v778 = RtlUIntAdd(dwBytes, (int)v1489, &dwBytes);
                        if ( (v779 | v778) < 0 )
                          goto LABEL_2029;
                        *(_DWORD *)v1521 = dwBytes;
                        v780 = dwBytes;
                        v781 = GetProcessHeap();
                        v782 = HeapAlloc(v781, 8u, v780);
                        v732 = 0LL;
                        if ( !v782 )
                          goto LABEL_2029;
                        *(_QWORD *)&v1521[4] = v782;
                        v1520 = 0;
                        v1601 = 4;
                        if ( &v1601 )
                        {
                          v783 = RtlULongLongAdd((unsigned __int64)v782, 4LL, &v1502);
                          if ( v783 >= 0 && v784 + 2 <= (_DWORD *)((char *)v784 + *(unsigned int *)v1521) )
                          {
                            v785 = v1502;
                            *v784 = 4;
                            *v785 = v1601;
                            ++v1520;
                            goto LABEL_1653;
                          }
                          goto LABEL_2029;
                        }
                        v783 = -1073741811;
LABEL_1653:
                        if ( v783 < 0 )
                        {
LABEL_2029:
                          v761 = v765;
                          goto LABEL_2030;
                        }
                        if ( (_DWORD)v766 )
                        {
                          if ( *(unsigned int **)&v1521[4] == v732 )
                          {
                            if ( (int)RtlUIntAdd(4u, v766, &v1489) < 0 )
                              goto LABEL_2029;
                            v1656 = (int)v1489;
                            if ( (int)RtlUIntAdd(*(unsigned int *)v1521, (int)v1489, v1521) < 0 )
                              goto LABEL_2029;
                            ++v1520;
LABEL_1668:
                            if ( v770 )
                            {
                              if ( *(unsigned int **)&v1521[4] == v732 )
                              {
                                if ( (int)RtlUIntAdd(4u, v770, &v1489) < 0 )
                                  goto LABEL_2029;
                                v1641 = (int)v1489;
                                if ( (int)RtlUIntAdd(*(unsigned int *)v1521, (int)v1489, v1521) < 0 )
                                  goto LABEL_2029;
                                ++v1520;
LABEL_1682:
                                v1672 = v1702;
                                if ( &v1672 )
                                {
                                  if ( *(unsigned int **)&v1521[4] == v732 )
                                  {
                                    if ( (int)RtlUIntAdd(4u, 8, &v1489) < 0 )
                                      goto LABEL_2029;
                                    v1649 = (int)v1489;
                                    if ( (int)RtlUIntAdd(*(unsigned int *)v1521, (int)v1489, v1521) < 0 )
                                      goto LABEL_2029;
                                    ++v1520;
LABEL_1696:
                                    if ( (int)RtlUIntAdd(4u, 4, &v1489) < 0 )
                                      goto LABEL_2029;
                                    v1622 = (int)v1489;
                                    v1500 = (int)v1489;
                                    if ( (int)RtlUIntAdd(v1194, 8, &v1489) < 0 )
                                      goto LABEL_2029;
                                    v1622 = (int)v1489;
                                    if ( (int)RtlUIntAdd(v1195, (int)v1489, &v1500) < 0 )
                                      goto LABEL_2029;
                                    v1196 = (unsigned __int8 *)v732;
                                    v1197 = (unsigned int)v732;
                                    v1525 = v732;
                                    v1198 = (int)v732;
                                    v1616 = v732;
                                    v1199 = v732;
                                    v1493 = (size_t)v732;
                                    LODWORD(v1489) = (_DWORD)v732;
                                    v1524 = v732;
                                    v1528 = (unsigned int)v732;
                                    v1533 = v732;
                                    v1495 = (size_t)v732;
                                    v1543 = (unsigned int)v732;
                                    v1678 = __rdtsc();
                                    v1536 = 8;
                                    v1200 = RtlUIntAdd(8u, *(int *)v1521, &v1536);
                                    if ( v1200 >= 0 )
                                    {
                                      v1201 = (v1536 + 7) & 0xFFFFFFF8;
                                      if ( v1201 >= v1536 )
                                      {
                                        v1536 = (v1536 + 7) & 0xFFFFFFF8;
                                        v1202 = v1201;
                                        v1203 = GetProcessHeap();
                                        v1204 = (char *)HeapAlloc(v1203, 8u, v1202);
                                        v732 = 0LL;
                                        v1205 = v1204;
                                        if ( v1204 )
                                        {
                                          v1503 = v1204;
                                          *(_DWORD *)v1204 = v1520;
                                          v1200 = RtlULongLongAdd((unsigned __int64)v1204, 4LL, &v1503);
                                          if ( v1200 >= 0 )
                                          {
                                            v1207 = v1503;
                                            *(_DWORD *)v1503 = *(_DWORD *)v1521;
                                            v1200 = RtlULongLongAdd((unsigned __int64)v1207, v1206, &v1503);
                                            if ( v1200 >= 0 )
                                            {
                                              *(_QWORD *)&v1205[v1536 - 8] = v1678;
                                              memcpy_0(v1503, *(const void **)&v1521[4], *(unsigned int *)v1521);
                                              v1197 = v1536;
                                              v732 = 0LL;
                                              v1525 = v1205;
                                              v1205 = 0LL;
                                            }
                                          }
                                          if ( v1205 )
                                          {
                                            v1208 = GetProcessHeap();
                                            HeapFree(v1208, 0, v1205);
                                            v732 = 0LL;
                                          }
                                          v1196 = (unsigned __int8 *)v1525;
                                        }
                                        else
                                        {
                                          v1200 = -1073741801;
                                          v1196 = (unsigned __int8 *)v1199;
                                        }
                                      }
                                      else
                                      {
                                        v1200 = -1073741675;
                                      }
                                    }
                                    v1209 = v1200 | 0x10000000;
                                    if ( v1209 < 0 )
                                      goto LABEL_1985;
                                    v1706 = (__int64 *)v732;
                                    v1210 = v732;
                                    v1708 = (__int64)v732;
                                    v1710 = v732;
                                    v1712 = (__int64)v732;
                                    v1637 = v732;
                                    v1704 = (char *)v732;
                                    v1501 = (size_t)v732;
                                    if ( v1196 )
                                    {
                                      v1527 = (void *)v1197;
                                      if ( v1197
                                        && (v1212 = DirectUI::HAlloc((DirectUI *)(v1197 + 8)),
                                            v732 = 0LL,
                                            v1503 = v1212,
                                            (v1213 = v1212) != 0LL) )
                                      {
                                        v1214 = 0;
                                        v1215 = 0LL;
                                        LOBYTE(v1492) = 0;
                                        do
                                          v1214 ^= v1196[v1215++];
                                        while ( v1215 < v1197 );
                                        LOBYTE(v1492) = v1214;
                                        v1216 = -1;
                                        LODWORD(v1494) = 0;
                                        v1217 = v1196;
                                        v1509 = -1;
                                        LODWORD(dwBytes) = 0;
                                        v1218 = 0;
                                        v1219 = v1212;
                                        v1517 = 0;
                                        v1220 = v1197 & 7;
                                        if ( (v1197 & 7) != 0 )
                                        {
                                          LODWORD(v1494) = 0;
                                          v1221 = 0;
                                          LODWORD(dwBytes) = 0;
                                          v1222 = 0;
                                          v1223 = 56;
                                          do
                                          {
                                            v1224 = *v1217;
                                            if ( v1218 >= 4 )
                                              v1221 |= v1224 << v1223;
                                            else
                                              v1222 |= v1224 << (v1223 - 32);
                                            ++v1217;
                                            ++v1218;
                                            v1223 -= 8;
                                          }
                                          while ( v1218 < v1220 );
                                          LODWORD(dwBytes) = v1222;
                                          LODWORD(v1494) = v1221;
                                          v1225 = v1221 ^ 0x90DDC3B0;
                                          v1218 = v1222 ^ 0xE0E72D5C;
                                          v1509 = v1225;
                                          v1517 = v1222 ^ 0xE0E72D5C;
                                          v1226 = 0;
                                          if ( (v1197 & 7) != 0 )
                                          {
                                            do
                                            {
                                              if ( v1226 >= 4 )
                                              {
                                                v1225 = __ROL4__(v1225, 8);
                                                *v1219 = v1225;
                                              }
                                              else
                                              {
                                                v1218 = __ROL4__(v1218, 8);
                                                *v1219 = v1218;
                                              }
                                              ++v1219;
                                              ++v1226;
                                            }
                                            while ( v1226 < v1220 );
                                            v1218 = v1517;
                                            v1225 = v1509;
                                          }
                                          v1227 = v1220 - 4;
                                          if ( v1220 - 4 <= 0 )
                                          {
                                            v1509 = 0;
                                            v1216 = 0;
                                            if ( v1227 < 0 )
                                            {
                                              v1218 = (unsigned int)v1218 >> (-8 * v1227) << (-8 * v1227);
                                              v1517 = v1218;
                                            }
                                          }
                                          else
                                          {
                                            v1216 = v1225 >> (8 * (4 - v1227)) << (8 * (4 - v1227));
                                            v1509 = v1216;
                                          }
                                        }
                                        v1228 = v1197 >> 3;
                                        if ( v1197 >> 3 )
                                        {
                                          v1229 = v1494;
                                          v1230 = v1219 + 7;
                                          v1231 = dwBytes;
                                          v1232 = v1217 + 2;
                                          do
                                          {
                                            v1233 = v1232[1] | ((*v1232 | ((*(v1232 - 1) | (*(v1232 - 2) << 8)) << 8)) << 8);
                                            v1234 = v1232[5];
                                            v1235 = (v1232[4] | ((v1232[3] | (v1232[2] << 8)) << 8)) << 8;
                                            v1232 += 8;
                                            v1236 = v1234 | v1235;
                                            v1237 = v1236 ^ v1216;
                                            v1238 = v1233 ^ (__ROR4__(v1237, 5)
                                                           + 18333 * __ROL4__(-1972736996 - v1237, 11)) ^ v1218;
                                            v1239 = (47098 * (v1238 ^ 0x479D)) ^ __ROR4__(v1238, 1) ^ v1237;
                                            v1240 = __ROR4__(v1239, 1) ^ (27676 * __ROL4__(v1239 ^ 0x8A6A, 2)) ^ v1238;
                                            v1241 = (35434 * __ROL4__(v1240 ^ 0xB7FA479D, 5) - (v1240 >> 8)) ^ v1239;
                                            v1242 = (v1241 >> 1) ^ (18333 * (v1241 ^ 0x8A6A)) ^ v1240;
                                            v1243 = (v1242 >> 2) ^ (47098 * __ROL4__(v1242 - 18333, 5)) ^ v1241;
                                            v1244 = (__ROL4__(v1243, 14) + 27676 * __ROL4__(v1243 ^ 0xB7FA, 1)) ^ v1242;
                                            v1245 = v1243 ^ (v1244 - 35434) ^ 0xB7FA479D;
                                            v1246 = (47098 * (__ROR4__(v1245, 8) - 18333)) ^ v1244;
                                            v1247 = v1246 ^ v1245 ^ 0x3D902B81;
                                            v1248 = __ROR4__(v1247, 9) ^ (27676 * __ROR4__(-1208334435 - v1247, 4)) ^ v1246;
                                            v1249 = ((v1248 >> 13) + 35434 * __ROL4__(v1248 ^ 0x479D, 6)) ^ v1247;
                                            v1250 = (v1249 >> 15) ^ (18333 * __ROL4__(v1249 - 27676, 3)) ^ (v1249 + 1972718663) ^ v1248;
                                            v1251 = (47098 * (v1250 - 27676) - (v1250 >> 13)) ^ v1249;
                                            v1252 = __ROR4__(v1251, 11) ^ (27676 * __ROR4__(-1208334435 - v1251, 9)) ^ v1250;
                                            v1253 = (v1252 + 1208299001) ^ v1251;
                                            v1254 = (18333 * (v1253 ^ 0xB7FA) - __ROR4__(v1253, 7)) ^ v1252;
                                            v1255 = (47098 * __ROL4__(v1254 ^ 0x8A6A, 4) - __ROR4__(v1254, 16)) ^ v1253;
                                            v1256 = (__ROR4__(v1255, 4) + 27676 * __ROR4__(-1208334435 - v1255, 10)) ^ v1254;
                                            v1257 = __ROR4__(v1256, 9) ^ (35434 * __ROR4__(v1256 + 1208334435, 4)) ^ v1255;
                                            v1258 = (18333 * __ROL4__(v1257 ^ 0x8A6A6C1C, 8) - __ROL4__(v1257, 2)) ^ v1256;
                                            v1259 = (47098 * __ROR4__(-1972736996 - v1258, 11) - __ROR4__(v1258, 12)) ^ v1257;
                                            v1260 = (v1259 >> 8) ^ (27676 * (v1259 ^ 0xB7FA)) ^ v1258;
                                            v1517 = v1231 ^ v1260;
                                            v1231 = v1233;
                                            v1509 = v1229 ^ v1260 ^ v1259 ^ 0x3D902B81;
                                            v1229 = v1236;
                                            *(v1230 - 4) = v1517;
                                            v1517 = __ROR4__(v1517, 8);
                                            *v1230 = v1509;
                                            v1230 += 8;
                                            v1509 = __ROR4__(v1509, 8);
                                            *(v1230 - 13) = v1517;
                                            v1517 = __ROR4__(v1517, 8);
                                            *(v1230 - 9) = v1509;
                                            v1509 = __ROR4__(v1509, 8);
                                            *(v1230 - 14) = v1517;
                                            v1517 = __ROR4__(v1517, 8);
                                            *(v1230 - 10) = v1509;
                                            v1509 = __ROR4__(v1509, 8);
                                            *(v1230 - 15) = v1517;
                                            *(v1230 - 11) = v1509;
                                            v1218 = __ROR4__(v1517, 8);
                                            v1216 = __ROR4__(v1509, 8);
                                            v1517 = v1218;
                                            v1509 = v1216;
                                            --v1228;
                                          }
                                          while ( v1228 );
                                          v1214 = v1492;
                                          v1210 = (_QWORD *)v1501;
                                          v1197 = (unsigned __int64)v1527;
                                          v1213 = (char *)v1503;
                                        }
                                        v1261 = v1197 + 8;
                                        *(_QWORD *)&v1213[v1197] = v1214;
                                        v1637 = v1213;
                                        v1704 = (char *)(v1197 + 8);
                                        v1706 = &qword_180713770;
                                        v1708 = 8LL;
                                        v1712 = 160LL;
                                        v1710 = (unsigned int *)xmmword_1807136D0;
                                        v1262 = GetProcessHeap();
                                        v1263 = HeapAlloc(v1262, 8u, 0x30uLL);
                                        v732 = 0LL;
                                        v1264 = v1263;
                                        if ( v1263 )
                                        {
                                          *v1263 = v1261;
                                          v1265 = GetProcessHeap();
                                          v1266 = HeapAlloc(v1265, 8u, v1261);
                                          v732 = 0LL;
                                          if ( !v1266 )
                                            goto LABEL_1740;
                                          *((_QWORD *)v1264 + 1) = v1266;
                                          memcpy_0(v1266, v1213, v1261);
                                          v1264[4] = 160;
                                          v1267 = GetProcessHeap();
                                          v1268 = HeapAlloc(v1267, 8u, 0xA0uLL);
                                          v732 = 0LL;
                                          if ( !v1268 )
                                            goto LABEL_1740;
                                          *((_QWORD *)v1264 + 3) = v1268;
                                          *v1268 = xmmword_1807136D0[0];
                                          v1268[1] = xmmword_1807136D0[1];
                                          v1268[2] = xmmword_1807136D0[2];
                                          v1268[3] = xmmword_1807136D0[3];
                                          v1268[4] = xmmword_1807136D0[4];
                                          v1268[5] = xmmword_1807136D0[5];
                                          v1268[6] = xmmword_1807136D0[6];
                                          v1268[7] = xmmword_1807136D0[7];
                                          v1268[8] = xmmword_1807136D0[8];
                                          v1268[9] = xmmword_1807136D0[9];
                                          v1264[8] = 8;
                                          v1269 = GetProcessHeap();
                                          v1270 = HeapAlloc(v1269, 8u, 8uLL);
                                          v732 = 0LL;
                                          if ( v1270 )
                                          {
                                            *((_QWORD *)v1264 + 5) = v1270;
                                            v1210 = v1264;
                                            *v1270 = qword_180713770;
                                            v1211 = 0;
                                            v1264 = 0LL;
                                          }
                                          else
                                          {
LABEL_1740:
                                            v1211 = -1073741801;
                                          }
                                          if ( v1264 )
                                          {
                                            v1271 = (void *)*((_QWORD *)v1264 + 1);
                                            if ( v1271 )
                                            {
                                              v1272 = GetProcessHeap();
                                              HeapFree(v1272, 0, v1271);
                                              *((_QWORD *)v1264 + 1) = 0LL;
                                            }
                                            v1273 = (void *)*((_QWORD *)v1264 + 3);
                                            if ( v1273 )
                                            {
                                              v1274 = GetProcessHeap();
                                              HeapFree(v1274, 0, v1273);
                                              *((_QWORD *)v1264 + 3) = 0LL;
                                            }
                                            v1275 = (void *)*((_QWORD *)v1264 + 5);
                                            if ( v1275 )
                                            {
                                              v1276 = GetProcessHeap();
                                              HeapFree(v1276, 0, v1275);
                                              *((_QWORD *)v1264 + 5) = 0LL;
                                            }
                                            v1277 = GetProcessHeap();
                                            HeapFree(v1277, 0, v1264);
                                            v732 = 0LL;
                                          }
                                        }
                                        else
                                        {
                                          v1211 = -1073741801;
                                        }
                                        v1199 = (unsigned int *)v1524;
                                        if ( v1211 >= 0 )
                                        {
                                          v1616 = v1210;
                                          v1210 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v1211 = -1073741823;
                                      }
                                      v1278 = v1637;
                                      if ( v1637 )
                                      {
                                        v1279 = GetProcessHeap();
                                        HeapFree(v1279, 0, v1278);
                                        v732 = 0LL;
                                        v1637 = 0LL;
                                      }
                                      if ( v1210 )
                                      {
                                        v1280 = (void *)v1210[1];
                                        if ( v1280 )
                                        {
                                          v1281 = GetProcessHeap();
                                          HeapFree(v1281, 0, v1280);
                                          v1210[1] = 0LL;
                                        }
                                        v1282 = (void *)v1210[3];
                                        if ( v1282 )
                                        {
                                          v1283 = GetProcessHeap();
                                          HeapFree(v1283, 0, v1282);
                                          v1210[3] = 0LL;
                                        }
                                        v1284 = (void *)v1210[5];
                                        if ( v1284 )
                                        {
                                          v1285 = GetProcessHeap();
                                          HeapFree(v1285, 0, v1284);
                                          v1210[5] = 0LL;
                                        }
                                        v1286 = GetProcessHeap();
                                        HeapFree(v1286, 0, v1210);
                                        v732 = 0LL;
                                      }
                                      v1198 = (int)v1489;
                                    }
                                    else
                                    {
                                      v1211 = -1073741811;
                                    }
                                    v1209 = v1211 | 0x10000000;
                                    if ( v1209 < 0 )
                                      goto LABEL_1985;
                                    v1287 = (const void **)v1616;
                                    LODWORD(dwBytes) = 4;
                                    v1289 = RtlUIntAdd(4u, *(_DWORD *)v1616, &dwBytes);
                                    if ( v1289 < 0
                                      || (v1289 = RtlUIntAdd(dwBytes, v1288, &dwBytes), v1289 < 0)
                                      || (v1289 = RtlUIntAdd(dwBytes, *((_DWORD *)v1287 + 4), &dwBytes), v1289 < 0)
                                      || (v1289 = RtlUIntAdd(dwBytes, 4, &dwBytes), v1289 < 0) )
                                    {
                                      v1290 = v1578;
                                    }
                                    else
                                    {
                                      v1289 = RtlUIntAdd(dwBytes, *((_DWORD *)v1287 + 8), &dwBytes);
                                      v1290 = v1578;
                                      if ( v1289 >= 0 )
                                        v1290 = dwBytes;
                                      v1578 = v1290;
                                    }
                                    if ( v1289 >= 0 )
                                    {
                                      v1291 = v1290;
                                      v1292 = GetProcessHeap();
                                      v1293 = HeapAlloc(v1292, 8u, v1291);
                                      v732 = 0LL;
                                      v1294 = v1293;
                                      if ( v1293 )
                                      {
                                        j = v1293;
                                        *v1293 = *(_DWORD *)v1287;
                                        v1289 = RtlULongLongAdd((unsigned __int64)v1293, 4LL, &j);
                                        if ( v1289 >= 0 )
                                        {
                                          memcpy_0(j, v1287[1], *(unsigned int *)v1287);
                                          v1295 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v1287, &j);
                                          v732 = 0LL;
                                          v1289 = v1295;
                                          if ( v1295 >= 0 )
                                          {
                                            v1296 = j;
                                            *(_DWORD *)j = *((_DWORD *)v1287 + 4);
                                            v1289 = RtlULongLongAdd((unsigned __int64)v1296, 4LL, &j);
                                            if ( v1289 >= 0 )
                                            {
                                              memcpy_0(j, v1287[3], *((unsigned int *)v1287 + 4));
                                              v1297 = RtlULongLongAdd(
                                                        (unsigned __int64)j,
                                                        *((unsigned int *)v1287 + 4),
                                                        &j);
                                              v732 = 0LL;
                                              v1289 = v1297;
                                              if ( v1297 >= 0 )
                                              {
                                                v1298 = j;
                                                *(_DWORD *)j = *((_DWORD *)v1287 + 8);
                                                v1289 = RtlULongLongAdd((unsigned __int64)v1298, 4LL, &j);
                                                if ( v1289 >= 0 )
                                                {
                                                  memcpy_0(j, v1287[5], *((unsigned int *)v1287 + 8));
                                                  v1299 = RtlULongLongAdd(
                                                            (unsigned __int64)j,
                                                            *((unsigned int *)v1287 + 8),
                                                            &j);
                                                  v732 = 0LL;
                                                  v1289 = v1299;
                                                  if ( v1299 >= 0 )
                                                  {
                                                    v1198 = v1578;
                                                    v1493 = (size_t)v1294;
                                                    v1294 = 0LL;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                        if ( v1294 )
                                        {
                                          v1300 = GetProcessHeap();
                                          HeapFree(v1300, 0, v1294);
                                          v732 = 0LL;
                                        }
                                      }
                                      else
                                      {
                                        v1289 = -1073741801;
                                      }
                                    }
                                    v1209 = v1289 | 0x10000000;
                                    if ( v1209 < 0 )
                                      goto LABEL_1985;
                                    v1714 = v732;
                                    v1301 = 0;
                                    v1642 = (int)v732;
                                    v1624 = 0;
                                    v1716 = 0LL;
                                    v1567 = 8;
                                    v1302 = RtlUIntAdd(8u, v1500, &v1567);
                                    v1209 = v1302 | 0x10000000;
                                    if ( v1302 >= 0 )
                                    {
                                      v1304 = (v1567 + 7) & 0xFFFFFFF8;
                                      if ( v1304 >= v1567 )
                                      {
                                        v1603 = (v1567 + 7) & 0xFFFFFFF8;
                                        v1305 = RtlUIntAdd(v1304, v1303, &v1603);
                                        v1306 = v1605;
                                        v1209 = v1305;
                                        if ( v1305 >= 0 )
                                          v1306 = v1603;
                                        v1605 = v1306;
                                      }
                                      else
                                      {
                                        v1209 = -1073741675;
                                      }
                                      if ( v1209 >= 0 )
                                      {
                                        if ( !*(_QWORD *)&v1521[4] || v1520 <= 1 )
                                          goto LABEL_1796;
                                        v1311 = *(unsigned int **)&v1521[4];
                                        j = *(void **)&v1521[4];
                                        while ( 1 )
                                        {
                                          v1312 = *v1311;
                                          v1209 = RtlULongLongAdd((unsigned __int64)v1311, 4LL, &j);
                                          if ( v1209 < 0 )
                                            break;
                                          v1209 = RtlULongLongAdd((unsigned __int64)j, v1312, &j);
                                          if ( v1209 < 0 )
                                            break;
                                          v1311 = (unsigned int *)j;
                                          if ( v1313 != -1 )
                                          {
                                            v1209 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                            if ( v1209 >= 0 )
                                            {
                                              v1315 = (unsigned int *)j;
                                              v1642 = v1314;
                                              if ( !v1314 )
                                                v1315 = 0LL;
                                              v1714 = v1315;
                                            }
                                            break;
                                          }
                                        }
                                        if ( v1209 < 0 )
                                          goto LABEL_1797;
                                        if ( v1520 > 2 )
                                        {
                                          v1316 = *(unsigned int **)&v1521[4];
                                          j = *(void **)&v1521[4];
                                          while ( 1 )
                                          {
                                            v1317 = *v1316;
                                            v1209 = RtlULongLongAdd((unsigned __int64)v1316, 4LL, &j);
                                            if ( v1209 < 0 )
                                              break;
                                            v1209 = RtlULongLongAdd((unsigned __int64)j, v1317, &j);
                                            if ( v1209 < 0 )
                                              break;
                                            v1316 = (unsigned int *)j;
                                            if ( (unsigned int)(v1319 + 1) >= 2 )
                                            {
                                              v1209 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                              if ( v1209 >= 0 )
                                              {
                                                v1321 = j;
                                                v1301 = v1320;
                                                if ( !v1320 )
                                                  v1321 = 0LL;
                                                v1624 = v1320;
                                                v1716 = v1321;
                                              }
                                              break;
                                            }
                                          }
                                          if ( v1209 >= 0 )
                                          {
                                            LODWORD(dwBytes) = 4;
                                            v1209 = RtlUIntAdd(4u, v1318, &dwBytes);
                                            if ( v1209 < 0 || (v1209 = RtlUIntAdd(dwBytes, v1322, &dwBytes), v1209 < 0) )
                                            {
                                              v732 = 0LL;
                                            }
                                            else
                                            {
                                              v1324 = RtlUIntAdd(dwBytes, v1323, &dwBytes);
                                              v732 = 0LL;
                                              v1209 = v1324;
                                              if ( v1324 >= 0 )
                                              {
                                                v1209 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                                                if ( v1209 >= 0 )
                                                {
                                                  v1209 = RtlUIntAdd(dwBytes, v1301, &dwBytes);
                                                  v1325 = v1607;
                                                  if ( v1209 >= 0 )
                                                    v1325 = dwBytes;
                                                  v1607 = v1325;
LABEL_1830:
                                                  if ( v1209 < 0 )
                                                    goto LABEL_1985;
                                                  if ( v1325 > 0x400000 )
                                                  {
                                                    v1209 = -2147418113;
                                                    goto LABEL_1985;
                                                  }
                                                  v1528 = v1325;
LABEL_1798:
                                                  if ( v1209 < 0 )
                                                    goto LABEL_1985;
                                                  v1307 = v1528;
                                                  v1308 = (int)v732;
                                                  v1309 = GetProcessHeap();
                                                  v1310 = (unsigned int *)HeapAlloc(v1309, 8u, v1307);
                                                  v732 = 0LL;
                                                  if ( v1310 )
                                                  {
                                                    v1199 = v1310;
                                                    v1524 = v1310;
                                                  }
                                                  else
                                                  {
                                                    v1308 = -1073741801;
                                                  }
                                                  v1209 = v1308 | 0x10000000;
                                                  if ( v1209 < 0 )
                                                    goto LABEL_1985;
                                                  v1326 = v1493;
                                                  if ( !v1493 || !v1199 )
                                                  {
                                                    v1209 = -2147024809;
                                                    goto LABEL_1985;
                                                  }
                                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &v1718)
                                                    && (ProcAddress = GetProcAddress(v1718, "NtQuerySystemInformation")) != 0LL )
                                                  {
                                                    v1747 = v1528;
                                                    v1745[0] = v1326;
                                                    v1746 = v1198;
                                                    v1745[1] = v1199;
                                                    v1330 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(
                                                              134LL,
                                                              v1745);
                                                    v1329 = v1528;
                                                    v732 = 0LL;
                                                    v1209 = v1330 | 0x10000000;
                                                    if ( v1330 >= 0 )
                                                      v1329 = v1747;
                                                    v1528 = v1329;
                                                  }
                                                  else
                                                  {
                                                    LastError = GetLastError();
                                                    v732 = 0LL;
                                                    v1209 = LastError;
                                                    if ( LastError > 0 )
                                                      v1209 = (unsigned __int16)LastError | 0x80070000;
                                                    if ( v1209 >= 0 )
                                                      v1209 = -2147467259;
                                                    v1329 = v1528;
                                                  }
                                                  if ( v1209 == -805306333 )
                                                  {
                                                    v1209 = -2147024774;
                                                    goto LABEL_1985;
                                                  }
                                                  if ( v1209 < 0 )
                                                    goto LABEL_1985;
                                                  v1331 = 0LL;
                                                  if ( v1329 < 4 )
                                                    goto LABEL_1853;
                                                  v1333 = *v1199;
                                                  v1334 = v1199 + 1;
                                                  if ( v1199 + 1 >= v1199 )
                                                  {
                                                    if ( v1329 - 4 < (unsigned int)v1333 )
                                                      goto LABEL_1853;
                                                    v1335 = (unsigned int *)((char *)v1334 + v1333);
                                                    v1527 = (char *)v1334 + v1333;
                                                    if ( (unsigned int *)((char *)v1334 + v1333) >= v1334
                                                      && (unsigned int)v1333 < 0xFFFFFFFC )
                                                    {
                                                      if ( v1329 - ((_DWORD)v1333 + 4) < 4 )
                                                        goto LABEL_1853;
                                                      v1336 = *v1335;
                                                      v1337 = v1335 + 1;
                                                      if ( v1335 + 1 >= v1335 )
                                                      {
                                                        v1338 = v1333 + 8;
                                                        if ( (int)v1333 + 8 >= (unsigned int)(v1333 + 4) )
                                                        {
                                                          if ( v1329 - v1338 < (unsigned int)v1336 )
                                                            goto LABEL_1853;
                                                          v1339 = (unsigned int *)((char *)v1337 + v1336);
                                                          if ( (unsigned int *)((char *)v1337 + v1336) >= v1337 )
                                                          {
                                                            v1340 = v1336 + v1338;
                                                            if ( (unsigned int)v1336 + v1338 >= v1338 )
                                                            {
                                                              if ( v1329 - v1340 < 4 )
                                                                goto LABEL_1853;
                                                              v1341 = *v1339;
                                                              j = v1339 + 1;
                                                              if ( v1339 + 1 >= v1339 )
                                                              {
                                                                v1342 = v1340 + 4;
                                                                if ( v1340 + 4 >= v1340 )
                                                                {
                                                                  if ( v1329 - v1342 < (unsigned int)v1341 )
                                                                    goto LABEL_1853;
                                                                  if ( (unsigned int)v1341 + v1342 >= v1342 )
                                                                  {
                                                                    if ( v1329 == (_DWORD)v1341 + v1342
                                                                      && (unsigned int)(v1333 + v1341 + v1336) + 12LL == v1329 )
                                                                    {
                                                                      v1343 = GetProcessHeap();
                                                                      v1344 = HeapAlloc(v1343, 8u, 0x30uLL);
                                                                      v732 = 0LL;
                                                                      v1345 = v1344;
                                                                      if ( !v1344 )
                                                                      {
                                                                        v1332 = -1073741801;
                                                                        goto LABEL_1895;
                                                                      }
                                                                      v1332 = 0;
                                                                      if ( v1524 == (LPVOID)-4LL )
                                                                      {
                                                                        *(_DWORD *)v1344 = 0;
                                                                        v1344[1] = 0LL;
                                                                      }
                                                                      else
                                                                      {
                                                                        *(_DWORD *)v1344 = v1333;
                                                                        v1346 = GetProcessHeap();
                                                                        v1347 = HeapAlloc(v1346, 8u, v1333);
                                                                        v732 = 0LL;
                                                                        if ( !v1347 )
                                                                          goto LABEL_1875;
                                                                        v1345[1] = v1347;
                                                                        memcpy_0(v1347, (char *)v1524 + 4, v1333);
                                                                        v732 = 0LL;
                                                                      }
                                                                      v1348 = (char *)v1527 + 4;
                                                                      if ( v1527 == (void *)-4LL )
                                                                      {
                                                                        *((_DWORD *)v1345 + 4) = 0;
                                                                        v1345[3] = 0LL;
LABEL_1882:
                                                                        v1351 = j;
                                                                        if ( j )
                                                                        {
                                                                          *((_DWORD *)v1345 + 8) = v1341;
                                                                          v1352 = GetProcessHeap();
                                                                          v1353 = HeapAlloc(v1352, 8u, v1341);
                                                                          v732 = 0LL;
                                                                          if ( !v1353 )
                                                                            goto LABEL_1875;
                                                                          v1345[5] = v1353;
                                                                          v1332 = 0;
                                                                          memcpy_0(v1353, v1351, v1341);
                                                                          v732 = 0LL;
                                                                        }
                                                                        else
                                                                        {
                                                                          *((_DWORD *)v1345 + 8) = 0;
                                                                          v1345[5] = 0LL;
                                                                        }
                                                                        v1331 = v1345;
                                                                        v1345 = 0LL;
                                                                      }
                                                                      else
                                                                      {
                                                                        *((_DWORD *)v1345 + 4) = v1336;
                                                                        v1349 = GetProcessHeap();
                                                                        v1350 = HeapAlloc(v1349, 8u, v1336);
                                                                        v732 = 0LL;
                                                                        if ( v1350 )
                                                                        {
                                                                          v1345[3] = v1350;
                                                                          v1332 = 0;
                                                                          memcpy_0(v1350, v1348, v1336);
                                                                          v732 = 0LL;
                                                                          goto LABEL_1882;
                                                                        }
LABEL_1875:
                                                                        v1332 = -1073741801;
                                                                      }
                                                                      if ( v1345 )
                                                                      {
                                                                        v1354 = (void *)v1345[1];
                                                                        if ( v1354 )
                                                                        {
                                                                          v1355 = GetProcessHeap();
                                                                          HeapFree(v1355, 0, v1354);
                                                                          v1345[1] = 0LL;
                                                                        }
                                                                        v1356 = (void *)v1345[3];
                                                                        if ( v1356 )
                                                                        {
                                                                          v1357 = GetProcessHeap();
                                                                          HeapFree(v1357, 0, v1356);
                                                                          v1345[3] = 0LL;
                                                                        }
                                                                        v1358 = (void *)v1345[5];
                                                                        if ( v1358 )
                                                                        {
                                                                          v1359 = GetProcessHeap();
                                                                          HeapFree(v1359, 0, v1358);
                                                                          v1345[5] = 0LL;
                                                                        }
                                                                        v1360 = GetProcessHeap();
                                                                        HeapFree(v1360, 0, v1345);
                                                                        v732 = 0LL;
                                                                      }
LABEL_1895:
                                                                      if ( v1332 >= 0 )
                                                                      {
                                                                        v1533 = v1331;
                                                                        v1331 = 0LL;
                                                                      }
                                                                      if ( v1331 )
                                                                      {
                                                                        v1361 = (void *)v1331[1];
                                                                        if ( v1361 )
                                                                        {
                                                                          v1362 = GetProcessHeap();
                                                                          HeapFree(v1362, 0, v1361);
                                                                          v1331[1] = 0LL;
                                                                        }
                                                                        v1363 = (void *)v1331[3];
                                                                        if ( v1363 )
                                                                        {
                                                                          v1364 = GetProcessHeap();
                                                                          HeapFree(v1364, 0, v1363);
                                                                          v1331[3] = 0LL;
                                                                        }
                                                                        v1365 = (void *)v1331[5];
                                                                        if ( v1365 )
                                                                        {
                                                                          v1366 = GetProcessHeap();
                                                                          HeapFree(v1366, 0, v1365);
                                                                          v1331[5] = 0LL;
                                                                        }
                                                                        v1367 = GetProcessHeap();
                                                                        HeapFree(v1367, 0, v1331);
                                                                        v732 = 0LL;
                                                                      }
LABEL_1906:
                                                                      v1209 = v1332 | 0x10000000;
                                                                      if ( v1209 < 0 )
                                                                        goto LABEL_1985;
                                                                      v1368 = 0LL;
                                                                      v1579 = 0LL;
                                                                      v1369 = 0;
                                                                      v1663 = 0LL;
                                                                      LODWORD(v1489) = 0;
                                                                      if ( !v1533
                                                                        || (v1370 = (unsigned __int8 *)*((_QWORD *)v1533 + 1),
                                                                            (j = v1370) == 0LL)
                                                                        || !*(_DWORD *)v1533 )
                                                                      {
                                                                        v1369 = -1073741811;
                                                                        goto LABEL_1948;
                                                                      }
                                                                      v1371 = *(unsigned int *)v1533;
                                                                      v1500 = 0;
                                                                      if ( v1371 )
                                                                      {
                                                                        v1372 = v1371 - 8;
                                                                        v1527 = (void *)v1372;
                                                                        v1373 = DirectUI::HAlloc((DirectUI *)v1372);
                                                                        v732 = 0LL;
                                                                        v1503 = v1373;
                                                                        v1375 = (DirectUI *)v1373;
                                                                        if ( v1373 )
                                                                        {
                                                                          v1515 = 0;
                                                                          LOBYTE(v1374) = 0;
                                                                          v1376 = v1370;
                                                                          LOBYTE(v1492) = 0;
                                                                          v1377 = v1373;
                                                                          v1378 = 0;
                                                                          v1379 = v1372 & 7;
                                                                          if ( (v1372 & 7) != 0 )
                                                                          {
                                                                            v1505 = -1;
                                                                            v1380 = 0;
                                                                            v1535 = 0;
                                                                            v1381 = 56;
                                                                            do
                                                                            {
                                                                              v1382 = *v1376;
                                                                              if ( (int)v732 >= 4 )
                                                                                v1380 |= v1382 << v1381;
                                                                              else
                                                                                v1378 |= v1382 << (v1381 - 32);
                                                                              ++v1376;
                                                                              LODWORD(v732) = (_DWORD)v732 + 1;
                                                                              v1381 -= 8;
                                                                            }
                                                                            while ( (int)v732 < v1379 );
                                                                            v1535 = v1380;
                                                                            v1383 = v1380 ^ 0xEDC2E29B;
                                                                            v732 = 0LL;
                                                                            v1505 = v1383;
                                                                            v1384 = v1378 ^ 0x9612A092;
                                                                            v1385 = 0;
                                                                            v1515 = v1378 ^ 0x9612A092;
                                                                            if ( (v1372 & 7) != 0 )
                                                                            {
                                                                              do
                                                                              {
                                                                                if ( v1385 >= 4 )
                                                                                {
                                                                                  v1383 = __ROL4__(v1383, 8);
                                                                                  *v1377 = v1383;
                                                                                }
                                                                                else
                                                                                {
                                                                                  v1384 = __ROL4__(v1384, 8);
                                                                                  *v1377 = v1384;
                                                                                }
                                                                                ++v1377;
                                                                                ++v1385;
                                                                              }
                                                                              while ( v1385 < v1379 );
                                                                              v1384 = v1515;
                                                                              v1383 = v1505;
                                                                            }
                                                                            v1386 = v1379 - 4;
                                                                            if ( v1379 - 4 > 0 )
                                                                            {
                                                                              v1387 = v1383 >> (8 * (4 - v1386)) << (8 * (4 - v1386));
                                                                              goto LABEL_1930;
                                                                            }
                                                                            v1387 = 0;
                                                                            v1505 = 0;
                                                                            if ( v1386 < 0 )
                                                                            {
                                                                              v1384 = v1384 >> (-8 * v1386) << (-8 * v1386);
                                                                              v1515 = v1384;
                                                                            }
                                                                          }
                                                                          else
                                                                          {
                                                                            v1387 = 0;
                                                                            v1384 = 0;
LABEL_1930:
                                                                            v1505 = v1387;
                                                                          }
                                                                          v1388 = v1372 >> 3;
                                                                          if ( v1372 >> 3 )
                                                                          {
                                                                            v1389 = v1535;
                                                                            v1390 = v1377 + 7;
                                                                            v1391 = v1376 + 2;
                                                                            v1392 = v1388;
                                                                            do
                                                                            {
                                                                              v1393 = *(v1391 - 1) | (*(v1391 - 2) << 8);
                                                                              v1394 = v1391[2] << 8;
                                                                              v1395 = *v1391;
                                                                              v1391 += 8;
                                                                              v1396 = *(v1391 - 7) | ((v1395 | (v1393 << 8)) << 8);
                                                                              v1397 = v1396 ^ v1384;
                                                                              v1398 = *(v1391 - 3) | ((*(v1391 - 4) | ((*(v1391 - 5) | v1394) << 8)) << 8);
                                                                              v1399 = v1397 ^ v1398 ^ v1387 ^ 0xA1FA10AF;
                                                                              v1400 = (__ROL4__(v1399, 10)
                                                                                     + 3869
                                                                                     * __ROL4__(v1399 + 1510006862, 5)) ^ v1397;
                                                                              v1401 = (42495
                                                                                     * __ROR4__(v1400 + 67440413, 9)
                                                                                     - __ROL4__(v1400, 2)) ^ v1399;
                                                                              v1402 = (8114 * (v1401 - 3869)
                                                                                     - (v1401 >> 13)) ^ v1400;
                                                                              v1403 = (1029
                                                                                     * __ROL4__(v1402 ^ 0xA5FF, 6)
                                                                                     - __ROL4__(v1402, 2)) ^ v1401;
                                                                              v1404 = (67440413 - (v1403 ^ 0xA5FF1FB2)) ^ v1402;
                                                                              v1405 = (42495 * (v1404 ^ 0xF1D)) ^ __ROR4__(v1404, 6) ^ v1403;
                                                                              v1406 = (__ROL4__(v1405, 2)
                                                                                     + 8114
                                                                                     * __ROR4__(v1405 + 67440413, 15)) ^ v1404;
                                                                              v1407 = (1029
                                                                                     * __ROR4__(v1406 + 1510006862, 14)
                                                                                     - __ROL4__(v1406, 8)) ^ v1405;
                                                                              v1408 = __ROR4__(v1407, 10) ^ (3869 * __ROR4__(v1407 ^ 0xA5FF1FB2, 12)) ^ v1406;
                                                                              v1409 = (v1408 >> 10) ^ (42495 * (v1408 ^ 0x405)) ^ v1407;
                                                                              v1410 = (1029
                                                                                     * (__ROR4__(~v1409, 5) + 8114)) ^ v1408;
                                                                              v1411 = v1410 ^ v1409 ^ 0xA1FA10AF;
                                                                              v1412 = (__ROR4__(v1411, 16)
                                                                                     + 3869
                                                                                     * __ROL4__(v1411 - 1510006862, 13)) ^ v1410;
                                                                              v1413 = (42495
                                                                                     * __ROR4__(v1412 - 67440413, 6)
                                                                                     - __ROR4__(v1412, 4)) ^ v1411;
                                                                              v1414 = (8114
                                                                                     * __ROR4__(67440413 - v1413, 8)
                                                                                     - __ROR4__(v1413, 10)) ^ v1412;
                                                                              v1415 = (1029 * (v1414 ^ 0x1FB2)
                                                                                     + __ROR4__(v1414, 11)) ^ v1413;
                                                                              v1416 = v1414 ^ (v1415 - 3869) ^ 0xA5FF1FB2;
                                                                              v1417 = (42495
                                                                                     * (v1414 ^ (v1415 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1416, 7) ^ v1415;
                                                                              v1418 = ((v1417 >> 5)
                                                                                     + 8114 * (v1417 ^ 0xA5FF)) ^ v1416;
                                                                              v1419 = (1029 * (v1418 ^ 0xF1D)
                                                                                     - __ROR4__(v1418, 11)) ^ v1417;
                                                                              v1420 = (__ROL4__(v1419, 2)
                                                                                     + 3869
                                                                                     * __ROR4__(v1419 + 1510006862, 9)) ^ v1418;
                                                                              v1421 = (v1420 >> 14) ^ (42495 * (v1420 ^ 0xF1D)) ^ v1419;
                                                                              v1505 = v1389 ^ v1421;
                                                                              v1389 = v1398;
                                                                              v1422 = v1378 ^ (8114
                                                                                             * __ROL4__(
                                                                                                 v1421 ^ 0x4050F1D,
                                                                                                 5)
                                                                                             - (v1421 >> 2));
                                                                              v1378 = v1396;
                                                                              v1515 = v1422 ^ v1420;
                                                                              *(v1390 - 4) = v1422 ^ v1420;
                                                                              v1515 = __ROR4__(v1515, 8);
                                                                              *v1390 = v1505;
                                                                              v1390 += 8;
                                                                              v1505 = __ROR4__(v1505, 8);
                                                                              *(v1390 - 13) = v1515;
                                                                              v1515 = __ROR4__(v1515, 8);
                                                                              *(v1390 - 9) = v1505;
                                                                              v1505 = __ROR4__(v1505, 8);
                                                                              *(v1390 - 14) = v1515;
                                                                              v1515 = __ROR4__(v1515, 8);
                                                                              *(v1390 - 10) = v1505;
                                                                              v1505 = __ROR4__(v1505, 8);
                                                                              *(v1390 - 15) = v1515;
                                                                              *(v1390 - 11) = v1505;
                                                                              v1384 = __ROR4__(v1515, 8);
                                                                              v1387 = __ROR4__(v1505, 8);
                                                                              v1515 = v1384;
                                                                              v1505 = v1387;
                                                                              --v1392;
                                                                            }
                                                                            while ( v1392 );
                                                                            v1374 = (unsigned __int8)v1492;
                                                                            v732 = 0LL;
                                                                            v1369 = (int)v1489;
                                                                            v1372 = (unsigned __int64)v1527;
                                                                            v1375 = (DirectUI *)v1503;
                                                                          }
                                                                          for ( i = 0LL; i < v1372; ++i )
                                                                            LOBYTE(v1374) = *((_BYTE *)v1375 + i) ^ v1374;
                                                                          if ( (unsigned __int8)v1374 == *(_QWORD *)((char *)j + v1372) )
                                                                          {
                                                                            v1424 = v1500;
                                                                            v1368 = v1375;
                                                                            v1579 = v1375;
                                                                            v1375 = 0LL;
                                                                            v1663 = v1372;
                                                                          }
                                                                          else
                                                                          {
                                                                            v1368 = v1579;
                                                                            v1424 = -1073425151;
                                                                          }
                                                                          if ( v1375 )
                                                                          {
                                                                            DirectUI::HFree(v1375, (void *)v1374);
                                                                            v1368 = v1579;
                                                                            v732 = 0LL;
                                                                          }
                                                                          if ( v1424 >= 0 )
                                                                          {
                                                                            v1495 = (size_t)v1368;
                                                                            v1368 = 0LL;
                                                                            v1579 = 0LL;
                                                                            v1543 = v1663;
LABEL_1946:
                                                                            if ( v1368 )
                                                                            {
                                                                              v1425 = GetProcessHeap();
                                                                              HeapFree(v1425, 0, v1368);
                                                                              v732 = 0LL;
                                                                              v1579 = 0LL;
                                                                            }
LABEL_1948:
                                                                            v1209 = v1369 | 0x10000000;
                                                                            if ( v1209 < 0 )
                                                                              goto LABEL_1985;
                                                                            v1503 = (LPVOID)v1495;
                                                                            LODWORD(dwBytes) = 0;
                                                                            if ( v1543 >= 4 )
                                                                            {
                                                                              v1500 = *(_DWORD *)v1495;
                                                                              v1427 = RtlULongLongAdd(
                                                                                        v1495,
                                                                                        4LL,
                                                                                        &v1503);
                                                                              if ( v1427 < 0 )
                                                                                goto LABEL_1984;
                                                                              v1427 = RtlUIntAdd(0, v1426, &dwBytes);
                                                                              if ( v1427 < 0 )
                                                                                goto LABEL_1984;
                                                                              if ( v1543 - (unsigned int)dwBytes >= (unsigned int)v1428 )
                                                                              {
                                                                                v1429 = *(unsigned int *)v1503;
                                                                                v1427 = RtlULongLongAdd(
                                                                                          (unsigned __int64)v1503,
                                                                                          v1428,
                                                                                          &v1503);
                                                                                if ( v1427 < 0 )
                                                                                  goto LABEL_1984;
                                                                                v1427 = RtlUIntAdd(
                                                                                          dwBytes,
                                                                                          v1430,
                                                                                          &dwBytes);
                                                                                if ( v1427 < 0 )
                                                                                  goto LABEL_1984;
                                                                                if ( v1543 - (unsigned int)dwBytes >= (unsigned int)v1429 )
                                                                                {
                                                                                  v1427 = RtlUIntAdd(
                                                                                            dwBytes,
                                                                                            v1429,
                                                                                            &dwBytes);
                                                                                  if ( v1427 < 0 )
                                                                                    goto LABEL_1984;
                                                                                  v1432 = v1503;
                                                                                  if ( v1431 + (unsigned __int64)v1543 >= (unsigned __int64)v1503 + v1429
                                                                                    && v1543
                                                                                     + v1431
                                                                                     - (_QWORD)v1503
                                                                                     - v1429 < 8 )
                                                                                  {
                                                                                    v1433 = v732;
                                                                                    v1427 = (int)v732;
                                                                                    v1434 = (int)v732;
                                                                                    if ( v1503 )
                                                                                    {
                                                                                      v1427 = RtlULongLongAdd(
                                                                                                (unsigned __int64)v1503,
                                                                                                (unsigned int)v1429,
                                                                                                &v1501);
                                                                                      if ( v1427 < 0 )
                                                                                        goto LABEL_1981;
                                                                                      v1436 = v1501;
                                                                                      if ( (unsigned __int64)v1432 < v1501 )
                                                                                      {
                                                                                        while ( 1 )
                                                                                        {
                                                                                          v1427 = RtlULongLongAdd(
                                                                                                    (unsigned __int64)v1435,
                                                                                                    4LL,
                                                                                                    &v1501);
                                                                                          if ( v1427 < 0 )
                                                                                            break;
                                                                                          if ( v1501 > v1438 )
                                                                                            goto LABEL_1975;
                                                                                          v1439 = RtlUIntAdd(
                                                                                                    4u,
                                                                                                    *v1437,
                                                                                                    &v1489);
                                                                                          v1427 = v1439;
                                                                                          if ( v1439 >= 0 )
                                                                                            v1441 = (unsigned int)v1489;
                                                                                          v1652 = v1441;
                                                                                          if ( v1439 < 0 )
                                                                                            break;
                                                                                          v1427 = RtlULongLongAdd(
                                                                                                    v1440,
                                                                                                    v1441,
                                                                                                    &v1527);
                                                                                          if ( v1427 < 0 )
                                                                                            break;
                                                                                          v1435 = v1527;
                                                                                          if ( (unsigned __int64)v1527 > v1436 )
                                                                                            goto LABEL_1975;
                                                                                          ++v1434;
                                                                                          if ( (unsigned __int64)v1527 >= v1436 )
                                                                                            goto LABEL_1970;
                                                                                        }
                                                                                        v732 = 0LL;
                                                                                        goto LABEL_1981;
                                                                                      }
LABEL_1970:
                                                                                      if ( v1435 == (void *)v1436 )
                                                                                      {
                                                                                        v732 = 0LL;
                                                                                        goto LABEL_1972;
                                                                                      }
LABEL_1975:
                                                                                      v1427 = -1073741811;
                                                                                      v732 = 0LL;
LABEL_1984:
                                                                                      v1209 = v1427 | 0x10000000;
LABEL_1985:
                                                                                      v1444 = v1525;
                                                                                      if ( v1525 )
                                                                                      {
                                                                                        v1445 = GetProcessHeap();
                                                                                        HeapFree(v1445, 0, v1444);
                                                                                        v732 = 0LL;
                                                                                      }
                                                                                      v1446 = v1616;
                                                                                      if ( v1616 )
                                                                                      {
                                                                                        v1447 = (void *)*((_QWORD *)v1616 + 1);
                                                                                        if ( v1447 )
                                                                                        {
                                                                                          v1448 = GetProcessHeap();
                                                                                          HeapFree(v1448, 0, v1447);
                                                                                          v1446[1] = 0LL;
                                                                                        }
                                                                                        v1449 = (void *)v1446[3];
                                                                                        if ( v1449 )
                                                                                        {
                                                                                          v1450 = GetProcessHeap();
                                                                                          HeapFree(v1450, 0, v1449);
                                                                                          v1446[3] = 0LL;
                                                                                        }
                                                                                        v1451 = (void *)v1446[5];
                                                                                        if ( v1451 )
                                                                                        {
                                                                                          v1452 = GetProcessHeap();
                                                                                          HeapFree(v1452, 0, v1451);
                                                                                          v1446[5] = 0LL;
                                                                                        }
                                                                                        v1453 = GetProcessHeap();
                                                                                        HeapFree(v1453, 0, v1446);
                                                                                        v732 = 0LL;
                                                                                        v1616 = 0LL;
                                                                                      }
                                                                                      v1454 = (void *)v1493;
                                                                                      if ( v1493 )
                                                                                      {
                                                                                        v1455 = GetProcessHeap();
                                                                                        HeapFree(v1455, 0, v1454);
                                                                                        v732 = 0LL;
                                                                                      }
                                                                                      v1456 = v1524;
                                                                                      if ( v1524 )
                                                                                      {
                                                                                        v1457 = GetProcessHeap();
                                                                                        HeapFree(v1457, 0, v1456);
                                                                                        v732 = 0LL;
                                                                                      }
                                                                                      v1458 = v1533;
                                                                                      if ( v1533 )
                                                                                      {
                                                                                        v1459 = (void *)*((_QWORD *)v1533 + 1);
                                                                                        if ( v1459 )
                                                                                        {
                                                                                          v1460 = GetProcessHeap();
                                                                                          HeapFree(v1460, 0, v1459);
                                                                                          v1458[1] = 0LL;
                                                                                        }
                                                                                        v1461 = (void *)v1458[3];
                                                                                        if ( v1461 )
                                                                                        {
                                                                                          v1462 = GetProcessHeap();
                                                                                          HeapFree(v1462, 0, v1461);
                                                                                          v1458[3] = 0LL;
                                                                                        }
                                                                                        v1463 = (void *)v1458[5];
                                                                                        if ( v1463 )
                                                                                        {
                                                                                          v1464 = GetProcessHeap();
                                                                                          HeapFree(v1464, 0, v1463);
                                                                                          v1458[5] = 0LL;
                                                                                        }
                                                                                        v1465 = GetProcessHeap();
                                                                                        HeapFree(v1465, 0, v1458);
                                                                                        v732 = 0LL;
                                                                                      }
                                                                                      v1466 = (void *)v1495;
                                                                                      if ( v1495 )
                                                                                      {
                                                                                        v1467 = GetProcessHeap();
                                                                                        HeapFree(v1467, 0, v1466);
                                                                                        v732 = 0LL;
                                                                                      }
                                                                                      if ( v1209 >= 0 )
                                                                                      {
                                                                                        if ( v1585 )
                                                                                        {
                                                                                          v1468 = *(unsigned int **)&v1586[4];
                                                                                          if ( *(_QWORD *)&v1586[4] )
                                                                                          {
                                                                                            v1527 = *(void **)&v1586[4];
                                                                                            if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1586[4], 4LL, &v1527) >= 0 )
                                                                                            {
                                                                                              v1472 = (int *)v1527;
                                                                                              v1730 = v1471;
                                                                                              if ( !v1471 )
                                                                                                v1472 = (int *)v732;
                                                                                              v1762 = v1472;
                                                                                              if ( v1471 == v1469 )
                                                                                              {
                                                                                                v1554 = *v1472;
                                                                                                if ( v1554 >= 0 && v1470 > 1 )
                                                                                                {
                                                                                                  for ( j = v1468;
                                                                                                        (int)RtlULongLongAdd((unsigned __int64)v1468, 4LL, &j) >= 0 && (int)RtlULongLongAdd((unsigned __int64)j, *v1468, &j) >= 0;
                                                                                                        v1468 = (unsigned int *)j )
                                                                                                  {
                                                                                                    if ( v1473 != -1 )
                                                                                                    {
                                                                                                      if ( (int)RtlULongLongAdd((unsigned __int64)j, 4LL, &j) >= 0 )
                                                                                                      {
                                                                                                        v1475 = j;
                                                                                                        v1732 = v1474;
                                                                                                        if ( !v1474 )
                                                                                                          v1475 = v732;
                                                                                                        v1760 = v1475;
                                                                                                        if ( v1474 == 8 )
                                                                                                          v1758 = *v1475;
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
                                                                                      v761 = v1490;
                                                                                      v762 = v1491;
LABEL_2030:
                                                                                      v1476 = *(void **)&v1521[4];
                                                                                      *(_DWORD *)v1521 = (_DWORD)v732;
                                                                                      v1520 = (unsigned int)v732;
                                                                                      if ( *(_QWORD *)&v1521[4] )
                                                                                      {
                                                                                        v1477 = GetProcessHeap();
                                                                                        HeapFree(v1477, 0, v1476);
                                                                                        v732 = 0LL;
                                                                                        *(_QWORD *)&v1521[4] = 0LL;
                                                                                      }
                                                                                      v1478 = *(void **)&v1586[4];
                                                                                      *(_DWORD *)v1586 = (_DWORD)v732;
                                                                                      v1585 = (int)v732;
                                                                                      if ( *(_QWORD *)&v1586[4] )
                                                                                      {
                                                                                        v1479 = GetProcessHeap();
                                                                                        HeapFree(v1479, 0, v1478);
                                                                                        v732 = 0LL;
                                                                                        *(_QWORD *)&v1586[4] = 0LL;
                                                                                      }
                                                                                      if ( v761 )
                                                                                      {
                                                                                        v1480 = GetProcessHeap();
                                                                                        HeapFree(v1480, 0, v761);
                                                                                        v732 = 0LL;
                                                                                      }
                                                                                      if ( v762 )
                                                                                      {
                                                                                        v1481 = GetProcessHeap();
                                                                                        HeapFree(v1481, 0, v762);
                                                                                        v732 = 0LL;
                                                                                      }
LABEL_2038:
                                                                                      v1482 = v1611;
                                                                                      v1734 = v1609;
                                                                                      v1639 = pcchLength;
                                                                                      v1525 = v732;
LABEL_2040:
                                                                                      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1525);
                                                                                      if ( v12 >= 0 && v1482 == 4 )
                                                                                        v1552 = *(_DWORD *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>((__int64)&v1639);
                                                                                      SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v1639);
                                                                                      v1483 = VolumeFlags;
                                                                                      if ( (VolumeFlags & 0x20000) != 0 )
                                                                                      {
                                                                                        v1484 = SHRestricted(REST_NOENCRYPTION) == 0;
                                                                                        v1485 = v1618;
                                                                                        if ( v1484 )
                                                                                        {
                                                                                          if ( v1613 )
                                                                                            *((_DWORD *)v1618 + 138) = 1;
                                                                                          if ( v1552 )
                                                                                            *((_DWORD *)v1485 + 139) = 1;
                                                                                        }
                                                                                      }
                                                                                      else
                                                                                      {
                                                                                        v1485 = v1618;
                                                                                      }
                                                                                      if ( (v1483 & 0x40) != 0 )
                                                                                        *((_DWORD *)v1485 + 140) = 1;
                                                                                      return 0LL;
                                                                                    }
LABEL_1972:
                                                                                    if ( (_DWORD)v1429 )
                                                                                    {
                                                                                      v1442 = GetProcessHeap();
                                                                                      v1443 = (unsigned int *)HeapAlloc(v1442, 8u, v1429);
                                                                                      v732 = 0LL;
                                                                                      v1433 = v1443;
                                                                                      if ( !v1443 )
                                                                                      {
                                                                                        v1427 = -1073741801;
                                                                                        goto LABEL_1981;
                                                                                      }
                                                                                      v1427 = 0;
                                                                                    }
                                                                                    if ( v1432 )
                                                                                    {
                                                                                      memcpy_0(v1433, v1432, v1429);
                                                                                      v732 = 0LL;
                                                                                    }
                                                                                    *(_QWORD *)&v1586[4] = v1433;
                                                                                    *(_DWORD *)v1586 = v1429;
                                                                                    v1585 = v1434;
LABEL_1981:
                                                                                    if ( v1427 < 0 || v1500 == v1585 )
                                                                                      goto LABEL_1984;
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                            v1427 = -1073741762;
                                                                            goto LABEL_1984;
                                                                          }
                                                                        }
                                                                        else
                                                                        {
                                                                          v1368 = v1579;
                                                                        }
                                                                      }
                                                                      v1369 = -1073741823;
                                                                      goto LABEL_1946;
                                                                    }
LABEL_1853:
                                                                    v1332 = -1073741762;
                                                                    goto LABEL_1906;
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                  v1332 = -1073741675;
                                                  goto LABEL_1906;
                                                }
                                              }
                                            }
                                            v1325 = v1607;
                                            goto LABEL_1830;
                                          }
                                        }
                                        else
                                        {
LABEL_1796:
                                          v1209 = -1073741811;
                                        }
                                      }
                                    }
LABEL_1797:
                                    v732 = 0LL;
                                    goto LABEL_1798;
                                  }
                                  v1188 = *(int **)&v1521[4];
                                  v1493 = *(_QWORD *)&v1521[4];
                                  if ( v1520 > (unsigned int)v732 )
                                  {
                                    while ( (int)RtlUIntAdd(4u, *v1188, &v1489) >= 0 )
                                    {
                                      v1649 = (int)v1489;
                                      if ( (int)RtlULongLongAdd(v1189, (unsigned int)v1489, &v1493) < 0 )
                                        break;
                                      v1188 = (int *)v1493;
                                      if ( v1190 + 1 >= v1520 )
                                        goto LABEL_1691;
                                    }
                                    goto LABEL_2029;
                                  }
LABEL_1691:
                                  v1191 = RtlULongLongAdd((unsigned __int64)v1188, 4LL, &v1502);
                                  if ( v1191 < 0
                                    || (unsigned __int64)(v1192 + 3) > *(_QWORD *)&v1521[4]
                                                                     + (unsigned __int64)*(unsigned int *)v1521 )
                                  {
                                    goto LABEL_2029;
                                  }
                                  v1193 = v1502;
                                  *v1192 = 8;
                                  *v1193 = v1672;
                                  ++v1520;
                                }
                                else
                                {
                                  v1191 = -1073741811;
                                }
                                if ( v1191 < 0 )
                                  goto LABEL_2029;
                                goto LABEL_1696;
                              }
                              v1182 = *(int **)&v1521[4];
                              v1493 = *(_QWORD *)&v1521[4];
                              if ( v1520 > (unsigned int)v732 )
                              {
                                while ( (int)RtlUIntAdd(4u, *v1182, &v1489) >= 0 )
                                {
                                  v1641 = (int)v1489;
                                  if ( (int)RtlULongLongAdd(v1183, (unsigned int)v1489, &v1493) < 0 )
                                    break;
                                  v1182 = (int *)v1493;
                                  if ( v1184 + 1 >= v1520 )
                                    goto LABEL_1677;
                                }
                                goto LABEL_2029;
                              }
LABEL_1677:
                              v1185 = RtlULongLongAdd((unsigned __int64)v1182, 4LL, &v1502);
                              if ( v1185 < 0
                                || (unsigned __int64)v1186 + v770 + 4 > *(_QWORD *)&v1521[4]
                                                                      + (unsigned __int64)*(unsigned int *)v1521 )
                              {
                                goto LABEL_2029;
                              }
                              v1187 = v1502;
                              *v1186 = v770;
                              memcpy_0(v1187, v769, v770);
                              ++v1520;
                              v732 = 0LL;
                            }
                            else
                            {
                              v1185 = -1073741811;
                            }
                            if ( v1185 < 0 )
                              goto LABEL_2029;
                            goto LABEL_1682;
                          }
                          v1176 = *(int **)&v1521[4];
                          v1493 = *(_QWORD *)&v1521[4];
                          if ( v1520 > (unsigned int)v732 )
                          {
                            while ( (int)RtlUIntAdd(4u, *v1176, &v1489) >= 0 )
                            {
                              v1656 = (int)v1489;
                              if ( (int)RtlULongLongAdd(v1177, (unsigned int)v1489, &v1493) < 0 )
                                break;
                              v1176 = (int *)v1493;
                              if ( v1178 + 1 >= v1520 )
                                goto LABEL_1663;
                            }
                            goto LABEL_2029;
                          }
LABEL_1663:
                          v1179 = RtlULongLongAdd((unsigned __int64)v1176, 4LL, &v1502);
                          if ( v1179 < 0
                            || (unsigned __int64)v1180 + v766 + 4 > *(_QWORD *)&v1521[4]
                                                                  + (unsigned __int64)*(unsigned int *)v1521 )
                          {
                            goto LABEL_2029;
                          }
                          v1181 = v1502;
                          *v1180 = v766;
                          memcpy_0(v1181, v765, v766);
                          ++v1520;
                          v732 = 0LL;
                        }
                        else
                        {
                          v1179 = -1073741811;
                        }
                        if ( v1179 < 0 )
                          goto LABEL_2029;
                        goto LABEL_1668;
                      }
LABEL_2039:
                      v1482 = v1554;
                      goto LABEL_2040;
                    }
LABEL_1627:
                    if ( v12 >= 0 )
                    {
                      v1168 = *(unsigned int **)&v1545[4];
                      j = *(void **)&v1545[4];
                      do
                      {
                        v1169 = *v1168;
                        v12 = RtlULongLongAdd((unsigned __int64)v1168, 4LL, &j);
                        if ( v12 < 0 )
                          goto LABEL_1636;
                        v12 = RtlULongLongAdd((unsigned __int64)j, v1169, &j);
                        if ( v12 < 0 )
                          goto LABEL_1636;
                        v1168 = (unsigned int *)j;
                      }
                      while ( (unsigned int)(v1172 + 1) < 5 );
                      v12 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                      if ( v12 < 0 )
                      {
LABEL_1636:
                        v1173 = v1659;
                        v1174 = v1694;
                        goto LABEL_1637;
                      }
                      v1174 = j;
                      v1659 = v1173;
                      if ( !v1173 )
                        v1174 = 0LL;
                      v1694 = v1174;
LABEL_1637:
                      if ( v12 < 0 )
                      {
                        v1175 = v1587;
                      }
                      else
                      {
                        if ( v1173 != 4 )
                        {
                          v12 = -1073741789;
                          goto LABEL_1640;
                        }
                        v1175 = *v1174;
                        v1587 = *v1174;
                      }
                      if ( v12 >= 0 )
                      {
                        if ( v1676 == v1696 )
                        {
                          v1611 = v1661;
                          v1609 = v1171;
                          v1560 = v1175;
                          if ( v1171 <= 4 && v1170 <= 4 )
                          {
                            memcpy_0((void *)pcchLength, v1161, v1170);
                            v732 = 0LL;
                            if ( v1553 )
                              v12 = v1553;
                            goto LABEL_1553;
                          }
                          v12 = -2147024774;
                        }
                        else
                        {
                          v12 = -1073425151;
                        }
                      }
                    }
LABEL_1640:
                    v728 = v1490;
                    v732 = 0LL;
                    v729 = v1491;
                    goto LABEL_1047;
                  }
LABEL_1623:
                  v1166 = v1655;
                  v1167 = v1692;
                  goto LABEL_1624;
                }
              }
              v732 = 0LL;
              goto LABEL_1623;
            }
            v1720 = (__int64 *)v732;
            v891 = v732;
            v1715 = (__int64)v732;
            v1721 = v732;
            v1717 = (__int64)v732;
            v1635 = v732;
            v1713 = (char *)v732;
            v1501 = (size_t)v732;
            if ( v877 )
            {
              v893 = v878;
              v1503 = (LPVOID)v878;
              if ( v878
                && (v894 = DirectUI::HAlloc((DirectUI *)(v878 + 8LL)), v732 = 0LL, v1524 = v894, (v895 = v894) != 0LL) )
              {
                v896 = 0;
                for ( k = 0LL; k < v878; v896 ^= v877[k++] )
                  ;
                v898 = -1;
                LODWORD(v1494) = 0;
                v1511 = -1;
                v899 = 0;
                v900 = v877;
                v1516 = 0;
                v901 = v894;
                v902 = 0;
                v903 = v893 & 7;
                if ( (v893 & 7) != 0 )
                {
                  LODWORD(v1494) = 0;
                  v904 = 0;
                  v905 = 56;
                  do
                  {
                    v906 = *v900;
                    if ( v899 >= 4 )
                      v902 |= v906 << v905;
                    else
                      v904 |= v906 << (v905 - 32);
                    ++v900;
                    ++v899;
                    v905 -= 8;
                  }
                  while ( v899 < v903 );
                  LODWORD(v1494) = v904;
                  v907 = 0;
                  v899 = v904 ^ 0xE0E72D5C;
                  v908 = v902 ^ 0x90DDC3B0;
                  v1516 = v899;
                  v1511 = v902 ^ 0x90DDC3B0;
                  if ( (v893 & 7) != 0 )
                  {
                    do
                    {
                      if ( v907 >= 4 )
                      {
                        v908 = __ROL4__(v908, 8);
                        *v901 = v908;
                      }
                      else
                      {
                        v899 = __ROL4__(v899, 8);
                        *v901 = v899;
                      }
                      ++v901;
                      ++v907;
                    }
                    while ( v907 < v903 );
                    v899 = v1516;
                    v908 = v1511;
                  }
                  v909 = v903 - 4;
                  if ( v903 - 4 <= 0 )
                  {
                    v1511 = 0;
                    v898 = 0;
                    if ( v909 < 0 )
                    {
                      v899 = (unsigned int)v899 >> (-8 * v909) << (-8 * v909);
                      v1516 = v899;
                    }
                  }
                  else
                  {
                    v898 = v908 >> (8 * (4 - v909)) << (8 * (4 - v909));
                    v1511 = v898;
                  }
                }
                v910 = v893 >> 3;
                if ( v893 >> 3 )
                {
                  v911 = v1494;
                  v912 = v901 + 7;
                  v913 = v900 + 2;
                  do
                  {
                    v914 = *(v913 - 1) | (*(v913 - 2) << 8);
                    v915 = v913[2] << 8;
                    v916 = *v913;
                    v913 += 8;
                    v917 = *(v913 - 7) | ((v916 | (v914 << 8)) << 8);
                    v918 = *(v913 - 3) | ((*(v913 - 4) | ((*(v913 - 5) | v915) << 8)) << 8);
                    v919 = v918 ^ v898;
                    v920 = v917 ^ (__ROR4__(v919, 5) + 18333 * __ROL4__(-1972736996 - v919, 11)) ^ v899;
                    v921 = (47098 * (v920 ^ 0x479D)) ^ __ROR4__(v920, 1) ^ v919;
                    v922 = __ROR4__(v921, 1) ^ (27676 * __ROL4__(v921 ^ 0x8A6A, 2)) ^ v920;
                    v923 = (35434 * __ROL4__(v922 ^ 0xB7FA479D, 5) - (v922 >> 8)) ^ v921;
                    v924 = (v923 >> 1) ^ (18333 * (v923 ^ 0x8A6A)) ^ v922;
                    v925 = (v924 >> 2) ^ (47098 * __ROL4__(v924 - 18333, 5)) ^ v923;
                    v926 = (__ROL4__(v925, 14) + 27676 * __ROL4__(v925 ^ 0xB7FA, 1)) ^ v924;
                    v927 = v925 ^ (v926 - 35434) ^ 0xB7FA479D;
                    v928 = (47098 * (__ROR4__(v927, 8) - 18333)) ^ v926;
                    v929 = v928 ^ v927 ^ 0x3D902B81;
                    v930 = __ROR4__(v929, 9) ^ (27676 * __ROR4__(-1208334435 - v929, 4)) ^ v928;
                    v931 = ((v930 >> 13) + 35434 * __ROL4__(v930 ^ 0x479D, 6)) ^ v929;
                    v932 = (v931 >> 15) ^ (18333 * __ROL4__(v931 - 27676, 3)) ^ (v931 + 1972718663) ^ v930;
                    v933 = (47098 * (v932 - 27676) - (v932 >> 13)) ^ v931;
                    v934 = __ROR4__(v933, 11) ^ (27676 * __ROR4__(-1208334435 - v933, 9)) ^ v932;
                    v935 = (v934 + 1208299001) ^ v933;
                    v936 = (18333 * (v935 ^ 0xB7FA) - __ROR4__(v935, 7)) ^ v934;
                    v937 = (47098 * __ROL4__(v936 ^ 0x8A6A, 4) - __ROR4__(v936, 16)) ^ v935;
                    v938 = (__ROR4__(v937, 4) + 27676 * __ROR4__(-1208334435 - v937, 10)) ^ v936;
                    v939 = __ROR4__(v938, 9) ^ (35434 * __ROR4__(v938 + 1208334435, 4)) ^ v937;
                    v940 = (18333 * __ROL4__(v939 ^ 0x8A6A6C1C, 8) - __ROL4__(v939, 2)) ^ v938;
                    v941 = (47098 * __ROR4__(-1972736996 - v940, 11) - __ROR4__(v940, 12)) ^ v939;
                    v942 = (v941 >> 8) ^ (27676 * (v941 ^ 0xB7FA)) ^ v940;
                    v1516 = v911 ^ v942;
                    v911 = v917;
                    v1511 = v902 ^ v942 ^ v941 ^ 0x3D902B81;
                    v902 = v918;
                    *(v912 - 4) = v1516;
                    v1516 = __ROR4__(v1516, 8);
                    *v912 = v1511;
                    v912 += 8;
                    v1511 = __ROR4__(v1511, 8);
                    *(v912 - 13) = v1516;
                    v1516 = __ROR4__(v1516, 8);
                    *(v912 - 9) = v1511;
                    v1511 = __ROR4__(v1511, 8);
                    *(v912 - 14) = v1516;
                    v1516 = __ROR4__(v1516, 8);
                    *(v912 - 10) = v1511;
                    v1511 = __ROR4__(v1511, 8);
                    *(v912 - 15) = v1516;
                    *(v912 - 11) = v1511;
                    v899 = __ROR4__(v1516, 8);
                    v898 = __ROR4__(v1511, 8);
                    v1516 = v899;
                    v1511 = v898;
                    --v910;
                  }
                  while ( v910 );
                  v891 = (_QWORD *)v1501;
                  v893 = (unsigned __int64)v1503;
                  v895 = (char *)v1524;
                }
                v943 = v893 + 8;
                *(_QWORD *)&v895[v893] = v896;
                v1635 = v895;
                v1713 = (char *)(v893 + 8);
                v1720 = &qword_180713770;
                v1715 = 8LL;
                v1721 = (unsigned int *)xmmword_1807136D0;
                v1717 = 160LL;
                v944 = GetProcessHeap();
                v945 = HeapAlloc(v944, 8u, 0x30uLL);
                v732 = 0LL;
                v946 = v945;
                if ( v945 )
                {
                  *v945 = v943;
                  v947 = GetProcessHeap();
                  v948 = HeapAlloc(v947, 8u, v943);
                  v732 = 0LL;
                  if ( !v948 )
                    goto LABEL_1280;
                  *((_QWORD *)v946 + 1) = v948;
                  memcpy_0(v948, v895, v943);
                  v946[4] = 160;
                  v949 = GetProcessHeap();
                  v950 = HeapAlloc(v949, 8u, 0xA0uLL);
                  v732 = 0LL;
                  if ( !v950 )
                    goto LABEL_1280;
                  *((_QWORD *)v946 + 3) = v950;
                  *v950 = xmmword_1807136D0[0];
                  v950[1] = xmmword_1807136D0[1];
                  v950[2] = xmmword_1807136D0[2];
                  v950[3] = xmmword_1807136D0[3];
                  v950[4] = xmmword_1807136D0[4];
                  v950[5] = xmmword_1807136D0[5];
                  v950[6] = xmmword_1807136D0[6];
                  v950[7] = xmmword_1807136D0[7];
                  v950[8] = xmmword_1807136D0[8];
                  v950[9] = xmmword_1807136D0[9];
                  v946[8] = 8;
                  v951 = GetProcessHeap();
                  v952 = HeapAlloc(v951, 8u, 8uLL);
                  v732 = 0LL;
                  if ( v952 )
                  {
                    *((_QWORD *)v946 + 5) = v952;
                    v891 = v946;
                    *v952 = qword_180713770;
                    v892 = 0;
                    v946 = 0LL;
                  }
                  else
                  {
LABEL_1280:
                    v892 = -1073741801;
                  }
                  if ( v946 )
                  {
                    v953 = (void *)*((_QWORD *)v946 + 1);
                    if ( v953 )
                    {
                      v954 = GetProcessHeap();
                      HeapFree(v954, 0, v953);
                      *((_QWORD *)v946 + 1) = 0LL;
                    }
                    v955 = (void *)*((_QWORD *)v946 + 3);
                    if ( v955 )
                    {
                      v956 = GetProcessHeap();
                      HeapFree(v956, 0, v955);
                      *((_QWORD *)v946 + 3) = 0LL;
                    }
                    v957 = (void *)*((_QWORD *)v946 + 5);
                    if ( v957 )
                    {
                      v958 = GetProcessHeap();
                      HeapFree(v958, 0, v957);
                      *((_QWORD *)v946 + 5) = 0LL;
                    }
                    v959 = GetProcessHeap();
                    HeapFree(v959, 0, v946);
                    v732 = 0LL;
                  }
                }
                else
                {
                  v892 = -1073741801;
                }
                v879 = (int)v1489;
                if ( v892 >= 0 )
                {
                  v1614 = v891;
                  v891 = 0LL;
                }
              }
              else
              {
                v892 = -1073741823;
              }
              v960 = v1635;
              if ( v1635 )
              {
                v961 = GetProcessHeap();
                HeapFree(v961, 0, v960);
                v732 = 0LL;
                v1635 = 0LL;
              }
              if ( v891 )
              {
                v962 = (void *)v891[1];
                if ( v962 )
                {
                  v963 = GetProcessHeap();
                  HeapFree(v963, 0, v962);
                  v891[1] = 0LL;
                }
                v964 = (void *)v891[3];
                if ( v964 )
                {
                  v965 = GetProcessHeap();
                  HeapFree(v965, 0, v964);
                  v891[3] = 0LL;
                }
                v966 = (void *)v891[5];
                if ( v966 )
                {
                  v967 = GetProcessHeap();
                  HeapFree(v967, 0, v966);
                  v891[5] = 0LL;
                }
                v968 = GetProcessHeap();
                HeapFree(v968, 0, v891);
                v732 = 0LL;
              }
              v880 = (unsigned int *)v1495;
            }
            else
            {
              v892 = -1073741811;
            }
            v12 = v892 | 0x10000000;
            if ( v12 < 0 )
              goto LABEL_1525;
            v969 = (const void **)v1614;
            LODWORD(dwBytes) = 4;
            v970 = RtlUIntAdd(4u, *(_DWORD *)v1614, &dwBytes);
            if ( v970 < 0
              || (v970 = RtlUIntAdd(dwBytes, 4, &dwBytes), v970 < 0)
              || (v970 = RtlUIntAdd(dwBytes, *((_DWORD *)v969 + 4), &dwBytes), v970 < 0)
              || (v970 = RtlUIntAdd(dwBytes, 4, &dwBytes), v970 < 0) )
            {
              v971 = v1556;
            }
            else
            {
              v970 = RtlUIntAdd(dwBytes, *((_DWORD *)v969 + 8), &dwBytes);
              v971 = v1556;
              if ( v970 >= 0 )
                v971 = dwBytes;
              v1556 = v971;
            }
            if ( v970 >= 0 )
            {
              v972 = v971;
              v973 = GetProcessHeap();
              v974 = HeapAlloc(v973, 8u, v972);
              v732 = 0LL;
              v975 = v974;
              if ( v974 )
              {
                v1489 = v974;
                *v974 = *(_DWORD *)v969;
                v970 = RtlULongLongAdd((unsigned __int64)v974, 4LL, &v1489);
                if ( v970 >= 0 )
                {
                  memcpy_0(v1489, v969[1], *(unsigned int *)v969);
                  v976 = RtlULongLongAdd((unsigned __int64)v1489, *(unsigned int *)v969, &v1489);
                  v732 = 0LL;
                  v970 = v976;
                  if ( v976 >= 0 )
                  {
                    v977 = v1489;
                    *(_DWORD *)v1489 = *((_DWORD *)v969 + 4);
                    v970 = RtlULongLongAdd((unsigned __int64)v977, 4LL, &v1489);
                    if ( v970 >= 0 )
                    {
                      memcpy_0(v1489, v969[3], *((unsigned int *)v969 + 4));
                      v978 = RtlULongLongAdd((unsigned __int64)v1489, *((unsigned int *)v969 + 4), &v1489);
                      v732 = 0LL;
                      v970 = v978;
                      if ( v978 >= 0 )
                      {
                        v979 = v1489;
                        *(_DWORD *)v1489 = *((_DWORD *)v969 + 8);
                        v970 = RtlULongLongAdd((unsigned __int64)v979, 4LL, &v1489);
                        if ( v970 >= 0 )
                        {
                          memcpy_0(v1489, v969[5], *((unsigned int *)v969 + 8));
                          v980 = RtlULongLongAdd((unsigned __int64)v1489, *((unsigned int *)v969 + 8), &v1489);
                          v732 = 0LL;
                          v970 = v980;
                          if ( v980 >= 0 )
                          {
                            v879 = v1556;
                            v1493 = (size_t)v975;
                            v975 = 0LL;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v975 )
                {
                  v981 = GetProcessHeap();
                  HeapFree(v981, 0, v975);
                  v732 = 0LL;
                }
              }
              else
              {
                v970 = -1073741801;
              }
            }
            v12 = v970 | 0x10000000;
            if ( v12 < 0 )
              goto LABEL_1525;
            v1723 = v732;
            v982 = 0;
            v1627 = (int)v732;
            v1629 = 0;
            v1719 = 0LL;
            v1558 = 8;
            v983 = RtlUIntAdd(8u, v1500, &v1558);
            v12 = v983 | 0x10000000;
            if ( v983 >= 0 )
            {
              v985 = (v1558 + 7) & 0xFFFFFFF8;
              if ( v985 >= v1558 )
              {
                v1593 = (v1558 + 7) & 0xFFFFFFF8;
                v986 = RtlUIntAdd(v985, v984, &v1593);
                v987 = v1595;
                v12 = v986;
                if ( v986 >= 0 )
                  v987 = v1593;
                v1595 = v987;
              }
              else
              {
                v12 = -1073741675;
              }
              if ( v12 >= 0 )
              {
                if ( !*(_QWORD *)&v1497[4] || v1496 <= 1 )
                  goto LABEL_1336;
                v992 = *(unsigned int **)&v1497[4];
                v1489 = *(void **)&v1497[4];
                do
                {
                  v993 = *v992;
                  v12 = RtlULongLongAdd((unsigned __int64)v992, 4LL, &v1489);
                  if ( v12 < 0 )
                    goto LABEL_1350;
                  v12 = RtlULongLongAdd((unsigned __int64)v1489, v993, &v1489);
                  if ( v12 < 0 )
                    goto LABEL_1350;
                  v992 = (unsigned int *)v1489;
                }
                while ( v994 == -1 );
                v12 = RtlULongLongAdd((unsigned __int64)v1489, 4LL, &v1489);
                if ( v12 >= 0 )
                {
                  v996 = (unsigned int *)v1489;
                  v1627 = v995;
                  if ( !v995 )
                    v996 = 0LL;
                  v1723 = v996;
                }
LABEL_1350:
                if ( v12 < 0 )
                  goto LABEL_1337;
                if ( v1496 > 2 )
                {
                  v997 = *(unsigned int **)&v1497[4];
                  v1489 = *(void **)&v1497[4];
                  do
                  {
                    v998 = *v997;
                    v12 = RtlULongLongAdd((unsigned __int64)v997, 4LL, &v1489);
                    if ( v12 < 0 )
                      goto LABEL_1360;
                    v12 = RtlULongLongAdd((unsigned __int64)v1489, v998, &v1489);
                    if ( v12 < 0 )
                      goto LABEL_1360;
                    v997 = (unsigned int *)v1489;
                  }
                  while ( (unsigned int)(v1000 + 1) < 2 );
                  v12 = RtlULongLongAdd((unsigned __int64)v1489, 4LL, &v1489);
                  if ( v12 >= 0 )
                  {
                    v1002 = v1489;
                    v982 = v1001;
                    if ( !v1001 )
                      v1002 = 0LL;
                    v1629 = v1001;
                    v1719 = v1002;
                  }
LABEL_1360:
                  if ( v12 >= 0 )
                  {
                    LODWORD(dwBytes) = 4;
                    v12 = RtlUIntAdd(4u, v999, &dwBytes);
                    if ( v12 < 0 || (v12 = RtlUIntAdd(dwBytes, 4, &dwBytes), v12 < 0) )
                    {
                      v732 = 0LL;
                    }
                    else
                    {
                      v1004 = RtlUIntAdd(dwBytes, v1003, &dwBytes);
                      v732 = 0LL;
                      v12 = v1004;
                      if ( v1004 >= 0 )
                      {
                        v12 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                        if ( v12 >= 0 )
                        {
                          v12 = RtlUIntAdd(dwBytes, v982, &dwBytes);
                          v1005 = v1597;
                          if ( v12 >= 0 )
                            v1005 = dwBytes;
                          v1597 = v1005;
LABEL_1370:
                          if ( v12 >= 0 )
                          {
                            if ( v1005 > 0x400000 )
                            {
                              v12 = -2147418113;
                              goto LABEL_1525;
                            }
                            v1530 = v1005;
LABEL_1338:
                            if ( v12 < 0 )
                              goto LABEL_1525;
                            v988 = v1530;
                            v989 = (int)v732;
                            v990 = GetProcessHeap();
                            v991 = (unsigned int *)HeapAlloc(v990, 8u, v988);
                            v732 = 0LL;
                            if ( v991 )
                            {
                              v880 = v991;
                              v1495 = (size_t)v991;
                            }
                            else
                            {
                              v989 = -1073741801;
                            }
                            v12 = v989 | 0x10000000;
                            if ( v12 < 0 )
                              goto LABEL_1525;
                            v1006 = v1493;
                            if ( !v1493 || !v880 )
                            {
                              v12 = -2147024809;
                              goto LABEL_1525;
                            }
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", v1725)
                              && (v1007 = GetProcAddress(v1725[0], "NtQuerySystemInformation")) != 0LL )
                            {
                              v1756 = v1530;
                              v1754[0] = v1006;
                              v1755 = v879;
                              v1754[1] = v880;
                              v1010 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1007)(134LL, v1754);
                              v1009 = v1530;
                              v732 = 0LL;
                              v12 = v1010 | 0x10000000;
                              if ( v1010 >= 0 )
                                v1009 = v1756;
                              v1530 = v1009;
                            }
                            else
                            {
                              v1008 = GetLastError();
                              v732 = 0LL;
                              v12 = v1008;
                              if ( v1008 > 0 )
                                v12 = (unsigned __int16)v1008 | 0x80070000;
                              if ( v12 >= 0 )
                                v12 = -2147467259;
                              v1009 = v1530;
                            }
                            if ( v12 == -805306333 )
                            {
                              v881 = j;
                              v12 = -2147024774;
                              goto LABEL_1526;
                            }
                            if ( v12 < 0 )
                              goto LABEL_1525;
                            v1011 = 0LL;
                            if ( v1009 < 4 )
                              goto LABEL_1393;
                            v1013 = *v880;
                            v1014 = (char *)(v880 + 1);
                            if ( v880 + 1 >= v880 )
                            {
                              if ( v1009 - 4 < (unsigned int)v1013 )
                                goto LABEL_1393;
                              v1015 = (unsigned int *)&v1014[v1013];
                              if ( &v1014[v1013] >= v1014 && (unsigned int)v1013 < 0xFFFFFFFC )
                              {
                                if ( v1009 - ((_DWORD)v1013 + 4) < 4 )
                                  goto LABEL_1393;
                                v1016 = *v1015;
                                v1017 = v1015 + 1;
                                v1503 = v1015 + 1;
                                if ( v1015 + 1 >= v1015 )
                                {
                                  v1018 = v1013 + 8;
                                  if ( (int)v1013 + 8 >= (unsigned int)(v1013 + 4) )
                                  {
                                    if ( v1009 - v1018 < (unsigned int)v1016 )
                                      goto LABEL_1393;
                                    v1019 = (unsigned int *)((char *)v1017 + v1016);
                                    if ( (unsigned int *)((char *)v1017 + v1016) >= v1017 )
                                    {
                                      v1020 = v1016 + v1018;
                                      if ( (unsigned int)v1016 + v1018 >= v1018 )
                                      {
                                        if ( v1009 - v1020 < 4 )
                                          goto LABEL_1393;
                                        v1021 = *v1019;
                                        v1489 = v1019 + 1;
                                        if ( v1019 + 1 >= v1019 )
                                        {
                                          v1022 = v1020 + 4;
                                          if ( v1020 + 4 >= v1020 )
                                          {
                                            if ( v1009 - v1022 < (unsigned int)v1021 )
                                              goto LABEL_1393;
                                            if ( (unsigned int)v1021 + v1022 >= v1022 )
                                            {
                                              if ( v1009 == (_DWORD)v1021 + v1022
                                                && (unsigned int)(v1013 + v1021 + v1016) + 12LL == v1009 )
                                              {
                                                v1023 = GetProcessHeap();
                                                v1024 = HeapAlloc(v1023, 8u, 0x30uLL);
                                                v732 = 0LL;
                                                v1025 = v1024;
                                                if ( !v1024 )
                                                {
                                                  v1012 = -1073741801;
LABEL_1435:
                                                  if ( v1012 >= 0 )
                                                  {
                                                    j = v1011;
                                                    v1011 = 0LL;
                                                  }
                                                  if ( v1011 )
                                                  {
                                                    v1041 = (void *)v1011[1];
                                                    if ( v1041 )
                                                    {
                                                      v1042 = GetProcessHeap();
                                                      HeapFree(v1042, 0, v1041);
                                                      v1011[1] = 0LL;
                                                    }
                                                    v1043 = (void *)v1011[3];
                                                    if ( v1043 )
                                                    {
                                                      v1044 = GetProcessHeap();
                                                      HeapFree(v1044, 0, v1043);
                                                      v1011[3] = 0LL;
                                                    }
                                                    v1045 = (void *)v1011[5];
                                                    if ( v1045 )
                                                    {
                                                      v1046 = GetProcessHeap();
                                                      HeapFree(v1046, 0, v1045);
                                                      v1011[5] = 0LL;
                                                    }
                                                    v1047 = GetProcessHeap();
                                                    HeapFree(v1047, 0, v1011);
                                                    v732 = 0LL;
                                                  }
LABEL_1446:
                                                  v12 = v1012 | 0x10000000;
                                                  v881 = j;
                                                  if ( v12 < 0 )
                                                    goto LABEL_1526;
                                                  v1668 = 0LL;
                                                  v1581 = 0LL;
                                                  v1048 = 0;
                                                  if ( !j
                                                    || (v1049 = (unsigned __int8 *)*((_QWORD *)j + 1),
                                                        (v1524 = v1049) == 0LL)
                                                    || !*(_DWORD *)j )
                                                  {
                                                    v1048 = -1073741811;
                                                    goto LABEL_1488;
                                                  }
                                                  v1050 = *(unsigned int *)j - 8LL;
                                                  v1501 = v1050;
                                                  v1051 = DirectUI::HAlloc((DirectUI *)v1050);
                                                  v732 = 0LL;
                                                  v1503 = v1051;
                                                  v1053 = (DirectUI *)v1051;
                                                  if ( !v1051 )
                                                  {
                                                    v1099 = v1581;
                                                    goto LABEL_1484;
                                                  }
                                                  v1512 = 0;
                                                  LODWORD(v1494) = 0;
                                                  LOBYTE(v1052) = 0;
                                                  LOBYTE(v1492) = 0;
                                                  v1054 = v1049;
                                                  v1055 = v1051;
                                                  v1056 = 0;
                                                  v1057 = 0;
                                                  v1058 = v1050 & 7;
                                                  if ( (v1050 & 7) != 0 )
                                                  {
                                                    v1504 = -1;
                                                    v1059 = 0;
                                                    v1060 = 56;
                                                    do
                                                    {
                                                      v1061 = *v1054;
                                                      if ( v1057 >= 4 )
                                                        v1059 |= v1061 << v1060;
                                                      else
                                                        v1056 |= v1061 << (v1060 - 32);
                                                      ++v1054;
                                                      ++v1057;
                                                      v1060 -= 8;
                                                    }
                                                    while ( v1057 < v1058 );
                                                    LODWORD(v1494) = v1056;
                                                    v732 = 0LL;
                                                    v1056 ^= 0x9612A092;
                                                    v1062 = v1059 ^ 0xEDC2E29B;
                                                    v1512 = v1056;
                                                    v1504 = v1059 ^ 0xEDC2E29B;
                                                    v1063 = 0;
                                                    if ( (v1050 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v1063 >= 4 )
                                                        {
                                                          v1062 = __ROL4__(v1062, 8);
                                                          *v1055 = v1062;
                                                        }
                                                        else
                                                        {
                                                          v1056 = __ROL4__(v1056, 8);
                                                          *v1055 = v1056;
                                                        }
                                                        ++v1055;
                                                        ++v1063;
                                                      }
                                                      while ( v1063 < v1058 );
                                                      v1056 = v1512;
                                                      v1062 = v1504;
                                                    }
                                                    v1064 = v1058 - 4;
                                                    if ( v1058 - 4 <= 0 )
                                                    {
                                                      v1057 = 0;
                                                      v1504 = 0;
                                                      if ( v1064 < 0 )
                                                      {
                                                        v1056 = v1056 >> (-8 * v1064) << (-8 * v1064);
                                                        v1512 = v1056;
                                                      }
LABEL_1470:
                                                      v1065 = v1050 >> 3;
                                                      if ( v1050 >> 3 )
                                                      {
                                                        LODWORD(v1052) = v1494;
                                                        v1066 = v1055 + 7;
                                                        v1067 = v1054 + 2;
                                                        do
                                                        {
                                                          v1068 = *(v1067 - 1) | (*(v1067 - 2) << 8);
                                                          v1069 = v1067[2] << 8;
                                                          v1070 = *v1067;
                                                          v1067 += 8;
                                                          v1071 = *(v1067 - 7) | ((v1070 | (v1068 << 8)) << 8);
                                                          v1072 = v1071 ^ v1056;
                                                          v1073 = *(v1067 - 3) | ((*(v1067 - 4) | ((*(v1067 - 5) | v1069) << 8)) << 8);
                                                          v1074 = v1072 ^ v1073 ^ v1057 ^ 0xA1FA10AF;
                                                          v1075 = (__ROL4__(v1074, 10)
                                                                 + 3869 * __ROL4__(v1074 + 1510006862, 5)) ^ v1072;
                                                          v1076 = (42495 * __ROR4__(v1075 + 67440413, 9)
                                                                 - __ROL4__(v1075, 2)) ^ v1074;
                                                          v1077 = (8114 * (v1076 - 3869) - (v1076 >> 13)) ^ v1075;
                                                          v1078 = (1029 * __ROL4__(v1077 ^ 0xA5FF, 6)
                                                                 - __ROL4__(v1077, 2)) ^ v1076;
                                                          v1079 = (67440413 - (v1078 ^ 0xA5FF1FB2)) ^ v1077;
                                                          v1080 = (42495 * (v1079 ^ 0xF1D)) ^ __ROR4__(v1079, 6) ^ v1078;
                                                          v1081 = (__ROL4__(v1080, 2)
                                                                 + 8114 * __ROR4__(v1080 + 67440413, 15)) ^ v1079;
                                                          v1082 = (1029 * __ROR4__(v1081 + 1510006862, 14)
                                                                 - __ROL4__(v1081, 8)) ^ v1080;
                                                          v1083 = __ROR4__(v1082, 10) ^ (3869
                                                                                       * __ROR4__(
                                                                                           v1082 ^ 0xA5FF1FB2,
                                                                                           12)) ^ v1081;
                                                          v1084 = (v1083 >> 10) ^ (42495 * (v1083 ^ 0x405)) ^ v1082;
                                                          v1085 = (1029 * (__ROR4__(~v1084, 5) + 8114)) ^ v1083;
                                                          v1086 = v1085 ^ v1084 ^ 0xA1FA10AF;
                                                          v1087 = (__ROR4__(v1086, 16)
                                                                 + 3869 * __ROL4__(v1086 - 1510006862, 13)) ^ v1085;
                                                          v1088 = (42495 * __ROR4__(v1087 - 67440413, 6)
                                                                 - __ROR4__(v1087, 4)) ^ v1086;
                                                          v1089 = (8114 * __ROR4__(67440413 - v1088, 8)
                                                                 - __ROR4__(v1088, 10)) ^ v1087;
                                                          v1090 = (1029 * (v1089 ^ 0x1FB2) + __ROR4__(v1089, 11)) ^ v1088;
                                                          v1091 = v1089 ^ (v1090 - 3869) ^ 0xA5FF1FB2;
                                                          v1092 = (42495 * (v1089 ^ (v1090 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v1091, 7) ^ v1090;
                                                          v1093 = ((v1092 >> 5) + 8114 * (v1092 ^ 0xA5FF)) ^ v1091;
                                                          v1094 = (1029 * (v1093 ^ 0xF1D) - __ROR4__(v1093, 11)) ^ v1092;
                                                          v1095 = (__ROL4__(v1094, 2)
                                                                 + 3869 * __ROR4__(v1094 + 1510006862, 9)) ^ v1093;
                                                          v1096 = (v1095 >> 14) ^ (42495 * (v1095 ^ 0xF1D)) ^ v1094;
                                                          v1504 = v1059 ^ v1096;
                                                          v1059 = v1073;
                                                          v1097 = (unsigned int)v1052 ^ (8114
                                                                                       * __ROL4__(v1096 ^ 0x4050F1D, 5)
                                                                                       - (v1096 >> 2));
                                                          v1052 = (void *)v1071;
                                                          v1512 = v1097 ^ v1095;
                                                          *(v1066 - 4) = v1097 ^ v1095;
                                                          v1512 = __ROR4__(v1512, 8);
                                                          *v1066 = v1504;
                                                          v1066 += 8;
                                                          v1504 = __ROR4__(v1504, 8);
                                                          *(v1066 - 13) = v1512;
                                                          v1512 = __ROR4__(v1512, 8);
                                                          *(v1066 - 9) = v1504;
                                                          v1504 = __ROR4__(v1504, 8);
                                                          *(v1066 - 14) = v1512;
                                                          v1512 = __ROR4__(v1512, 8);
                                                          *(v1066 - 10) = v1504;
                                                          v1504 = __ROR4__(v1504, 8);
                                                          *(v1066 - 15) = v1512;
                                                          *(v1066 - 11) = v1504;
                                                          v1056 = __ROR4__(v1512, 8);
                                                          v1057 = __ROR4__(v1504, 8);
                                                          v1512 = v1056;
                                                          v1504 = v1057;
                                                          --v1065;
                                                        }
                                                        while ( v1065 );
                                                        LOBYTE(v1052) = v1492;
                                                        v732 = 0LL;
                                                        v1050 = v1501;
                                                        v1053 = (DirectUI *)v1503;
                                                      }
                                                      for ( m = 0LL; m < v1050; ++m )
                                                        LOBYTE(v1052) = *((_BYTE *)v1053 + m) ^ (unsigned __int8)v1052;
                                                      if ( (unsigned __int8)v1052 == *(_QWORD *)((char *)v1524 + v1050) )
                                                      {
                                                        v1099 = v1053;
                                                        v1668 = v1050;
                                                        v1581 = v1053;
                                                        v1053 = 0LL;
                                                        v1100 = 0;
                                                      }
                                                      else
                                                      {
                                                        v1099 = v1581;
                                                        v1100 = -1073425151;
                                                      }
                                                      if ( v1053 )
                                                      {
                                                        DirectUI::HFree(v1053, v1052);
                                                        v1099 = v1581;
                                                        v732 = 0LL;
                                                      }
                                                      if ( v1100 >= 0 )
                                                      {
                                                        v1533 = v1099;
                                                        v1099 = 0LL;
                                                        v1581 = 0LL;
                                                        v1546 = v1668;
LABEL_1485:
                                                        if ( v1099 )
                                                        {
                                                          v1101 = GetProcessHeap();
                                                          HeapFree(v1101, 0, v1099);
                                                          v732 = 0LL;
                                                          v1581 = 0LL;
                                                        }
                                                        v881 = j;
LABEL_1488:
                                                        v12 = v1048 | 0x10000000;
                                                        if ( v12 < 0 )
                                                          goto LABEL_1526;
                                                        LODWORD(dwBytes) = 0;
                                                        v1503 = v1533;
                                                        if ( v1546 >= 4 )
                                                        {
                                                          v1102 = *(_DWORD *)v1533;
                                                          v1104 = RtlULongLongAdd((unsigned __int64)v1533, 4LL, &v1503);
                                                          if ( v1104 < 0 )
                                                            goto LABEL_1524;
                                                          v1104 = RtlUIntAdd(0, v1103, &dwBytes);
                                                          if ( v1104 < 0 )
                                                            goto LABEL_1524;
                                                          if ( v1546 - (unsigned int)dwBytes >= v1106 )
                                                          {
                                                            v1107 = *(unsigned int *)v1503;
                                                            v1104 = RtlULongLongAdd(
                                                                      (unsigned __int64)v1503,
                                                                      v1105,
                                                                      &v1503);
                                                            if ( v1104 < 0 )
                                                              goto LABEL_1524;
                                                            v1104 = RtlUIntAdd(dwBytes, v1108, &dwBytes);
                                                            if ( v1104 < 0 )
                                                              goto LABEL_1524;
                                                            if ( v1546 - (unsigned int)dwBytes >= (unsigned int)v1107 )
                                                            {
                                                              v1104 = RtlUIntAdd(dwBytes, v1107, &dwBytes);
                                                              if ( v1104 < 0 )
                                                                goto LABEL_1524;
                                                              v1110 = v1503;
                                                              if ( v1109 + (unsigned __int64)v1546 >= (unsigned __int64)v1503 + v1107
                                                                && v1546 + v1109 - (_QWORD)v1503 - v1107 < 8 )
                                                              {
                                                                v1111 = v732;
                                                                v1104 = (int)v732;
                                                                v1112 = (unsigned int)v732;
                                                                if ( !v1503 )
                                                                {
LABEL_1512:
                                                                  if ( (_DWORD)v1107 )
                                                                  {
                                                                    v1120 = GetProcessHeap();
                                                                    v1121 = (unsigned int *)HeapAlloc(v1120, 8u, v1107);
                                                                    v732 = 0LL;
                                                                    v1111 = v1121;
                                                                    if ( !v1121 )
                                                                    {
                                                                      v1104 = -1073741801;
                                                                      goto LABEL_1521;
                                                                    }
                                                                    v1104 = 0;
                                                                  }
                                                                  if ( v1110 )
                                                                  {
                                                                    memcpy_0(v1111, v1110, v1107);
                                                                    v732 = 0LL;
                                                                  }
                                                                  *(_QWORD *)&v1545[4] = v1111;
                                                                  *(_DWORD *)v1545 = v1107;
                                                                  v1544 = v1112;
LABEL_1521:
                                                                  if ( v1104 < 0 || v1102 == v1544 )
                                                                    goto LABEL_1524;
                                                                  goto LABEL_1523;
                                                                }
                                                                v1104 = RtlULongLongAdd(
                                                                          (unsigned __int64)v1503,
                                                                          (unsigned int)v1107,
                                                                          &v1501);
                                                                if ( v1104 < 0 )
                                                                  goto LABEL_1521;
                                                                v1114 = v1501;
                                                                if ( (unsigned __int64)v1110 < v1501 )
                                                                {
                                                                  while ( 1 )
                                                                  {
                                                                    v1104 = RtlULongLongAdd(
                                                                              (unsigned __int64)v1113,
                                                                              4LL,
                                                                              &v1501);
                                                                    if ( v1104 < 0 )
                                                                      break;
                                                                    if ( v1501 > v1116 )
                                                                      goto LABEL_1515;
                                                                    v1117 = RtlUIntAdd(4u, *v1115, &v1489);
                                                                    v1104 = v1117;
                                                                    if ( v1117 >= 0 )
                                                                      v1119 = (unsigned int)v1489;
                                                                    v1643 = v1119;
                                                                    if ( v1117 < 0 )
                                                                      break;
                                                                    v1104 = RtlULongLongAdd(v1118, v1119, &v1503);
                                                                    if ( v1104 < 0 )
                                                                      break;
                                                                    v1113 = v1503;
                                                                    if ( (unsigned __int64)v1503 > v1114 )
                                                                      goto LABEL_1515;
                                                                    ++v1112;
                                                                    if ( (unsigned __int64)v1503 >= v1114 )
                                                                      goto LABEL_1510;
                                                                  }
                                                                  v732 = 0LL;
                                                                  goto LABEL_1521;
                                                                }
LABEL_1510:
                                                                if ( v1113 == (LPVOID)v1114 )
                                                                {
                                                                  v732 = 0LL;
                                                                  goto LABEL_1512;
                                                                }
LABEL_1515:
                                                                v1104 = -1073741811;
                                                                v732 = 0LL;
LABEL_1524:
                                                                v12 = v1104 | 0x10000000;
                                                                goto LABEL_1525;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_1523:
                                                        v1104 = -1073741762;
                                                        goto LABEL_1524;
                                                      }
LABEL_1484:
                                                      v1048 = -1073741823;
                                                      goto LABEL_1485;
                                                    }
                                                    v1057 = v1062 >> (8 * (4 - v1064)) << (8 * (4 - v1064));
                                                  }
                                                  else
                                                  {
                                                    v1059 = -1;
                                                  }
                                                  v1504 = v1057;
                                                  goto LABEL_1470;
                                                }
                                                v1012 = 0;
                                                if ( v1014 )
                                                {
                                                  *(_DWORD *)v1024 = v1013;
                                                  v1026 = GetProcessHeap();
                                                  v1027 = HeapAlloc(v1026, 8u, v1013);
                                                  v732 = 0LL;
                                                  if ( !v1027 )
                                                  {
LABEL_1415:
                                                    v1012 = -1073741801;
                                                    goto LABEL_1427;
                                                  }
                                                  v1025[1] = v1027;
                                                  memcpy_0(v1027, v1014, v1013);
                                                  v732 = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v1024 = 0;
                                                  v1024[1] = 0LL;
                                                }
                                                v1028 = v1503;
                                                if ( v1503 )
                                                {
                                                  *((_DWORD *)v1025 + 4) = v1016;
                                                  v1029 = GetProcessHeap();
                                                  v1030 = HeapAlloc(v1029, 8u, v1016);
                                                  v732 = 0LL;
                                                  if ( !v1030 )
                                                    goto LABEL_1415;
                                                  v1025[3] = v1030;
                                                  v1012 = 0;
                                                  memcpy_0(v1030, v1028, v1016);
                                                  v732 = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v1025 + 4) = 0;
                                                  v1025[3] = 0LL;
                                                }
                                                v1031 = v1489;
                                                if ( v1489 )
                                                {
                                                  *((_DWORD *)v1025 + 8) = v1021;
                                                  v1032 = GetProcessHeap();
                                                  v1033 = HeapAlloc(v1032, 8u, v1021);
                                                  v732 = 0LL;
                                                  if ( !v1033 )
                                                    goto LABEL_1415;
                                                  v1025[5] = v1033;
                                                  v1012 = 0;
                                                  memcpy_0(v1033, v1031, v1021);
                                                  v732 = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v1025 + 8) = 0;
                                                  v1025[5] = 0LL;
                                                }
                                                v1011 = v1025;
                                                v1025 = 0LL;
LABEL_1427:
                                                if ( v1025 )
                                                {
                                                  v1034 = (void *)v1025[1];
                                                  if ( v1034 )
                                                  {
                                                    v1035 = GetProcessHeap();
                                                    HeapFree(v1035, 0, v1034);
                                                    v1025[1] = 0LL;
                                                  }
                                                  v1036 = (void *)v1025[3];
                                                  if ( v1036 )
                                                  {
                                                    v1037 = GetProcessHeap();
                                                    HeapFree(v1037, 0, v1036);
                                                    v1025[3] = 0LL;
                                                  }
                                                  v1038 = (void *)v1025[5];
                                                  if ( v1038 )
                                                  {
                                                    v1039 = GetProcessHeap();
                                                    HeapFree(v1039, 0, v1038);
                                                    v1025[5] = 0LL;
                                                  }
                                                  v1040 = GetProcessHeap();
                                                  HeapFree(v1040, 0, v1025);
                                                  v732 = 0LL;
                                                }
                                                goto LABEL_1435;
                                              }
LABEL_1393:
                                              v1012 = -1073741762;
                                              goto LABEL_1446;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            v1012 = -1073741675;
                            goto LABEL_1446;
                          }
LABEL_1525:
                          v881 = j;
                          goto LABEL_1526;
                        }
                      }
                    }
                    v1005 = v1597;
                    goto LABEL_1370;
                  }
                }
                else
                {
LABEL_1336:
                  v12 = -1073741811;
                }
              }
            }
LABEL_1337:
            v732 = 0LL;
            goto LABEL_1338;
          }
          v814 = *(int **)&v1497[4];
          v1493 = *(_QWORD *)&v1497[4];
          if ( v1496 )
          {
            while ( 1 )
            {
              v815 = RtlUIntAdd(4u, *v814, &v1489);
              v12 = v815;
              if ( v815 >= 0 )
                v818 = (unsigned int)v1489;
              v1563 = v818;
              if ( v815 < 0 )
                break;
              v12 = RtlULongLongAdd(v817, v818, &v1493);
              if ( v12 < 0 )
                goto LABEL_1128;
              v814 = (int *)v1493;
              if ( v819 + 1 >= v1496 )
                goto LABEL_1125;
            }
            v732 = 0LL;
            v812 = v816;
            goto LABEL_1133;
          }
LABEL_1125:
          v820 = RtlULongLongAdd((unsigned __int64)v814, 4LL, &v1502);
          v732 = 0LL;
          v12 = v820;
          if ( v820 < 0 )
          {
            v812 = v800;
            goto LABEL_1133;
          }
          if ( (unsigned __int64)v821 + v738 + 4 > *(_QWORD *)&v1497[4] + (unsigned __int64)*(unsigned int *)v1497 )
            goto LABEL_1089;
          v822 = v1502;
          *v821 = v738;
          memcpy_0(v822, v737, v738);
          ++v1496;
LABEL_1128:
          v732 = 0LL;
        }
        else
        {
          v12 = -1073741811;
        }
        v812 = 4LL;
        goto LABEL_1133;
      }
      v36 = 0LL;
      v1490 = 0LL;
      v37 = 0LL;
      v1522 = 0;
      v1727 = &unk_180713620;
      memset(v1523, 0, sizeof(v1523));
      v1583 = 0;
      memset(v1584, 0, sizeof(v1584));
      v1550 = 0;
      v1673 = 160LL;
      v38 = GetProcessHeap();
      v39 = HeapAlloc(v38, 8u, 0xA0uLL);
      if ( !v39 )
      {
LABEL_1009:
        v720 = *(void **)&v1523[4];
        *(_DWORD *)v1523 = 0;
        v1522 = 0;
        if ( *(_QWORD *)&v1523[4] )
        {
          v721 = GetProcessHeap();
          HeapFree(v721, 0, v720);
          *(_QWORD *)&v1523[4] = 0LL;
        }
        v722 = *(void **)&v1584[4];
        *(_DWORD *)v1584 = 0;
        v1583 = 0;
        if ( *(_QWORD *)&v1584[4] )
        {
          v723 = GetProcessHeap();
          HeapFree(v723, 0, v722);
          *(_QWORD *)&v1584[4] = 0LL;
        }
        if ( v36 )
        {
          v724 = GetProcessHeap();
          HeapFree(v724, 0, v36);
        }
        if ( v37 )
        {
          v725 = GetProcessHeap();
          HeapFree(v725, 0, v37);
        }
        goto LABEL_1017;
      }
      memcpy_0(v39, v1727, v1673);
      v40 = (unsigned int)v1673;
      v36 = (unsigned int *)v39;
      v1491 = (unsigned int *)v39;
      v1675 = 8LL;
      v1701 = &unk_1807136C0;
      v41 = GetProcessHeap();
      v42 = HeapAlloc(v41, 8u, 8uLL);
      if ( !v42 )
      {
LABEL_1008:
        v37 = v1490;
        goto LABEL_1009;
      }
      memcpy_0(v42, v1701, v1675);
      v43 = v1675;
      v1490 = (unsigned int *)v42;
      v1741 = __rdtsc();
      LODWORD(dwBytes) = 0;
      if ( (int)RtlUIntAdd(4u, 4, &v1489) < 0 )
        goto LABEL_662;
      v1573 = (int)v1489;
      if ( (int)RtlUIntAdd(0, (int)v1489, &dwBytes) < 0 )
        goto LABEL_662;
      if ( (int)RtlUIntAdd(v44, v40, &v1489) < 0 )
        goto LABEL_662;
      v1573 = (int)v1489;
      v45 = RtlUIntAdd(dwBytes, (int)v1489, &dwBytes);
      if ( (v47 | v45) < 0 )
        goto LABEL_662;
      if ( (int)RtlUIntAdd(v46, v43, &v1489) < 0 )
        goto LABEL_662;
      v1573 = (int)v1489;
      v48 = RtlUIntAdd(dwBytes, (int)v1489, &dwBytes);
      if ( (v50 | v48) < 0 )
        goto LABEL_662;
      if ( (int)RtlUIntAdd(v49, v49 + 4, &v1489) < 0 )
        goto LABEL_662;
      v1573 = (int)v1489;
      v51 = RtlUIntAdd(dwBytes, (int)v1489, &dwBytes);
      if ( (v52 | v51) < 0 )
        goto LABEL_662;
      *(_DWORD *)v1523 = dwBytes;
      v53 = dwBytes;
      v54 = GetProcessHeap();
      v55 = HeapAlloc(v54, 8u, v53);
      if ( !v55 )
      {
        v36 = (unsigned int *)v39;
        v37 = (unsigned int *)v42;
        goto LABEL_1009;
      }
      *(_QWORD *)&v1523[4] = v55;
      v1522 = 0;
      v1594 = 4;
      if ( &v1594 )
      {
        v56 = RtlULongLongAdd((unsigned __int64)v55, 4LL, &v1502);
        if ( v56 < 0 || v57 + 2 > (_DWORD *)((char *)v57 + *(unsigned int *)v1523) )
          goto LABEL_662;
        v58 = v1502;
        *v57 = 4;
        *v58 = v1594;
        ++v1522;
      }
      else
      {
        v56 = -1073741811;
      }
      if ( v56 < 0 )
        goto LABEL_662;
      if ( (_DWORD)v40 )
      {
        if ( !*(_QWORD *)&v1523[4] )
        {
          if ( (int)RtlUIntAdd(4u, v40, &v1489) < 0 )
            goto LABEL_662;
          v1636 = (int)v1489;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1523, (int)v1489, v1523) < 0 )
            goto LABEL_662;
          ++v1522;
          goto LABEL_643;
        }
        v429 = *(int **)&v1523[4];
        v1493 = *(_QWORD *)&v1523[4];
        if ( v1522 )
        {
          while ( (int)RtlUIntAdd(4u, *v429, &v1489) >= 0 )
          {
            v1636 = (int)v1489;
            if ( (int)RtlULongLongAdd(v430, (unsigned int)v1489, &v1493) < 0 )
              break;
            v429 = (int *)v1493;
            if ( v431 + 1 >= v1522 )
              goto LABEL_638;
          }
          goto LABEL_662;
        }
LABEL_638:
        v432 = RtlULongLongAdd((unsigned __int64)v429, 4LL, &v1502);
        if ( v432 < 0
          || (unsigned __int64)v433 + v40 + 4 > *(_QWORD *)&v1523[4] + (unsigned __int64)*(unsigned int *)v1523 )
        {
          goto LABEL_662;
        }
        v434 = v1502;
        *v433 = v40;
        memcpy_0(v434, v39, v40);
        ++v1522;
      }
      else
      {
        v432 = -1073741811;
      }
      if ( v432 < 0 )
        goto LABEL_662;
LABEL_643:
      if ( v43 )
      {
        if ( !*(_QWORD *)&v1523[4] )
        {
          if ( (int)RtlUIntAdd(4u, v43, &v1489) < 0 )
            goto LABEL_662;
          v1658 = (int)v1489;
          if ( (int)RtlUIntAdd(*(unsigned int *)v1523, (int)v1489, v1523) < 0 )
            goto LABEL_662;
          ++v1522;
LABEL_657:
          v1677 = v1741;
          if ( !&v1677 )
          {
            v444 = -1073741811;
LABEL_671:
            if ( v444 >= 0 )
              goto LABEL_672;
            goto LABEL_662;
          }
          if ( !*(_QWORD *)&v1523[4] )
          {
            if ( (int)RtlUIntAdd(4u, 8, &v1489) >= 0 )
            {
              v1638 = (int)v1489;
              if ( (int)RtlUIntAdd(*(unsigned int *)v1523, (int)v1489, v1523) >= 0 )
              {
                ++v1522;
LABEL_672:
                if ( (int)RtlUIntAdd(4u, 4, &v1489) >= 0 )
                {
                  v1650 = (int)v1489;
                  v1500 = (int)v1489;
                  if ( (int)RtlUIntAdd(v447, 8, &v1489) >= 0 )
                  {
                    v1650 = (int)v1489;
                    if ( (int)RtlUIntAdd(v448, (int)v1489, &v1500) >= 0 )
                    {
                      v449 = 0LL;
                      v1525 = 0LL;
                      v450 = 0;
                      v1615 = 0LL;
                      v1493 = 0LL;
                      v451 = 0;
                      LODWORD(v1489) = 0;
                      v1524 = 0LL;
                      v1531 = 0;
                      v1533 = 0LL;
                      v1503 = 0LL;
                      v1547 = 0;
                      v1679 = __rdtsc();
                      v1540 = 8;
                      v452 = RtlUIntAdd(8u, *(int *)v1523, &v1540);
                      if ( v452 >= 0 )
                      {
                        v453 = (v1540 + 7) & 0xFFFFFFF8;
                        if ( v453 >= v1540 )
                        {
                          v1540 = (v1540 + 7) & 0xFFFFFFF8;
                          v454 = v453;
                          v455 = GetProcessHeap();
                          v456 = HeapAlloc(v455, 8u, v454);
                          if ( v456 )
                          {
                            *v456 = v1522;
                            v1495 = (size_t)v456;
                            v452 = RtlULongLongAdd((unsigned __int64)v456, 4LL, &v1495);
                            if ( v452 >= 0 )
                            {
                              v458 = v1495;
                              *(_DWORD *)v1495 = *(_DWORD *)v1523;
                              v452 = RtlULongLongAdd(v458, v457, &v1495);
                              if ( v452 >= 0 )
                              {
                                *(_QWORD *)((char *)v456 + v1540 - 8) = v1679;
                                memcpy_0((void *)v1495, *(const void **)&v1523[4], *(unsigned int *)v1523);
                                v450 = v1540;
                                v1525 = v456;
                                v456 = 0LL;
                              }
                            }
                            if ( v456 )
                            {
                              v459 = GetProcessHeap();
                              HeapFree(v459, 0, v456);
                            }
                            v449 = (unsigned __int8 *)v1525;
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
                      if ( v460 >= 0 )
                      {
                        v1729 = 0LL;
                        v461 = 0LL;
                        v1705 = 0LL;
                        v1739 = 0LL;
                        v1707 = 0LL;
                        v1631 = 0LL;
                        v1703 = 0LL;
                        v1501 = 0LL;
                        if ( v449 )
                        {
                          v463 = v450;
                          pcchLength = v450;
                          if ( v450 && (v464 = DirectUI::HAlloc((DirectUI *)(v450 + 8LL)), (v1495 = (size_t)v464) != 0) )
                          {
                            v465 = 0;
                            v466 = 0LL;
                            LOBYTE(v1492) = 0;
                            do
                              v465 ^= v449[v466++];
                            while ( v466 < v450 );
                            LOBYTE(v1492) = v465;
                            v467 = -1;
                            v468 = v464;
                            v1508 = -1;
                            v1519 = 0;
                            LODWORD(v1494) = 0;
                            v469 = v449;
                            LODWORD(dwBytes) = 0;
                            v470 = 0;
                            v471 = v450 & 7;
                            if ( (v450 & 7) != 0 )
                            {
                              LODWORD(v1494) = 0;
                              v472 = 0;
                              LODWORD(dwBytes) = 0;
                              v473 = 0;
                              v474 = 56;
                              do
                              {
                                v475 = *v469;
                                if ( v470 >= 4 )
                                  v472 |= v475 << v474;
                                else
                                  v473 |= v475 << (v474 - 32);
                                ++v469;
                                ++v470;
                                v474 -= 8;
                              }
                              while ( v470 < v471 );
                              LODWORD(dwBytes) = v473;
                              v476 = 0;
                              LODWORD(v1494) = v472;
                              v477 = v472 ^ 0x90DDC3B0;
                              v470 = v473 ^ 0xE0E72D5C;
                              v1508 = v477;
                              v1519 = v473 ^ 0xE0E72D5C;
                              if ( (v463 & 7) != 0 )
                              {
                                do
                                {
                                  if ( v476 >= 4 )
                                  {
                                    v477 = __ROL4__(v477, 8);
                                    *v468 = v477;
                                  }
                                  else
                                  {
                                    v470 = __ROL4__(v470, 8);
                                    *v468 = v470;
                                  }
                                  ++v468;
                                  ++v476;
                                }
                                while ( v476 < v471 );
                                v470 = v1519;
                                v477 = v1508;
                              }
                              v478 = v471 - 4;
                              if ( v471 - 4 <= 0 )
                              {
                                v1508 = 0;
                                v467 = 0;
                                if ( v478 < 0 )
                                {
                                  v470 = (unsigned int)v470 >> (-8 * v478) << (-8 * v478);
                                  v1519 = v470;
                                }
                              }
                              else
                              {
                                v467 = v477 >> (8 * (4 - v478)) << (8 * (4 - v478));
                                v1508 = v467;
                              }
                            }
                            v479 = v463 >> 3;
                            if ( v463 >> 3 )
                            {
                              v480 = v1494;
                              v481 = v468 + 7;
                              v482 = dwBytes;
                              v483 = v469 + 2;
                              do
                              {
                                v484 = v483[1] | ((*v483 | ((*(v483 - 1) | (*(v483 - 2) << 8)) << 8)) << 8);
                                v485 = v483[5];
                                v486 = (v483[4] | ((v483[3] | (v483[2] << 8)) << 8)) << 8;
                                v483 += 8;
                                v487 = v485 | v486;
                                v488 = v487 ^ v467;
                                v489 = v484 ^ (__ROR4__(v488, 5) + 18333 * __ROL4__(-1972736996 - v488, 11)) ^ v470;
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
                                v1519 = v482 ^ v511;
                                v482 = v484;
                                v1508 = v480 ^ v511 ^ v510 ^ 0x3D902B81;
                                v480 = v487;
                                *(v481 - 4) = v1519;
                                v1519 = __ROR4__(v1519, 8);
                                *v481 = v1508;
                                v481 += 8;
                                v1508 = __ROR4__(v1508, 8);
                                *(v481 - 13) = v1519;
                                v1519 = __ROR4__(v1519, 8);
                                *(v481 - 9) = v1508;
                                v1508 = __ROR4__(v1508, 8);
                                *(v481 - 14) = v1519;
                                v1519 = __ROR4__(v1519, 8);
                                *(v481 - 10) = v1508;
                                v1508 = __ROR4__(v1508, 8);
                                *(v481 - 15) = v1519;
                                *(v481 - 11) = v1508;
                                v470 = __ROR4__(v1519, 8);
                                v467 = __ROR4__(v1508, 8);
                                v1519 = v470;
                                v1508 = v467;
                                --v479;
                              }
                              while ( v479 );
                              v465 = v1492;
                              v12 = -2147024882;
                              v461 = (_QWORD *)v1501;
                              v463 = pcchLength;
                            }
                            v512 = (void *)v1495;
                            v513 = v463 + 8;
                            *(_QWORD *)(v1495 + v463) = v465;
                            v1631 = v512;
                            v1703 = v463 + 8;
                            v1729 = &qword_180713770;
                            v1705 = 8LL;
                            v1707 = 160LL;
                            v1739 = xmmword_1807136D0;
                            v514 = GetProcessHeap();
                            v515 = HeapAlloc(v514, 8u, 0x30uLL);
                            if ( v515 )
                            {
                              *(_DWORD *)v515 = v513;
                              v516 = GetProcessHeap();
                              v517 = HeapAlloc(v516, 8u, v513);
                              if ( !v517 )
                                goto LABEL_716;
                              v515[1] = v517;
                              memcpy_0(v517, v512, v513);
                              *((_DWORD *)v515 + 4) = 160;
                              v518 = GetProcessHeap();
                              v519 = HeapAlloc(v518, 8u, 0xA0uLL);
                              if ( !v519 )
                                goto LABEL_716;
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
LABEL_716:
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
                              v1615 = v461;
                              v461 = 0LL;
                            }
                          }
                          else
                          {
                            v462 = -1073741823;
                          }
                          v529 = v1631;
                          if ( v1631 )
                          {
                            v530 = GetProcessHeap();
                            HeapFree(v530, 0, v529);
                            v1631 = 0LL;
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
                          v451 = (int)v1489;
                        }
                        else
                        {
                          v462 = -1073741811;
                        }
                        v460 = v462 | 0x10000000;
                        if ( v460 >= 0 )
                        {
                          v538 = (const void **)v1615;
                          LODWORD(dwBytes) = 4;
                          v539 = RtlUIntAdd(4u, *(_DWORD *)v1615, &dwBytes);
                          if ( v539 < 0
                            || (v539 = RtlUIntAdd(dwBytes, 4, &dwBytes), v539 < 0)
                            || (v539 = RtlUIntAdd(dwBytes, *((_DWORD *)v538 + 4), &dwBytes), v539 < 0)
                            || (v539 = RtlUIntAdd(dwBytes, 4, &dwBytes), v539 < 0) )
                          {
                            v540 = v1569;
                          }
                          else
                          {
                            v539 = RtlUIntAdd(dwBytes, *((_DWORD *)v538 + 8), &dwBytes);
                            v540 = v1569;
                            if ( v539 >= 0 )
                              v540 = dwBytes;
                            v1569 = v540;
                          }
                          if ( v539 >= 0 )
                          {
                            v541 = v540;
                            v542 = GetProcessHeap();
                            v543 = HeapAlloc(v542, 8u, v541);
                            if ( v543 )
                            {
                              *v543 = *(_DWORD *)v538;
                              j = v543;
                              v539 = RtlULongLongAdd((unsigned __int64)v543, 4LL, &j);
                              if ( v539 >= 0 )
                              {
                                memcpy_0(j, v538[1], *(unsigned int *)v538);
                                v539 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v538, &j);
                                if ( v539 >= 0 )
                                {
                                  v544 = j;
                                  *(_DWORD *)j = *((_DWORD *)v538 + 4);
                                  v539 = RtlULongLongAdd((unsigned __int64)v544, 4LL, &j);
                                  if ( v539 >= 0 )
                                  {
                                    memcpy_0(j, v538[3], *((unsigned int *)v538 + 4));
                                    v539 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v538 + 4), &j);
                                    if ( v539 >= 0 )
                                    {
                                      v545 = j;
                                      *(_DWORD *)j = *((_DWORD *)v538 + 8);
                                      v539 = RtlULongLongAdd((unsigned __int64)v545, 4LL, &j);
                                      if ( v539 >= 0 )
                                      {
                                        memcpy_0(j, v538[5], *((unsigned int *)v538 + 8));
                                        v539 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v538 + 8), &j);
                                        if ( v539 >= 0 )
                                        {
                                          v451 = v1569;
                                          v1493 = (size_t)v543;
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
                          if ( v460 >= 0 )
                          {
                            v1731 = 0LL;
                            v1640 = 0;
                            v547 = 0;
                            v1709 = 0LL;
                            v1620 = 0;
                            v1561 = 8;
                            v548 = RtlUIntAdd(8u, v1500, &v1561);
                            v460 = v548 | 0x10000000;
                            if ( v548 < 0 )
                            {
                              v551 = 0LL;
                            }
                            else
                            {
                              v550 = (v1561 + 7) & 0xFFFFFFF8;
                              if ( v550 >= v1561 )
                              {
                                v1604 = (v1561 + 7) & 0xFFFFFFF8;
                                v552 = RtlUIntAdd(v550, v549, &v1604);
                                v553 = v1596;
                                v551 = 0LL;
                                v460 = v552;
                                if ( v552 >= 0 )
                                  v553 = v1604;
                                v1596 = v553;
                              }
                              else
                              {
                                v460 = -1073741675;
                                v551 = 0LL;
                              }
                              if ( v460 < 0 )
                                goto LABEL_814;
                              if ( !*(_QWORD *)&v1523[4] || v1522 <= 1 )
                                goto LABEL_772;
                              v554 = *(unsigned int **)&v1523[4];
                              j = *(void **)&v1523[4];
                              do
                              {
                                v555 = *v554;
                                v460 = RtlULongLongAdd((unsigned __int64)v554, 4LL, &j);
                                if ( v460 < 0 )
                                  goto LABEL_782;
                                v460 = RtlULongLongAdd((unsigned __int64)j, v555, &j);
                                if ( v460 < 0 )
                                  goto LABEL_782;
                                v554 = (unsigned int *)j;
                              }
                              while ( v556 == -1 );
                              v460 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                              if ( v460 >= 0 )
                              {
                                v558 = j;
                                v1640 = v557;
                                if ( !v557 )
                                  v558 = 0LL;
                                v1731 = v558;
                              }
LABEL_782:
                              if ( v460 < 0 )
                                goto LABEL_814;
                              if ( v1522 > 2 )
                              {
                                v559 = *(unsigned int **)&v1523[4];
                                j = *(void **)&v1523[4];
                                do
                                {
                                  v560 = *v559;
                                  v460 = RtlULongLongAdd((unsigned __int64)v559, 4LL, &j);
                                  if ( v460 < 0 )
                                    goto LABEL_792;
                                  v460 = RtlULongLongAdd((unsigned __int64)j, v560, &j);
                                  if ( v460 < 0 )
                                    goto LABEL_792;
                                  v559 = (unsigned int *)j;
                                }
                                while ( (unsigned int)(v562 + 1) < 2 );
                                v460 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                                if ( v460 >= 0 )
                                {
                                  v564 = j;
                                  v547 = v563;
                                  if ( !v563 )
                                    v564 = 0LL;
                                  v1620 = v563;
                                  v1709 = v564;
                                }
LABEL_792:
                                if ( v460 < 0 )
                                  goto LABEL_814;
                                LODWORD(dwBytes) = 4;
                                v460 = RtlUIntAdd(4u, v561, &dwBytes);
                                if ( v460 < 0
                                  || (v460 = RtlUIntAdd(dwBytes, v565, &dwBytes), v460 < 0)
                                  || (v460 = RtlUIntAdd(dwBytes, v566, &dwBytes), v460 < 0)
                                  || (v460 = RtlUIntAdd(dwBytes, 4, &dwBytes), v460 < 0) )
                                {
                                  v567 = v1612;
                                }
                                else
                                {
                                  v460 = RtlUIntAdd(dwBytes, v547, &dwBytes);
                                  v567 = v1612;
                                  if ( v460 >= 0 )
                                    v567 = dwBytes;
                                  v1612 = v567;
                                }
                                if ( v460 < 0 )
                                  goto LABEL_814;
                                if ( v567 > 0x400000 )
                                {
                                  v460 = -2147418113;
LABEL_814:
                                  v575 = v1525;
                                  if ( v1525 )
                                  {
                                    v576 = GetProcessHeap();
                                    HeapFree(v576, 0, v575);
                                  }
                                  v577 = v1615;
                                  if ( v1615 )
                                  {
                                    v578 = (void *)*((_QWORD *)v1615 + 1);
                                    if ( v578 )
                                    {
                                      v579 = GetProcessHeap();
                                      HeapFree(v579, 0, v578);
                                      v577[1] = v551;
                                    }
                                    v580 = (void *)v577[3];
                                    if ( v580 )
                                    {
                                      v581 = GetProcessHeap();
                                      HeapFree(v581, 0, v580);
                                      v577[3] = v551;
                                    }
                                    v582 = (void *)v577[5];
                                    if ( v582 )
                                    {
                                      v583 = GetProcessHeap();
                                      HeapFree(v583, 0, v582);
                                      v577[5] = v551;
                                    }
                                    v584 = GetProcessHeap();
                                    HeapFree(v584, 0, v577);
                                    v1615 = v551;
                                  }
                                  v585 = (void *)v1493;
                                  if ( v1493 )
                                  {
                                    v586 = GetProcessHeap();
                                    HeapFree(v586, 0, v585);
                                  }
                                  v587 = v1524;
                                  if ( v1524 )
                                  {
                                    v588 = GetProcessHeap();
                                    HeapFree(v588, 0, v587);
                                  }
                                  v589 = v1533;
                                  if ( v1533 )
                                  {
                                    v590 = (void *)*((_QWORD *)v1533 + 1);
                                    if ( v590 )
                                    {
                                      v591 = GetProcessHeap();
                                      HeapFree(v591, 0, v590);
                                      v589[1] = v551;
                                    }
                                    v592 = (void *)v589[3];
                                    if ( v592 )
                                    {
                                      v593 = GetProcessHeap();
                                      HeapFree(v593, 0, v592);
                                      v589[3] = v551;
                                    }
                                    v594 = (void *)v589[5];
                                    if ( v594 )
                                    {
                                      v595 = GetProcessHeap();
                                      HeapFree(v595, 0, v594);
                                      v589[5] = v551;
                                    }
                                    v596 = GetProcessHeap();
                                    HeapFree(v596, 0, v589);
                                  }
                                  v597 = v1503;
                                  if ( v1503 )
                                  {
                                    v598 = GetProcessHeap();
                                    HeapFree(v598, 0, v597);
                                  }
                                  if ( v460 >= 0 )
                                  {
                                    if ( v1583 )
                                    {
                                      v599 = *(unsigned int **)&v1584[4];
                                      if ( *(_QWORD *)&v1584[4] )
                                      {
                                        v1493 = *(_QWORD *)&v1584[4];
                                        if ( (int)RtlULongLongAdd(*(unsigned __int64 *)&v1584[4], 4LL, &v1493) >= 0 )
                                        {
                                          v603 = (int *)v1493;
                                          v1740 = v600;
                                          if ( !v600 )
                                            v603 = (int *)v551;
                                          v1757 = v603;
                                          if ( v600 == (_DWORD)v602 )
                                          {
                                            v1550 = *v603;
                                            if ( v1550 >= 0 && v601 > 1 )
                                            {
                                              for ( j = v599; ; v599 = (unsigned int *)j )
                                              {
                                                if ( (int)RtlULongLongAdd((unsigned __int64)v599, v602, &j) < 0
                                                  || (int)RtlULongLongAdd((unsigned __int64)j, *v599, &j) < 0 )
                                                {
                                                  goto LABEL_1007;
                                                }
                                                if ( v604 != -1 )
                                                  break;
                                              }
                                              if ( (int)RtlULongLongAdd((unsigned __int64)j, v602, &j) >= 0 )
                                              {
                                                v719 = j;
                                                v1689 = v718;
                                                if ( !v718 )
                                                  v719 = v551;
                                                v1759 = v719;
                                                if ( v718 == 8 )
                                                  v1761 = *v719;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_1007:
                                  v36 = v1491;
                                  goto LABEL_1008;
                                }
                                v1531 = v567;
                              }
                              else
                              {
LABEL_772:
                                v460 = -1073741811;
                              }
                            }
                            if ( v460 < 0 )
                              goto LABEL_814;
                            v568 = v1531;
                            v569 = 0;
                            v570 = GetProcessHeap();
                            v571 = (unsigned int *)HeapAlloc(v570, 8u, v568);
                            if ( v571 )
                            {
                              v572 = v571;
                              v1524 = v571;
                            }
                            else
                            {
                              v572 = (unsigned int *)v1524;
                              v569 = -1073741801;
                            }
                            v460 = v569 | 0x10000000;
                            if ( v460 >= 0 )
                            {
                              v573 = v1493;
                              v574 = 0LL;
                              if ( v1493 && v572 )
                              {
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                  && (v605 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v1750 = v1531;
                                  v1748[0] = v573;
                                  v1749 = v451;
                                  v1748[1] = v572;
                                  v608 = ((__int64 (__fastcall *)(__int64, _QWORD *))v605)(134LL, v1748);
                                  v607 = v1531;
                                  v460 = v608 | 0x10000000;
                                  if ( v608 >= 0 )
                                    v607 = v1750;
                                  v1531 = v607;
                                }
                                else
                                {
                                  v606 = GetLastError();
                                  v460 = v606;
                                  if ( v606 > 0 )
                                    v460 = (unsigned __int16)v606 | 0x80070000;
                                  if ( v460 >= 0 )
                                    v460 = -2147467259;
                                  v607 = v1531;
                                }
                                if ( v460 == -805306333 )
                                {
                                  v460 = -2147024774;
                                  goto LABEL_813;
                                }
                                if ( v460 < 0 )
                                  goto LABEL_813;
                                if ( v607 < 4 )
                                  goto LABEL_867;
                                v610 = *v572;
                                v611 = v572 + 1;
                                if ( v572 + 1 >= v572 )
                                {
                                  if ( v607 - 4 < (unsigned int)v610 )
                                    goto LABEL_867;
                                  v612 = (unsigned int *)((char *)v611 + v610);
                                  if ( (unsigned int *)((char *)v611 + v610) >= v611 && (unsigned int)v610 < 0xFFFFFFFC )
                                  {
                                    if ( v607 - ((_DWORD)v610 + 4) < 4 )
                                      goto LABEL_867;
                                    v613 = (unsigned int)*v612;
                                    v614 = v612 + 1;
                                    LODWORD(v1489) = *v612;
                                    pcchLength = (size_t)(v612 + 1);
                                    if ( v612 + 1 >= v612 )
                                    {
                                      v615 = v610 + 8;
                                      if ( (int)v610 + 8 >= (unsigned int)(v610 + 4) )
                                      {
                                        if ( v607 - v615 < (unsigned int)v613 )
                                          goto LABEL_867;
                                        v616 = (_DWORD *)((char *)v614 + v613);
                                        v1495 = v613;
                                        if ( (_DWORD *)((char *)v614 + v613) >= v614 )
                                        {
                                          v617 = v613 + v615;
                                          if ( (unsigned int)v613 + v615 >= v615 )
                                          {
                                            if ( v607 - v617 < 4 )
                                              goto LABEL_867;
                                            v618 = *v616;
                                            j = v616 + 1;
                                            if ( v616 + 1 >= v616 )
                                            {
                                              v619 = v617 + 4;
                                              if ( v617 + 4 >= v617 )
                                              {
                                                if ( v607 - v619 < (unsigned int)v618 )
                                                  goto LABEL_867;
                                                if ( (unsigned int)v618 + v619 >= v619 )
                                                {
                                                  if ( v607 == (_DWORD)v618 + v619
                                                    && (unsigned int)(v610 + v618 + v613) + 12LL == v607 )
                                                  {
                                                    v620 = GetProcessHeap();
                                                    v621 = HeapAlloc(v620, 8u, 0x30uLL);
                                                    if ( !v621 )
                                                    {
                                                      v609 = -1073741801;
                                                      v551 = 0LL;
LABEL_909:
                                                      if ( v609 >= 0 )
                                                      {
                                                        v1533 = v574;
                                                        v574 = v551;
                                                      }
                                                      if ( v574 )
                                                      {
                                                        v636 = (void *)v574[1];
                                                        if ( v636 )
                                                        {
                                                          v637 = GetProcessHeap();
                                                          HeapFree(v637, 0, v636);
                                                          v574[1] = v551;
                                                        }
                                                        v638 = (void *)v574[3];
                                                        if ( v638 )
                                                        {
                                                          v639 = GetProcessHeap();
                                                          HeapFree(v639, 0, v638);
                                                          v574[3] = v551;
                                                        }
                                                        v640 = (void *)v574[5];
                                                        if ( v640 )
                                                        {
                                                          v641 = GetProcessHeap();
                                                          HeapFree(v641, 0, v640);
                                                          v574[5] = v551;
                                                        }
                                                        v642 = GetProcessHeap();
                                                        HeapFree(v642, 0, v574);
                                                      }
LABEL_921:
                                                      v460 = v609 | 0x10000000;
                                                      if ( v460 < 0 )
                                                        goto LABEL_814;
                                                      v643 = (DirectUI *)v551;
                                                      v1580 = (DirectUI *)v551;
                                                      v644 = (int)v551;
                                                      v1681 = (size_t)v551;
                                                      LODWORD(v1489) = (_DWORD)v551;
                                                      if ( !v1533
                                                        || (v645 = (unsigned __int8 *)*((_QWORD *)v1533 + 1),
                                                            (j = v645) == 0LL)
                                                        || *(_DWORD *)v1533 == (_DWORD)v551 )
                                                      {
                                                        v644 = -1073741811;
LABEL_964:
                                                        v460 = v644 | 0x10000000;
                                                        if ( v460 < 0 )
                                                          goto LABEL_814;
                                                        LODWORD(dwBytes) = (_DWORD)v551;
                                                        v1495 = (size_t)v1503;
                                                        if ( v1547 < 4 )
                                                          goto LABEL_966;
                                                        v1500 = *(_DWORD *)v1503;
                                                        v700 = RtlULongLongAdd((unsigned __int64)v1503, 4LL, &v1495);
                                                        if ( v700 < 0 )
                                                          goto LABEL_1001;
                                                        v700 = RtlUIntAdd(0, v701, &dwBytes);
                                                        if ( v700 < 0 )
                                                          goto LABEL_1001;
                                                        if ( v1547 - (unsigned int)dwBytes < v703 )
                                                        {
LABEL_966:
                                                          v700 = -1073741762;
LABEL_1001:
                                                          v460 = v700 | 0x10000000;
                                                          goto LABEL_814;
                                                        }
                                                        v704 = *(unsigned int *)v1495;
                                                        v700 = RtlULongLongAdd(v1495, v702, &v1495);
                                                        if ( v700 >= 0 )
                                                        {
                                                          v700 = RtlUIntAdd(dwBytes, v705, &dwBytes);
                                                          if ( v700 >= 0 )
                                                          {
                                                            if ( v1547 - (unsigned int)dwBytes < (unsigned int)v704 )
                                                              goto LABEL_999;
                                                            v700 = RtlUIntAdd(dwBytes, v704, &dwBytes);
                                                            if ( v700 < 0 )
                                                              goto LABEL_1000;
                                                            v708 = (const void *)v1495;
                                                            if ( v706 + (unsigned __int64)v1547 < v704 + v1495
                                                              || v1547 + v706 - v704 - v1495 >= 8 )
                                                            {
LABEL_999:
                                                              v700 = -1073741762;
                                                              goto LABEL_1000;
                                                            }
                                                            LODWORD(v1494) = v707;
                                                            v709 = v707;
                                                            v700 = v707;
                                                            if ( !v1495 )
                                                              goto LABEL_988;
                                                            v700 = RtlULongLongAdd(v1495, (unsigned int)v704, &v1501);
                                                            if ( v700 < 0 )
                                                              goto LABEL_996;
                                                            v711 = v1501;
                                                            if ( (unsigned __int64)v708 < v1501 )
                                                            {
                                                              do
                                                              {
                                                                v700 = RtlULongLongAdd(v710, 4LL, &v1501);
                                                                if ( v700 < 0 )
                                                                  goto LABEL_996;
                                                                if ( v1501 > v713 )
                                                                  goto LABEL_991;
                                                                v714 = RtlUIntAdd(4u, *v712, &v1489);
                                                                v700 = v714;
                                                                if ( v714 >= 0 )
                                                                  v716 = (unsigned int)v1489;
                                                                v1621 = v716;
                                                                if ( v714 < 0 )
                                                                  goto LABEL_996;
                                                                v700 = RtlULongLongAdd(v715, v716, &pcchLength);
                                                                if ( v700 < 0 )
                                                                  goto LABEL_996;
                                                                v710 = pcchLength;
                                                                if ( pcchLength > v711 )
                                                                  goto LABEL_991;
                                                                LODWORD(v1494) = v1494 + 1;
                                                              }
                                                              while ( pcchLength < v711 );
                                                            }
                                                            if ( v710 == v711 )
                                                            {
LABEL_988:
                                                              if ( (_DWORD)v704 )
                                                              {
                                                                v717 = GetProcessHeap();
                                                                v709 = (unsigned __int64)HeapAlloc(v717, 8u, v704);
                                                                if ( !v709 )
                                                                {
                                                                  v700 = -1073741801;
                                                                  goto LABEL_996;
                                                                }
                                                                v700 = 0;
                                                              }
                                                              if ( v708 )
                                                                memcpy_0((void *)v709, v708, v704);
                                                              v1583 = v1494;
                                                              *(_QWORD *)&v1584[4] = v709;
                                                              *(_DWORD *)v1584 = v704;
LABEL_996:
                                                              v551 = 0LL;
                                                              if ( v700 < 0 || v1500 == v1583 )
                                                                goto LABEL_1001;
                                                              goto LABEL_966;
                                                            }
LABEL_991:
                                                            v700 = -1073741811;
                                                          }
                                                        }
LABEL_1000:
                                                        v551 = 0LL;
                                                        goto LABEL_1001;
                                                      }
                                                      v646 = *(unsigned int *)v1533;
                                                      v1500 = 0;
                                                      if ( v646 )
                                                      {
                                                        v647 = v646 - 8;
                                                        pcchLength = v647;
                                                        v648 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v647);
                                                        v1495 = (size_t)v648;
                                                        v650 = v648;
                                                        if ( v648 )
                                                        {
                                                          v1514 = 0;
                                                          LODWORD(v1494) = 0;
                                                          LOBYTE(v649) = 0;
                                                          LOBYTE(v1492) = 0;
                                                          v651 = v645;
                                                          v652 = v648;
                                                          v653 = 0;
                                                          v654 = 0;
                                                          v655 = v647 & 7;
                                                          if ( (v647 & 7) != 0 )
                                                          {
                                                            v1507 = -1;
                                                            LODWORD(dwBytes) = 0;
                                                            v656 = 56;
                                                            do
                                                            {
                                                              v657 = *v651;
                                                              if ( v654 >= 4 )
                                                              {
                                                                v658 = (v657 << v656) | dwBytes;
                                                                LODWORD(dwBytes) = v658;
                                                              }
                                                              else
                                                              {
                                                                v658 = dwBytes;
                                                                v653 |= v657 << (v656 - 32);
                                                              }
                                                              ++v651;
                                                              ++v654;
                                                              v656 -= 8;
                                                            }
                                                            while ( v654 < v655 );
                                                            LODWORD(v1494) = v653;
                                                            v653 ^= 0x9612A092;
                                                            v659 = v658 ^ 0xEDC2E29B;
                                                            v1514 = v653;
                                                            v1507 = v658 ^ 0xEDC2E29B;
                                                            v660 = 0;
                                                            if ( (v647 & 7) != 0 )
                                                            {
                                                              do
                                                              {
                                                                if ( v660 >= 4 )
                                                                {
                                                                  v659 = __ROL4__(v659, 8);
                                                                  *(_BYTE *)v652 = v659;
                                                                }
                                                                else
                                                                {
                                                                  v653 = __ROL4__(v653, 8);
                                                                  *(_BYTE *)v652 = v653;
                                                                }
                                                                v652 = (DirectUI *)((char *)v652 + 1);
                                                                ++v660;
                                                              }
                                                              while ( v660 < v655 );
                                                              v653 = v1514;
                                                              v659 = v1507;
                                                            }
                                                            v661 = v655 - 4;
                                                            if ( v655 - 4 <= 0 )
                                                            {
                                                              v654 = 0;
                                                              v1507 = 0;
                                                              if ( v661 < 0 )
                                                              {
                                                                v653 = v653 >> (-8 * v661) << (-8 * v661);
                                                                v1514 = v653;
                                                              }
LABEL_946:
                                                              v662 = v647 >> 3;
                                                              if ( v647 >> 3 )
                                                              {
                                                                LODWORD(v649) = dwBytes;
                                                                v663 = (char *)v652 + 7;
                                                                v664 = v1494;
                                                                v665 = v651 + 2;
                                                                v666 = v662;
                                                                do
                                                                {
                                                                  v667 = *(v665 - 1) | (*(v665 - 2) << 8);
                                                                  v668 = v665[2] << 8;
                                                                  v669 = *v665;
                                                                  v665 += 8;
                                                                  v670 = *(v665 - 7) | ((v669 | (v667 << 8)) << 8);
                                                                  v671 = v670 ^ v653;
                                                                  v672 = *(v665 - 3) | ((*(v665 - 4) | ((*(v665 - 5) | v668) << 8)) << 8);
                                                                  v673 = v671 ^ v672 ^ v654 ^ 0xA1FA10AF;
                                                                  v674 = (__ROL4__(v673, 10)
                                                                        + 3869 * __ROL4__(v673 + 1510006862, 5)) ^ v671;
                                                                  v675 = (42495 * __ROR4__(v674 + 67440413, 9)
                                                                        - __ROL4__(v674, 2)) ^ v673;
                                                                  v676 = (8114 * (v675 - 3869) - (v675 >> 13)) ^ v674;
                                                                  v677 = (1029 * __ROL4__(v676 ^ 0xA5FF, 6)
                                                                        - __ROL4__(v676, 2)) ^ v675;
                                                                  v678 = (67440413 - (v677 ^ 0xA5FF1FB2)) ^ v676;
                                                                  v679 = (42495 * (v678 ^ 0xF1D)) ^ __ROR4__(v678, 6) ^ v677;
                                                                  v680 = (__ROL4__(v679, 2)
                                                                        + 8114 * __ROR4__(v679 + 67440413, 15)) ^ v678;
                                                                  v681 = (1029 * __ROR4__(v680 + 1510006862, 14)
                                                                        - __ROL4__(v680, 8)) ^ v679;
                                                                  v682 = __ROR4__(v681, 10) ^ (3869
                                                                                             * __ROR4__(
                                                                                                 v681 ^ 0xA5FF1FB2,
                                                                                                 12)) ^ v680;
                                                                  v683 = (v682 >> 10) ^ (42495 * (v682 ^ 0x405)) ^ v681;
                                                                  v684 = (1029 * (__ROR4__(~v683, 5) + 8114)) ^ v682;
                                                                  v685 = v684 ^ v683 ^ 0xA1FA10AF;
                                                                  v686 = (__ROR4__(v685, 16)
                                                                        + 3869 * __ROL4__(v685 - 1510006862, 13)) ^ v684;
                                                                  v687 = (42495 * __ROR4__(v686 - 67440413, 6)
                                                                        - __ROR4__(v686, 4)) ^ v685;
                                                                  v688 = (8114 * __ROR4__(67440413 - v687, 8)
                                                                        - __ROR4__(v687, 10)) ^ v686;
                                                                  v689 = (1029 * (v688 ^ 0x1FB2) + __ROR4__(v688, 11)) ^ v687;
                                                                  v690 = v688 ^ (v689 - 3869) ^ 0xA5FF1FB2;
                                                                  v691 = (42495 * (v688 ^ (v689 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v690, 7) ^ v689;
                                                                  v692 = ((v691 >> 5) + 8114 * (v691 ^ 0xA5FF)) ^ v690;
                                                                  v693 = (1029 * (v692 ^ 0xF1D) - __ROR4__(v692, 11)) ^ v691;
                                                                  v694 = (__ROL4__(v693, 2)
                                                                        + 3869 * __ROR4__(v693 + 1510006862, 9)) ^ v692;
                                                                  v695 = (v694 >> 14) ^ (42495 * (v694 ^ 0xF1D)) ^ v693;
                                                                  v1507 = (unsigned int)v649 ^ v695;
                                                                  v649 = (void *)v672;
                                                                  v696 = v664 ^ (8114 * __ROL4__(v695 ^ 0x4050F1D, 5)
                                                                               - (v695 >> 2));
                                                                  v664 = v670;
                                                                  v1514 = v696 ^ v694;
                                                                  *(v663 - 4) = v696 ^ v694;
                                                                  v1514 = __ROR4__(v1514, 8);
                                                                  *v663 = v1507;
                                                                  v663 += 8;
                                                                  v1507 = __ROR4__(v1507, 8);
                                                                  *(v663 - 13) = v1514;
                                                                  v1514 = __ROR4__(v1514, 8);
                                                                  *(v663 - 9) = v1507;
                                                                  v1507 = __ROR4__(v1507, 8);
                                                                  *(v663 - 14) = v1514;
                                                                  v1514 = __ROR4__(v1514, 8);
                                                                  *(v663 - 10) = v1507;
                                                                  v1507 = __ROR4__(v1507, 8);
                                                                  *(v663 - 15) = v1514;
                                                                  *(v663 - 11) = v1507;
                                                                  v653 = __ROR4__(v1514, 8);
                                                                  v654 = __ROR4__(v1507, 8);
                                                                  v1514 = v653;
                                                                  v1507 = v654;
                                                                  --v666;
                                                                }
                                                                while ( v666 );
                                                                LOBYTE(v649) = v1492;
                                                                v12 = -2147024882;
                                                                v644 = (int)v1489;
                                                                v647 = pcchLength;
                                                                v650 = (DirectUI *)v1495;
                                                              }
                                                              for ( n = 0LL; n < v647; ++n )
                                                                LOBYTE(v649) = *((_BYTE *)v650 + n) ^ (unsigned __int8)v649;
                                                              if ( (unsigned __int8)v649 == *(_QWORD *)((char *)j + v647) )
                                                              {
                                                                v698 = v1500;
                                                                v643 = v650;
                                                                v1580 = v650;
                                                                v650 = 0LL;
                                                                v1681 = v647;
                                                              }
                                                              else
                                                              {
                                                                v643 = v1580;
                                                                v698 = -1073425151;
                                                              }
                                                              v551 = 0LL;
                                                              if ( v650 )
                                                              {
                                                                DirectUI::HFree(v650, v649);
                                                                v643 = v1580;
                                                              }
                                                              if ( v698 >= 0 )
                                                              {
                                                                v1503 = v643;
                                                                v643 = 0LL;
                                                                v1580 = 0LL;
                                                                v1547 = v1681;
                                                                goto LABEL_962;
                                                              }
LABEL_961:
                                                              v644 = -1073741823;
LABEL_962:
                                                              if ( v643 )
                                                              {
                                                                v699 = GetProcessHeap();
                                                                HeapFree(v699, 0, v643);
                                                                v1580 = 0LL;
                                                              }
                                                              goto LABEL_964;
                                                            }
                                                            v654 = v659 >> (8 * (4 - v661)) << (8 * (4 - v661));
                                                          }
                                                          else
                                                          {
                                                            LODWORD(dwBytes) = -1;
                                                          }
                                                          v1507 = v654;
                                                          goto LABEL_946;
                                                        }
                                                        v643 = v1580;
                                                      }
                                                      v551 = 0LL;
                                                      goto LABEL_961;
                                                    }
                                                    v609 = 0;
                                                    if ( v1524 == (LPVOID)-4LL )
                                                    {
                                                      *(_DWORD *)v621 = 0;
                                                      v621[1] = 0LL;
                                                    }
                                                    else
                                                    {
                                                      *(_DWORD *)v621 = v610;
                                                      v622 = GetProcessHeap();
                                                      v623 = HeapAlloc(v622, 8u, v610);
                                                      if ( !v623 )
                                                      {
LABEL_889:
                                                        v609 = -1073741801;
                                                        v551 = 0LL;
                                                        goto LABEL_901;
                                                      }
                                                      v621[1] = v623;
                                                      memcpy_0(v623, (char *)v1524 + 4, v610);
                                                    }
                                                    v624 = (const void *)pcchLength;
                                                    if ( pcchLength )
                                                    {
                                                      *((_DWORD *)v621 + 4) = (_DWORD)v1489;
                                                      v625 = GetProcessHeap();
                                                      v626 = HeapAlloc(v625, 8u, v1495);
                                                      if ( !v626 )
                                                        goto LABEL_889;
                                                      v621[3] = v626;
                                                      v609 = 0;
                                                      memcpy_0(v626, v624, v1495);
                                                    }
                                                    else
                                                    {
                                                      *((_DWORD *)v621 + 4) = 0;
                                                      v621[3] = 0LL;
                                                    }
                                                    v627 = j;
                                                    if ( j )
                                                    {
                                                      *((_DWORD *)v621 + 8) = v618;
                                                      v628 = GetProcessHeap();
                                                      v629 = HeapAlloc(v628, 8u, v618);
                                                      if ( !v629 )
                                                        goto LABEL_889;
                                                      v621[5] = v629;
                                                      v609 = 0;
                                                      memcpy_0(v629, v627, v618);
                                                      v551 = 0LL;
                                                    }
                                                    else
                                                    {
                                                      v551 = 0LL;
                                                      *((_DWORD *)v621 + 8) = 0;
                                                      v621[5] = 0LL;
                                                    }
                                                    v574 = v621;
                                                    v621 = 0LL;
LABEL_901:
                                                    if ( v621 )
                                                    {
                                                      v630 = (void *)v621[1];
                                                      if ( v630 )
                                                      {
                                                        v631 = GetProcessHeap();
                                                        HeapFree(v631, 0, v630);
                                                        v621[1] = 0LL;
                                                      }
                                                      v632 = (void *)v621[3];
                                                      if ( v632 )
                                                      {
                                                        v633 = GetProcessHeap();
                                                        HeapFree(v633, 0, v632);
                                                        v621[3] = 0LL;
                                                      }
                                                      v551 = (void *)v621[5];
                                                      if ( v551 )
                                                      {
                                                        v634 = GetProcessHeap();
                                                        HeapFree(v634, 0, v551);
                                                        v551 = 0LL;
                                                        v621[5] = 0LL;
                                                      }
                                                      v635 = GetProcessHeap();
                                                      HeapFree(v635, 0, v621);
                                                    }
                                                    goto LABEL_909;
                                                  }
LABEL_867:
                                                  v609 = -1073741762;
LABEL_920:
                                                  v551 = 0LL;
                                                  goto LABEL_921;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                v609 = -1073741675;
                                goto LABEL_920;
                              }
                              v460 = -2147024809;
                            }
                          }
                        }
                      }
LABEL_813:
                      v551 = 0LL;
                      goto LABEL_814;
                    }
                  }
                }
                goto LABEL_662;
              }
            }
            goto LABEL_662;
          }
          v441 = *(int **)&v1523[4];
          v1493 = *(_QWORD *)&v1523[4];
          if ( v1522 )
          {
            while ( (int)RtlUIntAdd(4u, *v441, &v1489) >= 0 )
            {
              v1638 = (int)v1489;
              if ( (int)RtlULongLongAdd(v442, (unsigned int)v1489, &v1493) < 0 )
                break;
              v441 = (int *)v1493;
              if ( v443 + 1 >= v1522 )
                goto LABEL_667;
            }
            goto LABEL_662;
          }
LABEL_667:
          v444 = RtlULongLongAdd((unsigned __int64)v441, 4LL, &v1502);
          if ( v444 >= 0
            && (unsigned __int64)(v445 + 3) <= *(_QWORD *)&v1523[4] + (unsigned __int64)*(unsigned int *)v1523 )
          {
            v446 = v1502;
            *v445 = 8;
            *v446 = v1677;
            ++v1522;
            goto LABEL_671;
          }
LABEL_662:
          v36 = (unsigned int *)v39;
          v37 = (unsigned int *)v42;
          goto LABEL_1009;
        }
        v435 = *(int **)&v1523[4];
        v1493 = *(_QWORD *)&v1523[4];
        if ( v1522 )
        {
          while ( (int)RtlUIntAdd(4u, *v435, &v1489) >= 0 )
          {
            v1658 = (int)v1489;
            if ( (int)RtlULongLongAdd(v436, (unsigned int)v1489, &v1493) < 0 )
              break;
            v435 = (int *)v1493;
            if ( v437 + 1 >= v1522 )
              goto LABEL_652;
          }
          goto LABEL_662;
        }
LABEL_652:
        v438 = RtlULongLongAdd((unsigned __int64)v435, 4LL, &v1502);
        if ( v438 < 0
          || (unsigned __int64)v439 + v43 + 4 > *(_QWORD *)&v1523[4] + (unsigned __int64)*(unsigned int *)v1523 )
        {
          goto LABEL_662;
        }
        v440 = v1502;
        *v439 = v43;
        memcpy_0(v440, v42, v43);
        ++v1522;
      }
      else
      {
        v438 = -1073741811;
      }
      if ( v438 < 0 )
        goto LABEL_662;
      goto LABEL_657;
    }
    memcpy_0(v18, v1738, v1683);
    v19 = v1683;
    v1491 = (unsigned int *)v18;
    v1671 = __rdtsc();
    LODWORD(dwBytes) = 0;
    v20 = RtlUIntAdd(4u, 4, &v1489);
    v21 = v1534;
    v11 = v20;
    if ( v20 >= 0 )
      v21 = (int)v1489;
    v1534 = v21;
    if ( v20 < 0 )
      goto LABEL_40;
    v22 = RtlUIntAdd(0, v21, &dwBytes);
    v11 = v22 | 0x10000000;
    if ( v22 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, v16, &v1489);
    if ( v11 >= 0 )
      v23 = (int)v1489;
    v1534 = v23;
    if ( v11 < 0 )
      goto LABEL_40;
    v24 = RtlUIntAdd(dwBytes, v23, &dwBytes);
    v11 = v24 | 0x10000000;
    if ( v24 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, v19, &v1489);
    if ( v11 >= 0 )
      v25 = (int)v1489;
    v1534 = v25;
    if ( v11 < 0 )
      goto LABEL_40;
    v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
    v11 = v26 | 0x10000000;
    if ( v26 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, 8, &v1489);
    if ( v11 >= 0 )
      v27 = (int)v1489;
    v1534 = v27;
    if ( v11 < 0 )
      goto LABEL_40;
    v28 = RtlUIntAdd(dwBytes, v27, &dwBytes);
    v11 = v28 | 0x10000000;
    if ( v28 < 0 )
      goto LABEL_40;
    if ( StringCchLengthW(L"feclient-EfsEnabled", v29, &pcchLength) < 0 )
    {
LABEL_39:
      v11 = -1073741762;
      goto LABEL_40;
    }
    v11 = RtlUIntAdd(4u, 2 * ((int)pcchLength + 1), &v1489);
    if ( v11 >= 0 )
      v59 = (int)v1489;
    v1534 = v59;
    if ( v11 < 0 )
      goto LABEL_40;
    v60 = RtlUIntAdd(dwBytes, v59, &dwBytes);
    v11 = v60 | 0x10000000;
    if ( v60 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, 4, &v1489);
    if ( v11 >= 0 )
      v61 = (int)v1489;
    v1534 = v61;
    if ( v11 < 0 )
      goto LABEL_40;
    v62 = RtlUIntAdd(dwBytes, v61, &dwBytes);
    v11 = v62 | 0x10000000;
    if ( v62 < 0 )
      goto LABEL_40;
    v11 = RtlUIntAdd(4u, 4, &v1489);
    if ( v11 >= 0 )
      v63 = (int)v1489;
    v1534 = v63;
    if ( v11 < 0 )
      goto LABEL_40;
    v64 = RtlUIntAdd(dwBytes, v63, &dwBytes);
    v11 = v64 | 0x10000000;
    if ( v64 < 0 )
      goto LABEL_40;
    *(_DWORD *)lpMem = dwBytes;
    v65 = dwBytes;
    v66 = GetProcessHeap();
    v68 = HeapAlloc(v66, 8u, v65);
    if ( !v68 )
    {
      v11 = -1073741801;
      goto LABEL_40;
    }
    *(_QWORD *)&lpMem[4] = v68;
    v1498 = 0;
    v1602 = 0;
    if ( &v1602 )
    {
      v11 = RtlULongLongAdd((unsigned __int64)v68, 4LL, &v1502);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( v69 + 2 > (_DWORD *)((char *)v69 + *(unsigned int *)lpMem) )
      {
LABEL_83:
        v11 = -1073741789;
        goto LABEL_40;
      }
      v70 = v1502;
      *v69 = v67;
      *v70 = v1602;
      ++v1498;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
    if ( (_DWORD)v16 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v71 = RtlUIntAdd(4u, v16, &v1489);
        v72 = v1562;
        v11 = v71;
        if ( v71 >= 0 )
          v72 = (int)v1489;
        v1562 = v72;
        if ( v71 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v72, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1498;
        goto LABEL_105;
      }
      v73 = *(int **)&lpMem[4];
      v1495 = *(_QWORD *)&lpMem[4];
      if ( v1498 )
      {
        do
        {
          v11 = RtlUIntAdd(4u, *v73, &v1489);
          if ( v11 >= 0 )
            v75 = (unsigned int)v1489;
          v1562 = v75;
          if ( v11 < 0 )
            goto LABEL_40;
          v11 = RtlULongLongAdd(v74, v75, &v1495);
          if ( v11 < 0 )
            goto LABEL_40;
          v73 = (int *)v1495;
        }
        while ( v76 + 1 < v1498 );
      }
      v11 = RtlULongLongAdd((unsigned __int64)v73, 4LL, &v1502);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)v77 + v16 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_83;
      v78 = v1502;
      *v77 = v16;
      memcpy_0(v78, v15, v16);
      ++v1498;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
LABEL_105:
    if ( v19 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v79 = RtlUIntAdd(4u, v19, &v1489);
        v80 = v1564;
        v11 = v79;
        if ( v79 >= 0 )
          v80 = (int)v1489;
        v1564 = v80;
        if ( v79 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v80, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1498;
        goto LABEL_123;
      }
      v81 = *(int **)&lpMem[4];
      v1495 = *(_QWORD *)&lpMem[4];
      if ( v1498 )
      {
        do
        {
          v82 = RtlUIntAdd(4u, *v81, &v1489);
          v11 = v82;
          if ( v82 >= 0 )
            v84 = (unsigned int)v1489;
          v1564 = v84;
          if ( v82 < 0 )
            goto LABEL_40;
          v11 = RtlULongLongAdd(v83, v84, &v1495);
          if ( v11 < 0 )
            goto LABEL_40;
          v81 = (int *)v1495;
        }
        while ( v85 + 1 < v1498 );
      }
      v11 = RtlULongLongAdd((unsigned __int64)v81, 4LL, &v1502);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)v86 + v19 + 4 > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_83;
      v87 = v1502;
      *v86 = v19;
      memcpy_0(v87, v18, v19);
      ++v1498;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
LABEL_123:
    v1665 = v1671;
    if ( &v1665 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v88 = RtlUIntAdd(4u, 8, &v1489);
        v89 = v1566;
        v11 = v88;
        if ( v88 >= 0 )
          v89 = (int)v1489;
        v1566 = v89;
        if ( v88 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v89, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1498;
        goto LABEL_141;
      }
      v90 = *(int **)&lpMem[4];
      v1495 = *(_QWORD *)&lpMem[4];
      if ( v1498 )
      {
        do
        {
          v91 = RtlUIntAdd(4u, *v90, &v1489);
          v11 = v91;
          if ( v91 >= 0 )
            v93 = (unsigned int)v1489;
          v1566 = v93;
          if ( v91 < 0 )
            goto LABEL_40;
          v11 = RtlULongLongAdd(v92, v93, &v1495);
          if ( v11 < 0 )
            goto LABEL_40;
          v90 = (int *)v1495;
        }
        while ( v94 + 1 < v1498 );
      }
      v11 = RtlULongLongAdd((unsigned __int64)v90, 4LL, &v1502);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)(v95 + 3) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_83;
      v96 = v1502;
      *v95 = 8;
      *v96 = v1665;
      ++v1498;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
LABEL_141:
    if ( StringCchLengthW(L"feclient-EfsEnabled", v67, &v1495) < 0 )
      goto LABEL_39;
    v11 = RtlULongLongAdd(v1495, 1LL, &v1495);
    if ( v11 < 0 )
      goto LABEL_40;
    if ( 2 * (_DWORD)v1495 )
    {
      if ( *(_QWORD *)&lpMem[4] )
      {
        v99 = 0;
        v100 = *(int **)&lpMem[4];
        v1495 = *(_QWORD *)&lpMem[4];
        if ( v1498 )
        {
          do
          {
            v101 = RtlUIntAdd(4u, *v100, &v1489);
            v11 = v101;
            if ( v101 >= 0 )
              v103 = (unsigned int)v1489;
            v1568 = v103;
            if ( v101 < 0 )
              goto LABEL_40;
            v11 = RtlULongLongAdd(v102, v103, &v1495);
            if ( v11 < 0 )
              goto LABEL_40;
            v100 = (int *)v1495;
          }
          while ( ++v99 < v1498 );
        }
        v11 = RtlULongLongAdd((unsigned __int64)v100, 4LL, &v1502);
        if ( v11 < 0 )
          goto LABEL_40;
        if ( (unsigned __int64)v104 + v105 + 4 <= *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        {
          v106 = v1502;
          *v104 = v105;
          memcpy_0(v106, L"feclient-EfsEnabled", (unsigned int)v105);
          ++v1498;
        }
        else
        {
          v11 = -1073741789;
        }
      }
      else
      {
        v97 = RtlUIntAdd(4u, 2 * (int)v1495, &v1489);
        v98 = v1568;
        v11 = v97;
        if ( v97 >= 0 )
          v98 = (int)v1489;
        v1568 = v98;
        if ( v97 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v98, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1498;
        v11 = 0;
      }
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
    v1589 = v1557;
    if ( &v1589 )
    {
      if ( !*(_QWORD *)&lpMem[4] )
      {
        v107 = RtlUIntAdd(4u, 4, &v1489);
        v108 = v1570;
        v11 = v107;
        if ( v107 >= 0 )
          v108 = (int)v1489;
        v1570 = v108;
        if ( v107 < 0 )
          goto LABEL_40;
        v11 = RtlUIntAdd(*(unsigned int *)lpMem, v108, lpMem);
        if ( v11 < 0 )
          goto LABEL_40;
        ++v1498;
LABEL_180:
        v1599 = 4;
        if ( !&v1599 )
        {
          v11 = -1073741811;
LABEL_197:
          if ( v11 < 0 )
            goto LABEL_40;
LABEL_198:
          v127 = RtlUIntAdd(4u, 4, &v1489);
          v129 = v1538;
          v11 = v127;
          if ( v127 >= 0 )
            v129 = (int)v1489;
          v1538 = v129;
          if ( v127 < 0 )
            goto LABEL_223;
          LODWORD(dwBytes) = v129;
          v130 = RtlUIntAdd(v128, v128 + 4, &v1489);
          v132 = v131;
          v11 = v130;
          if ( v130 >= 0 )
            v132 = (int)v1489;
          v1538 = v132;
          if ( v130 < 0 )
            goto LABEL_223;
          v11 = RtlUIntAdd(v131, v132, &dwBytes);
          if ( v11 < 0 )
            goto LABEL_223;
          v133 = RtlUIntAdd(4u, 4, &v1489);
          v11 = v133;
          if ( v133 >= 0 )
            v134 = (int)v1489;
          v1538 = v134;
          if ( v133 < 0 )
            goto LABEL_223;
          v11 = RtlUIntAdd(dwBytes, v134, &dwBytes);
          if ( v11 < 0 )
            goto LABEL_223;
          v135 = RtlUIntAdd(4u, 4, &v1489);
          v11 = v135;
          if ( v135 >= 0 )
            v136 = (int)v1489;
          v1538 = v136;
          if ( v135 < 0 )
            goto LABEL_223;
          v11 = RtlUIntAdd(dwBytes, v136, &dwBytes);
          if ( v11 < 0 )
            goto LABEL_223;
          v137 = RtlUIntAdd(4u, 4, &v1489);
          v11 = v137;
          if ( v137 >= 0 )
            v138 = (int)v1489;
          v1538 = v138;
          if ( v137 < 0 )
            goto LABEL_223;
          v11 = RtlUIntAdd(dwBytes, v138, &dwBytes);
          if ( v11 < 0 )
            goto LABEL_223;
          v139 = RtlUIntAdd(4u, 4, &v1489);
          v11 = v139;
          if ( v139 >= 0 )
            v140 = (int)v1489;
          v1538 = v140;
          if ( v139 < 0 )
          {
LABEL_223:
            v141 = v1552;
          }
          else
          {
            v11 = RtlUIntAdd(dwBytes, v140, &dwBytes);
            v141 = v1552;
            if ( v11 >= 0 )
              v141 = dwBytes;
          }
          LODWORD(v1489) = v141;
          if ( v11 < 0 )
            goto LABEL_40;
          v142 = 0LL;
          v1524 = 0LL;
          v143 = 0LL;
          v144 = 0LL;
          v1617 = 0LL;
          v145 = 0;
          v1495 = 0LL;
          v1500 = 0;
          v1525 = 0LL;
          v1529 = 0;
          v1533 = 0LL;
          v1493 = 0LL;
          v1542 = 0;
          v1667 = __rdtsc();
          v1541 = 8;
          v146 = RtlUIntAdd(8u, *(int *)lpMem, &v1541);
          if ( v146 >= 0 )
          {
            v147 = (v1541 + 7) & 0xFFFFFFF8;
            if ( v147 >= v1541 )
            {
              v1541 = (v1541 + 7) & 0xFFFFFFF8;
              v148 = v147;
              v149 = GetProcessHeap();
              v150 = HeapAlloc(v149, 8u, v148);
              if ( v150 )
              {
                *v150 = v1498;
                j = v150;
                v146 = RtlULongLongAdd((unsigned __int64)v150, 4LL, &j);
                if ( v146 >= 0 )
                {
                  v152 = j;
                  *(_DWORD *)j = *(_DWORD *)lpMem;
                  v146 = RtlULongLongAdd((unsigned __int64)v152, v151, &j);
                  if ( v146 >= 0 )
                  {
                    *(_QWORD *)((char *)v150 + v1541 - 8) = v1667;
                    memcpy_0(j, *(const void **)&lpMem[4], *(unsigned int *)lpMem);
                    v143 = v1541;
                    v1524 = v150;
                    v150 = 0LL;
                  }
                }
                if ( v150 )
                {
                  v153 = GetProcessHeap();
                  HeapFree(v153, 0, v150);
                }
                v142 = (unsigned __int8 *)v1524;
              }
              else
              {
                v146 = -1073741801;
                v142 = 0LL;
              }
            }
            else
            {
              v146 = -1073741675;
            }
          }
          v11 = v146 | 0x10000000;
          if ( v11 >= 0 )
          {
            v1726 = 0LL;
            v154 = 0LL;
            v1687 = 0LL;
            v1722 = 0LL;
            v1684 = 0LL;
            v1625 = 0LL;
            v1743 = 0LL;
            pcchLength = 0LL;
            if ( v142 )
            {
              j = (void *)v143;
              if ( v143 && (v156 = DirectUI::HAlloc((DirectUI *)(v143 + 8)), (v1501 = (size_t)v156) != 0) )
              {
                v157 = 0;
                for ( ii = 0LL; ii < v143; ++ii )
                  v157 ^= v142[ii];
                v159 = -1;
                v1518 = 0;
                v1510 = -1;
                LODWORD(dwBytes) = 0;
                v160 = v142;
                LODWORD(v1494) = 0;
                v161 = v156;
                v162 = 0;
                v163 = v143 & 7;
                if ( (v143 & 7) != 0 )
                {
                  LODWORD(dwBytes) = 0;
                  v164 = 0;
                  LODWORD(v1494) = 0;
                  v165 = 56;
                  do
                  {
                    v166 = *v160;
                    if ( v162 >= 4 )
                      v164 |= v166 << v165;
                    else
                      v145 |= v166 << (v165 - 32);
                    ++v160;
                    ++v162;
                    v165 -= 8;
                  }
                  while ( v162 < v163 );
                  LODWORD(v1494) = v145;
                  v167 = 0;
                  LODWORD(dwBytes) = v164;
                  v168 = v164 ^ 0x90DDC3B0;
                  v162 = v145 ^ 0xE0E72D5C;
                  v1510 = v168;
                  v1518 = v145 ^ 0xE0E72D5C;
                  if ( (v143 & 7) != 0 )
                  {
                    do
                    {
                      if ( v167 >= 4 )
                      {
                        v168 = __ROL4__(v168, 8);
                        *v161 = v168;
                      }
                      else
                      {
                        v162 = __ROL4__(v162, 8);
                        *v161 = v162;
                      }
                      ++v161;
                      ++v167;
                    }
                    while ( v167 < v163 );
                    v162 = v1518;
                    v168 = v1510;
                  }
                  v169 = v163 - 4;
                  if ( v163 - 4 <= 0 )
                  {
                    v1510 = 0;
                    v159 = 0;
                    if ( v169 < 0 )
                    {
                      v162 = (unsigned int)v162 >> (-8 * v169) << (-8 * v169);
                      v1518 = v162;
                    }
                  }
                  else
                  {
                    v159 = v168 >> (8 * (4 - v169)) << (8 * (4 - v169));
                    v1510 = v159;
                  }
                }
                v170 = v143 >> 3;
                if ( v143 >> 3 )
                {
                  v171 = dwBytes;
                  v172 = v161 + 7;
                  v173 = v1494;
                  v174 = v160 + 2;
                  do
                  {
                    v175 = *(v174 - 1) | (*(v174 - 2) << 8);
                    v176 = v174[2] << 8;
                    v177 = *v174;
                    v174 += 8;
                    v178 = *(v174 - 7) | ((v177 | (v175 << 8)) << 8);
                    v179 = *(v174 - 3) | ((*(v174 - 4) | ((*(v174 - 5) | v176) << 8)) << 8);
                    v180 = v179 ^ v159;
                    v181 = v178 ^ (__ROR4__(v180, 5) + 18333 * __ROL4__(-1972736996 - v180, 11)) ^ v162;
                    v182 = (47098 * (v181 ^ 0x479D)) ^ __ROR4__(v181, 1) ^ v180;
                    v183 = __ROR4__(v182, 1) ^ (27676 * __ROL4__(v182 ^ 0x8A6A, 2)) ^ v181;
                    v184 = (35434 * __ROL4__(v183 ^ 0xB7FA479D, 5) - (v183 >> 8)) ^ v182;
                    v185 = (v184 >> 1) ^ (18333 * (v184 ^ 0x8A6A)) ^ v183;
                    v186 = (v185 >> 2) ^ (47098 * __ROL4__(v185 - 18333, 5)) ^ v184;
                    v187 = (__ROL4__(v186, 14) + 27676 * __ROL4__(v186 ^ 0xB7FA, 1)) ^ v185;
                    v188 = v186 ^ (v187 - 35434) ^ 0xB7FA479D;
                    v189 = (47098 * (__ROR4__(v188, 8) - 18333)) ^ v187;
                    v190 = v189 ^ v188 ^ 0x3D902B81;
                    v191 = __ROR4__(v190, 9) ^ (27676 * __ROR4__(-1208334435 - v190, 4)) ^ v189;
                    v192 = ((v191 >> 13) + 35434 * __ROL4__(v191 ^ 0x479D, 6)) ^ v190;
                    v193 = (v192 >> 15) ^ (18333 * __ROL4__(v192 - 27676, 3)) ^ (v192 + 1972718663) ^ v191;
                    v194 = (47098 * (v193 - 27676) - (v193 >> 13)) ^ v192;
                    v195 = __ROR4__(v194, 11) ^ (27676 * __ROR4__(-1208334435 - v194, 9)) ^ v193;
                    v196 = (v195 + 1208299001) ^ v194;
                    v197 = (18333 * (v196 ^ 0xB7FA) - __ROR4__(v196, 7)) ^ v195;
                    v198 = (47098 * __ROL4__(v197 ^ 0x8A6A, 4) - __ROR4__(v197, 16)) ^ v196;
                    v199 = (__ROR4__(v198, 4) + 27676 * __ROR4__(-1208334435 - v198, 10)) ^ v197;
                    v200 = __ROR4__(v199, 9) ^ (35434 * __ROR4__(v199 + 1208334435, 4)) ^ v198;
                    v201 = (18333 * __ROL4__(v200 ^ 0x8A6A6C1C, 8) - __ROL4__(v200, 2)) ^ v199;
                    v202 = (47098 * __ROR4__(-1972736996 - v201, 11) - __ROR4__(v201, 12)) ^ v200;
                    v203 = (v202 >> 8) ^ (27676 * (v202 ^ 0xB7FA)) ^ v201;
                    v1518 = v173 ^ v203;
                    v173 = v178;
                    v1510 = v171 ^ v203 ^ v202 ^ 0x3D902B81;
                    v171 = v179;
                    *(v172 - 4) = v1518;
                    v1518 = __ROR4__(v1518, 8);
                    *v172 = v1510;
                    v172 += 8;
                    v1510 = __ROR4__(v1510, 8);
                    *(v172 - 13) = v1518;
                    v1518 = __ROR4__(v1518, 8);
                    *(v172 - 9) = v1510;
                    v1510 = __ROR4__(v1510, 8);
                    *(v172 - 14) = v1518;
                    v1518 = __ROR4__(v1518, 8);
                    *(v172 - 10) = v1510;
                    v1510 = __ROR4__(v1510, 8);
                    *(v172 - 15) = v1518;
                    *(v172 - 11) = v1510;
                    v162 = __ROR4__(v1518, 8);
                    v159 = __ROR4__(v1510, 8);
                    v1518 = v162;
                    v1510 = v159;
                    --v170;
                  }
                  while ( v170 );
                  v154 = (_QWORD *)pcchLength;
                  v12 = -2147024882;
                  v143 = (unsigned __int64)j;
                  v156 = (_BYTE *)v1501;
                }
                v204 = v143 + 8;
                *(_QWORD *)&v156[v143] = v157;
                v1625 = v156;
                v1743 = (char *)(v143 + 8);
                v1726 = &qword_180713770;
                v1687 = 8LL;
                v1684 = 160LL;
                v1722 = xmmword_1807136D0;
                v205 = GetProcessHeap();
                v206 = HeapAlloc(v205, 8u, 0x30uLL);
                if ( v206 )
                {
                  *(_DWORD *)v206 = v204;
                  v207 = GetProcessHeap();
                  v208 = HeapAlloc(v207, 8u, v204);
                  if ( !v208 )
                    goto LABEL_266;
                  v206[1] = v208;
                  memcpy_0(v208, v156, v204);
                  *((_DWORD *)v206 + 4) = 160;
                  v209 = GetProcessHeap();
                  v210 = HeapAlloc(v209, 8u, 0xA0uLL);
                  if ( !v210 )
                    goto LABEL_266;
                  v206[3] = v210;
                  *v210 = xmmword_1807136D0[0];
                  v210[1] = xmmword_1807136D0[1];
                  v210[2] = xmmword_1807136D0[2];
                  v210[3] = xmmword_1807136D0[3];
                  v210[4] = xmmword_1807136D0[4];
                  v210[5] = xmmword_1807136D0[5];
                  v210[6] = xmmword_1807136D0[6];
                  v210[7] = xmmword_1807136D0[7];
                  v210[8] = xmmword_1807136D0[8];
                  v210[9] = xmmword_1807136D0[9];
                  *((_DWORD *)v206 + 8) = 8;
                  v211 = GetProcessHeap();
                  v212 = HeapAlloc(v211, 8u, 8uLL);
                  if ( v212 )
                  {
                    v206[5] = v212;
                    v154 = v206;
                    *v212 = qword_180713770;
                    v155 = 0;
                    v206 = 0LL;
                  }
                  else
                  {
LABEL_266:
                    v155 = -1073741801;
                  }
                  if ( v206 )
                  {
                    v213 = (void *)v206[1];
                    if ( v213 )
                    {
                      v214 = GetProcessHeap();
                      HeapFree(v214, 0, v213);
                      v206[1] = 0LL;
                    }
                    v215 = (void *)v206[3];
                    if ( v215 )
                    {
                      v216 = GetProcessHeap();
                      HeapFree(v216, 0, v215);
                      v206[3] = 0LL;
                    }
                    v217 = (void *)v206[5];
                    if ( v217 )
                    {
                      v218 = GetProcessHeap();
                      HeapFree(v218, 0, v217);
                      v206[5] = 0LL;
                    }
                    v219 = GetProcessHeap();
                    HeapFree(v219, 0, v206);
                  }
                }
                else
                {
                  v155 = -1073741801;
                }
                v145 = v1500;
                if ( v155 >= 0 )
                {
                  v1617 = v154;
                  v154 = 0LL;
                }
              }
              else
              {
                v155 = -1073741823;
              }
              v220 = v1625;
              if ( v1625 )
              {
                v221 = GetProcessHeap();
                HeapFree(v221, 0, v220);
                v1625 = 0LL;
              }
              if ( v154 )
              {
                v222 = (void *)v154[1];
                if ( v222 )
                {
                  v223 = GetProcessHeap();
                  HeapFree(v223, 0, v222);
                  v154[1] = 0LL;
                }
                v224 = (void *)v154[3];
                if ( v224 )
                {
                  v225 = GetProcessHeap();
                  HeapFree(v225, 0, v224);
                  v154[3] = 0LL;
                }
                v226 = (void *)v154[5];
                if ( v226 )
                {
                  v227 = GetProcessHeap();
                  HeapFree(v227, 0, v226);
                  v154[5] = 0LL;
                }
                v228 = GetProcessHeap();
                HeapFree(v228, 0, v154);
              }
              v144 = v1495;
            }
            else
            {
              v155 = -1073741811;
            }
            v11 = v155 | 0x10000000;
            if ( v11 >= 0 )
            {
              v229 = (const void **)v1617;
              LODWORD(dwBytes) = 4;
              v230 = RtlUIntAdd(4u, *(_DWORD *)v1617, &dwBytes);
              if ( v230 < 0
                || (v230 = RtlUIntAdd(dwBytes, 4, &dwBytes), v230 < 0)
                || (v230 = RtlUIntAdd(dwBytes, *((_DWORD *)v229 + 4), &dwBytes), v230 < 0)
                || (v230 = RtlUIntAdd(dwBytes, 4, &dwBytes), v230 < 0) )
              {
                v231 = v1576;
              }
              else
              {
                v230 = RtlUIntAdd(dwBytes, *((_DWORD *)v229 + 8), &dwBytes);
                v231 = v1576;
                if ( v230 >= 0 )
                  v231 = dwBytes;
                v1576 = v231;
              }
              if ( v230 >= 0 )
              {
                v232 = v231;
                v233 = GetProcessHeap();
                v234 = HeapAlloc(v233, 8u, v232);
                if ( v234 )
                {
                  *v234 = *(_DWORD *)v229;
                  j = v234;
                  v230 = RtlULongLongAdd((unsigned __int64)v234, 4LL, &j);
                  if ( v230 >= 0 )
                  {
                    memcpy_0(j, v229[1], *(unsigned int *)v229);
                    v230 = RtlULongLongAdd((unsigned __int64)j, *(unsigned int *)v229, &j);
                    if ( v230 >= 0 )
                    {
                      v235 = j;
                      *(_DWORD *)j = *((_DWORD *)v229 + 4);
                      v230 = RtlULongLongAdd((unsigned __int64)v235, 4LL, &j);
                      if ( v230 >= 0 )
                      {
                        memcpy_0(j, v229[3], *((unsigned int *)v229 + 4));
                        v230 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v229 + 4), &j);
                        if ( v230 >= 0 )
                        {
                          v236 = j;
                          *(_DWORD *)j = *((_DWORD *)v229 + 8);
                          v230 = RtlULongLongAdd((unsigned __int64)v236, 4LL, &j);
                          if ( v230 >= 0 )
                          {
                            memcpy_0(j, v229[5], *((unsigned int *)v229 + 8));
                            v230 = RtlULongLongAdd((unsigned __int64)j, *((unsigned int *)v229 + 8), &j);
                            if ( v230 >= 0 )
                            {
                              v145 = v1576;
                              v144 = (size_t)v234;
                              v1495 = (size_t)v234;
                              v234 = 0LL;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v234 )
                  {
                    v237 = GetProcessHeap();
                    HeapFree(v237, 0, v234);
                  }
                }
                else
                {
                  v230 = -1073741801;
                }
              }
              v11 = v230 | 0x10000000;
              if ( v11 >= 0 )
              {
                v1735 = 0LL;
                v1623 = 0;
                v1691 = 0LL;
                v1626 = 0;
                v1559 = 8;
                v238 = RtlUIntAdd(8u, (int)v1489, &v1559);
                v11 = v238 | 0x10000000;
                if ( v238 >= 0 )
                {
                  v240 = (v1559 + 7) & 0xFFFFFFF8;
                  if ( v240 >= v1559 )
                  {
                    v1590 = (v1559 + 7) & 0xFFFFFFF8;
                    v241 = RtlUIntAdd(v240, v239, &v1590);
                    v242 = v1591;
                    v11 = v241;
                    if ( v241 >= 0 )
                      v242 = v1590;
                    v1591 = v242;
                  }
                  else
                  {
                    v11 = -1073741675;
                  }
                  if ( v11 < 0 )
                    goto LABEL_505;
                  if ( *(_QWORD *)&lpMem[4] && v1498 > 1 )
                  {
                    v243 = *(unsigned int **)&lpMem[4];
                    j = *(void **)&lpMem[4];
                    do
                    {
                      v244 = *v243;
                      v11 = RtlULongLongAdd((unsigned __int64)v243, 4LL, &j);
                      if ( v11 < 0 )
                        goto LABEL_352;
                      v11 = RtlULongLongAdd((unsigned __int64)j, v244, &j);
                      if ( v11 < 0 )
                        goto LABEL_352;
                      v243 = (unsigned int *)j;
                    }
                    while ( v245 == -1 );
                    v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                    if ( v11 >= 0 )
                    {
                      v247 = j;
                      v1623 = v246;
                      if ( !v246 )
                        v247 = 0LL;
                      v1735 = v247;
                      if ( v1498 > 2 )
                      {
                        v248 = *(unsigned int **)&lpMem[4];
                        j = *(void **)&lpMem[4];
                        do
                        {
                          v249 = *v248;
                          v11 = RtlULongLongAdd((unsigned __int64)v248, 4LL, &j);
                          if ( v11 < 0 )
                            goto LABEL_352;
                          v11 = RtlULongLongAdd((unsigned __int64)j, v249, &j);
                          if ( v11 < 0 )
                            goto LABEL_352;
                          v248 = (unsigned int *)j;
                        }
                        while ( (unsigned int)(v250 + 1) < 2 );
                        v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
                        if ( v11 >= 0 )
                        {
                          v253 = j;
                          v254 = v252;
                          v1626 = v252;
                          if ( !v252 )
                            v253 = 0LL;
                          v1691 = v253;
                          LODWORD(dwBytes) = 4;
                          v11 = RtlUIntAdd(4u, v251, &dwBytes);
                          if ( v11 < 0
                            || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0)
                            || (v11 = RtlUIntAdd(dwBytes, v255, &dwBytes), v11 < 0)
                            || (v11 = RtlUIntAdd(dwBytes, 4, &dwBytes), v11 < 0) )
                          {
                            v256 = v1592;
                          }
                          else
                          {
                            v11 = RtlUIntAdd(dwBytes, v254, &dwBytes);
                            v256 = v1592;
                            if ( v11 >= 0 )
                              v256 = dwBytes;
                            v1592 = v256;
                          }
                          if ( v11 >= 0 )
                          {
                            if ( v256 > 0x400000 )
                            {
                              v11 = -2147418113;
                              goto LABEL_505;
                            }
                            v1529 = v256;
                          }
                        }
                      }
                      else
                      {
                        v11 = -1073741811;
                      }
                    }
                  }
                  else
                  {
                    v11 = -1073741811;
                  }
                }
LABEL_352:
                if ( v11 >= 0 )
                {
                  v257 = v1529;
                  v258 = 0;
                  v259 = GetProcessHeap();
                  v260 = (unsigned int *)HeapAlloc(v259, 8u, v257);
                  if ( v260 )
                  {
                    v261 = v260;
                    v1525 = v260;
                  }
                  else
                  {
                    v258 = -1073741801;
                    v261 = 0LL;
                  }
                  v11 = v258 | 0x10000000;
                  if ( v11 >= 0 )
                  {
                    if ( !v144 || !v261 )
                    {
                      v11 = -2147024809;
                      goto LABEL_505;
                    }
                    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                      && (v262 = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                    {
                      v1753 = v1529;
                      v1751[0] = v144;
                      v1752 = v145;
                      v1751[1] = v261;
                      v265 = ((__int64 (__fastcall *)(__int64, _QWORD *))v262)(134LL, v1751);
                      v264 = v1529;
                      v11 = v265 | 0x10000000;
                      if ( v265 >= 0 )
                        v264 = v1753;
                      v1529 = v264;
                    }
                    else
                    {
                      v11 = GetLastError();
                      v263 = v11 < 0;
                      if ( v11 > 0 )
                      {
                        v11 = (unsigned __int16)v11 | 0x80070000;
                        v263 = v11 < 0;
                      }
                      v264 = v1529;
                      if ( !v263 )
                        v11 = -2147467259;
                    }
                    if ( v11 == -805306333 )
                    {
                      v11 = -2147024774;
                      goto LABEL_505;
                    }
                    if ( v11 >= 0 )
                    {
                      v266 = 0LL;
                      if ( v264 < 4 )
                      {
                        v267 = -1073741762;
                        goto LABEL_378;
                      }
                      v268 = *v261;
                      v269 = v261 + 1;
                      if ( v261 + 1 < v261 )
                      {
                        v267 = -1073741675;
                        goto LABEL_378;
                      }
                      if ( v264 - 4 < (unsigned int)v268 )
                      {
LABEL_377:
                        v267 = -1073741762;
                        goto LABEL_378;
                      }
                      v271 = (unsigned int *)((char *)v269 + v268);
                      if ( (unsigned int *)((char *)v269 + v268) < v269 || (unsigned int)v268 >= 0xFFFFFFFC )
                        goto LABEL_430;
                      if ( v264 - ((_DWORD)v268 + 4) < 4 )
                        goto LABEL_377;
                      v272 = *v271;
                      v273 = v271 + 1;
                      pcchLength = (size_t)(v271 + 1);
                      if ( v271 + 1 < v271 )
                        goto LABEL_430;
                      v274 = v268 + 8;
                      if ( (int)v268 + 8 < (unsigned int)(v268 + 4) )
                        goto LABEL_430;
                      if ( v264 - v274 < (unsigned int)v272 )
                        goto LABEL_377;
                      v275 = (unsigned int *)((char *)v273 + v272);
                      if ( (unsigned int *)((char *)v273 + v272) < v273 )
                        goto LABEL_430;
                      v276 = v272 + v274;
                      if ( (unsigned int)v272 + v274 < v274 )
                        goto LABEL_430;
                      if ( v264 - v276 < 4 )
                        goto LABEL_377;
                      v277 = *v275;
                      v1489 = v275 + 1;
                      if ( v275 + 1 < v275 )
                        goto LABEL_430;
                      v278 = v276 + 4;
                      if ( v276 + 4 < v276 )
                        goto LABEL_430;
                      if ( v264 - v278 < (unsigned int)v277 )
                        goto LABEL_377;
                      if ( (unsigned int)v277 + v278 < v278 )
                      {
LABEL_430:
                        v267 = -1073741675;
                        goto LABEL_378;
                      }
                      if ( v264 != (_DWORD)v277 + v278 || (unsigned int)(v268 + v277 + v272) + 12LL != v264 )
                        goto LABEL_377;
                      v279 = GetProcessHeap();
                      v280 = HeapAlloc(v279, 8u, 0x30uLL);
                      if ( !v280 )
                      {
                        v267 = -1073741801;
LABEL_420:
                        if ( v267 >= 0 )
                        {
                          v1533 = v266;
                          v266 = 0LL;
                        }
                        if ( v266 )
                        {
                          v296 = (void *)v266[1];
                          if ( v296 )
                          {
                            v297 = GetProcessHeap();
                            HeapFree(v297, 0, v296);
                            v266[1] = 0LL;
                          }
                          v298 = (void *)v266[3];
                          if ( v298 )
                          {
                            v299 = GetProcessHeap();
                            HeapFree(v299, 0, v298);
                            v266[3] = 0LL;
                          }
                          v300 = (void *)v266[5];
                          if ( v300 )
                          {
                            v301 = GetProcessHeap();
                            HeapFree(v301, 0, v300);
                            v266[5] = 0LL;
                          }
                          v302 = GetProcessHeap();
                          HeapFree(v302, 0, v266);
                        }
LABEL_378:
                        v11 = v267 | 0x10000000;
                        if ( v11 < 0 )
                          goto LABEL_505;
                        v1582 = 0LL;
                        v1669 = 0LL;
                        v270 = 0;
                        if ( !v1533
                          || (v303 = (unsigned __int8 *)*((_QWORD *)v1533 + 1), (j = v303) == 0LL)
                          || !*(_DWORD *)v1533 )
                        {
                          v270 = -1073741811;
                          goto LABEL_470;
                        }
                        v304 = *(unsigned int *)v1533 - 8LL;
                        v1501 = v304;
                        v306 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v304);
                        pcchLength = (size_t)v306;
                        v307 = 0LL;
                        if ( v306 )
                        {
                          LOBYTE(v1492) = 0;
                          v1513 = 0;
                          v308 = v303;
                          LOBYTE(v305) = 0;
                          v309 = v306;
                          v310 = 0;
                          v311 = 0;
                          v312 = v304 & 7;
                          if ( (v304 & 7) != 0 )
                          {
                            v1506 = -1;
                            v313 = 0;
                            LODWORD(v1494) = 0;
                            LODWORD(dwBytes) = 0;
                            v314 = 56;
                            do
                            {
                              v315 = *v308;
                              if ( v311 >= 4 )
                                v313 |= v315 << v314;
                              else
                                v310 |= v315 << (v314 - 32);
                              ++v308;
                              ++v311;
                              v314 -= 8;
                            }
                            while ( v311 < v312 );
                            LODWORD(dwBytes) = v310;
                            v316 = 0;
                            LODWORD(v1494) = v313;
                            v310 ^= 0x9612A092;
                            v317 = v313 ^ 0xEDC2E29B;
                            v1513 = v310;
                            v1506 = v313 ^ 0xEDC2E29B;
                            if ( (v304 & 7) != 0 )
                            {
                              do
                              {
                                if ( v316 >= 4 )
                                {
                                  v317 = __ROL4__(v317, 8);
                                  *(_BYTE *)v309 = v317;
                                }
                                else
                                {
                                  v310 = __ROL4__(v310, 8);
                                  *(_BYTE *)v309 = v310;
                                }
                                v309 = (DirectUI *)((char *)v309 + 1);
                                ++v316;
                              }
                              while ( v316 < v312 );
                              v310 = v1513;
                              v317 = v1506;
                            }
                            v318 = v312 - 4;
                            if ( v312 - 4 <= 0 )
                            {
                              v1506 = 0;
                              v311 = 0;
                              if ( v318 < 0 )
                              {
                                v310 = v310 >> (-8 * v318) << (-8 * v318);
                                v1513 = v310;
                              }
                            }
                            else
                            {
                              v311 = v317 >> (8 * (4 - v318)) << (8 * (4 - v318));
                              v1506 = v311;
                            }
                            v307 = 0LL;
                          }
                          else
                          {
                            LODWORD(v1494) = -1;
                            LODWORD(dwBytes) = 0;
                            v1506 = 0;
                          }
                          v319 = v304 >> 3;
                          if ( v304 >> 3 )
                          {
                            v320 = v1494;
                            v321 = (char *)v309 + 7;
                            LODWORD(v305) = dwBytes;
                            v322 = v308 + 2;
                            do
                            {
                              v323 = *(v322 - 1) | (*(v322 - 2) << 8);
                              v324 = v322[2] << 8;
                              v325 = *v322;
                              v322 += 8;
                              v326 = *(v322 - 7) | ((v325 | (v323 << 8)) << 8);
                              v327 = v326 ^ v310;
                              v328 = *(v322 - 3) | ((*(v322 - 4) | ((*(v322 - 5) | v324) << 8)) << 8);
                              v329 = v327 ^ v328 ^ v311 ^ 0xA1FA10AF;
                              v330 = (__ROL4__(v329, 10) + 3869 * __ROL4__(v329 + 1510006862, 5)) ^ v327;
                              v331 = (42495 * __ROR4__(v330 + 67440413, 9) - __ROL4__(v330, 2)) ^ v329;
                              v332 = (8114 * (v331 - 3869) - (v331 >> 13)) ^ v330;
                              v333 = (1029 * __ROL4__(v332 ^ 0xA5FF, 6) - __ROL4__(v332, 2)) ^ v331;
                              v334 = (67440413 - (v333 ^ 0xA5FF1FB2)) ^ v332;
                              v335 = (42495 * (v334 ^ 0xF1D)) ^ __ROR4__(v334, 6) ^ v333;
                              v336 = (__ROL4__(v335, 2) + 8114 * __ROR4__(v335 + 67440413, 15)) ^ v334;
                              v337 = (1029 * __ROR4__(v336 + 1510006862, 14) - __ROL4__(v336, 8)) ^ v335;
                              v338 = __ROR4__(v337, 10) ^ (3869 * __ROR4__(v337 ^ 0xA5FF1FB2, 12)) ^ v336;
                              v339 = (v338 >> 10) ^ (42495 * (v338 ^ 0x405)) ^ v337;
                              v340 = (1029 * (__ROR4__(~v339, 5) + 8114)) ^ v338;
                              v341 = v340 ^ v339 ^ 0xA1FA10AF;
                              v342 = (__ROR4__(v341, 16) + 3869 * __ROL4__(v341 - 1510006862, 13)) ^ v340;
                              v343 = (42495 * __ROR4__(v342 - 67440413, 6) - __ROR4__(v342, 4)) ^ v341;
                              v344 = (8114 * __ROR4__(67440413 - v343, 8) - __ROR4__(v343, 10)) ^ v342;
                              v345 = (1029 * (v344 ^ 0x1FB2) + __ROR4__(v344, 11)) ^ v343;
                              v346 = v344 ^ (v345 - 3869) ^ 0xA5FF1FB2;
                              v347 = (42495 * (v344 ^ (v345 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v346, 7) ^ v345;
                              v348 = ((v347 >> 5) + 8114 * (v347 ^ 0xA5FF)) ^ v346;
                              v349 = (1029 * (v348 ^ 0xF1D) - __ROR4__(v348, 11)) ^ v347;
                              v350 = (__ROL4__(v349, 2) + 3869 * __ROR4__(v349 + 1510006862, 9)) ^ v348;
                              v351 = (v350 >> 14) ^ (42495 * (v350 ^ 0xF1D)) ^ v349;
                              v1506 = v320 ^ v351;
                              v320 = v328;
                              v352 = (unsigned int)v305 ^ (8114 * __ROL4__(v351 ^ 0x4050F1D, 5) - (v351 >> 2));
                              v305 = (void *)v326;
                              v1513 = v352 ^ v350;
                              *(v321 - 4) = v352 ^ v350;
                              v1513 = __ROR4__(v1513, 8);
                              *v321 = v1506;
                              v321 += 8;
                              v1506 = __ROR4__(v1506, 8);
                              *(v321 - 13) = v1513;
                              v1513 = __ROR4__(v1513, 8);
                              *(v321 - 9) = v1506;
                              v1506 = __ROR4__(v1506, 8);
                              *(v321 - 14) = v1513;
                              v1513 = __ROR4__(v1513, 8);
                              *(v321 - 10) = v1506;
                              v1506 = __ROR4__(v1506, 8);
                              *(v321 - 15) = v1513;
                              *(v321 - 11) = v1506;
                              v310 = __ROR4__(v1513, 8);
                              v311 = __ROR4__(v1506, 8);
                              v1513 = v310;
                              v1506 = v311;
                              --v319;
                            }
                            while ( v319 );
                            LOBYTE(v305) = v1492;
                            v12 = -2147024882;
                            v304 = v1501;
                            v307 = 0LL;
                            v306 = (DirectUI *)pcchLength;
                          }
                          if ( v304 )
                          {
                            do
                              LOBYTE(v305) = *((_BYTE *)v306 + v307++) ^ (unsigned __int8)v305;
                            while ( v307 < v304 );
                          }
                          if ( (unsigned __int8)v305 == *(_QWORD *)((char *)j + v304) )
                          {
                            v353 = v306;
                            v1669 = v304;
                            v1582 = v306;
                            v306 = 0LL;
                            v354 = 0;
                          }
                          else
                          {
                            v353 = v1582;
                            v354 = -1073425151;
                          }
                          if ( v306 )
                          {
                            DirectUI::HFree(v306, v305);
                            v353 = v1582;
                          }
                          if ( v354 >= 0 )
                          {
                            v1493 = (size_t)v353;
                            v353 = 0LL;
                            v1582 = 0LL;
                            v1542 = v1669;
                            goto LABEL_468;
                          }
                        }
                        else
                        {
                          v353 = v1582;
                        }
                        v270 = -1073741823;
LABEL_468:
                        if ( v353 )
                        {
                          v355 = GetProcessHeap();
                          HeapFree(v355, 0, v353);
                          v1582 = 0LL;
                        }
LABEL_470:
                        v11 = v270 | 0x10000000;
                        if ( v11 < 0 )
                          goto LABEL_505;
                        LODWORD(dwBytes) = 0;
                        j = (void *)v1493;
                        if ( v1542 >= 4 )
                        {
                          v1500 = *(_DWORD *)v1493;
                          v357 = RtlULongLongAdd(v1493, 4LL, &j);
                          if ( v357 < 0 )
                            goto LABEL_504;
                          v357 = RtlUIntAdd(0, v356, &dwBytes);
                          if ( v357 < 0 )
                            goto LABEL_504;
                          if ( v1542 - (unsigned int)dwBytes >= 4 )
                          {
                            v359 = *(unsigned int *)j;
                            v357 = RtlULongLongAdd((unsigned __int64)j, v358, &j);
                            if ( v357 < 0 )
                              goto LABEL_504;
                            v357 = RtlUIntAdd(dwBytes, v360, &dwBytes);
                            if ( v357 < 0 )
                              goto LABEL_504;
                            if ( v1542 - (unsigned int)dwBytes >= (unsigned int)v359 )
                            {
                              v357 = RtlUIntAdd(dwBytes, v359, &dwBytes);
                              if ( v357 < 0 )
                                goto LABEL_504;
                              v362 = j;
                              if ( (unsigned __int64)v1542 + v361 >= (unsigned __int64)j + v359
                                && v361 + v1542 - (_QWORD)j - v359 < 8 )
                              {
                                v363 = 0LL;
                                v357 = 0;
                                v364 = 0;
                                if ( !j )
                                  goto LABEL_493;
                                v357 = RtlULongLongAdd((unsigned __int64)j, (unsigned int)v359, &v1501);
                                if ( v357 >= 0 )
                                {
                                  v366 = v1501;
                                  if ( (unsigned __int64)v362 < v1501 )
                                  {
                                    do
                                    {
                                      v357 = RtlULongLongAdd(v365, 4LL, &v1501);
                                      if ( v357 < 0 )
                                        goto LABEL_504;
                                      if ( v1501 > v368 )
                                        goto LABEL_496;
                                      v369 = RtlUIntAdd(4u, *v367, &v1489);
                                      v357 = v369;
                                      if ( v369 >= 0 )
                                        v371 = (unsigned int)v1489;
                                      v1644 = v371;
                                      if ( v369 < 0 )
                                        goto LABEL_504;
                                      v357 = RtlULongLongAdd(v370, v371, &pcchLength);
                                      if ( v357 < 0 )
                                        goto LABEL_504;
                                      v365 = pcchLength;
                                      if ( pcchLength > v366 )
                                        goto LABEL_496;
                                      ++v364;
                                    }
                                    while ( pcchLength < v366 );
                                  }
                                  if ( v365 == v366 )
                                  {
LABEL_493:
                                    if ( (_DWORD)v359 )
                                    {
                                      v372 = GetProcessHeap();
                                      v363 = HeapAlloc(v372, 8u, v359);
                                      if ( !v363 )
                                      {
                                        v357 = -1073741801;
                                        goto LABEL_501;
                                      }
                                      v357 = 0;
                                    }
                                    if ( v362 )
                                      memcpy_0(v363, v362, v359);
                                    *(_QWORD *)&v1549[4] = v363;
                                    *(_DWORD *)v1549 = v359;
                                    v1548 = v364;
LABEL_501:
                                    if ( v357 < 0 || v1500 == v1548 )
                                      goto LABEL_504;
                                    goto LABEL_503;
                                  }
LABEL_496:
                                  v357 = -1073741811;
                                }
LABEL_504:
                                v11 = v357 | 0x10000000;
                                goto LABEL_505;
                              }
                            }
                          }
                        }
LABEL_503:
                        v357 = -1073741762;
                        goto LABEL_504;
                      }
                      v267 = 0;
                      if ( v1525 == (LPVOID)-4LL )
                      {
                        *(_DWORD *)v280 = 0;
                        v280[1] = 0LL;
                      }
                      else
                      {
                        *(_DWORD *)v280 = v268;
                        v281 = GetProcessHeap();
                        v282 = HeapAlloc(v281, 8u, v268);
                        if ( !v282 )
                        {
LABEL_400:
                          v267 = -1073741801;
                          goto LABEL_412;
                        }
                        v280[1] = v282;
                        memcpy_0(v282, (char *)v1525 + 4, v268);
                      }
                      v283 = (const void *)pcchLength;
                      if ( pcchLength )
                      {
                        *((_DWORD *)v280 + 4) = v272;
                        v284 = GetProcessHeap();
                        v285 = HeapAlloc(v284, 8u, v272);
                        if ( !v285 )
                          goto LABEL_400;
                        v280[3] = v285;
                        v267 = 0;
                        memcpy_0(v285, v283, v272);
                      }
                      else
                      {
                        *((_DWORD *)v280 + 4) = 0;
                        v280[3] = 0LL;
                      }
                      v286 = v1489;
                      if ( v1489 )
                      {
                        *((_DWORD *)v280 + 8) = v277;
                        v287 = GetProcessHeap();
                        v288 = HeapAlloc(v287, 8u, v277);
                        if ( !v288 )
                          goto LABEL_400;
                        v280[5] = v288;
                        v267 = 0;
                        memcpy_0(v288, v286, v277);
                      }
                      else
                      {
                        *((_DWORD *)v280 + 8) = 0;
                        v280[5] = 0LL;
                      }
                      v266 = v280;
                      v280 = 0LL;
LABEL_412:
                      if ( v280 )
                      {
                        v289 = (void *)v280[1];
                        if ( v289 )
                        {
                          v290 = GetProcessHeap();
                          HeapFree(v290, 0, v289);
                          v280[1] = 0LL;
                        }
                        v291 = (void *)v280[3];
                        if ( v291 )
                        {
                          v292 = GetProcessHeap();
                          HeapFree(v292, 0, v291);
                          v280[3] = 0LL;
                        }
                        v293 = (void *)v280[5];
                        if ( v293 )
                        {
                          v294 = GetProcessHeap();
                          HeapFree(v294, 0, v293);
                          v280[5] = 0LL;
                        }
                        v295 = GetProcessHeap();
                        HeapFree(v295, 0, v280);
                      }
                      goto LABEL_420;
                    }
                  }
                }
              }
            }
          }
LABEL_505:
          v373 = v1524;
          if ( v1524 )
          {
            v374 = GetProcessHeap();
            HeapFree(v374, 0, v373);
          }
          v375 = v1617;
          if ( v1617 )
          {
            v376 = (void *)*((_QWORD *)v1617 + 1);
            if ( v376 )
            {
              v377 = GetProcessHeap();
              HeapFree(v377, 0, v376);
              v375[1] = 0LL;
            }
            v378 = (void *)v375[3];
            if ( v378 )
            {
              v379 = GetProcessHeap();
              HeapFree(v379, 0, v378);
              v375[3] = 0LL;
            }
            v380 = (void *)v375[5];
            if ( v380 )
            {
              v381 = GetProcessHeap();
              HeapFree(v381, 0, v380);
              v375[5] = 0LL;
            }
            v382 = GetProcessHeap();
            HeapFree(v382, 0, v375);
            v1617 = 0LL;
          }
          v383 = (void *)v1495;
          if ( v1495 )
          {
            v384 = GetProcessHeap();
            HeapFree(v384, 0, v383);
          }
          v385 = v1525;
          if ( v1525 )
          {
            v386 = GetProcessHeap();
            HeapFree(v386, 0, v385);
          }
          v387 = v1533;
          if ( v1533 )
          {
            v388 = (void *)*((_QWORD *)v1533 + 1);
            if ( v388 )
            {
              v389 = GetProcessHeap();
              HeapFree(v389, 0, v388);
              v387[1] = 0LL;
            }
            v390 = (void *)v387[3];
            if ( v390 )
            {
              v391 = GetProcessHeap();
              HeapFree(v391, 0, v390);
              v387[3] = 0LL;
            }
            v392 = (void *)v387[5];
            if ( v392 )
            {
              v393 = GetProcessHeap();
              HeapFree(v393, 0, v392);
              v387[5] = 0LL;
            }
            v394 = GetProcessHeap();
            HeapFree(v394, 0, v387);
          }
          v395 = (void *)v1493;
          if ( v1493 )
          {
            v396 = GetProcessHeap();
            HeapFree(v396, 0, v395);
          }
          if ( v11 < 0 )
            goto LABEL_532;
          if ( !v1548 )
          {
LABEL_531:
            v11 = -1073425151;
LABEL_532:
            v13 = v1490;
            v10 = v1491;
            goto LABEL_41;
          }
          if ( *(_QWORD *)&v1549[4] )
          {
            v1493 = *(_QWORD *)&v1549[4];
            v11 = RtlULongLongAdd(*(unsigned __int64 *)&v1549[4], 4LL, &v1493);
            if ( v11 < 0 )
            {
              v398 = v1628;
              v399 = v1693;
            }
            else
            {
              v399 = (int *)v1493;
              v1628 = v398;
              if ( !v398 )
                v399 = 0LL;
              v1693 = v399;
            }
            if ( v11 >= 0 )
            {
              if ( v398 != v397 )
                goto LABEL_542;
              v1551 = *v399;
            }
          }
          else
          {
            v11 = -1073741811;
          }
          if ( v11 < 0 )
            goto LABEL_532;
          v11 = v1551;
          if ( v1551 == -805306333 )
            v11 = -2147024774;
          v1551 = v11;
          if ( v11 != -2147024774 && v11 < 0 )
            goto LABEL_532;
          if ( v1548 != 6 )
            goto LABEL_531;
          if ( *(_QWORD *)&v1549[4] )
          {
            v400 = *(void **)&v1549[4];
            j = *(void **)&v1549[4];
            do
            {
              v11 = RtlULongLongAdd((unsigned __int64)v400, 4LL, &j);
              if ( v11 < 0 )
                goto LABEL_560;
              v11 = RtlULongLongAdd((unsigned __int64)j, v401, &j);
              if ( v11 < 0 )
                goto LABEL_560;
              v400 = j;
            }
            while ( v402 == -1 );
            v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
            if ( v11 < 0 )
            {
LABEL_560:
              v403 = v1660;
              v404 = v1744;
            }
            else
            {
              v404 = j;
              v1660 = v403;
              if ( !v403 )
                v404 = 0LL;
              v1744 = v404;
            }
            if ( v11 >= 0 )
            {
              if ( v403 != 8 )
                goto LABEL_542;
              v1699 = *v404;
            }
          }
          else
          {
            v11 = -1073741811;
          }
          if ( v11 < 0 )
            goto LABEL_532;
          if ( *(_QWORD *)&v1549[4] )
          {
            v405 = *(void **)&v1549[4];
            j = *(void **)&v1549[4];
            do
            {
              v11 = RtlULongLongAdd((unsigned __int64)v405, 4LL, &j);
              if ( v11 < 0 )
                goto LABEL_575;
              v11 = RtlULongLongAdd((unsigned __int64)j, v406, &j);
              if ( v11 < 0 )
                goto LABEL_575;
              v405 = j;
            }
            while ( (unsigned int)(v407 + 1) < 2 );
            v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
            if ( v11 < 0 )
            {
LABEL_575:
              v408 = v1630;
              v409 = v1695;
            }
            else
            {
              v409 = j;
              v1630 = v408;
              if ( !v408 )
                v409 = 0LL;
              v1695 = v409;
            }
            if ( v11 >= 0 )
            {
              if ( v408 != 4 )
                goto LABEL_542;
              v1648 = *v409;
            }
          }
          else
          {
            v11 = -1073741811;
          }
          if ( v11 < 0 )
            goto LABEL_532;
          if ( !*(_QWORD *)&v1549[4] )
          {
            v11 = -1073741811;
            goto LABEL_532;
          }
          v410 = *(void **)&v1549[4];
          j = *(void **)&v1549[4];
          do
          {
            v11 = RtlULongLongAdd((unsigned __int64)v410, 4LL, &j);
            if ( v11 < 0 )
              goto LABEL_590;
            v11 = RtlULongLongAdd((unsigned __int64)j, v411, &j);
            if ( v11 < 0 )
              goto LABEL_590;
            v410 = j;
          }
          while ( (unsigned int)(v412 + 1) < 3 );
          v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
          if ( v11 >= 0 )
          {
            v414 = (HMODULE)j;
            v1646 = v413;
            if ( !v413 )
              v414 = 0LL;
            v1725[1] = v414;
          }
LABEL_590:
          if ( v11 < 0 )
            goto LABEL_532;
          v415 = *(unsigned int **)&v1549[4];
          j = *(void **)&v1549[4];
          do
          {
            v416 = *v415;
            v11 = RtlULongLongAdd((unsigned __int64)v415, 4LL, &j);
            if ( v11 < 0 )
              goto LABEL_599;
            v11 = RtlULongLongAdd((unsigned __int64)j, v416, &j);
            if ( v11 < 0 )
              goto LABEL_599;
            v415 = (unsigned int *)j;
          }
          while ( (unsigned int)(v417 + 1) < 4 );
          v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
          if ( v11 < 0 )
          {
LABEL_599:
            v418 = v1632;
            v419 = v1697;
          }
          else
          {
            v419 = (unsigned int *)j;
            v1632 = v418;
            if ( !v418 )
              v419 = 0LL;
            v1697 = v419;
          }
          if ( v11 < 0 )
          {
            v420 = v1654;
          }
          else
          {
            if ( v418 != 4 )
              goto LABEL_542;
            v420 = *v419;
            v1654 = *v419;
          }
          if ( v11 < 0 )
            goto LABEL_626;
          v421 = *(unsigned int **)&v1549[4];
          j = *(void **)&v1549[4];
          do
          {
            v422 = *v421;
            v11 = RtlULongLongAdd((unsigned __int64)v421, 4LL, &j);
            if ( v11 < 0 )
              goto LABEL_613;
            v11 = RtlULongLongAdd((unsigned __int64)j, v422, &j);
            if ( v11 < 0 )
              goto LABEL_613;
            v421 = (unsigned int *)j;
          }
          while ( (unsigned int)(v425 + 1) < 5 );
          v11 = RtlULongLongAdd((unsigned __int64)j, 4LL, &j);
          if ( v11 < 0 )
          {
LABEL_613:
            v426 = v1634;
            v427 = v1737;
          }
          else
          {
            v427 = j;
            v1634 = v426;
            if ( !v426 )
              v427 = 0LL;
            v1737 = v427;
          }
          if ( v11 < 0 )
          {
            v428 = v1608;
LABEL_618:
            if ( v11 >= 0 )
            {
              if ( v1671 == v1699 )
              {
                v1606 = v1648;
                v1598 = v420;
                v1557 = v428;
                if ( v420 > 4 || v423 > 4 )
                {
                  v11 = -2147024774;
                }
                else
                {
                  memcpy_0(v1527, v424, v423);
                  if ( v1551 )
                    v11 = v1551;
                }
                goto LABEL_532;
              }
              goto LABEL_531;
            }
LABEL_626:
            v13 = v1490;
            v10 = v1491;
            goto LABEL_41;
          }
          if ( v426 == 4 )
          {
            v428 = *v427;
            v1608 = *v427;
            goto LABEL_618;
          }
LABEL_542:
          v11 = -1073741789;
          goto LABEL_532;
        }
        if ( !*(_QWORD *)&lpMem[4] )
        {
          v117 = RtlUIntAdd(4u, 4, &v1489);
          v118 = v1572;
          v11 = v117;
          if ( v117 >= 0 )
            v118 = (int)v1489;
          v1572 = v118;
          if ( v117 < 0 )
            goto LABEL_40;
          v11 = RtlUIntAdd(*(unsigned int *)lpMem, v118, lpMem);
          if ( v11 < 0 )
            goto LABEL_40;
          ++v1498;
          goto LABEL_198;
        }
        v119 = *(int **)&lpMem[4];
        v1495 = *(_QWORD *)&lpMem[4];
        if ( v1498 )
        {
          do
          {
            v120 = RtlUIntAdd(4u, *v119, &v1489);
            v11 = v120;
            if ( v120 >= 0 )
              v122 = (unsigned int)v1489;
            v1572 = v122;
            if ( v120 < 0 )
              goto LABEL_40;
            v11 = RtlULongLongAdd(v121, v122, &v1495);
            if ( v11 < 0 )
              goto LABEL_40;
            v119 = (int *)v1495;
          }
          while ( v123 + 1 < v1498 );
        }
        v11 = RtlULongLongAdd((unsigned __int64)v119, 4LL, &v1502);
        if ( v11 >= 0 )
        {
          if ( (unsigned __int64)(v125 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
            goto LABEL_83;
          v126 = v1502;
          *v125 = v124;
          *v126 = v1599;
          ++v1498;
          goto LABEL_197;
        }
LABEL_40:
        v13 = (unsigned int *)v15;
        v10 = (unsigned int *)v18;
        goto LABEL_41;
      }
      v109 = *(int **)&lpMem[4];
      v1495 = *(_QWORD *)&lpMem[4];
      if ( v1498 )
      {
        do
        {
          v110 = RtlUIntAdd(4u, *v109, &v1489);
          v11 = v110;
          if ( v110 >= 0 )
            v112 = (unsigned int)v1489;
          v1570 = v112;
          if ( v110 < 0 )
            goto LABEL_40;
          v11 = RtlULongLongAdd(v111, v112, &v1495);
          if ( v11 < 0 )
            goto LABEL_40;
          v109 = (int *)v1495;
        }
        while ( v113 + 1 < v1498 );
      }
      v11 = RtlULongLongAdd((unsigned __int64)v109, 4LL, &v1502);
      if ( v11 < 0 )
        goto LABEL_40;
      if ( (unsigned __int64)(v115 + 2) > *(_QWORD *)&lpMem[4] + (unsigned __int64)*(unsigned int *)lpMem )
        goto LABEL_83;
      v116 = v1502;
      *v115 = v114;
      *v116 = v1589;
      ++v1498;
    }
    else
    {
      v11 = -1073741811;
    }
    if ( v11 < 0 )
      goto LABEL_40;
    goto LABEL_180;
  }
  return 0LL;
}
