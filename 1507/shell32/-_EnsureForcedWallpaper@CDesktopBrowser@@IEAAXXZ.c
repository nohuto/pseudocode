/*
 * XREFs of ?_EnsureForcedWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x180133744
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18006F0FC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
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
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180137350 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180137384 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     ?CCalculateFileChecksum_CreateInstance@@YAJPEAPEAUICalculateFileChecksum@@@Z @ 0x1805893DC (-CCalculateFileChecksum_CreateInstance@@YAJPEAPEAUICalculateFileChecksum@@@Z.c)
 */

void __fastcall CDesktopBrowser::_EnsureForcedWallpaper(CDesktopBrowser *this, unsigned int a2)
{
  CDesktopBrowser *v2; // r14
  HLOCAL v3; // rax
  void *v4; // r14
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  void *v8; // r15
  int v9; // edi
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
  int *v55; // r9
  int v56; // eax
  unsigned __int64 v57; // r9
  unsigned int v58; // r10d
  int v59; // r11d
  _DWORD *v60; // r9
  void *v61; // rcx
  int *v62; // r9
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int64 v65; // r9
  unsigned int v66; // r10d
  int v67; // r11d
  unsigned int *v68; // r9
  void *v69; // rcx
  __int64 v70; // r12
  int *v71; // r9
  int v72; // eax
  unsigned __int64 v73; // r9
  unsigned int v74; // r10d
  int v75; // r11d
  _DWORD *v76; // r9
  _QWORD *v77; // rax
  int v78; // r11d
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
  unsigned __int8 *v115; // r13
  unsigned __int64 v116; // r14
  int v117; // r15d
  unsigned int *v118; // r12
  int v119; // edi
  unsigned int v120; // eax
  unsigned int v121; // ebx
  HANDLE v122; // rax
  char *v123; // rax
  char *v124; // rbx
  __int64 v125; // rdx
  size_t v126; // rcx
  _QWORD *v127; // rsi
  _BYTE *v128; // rax
  char *v129; // r12
  unsigned __int8 v130; // dl
  unsigned __int64 i; // rcx
  int v132; // edi
  unsigned __int8 *v133; // r9
  _BYTE *v134; // r10
  int v135; // r13d
  int v136; // r8d
  unsigned __int64 v137; // r15
  int v138; // esi
  _BYTE *v139; // r12
  unsigned __int8 *v140; // r14
  int v141; // r11d
  int v142; // r10d
  int v143; // eax
  int v144; // r11d
  int v145; // r10d
  int v146; // edi
  unsigned int v147; // ebx
  int v148; // edi
  unsigned int v149; // ebx
  unsigned int v150; // edi
  unsigned int v151; // ebx
  int v152; // edi
  int v153; // ebx
  unsigned int v154; // r9d
  int v155; // ebx
  int v156; // r9d
  unsigned int v157; // ebx
  unsigned int v158; // r9d
  unsigned int v159; // ebx
  int v160; // r9d
  int v161; // ebx
  int v162; // r9d
  int v163; // ebx
  int v164; // r9d
  int v165; // ebx
  int v166; // r9d
  int v167; // ebx
  unsigned int v168; // r9d
  int v169; // ebx
  unsigned int v170; // edi
  HANDLE v171; // rax
  _DWORD *v172; // rax
  _DWORD *v173; // rbx
  HANDLE v174; // rax
  void *v175; // rax
  HANDLE v176; // rax
  _OWORD *v177; // rax
  HANDLE v178; // rax
  _QWORD *v179; // rax
  int v180; // edi
  HANDLE v181; // rax
  const void **v182; // rsi
  int v183; // edi
  unsigned int v184; // eax
  unsigned int v185; // ebx
  HANDLE v186; // rax
  _DWORD *v187; // rax
  void *v188; // rbx
  void *v189; // rcx
  void *v190; // rcx
  int v191; // eax
  int v192; // ecx
  unsigned int v193; // eax
  int v194; // eax
  unsigned int v195; // r9d
  char *v196; // r13
  unsigned int *v197; // rcx
  unsigned int v198; // esi
  int v199; // r10d
  int v200; // r10d
  void *v201; // rax
  unsigned int *v202; // rcx
  unsigned int v203; // esi
  int v204; // r9d
  int v205; // r10d
  int v206; // r10d
  void *v207; // rax
  int v208; // r11d
  unsigned int v209; // eax
  unsigned int v210; // ebx
  int v211; // edi
  HANDLE v212; // rax
  unsigned int *v213; // rax
  LPVOID v214; // rdi
  FARPROC ProcAddress; // rbx
  int v216; // eax
  unsigned int v217; // edx
  _QWORD *v218; // rsi
  __int64 v219; // r15
  unsigned int *v220; // r8
  SIZE_T v221; // r12
  unsigned int *v222; // r9
  unsigned int v223; // r8d
  unsigned int *v224; // rcx
  unsigned int v225; // r9d
  SIZE_T v226; // r14
  unsigned int v227; // ecx
  HANDLE v228; // rax
  _QWORD *v229; // rbx
  int v230; // edi
  HANDLE v231; // rax
  void *v232; // rax
  void *v233; // r15
  HANDLE v234; // rax
  void *v235; // rax
  unsigned int *v236; // r15
  HANDLE v237; // rax
  void *v238; // rax
  int v239; // edi
  unsigned int *v240; // rsi
  unsigned __int64 v241; // r14
  void *v242; // rax
  void *v243; // rdx
  DirectUI *v244; // r15
  unsigned int *v245; // r9
  _BYTE *v246; // r10
  int v247; // r8d
  int v248; // ebx
  unsigned int v249; // esi
  unsigned __int64 v250; // r12
  _BYTE *v251; // r15
  unsigned __int8 *v252; // r14
  int v253; // r11d
  int v254; // r10d
  int v255; // eax
  unsigned int v256; // r11d
  int v257; // esi
  int v258; // r10d
  unsigned int v259; // ebx
  int v260; // esi
  unsigned int v261; // ebx
  int v262; // esi
  int v263; // ebx
  unsigned int v264; // esi
  int v265; // ebx
  int v266; // esi
  int v267; // ebx
  unsigned int v268; // esi
  int v269; // ebx
  int v270; // esi
  unsigned int v271; // ebx
  int v272; // esi
  int v273; // ebx
  int v274; // esi
  int v275; // ebx
  unsigned int v276; // r9d
  unsigned int v277; // ebx
  int v278; // r9d
  int v279; // ebx
  unsigned int v280; // r9d
  unsigned int v281; // ebx
  unsigned int v282; // ecx
  unsigned __int64 j; // rax
  DirectUI *v284; // rbx
  int v285; // esi
  int v286; // r13d
  int v287; // edx
  int v288; // edi
  __int64 v289; // rdx
  unsigned int v290; // r11d
  SIZE_T v291; // r14
  int v292; // edx
  __int64 v293; // r9
  unsigned int v294; // r10d
  const void *v295; // rbx
  unsigned __int64 v296; // r15
  unsigned int v297; // r12d
  void *v298; // r9
  size_t v299; // r11
  int *v300; // r9
  size_t v301; // r11
  int v302; // eax
  unsigned __int64 v303; // r9
  unsigned int v304; // r10d
  HANDLE v305; // rax
  void *v306; // rbx
  HANDLE v307; // rax
  _QWORD *v308; // rsi
  void *v309; // rbx
  HANDLE v310; // rax
  void *v311; // rbx
  HANDLE v312; // rax
  void *v313; // rbx
  HANDLE v314; // rax
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  void *v318; // rbx
  HANDLE v319; // rax
  _QWORD *v320; // rsi
  void *v321; // rbx
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  void *v325; // rbx
  HANDLE v326; // rax
  HANDLE v327; // rax
  void *v328; // rbx
  HANDLE v329; // rax
  int v330; // r9d
  int *v331; // rax
  void *v332; // rcx
  unsigned int v333; // r10d
  int v334; // r9d
  int v335; // r9d
  _QWORD *v336; // rax
  void *v337; // rcx
  unsigned int v338; // r10d
  int v339; // r9d
  int v340; // r9d
  _DWORD *v341; // rax
  void *v342; // rcx
  unsigned int v343; // r10d
  int v344; // r9d
  int v345; // r10d
  void *v346; // r11
  unsigned int *v347; // rcx
  unsigned int v348; // ebx
  int v349; // r9d
  int v350; // r9d
  unsigned int *v351; // rax
  unsigned int v352; // ebx
  unsigned int *v353; // rcx
  unsigned int v354; // esi
  unsigned int v355; // r10d
  const void *v356; // r11
  int v357; // r9d
  int v358; // r9d
  _DWORD *v359; // rax
  int v360; // ecx
  void *v361; // rbx
  char *v362; // r11
  HANDLE v363; // rax
  void *v364; // rbx
  HANDLE v365; // rax
  HANDLE v366; // rax
  HANDLE v367; // rax
  int v368; // ebx
  int v369; // eax
  int v370; // eax
  int v371; // eax
  int v372; // eax
  int v373; // edx
  int v374; // eax
  int v375; // edx
  int v376; // eax
  int v377; // edx
  HANDLE v378; // rax
  int v379; // edi
  int v380; // ebx
  char v381; // r11
  int v382; // eax
  int v383; // eax
  unsigned int v384; // edi
  int v385; // eax
  void *v386; // r14
  HANDLE v387; // rax
  void *v388; // r14
  HANDLE v389; // rax
  void *v390; // r14
  HANDLE v391; // rax
  HANDLE v392; // rax
  void *v393; // rbx
  HANDLE v394; // rax
  void *v395; // rbx
  HANDLE v396; // rax
  HANDLE v397; // rax
  HANDLE v398; // rax
  HANDLE v399; // rax
  signed int LastError; // eax
  void *v401; // r14
  HANDLE v402; // rax
  void *v403; // r14
  HANDLE v404; // rax
  void *v405; // r14
  HANDLE v406; // rax
  HANDLE v407; // rax
  void *v408; // rbx
  HANDLE v409; // rax
  void *v410; // rbx
  HANDLE v411; // rax
  void *v412; // rbx
  HANDLE v413; // rax
  HANDLE v414; // rax
  int v415; // esi
  int v416; // ebx
  char v417; // r11
  int v418; // eax
  unsigned int v419; // ebx
  int v420; // eax
  int v421; // eax
  HANDLE v422; // rax
  void *v423; // r14
  void *v424; // r13
  HANDLE v425; // rax
  void *v426; // rax
  void *v427; // r15
  size_t v428; // rsi
  HANDLE v429; // rax
  void *v430; // rax
  void *v431; // r12
  unsigned int v432; // r14d
  unsigned int v433; // r9d
  int v434; // eax
  unsigned int v435; // r9d
  int v436; // r10d
  int v437; // eax
  unsigned int v438; // r9d
  int v439; // r10d
  int v440; // eax
  int v441; // r10d
  unsigned int v442; // ebx
  HANDLE v443; // rax
  LPVOID v444; // rax
  int v445; // eax
  _DWORD *v446; // r9
  _DWORD *v447; // rdx
  int *v448; // r9
  unsigned __int64 v449; // r9
  int v450; // r10d
  int v451; // ebx
  _DWORD *v452; // r9
  void *v453; // rcx
  int *v454; // r9
  unsigned __int64 v455; // r9
  int v456; // r10d
  int v457; // ebx
  unsigned int *v458; // r9
  void *v459; // rcx
  int *v460; // r9
  unsigned __int64 v461; // r9
  int v462; // r10d
  int v463; // eax
  _DWORD *v464; // r9
  _QWORD *v465; // rcx
  unsigned int v466; // ecx
  unsigned int v467; // r9d
  size_t v468; // rbx
  unsigned __int64 v469; // r15
  int v470; // r13d
  unsigned int *v471; // r12
  int v472; // esi
  unsigned int v473; // eax
  unsigned int v474; // ebx
  HANDLE v475; // rax
  char *v476; // rax
  char *v477; // rbx
  __int64 v478; // rdx
  void *v479; // rcx
  HANDLE v480; // rax
  int v481; // esi
  _QWORD *v482; // r14
  int v483; // esi
  _BYTE *v484; // rax
  char *v485; // r12
  unsigned __int8 v486; // dl
  unsigned __int64 v487; // rcx
  int v488; // esi
  unsigned __int8 *v489; // r10
  signed int v490; // ebx
  _BYTE *v491; // r9
  signed int v492; // r8d
  int v493; // esi
  int v494; // r13d
  char v495; // r11
  int v496; // eax
  unsigned int v497; // esi
  int v498; // eax
  int v499; // eax
  unsigned __int64 v500; // r13
  int v501; // r14d
  _BYTE *v502; // r15
  int v503; // r12d
  unsigned __int8 *v504; // rdx
  int v505; // r11d
  int v506; // eax
  int v507; // r10d
  int v508; // r10d
  int v509; // esi
  int v510; // ebx
  int v511; // esi
  unsigned int v512; // ebx
  unsigned int v513; // esi
  unsigned int v514; // ebx
  int v515; // esi
  int v516; // ebx
  unsigned int v517; // r9d
  int v518; // ebx
  int v519; // r9d
  unsigned int v520; // ebx
  unsigned int v521; // r9d
  unsigned int v522; // ebx
  int v523; // r9d
  int v524; // ebx
  int v525; // r9d
  int v526; // ebx
  int v527; // r9d
  int v528; // ebx
  int v529; // r9d
  int v530; // ebx
  unsigned int v531; // r9d
  int v532; // ebx
  unsigned int v533; // esi
  HANDLE v534; // rax
  _DWORD *v535; // rax
  _DWORD *v536; // rbx
  HANDLE v537; // rax
  void *v538; // rax
  HANDLE v539; // rax
  _OWORD *v540; // rax
  HANDLE v541; // rax
  _QWORD *v542; // rax
  void *v543; // r15
  HANDLE v544; // rax
  void *v545; // r15
  HANDLE v546; // rax
  void *v547; // r15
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
  const void **v559; // r14
  int v560; // ecx
  int v561; // esi
  unsigned int v562; // eax
  unsigned int v563; // ebx
  HANDLE v564; // rax
  _DWORD *v565; // rax
  void *v566; // rbx
  int v567; // eax
  void *v568; // rcx
  int v569; // eax
  void *v570; // rcx
  int v571; // eax
  HANDLE v572; // rax
  int v573; // ebx
  int v574; // eax
  int v575; // ecx
  unsigned int v576; // eax
  int v577; // eax
  unsigned int v578; // r9d
  unsigned int *v579; // rcx
  unsigned int v580; // r14d
  int v581; // r10d
  int v582; // r10d
  char *v583; // rax
  unsigned int *v584; // rcx
  unsigned int v585; // r14d
  int v586; // r9d
  int v587; // r10d
  int v588; // r10d
  void *v589; // rax
  int v590; // ecx
  int v591; // r11d
  int v592; // eax
  unsigned int v593; // eax
  unsigned int v594; // ebx
  int v595; // esi
  HANDLE v596; // rax
  unsigned int *v597; // rax
  LPVOID v598; // rsi
  FARPROC v599; // rbx
  int v600; // eax
  unsigned int v601; // edx
  signed int v602; // eax
  _QWORD *v603; // r14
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
  int v617; // esi
  HANDLE v618; // rax
  void *v619; // rax
  char *v620; // r13
  HANDLE v621; // rax
  void *v622; // rax
  void *v623; // r12
  HANDLE v624; // rax
  void *v625; // rax
  void *v626; // r15
  HANDLE v627; // rax
  void *v628; // r15
  HANDLE v629; // rax
  void *v630; // r15
  HANDLE v631; // rax
  HANDLE v632; // rax
  void *v633; // rbx
  HANDLE v634; // rax
  void *v635; // rbx
  HANDLE v636; // rax
  void *v637; // rbx
  HANDLE v638; // rax
  HANDLE v639; // rax
  DirectUI *v640; // rbx
  int v641; // esi
  unsigned __int8 *v642; // r14
  __int64 v643; // r15
  DirectUI *v644; // r15
  void *v645; // rax
  unsigned __int64 v646; // rdx
  DirectUI *v647; // r12
  unsigned __int8 *v648; // r10
  _BYTE *v649; // r9
  int v650; // r13d
  int v651; // r8d
  int v652; // ebx
  char v653; // r14
  int v654; // eax
  unsigned int v655; // ebx
  unsigned int v656; // r14d
  int v657; // eax
  int v658; // eax
  int v659; // ebx
  unsigned __int64 v660; // rax
  int v661; // esi
  _BYTE *v662; // r12
  unsigned __int8 *v663; // r15
  unsigned __int64 v664; // rdx
  int v665; // r11d
  int v666; // r10d
  int v667; // eax
  int v668; // r11d
  int v669; // r14d
  int v670; // r10d
  unsigned int v671; // ebx
  int v672; // r14d
  unsigned int v673; // ebx
  int v674; // r14d
  int v675; // ebx
  unsigned int v676; // r14d
  int v677; // ebx
  int v678; // r14d
  int v679; // ebx
  unsigned int v680; // r14d
  int v681; // ebx
  int v682; // r14d
  unsigned int v683; // ebx
  int v684; // r14d
  int v685; // ebx
  int v686; // r14d
  int v687; // ebx
  unsigned int v688; // r9d
  unsigned int v689; // ebx
  int v690; // r9d
  int v691; // ebx
  unsigned int v692; // r9d
  unsigned int v693; // ebx
  int v694; // ecx
  unsigned __int64 v695; // rax
  int v696; // r14d
  HANDLE v697; // rax
  int v698; // edx
  int v699; // esi
  __int64 v700; // rdx
  SIZE_T v701; // r15
  int v702; // edx
  __int64 v703; // r9
  void *v704; // rbx
  char *v705; // r12
  unsigned int v706; // r13d
  char *v707; // r9
  size_t v708; // r11
  int *v709; // r9
  size_t v710; // r11
  int v711; // eax
  unsigned __int64 v712; // r9
  unsigned int v713; // r10d
  HANDLE v714; // rax
  char *v715; // rax
  void *v716; // r14
  HANDLE v717; // rax
  _QWORD *v718; // r14
  void *v719; // rbx
  HANDLE v720; // rax
  void *v721; // rbx
  HANDLE v722; // rax
  void *v723; // rbx
  HANDLE v724; // rax
  HANDLE v725; // rax
  void *v726; // rbx
  HANDLE v727; // rax
  void *v728; // rbx
  HANDLE v729; // rax
  _QWORD *v730; // r14
  void *v731; // rbx
  HANDLE v732; // rax
  void *v733; // rbx
  HANDLE v734; // rax
  void *v735; // rbx
  HANDLE v736; // rax
  HANDLE v737; // rax
  void *v738; // rbx
  HANDLE v739; // rax
  unsigned int *v740; // rbx
  int v741; // edx
  unsigned int v742; // r9d
  int v743; // r10d
  int *v744; // rax
  int v745; // r9d
  int v746; // r9d
  _QWORD *v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  HANDLE v752; // rax
  HANDLE v753; // rax
  bool v754; // si
  SIZE_T dwBytes; // [rsp+38h] [rbp-D0h] BYREF
  void *v756; // [rsp+40h] [rbp-C8h] BYREF
  void *v757; // [rsp+48h] [rbp-C0h]
  void *k; // [rsp+50h] [rbp-B8h] BYREF
  void *v759; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v760; // [rsp+60h] [rbp-A8h]
  size_t v761; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v762; // [rsp+70h] [rbp-98h] BYREF
  int v763; // [rsp+80h] [rbp-88h]
  int v764; // [rsp+84h] [rbp-84h]
  int v765; // [rsp+88h] [rbp-80h]
  int v766; // [rsp+8Ch] [rbp-7Ch]
  int v767; // [rsp+90h] [rbp-78h]
  unsigned int v768; // [rsp+94h] [rbp-74h]
  int v769; // [rsp+98h] [rbp-70h]
  unsigned int v770; // [rsp+9Ch] [rbp-6Ch]
  __int128 v771; // [rsp+A0h] [rbp-68h] BYREF
  size_t pcchLength; // [rsp+B0h] [rbp-58h] BYREF
  void *v773; // [rsp+B8h] [rbp-50h] BYREF
  LPVOID v774; // [rsp+C0h] [rbp-48h] BYREF
  unsigned int v775; // [rsp+C8h] [rbp-40h]
  unsigned int v776; // [rsp+CCh] [rbp-3Ch]
  unsigned int *v777; // [rsp+D0h] [rbp-38h] BYREF
  int v778; // [rsp+D8h] [rbp-30h]
  int v779; // [rsp+DCh] [rbp-2Ch]
  unsigned int v780; // [rsp+E0h] [rbp-28h] BYREF
  unsigned int v781; // [rsp+E4h] [rbp-24h] BYREF
  char *v782; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v783; // [rsp+F0h] [rbp-18h]
  LPVOID v784; // [rsp+F8h] [rbp-10h]
  __int128 v785; // [rsp+100h] [rbp-8h]
  unsigned int v786; // [rsp+110h] [rbp+8h]
  int v787; // [rsp+114h] [rbp+Ch]
  int v788; // [rsp+118h] [rbp+10h]
  int v789; // [rsp+11Ch] [rbp+14h]
  unsigned __int8 *v790; // [rsp+120h] [rbp+18h]
  int v791; // [rsp+128h] [rbp+20h]
  int v792; // [rsp+12Ch] [rbp+24h]
  int v793; // [rsp+130h] [rbp+28h]
  unsigned int v794; // [rsp+134h] [rbp+2Ch]
  unsigned int v795; // [rsp+138h] [rbp+30h] BYREF
  unsigned int v796; // [rsp+13Ch] [rbp+34h]
  unsigned int v797; // [rsp+140h] [rbp+38h] BYREF
  int v798; // [rsp+144h] [rbp+3Ch]
  int v799; // [rsp+148h] [rbp+40h]
  unsigned int v800; // [rsp+14Ch] [rbp+44h]
  int v801; // [rsp+150h] [rbp+48h]
  int v802; // [rsp+154h] [rbp+4Ch]
  int v803; // [rsp+158h] [rbp+50h]
  LPVOID v804; // [rsp+160h] [rbp+58h]
  int v805; // [rsp+168h] [rbp+60h]
  LPVOID v806; // [rsp+170h] [rbp+68h]
  DirectUI *v807; // [rsp+178h] [rbp+70h]
  DirectUI *v808; // [rsp+180h] [rbp+78h]
  __int128 v809; // [rsp+188h] [rbp+80h]
  unsigned int v810; // [rsp+198h] [rbp+90h]
  unsigned int v811; // [rsp+19Ch] [rbp+94h] BYREF
  unsigned int v812; // [rsp+1A0h] [rbp+98h]
  int v813; // [rsp+1A8h] [rbp+A0h] BYREF
  int v814; // [rsp+1B0h] [rbp+A8h] BYREF
  unsigned int v815; // [rsp+1B8h] [rbp+B0h] BYREF
  int v816; // [rsp+1BCh] [rbp+B4h]
  unsigned int v817; // [rsp+1C0h] [rbp+B8h]
  unsigned int v818; // [rsp+1C4h] [rbp+BCh]
  unsigned int v819; // [rsp+1C8h] [rbp+C0h]
  int v820; // [rsp+1D0h] [rbp+C8h] BYREF
  int v821; // [rsp+1D8h] [rbp+D0h] BYREF
  LPVOID v822; // [rsp+1E0h] [rbp+D8h]
  LPVOID v823; // [rsp+1E8h] [rbp+E0h]
  int v824; // [rsp+1F0h] [rbp+E8h]
  int v825; // [rsp+1F4h] [rbp+ECh]
  LPVOID lpMem; // [rsp+1F8h] [rbp+F0h]
  int v827; // [rsp+200h] [rbp+F8h]
  int v828; // [rsp+204h] [rbp+FCh]
  int v829; // [rsp+208h] [rbp+100h]
  int v830; // [rsp+20Ch] [rbp+104h]
  unsigned int v831; // [rsp+210h] [rbp+108h]
  int v832; // [rsp+214h] [rbp+10Ch]
  int v833; // [rsp+218h] [rbp+110h]
  LPVOID v834; // [rsp+220h] [rbp+118h]
  unsigned int v835; // [rsp+228h] [rbp+120h]
  int *v836; // [rsp+230h] [rbp+128h] BYREF
  int v837; // [rsp+238h] [rbp+130h]
  int v838; // [rsp+23Ch] [rbp+134h]
  int v839; // [rsp+240h] [rbp+138h]
  int v840; // [rsp+244h] [rbp+13Ch]
  int v841; // [rsp+248h] [rbp+140h]
  unsigned int v842; // [rsp+24Ch] [rbp+144h]
  int v843; // [rsp+250h] [rbp+148h]
  int v844; // [rsp+254h] [rbp+14Ch]
  size_t Size; // [rsp+258h] [rbp+150h]
  unsigned __int64 v846; // [rsp+260h] [rbp+158h]
  DirectUI *v847; // [rsp+268h] [rbp+160h]
  unsigned __int64 v848; // [rsp+270h] [rbp+168h]
  void *v849; // [rsp+278h] [rbp+170h]
  size_t v850; // [rsp+280h] [rbp+178h]
  CDesktopBrowser *v851; // [rsp+288h] [rbp+180h]
  size_t v852; // [rsp+290h] [rbp+188h]
  unsigned __int64 v853; // [rsp+298h] [rbp+190h] BYREF
  unsigned __int64 v854; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int64 v855; // [rsp+2A8h] [rbp+1A0h]
  size_t v856; // [rsp+2B0h] [rbp+1A8h]
  unsigned __int64 v857; // [rsp+2B8h] [rbp+1B0h]
  unsigned int v858; // [rsp+2C0h] [rbp+1B8h]
  unsigned __int64 v859; // [rsp+2C8h] [rbp+1C0h]
  char *v860; // [rsp+2D0h] [rbp+1C8h]
  void *v861; // [rsp+2D8h] [rbp+1D0h]
  __int64 *v862; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v863; // [rsp+2E8h] [rbp+1E0h]
  __int64 v864; // [rsp+2F0h] [rbp+1E8h]
  _OWORD *v865; // [rsp+2F8h] [rbp+1F0h]
  char *v866; // [rsp+300h] [rbp+1F8h]
  void *v867; // [rsp+308h] [rbp+200h]
  __int64 v868; // [rsp+310h] [rbp+208h]
  HMODULE phModule; // [rsp+318h] [rbp+210h] BYREF
  char *v870; // [rsp+320h] [rbp+218h]
  _QWORD *v871; // [rsp+328h] [rbp+220h]
  void *v872; // [rsp+330h] [rbp+228h]
  void *v873; // [rsp+338h] [rbp+230h]
  HMODULE hModule; // [rsp+340h] [rbp+238h] BYREF
  _DWORD *v875; // [rsp+348h] [rbp+240h]
  int *v876; // [rsp+350h] [rbp+248h]
  void *v877; // [rsp+358h] [rbp+250h]
  void *v878; // [rsp+360h] [rbp+258h]
  void *Src; // [rsp+368h] [rbp+260h]
  _DWORD *v880; // [rsp+370h] [rbp+268h]
  __int64 v881; // [rsp+378h] [rbp+270h]
  unsigned int *v882; // [rsp+380h] [rbp+278h]
  int v883; // [rsp+388h] [rbp+280h]
  __int64 v884; // [rsp+390h] [rbp+288h]
  __int64 v885; // [rsp+398h] [rbp+290h]
  void *v886; // [rsp+3A0h] [rbp+298h]
  char *v887; // [rsp+3A8h] [rbp+2A0h]
  int v888; // [rsp+3B0h] [rbp+2A8h]
  _QWORD v889[2]; // [rsp+3B8h] [rbp+2B0h] BYREF
  int v890; // [rsp+3C8h] [rbp+2C0h]
  unsigned int v891; // [rsp+3CCh] [rbp+2C4h]
  int v892; // [rsp+3D0h] [rbp+2C8h]
  _QWORD v893[2]; // [rsp+3D8h] [rbp+2D0h] BYREF
  int v894; // [rsp+3E8h] [rbp+2E0h]
  unsigned int v895; // [rsp+3ECh] [rbp+2E4h]
  int v896; // [rsp+3F0h] [rbp+2E8h]
  int *v897; // [rsp+3F8h] [rbp+2F0h]
  __int64 v898; // [rsp+400h] [rbp+2F8h]
  _QWORD *v899; // [rsp+408h] [rbp+300h]
  struct ICalculateFileChecksum *ppv; // [rsp+410h] [rbp+308h] BYREF
  int v901[4]; // [rsp+418h] [rbp+310h] BYREF
  WCHAR pvParam[40]; // [rsp+428h] [rbp+320h] BYREF
  WCHAR String1[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR Dest[264]; // [rsp+688h] [rbp+580h] BYREF

  v2 = this;
  wcscpy(
    pvParam,
    (const wchar_t *)"%\x00w\x00i\x00n\x00d\x00i\x00r\x00%\x00\\\x00w\x00e\x00b\x00\\\x00w\x00a\x00l\x00l\x00p\x00a\x00p\x00e\x00r\x00\\\x00w\x00i\x00n\x00d\x00o\x00w\x00s\x00\\\x00i\x00m\x00g\x000\x00.\x00j\x00p\x00g");
  v851 = this;
  if ( *((_DWORD *)this + 243) )
    goto LABEL_457;
  v836 = 0LL;
  v789 = 0;
  v787 = 0;
  v782 = 0LL;
  v801 = 0;
  v818 = 0;
  v3 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach((void **)&v782, v3);
  v849 = v782;
  if ( !v782 )
  {
    v9 = -2147024882;
    goto LABEL_1023;
  }
  v762 = 0uLL;
  v4 = 0LL;
  v785 = 0uLL;
  v5 = 0LL;
  Src = &unk_180713620;
  v816 = 0;
  v788 = 0;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v791 = -1;
  v8 = v7;
  v9 = -1073741801;
  if ( v7 )
  {
    memcpy_0(v7, Src, Size);
    v10 = (unsigned int)Size;
    v4 = v8;
    v757 = v8;
    v861 = &unk_1807136C0;
    v852 = 8LL;
    v11 = GetProcessHeap();
    v12 = HeapAlloc(v11, 8u, 8uLL);
    v13 = v12;
    if ( v12 )
    {
      memcpy_0(v12, v861, v852);
      v14 = v852;
      v5 = v13;
      k = v13;
      v848 = __rdtsc();
      LODWORD(dwBytes) = 0;
      v15 = RtlUIntAdd(4u, 4, &v756);
      v16 = v778;
      v9 = v15;
      if ( v15 >= 0 )
        v16 = (int)v756;
      v778 = v16;
      if ( v15 < 0 )
        goto LABEL_463;
      v17 = RtlUIntAdd(0, v16, &dwBytes);
      v9 = v17 | 0x10000000;
      if ( v17 < 0 )
        goto LABEL_463;
      v19 = RtlUIntAdd(v18, v10, &v756);
      v9 = v19;
      if ( v19 >= 0 )
        v20 = (int)v756;
      v778 = v20;
      if ( v19 < 0 )
        goto LABEL_463;
      v21 = RtlUIntAdd(dwBytes, v20, &dwBytes);
      v9 = v23 | v21;
      if ( (v23 | v21) < 0 )
        goto LABEL_463;
      v24 = RtlUIntAdd(v22, v14, &v756);
      v9 = v24;
      if ( v24 >= 0 )
        v25 = (int)v756;
      v778 = v25;
      if ( v24 < 0 )
        goto LABEL_463;
      v26 = RtlUIntAdd(dwBytes, v25, &dwBytes);
      v9 = v28 | v26;
      if ( (v28 | v26) < 0 )
        goto LABEL_463;
      v29 = RtlUIntAdd(v27, 8, &v756);
      v9 = v29;
      if ( v29 >= 0 )
        v30 = (int)v756;
      v778 = v30;
      if ( v29 < 0 )
        goto LABEL_463;
      v31 = RtlUIntAdd(dwBytes, v30, &dwBytes);
      v9 = v33 | v31;
      if ( (v33 | v31) < 0 )
        goto LABEL_463;
      if ( StringCchLengthW(L"ChangeDesktopBackground-Enabled", v32, &pcchLength) < 0 )
      {
        v9 = -1073741762;
        goto LABEL_463;
      }
      v35 = RtlUIntAdd(v34, 2 * ((int)pcchLength + 1), &v756);
      v9 = v35;
      if ( v35 >= 0 )
        v36 = (int)v756;
      v778 = v36;
      if ( v35 < 0 )
        goto LABEL_463;
      v37 = RtlUIntAdd(dwBytes, v36, &dwBytes);
      v9 = v37 | 0x10000000;
      if ( v37 < 0 )
        goto LABEL_463;
      v39 = RtlUIntAdd(v38, v38, &v756);
      v9 = v39;
      if ( v39 >= 0 )
        v40 = (int)v756;
      v778 = v40;
      if ( v39 < 0 )
        goto LABEL_463;
      v41 = RtlUIntAdd(dwBytes, v40, &dwBytes);
      v9 = v43 | v41;
      if ( (v43 | v41) < 0 )
        goto LABEL_463;
      v44 = RtlUIntAdd(v42, v42, &v756);
      v9 = v44;
      if ( v44 >= 0 )
        v45 = (int)v756;
      v778 = v45;
      if ( v44 < 0 )
        goto LABEL_463;
      v46 = RtlUIntAdd(dwBytes, v45, &dwBytes);
      v9 = v47 | v46;
      if ( (v47 | v46) < 0 )
        goto LABEL_463;
      DWORD1(v762) = dwBytes;
      v48 = dwBytes;
      v49 = GetProcessHeap();
      v50 = HeapAlloc(v49, 8u, v48);
      v52 = 0LL;
      if ( !v50 )
      {
        v9 = -1073741801;
        goto LABEL_463;
      }
      *((_QWORD *)&v762 + 1) = v50;
      LODWORD(v762) = 0;
      v821 = 0;
      if ( &v821 )
      {
        v9 = RtlULongLongAdd((unsigned __int64)v50, 4LL, &v773);
        if ( v9 >= 0 )
        {
          if ( v53 + 2 > (_DWORD *)((char *)v53 + DWORD1(v762)) )
            goto LABEL_462;
          v54 = v773;
          *v53 = v51;
          *v54 = v821;
          LODWORD(v762) = v762 + 1;
        }
      }
      else
      {
        v9 = -1073741811;
      }
      if ( v9 < 0 )
        goto LABEL_463;
      if ( (_DWORD)v10 )
      {
        if ( *((_QWORD *)&v762 + 1) )
        {
          v55 = (int *)*((_QWORD *)&v762 + 1);
          v761 = *((_QWORD *)&v762 + 1);
          if ( (_DWORD)v762 )
          {
            while ( 1 )
            {
              v56 = RtlUIntAdd(4u, *v55, &v756);
              v9 = v56;
              if ( v56 >= 0 )
                v58 = (unsigned int)v756;
              v800 = v58;
              if ( v56 < 0 )
                break;
              v9 = RtlULongLongAdd(v57, v58, &v761);
              if ( v9 < 0 )
                break;
              v55 = (int *)v761;
              if ( v59 + 1 >= (unsigned int)v762 )
                goto LABEL_48;
            }
          }
          else
          {
LABEL_48:
            v9 = RtlULongLongAdd((unsigned __int64)v55, 4LL, &v773);
            if ( v9 >= 0 )
            {
              if ( (unsigned __int64)v60 + v10 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                goto LABEL_462;
              v61 = v773;
              *v60 = v10;
              memcpy_0(v61, v8, v10);
              LODWORD(v762) = v762 + 1;
            }
          }
        }
        else
        {
          v369 = RtlUIntAdd(4u, v10, &v756);
          v51 = v800;
          v9 = v369;
          if ( v369 >= 0 )
            v51 = (unsigned int)v756;
          v800 = v51;
          if ( v369 >= 0 )
          {
            v9 = RtlUIntAdd(DWORD1(v762), v51, (_DWORD *)&v762 + 1);
            if ( v9 >= 0 )
            {
              LODWORD(v762) = v762 + 1;
              goto LABEL_52;
            }
          }
        }
      }
      else
      {
        v9 = -1073741811;
      }
      if ( v9 < 0 )
        goto LABEL_463;
LABEL_52:
      if ( v14 )
      {
        if ( !*((_QWORD *)&v762 + 1) )
        {
          v70 = 4LL;
          v370 = RtlUIntAdd(4u, v14, &v756);
          v51 = v796;
          v9 = v370;
          if ( v370 >= 0 )
            v51 = (unsigned int)v756;
          v796 = v51;
          if ( v370 >= 0 )
          {
            v9 = RtlUIntAdd(DWORD1(v762), v51, (_DWORD *)&v762 + 1);
            if ( v9 >= 0 )
            {
              LODWORD(v762) = v762 + 1;
LABEL_65:
              v853 = v848;
              if ( !&v853 )
              {
                v9 = -1073741811;
                goto LABEL_76;
              }
              if ( !*((_QWORD *)&v762 + 1) )
              {
                v371 = RtlUIntAdd(v70, 8, &v756);
                v51 = v794;
                v9 = v371;
                if ( v371 >= 0 )
                  v51 = (unsigned int)v756;
                v794 = v51;
                if ( v371 >= 0 )
                {
                  v9 = RtlUIntAdd(DWORD1(v762), v51, (_DWORD *)&v762 + 1);
                  if ( v9 >= 0 )
                  {
                    LODWORD(v762) = v762 + 1;
LABEL_77:
                    if ( StringCchLengthW(L"ChangeDesktopBackground-Enabled", v51, &v761) < 0 )
                    {
                      v9 = -1073741762;
                      goto LABEL_438;
                    }
                    v9 = RtlULongLongAdd(v761, 1LL, &v761);
                    if ( v9 < 0 )
                    {
LABEL_91:
                      if ( v9 < 0 )
                        goto LABEL_438;
                      v820 = v801;
                      if ( &v820 )
                      {
                        if ( *((_QWORD *)&v762 + 1) )
                        {
                          v86 = (int *)*((_QWORD *)&v762 + 1);
                          v761 = *((_QWORD *)&v762 + 1);
                          if ( (_DWORD)v762 )
                          {
                            while ( 1 )
                            {
                              v87 = RtlUIntAdd(v70, *v86, &v756);
                              v9 = v87;
                              if ( v87 >= 0 )
                                v89 = (unsigned int)v756;
                              v799 = v89;
                              if ( v87 < 0 )
                                break;
                              v9 = RtlULongLongAdd(v88, v89, &v761);
                              if ( v9 < 0 )
                                break;
                              v86 = (int *)v761;
                              if ( v90 + 1 >= (unsigned int)v762 )
                                goto LABEL_100;
                            }
                          }
                          else
                          {
LABEL_100:
                            v9 = RtlULongLongAdd((unsigned __int64)v86, v70, &v773);
                            if ( v9 >= 0 )
                            {
                              if ( (unsigned __int64)(v91 + 2) > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
                                goto LABEL_501;
                              v92 = v773;
                              *v91 = v70;
                              *v92 = v820;
                              LODWORD(v762) = v762 + 1;
                            }
                          }
                        }
                        else
                        {
                          v374 = RtlUIntAdd(v70, v70, &v756);
                          v375 = v799;
                          v9 = v374;
                          if ( v374 >= 0 )
                            v375 = (int)v756;
                          v799 = v375;
                          if ( v374 >= 0 )
                          {
                            v9 = RtlUIntAdd(DWORD1(v762), v375, (_DWORD *)&v762 + 1);
                            if ( v9 >= 0 )
                            {
                              LODWORD(v762) = v762 + 1;
LABEL_104:
                              v813 = v70;
                              if ( !&v813 )
                              {
                                v9 = -1073741811;
                                goto LABEL_115;
                              }
                              if ( !*((_QWORD *)&v762 + 1) )
                              {
                                v376 = RtlUIntAdd(v70, v70, &v756);
                                v377 = v792;
                                v9 = v376;
                                if ( v376 >= 0 )
                                  v377 = (int)v756;
                                v792 = v377;
                                if ( v376 >= 0 )
                                {
                                  v9 = RtlUIntAdd(DWORD1(v762), v377, (_DWORD *)&v762 + 1);
                                  if ( v9 >= 0 )
                                  {
                                    LODWORD(v762) = v762 + 1;
                                    goto LABEL_116;
                                  }
                                }
                                goto LABEL_115;
                              }
                              v93 = (int *)*((_QWORD *)&v762 + 1);
                              v761 = *((_QWORD *)&v762 + 1);
                              if ( (_DWORD)v762 )
                              {
                                while ( 1 )
                                {
                                  v94 = RtlUIntAdd(v70, *v93, &v756);
                                  v9 = v94;
                                  if ( v94 >= 0 )
                                    v96 = (unsigned int)v756;
                                  v792 = v96;
                                  if ( v94 < 0 )
                                    break;
                                  v9 = RtlULongLongAdd(v95, v96, &v761);
                                  if ( v9 < 0 )
                                    break;
                                  v93 = (int *)v761;
                                  if ( v97 + 1 >= (unsigned int)v762 )
                                    goto LABEL_112;
                                }
LABEL_115:
                                if ( v9 >= 0 )
                                {
LABEL_116:
                                  v100 = RtlUIntAdd(v70, v70, &v756);
                                  v102 = v779;
                                  v9 = v100;
                                  if ( v100 >= 0 )
                                    v102 = (int)v756;
                                  v779 = v102;
                                  if ( v100 < 0 )
                                    goto LABEL_509;
                                  LODWORD(dwBytes) = v102;
                                  v103 = RtlUIntAdd(v101, 8, &v756);
                                  v105 = v104;
                                  v9 = v103;
                                  if ( v103 >= 0 )
                                    v105 = (int)v756;
                                  v779 = v105;
                                  if ( v103 < 0 )
                                    goto LABEL_509;
                                  v9 = RtlUIntAdd(v104, v105, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_509;
                                  v106 = RtlUIntAdd(v70, v70, &v756);
                                  v9 = v106;
                                  if ( v106 >= 0 )
                                    v107 = (int)v756;
                                  v779 = v107;
                                  if ( v106 < 0 )
                                    goto LABEL_509;
                                  v9 = RtlUIntAdd(dwBytes, v107, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_509;
                                  v108 = RtlUIntAdd(v70, v70, &v756);
                                  v9 = v108;
                                  if ( v108 >= 0 )
                                    v109 = (int)v756;
                                  v779 = v109;
                                  if ( v108 < 0 )
                                    goto LABEL_509;
                                  v9 = RtlUIntAdd(dwBytes, v109, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_509;
                                  v110 = RtlUIntAdd(v70, v70, &v756);
                                  v9 = v110;
                                  if ( v110 >= 0 )
                                    v111 = (int)v756;
                                  v779 = v111;
                                  if ( v110 < 0 )
                                    goto LABEL_509;
                                  v9 = RtlUIntAdd(dwBytes, v111, &dwBytes);
                                  if ( v9 < 0 )
                                    goto LABEL_509;
                                  v112 = RtlUIntAdd(v70, v70, &v756);
                                  v9 = v112;
                                  if ( v112 >= 0 )
                                    v113 = (int)v756;
                                  v779 = v113;
                                  if ( v112 < 0 )
                                  {
LABEL_509:
                                    v114 = v787;
                                  }
                                  else
                                  {
                                    v9 = RtlUIntAdd(dwBytes, v113, &dwBytes);
                                    v114 = v787;
                                    if ( v9 >= 0 )
                                      v114 = dwBytes;
                                  }
                                  LODWORD(v777) = v114;
                                  if ( v9 < 0 )
                                    goto LABEL_438;
                                  v115 = 0LL;
                                  pcchLength = 0LL;
                                  v116 = 0LL;
                                  v117 = 0;
                                  v822 = 0LL;
                                  v118 = 0LL;
                                  v804 = 0LL;
                                  LODWORD(v790) = 0;
                                  v784 = 0LL;
                                  v776 = 0;
                                  v806 = 0LL;
                                  v774 = 0LL;
                                  v786 = 0;
                                  v855 = __rdtsc();
                                  v780 = 8;
                                  v119 = RtlUIntAdd(8u, SDWORD1(v762), &v780);
                                  if ( v119 >= 0 )
                                  {
                                    v120 = (v780 + 7) & 0xFFFFFFF8;
                                    if ( v120 < v780 )
                                    {
                                      v119 = -1073741675;
                                    }
                                    else
                                    {
                                      v780 = (v780 + 7) & 0xFFFFFFF8;
                                      v121 = v120;
                                      v122 = GetProcessHeap();
                                      v123 = (char *)HeapAlloc(v122, 8u, v121);
                                      v124 = v123;
                                      if ( v123 )
                                      {
                                        v761 = (size_t)v123;
                                        *(_DWORD *)v123 = v762;
                                        v119 = RtlULongLongAdd((unsigned __int64)v123, 4LL, &v761);
                                        if ( v119 >= 0 )
                                        {
                                          v126 = v761;
                                          *(_DWORD *)v761 = DWORD1(v762);
                                          v119 = RtlULongLongAdd(v126, v125, &v761);
                                          if ( v119 >= 0 )
                                          {
                                            *(_QWORD *)&v124[v780 - 8] = v855;
                                            memcpy_0((void *)v761, *((const void **)&v762 + 1), DWORD1(v762));
                                            v116 = v780;
                                            v115 = (unsigned __int8 *)v124;
                                            pcchLength = (size_t)v124;
                                            v124 = 0LL;
                                          }
                                        }
                                        if ( v124 )
                                        {
                                          v378 = GetProcessHeap();
                                          HeapFree(v378, 0, v124);
                                        }
                                      }
                                      else
                                      {
                                        v119 = -1073741801;
                                      }
                                      v52 = 0LL;
                                    }
                                  }
                                  v9 = v119 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v863 = 0LL;
                                  v127 = 0LL;
                                  v881 = 0LL;
                                  v865 = 0LL;
                                  v885 = 0LL;
                                  lpMem = 0LL;
                                  v887 = 0LL;
                                  v761 = 0LL;
                                  if ( v115 )
                                  {
                                    v759 = (void *)v116;
                                    if ( v116
                                      && (v128 = DirectUI::HAlloc((DirectUI *)(v116 + 8)),
                                          v756 = v128,
                                          (v129 = v128) != 0LL) )
                                    {
                                      v130 = 0;
                                      for ( i = 0LL; i < v116; ++i )
                                        v130 ^= v115[i];
                                      v769 = 0;
                                      v132 = -1;
                                      LODWORD(dwBytes) = 0;
                                      v766 = -1;
                                      v133 = v115;
                                      v134 = v128;
                                      v135 = 0;
                                      v136 = v116 & 7;
                                      if ( (v116 & 7) != 0 )
                                      {
                                        LODWORD(dwBytes) = 0;
                                        v379 = 0;
                                        v380 = 0;
                                        v381 = 56;
                                        do
                                        {
                                          v382 = *v133;
                                          if ( v380 >= 4 )
                                            v135 |= v382 << v381;
                                          else
                                            v379 |= v382 << (v381 - 32);
                                          ++v133;
                                          ++v380;
                                          v381 -= 8;
                                        }
                                        while ( v380 < v136 );
                                        LODWORD(dwBytes) = v379;
                                        v383 = 0;
                                        LODWORD(v52) = v379 ^ 0xE0E72D5C;
                                        v384 = v135 ^ 0x90DDC3B0;
                                        v769 = (int)v52;
                                        v766 = v135 ^ 0x90DDC3B0;
                                        if ( (v116 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v383 >= 4 )
                                            {
                                              v384 = __ROL4__(v384, 8);
                                              *v134 = v384;
                                            }
                                            else
                                            {
                                              LODWORD(v52) = __ROL4__((_DWORD)v52, 8);
                                              *v134 = (_BYTE)v52;
                                            }
                                            ++v134;
                                            ++v383;
                                          }
                                          while ( v383 < v136 );
                                          LODWORD(v52) = v769;
                                          v384 = v766;
                                        }
                                        v385 = v136 - 4;
                                        if ( v136 - 4 <= 0 )
                                        {
                                          v766 = 0;
                                          v132 = 0;
                                          if ( v385 < 0 )
                                          {
                                            LODWORD(v52) = (unsigned int)v52 >> (-8 * v385) << (-8 * v385);
                                            v769 = (int)v52;
                                          }
                                        }
                                        else
                                        {
                                          v132 = v384 >> (8 * (4 - v385)) << (8 * (4 - v385));
                                          v766 = v132;
                                        }
                                      }
                                      v137 = v116 >> 3;
                                      if ( v116 >> 3 )
                                      {
                                        v138 = dwBytes;
                                        v139 = v134 + 7;
                                        v140 = v133 + 2;
                                        do
                                        {
                                          v141 = *(v140 - 1) | (*(v140 - 2) << 8);
                                          v142 = v140[2] << 8;
                                          v143 = *v140;
                                          v140 += 8;
                                          v144 = *(v140 - 7) | ((v143 | (v141 << 8)) << 8);
                                          v145 = *(v140 - 3) | ((*(v140 - 4) | ((*(v140 - 5) | v142) << 8)) << 8);
                                          v146 = v145 ^ v132;
                                          v147 = v144 ^ (__ROR4__(v146, 5) + 18333 * __ROL4__(-1972736996 - v146, 11)) ^ (unsigned int)v52;
                                          v148 = (47098 * (v147 ^ 0x479D)) ^ __ROR4__(v147, 1) ^ v146;
                                          v149 = __ROR4__(v148, 1) ^ (27676 * __ROL4__(v148 ^ 0x8A6A, 2)) ^ v147;
                                          v150 = (35434 * __ROL4__(v149 ^ 0xB7FA479D, 5) - (v149 >> 8)) ^ v148;
                                          v151 = (v150 >> 1) ^ (18333 * (v150 ^ 0x8A6A)) ^ v149;
                                          v152 = (v151 >> 2) ^ (47098 * __ROL4__(v151 - 18333, 5)) ^ v150;
                                          v153 = (__ROL4__(v152, 14) + 27676 * __ROL4__(v152 ^ 0xB7FA, 1)) ^ v151;
                                          v154 = v152 ^ (v153 - 35434) ^ 0xB7FA479D;
                                          v155 = (47098 * (__ROR4__(v154, 8) - 18333)) ^ v153;
                                          v156 = v155 ^ v154 ^ 0x3D902B81;
                                          v157 = __ROR4__(v156, 9) ^ (27676 * __ROR4__(-1208334435 - v156, 4)) ^ v155;
                                          v158 = ((v157 >> 13) + 35434 * __ROL4__(v157 ^ 0x479D, 6)) ^ v156;
                                          v159 = (v158 >> 15) ^ (18333 * __ROL4__(v158 - 27676, 3)) ^ (v158 + 1972718663) ^ v157;
                                          v160 = (47098 * (v159 - 27676) - (v159 >> 13)) ^ v158;
                                          v161 = __ROR4__(v160, 11) ^ (27676 * __ROR4__(-1208334435 - v160, 9)) ^ v159;
                                          v162 = (v161 + 1208299001) ^ v160;
                                          v163 = (18333 * (v162 ^ 0xB7FA) - __ROR4__(v162, 7)) ^ v161;
                                          v164 = (47098 * __ROL4__(v163 ^ 0x8A6A, 4) - __ROR4__(v163, 16)) ^ v162;
                                          v165 = (__ROR4__(v164, 4) + 27676 * __ROR4__(-1208334435 - v164, 10)) ^ v163;
                                          v166 = __ROR4__(v165, 9) ^ (35434 * __ROR4__(v165 + 1208334435, 4)) ^ v164;
                                          v167 = (18333 * __ROL4__(v166 ^ 0x8A6A6C1C, 8) - __ROL4__(v166, 2)) ^ v165;
                                          v168 = (47098 * __ROR4__(-1972736996 - v167, 11) - __ROR4__(v167, 12)) ^ v166;
                                          v169 = (v168 >> 8) ^ (27676 * (v168 ^ 0xB7FA)) ^ v167;
                                          v769 = v138 ^ v169;
                                          v138 = v144;
                                          v766 = v135 ^ v169 ^ v168 ^ 0x3D902B81;
                                          v135 = v145;
                                          *(v139 - 4) = v769;
                                          v769 = __ROR4__(v769, 8);
                                          *v139 = v766;
                                          v139 += 8;
                                          v766 = __ROR4__(v766, 8);
                                          *(v139 - 13) = v769;
                                          v769 = __ROR4__(v769, 8);
                                          *(v139 - 9) = v766;
                                          v766 = __ROR4__(v766, 8);
                                          *(v139 - 14) = v769;
                                          v769 = __ROR4__(v769, 8);
                                          *(v139 - 10) = v766;
                                          v766 = __ROR4__(v766, 8);
                                          *(v139 - 15) = v769;
                                          *(v139 - 11) = v766;
                                          LODWORD(v52) = __ROR4__(v769, 8);
                                          v132 = __ROR4__(v766, 8);
                                          v769 = (int)v52;
                                          v766 = v132;
                                          --v137;
                                        }
                                        while ( v137 );
                                        v127 = (_QWORD *)v761;
                                        v116 = (unsigned __int64)v759;
                                        v129 = (char *)v756;
                                      }
                                      v170 = v116 + 8;
                                      *(_QWORD *)&v129[v116] = v130;
                                      lpMem = v129;
                                      v887 = (char *)(v116 + 8);
                                      v863 = &qword_180713770;
                                      v881 = 8LL;
                                      v885 = 160LL;
                                      v865 = xmmword_1807136D0;
                                      v171 = GetProcessHeap();
                                      v172 = HeapAlloc(v171, 8u, 0x30uLL);
                                      v173 = v172;
                                      if ( v172 )
                                      {
                                        *v172 = v170;
                                        v174 = GetProcessHeap();
                                        v175 = HeapAlloc(v174, 8u, v170);
                                        if ( !v175 )
                                          goto LABEL_529;
                                        *((_QWORD *)v173 + 1) = v175;
                                        memcpy_0(v175, v129, v170);
                                        v173[4] = 160;
                                        v176 = GetProcessHeap();
                                        v177 = HeapAlloc(v176, 8u, 0xA0uLL);
                                        if ( !v177 )
                                          goto LABEL_529;
                                        *((_QWORD *)v173 + 3) = v177;
                                        *v177 = xmmword_1807136D0[0];
                                        v177[1] = xmmword_1807136D0[1];
                                        v177[2] = xmmword_1807136D0[2];
                                        v177[3] = xmmword_1807136D0[3];
                                        v177[4] = xmmword_1807136D0[4];
                                        v177[5] = xmmword_1807136D0[5];
                                        v177[6] = xmmword_1807136D0[6];
                                        v177[7] = xmmword_1807136D0[7];
                                        v177[8] = xmmword_1807136D0[8];
                                        v177[9] = xmmword_1807136D0[9];
                                        v173[8] = 8;
                                        v178 = GetProcessHeap();
                                        v179 = HeapAlloc(v178, 8u, 8uLL);
                                        if ( v179 )
                                        {
                                          *((_QWORD *)v173 + 5) = v179;
                                          v127 = v173;
                                          *v179 = qword_180713770;
                                          v180 = 0;
                                          v173 = 0LL;
                                        }
                                        else
                                        {
LABEL_529:
                                          v180 = -1073741801;
                                        }
                                        if ( v173 )
                                        {
                                          v386 = (void *)*((_QWORD *)v173 + 1);
                                          if ( v386 )
                                          {
                                            v387 = GetProcessHeap();
                                            HeapFree(v387, 0, v386);
                                            *((_QWORD *)v173 + 1) = 0LL;
                                          }
                                          v388 = (void *)*((_QWORD *)v173 + 3);
                                          if ( v388 )
                                          {
                                            v389 = GetProcessHeap();
                                            HeapFree(v389, 0, v388);
                                            *((_QWORD *)v173 + 3) = 0LL;
                                          }
                                          v390 = (void *)*((_QWORD *)v173 + 5);
                                          if ( v390 )
                                          {
                                            v391 = GetProcessHeap();
                                            HeapFree(v391, 0, v390);
                                            *((_QWORD *)v173 + 5) = 0LL;
                                          }
                                          v392 = GetProcessHeap();
                                          HeapFree(v392, 0, v173);
                                        }
                                      }
                                      else
                                      {
                                        v180 = -1073741801;
                                      }
                                      if ( v180 >= 0 )
                                      {
                                        v822 = v127;
                                        v127 = 0LL;
                                      }
                                      v117 = (int)v790;
                                    }
                                    else
                                    {
                                      v180 = -1073741823;
                                    }
                                    v52 = lpMem;
                                    if ( lpMem )
                                    {
                                      v181 = GetProcessHeap();
                                      HeapFree(v181, 0, v52);
                                      v52 = 0LL;
                                      lpMem = 0LL;
                                    }
                                    if ( v127 )
                                    {
                                      v393 = (void *)v127[1];
                                      if ( v393 )
                                      {
                                        v394 = GetProcessHeap();
                                        HeapFree(v394, 0, v393);
                                        v127[1] = 0LL;
                                      }
                                      v395 = (void *)v127[3];
                                      if ( v395 )
                                      {
                                        v396 = GetProcessHeap();
                                        HeapFree(v396, 0, v395);
                                        v127[3] = 0LL;
                                      }
                                      v52 = (void *)v127[5];
                                      if ( v52 )
                                      {
                                        v397 = GetProcessHeap();
                                        HeapFree(v397, 0, v52);
                                        v52 = 0LL;
                                        v127[5] = 0LL;
                                      }
                                      v398 = GetProcessHeap();
                                      HeapFree(v398, 0, v127);
                                    }
                                    v118 = (unsigned int *)v784;
                                  }
                                  else
                                  {
                                    v180 = -1073741811;
                                  }
                                  v9 = v180 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v182 = (const void **)v822;
                                  LODWORD(dwBytes) = 4;
                                  v183 = RtlUIntAdd(4u, *(_DWORD *)v822, &dwBytes);
                                  if ( v183 < 0
                                    || (v183 = RtlUIntAdd(dwBytes, 4, &dwBytes), v183 < 0)
                                    || (v183 = RtlUIntAdd(dwBytes, *((_DWORD *)v182 + 4), &dwBytes), v183 < 0)
                                    || (v183 = RtlUIntAdd(dwBytes, 4, &dwBytes), v183 < 0) )
                                  {
                                    v184 = v793;
                                  }
                                  else
                                  {
                                    v183 = RtlUIntAdd(dwBytes, *((_DWORD *)v182 + 8), &dwBytes);
                                    v184 = v793;
                                    if ( v183 >= 0 )
                                      v184 = dwBytes;
                                    v793 = v184;
                                  }
                                  if ( v183 >= 0 )
                                  {
                                    v185 = v184;
                                    v186 = GetProcessHeap();
                                    v187 = HeapAlloc(v186, 8u, v185);
                                    v188 = v187;
                                    if ( v187 )
                                    {
                                      v756 = v187;
                                      *v187 = *(_DWORD *)v182;
                                      v183 = RtlULongLongAdd((unsigned __int64)v187, 4LL, &v756);
                                      if ( v183 >= 0 )
                                      {
                                        memcpy_0(v756, v182[1], *(unsigned int *)v182);
                                        v183 = RtlULongLongAdd((unsigned __int64)v756, *(unsigned int *)v182, &v756);
                                        if ( v183 >= 0 )
                                        {
                                          v189 = v756;
                                          *(_DWORD *)v756 = *((_DWORD *)v182 + 4);
                                          v183 = RtlULongLongAdd((unsigned __int64)v189, 4LL, &v756);
                                          if ( v183 >= 0 )
                                          {
                                            memcpy_0(v756, v182[3], *((unsigned int *)v182 + 4));
                                            v183 = RtlULongLongAdd(
                                                     (unsigned __int64)v756,
                                                     *((unsigned int *)v182 + 4),
                                                     &v756);
                                            if ( v183 >= 0 )
                                            {
                                              v190 = v756;
                                              *(_DWORD *)v756 = *((_DWORD *)v182 + 8);
                                              v183 = RtlULongLongAdd((unsigned __int64)v190, 4LL, &v756);
                                              if ( v183 >= 0 )
                                              {
                                                memcpy_0(v756, v182[5], *((unsigned int *)v182 + 8));
                                                v183 = RtlULongLongAdd(
                                                         (unsigned __int64)v756,
                                                         *((unsigned int *)v182 + 8),
                                                         &v756);
                                                if ( v183 >= 0 )
                                                {
                                                  v117 = v793;
                                                  v804 = v188;
                                                  v188 = 0LL;
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      if ( v188 )
                                      {
                                        v399 = GetProcessHeap();
                                        HeapFree(v399, 0, v188);
                                      }
                                    }
                                    else
                                    {
                                      v183 = -1073741801;
                                    }
                                    v52 = 0LL;
                                  }
                                  v9 = v183 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v867 = v52;
                                  v844 = (int)v52;
                                  v877 = v52;
                                  v824 = (int)v52;
                                  v795 = 8;
                                  v191 = RtlUIntAdd(8u, (int)v777, &v795);
                                  v9 = v191 | 0x10000000;
                                  if ( v191 < 0 )
                                  {
                                    LODWORD(v196) = 0;
                                  }
                                  else
                                  {
                                    v193 = (v795 + 7) & 0xFFFFFFF8;
                                    if ( v193 < v795 )
                                    {
                                      v9 = -1073741675;
                                      LODWORD(v196) = 0;
                                    }
                                    else
                                    {
                                      v815 = (v795 + 7) & 0xFFFFFFF8;
                                      v194 = RtlUIntAdd(v193, v192, &v815);
                                      v195 = v810;
                                      LODWORD(v196) = 0;
                                      v9 = v194;
                                      if ( v194 >= 0 )
                                        v195 = v815;
                                      v810 = v195;
                                    }
                                    if ( v9 < 0 )
                                      goto LABEL_332;
                                    if ( !*((_QWORD *)&v762 + 1) || (unsigned int)v762 <= 1 )
                                      goto LABEL_548;
                                    v197 = (unsigned int *)*((_QWORD *)&v762 + 1);
                                    v759 = (void *)*((_QWORD *)&v762 + 1);
                                    while ( 1 )
                                    {
                                      v198 = *v197;
                                      v9 = RtlULongLongAdd((unsigned __int64)v197, 4LL, &v759);
                                      if ( v9 < 0 )
                                        break;
                                      v9 = RtlULongLongAdd((unsigned __int64)v759, v198, &v759);
                                      if ( v9 < 0 )
                                        break;
                                      v197 = (unsigned int *)v759;
                                      if ( v199 != -1 )
                                      {
                                        v9 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                                        if ( v9 >= 0 )
                                        {
                                          v201 = v759;
                                          v844 = v200;
                                          if ( !v200 )
                                            v201 = 0LL;
                                          v867 = v201;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v9 < 0 )
                                      goto LABEL_332;
                                    if ( (unsigned int)v762 > 2 )
                                    {
                                      v202 = (unsigned int *)*((_QWORD *)&v762 + 1);
                                      v759 = (void *)*((_QWORD *)&v762 + 1);
                                      while ( 1 )
                                      {
                                        v203 = *v202;
                                        v9 = RtlULongLongAdd((unsigned __int64)v202, 4LL, &v759);
                                        if ( v9 < 0 )
                                          break;
                                        v9 = RtlULongLongAdd((unsigned __int64)v759, v203, &v759);
                                        if ( v9 < 0 )
                                          break;
                                        v202 = (unsigned int *)v759;
                                        if ( (unsigned int)(v205 + 1) >= 2 )
                                        {
                                          v9 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                                          if ( v9 >= 0 )
                                          {
                                            v207 = v759;
                                            LODWORD(v52) = v206;
                                            if ( !v206 )
                                              v207 = 0LL;
                                            v824 = v206;
                                            v877 = v207;
                                          }
                                          break;
                                        }
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_332;
                                      LODWORD(dwBytes) = 4;
                                      v9 = RtlUIntAdd(4u, v204, &dwBytes);
                                      if ( v9 < 0
                                        || (v9 = RtlUIntAdd(dwBytes, 4, &dwBytes), v9 < 0)
                                        || (v9 = RtlUIntAdd(dwBytes, v208, &dwBytes), v9 < 0)
                                        || (v9 = RtlUIntAdd(dwBytes, 4, &dwBytes), v9 < 0) )
                                      {
                                        v209 = v817;
                                      }
                                      else
                                      {
                                        v9 = RtlUIntAdd(dwBytes, (int)v52, &dwBytes);
                                        v209 = v817;
                                        if ( v9 >= 0 )
                                          v209 = dwBytes;
                                        v817 = v209;
                                      }
                                      if ( v9 < 0 )
                                        goto LABEL_332;
                                      if ( v209 > 0x400000 )
                                      {
                                        v9 = -2147418113;
                                        goto LABEL_332;
                                      }
                                      v776 = v209;
                                    }
                                    else
                                    {
LABEL_548:
                                      v9 = -1073741811;
                                    }
                                  }
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v210 = v776;
                                  v211 = 0;
                                  v212 = GetProcessHeap();
                                  v213 = (unsigned int *)HeapAlloc(v212, 8u, v210);
                                  if ( v213 )
                                  {
                                    v118 = v213;
                                    v784 = v213;
                                  }
                                  else
                                  {
                                    v211 = -1073741801;
                                  }
                                  v9 = v211 | 0x10000000;
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v214 = v804;
                                  if ( !v804 || !v118 )
                                  {
                                    v9 = -2147024809;
                                    goto LABEL_332;
                                  }
                                  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                    && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                  {
                                    v895 = v776;
                                    v893[0] = v214;
                                    v894 = v117;
                                    v893[1] = v118;
                                    v896 = 0;
                                    v216 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v893);
                                    v217 = v776;
                                    v9 = v216 | 0x10000000;
                                    if ( v216 >= 0 )
                                      v217 = v895;
                                    v776 = v217;
                                  }
                                  else
                                  {
                                    LastError = GetLastError();
                                    v9 = LastError;
                                    if ( LastError > 0 )
                                      v9 = (unsigned __int16)LastError | 0x80070000;
                                    if ( v9 >= 0 )
                                      v9 = -2147467259;
                                    v217 = v776;
                                  }
                                  if ( v9 == -805306333 )
                                  {
                                    v9 = -2147024774;
                                    goto LABEL_332;
                                  }
                                  if ( v9 < 0 )
                                    goto LABEL_332;
                                  v218 = 0LL;
                                  if ( v217 < 4 )
                                  {
                                    v230 = -1073741762;
                                    goto LABEL_278;
                                  }
                                  v219 = *v118;
                                  v196 = (char *)(v118 + 1);
                                  if ( v118 + 1 < v118 )
                                    goto LABEL_582;
                                  if ( v217 - 4 >= (unsigned int)v219 )
                                  {
                                    v220 = (unsigned int *)&v196[v219];
                                    if ( &v196[v219] < v196 || (unsigned int)(v219 + 4) < 4 )
                                      goto LABEL_582;
                                    if ( v217 - ((_DWORD)v219 + 4) >= 4 )
                                    {
                                      v221 = *v220;
                                      v222 = v220 + 1;
                                      v759 = v220 + 1;
                                      if ( v220 + 1 < v220 )
                                        goto LABEL_582;
                                      v223 = v219 + 8;
                                      if ( (int)v219 + 8 < (unsigned int)(v219 + 4) )
                                        goto LABEL_582;
                                      if ( v217 - v223 >= (unsigned int)v221 )
                                      {
                                        v224 = (unsigned int *)((char *)v222 + v221);
                                        if ( (unsigned int *)((char *)v222 + v221) < v222 )
                                          goto LABEL_582;
                                        v225 = v221 + v223;
                                        if ( (unsigned int)v221 + v223 < v223 )
                                          goto LABEL_582;
                                        if ( v217 - v225 >= 4 )
                                        {
                                          v226 = *v224;
                                          v777 = v224 + 1;
                                          if ( v224 + 1 < v224 )
                                            goto LABEL_582;
                                          v227 = v225 + 4;
                                          if ( v225 + 4 < v225 )
                                            goto LABEL_582;
                                          if ( v217 - v227 >= (unsigned int)v226 )
                                          {
                                            if ( (unsigned int)v226 + v227 >= v227 )
                                            {
                                              if ( v217 == (_DWORD)v226 + v227
                                                && (unsigned int)(v219 + v226 + v221) + 12LL == v217 )
                                              {
                                                v228 = GetProcessHeap();
                                                v229 = HeapAlloc(v228, 8u, 0x30uLL);
                                                if ( !v229 )
                                                {
                                                  v230 = -1073741801;
                                                  LODWORD(v196) = 0;
LABEL_275:
                                                  if ( v230 >= 0 )
                                                  {
                                                    v806 = v218;
                                                    v218 = 0LL;
                                                  }
                                                  if ( v218 )
                                                  {
                                                    v408 = (void *)v218[1];
                                                    if ( v408 )
                                                    {
                                                      v409 = GetProcessHeap();
                                                      HeapFree(v409, 0, v408);
                                                      v218[1] = 0LL;
                                                    }
                                                    v410 = (void *)v218[3];
                                                    if ( v410 )
                                                    {
                                                      v411 = GetProcessHeap();
                                                      HeapFree(v411, 0, v410);
                                                      v218[3] = 0LL;
                                                    }
                                                    v412 = (void *)v218[5];
                                                    if ( v412 )
                                                    {
                                                      v413 = GetProcessHeap();
                                                      HeapFree(v413, 0, v412);
                                                      v218[5] = 0LL;
                                                    }
                                                    v414 = GetProcessHeap();
                                                    HeapFree(v414, 0, v218);
                                                  }
LABEL_278:
                                                  v9 = v230 | 0x10000000;
                                                  if ( v9 < 0 )
                                                    goto LABEL_332;
                                                  v807 = 0LL;
                                                  v239 = 0;
                                                  v857 = 0LL;
                                                  if ( !v806
                                                    || (v240 = (unsigned int *)*((_QWORD *)v806 + 1),
                                                        (v777 = v240) == 0LL)
                                                    || !*(_DWORD *)v806 )
                                                  {
                                                    v239 = -1073741811;
                                                    goto LABEL_300;
                                                  }
                                                  v241 = *(unsigned int *)v806 - 8LL;
                                                  v761 = v241;
                                                  v242 = DirectUI::HAlloc((DirectUI *)v241);
                                                  v759 = v242;
                                                  v244 = (DirectUI *)v242;
                                                  if ( !v242 )
                                                  {
                                                    v284 = v807;
                                                    goto LABEL_602;
                                                  }
                                                  LOBYTE(v243) = 0;
                                                  v245 = v240;
                                                  v246 = v242;
                                                  v247 = v241 & 7;
                                                  if ( (v241 & 7) != 0 )
                                                  {
                                                    v763 = -1;
                                                    v767 = 0;
                                                    v415 = 0;
                                                    LODWORD(dwBytes) = 0;
                                                    v416 = 0;
                                                    v417 = 56;
                                                    do
                                                    {
                                                      v418 = *(unsigned __int8 *)v245;
                                                      if ( v416 >= 4 )
                                                        LODWORD(v196) = (v418 << v417) | (unsigned int)v196;
                                                      else
                                                        v415 |= v418 << (v417 - 32);
                                                      v245 = (unsigned int *)((char *)v245 + 1);
                                                      ++v416;
                                                      v417 -= 8;
                                                    }
                                                    while ( v416 < v247 );
                                                    LODWORD(dwBytes) = v415;
                                                    v249 = v415 ^ 0x9612A092;
                                                    v419 = (unsigned int)v196 ^ 0xEDC2E29B;
                                                    v767 = v249;
                                                    v763 = (unsigned int)v196 ^ 0xEDC2E29B;
                                                    v420 = 0;
                                                    if ( (v241 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v420 >= 4 )
                                                        {
                                                          v419 = __ROL4__(v419, 8);
                                                          *v246 = v419;
                                                        }
                                                        else
                                                        {
                                                          v249 = __ROL4__(v249, 8);
                                                          *v246 = v249;
                                                        }
                                                        ++v246;
                                                        ++v420;
                                                      }
                                                      while ( v420 < v247 );
                                                      v249 = v767;
                                                      v419 = v763;
                                                    }
                                                    v421 = v247 - 4;
                                                    if ( v247 - 4 <= 0 )
                                                    {
                                                      v248 = 0;
                                                      v763 = 0;
                                                      if ( v421 < 0 )
                                                      {
                                                        v249 = v249 >> (-8 * v421) << (-8 * v421);
                                                        v767 = v249;
                                                      }
LABEL_286:
                                                      v250 = v241 >> 3;
                                                      if ( v241 >> 3 )
                                                      {
                                                        LODWORD(v243) = dwBytes;
                                                        v251 = v246 + 7;
                                                        v252 = (unsigned __int8 *)v245 + 2;
                                                        do
                                                        {
                                                          v253 = *(v252 - 1) | (*(v252 - 2) << 8);
                                                          v254 = v252[2] << 8;
                                                          v255 = *v252;
                                                          v252 += 8;
                                                          v256 = *(v252 - 7) | ((v255 | (v253 << 8)) << 8);
                                                          v257 = v256 ^ v249;
                                                          v258 = *(v252 - 3) | ((*(v252 - 4) | ((*(v252 - 5) | v254) << 8)) << 8);
                                                          v259 = v257 ^ v258 ^ v248 ^ 0xA1FA10AF;
                                                          v260 = (__ROL4__(v259, 10)
                                                                + 3869 * __ROL4__(v259 + 1510006862, 5)) ^ v257;
                                                          v261 = (42495 * __ROR4__(v260 + 67440413, 9)
                                                                - __ROL4__(v260, 2)) ^ v259;
                                                          v262 = (8114 * (v261 - 3869) - (v261 >> 13)) ^ v260;
                                                          v263 = (1029 * __ROL4__(v262 ^ 0xA5FF, 6) - __ROL4__(v262, 2)) ^ v261;
                                                          v264 = (67440413 - (v263 ^ 0xA5FF1FB2)) ^ v262;
                                                          v265 = (42495 * (v264 ^ 0xF1D)) ^ __ROR4__(v264, 6) ^ v263;
                                                          v266 = (__ROL4__(v265, 2)
                                                                + 8114 * __ROR4__(v265 + 67440413, 15)) ^ v264;
                                                          v267 = (1029 * __ROR4__(v266 + 1510006862, 14)
                                                                - __ROL4__(v266, 8)) ^ v265;
                                                          v268 = __ROR4__(v267, 10) ^ (3869
                                                                                     * __ROR4__(v267 ^ 0xA5FF1FB2, 12)) ^ v266;
                                                          v269 = (v268 >> 10) ^ (42495 * (v268 ^ 0x405)) ^ v267;
                                                          v270 = (1029 * (__ROR4__(~v269, 5) + 8114)) ^ v268;
                                                          v271 = v270 ^ v269 ^ 0xA1FA10AF;
                                                          v272 = (__ROR4__(v271, 16)
                                                                + 3869 * __ROL4__(v271 - 1510006862, 13)) ^ v270;
                                                          v273 = (42495 * __ROR4__(v272 - 67440413, 6)
                                                                - __ROR4__(v272, 4)) ^ v271;
                                                          v274 = (8114 * __ROR4__(67440413 - v273, 8)
                                                                - __ROR4__(v273, 10)) ^ v272;
                                                          v275 = (1029 * (v274 ^ 0x1FB2) + __ROR4__(v274, 11)) ^ v273;
                                                          v276 = v274 ^ (v275 - 3869) ^ 0xA5FF1FB2;
                                                          v277 = (42495 * (v274 ^ (v275 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v276, 7) ^ v275;
                                                          v278 = ((v277 >> 5) + 8114 * (v277 ^ 0xA5FF)) ^ v276;
                                                          v279 = (1029 * (v278 ^ 0xF1D) - __ROR4__(v278, 11)) ^ v277;
                                                          v280 = (__ROL4__(v279, 2)
                                                                + 3869 * __ROR4__(v279 + 1510006862, 9)) ^ v278;
                                                          v281 = (v280 >> 14) ^ (42495 * (v280 ^ 0xF1D)) ^ v279;
                                                          v763 = (unsigned int)v196 ^ v281;
                                                          LODWORD(v196) = v258;
                                                          v282 = (unsigned int)v243 ^ (8114
                                                                                     * __ROL4__(v281 ^ 0x4050F1D, 5)
                                                                                     - (v281 >> 2));
                                                          v243 = (void *)v256;
                                                          v767 = v282 ^ v280;
                                                          *(v251 - 4) = v282 ^ v280;
                                                          v767 = __ROR4__(v767, 8);
                                                          *v251 = v763;
                                                          v251 += 8;
                                                          v763 = __ROR4__(v763, 8);
                                                          *(v251 - 13) = v767;
                                                          v767 = __ROR4__(v767, 8);
                                                          *(v251 - 9) = v763;
                                                          v763 = __ROR4__(v763, 8);
                                                          *(v251 - 14) = v767;
                                                          v767 = __ROR4__(v767, 8);
                                                          *(v251 - 10) = v763;
                                                          v763 = __ROR4__(v763, 8);
                                                          *(v251 - 15) = v767;
                                                          *(v251 - 11) = v763;
                                                          v249 = __ROR4__(v767, 8);
                                                          v248 = __ROR4__(v763, 8);
                                                          v767 = v249;
                                                          v763 = v248;
                                                          --v250;
                                                        }
                                                        while ( v250 );
                                                        v241 = v761;
                                                        LOBYTE(v243) = 0;
                                                        v244 = (DirectUI *)v759;
                                                      }
                                                      for ( j = 0LL; j < v241; ++j )
                                                        LOBYTE(v243) = *((_BYTE *)v244 + j) ^ (unsigned __int8)v243;
                                                      if ( (unsigned __int8)v243 == *(_QWORD *)((char *)v777 + v241) )
                                                      {
                                                        v284 = v244;
                                                        v857 = v241;
                                                        v807 = v244;
                                                        v244 = 0LL;
                                                        v285 = 0;
                                                      }
                                                      else
                                                      {
                                                        v284 = v807;
                                                        v285 = -1073425151;
                                                      }
                                                      if ( v244 )
                                                      {
                                                        DirectUI::HFree(v244, v243);
                                                        v284 = v807;
                                                      }
                                                      if ( v285 >= 0 )
                                                      {
                                                        v774 = v284;
                                                        v284 = 0LL;
                                                        v807 = 0LL;
                                                        v786 = v857;
                                                        goto LABEL_298;
                                                      }
LABEL_602:
                                                      v239 = -1073741823;
LABEL_298:
                                                      if ( v284 )
                                                      {
                                                        v422 = GetProcessHeap();
                                                        HeapFree(v422, 0, v284);
                                                        v807 = 0LL;
                                                      }
LABEL_300:
                                                      v9 = v239 | 0x10000000;
                                                      if ( v9 >= 0 )
                                                      {
                                                        LODWORD(dwBytes) = 0;
                                                        v761 = (size_t)v774;
                                                        if ( v786 >= 4 )
                                                        {
                                                          v286 = *(_DWORD *)v774;
                                                          v288 = RtlULongLongAdd((unsigned __int64)v774, 4LL, &v761);
                                                          if ( v288 < 0 )
                                                            goto LABEL_331;
                                                          v288 = RtlUIntAdd(0, v287, &dwBytes);
                                                          if ( v288 < 0 )
                                                            goto LABEL_331;
                                                          if ( v786 - (unsigned int)dwBytes >= v290 )
                                                          {
                                                            v291 = *(unsigned int *)v761;
                                                            v288 = RtlULongLongAdd(v761, v289, &v761);
                                                            if ( v288 < 0 )
                                                              goto LABEL_331;
                                                            v288 = RtlUIntAdd(dwBytes, v292, &dwBytes);
                                                            if ( v288 < 0 )
                                                              goto LABEL_331;
                                                            if ( v786 - (unsigned int)dwBytes >= (unsigned int)v291 )
                                                            {
                                                              v288 = RtlUIntAdd(dwBytes, v291, &dwBytes);
                                                              if ( v288 < 0 )
                                                                goto LABEL_331;
                                                              v295 = (const void *)v761;
                                                              if ( v293 + (unsigned __int64)v786 >= v761 + v291
                                                                && v786 + v293 - v761 - v291 < 8 )
                                                              {
                                                                v296 = v294;
                                                                v288 = v294;
                                                                v297 = v294;
                                                                if ( !v761 )
                                                                  goto LABEL_323;
                                                                v288 = RtlULongLongAdd(v761, (unsigned int)v291, &v761);
                                                                if ( v288 < 0 )
                                                                  goto LABEL_329;
                                                                v299 = v761;
                                                                if ( (unsigned __int64)v295 < v761 )
                                                                {
                                                                  do
                                                                  {
                                                                    v288 = RtlULongLongAdd(
                                                                             (unsigned __int64)v298,
                                                                             4LL,
                                                                             &v761);
                                                                    if ( v288 < 0 )
                                                                      goto LABEL_331;
                                                                    if ( v761 > v301 )
                                                                      goto LABEL_603;
                                                                    v302 = RtlUIntAdd(4u, *v300, &v756);
                                                                    v288 = v302;
                                                                    if ( v302 >= 0 )
                                                                      v304 = (unsigned int)v756;
                                                                    v835 = v304;
                                                                    if ( v302 < 0 )
                                                                      goto LABEL_331;
                                                                    v288 = RtlULongLongAdd(v303, v304, &v759);
                                                                    if ( v288 < 0 )
                                                                      goto LABEL_331;
                                                                    v298 = v759;
                                                                    if ( (unsigned __int64)v759 > v299 )
                                                                      goto LABEL_603;
                                                                    ++v297;
                                                                  }
                                                                  while ( (unsigned __int64)v759 < v299 );
                                                                }
                                                                if ( v298 == (void *)v299 )
                                                                {
LABEL_323:
                                                                  if ( (_DWORD)v291 )
                                                                  {
                                                                    v305 = GetProcessHeap();
                                                                    v296 = (unsigned __int64)HeapAlloc(v305, 8u, v291);
                                                                    if ( !v296 )
                                                                    {
                                                                      v288 = -1073741801;
                                                                      goto LABEL_329;
                                                                    }
                                                                    v288 = 0;
                                                                  }
                                                                  if ( v295 )
                                                                    memcpy_0((void *)v296, v295, v291);
                                                                  *((_QWORD *)&v785 + 1) = v296;
                                                                  *(_QWORD *)&v785 = __PAIR64__(v291, v297);
LABEL_329:
                                                                  if ( v288 < 0 || v286 == (_DWORD)v785 )
                                                                    goto LABEL_331;
                                                                  goto LABEL_605;
                                                                }
LABEL_603:
                                                                v288 = -1073741811;
LABEL_331:
                                                                v9 = v288 | 0x10000000;
                                                                goto LABEL_332;
                                                              }
                                                            }
                                                          }
                                                        }
LABEL_605:
                                                        v288 = -1073741762;
                                                        goto LABEL_331;
                                                      }
LABEL_332:
                                                      v306 = (void *)pcchLength;
                                                      if ( pcchLength )
                                                      {
                                                        v307 = GetProcessHeap();
                                                        HeapFree(v307, 0, v306);
                                                      }
                                                      v308 = v822;
                                                      if ( v822 )
                                                      {
                                                        v309 = (void *)*((_QWORD *)v822 + 1);
                                                        if ( v309 )
                                                        {
                                                          v310 = GetProcessHeap();
                                                          HeapFree(v310, 0, v309);
                                                          v308[1] = 0LL;
                                                        }
                                                        v311 = (void *)v308[3];
                                                        if ( v311 )
                                                        {
                                                          v312 = GetProcessHeap();
                                                          HeapFree(v312, 0, v311);
                                                          v308[3] = 0LL;
                                                        }
                                                        v313 = (void *)v308[5];
                                                        if ( v313 )
                                                        {
                                                          v314 = GetProcessHeap();
                                                          HeapFree(v314, 0, v313);
                                                          v308[5] = 0LL;
                                                        }
                                                        v315 = GetProcessHeap();
                                                        HeapFree(v315, 0, v308);
                                                        v822 = 0LL;
                                                      }
                                                      v316 = v804;
                                                      if ( v804 )
                                                      {
                                                        v317 = GetProcessHeap();
                                                        HeapFree(v317, 0, v316);
                                                      }
                                                      v318 = v784;
                                                      if ( v784 )
                                                      {
                                                        v319 = GetProcessHeap();
                                                        HeapFree(v319, 0, v318);
                                                      }
                                                      v320 = v806;
                                                      if ( v806 )
                                                      {
                                                        v321 = (void *)*((_QWORD *)v806 + 1);
                                                        if ( v321 )
                                                        {
                                                          v322 = GetProcessHeap();
                                                          HeapFree(v322, 0, v321);
                                                          v320[1] = 0LL;
                                                        }
                                                        v323 = (void *)v320[3];
                                                        if ( v323 )
                                                        {
                                                          v324 = GetProcessHeap();
                                                          HeapFree(v324, 0, v323);
                                                          v320[3] = 0LL;
                                                        }
                                                        v325 = (void *)v320[5];
                                                        if ( v325 )
                                                        {
                                                          v326 = GetProcessHeap();
                                                          HeapFree(v326, 0, v325);
                                                          v320[5] = 0LL;
                                                        }
                                                        v327 = GetProcessHeap();
                                                        HeapFree(v327, 0, v320);
                                                      }
                                                      v328 = v774;
                                                      if ( v774 )
                                                      {
                                                        v329 = GetProcessHeap();
                                                        HeapFree(v329, 0, v328);
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      if ( !(_DWORD)v785 )
                                                        goto LABEL_606;
                                                      if ( *((_QWORD *)&v785 + 1) )
                                                      {
                                                        pcchLength = *((_QWORD *)&v785 + 1);
                                                        v9 = RtlULongLongAdd(
                                                               *((unsigned __int64 *)&v785 + 1),
                                                               4LL,
                                                               &pcchLength);
                                                        if ( v9 < 0 )
                                                        {
                                                          v330 = v838;
                                                          v331 = v876;
                                                        }
                                                        else
                                                        {
                                                          v331 = (int *)pcchLength;
                                                          v838 = v330;
                                                          if ( !v330 )
                                                            v331 = 0LL;
                                                          v876 = v331;
                                                        }
                                                        if ( v9 < 0 )
                                                          goto LABEL_437;
                                                        if ( v330 != 4 )
                                                          goto LABEL_609;
                                                        v788 = *v331;
                                                      }
                                                      else
                                                      {
                                                        v9 = -1073741811;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      v9 = v788;
                                                      if ( v788 == -805306333 )
                                                        v9 = -2147024774;
                                                      v788 = v9;
                                                      if ( v9 != -2147024774 && v9 < 0 )
                                                        goto LABEL_437;
                                                      if ( (_DWORD)v785 != 6 )
                                                      {
LABEL_606:
                                                        v9 = -1073425151;
                                                        goto LABEL_437;
                                                      }
                                                      if ( *((_QWORD *)&v785 + 1) )
                                                      {
                                                        v332 = (void *)*((_QWORD *)&v785 + 1);
                                                        v759 = (void *)*((_QWORD *)&v785 + 1);
                                                        do
                                                        {
                                                          v9 = RtlULongLongAdd((unsigned __int64)v332, 4LL, &v759);
                                                          if ( v9 < 0 )
                                                            goto LABEL_611;
                                                          v9 = RtlULongLongAdd((unsigned __int64)v759, v333, &v759);
                                                          if ( v9 < 0 )
                                                            goto LABEL_611;
                                                          v332 = v759;
                                                        }
                                                        while ( v334 == -1 );
                                                        v9 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                                                        if ( v9 < 0 )
                                                        {
LABEL_611:
                                                          v335 = v827;
                                                          v336 = v871;
                                                          goto LABEL_381;
                                                        }
                                                        v336 = v759;
                                                        v827 = v335;
                                                        if ( !v335 )
                                                          v336 = 0LL;
                                                        v871 = v336;
LABEL_381:
                                                        if ( v9 < 0 )
                                                          goto LABEL_437;
                                                        if ( v335 != 8 )
                                                          goto LABEL_609;
                                                        v884 = *v336;
                                                      }
                                                      else
                                                      {
                                                        v9 = -1073741811;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      if ( *((_QWORD *)&v785 + 1) )
                                                      {
                                                        v337 = (void *)*((_QWORD *)&v785 + 1);
                                                        v759 = (void *)*((_QWORD *)&v785 + 1);
                                                        do
                                                        {
                                                          v9 = RtlULongLongAdd((unsigned __int64)v337, 4LL, &v759);
                                                          if ( v9 < 0 )
                                                            goto LABEL_613;
                                                          v9 = RtlULongLongAdd((unsigned __int64)v759, v338, &v759);
                                                          if ( v9 < 0 )
                                                            goto LABEL_613;
                                                          v337 = v759;
                                                        }
                                                        while ( (unsigned int)(v339 + 1) < 2 );
                                                        v9 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                                                        if ( v9 < 0 )
                                                        {
LABEL_613:
                                                          v340 = v843;
                                                          v341 = v880;
                                                          goto LABEL_394;
                                                        }
                                                        v341 = v759;
                                                        v843 = v340;
                                                        if ( !v340 )
                                                          v341 = 0LL;
                                                        v880 = v341;
LABEL_394:
                                                        if ( v9 < 0 )
                                                          goto LABEL_437;
                                                        if ( v340 != 4 )
                                                          goto LABEL_609;
                                                        v833 = *v341;
                                                      }
                                                      else
                                                      {
                                                        v9 = -1073741811;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      if ( !*((_QWORD *)&v785 + 1) )
                                                      {
                                                        v9 = -1073741811;
                                                        goto LABEL_437;
                                                      }
                                                      v342 = (void *)*((_QWORD *)&v785 + 1);
                                                      v759 = (void *)*((_QWORD *)&v785 + 1);
                                                      while ( 1 )
                                                      {
                                                        v9 = RtlULongLongAdd((unsigned __int64)v342, 4LL, &v759);
                                                        if ( v9 < 0 )
                                                          break;
                                                        v9 = RtlULongLongAdd((unsigned __int64)v759, v343, &v759);
                                                        if ( v9 < 0 )
                                                          break;
                                                        v342 = v759;
                                                        if ( (unsigned int)(v344 + 1) >= 3 )
                                                        {
                                                          v9 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                                                          if ( v9 >= 0 )
                                                          {
                                                            v346 = v759;
                                                            v829 = v345;
                                                            if ( !v345 )
                                                              v346 = 0LL;
                                                            v873 = v346;
                                                          }
                                                          break;
                                                        }
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      v347 = (unsigned int *)*((_QWORD *)&v785 + 1);
                                                      v759 = (void *)*((_QWORD *)&v785 + 1);
                                                      do
                                                      {
                                                        v348 = *v347;
                                                        v9 = RtlULongLongAdd((unsigned __int64)v347, 4LL, &v759);
                                                        if ( v9 < 0 )
                                                          goto LABEL_616;
                                                        v9 = RtlULongLongAdd((unsigned __int64)v759, v348, &v759);
                                                        if ( v9 < 0 )
                                                          goto LABEL_616;
                                                        v347 = (unsigned int *)v759;
                                                      }
                                                      while ( (unsigned int)(v349 + 1) < 4 );
                                                      v9 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                                                      if ( v9 < 0 )
                                                      {
LABEL_616:
                                                        v350 = v837;
                                                        v351 = v882;
                                                        goto LABEL_416;
                                                      }
                                                      v351 = (unsigned int *)v759;
                                                      v837 = v350;
                                                      if ( !v350 )
                                                        v351 = 0LL;
                                                      v882 = v351;
LABEL_416:
                                                      if ( v9 < 0 )
                                                      {
                                                        v352 = v831;
                                                      }
                                                      else
                                                      {
                                                        if ( v350 != 4 )
                                                          goto LABEL_609;
                                                        v352 = *v351;
                                                        v831 = *v351;
                                                      }
                                                      if ( v9 < 0 )
                                                        goto LABEL_437;
                                                      v353 = (unsigned int *)*((_QWORD *)&v785 + 1);
                                                      v759 = (void *)*((_QWORD *)&v785 + 1);
                                                      do
                                                      {
                                                        v354 = *v353;
                                                        v9 = RtlULongLongAdd((unsigned __int64)v353, 4LL, &v759);
                                                        if ( v9 < 0 )
                                                          goto LABEL_618;
                                                        v9 = RtlULongLongAdd((unsigned __int64)v759, v354, &v759);
                                                        if ( v9 < 0 )
                                                          goto LABEL_618;
                                                        v353 = (unsigned int *)v759;
                                                      }
                                                      while ( (unsigned int)(v357 + 1) < 5 );
                                                      v9 = RtlULongLongAdd((unsigned __int64)v759, 4LL, &v759);
                                                      if ( v9 < 0 )
                                                      {
LABEL_618:
                                                        v358 = v841;
                                                        v359 = v875;
                                                        goto LABEL_428;
                                                      }
                                                      v359 = v759;
                                                      v841 = v358;
                                                      if ( !v358 )
                                                        v359 = 0LL;
                                                      v875 = v359;
LABEL_428:
                                                      if ( v9 < 0 )
                                                      {
                                                        v360 = v816;
LABEL_431:
                                                        if ( v9 >= 0 )
                                                        {
                                                          if ( v848 == v884 )
                                                          {
                                                            v787 = v833;
                                                            v818 = v352;
                                                            v801 = v360;
                                                            if ( v352 > 4 || v355 > 4 )
                                                            {
                                                              v9 = -2147024774;
                                                            }
                                                            else
                                                            {
                                                              memcpy_0(v849, v356, v355);
                                                              if ( v788 )
                                                                v9 = v788;
                                                            }
                                                            goto LABEL_437;
                                                          }
                                                          goto LABEL_606;
                                                        }
LABEL_437:
                                                        v5 = k;
                                                        goto LABEL_438;
                                                      }
                                                      if ( v358 == 4 )
                                                      {
                                                        v360 = *v359;
                                                        v816 = *v359;
                                                        goto LABEL_431;
                                                      }
LABEL_609:
                                                      v9 = -1073741789;
                                                      goto LABEL_437;
                                                    }
                                                    v248 = v419 >> (8 * (4 - v421)) << (8 * (4 - v421));
                                                  }
                                                  else
                                                  {
                                                    LODWORD(dwBytes) = 0;
                                                    LODWORD(v196) = -1;
                                                    v248 = 0;
                                                    v767 = 0;
                                                    v249 = 0;
                                                  }
                                                  v763 = v248;
                                                  goto LABEL_286;
                                                }
                                                v230 = 0;
                                                if ( v196 )
                                                {
                                                  *(_DWORD *)v229 = v219;
                                                  v231 = GetProcessHeap();
                                                  v232 = HeapAlloc(v231, 8u, (unsigned int)v219);
                                                  if ( !v232 )
                                                  {
                                                    v230 = -1073741801;
                                                    LODWORD(v196) = 0;
                                                    goto LABEL_274;
                                                  }
                                                  v229[1] = v232;
                                                  memcpy_0(v232, v196, (unsigned int)v219);
                                                  LODWORD(v196) = 0;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v229 = 0;
                                                  v229[1] = 0LL;
                                                }
                                                v233 = v759;
                                                if ( v759 )
                                                {
                                                  *((_DWORD *)v229 + 4) = v221;
                                                  v234 = GetProcessHeap();
                                                  v235 = HeapAlloc(v234, 8u, v221);
                                                  if ( !v235 )
                                                  {
LABEL_565:
                                                    v230 = -1073741801;
LABEL_274:
                                                    if ( v229 )
                                                    {
                                                      v401 = (void *)v229[1];
                                                      if ( v401 )
                                                      {
                                                        v402 = GetProcessHeap();
                                                        HeapFree(v402, 0, v401);
                                                        v229[1] = 0LL;
                                                      }
                                                      v403 = (void *)v229[3];
                                                      if ( v403 )
                                                      {
                                                        v404 = GetProcessHeap();
                                                        HeapFree(v404, 0, v403);
                                                        v229[3] = 0LL;
                                                      }
                                                      v405 = (void *)v229[5];
                                                      if ( v405 )
                                                      {
                                                        v406 = GetProcessHeap();
                                                        HeapFree(v406, 0, v405);
                                                        v229[5] = 0LL;
                                                      }
                                                      v407 = GetProcessHeap();
                                                      HeapFree(v407, 0, v229);
                                                    }
                                                    goto LABEL_275;
                                                  }
                                                  v229[3] = v235;
                                                  v230 = 0;
                                                  memcpy_0(v235, v233, v221);
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v229 + 4) = 0;
                                                  v229[3] = 0LL;
                                                }
                                                v236 = v777;
                                                if ( !v777 )
                                                {
                                                  *((_DWORD *)v229 + 8) = 0;
                                                  v229[5] = 0LL;
                                                  goto LABEL_273;
                                                }
                                                *((_DWORD *)v229 + 8) = v226;
                                                v237 = GetProcessHeap();
                                                v238 = HeapAlloc(v237, 8u, v226);
                                                if ( v238 )
                                                {
                                                  v229[5] = v238;
                                                  v230 = 0;
                                                  memcpy_0(v238, v236, v226);
LABEL_273:
                                                  v218 = v229;
                                                  v229 = 0LL;
                                                  goto LABEL_274;
                                                }
                                                goto LABEL_565;
                                              }
                                              goto LABEL_561;
                                            }
LABEL_582:
                                            v230 = -1073741675;
                                            goto LABEL_583;
                                          }
                                        }
                                      }
                                    }
                                  }
LABEL_561:
                                  v230 = -1073741762;
LABEL_583:
                                  LODWORD(v196) = 0;
                                  goto LABEL_278;
                                }
LABEL_438:
                                v4 = v757;
                                goto LABEL_439;
                              }
LABEL_112:
                              v9 = RtlULongLongAdd((unsigned __int64)v93, v70, &v773);
                              if ( v9 < 0 )
                                goto LABEL_115;
                              if ( (unsigned __int64)(v98 + 2) <= *((_QWORD *)&v762 + 1)
                                                                + (unsigned __int64)DWORD1(v762) )
                              {
                                v99 = v773;
                                *v98 = v70;
                                *v99 = v813;
                                LODWORD(v762) = v762 + 1;
                                goto LABEL_115;
                              }
LABEL_501:
                              v9 = -1073741789;
                              goto LABEL_438;
                            }
                          }
                        }
                      }
                      else
                      {
                        v9 = -1073741811;
                      }
                      if ( v9 < 0 )
                        goto LABEL_438;
                      goto LABEL_104;
                    }
                    v78 = 2 * v761;
                    if ( L"ChangeDesktopBackground-Enabled" )
                    {
                      if ( v78 )
                        goto LABEL_81;
                    }
                    else if ( !v78 )
                    {
LABEL_81:
                      if ( *((_QWORD *)&v762 + 1) )
                      {
                        v79 = (int *)*((_QWORD *)&v762 + 1);
                        v761 = *((_QWORD *)&v762 + 1);
                        if ( (_DWORD)v762 )
                        {
                          while ( 1 )
                          {
                            v80 = RtlUIntAdd(v70, *v79, &v756);
                            v9 = v80;
                            if ( v80 >= 0 )
                              v82 = (unsigned int)v756;
                            v805 = v82;
                            if ( v80 < 0 )
                              break;
                            v9 = RtlULongLongAdd(v81, v82, &v761);
                            if ( v9 < 0 )
                              break;
                            v79 = (int *)v761;
                            LODWORD(v52) = (_DWORD)v52 + 1;
                            if ( (unsigned int)v52 >= (unsigned int)v762 )
                              goto LABEL_88;
                          }
                          v52 = 0LL;
                        }
                        else
                        {
LABEL_88:
                          v52 = 0LL;
                          v9 = RtlULongLongAdd((unsigned __int64)v79, v70, &v773);
                          if ( v9 >= 0 )
                          {
                            if ( (unsigned __int64)v83 + v84 + 4 > *((_QWORD *)&v762 + 1)
                                                                 + (unsigned __int64)DWORD1(v762) )
                            {
                              v9 = -1073741789;
                            }
                            else
                            {
                              v85 = v773;
                              *v83 = v84;
                              memcpy_0(v85, L"ChangeDesktopBackground-Enabled", (unsigned int)v84);
                              LODWORD(v762) = v762 + 1;
                            }
                          }
                        }
                      }
                      else
                      {
                        v372 = RtlUIntAdd(v70, v78, &v756);
                        v373 = v805;
                        v9 = v372;
                        if ( v372 >= 0 )
                          v373 = (int)v756;
                        v805 = v373;
                        if ( v372 >= 0 )
                        {
                          v9 = RtlUIntAdd(DWORD1(v762), v373, (_DWORD *)&v762 + 1);
                          if ( v9 >= 0 )
                          {
                            LODWORD(v762) = v762 + 1;
                            v9 = 0;
                          }
                        }
                      }
                      goto LABEL_91;
                    }
                    v9 = -1073741811;
                    goto LABEL_91;
                  }
                }
                goto LABEL_76;
              }
              v71 = (int *)*((_QWORD *)&v762 + 1);
              v761 = *((_QWORD *)&v762 + 1);
              if ( (_DWORD)v762 )
              {
                while ( 1 )
                {
                  v72 = RtlUIntAdd(v70, *v71, &v756);
                  v9 = v72;
                  if ( v72 >= 0 )
                    v74 = (unsigned int)v756;
                  v794 = v74;
                  if ( v72 < 0 )
                    break;
                  v9 = RtlULongLongAdd(v73, v74, &v761);
                  if ( v9 < 0 )
                    break;
                  v71 = (int *)v761;
                  if ( v75 + 1 >= (unsigned int)v762 )
                    goto LABEL_73;
                }
LABEL_76:
                if ( v9 >= 0 )
                  goto LABEL_77;
LABEL_463:
                v4 = v8;
                goto LABEL_439;
              }
LABEL_73:
              v9 = RtlULongLongAdd((unsigned __int64)v71, v70, &v773);
              if ( v9 < 0 )
                goto LABEL_76;
              if ( (unsigned __int64)(v76 + 3) <= *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
              {
                v77 = v773;
                *v76 = 8;
                *v77 = v853;
                LODWORD(v762) = v762 + 1;
                goto LABEL_76;
              }
LABEL_462:
              v9 = -1073741789;
              goto LABEL_463;
            }
          }
LABEL_64:
          if ( v9 < 0 )
            goto LABEL_463;
          goto LABEL_65;
        }
        v62 = (int *)*((_QWORD *)&v762 + 1);
        v761 = *((_QWORD *)&v762 + 1);
        if ( (_DWORD)v762 )
        {
          while ( 1 )
          {
            v63 = RtlUIntAdd(4u, *v62, &v756);
            v9 = v63;
            if ( v63 >= 0 )
              v66 = (unsigned int)v756;
            v796 = v66;
            if ( v63 < 0 )
              break;
            v9 = RtlULongLongAdd(v65, v66, &v761);
            if ( v9 < 0 )
              goto LABEL_63;
            v62 = (int *)v761;
            if ( v67 + 1 >= (unsigned int)v762 )
              goto LABEL_60;
          }
          v70 = v64;
          goto LABEL_64;
        }
LABEL_60:
        v9 = RtlULongLongAdd((unsigned __int64)v62, 4LL, &v773);
        if ( v9 < 0 )
        {
          v70 = v51;
          goto LABEL_64;
        }
        if ( (unsigned __int64)v68 + v14 + 4 > *((_QWORD *)&v762 + 1) + (unsigned __int64)DWORD1(v762) )
          goto LABEL_462;
        v69 = v773;
        *v68 = v14;
        memcpy_0(v69, v13, v14);
        LODWORD(v762) = v762 + 1;
      }
      else
      {
        v9 = -1073741811;
      }
LABEL_63:
      v70 = 4LL;
      goto LABEL_64;
    }
  }
LABEL_439:
  v361 = (void *)*((_QWORD *)&v762 + 1);
  v362 = 0LL;
  *(_QWORD *)&v762 = 0LL;
  if ( *((_QWORD *)&v762 + 1) )
  {
    v363 = GetProcessHeap();
    HeapFree(v363, 0, v361);
    v362 = 0LL;
    *((_QWORD *)&v762 + 1) = 0LL;
  }
  v364 = (void *)*((_QWORD *)&v785 + 1);
  *(_QWORD *)&v785 = 0LL;
  if ( *((_QWORD *)&v785 + 1) )
  {
    v365 = GetProcessHeap();
    HeapFree(v365, 0, v364);
    v362 = 0LL;
    *((_QWORD *)&v785 + 1) = 0LL;
  }
  if ( v4 )
  {
    v366 = GetProcessHeap();
    HeapFree(v366, 0, v4);
    v362 = 0LL;
  }
  if ( v5 )
  {
    v367 = GetProcessHeap();
    HeapFree(v367, 0, v5);
    v362 = 0LL;
  }
  if ( v9 >= 0 )
  {
    if ( !v801 )
    {
LABEL_449:
      v368 = v787;
      v2 = v851;
      v858 = v818;
      v836 = (int *)v849;
      v782 = v362;
      goto LABEL_450;
    }
    v771 = 0uLL;
    v423 = 0LL;
    v424 = 0LL;
    v809 = 0uLL;
    v803 = 0;
    v886 = &unk_180713620;
    v856 = 160LL;
    v425 = GetProcessHeap();
    v426 = HeapAlloc(v425, 8u, 0xA0uLL);
    v362 = 0LL;
    v427 = v426;
    if ( !v426 )
      goto LABEL_1014;
    memcpy_0(v426, v886, v856);
    v428 = (unsigned int)v856;
    v423 = v427;
    v757 = v427;
    v878 = &unk_1807136C0;
    v850 = 8LL;
    v429 = GetProcessHeap();
    v430 = HeapAlloc(v429, 8u, 8uLL);
    v362 = 0LL;
    v431 = v430;
    if ( !v430 )
    {
LABEL_1014:
      v748 = (void *)*((_QWORD *)&v771 + 1);
      *(_QWORD *)&v771 = 0LL;
      if ( *((_QWORD *)&v771 + 1) )
      {
        v749 = GetProcessHeap();
        HeapFree(v749, 0, v748);
        v362 = 0LL;
        *((_QWORD *)&v771 + 1) = 0LL;
      }
      v750 = (void *)*((_QWORD *)&v809 + 1);
      *(_QWORD *)&v809 = 0LL;
      if ( *((_QWORD *)&v809 + 1) )
      {
        v751 = GetProcessHeap();
        HeapFree(v751, 0, v750);
        v362 = 0LL;
        *((_QWORD *)&v809 + 1) = 0LL;
      }
      if ( v423 )
      {
        v752 = GetProcessHeap();
        HeapFree(v752, 0, v423);
        v362 = 0LL;
      }
      if ( v424 )
      {
        v753 = GetProcessHeap();
        HeapFree(v753, 0, v424);
        v362 = 0LL;
      }
      goto LABEL_449;
    }
    memcpy_0(v430, v878, v850);
    v432 = v850;
    v424 = v431;
    v759 = v431;
    v859 = __rdtsc();
    LODWORD(dwBytes) = 0;
    if ( (int)RtlUIntAdd(4u, 4, &v756) < 0 )
      goto LABEL_1013;
    v798 = (int)v756;
    if ( (int)RtlUIntAdd(0, (int)v756, &dwBytes) < 0 )
      goto LABEL_1013;
    if ( (int)RtlUIntAdd(v433, v428, &v756) < 0 )
      goto LABEL_1013;
    v798 = (int)v756;
    v434 = RtlUIntAdd(dwBytes, (int)v756, &dwBytes);
    if ( (v436 | v434) < 0 )
      goto LABEL_1013;
    if ( (int)RtlUIntAdd(v435, v432, &v756) < 0 )
      goto LABEL_1013;
    v798 = (int)v756;
    v437 = RtlUIntAdd(dwBytes, (int)v756, &dwBytes);
    if ( (v439 | v437) < 0 )
      goto LABEL_1013;
    if ( (int)RtlUIntAdd(v438, (int)v362 + 8, &v756) < 0 )
      goto LABEL_1013;
    v798 = (int)v756;
    v440 = RtlUIntAdd(dwBytes, (int)v756, &dwBytes);
    if ( (v441 | v440) < 0 )
      goto LABEL_1013;
    DWORD1(v771) = dwBytes;
    v442 = dwBytes;
    v443 = GetProcessHeap();
    v444 = HeapAlloc(v443, 8u, v442);
    v362 = 0LL;
    if ( !v444 )
      goto LABEL_1013;
    *((_QWORD *)&v771 + 1) = v444;
    LODWORD(v771) = 0;
    v814 = 4;
    if ( &v814 )
    {
      v445 = RtlULongLongAdd((unsigned __int64)v444, 4LL, &v773);
      if ( v445 < 0 || v446 + 2 > (_DWORD *)((char *)v446 + DWORD1(v771)) )
        goto LABEL_1013;
      v447 = v773;
      *v446 = 4;
      *v447 = v814;
      LODWORD(v771) = v771 + 1;
    }
    else
    {
      v445 = -1073741811;
    }
    if ( v445 < 0 )
      goto LABEL_1013;
    if ( (_DWORD)v428 )
    {
      if ( *((char **)&v771 + 1) == v362 )
      {
        if ( (int)RtlUIntAdd(4u, v428, &v756) < 0 )
          goto LABEL_1013;
        v839 = (int)v756;
        if ( (int)RtlUIntAdd(DWORD1(v771), (int)v756, (_DWORD *)&v771 + 1) < 0 )
          goto LABEL_1013;
        LODWORD(v771) = v771 + 1;
        goto LABEL_652;
      }
      v448 = (int *)*((_QWORD *)&v771 + 1);
      v774 = (LPVOID)*((_QWORD *)&v771 + 1);
      if ( (unsigned int)v771 > (unsigned int)v362 )
      {
        while ( (int)RtlUIntAdd(4u, *v448, &v756) >= 0 )
        {
          v839 = (int)v756;
          if ( (int)RtlULongLongAdd(v449, (unsigned int)v756, &v774) < 0 )
            break;
          v448 = (int *)v774;
          if ( v450 + 1 >= (unsigned int)v771 )
            goto LABEL_647;
        }
        goto LABEL_1013;
      }
LABEL_647:
      v451 = RtlULongLongAdd((unsigned __int64)v448, 4LL, &v773);
      if ( v451 < 0 || (unsigned __int64)v452 + v428 + 4 > *((_QWORD *)&v771 + 1) + (unsigned __int64)DWORD1(v771) )
        goto LABEL_1013;
      v453 = v773;
      *v452 = v428;
      memcpy_0(v453, v427, v428);
      LODWORD(v771) = v771 + 1;
      v362 = 0LL;
    }
    else
    {
      v451 = -1073741811;
    }
    if ( v451 < 0 )
      goto LABEL_1013;
LABEL_652:
    if ( v432 )
    {
      if ( *((char **)&v771 + 1) == v362 )
      {
        if ( (int)RtlUIntAdd(4u, v432, &v756) < 0 )
          goto LABEL_1013;
        v825 = (int)v756;
        if ( (int)RtlUIntAdd(DWORD1(v771), (int)v756, (_DWORD *)&v771 + 1) < 0 )
          goto LABEL_1013;
        LODWORD(v771) = v771 + 1;
LABEL_666:
        v854 = v859;
        if ( !&v854 )
        {
          v463 = -1073741811;
LABEL_679:
          if ( v463 >= 0 )
            goto LABEL_680;
          goto LABEL_1013;
        }
        if ( *((char **)&v771 + 1) == v362 )
        {
          if ( (int)RtlUIntAdd(4u, 8, &v756) >= 0 )
          {
            v828 = (int)v756;
            if ( (int)RtlUIntAdd(DWORD1(v771), (int)v756, (_DWORD *)&v771 + 1) >= 0 )
            {
              LODWORD(v771) = v771 + 1;
LABEL_680:
              if ( (int)RtlUIntAdd(4u, 4, &v756) >= 0 )
              {
                v830 = (int)v756;
                if ( (int)RtlUIntAdd(v466, 8, &v777) >= 0 )
                {
                  v830 = (int)v777;
                  if ( (int)RtlUIntAdd(v467, (int)v777, &v756) >= 0 )
                  {
                    v468 = (size_t)v362;
                    v469 = (unsigned int)v362;
                    v761 = (size_t)v362;
                    v470 = (int)v362;
                    v823 = v362;
                    v471 = (unsigned int *)v362;
                    v774 = v362;
                    LODWORD(v777) = (_DWORD)v362;
                    v784 = v362;
                    v775 = (unsigned int)v362;
                    v806 = v362;
                    v804 = v362;
                    v783 = (unsigned int)v362;
                    v846 = __rdtsc();
                    v781 = 8;
                    v472 = RtlUIntAdd(8u, SDWORD1(v771), &v781);
                    if ( v472 >= 0 )
                    {
                      v473 = (v781 + 7) & 0xFFFFFFF8;
                      if ( v473 >= v781 )
                      {
                        v781 = (v781 + 7) & 0xFFFFFFF8;
                        v474 = v473;
                        v475 = GetProcessHeap();
                        v476 = (char *)HeapAlloc(v475, 8u, v474);
                        v362 = 0LL;
                        v477 = v476;
                        if ( v476 )
                        {
                          k = v476;
                          *(_DWORD *)v476 = v771;
                          v472 = RtlULongLongAdd((unsigned __int64)v476, 4LL, &k);
                          if ( v472 >= 0 )
                          {
                            v479 = k;
                            *(_DWORD *)k = DWORD1(v771);
                            v472 = RtlULongLongAdd((unsigned __int64)v479, v478, &k);
                            if ( v472 >= 0 )
                            {
                              *(_QWORD *)&v477[v781 - 8] = v846;
                              memcpy_0(k, *((const void **)&v771 + 1), DWORD1(v771));
                              v469 = v781;
                              v362 = 0LL;
                              v761 = (size_t)v477;
                              v477 = 0LL;
                            }
                          }
                          if ( v477 )
                          {
                            v480 = GetProcessHeap();
                            HeapFree(v480, 0, v477);
                            v362 = 0LL;
                          }
                          v468 = v761;
                        }
                        else
                        {
                          v472 = -1073741801;
                          v468 = (size_t)v471;
                        }
                      }
                      else
                      {
                        v472 = -1073741675;
                      }
                    }
                    v481 = v472 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_969;
                    v862 = (__int64 *)v362;
                    v482 = v362;
                    v864 = (__int64)v362;
                    v866 = v362;
                    v868 = (__int64)v362;
                    v834 = v362;
                    v860 = v362;
                    pcchLength = (size_t)v362;
                    if ( v468 )
                    {
                      v782 = (char *)v469;
                      if ( v469
                        && (v484 = DirectUI::HAlloc((DirectUI *)(v469 + 8)), v362 = 0LL, k = v484, (v485 = v484) != 0LL) )
                      {
                        v486 = 0;
                        v487 = 0LL;
                        LOBYTE(v760) = 0;
                        do
                        {
                          v486 ^= *(_BYTE *)(v487 + v468);
                          ++v487;
                        }
                        while ( v487 < v469 );
                        LOBYTE(v760) = v486;
                        v488 = -1;
                        LODWORD(dwBytes) = 0;
                        v489 = (unsigned __int8 *)v468;
                        v765 = -1;
                        LODWORD(v790) = 0;
                        v490 = 0;
                        v491 = v484;
                        v770 = 0;
                        v492 = v469 & 7;
                        if ( (v469 & 7) != 0 )
                        {
                          LODWORD(dwBytes) = 0;
                          v493 = 0;
                          LODWORD(v790) = 0;
                          v494 = 0;
                          v495 = 56;
                          do
                          {
                            v496 = *v489;
                            if ( v490 >= 4 )
                              v493 |= v496 << v495;
                            else
                              v494 |= v496 << (v495 - 32);
                            ++v489;
                            ++v490;
                            v495 -= 8;
                          }
                          while ( v490 < v492 );
                          LODWORD(v790) = v494;
                          LODWORD(dwBytes) = v493;
                          v497 = v493 ^ 0x90DDC3B0;
                          v490 = v494 ^ 0xE0E72D5C;
                          v765 = v497;
                          v770 = v494 ^ 0xE0E72D5C;
                          v498 = 0;
                          if ( (v469 & 7) != 0 )
                          {
                            do
                            {
                              if ( v498 >= 4 )
                              {
                                v497 = __ROL4__(v497, 8);
                                *v491 = v497;
                              }
                              else
                              {
                                v490 = __ROL4__(v490, 8);
                                *v491 = v490;
                              }
                              ++v491;
                              ++v498;
                            }
                            while ( v498 < v492 );
                            v490 = v770;
                            v497 = v765;
                          }
                          v499 = v492 - 4;
                          if ( v492 - 4 <= 0 )
                          {
                            v765 = 0;
                            v488 = 0;
                            if ( v499 < 0 )
                            {
                              v490 = (unsigned int)v490 >> (-8 * v499) << (-8 * v499);
                              v770 = v490;
                            }
                          }
                          else
                          {
                            v488 = v497 >> (8 * (4 - v499)) << (8 * (4 - v499));
                            v765 = v488;
                          }
                        }
                        v500 = v469 >> 3;
                        if ( v469 >> 3 )
                        {
                          v501 = dwBytes;
                          v502 = v491 + 7;
                          v503 = (int)v790;
                          v504 = v489 + 2;
                          do
                          {
                            v505 = v504[1] | ((*v504 | ((*(v504 - 1) | (*(v504 - 2) << 8)) << 8)) << 8);
                            v506 = v504[5];
                            v507 = (v504[4] | ((v504[3] | (v504[2] << 8)) << 8)) << 8;
                            v504 += 8;
                            v508 = v506 | v507;
                            v509 = v508 ^ v488;
                            v510 = v505 ^ (__ROR4__(v509, 5) + 18333 * __ROL4__(-1972736996 - v509, 11)) ^ v490;
                            v511 = (47098 * (v510 ^ 0x479D)) ^ __ROR4__(v510, 1) ^ v509;
                            v512 = __ROR4__(v511, 1) ^ (27676 * __ROL4__(v511 ^ 0x8A6A, 2)) ^ v510;
                            v513 = (35434 * __ROL4__(v512 ^ 0xB7FA479D, 5) - (v512 >> 8)) ^ v511;
                            v514 = (v513 >> 1) ^ (18333 * (v513 ^ 0x8A6A)) ^ v512;
                            v515 = (v514 >> 2) ^ (47098 * __ROL4__(v514 - 18333, 5)) ^ v513;
                            v516 = (__ROL4__(v515, 14) + 27676 * __ROL4__(v515 ^ 0xB7FA, 1)) ^ v514;
                            v517 = v515 ^ (v516 - 35434) ^ 0xB7FA479D;
                            v518 = (47098 * (__ROR4__(v517, 8) - 18333)) ^ v516;
                            v519 = v518 ^ v517 ^ 0x3D902B81;
                            v520 = __ROR4__(v519, 9) ^ (27676 * __ROR4__(-1208334435 - v519, 4)) ^ v518;
                            v521 = ((v520 >> 13) + 35434 * __ROL4__(v520 ^ 0x479D, 6)) ^ v519;
                            v522 = (v521 >> 15) ^ (18333 * __ROL4__(v521 - 27676, 3)) ^ (v521 + 1972718663) ^ v520;
                            v523 = (47098 * (v522 - 27676) - (v522 >> 13)) ^ v521;
                            v524 = __ROR4__(v523, 11) ^ (27676 * __ROR4__(-1208334435 - v523, 9)) ^ v522;
                            v525 = (v524 + 1208299001) ^ v523;
                            v526 = (18333 * (v525 ^ 0xB7FA) - __ROR4__(v525, 7)) ^ v524;
                            v527 = (47098 * __ROL4__(v526 ^ 0x8A6A, 4) - __ROR4__(v526, 16)) ^ v525;
                            v528 = (__ROR4__(v527, 4) + 27676 * __ROR4__(-1208334435 - v527, 10)) ^ v526;
                            v529 = __ROR4__(v528, 9) ^ (35434 * __ROR4__(v528 + 1208334435, 4)) ^ v527;
                            v530 = (18333 * __ROL4__(v529 ^ 0x8A6A6C1C, 8) - __ROL4__(v529, 2)) ^ v528;
                            v531 = (47098 * __ROR4__(-1972736996 - v530, 11) - __ROR4__(v530, 12)) ^ v529;
                            v532 = (v531 >> 8) ^ (27676 * (v531 ^ 0xB7FA)) ^ v530;
                            v770 = v503 ^ v532;
                            v503 = v505;
                            v765 = v501 ^ v532 ^ v531 ^ 0x3D902B81;
                            v501 = v508;
                            *(v502 - 4) = v770;
                            v770 = __ROR4__(v770, 8);
                            *v502 = v765;
                            v502 += 8;
                            v765 = __ROR4__(v765, 8);
                            *(v502 - 13) = v770;
                            v770 = __ROR4__(v770, 8);
                            *(v502 - 9) = v765;
                            v765 = __ROR4__(v765, 8);
                            *(v502 - 14) = v770;
                            v770 = __ROR4__(v770, 8);
                            *(v502 - 10) = v765;
                            v765 = __ROR4__(v765, 8);
                            *(v502 - 15) = v770;
                            *(v502 - 11) = v765;
                            v490 = __ROR4__(v770, 8);
                            v488 = __ROR4__(v765, 8);
                            v770 = v490;
                            v765 = v488;
                            --v500;
                          }
                          while ( v500 );
                          v486 = v760;
                          v482 = (_QWORD *)pcchLength;
                          v469 = (unsigned __int64)v782;
                          v485 = (char *)k;
                        }
                        v533 = v469 + 8;
                        *(_QWORD *)&v485[v469] = v486;
                        v834 = v485;
                        v860 = (char *)(v469 + 8);
                        v862 = &qword_180713770;
                        v864 = 8LL;
                        v868 = 160LL;
                        v866 = (char *)xmmword_1807136D0;
                        v534 = GetProcessHeap();
                        v535 = HeapAlloc(v534, 8u, 0x30uLL);
                        v362 = 0LL;
                        v536 = v535;
                        if ( v535 )
                        {
                          *v535 = v533;
                          v537 = GetProcessHeap();
                          v538 = HeapAlloc(v537, 8u, v533);
                          v362 = 0LL;
                          if ( !v538 )
                            goto LABEL_727;
                          *((_QWORD *)v536 + 1) = v538;
                          memcpy_0(v538, v485, v533);
                          v536[4] = 160;
                          v539 = GetProcessHeap();
                          v540 = HeapAlloc(v539, 8u, 0xA0uLL);
                          v362 = 0LL;
                          if ( !v540 )
                            goto LABEL_727;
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
                          v362 = 0LL;
                          if ( v542 )
                          {
                            *((_QWORD *)v536 + 5) = v542;
                            v482 = v536;
                            *v542 = qword_180713770;
                            v483 = 0;
                            v536 = 0LL;
                          }
                          else
                          {
LABEL_727:
                            v483 = -1073741801;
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
                            v362 = 0LL;
                          }
                        }
                        else
                        {
                          v483 = -1073741801;
                        }
                        v470 = (int)v777;
                        if ( v483 >= 0 )
                        {
                          v823 = v482;
                          v482 = 0LL;
                        }
                      }
                      else
                      {
                        v483 = -1073741823;
                      }
                      v550 = v834;
                      if ( v834 )
                      {
                        v551 = GetProcessHeap();
                        HeapFree(v551, 0, v550);
                        v362 = 0LL;
                        v834 = 0LL;
                      }
                      if ( v482 )
                      {
                        v552 = (void *)v482[1];
                        if ( v552 )
                        {
                          v553 = GetProcessHeap();
                          HeapFree(v553, 0, v552);
                          v482[1] = 0LL;
                        }
                        v554 = (void *)v482[3];
                        if ( v554 )
                        {
                          v555 = GetProcessHeap();
                          HeapFree(v555, 0, v554);
                          v482[3] = 0LL;
                        }
                        v556 = (void *)v482[5];
                        if ( v556 )
                        {
                          v557 = GetProcessHeap();
                          HeapFree(v557, 0, v556);
                          v482[5] = 0LL;
                        }
                        v558 = GetProcessHeap();
                        HeapFree(v558, 0, v482);
                        v362 = 0LL;
                      }
                      v471 = (unsigned int *)v784;
                    }
                    else
                    {
                      v483 = -1073741811;
                    }
                    v481 = v483 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_969;
                    v559 = (const void **)v823;
                    LODWORD(dwBytes) = 4;
                    v561 = RtlUIntAdd(4u, *(_DWORD *)v823, &dwBytes);
                    if ( v561 < 0
                      || (v561 = RtlUIntAdd(dwBytes, v560, &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd(dwBytes, *((_DWORD *)v559 + 4), &dwBytes), v561 < 0)
                      || (v561 = RtlUIntAdd(dwBytes, 4, &dwBytes), v561 < 0) )
                    {
                      v562 = v802;
                    }
                    else
                    {
                      v561 = RtlUIntAdd(dwBytes, *((_DWORD *)v559 + 8), &dwBytes);
                      v562 = v802;
                      if ( v561 >= 0 )
                        v562 = dwBytes;
                      v802 = v562;
                    }
                    if ( v561 >= 0 )
                    {
                      v563 = v562;
                      v564 = GetProcessHeap();
                      v565 = HeapAlloc(v564, 8u, v563);
                      v362 = 0LL;
                      v566 = v565;
                      if ( v565 )
                      {
                        k = v565;
                        *v565 = *(_DWORD *)v559;
                        v561 = RtlULongLongAdd((unsigned __int64)v565, 4LL, &k);
                        if ( v561 >= 0 )
                        {
                          memcpy_0(k, v559[1], *(unsigned int *)v559);
                          v567 = RtlULongLongAdd((unsigned __int64)k, *(unsigned int *)v559, &k);
                          v362 = 0LL;
                          v561 = v567;
                          if ( v567 >= 0 )
                          {
                            v568 = k;
                            *(_DWORD *)k = *((_DWORD *)v559 + 4);
                            v561 = RtlULongLongAdd((unsigned __int64)v568, 4LL, &k);
                            if ( v561 >= 0 )
                            {
                              memcpy_0(k, v559[3], *((unsigned int *)v559 + 4));
                              v569 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v559 + 4), &k);
                              v362 = 0LL;
                              v561 = v569;
                              if ( v569 >= 0 )
                              {
                                v570 = k;
                                *(_DWORD *)k = *((_DWORD *)v559 + 8);
                                v561 = RtlULongLongAdd((unsigned __int64)v570, 4LL, &k);
                                if ( v561 >= 0 )
                                {
                                  memcpy_0(k, v559[5], *((unsigned int *)v559 + 8));
                                  v571 = RtlULongLongAdd((unsigned __int64)k, *((unsigned int *)v559 + 8), &k);
                                  v362 = 0LL;
                                  v561 = v571;
                                  if ( v571 >= 0 )
                                  {
                                    v470 = v802;
                                    v774 = v566;
                                    v566 = 0LL;
                                  }
                                }
                              }
                            }
                          }
                        }
                        if ( v566 )
                        {
                          v572 = GetProcessHeap();
                          HeapFree(v572, 0, v566);
                          v362 = 0LL;
                        }
                      }
                      else
                      {
                        v561 = -1073741801;
                      }
                    }
                    v481 = v561 | 0x10000000;
                    if ( v481 < 0 )
                      goto LABEL_969;
                    v870 = v362;
                    v573 = 0;
                    v832 = (int)v362;
                    v840 = 0;
                    v872 = 0LL;
                    v797 = 8;
                    v574 = RtlUIntAdd(8u, (int)v756, &v797);
                    v481 = v574 | 0x10000000;
                    if ( v574 < 0 )
                      goto LABEL_808;
                    v576 = (v797 + 7) & 0xFFFFFFF8;
                    if ( v576 >= v797 )
                    {
                      v811 = (v797 + 7) & 0xFFFFFFF8;
                      v577 = RtlUIntAdd(v576, v575, &v811);
                      v578 = v819;
                      v481 = v577;
                      if ( v577 >= 0 )
                        v578 = v811;
                      v819 = v578;
                    }
                    else
                    {
                      v481 = -1073741675;
                    }
                    if ( v481 < 0 )
                      goto LABEL_808;
                    if ( !*((_QWORD *)&v771 + 1) || (unsigned int)v771 <= 1 )
                      goto LABEL_807;
                    v579 = (unsigned int *)*((_QWORD *)&v771 + 1);
                    k = (void *)*((_QWORD *)&v771 + 1);
                    while ( 1 )
                    {
                      v580 = *v579;
                      v481 = RtlULongLongAdd((unsigned __int64)v579, 4LL, &k);
                      if ( v481 < 0 )
                        break;
                      v481 = RtlULongLongAdd((unsigned __int64)k, v580, &k);
                      if ( v481 < 0 )
                        break;
                      v579 = (unsigned int *)k;
                      if ( v581 != -1 )
                      {
                        v481 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                        if ( v481 >= 0 )
                        {
                          v583 = (char *)k;
                          v832 = v582;
                          if ( !v582 )
                            v583 = 0LL;
                          v870 = v583;
                        }
                        break;
                      }
                    }
                    if ( v481 < 0 )
                      goto LABEL_808;
                    if ( (unsigned int)v771 > 2 )
                    {
                      v584 = (unsigned int *)*((_QWORD *)&v771 + 1);
                      k = (void *)*((_QWORD *)&v771 + 1);
                      while ( 1 )
                      {
                        v585 = *v584;
                        v481 = RtlULongLongAdd((unsigned __int64)v584, 4LL, &k);
                        if ( v481 < 0 )
                          break;
                        v481 = RtlULongLongAdd((unsigned __int64)k, v585, &k);
                        if ( v481 < 0 )
                          break;
                        v584 = (unsigned int *)k;
                        if ( (unsigned int)(v587 + 1) >= 2 )
                        {
                          v481 = RtlULongLongAdd((unsigned __int64)k, 4LL, &k);
                          if ( v481 >= 0 )
                          {
                            v589 = k;
                            v573 = v588;
                            if ( !v588 )
                              v589 = 0LL;
                            v840 = v588;
                            v872 = v589;
                          }
                          break;
                        }
                      }
                      if ( v481 >= 0 )
                      {
                        LODWORD(dwBytes) = 4;
                        v481 = RtlUIntAdd(4u, v586, &dwBytes);
                        if ( v481 < 0 || (v481 = RtlUIntAdd(dwBytes, v590, &dwBytes), v481 < 0) )
                        {
                          v362 = 0LL;
                        }
                        else
                        {
                          v592 = RtlUIntAdd(dwBytes, v591, &dwBytes);
                          v362 = 0LL;
                          v481 = v592;
                          if ( v592 >= 0 )
                          {
                            v481 = RtlUIntAdd(dwBytes, 4, &dwBytes);
                            if ( v481 >= 0 )
                            {
                              v481 = RtlUIntAdd(dwBytes, v573, &dwBytes);
                              v593 = v812;
                              if ( v481 >= 0 )
                                v593 = dwBytes;
                              v812 = v593;
                              goto LABEL_814;
                            }
                          }
                        }
                        v593 = v812;
LABEL_814:
                        if ( v481 < 0 )
                        {
LABEL_969:
                          v716 = (void *)v761;
                          if ( v761 )
                          {
                            v717 = GetProcessHeap();
                            HeapFree(v717, 0, v716);
                            v362 = 0LL;
                          }
                          v718 = v823;
                          if ( v823 )
                          {
                            v719 = (void *)*((_QWORD *)v823 + 1);
                            if ( v719 )
                            {
                              v720 = GetProcessHeap();
                              HeapFree(v720, 0, v719);
                              v718[1] = 0LL;
                            }
                            v721 = (void *)v718[3];
                            if ( v721 )
                            {
                              v722 = GetProcessHeap();
                              HeapFree(v722, 0, v721);
                              v718[3] = 0LL;
                            }
                            v723 = (void *)v718[5];
                            if ( v723 )
                            {
                              v724 = GetProcessHeap();
                              HeapFree(v724, 0, v723);
                              v718[5] = 0LL;
                            }
                            v725 = GetProcessHeap();
                            HeapFree(v725, 0, v718);
                            v362 = 0LL;
                            v823 = 0LL;
                          }
                          v726 = v774;
                          if ( v774 )
                          {
                            v727 = GetProcessHeap();
                            HeapFree(v727, 0, v726);
                            v362 = 0LL;
                          }
                          v728 = v784;
                          if ( v784 )
                          {
                            v729 = GetProcessHeap();
                            HeapFree(v729, 0, v728);
                            v362 = 0LL;
                          }
                          v730 = v806;
                          if ( v806 )
                          {
                            v731 = (void *)*((_QWORD *)v806 + 1);
                            if ( v731 )
                            {
                              v732 = GetProcessHeap();
                              HeapFree(v732, 0, v731);
                              v730[1] = 0LL;
                            }
                            v733 = (void *)v730[3];
                            if ( v733 )
                            {
                              v734 = GetProcessHeap();
                              HeapFree(v734, 0, v733);
                              v730[3] = 0LL;
                            }
                            v735 = (void *)v730[5];
                            if ( v735 )
                            {
                              v736 = GetProcessHeap();
                              HeapFree(v736, 0, v735);
                              v730[5] = 0LL;
                            }
                            v737 = GetProcessHeap();
                            HeapFree(v737, 0, v730);
                            v362 = 0LL;
                          }
                          v738 = v804;
                          if ( v804 )
                          {
                            v739 = GetProcessHeap();
                            HeapFree(v739, 0, v738);
                            v362 = 0LL;
                          }
                          if ( v481 >= 0 )
                          {
                            if ( (_DWORD)v809 )
                            {
                              v740 = (unsigned int *)*((_QWORD *)&v809 + 1);
                              if ( *((_QWORD *)&v809 + 1) )
                              {
                                pcchLength = *((_QWORD *)&v809 + 1);
                                if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v809 + 1), 4LL, &pcchLength) >= 0 )
                                {
                                  v744 = (int *)pcchLength;
                                  v888 = v743;
                                  if ( !v743 )
                                    v744 = (int *)v362;
                                  v897 = v744;
                                  if ( v743 == v741 )
                                  {
                                    v803 = *v744;
                                    if ( v803 >= 0 && v742 > 1 )
                                    {
                                      for ( k = v740;
                                            (int)RtlULongLongAdd((unsigned __int64)v740, 4LL, &k) >= 0
                                         && (int)RtlULongLongAdd((unsigned __int64)k, *v740, &k) >= 0;
                                            v740 = (unsigned int *)k )
                                      {
                                        if ( v745 != -1 )
                                        {
                                          if ( (int)RtlULongLongAdd((unsigned __int64)k, 4LL, &k) >= 0 )
                                          {
                                            v747 = k;
                                            v883 = v746;
                                            if ( !v746 )
                                              v747 = v362;
                                            v899 = v747;
                                            if ( v746 == 8 )
                                              v898 = *v747;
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
                          v423 = v757;
                          v424 = v759;
                          goto LABEL_1014;
                        }
                        if ( v593 > 0x400000 )
                        {
                          v481 = -2147418113;
                          goto LABEL_969;
                        }
                        v775 = v593;
LABEL_809:
                        if ( v481 < 0 )
                          goto LABEL_969;
                        v594 = v775;
                        v595 = (int)v362;
                        v596 = GetProcessHeap();
                        v597 = (unsigned int *)HeapAlloc(v596, 8u, v594);
                        v362 = 0LL;
                        if ( v597 )
                        {
                          v471 = v597;
                          v784 = v597;
                        }
                        else
                        {
                          v595 = -1073741801;
                        }
                        v481 = v595 | 0x10000000;
                        if ( v481 < 0 )
                          goto LABEL_969;
                        v598 = v774;
                        if ( !v774 || !v471 )
                        {
                          v481 = -2147024809;
                          goto LABEL_969;
                        }
                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                          && (v599 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                        {
                          v891 = v775;
                          v889[0] = v598;
                          v890 = v470;
                          v889[1] = v471;
                          v892 = 0;
                          v600 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v599)(
                                   134LL,
                                   v889,
                                   32LL,
                                   0LL);
                          v601 = v775;
                          v362 = 0LL;
                          v481 = v600 | 0x10000000;
                          if ( v600 >= 0 )
                            v601 = v891;
                          v775 = v601;
                        }
                        else
                        {
                          v602 = GetLastError();
                          v362 = 0LL;
                          v481 = v602;
                          if ( v602 > 0 )
                            v481 = (unsigned __int16)v602 | 0x80070000;
                          if ( v481 >= 0 )
                            v481 = -2147467259;
                          v601 = v775;
                        }
                        if ( v481 == -805306333 )
                        {
                          v481 = -2147024774;
                          goto LABEL_969;
                        }
                        if ( v481 < 0 )
                          goto LABEL_969;
                        v603 = 0LL;
                        if ( v601 < 4 )
                          goto LABEL_856;
                        v604 = *v471;
                        v605 = v471 + 1;
                        if ( v471 + 1 >= v471 )
                        {
                          if ( v601 - 4 < (unsigned int)v604 )
                            goto LABEL_856;
                          v606 = (unsigned int *)((char *)v605 + v604);
                          v782 = (char *)v605 + v604;
                          if ( (unsigned int *)((char *)v605 + v604) >= v605 && (unsigned int)v604 < 0xFFFFFFFC )
                          {
                            if ( v601 - ((_DWORD)v604 + 4) < 4 )
                              goto LABEL_856;
                            v607 = *v606;
                            v608 = v606 + 1;
                            if ( v606 + 1 >= v606 )
                            {
                              v609 = v604 + 8;
                              if ( (int)v604 + 8 >= (unsigned int)(v604 + 4) )
                              {
                                if ( v601 - v609 < (unsigned int)v607 )
                                  goto LABEL_856;
                                v610 = (unsigned int *)((char *)v608 + v607);
                                if ( (unsigned int *)((char *)v608 + v607) >= v608 )
                                {
                                  v611 = v607 + v609;
                                  if ( (unsigned int)v607 + v609 >= v609 )
                                  {
                                    if ( v601 - v611 < 4 )
                                      goto LABEL_856;
                                    v612 = *v610;
                                    v756 = v610 + 1;
                                    if ( v610 + 1 >= v610 )
                                    {
                                      v613 = v611 + 4;
                                      if ( v611 + 4 >= v611 )
                                      {
                                        if ( v601 - v613 < (unsigned int)v612 )
                                          goto LABEL_856;
                                        if ( (unsigned int)v612 + v613 >= v613 )
                                        {
                                          if ( v601 == (_DWORD)v612 + v613
                                            && (unsigned int)(v604 + v612 + v607) + 12LL == v601 )
                                          {
                                            v614 = GetProcessHeap();
                                            v615 = HeapAlloc(v614, 8u, 0x30uLL);
                                            v362 = 0LL;
                                            v616 = v615;
                                            if ( !v615 )
                                            {
                                              v617 = -1073741801;
LABEL_879:
                                              if ( v617 >= 0 )
                                              {
                                                v806 = v603;
                                                v603 = 0LL;
                                              }
                                              if ( v603 )
                                              {
                                                v633 = (void *)v603[1];
                                                if ( v633 )
                                                {
                                                  v634 = GetProcessHeap();
                                                  HeapFree(v634, 0, v633);
                                                  v603[1] = 0LL;
                                                }
                                                v635 = (void *)v603[3];
                                                if ( v635 )
                                                {
                                                  v636 = GetProcessHeap();
                                                  HeapFree(v636, 0, v635);
                                                  v603[3] = 0LL;
                                                }
                                                v637 = (void *)v603[5];
                                                if ( v637 )
                                                {
                                                  v638 = GetProcessHeap();
                                                  HeapFree(v638, 0, v637);
                                                  v603[5] = 0LL;
                                                }
                                                v639 = GetProcessHeap();
                                                HeapFree(v639, 0, v603);
                                                v362 = 0LL;
                                              }
LABEL_890:
                                              v481 = v617 | 0x10000000;
                                              if ( v481 < 0 )
                                                goto LABEL_969;
                                              v640 = 0LL;
                                              v808 = 0LL;
                                              v641 = 0;
                                              v847 = 0LL;
                                              LODWORD(v756) = 0;
                                              if ( !v806
                                                || (v642 = (unsigned __int8 *)*((_QWORD *)v806 + 1), (v790 = v642) == 0LL)
                                                || !*(_DWORD *)v806 )
                                              {
                                                v641 = -1073741811;
                                                goto LABEL_932;
                                              }
                                              v643 = *(unsigned int *)v806;
                                              LODWORD(v777) = 0;
                                              if ( !v643 )
                                                goto LABEL_929;
                                              v644 = (DirectUI *)(v643 - 8);
                                              v782 = (char *)v644;
                                              v645 = DirectUI::HAlloc(v644);
                                              v362 = 0LL;
                                              k = v645;
                                              v647 = (DirectUI *)v645;
                                              if ( !v645 )
                                              {
                                                v640 = v808;
                                                goto LABEL_929;
                                              }
                                              v768 = 0;
                                              LOBYTE(v646) = 0;
                                              v648 = v642;
                                              LOBYTE(v760) = 0;
                                              v649 = v645;
                                              v650 = 0;
                                              v651 = (unsigned __int8)v644 & 7;
                                              if ( ((unsigned __int8)v644 & 7) != 0 )
                                              {
                                                v764 = -1;
                                                v652 = 0;
                                                v791 = 0;
                                                v653 = 56;
                                                do
                                                {
                                                  v654 = *v648;
                                                  if ( (int)v362 >= 4 )
                                                    v652 |= v654 << v653;
                                                  else
                                                    v650 |= v654 << (v653 - 32);
                                                  ++v648;
                                                  LODWORD(v362) = (_DWORD)v362 + 1;
                                                  v653 -= 8;
                                                }
                                                while ( (int)v362 < v651 );
                                                v791 = v652;
                                                v655 = v652 ^ 0xEDC2E29B;
                                                v362 = 0LL;
                                                v764 = v655;
                                                v656 = v650 ^ 0x9612A092;
                                                v657 = 0;
                                                v768 = v650 ^ 0x9612A092;
                                                if ( ((unsigned __int8)v644 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v657 >= 4 )
                                                    {
                                                      v655 = __ROL4__(v655, 8);
                                                      *v649 = v655;
                                                    }
                                                    else
                                                    {
                                                      v656 = __ROL4__(v656, 8);
                                                      *v649 = v656;
                                                    }
                                                    ++v649;
                                                    ++v657;
                                                  }
                                                  while ( v657 < v651 );
                                                  v656 = v768;
                                                  v655 = v764;
                                                }
                                                v658 = v651 - 4;
                                                if ( v651 - 4 <= 0 )
                                                {
                                                  v659 = 0;
                                                  v764 = 0;
                                                  if ( v658 < 0 )
                                                  {
                                                    v656 = v656 >> (-8 * v658) << (-8 * v658);
                                                    v768 = v656;
                                                  }
LABEL_915:
                                                  v660 = (unsigned __int64)v644 >> 3;
                                                  if ( (unsigned __int64)v644 >> 3 )
                                                  {
                                                    v661 = v791;
                                                    v662 = v649 + 7;
                                                    v663 = v648 + 2;
                                                    v664 = v660;
                                                    do
                                                    {
                                                      v665 = *(v663 - 1) | (*(v663 - 2) << 8);
                                                      v666 = v663[2] << 8;
                                                      v667 = *v663;
                                                      v663 += 8;
                                                      v668 = *(v663 - 7) | ((v667 | (v665 << 8)) << 8);
                                                      v669 = v668 ^ v656;
                                                      v670 = *(v663 - 3) | ((*(v663 - 4) | ((*(v663 - 5) | v666) << 8)) << 8);
                                                      v671 = v669 ^ v670 ^ v659 ^ 0xA1FA10AF;
                                                      v672 = (__ROL4__(v671, 10) + 3869 * __ROL4__(v671 + 1510006862, 5)) ^ v669;
                                                      v673 = (42495 * __ROR4__(v672 + 67440413, 9) - __ROL4__(v672, 2)) ^ v671;
                                                      v674 = (8114 * (v673 - 3869) - (v673 >> 13)) ^ v672;
                                                      v675 = (1029 * __ROL4__(v674 ^ 0xA5FF, 6) - __ROL4__(v674, 2)) ^ v673;
                                                      v676 = (67440413 - (v675 ^ 0xA5FF1FB2)) ^ v674;
                                                      v677 = (42495 * (v676 ^ 0xF1D)) ^ __ROR4__(v676, 6) ^ v675;
                                                      v678 = (__ROL4__(v677, 2) + 8114 * __ROR4__(v677 + 67440413, 15)) ^ v676;
                                                      v679 = (1029 * __ROR4__(v678 + 1510006862, 14) - __ROL4__(v678, 8)) ^ v677;
                                                      v680 = __ROR4__(v679, 10) ^ (3869 * __ROR4__(
                                                                                            v679 ^ 0xA5FF1FB2,
                                                                                            12)) ^ v678;
                                                      v681 = (v680 >> 10) ^ (42495 * (v680 ^ 0x405)) ^ v679;
                                                      v682 = (1029 * (__ROR4__(~v681, 5) + 8114)) ^ v680;
                                                      v683 = v682 ^ v681 ^ 0xA1FA10AF;
                                                      v684 = (__ROR4__(v683, 16) + 3869
                                                                                 * __ROL4__(v683 - 1510006862, 13)) ^ v682;
                                                      v685 = (42495 * __ROR4__(v684 - 67440413, 6) - __ROR4__(v684, 4)) ^ v683;
                                                      v686 = (8114 * __ROR4__(67440413 - v685, 8) - __ROR4__(v685, 10)) ^ v684;
                                                      v687 = (1029 * (v686 ^ 0x1FB2) + __ROR4__(v686, 11)) ^ v685;
                                                      v688 = v686 ^ (v687 - 3869) ^ 0xA5FF1FB2;
                                                      v689 = (42495 * (v686 ^ (v687 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v688, 7) ^ v687;
                                                      v690 = ((v689 >> 5) + 8114 * (v689 ^ 0xA5FF)) ^ v688;
                                                      v691 = (1029 * (v690 ^ 0xF1D) - __ROR4__(v690, 11)) ^ v689;
                                                      v692 = (__ROL4__(v691, 2) + 3869 * __ROR4__(v691 + 1510006862, 9)) ^ v690;
                                                      v693 = (v692 >> 14) ^ (42495 * (v692 ^ 0xF1D)) ^ v691;
                                                      v764 = v661 ^ v693;
                                                      v661 = v670;
                                                      v694 = v650 ^ (8114 * __ROL4__(v693 ^ 0x4050F1D, 5) - (v693 >> 2));
                                                      v650 = v668;
                                                      v768 = v694 ^ v692;
                                                      *(v662 - 4) = v694 ^ v692;
                                                      v768 = __ROR4__(v768, 8);
                                                      *v662 = v764;
                                                      v662 += 8;
                                                      v764 = __ROR4__(v764, 8);
                                                      *(v662 - 13) = v768;
                                                      v768 = __ROR4__(v768, 8);
                                                      *(v662 - 9) = v764;
                                                      v764 = __ROR4__(v764, 8);
                                                      *(v662 - 14) = v768;
                                                      v768 = __ROR4__(v768, 8);
                                                      *(v662 - 10) = v764;
                                                      v764 = __ROR4__(v764, 8);
                                                      *(v662 - 15) = v768;
                                                      *(v662 - 11) = v764;
                                                      v656 = __ROR4__(v768, 8);
                                                      v659 = __ROR4__(v764, 8);
                                                      v768 = v656;
                                                      v764 = v659;
                                                      --v664;
                                                    }
                                                    while ( v664 );
                                                    v646 = (unsigned __int8)v760;
                                                    v362 = 0LL;
                                                    v641 = (int)v756;
                                                    v644 = (DirectUI *)v782;
                                                    v647 = (DirectUI *)k;
                                                  }
                                                  v695 = 0LL;
                                                  if ( v644 )
                                                  {
                                                    do
                                                      LOBYTE(v646) = *((_BYTE *)v647 + v695++) ^ v646;
                                                    while ( v695 < (unsigned __int64)v644 );
                                                  }
                                                  if ( (unsigned __int8)v646 == *(_QWORD *)&v790[(_QWORD)v644] )
                                                  {
                                                    v696 = (int)v777;
                                                    v640 = v647;
                                                    v808 = v647;
                                                    v647 = 0LL;
                                                    v847 = v644;
                                                  }
                                                  else
                                                  {
                                                    v640 = v808;
                                                    v696 = -1073425151;
                                                  }
                                                  if ( v647 )
                                                  {
                                                    DirectUI::HFree(v647, (void *)v646);
                                                    v640 = v808;
                                                    v362 = 0LL;
                                                  }
                                                  if ( v696 >= 0 )
                                                  {
                                                    v804 = v640;
                                                    v640 = 0LL;
                                                    v808 = 0LL;
                                                    v783 = (unsigned int)v847;
                                                    goto LABEL_930;
                                                  }
LABEL_929:
                                                  v641 = -1073741823;
LABEL_930:
                                                  if ( v640 )
                                                  {
                                                    v697 = GetProcessHeap();
                                                    HeapFree(v697, 0, v640);
                                                    v362 = 0LL;
                                                    v808 = 0LL;
                                                  }
LABEL_932:
                                                  v481 = v641 | 0x10000000;
                                                  if ( v481 < 0 )
                                                    goto LABEL_969;
                                                  k = v804;
                                                  LODWORD(dwBytes) = 0;
                                                  if ( v783 >= 4 )
                                                  {
                                                    LODWORD(v777) = *(_DWORD *)v804;
                                                    v699 = RtlULongLongAdd((unsigned __int64)v804, 4LL, &k);
                                                    if ( v699 < 0 )
                                                      goto LABEL_968;
                                                    v699 = RtlUIntAdd(0, v698, &dwBytes);
                                                    if ( v699 < 0 )
                                                      goto LABEL_968;
                                                    if ( v783 - (unsigned int)dwBytes >= (unsigned int)v700 )
                                                    {
                                                      v701 = *(unsigned int *)k;
                                                      v699 = RtlULongLongAdd((unsigned __int64)k, v700, &k);
                                                      if ( v699 < 0 )
                                                        goto LABEL_968;
                                                      v699 = RtlUIntAdd(dwBytes, v702, &dwBytes);
                                                      if ( v699 < 0 )
                                                        goto LABEL_968;
                                                      if ( v783 - (unsigned int)dwBytes >= (unsigned int)v701 )
                                                      {
                                                        v699 = RtlUIntAdd(dwBytes, v701, &dwBytes);
                                                        if ( v699 < 0 )
                                                          goto LABEL_968;
                                                        v704 = k;
                                                        if ( v703 + (unsigned __int64)v783 >= (unsigned __int64)k + v701
                                                          && v783 + v703 - v701 - (unsigned __int64)k < 8 )
                                                        {
                                                          v705 = v362;
                                                          v699 = (int)v362;
                                                          v706 = (unsigned int)v362;
                                                          if ( !k )
                                                          {
LABEL_956:
                                                            if ( (_DWORD)v701 )
                                                            {
                                                              v714 = GetProcessHeap();
                                                              v715 = (char *)HeapAlloc(v714, 8u, v701);
                                                              v362 = 0LL;
                                                              v705 = v715;
                                                              if ( !v715 )
                                                              {
                                                                v699 = -1073741801;
                                                                goto LABEL_965;
                                                              }
                                                              v699 = 0;
                                                            }
                                                            if ( v704 )
                                                            {
                                                              memcpy_0(v705, v704, v701);
                                                              v362 = 0LL;
                                                            }
                                                            *((_QWORD *)&v809 + 1) = v705;
                                                            *(_QWORD *)&v809 = __PAIR64__(v701, v706);
LABEL_965:
                                                            if ( v699 < 0 || (_DWORD)v777 == (_DWORD)v809 )
                                                              goto LABEL_968;
                                                            goto LABEL_967;
                                                          }
                                                          v699 = RtlULongLongAdd(
                                                                   (unsigned __int64)k,
                                                                   (unsigned int)v701,
                                                                   &pcchLength);
                                                          if ( v699 < 0 )
                                                            goto LABEL_965;
                                                          v708 = pcchLength;
                                                          if ( (unsigned __int64)v704 < pcchLength )
                                                          {
                                                            while ( 1 )
                                                            {
                                                              v699 = RtlULongLongAdd(
                                                                       (unsigned __int64)v707,
                                                                       4LL,
                                                                       &pcchLength);
                                                              if ( v699 < 0 )
                                                                break;
                                                              if ( pcchLength > v710 )
                                                                goto LABEL_959;
                                                              v711 = RtlUIntAdd(4u, *v709, &v756);
                                                              v699 = v711;
                                                              if ( v711 >= 0 )
                                                                v713 = (unsigned int)v756;
                                                              v842 = v713;
                                                              if ( v711 < 0 )
                                                                break;
                                                              v699 = RtlULongLongAdd(v712, v713, &v782);
                                                              if ( v699 < 0 )
                                                                break;
                                                              v707 = v782;
                                                              if ( (unsigned __int64)v782 > v708 )
                                                                goto LABEL_959;
                                                              ++v706;
                                                              if ( (unsigned __int64)v782 >= v708 )
                                                                goto LABEL_954;
                                                            }
                                                            v362 = 0LL;
                                                            goto LABEL_965;
                                                          }
LABEL_954:
                                                          if ( v707 == (char *)v708 )
                                                          {
                                                            v362 = 0LL;
                                                            goto LABEL_956;
                                                          }
LABEL_959:
                                                          v699 = -1073741811;
                                                          v362 = 0LL;
LABEL_968:
                                                          v481 = v699 | 0x10000000;
                                                          goto LABEL_969;
                                                        }
                                                      }
                                                    }
                                                  }
LABEL_967:
                                                  v699 = -1073741762;
                                                  goto LABEL_968;
                                                }
                                                v659 = v655 >> (8 * (4 - v658)) << (8 * (4 - v658));
                                              }
                                              else
                                              {
                                                v659 = 0;
                                                v656 = 0;
                                              }
                                              v764 = v659;
                                              goto LABEL_915;
                                            }
                                            v617 = 0;
                                            if ( v784 == (LPVOID)-4LL )
                                            {
                                              *(_DWORD *)v615 = 0;
                                              v615[1] = 0LL;
                                            }
                                            else
                                            {
                                              *(_DWORD *)v615 = v604;
                                              v618 = GetProcessHeap();
                                              v619 = HeapAlloc(v618, 8u, v604);
                                              v362 = 0LL;
                                              if ( !v619 )
                                                goto LABEL_860;
                                              v616[1] = v619;
                                              memcpy_0(v619, (char *)v784 + 4, v604);
                                              v362 = 0LL;
                                            }
                                            v620 = v782 + 4;
                                            if ( v782 == (char *)-4LL )
                                            {
                                              *((_DWORD *)v616 + 4) = 0;
                                              v616[3] = 0LL;
                                            }
                                            else
                                            {
                                              *((_DWORD *)v616 + 4) = v607;
                                              v621 = GetProcessHeap();
                                              v622 = HeapAlloc(v621, 8u, v607);
                                              v362 = 0LL;
                                              if ( !v622 )
                                                goto LABEL_860;
                                              v616[3] = v622;
                                              v617 = 0;
                                              memcpy_0(v622, v620, v607);
                                              v362 = 0LL;
                                            }
                                            v623 = v756;
                                            if ( !v756 )
                                            {
                                              *((_DWORD *)v616 + 8) = 0;
                                              v616[5] = 0LL;
                                              goto LABEL_870;
                                            }
                                            *((_DWORD *)v616 + 8) = v612;
                                            v624 = GetProcessHeap();
                                            v625 = HeapAlloc(v624, 8u, v612);
                                            v362 = 0LL;
                                            if ( v625 )
                                            {
                                              v616[5] = v625;
                                              v617 = 0;
                                              memcpy_0(v625, v623, v612);
                                              v362 = 0LL;
LABEL_870:
                                              v603 = v616;
                                              v616 = 0LL;
LABEL_871:
                                              if ( v616 )
                                              {
                                                v626 = (void *)v616[1];
                                                if ( v626 )
                                                {
                                                  v627 = GetProcessHeap();
                                                  HeapFree(v627, 0, v626);
                                                  v616[1] = 0LL;
                                                }
                                                v628 = (void *)v616[3];
                                                if ( v628 )
                                                {
                                                  v629 = GetProcessHeap();
                                                  HeapFree(v629, 0, v628);
                                                  v616[3] = 0LL;
                                                }
                                                v630 = (void *)v616[5];
                                                if ( v630 )
                                                {
                                                  v631 = GetProcessHeap();
                                                  HeapFree(v631, 0, v630);
                                                  v616[5] = 0LL;
                                                }
                                                v632 = GetProcessHeap();
                                                HeapFree(v632, 0, v616);
                                                v362 = 0LL;
                                              }
                                              goto LABEL_879;
                                            }
LABEL_860:
                                            v617 = -1073741801;
                                            goto LABEL_871;
                                          }
LABEL_856:
                                          v617 = -1073741762;
                                          goto LABEL_890;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        v617 = -1073741675;
                        goto LABEL_890;
                      }
                    }
                    else
                    {
LABEL_807:
                      v481 = -1073741811;
                    }
LABEL_808:
                    v362 = 0LL;
                    goto LABEL_809;
                  }
                }
              }
              goto LABEL_1013;
            }
          }
          goto LABEL_1013;
        }
        v460 = (int *)*((_QWORD *)&v771 + 1);
        v774 = (LPVOID)*((_QWORD *)&v771 + 1);
        if ( (unsigned int)v771 > (unsigned int)v362 )
        {
          while ( (int)RtlUIntAdd(4u, *v460, &v756) >= 0 )
          {
            v828 = (int)v756;
            if ( (int)RtlULongLongAdd(v461, (unsigned int)v756, &v774) < 0 )
              break;
            v460 = (int *)v774;
            if ( v462 + 1 >= (unsigned int)v771 )
              goto LABEL_675;
          }
          goto LABEL_1013;
        }
LABEL_675:
        v463 = RtlULongLongAdd((unsigned __int64)v460, 4LL, &v773);
        if ( v463 >= 0 && (unsigned __int64)(v464 + 3) <= *((_QWORD *)&v771 + 1) + (unsigned __int64)DWORD1(v771) )
        {
          v465 = v773;
          *v464 = 8;
          *v465 = v854;
          LODWORD(v771) = v771 + 1;
          goto LABEL_679;
        }
LABEL_1013:
        v423 = v427;
        goto LABEL_1014;
      }
      v454 = (int *)*((_QWORD *)&v771 + 1);
      v774 = (LPVOID)*((_QWORD *)&v771 + 1);
      if ( (unsigned int)v771 > (unsigned int)v362 )
      {
        while ( (int)RtlUIntAdd(4u, *v454, &v756) >= 0 )
        {
          v825 = (int)v756;
          if ( (int)RtlULongLongAdd(v455, (unsigned int)v756, &v774) < 0 )
            break;
          v454 = (int *)v774;
          if ( v456 + 1 >= (unsigned int)v771 )
            goto LABEL_661;
        }
        goto LABEL_1013;
      }
LABEL_661:
      v457 = RtlULongLongAdd((unsigned __int64)v454, 4LL, &v773);
      if ( v457 < 0 || (unsigned __int64)v458 + v432 + 4 > *((_QWORD *)&v771 + 1) + (unsigned __int64)DWORD1(v771) )
        goto LABEL_1013;
      v459 = v773;
      *v458 = v432;
      memcpy_0(v459, v431, v432);
      LODWORD(v771) = v771 + 1;
      v362 = 0LL;
    }
    else
    {
      v457 = -1073741811;
    }
    if ( v457 < 0 )
      goto LABEL_1013;
    goto LABEL_666;
  }
  v2 = v851;
LABEL_1023:
  v368 = v803;
LABEL_450:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v782);
  if ( v9 < 0 )
  {
    switch ( v9 )
    {
      case -805306316:
        v9 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v9 = -1073418201;
        break;
      case -805306306:
        v9 = -1073418200;
        break;
      case -2147024774:
        goto LABEL_1033;
    }
    v789 = v9;
    goto LABEL_453;
  }
  if ( v368 != 4 )
  {
LABEL_1033:
    v789 = -1073418210;
    goto LABEL_453;
  }
  v901[0] = *v836;
LABEL_453:
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v836);
  if ( v789 >= 0
    && v901[0]
    && (SHRegGetDWORDW(HKEY_CURRENT_USER, L"Control Panel\\Personalization", L"AllowWallpaper", v901) < 0 || v901[0]) )
  {
    *((_DWORD *)v2 + 243) = 1;
  }
  else
  {
    *((_DWORD *)v2 + 243) = 2;
  }
LABEL_457:
  if ( *((_DWORD *)v2 + 243) != 2 )
    return;
  v754 = 1;
  if ( (int)CWallpaperRenderer::s_GetWallpaperHelper(String1, a2) < 0 )
    goto LABEL_1047;
  if ( !String1[0] )
    return;
  if ( !ExpandEnvironmentStringsForUserW(0LL, pvParam, Dest, 0x104u)
    || CompareStringOrdinal(String1, -1, Dest, -1, 1) != 2 )
  {
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(pvParam, 1u) >= 0 )
    {
      v754 = 0;
      goto LABEL_1046;
    }
LABEL_1047:
    CWallpaperRenderer::s_SetWallpaperHelper((PVOID)&::pvParam, 1u);
    return;
  }
  if ( (int)CCalculateFileChecksum_CreateInstance(&ppv) < 0 )
    goto LABEL_1047;
  if ( (*(int (__fastcall **)(struct ICalculateFileChecksum *, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, String1) >= 0 )
    v754 = (*(int (__fastcall **)(struct ICalculateFileChecksum *, void *, __int64))(*(_QWORD *)ppv + 40LL))(
             ppv,
             &unk_1806A90B8,
             32LL) < 0;
  (*(void (__fastcall **)(struct ICalculateFileChecksum *))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_1046:
  if ( v754 )
    goto LABEL_1047;
}
