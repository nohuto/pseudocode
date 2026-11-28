/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073CF0
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180073BC4 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x18003CCB0 (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x18003CCD0 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x18003CCF0 (StringCchLengthW.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x1800524B0 (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x1800524E8 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18007745C (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008EBAC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800AFD9C (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsRestricted(HDSA *this, int a2)
{
  CRegistryVerbArray *v2; // rdi
  const WCHAR *ItemPtr; // rax
  unsigned int v5; // esi
  HKEY *v6; // rax
  LSTATUS v7; // eax
  bool v8; // sf
  HKEY *v9; // rax
  LSTATUS v10; // eax
  bool v11; // sf
  RESTRICTIONS v13; // ecx
  HLOCAL v14; // rax
  void *v15; // r15
  void *v16; // rsi
  HANDLE ProcessHeap; // rax
  void *v18; // rax
  void *v19; // r12
  int v20; // edi
  size_t v21; // rsi
  HANDLE v22; // rax
  void *v23; // rax
  void *v24; // r13
  unsigned int v25; // r15d
  int v26; // eax
  int v27; // r10d
  int v28; // eax
  unsigned int v29; // r11d
  int v30; // eax
  int v31; // r10d
  int v32; // eax
  unsigned int v33; // r11d
  int v34; // r9d
  int v35; // eax
  int v36; // r10d
  int v37; // eax
  unsigned int v38; // r11d
  int v39; // r9d
  int v40; // eax
  int v41; // r10d
  int v42; // eax
  size_t v43; // rdx
  int v44; // r9d
  unsigned int v45; // r11d
  int v46; // eax
  int v47; // r10d
  int v48; // eax
  unsigned int v49; // r11d
  int v50; // eax
  int v51; // r10d
  int v52; // eax
  unsigned int v53; // r11d
  int v54; // r9d
  int v55; // eax
  int v56; // r10d
  int v57; // eax
  int v58; // r9d
  unsigned int v59; // ebx
  HANDLE v60; // rax
  LPVOID v61; // rax
  size_t v62; // rdx
  unsigned int v63; // r11d
  unsigned int *v64; // r9
  _DWORD *v65; // rcx
  int *v66; // r9
  int v67; // eax
  unsigned __int64 v68; // r9
  unsigned int v69; // r10d
  int v70; // r11d
  _DWORD *v71; // r9
  void *v72; // rcx
  unsigned int v73; // r12d
  int *v74; // r9
  int v75; // eax
  __int64 v76; // rcx
  unsigned __int64 v77; // r9
  unsigned int v78; // r10d
  int v79; // r11d
  unsigned int *v80; // r9
  void *v81; // rcx
  __int64 v82; // r13
  int *v83; // r9
  int v84; // eax
  unsigned __int64 v85; // r9
  unsigned int v86; // r10d
  int v87; // r11d
  _DWORD *v88; // r9
  _QWORD *v89; // rax
  int v90; // r11d
  int v91; // ebx
  int *v92; // r9
  int v93; // eax
  unsigned __int64 v94; // r9
  unsigned int v95; // r10d
  _DWORD *v96; // r9
  __int64 v97; // r11
  void *v98; // rcx
  int *v99; // r9
  int v100; // eax
  unsigned __int64 v101; // r9
  unsigned int v102; // r10d
  int v103; // r11d
  _DWORD *v104; // r9
  _DWORD *v105; // rcx
  int *v106; // r9
  int v107; // eax
  unsigned __int64 v108; // r9
  unsigned int v109; // r10d
  int v110; // r11d
  _DWORD *v111; // r9
  _DWORD *v112; // rcx
  int v113; // eax
  unsigned int v114; // ecx
  unsigned int v115; // r10d
  int v116; // eax
  unsigned int v117; // r10d
  int v118; // r9d
  int v119; // eax
  int v120; // r9d
  int v121; // eax
  int v122; // r9d
  int v123; // eax
  int v124; // r9d
  int v125; // eax
  int v126; // r9d
  unsigned int v127; // eax
  unsigned __int64 v128; // r15
  unsigned __int8 *v129; // rbx
  size_t v130; // r13
  unsigned __int64 v131; // rdx
  int v132; // edi
  __int64 *v133; // r9
  unsigned int v134; // eax
  unsigned int v135; // ebx
  HANDLE v136; // rax
  char *v137; // rax
  char *v138; // rbx
  unsigned __int64 v139; // rcx
  __int64 *v140; // rsi
  _BYTE *v141; // rax
  DirectUI *v142; // r13
  unsigned __int8 v143; // dl
  unsigned __int64 v144; // rcx
  int v145; // edi
  unsigned __int8 *v146; // r9
  signed int v147; // ebx
  _BYTE *v148; // r10
  signed int v149; // r8d
  unsigned __int64 v150; // r12
  unsigned int v151; // esi
  _BYTE *v152; // r15
  int v153; // r13d
  unsigned __int8 *v154; // rdx
  int v155; // r11d
  int v156; // eax
  int v157; // r10d
  int v158; // r10d
  int v159; // edi
  int v160; // ebx
  int v161; // edi
  unsigned int v162; // ebx
  unsigned int v163; // edi
  unsigned int v164; // ebx
  int v165; // edi
  int v166; // ebx
  unsigned int v167; // r9d
  int v168; // ebx
  int v169; // r9d
  unsigned int v170; // ebx
  unsigned int v171; // r9d
  unsigned int v172; // ebx
  int v173; // r9d
  int v174; // ebx
  int v175; // r9d
  int v176; // ebx
  int v177; // r9d
  int v178; // ebx
  int v179; // r9d
  int v180; // ebx
  unsigned int v181; // r9d
  int v182; // ebx
  unsigned int v183; // edi
  HANDLE v184; // rax
  _DWORD *v185; // rax
  _DWORD *v186; // rbx
  HANDLE v187; // rax
  void *v188; // rax
  HANDLE v189; // rax
  _OWORD *v190; // rax
  HANDLE v191; // rax
  _QWORD *v192; // rax
  void *v193; // r15
  int v194; // edi
  void *v195; // rbx
  HANDLE v196; // rax
  const void **v197; // rsi
  int v198; // edi
  int v199; // r9d
  int v200; // r9d
  unsigned int v201; // eax
  unsigned int v202; // ebx
  HANDLE v203; // rax
  _DWORD *v204; // rax
  void *v205; // rbx
  unsigned __int64 v206; // rcx
  unsigned __int64 v207; // rcx
  int v208; // ebx
  int v209; // eax
  int v210; // ecx
  unsigned int v211; // eax
  int v212; // eax
  unsigned int v213; // r9d
  unsigned int *v214; // rcx
  unsigned int v215; // esi
  int v216; // r10d
  int v217; // r10d
  void *v218; // rax
  unsigned int *v219; // rcx
  unsigned int v220; // esi
  int v221; // r9d
  int v222; // r10d
  int v223; // r10d
  void *v224; // rax
  int v225; // ecx
  int v226; // r11d
  unsigned int v227; // eax
  unsigned int v228; // ebx
  int v229; // edi
  HANDLE v230; // rax
  unsigned int *v231; // rax
  unsigned int *v232; // r15
  FARPROC ProcAddress; // rbx
  int v234; // eax
  unsigned __int64 v235; // rdx
  _QWORD *v236; // rsi
  __int64 v237; // r13
  unsigned int *v238; // rcx
  unsigned int *v239; // r8
  SIZE_T v240; // r12
  unsigned int *v241; // r9
  unsigned int v242; // r8d
  unsigned int *v243; // rcx
  unsigned int v244; // r9d
  SIZE_T v245; // r15
  unsigned int v246; // ecx
  HANDLE v247; // rax
  _QWORD *v248; // rbx
  int v249; // edi
  HANDLE v250; // rax
  void *v251; // rax
  void *v252; // r13
  HANDLE v253; // rax
  void *v254; // rax
  void *v255; // r12
  HANDLE v256; // rax
  void *v257; // rax
  DirectUI *v258; // rbx
  int v259; // edi
  unsigned __int8 *v260; // rsi
  __int64 v261; // r15
  DirectUI *v262; // r15
  void *v263; // rax
  void *v264; // rdx
  DirectUI *v265; // r12
  unsigned __int8 *v266; // r9
  _BYTE *v267; // r10
  unsigned int v268; // esi
  int v269; // ebx
  int v270; // r8d
  unsigned __int64 v271; // r13
  _BYTE *v272; // rdi
  int v273; // r12d
  unsigned __int8 *v274; // r15
  int v275; // r11d
  int v276; // r10d
  int v277; // eax
  int v278; // r11d
  int v279; // esi
  unsigned int v280; // r10d
  unsigned int v281; // ebx
  int v282; // esi
  unsigned int v283; // ebx
  int v284; // esi
  int v285; // ebx
  unsigned int v286; // esi
  int v287; // ebx
  int v288; // esi
  int v289; // ebx
  unsigned int v290; // esi
  int v291; // ebx
  int v292; // esi
  unsigned int v293; // ebx
  int v294; // esi
  int v295; // ebx
  int v296; // esi
  int v297; // ebx
  unsigned int v298; // r9d
  unsigned int v299; // ebx
  int v300; // r9d
  int v301; // ebx
  unsigned int v302; // r9d
  unsigned int v303; // ebx
  int v304; // ecx
  unsigned __int64 v305; // rax
  int v306; // esi
  int v307; // edx
  int v308; // edi
  __int64 v309; // rdx
  unsigned int v310; // r10d
  SIZE_T v311; // r15
  int v312; // edx
  __int64 v313; // r9
  void *v314; // r11
  DirectUI *v315; // rbx
  void *v316; // r12
  unsigned int v317; // r13d
  void *v318; // r9
  unsigned __int64 v319; // r11
  int *v320; // r9
  unsigned __int64 v321; // r11
  int v322; // eax
  unsigned __int64 v323; // r9
  unsigned int v324; // r10d
  HANDLE v325; // rax
  void *v326; // rsi
  HANDLE v327; // rax
  _QWORD *v328; // rsi
  void *v329; // rbx
  HANDLE v330; // rax
  void *v331; // rbx
  HANDLE v332; // rax
  void *v333; // rbx
  HANDLE v334; // rax
  HANDLE v335; // rax
  void *v336; // rbx
  HANDLE v337; // rax
  void *v338; // rbx
  HANDLE v339; // rax
  _QWORD *v340; // rsi
  void *v341; // rbx
  HANDLE v342; // rax
  void *v343; // rbx
  HANDLE v344; // rax
  void *v345; // rbx
  HANDLE v346; // rax
  HANDLE v347; // rax
  void *v348; // rbx
  HANDLE v349; // rax
  int v350; // r9d
  int *v351; // rax
  unsigned __int64 v352; // rcx
  unsigned int v353; // r10d
  int v354; // r9d
  int v355; // r9d
  _QWORD *v356; // rax
  unsigned __int64 v357; // rcx
  unsigned int v358; // r10d
  int v359; // r9d
  int v360; // r9d
  _DWORD *v361; // rax
  unsigned __int64 v362; // rcx
  unsigned int v363; // r10d
  int v364; // r9d
  int v365; // r10d
  __int64 v366; // r11
  unsigned int *v367; // rcx
  unsigned int v368; // ebx
  int v369; // r9d
  int v370; // r9d
  unsigned int *v371; // rax
  unsigned int v372; // ebx
  unsigned int *v373; // rcx
  unsigned int v374; // esi
  unsigned int v375; // r10d
  const void *v376; // r11
  int v377; // r9d
  int v378; // r9d
  _DWORD *v379; // rax
  int v380; // ecx
  void *v381; // rbx
  HANDLE v382; // rax
  void *v383; // rbx
  HANDLE v384; // rax
  HANDLE v385; // rax
  HANDLE v386; // rax
  int v387; // ebx
  int v388; // eax
  int v389; // eax
  int v390; // eax
  int v391; // eax
  int v392; // edx
  int v393; // eax
  int v394; // edx
  int v395; // eax
  int v396; // edx
  HANDLE v397; // rax
  unsigned int v398; // edi
  int v399; // r12d
  char v400; // r11
  int v401; // eax
  unsigned int v402; // edi
  int v403; // eax
  int v404; // eax
  void *v405; // r15
  HANDLE v406; // rax
  void *v407; // r15
  HANDLE v408; // rax
  HANDLE v409; // rax
  HANDLE v410; // rax
  void *v411; // rbx
  HANDLE v412; // rax
  void *v413; // rbx
  HANDLE v414; // rax
  void *v415; // rbx
  HANDLE v416; // rax
  HANDLE v417; // rax
  HANDLE v418; // rax
  signed int LastError; // eax
  void *v420; // r15
  HANDLE v421; // rax
  void *v422; // r15
  HANDLE v423; // rax
  void *v424; // r15
  HANDLE v425; // rax
  HANDLE v426; // rax
  void *v427; // rbx
  HANDLE v428; // rax
  void *v429; // rbx
  HANDLE v430; // rax
  void *v431; // rbx
  HANDLE v432; // rax
  HANDLE v433; // rax
  unsigned int v434; // r13d
  char v435; // r11
  int v436; // eax
  unsigned int v437; // ebx
  int v438; // eax
  int v439; // eax
  HANDLE v440; // rax
  void *v441; // r15
  void *v442; // rsi
  HANDLE v443; // rax
  void *v444; // rax
  void *v445; // r12
  size_t v446; // rsi
  HANDLE v447; // rax
  void *v448; // rax
  void *v449; // r13
  unsigned int v450; // r15d
  unsigned int v451; // r11d
  int v452; // eax
  unsigned int v453; // r11d
  int v454; // r9d
  int v455; // eax
  unsigned int v456; // r11d
  int v457; // r9d
  int v458; // eax
  int v459; // r9d
  unsigned int v460; // ebx
  HANDLE v461; // rax
  LPVOID v462; // rax
  __int64 v463; // r11
  int v464; // eax
  _DWORD *v465; // r9
  _DWORD *v466; // rdx
  int *v467; // r9
  unsigned __int64 v468; // r9
  int v469; // r10d
  int v470; // ebx
  _DWORD *v471; // r9
  void *v472; // rcx
  int *v473; // r9
  unsigned __int64 v474; // r9
  int v475; // r10d
  int v476; // ebx
  unsigned int *v477; // r9
  void *v478; // rcx
  int *v479; // r9
  unsigned __int64 v480; // r9
  int v481; // r10d
  int v482; // eax
  _DWORD *v483; // r9
  _QWORD *v484; // rcx
  unsigned int v485; // ecx
  unsigned int v486; // r9d
  unsigned __int8 *v487; // r11
  unsigned __int8 *v488; // rbx
  unsigned int v489; // r12d
  unsigned int v490; // r13d
  unsigned __int64 v491; // rdx
  int v492; // esi
  __int64 *v493; // r11
  unsigned int v494; // eax
  unsigned int v495; // ebx
  HANDLE v496; // rax
  char *v497; // rax
  char *v498; // rbx
  size_t v499; // rcx
  HANDLE v500; // rax
  int v501; // esi
  _QWORD *v502; // r15
  int v503; // esi
  size_t v504; // r13
  _BYTE *v505; // rax
  char *v506; // r12
  unsigned __int8 v507; // dl
  size_t v508; // rcx
  int v509; // esi
  unsigned __int8 *v510; // r10
  signed int v511; // ebx
  _BYTE *v512; // r9
  signed int v513; // r8d
  int v514; // esi
  char v515; // r11
  int v516; // eax
  unsigned int v517; // ecx
  unsigned int v518; // esi
  int v519; // eax
  int v520; // eax
  size_t v521; // rax
  int v522; // r12d
  _BYTE *v523; // rdx
  unsigned int v524; // r13d
  unsigned __int8 *v525; // rdi
  size_t v526; // r15
  int v527; // r11d
  int v528; // r10d
  int v529; // eax
  int v530; // r11d
  int v531; // r10d
  int v532; // esi
  int v533; // ebx
  int v534; // esi
  unsigned int v535; // ebx
  unsigned int v536; // esi
  unsigned int v537; // ebx
  int v538; // esi
  int v539; // ebx
  unsigned int v540; // r9d
  int v541; // ebx
  int v542; // r9d
  unsigned int v543; // ebx
  unsigned int v544; // r9d
  unsigned int v545; // ebx
  int v546; // r9d
  int v547; // ebx
  int v548; // r9d
  int v549; // ebx
  int v550; // r9d
  int v551; // ebx
  int v552; // r9d
  int v553; // ebx
  unsigned int v554; // r9d
  int v555; // ebx
  unsigned int v556; // esi
  HANDLE v557; // rax
  _DWORD *v558; // rax
  _DWORD *v559; // rbx
  HANDLE v560; // rax
  void *v561; // rax
  HANDLE v562; // rax
  _OWORD *v563; // rax
  HANDLE v564; // rax
  _QWORD *v565; // rax
  void *v566; // r12
  HANDLE v567; // rax
  void *v568; // r12
  HANDLE v569; // rax
  void *v570; // r12
  HANDLE v571; // rax
  HANDLE v572; // rax
  void *v573; // rbx
  HANDLE v574; // rax
  void *v575; // rbx
  HANDLE v576; // rax
  void *v577; // rbx
  HANDLE v578; // rax
  void *v579; // rbx
  HANDLE v580; // rax
  HANDLE v581; // rax
  const void **v582; // r15
  int v583; // esi
  __int64 v584; // r11
  unsigned int v585; // eax
  unsigned int v586; // ebx
  HANDLE v587; // rax
  _DWORD *v588; // rax
  void *v589; // rbx
  int v590; // eax
  void *v591; // rcx
  int v592; // eax
  void *v593; // rcx
  int v594; // eax
  HANDLE v595; // rax
  int v596; // ebx
  int v597; // eax
  int v598; // ecx
  unsigned int v599; // eax
  int v600; // eax
  unsigned int v601; // r9d
  unsigned int *v602; // rcx
  unsigned int v603; // r15d
  int v604; // r10d
  int v605; // r10d
  __int64 v606; // rax
  unsigned int *v607; // rcx
  unsigned int v608; // r15d
  int v609; // r9d
  int v610; // r10d
  int v611; // r10d
  __int64 v612; // rax
  int v613; // ecx
  int v614; // r11d
  unsigned int v615; // eax
  unsigned int v616; // ebx
  int v617; // esi
  HANDLE v618; // rax
  unsigned int *v619; // rax
  unsigned int *v620; // r12
  size_t v621; // rsi
  FARPROC v622; // rbx
  int v623; // eax
  unsigned __int64 v624; // rdx
  signed int v625; // eax
  _QWORD *v626; // r15
  SIZE_T v627; // r13
  unsigned int *v628; // rcx
  unsigned int *v629; // r10
  size_t v630; // rcx
  unsigned int *v631; // r8
  unsigned int v632; // r10d
  unsigned int *v633; // r11
  unsigned int v634; // r9d
  SIZE_T v635; // r12
  unsigned int v636; // r8d
  HANDLE v637; // rax
  _QWORD *v638; // rbx
  int v639; // esi
  HANDLE v640; // rax
  HANDLE v641; // rax
  HANDLE v642; // rax
  void *v643; // rax
  const void *v644; // r13
  HANDLE v645; // rax
  void *v646; // rax
  void *v647; // r13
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
  unsigned int v663; // esi
  size_t v664; // r15
  __int64 v665; // r13
  unsigned __int64 v666; // r13
  DirectUI *v667; // rax
  void *v668; // rdx
  int v669; // r11d
  DirectUI *v670; // r12
  unsigned __int8 *v671; // r10
  DirectUI *v672; // r9
  int v673; // ebx
  int v674; // r8d
  int v675; // r15d
  char v676; // di
  int v677; // eax
  unsigned int v678; // r15d
  unsigned int v679; // ebx
  int v680; // eax
  int v681; // eax
  unsigned __int64 v682; // rax
  _BYTE *v683; // r13
  int v684; // edi
  unsigned __int8 *v685; // rsi
  unsigned __int64 v686; // r12
  int v687; // r11d
  int v688; // r10d
  int v689; // eax
  unsigned int v690; // r11d
  int v691; // r15d
  int v692; // r10d
  unsigned int v693; // ebx
  int v694; // r15d
  unsigned int v695; // ebx
  int v696; // r15d
  int v697; // ebx
  unsigned int v698; // r15d
  int v699; // ebx
  int v700; // r15d
  int v701; // ebx
  unsigned int v702; // r15d
  int v703; // ebx
  int v704; // r15d
  unsigned int v705; // ebx
  int v706; // r15d
  int v707; // ebx
  int v708; // r15d
  int v709; // ebx
  unsigned int v710; // r9d
  unsigned int v711; // ebx
  int v712; // r9d
  int v713; // ebx
  unsigned int v714; // r9d
  unsigned int v715; // ebx
  unsigned int v716; // ecx
  unsigned __int64 i; // rax
  int v718; // r15d
  HANDLE v719; // rax
  int v720; // edx
  int v721; // esi
  __int64 v722; // rdx
  unsigned int v723; // r10d
  SIZE_T v724; // r12
  int v725; // edx
  __int64 v726; // r9
  void *v727; // r11
  char *v728; // rbx
  void *v729; // r13
  unsigned __int64 v730; // r9
  DirectUI *v731; // r11
  int *v732; // r9
  unsigned __int64 v733; // r11
  int v734; // eax
  unsigned __int64 v735; // r9
  unsigned int v736; // r10d
  HANDLE v737; // rax
  void *v738; // r15
  HANDLE v739; // rax
  _QWORD *v740; // r15
  void *v741; // rbx
  HANDLE v742; // rax
  void *v743; // rbx
  HANDLE v744; // rax
  void *v745; // rbx
  HANDLE v746; // rax
  HANDLE v747; // rax
  void *v748; // rbx
  HANDLE v749; // rax
  void *v750; // rbx
  HANDLE v751; // rax
  _QWORD *v752; // r15
  void *v753; // rbx
  HANDLE v754; // rax
  void *v755; // rbx
  HANDLE v756; // rax
  void *v757; // rbx
  HANDLE v758; // rax
  HANDLE v759; // rax
  void *v760; // rbx
  HANDLE v761; // rax
  unsigned int *v762; // rbx
  unsigned int v763; // r9d
  int v764; // r10d
  __int64 v765; // r11
  int *v766; // rax
  int v767; // r9d
  int v768; // r9d
  _QWORD *v769; // rax
  void *v770; // rbx
  HANDLE v771; // rax
  void *v772; // rbx
  HANDLE v773; // rax
  HANDLE v774; // rax
  HANDLE v775; // rax
  unsigned int *pvData; // [rsp+20h] [rbp-E0h]
  int v777; // [rsp+40h] [rbp-C0h]
  int v778; // [rsp+40h] [rbp-C0h]
  unsigned int dwBytes[3]; // [rsp+44h] [rbp-BCh] BYREF
  LPVOID v780; // [rsp+50h] [rbp-B0h]
  LPVOID v781; // [rsp+58h] [rbp-A8h]
  unsigned __int8 v782; // [rsp+60h] [rbp-A0h]
  size_t v783; // [rsp+68h] [rbp-98h] BYREF
  __int128 v784; // [rsp+70h] [rbp-90h] BYREF
  int v785; // [rsp+80h] [rbp-80h]
  unsigned int v786; // [rsp+84h] [rbp-7Ch]
  int v787; // [rsp+88h] [rbp-78h]
  int v788; // [rsp+8Ch] [rbp-74h]
  int v789; // [rsp+90h] [rbp-70h]
  int v790; // [rsp+94h] [rbp-6Ch]
  int v791; // [rsp+98h] [rbp-68h]
  void *v792; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v793; // [rsp+A8h] [rbp-58h]
  unsigned int v794; // [rsp+ACh] [rbp-54h]
  __int128 v795; // [rsp+B0h] [rbp-50h] BYREF
  size_t pcchLength; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v797; // [rsp+C8h] [rbp-38h]
  unsigned int v798; // [rsp+CCh] [rbp-34h]
  DirectUI *v799; // [rsp+D0h] [rbp-30h] BYREF
  int v800; // [rsp+D8h] [rbp-28h]
  char *v801; // [rsp+E0h] [rbp-20h] BYREF
  void *v802; // [rsp+E8h] [rbp-18h] BYREF
  unsigned int v803; // [rsp+F0h] [rbp-10h]
  unsigned int v804; // [rsp+F4h] [rbp-Ch] BYREF
  unsigned int v805; // [rsp+F8h] [rbp-8h] BYREF
  void *v806; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v807; // [rsp+108h] [rbp+8h]
  __int128 v808; // [rsp+110h] [rbp+10h]
  unsigned int v809; // [rsp+120h] [rbp+20h]
  LPVOID v810; // [rsp+128h] [rbp+28h]
  LPVOID v811; // [rsp+130h] [rbp+30h]
  int v812; // [rsp+138h] [rbp+38h]
  int v813; // [rsp+13Ch] [rbp+3Ch]
  int v814; // [rsp+140h] [rbp+40h]
  LPVOID v815; // [rsp+148h] [rbp+48h] BYREF
  int v816; // [rsp+150h] [rbp+50h]
  unsigned int v817; // [rsp+154h] [rbp+54h]
  int v818; // [rsp+158h] [rbp+58h]
  unsigned int v819; // [rsp+15Ch] [rbp+5Ch]
  int v820; // [rsp+160h] [rbp+60h]
  int v821; // [rsp+164h] [rbp+64h]
  unsigned int v822; // [rsp+168h] [rbp+68h]
  unsigned int v823; // [rsp+16Ch] [rbp+6Ch]
  unsigned int v824; // [rsp+170h] [rbp+70h] BYREF
  LPVOID v825; // [rsp+178h] [rbp+78h]
  unsigned int v826; // [rsp+180h] [rbp+80h]
  int v827; // [rsp+184h] [rbp+84h]
  unsigned int v828; // [rsp+188h] [rbp+88h] BYREF
  unsigned int v829; // [rsp+18Ch] [rbp+8Ch]
  DirectUI *v830; // [rsp+190h] [rbp+90h]
  DirectUI *v831; // [rsp+198h] [rbp+98h]
  __int128 v832; // [rsp+1A0h] [rbp+A0h]
  unsigned int v833; // [rsp+1B0h] [rbp+B0h]
  unsigned int v834; // [rsp+1B4h] [rbp+B4h]
  int v835; // [rsp+1B8h] [rbp+B8h] BYREF
  int v836; // [rsp+1C0h] [rbp+C0h]
  unsigned int v837; // [rsp+1C4h] [rbp+C4h] BYREF
  unsigned int v838; // [rsp+1C8h] [rbp+C8h]
  unsigned int v839; // [rsp+1CCh] [rbp+CCh]
  int v840; // [rsp+1D0h] [rbp+D0h] BYREF
  int v841; // [rsp+1D8h] [rbp+D8h]
  int v842; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v843; // [rsp+1E8h] [rbp+E8h]
  int v844; // [rsp+1F0h] [rbp+F0h] BYREF
  unsigned int v845; // [rsp+1F8h] [rbp+F8h]
  unsigned int v846; // [rsp+1FCh] [rbp+FCh] BYREF
  LPVOID v847; // [rsp+200h] [rbp+100h]
  LPVOID v848; // [rsp+208h] [rbp+108h]
  unsigned int v849; // [rsp+210h] [rbp+110h]
  LPVOID lpMem; // [rsp+218h] [rbp+118h]
  unsigned int v851; // [rsp+220h] [rbp+120h]
  int v852; // [rsp+224h] [rbp+124h]
  int v853; // [rsp+228h] [rbp+128h]
  int v854; // [rsp+22Ch] [rbp+12Ch]
  LPVOID v855; // [rsp+230h] [rbp+130h]
  int v856; // [rsp+238h] [rbp+138h]
  int *v857; // [rsp+240h] [rbp+140h] BYREF
  int v858; // [rsp+248h] [rbp+148h]
  unsigned int v859; // [rsp+24Ch] [rbp+14Ch]
  unsigned int v860; // [rsp+250h] [rbp+150h]
  unsigned int v861; // [rsp+254h] [rbp+154h]
  int v862; // [rsp+258h] [rbp+158h]
  int v863; // [rsp+25Ch] [rbp+15Ch]
  int v864; // [rsp+260h] [rbp+160h]
  int v865; // [rsp+264h] [rbp+164h]
  unsigned int v866; // [rsp+268h] [rbp+168h]
  unsigned int v867; // [rsp+26Ch] [rbp+16Ch]
  int v868; // [rsp+270h] [rbp+170h]
  int v869; // [rsp+274h] [rbp+174h]
  size_t Size; // [rsp+278h] [rbp+178h]
  size_t v871; // [rsp+280h] [rbp+180h]
  size_t v872; // [rsp+288h] [rbp+188h]
  size_t v873; // [rsp+290h] [rbp+190h]
  unsigned __int64 v874; // [rsp+298h] [rbp+198h]
  unsigned __int64 v875; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int64 v876; // [rsp+2A8h] [rbp+1A8h]
  unsigned __int64 v877; // [rsp+2B0h] [rbp+1B0h]
  DirectUI *v878; // [rsp+2B8h] [rbp+1B8h]
  unsigned __int64 v879; // [rsp+2C0h] [rbp+1C0h]
  unsigned __int64 v880; // [rsp+2C8h] [rbp+1C8h] BYREF
  void *v881; // [rsp+2D0h] [rbp+1D0h]
  __int64 v882; // [rsp+2D8h] [rbp+1D8h]
  unsigned __int64 v883; // [rsp+2E0h] [rbp+1E0h]
  void *v884; // [rsp+2E8h] [rbp+1E8h]
  void *v885; // [rsp+2F0h] [rbp+1F0h]
  unsigned int v886; // [rsp+2F8h] [rbp+1F8h]
  __int64 *v887; // [rsp+300h] [rbp+200h]
  __int64 v888; // [rsp+308h] [rbp+208h]
  int v889; // [rsp+310h] [rbp+210h]
  void *v890; // [rsp+318h] [rbp+218h]
  __int64 v891; // [rsp+320h] [rbp+220h]
  __int64 *v892; // [rsp+328h] [rbp+228h]
  void *v893; // [rsp+330h] [rbp+230h]
  __int64 v894; // [rsp+338h] [rbp+238h]
  int *v895; // [rsp+340h] [rbp+240h]
  __int64 *v896; // [rsp+348h] [rbp+248h]
  _DWORD *v897; // [rsp+350h] [rbp+250h]
  __int64 *v898; // [rsp+358h] [rbp+258h]
  unsigned int *v899; // [rsp+360h] [rbp+260h]
  __int64 v900; // [rsp+368h] [rbp+268h]
  __int64 *v901; // [rsp+370h] [rbp+270h]
  __int64 *v902; // [rsp+378h] [rbp+278h]
  HMODULE phModule; // [rsp+380h] [rbp+280h] BYREF
  __int64 v904; // [rsp+388h] [rbp+288h]
  void *Src; // [rsp+390h] [rbp+290h]
  __int64 v906; // [rsp+398h] [rbp+298h]
  void *v907; // [rsp+3A0h] [rbp+2A0h]
  __int64 v908; // [rsp+3A8h] [rbp+2A8h]
  _DWORD *v909; // [rsp+3B0h] [rbp+2B0h]
  HMODULE hModule; // [rsp+3B8h] [rbp+2B8h] BYREF
  _QWORD *v911; // [rsp+3C0h] [rbp+2C0h]
  int v912; // [rsp+3C8h] [rbp+2C8h]
  _QWORD v913[2]; // [rsp+3D0h] [rbp+2D0h] BYREF
  unsigned int v914; // [rsp+3E0h] [rbp+2E0h]
  unsigned int v915; // [rsp+3E4h] [rbp+2E4h]
  int v916; // [rsp+3E8h] [rbp+2E8h]
  _QWORD v917[2]; // [rsp+3F0h] [rbp+2F0h] BYREF
  unsigned int v918; // [rsp+400h] [rbp+300h]
  unsigned int v919; // [rsp+404h] [rbp+304h]
  int v920; // [rsp+408h] [rbp+308h]
  __int64 v921; // [rsp+410h] [rbp+310h]
  _QWORD *v922; // [rsp+418h] [rbp+318h]
  int *v923; // [rsp+420h] [rbp+320h]
  unsigned int v924; // [rsp+428h] [rbp+328h] BYREF
  DWORD pcbData; // [rsp+42Ch] [rbp+32Ch] BYREF
  int v926; // [rsp+430h] [rbp+330h] BYREF
  int v927; // [rsp+434h] [rbp+334h]
  CLSID pclsid; // [rsp+438h] [rbp+338h] BYREF
  OLECHAR sz[104]; // [rsp+450h] [rbp+350h] BYREF

  v2 = (CRegistryVerbArray *)(this + 15);
  ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(this[15], a2);
  if ( StrCmpICW(L"runas", ItemPtr + 8) )
  {
    v924 = 4;
    if ( CRegistryVerbArray::GetValue(v2, a2, 0LL, L"SuppressionPolicy", pvData, &v926, &v924) < 0 )
      goto LABEL_3;
    v13 = v926;
  }
  else
  {
    v13 = REST_HIDERUNASVERB;
    v926 = 1073741948;
  }
  if ( SHRestricted(v13) )
    return 1;
LABEL_3:
  v838 = 0;
  pcbData = 200;
  v5 = 0;
  v6 = (HKEY *)g_pfn_DSA_GetItemPtr(*(HDSA *)v2, a2);
  v7 = SHGetValueW(v6[1], 0LL, L"SuppressionPolicyEx", 0LL, sz, &pcbData);
  v8 = v7 < 0;
  if ( v7 > 0 )
    v8 = 1;
  if ( v8 || !sz[0] || CLSIDFromString(sz, &pclsid) < 0 || (v838 = SHWindowsPolicy(&pclsid), (v5 = v838) == 0) )
  {
    pcbData = 200;
    v9 = (HKEY *)g_pfn_DSA_GetItemPtr(*(HDSA *)v2, a2);
    v10 = SHGetValueW(v9[1], 0LL, L"SuppressionSlapiPolicy", 0LL, sz, &pcbData);
    v11 = v10 < 0;
    if ( v10 > 0 )
      v11 = 1;
    if ( !v11 )
    {
      v857 = 0LL;
      v813 = 0;
      v836 = 0;
      v815 = 0LL;
      v827 = 0;
      v843 = 0;
      v14 = LocalAlloc(0x40u, 4uLL);
      SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v815, v14);
      v881 = v815;
      if ( !v815 )
      {
        v20 = -2147024882;
        goto LABEL_1038;
      }
      v784 = 0uLL;
      v15 = 0LL;
      v808 = 0uLL;
      v16 = 0LL;
      Src = &unk_180713620;
      v841 = 0;
      v814 = 0;
      Size = 160LL;
      ProcessHeap = GetProcessHeap();
      v18 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
      v812 = -1;
      v19 = v18;
      v20 = -1073741801;
      if ( !v18 )
      {
        v777 = -1073741801;
        goto LABEL_456;
      }
      memcpy_0(v18, Src, Size);
      v21 = (unsigned int)Size;
      v15 = v19;
      v780 = v19;
      v872 = 8LL;
      v884 = &unk_1807136C0;
      v22 = GetProcessHeap();
      v23 = HeapAlloc(v22, 8u, 8uLL);
      v24 = v23;
      if ( !v23 )
      {
        v777 = -1073741801;
        v16 = 0LL;
        goto LABEL_456;
      }
      memcpy_0(v23, v884, v872);
      v25 = v872;
      v781 = v24;
      v876 = __rdtsc();
      dwBytes[0] = 0;
      v26 = RtlUIntAdd(4u, 4, &dwBytes[1]);
      v27 = v800;
      v20 = v26;
      v777 = v26;
      if ( v26 >= 0 )
        v27 = dwBytes[1];
      v800 = v27;
      if ( v26 < 0 )
        goto LABEL_482;
      v28 = RtlUIntAdd(0, v27, dwBytes);
      v20 = v28 | 0x10000000;
      v777 = v28 | 0x10000000;
      if ( v28 < 0 )
        goto LABEL_482;
      v30 = RtlUIntAdd(v29, v21, &dwBytes[1]);
      v777 = v30;
      v20 = v30;
      if ( v30 >= 0 )
        v31 = dwBytes[1];
      v800 = v31;
      if ( v30 < 0 )
        goto LABEL_482;
      v32 = RtlUIntAdd(dwBytes[0], v31, dwBytes);
      v20 = v34 | v32;
      v777 = v34 | v32;
      if ( (v34 | v32) < 0 )
        goto LABEL_482;
      v35 = RtlUIntAdd(v33, v25, &dwBytes[1]);
      v777 = v35;
      v20 = v35;
      if ( v35 >= 0 )
        v36 = dwBytes[1];
      v800 = v36;
      if ( v35 < 0 )
        goto LABEL_482;
      v37 = RtlUIntAdd(dwBytes[0], v36, dwBytes);
      v20 = v39 | v37;
      v777 = v39 | v37;
      if ( (v39 | v37) < 0 )
        goto LABEL_482;
      v40 = RtlUIntAdd(v38, 8, &dwBytes[1]);
      v777 = v40;
      v20 = v40;
      if ( v40 >= 0 )
        v41 = dwBytes[1];
      v800 = v41;
      if ( v40 < 0 )
        goto LABEL_482;
      v42 = RtlUIntAdd(dwBytes[0], v41, dwBytes);
      v20 = v44 | v42;
      v777 = v44 | v42;
      if ( (v44 | v42) < 0 )
        goto LABEL_482;
      if ( StringCchLengthW(sz, v43, &pcchLength) < 0 )
      {
        v20 = -1073741762;
      }
      else
      {
        v46 = RtlUIntAdd(v45, 2 * ((int)pcchLength + 1), &dwBytes[1]);
        v777 = v46;
        v20 = v46;
        if ( v46 >= 0 )
          v47 = dwBytes[1];
        v800 = v47;
        if ( v46 < 0 )
          goto LABEL_482;
        v48 = RtlUIntAdd(dwBytes[0], v47, dwBytes);
        v20 = v48 | 0x10000000;
        v777 = v48 | 0x10000000;
        if ( v48 < 0 )
          goto LABEL_482;
        v50 = RtlUIntAdd(v49, v49, &dwBytes[1]);
        v777 = v50;
        v20 = v50;
        if ( v50 >= 0 )
          v51 = dwBytes[1];
        v800 = v51;
        if ( v50 < 0 )
          goto LABEL_482;
        v52 = RtlUIntAdd(dwBytes[0], v51, dwBytes);
        v20 = v54 | v52;
        v777 = v54 | v52;
        if ( (v54 | v52) < 0 )
          goto LABEL_482;
        v55 = RtlUIntAdd(v53, v53, &dwBytes[1]);
        v777 = v55;
        v20 = v55;
        if ( v55 >= 0 )
          v56 = dwBytes[1];
        v800 = v56;
        if ( v55 < 0 )
          goto LABEL_482;
        v57 = RtlUIntAdd(dwBytes[0], v56, dwBytes);
        v20 = v58 | v57;
        v777 = v58 | v57;
        if ( (v58 | v57) < 0 )
          goto LABEL_482;
        DWORD1(v784) = dwBytes[0];
        v59 = dwBytes[0];
        v60 = GetProcessHeap();
        v61 = HeapAlloc(v60, 8u, v59);
        if ( v61 )
        {
          *((_QWORD *)&v784 + 1) = v61;
          LODWORD(v784) = 0;
          v835 = 0;
          v63 = 4;
          if ( &v835 )
          {
            v777 = RtlULongLongAdd((unsigned __int64)v61, 4LL, &v802);
            v20 = v777;
            if ( v777 >= 0 )
            {
              if ( v64 + 2 > (unsigned int *)((char *)v64 + DWORD1(v784)) )
              {
LABEL_484:
                v20 = -1073741789;
                goto LABEL_481;
              }
              v65 = v802;
              *v64 = v63;
              *v65 = v835;
              LODWORD(v784) = v784 + 1;
            }
          }
          else
          {
            v20 = -1073741811;
            v777 = -1073741811;
          }
          if ( v20 >= 0 )
          {
            if ( !(_DWORD)v21 )
            {
              v20 = -1073741811;
              v777 = -1073741811;
              goto LABEL_66;
            }
            if ( !*((_QWORD *)&v784 + 1) )
            {
              v388 = RtlUIntAdd(v63, v21, &dwBytes[1]);
              v62 = v819;
              v73 = 0;
              v777 = v388;
              v20 = v388;
              if ( v388 >= 0 )
                v62 = dwBytes[1];
              v819 = v62;
              if ( v388 >= 0 )
              {
                v777 = RtlUIntAdd(DWORD1(v784), v62, (_DWORD *)&v784 + 1);
                v20 = v777;
                if ( v777 >= 0 )
                {
                  LODWORD(v784) = v784 + 1;
LABEL_68:
                  if ( !v25 )
                  {
                    v20 = -1073741811;
                    v777 = -1073741811;
                    goto LABEL_79;
                  }
                  if ( !*((_QWORD *)&v784 + 1) )
                  {
                    v82 = 4LL;
                    v389 = RtlUIntAdd(4u, v25, &dwBytes[1]);
                    v62 = v823;
                    v20 = v389;
                    v777 = v389;
                    if ( v389 >= 0 )
                      v62 = dwBytes[1];
                    v823 = v62;
                    if ( v389 >= 0 )
                    {
                      v777 = RtlUIntAdd(DWORD1(v784), v62, (_DWORD *)&v784 + 1);
                      v20 = v777;
                      if ( v777 >= 0 )
                      {
                        LODWORD(v784) = v784 + 1;
                        goto LABEL_81;
                      }
                    }
LABEL_80:
                    if ( v20 < 0 )
                      goto LABEL_454;
LABEL_81:
                    v880 = v876;
                    if ( &v880 )
                    {
                      if ( *((_QWORD *)&v784 + 1) )
                      {
                        v83 = (int *)*((_QWORD *)&v784 + 1);
                        v783 = *((_QWORD *)&v784 + 1);
                        if ( (_DWORD)v784 )
                        {
                          while ( 1 )
                          {
                            v84 = RtlUIntAdd(v82, *v83, &dwBytes[1]);
                            v777 = v84;
                            v20 = v84;
                            if ( v84 >= 0 )
                              v86 = dwBytes[1];
                            v817 = v86;
                            if ( v84 < 0 )
                              break;
                            v777 = RtlULongLongAdd(v85, v86, &v783);
                            v20 = v777;
                            if ( v777 < 0 )
                              break;
                            v83 = (int *)v783;
                            if ( v87 + 1 >= (unsigned int)v784 )
                              goto LABEL_89;
                          }
                        }
                        else
                        {
LABEL_89:
                          v777 = RtlULongLongAdd((unsigned __int64)v83, v82, &v802);
                          v20 = v777;
                          if ( v777 >= 0 )
                          {
                            if ( (unsigned __int64)(v88 + 3) > *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
                              goto LABEL_507;
                            v89 = v802;
                            *v88 = 8;
                            *v89 = v880;
                            LODWORD(v784) = v784 + 1;
                          }
                        }
                      }
                      else
                      {
                        v390 = RtlUIntAdd(v82, 8, &dwBytes[1]);
                        v62 = v817;
                        v20 = v390;
                        v777 = v390;
                        if ( v390 >= 0 )
                          v62 = dwBytes[1];
                        v817 = v62;
                        if ( v390 >= 0 )
                        {
                          v777 = RtlUIntAdd(DWORD1(v784), v62, (_DWORD *)&v784 + 1);
                          v20 = v777;
                          if ( v777 >= 0 )
                          {
                            LODWORD(v784) = v784 + 1;
                            goto LABEL_93;
                          }
                        }
                      }
                    }
                    else
                    {
                      v20 = -1073741811;
                      v777 = -1073741811;
                    }
                    if ( v20 < 0 )
                      goto LABEL_454;
LABEL_93:
                    if ( StringCchLengthW(sz, v62, &v783) < 0 )
                    {
                      v20 = -1073741762;
                      goto LABEL_453;
                    }
                    v777 = RtlULongLongAdd(v783, 1LL, &v783);
                    v20 = v777;
                    if ( v777 < 0 )
                    {
LABEL_107:
                      if ( v20 < 0 )
                        goto LABEL_454;
                      v844 = v827;
                      if ( &v844 )
                      {
                        if ( *((_QWORD *)&v784 + 1) )
                        {
                          v99 = (int *)*((_QWORD *)&v784 + 1);
                          v783 = *((_QWORD *)&v784 + 1);
                          if ( (_DWORD)v784 )
                          {
                            while ( 1 )
                            {
                              v100 = RtlUIntAdd(v82, *v99, &dwBytes[1]);
                              v777 = v100;
                              v20 = v100;
                              if ( v100 >= 0 )
                                v102 = dwBytes[1];
                              v820 = v102;
                              if ( v100 < 0 )
                                break;
                              v777 = RtlULongLongAdd(v101, v102, &v783);
                              v20 = v777;
                              if ( v777 < 0 )
                                break;
                              v99 = (int *)v783;
                              if ( v103 + 1 >= (unsigned int)v784 )
                                goto LABEL_116;
                            }
                          }
                          else
                          {
LABEL_116:
                            v777 = RtlULongLongAdd((unsigned __int64)v99, v82, &v802);
                            v20 = v777;
                            if ( v777 >= 0 )
                            {
                              if ( (unsigned __int64)(v104 + 2) > *((_QWORD *)&v784 + 1)
                                                                + (unsigned __int64)DWORD1(v784) )
                                goto LABEL_523;
                              v105 = v802;
                              *v104 = v82;
                              *v105 = v844;
                              LODWORD(v784) = v784 + 1;
                            }
                          }
                        }
                        else
                        {
                          v393 = RtlUIntAdd(v82, v82, &dwBytes[1]);
                          v394 = v820;
                          v20 = v393;
                          v777 = v393;
                          if ( v393 >= 0 )
                            v394 = dwBytes[1];
                          v820 = v394;
                          if ( v393 >= 0 )
                          {
                            v777 = RtlUIntAdd(DWORD1(v784), v394, (_DWORD *)&v784 + 1);
                            v20 = v777;
                            if ( v777 >= 0 )
                            {
                              LODWORD(v784) = v784 + 1;
LABEL_120:
                              v840 = v82;
                              if ( !&v840 )
                              {
                                v20 = -1073741811;
                                v777 = -1073741811;
                                goto LABEL_131;
                              }
                              if ( !*((_QWORD *)&v784 + 1) )
                              {
                                v395 = RtlUIntAdd(v82, v82, &dwBytes[1]);
                                v396 = v821;
                                v20 = v395;
                                v777 = v395;
                                if ( v395 >= 0 )
                                  v396 = dwBytes[1];
                                v821 = v396;
                                if ( v395 >= 0 )
                                {
                                  v777 = RtlUIntAdd(DWORD1(v784), v396, (_DWORD *)&v784 + 1);
                                  v20 = v777;
                                  if ( v777 >= 0 )
                                  {
                                    LODWORD(v784) = v784 + 1;
                                    goto LABEL_132;
                                  }
                                }
LABEL_131:
                                if ( v20 < 0 )
                                  goto LABEL_454;
LABEL_132:
                                v113 = RtlUIntAdd(v82, v82, &dwBytes[1]);
                                v115 = v803;
                                v20 = v113;
                                v777 = v113;
                                if ( v113 >= 0 )
                                  v115 = dwBytes[1];
                                v803 = v115;
                                if ( v113 < 0 )
                                  goto LABEL_531;
                                dwBytes[0] = v115;
                                v116 = RtlUIntAdd(v114, 8, &dwBytes[1]);
                                v777 = v116;
                                v118 = v117;
                                v20 = v116;
                                if ( v116 >= 0 )
                                  v118 = dwBytes[1];
                                v803 = v118;
                                if ( v116 < 0 )
                                  goto LABEL_531;
                                v777 = RtlUIntAdd(v117, v118, dwBytes);
                                v20 = v777;
                                if ( v777 < 0 )
                                  goto LABEL_531;
                                v119 = RtlUIntAdd(v82, v82, &dwBytes[1]);
                                v777 = v119;
                                v20 = v119;
                                if ( v119 >= 0 )
                                  v120 = dwBytes[1];
                                v803 = v120;
                                if ( v119 < 0 )
                                  goto LABEL_531;
                                v777 = RtlUIntAdd(dwBytes[0], v120, dwBytes);
                                v20 = v777;
                                if ( v777 < 0 )
                                  goto LABEL_531;
                                v121 = RtlUIntAdd(v82, v82, &dwBytes[1]);
                                v777 = v121;
                                v20 = v121;
                                if ( v121 >= 0 )
                                  v122 = dwBytes[1];
                                v803 = v122;
                                if ( v121 < 0 )
                                  goto LABEL_531;
                                v777 = RtlUIntAdd(dwBytes[0], v122, dwBytes);
                                v20 = v777;
                                if ( v777 < 0 )
                                  goto LABEL_531;
                                v123 = RtlUIntAdd(v82, v82, &dwBytes[1]);
                                v777 = v123;
                                v20 = v123;
                                if ( v123 >= 0 )
                                  v124 = dwBytes[1];
                                v803 = v124;
                                if ( v123 < 0 )
                                  goto LABEL_531;
                                v777 = RtlUIntAdd(dwBytes[0], v124, dwBytes);
                                v20 = v777;
                                if ( v777 < 0 )
                                  goto LABEL_531;
                                v125 = RtlUIntAdd(v82, v82, &dwBytes[1]);
                                v777 = v125;
                                v20 = v125;
                                if ( v125 >= 0 )
                                  v126 = dwBytes[1];
                                v803 = v126;
                                if ( v125 < 0 )
                                {
LABEL_531:
                                  v127 = v924;
                                }
                                else
                                {
                                  v20 = RtlUIntAdd(dwBytes[0], v126, dwBytes);
                                  v777 = v20;
                                  v127 = v924;
                                  if ( v20 >= 0 )
                                    v127 = dwBytes[0];
                                }
                                LODWORD(v792) = v127;
                                if ( v20 < 0 )
                                  goto LABEL_454;
                                v128 = 0LL;
                                v129 = 0LL;
                                v810 = 0LL;
                                v811 = 0LL;
                                v130 = 0LL;
                                v798 = 0;
                                v825 = 0LL;
                                pcchLength = 0LL;
                                v809 = 0;
                                v848 = 0LL;
                                v783 = 0LL;
                                v785 = 0;
                                v874 = __rdtsc();
                                v805 = 8;
                                v132 = RtlUIntAdd(8u, SDWORD1(v784), &v805);
                                if ( v132 >= 0 )
                                {
                                  v134 = (v805 + 7) & 0xFFFFFFF8;
                                  if ( v134 < v805 )
                                  {
                                    v132 = -1073741675;
                                  }
                                  else
                                  {
                                    v805 = (v805 + 7) & 0xFFFFFFF8;
                                    v135 = v134;
                                    v136 = GetProcessHeap();
                                    v137 = (char *)HeapAlloc(v136, 8u, v135);
                                    v133 = 0LL;
                                    v138 = v137;
                                    if ( v137 )
                                    {
                                      *(_QWORD *)&dwBytes[1] = v137;
                                      *(_DWORD *)v137 = v784;
                                      v132 = RtlULongLongAdd((unsigned __int64)v137, 4LL, &dwBytes[1]);
                                      if ( v132 >= 0 )
                                      {
                                        v139 = *(_QWORD *)&dwBytes[1];
                                        **(_DWORD **)&dwBytes[1] = DWORD1(v784);
                                        v132 = RtlULongLongAdd(v139, v131, &dwBytes[1]);
                                        if ( v132 >= 0 )
                                        {
                                          *(_QWORD *)&v138[v805 - 8] = v874;
                                          memcpy_0(*(void **)&dwBytes[1], *((const void **)&v784 + 1), DWORD1(v784));
                                          v128 = v805;
                                          v133 = 0LL;
                                          v811 = v138;
                                          v138 = 0LL;
                                        }
                                      }
                                      if ( v138 )
                                      {
                                        v397 = GetProcessHeap();
                                        HeapFree(v397, 0, v138);
                                        v133 = 0LL;
                                      }
                                      v129 = (unsigned __int8 *)v811;
                                    }
                                    else
                                    {
                                      v132 = -1073741801;
                                      v129 = 0LL;
                                    }
                                  }
                                }
                                v20 = v132 | 0x10000000;
                                v777 = v20;
                                if ( v20 < 0 )
                                  goto LABEL_348;
                                v892 = v133;
                                v140 = v133;
                                v894 = (__int64)v133;
                                v901 = v133;
                                v891 = (__int64)v133;
                                lpMem = v133;
                                v887 = v133;
                                *(_QWORD *)&dwBytes[1] = v133;
                                if ( v129 )
                                {
                                  v806 = (void *)v128;
                                  if ( v128
                                    && (v141 = DirectUI::HAlloc((DirectUI *)(v128 + 8), v131),
                                        v799 = (DirectUI *)v141,
                                        (v142 = (DirectUI *)v141) != 0LL) )
                                  {
                                    v143 = 0;
                                    v144 = 0LL;
                                    v782 = 0;
                                    do
                                      v143 ^= v129[v144++];
                                    while ( v144 < v128 );
                                    v782 = v143;
                                    v145 = -1;
                                    dwBytes[0] = 0;
                                    v146 = v129;
                                    v788 = -1;
                                    v778 = 0;
                                    v147 = 0;
                                    v148 = v141;
                                    v794 = 0;
                                    v149 = v128 & 7;
                                    if ( (v128 & 7) != 0 )
                                    {
                                      dwBytes[0] = 0;
                                      v398 = 0;
                                      v399 = 0;
                                      v400 = 56;
                                      do
                                      {
                                        v401 = *v146;
                                        if ( v147 >= 4 )
                                          v398 |= v401 << v400;
                                        else
                                          v399 |= v401 << (v400 - 32);
                                        ++v146;
                                        ++v147;
                                        v400 -= 8;
                                      }
                                      while ( v147 < v149 );
                                      v778 = v399;
                                      dwBytes[0] = v398;
                                      v402 = v398 ^ 0x90DDC3B0;
                                      v147 = v399 ^ 0xE0E72D5C;
                                      v788 = v402;
                                      v794 = v399 ^ 0xE0E72D5C;
                                      v403 = 0;
                                      if ( (v128 & 7) != 0 )
                                      {
                                        do
                                        {
                                          if ( v403 >= 4 )
                                          {
                                            v402 = __ROL4__(v402, 8);
                                            *v148 = v402;
                                          }
                                          else
                                          {
                                            v147 = __ROL4__(v147, 8);
                                            *v148 = v147;
                                          }
                                          ++v148;
                                          ++v403;
                                        }
                                        while ( v403 < v149 );
                                        v147 = v794;
                                        v402 = v788;
                                      }
                                      v404 = v149 - 4;
                                      if ( v149 - 4 <= 0 )
                                      {
                                        v788 = 0;
                                        v145 = 0;
                                        if ( v404 < 0 )
                                        {
                                          v147 = (unsigned int)v147 >> (-8 * v404) << (-8 * v404);
                                          v794 = v147;
                                        }
                                      }
                                      else
                                      {
                                        v145 = v402 >> (8 * (4 - v404)) << (8 * (4 - v404));
                                        v788 = v145;
                                      }
                                    }
                                    v150 = v128 >> 3;
                                    if ( v128 >> 3 )
                                    {
                                      v151 = dwBytes[0];
                                      v152 = v148 + 7;
                                      v153 = v778;
                                      v154 = v146 + 2;
                                      do
                                      {
                                        v155 = v154[1] | ((*v154 | ((*(v154 - 1) | (*(v154 - 2) << 8)) << 8)) << 8);
                                        v156 = v154[5];
                                        v157 = (v154[4] | ((v154[3] | (v154[2] << 8)) << 8)) << 8;
                                        v154 += 8;
                                        v158 = v156 | v157;
                                        v159 = v158 ^ v145;
                                        v160 = v155 ^ (__ROR4__(v159, 5) + 18333 * __ROL4__(-1972736996 - v159, 11)) ^ v147;
                                        v161 = (47098 * (v160 ^ 0x479D)) ^ __ROR4__(v160, 1) ^ v159;
                                        v162 = __ROR4__(v161, 1) ^ (27676 * __ROL4__(v161 ^ 0x8A6A, 2)) ^ v160;
                                        v163 = (35434 * __ROL4__(v162 ^ 0xB7FA479D, 5) - (v162 >> 8)) ^ v161;
                                        v164 = (v163 >> 1) ^ (18333 * (v163 ^ 0x8A6A)) ^ v162;
                                        v165 = (v164 >> 2) ^ (47098 * __ROL4__(v164 - 18333, 5)) ^ v163;
                                        v166 = (__ROL4__(v165, 14) + 27676 * __ROL4__(v165 ^ 0xB7FA, 1)) ^ v164;
                                        v167 = v165 ^ (v166 - 35434) ^ 0xB7FA479D;
                                        v168 = (47098 * (__ROR4__(v167, 8) - 18333)) ^ v166;
                                        v169 = v168 ^ v167 ^ 0x3D902B81;
                                        v170 = __ROR4__(v169, 9) ^ (27676 * __ROR4__(-1208334435 - v169, 4)) ^ v168;
                                        v171 = ((v170 >> 13) + 35434 * __ROL4__(v170 ^ 0x479D, 6)) ^ v169;
                                        v172 = (v171 >> 15) ^ (18333 * __ROL4__(v171 - 27676, 3)) ^ (v171 + 1972718663) ^ v170;
                                        v173 = (47098 * (v172 - 27676) - (v172 >> 13)) ^ v171;
                                        v174 = __ROR4__(v173, 11) ^ (27676 * __ROR4__(-1208334435 - v173, 9)) ^ v172;
                                        v175 = (v174 + 1208299001) ^ v173;
                                        v176 = (18333 * (v175 ^ 0xB7FA) - __ROR4__(v175, 7)) ^ v174;
                                        v177 = (47098 * __ROL4__(v176 ^ 0x8A6A, 4) - __ROR4__(v176, 16)) ^ v175;
                                        v178 = (__ROR4__(v177, 4) + 27676 * __ROR4__(-1208334435 - v177, 10)) ^ v176;
                                        v179 = __ROR4__(v178, 9) ^ (35434 * __ROR4__(v178 + 1208334435, 4)) ^ v177;
                                        v180 = (18333 * __ROL4__(v179 ^ 0x8A6A6C1C, 8) - __ROL4__(v179, 2)) ^ v178;
                                        v181 = (47098 * __ROR4__(-1972736996 - v180, 11) - __ROR4__(v180, 12)) ^ v179;
                                        v182 = (v181 >> 8) ^ (27676 * (v181 ^ 0xB7FA)) ^ v180;
                                        v794 = v153 ^ v182;
                                        v153 = v155;
                                        v788 = v151 ^ v182 ^ v181 ^ 0x3D902B81;
                                        v151 = v158;
                                        *(v152 - 4) = v794;
                                        v794 = __ROR4__(v794, 8);
                                        *v152 = v788;
                                        v152 += 8;
                                        v788 = __ROR4__(v788, 8);
                                        *(v152 - 13) = v794;
                                        v794 = __ROR4__(v794, 8);
                                        *(v152 - 9) = v788;
                                        v788 = __ROR4__(v788, 8);
                                        *(v152 - 14) = v794;
                                        v794 = __ROR4__(v794, 8);
                                        *(v152 - 10) = v788;
                                        v788 = __ROR4__(v788, 8);
                                        *(v152 - 15) = v794;
                                        *(v152 - 11) = v788;
                                        v147 = __ROR4__(v794, 8);
                                        v145 = __ROR4__(v788, 8);
                                        v794 = v147;
                                        v788 = v145;
                                        --v150;
                                      }
                                      while ( v150 );
                                      v143 = v782;
                                      v140 = *(__int64 **)&dwBytes[1];
                                      v128 = (unsigned __int64)v806;
                                      v142 = v799;
                                    }
                                    v183 = v128 + 8;
                                    *(_QWORD *)((char *)v142 + v128) = v143;
                                    lpMem = v142;
                                    v887 = (__int64 *)(v128 + 8);
                                    v892 = &qword_180713770;
                                    v894 = 8LL;
                                    v891 = 160LL;
                                    v901 = (__int64 *)xmmword_1807136D0;
                                    v184 = GetProcessHeap();
                                    v185 = HeapAlloc(v184, 8u, 0x30uLL);
                                    v186 = v185;
                                    if ( v185 )
                                    {
                                      *v185 = v183;
                                      v187 = GetProcessHeap();
                                      v188 = HeapAlloc(v187, 8u, v183);
                                      if ( v188
                                        && (*((_QWORD *)v186 + 1) = v188,
                                            memcpy_0(v188, v142, v183),
                                            v186[4] = 160,
                                            v189 = GetProcessHeap(),
                                            (v190 = HeapAlloc(v189, 8u, 0xA0uLL)) != 0LL) )
                                      {
                                        *((_QWORD *)v186 + 3) = v190;
                                        *v190 = xmmword_1807136D0[0];
                                        v190[1] = xmmword_1807136D0[1];
                                        v190[2] = xmmword_1807136D0[2];
                                        v190[3] = xmmword_1807136D0[3];
                                        v190[4] = xmmword_1807136D0[4];
                                        v190[5] = xmmword_1807136D0[5];
                                        v190[6] = xmmword_1807136D0[6];
                                        v190[7] = xmmword_1807136D0[7];
                                        v190[8] = xmmword_1807136D0[8];
                                        v190[9] = xmmword_1807136D0[9];
                                        v186[8] = 8;
                                        v191 = GetProcessHeap();
                                        v192 = HeapAlloc(v191, 8u, 8uLL);
                                        v193 = 0LL;
                                        if ( v192 )
                                        {
                                          *((_QWORD *)v186 + 5) = v192;
                                          v140 = (__int64 *)v186;
                                          *v192 = qword_180713770;
                                          v194 = 0;
                                          v186 = 0LL;
                                        }
                                        else
                                        {
                                          v194 = -1073741801;
                                        }
                                      }
                                      else
                                      {
                                        v194 = -1073741801;
                                        v193 = 0LL;
                                      }
                                      if ( v186 )
                                      {
                                        v405 = (void *)*((_QWORD *)v186 + 1);
                                        if ( v405 )
                                        {
                                          v406 = GetProcessHeap();
                                          HeapFree(v406, 0, v405);
                                          *((_QWORD *)v186 + 1) = 0LL;
                                        }
                                        v407 = (void *)*((_QWORD *)v186 + 3);
                                        if ( v407 )
                                        {
                                          v408 = GetProcessHeap();
                                          HeapFree(v408, 0, v407);
                                          *((_QWORD *)v186 + 3) = 0LL;
                                        }
                                        v193 = (void *)*((_QWORD *)v186 + 5);
                                        if ( v193 )
                                        {
                                          v409 = GetProcessHeap();
                                          HeapFree(v409, 0, v193);
                                          v193 = 0LL;
                                          *((_QWORD *)v186 + 5) = 0LL;
                                        }
                                        v410 = GetProcessHeap();
                                        HeapFree(v410, 0, v186);
                                      }
                                    }
                                    else
                                    {
                                      v194 = -1073741801;
                                      v193 = 0LL;
                                    }
                                    v73 = v785;
                                    if ( v194 >= 0 )
                                    {
                                      v848 = v140;
                                      v140 = (__int64 *)v193;
                                    }
                                  }
                                  else
                                  {
                                    v194 = -1073741823;
                                    v193 = 0LL;
                                  }
                                  v195 = lpMem;
                                  if ( lpMem )
                                  {
                                    v196 = GetProcessHeap();
                                    HeapFree(v196, 0, v195);
                                    lpMem = v193;
                                  }
                                  if ( v140 )
                                  {
                                    v411 = (void *)v140[1];
                                    if ( v411 )
                                    {
                                      v412 = GetProcessHeap();
                                      HeapFree(v412, 0, v411);
                                      v140[1] = (__int64)v193;
                                    }
                                    v413 = (void *)v140[3];
                                    if ( v413 )
                                    {
                                      v414 = GetProcessHeap();
                                      HeapFree(v414, 0, v413);
                                      v140[3] = (__int64)v193;
                                    }
                                    v415 = (void *)v140[5];
                                    if ( v415 )
                                    {
                                      v416 = GetProcessHeap();
                                      HeapFree(v416, 0, v415);
                                      v140[5] = (__int64)v193;
                                    }
                                    v417 = GetProcessHeap();
                                    HeapFree(v417, 0, v140);
                                  }
                                  v130 = v783;
                                }
                                else
                                {
                                  v194 = -1073741811;
                                  v193 = 0LL;
                                }
                                v20 = v194 | 0x10000000;
                                v777 = v20;
                                if ( v20 < 0 )
                                  goto LABEL_348;
                                v197 = (const void **)v848;
                                dwBytes[0] = 4;
                                v198 = RtlUIntAdd(4u, *(_DWORD *)v848, dwBytes);
                                if ( v198 < 0
                                  || (v198 = RtlUIntAdd(dwBytes[0], v199, dwBytes), v198 < 0)
                                  || (v198 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v197 + 4), dwBytes), v198 < 0)
                                  || (v198 = RtlUIntAdd(dwBytes[0], v200, dwBytes), v198 < 0) )
                                {
                                  v201 = v822;
                                }
                                else
                                {
                                  v198 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v197 + 8), dwBytes);
                                  v201 = v822;
                                  if ( v198 >= 0 )
                                    v201 = dwBytes[0];
                                  v822 = v201;
                                }
                                if ( v198 >= 0 )
                                {
                                  v202 = v201;
                                  v203 = GetProcessHeap();
                                  v204 = HeapAlloc(v203, 8u, v202);
                                  v205 = v204;
                                  if ( v204 )
                                  {
                                    *(_QWORD *)&dwBytes[1] = v204;
                                    *v204 = *(_DWORD *)v197;
                                    v198 = RtlULongLongAdd((unsigned __int64)v204, 4LL, &dwBytes[1]);
                                    if ( v198 >= 0 )
                                    {
                                      memcpy_0(*(void **)&dwBytes[1], v197[1], *(unsigned int *)v197);
                                      v198 = RtlULongLongAdd(
                                               *(unsigned __int64 *)&dwBytes[1],
                                               *(unsigned int *)v197,
                                               &dwBytes[1]);
                                      if ( v198 >= 0 )
                                      {
                                        v206 = *(_QWORD *)&dwBytes[1];
                                        **(_DWORD **)&dwBytes[1] = *((_DWORD *)v197 + 4);
                                        v198 = RtlULongLongAdd(v206, 4LL, &dwBytes[1]);
                                        if ( v198 >= 0 )
                                        {
                                          memcpy_0(*(void **)&dwBytes[1], v197[3], *((unsigned int *)v197 + 4));
                                          v198 = RtlULongLongAdd(
                                                   *(unsigned __int64 *)&dwBytes[1],
                                                   *((unsigned int *)v197 + 4),
                                                   &dwBytes[1]);
                                          if ( v198 >= 0 )
                                          {
                                            v207 = *(_QWORD *)&dwBytes[1];
                                            **(_DWORD **)&dwBytes[1] = *((_DWORD *)v197 + 8);
                                            v198 = RtlULongLongAdd(v207, 4LL, &dwBytes[1]);
                                            if ( v198 >= 0 )
                                            {
                                              memcpy_0(*(void **)&dwBytes[1], v197[5], *((unsigned int *)v197 + 8));
                                              v198 = RtlULongLongAdd(
                                                       *(unsigned __int64 *)&dwBytes[1],
                                                       *((unsigned int *)v197 + 8),
                                                       &dwBytes[1]);
                                              if ( v198 >= 0 )
                                              {
                                                v73 = v822;
                                                v130 = (size_t)v205;
                                                v783 = (size_t)v205;
                                                v205 = v193;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                    if ( v205 )
                                    {
                                      v418 = GetProcessHeap();
                                      HeapFree(v418, 0, v205);
                                    }
                                  }
                                  else
                                  {
                                    v198 = -1073741801;
                                  }
                                }
                                v20 = v198 | 0x10000000;
                                v777 = v20;
                                if ( v20 < 0 )
                                  goto LABEL_348;
                                v208 = (int)v193;
                                v907 = v193;
                                v869 = (int)v193;
                                v853 = (int)v193;
                                v893 = v193;
                                v824 = 8;
                                v209 = RtlUIntAdd(8u, (int)v792, &v824);
                                v20 = v209 | 0x10000000;
                                v777 = v209 | 0x10000000;
                                if ( v209 >= 0 )
                                {
                                  v211 = (v824 + 7) & 0xFFFFFFF8;
                                  if ( v211 < v824 )
                                  {
                                    v20 = -1073741675;
                                    v777 = -1073741675;
                                  }
                                  else
                                  {
                                    v846 = (v824 + 7) & 0xFFFFFFF8;
                                    v212 = RtlUIntAdd(v211, v210, &v846);
                                    v213 = v833;
                                    v20 = v212;
                                    v777 = v212;
                                    if ( v212 >= 0 )
                                      v213 = v846;
                                    v833 = v213;
                                  }
                                  if ( v20 < 0 )
                                    goto LABEL_348;
                                  if ( *((void **)&v784 + 1) == v193 || (unsigned int)v784 <= 1 )
                                    goto LABEL_571;
                                  v214 = (unsigned int *)*((_QWORD *)&v784 + 1);
                                  *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v784 + 1);
                                  while ( 1 )
                                  {
                                    v215 = *v214;
                                    v777 = RtlULongLongAdd((unsigned __int64)v214, 4LL, &dwBytes[1]);
                                    v20 = v777;
                                    if ( v777 < 0 )
                                      break;
                                    v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v215, &dwBytes[1]);
                                    v20 = v777;
                                    if ( v777 < 0 )
                                      break;
                                    v214 = *(unsigned int **)&dwBytes[1];
                                    if ( v216 != -1 )
                                    {
                                      v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                      v20 = v777;
                                      if ( v777 >= 0 )
                                      {
                                        v218 = *(void **)&dwBytes[1];
                                        v853 = v217;
                                        if ( !v217 )
                                          v218 = v193;
                                        v907 = v218;
                                      }
                                      break;
                                    }
                                  }
                                  if ( v20 < 0 )
                                    goto LABEL_348;
                                  if ( (unsigned int)v784 <= 2 )
                                  {
LABEL_571:
                                    v20 = -1073741811;
                                    v777 = -1073741811;
                                  }
                                  else
                                  {
                                    v219 = (unsigned int *)*((_QWORD *)&v784 + 1);
                                    *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v784 + 1);
                                    while ( 1 )
                                    {
                                      v220 = *v219;
                                      v777 = RtlULongLongAdd((unsigned __int64)v219, 4LL, &dwBytes[1]);
                                      v20 = v777;
                                      if ( v777 < 0 )
                                        break;
                                      v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v220, &dwBytes[1]);
                                      v20 = v777;
                                      if ( v777 < 0 )
                                        break;
                                      v219 = *(unsigned int **)&dwBytes[1];
                                      if ( (unsigned int)(v222 + 1) >= 2 )
                                      {
                                        v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                        v20 = v777;
                                        if ( v777 >= 0 )
                                        {
                                          v224 = *(void **)&dwBytes[1];
                                          v208 = v223;
                                          if ( !v223 )
                                            v224 = v193;
                                          v869 = v223;
                                          v893 = v224;
                                        }
                                        break;
                                      }
                                    }
                                    if ( v20 < 0 )
                                      goto LABEL_348;
                                    dwBytes[0] = 4;
                                    v777 = RtlUIntAdd(4u, v221, dwBytes);
                                    v20 = v777;
                                    if ( v777 < 0
                                      || (v777 = RtlUIntAdd(dwBytes[0], v225, dwBytes), v20 = v777, v777 < 0)
                                      || (v777 = RtlUIntAdd(dwBytes[0], v226, dwBytes), v20 = v777, v777 < 0)
                                      || (v777 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v20 = v777, v777 < 0) )
                                    {
                                      v227 = v834;
                                    }
                                    else
                                    {
                                      v20 = RtlUIntAdd(dwBytes[0], v208, dwBytes);
                                      v777 = v20;
                                      v227 = v834;
                                      if ( v20 >= 0 )
                                        v227 = dwBytes[0];
                                      v834 = v227;
                                    }
                                    if ( v20 < 0 )
                                      goto LABEL_348;
                                    if ( v227 > 0x400000 )
                                    {
                                      v20 = -2147418113;
                                      goto LABEL_347;
                                    }
                                    v798 = v227;
                                  }
                                }
                                if ( v20 < 0 )
                                  goto LABEL_348;
                                v228 = v798;
                                v229 = (int)v193;
                                v230 = GetProcessHeap();
                                v231 = (unsigned int *)HeapAlloc(v230, 8u, v228);
                                if ( v231 )
                                {
                                  v232 = v231;
                                  v810 = v231;
                                }
                                else
                                {
                                  v232 = (unsigned int *)v810;
                                  v229 = -1073741801;
                                }
                                v20 = v229 | 0x10000000;
                                v777 = v20;
                                if ( v20 < 0 )
                                  goto LABEL_348;
                                if ( !v130 || !v232 )
                                {
                                  v20 = -2147024809;
                                  goto LABEL_347;
                                }
                                if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
                                  && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
                                {
                                  v919 = v798;
                                  v917[0] = v130;
                                  v918 = v73;
                                  v917[1] = v232;
                                  v920 = 0;
                                  v234 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(
                                           134LL,
                                           v917,
                                           32LL,
                                           0LL);
                                  v235 = v798;
                                  v20 = v234 | 0x10000000;
                                  if ( v234 >= 0 )
                                    v235 = v919;
                                  v798 = v235;
                                }
                                else
                                {
                                  LastError = GetLastError();
                                  v777 = LastError;
                                  v20 = LastError;
                                  if ( LastError > 0 )
                                  {
                                    v20 = (unsigned __int16)LastError | 0x80070000;
                                    v777 = v20;
                                  }
                                  v235 = v798;
                                  if ( v20 < 0 )
                                    goto LABEL_257;
                                  v20 = -2147467259;
                                }
                                v777 = v20;
LABEL_257:
                                if ( v20 != -805306333 )
                                {
                                  if ( v20 < 0 )
                                    goto LABEL_348;
                                  v236 = 0LL;
                                  if ( (unsigned int)v235 < 4 )
                                    goto LABEL_581;
                                  v237 = *v232;
                                  v238 = v232 + 1;
                                  if ( v232 + 1 >= v232 )
                                  {
                                    if ( (int)v235 - 4 < (unsigned int)v237 )
                                      goto LABEL_581;
                                    v239 = (unsigned int *)((char *)v238 + v237);
                                    if ( (unsigned int *)((char *)v238 + v237) >= v238
                                      && (unsigned int)v237 < 0xFFFFFFFC )
                                    {
                                      if ( (unsigned int)(v235 - (v237 + 4)) < 4 )
                                        goto LABEL_581;
                                      v240 = *v239;
                                      v241 = v239 + 1;
                                      v806 = v239 + 1;
                                      if ( v239 + 1 >= v239 )
                                      {
                                        v242 = v237 + 8;
                                        if ( (int)v237 + 8 >= (unsigned int)(v237 + 4) )
                                        {
                                          if ( (unsigned int)v235 - v242 < (unsigned int)v240 )
                                            goto LABEL_581;
                                          v243 = (unsigned int *)((char *)v241 + v240);
                                          if ( (unsigned int *)((char *)v241 + v240) >= v241 )
                                          {
                                            v244 = v240 + v242;
                                            if ( (unsigned int)v240 + v242 >= v242 )
                                            {
                                              if ( (unsigned int)v235 - v244 < 4 )
                                                goto LABEL_581;
                                              v245 = *v243;
                                              v792 = v243 + 1;
                                              if ( v243 + 1 >= v243 )
                                              {
                                                v246 = v244 + 4;
                                                if ( v244 + 4 >= v244 )
                                                {
                                                  if ( (unsigned int)v235 - v246 < (unsigned int)v245 )
                                                    goto LABEL_581;
                                                  if ( (unsigned int)v245 + v246 >= v246 )
                                                  {
                                                    if ( (_DWORD)v235 == (_DWORD)v245 + v246
                                                      && (unsigned int)(v237 + v245 + v240) + 12LL == (unsigned int)v235 )
                                                    {
                                                      v247 = GetProcessHeap();
                                                      v248 = HeapAlloc(v247, 8u, 0x30uLL);
                                                      if ( !v248 )
                                                      {
                                                        v249 = -1073741801;
LABEL_289:
                                                        if ( v249 >= 0 )
                                                        {
                                                          v825 = v236;
                                                          v236 = 0LL;
                                                        }
                                                        if ( v236 )
                                                        {
                                                          v427 = (void *)v236[1];
                                                          if ( v427 )
                                                          {
                                                            v428 = GetProcessHeap();
                                                            HeapFree(v428, 0, v427);
                                                            v236[1] = 0LL;
                                                          }
                                                          v429 = (void *)v236[3];
                                                          if ( v429 )
                                                          {
                                                            v430 = GetProcessHeap();
                                                            HeapFree(v430, 0, v429);
                                                            v236[3] = 0LL;
                                                          }
                                                          v431 = (void *)v236[5];
                                                          if ( v431 )
                                                          {
                                                            v432 = GetProcessHeap();
                                                            HeapFree(v432, 0, v431);
                                                            v236[5] = 0LL;
                                                          }
                                                          v433 = GetProcessHeap();
                                                          HeapFree(v433, 0, v236);
                                                        }
LABEL_292:
                                                        v20 = v249 | 0x10000000;
                                                        v777 = v20;
                                                        if ( v20 < 0 )
                                                          goto LABEL_348;
                                                        v258 = 0LL;
                                                        v830 = 0LL;
                                                        v259 = 0;
                                                        v878 = 0LL;
                                                        if ( !v825
                                                          || (v260 = (unsigned __int8 *)*((_QWORD *)v825 + 1),
                                                              (v792 = v260) == 0LL)
                                                          || !*(_DWORD *)v825 )
                                                        {
                                                          v259 = -1073741811;
                                                          goto LABEL_315;
                                                        }
                                                        v261 = *(unsigned int *)v825;
                                                        dwBytes[1] = 0;
                                                        if ( !v261 )
                                                          goto LABEL_620;
                                                        v262 = (DirectUI *)(v261 - 8);
                                                        v799 = v262;
                                                        v263 = DirectUI::HAlloc(v262, v235);
                                                        v806 = v263;
                                                        v265 = (DirectUI *)v263;
                                                        if ( !v263 )
                                                        {
                                                          v258 = v830;
                                                          goto LABEL_620;
                                                        }
                                                        v791 = 0;
                                                        LOBYTE(v264) = 0;
                                                        v266 = v260;
                                                        v782 = 0;
                                                        v267 = v263;
                                                        v268 = 0;
                                                        v269 = 0;
                                                        v270 = (unsigned __int8)v262 & 7;
                                                        if ( ((unsigned __int8)v262 & 7) != 0 )
                                                        {
                                                          v786 = -1;
                                                          v434 = 0;
                                                          dwBytes[0] = 0;
                                                          v785 = 0;
                                                          v435 = 56;
                                                          do
                                                          {
                                                            v436 = *v266;
                                                            if ( v269 >= 4 )
                                                              v434 |= v436 << v435;
                                                            else
                                                              v268 |= v436 << (v435 - 32);
                                                            ++v266;
                                                            ++v269;
                                                            v435 -= 8;
                                                          }
                                                          while ( v269 < v270 );
                                                          v785 = v268;
                                                          dwBytes[0] = v434;
                                                          v268 ^= 0x9612A092;
                                                          v437 = v434 ^ 0xEDC2E29B;
                                                          v791 = v268;
                                                          v786 = v434 ^ 0xEDC2E29B;
                                                          v438 = 0;
                                                          if ( ((unsigned __int8)v262 & 7) != 0 )
                                                          {
                                                            do
                                                            {
                                                              if ( v438 >= 4 )
                                                              {
                                                                v437 = __ROL4__(v437, 8);
                                                                *v267 = v437;
                                                              }
                                                              else
                                                              {
                                                                v268 = __ROL4__(v268, 8);
                                                                *v267 = v268;
                                                              }
                                                              ++v267;
                                                              ++v438;
                                                            }
                                                            while ( v438 < v270 );
                                                            v268 = v791;
                                                            v437 = v786;
                                                          }
                                                          v439 = v270 - 4;
                                                          if ( v270 - 4 <= 0 )
                                                          {
                                                            v269 = 0;
                                                            v786 = 0;
                                                            if ( v439 < 0 )
                                                            {
                                                              v268 = v268 >> (-8 * v439) << (-8 * v439);
                                                              v791 = v268;
                                                            }
LABEL_301:
                                                            v271 = (unsigned __int64)v262 >> 3;
                                                            if ( (unsigned __int64)v262 >> 3 )
                                                            {
                                                              LODWORD(v264) = dwBytes[0];
                                                              v272 = v267 + 7;
                                                              v273 = v785;
                                                              v274 = v266 + 2;
                                                              do
                                                              {
                                                                v275 = *(v274 - 1) | (*(v274 - 2) << 8);
                                                                v276 = v274[2] << 8;
                                                                v277 = *v274;
                                                                v274 += 8;
                                                                v278 = *(v274 - 7) | ((v277 | (v275 << 8)) << 8);
                                                                v279 = v278 ^ v268;
                                                                v280 = *(v274 - 3) | ((*(v274 - 4) | ((*(v274 - 5) | v276) << 8)) << 8);
                                                                v281 = v279 ^ v280 ^ v269 ^ 0xA1FA10AF;
                                                                v282 = (__ROL4__(v281, 10)
                                                                      + 3869 * __ROL4__(v281 + 1510006862, 5)) ^ v279;
                                                                v283 = (42495 * __ROR4__(v282 + 67440413, 9)
                                                                      - __ROL4__(v282, 2)) ^ v281;
                                                                v284 = (8114 * (v283 - 3869) - (v283 >> 13)) ^ v282;
                                                                v285 = (1029 * __ROL4__(v284 ^ 0xA5FF, 6)
                                                                      - __ROL4__(v284, 2)) ^ v283;
                                                                v286 = (67440413 - (v285 ^ 0xA5FF1FB2)) ^ v284;
                                                                v287 = (42495 * (v286 ^ 0xF1D)) ^ __ROR4__(v286, 6) ^ v285;
                                                                v288 = (__ROL4__(v287, 2)
                                                                      + 8114 * __ROR4__(v287 + 67440413, 15)) ^ v286;
                                                                v289 = (1029 * __ROR4__(v288 + 1510006862, 14)
                                                                      - __ROL4__(v288, 8)) ^ v287;
                                                                v290 = __ROR4__(v289, 10) ^ (3869
                                                                                           * __ROR4__(
                                                                                               v289 ^ 0xA5FF1FB2,
                                                                                               12)) ^ v288;
                                                                v291 = (v290 >> 10) ^ (42495 * (v290 ^ 0x405)) ^ v289;
                                                                v292 = (1029 * (__ROR4__(~v291, 5) + 8114)) ^ v290;
                                                                v293 = v292 ^ v291 ^ 0xA1FA10AF;
                                                                v294 = (__ROR4__(v293, 16)
                                                                      + 3869 * __ROL4__(v293 - 1510006862, 13)) ^ v292;
                                                                v295 = (42495 * __ROR4__(v294 - 67440413, 6)
                                                                      - __ROR4__(v294, 4)) ^ v293;
                                                                v296 = (8114 * __ROR4__(67440413 - v295, 8)
                                                                      - __ROR4__(v295, 10)) ^ v294;
                                                                v297 = (1029 * (v296 ^ 0x1FB2) + __ROR4__(v296, 11)) ^ v295;
                                                                v298 = v296 ^ (v297 - 3869) ^ 0xA5FF1FB2;
                                                                v299 = (42495 * (v296 ^ (v297 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v298, 7) ^ v297;
                                                                v300 = ((v299 >> 5) + 8114 * (v299 ^ 0xA5FF)) ^ v298;
                                                                v301 = (1029 * (v300 ^ 0xF1D) - __ROR4__(v300, 11)) ^ v299;
                                                                v302 = (__ROL4__(v301, 2)
                                                                      + 3869 * __ROR4__(v301 + 1510006862, 9)) ^ v300;
                                                                v303 = (v302 >> 14) ^ (42495 * (v302 ^ 0xF1D)) ^ v301;
                                                                v786 = (unsigned int)v264 ^ v303;
                                                                v264 = (void *)v280;
                                                                v304 = v273 ^ (8114 * __ROL4__(v303 ^ 0x4050F1D, 5)
                                                                             - (v303 >> 2));
                                                                v273 = v278;
                                                                v791 = v304 ^ v302;
                                                                *(v272 - 4) = v304 ^ v302;
                                                                v791 = __ROR4__(v791, 8);
                                                                *v272 = v786;
                                                                v272 += 8;
                                                                v786 = __ROR4__(v786, 8);
                                                                *(v272 - 13) = v791;
                                                                v791 = __ROR4__(v791, 8);
                                                                *(v272 - 9) = v786;
                                                                v786 = __ROR4__(v786, 8);
                                                                *(v272 - 14) = v791;
                                                                v791 = __ROR4__(v791, 8);
                                                                *(v272 - 10) = v786;
                                                                v786 = __ROR4__(v786, 8);
                                                                *(v272 - 15) = v791;
                                                                *(v272 - 11) = v786;
                                                                v268 = __ROR4__(v791, 8);
                                                                v269 = __ROR4__(v786, 8);
                                                                v791 = v268;
                                                                v786 = v269;
                                                                --v271;
                                                              }
                                                              while ( v271 );
                                                              LOBYTE(v264) = v782;
                                                              v259 = 0;
                                                              v262 = v799;
                                                              v265 = (DirectUI *)v806;
                                                            }
                                                            v305 = 0LL;
                                                            if ( v262 )
                                                            {
                                                              do
                                                                LOBYTE(v264) = *((_BYTE *)v265 + v305++) ^ (unsigned __int8)v264;
                                                              while ( v305 < (unsigned __int64)v262 );
                                                            }
                                                            if ( (unsigned __int8)v264 == *(_QWORD *)((char *)v792 + (_QWORD)v262) )
                                                            {
                                                              v306 = dwBytes[1];
                                                              v258 = v265;
                                                              v830 = v265;
                                                              v265 = 0LL;
                                                              v878 = v262;
                                                            }
                                                            else
                                                            {
                                                              v258 = v830;
                                                              v306 = -1073425151;
                                                            }
                                                            if ( v265 )
                                                            {
                                                              DirectUI::HFree(v265, v264);
                                                              v258 = v830;
                                                            }
                                                            if ( v306 >= 0 )
                                                            {
                                                              pcchLength = (size_t)v258;
                                                              v258 = 0LL;
                                                              v830 = 0LL;
                                                              v809 = (unsigned int)v878;
                                                              goto LABEL_313;
                                                            }
LABEL_620:
                                                            v259 = -1073741823;
LABEL_313:
                                                            if ( v258 )
                                                            {
                                                              v440 = GetProcessHeap();
                                                              HeapFree(v440, 0, v258);
                                                              v830 = 0LL;
                                                            }
LABEL_315:
                                                            v20 = v259 | 0x10000000;
                                                            v777 = v20;
                                                            if ( v20 < 0 )
                                                              goto LABEL_348;
                                                            dwBytes[0] = 0;
                                                            *(_QWORD *)&dwBytes[1] = pcchLength;
                                                            if ( v809 >= 4 )
                                                            {
                                                              LODWORD(v792) = *(_DWORD *)pcchLength;
                                                              v308 = RtlULongLongAdd(pcchLength, 4LL, &dwBytes[1]);
                                                              if ( v308 < 0 )
                                                                goto LABEL_346;
                                                              v308 = RtlUIntAdd(0, v307, dwBytes);
                                                              if ( v308 < 0 )
                                                                goto LABEL_346;
                                                              if ( v809 - dwBytes[0] >= v310 )
                                                              {
                                                                v311 = (unsigned int)**(_DWORD **)&dwBytes[1];
                                                                v308 = RtlULongLongAdd(
                                                                         *(unsigned __int64 *)&dwBytes[1],
                                                                         v309,
                                                                         &dwBytes[1]);
                                                                if ( v308 < 0 )
                                                                  goto LABEL_346;
                                                                v308 = RtlUIntAdd(dwBytes[0], v312, dwBytes);
                                                                if ( v308 < 0 )
                                                                  goto LABEL_346;
                                                                if ( v809 - dwBytes[0] >= (unsigned int)v311 )
                                                                {
                                                                  v308 = RtlUIntAdd(dwBytes[0], v311, dwBytes);
                                                                  if ( v308 < 0 )
                                                                    goto LABEL_346;
                                                                  v315 = *(DirectUI **)&dwBytes[1];
                                                                  if ( v313 + (unsigned __int64)v809 >= *(_QWORD *)&dwBytes[1] + v311
                                                                    && v809 + v313 - *(_QWORD *)&dwBytes[1] - v311 < 8 )
                                                                  {
                                                                    v316 = v314;
                                                                    v308 = (int)v314;
                                                                    v317 = (unsigned int)v314;
                                                                    if ( !*(_QWORD *)&dwBytes[1] )
                                                                      goto LABEL_338;
                                                                    v308 = RtlULongLongAdd(
                                                                             *(unsigned __int64 *)&dwBytes[1],
                                                                             (unsigned int)v311,
                                                                             &v799);
                                                                    if ( v308 < 0 )
                                                                      goto LABEL_344;
                                                                    v319 = (unsigned __int64)v799;
                                                                    if ( v315 < v799 )
                                                                    {
                                                                      do
                                                                      {
                                                                        v308 = RtlULongLongAdd(
                                                                                 (unsigned __int64)v318,
                                                                                 4LL,
                                                                                 &v799);
                                                                        if ( v308 < 0 )
                                                                          goto LABEL_344;
                                                                        if ( (unsigned __int64)v799 > v321 )
                                                                          goto LABEL_621;
                                                                        v322 = RtlUIntAdd(4u, *v320, &dwBytes[1]);
                                                                        v308 = v322;
                                                                        if ( v322 >= 0 )
                                                                          v324 = dwBytes[1];
                                                                        v860 = v324;
                                                                        if ( v322 < 0 )
                                                                          goto LABEL_346;
                                                                        v308 = RtlULongLongAdd(v323, v324, &v806);
                                                                        if ( v308 < 0 )
                                                                          goto LABEL_344;
                                                                        v318 = v806;
                                                                        if ( (unsigned __int64)v806 > v319 )
                                                                          goto LABEL_621;
                                                                        ++v317;
                                                                      }
                                                                      while ( (unsigned __int64)v806 < v319 );
                                                                    }
                                                                    if ( v318 == (void *)v319 )
                                                                    {
LABEL_338:
                                                                      if ( (_DWORD)v311 )
                                                                      {
                                                                        v325 = GetProcessHeap();
                                                                        v316 = HeapAlloc(v325, 8u, v311);
                                                                        if ( !v316 )
                                                                        {
                                                                          v308 = -1073741801;
                                                                          goto LABEL_344;
                                                                        }
                                                                        v308 = 0;
                                                                      }
                                                                      if ( v315 )
                                                                        memcpy_0(v316, v315, v311);
                                                                      *((_QWORD *)&v808 + 1) = v316;
                                                                      *(_QWORD *)&v808 = __PAIR64__(v311, v317);
LABEL_344:
                                                                      if ( v308 < 0 || (_DWORD)v792 == (_DWORD)v808 )
                                                                        goto LABEL_346;
                                                                      goto LABEL_623;
                                                                    }
LABEL_621:
                                                                    v308 = -1073741811;
LABEL_346:
                                                                    v20 = v308 | 0x10000000;
LABEL_347:
                                                                    v777 = v20;
                                                                    goto LABEL_348;
                                                                  }
                                                                }
                                                              }
                                                            }
LABEL_623:
                                                            v308 = -1073741762;
                                                            goto LABEL_346;
                                                          }
                                                          v269 = v437 >> (8 * (4 - v439)) << (8 * (4 - v439));
                                                        }
                                                        else
                                                        {
                                                          dwBytes[0] = -1;
                                                          v785 = 0;
                                                        }
                                                        v786 = v269;
                                                        goto LABEL_301;
                                                      }
                                                      v249 = 0;
                                                      if ( v810 == (LPVOID)-4LL )
                                                      {
                                                        *(_DWORD *)v248 = 0;
                                                        v248[1] = 0LL;
                                                      }
                                                      else
                                                      {
                                                        *(_DWORD *)v248 = v237;
                                                        v250 = GetProcessHeap();
                                                        v251 = HeapAlloc(v250, 8u, (unsigned int)v237);
                                                        if ( !v251 )
                                                          goto LABEL_583;
                                                        v248[1] = v251;
                                                        memcpy_0(v251, (char *)v810 + 4, (unsigned int)v237);
                                                      }
                                                      v252 = v806;
                                                      if ( v806 )
                                                      {
                                                        *((_DWORD *)v248 + 4) = v240;
                                                        v253 = GetProcessHeap();
                                                        v254 = HeapAlloc(v253, 8u, v240);
                                                        if ( !v254 )
                                                          goto LABEL_583;
                                                        v248[3] = v254;
                                                        v249 = 0;
                                                        memcpy_0(v254, v252, v240);
                                                      }
                                                      else
                                                      {
                                                        *((_DWORD *)v248 + 4) = 0;
                                                        v248[3] = 0LL;
                                                      }
                                                      v255 = v792;
                                                      if ( !v792 )
                                                      {
                                                        *((_DWORD *)v248 + 8) = 0;
                                                        v248[5] = 0LL;
                                                        goto LABEL_287;
                                                      }
                                                      *((_DWORD *)v248 + 8) = v245;
                                                      v256 = GetProcessHeap();
                                                      v257 = HeapAlloc(v256, 8u, v245);
                                                      if ( v257 )
                                                      {
                                                        v248[5] = v257;
                                                        v249 = 0;
                                                        memcpy_0(v257, v255, v245);
LABEL_287:
                                                        v236 = v248;
                                                        v248 = 0LL;
                                                        goto LABEL_288;
                                                      }
LABEL_583:
                                                      v249 = -1073741801;
LABEL_288:
                                                      if ( v248 )
                                                      {
                                                        v420 = (void *)v248[1];
                                                        if ( v420 )
                                                        {
                                                          v421 = GetProcessHeap();
                                                          HeapFree(v421, 0, v420);
                                                          v248[1] = 0LL;
                                                        }
                                                        v422 = (void *)v248[3];
                                                        if ( v422 )
                                                        {
                                                          v423 = GetProcessHeap();
                                                          HeapFree(v423, 0, v422);
                                                          v248[3] = 0LL;
                                                        }
                                                        v424 = (void *)v248[5];
                                                        if ( v424 )
                                                        {
                                                          v425 = GetProcessHeap();
                                                          HeapFree(v425, 0, v424);
                                                          v248[5] = 0LL;
                                                        }
                                                        v426 = GetProcessHeap();
                                                        HeapFree(v426, 0, v248);
                                                      }
                                                      goto LABEL_289;
                                                    }
LABEL_581:
                                                    v249 = -1073741762;
                                                    goto LABEL_292;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v249 = -1073741675;
                                  goto LABEL_292;
                                }
                                v20 = -2147024774;
                                v777 = -2147024774;
LABEL_348:
                                v326 = v811;
                                if ( v811 )
                                {
                                  v327 = GetProcessHeap();
                                  HeapFree(v327, 0, v326);
                                }
                                v328 = v848;
                                if ( v848 )
                                {
                                  v329 = (void *)*((_QWORD *)v848 + 1);
                                  if ( v329 )
                                  {
                                    v330 = GetProcessHeap();
                                    HeapFree(v330, 0, v329);
                                    v328[1] = 0LL;
                                  }
                                  v331 = (void *)v328[3];
                                  if ( v331 )
                                  {
                                    v332 = GetProcessHeap();
                                    HeapFree(v332, 0, v331);
                                    v328[3] = 0LL;
                                  }
                                  v333 = (void *)v328[5];
                                  if ( v333 )
                                  {
                                    v334 = GetProcessHeap();
                                    HeapFree(v334, 0, v333);
                                    v328[5] = 0LL;
                                  }
                                  v335 = GetProcessHeap();
                                  HeapFree(v335, 0, v328);
                                  v848 = 0LL;
                                }
                                v336 = (void *)v783;
                                if ( v783 )
                                {
                                  v337 = GetProcessHeap();
                                  HeapFree(v337, 0, v336);
                                }
                                v338 = v810;
                                if ( v810 )
                                {
                                  v339 = GetProcessHeap();
                                  HeapFree(v339, 0, v338);
                                }
                                v340 = v825;
                                if ( v825 )
                                {
                                  v341 = (void *)*((_QWORD *)v825 + 1);
                                  if ( v341 )
                                  {
                                    v342 = GetProcessHeap();
                                    HeapFree(v342, 0, v341);
                                    v340[1] = 0LL;
                                  }
                                  v343 = (void *)v340[3];
                                  if ( v343 )
                                  {
                                    v344 = GetProcessHeap();
                                    HeapFree(v344, 0, v343);
                                    v340[3] = 0LL;
                                  }
                                  v345 = (void *)v340[5];
                                  if ( v345 )
                                  {
                                    v346 = GetProcessHeap();
                                    HeapFree(v346, 0, v345);
                                    v340[5] = 0LL;
                                  }
                                  v347 = GetProcessHeap();
                                  HeapFree(v347, 0, v340);
                                }
                                v348 = (void *)pcchLength;
                                if ( pcchLength )
                                {
                                  v349 = GetProcessHeap();
                                  HeapFree(v349, 0, v348);
                                }
                                if ( v20 < 0 )
                                  goto LABEL_454;
                                if ( !(_DWORD)v808 )
                                  goto LABEL_624;
                                if ( *((_QWORD *)&v808 + 1) )
                                {
                                  pcchLength = *((_QWORD *)&v808 + 1);
                                  v777 = RtlULongLongAdd(*((unsigned __int64 *)&v808 + 1), 4LL, &pcchLength);
                                  v20 = v777;
                                  if ( v777 < 0 )
                                  {
                                    v350 = v852;
                                    v351 = v895;
                                  }
                                  else
                                  {
                                    v351 = (int *)pcchLength;
                                    v852 = v350;
                                    if ( !v350 )
                                      v351 = 0LL;
                                    v895 = v351;
                                  }
                                  if ( v777 < 0 )
                                    goto LABEL_454;
                                  if ( v350 != 4 )
                                    goto LABEL_507;
                                  v814 = *v351;
                                }
                                else
                                {
                                  v20 = -1073741811;
                                  v777 = -1073741811;
                                }
                                if ( v20 < 0 )
                                  goto LABEL_454;
                                v20 = v814;
                                if ( v814 == -805306333 )
                                  v20 = -2147024774;
                                v777 = v20;
                                v814 = v20;
                                if ( v20 != -2147024774 && v20 < 0 )
                                  goto LABEL_454;
                                if ( (_DWORD)v808 != 6 )
                                {
LABEL_624:
                                  v20 = -1073425151;
                                  goto LABEL_453;
                                }
                                if ( *((_QWORD *)&v808 + 1) )
                                {
                                  v352 = *((_QWORD *)&v808 + 1);
                                  *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v808 + 1);
                                  do
                                  {
                                    v777 = RtlULongLongAdd(v352, 4LL, &dwBytes[1]);
                                    v20 = v777;
                                    if ( v777 < 0 )
                                      goto LABEL_628;
                                    v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v353, &dwBytes[1]);
                                    v20 = v777;
                                    if ( v777 < 0 )
                                      goto LABEL_628;
                                    v352 = *(_QWORD *)&dwBytes[1];
                                  }
                                  while ( v354 == -1 );
                                  v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                  v20 = v777;
                                  if ( v777 < 0 )
                                  {
LABEL_628:
                                    v355 = v868;
                                    v356 = v911;
                                    goto LABEL_397;
                                  }
                                  v356 = *(_QWORD **)&dwBytes[1];
                                  v868 = v355;
                                  if ( !v355 )
                                    v356 = 0LL;
                                  v911 = v356;
LABEL_397:
                                  if ( v20 < 0 )
                                    goto LABEL_454;
                                  if ( v355 != 8 )
                                    goto LABEL_507;
                                  v888 = *v356;
                                }
                                else
                                {
                                  v20 = -1073741811;
                                  v777 = -1073741811;
                                }
                                if ( v20 < 0 )
                                  goto LABEL_454;
                                if ( *((_QWORD *)&v808 + 1) )
                                {
                                  v357 = *((_QWORD *)&v808 + 1);
                                  *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v808 + 1);
                                  do
                                  {
                                    v777 = RtlULongLongAdd(v357, 4LL, &dwBytes[1]);
                                    v20 = v777;
                                    if ( v777 < 0 )
                                      goto LABEL_630;
                                    v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v358, &dwBytes[1]);
                                    v20 = v777;
                                    if ( v777 < 0 )
                                      goto LABEL_630;
                                    v357 = *(_QWORD *)&dwBytes[1];
                                  }
                                  while ( (unsigned int)(v359 + 1) < 2 );
                                  v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                  v20 = v777;
                                  if ( v777 < 0 )
                                  {
LABEL_630:
                                    v360 = v854;
                                    v361 = v897;
                                    goto LABEL_410;
                                  }
                                  v361 = *(_DWORD **)&dwBytes[1];
                                  v854 = v360;
                                  if ( !v360 )
                                    v361 = 0LL;
                                  v897 = v361;
LABEL_410:
                                  if ( v20 < 0 )
                                    goto LABEL_454;
                                  if ( v360 != 4 )
                                    goto LABEL_507;
                                  v864 = *v361;
                                }
                                else
                                {
                                  v20 = -1073741811;
                                  v777 = -1073741811;
                                }
                                if ( v20 < 0 )
                                  goto LABEL_454;
                                if ( !*((_QWORD *)&v808 + 1) )
                                {
                                  v20 = -1073741811;
                                  goto LABEL_453;
                                }
                                v362 = *((_QWORD *)&v808 + 1);
                                *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v808 + 1);
                                while ( 1 )
                                {
                                  v777 = RtlULongLongAdd(v362, 4LL, &dwBytes[1]);
                                  v20 = v777;
                                  if ( v777 < 0 )
                                    break;
                                  v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v363, &dwBytes[1]);
                                  v20 = v777;
                                  if ( v777 < 0 )
                                    break;
                                  v362 = *(_QWORD *)&dwBytes[1];
                                  if ( (unsigned int)(v364 + 1) >= 3 )
                                  {
                                    v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                    v20 = v777;
                                    if ( v777 >= 0 )
                                    {
                                      v366 = *(_QWORD *)&dwBytes[1];
                                      v862 = v365;
                                      if ( !v365 )
                                        v366 = 0LL;
                                      v882 = v366;
                                    }
                                    break;
                                  }
                                }
                                if ( v20 < 0 )
                                  goto LABEL_454;
                                v367 = (unsigned int *)*((_QWORD *)&v808 + 1);
                                *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v808 + 1);
                                do
                                {
                                  v368 = *v367;
                                  v777 = RtlULongLongAdd((unsigned __int64)v367, 4LL, &dwBytes[1]);
                                  v20 = v777;
                                  if ( v777 < 0 )
                                    goto LABEL_633;
                                  v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v368, &dwBytes[1]);
                                  v20 = v777;
                                  if ( v777 < 0 )
                                    goto LABEL_633;
                                  v367 = *(unsigned int **)&dwBytes[1];
                                }
                                while ( (unsigned int)(v369 + 1) < 4 );
                                v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                v20 = v777;
                                if ( v777 < 0 )
                                {
LABEL_633:
                                  v370 = v856;
                                  v371 = v899;
                                  goto LABEL_432;
                                }
                                v371 = *(unsigned int **)&dwBytes[1];
                                v856 = v370;
                                if ( !v370 )
                                  v371 = 0LL;
                                v899 = v371;
LABEL_432:
                                if ( v20 < 0 )
                                {
                                  v372 = v866;
                                  goto LABEL_435;
                                }
                                if ( v370 == 4 )
                                {
                                  v372 = *v371;
                                  v866 = *v371;
LABEL_435:
                                  if ( v20 < 0 )
                                    goto LABEL_454;
                                  v373 = (unsigned int *)*((_QWORD *)&v808 + 1);
                                  *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v808 + 1);
                                  do
                                  {
                                    v374 = *v373;
                                    v777 = RtlULongLongAdd((unsigned __int64)v373, 4LL, &dwBytes[1]);
                                    v20 = v777;
                                    if ( v777 < 0 )
                                      goto LABEL_635;
                                    v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v374, &dwBytes[1]);
                                    v20 = v777;
                                    if ( v777 < 0 )
                                      goto LABEL_635;
                                    v373 = *(unsigned int **)&dwBytes[1];
                                  }
                                  while ( (unsigned int)(v377 + 1) < 5 );
                                  v777 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                  v20 = v777;
                                  if ( v777 < 0 )
                                  {
LABEL_635:
                                    v378 = v858;
                                    v379 = v909;
                                    goto LABEL_444;
                                  }
                                  v379 = *(_DWORD **)&dwBytes[1];
                                  v858 = v378;
                                  if ( !v378 )
                                    v379 = 0LL;
                                  v909 = v379;
LABEL_444:
                                  if ( v20 < 0 )
                                  {
                                    v380 = v841;
LABEL_447:
                                    if ( v20 >= 0 )
                                    {
                                      if ( v876 == v888 )
                                      {
                                        v836 = v864;
                                        v843 = v372;
                                        v827 = v380;
                                        if ( v372 > 4 || v375 > 4 )
                                        {
                                          v20 = -2147024774;
                                          v777 = -2147024774;
                                          goto LABEL_454;
                                        }
                                        memcpy_0(v881, v376, v375);
                                        if ( v814 )
                                          v20 = v814;
                                        goto LABEL_453;
                                      }
                                      goto LABEL_624;
                                    }
LABEL_454:
                                    v16 = v781;
LABEL_455:
                                    v15 = v780;
                                    goto LABEL_456;
                                  }
                                  if ( v378 == 4 )
                                  {
                                    v380 = *v379;
                                    v841 = *v379;
                                    goto LABEL_447;
                                  }
                                }
LABEL_507:
                                v20 = -1073741789;
LABEL_453:
                                v777 = v20;
                                goto LABEL_454;
                              }
                              v106 = (int *)*((_QWORD *)&v784 + 1);
                              v783 = *((_QWORD *)&v784 + 1);
                              if ( (_DWORD)v784 )
                              {
                                do
                                {
                                  v107 = RtlUIntAdd(v82, *v106, &dwBytes[1]);
                                  v777 = v107;
                                  v20 = v107;
                                  if ( v107 >= 0 )
                                    v109 = dwBytes[1];
                                  v821 = v109;
                                  if ( v107 < 0 )
                                    goto LABEL_131;
                                  v777 = RtlULongLongAdd(v108, v109, &v783);
                                  v20 = v777;
                                  if ( v777 < 0 )
                                    goto LABEL_131;
                                  v106 = (int *)v783;
                                }
                                while ( v110 + 1 < (unsigned int)v784 );
                              }
                              v777 = RtlULongLongAdd((unsigned __int64)v106, v82, &v802);
                              v20 = v777;
                              if ( v777 < 0 )
                                goto LABEL_131;
                              if ( (unsigned __int64)(v111 + 2) <= *((_QWORD *)&v784 + 1)
                                                                 + (unsigned __int64)DWORD1(v784) )
                              {
                                v112 = v802;
                                *v111 = v82;
                                *v112 = v840;
                                LODWORD(v784) = v784 + 1;
                                goto LABEL_131;
                              }
LABEL_523:
                              v20 = -1073741789;
                              v777 = -1073741789;
                              goto LABEL_454;
                            }
                          }
                        }
                      }
                      else
                      {
                        v20 = -1073741811;
                        v777 = -1073741811;
                      }
                      if ( v20 < 0 )
                        goto LABEL_454;
                      goto LABEL_120;
                    }
                    v90 = 2 * v783;
                    if ( sz )
                    {
                      if ( v90 )
                        goto LABEL_97;
                    }
                    else if ( !v90 )
                    {
LABEL_97:
                      if ( *((_QWORD *)&v784 + 1) )
                      {
                        v91 = 0;
                        v92 = (int *)*((_QWORD *)&v784 + 1);
                        v783 = *((_QWORD *)&v784 + 1);
                        if ( (_DWORD)v784 )
                        {
                          while ( 1 )
                          {
                            v93 = RtlUIntAdd(v82, *v92, &dwBytes[1]);
                            v777 = v93;
                            v20 = v93;
                            if ( v93 >= 0 )
                              v95 = dwBytes[1];
                            v818 = v95;
                            if ( v93 < 0 )
                              break;
                            v777 = RtlULongLongAdd(v94, v95, &v783);
                            v20 = v777;
                            if ( v777 < 0 )
                              break;
                            v92 = (int *)v783;
                            if ( ++v91 >= (unsigned int)v784 )
                              goto LABEL_104;
                          }
                        }
                        else
                        {
LABEL_104:
                          v777 = RtlULongLongAdd((unsigned __int64)v92, v82, &v802);
                          v20 = v777;
                          if ( v777 >= 0 )
                          {
                            if ( (unsigned __int64)v96 + v97 + 4 > *((_QWORD *)&v784 + 1)
                                                                 + (unsigned __int64)DWORD1(v784) )
                            {
                              v20 = -1073741789;
                              v777 = -1073741789;
                            }
                            else
                            {
                              v98 = v802;
                              *v96 = v97;
                              memcpy_0(v98, sz, (unsigned int)v97);
                              LODWORD(v784) = v784 + 1;
                            }
                          }
                        }
                      }
                      else
                      {
                        v391 = RtlUIntAdd(v82, v90, &dwBytes[1]);
                        v392 = v818;
                        v20 = v391;
                        v777 = v391;
                        if ( v391 >= 0 )
                          v392 = dwBytes[1];
                        v818 = v392;
                        if ( v391 >= 0 )
                        {
                          v777 = RtlUIntAdd(DWORD1(v784), v392, (_DWORD *)&v784 + 1);
                          v20 = v777;
                          if ( v777 >= 0 )
                          {
                            LODWORD(v784) = v784 + 1;
                            v20 = 0;
                            v777 = 0;
                          }
                        }
                      }
                      goto LABEL_107;
                    }
                    v20 = -1073741811;
                    v777 = -1073741811;
                    goto LABEL_107;
                  }
                  v74 = (int *)*((_QWORD *)&v784 + 1);
                  v783 = *((_QWORD *)&v784 + 1);
                  if ( (_DWORD)v784 )
                  {
                    while ( 1 )
                    {
                      v75 = RtlUIntAdd(4u, *v74, &dwBytes[1]);
                      v777 = v75;
                      v20 = v75;
                      if ( v75 >= 0 )
                        v78 = dwBytes[1];
                      v823 = v78;
                      if ( v75 < 0 )
                        break;
                      v777 = RtlULongLongAdd(v77, v78, &v783);
                      v20 = v777;
                      if ( v777 < 0 )
                        goto LABEL_79;
                      v74 = (int *)v783;
                      if ( v79 + 1 >= (unsigned int)v784 )
                        goto LABEL_76;
                    }
                    v82 = v76;
                    goto LABEL_80;
                  }
LABEL_76:
                  v777 = RtlULongLongAdd((unsigned __int64)v74, 4LL, &v802);
                  v20 = v777;
                  if ( v777 < 0 )
                  {
                    v82 = v62;
                    goto LABEL_80;
                  }
                  if ( (unsigned __int64)v80 + v25 + 4 <= *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
                  {
                    v81 = v802;
                    *v80 = v25;
                    memcpy_0(v81, v24, v25);
                    LODWORD(v784) = v784 + 1;
LABEL_79:
                    v82 = 4LL;
                    goto LABEL_80;
                  }
                  v20 = -1073741789;
                  v777 = -1073741789;
LABEL_498:
                  v16 = v24;
                  goto LABEL_455;
                }
              }
LABEL_67:
              if ( v20 < 0 )
                goto LABEL_498;
              goto LABEL_68;
            }
            v66 = (int *)*((_QWORD *)&v784 + 1);
            v783 = *((_QWORD *)&v784 + 1);
            if ( (_DWORD)v784 )
            {
              do
              {
                v67 = RtlUIntAdd(4u, *v66, &dwBytes[1]);
                v777 = v67;
                v20 = v67;
                if ( v67 >= 0 )
                  v69 = dwBytes[1];
                v819 = v69;
                if ( v67 < 0 )
                  goto LABEL_66;
                v777 = RtlULongLongAdd(v68, v69, &v783);
                v20 = v777;
                if ( v777 < 0 )
                  goto LABEL_66;
                v66 = (int *)v783;
              }
              while ( v70 + 1 < (unsigned int)v784 );
            }
            v777 = RtlULongLongAdd((unsigned __int64)v66, 4LL, &v802);
            v20 = v777;
            if ( v777 < 0 )
            {
LABEL_66:
              v73 = 0;
              goto LABEL_67;
            }
            if ( (unsigned __int64)v71 + v21 + 4 <= *((_QWORD *)&v784 + 1) + (unsigned __int64)DWORD1(v784) )
            {
              v72 = v802;
              *v71 = v21;
              memcpy_0(v72, v19, v21);
              LODWORD(v784) = v784 + 1;
              goto LABEL_66;
            }
            goto LABEL_484;
          }
LABEL_482:
          v15 = v19;
          v16 = v24;
LABEL_456:
          v381 = (void *)*((_QWORD *)&v784 + 1);
          *(_QWORD *)&v784 = 0LL;
          if ( *((_QWORD *)&v784 + 1) )
          {
            v382 = GetProcessHeap();
            HeapFree(v382, 0, v381);
            *((_QWORD *)&v784 + 1) = 0LL;
          }
          v383 = (void *)*((_QWORD *)&v808 + 1);
          *(_QWORD *)&v808 = 0LL;
          if ( *((_QWORD *)&v808 + 1) )
          {
            v384 = GetProcessHeap();
            HeapFree(v384, 0, v383);
            *((_QWORD *)&v808 + 1) = 0LL;
          }
          if ( v15 )
          {
            v385 = GetProcessHeap();
            HeapFree(v385, 0, v15);
          }
          if ( v16 )
          {
            v386 = GetProcessHeap();
            HeapFree(v386, 0, v16);
          }
          if ( v20 >= 0 )
          {
            if ( !v827 )
            {
LABEL_466:
              v387 = v836;
              v886 = v843;
              v857 = (int *)v881;
              v815 = 0LL;
              goto LABEL_467;
            }
            v780 = 0LL;
            v795 = 0uLL;
            v441 = 0LL;
            v442 = 0LL;
            v832 = 0uLL;
            v816 = 0;
            v890 = &unk_180713620;
            v871 = 160LL;
            v443 = GetProcessHeap();
            v444 = HeapAlloc(v443, 8u, 0xA0uLL);
            v445 = v444;
            if ( !v444 )
            {
LABEL_1030:
              v770 = (void *)*((_QWORD *)&v795 + 1);
              *(_QWORD *)&v795 = 0LL;
              if ( *((_QWORD *)&v795 + 1) )
              {
                v771 = GetProcessHeap();
                HeapFree(v771, 0, v770);
                *((_QWORD *)&v795 + 1) = 0LL;
              }
              v772 = (void *)*((_QWORD *)&v832 + 1);
              *(_QWORD *)&v832 = 0LL;
              if ( *((_QWORD *)&v832 + 1) )
              {
                v773 = GetProcessHeap();
                HeapFree(v773, 0, v772);
                *((_QWORD *)&v832 + 1) = 0LL;
              }
              if ( v441 )
              {
                v774 = GetProcessHeap();
                HeapFree(v774, 0, v441);
              }
              if ( v442 )
              {
                v775 = GetProcessHeap();
                HeapFree(v775, 0, v442);
              }
              goto LABEL_466;
            }
            memcpy_0(v444, v890, v871);
            v446 = (unsigned int)v871;
            v441 = v445;
            v781 = v445;
            v873 = 8LL;
            v885 = &unk_1807136C0;
            v447 = GetProcessHeap();
            v448 = HeapAlloc(v447, 8u, 8uLL);
            v449 = v448;
            if ( !v448 )
            {
              v442 = v780;
              goto LABEL_1030;
            }
            memcpy_0(v448, v885, v873);
            v450 = v873;
            v780 = v449;
            v883 = __rdtsc();
            dwBytes[0] = 0;
            if ( (int)RtlUIntAdd(4u, 4, &dwBytes[1]) < 0 )
              goto LABEL_653;
            v829 = dwBytes[1];
            if ( (int)RtlUIntAdd(0, dwBytes[1], dwBytes) < 0 )
              goto LABEL_653;
            if ( (int)RtlUIntAdd(v451, v446, &dwBytes[1]) < 0 )
              goto LABEL_653;
            v829 = dwBytes[1];
            v452 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
            if ( (v454 | v452) < 0 )
              goto LABEL_653;
            if ( (int)RtlUIntAdd(v453, v450, &dwBytes[1]) < 0 )
              goto LABEL_653;
            v829 = dwBytes[1];
            v455 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
            if ( (v457 | v455) < 0 )
              goto LABEL_653;
            if ( (int)RtlUIntAdd(v456, 8, &dwBytes[1]) < 0 )
              goto LABEL_653;
            v829 = dwBytes[1];
            v458 = RtlUIntAdd(dwBytes[0], dwBytes[1], dwBytes);
            if ( (v459 | v458) < 0 )
              goto LABEL_653;
            DWORD1(v795) = dwBytes[0];
            v460 = dwBytes[0];
            v461 = GetProcessHeap();
            v462 = HeapAlloc(v461, 8u, v460);
            v463 = 0LL;
            if ( !v462 )
              goto LABEL_653;
            *((_QWORD *)&v795 + 1) = v462;
            LODWORD(v795) = 0;
            v842 = 4;
            if ( &v842 )
            {
              v464 = RtlULongLongAdd((unsigned __int64)v462, 4LL, &v802);
              if ( v464 < 0 || v465 + 2 > (_DWORD *)((char *)v465 + DWORD1(v795)) )
                goto LABEL_653;
              v466 = v802;
              *v465 = 4;
              *v466 = v842;
              LODWORD(v795) = v795 + 1;
            }
            else
            {
              v464 = -1073741811;
            }
            if ( v464 < 0 )
              goto LABEL_653;
            if ( (_DWORD)v446 )
            {
              if ( *((_QWORD *)&v795 + 1) == v463 )
              {
                if ( (int)RtlUIntAdd(4u, v446, &dwBytes[1]) < 0 )
                  goto LABEL_653;
                v851 = dwBytes[1];
                if ( (int)RtlUIntAdd(DWORD1(v795), dwBytes[1], (_DWORD *)&v795 + 1) < 0 )
                  goto LABEL_653;
                LODWORD(v795) = v795 + 1;
                goto LABEL_670;
              }
              v467 = (int *)*((_QWORD *)&v795 + 1);
              pcchLength = *((_QWORD *)&v795 + 1);
              if ( (unsigned int)v795 > (unsigned int)v463 )
              {
                while ( (int)RtlUIntAdd(4u, *v467, &dwBytes[1]) >= 0 )
                {
                  v851 = dwBytes[1];
                  if ( (int)RtlULongLongAdd(v468, dwBytes[1], &pcchLength) < 0 )
                    break;
                  v467 = (int *)pcchLength;
                  if ( v469 + 1 >= (unsigned int)v795 )
                    goto LABEL_665;
                }
                goto LABEL_653;
              }
LABEL_665:
              v470 = RtlULongLongAdd((unsigned __int64)v467, 4LL, &v802);
              if ( v470 < 0
                || (unsigned __int64)v471 + v446 + 4 > *((_QWORD *)&v795 + 1) + (unsigned __int64)DWORD1(v795) )
              {
                goto LABEL_653;
              }
              v472 = v802;
              *v471 = v446;
              memcpy_0(v472, v445, v446);
              LODWORD(v795) = v795 + 1;
              v463 = 0LL;
            }
            else
            {
              v470 = -1073741811;
            }
            if ( v470 < 0 )
              goto LABEL_653;
LABEL_670:
            if ( v450 )
            {
              if ( *((_QWORD *)&v795 + 1) == v463 )
              {
                if ( (int)RtlUIntAdd(4u, v450, &dwBytes[1]) < 0 )
                  goto LABEL_653;
                v849 = dwBytes[1];
                if ( (int)RtlUIntAdd(DWORD1(v795), dwBytes[1], (_DWORD *)&v795 + 1) < 0 )
                  goto LABEL_653;
                LODWORD(v795) = v795 + 1;
LABEL_684:
                v875 = v883;
                if ( !&v875 )
                {
                  v482 = -1073741811;
LABEL_697:
                  if ( v482 >= 0 )
                    goto LABEL_698;
                  goto LABEL_653;
                }
                if ( *((_QWORD *)&v795 + 1) == v463 )
                {
                  if ( (int)RtlUIntAdd(4u, 8, &dwBytes[1]) >= 0 )
                  {
                    v859 = dwBytes[1];
                    if ( (int)RtlUIntAdd(DWORD1(v795), dwBytes[1], (_DWORD *)&v795 + 1) >= 0 )
                    {
                      LODWORD(v795) = v795 + 1;
LABEL_698:
                      if ( (int)RtlUIntAdd(4u, 4, &dwBytes[1]) >= 0 )
                      {
                        v861 = dwBytes[1];
                        if ( (int)RtlUIntAdd(v485, 8, &v792) >= 0 )
                        {
                          v861 = (unsigned int)v792;
                          if ( (int)RtlUIntAdd(v486, (int)v792, &dwBytes[1]) >= 0 )
                          {
                            v488 = v487;
                            v847 = v487;
                            v810 = v487;
                            v489 = (unsigned int)v487;
                            pcchLength = (size_t)v487;
                            v490 = (unsigned int)v487;
                            LODWORD(v792) = (_DWORD)v487;
                            v811 = v487;
                            v797 = (unsigned int)v487;
                            v825 = v487;
                            v815 = v487;
                            v807 = (unsigned int)v487;
                            v877 = __rdtsc();
                            v804 = 8;
                            v492 = RtlUIntAdd(8u, SDWORD1(v795), &v804);
                            if ( v492 >= 0 )
                            {
                              v494 = (v804 + 7) & 0xFFFFFFF8;
                              if ( v494 >= v804 )
                              {
                                v804 = (v804 + 7) & 0xFFFFFFF8;
                                v495 = v494;
                                v496 = GetProcessHeap();
                                v497 = (char *)HeapAlloc(v496, 8u, v495);
                                v493 = 0LL;
                                v498 = v497;
                                if ( v497 )
                                {
                                  v783 = (size_t)v497;
                                  *(_DWORD *)v497 = v795;
                                  v492 = RtlULongLongAdd((unsigned __int64)v497, 4LL, &v783);
                                  if ( v492 >= 0 )
                                  {
                                    v499 = v783;
                                    *(_DWORD *)v783 = DWORD1(v795);
                                    v492 = RtlULongLongAdd(v499, v491, &v783);
                                    if ( v492 >= 0 )
                                    {
                                      *(_QWORD *)&v498[v804 - 8] = v877;
                                      memcpy_0((void *)v783, *((const void **)&v795 + 1), DWORD1(v795));
                                      v489 = v804;
                                      v493 = 0LL;
                                      v810 = v498;
                                      v498 = 0LL;
                                    }
                                  }
                                  if ( v498 )
                                  {
                                    v500 = GetProcessHeap();
                                    HeapFree(v500, 0, v498);
                                    v493 = 0LL;
                                  }
                                }
                                else
                                {
                                  v492 = -1073741801;
                                }
                                v488 = (unsigned __int8 *)v810;
                              }
                              else
                              {
                                v492 = -1073741675;
                              }
                            }
                            v501 = v492 | 0x10000000;
                            if ( v501 < 0 )
                              goto LABEL_985;
                            v898 = v493;
                            v502 = v493;
                            v900 = (__int64)v493;
                            v902 = v493;
                            v904 = (__int64)v493;
                            v855 = v493;
                            v896 = v493;
                            v806 = v493;
                            if ( v488 )
                            {
                              v504 = v489;
                              v783 = v489;
                              if ( v489
                                && (v505 = DirectUI::HAlloc((DirectUI *)(v489 + 8LL), v491),
                                    v801 = v505,
                                    (v506 = v505) != 0LL) )
                              {
                                v507 = 0;
                                v508 = 0LL;
                                v782 = 0;
                                if ( v504 )
                                {
                                  do
                                    v507 ^= v488[v508++];
                                  while ( v508 < v504 );
                                  v782 = v507;
                                }
                                v509 = -1;
                                v785 = 0;
                                v510 = v488;
                                v789 = -1;
                                dwBytes[0] = 0;
                                v511 = 0;
                                v512 = v505;
                                v793 = 0;
                                v513 = v504 & 7;
                                if ( (v504 & 7) != 0 )
                                {
                                  v785 = 0;
                                  dwBytes[0] = 0;
                                  v514 = 0;
                                  v515 = 56;
                                  do
                                  {
                                    v516 = *v510;
                                    if ( v511 >= 4 )
                                    {
                                      v517 = dwBytes[0];
                                      v514 |= v516 << v515;
                                    }
                                    else
                                    {
                                      v517 = (v516 << (v515 - 32)) | dwBytes[0];
                                      dwBytes[0] = v517;
                                    }
                                    ++v510;
                                    ++v511;
                                    v515 -= 8;
                                  }
                                  while ( v511 < v513 );
                                  v785 = v514;
                                  v518 = v514 ^ 0x90DDC3B0;
                                  v511 = v517 ^ 0xE0E72D5C;
                                  v789 = v518;
                                  v793 = v517 ^ 0xE0E72D5C;
                                  v519 = 0;
                                  if ( (v504 & 7) != 0 )
                                  {
                                    do
                                    {
                                      if ( v519 >= 4 )
                                      {
                                        v518 = __ROL4__(v518, 8);
                                        *v512 = v518;
                                      }
                                      else
                                      {
                                        v511 = __ROL4__(v511, 8);
                                        *v512 = v511;
                                      }
                                      ++v512;
                                      ++v519;
                                    }
                                    while ( v519 < v513 );
                                    v511 = v793;
                                    v518 = v789;
                                  }
                                  v520 = v513 - 4;
                                  if ( v513 - 4 <= 0 )
                                  {
                                    v789 = 0;
                                    v509 = 0;
                                    if ( v520 < 0 )
                                    {
                                      v511 = (unsigned int)v511 >> (-8 * v520) << (-8 * v520);
                                      v793 = v511;
                                    }
                                  }
                                  else
                                  {
                                    v509 = v518 >> (8 * (4 - v520)) << (8 * (4 - v520));
                                    v789 = v509;
                                  }
                                }
                                v521 = v504 >> 3;
                                if ( v504 >> 3 )
                                {
                                  v522 = v785;
                                  v523 = v512 + 7;
                                  v524 = dwBytes[0];
                                  v525 = v510 + 2;
                                  v526 = v521;
                                  do
                                  {
                                    v527 = *(v525 - 1) | (*(v525 - 2) << 8);
                                    v528 = v525[2] << 8;
                                    v529 = *v525;
                                    v525 += 8;
                                    v530 = *(v525 - 7) | ((v529 | (v527 << 8)) << 8);
                                    v531 = *(v525 - 3) | ((*(v525 - 4) | ((*(v525 - 5) | v528) << 8)) << 8);
                                    v532 = v531 ^ v509;
                                    v533 = v530 ^ (__ROR4__(v532, 5) + 18333 * __ROL4__(-1972736996 - v532, 11)) ^ v511;
                                    v534 = (47098 * (v533 ^ 0x479D)) ^ __ROR4__(v533, 1) ^ v532;
                                    v535 = __ROR4__(v534, 1) ^ (27676 * __ROL4__(v534 ^ 0x8A6A, 2)) ^ v533;
                                    v536 = (35434 * __ROL4__(v535 ^ 0xB7FA479D, 5) - (v535 >> 8)) ^ v534;
                                    v537 = (v536 >> 1) ^ (18333 * (v536 ^ 0x8A6A)) ^ v535;
                                    v538 = (v537 >> 2) ^ (47098 * __ROL4__(v537 - 18333, 5)) ^ v536;
                                    v539 = (__ROL4__(v538, 14) + 27676 * __ROL4__(v538 ^ 0xB7FA, 1)) ^ v537;
                                    v540 = v538 ^ (v539 - 35434) ^ 0xB7FA479D;
                                    v541 = (47098 * (__ROR4__(v540, 8) - 18333)) ^ v539;
                                    v542 = v541 ^ v540 ^ 0x3D902B81;
                                    v543 = __ROR4__(v542, 9) ^ (27676 * __ROR4__(-1208334435 - v542, 4)) ^ v541;
                                    v544 = ((v543 >> 13) + 35434 * __ROL4__(v543 ^ 0x479D, 6)) ^ v542;
                                    v545 = (v544 >> 15) ^ (18333 * __ROL4__(v544 - 27676, 3)) ^ (v544 + 1972718663) ^ v543;
                                    v546 = (47098 * (v545 - 27676) - (v545 >> 13)) ^ v544;
                                    v547 = __ROR4__(v546, 11) ^ (27676 * __ROR4__(-1208334435 - v546, 9)) ^ v545;
                                    v548 = (v547 + 1208299001) ^ v546;
                                    v549 = (18333 * (v548 ^ 0xB7FA) - __ROR4__(v548, 7)) ^ v547;
                                    v550 = (47098 * __ROL4__(v549 ^ 0x8A6A, 4) - __ROR4__(v549, 16)) ^ v548;
                                    v551 = (__ROR4__(v550, 4) + 27676 * __ROR4__(-1208334435 - v550, 10)) ^ v549;
                                    v552 = __ROR4__(v551, 9) ^ (35434 * __ROR4__(v551 + 1208334435, 4)) ^ v550;
                                    v553 = (18333 * __ROL4__(v552 ^ 0x8A6A6C1C, 8) - __ROL4__(v552, 2)) ^ v551;
                                    v554 = (47098 * __ROR4__(-1972736996 - v553, 11) - __ROR4__(v553, 12)) ^ v552;
                                    v555 = (v554 >> 8) ^ (27676 * (v554 ^ 0xB7FA)) ^ v553;
                                    v793 = v524 ^ v555;
                                    v524 = v530;
                                    v789 = v522 ^ v555 ^ v554 ^ 0x3D902B81;
                                    v522 = v531;
                                    *(v523 - 4) = v793;
                                    v793 = __ROR4__(v793, 8);
                                    *v523 = v789;
                                    v789 = __ROR4__(v789, 8);
                                    *(v523 - 5) = v793;
                                    v793 = __ROR4__(v793, 8);
                                    *(v523 - 1) = v789;
                                    v789 = __ROR4__(v789, 8);
                                    *(v523 - 6) = v793;
                                    v793 = __ROR4__(v793, 8);
                                    *(v523 - 2) = v789;
                                    v789 = __ROR4__(v789, 8);
                                    *(v523 - 7) = v793;
                                    *(v523 - 3) = v789;
                                    v523 += 8;
                                    v511 = __ROR4__(v793, 8);
                                    v509 = __ROR4__(v789, 8);
                                    v793 = v511;
                                    v789 = v509;
                                    --v526;
                                  }
                                  while ( v526 );
                                  v507 = v782;
                                  v20 = v777;
                                  v502 = v806;
                                  v504 = v783;
                                  v506 = v801;
                                }
                                v556 = v504 + 8;
                                *(_QWORD *)&v506[v504] = v507;
                                v855 = v506;
                                v896 = (__int64 *)(v504 + 8);
                                v898 = &qword_180713770;
                                v900 = 8LL;
                                v904 = 160LL;
                                v902 = (__int64 *)xmmword_1807136D0;
                                v557 = GetProcessHeap();
                                v558 = HeapAlloc(v557, 8u, 0x30uLL);
                                v559 = v558;
                                if ( v558 )
                                {
                                  *v558 = v556;
                                  v560 = GetProcessHeap();
                                  v561 = HeapAlloc(v560, 8u, v556);
                                  if ( !v561 )
                                    goto LABEL_746;
                                  *((_QWORD *)v559 + 1) = v561;
                                  memcpy_0(v561, v506, v556);
                                  v559[4] = 160;
                                  v562 = GetProcessHeap();
                                  v563 = HeapAlloc(v562, 8u, 0xA0uLL);
                                  if ( !v563 )
                                    goto LABEL_746;
                                  *((_QWORD *)v559 + 3) = v563;
                                  *v563 = xmmword_1807136D0[0];
                                  v563[1] = xmmword_1807136D0[1];
                                  v563[2] = xmmword_1807136D0[2];
                                  v563[3] = xmmword_1807136D0[3];
                                  v563[4] = xmmword_1807136D0[4];
                                  v563[5] = xmmword_1807136D0[5];
                                  v563[6] = xmmword_1807136D0[6];
                                  v563[7] = xmmword_1807136D0[7];
                                  v563[8] = xmmword_1807136D0[8];
                                  v563[9] = xmmword_1807136D0[9];
                                  v559[8] = 8;
                                  v564 = GetProcessHeap();
                                  v565 = HeapAlloc(v564, 8u, 8uLL);
                                  if ( v565 )
                                  {
                                    *((_QWORD *)v559 + 5) = v565;
                                    v502 = v559;
                                    *v565 = qword_180713770;
                                    v503 = 0;
                                    v559 = 0LL;
                                  }
                                  else
                                  {
LABEL_746:
                                    v503 = -1073741801;
                                  }
                                  if ( v559 )
                                  {
                                    v566 = (void *)*((_QWORD *)v559 + 1);
                                    if ( v566 )
                                    {
                                      v567 = GetProcessHeap();
                                      HeapFree(v567, 0, v566);
                                      *((_QWORD *)v559 + 1) = 0LL;
                                    }
                                    v568 = (void *)*((_QWORD *)v559 + 3);
                                    if ( v568 )
                                    {
                                      v569 = GetProcessHeap();
                                      HeapFree(v569, 0, v568);
                                      *((_QWORD *)v559 + 3) = 0LL;
                                    }
                                    v570 = (void *)*((_QWORD *)v559 + 5);
                                    if ( v570 )
                                    {
                                      v571 = GetProcessHeap();
                                      HeapFree(v571, 0, v570);
                                      *((_QWORD *)v559 + 5) = 0LL;
                                    }
                                    v572 = GetProcessHeap();
                                    HeapFree(v572, 0, v559);
                                  }
                                }
                                else
                                {
                                  v503 = -1073741801;
                                }
                                if ( v503 >= 0 )
                                {
                                  v847 = v502;
                                  v502 = 0LL;
                                }
                              }
                              else
                              {
                                v503 = -1073741823;
                              }
                              v573 = v855;
                              if ( v855 )
                              {
                                v574 = GetProcessHeap();
                                HeapFree(v574, 0, v573);
                                v855 = 0LL;
                              }
                              if ( v502 )
                              {
                                v575 = (void *)v502[1];
                                if ( v575 )
                                {
                                  v576 = GetProcessHeap();
                                  HeapFree(v576, 0, v575);
                                  v502[1] = 0LL;
                                }
                                v577 = (void *)v502[3];
                                if ( v577 )
                                {
                                  v578 = GetProcessHeap();
                                  HeapFree(v578, 0, v577);
                                  v502[3] = 0LL;
                                }
                                v579 = (void *)v502[5];
                                if ( v579 )
                                {
                                  v580 = GetProcessHeap();
                                  HeapFree(v580, 0, v579);
                                  v502[5] = 0LL;
                                }
                                v581 = GetProcessHeap();
                                HeapFree(v581, 0, v502);
                              }
                              v490 = (unsigned int)v792;
                            }
                            else
                            {
                              v503 = -1073741811;
                            }
                            v501 = v503 | 0x10000000;
                            if ( v501 < 0 )
                              goto LABEL_985;
                            v582 = (const void **)v847;
                            dwBytes[0] = 4;
                            v583 = RtlUIntAdd(4u, *(_DWORD *)v847, dwBytes);
                            if ( v583 < 0
                              || (v583 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v583 < 0)
                              || (v583 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v582 + 4), dwBytes), v583 < 0)
                              || (v583 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v583 < 0) )
                            {
                              v585 = v826;
                            }
                            else
                            {
                              v583 = RtlUIntAdd(dwBytes[0], *((_DWORD *)v582 + 8), dwBytes);
                              v585 = v826;
                              if ( v583 >= 0 )
                                v585 = dwBytes[0];
                              v826 = v585;
                            }
                            if ( v583 >= 0 )
                            {
                              v586 = v585;
                              v587 = GetProcessHeap();
                              v588 = HeapAlloc(v587, 8u, v586);
                              v584 = 0LL;
                              v589 = v588;
                              if ( v588 )
                              {
                                v792 = v588;
                                *v588 = *(_DWORD *)v582;
                                v583 = RtlULongLongAdd((unsigned __int64)v588, 4LL, &v792);
                                if ( v583 >= 0 )
                                {
                                  memcpy_0(v792, v582[1], *(unsigned int *)v582);
                                  v590 = RtlULongLongAdd((unsigned __int64)v792, *(unsigned int *)v582, &v792);
                                  v584 = 0LL;
                                  v583 = v590;
                                  if ( v590 >= 0 )
                                  {
                                    v591 = v792;
                                    *(_DWORD *)v792 = *((_DWORD *)v582 + 4);
                                    v583 = RtlULongLongAdd((unsigned __int64)v591, 4LL, &v792);
                                    if ( v583 >= 0 )
                                    {
                                      memcpy_0(v792, v582[3], *((unsigned int *)v582 + 4));
                                      v592 = RtlULongLongAdd((unsigned __int64)v792, *((unsigned int *)v582 + 4), &v792);
                                      v584 = 0LL;
                                      v583 = v592;
                                      if ( v592 >= 0 )
                                      {
                                        v593 = v792;
                                        *(_DWORD *)v792 = *((_DWORD *)v582 + 8);
                                        v583 = RtlULongLongAdd((unsigned __int64)v593, 4LL, &v792);
                                        if ( v583 >= 0 )
                                        {
                                          memcpy_0(v792, v582[5], *((unsigned int *)v582 + 8));
                                          v594 = RtlULongLongAdd(
                                                   (unsigned __int64)v792,
                                                   *((unsigned int *)v582 + 8),
                                                   &v792);
                                          v584 = 0LL;
                                          v583 = v594;
                                          if ( v594 >= 0 )
                                          {
                                            v490 = v826;
                                            pcchLength = (size_t)v589;
                                            v589 = 0LL;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                if ( v589 )
                                {
                                  v595 = GetProcessHeap();
                                  HeapFree(v595, 0, v589);
                                  v584 = 0LL;
                                }
                              }
                              else
                              {
                                v583 = -1073741801;
                              }
                            }
                            v501 = v583 | 0x10000000;
                            if ( v501 < 0 )
                              goto LABEL_985;
                            v906 = v584;
                            v596 = 0;
                            v863 = v584;
                            v865 = 0;
                            v908 = 0LL;
                            v828 = 8;
                            v597 = RtlUIntAdd(8u, dwBytes[1], &v828);
                            v501 = v597 | 0x10000000;
                            if ( v597 >= 0 )
                            {
                              v599 = (v828 + 7) & 0xFFFFFFF8;
                              if ( v599 >= v828 )
                              {
                                v837 = (v828 + 7) & 0xFFFFFFF8;
                                v600 = RtlUIntAdd(v599, v598, &v837);
                                v601 = v845;
                                v501 = v600;
                                if ( v600 >= 0 )
                                  v601 = v837;
                                v845 = v601;
                              }
                              else
                              {
                                v501 = -1073741675;
                              }
                              if ( v501 < 0 )
                                goto LABEL_985;
                              if ( !*((_QWORD *)&v795 + 1) || (unsigned int)v795 <= 1 )
                                goto LABEL_826;
                              v602 = (unsigned int *)*((_QWORD *)&v795 + 1);
                              *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v795 + 1);
                              while ( 1 )
                              {
                                v603 = *v602;
                                v501 = RtlULongLongAdd((unsigned __int64)v602, 4LL, &dwBytes[1]);
                                if ( v501 < 0 )
                                  break;
                                v501 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v603, &dwBytes[1]);
                                if ( v501 < 0 )
                                  break;
                                v602 = *(unsigned int **)&dwBytes[1];
                                if ( v604 != -1 )
                                {
                                  v501 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                  if ( v501 >= 0 )
                                  {
                                    v606 = *(_QWORD *)&dwBytes[1];
                                    v863 = v605;
                                    if ( !v605 )
                                      v606 = 0LL;
                                    v906 = v606;
                                  }
                                  break;
                                }
                              }
                              if ( v501 < 0 )
                                goto LABEL_985;
                              if ( (unsigned int)v795 > 2 )
                              {
                                v607 = (unsigned int *)*((_QWORD *)&v795 + 1);
                                *(_QWORD *)&dwBytes[1] = *((_QWORD *)&v795 + 1);
                                while ( 1 )
                                {
                                  v608 = *v607;
                                  v501 = RtlULongLongAdd((unsigned __int64)v607, 4LL, &dwBytes[1]);
                                  if ( v501 < 0 )
                                    break;
                                  v501 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], v608, &dwBytes[1]);
                                  if ( v501 < 0 )
                                    break;
                                  v607 = *(unsigned int **)&dwBytes[1];
                                  if ( (unsigned int)(v610 + 1) >= 2 )
                                  {
                                    v501 = RtlULongLongAdd(*(unsigned __int64 *)&dwBytes[1], 4LL, &dwBytes[1]);
                                    if ( v501 >= 0 )
                                    {
                                      v612 = *(_QWORD *)&dwBytes[1];
                                      v596 = v611;
                                      if ( !v611 )
                                        v612 = 0LL;
                                      v865 = v611;
                                      v908 = v612;
                                    }
                                    break;
                                  }
                                }
                                if ( v501 < 0 )
                                  goto LABEL_985;
                                dwBytes[0] = 4;
                                v501 = RtlUIntAdd(4u, v609, dwBytes);
                                if ( v501 < 0
                                  || (v501 = RtlUIntAdd(dwBytes[0], v613, dwBytes), v501 < 0)
                                  || (v501 = RtlUIntAdd(dwBytes[0], v614, dwBytes), v501 < 0)
                                  || (v501 = RtlUIntAdd(dwBytes[0], 4, dwBytes), v501 < 0) )
                                {
                                  v615 = v839;
                                }
                                else
                                {
                                  v501 = RtlUIntAdd(dwBytes[0], v596, dwBytes);
                                  v615 = v839;
                                  if ( v501 >= 0 )
                                    v615 = dwBytes[0];
                                  v839 = v615;
                                }
                                if ( v501 < 0 )
                                  goto LABEL_985;
                                if ( v615 > 0x400000 )
                                {
                                  v501 = -2147418113;
LABEL_985:
                                  v738 = v810;
                                  if ( v810 )
                                  {
                                    v739 = GetProcessHeap();
                                    HeapFree(v739, 0, v738);
                                  }
                                  v740 = v847;
                                  if ( v847 )
                                  {
                                    v741 = (void *)*((_QWORD *)v847 + 1);
                                    if ( v741 )
                                    {
                                      v742 = GetProcessHeap();
                                      HeapFree(v742, 0, v741);
                                      v740[1] = 0LL;
                                    }
                                    v743 = (void *)v740[3];
                                    if ( v743 )
                                    {
                                      v744 = GetProcessHeap();
                                      HeapFree(v744, 0, v743);
                                      v740[3] = 0LL;
                                    }
                                    v745 = (void *)v740[5];
                                    if ( v745 )
                                    {
                                      v746 = GetProcessHeap();
                                      HeapFree(v746, 0, v745);
                                      v740[5] = 0LL;
                                    }
                                    v747 = GetProcessHeap();
                                    HeapFree(v747, 0, v740);
                                    v847 = 0LL;
                                  }
                                  v748 = (void *)pcchLength;
                                  if ( pcchLength )
                                  {
                                    v749 = GetProcessHeap();
                                    HeapFree(v749, 0, v748);
                                  }
                                  v750 = v811;
                                  if ( v811 )
                                  {
                                    v751 = GetProcessHeap();
                                    HeapFree(v751, 0, v750);
                                  }
                                  v752 = v825;
                                  if ( v825 )
                                  {
                                    v753 = (void *)*((_QWORD *)v825 + 1);
                                    if ( v753 )
                                    {
                                      v754 = GetProcessHeap();
                                      HeapFree(v754, 0, v753);
                                      v752[1] = 0LL;
                                    }
                                    v755 = (void *)v752[3];
                                    if ( v755 )
                                    {
                                      v756 = GetProcessHeap();
                                      HeapFree(v756, 0, v755);
                                      v752[3] = 0LL;
                                    }
                                    v757 = (void *)v752[5];
                                    if ( v757 )
                                    {
                                      v758 = GetProcessHeap();
                                      HeapFree(v758, 0, v757);
                                      v752[5] = 0LL;
                                    }
                                    v759 = GetProcessHeap();
                                    HeapFree(v759, 0, v752);
                                  }
                                  v760 = v815;
                                  if ( v815 )
                                  {
                                    v761 = GetProcessHeap();
                                    HeapFree(v761, 0, v760);
                                  }
                                  if ( v501 >= 0 )
                                  {
                                    if ( (_DWORD)v832 )
                                    {
                                      v762 = (unsigned int *)*((_QWORD *)&v832 + 1);
                                      if ( *((_QWORD *)&v832 + 1) )
                                      {
                                        pcchLength = *((_QWORD *)&v832 + 1);
                                        if ( (int)RtlULongLongAdd(*((unsigned __int64 *)&v832 + 1), 4LL, &pcchLength) >= 0 )
                                        {
                                          v766 = (int *)pcchLength;
                                          v912 = v764;
                                          if ( !v764 )
                                            v766 = 0LL;
                                          v923 = v766;
                                          if ( v764 == (_DWORD)v765 )
                                          {
                                            v816 = *v766;
                                            if ( v816 >= 0 && v763 > 1 )
                                            {
                                              *(_QWORD *)&dwBytes[1] = v762;
                                              while ( (int)RtlULongLongAdd((unsigned __int64)v762, v765, &dwBytes[1]) >= 0
                                                   && (int)RtlULongLongAdd(
                                                             *(unsigned __int64 *)&dwBytes[1],
                                                             *v762,
                                                             &dwBytes[1]) >= 0 )
                                              {
                                                if ( v767 != -1 )
                                                {
                                                  if ( (int)RtlULongLongAdd(
                                                              *(unsigned __int64 *)&dwBytes[1],
                                                              v765,
                                                              &dwBytes[1]) >= 0 )
                                                  {
                                                    v769 = *(_QWORD **)&dwBytes[1];
                                                    v889 = v768;
                                                    if ( !v768 )
                                                      v769 = 0LL;
                                                    v922 = v769;
                                                    if ( v768 == 8 )
                                                      v921 = *v769;
                                                  }
                                                  break;
                                                }
                                                v762 = *(unsigned int **)&dwBytes[1];
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v441 = v781;
                                  v442 = v780;
                                  goto LABEL_1030;
                                }
                                v797 = v615;
                              }
                              else
                              {
LABEL_826:
                                v501 = -1073741811;
                              }
                            }
                            if ( v501 < 0 )
                              goto LABEL_985;
                            v616 = v797;
                            v617 = 0;
                            v618 = GetProcessHeap();
                            v619 = (unsigned int *)HeapAlloc(v618, 8u, v616);
                            if ( v619 )
                            {
                              v620 = v619;
                              v811 = v619;
                            }
                            else
                            {
                              v620 = (unsigned int *)v811;
                              v617 = -1073741801;
                            }
                            v501 = v617 | 0x10000000;
                            if ( v501 < 0 )
                              goto LABEL_985;
                            v621 = pcchLength;
                            if ( !pcchLength || !v620 )
                            {
                              v501 = -2147024809;
                              goto LABEL_985;
                            }
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                              && (v622 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                            {
                              v915 = v797;
                              v913[0] = v621;
                              v914 = v490;
                              v913[1] = v620;
                              v916 = 0;
                              v623 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))v622)(
                                       134LL,
                                       v913,
                                       32LL,
                                       0LL);
                              v624 = v797;
                              v501 = v623 | 0x10000000;
                              if ( v623 >= 0 )
                                v624 = v915;
                              v797 = v624;
                            }
                            else
                            {
                              v625 = GetLastError();
                              v501 = v625;
                              if ( v625 > 0 )
                                v501 = (unsigned __int16)v625 | 0x80070000;
                              if ( v501 >= 0 )
                                v501 = -2147467259;
                              v624 = v797;
                            }
                            if ( v501 == -805306333 )
                            {
                              v501 = -2147024774;
                              goto LABEL_985;
                            }
                            if ( v501 < 0 )
                              goto LABEL_985;
                            v626 = 0LL;
                            if ( (unsigned int)v624 >= 4 )
                            {
                              v627 = *v620;
                              v628 = v620 + 1;
                              if ( v620 + 1 < v620 )
                                goto LABEL_907;
                              if ( (int)v624 - 4 >= (unsigned int)v627 )
                              {
                                v629 = (unsigned int *)((char *)v628 + v627);
                                v799 = (DirectUI *)((char *)v628 + v627);
                                if ( (unsigned int *)((char *)v628 + v627) < v628 || (unsigned int)v627 >= 0xFFFFFFFC )
                                  goto LABEL_907;
                                if ( (unsigned int)(v624 - (v627 + 4)) >= 4 )
                                {
                                  v630 = *v629;
                                  v631 = v629 + 1;
                                  dwBytes[1] = *v629;
                                  if ( v629 + 1 < v629 )
                                    goto LABEL_907;
                                  v632 = v627 + 8;
                                  if ( (int)v627 + 8 < (unsigned int)(v627 + 4) )
                                    goto LABEL_907;
                                  if ( (unsigned int)v624 - v632 >= (unsigned int)v630 )
                                  {
                                    v633 = (unsigned int *)((char *)v631 + v630);
                                    v783 = v630;
                                    if ( (unsigned int *)((char *)v631 + v630) >= v631 )
                                    {
                                      v634 = v630 + v632;
                                      if ( (unsigned int)v630 + v632 >= v632 )
                                      {
                                        if ( (unsigned int)v624 - v634 < 4 )
                                          goto LABEL_874;
                                        v635 = *v633;
                                        v806 = v633 + 1;
                                        if ( v633 + 1 >= v633 )
                                        {
                                          v636 = v634 + 4;
                                          if ( v634 + 4 >= v634 )
                                          {
                                            if ( (unsigned int)v624 - v636 < (unsigned int)v635 )
                                              goto LABEL_874;
                                            if ( (unsigned int)v635 + v636 >= v636 )
                                            {
                                              if ( (_DWORD)v624 == (_DWORD)v635 + v636
                                                && (unsigned int)(v627 + v635 + v630) + 12LL == (unsigned int)v624 )
                                              {
                                                v637 = GetProcessHeap();
                                                v638 = HeapAlloc(v637, 8u, 0x30uLL);
                                                if ( !v638 )
                                                {
                                                  v639 = -1073741801;
LABEL_898:
                                                  if ( v639 >= 0 )
                                                  {
                                                    v825 = v626;
                                                    v626 = 0LL;
                                                  }
                                                  if ( v626 )
                                                  {
                                                    v657 = (void *)v626[1];
                                                    if ( v657 )
                                                    {
                                                      v658 = GetProcessHeap();
                                                      HeapFree(v658, 0, v657);
                                                      v626[1] = 0LL;
                                                    }
                                                    v659 = (void *)v626[3];
                                                    if ( v659 )
                                                    {
                                                      v660 = GetProcessHeap();
                                                      HeapFree(v660, 0, v659);
                                                      v626[3] = 0LL;
                                                    }
                                                    v661 = (void *)v626[5];
                                                    if ( v661 )
                                                    {
                                                      v640 = GetProcessHeap();
                                                      HeapFree(v640, 0, v661);
                                                      v626[5] = 0LL;
                                                    }
                                                    v641 = GetProcessHeap();
                                                    HeapFree(v641, 0, v626);
                                                  }
LABEL_908:
                                                  v501 = v639 | 0x10000000;
                                                  if ( v501 < 0 )
                                                    goto LABEL_985;
                                                  v662 = 0LL;
                                                  v831 = 0LL;
                                                  v663 = 0;
                                                  v879 = 0LL;
                                                  dwBytes[1] = 0;
                                                  if ( !v825
                                                    || (v664 = *((_QWORD *)v825 + 1), (v783 = v664) == 0)
                                                    || !*(_DWORD *)v825 )
                                                  {
                                                    v663 = -1073741811;
                                                    goto LABEL_950;
                                                  }
                                                  v665 = *(unsigned int *)v825;
                                                  LODWORD(v792) = 0;
                                                  if ( !v665 )
                                                    goto LABEL_947;
                                                  v666 = v665 - 8;
                                                  v806 = (void *)v666;
                                                  v667 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v666, v624);
                                                  v669 = 0;
                                                  v799 = v667;
                                                  v670 = v667;
                                                  if ( !v667 )
                                                  {
                                                    v662 = v831;
                                                    goto LABEL_947;
                                                  }
                                                  v790 = 0;
                                                  LOBYTE(v668) = 0;
                                                  v671 = (unsigned __int8 *)v664;
                                                  v782 = 0;
                                                  v672 = v667;
                                                  v673 = 0;
                                                  v674 = v666 & 7;
                                                  if ( (v666 & 7) != 0 )
                                                  {
                                                    v812 = 0;
                                                    v787 = -1;
                                                    v675 = 0;
                                                    v785 = 0;
                                                    v676 = 56;
                                                    do
                                                    {
                                                      v677 = *v671;
                                                      if ( v669 >= 4 )
                                                        v675 |= v677 << v676;
                                                      else
                                                        v673 |= v677 << (v676 - 32);
                                                      ++v671;
                                                      ++v669;
                                                      v676 -= 8;
                                                    }
                                                    while ( v669 < v674 );
                                                    v20 = v777;
                                                    v812 = v675;
                                                    v785 = v673;
                                                    v678 = v673 ^ 0x9612A092;
                                                    v679 = v812 ^ 0xEDC2E29B;
                                                    v790 = v678;
                                                    v787 = v812 ^ 0xEDC2E29B;
                                                    v680 = 0;
                                                    if ( (v666 & 7) != 0 )
                                                    {
                                                      do
                                                      {
                                                        if ( v680 >= 4 )
                                                        {
                                                          v679 = __ROL4__(v679, 8);
                                                          *(_BYTE *)v672 = v679;
                                                        }
                                                        else
                                                        {
                                                          v678 = __ROL4__(v678, 8);
                                                          *(_BYTE *)v672 = v678;
                                                        }
                                                        v672 = (DirectUI *)((char *)v672 + 1);
                                                        ++v680;
                                                      }
                                                      while ( v680 < v674 );
                                                      v678 = v790;
                                                      v679 = v787;
                                                    }
                                                    v681 = v674 - 4;
                                                    if ( v674 - 4 <= 0 )
                                                    {
                                                      v673 = 0;
                                                      v787 = 0;
                                                      if ( v681 < 0 )
                                                      {
                                                        v678 = v678 >> (-8 * v681) << (-8 * v681);
                                                        v790 = v678;
                                                      }
LABEL_933:
                                                      v682 = v666 >> 3;
                                                      if ( v666 >> 3 )
                                                      {
                                                        LODWORD(v668) = v785;
                                                        v683 = (char *)v672 + 7;
                                                        v684 = v812;
                                                        v685 = v671 + 2;
                                                        v686 = v682;
                                                        do
                                                        {
                                                          v687 = *(v685 - 1) | (*(v685 - 2) << 8);
                                                          v688 = v685[2] << 8;
                                                          v689 = *v685;
                                                          v685 += 8;
                                                          v690 = *(v685 - 7) | ((v689 | (v687 << 8)) << 8);
                                                          v691 = v690 ^ v678;
                                                          v692 = *(v685 - 3) | ((*(v685 - 4) | ((*(v685 - 5) | v688) << 8)) << 8);
                                                          v693 = v691 ^ v692 ^ v673 ^ 0xA1FA10AF;
                                                          v694 = (__ROL4__(v693, 10)
                                                                + 3869 * __ROL4__(v693 + 1510006862, 5)) ^ v691;
                                                          v695 = (42495 * __ROR4__(v694 + 67440413, 9)
                                                                - __ROL4__(v694, 2)) ^ v693;
                                                          v696 = (8114 * (v695 - 3869) - (v695 >> 13)) ^ v694;
                                                          v697 = (1029 * __ROL4__(v696 ^ 0xA5FF, 6) - __ROL4__(v696, 2)) ^ v695;
                                                          v698 = (67440413 - (v697 ^ 0xA5FF1FB2)) ^ v696;
                                                          v699 = (42495 * (v698 ^ 0xF1D)) ^ __ROR4__(v698, 6) ^ v697;
                                                          v700 = (__ROL4__(v699, 2)
                                                                + 8114 * __ROR4__(v699 + 67440413, 15)) ^ v698;
                                                          v701 = (1029 * __ROR4__(v700 + 1510006862, 14)
                                                                - __ROL4__(v700, 8)) ^ v699;
                                                          v702 = __ROR4__(v701, 10) ^ (3869
                                                                                     * __ROR4__(v701 ^ 0xA5FF1FB2, 12)) ^ v700;
                                                          v703 = (v702 >> 10) ^ (42495 * (v702 ^ 0x405)) ^ v701;
                                                          v704 = (1029 * (__ROR4__(~v703, 5) + 8114)) ^ v702;
                                                          v705 = v704 ^ v703 ^ 0xA1FA10AF;
                                                          v706 = (__ROR4__(v705, 16)
                                                                + 3869 * __ROL4__(v705 - 1510006862, 13)) ^ v704;
                                                          v707 = (42495 * __ROR4__(v706 - 67440413, 6)
                                                                - __ROR4__(v706, 4)) ^ v705;
                                                          v708 = (8114 * __ROR4__(67440413 - v707, 8)
                                                                - __ROR4__(v707, 10)) ^ v706;
                                                          v709 = (1029 * (v708 ^ 0x1FB2) + __ROR4__(v708, 11)) ^ v707;
                                                          v710 = v708 ^ (v709 - 3869) ^ 0xA5FF1FB2;
                                                          v711 = (42495 * (v708 ^ (v709 - 3869) ^ 0xA5FF1BB7)) ^ __ROR4__(v710, 7) ^ v709;
                                                          v712 = ((v711 >> 5) + 8114 * (v711 ^ 0xA5FF)) ^ v710;
                                                          v713 = (1029 * (v712 ^ 0xF1D) - __ROR4__(v712, 11)) ^ v711;
                                                          v714 = (__ROL4__(v713, 2)
                                                                + 3869 * __ROR4__(v713 + 1510006862, 9)) ^ v712;
                                                          v715 = (v714 >> 14) ^ (42495 * (v714 ^ 0xF1D)) ^ v713;
                                                          v787 = v684 ^ v715;
                                                          v684 = v692;
                                                          v716 = (unsigned int)v668 ^ (8114
                                                                                     * __ROL4__(v715 ^ 0x4050F1D, 5)
                                                                                     - (v715 >> 2));
                                                          v668 = (void *)v690;
                                                          v790 = v716 ^ v714;
                                                          *(v683 - 4) = v716 ^ v714;
                                                          v790 = __ROR4__(v790, 8);
                                                          *v683 = v787;
                                                          v683 += 8;
                                                          v787 = __ROR4__(v787, 8);
                                                          *(v683 - 13) = v790;
                                                          v790 = __ROR4__(v790, 8);
                                                          *(v683 - 9) = v787;
                                                          v787 = __ROR4__(v787, 8);
                                                          *(v683 - 14) = v790;
                                                          v790 = __ROR4__(v790, 8);
                                                          *(v683 - 10) = v787;
                                                          v787 = __ROR4__(v787, 8);
                                                          *(v683 - 15) = v790;
                                                          *(v683 - 11) = v787;
                                                          v678 = __ROR4__(v790, 8);
                                                          v673 = __ROR4__(v787, 8);
                                                          v790 = v678;
                                                          v787 = v673;
                                                          --v686;
                                                        }
                                                        while ( v686 );
                                                        LOBYTE(v668) = v782;
                                                        v20 = v777;
                                                        v663 = dwBytes[1];
                                                        v670 = v799;
                                                        v666 = (unsigned __int64)v806;
                                                      }
                                                      for ( i = 0LL; i < v666; ++i )
                                                        LOBYTE(v668) = *((_BYTE *)v670 + i) ^ (unsigned __int8)v668;
                                                      if ( (unsigned __int8)v668 == *(_QWORD *)(v666 + v783) )
                                                      {
                                                        v718 = (int)v792;
                                                        v662 = v670;
                                                        v831 = v670;
                                                        v670 = 0LL;
                                                        v879 = v666;
                                                      }
                                                      else
                                                      {
                                                        v662 = v831;
                                                        v718 = -1073425151;
                                                      }
                                                      if ( v670 )
                                                      {
                                                        DirectUI::HFree(v670, v668);
                                                        v662 = v831;
                                                      }
                                                      if ( v718 >= 0 )
                                                      {
                                                        v815 = v662;
                                                        v662 = 0LL;
                                                        v831 = 0LL;
                                                        v807 = v879;
                                                        goto LABEL_948;
                                                      }
LABEL_947:
                                                      v663 = -1073741823;
LABEL_948:
                                                      if ( v662 )
                                                      {
                                                        v719 = GetProcessHeap();
                                                        HeapFree(v719, 0, v662);
                                                        v831 = 0LL;
                                                      }
LABEL_950:
                                                      v501 = v663 | 0x10000000;
                                                      if ( v501 < 0 )
                                                        goto LABEL_985;
                                                      dwBytes[0] = 0;
                                                      v783 = (size_t)v815;
                                                      if ( v807 >= 4 )
                                                      {
                                                        LODWORD(v792) = *(_DWORD *)v815;
                                                        v721 = RtlULongLongAdd((unsigned __int64)v815, 4LL, &v783);
                                                        if ( v721 < 0 )
                                                          goto LABEL_984;
                                                        v721 = RtlUIntAdd(0, v720, dwBytes);
                                                        if ( v721 < 0 )
                                                          goto LABEL_984;
                                                        if ( v807 - dwBytes[0] >= v723 )
                                                        {
                                                          v724 = *(unsigned int *)v783;
                                                          v721 = RtlULongLongAdd(v783, v722, &v783);
                                                          if ( v721 < 0 )
                                                            goto LABEL_984;
                                                          v721 = RtlUIntAdd(dwBytes[0], v725, dwBytes);
                                                          if ( v721 < 0 )
                                                            goto LABEL_984;
                                                          if ( v807 - dwBytes[0] >= (unsigned int)v724 )
                                                          {
                                                            v721 = RtlUIntAdd(dwBytes[0], v724, dwBytes);
                                                            if ( v721 < 0 )
                                                              goto LABEL_984;
                                                            v728 = (char *)v783;
                                                            if ( (unsigned __int64)v807 + v726 >= v724 + v783
                                                              && v726 + v807 - v724 - v783 < 8 )
                                                            {
                                                              v785 = (int)v727;
                                                              v729 = v727;
                                                              v721 = (int)v727;
                                                              if ( !v783 )
                                                                goto LABEL_973;
                                                              v721 = RtlULongLongAdd(v783, (unsigned int)v724, &v801);
                                                              if ( v721 < 0 )
                                                                goto LABEL_981;
                                                              v731 = (DirectUI *)v801;
                                                              if ( v728 < v801 )
                                                              {
                                                                do
                                                                {
                                                                  v721 = RtlULongLongAdd(v730, 4LL, &v801);
                                                                  if ( v721 < 0 )
                                                                    goto LABEL_984;
                                                                  if ( (unsigned __int64)v801 > v733 )
                                                                    goto LABEL_976;
                                                                  v734 = RtlUIntAdd(4u, *v732, &dwBytes[1]);
                                                                  v721 = v734;
                                                                  if ( v734 >= 0 )
                                                                    v736 = dwBytes[1];
                                                                  v867 = v736;
                                                                  if ( v734 < 0 )
                                                                    goto LABEL_984;
                                                                  v721 = RtlULongLongAdd(v735, v736, &v799);
                                                                  if ( v721 < 0 )
                                                                    goto LABEL_984;
                                                                  v730 = (unsigned __int64)v799;
                                                                  if ( v799 > v731 )
                                                                    goto LABEL_976;
                                                                  ++v785;
                                                                }
                                                                while ( v799 < v731 );
                                                              }
                                                              if ( (DirectUI *)v730 == v731 )
                                                              {
LABEL_973:
                                                                if ( (_DWORD)v724 )
                                                                {
                                                                  v737 = GetProcessHeap();
                                                                  v729 = HeapAlloc(v737, 8u, v724);
                                                                  if ( !v729 )
                                                                  {
                                                                    v721 = -1073741801;
                                                                    goto LABEL_981;
                                                                  }
                                                                  v721 = 0;
                                                                }
                                                                if ( v728 )
                                                                  memcpy_0(v729, v728, v724);
                                                                *(_QWORD *)&v832 = __PAIR64__(v724, v785);
                                                                *((_QWORD *)&v832 + 1) = v729;
LABEL_981:
                                                                if ( v721 < 0 || (_DWORD)v792 == (_DWORD)v832 )
                                                                  goto LABEL_984;
                                                                goto LABEL_983;
                                                              }
LABEL_976:
                                                              v721 = -1073741811;
LABEL_984:
                                                              v501 = v721 | 0x10000000;
                                                              goto LABEL_985;
                                                            }
                                                          }
                                                        }
                                                      }
LABEL_983:
                                                      v721 = -1073741762;
                                                      goto LABEL_984;
                                                    }
                                                    v673 = v679 >> (8 * (4 - v681)) << (8 * (4 - v681));
                                                  }
                                                  else
                                                  {
                                                    v785 = 0;
                                                    v678 = 0;
                                                  }
                                                  v787 = v673;
                                                  goto LABEL_933;
                                                }
                                                v639 = 0;
                                                if ( v811 == (LPVOID)-4LL )
                                                {
                                                  *(_DWORD *)v638 = 0;
                                                  v638[1] = 0LL;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)v638 = v627;
                                                  v642 = GetProcessHeap();
                                                  v643 = HeapAlloc(v642, 8u, v627);
                                                  if ( !v643 )
                                                    goto LABEL_879;
                                                  v638[1] = v643;
                                                  memcpy_0(v643, (char *)v811 + 4, v627);
                                                }
                                                v644 = (char *)v799 + 4;
                                                if ( v799 == (DirectUI *)-4LL )
                                                {
                                                  *((_DWORD *)v638 + 4) = 0;
                                                  v638[3] = 0LL;
                                                }
                                                else
                                                {
                                                  *((_DWORD *)v638 + 4) = dwBytes[1];
                                                  v645 = GetProcessHeap();
                                                  v646 = HeapAlloc(v645, 8u, v783);
                                                  if ( !v646 )
                                                    goto LABEL_879;
                                                  v638[3] = v646;
                                                  v639 = 0;
                                                  memcpy_0(v646, v644, v783);
                                                }
                                                v647 = v806;
                                                if ( !v806 )
                                                {
                                                  *((_DWORD *)v638 + 8) = 0;
                                                  v638[5] = 0LL;
                                                  goto LABEL_889;
                                                }
                                                *((_DWORD *)v638 + 8) = v635;
                                                v648 = GetProcessHeap();
                                                v649 = HeapAlloc(v648, 8u, v635);
                                                if ( v649 )
                                                {
                                                  v638[5] = v649;
                                                  v639 = 0;
                                                  memcpy_0(v649, v647, v635);
LABEL_889:
                                                  v626 = v638;
                                                  v638 = 0LL;
LABEL_890:
                                                  if ( v638 )
                                                  {
                                                    v650 = (void *)v638[1];
                                                    if ( v650 )
                                                    {
                                                      v651 = GetProcessHeap();
                                                      HeapFree(v651, 0, v650);
                                                      v638[1] = 0LL;
                                                    }
                                                    v652 = (void *)v638[3];
                                                    if ( v652 )
                                                    {
                                                      v653 = GetProcessHeap();
                                                      HeapFree(v653, 0, v652);
                                                      v638[3] = 0LL;
                                                    }
                                                    v654 = (void *)v638[5];
                                                    if ( v654 )
                                                    {
                                                      v655 = GetProcessHeap();
                                                      HeapFree(v655, 0, v654);
                                                      v638[5] = 0LL;
                                                    }
                                                    v656 = GetProcessHeap();
                                                    HeapFree(v656, 0, v638);
                                                  }
                                                  goto LABEL_898;
                                                }
LABEL_879:
                                                v639 = -1073741801;
                                                goto LABEL_890;
                                              }
LABEL_874:
                                              v639 = -1073741762;
                                              goto LABEL_908;
                                            }
                                          }
                                        }
                                      }
                                    }
LABEL_907:
                                    v639 = -1073741675;
                                    goto LABEL_908;
                                  }
                                }
                              }
                            }
                            v639 = -1073741762;
                            goto LABEL_908;
                          }
                        }
                      }
                      goto LABEL_653;
                    }
                  }
                  goto LABEL_653;
                }
                v479 = (int *)*((_QWORD *)&v795 + 1);
                pcchLength = *((_QWORD *)&v795 + 1);
                if ( (unsigned int)v795 > (unsigned int)v463 )
                {
                  while ( (int)RtlUIntAdd(4u, *v479, &dwBytes[1]) >= 0 )
                  {
                    v859 = dwBytes[1];
                    if ( (int)RtlULongLongAdd(v480, dwBytes[1], &pcchLength) < 0 )
                      break;
                    v479 = (int *)pcchLength;
                    if ( v481 + 1 >= (unsigned int)v795 )
                      goto LABEL_693;
                  }
                  goto LABEL_653;
                }
LABEL_693:
                v482 = RtlULongLongAdd((unsigned __int64)v479, 4LL, &v802);
                if ( v482 >= 0
                  && (unsigned __int64)(v483 + 3) <= *((_QWORD *)&v795 + 1) + (unsigned __int64)DWORD1(v795) )
                {
                  v484 = v802;
                  *v483 = 8;
                  *v484 = v875;
                  LODWORD(v795) = v795 + 1;
                  goto LABEL_697;
                }
LABEL_653:
                v441 = v445;
                v442 = v449;
                goto LABEL_1030;
              }
              v473 = (int *)*((_QWORD *)&v795 + 1);
              pcchLength = *((_QWORD *)&v795 + 1);
              if ( (unsigned int)v795 > (unsigned int)v463 )
              {
                while ( (int)RtlUIntAdd(4u, *v473, &dwBytes[1]) >= 0 )
                {
                  v849 = dwBytes[1];
                  if ( (int)RtlULongLongAdd(v474, dwBytes[1], &pcchLength) < 0 )
                    break;
                  v473 = (int *)pcchLength;
                  if ( v475 + 1 >= (unsigned int)v795 )
                    goto LABEL_679;
                }
                goto LABEL_653;
              }
LABEL_679:
              v476 = RtlULongLongAdd((unsigned __int64)v473, 4LL, &v802);
              if ( v476 < 0
                || (unsigned __int64)v477 + v450 + 4 > *((_QWORD *)&v795 + 1) + (unsigned __int64)DWORD1(v795) )
              {
                goto LABEL_653;
              }
              v478 = v802;
              *v477 = v450;
              memcpy_0(v478, v449, v450);
              LODWORD(v795) = v795 + 1;
              v463 = 0LL;
            }
            else
            {
              v476 = -1073741811;
            }
            if ( v476 < 0 )
              goto LABEL_653;
            goto LABEL_684;
          }
LABEL_1038:
          v387 = v816;
LABEL_467:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v815);
          if ( v20 >= 0 )
          {
            if ( v387 == 4 )
            {
              v927 = *v857;
              goto LABEL_470;
            }
            goto LABEL_474;
          }
          switch ( v20 )
          {
            case -805306316:
              v20 = -1073418222;
              break;
            case -805306139:
            case -1073425151:
              v20 = -1073418201;
              break;
            case -805306306:
              v20 = -1073418200;
              break;
            case -2147024774:
LABEL_474:
              v813 = -1073418210;
              goto LABEL_470;
          }
          v813 = v20;
LABEL_470:
          SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset((void **)&v857);
          if ( v813 < 0 )
            return v838;
          else
            return v927 == 0;
        }
        v20 = -1073741801;
      }
LABEL_481:
      v777 = v20;
      goto LABEL_482;
    }
  }
  return v5;
}
