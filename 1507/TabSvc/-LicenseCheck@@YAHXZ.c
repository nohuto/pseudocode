/*
 * XREFs of ?LicenseCheck@@YAHXZ @ 0x1800076E0
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005910 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180004B10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     sub_18000A720 @ 0x18000A720 (sub_18000A720.c)
 *     RtlUIntAdd @ 0x18000A850 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x18000A870 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x18000A88C (StringCchLengthW.c)
 *     ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ @ 0x18000AA5C (-Reset@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXXZ.c)
 *     ??$GetPtrAs@K@?$SP@EV?$SP_HLOCAL@E@@@@QEBAPEAKXZ @ 0x18000AA88 (--$GetPtrAs@K@-$SP@EV-$SP_HLOCAL@E@@@@QEBAPEAKXZ.c)
 *     ?Attach@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXPEAE@Z @ 0x18000AA94 (-Attach@-$SP@EV-$SP_HLOCAL@E@@@@QEAAXPEAE@Z.c)
 *     ?IsNull@?$SP@EV?$SP_HLOCAL@E@@@@SA_NPEAE@Z @ 0x18000AAC0 (-IsNull@-$SP@EV-$SP_HLOCAL@E@@@@SA_NPEAE@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000ABFC (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x18000AE54 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x18000AE78 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B5E0 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18000B930 (_guard_check_icall_nop.c)
 *     ?Attach@?$SP@EV?$SP_MEM@E@@@@QEAAXPEAE@Z @ 0x18000BE2C (-Attach@-$SP@EV-$SP_MEM@E@@@@QEAAXPEAE@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18000BE58 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x18000BE84 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     memcpy_0 @ 0x18000BF66 (memcpy_0.c)
 *     memset_0 @ 0x18000BF72 (memset_0.c)
 *     wcscmp_0 @ 0x18000BF7E (wcscmp_0.c)
 *     _alloca_probe @ 0x18000BFC0 (_alloca_probe.c)
 *     sub_18000C0B0 @ 0x18000C0B0 (sub_18000C0B0.c)
 *     ?MutexName@CPenProcessInfo@@UEBAPEBGXZ @ 0x18000C0C0 (-MutexName@CPenProcessInfo@@UEBAPEBGXZ.c)
 *     sub_18001AB20 @ 0x18001AB20 (sub_18001AB20.c)
 */

_BOOL8 LicenseCheck(void)
{
  int v0; // eax
  __int64 v1; // r13
  int v2; // r14d
  _BYTE *v3; // rax
  _BYTE *j; // rbx
  int v5; // r13d
  int v6; // r9d
  int v7; // r10d
  char *v8; // r11
  __int64 v9; // r12
  char *v10; // rsi
  int v11; // r15d
  int v12; // eax
  int v13; // r8d
  int v14; // edi
  int v15; // r8d
  int v16; // r10d
  int v17; // edi
  unsigned int v18; // r9d
  int v19; // r10d
  unsigned int v20; // r9d
  int v21; // r10d
  int v22; // r9d
  unsigned int v23; // r10d
  int v24; // r9d
  int v25; // r10d
  int v26; // r9d
  unsigned int v27; // r10d
  unsigned int v28; // r9d
  int v29; // r10d
  int v30; // r9d
  int v31; // edx
  int v32; // r9d
  int v33; // edx
  int v34; // r9d
  unsigned int v35; // edx
  unsigned int v36; // r9d
  int v37; // edx
  int v38; // r9d
  int v39; // ecx
  unsigned __int64 v40; // rax
  __m128i v41; // xmm2
  __m128i v42; // xmm1
  unsigned int v43; // r15d
  __m128i v44; // xmm0
  __m128i v45; // xmm0
  __m128i v46; // xmm1
  __m128i v47; // xmm1
  __m128i v48; // xmm1
  __m128i v49; // xmm1
  char i; // cl
  HMODULE *v51; // rdi
  unsigned int v52; // r13d
  const WCHAR *v53; // rdx
  __int64 v54; // rax
  _BYTE *v55; // rbx
  char *v56; // rsi
  __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  unsigned int v59; // r12d
  unsigned int v60; // edi
  _BYTE *v61; // rcx
  __int64 v62; // rax
  HANDLE ProcessHeap; // rax
  int v64; // esi
  signed int v65; // ebx
  HLOCAL v66; // rax
  CPenProcessInfo *v67; // r12
  void *v68; // rbx
  CPenProcessInfo *v69; // r14
  HANDLE v70; // rax
  CPenProcessInfo *v71; // rax
  CPenProcessInfo *v72; // rsi
  size_t v73; // rbx
  HANDLE v74; // rax
  void *v75; // rax
  void *v76; // r12
  unsigned int v77; // r14d
  int v78; // eax
  int v79; // r15d
  unsigned int v80; // edi
  int v81; // eax
  int v82; // eax
  int v83; // eax
  int v84; // eax
  size_t v85; // rdx
  const wchar_t *v86; // rcx
  int v87; // eax
  int v88; // eax
  int v89; // eax
  unsigned int v90; // edi
  HANDLE v91; // rax
  _DWORD *v92; // rax
  size_t v93; // rdx
  wchar_t *v94; // rcx
  _DWORD *v95; // rdi
  __int64 v96; // r9
  unsigned int v97; // r11d
  _DWORD *v98; // rdi
  int v99; // r10d
  void *v100; // rcx
  unsigned int *v101; // rdi
  int v102; // r10d
  void *v103; // rcx
  _DWORD *v104; // rdi
  unsigned int v105; // r12d
  unsigned int v106; // r8d
  unsigned int v107; // edx
  unsigned __int64 *v108; // rax
  unsigned int v109; // r11d
  unsigned int v110; // r9d
  _DWORD *v111; // rdi
  unsigned int v112; // r8d
  unsigned int v113; // edx
  __int64 v114; // r9
  const void *v115; // r10
  void *v116; // rcx
  _DWORD *v117; // rdi
  unsigned int v118; // r8d
  unsigned int v119; // edx
  int *v120; // rcx
  _DWORD *v121; // rdi
  unsigned int v122; // r8d
  unsigned int v123; // edx
  int *v124; // rcx
  int v125; // eax
  __int64 v126; // rcx
  unsigned int v127; // edi
  unsigned int v128; // r9d
  unsigned int v129; // r14d
  unsigned int *v130; // rsi
  unsigned __int8 *v131; // r13
  unsigned int v132; // ebx
  __int64 *v133; // r9
  int v134; // r15d
  unsigned int v135; // ecx
  unsigned int v136; // edi
  HANDLE v137; // rax
  char *v138; // rax
  char *v139; // rdi
  __int64 v140; // rdx
  void *v141; // rcx
  _QWORD *v142; // rsi
  unsigned __int64 v143; // r14
  char *v144; // rdi
  unsigned __int8 v145; // si
  unsigned __int64 v146; // rcx
  __m128i v147; // xmm2
  __m128i v148; // xmm1
  __m128i v149; // xmm0
  __m128i v150; // xmm0
  __m128i v151; // xmm1
  __m128i v152; // xmm1
  __m128i v153; // xmm1
  __m128i v154; // xmm1
  int v155; // r9d
  unsigned __int8 *v156; // rbx
  _BYTE *v157; // r11
  unsigned int v158; // r10d
  int v159; // r12d
  int v160; // r13d
  int v161; // edx
  unsigned __int64 v162; // r15
  _BYTE *v163; // r11
  unsigned __int8 *v164; // rbx
  int v165; // eax
  int v166; // r8d
  int v167; // edi
  int v168; // r8d
  int v169; // edi
  int v170; // r9d
  int v171; // r10d
  unsigned int v172; // r9d
  int v173; // r10d
  int v174; // r9d
  int v175; // r10d
  int v176; // r9d
  int v177; // r10d
  unsigned int v178; // r9d
  int v179; // r10d
  int v180; // r9d
  int v181; // r10d
  unsigned int v182; // r9d
  unsigned int v183; // r10d
  int v184; // r9d
  int v185; // r10d
  int v186; // r9d
  int v187; // r10d
  int v188; // r9d
  int v189; // r10d
  int v190; // r9d
  int v191; // r10d
  unsigned int v192; // r9d
  int v193; // r10d
  unsigned int v194; // ebx
  HANDLE v195; // rax
  _DWORD *v196; // rax
  _DWORD *v197; // rdi
  HANDLE v198; // rax
  void *v199; // rax
  void *v200; // rdx
  HANDLE v201; // rax
  _OWORD *v202; // rax
  HANDLE v203; // rax
  _QWORD *v204; // rax
  int v205; // r15d
  void *v206; // rdi
  HANDLE v207; // rax
  const void **v208; // rbx
  int v209; // r15d
  unsigned int v210; // eax
  unsigned int v211; // edi
  HANDLE v212; // rax
  CPenProcessInfo *v213; // rax
  CPenProcessInfo *v214; // rsi
  void *v215; // rcx
  void *v216; // rcx
  int v217; // edi
  unsigned int v218; // ebx
  int v219; // eax
  unsigned int v220; // r11d
  __int64 v221; // rcx
  _DWORD *v222; // rcx
  unsigned int v223; // r9d
  unsigned int v224; // r11d
  int v225; // edi
  _DWORD *v226; // rax
  _DWORD *v227; // rcx
  int v228; // edi
  unsigned int v229; // r9d
  unsigned int v230; // edi
  _DWORD *v231; // r11
  _DWORD *v232; // rax
  unsigned int *v233; // r11
  unsigned int v234; // r10d
  unsigned int v235; // eax
  int v236; // r15d
  unsigned int v237; // edi
  HANDLE v238; // rax
  CPenProcessInfo *v239; // rax
  CPenProcessInfo *v240; // rbx
  FARPROC ProcAddress; // rdi
  int v242; // eax
  unsigned int v243; // edi
  unsigned int *v244; // r11
  unsigned int v245; // r14d
  __int64 v246; // rdx
  int v247; // r15d
  unsigned int *v248; // rcx
  __int64 v249; // rdx
  unsigned int v250; // r9d
  SIZE_T v251; // rsi
  __int64 v252; // rdx
  unsigned int v253; // r9d
  void *v254; // r12
  __int64 v255; // rdx
  unsigned int v256; // r9d
  SIZE_T v257; // rbx
  __int64 v258; // rdx
  unsigned int v259; // r9d
  HANDLE v260; // rax
  unsigned int *v261; // rax
  unsigned int *v262; // rdi
  HANDLE v263; // rax
  void *v264; // rax
  void *v265; // rdx
  HANDLE v266; // rax
  void *v267; // rax
  void *v268; // rsi
  HANDLE v269; // rax
  void *v270; // rax
  int v271; // r15d
  unsigned __int8 *v272; // rbx
  unsigned __int64 v273; // r14
  void *v274; // rax
  int *v275; // r13
  unsigned __int8 v276; // si
  _BYTE *v277; // r11
  int v278; // edx
  unsigned int v279; // r10d
  int v280; // r9d
  unsigned __int64 v281; // r12
  int v282; // r13d
  _BYTE *v283; // r11
  int v284; // esi
  unsigned __int8 *v285; // rbx
  int v286; // eax
  int v287; // r8d
  int v288; // edi
  int v289; // r8d
  int v290; // r10d
  int v291; // edi
  unsigned int v292; // r9d
  int v293; // r10d
  unsigned int v294; // r9d
  int v295; // r10d
  int v296; // r9d
  unsigned int v297; // r10d
  int v298; // r9d
  int v299; // r10d
  int v300; // r9d
  unsigned int v301; // r10d
  unsigned int v302; // r9d
  int v303; // r10d
  int v304; // r9d
  int v305; // edx
  int v306; // r9d
  int v307; // edx
  int v308; // r9d
  unsigned int v309; // edx
  unsigned int v310; // r9d
  int v311; // edx
  int v312; // r9d
  int v313; // ecx
  unsigned __int64 v314; // rcx
  __m128i v315; // xmm2
  __m128i v316; // xmm1
  __m128i v317; // xmm0
  __m128i v318; // xmm0
  __m128i v319; // xmm1
  __m128i v320; // xmm1
  __m128i v321; // xmm1
  __m128i v322; // xmm1
  int *v323; // r10
  __int64 v324; // rdx
  int v325; // r15d
  __int64 v326; // rdx
  unsigned int v327; // edi
  SIZE_T v328; // r12
  __int64 v329; // rdx
  __int64 v330; // r10
  void *v331; // rsi
  void *v332; // r13
  int v333; // ebx
  char *v334; // rdi
  int v335; // r9d
  int v336; // r11d
  unsigned int v337; // r8d
  char *v338; // rcx
  HANDLE v339; // rax
  void *v340; // rdi
  HANDLE v341; // rax
  _QWORD *v342; // rbx
  void *v343; // rdi
  HANDLE v344; // rax
  void *v345; // rdi
  HANDLE v346; // rax
  void *v347; // rdi
  HANDLE v348; // rax
  HANDLE v349; // rax
  CPenProcessInfo *v350; // rdi
  HANDLE v351; // rax
  CPenProcessInfo *v352; // rdi
  HANDLE v353; // rax
  void *v354; // rdi
  HANDLE v355; // rax
  void *v356; // rdi
  HANDLE v357; // rax
  void *v358; // rdi
  HANDLE v359; // rax
  HANDLE v360; // rax
  void *v361; // rdi
  HANDLE v362; // rax
  int v363; // edx
  int v364; // r9d
  int *v365; // rax
  int v366; // eax
  _DWORD *v367; // rcx
  int v368; // edi
  unsigned int v369; // r9d
  int v370; // edi
  _QWORD *v371; // rax
  _DWORD *v372; // rcx
  unsigned int v373; // edi
  unsigned int v374; // r9d
  int v375; // edi
  _DWORD *v376; // rax
  unsigned int *v377; // rcx
  unsigned int v378; // edi
  unsigned int *v379; // rdx
  int v380; // eax
  unsigned int v381; // r9d
  unsigned int *v382; // r10
  unsigned int *v383; // rcx
  unsigned int v384; // edi
  unsigned int *v385; // rdx
  unsigned int v386; // edi
  unsigned int *v387; // rax
  unsigned int *v388; // rcx
  unsigned int v389; // edi
  unsigned int *v390; // rdx
  unsigned int v391; // edi
  int *v392; // rax
  void *v393; // rdi
  CPenProcessInfo *v394; // rsi
  HANDLE v395; // rax
  void *v396; // rdi
  HANDLE v397; // rax
  HANDLE v398; // rax
  HANDLE v399; // rax
  int v400; // ebx
  int v401; // eax
  HMODULE *v402; // rdi
  int *Ptr; // rax
  int v404; // edi
  __int64 v406; // rbx
  signed int v407; // eax
  wchar_t *v408; // r14
  signed int LastError; // eax
  signed int v410; // eax
  wchar_t *v411; // r14
  signed int v412; // eax
  int v413; // eax
  int v414; // eax
  int v415; // eax
  int v416; // eax
  int v417; // eax
  int v418; // eax
  __int64 v419; // rdx
  int v420; // eax
  int v421; // eax
  __int64 v422; // rdx
  int v423; // eax
  int v424; // eax
  __int64 v425; // rdx
  HANDLE v426; // rax
  int v427; // r8d
  char v428; // di
  int v429; // eax
  unsigned int v430; // r9d
  int v431; // eax
  int v432; // eax
  void *v433; // rbx
  HANDLE v434; // rax
  void *v435; // rbx
  HANDLE v436; // rax
  void *v437; // rbx
  HANDLE v438; // rax
  HANDLE v439; // rax
  void *v440; // rdi
  HANDLE v441; // rax
  void *v442; // rdi
  HANDLE v443; // rax
  void *v444; // rdi
  HANDLE v445; // rax
  HANDLE v446; // rax
  HANDLE v447; // rax
  signed int v448; // eax
  void *v449; // rbx
  HANDLE v450; // rax
  void *v451; // rbx
  HANDLE v452; // rax
  void *v453; // rbx
  HANDLE v454; // rax
  HANDLE v455; // rax
  void *v456; // rbx
  HANDLE v457; // rax
  void *v458; // rbx
  HANDLE v459; // rax
  void *v460; // rbx
  HANDLE v461; // rax
  HANDLE v462; // rax
  int v463; // r9d
  int v464; // r10d
  int v465; // r8d
  char v466; // di
  int v467; // eax
  unsigned int v468; // r9d
  int v469; // eax
  int v470; // eax
  void *v471; // rdi
  HANDLE v472; // rax
  DWORD ModuleFileNameW; // eax
  void *v474; // r13
  HANDLE v475; // rax
  CPenProcessInfo *v476; // rax
  CPenProcessInfo *v477; // r14
  size_t v478; // rbx
  HANDLE v479; // rax
  void *v480; // rax
  void *v481; // r12
  unsigned int v482; // esi
  unsigned int v483; // edi
  HANDLE v484; // rax
  _DWORD *v485; // rax
  _DWORD *v486; // rdi
  int v487; // edx
  __int64 v488; // r10
  int *v489; // rcx
  unsigned int v490; // r9d
  unsigned int v491; // edi
  __int64 v492; // rax
  unsigned int v493; // edi
  int v494; // eax
  _BYTE *v495; // rax
  _BYTE *v496; // rbx
  int v497; // edi
  int v498; // r10d
  int v499; // r11d
  char *v500; // r14
  char *v501; // r12
  int v502; // esi
  __int64 v503; // r13
  int v504; // eax
  int v505; // r9d
  int v506; // r8d
  int v507; // r9d
  int v508; // r11d
  int v509; // r8d
  unsigned int v510; // r10d
  int v511; // r11d
  unsigned int v512; // r10d
  int v513; // r11d
  int v514; // r10d
  unsigned int v515; // r11d
  int v516; // r10d
  int v517; // r11d
  int v518; // r10d
  unsigned int v519; // r11d
  unsigned int v520; // r10d
  int v521; // r11d
  int v522; // r10d
  int v523; // edx
  int v524; // r10d
  int v525; // edx
  int v526; // r10d
  unsigned int v527; // edx
  unsigned int v528; // r10d
  int v529; // edx
  int v530; // r10d
  int v531; // ecx
  unsigned int v532; // r12d
  unsigned __int64 v533; // rax
  __m128i v534; // xmm2
  int v535; // esi
  __m128i v536; // xmm1
  __m128i v537; // xmm0
  __m128i v538; // xmm0
  __m128i v539; // xmm1
  __m128i v540; // xmm1
  __m128i v541; // xmm1
  __m128i v542; // xmm1
  char m; // cl
  const WCHAR *v544; // rdx
  __int64 v545; // rax
  _BYTE *v546; // rbx
  char *v547; // r14
  __int64 v548; // rcx
  unsigned __int64 v549; // rcx
  unsigned int v550; // r13d
  _BYTE *v551; // rcx
  __int64 v552; // rax
  HANDLE v553; // rax
  HMODULE *v554; // rbx
  __int64 v555; // rsi
  int v556; // eax
  _BYTE *v557; // rax
  _BYTE *ii; // rbx
  int v559; // edi
  int v560; // r10d
  int v561; // r11d
  char *v562; // r12
  char *v563; // r14
  int v564; // esi
  __int64 v565; // r13
  int v566; // eax
  int v567; // r9d
  int v568; // r8d
  int v569; // r9d
  int v570; // r11d
  int v571; // r8d
  unsigned int v572; // r10d
  int v573; // r11d
  unsigned int v574; // r10d
  int v575; // r11d
  int v576; // r10d
  unsigned int v577; // r11d
  int v578; // r10d
  int v579; // r11d
  int v580; // r10d
  unsigned int v581; // r11d
  unsigned int v582; // r10d
  int v583; // r11d
  int v584; // r10d
  int v585; // edx
  int v586; // r10d
  int v587; // edx
  int v588; // r10d
  unsigned int v589; // edx
  unsigned int v590; // r10d
  int v591; // edx
  int v592; // r10d
  int v593; // ecx
  unsigned __int64 v594; // rax
  __m128i v595; // xmm1
  int v596; // esi
  __m128i v597; // xmm2
  __m128i v598; // xmm0
  __m128i v599; // xmm0
  __m128i v600; // xmm1
  __m128i v601; // xmm1
  __m128i v602; // xmm1
  __m128i v603; // xmm1
  char n; // cl
  const WCHAR *v605; // rdx
  __int64 v606; // rax
  _BYTE *v607; // rbx
  char *v608; // r14
  __int64 v609; // rcx
  unsigned __int64 v610; // rcx
  unsigned int v611; // r13d
  unsigned int v612; // r12d
  _BYTE *v613; // rcx
  __int64 v614; // rax
  HANDLE v615; // rax
  HMODULE *v616; // rbx
  __int64 v617; // rsi
  int v618; // r13d
  signed int v619; // eax
  signed int v620; // r12d
  _QWORD *v621; // rbx
  _DWORD *v622; // rsi
  signed int v623; // eax
  void *v624; // rax
  __int64 v625; // r13
  void *v626; // rax
  _DWORD *v627; // rdi
  signed int v628; // eax
  _DWORD *v629; // r14
  unsigned int mm; // edi
  __int64 v631; // rax
  unsigned int v632; // r11d
  unsigned int v633; // r9d
  char IsNull; // r10
  __int64 v635; // r8
  unsigned int v636; // edx
  _DWORD *v637; // rdi
  _DWORD *v638; // rcx
  __int64 v639; // rsi
  const wchar_t *v640; // rcx
  __int64 v641; // rdi
  unsigned __int16 **v642; // rdx
  __int64 v643; // rax
  unsigned __int16 *v644; // r13
  __int64 v645; // rax
  char *v646; // rsi
  char *v647; // rax
  char *v648; // rsi
  int v649; // r9d
  int v650; // ebx
  int v651; // r10d
  int v652; // r11d
  char *v653; // r14
  __int64 v654; // r13
  int v655; // eax
  int v656; // r8d
  int v657; // edi
  int v658; // r8d
  int v659; // r11d
  int v660; // edi
  unsigned int v661; // r10d
  int v662; // r11d
  unsigned int v663; // r10d
  int v664; // r11d
  int v665; // r10d
  unsigned int v666; // r11d
  int v667; // r10d
  int v668; // r11d
  int v669; // r10d
  unsigned int v670; // r11d
  unsigned int v671; // r10d
  int v672; // r11d
  int v673; // r10d
  int v674; // edx
  int v675; // r10d
  int v676; // edx
  int v677; // r10d
  unsigned int v678; // edx
  unsigned int v679; // r10d
  int v680; // edx
  int v681; // r10d
  int v682; // ecx
  __m128i v683; // xmm2
  unsigned __int64 v684; // rax
  __m128i v685; // xmm1
  __m128i v686; // xmm0
  __m128i v687; // xmm0
  __m128i v688; // xmm1
  __m128i v689; // xmm1
  __m128i v690; // xmm1
  __m128i v691; // xmm1
  unsigned __int8 nn; // cl
  char v693; // al
  unsigned __int16 *v694; // rcx
  unsigned __int16 **v695; // rdi
  __int64 v696; // r8
  unsigned int i1; // edx
  __int64 v698; // rax
  void *v699; // rax
  __int16 *v700; // rcx
  CPenProcessInfo *v701; // rdx
  unsigned int v702; // edi
  __int16 v703; // r8
  _WORD *v704; // rcx
  __int64 v705; // rax
  unsigned __int16 *v706; // r14
  __int64 v707; // rsi
  int v708; // eax
  void *v709; // rax
  __int64 v710; // rsi
  _QWORD *v711; // rax
  signed int v712; // eax
  signed int v713; // eax
  __int64 v714; // rsi
  __int64 v715; // r14
  __int64 v716; // rcx
  void *v717; // rcx
  bool v718; // zf
  void **v719; // rcx
  void **v720; // rax
  int v721; // ebx
  void **v722; // rax
  signed int v723; // eax
  int v724; // ebx
  signed int v725; // eax
  int v726; // eax
  __int64 v727; // rax
  signed int v728; // eax
  char *v729; // r14
  signed int v730; // eax
  int v731; // eax
  __int64 v732; // rax
  signed int v733; // eax
  int v734; // r14d
  unsigned int v735; // edx
  int v736; // esi
  int v737; // r13d
  int v738; // r14d
  signed int v739; // eax
  int v740; // eax
  __int64 v741; // rax
  signed int v742; // eax
  __int64 v743; // r14
  int v744; // eax
  int v745; // r12d
  int v746; // r14d
  int v747; // esi
  CPenProcessInfo *v748; // rax
  int v749; // edx
  int v750; // ecx
  CPenProcessInfo *v751; // rax
  int v752; // eax
  HMODULE *v753; // rdi
  __int64 v754; // rbx
  int v755; // esi
  int v756; // eax
  void *v757; // r13
  int v758; // esi
  CPenProcessInfo *v759; // r12
  signed int v760; // r14d
  signed int v761; // eax
  int v762; // eax
  CPenProcessInfo *v763; // rcx
  int v764; // eax
  int v765; // r11d
  int v766; // r8d
  int v767; // edi
  int v768; // edx
  int v769; // ecx
  int v770; // r10d
  int v771; // esi
  CPenProcessInfo *v772; // rdi
  __int64 v773; // rbx
  CPenProcessInfo *v774; // rsi
  _BYTE *v775; // r9
  __int64 v776; // rdi
  char *v777; // rsi
  int v778; // r8d
  int v779; // ecx
  int v780; // edi
  int v781; // edx
  int v782; // ecx
  int v783; // edi
  int v784; // edx
  unsigned __int64 v785; // rax
  void *v786; // r13
  int v787; // r14d
  CPenProcessInfo *v788; // r12
  signed int v789; // esi
  signed int v790; // eax
  int v791; // eax
  CPenProcessInfo *v792; // rcx
  int v793; // eax
  int v794; // r8d
  int v795; // edi
  int v796; // edx
  int v797; // ecx
  int v798; // r10d
  int v799; // r14d
  char *v800; // r13
  __int64 v801; // r11
  char v802; // si
  __int64 v803; // r14
  char *v804; // rbx
  _BYTE *v805; // r9
  int v806; // r8d
  int v807; // ecx
  int v808; // edi
  int v809; // edx
  int v810; // ecx
  int v811; // edi
  int v812; // edx
  __int64 v813; // rax
  LPVOID v814; // rsi
  CPenProcessInfo *v815; // r14
  char v816; // al
  int v817; // r12d
  int v818; // eax
  int v819; // edx
  int v820; // esi
  int v821; // ebx
  int v822; // r14d
  int v823; // r13d
  void *v824; // r13
  int v825; // r14d
  signed int v826; // eax
  bool v827; // sf
  int v828; // eax
  void *v829; // rcx
  CPenProcessInfo *v830; // rbx
  int v831; // eax
  int v832; // r11d
  int v833; // edi
  int v834; // ecx
  int v835; // edi
  int v836; // ecx
  int v837; // r10d
  int v838; // edx
  char *v839; // r13
  char *v840; // rsi
  unsigned __int64 v841; // rdi
  __int64 v842; // r14
  _BYTE *v843; // r9
  int v844; // r8d
  int v845; // ecx
  int v846; // edi
  int v847; // edx
  int v848; // ecx
  int v849; // edi
  int v850; // edx
  unsigned __int64 v851; // rax
  void *v852; // r13
  int v853; // r14d
  signed int v854; // esi
  signed int v855; // eax
  int v856; // r13d
  int v857; // eax
  void *v858; // rcx
  int v859; // eax
  int v860; // edi
  int v861; // ecx
  int v862; // edi
  int v863; // edx
  int v864; // r10d
  int v865; // r14d
  char *v866; // r13
  char *v867; // r11
  char v868; // bl
  __int64 v869; // r12
  unsigned __int64 v870; // rdi
  __int64 v871; // r14
  _BYTE *v872; // r9
  int v873; // r8d
  int v874; // ecx
  int v875; // edi
  int v876; // edx
  int v877; // ecx
  int v878; // edi
  int v879; // edx
  CPenProcessInfo *v880; // r8
  __int64 v881; // rcx
  __int64 v882; // rcx
  __int64 v883; // rcx
  int v884; // eax
  HMODULE *v885; // rdi
  __int64 v886; // rbx
  int v887; // r12d
  int v888; // eax
  int v889; // r14d
  int v890; // eax
  _BYTE *v891; // rax
  _BYTE *kk; // rbx
  int v893; // r14d
  int v894; // r12d
  int v895; // r9d
  char *v896; // r11
  int v897; // r10d
  char *v898; // r13
  __int64 v899; // rsi
  int v900; // eax
  int v901; // r8d
  int v902; // edi
  int v903; // r8d
  int v904; // r10d
  int v905; // edi
  unsigned int v906; // r9d
  int v907; // r10d
  unsigned int v908; // r9d
  int v909; // r10d
  int v910; // r9d
  unsigned int v911; // r10d
  int v912; // r9d
  int v913; // r10d
  int v914; // r9d
  unsigned int v915; // r10d
  unsigned int v916; // r9d
  int v917; // r10d
  int v918; // r9d
  int v919; // edx
  int v920; // r9d
  int v921; // edx
  int v922; // r9d
  unsigned int v923; // edx
  unsigned int v924; // r9d
  int v925; // edx
  int v926; // r9d
  int v927; // ecx
  __m128i v928; // xmm1
  unsigned __int64 v929; // rax
  __m128i v930; // xmm2
  int v931; // esi
  unsigned int v932; // r13d
  __m128i v933; // xmm0
  __m128i v934; // xmm0
  __m128i v935; // xmm1
  __m128i v936; // xmm1
  __m128i v937; // xmm1
  __m128i v938; // xmm1
  char jj; // cl
  const WCHAR *v940; // rdx
  __int64 v941; // rax
  _BYTE *v942; // rbx
  char *v943; // rdi
  __int64 v944; // rcx
  unsigned __int64 v945; // rcx
  unsigned int v946; // r12d
  unsigned int v947; // r14d
  _BYTE *v948; // rcx
  __int64 v949; // rax
  HANDLE v950; // rax
  HMODULE *v951; // rdi
  __int64 v952; // rbx
  int v953; // eax
  HMODULE *v954; // rdi
  __int64 v955; // rbx
  _DWORD *v956; // rdi
  unsigned int v957; // r9d
  int v958; // r10d
  void *v959; // rcx
  void *v960; // rdi
  HANDLE v961; // rax
  void *v962; // rdi
  HANDLE v963; // rax
  HANDLE v964; // rax
  HANDLE v965; // rax
  unsigned int *v966; // r9
  __int64 v967; // r9
  int v968; // r10d
  unsigned int *v969; // r9
  void *v970; // rcx
  unsigned int v971; // edi
  _QWORD *v972; // rsi
  unsigned int *v973; // r9
  __int64 v974; // r9
  int v975; // r10d
  _DWORD *v976; // r9
  unsigned __int64 *v977; // rax
  __int64 v978; // rcx
  unsigned int v979; // edi
  unsigned int v980; // r12d
  void *v981; // rdi
  _QWORD *v982; // r14
  _DWORD *v983; // r13
  int v984; // ebx
  unsigned int v985; // ecx
  unsigned int v986; // edi
  HANDLE v987; // rax
  char *v988; // rax
  char *v989; // rdi
  __int64 v990; // rdx
  void *v991; // rcx
  HANDLE v992; // rax
  int v993; // ebx
  int v994; // ebx
  unsigned __int64 v995; // rbx
  void *v996; // rax
  _BYTE *v997; // r13
  CPenProcessInfo *v998; // r8
  unsigned __int64 v999; // rcx
  __m128i v1000; // xmm1
  __m128i v1001; // xmm2
  __m128i v1002; // xmm0
  __m128i v1003; // xmm0
  __m128i v1004; // xmm1
  __m128i v1005; // xmm1
  __m128i v1006; // xmm1
  __m128i v1007; // xmm1
  int v1008; // r9d
  _BYTE *v1009; // rdi
  int v1010; // r10d
  int v1011; // r14d
  int v1012; // r12d
  int v1013; // edx
  char v1014; // r9
  int v1015; // eax
  unsigned int v1016; // r9d
  int v1017; // eax
  int v1018; // eax
  unsigned __int64 v1019; // r11
  _BYTE *v1020; // rsi
  char *v1021; // r13
  int v1022; // eax
  int v1023; // r8d
  int v1024; // edi
  int v1025; // r8d
  int v1026; // edi
  int v1027; // r9d
  int v1028; // r10d
  unsigned int v1029; // r9d
  int v1030; // r10d
  int v1031; // r9d
  int v1032; // r10d
  int v1033; // r9d
  int v1034; // r10d
  unsigned int v1035; // r9d
  int v1036; // r10d
  int v1037; // r9d
  int v1038; // r10d
  unsigned int v1039; // r9d
  unsigned int v1040; // r10d
  int v1041; // r9d
  int v1042; // r10d
  int v1043; // r9d
  int v1044; // r10d
  int v1045; // r9d
  int v1046; // r10d
  int v1047; // r9d
  int v1048; // r10d
  unsigned int v1049; // r9d
  int v1050; // r10d
  unsigned int v1051; // ebx
  HANDLE v1052; // rax
  _DWORD *v1053; // rax
  _DWORD *v1054; // rdi
  HANDLE v1055; // rax
  void *v1056; // rax
  HANDLE v1057; // rax
  _OWORD *v1058; // rax
  HANDLE v1059; // rax
  _QWORD *v1060; // rax
  void *v1061; // r14
  HANDLE v1062; // rax
  void *v1063; // r14
  HANDLE v1064; // rax
  void *v1065; // r14
  HANDLE v1066; // rax
  HANDLE v1067; // rax
  void *v1068; // rdi
  HANDLE v1069; // rax
  void *v1070; // rdi
  HANDLE v1071; // rax
  void *v1072; // rdi
  HANDLE v1073; // rax
  void *v1074; // rdi
  HANDLE v1075; // rax
  HANDLE v1076; // rax
  const void **v1077; // rsi
  unsigned int v1078; // ecx
  int v1079; // ebx
  unsigned int v1080; // eax
  unsigned int v1081; // edi
  HANDLE v1082; // rax
  _DWORD *v1083; // rax
  void *v1084; // r14
  unsigned int v1085; // esi
  void *v1086; // rcx
  void *v1087; // rcx
  HANDLE v1088; // rax
  int v1089; // eax
  __int64 v1090; // rcx
  unsigned int v1091; // edi
  int v1092; // eax
  unsigned int *v1093; // rcx
  unsigned int v1094; // esi
  int v1095; // r9d
  int v1096; // r9d
  unsigned int *v1097; // rax
  unsigned int v1098; // edi
  int v1099; // ebx
  HANDLE v1100; // rax
  CPenProcessInfo *v1101; // rax
  CPenProcessInfo *v1102; // r12
  unsigned int *v1103; // rcx
  unsigned int v1104; // esi
  int v1105; // r9d
  int v1106; // r9d
  unsigned int *v1107; // rax
  unsigned int v1108; // r10d
  unsigned int v1109; // r11d
  unsigned int v1110; // eax
  signed int v1111; // eax
  unsigned int v1112; // edi
  void *v1113; // r10
  _QWORD *v1114; // rsi
  int v1115; // ebx
  FARPROC v1116; // rdi
  int v1117; // eax
  CPenProcessInfo *v1118; // rsi
  HANDLE v1119; // rax
  _QWORD *v1120; // rsi
  void *v1121; // rdi
  HANDLE v1122; // rax
  void *v1123; // rdi
  HANDLE v1124; // rax
  void *v1125; // rdi
  HANDLE v1126; // rax
  HANDLE v1127; // rax
  SIZE_T v1128; // r13
  __int64 v1129; // rdx
  __int64 v1130; // rdx
  unsigned int v1131; // r9d
  SIZE_T v1132; // r12
  __int64 v1133; // rdx
  unsigned int v1134; // r9d
  __int64 v1135; // rdx
  unsigned int v1136; // r9d
  SIZE_T v1137; // r14
  __int64 v1138; // rdx
  unsigned int v1139; // r9d
  HANDLE v1140; // rax
  _QWORD *v1141; // rdi
  HANDLE v1142; // rax
  void *v1143; // rax
  void *v1144; // r14
  HANDLE v1145; // rax
  void *v1146; // r14
  HANDLE v1147; // rax
  void *v1148; // r14
  HANDLE v1149; // rax
  HANDLE v1150; // rax
  void *v1151; // rdx
  void *v1152; // r13
  HANDLE v1153; // rax
  void *v1154; // rax
  void *v1155; // r12
  HANDLE v1156; // rax
  void *v1157; // rax
  void *v1158; // rdi
  HANDLE v1159; // rax
  void *v1160; // rdi
  HANDLE v1161; // rax
  void *v1162; // rdi
  HANDLE v1163; // rax
  HANDLE v1164; // rax
  int v1165; // ebx
  SIZE_T v1166; // r13
  __int64 v1167; // rax
  unsigned __int64 v1168; // rsi
  _BYTE *v1169; // r11
  unsigned __int64 v1170; // rcx
  unsigned __int8 v1171; // al
  unsigned __int8 *v1172; // r8
  _BYTE *v1173; // rdi
  int v1174; // r14d
  int v1175; // r9d
  int v1176; // edx
  int v1177; // r12d
  char v1178; // r10
  int v1179; // eax
  unsigned int v1180; // r10d
  unsigned int v1181; // r9d
  int v1182; // eax
  int v1183; // eax
  unsigned __int64 v1184; // r12
  int v1185; // esi
  _BYTE *v1186; // r13
  unsigned __int8 *v1187; // r11
  int v1188; // eax
  int v1189; // r8d
  int v1190; // edi
  int v1191; // r8d
  int v1192; // r10d
  int v1193; // edi
  unsigned int v1194; // r9d
  int v1195; // r10d
  unsigned int v1196; // r9d
  int v1197; // r10d
  int v1198; // r9d
  unsigned int v1199; // r10d
  int v1200; // r9d
  int v1201; // r10d
  int v1202; // r9d
  unsigned int v1203; // r10d
  unsigned int v1204; // r9d
  int v1205; // r10d
  int v1206; // r9d
  int v1207; // edx
  int v1208; // r9d
  int v1209; // edx
  int v1210; // r9d
  unsigned int v1211; // edx
  unsigned int v1212; // r9d
  int v1213; // edx
  int v1214; // r9d
  int v1215; // ecx
  __m128i v1216; // xmm1
  __m128i v1217; // xmm2
  __m128i v1218; // xmm0
  __m128i v1219; // xmm0
  __m128i v1220; // xmm1
  __m128i v1221; // xmm1
  __m128i v1222; // xmm1
  __m128i v1223; // xmm1
  void *v1224; // rdi
  HANDLE v1225; // rax
  int v1226; // ebx
  __int64 v1227; // rdx
  __int64 v1228; // rdx
  unsigned int v1229; // edi
  SIZE_T v1230; // r14
  __int64 v1231; // rdx
  int v1232; // r9d
  void *v1233; // r10
  void *v1234; // rdi
  void *v1235; // r12
  int v1236; // r13d
  unsigned __int64 v1237; // r9
  unsigned __int64 v1238; // r11
  unsigned int *v1239; // r9
  unsigned __int64 v1240; // r11
  int v1241; // eax
  __int64 v1242; // r9
  unsigned int v1243; // r10d
  HANDLE v1244; // rax
  LPVOID v1245; // rax
  HANDLE v1246; // rax
  HANDLE v1247; // rax
  void *v1248; // rdi
  HANDLE v1249; // rax
  void *v1250; // rdi
  HANDLE v1251; // rax
  void *v1252; // rdi
  HANDLE v1253; // rax
  HANDLE v1254; // rax
  HANDLE v1255; // rax
  unsigned int *v1256; // rdi
  int v1257; // edx
  unsigned int v1258; // r9d
  int v1259; // r10d
  int *v1260; // rax
  int v1261; // r9d
  unsigned int v1262; // edi
  unsigned int *v1263; // rax
  LPVOID v1264; // [rsp+60h] [rbp-A0h]
  CPenProcessInfo *v1265; // [rsp+60h] [rbp-A0h]
  char *v1266; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v1267; // [rsp+60h] [rbp-A0h]
  int v1268; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v1269; // [rsp+60h] [rbp-A0h]
  int v1270; // [rsp+60h] [rbp-A0h]
  CPenProcessInfo *v1271; // [rsp+68h] [rbp-98h]
  CPenProcessInfo *v1272; // [rsp+68h] [rbp-98h]
  CPenProcessInfo *v1273; // [rsp+70h] [rbp-90h]
  CPenProcessInfo *v1274; // [rsp+70h] [rbp-90h]
  int v1275; // [rsp+70h] [rbp-90h]
  CPenProcessInfo *v1276; // [rsp+70h] [rbp-90h]
  CPenProcessInfo *v1277; // [rsp+70h] [rbp-90h]
  unsigned int v1278; // [rsp+78h] [rbp-88h]
  int v1279; // [rsp+78h] [rbp-88h]
  unsigned int v1280; // [rsp+78h] [rbp-88h]
  unsigned int v1281; // [rsp+78h] [rbp-88h]
  int v1282; // [rsp+78h] [rbp-88h]
  unsigned int *v1283; // [rsp+80h] [rbp-80h]
  unsigned int v1284; // [rsp+80h] [rbp-80h]
  __int64 v1285; // [rsp+80h] [rbp-80h]
  __int64 v1286; // [rsp+80h] [rbp-80h]
  int v1287; // [rsp+80h] [rbp-80h]
  void *v1288; // [rsp+80h] [rbp-80h]
  int v1289; // [rsp+88h] [rbp-78h]
  unsigned int v1290; // [rsp+88h] [rbp-78h]
  int v1291; // [rsp+90h] [rbp-70h]
  int v1292; // [rsp+90h] [rbp-70h]
  int v1293; // [rsp+90h] [rbp-70h]
  int v1294; // [rsp+90h] [rbp-70h]
  _DWORD *v1295; // [rsp+90h] [rbp-70h]
  int v1296; // [rsp+98h] [rbp-68h]
  unsigned int v1297; // [rsp+98h] [rbp-68h]
  unsigned int v1298; // [rsp+98h] [rbp-68h]
  int v1299; // [rsp+98h] [rbp-68h]
  int v1300; // [rsp+98h] [rbp-68h]
  int v1301; // [rsp+98h] [rbp-68h]
  unsigned int v1302; // [rsp+98h] [rbp-68h]
  _QWORD *v1303; // [rsp+98h] [rbp-68h]
  int v1304; // [rsp+A0h] [rbp-60h]
  _BYTE v1305[12]; // [rsp+A4h] [rbp-5Ch] BYREF
  int v1306; // [rsp+B0h] [rbp-50h]
  int v1307; // [rsp+B4h] [rbp-4Ch]
  int v1308; // [rsp+B8h] [rbp-48h]
  int v1309; // [rsp+BCh] [rbp-44h]
  LPVOID v1310; // [rsp+C0h] [rbp-40h]
  CPenProcessInfo *v1311; // [rsp+C8h] [rbp-38h]
  int v1312; // [rsp+D0h] [rbp-30h]
  int v1313; // [rsp+D4h] [rbp-2Ch]
  void *v1314; // [rsp+D8h] [rbp-28h]
  int v1315; // [rsp+E0h] [rbp-20h]
  int v1316; // [rsp+E4h] [rbp-1Ch]
  CPenProcessInfo *v1317; // [rsp+E8h] [rbp-18h]
  int v1318; // [rsp+F0h] [rbp-10h]
  int v1319; // [rsp+F4h] [rbp-Ch]
  int v1320; // [rsp+F8h] [rbp-8h]
  unsigned int dwBytes; // [rsp+FCh] [rbp-4h] BYREF
  int dwBytes_4; // [rsp+100h] [rbp+0h]
  __int64 v1323; // [rsp+108h] [rbp+8h]
  int v1324; // [rsp+110h] [rbp+10h]
  int v1325; // [rsp+114h] [rbp+14h]
  int v1326; // [rsp+118h] [rbp+18h]
  int v1327; // [rsp+11Ch] [rbp+1Ch]
  int v1328; // [rsp+120h] [rbp+20h]
  unsigned int v1329; // [rsp+128h] [rbp+28h]
  _BYTE v1330[12]; // [rsp+12Ch] [rbp+2Ch] BYREF
  int v1331; // [rsp+138h] [rbp+38h]
  int v1332; // [rsp+13Ch] [rbp+3Ch]
  int v1333; // [rsp+140h] [rbp+40h]
  int v1334; // [rsp+144h] [rbp+44h]
  int v1335; // [rsp+148h] [rbp+48h]
  unsigned int v1336; // [rsp+14Ch] [rbp+4Ch] BYREF
  unsigned int v1337; // [rsp+150h] [rbp+50h] BYREF
  unsigned int v1338; // [rsp+154h] [rbp+54h] BYREF
  unsigned int v1339; // [rsp+158h] [rbp+58h] BYREF
  unsigned int v1340; // [rsp+15Ch] [rbp+5Ch] BYREF
  unsigned int v1341; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v1342; // [rsp+164h] [rbp+64h] BYREF
  signed int v1343; // [rsp+168h] [rbp+68h]
  unsigned __int16 *v1344; // [rsp+170h] [rbp+70h]
  unsigned int v1345; // [rsp+178h] [rbp+78h] BYREF
  unsigned int v1346; // [rsp+17Ch] [rbp+7Ch]
  unsigned int v1347; // [rsp+180h] [rbp+80h]
  unsigned int v1348; // [rsp+184h] [rbp+84h]
  int v1349; // [rsp+188h] [rbp+88h]
  int v1350; // [rsp+18Ch] [rbp+8Ch]
  unsigned int v1351; // [rsp+190h] [rbp+90h]
  int v1352; // [rsp+194h] [rbp+94h]
  LPVOID v1353; // [rsp+198h] [rbp+98h]
  void *v1354; // [rsp+1A0h] [rbp+A0h] BYREF
  void *v1355; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned int v1356; // [rsp+1B0h] [rbp+B0h]
  unsigned int v1357; // [rsp+1B4h] [rbp+B4h] BYREF
  unsigned int v1358; // [rsp+1B8h] [rbp+B8h]
  unsigned int v1359; // [rsp+1BCh] [rbp+BCh]
  unsigned int v1360; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned int v1361; // [rsp+1C4h] [rbp+C4h] BYREF
  void *v1362; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1363; // [rsp+1D0h] [rbp+D0h] BYREF
  SIZE_T v1364; // [rsp+1D8h] [rbp+D8h]
  int v1365; // [rsp+1E0h] [rbp+E0h]
  _BYTE v1366[12]; // [rsp+1E4h] [rbp+E4h] BYREF
  void *v1367; // [rsp+1F0h] [rbp+F0h]
  void *v1368; // [rsp+1F8h] [rbp+F8h] BYREF
  void *v1369; // [rsp+200h] [rbp+100h] BYREF
  __int128 v1370; // [rsp+208h] [rbp+108h]
  _DWORD *v1371; // [rsp+218h] [rbp+118h] BYREF
  void *v1372; // [rsp+220h] [rbp+120h]
  _DWORD *v1373; // [rsp+228h] [rbp+128h] BYREF
  _DWORD *v1374; // [rsp+230h] [rbp+130h] BYREF
  _DWORD *v1375; // [rsp+238h] [rbp+138h] BYREF
  unsigned int *v1376; // [rsp+240h] [rbp+140h] BYREF
  unsigned int *k; // [rsp+248h] [rbp+148h] BYREF
  unsigned int *v1378; // [rsp+250h] [rbp+150h] BYREF
  int v1379; // [rsp+258h] [rbp+158h]
  unsigned int v1380; // [rsp+25Ch] [rbp+15Ch]
  unsigned int v1381; // [rsp+260h] [rbp+160h]
  unsigned int v1382; // [rsp+264h] [rbp+164h]
  unsigned int v1383; // [rsp+268h] [rbp+168h]
  unsigned int v1384; // [rsp+26Ch] [rbp+16Ch]
  int v1385; // [rsp+270h] [rbp+170h]
  unsigned int v1386; // [rsp+274h] [rbp+174h]
  unsigned int v1387; // [rsp+278h] [rbp+178h]
  unsigned int v1388; // [rsp+27Ch] [rbp+17Ch]
  unsigned int v1389; // [rsp+280h] [rbp+180h]
  unsigned int v1390; // [rsp+284h] [rbp+184h]
  __int128 v1391; // [rsp+288h] [rbp+188h]
  int v1392; // [rsp+2A0h] [rbp+1A0h]
  _BYTE v1393[12]; // [rsp+2A4h] [rbp+1A4h] BYREF
  wchar_t *v1394; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned int v1395; // [rsp+2B8h] [rbp+1B8h] BYREF
  unsigned int v1396; // [rsp+2BCh] [rbp+1BCh] BYREF
  int v1397; // [rsp+2C0h] [rbp+1C0h]
  int v1398; // [rsp+2C8h] [rbp+1C8h] BYREF
  unsigned int v1399; // [rsp+2D0h] [rbp+1D0h] BYREF
  int v1400; // [rsp+2D8h] [rbp+1D8h] BYREF
  unsigned int v1401; // [rsp+2E0h] [rbp+1E0h]
  unsigned int v1402; // [rsp+2E4h] [rbp+1E4h]
  unsigned int v1403; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v1404; // [rsp+2ECh] [rbp+1ECh] BYREF
  int v1405; // [rsp+2F0h] [rbp+1F0h]
  int v1406; // [rsp+2F4h] [rbp+1F4h]
  int v1407; // [rsp+2F8h] [rbp+1F8h] BYREF
  unsigned __int64 v1408; // [rsp+300h] [rbp+200h]
  wchar_t *v1409; // [rsp+308h] [rbp+208h] BYREF
  int v1410; // [rsp+310h] [rbp+210h] BYREF
  unsigned int *v1411; // [rsp+318h] [rbp+218h] BYREF
  int v1412; // [rsp+320h] [rbp+220h]
  unsigned int *v1413; // [rsp+328h] [rbp+228h] BYREF
  CPenProcessInfo *v1414; // [rsp+330h] [rbp+230h] BYREF
  int *v1415; // [rsp+338h] [rbp+238h] BYREF
  unsigned __int64 v1416; // [rsp+340h] [rbp+240h]
  _DWORD *v1417; // [rsp+348h] [rbp+248h] BYREF
  unsigned int v1418; // [rsp+350h] [rbp+250h] BYREF
  _QWORD *v1419; // [rsp+358h] [rbp+258h] BYREF
  __int128 v1420; // [rsp+360h] [rbp+260h]
  void *v1421; // [rsp+370h] [rbp+270h] BYREF
  void *v1422; // [rsp+378h] [rbp+278h] BYREF
  void *v1423; // [rsp+380h] [rbp+280h] BYREF
  void *v1424; // [rsp+388h] [rbp+288h] BYREF
  void *v1425; // [rsp+390h] [rbp+290h]
  LPVOID v1426; // [rsp+398h] [rbp+298h]
  void *v1427; // [rsp+3A0h] [rbp+2A0h] BYREF
  LPVOID v1428; // [rsp+3A8h] [rbp+2A8h]
  LPVOID v1429; // [rsp+3B0h] [rbp+2B0h]
  unsigned int v1430; // [rsp+3B8h] [rbp+2B8h] BYREF
  unsigned int v1431; // [rsp+3BCh] [rbp+2BCh] BYREF
  unsigned int v1432; // [rsp+3C0h] [rbp+2C0h] BYREF
  unsigned int v1433; // [rsp+3C4h] [rbp+2C4h] BYREF
  unsigned int v1434; // [rsp+3C8h] [rbp+2C8h] BYREF
  int v1435; // [rsp+3CCh] [rbp+2CCh]
  unsigned int v1436; // [rsp+3D0h] [rbp+2D0h]
  unsigned int v1437; // [rsp+3D4h] [rbp+2D4h] BYREF
  unsigned int v1438; // [rsp+3D8h] [rbp+2D8h] BYREF
  unsigned int v1439; // [rsp+3DCh] [rbp+2DCh] BYREF
  unsigned int v1440; // [rsp+3E0h] [rbp+2E0h] BYREF
  unsigned int v1441; // [rsp+3E4h] [rbp+2E4h] BYREF
  LPVOID lpMem; // [rsp+3E8h] [rbp+2E8h]
  unsigned int v1443; // [rsp+3F0h] [rbp+2F0h]
  wchar_t *v1444; // [rsp+3F8h] [rbp+2F8h] BYREF
  unsigned int v1445; // [rsp+400h] [rbp+300h]
  wchar_t *String1; // [rsp+408h] [rbp+308h] BYREF
  int v1447; // [rsp+410h] [rbp+310h]
  _DWORD *v1448; // [rsp+418h] [rbp+318h] BYREF
  __int128 v1449; // [rsp+420h] [rbp+320h]
  size_t v1450; // [rsp+430h] [rbp+330h] BYREF
  int v1451; // [rsp+438h] [rbp+338h]
  LPVOID v1452; // [rsp+440h] [rbp+340h]
  unsigned int v1453; // [rsp+448h] [rbp+348h]
  int *v1454; // [rsp+450h] [rbp+350h] BYREF
  unsigned int v1455; // [rsp+458h] [rbp+358h]
  LPVOID v1456; // [rsp+460h] [rbp+360h]
  unsigned int v1457; // [rsp+468h] [rbp+368h] BYREF
  LPVOID v1458; // [rsp+470h] [rbp+370h]
  unsigned int v1459; // [rsp+478h] [rbp+378h] BYREF
  __int64 v1460; // [rsp+480h] [rbp+380h] BYREF
  unsigned int v1461; // [rsp+488h] [rbp+388h] BYREF
  _QWORD *v1462; // [rsp+490h] [rbp+390h] BYREF
  unsigned int v1463; // [rsp+498h] [rbp+398h] BYREF
  unsigned int v1464; // [rsp+49Ch] [rbp+39Ch] BYREF
  unsigned int v1465; // [rsp+4A0h] [rbp+3A0h] BYREF
  unsigned int v1466; // [rsp+4A4h] [rbp+3A4h] BYREF
  unsigned int v1467; // [rsp+4A8h] [rbp+3A8h] BYREF
  LPVOID v1468; // [rsp+4B0h] [rbp+3B0h]
  int v1469; // [rsp+4B8h] [rbp+3B8h]
  _DWORD *v1470; // [rsp+4C0h] [rbp+3C0h] BYREF
  unsigned int v1471; // [rsp+4C8h] [rbp+3C8h] BYREF
  unsigned int *v1472; // [rsp+4D0h] [rbp+3D0h] BYREF
  unsigned int v1473; // [rsp+4D8h] [rbp+3D8h]
  unsigned int *v1474; // [rsp+4E0h] [rbp+3E0h] BYREF
  int v1475; // [rsp+4E8h] [rbp+3E8h]
  LPVOID v1476; // [rsp+4F0h] [rbp+3F0h]
  unsigned int v1477; // [rsp+4F8h] [rbp+3F8h]
  int *v1478; // [rsp+500h] [rbp+400h] BYREF
  int v1479; // [rsp+508h] [rbp+408h]
  CPenProcessInfo *v1480; // [rsp+510h] [rbp+410h] BYREF
  unsigned int v1481; // [rsp+518h] [rbp+418h] BYREF
  unsigned int v1482; // [rsp+51Ch] [rbp+41Ch] BYREF
  unsigned int v1483; // [rsp+520h] [rbp+420h] BYREF
  unsigned int v1484; // [rsp+524h] [rbp+424h] BYREF
  unsigned int v1485; // [rsp+528h] [rbp+428h]
  unsigned int v1486; // [rsp+52Ch] [rbp+42Ch] BYREF
  int v1487; // [rsp+530h] [rbp+430h]
  unsigned int v1488; // [rsp+534h] [rbp+434h] BYREF
  unsigned int v1489; // [rsp+538h] [rbp+438h] BYREF
  unsigned int v1490; // [rsp+53Ch] [rbp+43Ch] BYREF
  unsigned int v1491; // [rsp+540h] [rbp+440h] BYREF
  unsigned int v1492; // [rsp+544h] [rbp+444h] BYREF
  unsigned int v1493; // [rsp+548h] [rbp+448h]
  unsigned int v1494; // [rsp+54Ch] [rbp+44Ch] BYREF
  unsigned int v1495; // [rsp+550h] [rbp+450h]
  unsigned int v1496; // [rsp+554h] [rbp+454h] BYREF
  unsigned int v1497; // [rsp+558h] [rbp+458h] BYREF
  unsigned int v1498; // [rsp+55Ch] [rbp+45Ch] BYREF
  unsigned int v1499; // [rsp+560h] [rbp+460h]
  _DWORD v1500[2]; // [rsp+564h] [rbp+464h] BYREF
  unsigned int v1501; // [rsp+56Ch] [rbp+46Ch]
  unsigned __int64 v1502; // [rsp+570h] [rbp+470h]
  __int64 (__fastcall *v1503)(); // [rsp+578h] [rbp+478h] BYREF
  __int64 (__fastcall *v1504)(); // [rsp+580h] [rbp+480h] BYREF
  _DWORD *v1505; // [rsp+588h] [rbp+488h] BYREF
  size_t Size; // [rsp+590h] [rbp+490h]
  size_t v1507; // [rsp+598h] [rbp+498h]
  size_t v1508; // [rsp+5A0h] [rbp+4A0h]
  unsigned __int64 v1509; // [rsp+5A8h] [rbp+4A8h] BYREF
  size_t pcchLength; // [rsp+5B0h] [rbp+4B0h] BYREF
  __int64 (__fastcall *v1511)(); // [rsp+5B8h] [rbp+4B8h] BYREF
  __int64 (__fastcall *v1512)(); // [rsp+5C0h] [rbp+4C0h] BYREF
  unsigned __int64 v1513; // [rsp+5C8h] [rbp+4C8h] BYREF
  unsigned __int64 v1514; // [rsp+5D0h] [rbp+4D0h]
  unsigned __int64 v1515; // [rsp+5D8h] [rbp+4D8h]
  size_t v1516; // [rsp+5E0h] [rbp+4E0h]
  unsigned __int64 v1517; // [rsp+5E8h] [rbp+4E8h]
  int v1518; // [rsp+5F0h] [rbp+4F0h]
  __int64 v1519; // [rsp+5F4h] [rbp+4F4h]
  int v1520; // [rsp+5FCh] [rbp+4FCh]
  unsigned __int64 v1521; // [rsp+600h] [rbp+500h] BYREF
  __int64 v1522; // [rsp+608h] [rbp+508h]
  _DWORD *v1523; // [rsp+610h] [rbp+510h]
  __int64 *v1524; // [rsp+618h] [rbp+518h]
  HMODULE phModule; // [rsp+620h] [rbp+520h] BYREF
  int v1526; // [rsp+628h] [rbp+528h]
  SIZE_T v1527; // [rsp+630h] [rbp+530h]
  unsigned __int64 v1528; // [rsp+638h] [rbp+538h]
  _QWORD *v1529; // [rsp+640h] [rbp+540h]
  _DWORD *v1530; // [rsp+648h] [rbp+548h]
  __int64 *v1531; // [rsp+650h] [rbp+550h]
  unsigned int *v1532; // [rsp+658h] [rbp+558h]
  __int64 v1533; // [rsp+660h] [rbp+560h]
  __int64 v1534; // [rsp+668h] [rbp+568h]
  _OWORD *v1535; // [rsp+670h] [rbp+570h]
  __int64 v1536; // [rsp+678h] [rbp+578h]
  __int64 v1537; // [rsp+680h] [rbp+580h]
  __int64 v1538; // [rsp+688h] [rbp+588h]
  unsigned int *v1539; // [rsp+690h] [rbp+590h]
  __int64 v1540; // [rsp+698h] [rbp+598h]
  unsigned int *v1541; // [rsp+6A0h] [rbp+5A0h]
  unsigned int v1542; // [rsp+6A8h] [rbp+5A8h]
  HMODULE hModule; // [rsp+6B0h] [rbp+5B0h] BYREF
  __int64 v1544; // [rsp+6B8h] [rbp+5B8h]
  unsigned __int64 v1545; // [rsp+6C0h] [rbp+5C0h]
  void *v1546; // [rsp+6C8h] [rbp+5C8h]
  unsigned __int64 v1547; // [rsp+6D0h] [rbp+5D0h] BYREF
  __int64 v1548; // [rsp+6D8h] [rbp+5D8h]
  unsigned __int64 v1549; // [rsp+6E0h] [rbp+5E0h] BYREF
  int *v1550; // [rsp+6E8h] [rbp+5E8h]
  int *v1551; // [rsp+6F0h] [rbp+5F0h]
  __int64 v1552; // [rsp+6F8h] [rbp+5F8h]
  __int64 v1553; // [rsp+700h] [rbp+600h]
  unsigned int v1554; // [rsp+708h] [rbp+608h]
  void *Src; // [rsp+710h] [rbp+610h]
  __int64 v1556; // [rsp+718h] [rbp+618h] BYREF
  void *v1557; // [rsp+720h] [rbp+620h]
  unsigned int *v1558; // [rsp+728h] [rbp+628h]
  __int64 *v1559; // [rsp+730h] [rbp+630h]
  __int64 v1560; // [rsp+738h] [rbp+638h]
  __int64 *v1561; // [rsp+740h] [rbp+640h]
  void *v1562; // [rsp+748h] [rbp+648h]
  _DWORD *v1563; // [rsp+750h] [rbp+650h]
  __int64 v1564; // [rsp+758h] [rbp+658h]
  unsigned int *v1565; // [rsp+760h] [rbp+660h]
  __int64 v1566; // [rsp+768h] [rbp+668h]
  unsigned __int64 v1567; // [rsp+770h] [rbp+670h] BYREF
  _QWORD v1568[2]; // [rsp+778h] [rbp+678h] BYREF
  unsigned int v1569; // [rsp+788h] [rbp+688h]
  unsigned int v1570; // [rsp+78Ch] [rbp+68Ch]
  int v1571; // [rsp+790h] [rbp+690h]
  _QWORD v1572[2]; // [rsp+798h] [rbp+698h] BYREF
  unsigned int v1573; // [rsp+7A8h] [rbp+6A8h]
  unsigned int v1574; // [rsp+7ACh] [rbp+6ACh]
  int v1575; // [rsp+7B0h] [rbp+6B0h]
  int *v1576; // [rsp+7B8h] [rbp+6B8h]
  _QWORD v1577[3]; // [rsp+7C8h] [rbp+6C8h] BYREF
  _QWORD v1578[3]; // [rsp+7E0h] [rbp+6E0h] BYREF
  int *v1579; // [rsp+7F8h] [rbp+6F8h] BYREF
  unsigned __int64 *v1580; // [rsp+808h] [rbp+708h] BYREF
  void *v1581; // [rsp+818h] [rbp+718h] BYREF
  int *v1582; // [rsp+828h] [rbp+728h] BYREF
  void *v1583; // [rsp+838h] [rbp+738h] BYREF
  void *v1584; // [rsp+848h] [rbp+748h] BYREF
  wchar_t *v1585; // [rsp+858h] [rbp+758h] BYREF
  void *v1586; // [rsp+868h] [rbp+768h] BYREF
  void *v1587; // [rsp+878h] [rbp+778h] BYREF
  int v1588; // [rsp+880h] [rbp+780h] BYREF
  int v1589; // [rsp+884h] [rbp+784h] BYREF
  void *v1590; // [rsp+888h] [rbp+788h]
  void *v1591; // [rsp+890h] [rbp+790h]
  void *v1592; // [rsp+898h] [rbp+798h]
  void *v1593; // [rsp+8A0h] [rbp+7A0h]
  void *v1594; // [rsp+8A8h] [rbp+7A8h]
  __int64 v1595; // [rsp+8B0h] [rbp+7B0h]
  int v1596; // [rsp+8B8h] [rbp+7B8h]
  __int128 v1597; // [rsp+8BCh] [rbp+7BCh] BYREF
  __int128 v1598; // [rsp+8CCh] [rbp+7CCh] BYREF
  _DWORD v1599[2]; // [rsp+8DCh] [rbp+7DCh] BYREF
  int v1600; // [rsp+8E4h] [rbp+7E4h]
  int v1601; // [rsp+8E8h] [rbp+7E8h]
  int v1602; // [rsp+8F0h] [rbp+7F0h]
  _DWORD v1603[3]; // [rsp+8F4h] [rbp+7F4h] BYREF
  __int16 v1604; // [rsp+902h] [rbp+802h]
  __int64 v1605; // [rsp+908h] [rbp+808h]
  int v1606; // [rsp+960h] [rbp+860h]
  _DWORD v1607[5]; // [rsp+964h] [rbp+864h] BYREF
  void *v1608; // [rsp+978h] [rbp+878h]
  int v1609; // [rsp+9D0h] [rbp+8D0h]
  _DWORD v1610[5]; // [rsp+9D4h] [rbp+8D4h] BYREF
  void *v1611; // [rsp+9E8h] [rbp+8E8h]
  int v1612; // [rsp+A40h] [rbp+940h]
  _DWORD v1613[5]; // [rsp+A44h] [rbp+944h] BYREF
  __int64 v1614; // [rsp+A58h] [rbp+958h]
  int v1615; // [rsp+AB0h] [rbp+9B0h]
  _DWORD v1616[5]; // [rsp+AB4h] [rbp+9B4h] BYREF
  __int64 v1617; // [rsp+AC8h] [rbp+9C8h]
  int v1618; // [rsp+B20h] [rbp+A20h]
  char v1619[20]; // [rsp+B24h] [rbp+A24h] BYREF
  CPenProcessInfo *v1620; // [rsp+B38h] [rbp+A38h]
  int v1621; // [rsp+B90h] [rbp+A90h]
  char v1622[20]; // [rsp+B94h] [rbp+A94h] BYREF
  void *v1623; // [rsp+BA8h] [rbp+AA8h]
  int v1624; // [rsp+C00h] [rbp+B00h]
  char v1625[20]; // [rsp+C04h] [rbp+B04h] BYREF
  CPenProcessInfo *v1626; // [rsp+C18h] [rbp+B18h]
  int v1627; // [rsp+C70h] [rbp+B70h]
  char v1628[20]; // [rsp+C74h] [rbp+B74h] BYREF
  void *v1629; // [rsp+C88h] [rbp+B88h]
  __int128 v1630; // [rsp+CE0h] [rbp+BE0h]
  __int128 v1631; // [rsp+CF0h] [rbp+BF0h]
  __int128 v1632; // [rsp+D00h] [rbp+C00h]
  __int128 v1633; // [rsp+D10h] [rbp+C10h]
  int v1634; // [rsp+D20h] [rbp+C20h]
  int v1635; // [rsp+D24h] [rbp+C24h]
  int v1636; // [rsp+D28h] [rbp+C28h]
  int v1637; // [rsp+D2Ch] [rbp+C2Ch]
  int v1638; // [rsp+D30h] [rbp+C30h]
  char v1639[16]; // [rsp+D34h] [rbp+C34h] BYREF
  int v1640; // [rsp+D44h] [rbp+C44h]
  int v1641; // [rsp+D4Ch] [rbp+C4Ch]
  int v1642; // [rsp+D50h] [rbp+C50h]
  int v1643; // [rsp+D58h] [rbp+C58h] BYREF
  _DWORD v1644[2]; // [rsp+D5Ch] [rbp+C5Ch] BYREF
  __int16 v1645; // [rsp+D64h] [rbp+C64h]
  __int16 v1646; // [rsp+D66h] [rbp+C66h]
  int v1647; // [rsp+D88h] [rbp+C88h]
  char v1648[16]; // [rsp+D8Ch] [rbp+C8Ch] BYREF
  int v1649; // [rsp+DA4h] [rbp+CA4h]
  int v1650; // [rsp+DA8h] [rbp+CA8h]
  _DWORD v1651[3]; // [rsp+DB0h] [rbp+CB0h] BYREF
  __int16 v1652; // [rsp+DBCh] [rbp+CBCh]
  __int16 v1653; // [rsp+DBEh] [rbp+CBEh]
  _DWORD v1654[3]; // [rsp+DE0h] [rbp+CE0h] BYREF
  __int16 v1655; // [rsp+DECh] [rbp+CECh]
  __int16 v1656; // [rsp+DEEh] [rbp+CEEh]
  _DWORD v1657[3]; // [rsp+E10h] [rbp+D10h] BYREF
  __int16 v1658; // [rsp+E1Ch] [rbp+D1Ch]
  __int16 v1659; // [rsp+E1Eh] [rbp+D1Eh]
  _DWORD v1660[3]; // [rsp+E40h] [rbp+D40h] BYREF
  __int16 v1661; // [rsp+E4Ch] [rbp+D4Ch]
  __int16 v1662; // [rsp+E4Eh] [rbp+D4Eh]
  _DWORD v1663[6]; // [rsp+E70h] [rbp+D70h] BYREF
  char v1664; // [rsp+E8Ah] [rbp+D8Ah]
  unsigned __int16 v1665[34]; // [rsp+E8Ch] [rbp+D8Ch] BYREF
  _DWORD v1666[6]; // [rsp+ED0h] [rbp+DD0h] BYREF
  char v1667; // [rsp+EEAh] [rbp+DEAh]
  unsigned __int16 v1668[34]; // [rsp+EECh] [rbp+DECh] BYREF
  _DWORD v1669[6]; // [rsp+F30h] [rbp+E30h] BYREF
  char v1670; // [rsp+F4Ah] [rbp+E4Ah]
  unsigned __int16 v1671[34]; // [rsp+F4Ch] [rbp+E4Ch] BYREF
  unsigned int v1672; // [rsp+F9Ch] [rbp+E9Ch]
  __int16 v1673; // [rsp+FB0h] [rbp+EB0h]
  char v1674[62]; // [rsp+FB2h] [rbp+EB2h] BYREF
  char v1675[4]; // [rsp+FF0h] [rbp+EF0h] BYREF
  __int16 v1676; // [rsp+FF4h] [rbp+EF4h]
  unsigned __int16 v1677; // [rsp+1056h] [rbp+F56h]
  __int64 v1678; // [rsp+105Ch] [rbp+F5Ch]
  int v1679; // [rsp+1090h] [rbp+F90h] BYREF
  _DWORD v1680[14]; // [rsp+1098h] [rbp+F98h] BYREF
  unsigned __int16 *v1681[6]; // [rsp+10D0h] [rbp+FD0h] BYREF
  unsigned __int16 *v1682[20]; // [rsp+1100h] [rbp+1000h] BYREF
  __int16 v1683; // [rsp+11A0h] [rbp+10A0h] BYREF
  int v1684; // [rsp+11A2h] [rbp+10A2h]
  WCHAR Filename[264]; // [rsp+1260h] [rbp+1160h] BYREF

  v1397 = 0;
  v1480 = 0LL;
  v1352 = 0;
  v1405 = 0;
  v1383 = 0;
  v1414 = 0LL;
  v1350 = 0;
  while ( _InterlockedCompareExchange(&dword_180024C20, 1, 0) )
    ;
  v0 = dword_1800248F8;
  v1 = 4LL;
  v1385 = -1;
  if ( dword_1800248F8 )
    goto LABEL_37;
  lpMem = 0LL;
  v2 = 0;
  v1553 = 0LL;
  v3 = MemoryAlloc(0x338uLL);
  j = v3;
  if ( !v3 )
    goto LABEL_480;
  v5 = 0;
  v1327 = 0;
  v6 = 0;
  v1333 = 0;
  v7 = 0;
  v8 = v3 + 7;
  v9 = 103LL;
  v10 = (char *)&unk_18001BFE2;
  v11 = -1;
  do
  {
    v12 = (unsigned __int8)*(v10 - 1);
    v13 = (unsigned __int8)*(v10 - 2);
    v14 = (unsigned __int8)v10[2];
    v10 += 8;
    v15 = (unsigned __int8)*(v10 - 7) | (((unsigned __int8)*(v10 - 8) | ((v12 | (v13 << 8)) << 8)) << 8);
    v16 = v15 ^ v7;
    v17 = (unsigned __int8)*(v10 - 3) | (((unsigned __int8)*(v10 - 4) | (((unsigned __int8)*(v10 - 5) | (v14 << 8)) << 8)) << 8);
    v18 = v16 ^ v17 ^ v6 ^ 0xC7EB6542;
    v19 = (__ROL4__(v18, 10) + 45179 * __ROL4__(v18 + 1099573959, 5)) ^ v16;
    v20 = (48757 * __ROR4__(v19 + 2040443003, 9) - __ROL4__(v19, 2)) ^ v18;
    v21 = (54585 * (v20 - 45179) - (v20 >> 13)) ^ v19;
    v22 = (31134 * __ROL4__(v21 ^ 0xBE75, 6) - __ROL4__(v21, 2)) ^ v20;
    v23 = (2040443003 - (v22 ^ 0xBE75D539)) ^ v21;
    v24 = (48757 * (v23 ^ 0xB07B)) ^ __ROR4__(v23, 6) ^ v22;
    v25 = (__ROL4__(v24, 2) + 54585 * __ROR4__(v24 + 2040443003, 15)) ^ v23;
    v26 = (31134 * __ROR4__(v25 + 1099573959, 14) - __ROL4__(v25, 8)) ^ v24;
    v27 = __ROR4__(v26, 10) ^ (45179 * __ROR4__(v26 ^ 0xBE75D539, 12)) ^ v25;
    v28 = (v27 >> 10) ^ (48757 * (v27 ^ 0x799E)) ^ v26;
    v29 = ((v28 >> 8) + 45179 * __ROL4__(v28 ^ 0x799E, 6)) ^ (31134 * (__ROR4__(~v28, 5) + 54585)) ^ v27;
    v30 = (__ROL4__(v29, 4) + 48757 * __ROR4__(v29 - 2040443003, 4)) ^ v28;
    v31 = v29 ^ (v30 - 54585) ^ 0x799EB07B;
    v32 = __ROR4__(v31, 8) ^ (31134 * __ROL4__(v29 ^ (v30 - 54585) ^ 0xC7EB6542, 7)) ^ v30;
    v33 = (45179 * __ROL4__(v32 - 1099573959, 9) - __ROL4__(v32, 9)) ^ v31;
    v34 = (__ROL4__(v33, 6) + 48757 * __ROL4__(v33 ^ 0x799EB07B, 4)) ^ v32;
    v35 = __ROL4__(v34, 6) ^ (54585 * __ROR4__(v34 - 2040443003, 2)) ^ v33;
    v36 = ((v35 >> 6) + 31134 * (v35 ^ 0xB07B)) ^ v34;
    v37 = (45179 * (v36 - 31134) - (v36 >> 15)) ^ v35;
    v8 += 8;
    v38 = (__ROL4__(v37, 10) + 48757 * __ROL4__(v37 + 2040443003, 5)) ^ v36;
    v1327 = v11 ^ v38;
    v11 = v17;
    v39 = v5 ^ __ROL4__(v38, 8) ^ (54585 * __ROL4__(v38 ^ 0x799E, 1));
    v5 = v15;
    v1333 = v39 ^ v37;
    *(v8 - 12) = v39 ^ v37;
    v1333 = __ROR4__(v1333, 8);
    *(v8 - 8) = v1327;
    v1327 = __ROR4__(v1327, 8);
    *(v8 - 13) = v1333;
    v1333 = __ROR4__(v1333, 8);
    *(v8 - 9) = v1327;
    v1327 = __ROR4__(v1327, 8);
    *(v8 - 14) = v1333;
    v1333 = __ROR4__(v1333, 8);
    *(v8 - 10) = v1327;
    v1327 = __ROR4__(v1327, 8);
    *(v8 - 15) = v1333;
    *(v8 - 11) = v1327;
    v7 = __ROR4__(v1333, 8);
    v6 = __ROR4__(v1327, 8);
    v1333 = v7;
    v1327 = v6;
    --v9;
  }
  while ( v9 );
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0;
  do
  {
    v41 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&j[v40]), v41);
    v44 = _mm_loadu_si128((const __m128i *)&j[v40 + 16]);
    v40 += 32LL;
    v45 = _mm_xor_si128(v44, v42);
    v42 = v45;
  }
  while ( v40 < 0x320 );
  v46 = _mm_xor_si128(v45, v41);
  v47 = _mm_xor_si128(v46, _mm_srli_si128(v46, 8));
  v48 = _mm_xor_si128(v47, _mm_srli_si128(v47, 4));
  v49 = _mm_xor_si128(v48, _mm_srli_si128(v48, 2));
  for ( i = _mm_cvtsi128_si32(_mm_xor_si128(v49, _mm_srli_si128(v49, 1))); v40 < 0x338; ++v40 )
    i ^= j[v40];
  if ( i != 64LL )
  {
    MemoryFree(j);
    v1 = 4LL;
LABEL_480:
    v2 = -1073741702;
    v51 = (HMODULE *)&unk_180024C30;
    goto LABEL_33;
  }
  lpMem = j;
  v51 = (HMODULE *)&unk_180024C30;
  v1553 = 824LL;
  j[823] = 0;
  memset_0(&unk_180024C30, 0, 0x60uLL);
  if ( *j )
  {
    v52 = 0;
    while ( 1 )
    {
      v53 = (const WCHAR *)j;
      v54 = -1LL;
      do
        v718 = *(_WORD *)&j[2 * v54++ + 2] == 0;
      while ( !v718 );
      v55 = &j[2 * v54];
      v56 = (char *)&unk_180024C30 + 24 * v52;
      if ( !GetModuleHandleExW(0, v53, (HMODULE *)v56) )
        break;
      v2 = 0;
      if ( **(_WORD **)v56 == 23117 )
      {
        v57 = *(int *)(*(_QWORD *)v56 + 60LL);
        if ( (unsigned int)v57 >= 0x10000000 )
        {
          v2 = -1073741701;
        }
        else
        {
          v58 = *(_QWORD *)v56 + v57;
          if ( v58 < *(_QWORD *)v56 )
          {
            v2 = -1073741701;
          }
          else if ( *(_DWORD *)v58 == 17744 )
          {
            if ( ((*(_WORD *)(v58 + 24) - 267) & 0xFEFF) != 0 )
            {
              v2 = -1073741811;
            }
            else
            {
              *(_QWORD *)(v56 + 12) = *(_QWORD *)(v58 + 136);
              *((_DWORD *)v56 + 2) = *(_DWORD *)(v58 + 80);
            }
          }
          else
          {
            v2 = -1073741701;
          }
        }
      }
      else
      {
        v2 = -1073741701;
      }
      v59 = *(_DWORD *)(v55 + 2);
      v60 = 0;
      for ( j = v55 + 6; v60 < v59; ++v60 )
      {
        v1503 = 0LL;
        v61 = j;
        v62 = -1LL;
        do
          ++v62;
        while ( j[v62] );
        j += v62 + 1;
        if ( v2 >= 0 )
        {
          v2 = sub_18000A720(v61, 0LL, v56, &v1503);
          if ( v2 < 0 )
            goto LABEL_31;
          *(&off_180024020 + v43) = v1503;
        }
        ++v43;
      }
      ++v52;
      v51 = (HMODULE *)&unk_180024C30;
      if ( !*j )
      {
LABEL_31:
        v51 = (HMODULE *)&unk_180024C30;
        goto LABEL_32;
      }
    }
    v2 = -1073741702;
  }
LABEL_32:
  v1 = 4LL;
LABEL_33:
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  if ( v2 >= 0 )
  {
    v0 = dword_1800248F8;
LABEL_37:
    dword_1800248F8 = v0 + 1;
    goto LABEL_38;
  }
  v406 = 4LL;
  do
  {
    if ( *v51 )
      FreeLibrary(*v51);
    v51 += 3;
    --v406;
  }
  while ( v406 );
  memset_0(&unk_180024C30, 0, 0x60uLL);
  memcpy_0(&off_180024020, off_18001CDE0, 0x170uLL);
LABEL_38:
  v64 = 0;
  _InterlockedExchange(&dword_180024C20, 0);
  v65 = 0;
  String1 = 0LL;
  v1444 = 0LL;
  if ( !NtCurrentPeb()->SessionId )
  {
LABEL_39:
    v1350 = v64;
    goto LABEL_40;
  }
  if ( off_180024130() )
  {
    v408 = 0LL;
    v1394 = 0LL;
    v65 = 0;
    while ( 1 )
    {
      if ( (unsigned int)off_180024150() )
      {
        String1 = v408;
        goto LABEL_504;
      }
      LastError = GetLastError();
      if ( LastError != 122 )
        break;
      if ( v408 )
        goto LABEL_501;
      v408 = (wchar_t *)MemoryAlloc((unsigned int)v1416);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1394);
      if ( !v408 )
      {
        v65 = -2147024882;
LABEL_504:
        v1394 = 0LL;
        goto LABEL_505;
      }
      v1394 = v408;
    }
    if ( !LastError )
    {
LABEL_501:
      v65 = -2147467259;
      goto LABEL_505;
    }
    if ( LastError > 0 )
      v65 = (unsigned __int16)LastError | 0x80070000;
    else
      v65 = LastError;
LABEL_505:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1394);
    if ( v65 >= 0 )
    {
      GetCurrentThreadId();
      if ( off_180024148() )
      {
        v411 = 0LL;
        v1409 = 0LL;
        v65 = 0;
        while ( 1 )
        {
          if ( (unsigned int)off_180024150() )
          {
            v1444 = v411;
            goto LABEL_524;
          }
          v412 = GetLastError();
          if ( v412 != 122 )
            break;
          if ( v411 )
            goto LABEL_521;
          v411 = (wchar_t *)MemoryAlloc((unsigned int)v1408);
          SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1409);
          if ( !v411 )
          {
            v65 = -2147024882;
LABEL_524:
            v1409 = 0LL;
            goto LABEL_525;
          }
          v1409 = v411;
        }
        if ( !v412 )
        {
LABEL_521:
          v65 = -2147467259;
          goto LABEL_525;
        }
        if ( v412 > 0 )
          v65 = (unsigned __int16)v412 | 0x80070000;
        else
          v65 = v412;
LABEL_525:
        SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1409);
        if ( v65 >= 0 )
        {
          if ( String1 && !wcscmp_0(String1, L"WinSta0") && v1444 && !wcscmp_0(v1444, L"Default") )
            v64 = 1;
          goto LABEL_39;
        }
      }
      else
      {
        v410 = GetLastError();
        v65 = v410;
        if ( v410 > 0 )
          v65 = (unsigned __int16)v410 | 0x80070000;
        if ( v65 >= 0 )
          v65 = -2147467259;
      }
    }
  }
  else
  {
    v407 = GetLastError();
    v65 = v407;
    if ( v407 > 0 )
      v65 = (unsigned __int16)v407 | 0x80070000;
    if ( v65 >= 0 )
      v65 = -2147467259;
  }
LABEL_40:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v1444);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&String1);
  if ( v65 < 0 )
    v1350 = 0;
  v1383 = 0;
  v66 = LocalAlloc(0x40u, 4uLL);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Attach(&v1414, v66);
  v67 = v1414;
  v1271 = v1414;
  if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1414) || !v67 )
  {
    v79 = -2147024882;
    goto LABEL_1778;
  }
  Size = 160LL;
  memset(v1305, 0, sizeof(v1305));
  v68 = 0LL;
  memset(v1366, 0, sizeof(v1366));
  v69 = 0LL;
  Src = &unk_1800241A0;
  v1264 = 0LL;
  v1412 = 0;
  v1365 = 0;
  v1349 = 0;
  v70 = GetProcessHeap();
  v71 = (CPenProcessInfo *)HeapAlloc(v70, 8u, 0xA0uLL);
  v72 = v71;
  if ( !v71 )
  {
    v79 = -1073741801;
    goto LABEL_446;
  }
  memcpy_0(v71, Src, Size);
  v73 = (unsigned int)Size;
  v69 = v72;
  v1273 = v72;
  v1557 = &unk_1800242E8;
  v1508 = 8LL;
  v74 = GetProcessHeap();
  v75 = HeapAlloc(v74, 8u, 8uLL);
  v76 = v75;
  if ( !v75 )
  {
    v79 = -1073741801;
    goto LABEL_739;
  }
  memcpy_0(v75, v1557, v1508);
  v77 = v1508;
  v1264 = v76;
  v1517 = __rdtsc();
  dwBytes = 0;
  v78 = RtlUIntAdd(4LL, 4LL, &v1461);
  v79 = v78;
  if ( v78 < 0 )
  {
    v80 = v1348;
  }
  else
  {
    v80 = v1461;
    v1348 = v1461;
  }
  if ( v78 < 0 )
    goto LABEL_738;
  v81 = RtlUIntAdd(0LL, v80, &dwBytes);
  v79 = v81 | 0x10000000;
  if ( v81 < 0 )
    goto LABEL_738;
  v79 = RtlUIntAdd(4LL, (unsigned int)v73, &v1432);
  if ( v79 < 0 )
    goto LABEL_738;
  v1348 = v1432;
  v82 = RtlUIntAdd(dwBytes, v1432, &dwBytes);
  v79 = v82 | 0x10000000;
  if ( v82 < 0 )
    goto LABEL_738;
  v79 = RtlUIntAdd(4LL, v77, &v1464);
  if ( v79 < 0 )
    goto LABEL_738;
  v1348 = v1464;
  v83 = RtlUIntAdd(dwBytes, v1464, &dwBytes);
  v79 = v83 | 0x10000000;
  if ( v83 < 0 )
    goto LABEL_738;
  v79 = RtlUIntAdd(4LL, 8LL, &v1466);
  if ( v79 < 0 )
    goto LABEL_738;
  v1348 = v1466;
  v84 = RtlUIntAdd(dwBytes, v1466, &dwBytes);
  v79 = v84 | 0x10000000;
  if ( v84 < 0 )
    goto LABEL_738;
  if ( StringCchLengthW(v86, v85, &pcchLength) < 0 )
    goto LABEL_737;
  v79 = RtlUIntAdd(4LL, (unsigned int)(2 * ++pcchLength), &v1484);
  if ( v79 < 0 )
    goto LABEL_738;
  v1348 = v1484;
  v87 = RtlUIntAdd(dwBytes, v1484, &dwBytes);
  v79 = v87 | 0x10000000;
  if ( v87 < 0 )
    goto LABEL_738;
  v79 = RtlUIntAdd(4LL, 4LL, &v1486);
  if ( v79 < 0 )
    goto LABEL_738;
  v1348 = v1486;
  v88 = RtlUIntAdd(dwBytes, v1486, &dwBytes);
  v79 = v88 | 0x10000000;
  if ( v88 < 0 )
    goto LABEL_738;
  v79 = RtlUIntAdd(4LL, 4LL, &v1488);
  if ( v79 < 0 )
    goto LABEL_738;
  v1348 = v1488;
  v89 = RtlUIntAdd(dwBytes, v1488, &dwBytes);
  v79 = v89 | 0x10000000;
  if ( v89 < 0 )
    goto LABEL_738;
  *(_DWORD *)v1305 = dwBytes;
  v90 = dwBytes;
  v91 = GetProcessHeap();
  v92 = HeapAlloc(v91, 8u, v90);
  v95 = v92;
  if ( !v92 )
  {
    v79 = -1073741801;
    goto LABEL_738;
  }
  v96 = 0LL;
  *(_QWORD *)&v1305[4] = v92;
  v97 = 0;
  v1304 = 0;
  v1407 = 0;
  if ( &v1407 )
  {
    v79 = RtlULongLongAdd(v92, 4LL, &v1585);
    if ( v79 >= 0 )
    {
      if ( v95 + 2 > (_DWORD *)((char *)v95 + *(unsigned int *)v1305) )
      {
        v79 = -1073741789;
        goto LABEL_738;
      }
      v94 = v1585;
      *v95 = 4;
      *(_DWORD *)v94 = v1407;
      v97 = 1;
      v1304 = 1;
    }
  }
  else
  {
    v79 = -1073741811;
  }
  if ( v79 < 0 )
  {
LABEL_738:
    v69 = v72;
LABEL_739:
    v67 = v1271;
LABEL_740:
    v68 = v1264;
    goto LABEL_446;
  }
  if ( (_DWORD)v73 )
  {
    if ( *(_QWORD *)&v1305[4] == v96 )
    {
      v413 = RtlUIntAdd(4LL, (unsigned int)v73, &v1490);
      v93 = v1380;
      v79 = v413;
      if ( v413 >= 0 )
        v93 = v1490;
      v1380 = v93;
      if ( v413 >= 0 )
      {
        v414 = RtlUIntAdd(*(unsigned int *)v1305, v93, v1305);
        v97 = v1304;
        v79 = v414;
        if ( v414 >= 0 )
        {
          v97 = ++v1304;
          goto LABEL_79;
        }
      }
    }
    else
    {
      v98 = *(_DWORD **)&v1305[4];
      v1448 = *(_DWORD **)&v1305[4];
      if ( v97 )
      {
        while ( 1 )
        {
          v79 = RtlUIntAdd(4LL, (unsigned int)*v98, &v1492);
          if ( v79 < 0 )
            break;
          v1380 = v1492;
          v79 = RtlULongLongAdd(v98, v1492, &v1448);
          if ( v79 < 0 )
            break;
          v98 = v1448;
          if ( v99 + 1 >= v97 )
            goto LABEL_75;
        }
      }
      else
      {
LABEL_75:
        v79 = RtlULongLongAdd(v98, 4LL, &v1587);
        if ( v79 >= 0 )
        {
          if ( (unsigned __int64)v98 + v73 + 4 > *(_QWORD *)&v1305[4] + (unsigned __int64)*(unsigned int *)v1305 )
          {
            v79 = -1073741789;
            goto LABEL_738;
          }
          v100 = v1587;
          *v98 = v73;
          memcpy_0(v100, v72, v73);
          v97 = ++v1304;
        }
      }
    }
  }
  else
  {
    v79 = -1073741811;
  }
  if ( v79 < 0 )
    goto LABEL_738;
LABEL_79:
  if ( v77 )
  {
    if ( *(_QWORD *)&v1305[4] )
    {
      v101 = *(unsigned int **)&v1305[4];
      if ( v97 )
      {
        while ( 1 )
        {
          v79 = RtlUIntAdd(4LL, *v101, &v1496);
          if ( v79 < 0 )
            break;
          v1381 = v1496;
          if ( (unsigned int *)((char *)v101 + v1496) < v101 )
          {
LABEL_550:
            v79 = -1073741675;
            goto LABEL_738;
          }
          v101 = (unsigned int *)((char *)v101 + v1496);
          if ( v102 + 1 >= v97 )
            goto LABEL_85;
        }
      }
      else
      {
LABEL_85:
        v79 = RtlULongLongAdd(v101, 4LL, &v1586);
        if ( v79 >= 0 )
        {
          if ( (unsigned __int64)v101 + v77 + 4 > *(_QWORD *)&v1305[4] + (unsigned __int64)*(unsigned int *)v1305 )
          {
            v79 = -1073741789;
            goto LABEL_738;
          }
          v103 = v1586;
          *v101 = v77;
          memcpy_0(v103, v76, v77);
          v97 = ++v1304;
        }
      }
    }
    else
    {
      v415 = RtlUIntAdd(4LL, v77, &v1494);
      v93 = v1381;
      v79 = v415;
      if ( v415 >= 0 )
        v93 = v1494;
      v1381 = v93;
      if ( v415 >= 0 )
      {
        v416 = RtlUIntAdd(*(unsigned int *)v1305, v93, v1305);
        v97 = v1304;
        v79 = v416;
        if ( v416 >= 0 )
        {
          v97 = ++v1304;
          goto LABEL_89;
        }
      }
    }
  }
  else
  {
    v79 = -1073741811;
  }
  if ( v79 < 0 )
    goto LABEL_738;
LABEL_89:
  v1513 = v1517;
  if ( !&v1513 )
  {
    v79 = -1073741811;
LABEL_561:
    v105 = 0;
    goto LABEL_101;
  }
  if ( !*(_QWORD *)&v1305[4] )
  {
    v417 = RtlUIntAdd(4LL, 8LL, &v1498);
    v93 = v1387;
    v79 = v417;
    if ( v417 >= 0 )
      v93 = v1498;
    v1387 = v93;
    if ( v417 >= 0 )
    {
      v79 = RtlUIntAdd(*(unsigned int *)v1305, v93, v1305);
      if ( v79 >= 0 )
      {
        ++v1304;
        v105 = 0;
        goto LABEL_102;
      }
    }
    goto LABEL_561;
  }
  v104 = *(_DWORD **)&v1305[4];
  v105 = 0;
  v106 = 0;
  if ( v97 )
  {
    v107 = v1387;
    do
    {
      if ( *v104 >= 0xFFFFFFFC )
      {
        v79 = -1073741675;
      }
      else
      {
        v107 = *v104 + 4;
        v1387 = v107;
        v79 = 0;
      }
      if ( v79 < 0 )
        goto LABEL_738;
      if ( (_DWORD *)((char *)v104 + v107) < v104 )
        goto LABEL_550;
      ++v106;
      v104 = (_DWORD *)((char *)v104 + v107);
    }
    while ( v106 < v97 );
  }
  v79 = RtlULongLongAdd(v104, 4LL, &v1580);
  if ( v79 >= 0 )
  {
    v94 = (wchar_t *)(*(_QWORD *)&v1305[4] + *(unsigned int *)v1305);
    if ( v104 + 3 > (_DWORD *)v94 )
    {
      v79 = -1073741789;
      goto LABEL_738;
    }
    v108 = v1580;
    *v104 = 8;
    *v108 = v1513;
    ++v1304;
  }
LABEL_101:
  if ( v79 < 0 )
    goto LABEL_738;
LABEL_102:
  if ( StringCchLengthW(v94, v93, &v1450) < 0 )
  {
LABEL_737:
    v79 = -1073741762;
    goto LABEL_738;
  }
  v79 = RtlULongLongAdd(v1450, 1LL, &v1450);
  if ( v79 < 0 )
    goto LABEL_117;
  v110 = 2 * v1450;
  if ( L"TabletPCInputPanel-EnableTIPSynced" )
  {
    if ( v110 )
      goto LABEL_106;
LABEL_563:
    v79 = -1073741811;
    goto LABEL_117;
  }
  if ( v110 )
    goto LABEL_563;
LABEL_106:
  if ( *(_QWORD *)&v1305[4] )
  {
    v111 = *(_DWORD **)&v1305[4];
    v112 = 0;
    if ( v109 )
    {
      v113 = v1384;
      do
      {
        if ( *v111 >= 0xFFFFFFFC )
        {
          v79 = -1073741675;
        }
        else
        {
          v113 = *v111 + 4;
          v1384 = v113;
          v79 = 0;
        }
        if ( v79 < 0 )
          goto LABEL_738;
        if ( (_DWORD *)((char *)v111 + v113) < v111 )
        {
          v79 = -1073741675;
          goto LABEL_117;
        }
        ++v112;
        v111 = (_DWORD *)((char *)v111 + v113);
      }
      while ( v112 < v109 );
    }
    v79 = RtlULongLongAdd(v111, 4LL, &v1584);
    if ( v79 >= 0 )
    {
      if ( (unsigned __int64)v111 + v114 + 4 > *(_QWORD *)&v1305[4] + (unsigned __int64)*(unsigned int *)v1305 )
      {
        v79 = -1073741789;
      }
      else
      {
        v116 = v1584;
        *v111 = v114;
        memcpy_0(v116, v115, (unsigned int)v114);
        v109 = ++v1304;
      }
    }
  }
  else
  {
    v418 = RtlUIntAdd(4LL, v110, v1500);
    v419 = v1384;
    v79 = v418;
    if ( v418 >= 0 )
      v419 = v1500[0];
    v1384 = v419;
    if ( v418 >= 0 )
    {
      v420 = RtlUIntAdd(*(unsigned int *)v1305, v419, v1305);
      v109 = v1304;
      v79 = v420;
      if ( v420 >= 0 )
      {
        v109 = v1304 + 1;
        v79 = 0;
        ++v1304;
      }
    }
  }
LABEL_117:
  if ( v79 < 0 )
    goto LABEL_738;
  v1400 = v1350;
  if ( &v1400 )
  {
    if ( *(_QWORD *)&v1305[4] )
    {
      v117 = *(_DWORD **)&v1305[4];
      v118 = 0;
      if ( v109 )
      {
        v119 = v1389;
        do
        {
          if ( *v117 >= 0xFFFFFFFC )
          {
            v79 = -1073741675;
          }
          else
          {
            v119 = *v117 + 4;
            v1389 = v119;
            v79 = 0;
          }
          if ( v79 < 0 )
            goto LABEL_738;
          if ( (_DWORD *)((char *)v117 + v119) < v117 )
            goto LABEL_550;
          ++v118;
          v117 = (_DWORD *)((char *)v117 + v119);
        }
        while ( v118 < v109 );
      }
      v79 = RtlULongLongAdd(v117, 4LL, &v1582);
      if ( v79 >= 0 )
      {
        if ( (unsigned __int64)(v117 + 2) > *(_QWORD *)&v1305[4] + (unsigned __int64)*(unsigned int *)v1305 )
        {
          v79 = -1073741789;
          goto LABEL_738;
        }
        v120 = v1582;
        *v117 = 4;
        *v120 = v1400;
        v109 = ++v1304;
      }
    }
    else
    {
      v421 = RtlUIntAdd(4LL, 4LL, &v1482);
      v422 = v1389;
      v79 = v421;
      if ( v421 >= 0 )
        v422 = v1482;
      v1389 = v422;
      if ( v421 >= 0 )
      {
        v423 = RtlUIntAdd(*(unsigned int *)v1305, v422, v1305);
        v109 = v1304;
        v79 = v423;
        if ( v423 >= 0 )
        {
          v109 = ++v1304;
          goto LABEL_131;
        }
      }
    }
  }
  else
  {
    v79 = -1073741811;
  }
  if ( v79 < 0 )
    goto LABEL_738;
LABEL_131:
  v1410 = 4;
  if ( !&v1410 )
  {
    v79 = -1073741811;
    goto LABEL_143;
  }
  if ( *(_QWORD *)&v1305[4] )
  {
    v121 = *(_DWORD **)&v1305[4];
    v122 = 0;
    if ( v109 )
    {
      v123 = v1388;
      do
      {
        if ( *v121 >= 0xFFFFFFFC )
        {
          v79 = -1073741675;
        }
        else
        {
          v123 = *v121 + 4;
          v1388 = v123;
          v79 = 0;
        }
        if ( v79 < 0 )
          goto LABEL_738;
        if ( (_DWORD *)((char *)v121 + v123) < v121 )
          goto LABEL_550;
        ++v122;
        v121 = (_DWORD *)((char *)v121 + v123);
      }
      while ( v122 < v109 );
    }
    v79 = RtlULongLongAdd(v121, 4LL, v1578);
    if ( v79 >= 0 )
    {
      if ( (unsigned __int64)(v121 + 2) > *(_QWORD *)&v1305[4] + (unsigned __int64)*(unsigned int *)v1305 )
      {
        v79 = -1073741789;
        goto LABEL_738;
      }
      v124 = (int *)v1578[0];
      *v121 = 4;
      *v124 = v1410;
      ++v1304;
    }
    goto LABEL_143;
  }
  v424 = RtlUIntAdd(4LL, 4LL, &v1430);
  v425 = v1388;
  v79 = v424;
  if ( v424 >= 0 )
    v425 = v1430;
  v1388 = v425;
  if ( v424 < 0 || (v79 = RtlUIntAdd(*(unsigned int *)v1305, v425, v1305), v79 < 0) )
  {
LABEL_143:
    if ( v79 >= 0 )
      goto LABEL_144;
    goto LABEL_738;
  }
  ++v1304;
LABEL_144:
  v125 = RtlUIntAdd(4LL, 4LL, &v1489);
  v79 = v125;
  if ( v125 < 0 )
  {
    v127 = v1351;
  }
  else
  {
    v127 = v1489;
    v1351 = v1489;
  }
  if ( v125 < 0 )
    goto LABEL_589;
  v1342 = v127;
  v79 = RtlUIntAdd(v126, 8LL, &v1457);
  if ( v79 < 0 )
    goto LABEL_589;
  v1351 = v1457;
  v79 = RtlUIntAdd(v128, v1457, &v1342);
  if ( v79 < 0 )
    goto LABEL_589;
  v79 = RtlUIntAdd(4LL, 4LL, &v1491);
  if ( v79 < 0 )
    goto LABEL_589;
  v1351 = v1491;
  v79 = RtlUIntAdd(v1342, v1491, &v1342);
  if ( v79 < 0 )
    goto LABEL_589;
  v79 = RtlUIntAdd(4LL, 4LL, &v1439);
  if ( v79 < 0 )
    goto LABEL_589;
  v1351 = v1439;
  v79 = RtlUIntAdd(v1342, v1439, &v1342);
  if ( v79 < 0
    || (v79 = RtlUIntAdd(4LL, 4LL, &v1471), v79 < 0)
    || (v1351 = v1471, v79 = RtlUIntAdd(v1342, v1471, &v1342), v79 < 0)
    || (v79 = RtlUIntAdd(4LL, 4LL, &v1441), v79 < 0)
    || (v1351 = v1441, v79 = RtlUIntAdd(v1342, v1441, &v1342), v79 < 0) )
  {
LABEL_589:
    v129 = v1352;
  }
  else
  {
    v129 = v1342;
  }
  v1278 = v129;
  if ( v79 < 0 )
    goto LABEL_738;
  v1353 = 0LL;
  v1317 = 0LL;
  v130 = 0LL;
  v1347 = 0;
  v131 = 0LL;
  v1283 = 0LL;
  v132 = 0;
  v1310 = 0LL;
  v1358 = 0;
  v1428 = 0LL;
  v1311 = 0LL;
  v1515 = __rdtsc();
  v1363 = 8;
  v134 = RtlUIntAdd(8LL, *(unsigned int *)v1305, &v1363);
  if ( v134 >= 0 )
  {
    v135 = (v1363 + 7) & 0xFFFFFFF8;
    if ( v135 < v1363 )
    {
      v134 = -1073741675;
    }
    else
    {
      v1363 = (v1363 + 7) & 0xFFFFFFF8;
      v136 = v135;
      v137 = GetProcessHeap();
      v138 = (char *)HeapAlloc(v137, 8u, v136);
      v139 = v138;
      if ( v138 )
      {
        v1422 = v138;
        *(_DWORD *)v138 = v1304;
        v134 = RtlULongLongAdd(v138, 4LL, &v1422);
        if ( v134 < 0
          || (v141 = v1422, *(_DWORD *)v1422 = *(_DWORD *)v1305, v134 = RtlULongLongAdd(v141, v140, &v1422), v134 < 0) )
        {
          v426 = GetProcessHeap();
          HeapFree(v426, 0, v139);
        }
        else
        {
          *(_QWORD *)&v139[v1363 - 8] = v1515;
          memcpy_0(v1422, *(const void **)&v1305[4], *(unsigned int *)v1305);
          v132 = v1363;
          v131 = (unsigned __int8 *)v139;
          v1353 = v139;
        }
      }
      else
      {
        v134 = -1073741801;
      }
      v133 = 0LL;
    }
  }
  v79 = v134 | 0x10000000;
  if ( v79 >= 0 )
  {
    v1561 = v133;
    v142 = v133;
    v1522 = (__int64)v133;
    v1524 = v133;
    v1548 = (__int64)v133;
    v1452 = v133;
    v1559 = v133;
    v1362 = v133;
    if ( v131 )
    {
      v143 = v132;
      if ( v132 && (v1372 = MemoryAlloc(v132 + 8LL), (v144 = (char *)v1372) != 0LL) )
      {
        v145 = 0;
        v146 = 0LL;
        if ( v132 >= 0x20uLL )
        {
          v147 = 0LL;
          v148 = 0LL;
          do
          {
            v147 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v131[v146]), v147);
            v149 = _mm_loadu_si128((const __m128i *)&v131[v146 + 16]);
            v146 += 32LL;
            v150 = _mm_xor_si128(v149, v148);
            v148 = v150;
          }
          while ( v146 < v132 - (unsigned __int64)(v132 & 0x1F) );
          v151 = _mm_xor_si128(v150, v147);
          v152 = _mm_xor_si128(v151, _mm_srli_si128(v151, 8));
          v153 = _mm_xor_si128(v152, _mm_srli_si128(v152, 4));
          v154 = _mm_xor_si128(v153, _mm_srli_si128(v153, 2));
          v145 = _mm_cvtsi128_si32(_mm_xor_si128(v154, _mm_srli_si128(v154, 1)));
        }
        for ( ; v146 < v132; ++v146 )
          v145 ^= v131[v146];
        v155 = -1;
        v1318 = 0;
        v1312 = -1;
        v156 = v131;
        v157 = v1372;
        v158 = 0;
        v159 = 0;
        v160 = 0;
        v161 = v143 & 7;
        if ( (v143 & 7) != 0 )
        {
          v427 = 0;
          v428 = 56;
          do
          {
            v429 = *v156;
            if ( v427 >= 4 )
              v159 |= v429 << v428;
            else
              v160 |= v429 << (v428 - 32);
            ++v156;
            ++v427;
            v428 -= 8;
          }
          while ( v427 < v161 );
          v144 = (char *)v1372;
          v158 = v160 ^ 0x7935DBD2;
          v430 = v159 ^ 0x16ADF36A;
          v1318 = v160 ^ 0x7935DBD2;
          v431 = 0;
          v1312 = v159 ^ 0x16ADF36A;
          if ( (v143 & 7) != 0 )
          {
            do
            {
              if ( v431 >= 4 )
              {
                v430 = __ROL4__(v430, 8);
                *v157 = v430;
              }
              else
              {
                v158 = __ROL4__(v158, 8);
                *v157 = v158;
              }
              ++v157;
              ++v431;
            }
            while ( v431 < v161 );
            v158 = v1318;
            v430 = v1312;
          }
          v432 = v161 - 4;
          if ( v161 - 4 <= 0 )
          {
            v1312 = 0;
            v155 = 0;
            if ( v432 < 0 )
            {
              v158 = v158 >> (-8 * v432) << (-8 * v432);
              v1318 = v158;
            }
          }
          else
          {
            v155 = v430 >> (8 * (4 - v432)) << (8 * (4 - v432));
            v1312 = v155;
          }
        }
        v162 = v143 >> 3;
        if ( v143 >> 3 )
        {
          v163 = v157 + 7;
          v164 = v156 + 2;
          do
          {
            v165 = *(v164 - 1);
            v166 = *(v164 - 2);
            v167 = v164[2];
            v164 += 8;
            v168 = *(v164 - 7) | ((*(v164 - 8) | ((v165 | (v166 << 8)) << 8)) << 8);
            v169 = *(v164 - 3) | ((*(v164 - 4) | ((*(v164 - 5) | (v167 << 8)) << 8)) << 8);
            v170 = v169 ^ v155;
            v171 = v168 ^ (47854 * __ROL4__(869423435 - v170, 12) - __ROL4__(v170, 6)) ^ v158;
            v172 = (29266 * __ROR4__(v171 + 869423435, 13) - __ROL4__(v171, 8)) ^ v170;
            v173 = (22859 * (v172 - 13266) - (v172 >> 10)) ^ v171;
            v174 = (__ROL4__(v173, 8) + 13266 * __ROR4__(v173 ^ 0x7252BAEE, 9)) ^ v172;
            v175 = (47854 * (v174 ^ 0x33D2) + __ROR4__(v174, 14)) ^ v173;
            v176 = (22859 * (__ROR4__(~v175, 5) + 29266)) ^ v174;
            v177 = (47854 * (__ROR4__(v176, 3) ^ 0x594B)) ^ v175;
            v178 = __ROL4__(v177, 8) ^ (13266 * __ROL4__(v177 - 1918024430, 5)) ^ v176;
            v179 = ((v178 >> 9) + 47854 * __ROL4__(v178 ^ 0x7252, 5)) ^ v177;
            v180 = (29266 * (v179 ^ 0xBAEE) - __ROR4__(v179, 2)) ^ v178;
            v181 = (v180 - 1918047289) ^ v179;
            v182 = v181 ^ v180 ^ 0x4180E3A5;
            v183 = (v182 >> 15) ^ (47854 * __ROL4__(v182 - 22859, 3)) ^ (869423435 - (v182 ^ 0x7252BAEE)) ^ v181;
            v184 = (29266 * (v183 - 22859) - (v183 >> 13)) ^ v182;
            v185 = __ROR4__(v184, 11) ^ (22859 * __ROR4__(1918024430 - v184, 9)) ^ v183;
            v186 = (v185 - 1918037696) ^ v184;
            v187 = (47854 * (v186 ^ 0x7252) - __ROR4__(v186, 7)) ^ v185;
            v188 = (29266 * __ROL4__(v187 ^ 0x33D2, 4) - __ROR4__(v187, 16)) ^ v186;
            v189 = (__ROR4__(v188, 4) + 22859 * __ROR4__(1918024430 - v188, 10)) ^ v187;
            v190 = __ROR4__(v189, 9) ^ (13266 * __ROR4__(v189 - 1918024430, 4)) ^ v188;
            v191 = (47854 * __ROL4__(v190 ^ 0x33D2594B, 8) - __ROL4__(v190, 2)) ^ v189;
            v163 += 8;
            v192 = (29266 * __ROR4__(869423435 - v191, 11) - __ROR4__(v191, 12)) ^ v190;
            v193 = (v192 >> 8) ^ (22859 * (v192 ^ 0x7252)) ^ v191;
            v1318 = v160 ^ v193;
            v160 = v168;
            v1312 = v159 ^ v193 ^ v192 ^ 0x4180E3A5;
            v159 = v169;
            *(v163 - 12) = v1318;
            v1318 = __ROR4__(v1318, 8);
            *(v163 - 8) = v1312;
            v1312 = __ROR4__(v1312, 8);
            *(v163 - 13) = v1318;
            v1318 = __ROR4__(v1318, 8);
            *(v163 - 9) = v1312;
            v1312 = __ROR4__(v1312, 8);
            *(v163 - 14) = v1318;
            v1318 = __ROR4__(v1318, 8);
            *(v163 - 10) = v1312;
            v1312 = __ROR4__(v1312, 8);
            *(v163 - 15) = v1318;
            *(v163 - 11) = v1312;
            v158 = __ROR4__(v1318, 8);
            v155 = __ROR4__(v1312, 8);
            v1318 = v158;
            v1312 = v155;
            --v162;
          }
          while ( v162 );
          v144 = (char *)v1372;
        }
        v194 = v143 + 8;
        *(_QWORD *)&v144[v143] = v145;
        v1452 = v144;
        v1561 = &qword_1800242E0;
        v1559 = (__int64 *)(v143 + 8);
        v1522 = 8LL;
        v1524 = (__int64 *)xmmword_180024240;
        v1548 = 160LL;
        v195 = GetProcessHeap();
        v196 = HeapAlloc(v195, 8u, 0x30uLL);
        v197 = v196;
        if ( v196 )
        {
          *v196 = v194;
          v198 = GetProcessHeap();
          v199 = HeapAlloc(v198, 8u, v194);
          if ( !v199 )
            goto LABEL_610;
          v200 = v1372;
          *((_QWORD *)v197 + 1) = v199;
          memcpy_0(v199, v200, v194);
          v197[4] = 160;
          v201 = GetProcessHeap();
          v202 = HeapAlloc(v201, 8u, 0xA0uLL);
          if ( !v202 )
            goto LABEL_610;
          *((_QWORD *)v197 + 3) = v202;
          *v202 = xmmword_180024240[0];
          v202[1] = xmmword_180024240[1];
          v202[2] = xmmword_180024240[2];
          v202[3] = xmmword_180024240[3];
          v202[4] = xmmword_180024240[4];
          v202[5] = xmmword_180024240[5];
          v202[6] = xmmword_180024240[6];
          v202[7] = xmmword_180024240[7];
          v202[8] = xmmword_180024240[8];
          v202[9] = xmmword_180024240[9];
          v197[8] = 8;
          v203 = GetProcessHeap();
          v204 = HeapAlloc(v203, 8u, 8uLL);
          if ( v204 )
          {
            *((_QWORD *)v197 + 5) = v204;
            v205 = 0;
            *v204 = qword_1800242E0;
            v142 = v197;
          }
          else
          {
LABEL_610:
            v205 = -1073741801;
            v433 = (void *)*((_QWORD *)v197 + 1);
            if ( v433 )
            {
              v434 = GetProcessHeap();
              HeapFree(v434, 0, v433);
              *((_QWORD *)v197 + 1) = 0LL;
            }
            v435 = (void *)*((_QWORD *)v197 + 3);
            if ( v435 )
            {
              v436 = GetProcessHeap();
              HeapFree(v436, 0, v435);
              *((_QWORD *)v197 + 3) = 0LL;
            }
            v437 = (void *)*((_QWORD *)v197 + 5);
            if ( v437 )
            {
              v438 = GetProcessHeap();
              HeapFree(v438, 0, v437);
              *((_QWORD *)v197 + 5) = 0LL;
            }
            v439 = GetProcessHeap();
            HeapFree(v439, 0, v197);
            v142 = v1362;
          }
        }
        else
        {
          v142 = v1362;
          v205 = -1073741801;
        }
        v105 = 0;
        if ( v205 >= 0 )
        {
          v1428 = v142;
          v142 = 0LL;
        }
      }
      else
      {
        v205 = -1073741823;
      }
      v206 = v1452;
      if ( v1452 )
      {
        v207 = GetProcessHeap();
        HeapFree(v207, 0, v206);
        v1452 = 0LL;
      }
      if ( v142 )
      {
        v440 = (void *)v142[1];
        if ( v440 )
        {
          v441 = GetProcessHeap();
          HeapFree(v441, 0, v440);
          v142[1] = 0LL;
        }
        v442 = (void *)v142[3];
        if ( v442 )
        {
          v443 = GetProcessHeap();
          HeapFree(v443, 0, v442);
          v142[3] = 0LL;
        }
        v444 = (void *)v142[5];
        if ( v444 )
        {
          v445 = GetProcessHeap();
          HeapFree(v445, 0, v444);
          v142[5] = 0LL;
        }
        v446 = GetProcessHeap();
        HeapFree(v446, 0, v142);
      }
      v129 = v1278;
    }
    else
    {
      v205 = -1073741811;
    }
    v79 = v205 | 0x10000000;
    if ( v79 < 0 )
      goto LABEL_341;
    v208 = (const void **)v1428;
    v1338 = 4;
    v209 = RtlUIntAdd(4LL, *(unsigned int *)v1428, &v1338);
    if ( v209 < 0
      || (v209 = RtlUIntAdd(v1338, 4LL, &v1338), v209 < 0)
      || (v209 = RtlUIntAdd(v1338, *((unsigned int *)v208 + 4), &v1338), v209 < 0)
      || (v209 = RtlUIntAdd(v1338, 4LL, &v1338), v209 < 0)
      || (v209 = RtlUIntAdd(v1338, *((unsigned int *)v208 + 8), &v1338), v209 < 0) )
    {
      v210 = v1402;
    }
    else
    {
      v210 = v1338;
      v1402 = v1338;
    }
    if ( v209 >= 0 )
    {
      v211 = v210;
      v212 = GetProcessHeap();
      v213 = (CPenProcessInfo *)HeapAlloc(v212, 8u, v211);
      v214 = v213;
      if ( v213 )
      {
        v1354 = v213;
        *(_DWORD *)v213 = *(_DWORD *)v208;
        v209 = RtlULongLongAdd(v213, 4LL, &v1354);
        if ( v209 >= 0 )
        {
          memcpy_0(v1354, v208[1], *(unsigned int *)v208);
          v209 = RtlULongLongAdd(v1354, *(unsigned int *)v208, &v1354);
          if ( v209 >= 0 )
          {
            v215 = v1354;
            *(_DWORD *)v1354 = *((_DWORD *)v208 + 4);
            v209 = RtlULongLongAdd(v215, 4LL, &v1354);
            if ( v209 >= 0 )
            {
              memcpy_0(v1354, v208[3], *((unsigned int *)v208 + 4));
              v209 = RtlULongLongAdd(v1354, *((unsigned int *)v208 + 4), &v1354);
              if ( v209 >= 0 )
              {
                v216 = v1354;
                *(_DWORD *)v1354 = *((_DWORD *)v208 + 8);
                v209 = RtlULongLongAdd(v216, 4LL, &v1354);
                if ( v209 >= 0 )
                {
                  memcpy_0(v1354, v208[5], *((unsigned int *)v208 + 8));
                  v209 = RtlULongLongAdd(v1354, *((unsigned int *)v208 + 8), &v1354);
                  if ( v209 >= 0 )
                  {
                    v105 = v1402;
                    v1311 = v214;
                    goto LABEL_208;
                  }
                }
              }
            }
          }
        }
        v447 = GetProcessHeap();
        HeapFree(v447, 0, v214);
      }
      else
      {
        v209 = -1073741801;
      }
    }
    v214 = v1311;
LABEL_208:
    v79 = v209 | 0x10000000;
    if ( v79 < 0 )
    {
LABEL_341:
      v130 = v1283;
      goto LABEL_342;
    }
    v217 = 0;
    v1418 = 8;
    v218 = 0;
    v1523 = 0LL;
    v1443 = 0;
    v1487 = 0;
    v1563 = 0LL;
    v219 = RtlUIntAdd(8LL, v129, &v1418);
    v79 = v219 | 0x10000000;
    if ( v219 >= 0 )
    {
      v221 = (v1418 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)v221 < v1418 )
      {
        v79 = -1073741675;
      }
      else
      {
        v1404 = (v1418 + 7) & 0xFFFFFFF8;
        v79 = RtlUIntAdd(v221, 8LL, &v1404);
        if ( v79 >= 0 )
          v1473 = v1404;
      }
      if ( v79 < 0 )
        goto LABEL_341;
      if ( *(_QWORD *)&v1305[4] )
      {
        if ( v220 <= 1 )
        {
          v79 = -1073741811;
        }
        else
        {
          v222 = *(_DWORD **)&v1305[4];
          v1371 = *(_DWORD **)&v1305[4];
          while ( 1 )
          {
            v79 = RtlULongLongAdd(v222, 4LL, &v1371);
            if ( v79 < 0 )
              break;
            v79 = RtlULongLongAdd(v1371, v223, &v1371);
            if ( v79 < 0 )
              break;
            v222 = v1371;
            if ( ++v217 )
            {
              v225 = *v1371;
              v79 = RtlULongLongAdd(v1371, 4LL, &v1371);
              if ( v79 >= 0 )
              {
                v1487 = v225;
                if ( v225 )
                {
                  v226 = v1371;
                }
                else
                {
                  v226 = 0LL;
                  v1371 = 0LL;
                }
                v1523 = v226;
              }
              break;
            }
          }
          if ( v79 >= 0 )
          {
            if ( v224 <= 2 )
            {
              v79 = -1073741811;
            }
            else
            {
              v227 = *(_DWORD **)&v1305[4];
              v1375 = *(_DWORD **)&v1305[4];
              v228 = 0;
              while ( 1 )
              {
                v79 = RtlULongLongAdd(v227, 4LL, &v1375);
                if ( v79 < 0 )
                  break;
                v79 = RtlULongLongAdd(v1375, v229, &v1375);
                if ( v79 < 0 )
                  break;
                v227 = v1375;
                if ( (unsigned int)++v228 >= 2 )
                {
                  v230 = *v1375;
                  v79 = RtlULongLongAdd(v1375, 4LL, &v1375);
                  if ( v79 >= 0 )
                  {
                    v218 = v230;
                    v1443 = v230;
                    if ( v230 )
                    {
                      v232 = v1375;
                    }
                    else
                    {
                      v232 = v231;
                      v1375 = v231;
                    }
                    v1563 = v232;
                  }
                  break;
                }
              }
              if ( v79 >= 0 )
              {
                v1341 = 4;
                v79 = RtlUIntAdd(4LL, v1473, &v1341);
                if ( v79 < 0
                  || (v79 = RtlUIntAdd(v1341, 4LL, &v1341), v79 < 0)
                  || (v79 = RtlUIntAdd(v1341, v234, &v1341), v79 < 0)
                  || (v79 = RtlUIntAdd(v1341, 4LL, &v1341), v79 < 0)
                  || (v79 = RtlUIntAdd(v1341, v218, &v1341), v79 < 0) )
                {
                  v235 = v1445;
                }
                else
                {
                  v235 = v1341;
                  v1445 = v1341;
                }
                if ( v79 >= 0 )
                {
                  if ( v235 > 0x400000 )
                  {
                    v79 = -2147418113;
                    v130 = v233;
                    goto LABEL_342;
                  }
                  v1347 = v235;
                }
              }
            }
          }
        }
      }
      else
      {
        v79 = -1073741811;
      }
    }
    if ( v79 < 0 )
      goto LABEL_341;
    v236 = 0;
    v237 = v1347;
    v238 = GetProcessHeap();
    v239 = (CPenProcessInfo *)HeapAlloc(v238, 8u, v237);
    if ( v239 )
    {
      v240 = v239;
      v1317 = v239;
    }
    else
    {
      v240 = v1317;
      v236 = -1073741801;
    }
    v79 = v236 | 0x10000000;
    if ( v79 < 0 )
      goto LABEL_341;
    if ( !v214 || !v240 )
    {
      v79 = -2147024809;
      goto LABEL_341;
    }
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
    {
      ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation");
      if ( ProcAddress )
      {
        v1573 = v105;
        v1575 = 0;
        v1572[0] = v214;
        v1572[1] = v240;
        v1574 = v1347;
        v242 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))ProcAddress)(134LL, v1572, 32LL, 0LL);
        v79 = v242 | 0x10000000;
        if ( v242 >= 0 )
        {
          v243 = v1574;
          v1347 = v1574;
          goto LABEL_254;
        }
LABEL_645:
        v243 = v1347;
LABEL_254:
        if ( v79 == -805306333 )
        {
          v79 = -2147024774;
LABEL_647:
          v130 = 0LL;
          goto LABEL_342;
        }
LABEL_255:
        if ( v79 >= 0 )
        {
          v244 = 0LL;
          v1368 = v240;
          v1323 = 0LL;
          v1336 = 0;
          if ( v243 < 4 )
          {
            v247 = -1073741762;
            goto LABEL_649;
          }
          v245 = *(_DWORD *)v240;
          v247 = RtlULongLongAdd(v240, 4LL, &v1368);
          if ( v247 >= 0 )
          {
            v247 = RtlUIntAdd(0LL, v246, &v1336);
            if ( v247 >= 0 )
            {
              if ( v243 - v1336 >= v245 )
              {
                v1362 = v1368;
                v247 = RtlULongLongAdd(v1368, v245, &v1368);
                if ( v247 >= 0 )
                {
                  v247 = RtlUIntAdd(v250, v249, &v1336);
                  if ( v247 >= 0 )
                  {
                    if ( v243 - v1336 < 4 )
                    {
                      v247 = -1073741762;
                      v130 = v244;
                      goto LABEL_287;
                    }
                    v251 = *(unsigned int *)v1368;
                    v247 = RtlULongLongAdd(v1368, 4LL, &v1368);
                    if ( v247 >= 0 )
                    {
                      v247 = RtlUIntAdd(v253, v252, &v1336);
                      if ( v247 >= 0 )
                      {
                        if ( v243 - v1336 < (unsigned int)v251 )
                        {
                          v247 = -1073741762;
                          v130 = v244;
                          goto LABEL_287;
                        }
                        v254 = v1368;
                        v247 = RtlULongLongAdd(v1368, (unsigned int)v251, &v1368);
                        if ( v247 >= 0 )
                        {
                          v247 = RtlUIntAdd(v256, v255, &v1336);
                          if ( v247 >= 0 )
                          {
                            if ( v243 - v1336 < 4 )
                            {
                              v247 = -1073741762;
                              v130 = v244;
                              goto LABEL_287;
                            }
                            v257 = *(unsigned int *)v1368;
                            v247 = RtlULongLongAdd(v1368, 4LL, &v1368);
                            if ( v247 >= 0 )
                            {
                              v247 = RtlUIntAdd(v259, v258, &v1336);
                              if ( v247 >= 0 )
                              {
                                if ( v243 - v1336 < (unsigned int)v257 )
                                {
                                  v247 = -1073741762;
                                  v130 = v244;
                                  goto LABEL_287;
                                }
                                v247 = RtlUIntAdd(v1336, (unsigned int)v257, &v1336);
                                if ( v247 >= 0 )
                                {
                                  if ( v243 != v1336 )
                                  {
                                    v247 = -1073741762;
                                    v130 = v244;
                                    goto LABEL_287;
                                  }
                                  if ( v245 + (_DWORD)v257 + (_DWORD)v251 + 12LL != v243 )
                                  {
                                    v247 = -1073741762;
                                    v130 = v244;
                                    goto LABEL_287;
                                  }
                                  v260 = GetProcessHeap();
                                  v261 = (unsigned int *)HeapAlloc(v260, 8u, 0x30uLL);
                                  v244 = 0LL;
                                  v262 = v261;
                                  if ( v261 )
                                  {
                                    v247 = 0;
                                    if ( v1362 )
                                    {
                                      *v261 = v245;
                                      v263 = GetProcessHeap();
                                      v264 = HeapAlloc(v263, 8u, v245);
                                      if ( !v264 )
                                        goto LABEL_661;
                                      v265 = v1362;
                                      *((_QWORD *)v262 + 1) = v264;
                                      memcpy_0(v264, v265, v245);
                                      v244 = 0LL;
                                    }
                                    else
                                    {
                                      *v261 = 0;
                                      *((_QWORD *)v261 + 1) = 0LL;
                                    }
                                    if ( v254 )
                                    {
                                      v262[4] = v251;
                                      v266 = GetProcessHeap();
                                      v267 = HeapAlloc(v266, 8u, v251);
                                      if ( !v267 )
                                        goto LABEL_661;
                                      *((_QWORD *)v262 + 3) = v267;
                                      v247 = 0;
                                      memcpy_0(v267, v254, v251);
                                      v244 = 0LL;
                                    }
                                    else
                                    {
                                      v262[4] = 0;
                                      *((_QWORD *)v262 + 3) = 0LL;
                                    }
                                    v268 = v1368;
                                    if ( v1368 )
                                    {
                                      v262[8] = v257;
                                      v269 = GetProcessHeap();
                                      v270 = HeapAlloc(v269, 8u, v257);
                                      if ( v270 )
                                      {
                                        *((_QWORD *)v262 + 5) = v270;
                                        v247 = 0;
                                        memcpy_0(v270, v268, v257);
                                        v244 = 0LL;
                                        goto LABEL_285;
                                      }
LABEL_661:
                                      v247 = -1073741801;
                                      v449 = (void *)*((_QWORD *)v262 + 1);
                                      if ( v449 )
                                      {
                                        v450 = GetProcessHeap();
                                        HeapFree(v450, 0, v449);
                                        *((_QWORD *)v262 + 1) = 0LL;
                                      }
                                      v451 = (void *)*((_QWORD *)v262 + 3);
                                      if ( v451 )
                                      {
                                        v452 = GetProcessHeap();
                                        HeapFree(v452, 0, v451);
                                        *((_QWORD *)v262 + 3) = 0LL;
                                      }
                                      v453 = (void *)*((_QWORD *)v262 + 5);
                                      if ( v453 )
                                      {
                                        v454 = GetProcessHeap();
                                        HeapFree(v454, 0, v453);
                                        *((_QWORD *)v262 + 5) = 0LL;
                                      }
                                      v455 = GetProcessHeap();
                                      HeapFree(v455, 0, v262);
                                      v262 = (unsigned int *)v1323;
                                      v244 = 0LL;
                                      goto LABEL_285;
                                    }
                                    v262[8] = 0;
                                    *((_QWORD *)v262 + 5) = 0LL;
                                  }
                                  else
                                  {
                                    v262 = (unsigned int *)v1323;
                                    v247 = -1073741801;
                                  }
LABEL_285:
                                  if ( v247 < 0 )
                                  {
                                    if ( v262 )
                                    {
                                      v456 = (void *)*((_QWORD *)v262 + 1);
                                      if ( v456 )
                                      {
                                        v457 = GetProcessHeap();
                                        HeapFree(v457, 0, v456);
                                        *((_QWORD *)v262 + 1) = 0LL;
                                      }
                                      v458 = (void *)*((_QWORD *)v262 + 3);
                                      if ( v458 )
                                      {
                                        v459 = GetProcessHeap();
                                        HeapFree(v459, 0, v458);
                                        *((_QWORD *)v262 + 3) = 0LL;
                                      }
                                      v460 = (void *)*((_QWORD *)v262 + 5);
                                      if ( v460 )
                                      {
                                        v461 = GetProcessHeap();
                                        HeapFree(v461, 0, v460);
                                        *((_QWORD *)v262 + 5) = 0LL;
                                      }
                                      v462 = GetProcessHeap();
                                      HeapFree(v462, 0, v262);
                                      v244 = 0LL;
                                    }
                                    v130 = 0LL;
                                  }
                                  else
                                  {
                                    v130 = v262;
                                    v1283 = v262;
                                  }
LABEL_287:
                                  v79 = v247 | 0x10000000;
                                  if ( v79 < 0 )
                                    goto LABEL_342;
                                  v1426 = v244;
                                  v1565 = v244;
                                  v271 = (int)v244;
                                  if ( v130
                                    && (v272 = (unsigned __int8 *)*((_QWORD *)v130 + 1), (v1362 = v272) != 0LL)
                                    && *v130 )
                                  {
                                    v273 = *v130 - 8LL;
                                    v274 = MemoryAlloc(v273);
                                    v1314 = v274;
                                    v275 = (int *)v274;
                                    if ( v274 )
                                    {
                                      v276 = 0;
                                      v277 = v274;
                                      v278 = v273 & 7;
                                      if ( (v273 & 7) != 0 )
                                      {
                                        v1308 = -1;
                                        v1316 = 0;
                                        v463 = 0;
                                        v464 = 0;
                                        LODWORD(v1344) = 0;
                                        v465 = 0;
                                        v466 = 56;
                                        do
                                        {
                                          v467 = *v272;
                                          if ( v465 >= 4 )
                                            v463 |= v467 << v466;
                                          else
                                            v464 |= v467 << (v466 - 32);
                                          ++v272;
                                          ++v465;
                                          v466 -= 8;
                                        }
                                        while ( v465 < v278 );
                                        LODWORD(v1344) = v464;
                                        v1279 = v463;
                                        v279 = v464 ^ 0x16462B4E;
                                        v468 = v463 ^ 0x6AD3B189;
                                        v1316 = v279;
                                        v469 = 0;
                                        v1308 = v468;
                                        if ( (v273 & 7) != 0 )
                                        {
                                          do
                                          {
                                            if ( v469 >= 4 )
                                            {
                                              v468 = __ROL4__(v468, 8);
                                              *v277 = v468;
                                            }
                                            else
                                            {
                                              v279 = __ROL4__(v279, 8);
                                              *v277 = v279;
                                            }
                                            ++v277;
                                            ++v469;
                                          }
                                          while ( v469 < v278 );
                                          v279 = v1316;
                                          v468 = v1308;
                                        }
                                        v470 = v278 - 4;
                                        if ( v278 - 4 <= 0 )
                                        {
                                          v1308 = 0;
                                          v280 = 0;
                                          if ( v470 < 0 )
                                          {
                                            v279 = v279 >> (-8 * v470) << (-8 * v470);
                                            v1316 = v279;
                                          }
                                        }
                                        else
                                        {
                                          v280 = v468 >> (8 * (4 - v470)) << (8 * (4 - v470));
                                          v1308 = v280;
                                        }
                                      }
                                      else
                                      {
                                        LODWORD(v1344) = 0;
                                        v1279 = -1;
                                        v279 = 0;
                                        v280 = 0;
                                        v1308 = 0;
                                        v1316 = 0;
                                      }
                                      v281 = v273 >> 3;
                                      if ( v273 >> 3 )
                                      {
                                        v282 = v1279;
                                        v283 = v277 + 7;
                                        v284 = (int)v1344;
                                        v285 = v272 + 2;
                                        do
                                        {
                                          v286 = *(v285 - 1);
                                          v287 = *(v285 - 2);
                                          v288 = v285[2];
                                          v285 += 8;
                                          v289 = *(v285 - 7) | ((*(v285 - 8) | ((v286 | (v287 << 8)) << 8)) << 8);
                                          v290 = v289 ^ v279;
                                          v291 = *(v285 - 3) | ((*(v285 - 4) | ((*(v285 - 5) | (v288 << 8)) << 8)) << 8);
                                          v292 = v290 ^ v291 ^ v280 ^ 0xC7EB6542;
                                          v293 = (__ROL4__(v292, 10) + 45179 * __ROL4__(v292 + 1099573959, 5)) ^ v290;
                                          v294 = (48757 * __ROR4__(v293 + 2040443003, 9) - __ROL4__(v293, 2)) ^ v292;
                                          v295 = (54585 * (v294 - 45179) - (v294 >> 13)) ^ v293;
                                          v296 = (31134 * __ROL4__(v295 ^ 0xBE75, 6) - __ROL4__(v295, 2)) ^ v294;
                                          v297 = (2040443003 - (v296 ^ 0xBE75D539)) ^ v295;
                                          v298 = (48757 * (v297 ^ 0xB07B)) ^ __ROR4__(v297, 6) ^ v296;
                                          v299 = (__ROL4__(v298, 2) + 54585 * __ROR4__(v298 + 2040443003, 15)) ^ v297;
                                          v300 = (31134 * __ROR4__(v299 + 1099573959, 14) - __ROL4__(v299, 8)) ^ v298;
                                          v301 = __ROR4__(v300, 10) ^ (45179 * __ROR4__(v300 ^ 0xBE75D539, 12)) ^ v299;
                                          v302 = (v301 >> 10) ^ (48757 * (v301 ^ 0x799E)) ^ v300;
                                          v303 = ((v302 >> 8) + 45179 * __ROL4__(v302 ^ 0x799E, 6)) ^ (31134 * (__ROR4__(~v302, 5) + 54585)) ^ v301;
                                          v304 = (__ROL4__(v303, 4) + 48757 * __ROR4__(v303 - 2040443003, 4)) ^ v302;
                                          v305 = v303 ^ (v304 - 54585) ^ 0x799EB07B;
                                          v306 = __ROR4__(v305, 8) ^ (31134
                                                                    * __ROL4__(v303 ^ (v304 - 54585) ^ 0xC7EB6542, 7)) ^ v304;
                                          v307 = (45179 * __ROL4__(v306 - 1099573959, 9) - __ROL4__(v306, 9)) ^ v305;
                                          v308 = (__ROL4__(v307, 6) + 48757 * __ROL4__(v307 ^ 0x799EB07B, 4)) ^ v306;
                                          v309 = __ROL4__(v308, 6) ^ (54585 * __ROR4__(v308 - 2040443003, 2)) ^ v307;
                                          v310 = ((v309 >> 6) + 31134 * (v309 ^ 0xB07B)) ^ v308;
                                          v311 = (45179 * (v310 - 31134) - (v310 >> 15)) ^ v309;
                                          v283 += 8;
                                          v312 = (__ROL4__(v311, 10) + 48757 * __ROL4__(v311 + 2040443003, 5)) ^ v310;
                                          v1308 = v282 ^ v312;
                                          v282 = v291;
                                          v313 = v284 ^ __ROL4__(v312, 8) ^ (54585 * __ROL4__(v312 ^ 0x799E, 1));
                                          v284 = v289;
                                          v1316 = v313 ^ v311;
                                          *(v283 - 12) = v313 ^ v311;
                                          v1316 = __ROR4__(v1316, 8);
                                          *(v283 - 8) = v1308;
                                          v1308 = __ROR4__(v1308, 8);
                                          *(v283 - 13) = v1316;
                                          v1316 = __ROR4__(v1316, 8);
                                          *(v283 - 9) = v1308;
                                          v1308 = __ROR4__(v1308, 8);
                                          *(v283 - 14) = v1316;
                                          v1316 = __ROR4__(v1316, 8);
                                          *(v283 - 10) = v1308;
                                          v1308 = __ROR4__(v1308, 8);
                                          *(v283 - 15) = v1316;
                                          *(v283 - 11) = v1308;
                                          v279 = __ROR4__(v1316, 8);
                                          v280 = __ROR4__(v1308, 8);
                                          v1316 = v279;
                                          v1308 = v280;
                                          --v281;
                                        }
                                        while ( v281 );
                                        v276 = 0;
                                        v275 = (int *)v1314;
                                      }
                                      LODWORD(v244) = 0;
                                      v314 = 0LL;
                                      if ( v273 )
                                      {
                                        if ( v273 >= 0x20 )
                                        {
                                          v315 = 0LL;
                                          v316 = 0LL;
                                          do
                                          {
                                            v315 = _mm_xor_si128(
                                                     _mm_loadu_si128((const __m128i *)((char *)v275 + v314)),
                                                     v315);
                                            v317 = _mm_loadu_si128((const __m128i *)((char *)v275 + v314 + 16));
                                            v314 += 32LL;
                                            v318 = _mm_xor_si128(v317, v316);
                                            v316 = v318;
                                          }
                                          while ( v314 < v273 - (v273 & 0x1F) );
                                          v319 = _mm_xor_si128(v318, v315);
                                          v320 = _mm_xor_si128(v319, _mm_srli_si128(v319, 8));
                                          v321 = _mm_xor_si128(v320, _mm_srli_si128(v320, 4));
                                          v322 = _mm_xor_si128(v321, _mm_srli_si128(v321, 2));
                                          v276 = _mm_cvtsi128_si32(_mm_xor_si128(v322, _mm_srli_si128(v322, 1)));
                                        }
                                        for ( ; v314 < v273; ++v314 )
                                          v276 ^= *((_BYTE *)v275 + v314);
                                      }
                                      if ( v276 == *(_QWORD *)((char *)v1362 + v273) )
                                      {
                                        v130 = v1283;
                                        v323 = v275;
                                        v1565 = (unsigned int *)v273;
                                        v1310 = v275;
                                        v1426 = 0LL;
                                        v1358 = v273;
                                        goto LABEL_307;
                                      }
                                      MemoryFree(v275);
                                      v130 = v1283;
                                    }
                                    v471 = v1426;
                                    LODWORD(v244) = 0;
                                    v271 = -1073741823;
                                    if ( v1426 )
                                    {
                                      v472 = GetProcessHeap();
                                      HeapFree(v472, 0, v471);
                                      LODWORD(v244) = 0;
                                      v1426 = 0LL;
                                      v323 = 0LL;
                                      goto LABEL_307;
                                    }
                                  }
                                  else
                                  {
                                    v271 = -1073741811;
                                  }
                                  v323 = (int *)v1310;
LABEL_307:
                                  v79 = v271 | 0x10000000;
                                  if ( v79 < 0 )
                                    goto LABEL_342;
                                  v1357 = (unsigned int)v244;
                                  v1424 = v323;
                                  if ( v1358 >= 4 )
                                  {
                                    v1296 = *v323;
                                    v325 = RtlULongLongAdd(v323, 4LL, &v1424);
                                    if ( v325 < 0 )
                                      goto LABEL_340;
                                    v325 = RtlUIntAdd(0LL, v324, &v1357);
                                    if ( v325 < 0 )
                                      goto LABEL_340;
                                    v327 = v1357;
                                    if ( v1358 - v1357 >= (unsigned int)v326 )
                                    {
                                      v328 = *(unsigned int *)v1424;
                                      v325 = RtlULongLongAdd(v1424, v326, &v1424);
                                      if ( v325 < 0 )
                                        goto LABEL_340;
                                      v325 = RtlUIntAdd(v327, v329, &v1357);
                                      if ( v325 < 0 )
                                        goto LABEL_340;
                                      if ( v1358 - v1357 >= (unsigned int)v328 )
                                      {
                                        v325 = RtlUIntAdd(v1357, (unsigned int)v328, &v1357);
                                        if ( v325 < 0 )
                                          goto LABEL_340;
                                        v331 = v1424;
                                        if ( (unsigned __int64)v1358 + v330 >= (unsigned __int64)v1424 + v328
                                          && v330 + v1358 - v328 - (unsigned __int64)v1424 < 8 )
                                        {
                                          v332 = 0LL;
                                          v325 = 0;
                                          v333 = 0;
                                          if ( !v1424 )
                                            goto LABEL_331;
                                          v334 = (char *)v1424;
                                          v325 = RtlULongLongAdd(v1424, (unsigned int)v328, &v1567);
                                          if ( v325 < 0 )
                                          {
LABEL_338:
                                            if ( v325 < 0 || v335 == v1365 )
                                              goto LABEL_340;
                                            goto LABEL_702;
                                          }
                                          if ( (unsigned __int64)v331 < v1567 )
                                          {
                                            v337 = v1495;
                                            while ( v334 + 4 >= v334 )
                                            {
                                              if ( (unsigned __int64)(v334 + 4) > v1567 )
                                                goto LABEL_700;
                                              if ( *(_DWORD *)v334 >= 0xFFFFFFFC )
                                              {
                                                v325 = -1073741675;
                                              }
                                              else
                                              {
                                                v337 = *(_DWORD *)v334 + 4;
                                                v1495 = v337;
                                                v325 = v336;
                                              }
                                              if ( v325 < 0 )
                                                goto LABEL_340;
                                              v338 = &v334[v337];
                                              if ( v338 < v334 )
                                                break;
                                              v334 += v337;
                                              v325 = v336;
                                              if ( (unsigned __int64)v338 > v1567 )
                                                goto LABEL_700;
                                              ++v333;
                                              if ( (unsigned __int64)v338 >= v1567 )
                                                goto LABEL_330;
                                            }
                                            v325 = -1073741675;
                                            goto LABEL_340;
                                          }
LABEL_330:
                                          if ( v334 == (char *)v1567 )
                                          {
LABEL_331:
                                            if ( (_DWORD)v328 )
                                            {
                                              v339 = GetProcessHeap();
                                              v332 = HeapAlloc(v339, 8u, v328);
                                              if ( !v332 )
                                              {
                                                v325 = -1073741801;
LABEL_337:
                                                v335 = v1296;
                                                goto LABEL_338;
                                              }
                                              v325 = 0;
                                            }
                                            if ( v331 )
                                              memcpy_0(v332, v331, v328);
                                            *(_QWORD *)&v1366[4] = v332;
                                            *(_DWORD *)v1366 = v328;
                                            v1365 = v333;
                                            goto LABEL_337;
                                          }
LABEL_700:
                                          v325 = -1073741811;
LABEL_340:
                                          v79 = v325 | 0x10000000;
                                          goto LABEL_341;
                                        }
                                      }
                                    }
                                  }
LABEL_702:
                                  v325 = -1073741762;
                                  goto LABEL_340;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LABEL_649;
              }
              v247 = -1073741762;
            }
            v130 = v248;
            goto LABEL_287;
          }
LABEL_649:
          v130 = v244;
          goto LABEL_287;
        }
        goto LABEL_647;
      }
      v448 = GetLastError();
      v79 = v448;
      if ( v448 <= 0 )
      {
LABEL_641:
        if ( v79 >= 0 )
        {
          v243 = v1347;
          v79 = -2147467259;
          goto LABEL_255;
        }
        goto LABEL_645;
      }
    }
    else
    {
      v448 = GetLastError();
      v79 = v448;
      if ( v448 <= 0 )
        goto LABEL_641;
    }
    v79 = (unsigned __int16)v448 | 0x80070000;
    goto LABEL_641;
  }
LABEL_342:
  v340 = v1353;
  if ( v1353 )
  {
    v341 = GetProcessHeap();
    HeapFree(v341, 0, v340);
  }
  v342 = v1428;
  if ( v1428 )
  {
    v343 = (void *)*((_QWORD *)v1428 + 1);
    if ( v343 )
    {
      v344 = GetProcessHeap();
      HeapFree(v344, 0, v343);
      v342[1] = 0LL;
    }
    v345 = (void *)v342[3];
    if ( v345 )
    {
      v346 = GetProcessHeap();
      HeapFree(v346, 0, v345);
      v342[3] = 0LL;
    }
    v347 = (void *)v342[5];
    if ( v347 )
    {
      v348 = GetProcessHeap();
      HeapFree(v348, 0, v347);
      v342[5] = 0LL;
    }
    v349 = GetProcessHeap();
    HeapFree(v349, 0, v342);
    v1428 = 0LL;
  }
  v350 = v1311;
  if ( v1311 )
  {
    v351 = GetProcessHeap();
    HeapFree(v351, 0, v350);
  }
  v352 = v1317;
  if ( v1317 )
  {
    v353 = GetProcessHeap();
    HeapFree(v353, 0, v352);
  }
  if ( v130 )
  {
    v354 = (void *)*((_QWORD *)v130 + 1);
    if ( v354 )
    {
      v355 = GetProcessHeap();
      HeapFree(v355, 0, v354);
      *((_QWORD *)v130 + 1) = 0LL;
    }
    v356 = (void *)*((_QWORD *)v130 + 3);
    if ( v356 )
    {
      v357 = GetProcessHeap();
      HeapFree(v357, 0, v356);
      *((_QWORD *)v130 + 3) = 0LL;
    }
    v358 = (void *)*((_QWORD *)v130 + 5);
    if ( v358 )
    {
      v359 = GetProcessHeap();
      HeapFree(v359, 0, v358);
      *((_QWORD *)v130 + 5) = 0LL;
    }
    v360 = GetProcessHeap();
    HeapFree(v360, 0, v130);
  }
  v361 = v1310;
  if ( v1310 )
  {
    v362 = GetProcessHeap();
    HeapFree(v362, 0, v361);
  }
  if ( v79 < 0 )
    goto LABEL_705;
  if ( !v1365 )
  {
    v79 = -1073425151;
LABEL_705:
    v1 = 4LL;
    goto LABEL_706;
  }
  v1 = 4LL;
  if ( *(_QWORD *)&v1366[4] )
  {
    v1454 = *(int **)&v1366[4];
    v79 = RtlULongLongAdd(*(_QWORD *)&v1366[4], 4LL, &v1454);
    if ( v79 < 0 )
    {
      v364 = v1447;
      v365 = v1551;
    }
    else
    {
      v1447 = v364;
      if ( v364 )
      {
        v365 = v1454;
      }
      else
      {
        v365 = 0LL;
        v1454 = 0LL;
      }
      v1551 = v365;
    }
    if ( v79 >= 0 )
    {
      if ( v364 != v363 )
      {
        v69 = v1273;
        v79 = -1073741789;
        goto LABEL_739;
      }
      v366 = *v365;
      v1349 = v366;
      goto LABEL_376;
    }
  }
  else
  {
    v79 = -1073741811;
  }
  v366 = v1349;
LABEL_376:
  if ( v79 < 0 )
    goto LABEL_706;
  if ( v366 == -805306333 )
  {
    v1349 = -2147024774;
  }
  else if ( v366 != -2147024774 )
  {
    v79 = v366;
    if ( v366 < 0 )
      goto LABEL_706;
  }
  if ( v1365 != 6 )
  {
    v69 = v1273;
    v79 = -1073425151;
    goto LABEL_739;
  }
  if ( *(_QWORD *)&v1366[4] )
  {
    v367 = *(_DWORD **)&v1366[4];
    v368 = 0;
    v1373 = *(_DWORD **)&v1366[4];
    do
    {
      v79 = RtlULongLongAdd(v367, 4LL, &v1373);
      if ( v79 < 0 )
        goto LABEL_716;
      v79 = RtlULongLongAdd(v1373, v369, &v1373);
      if ( v79 < 0 )
        goto LABEL_716;
      v367 = v1373;
      ++v368;
    }
    while ( !v368 );
    v370 = *v1373;
    v79 = RtlULongLongAdd(v1373, 4LL, &v1373);
    if ( v79 < 0 )
    {
LABEL_716:
      v370 = v1475;
      v371 = v1529;
      goto LABEL_390;
    }
    v1475 = v370;
    if ( v370 )
    {
      v371 = v1373;
    }
    else
    {
      v371 = 0LL;
      v1373 = 0LL;
    }
    v1529 = v371;
LABEL_390:
    if ( v79 < 0 )
      goto LABEL_706;
    if ( v370 != 8 )
    {
      v69 = v1273;
      v79 = -1073741789;
      goto LABEL_739;
    }
    v1534 = *v371;
  }
  else
  {
    v79 = -1073741811;
  }
  if ( v79 < 0 )
    goto LABEL_706;
  if ( *(_QWORD *)&v1366[4] )
  {
    v372 = *(_DWORD **)&v1366[4];
    v373 = 0;
    v1374 = *(_DWORD **)&v1366[4];
    do
    {
      v79 = RtlULongLongAdd(v372, 4LL, &v1374);
      if ( v79 < 0 )
        goto LABEL_720;
      v79 = RtlULongLongAdd(v1374, v374, &v1374);
      if ( v79 < 0 )
        goto LABEL_720;
      v372 = v1374;
      ++v373;
    }
    while ( v373 < 2 );
    v375 = *v1374;
    v79 = RtlULongLongAdd(v1374, 4LL, &v1374);
    if ( v79 < 0 )
    {
LABEL_720:
      v375 = v1451;
      v376 = v1530;
      goto LABEL_403;
    }
    v1451 = v375;
    if ( v375 )
    {
      v376 = v1374;
    }
    else
    {
      v376 = 0LL;
      v1374 = 0LL;
    }
    v1530 = v376;
LABEL_403:
    if ( v79 < 0 )
      goto LABEL_706;
    if ( v375 != 4 )
    {
      v69 = v1273;
      v79 = -1073741789;
      goto LABEL_739;
    }
    v1479 = *v376;
  }
  else
  {
    v79 = -1073741811;
  }
  if ( v79 < 0 )
    goto LABEL_706;
  if ( !*(_QWORD *)&v1366[4] )
  {
    v69 = v1273;
    v79 = -1073741811;
    goto LABEL_739;
  }
  v377 = *(unsigned int **)&v1366[4];
  v378 = 0;
  v1411 = *(unsigned int **)&v1366[4];
  do
  {
    v379 = v377 + 1;
    if ( v377 + 1 < v377 || (v377 = (unsigned int *)((char *)v379 + *v377), v1411 = v379, v377 < v379) )
    {
      v69 = v1273;
      v79 = -1073741675;
      goto LABEL_739;
    }
    ++v378;
    v1411 = v377;
  }
  while ( v378 < 3 );
  v380 = RtlULongLongAdd(v377, 4LL, &v1411);
  v79 = v380;
  if ( v380 < 0 )
  {
    v381 = v1477;
    v382 = v1558;
  }
  else
  {
    v1477 = v381;
    if ( v381 )
    {
      v382 = v1411;
    }
    else
    {
      v382 = 0LL;
      v1411 = 0LL;
    }
    v1558 = v382;
  }
  if ( v380 < 0 )
  {
LABEL_706:
    v69 = v1273;
    goto LABEL_739;
  }
  v383 = *(unsigned int **)&v1366[4];
  v384 = 0;
  v1413 = *(unsigned int **)&v1366[4];
  do
  {
    v385 = v383 + 1;
    if ( v383 + 1 < v383 || (v383 = (unsigned int *)((char *)v385 + *v383), v1413 = v385, v383 < v385) )
    {
      v79 = -1073741675;
      goto LABEL_428;
    }
    ++v384;
    v1413 = v383;
  }
  while ( v384 < 4 );
  v386 = *v383;
  v79 = RtlULongLongAdd(v383, 4LL, &v1413);
  if ( v79 < 0 )
  {
    v386 = v1453;
    v387 = v1532;
  }
  else
  {
    v1453 = v386;
    if ( v386 )
    {
      v387 = v1413;
    }
    else
    {
      v387 = 0LL;
      v1413 = 0LL;
    }
    v1532 = v387;
  }
  if ( v79 < 0 )
    goto LABEL_706;
  if ( v386 != 4 )
  {
    v69 = v1273;
    v79 = -1073741789;
    goto LABEL_739;
  }
  v1455 = *v387;
LABEL_428:
  if ( v79 < 0 )
    goto LABEL_706;
  v388 = *(unsigned int **)&v1366[4];
  v389 = 0;
  v1415 = *(int **)&v1366[4];
  do
  {
    v390 = v388 + 1;
    if ( v388 + 1 < v388 || (v388 = (unsigned int *)((char *)v390 + *v388), v1415 = (int *)v390, v388 < v390) )
    {
      v79 = -1073741675;
      goto LABEL_440;
    }
    ++v389;
    v1415 = (int *)v388;
  }
  while ( v389 < 5 );
  v391 = *v388;
  v79 = RtlULongLongAdd(v388, 4LL, &v1415);
  if ( v79 < 0 )
  {
    v391 = v1499;
    v392 = v1550;
  }
  else
  {
    v1499 = v391;
    if ( v391 )
    {
      v392 = v1415;
    }
    else
    {
      v392 = 0LL;
      v1415 = 0LL;
    }
    v1550 = v392;
  }
  if ( v79 < 0 )
    goto LABEL_706;
  if ( v391 != 4 )
  {
    v69 = v1273;
    v79 = -1073741789;
    goto LABEL_739;
  }
  v1412 = *v392;
LABEL_440:
  if ( v79 < 0 )
    goto LABEL_706;
  if ( v1517 != v1534 )
  {
    v69 = v1273;
    v79 = -1073425151;
    goto LABEL_739;
  }
  v1350 = v1412;
  v1405 = v1479;
  v1383 = v1455;
  if ( v1455 > 4 )
  {
    v69 = v1273;
    v79 = -2147024774;
    goto LABEL_739;
  }
  v67 = v1271;
  if ( v381 > 4 )
  {
    v69 = v1273;
    v79 = -2147024774;
    goto LABEL_740;
  }
  memcpy_0(v1271, v382, v381);
  v69 = v1273;
  v68 = v1264;
  if ( v1349 )
    v79 = v1349;
LABEL_446:
  v393 = *(void **)&v1305[4];
  v394 = 0LL;
  *(_DWORD *)v1305 = 0;
  if ( *(_QWORD *)&v1305[4] )
  {
    v395 = GetProcessHeap();
    HeapFree(v395, 0, v393);
    *(_QWORD *)&v1305[4] = 0LL;
  }
  v396 = *(void **)&v1366[4];
  *(_DWORD *)v1366 = 0;
  v1365 = 0;
  if ( *(_QWORD *)&v1366[4] )
  {
    v397 = GetProcessHeap();
    HeapFree(v397, 0, v396);
    *(_QWORD *)&v1366[4] = 0LL;
  }
  if ( v69 )
  {
    v398 = GetProcessHeap();
    HeapFree(v398, 0, v69);
  }
  if ( v68 )
  {
    v399 = GetProcessHeap();
    HeapFree(v399, 0, v68);
  }
  if ( v79 >= 0 )
  {
    if ( !v1350 )
    {
LABEL_456:
      v400 = v1405;
      v1554 = v1383;
      v1414 = 0LL;
      v1480 = v67;
      goto LABEL_457;
    }
    v1556 = 0LL;
    dword_1800248E8 = v1350;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
LABEL_746:
      SH<void *,SH_HANDLE>::Reset(&v1556);
      if ( !v1350 )
        goto LABEL_456;
      v1507 = 160LL;
      memset(v1330, 0, sizeof(v1330));
      v474 = 0LL;
      memset(v1393, 0, sizeof(v1393));
      v1546 = &unk_1800241A0;
      v1329 = 0;
      v1392 = 0;
      v1379 = 0;
      v475 = GetProcessHeap();
      v476 = (CPenProcessInfo *)HeapAlloc(v475, 8u, 0xA0uLL);
      v477 = v476;
      if ( !v476 )
      {
LABEL_1392:
        v960 = *(void **)&v1330[4];
        *(_DWORD *)v1330 = 0;
        v1329 = 0;
        if ( *(_QWORD *)&v1330[4] )
        {
          v961 = GetProcessHeap();
          HeapFree(v961, 0, v960);
          *(_QWORD *)&v1330[4] = 0LL;
        }
        v962 = *(void **)&v1393[4];
        *(_DWORD *)v1393 = 0;
        v1392 = 0;
        if ( *(_QWORD *)&v1393[4] )
        {
          v963 = GetProcessHeap();
          HeapFree(v963, 0, v962);
          *(_QWORD *)&v1393[4] = 0LL;
        }
        if ( v394 )
        {
          v964 = GetProcessHeap();
          HeapFree(v964, 0, v394);
        }
        if ( v474 )
        {
          v965 = GetProcessHeap();
          HeapFree(v965, 0, v474);
        }
        v1 = 4LL;
        goto LABEL_456;
      }
      memcpy_0(v476, v1546, v1507);
      v478 = (unsigned int)v1507;
      v1562 = &unk_1800242E8;
      v394 = v477;
      v1265 = v477;
      v1516 = 8LL;
      v479 = GetProcessHeap();
      v480 = HeapAlloc(v479, 8u, 8uLL);
      v481 = v480;
      if ( !v480 )
      {
LABEL_1391:
        v67 = v1271;
        goto LABEL_1392;
      }
      memcpy_0(v480, v1562, v1516);
      v482 = v1516;
      v474 = v481;
      v1310 = v481;
      v1528 = __rdtsc();
      v1345 = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v1459) < 0 )
        goto LABEL_1390;
      v1386 = v1459;
      if ( (int)RtlUIntAdd(0LL, v1459, &v1345) < 0 )
        goto LABEL_1390;
      if ( (int)RtlUIntAdd(4LL, (unsigned int)v478, &v1481) < 0 )
        goto LABEL_1390;
      v1386 = v1481;
      if ( (int)RtlUIntAdd(v1345, v1481, &v1345) < 0 )
        goto LABEL_1390;
      if ( (int)RtlUIntAdd(4LL, v482, &v1497) < 0 )
        goto LABEL_1390;
      v1386 = v1497;
      if ( (int)RtlUIntAdd(v1345, v1497, &v1345) < 0 )
        goto LABEL_1390;
      if ( (int)RtlUIntAdd(4LL, 8LL, &v1463) < 0 )
        goto LABEL_1390;
      v1386 = v1463;
      if ( (int)RtlUIntAdd(v1345, v1463, &v1345) < 0 )
        goto LABEL_1390;
      *(_DWORD *)v1330 = v1345;
      v483 = v1345;
      v484 = GetProcessHeap();
      v485 = HeapAlloc(v484, 8u, v483);
      v486 = v485;
      if ( !v485 )
        goto LABEL_1390;
      *(_QWORD *)&v1330[4] = v485;
      v1329 = 0;
      v1398 = 4;
      if ( !&v1398 )
        goto LABEL_1390;
      if ( (int)RtlULongLongAdd(v485, 4LL, &v1579) < 0 )
        goto LABEL_1390;
      if ( v486 + 2 > (_DWORD *)((char *)v486 + *(unsigned int *)v1330) )
        goto LABEL_1390;
      v489 = v1579;
      *v486 = v487;
      *v489 = v1398;
      v490 = ++v1329;
      if ( !(_DWORD)v478 )
        goto LABEL_1390;
      if ( *(_QWORD *)&v1330[4] == v488 )
      {
        if ( (int)RtlUIntAdd((unsigned int)(v488 + 4), (unsigned int)v478, &v1483) < 0 )
          goto LABEL_1390;
        v1493 = v1483;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1330, v1483, v1330) < 0 )
          goto LABEL_1390;
        v491 = v1329 + 1;
      }
      else
      {
        v956 = *(_DWORD **)&v1330[4];
        v1470 = *(_DWORD **)&v1330[4];
        if ( v490 )
        {
          while ( (int)RtlUIntAdd(4LL, (unsigned int)*v956, &v1465) >= 0 )
          {
            v1493 = v1465;
            if ( (int)RtlULongLongAdd(v956, v1465, &v1470) < 0 )
              break;
            v956 = v1470;
            if ( v958 + 1 >= v957 )
              goto LABEL_1383;
          }
          goto LABEL_1390;
        }
LABEL_1383:
        if ( (int)RtlULongLongAdd(v956, 4LL, &v1581) < 0
          || (unsigned __int64)v956 + v478 + 4 > *(_QWORD *)&v1330[4] + (unsigned __int64)*(unsigned int *)v1330 )
        {
          goto LABEL_1390;
        }
        v959 = v1581;
        *v956 = v478;
        memcpy_0(v959, v477, v478);
        v491 = v1329 + 1;
      }
      v1329 = v491;
      if ( !v482 )
        goto LABEL_1390;
      if ( *(_QWORD *)&v1330[4] )
      {
        v966 = *(unsigned int **)&v1330[4];
        v1472 = *(unsigned int **)&v1330[4];
        if ( v491 )
        {
          while ( (int)RtlUIntAdd(4LL, *v966, &v1434) >= 0 )
          {
            v1436 = v1434;
            if ( (int)RtlULongLongAdd(v967, v1434, &v1472) < 0 )
              break;
            v966 = v1472;
            if ( v968 + 1 >= v491 )
              goto LABEL_1405;
          }
          goto LABEL_1390;
        }
LABEL_1405:
        if ( (int)RtlULongLongAdd(v966, 4LL, &v1583) < 0
          || (unsigned __int64)v969 + v482 + 4 > *(_QWORD *)&v1330[4] + (unsigned __int64)*(unsigned int *)v1330 )
        {
          goto LABEL_1390;
        }
        v970 = v1583;
        *v969 = v482;
        memcpy_0(v970, v481, v482);
      }
      else
      {
        if ( (int)RtlUIntAdd(4LL, v482, &v1431) < 0 )
          goto LABEL_1390;
        v1436 = v1431;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1330, v1431, v1330) < 0 )
          goto LABEL_1390;
      }
      v971 = ++v1329;
      v1509 = v1528;
      if ( !&v1509 )
        goto LABEL_1390;
      if ( *(_QWORD *)&v1330[4] )
      {
        v973 = *(unsigned int **)&v1330[4];
        v972 = 0LL;
        v1474 = *(unsigned int **)&v1330[4];
        if ( v971 )
        {
          while ( (int)RtlUIntAdd(4LL, *v973, &v1440) >= 0 )
          {
            v1501 = v1440;
            if ( (int)RtlULongLongAdd(v974, v1440, &v1474) < 0 )
              break;
            v973 = v1474;
            if ( v975 + 1 >= v971 )
              goto LABEL_1417;
          }
          goto LABEL_1390;
        }
LABEL_1417:
        if ( (int)RtlULongLongAdd(v973, 4LL, v1577) < 0
          || (unsigned __int64)(v976 + 3) > *(_QWORD *)&v1330[4] + (unsigned __int64)*(unsigned int *)v1330 )
        {
          goto LABEL_1390;
        }
        v977 = (unsigned __int64 *)v1577[0];
        *v976 = 8;
        *v977 = v1509;
        ++v1329;
      }
      else
      {
        if ( (int)RtlUIntAdd(4LL, 8LL, &v1438) < 0 )
          goto LABEL_1390;
        v1501 = v1438;
        if ( (int)RtlUIntAdd(*(unsigned int *)v1330, v1438, v1330) < 0 )
          goto LABEL_1390;
        ++v1329;
        v972 = 0LL;
      }
      if ( (int)RtlUIntAdd(4LL, 4LL, &v1467) >= 0 )
      {
        v979 = v1467;
        v1485 = v1467;
        v1399 = v1467;
        if ( (int)RtlUIntAdd(v978, 8LL, &v1433) >= 0 )
        {
          v1485 = v1433;
          if ( (int)RtlUIntAdd(v979, v1433, &v1399) >= 0 )
          {
            v1311 = 0LL;
            v980 = 0;
            v1429 = 0LL;
            v981 = 0LL;
            v1288 = 0LL;
            v982 = 0LL;
            v1290 = 0;
            v983 = 0LL;
            v1277 = 0LL;
            v1346 = 0;
            v1303 = 0LL;
            v1295 = 0LL;
            v1356 = 0;
            v1514 = __rdtsc();
            v1361 = 8;
            v984 = RtlUIntAdd(8LL, *(unsigned int *)v1330, &v1361);
            if ( v984 >= 0 )
            {
              v985 = (v1361 + 7) & 0xFFFFFFF8;
              if ( v985 >= v1361 )
              {
                v1361 = (v1361 + 7) & 0xFFFFFFF8;
                v986 = v985;
                v987 = GetProcessHeap();
                v988 = (char *)HeapAlloc(v987, 8u, v986);
                v989 = v988;
                if ( v988 )
                {
                  v1423 = v988;
                  *(_DWORD *)v988 = v1329;
                  v984 = RtlULongLongAdd(v988, 4LL, &v1423);
                  if ( v984 < 0
                    || (v991 = v1423,
                        *(_DWORD *)v1423 = *(_DWORD *)v1330,
                        v984 = RtlULongLongAdd(v991, v990, &v1423),
                        v984 < 0) )
                  {
                    v992 = GetProcessHeap();
                    HeapFree(v992, 0, v989);
                  }
                  else
                  {
                    *(_QWORD *)&v989[v1361 - 8] = v1514;
                    memcpy_0(v1423, *(const void **)&v1330[4], *(unsigned int *)v1330);
                    v980 = v1361;
                    v1311 = (CPenProcessInfo *)v989;
                  }
                }
                else
                {
                  v984 = -1073741801;
                }
                v981 = 0LL;
              }
              else
              {
                v984 = -1073741675;
              }
            }
            v993 = v984 | 0x10000000;
            if ( v993 < 0 )
            {
              v1102 = 0LL;
              goto LABEL_1588;
            }
            v1531 = 0LL;
            v1533 = 0LL;
            v1535 = 0LL;
            v1537 = 0LL;
            v1476 = 0LL;
            v1527 = 0LL;
            *(_QWORD *)&v1391 = 0LL;
            if ( !v1311 )
            {
              v994 = -1073741811;
              goto LABEL_1494;
            }
            v995 = v980;
            if ( v980 )
            {
              v1364 = v980 + 8LL;
              v996 = MemoryAlloc(v1364);
              v1367 = v996;
              v997 = v996;
              if ( v996 )
              {
                v998 = v1311;
                LOBYTE(v996) = 0;
                v1324 = (int)v996;
                v999 = 0LL;
                if ( v980 >= 0x20uLL )
                {
                  v1000 = 0LL;
                  v1001 = 0LL;
                  do
                  {
                    v1000 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1311 + v999)), v1000);
                    v1002 = _mm_loadu_si128((const __m128i *)((char *)v1311 + v999 + 16));
                    v999 += 32LL;
                    v1003 = _mm_xor_si128(v1002, v1001);
                    v1001 = v1003;
                  }
                  while ( v999 < v980 - (unsigned __int64)(v980 & 0x1F) );
                  v1004 = _mm_xor_si128(v1000, v1003);
                  v1005 = _mm_xor_si128(v1004, _mm_srli_si128(v1004, 8));
                  v1006 = _mm_xor_si128(v1005, _mm_srli_si128(v1005, 4));
                  v1007 = _mm_xor_si128(v1006, _mm_srli_si128(v1006, 2));
                  LODWORD(v996) = _mm_cvtsi128_si32(_mm_xor_si128(v1007, _mm_srli_si128(v1007, 1)));
                  v1324 = (int)v996;
                }
                if ( v999 < v980 )
                {
                  do
                    LOBYTE(v996) = *((_BYTE *)v1311 + v999++) ^ (unsigned __int8)v996;
                  while ( v999 < v980 );
                  v1324 = (int)v996;
                }
                v1008 = -1;
                v1319 = 0;
                v1313 = -1;
                v1009 = v997;
                v1010 = 0;
                v1011 = 0;
                v1012 = 0;
                v1013 = v995 & 7;
                if ( (v995 & 7) != 0 )
                {
                  v1014 = 56;
                  do
                  {
                    v1015 = *(unsigned __int8 *)v998;
                    if ( v1010 >= 4 )
                      v1011 |= v1015 << v1014;
                    else
                      v1012 |= v1015 << (v1014 - 32);
                    v998 = (CPenProcessInfo *)((char *)v998 + 1);
                    ++v1010;
                    v1014 -= 8;
                  }
                  while ( v1010 < v1013 );
                  v1010 = v1012 ^ 0x7935DBD2;
                  v1016 = v1011 ^ 0x16ADF36A;
                  v1319 = v1012 ^ 0x7935DBD2;
                  v1017 = 0;
                  v1313 = v1011 ^ 0x16ADF36A;
                  if ( (v995 & 7) != 0 )
                  {
                    do
                    {
                      if ( v1017 >= 4 )
                      {
                        v1016 = __ROL4__(v1016, 8);
                        *v1009 = v1016;
                      }
                      else
                      {
                        v1010 = __ROL4__(v1010, 8);
                        *v1009 = v1010;
                      }
                      ++v1009;
                      ++v1017;
                    }
                    while ( v1017 < v1013 );
                    v1010 = v1319;
                    v1016 = v1313;
                  }
                  v1018 = v1013 - 4;
                  if ( v1013 - 4 <= 0 )
                  {
                    v1313 = 0;
                    v1008 = 0;
                    if ( v1018 < 0 )
                    {
                      v1010 = (unsigned int)v1010 >> (-8 * v1018) << (-8 * v1018);
                      v1319 = v1010;
                    }
                  }
                  else
                  {
                    v1008 = v1016 >> (8 * (4 - v1018)) << (8 * (4 - v1018));
                    v1313 = v1008;
                  }
                  LOBYTE(v996) = v1324;
                }
                v1019 = v995 >> 3;
                if ( v995 >> 3 )
                {
                  v1020 = v1009 + 7;
                  v1021 = (char *)v998 + 2;
                  do
                  {
                    v1022 = (unsigned __int8)*(v1021 - 1);
                    v1023 = (unsigned __int8)*(v1021 - 2);
                    v1024 = (unsigned __int8)v1021[2];
                    v1021 += 8;
                    v1025 = (unsigned __int8)*(v1021 - 7) | (((unsigned __int8)*(v1021 - 8) | ((v1022 | (v1023 << 8)) << 8)) << 8);
                    v1026 = (unsigned __int8)*(v1021 - 3) | (((unsigned __int8)*(v1021 - 4) | (((unsigned __int8)*(v1021 - 5) | (v1024 << 8)) << 8)) << 8);
                    v1027 = v1026 ^ v1008;
                    v1028 = v1025 ^ (47854 * __ROL4__(869423435 - v1027, 12) - __ROL4__(v1027, 6)) ^ v1010;
                    v1029 = (29266 * __ROR4__(v1028 + 869423435, 13) - __ROL4__(v1028, 8)) ^ v1027;
                    v1030 = (22859 * (v1029 - 13266) - (v1029 >> 10)) ^ v1028;
                    v1031 = (__ROL4__(v1030, 8) + 13266 * __ROR4__(v1030 ^ 0x7252BAEE, 9)) ^ v1029;
                    v1032 = (47854 * (v1031 ^ 0x33D2) + __ROR4__(v1031, 14)) ^ v1030;
                    v1033 = (22859 * (__ROR4__(~v1032, 5) + 29266)) ^ v1031;
                    v1034 = (47854 * (__ROR4__(v1033, 3) ^ 0x594B)) ^ v1032;
                    v1035 = __ROL4__(v1034, 8) ^ (13266 * __ROL4__(v1034 - 1918024430, 5)) ^ v1033;
                    v1036 = ((v1035 >> 9) + 47854 * __ROL4__(v1035 ^ 0x7252, 5)) ^ v1034;
                    v1037 = (29266 * (v1036 ^ 0xBAEE) - __ROR4__(v1036, 2)) ^ v1035;
                    v1038 = (v1037 - 1918047289) ^ v1036;
                    v1039 = v1038 ^ v1037 ^ 0x4180E3A5;
                    v1040 = (v1039 >> 15) ^ (47854 * __ROL4__(v1039 - 22859, 3)) ^ (869423435 - (v1039 ^ 0x7252BAEE)) ^ v1038;
                    v1041 = (29266 * (v1040 - 22859) - (v1040 >> 13)) ^ v1039;
                    v1042 = __ROR4__(v1041, 11) ^ (22859 * __ROR4__(1918024430 - v1041, 9)) ^ v1040;
                    v1043 = (v1042 - 1918037696) ^ v1041;
                    v1044 = (47854 * (v1043 ^ 0x7252) - __ROR4__(v1043, 7)) ^ v1042;
                    v1045 = (29266 * __ROL4__(v1044 ^ 0x33D2, 4) - __ROR4__(v1044, 16)) ^ v1043;
                    v1046 = (__ROR4__(v1045, 4) + 22859 * __ROR4__(1918024430 - v1045, 10)) ^ v1044;
                    v1047 = __ROR4__(v1046, 9) ^ (13266 * __ROR4__(v1046 - 1918024430, 4)) ^ v1045;
                    v1048 = (47854 * __ROL4__(v1047 ^ 0x33D2594B, 8) - __ROL4__(v1047, 2)) ^ v1046;
                    v1020 += 8;
                    v1049 = (29266 * __ROR4__(869423435 - v1048, 11) - __ROR4__(v1048, 12)) ^ v1047;
                    v1050 = (v1049 >> 8) ^ (22859 * (v1049 ^ 0x7252)) ^ v1048;
                    v1319 = v1012 ^ v1050;
                    v1012 = v1025;
                    v1313 = v1011 ^ v1050 ^ v1049 ^ 0x4180E3A5;
                    v1011 = v1026;
                    *(v1020 - 12) = v1319;
                    v1319 = __ROR4__(v1319, 8);
                    *(v1020 - 8) = v1313;
                    v1313 = __ROR4__(v1313, 8);
                    *(v1020 - 13) = v1319;
                    v1319 = __ROR4__(v1319, 8);
                    *(v1020 - 9) = v1313;
                    v1313 = __ROR4__(v1313, 8);
                    *(v1020 - 14) = v1319;
                    v1319 = __ROR4__(v1319, 8);
                    *(v1020 - 10) = v1313;
                    v1313 = __ROR4__(v1313, 8);
                    *(v1020 - 15) = v1319;
                    *(v1020 - 11) = v1313;
                    v1010 = __ROR4__(v1319, 8);
                    v1008 = __ROR4__(v1313, 8);
                    v1319 = v1010;
                    v1313 = v1008;
                    --v1019;
                  }
                  while ( v1019 );
                  v972 = (_QWORD *)v1391;
                  v997 = v1367;
                  LOBYTE(v996) = v1324;
                }
                *(_QWORD *)&v997[v995] = (unsigned __int8)v996;
                v1051 = v1364;
                v1527 = v1364;
                v1531 = &qword_1800242E0;
                v1476 = v997;
                v1533 = 8LL;
                v1535 = xmmword_180024240;
                v1537 = 160LL;
                v1052 = GetProcessHeap();
                v1053 = HeapAlloc(v1052, 8u, 0x30uLL);
                v1054 = v1053;
                if ( v1053 )
                {
                  *v1053 = v1051;
                  v1055 = GetProcessHeap();
                  v1056 = HeapAlloc(v1055, 8u, v1051);
                  if ( !v1056 )
                    goto LABEL_1472;
                  *((_QWORD *)v1054 + 1) = v1056;
                  memcpy_0(v1056, v997, v1051);
                  v1054[4] = 160;
                  v1057 = GetProcessHeap();
                  v1058 = HeapAlloc(v1057, 8u, 0xA0uLL);
                  if ( !v1058 )
                    goto LABEL_1472;
                  *((_QWORD *)v1054 + 3) = v1058;
                  *v1058 = xmmword_180024240[0];
                  v1058[1] = xmmword_180024240[1];
                  v1058[2] = xmmword_180024240[2];
                  v1058[3] = xmmword_180024240[3];
                  v1058[4] = xmmword_180024240[4];
                  v1058[5] = xmmword_180024240[5];
                  v1058[6] = xmmword_180024240[6];
                  v1058[7] = xmmword_180024240[7];
                  v1058[8] = xmmword_180024240[8];
                  v1058[9] = xmmword_180024240[9];
                  v1054[8] = 8;
                  v1059 = GetProcessHeap();
                  v1060 = HeapAlloc(v1059, 8u, 8uLL);
                  if ( v1060 )
                  {
                    *((_QWORD *)v1054 + 5) = v1060;
                    v994 = 0;
                    *v1060 = qword_1800242E0;
                    v972 = v1054;
                  }
                  else
                  {
LABEL_1472:
                    v994 = -1073741801;
                    v1061 = (void *)*((_QWORD *)v1054 + 1);
                    if ( v1061 )
                    {
                      v1062 = GetProcessHeap();
                      HeapFree(v1062, 0, v1061);
                      *((_QWORD *)v1054 + 1) = 0LL;
                    }
                    v1063 = (void *)*((_QWORD *)v1054 + 3);
                    if ( v1063 )
                    {
                      v1064 = GetProcessHeap();
                      HeapFree(v1064, 0, v1063);
                      *((_QWORD *)v1054 + 3) = 0LL;
                    }
                    v1065 = (void *)*((_QWORD *)v1054 + 5);
                    if ( v1065 )
                    {
                      v1066 = GetProcessHeap();
                      HeapFree(v1066, 0, v1065);
                      *((_QWORD *)v1054 + 5) = 0LL;
                    }
                    v1067 = GetProcessHeap();
                    HeapFree(v1067, 0, v1054);
                  }
                }
                else
                {
                  v994 = -1073741801;
                }
                v982 = 0LL;
                v983 = 0LL;
                if ( v994 >= 0 )
                {
                  v1429 = v972;
                  v972 = 0LL;
                }
                goto LABEL_1483;
              }
              v983 = 0LL;
            }
            v994 = -1073741823;
LABEL_1483:
            v1068 = v1476;
            if ( v1476 )
            {
              v1069 = GetProcessHeap();
              HeapFree(v1069, 0, v1068);
              v1476 = 0LL;
            }
            if ( v972 )
            {
              v1070 = (void *)v972[1];
              if ( v1070 )
              {
                v1071 = GetProcessHeap();
                HeapFree(v1071, 0, v1070);
                v972[1] = 0LL;
              }
              v1072 = (void *)v972[3];
              if ( v1072 )
              {
                v1073 = GetProcessHeap();
                HeapFree(v1073, 0, v1072);
                v972[3] = 0LL;
              }
              v1074 = (void *)v972[5];
              if ( v1074 )
              {
                v1075 = GetProcessHeap();
                HeapFree(v1075, 0, v1074);
                v972[5] = 0LL;
              }
              v1076 = GetProcessHeap();
              HeapFree(v1076, 0, v972);
            }
            v981 = 0LL;
LABEL_1494:
            v993 = v994 | 0x10000000;
            if ( v993 < 0 )
              goto LABEL_1563;
            v1077 = (const void **)v1429;
            v1340 = 4;
            v1079 = RtlUIntAdd(4LL, *(unsigned int *)v1429, &v1340);
            if ( v1079 < 0
              || (v1079 = RtlUIntAdd(v1340, v1078, &v1340), v1079 < 0)
              || (v1079 = RtlUIntAdd(v1340, *((unsigned int *)v1077 + 4), &v1340), v1079 < 0)
              || (v1079 = RtlUIntAdd(v1340, 4LL, &v1340), v1079 < 0) )
            {
              v1080 = v1382;
            }
            else
            {
              v1079 = RtlUIntAdd(v1340, *((unsigned int *)v1077 + 8), &v1340);
              v1080 = v1382;
              if ( v1079 >= 0 )
                v1080 = v1340;
              v1382 = v1080;
            }
            if ( v1079 < 0 )
            {
              v1085 = 0;
            }
            else
            {
              v1081 = v1080;
              v1082 = GetProcessHeap();
              v1083 = HeapAlloc(v1082, 8u, v1081);
              v1084 = v1083;
              if ( v1083 )
              {
                v1355 = v1083;
                *v1083 = *(_DWORD *)v1077;
                v1079 = RtlULongLongAdd(v1083, 4LL, &v1355);
                if ( v1079 < 0 )
                  goto LABEL_1513;
                memcpy_0(v1355, v1077[1], *(unsigned int *)v1077);
                v1079 = RtlULongLongAdd(v1355, *(unsigned int *)v1077, &v1355);
                if ( v1079 < 0 )
                  goto LABEL_1513;
                v1086 = v1355;
                *(_DWORD *)v1355 = *((_DWORD *)v1077 + 4);
                v1079 = RtlULongLongAdd(v1086, 4LL, &v1355);
                if ( v1079 < 0
                  || (memcpy_0(v1355, v1077[3], *((unsigned int *)v1077 + 4)),
                      v1079 = RtlULongLongAdd(v1355, *((unsigned int *)v1077 + 4), &v1355),
                      v1079 < 0)
                  || (v1087 = v1355,
                      *(_DWORD *)v1355 = *((_DWORD *)v1077 + 8),
                      v1079 = RtlULongLongAdd(v1087, 4LL, &v1355),
                      v1079 < 0)
                  || (memcpy_0(v1355, v1077[5], *((unsigned int *)v1077 + 8)),
                      v1079 = RtlULongLongAdd(v1355, *((unsigned int *)v1077 + 8), &v1355),
                      v1079 < 0) )
                {
LABEL_1513:
                  v1088 = GetProcessHeap();
                  HeapFree(v1088, 0, v1084);
                  v982 = 0LL;
                  v1085 = 0;
                  v981 = 0LL;
                }
                else
                {
                  v1085 = v1382;
                  v981 = v1084;
                  v1288 = v1084;
                  v982 = 0LL;
                  v1290 = v1382;
                }
              }
              else
              {
                v982 = 0LL;
                v1079 = -1073741801;
                v1085 = 0;
                v981 = 0LL;
              }
            }
            v993 = v1079 | 0x10000000;
            if ( v993 < 0 )
              goto LABEL_1563;
            v1539 = 0LL;
            v1435 = 0;
            v1541 = 0LL;
            v1469 = 0;
            v1395 = 8;
            v1089 = RtlUIntAdd(8LL, v1399, &v1395);
            v993 = v1089 | 0x10000000;
            if ( v1089 < 0 )
              goto LABEL_1540;
            v1090 = (v1395 + 7) & 0xFFFFFFF8;
            if ( (unsigned int)v1090 >= v1395 )
            {
              v1396 = (v1395 + 7) & 0xFFFFFFF8;
              v1092 = RtlUIntAdd(v1090, 8LL, &v1396);
              v1091 = v1401;
              v993 = v1092;
              if ( v1092 >= 0 )
                v1091 = v1396;
              v1401 = v1091;
            }
            else
            {
              v1091 = v1401;
              v993 = -1073741675;
            }
            if ( v993 >= 0 )
            {
              if ( *(_QWORD *)&v1330[4] )
              {
                if ( v1329 > 1 )
                {
                  v1093 = *(unsigned int **)&v1330[4];
                  v1376 = *(unsigned int **)&v1330[4];
                  while ( 1 )
                  {
                    v1094 = *v1093;
                    v993 = RtlULongLongAdd(v1093, 4LL, &v1376);
                    if ( v993 < 0 )
                      break;
                    v993 = RtlULongLongAdd(v1376, v1094, &v1376);
                    if ( v993 < 0 )
                      break;
                    v1093 = v1376;
                    if ( v1095 != -1 )
                    {
                      v993 = RtlULongLongAdd(v1376, 4LL, &v1376);
                      if ( v993 >= 0 )
                      {
                        v1097 = v1376;
                        v1435 = v1096;
                        if ( !v1096 )
                          v1097 = 0LL;
                        v1376 = v1097;
                        v1539 = v1097;
                      }
                      break;
                    }
                  }
                  if ( v993 >= 0 )
                  {
                    if ( v1329 > 2 )
                    {
                      v1103 = *(unsigned int **)&v1330[4];
                      v1378 = *(unsigned int **)&v1330[4];
                      while ( 1 )
                      {
                        v1104 = *v1103;
                        v993 = RtlULongLongAdd(v1103, 4LL, &v1378);
                        if ( v993 < 0 )
                          break;
                        v993 = RtlULongLongAdd(v1378, v1104, &v1378);
                        if ( v993 < 0 )
                          break;
                        v1103 = v1378;
                        if ( (unsigned int)(v1105 + 1) >= 2 )
                        {
                          v993 = RtlULongLongAdd(v1378, 4LL, &v1378);
                          if ( v993 >= 0 )
                          {
                            v1107 = v1378;
                            v1469 = v1106;
                            if ( !v1106 )
                              v1107 = 0LL;
                            v1378 = v1107;
                            v1541 = v1107;
                          }
                          break;
                        }
                      }
                      if ( v993 >= 0 )
                      {
                        v1339 = 4;
                        v993 = RtlUIntAdd(4LL, v1091, &v1339);
                        if ( v993 < 0
                          || (v993 = RtlUIntAdd(v1339, 4LL, &v1339), v993 < 0)
                          || (v993 = RtlUIntAdd(v1339, v1108, &v1339), v993 < 0)
                          || (v993 = RtlUIntAdd(v1339, 4LL, &v1339), v993 < 0) )
                        {
                          v1110 = v1403;
                        }
                        else
                        {
                          v993 = RtlUIntAdd(v1339, v1109, &v1339);
                          v1110 = v1403;
                          if ( v993 >= 0 )
                            v1110 = v1339;
                          v1403 = v1110;
                        }
                        if ( v993 >= 0 )
                        {
                          v981 = v1288;
                          if ( v1110 > 0x400000 )
                          {
                            v993 = -2147418113;
                            goto LABEL_1563;
                          }
                          v1085 = v1290;
                          v1346 = v1110;
LABEL_1540:
                          if ( v993 >= 0 )
                          {
                            v1098 = v1346;
                            v1099 = 0;
                            v1100 = GetProcessHeap();
                            v1101 = (CPenProcessInfo *)HeapAlloc(v1100, 8u, v1098);
                            if ( v1101 )
                            {
                              v1102 = v1101;
                              v1277 = v1101;
                            }
                            else
                            {
                              v1102 = 0LL;
                              v1099 = -1073741801;
                            }
                            v993 = v1099 | 0x10000000;
                            v981 = v1288;
                            if ( v993 < 0 )
                              goto LABEL_1588;
                            if ( !v1288 )
                            {
                              v993 = -2147024809;
                              goto LABEL_1588;
                            }
                            if ( !v1102 )
                            {
                              v993 = -2147024809;
                              goto LABEL_1588;
                            }
                            if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule) )
                            {
                              v1116 = GetProcAddress(hModule, "NtQuerySystemInformation");
                              if ( v1116 )
                              {
                                v1568[0] = v1288;
                                v1570 = v1346;
                                v1571 = 0;
                                v1569 = v1085;
                                v1568[1] = v1102;
                                v1117 = ((__int64 (__fastcall *)(__int64, _QWORD *))v1116)(134LL, v1568);
                                v1112 = v1346;
                                v993 = v1117 | 0x10000000;
                                if ( v1117 >= 0 )
                                  v1112 = v1570;
                                v1346 = v1112;
                                goto LABEL_1585;
                              }
                              v1111 = GetLastError();
                              v993 = v1111;
                              if ( v1111 <= 0 )
                              {
LABEL_1574:
                                v1112 = v1346;
                                if ( v993 >= 0 )
                                {
                                  v993 = -2147467259;
                                  goto LABEL_1576;
                                }
LABEL_1585:
                                if ( v993 == -805306333 )
                                {
                                  v993 = -2147024774;
                                  goto LABEL_1587;
                                }
LABEL_1576:
                                if ( v993 < 0 )
                                  goto LABEL_1587;
                                v1113 = 0LL;
                                v1369 = v1102;
                                v1337 = 0;
                                v1114 = 0LL;
                                if ( v1112 < 4 )
                                {
                                  v1115 = -1073741762;
                                  goto LABEL_1656;
                                }
                                v1128 = *(unsigned int *)v1102;
                                v1115 = RtlULongLongAdd(v1102, 4LL, &v1369);
                                if ( v1115 < 0 )
                                  goto LABEL_1655;
                                v1115 = RtlUIntAdd(0LL, v1129, &v1337);
                                if ( v1115 < 0 )
                                  goto LABEL_1655;
                                if ( v1112 - v1337 < (unsigned int)v1128 )
                                {
                                  v1115 = -1073741762;
LABEL_1655:
                                  v983 = 0LL;
                                  goto LABEL_1656;
                                }
                                v1314 = v1369;
                                v1115 = RtlULongLongAdd(v1369, v1128, &v1369);
                                if ( v1115 < 0 )
                                  goto LABEL_1655;
                                v1115 = RtlUIntAdd(v1131, v1130, &v1337);
                                if ( v1115 < 0 )
                                  goto LABEL_1655;
                                if ( v1112 - v1337 < 4 )
                                {
                                  v1115 = -1073741762;
                                  goto LABEL_1655;
                                }
                                v1132 = *(unsigned int *)v1369;
                                v1115 = RtlULongLongAdd(v1369, 4LL, &v1369);
                                if ( v1115 >= 0 )
                                {
                                  v1115 = RtlUIntAdd(v1134, v1133, &v1337);
                                  if ( v1115 >= 0 )
                                  {
                                    if ( v1112 - v1337 >= (unsigned int)v1132 )
                                    {
                                      v1367 = v1369;
                                      v1115 = RtlULongLongAdd(v1369, (unsigned int)v1132, &v1369);
                                      if ( v1115 < 0 )
                                        goto LABEL_1654;
                                      v1115 = RtlUIntAdd(v1136, v1135, &v1337);
                                      if ( v1115 < 0 )
                                        goto LABEL_1654;
                                      if ( v1112 - v1337 >= 4 )
                                      {
                                        v1137 = *(unsigned int *)v1369;
                                        v1115 = RtlULongLongAdd(v1369, 4LL, &v1369);
                                        if ( v1115 < 0 )
                                          goto LABEL_1621;
                                        v1115 = RtlUIntAdd(v1139, v1138, &v1337);
                                        if ( v1115 < 0 )
                                          goto LABEL_1621;
                                        if ( v1112 - v1337 >= (unsigned int)v1137 )
                                        {
                                          v1115 = RtlUIntAdd(v1337, (unsigned int)v1137, &v1337);
                                          if ( v1115 < 0 )
                                          {
LABEL_1621:
                                            v982 = 0LL;
                                            v1102 = v1277;
                                            v983 = 0LL;
                                            goto LABEL_1656;
                                          }
                                          if ( v1112 == v1337 && (unsigned int)(v1128 + v1137 + v1132) + 12LL == v1112 )
                                          {
                                            v1140 = GetProcessHeap();
                                            v1141 = HeapAlloc(v1140, 8u, 0x30uLL);
                                            if ( !v1141 )
                                            {
                                              v1115 = -1073741801;
LABEL_1642:
                                              if ( v1115 < 0 )
                                              {
                                                if ( v1114 )
                                                {
                                                  v1158 = (void *)v1114[1];
                                                  if ( v1158 )
                                                  {
                                                    v1159 = GetProcessHeap();
                                                    HeapFree(v1159, 0, v1158);
                                                    v1114[1] = 0LL;
                                                  }
                                                  v1160 = (void *)v1114[3];
                                                  if ( v1160 )
                                                  {
                                                    v1161 = GetProcessHeap();
                                                    HeapFree(v1161, 0, v1160);
                                                    v1114[3] = 0LL;
                                                  }
                                                  v1162 = (void *)v1114[5];
                                                  if ( v1162 )
                                                  {
                                                    v1163 = GetProcessHeap();
                                                    HeapFree(v1163, 0, v1162);
                                                    v1114[5] = 0LL;
                                                  }
                                                  v1164 = GetProcessHeap();
                                                  HeapFree(v1164, 0, v1114);
                                                }
                                                v982 = 0LL;
                                                v1113 = 0LL;
                                                v1102 = v1277;
                                                v983 = 0LL;
LABEL_1656:
                                                v993 = v1115 | 0x10000000;
                                                if ( v993 < 0 )
                                                  goto LABEL_1587;
                                                v1425 = v1113;
                                                v1545 = (unsigned __int64)v1113;
                                                v1165 = (int)v1113;
                                                if ( !v982 )
                                                {
                                                  v1165 = -1073741811;
                                                  goto LABEL_1700;
                                                }
                                                v1166 = v982[1];
                                                v1364 = v1166;
                                                if ( !v1166 )
                                                {
                                                  v1165 = -1073741811;
LABEL_1699:
                                                  v983 = 0LL;
LABEL_1700:
                                                  v993 = v1165 | 0x10000000;
                                                  if ( v993 >= 0 )
                                                  {
                                                    v1360 = (unsigned int)v1113;
                                                    v1427 = v983;
                                                    if ( v1356 < 4 )
                                                    {
                                                      v1226 = -1073741762;
LABEL_1733:
                                                      v993 = v1226 | 0x10000000;
                                                      goto LABEL_1587;
                                                    }
                                                    v1307 = *v983;
                                                    v1226 = RtlULongLongAdd(v983, 4LL, &v1427);
                                                    if ( v1226 < 0 )
                                                      goto LABEL_1733;
                                                    v1226 = RtlUIntAdd(0LL, v1227, &v1360);
                                                    if ( v1226 < 0 )
                                                      goto LABEL_1733;
                                                    v1229 = v1360;
                                                    if ( v1356 - v1360 < (unsigned int)v1228 )
                                                    {
                                                      v1226 = -1073741762;
                                                      goto LABEL_1733;
                                                    }
                                                    v1230 = *(unsigned int *)v1427;
                                                    v1226 = RtlULongLongAdd(v1427, v1228, &v1427);
                                                    if ( v1226 >= 0 )
                                                    {
                                                      v1226 = RtlUIntAdd(v1229, v1231, &v1360);
                                                      if ( v1226 >= 0 )
                                                      {
                                                        if ( v1356 - v1360 < (unsigned int)v1230 )
                                                        {
LABEL_1729:
                                                          v1226 = -1073741762;
                                                          goto LABEL_1732;
                                                        }
                                                        v1226 = RtlUIntAdd(v1360, (unsigned int)v1230, &v1360);
                                                        if ( v1226 >= 0 )
                                                        {
                                                          v1234 = v1427;
                                                          if ( (char *)v983 + v1356 >= (char *)v1427 + v1230
                                                            && v1356 + (char *)v983 - (_BYTE *)v1427 - v1230 < 8 )
                                                          {
                                                            v1235 = v1233;
                                                            v1226 = (int)v1233;
                                                            v1236 = (int)v1233;
                                                            if ( v1427 )
                                                            {
                                                              v1226 = RtlULongLongAdd(
                                                                        v1427,
                                                                        (unsigned int)v1230,
                                                                        &v1547);
                                                              if ( v1226 < 0 )
                                                              {
LABEL_1734:
                                                                v1232 = v1307;
                                                                goto LABEL_1739;
                                                              }
                                                              v1238 = v1547;
                                                              if ( (unsigned __int64)v1234 < v1547 )
                                                              {
                                                                do
                                                                {
                                                                  v1226 = RtlULongLongAdd(v1237, 4LL, &v1549);
                                                                  if ( v1226 < 0 )
                                                                    goto LABEL_1734;
                                                                  if ( v1549 > v1240 )
                                                                    goto LABEL_1730;
                                                                  v1241 = RtlUIntAdd(4LL, *v1239, &v1437);
                                                                  v1226 = v1241;
                                                                  if ( v1241 >= 0 )
                                                                    v1243 = v1437;
                                                                  v1500[1] = v1243;
                                                                  if ( v1241 < 0 )
                                                                    goto LABEL_1734;
                                                                  v1226 = RtlULongLongAdd(v1242, v1243, &v1521);
                                                                  if ( v1226 < 0 )
                                                                    goto LABEL_1734;
                                                                  v1237 = v1521;
                                                                  if ( v1521 > v1238 )
                                                                    goto LABEL_1730;
                                                                  ++v1236;
                                                                }
                                                                while ( v1521 < v1238 );
                                                              }
                                                              if ( v1237 != v1238 )
                                                              {
LABEL_1730:
                                                                v1226 = -1073741811;
LABEL_1731:
                                                                v1102 = v1277;
                                                                v983 = v1295;
                                                                goto LABEL_1732;
                                                              }
                                                              v1232 = v1307;
                                                            }
                                                            if ( (_DWORD)v1230 )
                                                            {
                                                              v1244 = GetProcessHeap();
                                                              v1245 = HeapAlloc(v1244, 8u, v1230);
                                                              v1232 = v1307;
                                                              v1235 = v1245;
                                                              if ( !v1245 )
                                                              {
                                                                v1226 = -1073741801;
                                                                goto LABEL_1739;
                                                              }
                                                              v1226 = 0;
                                                            }
                                                            if ( v1234 )
                                                            {
                                                              memcpy_0(v1235, v1234, v1230);
                                                              v1232 = v1307;
                                                            }
                                                            *(_QWORD *)&v1393[4] = v1235;
                                                            *(_DWORD *)v1393 = v1230;
                                                            v1392 = v1236;
LABEL_1739:
                                                            if ( v1226 >= 0 )
                                                            {
                                                              v982 = v1303;
                                                              v983 = v1295;
                                                              v1102 = v1277;
                                                              if ( v1232 != v1392 )
                                                                v1226 = -1073741762;
                                                              goto LABEL_1733;
                                                            }
                                                            goto LABEL_1731;
                                                          }
                                                          goto LABEL_1729;
                                                        }
                                                      }
                                                    }
LABEL_1732:
                                                    v982 = v1303;
                                                    goto LABEL_1733;
                                                  }
LABEL_1587:
                                                  v981 = v1288;
                                                  goto LABEL_1588;
                                                }
                                                v1167 = *(unsigned int *)v982;
                                                if ( !(_DWORD)v1167 )
                                                {
                                                  v1165 = -1073741811;
                                                  goto LABEL_1699;
                                                }
                                                v1168 = v1167 - 8;
                                                *(_QWORD *)&v1391 = v1167 - 8;
                                                v1367 = MemoryAlloc(v1167 - 8);
                                                v1169 = v1367;
                                                if ( !v1367 )
                                                {
LABEL_1697:
                                                  v1224 = v1425;
                                                  LODWORD(v1113) = 0;
                                                  v1165 = -1073741823;
                                                  if ( v1425 )
                                                  {
                                                    v1225 = GetProcessHeap();
                                                    HeapFree(v1225, 0, v1224);
                                                    LODWORD(v1113) = 0;
                                                    v1425 = 0LL;
                                                  }
                                                  goto LABEL_1699;
                                                }
                                                v1170 = 0LL;
                                                v1171 = 0;
                                                v1315 = 0;
                                                v1172 = (unsigned __int8 *)v1166;
                                                v1173 = v1367;
                                                v1174 = 0;
                                                v1175 = 0;
                                                v1176 = v1168 & 7;
                                                if ( (v1168 & 7) == 0 )
                                                {
                                                  v1309 = 0;
                                                  v1180 = 0;
                                                  goto LABEL_1680;
                                                }
                                                v1385 = 0;
                                                v1309 = -1;
                                                v1177 = 0;
                                                v1178 = 56;
                                                do
                                                {
                                                  v1179 = *v1172;
                                                  if ( v1175 >= 4 )
                                                    v1177 |= v1179 << v1178;
                                                  else
                                                    v1174 |= v1179 << (v1178 - 32);
                                                  ++v1172;
                                                  ++v1175;
                                                  v1178 -= 8;
                                                }
                                                while ( v1175 < v1176 );
                                                v1385 = v1177;
                                                v1170 = 0LL;
                                                v1180 = v1174 ^ 0x16462B4E;
                                                v1181 = v1177 ^ 0x6AD3B189;
                                                v1315 = v1174 ^ 0x16462B4E;
                                                v1182 = 0;
                                                v1309 = v1177 ^ 0x6AD3B189;
                                                if ( (v1168 & 7) != 0 )
                                                {
                                                  do
                                                  {
                                                    if ( v1182 >= 4 )
                                                    {
                                                      v1181 = __ROL4__(v1181, 8);
                                                      *v1173 = v1181;
                                                    }
                                                    else
                                                    {
                                                      v1180 = __ROL4__(v1180, 8);
                                                      *v1173 = v1180;
                                                    }
                                                    ++v1173;
                                                    ++v1182;
                                                  }
                                                  while ( v1182 < v1176 );
                                                  v1180 = v1315;
                                                  v1181 = v1309;
                                                }
                                                v1183 = v1176 - 4;
                                                if ( v1176 - 4 <= 0 )
                                                {
                                                  v1309 = 0;
                                                  v1175 = 0;
                                                  if ( v1183 >= 0 )
                                                    goto LABEL_1679;
                                                  v1180 = v1180 >> (-8 * v1183) << (-8 * v1183);
                                                  v1315 = v1180;
                                                }
                                                else
                                                {
                                                  v1175 = v1181 >> (8 * (4 - v1183)) << (8 * (4 - v1183));
                                                  v1309 = v1175;
                                                }
                                                v1170 = 0LL;
LABEL_1679:
                                                v1171 = 0;
LABEL_1680:
                                                v1184 = v1168 >> 3;
                                                if ( v1168 >> 3 )
                                                {
                                                  v1185 = v1385;
                                                  v1186 = v1173 + 7;
                                                  v1187 = v1172 + 2;
                                                  do
                                                  {
                                                    v1188 = *(v1187 - 1);
                                                    v1189 = *(v1187 - 2);
                                                    v1190 = v1187[2];
                                                    v1187 += 8;
                                                    v1191 = *(v1187 - 7) | ((*(v1187 - 8) | ((v1188 | (v1189 << 8)) << 8)) << 8);
                                                    v1192 = v1191 ^ v1180;
                                                    v1193 = *(v1187 - 3) | ((*(v1187 - 4) | ((*(v1187 - 5) | (v1190 << 8)) << 8)) << 8);
                                                    v1194 = v1192 ^ v1193 ^ v1175 ^ 0xC7EB6542;
                                                    v1195 = (__ROL4__(v1194, 10)
                                                           + 45179 * __ROL4__(v1194 + 1099573959, 5)) ^ v1192;
                                                    v1196 = (48757 * __ROR4__(v1195 + 2040443003, 9) - __ROL4__(v1195, 2)) ^ v1194;
                                                    v1197 = (54585 * (v1196 - 45179) - (v1196 >> 13)) ^ v1195;
                                                    v1198 = (31134 * __ROL4__(v1197 ^ 0xBE75, 6) - __ROL4__(v1197, 2)) ^ v1196;
                                                    v1199 = (2040443003 - (v1198 ^ 0xBE75D539)) ^ v1197;
                                                    v1200 = (48757 * (v1199 ^ 0xB07B)) ^ __ROR4__(v1199, 6) ^ v1198;
                                                    v1201 = (__ROL4__(v1200, 2)
                                                           + 54585 * __ROR4__(v1200 + 2040443003, 15)) ^ v1199;
                                                    v1202 = (31134 * __ROR4__(v1201 + 1099573959, 14)
                                                           - __ROL4__(v1201, 8)) ^ v1200;
                                                    v1203 = __ROR4__(v1202, 10) ^ (45179
                                                                                 * __ROR4__(v1202 ^ 0xBE75D539, 12)) ^ v1201;
                                                    v1204 = (v1203 >> 10) ^ (48757 * (v1203 ^ 0x799E)) ^ v1202;
                                                    v1205 = ((v1204 >> 8) + 45179 * __ROL4__(v1204 ^ 0x799E, 6)) ^ (31134 * (__ROR4__(~v1204, 5) + 54585)) ^ v1203;
                                                    v1206 = (__ROL4__(v1205, 4) + 48757
                                                                                * __ROR4__(v1205 - 2040443003, 4)) ^ v1204;
                                                    v1207 = v1205 ^ (v1206 - 54585) ^ 0x799EB07B;
                                                    v1208 = __ROR4__(v1207, 8) ^ (31134
                                                                                * __ROL4__(
                                                                                    v1205 ^ (v1206 - 54585) ^ 0xC7EB6542,
                                                                                    7)) ^ v1206;
                                                    v1209 = (45179 * __ROL4__(v1208 - 1099573959, 9) - __ROL4__(v1208, 9)) ^ v1207;
                                                    v1210 = (__ROL4__(v1209, 6) + 48757
                                                                                * __ROL4__(v1209 ^ 0x799EB07B, 4)) ^ v1208;
                                                    v1211 = __ROL4__(v1210, 6) ^ (54585 * __ROR4__(
                                                                                            v1210 - 2040443003,
                                                                                            2)) ^ v1209;
                                                    v1212 = ((v1211 >> 6) + 31134 * (v1211 ^ 0xB07B)) ^ v1210;
                                                    v1213 = (45179 * (v1212 - 31134) - (v1212 >> 15)) ^ v1211;
                                                    v1186 += 8;
                                                    v1214 = (__ROL4__(v1213, 10)
                                                           + 48757 * __ROL4__(v1213 + 2040443003, 5)) ^ v1212;
                                                    v1309 = v1185 ^ v1214;
                                                    v1185 = v1193;
                                                    v1215 = v1174 ^ __ROL4__(v1214, 8) ^ (54585
                                                                                        * __ROL4__(v1214 ^ 0x799E, 1));
                                                    v1174 = v1191;
                                                    v1315 = v1215 ^ v1213;
                                                    *(v1186 - 12) = v1215 ^ v1213;
                                                    v1315 = __ROR4__(v1315, 8);
                                                    *(v1186 - 8) = v1309;
                                                    v1309 = __ROR4__(v1309, 8);
                                                    *(v1186 - 13) = v1315;
                                                    v1315 = __ROR4__(v1315, 8);
                                                    *(v1186 - 9) = v1309;
                                                    v1309 = __ROR4__(v1309, 8);
                                                    *(v1186 - 14) = v1315;
                                                    v1315 = __ROR4__(v1315, 8);
                                                    *(v1186 - 10) = v1309;
                                                    v1309 = __ROR4__(v1309, 8);
                                                    *(v1186 - 15) = v1315;
                                                    *(v1186 - 11) = v1309;
                                                    v1180 = __ROR4__(v1315, 8);
                                                    v1175 = __ROR4__(v1309, 8);
                                                    v1315 = v1180;
                                                    v1309 = v1175;
                                                    --v1184;
                                                  }
                                                  while ( v1184 );
                                                  v1168 = v1391;
                                                  v1170 = 0LL;
                                                  v1169 = v1367;
                                                  v1171 = 0;
                                                  v1166 = v1364;
                                                }
                                                LODWORD(v1113) = 0;
                                                if ( v1168 )
                                                {
                                                  if ( v1168 >= 0x20 )
                                                  {
                                                    v1216 = 0LL;
                                                    v1170 = 0LL;
                                                    v1217 = 0LL;
                                                    do
                                                    {
                                                      v1216 = _mm_xor_si128(
                                                                _mm_loadu_si128((const __m128i *)&v1169[v1170]),
                                                                v1216);
                                                      v1218 = _mm_loadu_si128((const __m128i *)&v1169[v1170 + 16]);
                                                      v1170 += 32LL;
                                                      v1219 = _mm_xor_si128(v1218, v1217);
                                                      v1217 = v1219;
                                                    }
                                                    while ( v1170 < v1168 - (v1168 & 0x1F) );
                                                    v1220 = _mm_xor_si128(v1216, v1219);
                                                    v1221 = _mm_xor_si128(v1220, _mm_srli_si128(v1220, 8));
                                                    v1222 = _mm_xor_si128(v1221, _mm_srli_si128(v1221, 4));
                                                    v1223 = _mm_xor_si128(v1222, _mm_srli_si128(v1222, 2));
                                                    v1171 = _mm_cvtsi128_si32(_mm_xor_si128(v1223, _mm_srli_si128(v1223, 1)));
                                                  }
                                                  for ( ; v1170 < v1168; ++v1170 )
                                                    v1171 ^= v1169[v1170];
                                                }
                                                if ( v1171 == *(_QWORD *)(v1168 + v1166) )
                                                {
                                                  v982 = v1303;
                                                  v983 = v1169;
                                                  v1102 = v1277;
                                                  v1545 = v1168;
                                                  v1295 = v1169;
                                                  v1425 = 0LL;
                                                  v1356 = v1168;
                                                  goto LABEL_1700;
                                                }
                                                MemoryFree(v1169);
                                                v982 = v1303;
                                                v1102 = v1277;
                                                goto LABEL_1697;
                                              }
                                              v982 = v1114;
                                              v1303 = v1114;
                                              v1113 = 0LL;
                                              goto LABEL_1654;
                                            }
                                            v1115 = 0;
                                            if ( v1314 )
                                            {
                                              *(_DWORD *)v1141 = v1128;
                                              v1142 = GetProcessHeap();
                                              v1143 = HeapAlloc(v1142, 8u, v1128);
                                              if ( !v1143 )
                                              {
LABEL_1624:
                                                v1115 = -1073741801;
                                                v1144 = (void *)v1141[1];
                                                if ( v1144 )
                                                {
                                                  v1145 = GetProcessHeap();
                                                  HeapFree(v1145, 0, v1144);
                                                  v1141[1] = 0LL;
                                                }
                                                v1146 = (void *)v1141[3];
                                                if ( v1146 )
                                                {
                                                  v1147 = GetProcessHeap();
                                                  HeapFree(v1147, 0, v1146);
                                                  v1141[3] = 0LL;
                                                }
                                                v1148 = (void *)v1141[5];
                                                if ( v1148 )
                                                {
                                                  v1149 = GetProcessHeap();
                                                  HeapFree(v1149, 0, v1148);
                                                  v1141[5] = 0LL;
                                                }
                                                v1150 = GetProcessHeap();
                                                HeapFree(v1150, 0, v1141);
                                                goto LABEL_1642;
                                              }
                                              v1151 = v1314;
                                              v1141[1] = v1143;
                                              memcpy_0(v1143, v1151, v1128);
                                            }
                                            else
                                            {
                                              *(_DWORD *)v1141 = 0;
                                              v1141[1] = 0LL;
                                            }
                                            v1152 = v1367;
                                            if ( v1367 )
                                            {
                                              *((_DWORD *)v1141 + 4) = v1132;
                                              v1153 = GetProcessHeap();
                                              v1154 = HeapAlloc(v1153, 8u, v1132);
                                              if ( !v1154 )
                                                goto LABEL_1624;
                                              v1141[3] = v1154;
                                              v1115 = 0;
                                              memcpy_0(v1154, v1152, v1132);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1141 + 4) = 0;
                                              v1141[3] = 0LL;
                                            }
                                            v1155 = v1369;
                                            if ( v1369 )
                                            {
                                              *((_DWORD *)v1141 + 8) = v1137;
                                              v1156 = GetProcessHeap();
                                              v1157 = HeapAlloc(v1156, 8u, v1137);
                                              if ( !v1157 )
                                                goto LABEL_1624;
                                              v1141[5] = v1157;
                                              v1115 = 0;
                                              memcpy_0(v1157, v1155, v1137);
                                            }
                                            else
                                            {
                                              *((_DWORD *)v1141 + 8) = 0;
                                              v1141[5] = 0LL;
                                            }
                                            v1114 = v1141;
                                            goto LABEL_1642;
                                          }
                                        }
                                        v1115 = -1073741762;
                                        goto LABEL_1621;
                                      }
                                    }
                                    v1115 = -1073741762;
                                  }
                                }
LABEL_1654:
                                v1102 = v1277;
                                goto LABEL_1655;
                              }
                            }
                            else
                            {
                              v1111 = GetLastError();
                              v993 = v1111;
                              if ( v1111 <= 0 )
                                goto LABEL_1574;
                            }
                            v993 = (unsigned __int16)v1111 | 0x80070000;
                            goto LABEL_1574;
                          }
LABEL_1563:
                          v1102 = 0LL;
LABEL_1588:
                          v1118 = v1311;
                          if ( v1311 )
                          {
                            v1119 = GetProcessHeap();
                            HeapFree(v1119, 0, v1118);
                          }
                          v1120 = v1429;
                          if ( v1429 )
                          {
                            v1121 = (void *)*((_QWORD *)v1429 + 1);
                            if ( v1121 )
                            {
                              v1122 = GetProcessHeap();
                              HeapFree(v1122, 0, v1121);
                              v1120[1] = 0LL;
                            }
                            v1123 = (void *)v1120[3];
                            if ( v1123 )
                            {
                              v1124 = GetProcessHeap();
                              HeapFree(v1124, 0, v1123);
                              v1120[3] = 0LL;
                            }
                            v1125 = (void *)v1120[5];
                            if ( v1125 )
                            {
                              v1126 = GetProcessHeap();
                              HeapFree(v1126, 0, v1125);
                              v1120[5] = 0LL;
                            }
                            v1127 = GetProcessHeap();
                            HeapFree(v1127, 0, v1120);
                            v981 = v1288;
                            v1120 = 0LL;
                            v1429 = 0LL;
                          }
                          if ( v981 )
                          {
                            v1246 = GetProcessHeap();
                            HeapFree(v1246, 0, v981);
                          }
                          if ( v1102 )
                          {
                            v1247 = GetProcessHeap();
                            HeapFree(v1247, 0, v1102);
                          }
                          if ( v982 )
                          {
                            v1248 = (void *)v982[1];
                            if ( v1248 )
                            {
                              v1249 = GetProcessHeap();
                              HeapFree(v1249, 0, v1248);
                              v982[1] = v1120;
                            }
                            v1250 = (void *)v982[3];
                            if ( v1250 )
                            {
                              v1251 = GetProcessHeap();
                              HeapFree(v1251, 0, v1250);
                              v982[3] = v1120;
                            }
                            v1252 = (void *)v982[5];
                            if ( v1252 )
                            {
                              v1253 = GetProcessHeap();
                              HeapFree(v1253, 0, v1252);
                              v982[5] = v1120;
                            }
                            v1254 = GetProcessHeap();
                            HeapFree(v1254, 0, v982);
                          }
                          if ( v983 )
                          {
                            v1255 = GetProcessHeap();
                            HeapFree(v1255, 0, v983);
                          }
                          if ( v993 >= 0 )
                          {
                            if ( v1392 )
                            {
                              v1256 = *(unsigned int **)&v1393[4];
                              if ( *(_QWORD *)&v1393[4] )
                              {
                                v1478 = *(int **)&v1393[4];
                                if ( (int)RtlULongLongAdd(*(_QWORD *)&v1393[4], 4LL, &v1478) >= 0 )
                                {
                                  v1260 = v1478;
                                  v1526 = v1259;
                                  if ( !v1259 )
                                    v1260 = (int *)v1120;
                                  v1478 = v1260;
                                  v1576 = v1260;
                                  if ( v1259 == v1257 )
                                  {
                                    v1379 = *v1260;
                                    if ( v1379 >= 0 && v1258 > 1 )
                                    {
                                      for ( k = v1256;
                                            (int)RtlULongLongAdd(v1256, 4LL, &k) >= 0
                                         && (int)RtlULongLongAdd(k, *v1256, &k) >= 0;
                                            v1256 = k )
                                      {
                                        if ( v1261 != -1 )
                                        {
                                          v1262 = *k;
                                          if ( (int)RtlULongLongAdd(k, 4LL, &k) >= 0 )
                                          {
                                            v1263 = k;
                                            v1542 = v1262;
                                            if ( !v1262 )
                                              v1263 = (unsigned int *)v1120;
                                            k = v1263;
                                            v1578[1] = v1263;
                                            if ( v1262 == 8 )
                                              v1577[1] = *(_QWORD *)v1263;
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
                          v394 = v1265;
                          v474 = v1310;
                          goto LABEL_1391;
                        }
                      }
                    }
                    else
                    {
                      v993 = -1073741811;
                    }
                  }
                  v1085 = v1290;
                }
                else
                {
                  v993 = -1073741811;
                }
              }
              else
              {
                v993 = -1073741811;
              }
            }
            v981 = v1288;
            goto LABEL_1540;
          }
        }
      }
LABEL_1390:
      v394 = v477;
      goto LABEL_1391;
    }
    v1311 = (CPenProcessInfo *)off_180024118();
    v394 = v1311;
    if ( !v1311 )
    {
      GetLastError();
      goto LABEL_746;
    }
    v492 = off_1800240B8();
    v493 = dword_1800248E8;
    qword_1800248F0 = v492;
    v1297 = dword_1800248E8;
    v1588 = 0;
    memset_0(&v1589, 0, 0x6CuLL);
    v1310 = 0LL;
    v1362 = 0LL;
    v1406 = 1;
    v1643 = 0;
    v1370 = 0LL;
    memset_0(v1644, 0, 0x28uLL);
    v1372 = 0LL;
    while ( _InterlockedCompareExchange(&dword_180024C20, 1, 0) )
      ;
    v494 = dword_1800248F8;
    if ( dword_1800248F8 )
      goto LABEL_813;
    v1280 = 0;
    LODWORD(v1344) = 0;
    v1456 = 0LL;
    v1566 = 0LL;
    v495 = MemoryAlloc(0x338uLL);
    v496 = v495;
    if ( v495 )
    {
      v497 = 0;
      dwBytes_4 = 0;
      v498 = 0;
      v1334 = 0;
      v499 = 0;
      v500 = v495 + 7;
      v501 = (char *)&unk_18001BFE2;
      v502 = -1;
      v503 = 103LL;
      do
      {
        v504 = (unsigned __int8)*(v501 - 1);
        v505 = (unsigned __int8)*(v501 - 2);
        v506 = (unsigned __int8)v501[2];
        v501 += 8;
        v507 = (unsigned __int8)*(v501 - 7) | (((unsigned __int8)*(v501 - 8) | ((v504 | (v505 << 8)) << 8)) << 8);
        v508 = v507 ^ v499;
        v509 = (unsigned __int8)*(v501 - 3) | (((unsigned __int8)*(v501 - 4) | (((unsigned __int8)*(v501 - 5) | (v506 << 8)) << 8)) << 8);
        v510 = v508 ^ v509 ^ v498 ^ 0xC7EB6542;
        v511 = (__ROL4__(v510, 10) + 45179 * __ROL4__(v510 + 1099573959, 5)) ^ v508;
        v512 = (48757 * __ROR4__(v511 + 2040443003, 9) - __ROL4__(v511, 2)) ^ v510;
        v513 = (54585 * (v512 - 45179) - (v512 >> 13)) ^ v511;
        v514 = (31134 * __ROL4__(v513 ^ 0xBE75, 6) - __ROL4__(v513, 2)) ^ v512;
        v515 = (2040443003 - (v514 ^ 0xBE75D539)) ^ v513;
        v516 = (48757 * (v515 ^ 0xB07B)) ^ __ROR4__(v515, 6) ^ v514;
        v517 = (__ROL4__(v516, 2) + 54585 * __ROR4__(v516 + 2040443003, 15)) ^ v515;
        v518 = (31134 * __ROR4__(v517 + 1099573959, 14) - __ROL4__(v517, 8)) ^ v516;
        v519 = __ROR4__(v518, 10) ^ (45179 * __ROR4__(v518 ^ 0xBE75D539, 12)) ^ v517;
        v520 = (v519 >> 10) ^ (48757 * (v519 ^ 0x799E)) ^ v518;
        v521 = ((v520 >> 8) + 45179 * __ROL4__(v520 ^ 0x799E, 6)) ^ (31134 * (__ROR4__(~v520, 5) + 54585)) ^ v519;
        v522 = (__ROL4__(v521, 4) + 48757 * __ROR4__(v521 - 2040443003, 4)) ^ v520;
        v523 = v521 ^ (v522 - 54585) ^ 0x799EB07B;
        v524 = __ROR4__(v523, 8) ^ (31134 * __ROL4__(v521 ^ (v522 - 54585) ^ 0xC7EB6542, 7)) ^ v522;
        v525 = (45179 * __ROL4__(v524 - 1099573959, 9) - __ROL4__(v524, 9)) ^ v523;
        v526 = (__ROL4__(v525, 6) + 48757 * __ROL4__(v525 ^ 0x799EB07B, 4)) ^ v524;
        v527 = __ROL4__(v526, 6) ^ (54585 * __ROR4__(v526 - 2040443003, 2)) ^ v525;
        v528 = ((v527 >> 6) + 31134 * (v527 ^ 0xB07B)) ^ v526;
        v529 = (45179 * (v528 - 31134) - (v528 >> 15)) ^ v527;
        v500 += 8;
        v530 = (__ROL4__(v529, 10) + 48757 * __ROL4__(v529 + 2040443003, 5)) ^ v528;
        dwBytes_4 = v502 ^ v530;
        v502 = v509;
        v531 = v497 ^ __ROL4__(v530, 8) ^ (54585 * __ROL4__(v530 ^ 0x799E, 1));
        v497 = v507;
        v1334 = v531 ^ v529;
        *(v500 - 12) = v531 ^ v529;
        v1334 = __ROR4__(v1334, 8);
        *(v500 - 8) = dwBytes_4;
        dwBytes_4 = __ROR4__(dwBytes_4, 8);
        *(v500 - 13) = v1334;
        v1334 = __ROR4__(v1334, 8);
        *(v500 - 9) = dwBytes_4;
        dwBytes_4 = __ROR4__(dwBytes_4, 8);
        *(v500 - 14) = v1334;
        v1334 = __ROR4__(v1334, 8);
        *(v500 - 10) = dwBytes_4;
        dwBytes_4 = __ROR4__(dwBytes_4, 8);
        *(v500 - 15) = v1334;
        *(v500 - 11) = dwBytes_4;
        v499 = __ROR4__(v1334, 8);
        v498 = __ROR4__(dwBytes_4, 8);
        v1334 = v499;
        dwBytes_4 = v498;
        --v503;
      }
      while ( v503 );
      v493 = v1297;
      v532 = 0;
      v533 = 0LL;
      v534 = 0LL;
      v535 = 0;
      v536 = 0LL;
      do
      {
        v534 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v496[v533]), v534);
        v537 = _mm_loadu_si128((const __m128i *)&v496[v533 + 16]);
        v533 += 32LL;
        v538 = _mm_xor_si128(v537, v536);
        v536 = v538;
      }
      while ( v533 < 0x320 );
      v539 = _mm_xor_si128(v538, v534);
      v540 = _mm_xor_si128(v539, _mm_srli_si128(v539, 8));
      v541 = _mm_xor_si128(v540, _mm_srli_si128(v540, 4));
      v542 = _mm_xor_si128(v541, _mm_srli_si128(v541, 2));
      for ( m = _mm_cvtsi128_si32(_mm_xor_si128(v542, _mm_srli_si128(v542, 1))); v533 < 0x338; ++v533 )
        m ^= v496[v533];
      if ( m == 64LL )
      {
        v1456 = v496;
        v1566 = 824LL;
        v496[823] = 0;
        memset_0(&unk_180024C30, 0, 0x60uLL);
        if ( *v496 )
        {
          while ( 1 )
          {
            v544 = (const WCHAR *)v496;
            v545 = -1LL;
            do
              v718 = *(_WORD *)&v496[2 * v545++ + 2] == 0;
            while ( !v718 );
            v546 = &v496[2 * v545];
            v547 = (char *)&unk_180024C30 + 24 * (unsigned int)v1344;
            if ( !GetModuleHandleExW(0, v544, (HMODULE *)v547) )
              break;
            v535 = 0;
            if ( **(_WORD **)v547 == 23117 )
            {
              v548 = *(int *)(*(_QWORD *)v547 + 60LL);
              if ( (unsigned int)v548 < 0x10000000 )
              {
                v549 = *(_QWORD *)v547 + v548;
                if ( v549 >= *(_QWORD *)v547 )
                {
                  if ( *(_DWORD *)v549 == 17744 )
                  {
                    if ( ((*(_WORD *)(v549 + 24) - 267) & 0xFEFF) != 0 )
                    {
                      v535 = -1073741811;
                    }
                    else
                    {
                      *(_QWORD *)(v547 + 12) = *(_QWORD *)(v549 + 136);
                      *((_DWORD *)v547 + 2) = *(_DWORD *)(v549 + 80);
                    }
                  }
                  else
                  {
                    v535 = -1073741701;
                  }
                }
                else
                {
                  v535 = -1073741701;
                }
              }
              else
              {
                v535 = -1073741701;
              }
            }
            else
            {
              v535 = -1073741701;
            }
            v550 = *(_DWORD *)(v546 + 2);
            v496 = v546 + 6;
            if ( v550 )
            {
              do
              {
                v551 = v496;
                v1512 = 0LL;
                v552 = -1LL;
                do
                  ++v552;
                while ( v496[v552] );
                v496 += v552 + 1;
                if ( v535 >= 0 )
                {
                  v535 = sub_18000A720(v551, 0LL, v547, &v1512);
                  if ( v535 < 0 )
                    goto LABEL_804;
                  *(&off_180024020 + v1280) = v1512;
                }
                ++v1280;
                ++v532;
              }
              while ( v532 < v550 );
            }
            LODWORD(v1344) = (_DWORD)v1344 + 1;
            v532 = 0;
            if ( !*v496 )
              goto LABEL_804;
          }
          v535 = -1073741702;
        }
        goto LABEL_804;
      }
      MemoryFree(v496);
    }
    v535 = -1073741702;
LABEL_804:
    if ( v1456 )
    {
      v553 = GetProcessHeap();
      HeapFree(v553, 0, v1456);
    }
    if ( v535 < 0 )
    {
      v554 = (HMODULE *)&unk_180024C30;
      v555 = 4LL;
      do
      {
        if ( *v554 )
          FreeLibrary(*v554);
        v554 += 3;
        --v555;
      }
      while ( v555 );
      memset_0(&unk_180024C30, 0, 0x60uLL);
      memcpy_0(&off_180024020, off_18001CDE0, 0x170uLL);
LABEL_814:
      v1307 = 0;
      _InterlockedExchange(&dword_180024C20, 0);
      v1462 = 0LL;
      v1684 = 0;
      v1320 = 0;
      v1449 = 0LL;
      v1266 = 0LL;
      v1391 = 0LL;
      while ( _InterlockedCompareExchange(&dword_180024C20, 1, 0) )
        ;
      v556 = dword_1800248F8;
      if ( dword_1800248F8 )
        goto LABEL_860;
      v1281 = 0;
      LODWORD(v1344) = 0;
      v1458 = 0LL;
      v1536 = 0LL;
      v557 = MemoryAlloc(0x338uLL);
      ii = v557;
      if ( v557 )
      {
        v559 = 0;
        v1326 = 0;
        v560 = 0;
        v1332 = 0;
        v561 = 0;
        v562 = (char *)&unk_18001BFE2;
        v563 = v557 + 7;
        v564 = -1;
        v565 = 103LL;
        do
        {
          v566 = (unsigned __int8)*(v562 - 1);
          v567 = (unsigned __int8)*(v562 - 2);
          v568 = (unsigned __int8)v562[2];
          v562 += 8;
          v569 = (unsigned __int8)*(v562 - 7) | (((unsigned __int8)*(v562 - 8) | ((v566 | (v567 << 8)) << 8)) << 8);
          v570 = v569 ^ v561;
          v571 = (unsigned __int8)*(v562 - 3) | (((unsigned __int8)*(v562 - 4) | (((unsigned __int8)*(v562 - 5) | (v568 << 8)) << 8)) << 8);
          v572 = v570 ^ v571 ^ v560 ^ 0xC7EB6542;
          v573 = (__ROL4__(v572, 10) + 45179 * __ROL4__(v572 + 1099573959, 5)) ^ v570;
          v574 = (48757 * __ROR4__(v573 + 2040443003, 9) - __ROL4__(v573, 2)) ^ v572;
          v575 = (54585 * (v574 - 45179) - (v574 >> 13)) ^ v573;
          v576 = (31134 * __ROL4__(v575 ^ 0xBE75, 6) - __ROL4__(v575, 2)) ^ v574;
          v577 = (2040443003 - (v576 ^ 0xBE75D539)) ^ v575;
          v578 = (48757 * (v577 ^ 0xB07B)) ^ __ROR4__(v577, 6) ^ v576;
          v579 = (__ROL4__(v578, 2) + 54585 * __ROR4__(v578 + 2040443003, 15)) ^ v577;
          v580 = (31134 * __ROR4__(v579 + 1099573959, 14) - __ROL4__(v579, 8)) ^ v578;
          v581 = __ROR4__(v580, 10) ^ (45179 * __ROR4__(v580 ^ 0xBE75D539, 12)) ^ v579;
          v582 = (v581 >> 10) ^ (48757 * (v581 ^ 0x799E)) ^ v580;
          v583 = ((v582 >> 8) + 45179 * __ROL4__(v582 ^ 0x799E, 6)) ^ (31134 * (__ROR4__(~v582, 5) + 54585)) ^ v581;
          v584 = (__ROL4__(v583, 4) + 48757 * __ROR4__(v583 - 2040443003, 4)) ^ v582;
          v585 = v583 ^ (v584 - 54585) ^ 0x799EB07B;
          v586 = __ROR4__(v585, 8) ^ (31134 * __ROL4__(v583 ^ (v584 - 54585) ^ 0xC7EB6542, 7)) ^ v584;
          v587 = (45179 * __ROL4__(v586 - 1099573959, 9) - __ROL4__(v586, 9)) ^ v585;
          v588 = (__ROL4__(v587, 6) + 48757 * __ROL4__(v587 ^ 0x799EB07B, 4)) ^ v586;
          v589 = __ROL4__(v588, 6) ^ (54585 * __ROR4__(v588 - 2040443003, 2)) ^ v587;
          v590 = ((v589 >> 6) + 31134 * (v589 ^ 0xB07B)) ^ v588;
          v591 = (45179 * (v590 - 31134) - (v590 >> 15)) ^ v589;
          v563 += 8;
          v592 = (__ROL4__(v591, 10) + 48757 * __ROL4__(v591 + 2040443003, 5)) ^ v590;
          v1326 = v564 ^ v592;
          v564 = v571;
          v593 = v559 ^ __ROL4__(v592, 8) ^ (54585 * __ROL4__(v592 ^ 0x799E, 1));
          v559 = v569;
          v1332 = v593 ^ v591;
          *(v563 - 12) = v593 ^ v591;
          v1332 = __ROR4__(v1332, 8);
          *(v563 - 8) = v1326;
          v1326 = __ROR4__(v1326, 8);
          *(v563 - 13) = v1332;
          v1332 = __ROR4__(v1332, 8);
          *(v563 - 9) = v1326;
          v1326 = __ROR4__(v1326, 8);
          *(v563 - 14) = v1332;
          v1332 = __ROR4__(v1332, 8);
          *(v563 - 10) = v1326;
          v1326 = __ROR4__(v1326, 8);
          *(v563 - 15) = v1332;
          *(v563 - 11) = v1326;
          v561 = __ROR4__(v1332, 8);
          v560 = __ROR4__(v1326, 8);
          v1332 = v561;
          v1326 = v560;
          --v565;
        }
        while ( v565 );
        v493 = v1297;
        v594 = 0LL;
        v595 = 0LL;
        v596 = 0;
        v597 = 0LL;
        do
        {
          v595 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&ii[v594]), v595);
          v598 = _mm_loadu_si128((const __m128i *)&ii[v594 + 16]);
          v594 += 32LL;
          v599 = _mm_xor_si128(v598, v597);
          v597 = v599;
        }
        while ( v594 < 0x320 );
        v600 = _mm_xor_si128(v595, v599);
        v601 = _mm_xor_si128(v600, _mm_srli_si128(v600, 8));
        v602 = _mm_xor_si128(v601, _mm_srli_si128(v601, 4));
        v603 = _mm_xor_si128(v602, _mm_srli_si128(v602, 2));
        for ( n = _mm_cvtsi128_si32(_mm_xor_si128(v603, _mm_srli_si128(v603, 1))); v594 < 0x338; ++v594 )
          n ^= ii[v594];
        if ( n == 64LL )
        {
          v1458 = ii;
          v1536 = 824LL;
          ii[823] = 0;
          memset_0(&unk_180024C30, 0, 0x60uLL);
          if ( *ii )
          {
            while ( 1 )
            {
              v605 = (const WCHAR *)ii;
              v606 = -1LL;
              do
                v718 = *(_WORD *)&ii[2 * v606++ + 2] == 0;
              while ( !v718 );
              v607 = &ii[2 * v606];
              v608 = (char *)&unk_180024C30 + 24 * (unsigned int)v1344;
              if ( !GetModuleHandleExW(0, v605, (HMODULE *)v608) )
                break;
              v596 = 0;
              if ( **(_WORD **)v608 == 23117 )
              {
                v609 = *(int *)(*(_QWORD *)v608 + 60LL);
                if ( (unsigned int)v609 < 0x10000000 )
                {
                  v610 = *(_QWORD *)v608 + v609;
                  if ( v610 >= *(_QWORD *)v608 )
                  {
                    if ( *(_DWORD *)v610 == 17744 )
                    {
                      if ( ((*(_WORD *)(v610 + 24) - 267) & 0xFEFF) != 0 )
                      {
                        v596 = -1073741811;
                      }
                      else
                      {
                        *(_QWORD *)(v608 + 12) = *(_QWORD *)(v610 + 136);
                        *((_DWORD *)v608 + 2) = *(_DWORD *)(v610 + 80);
                      }
                    }
                    else
                    {
                      v596 = -1073741701;
                    }
                  }
                  else
                  {
                    v596 = -1073741701;
                  }
                }
                else
                {
                  v596 = -1073741701;
                }
              }
              else
              {
                v596 = -1073741701;
              }
              v611 = *(_DWORD *)(v607 + 2);
              v612 = 0;
              for ( ii = v607 + 6; v612 < v611; ++v612 )
              {
                v1504 = 0LL;
                v613 = ii;
                v614 = -1LL;
                do
                  ++v614;
                while ( ii[v614] );
                ii += v614 + 1;
                if ( v596 >= 0 )
                {
                  v596 = sub_18000A720(v613, 0LL, v608, &v1504);
                  if ( v596 < 0 )
                    goto LABEL_848;
                  *(&off_180024020 + v1281) = v1504;
                }
                ++v1281;
              }
              LODWORD(v1344) = (_DWORD)v1344 + 1;
              if ( !*ii )
                goto LABEL_848;
            }
            v596 = -1073741702;
          }
          goto LABEL_848;
        }
        MemoryFree(ii);
      }
      v596 = -1073741702;
LABEL_848:
      if ( v1458 )
      {
        v615 = GetProcessHeap();
        HeapFree(v615, 0, v1458);
      }
      if ( v596 < 0 )
      {
        v616 = (HMODULE *)&unk_180024C30;
        v617 = 4LL;
        do
        {
          if ( *v616 )
            FreeLibrary(*v616);
          v616 += 3;
          --v617;
        }
        while ( v617 );
        memset_0(&unk_180024C30, 0, 0x60uLL);
        memcpy_0(&off_180024020, off_18001CDE0, 0x170uLL);
LABEL_861:
        _InterlockedExchange(&dword_180024C20, 0);
        memset_0(&v1588, 0, 0x70uLL);
        *(_QWORD *)&v1370 = 0LL;
        v618 = v493 & 0xF;
        v1289 = v618;
        v1683 = (v493 >> 4) & 0xF;
        HIWORD(v1684) = (v493 >> 12) & 0xF;
        LOWORD(v1684) = (v493 >> 8) & 0xF;
        v1272 = (CPenProcessInfo *)off_180024118();
        v1324 = 0xFFFFFF;
        if ( !v1272 )
        {
          v619 = GetLastError();
          v620 = v619;
          if ( v619 > 0 )
            v620 = (unsigned __int16)v619 | 0x80070000;
          if ( v620 >= 0 )
            v620 = -2147467259;
LABEL_1086:
          while ( _InterlockedCompareExchange(&dword_180024C20, 1, 0) )
            ;
          v752 = dword_1800248F8;
          if ( dword_1800248F8 > 0 )
          {
            --dword_1800248F8;
            if ( v752 == 1 )
            {
              v753 = (HMODULE *)&unk_180024C30;
              v754 = 4LL;
              do
              {
                if ( *v753 )
                  FreeLibrary(*v753);
                v753 += 3;
                --v754;
              }
              while ( v754 );
              memset_0(&unk_180024C30, 0, 0x60uLL);
              memcpy_0(&off_180024020, off_18001CDE0, 0x170uLL);
            }
          }
          _InterlockedExchange(&dword_180024C20, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1462);
          if ( v620 < 0 )
          {
LABEL_1295:
            if ( v1590 )
            {
              v881 = -1LL;
              do
                v718 = *((_WORD *)v1590 + ++v881) == 0;
              while ( !v718 );
              memset(v1590, 0, 2 * v881 + 2);
              MemoryFree(v1590);
              v1590 = 0LL;
            }
            if ( v1591 )
            {
              v882 = -1LL;
              do
                v718 = *((_WORD *)v1591 + ++v882) == 0;
              while ( !v718 );
              memset(v1591, 0, 2 * v882 + 2);
              MemoryFree(v1591);
              v1591 = 0LL;
            }
            if ( v1592 )
            {
              v883 = -1LL;
              do
                v718 = *((_WORD *)v1592 + ++v883) == 0;
              while ( !v718 );
              memset(v1592, 0, 2 * v883 + 2);
              MemoryFree(v1592);
              v1592 = 0LL;
            }
            if ( v1593 )
            {
              off_180024058();
              v1593 = 0LL;
            }
            if ( v1594 )
            {
              off_180024058();
              v1594 = 0LL;
            }
            if ( v1595 )
            {
              off_180024058();
              v1595 = 0LL;
            }
            while ( _InterlockedCompareExchange(&dword_180024C20, 1, 0) )
              ;
            v884 = dword_1800248F8;
            v1 = 4LL;
            if ( dword_1800248F8 > 0 )
            {
              --dword_1800248F8;
              if ( v884 == 1 )
              {
                v885 = (HMODULE *)&unk_180024C30;
                v886 = 4LL;
                do
                {
                  if ( *v885 )
                    FreeLibrary(*v885);
                  v885 += 3;
                  --v886;
                }
                while ( v886 );
                memset_0(&unk_180024C30, 0, 0x60uLL);
                memcpy_0(&off_180024020, off_18001CDE0, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_180024C20, 0);
            v887 = dword_1800248E8;
            v1307 = dword_1800248E8;
            v888 = off_1800240B8();
            v1679 = 0;
            v889 = v888 - qword_1800248F0;
            v1317 = (CPenProcessInfo *)(unsigned int)(v888 - qword_1800248F0);
            memset_0(v1680, 0, sizeof(v1680));
            while ( _InterlockedCompareExchange(&dword_180024C20, 1, 0) )
              ;
            v890 = dword_1800248F8;
            if ( dword_1800248F8 )
              goto LABEL_1368;
            v1302 = 0;
            v1468 = 0LL;
            v1544 = 0LL;
            v891 = MemoryAlloc(0x338uLL);
            kk = v891;
            if ( v891 )
            {
              v893 = 0;
              v1325 = 0;
              v894 = -1;
              v1335 = 0;
              v895 = 0;
              v896 = v891 + 7;
              v897 = 0;
              v898 = (char *)&unk_18001BFE2;
              v899 = 103LL;
              do
              {
                v900 = (unsigned __int8)*(v898 - 1);
                v901 = (unsigned __int8)*(v898 - 2);
                v902 = (unsigned __int8)v898[2];
                v898 += 8;
                v903 = (unsigned __int8)*(v898 - 7) | (((unsigned __int8)*(v898 - 8) | ((v900 | (v901 << 8)) << 8)) << 8);
                v904 = v903 ^ v897;
                v905 = (unsigned __int8)*(v898 - 3) | (((unsigned __int8)*(v898 - 4) | (((unsigned __int8)*(v898 - 5) | (v902 << 8)) << 8)) << 8);
                v906 = v904 ^ v905 ^ v895 ^ 0xC7EB6542;
                v907 = (__ROL4__(v906, 10) + 45179 * __ROL4__(v906 + 1099573959, 5)) ^ v904;
                v908 = (48757 * __ROR4__(v907 + 2040443003, 9) - __ROL4__(v907, 2)) ^ v906;
                v909 = (54585 * (v908 - 45179) - (v908 >> 13)) ^ v907;
                v910 = (31134 * __ROL4__(v909 ^ 0xBE75, 6) - __ROL4__(v909, 2)) ^ v908;
                v911 = (2040443003 - (v910 ^ 0xBE75D539)) ^ v909;
                v912 = (48757 * (v911 ^ 0xB07B)) ^ __ROR4__(v911, 6) ^ v910;
                v913 = (__ROL4__(v912, 2) + 54585 * __ROR4__(v912 + 2040443003, 15)) ^ v911;
                v914 = (31134 * __ROR4__(v913 + 1099573959, 14) - __ROL4__(v913, 8)) ^ v912;
                v915 = __ROR4__(v914, 10) ^ (45179 * __ROR4__(v914 ^ 0xBE75D539, 12)) ^ v913;
                v916 = (v915 >> 10) ^ (48757 * (v915 ^ 0x799E)) ^ v914;
                v917 = ((v916 >> 8) + 45179 * __ROL4__(v916 ^ 0x799E, 6)) ^ (31134 * (__ROR4__(~v916, 5) + 54585)) ^ v915;
                v918 = (__ROL4__(v917, 4) + 48757 * __ROR4__(v917 - 2040443003, 4)) ^ v916;
                v919 = v917 ^ (v918 - 54585) ^ 0x799EB07B;
                v920 = __ROR4__(v919, 8) ^ (31134 * __ROL4__(v917 ^ (v918 - 54585) ^ 0xC7EB6542, 7)) ^ v918;
                v921 = (45179 * __ROL4__(v920 - 1099573959, 9) - __ROL4__(v920, 9)) ^ v919;
                v922 = (__ROL4__(v921, 6) + 48757 * __ROL4__(v921 ^ 0x799EB07B, 4)) ^ v920;
                v923 = __ROL4__(v922, 6) ^ (54585 * __ROR4__(v922 - 2040443003, 2)) ^ v921;
                v924 = ((v923 >> 6) + 31134 * (v923 ^ 0xB07B)) ^ v922;
                v925 = (45179 * (v924 - 31134) - (v924 >> 15)) ^ v923;
                v896 += 8;
                v926 = (__ROL4__(v925, 10) + 48757 * __ROL4__(v925 + 2040443003, 5)) ^ v924;
                v1325 = v894 ^ v926;
                v894 = v905;
                v927 = v893 ^ __ROL4__(v926, 8) ^ (54585 * __ROL4__(v926 ^ 0x799E, 1));
                v893 = v903;
                v1335 = v927 ^ v925;
                *(v896 - 12) = v927 ^ v925;
                v1335 = __ROR4__(v1335, 8);
                *(v896 - 8) = v1325;
                v1325 = __ROR4__(v1325, 8);
                *(v896 - 13) = v1335;
                v1335 = __ROR4__(v1335, 8);
                *(v896 - 9) = v1325;
                v1325 = __ROR4__(v1325, 8);
                *(v896 - 14) = v1335;
                v1335 = __ROR4__(v1335, 8);
                *(v896 - 10) = v1325;
                v1325 = __ROR4__(v1325, 8);
                *(v896 - 15) = v1335;
                *(v896 - 11) = v1325;
                v897 = __ROR4__(v1335, 8);
                v895 = __ROR4__(v1325, 8);
                v1335 = v897;
                v1325 = v895;
                --v899;
              }
              while ( v899 );
              v928 = 0LL;
              v929 = 0LL;
              v930 = 0LL;
              v931 = 0;
              v932 = 0;
              do
              {
                v928 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&kk[v929]), v928);
                v933 = _mm_loadu_si128((const __m128i *)&kk[v929 + 16]);
                v929 += 32LL;
                v934 = _mm_xor_si128(v933, v930);
                v930 = v934;
              }
              while ( v929 < 0x320 );
              v935 = _mm_xor_si128(v928, v934);
              v936 = _mm_xor_si128(v935, _mm_srli_si128(v935, 8));
              v937 = _mm_xor_si128(v936, _mm_srli_si128(v936, 4));
              v938 = _mm_xor_si128(v937, _mm_srli_si128(v937, 2));
              for ( jj = _mm_cvtsi128_si32(_mm_xor_si128(v938, _mm_srli_si128(v938, 1))); v929 < 0x338; ++v929 )
                jj ^= kk[v929];
              if ( jj == 64LL )
              {
                v1468 = kk;
                v1544 = 824LL;
                kk[823] = 0;
                memset_0(&unk_180024C30, 0, 0x60uLL);
                if ( *kk )
                {
                  while ( 1 )
                  {
                    v940 = (const WCHAR *)kk;
                    v941 = -1LL;
                    do
                      v718 = *(_WORD *)&kk[2 * v941++ + 2] == 0;
                    while ( !v718 );
                    v942 = &kk[2 * v941];
                    v943 = (char *)&unk_180024C30 + 24 * v932;
                    if ( !GetModuleHandleExW(0, v940, (HMODULE *)v943) )
                      break;
                    v931 = 0;
                    if ( **(_WORD **)v943 == 23117 )
                    {
                      v944 = *(int *)(*(_QWORD *)v943 + 60LL);
                      if ( (unsigned int)v944 < 0x10000000 )
                      {
                        v945 = *(_QWORD *)v943 + v944;
                        if ( v945 >= *(_QWORD *)v943 )
                        {
                          if ( *(_DWORD *)v945 == 17744 )
                          {
                            if ( ((*(_WORD *)(v945 + 24) - 267) & 0xFEFF) != 0 )
                            {
                              v931 = -1073741811;
                            }
                            else
                            {
                              *(_QWORD *)(v943 + 12) = *(_QWORD *)(v945 + 136);
                              *((_DWORD *)v943 + 2) = *(_DWORD *)(v945 + 80);
                            }
                          }
                          else
                          {
                            v931 = -1073741701;
                          }
                        }
                        else
                        {
                          v931 = -1073741701;
                        }
                      }
                      else
                      {
                        v931 = -1073741701;
                      }
                    }
                    else
                    {
                      v931 = -1073741701;
                    }
                    v946 = *(_DWORD *)(v942 + 2);
                    v947 = 0;
                    for ( kk = v942 + 6; v947 < v946; ++v947 )
                    {
                      v1511 = 0LL;
                      v948 = kk;
                      v949 = -1LL;
                      do
                        ++v949;
                      while ( kk[v949] );
                      kk += v949 + 1;
                      if ( v931 >= 0 )
                      {
                        v931 = sub_18000A720(v948, 0LL, v943, &v1511);
                        if ( v931 < 0 )
                          goto LABEL_1355;
                        *(&off_180024020 + v1302) = v1511;
                      }
                      ++v1302;
                    }
                    ++v932;
                    if ( !*kk )
                      goto LABEL_1355;
                  }
                  v931 = -1073741702;
                }
LABEL_1355:
                v887 = v1307;
                v889 = (int)v1317;
                goto LABEL_1356;
              }
              MemoryFree(kk);
              v889 = (int)v1317;
              v887 = v1307;
            }
            v931 = -1073741702;
LABEL_1356:
            if ( v1468 )
            {
              v950 = GetProcessHeap();
              HeapFree(v950, 0, v1468);
            }
            v1 = 4LL;
            if ( v931 < 0 )
            {
              v951 = (HMODULE *)&unk_180024C30;
              v952 = 4LL;
              do
              {
                if ( *v951 )
                  FreeLibrary(*v951);
                v951 += 3;
                --v952;
              }
              while ( v952 );
              memset_0(&unk_180024C30, 0, 0x60uLL);
              memcpy_0(&off_180024020, off_18001CDE0, 0x170uLL);
              goto LABEL_1369;
            }
            v890 = dword_1800248F8;
LABEL_1368:
            dword_1800248F8 = v890 + 1;
LABEL_1369:
            _InterlockedExchange(&dword_180024C20, 0);
            v1680[0] = v889;
            v1679 = 1;
            v1680[4] = 1501187426;
            v1680[2] = 1;
            v1680[8] = 1;
            v1680[6] = 1;
            v1680[12] = v887;
            v1680[10] = 1;
            qword_1800240F0(0LL, 8225LL, 4LL, &v1679);
            while ( _InterlockedCompareExchange(&dword_180024C20, 1, 0) )
              ;
            v953 = dword_1800248F8;
            if ( dword_1800248F8 > 0 )
            {
              --dword_1800248F8;
              if ( v953 == 1 )
              {
                v954 = (HMODULE *)&unk_180024C30;
                v955 = 4LL;
                do
                {
                  if ( *v954 )
                    FreeLibrary(*v954);
                  v954 += 3;
                  --v955;
                }
                while ( v955 );
                memset_0(&unk_180024C30, 0, 0x60uLL);
                memcpy_0(&off_180024020, off_18001CDE0, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_180024C20, 0);
            off_180024180();
            v67 = v1414;
            v394 = 0LL;
            v1271 = v1414;
            goto LABEL_746;
          }
          v1314 = (void *)v1370;
          v1602 = 0;
          memset_0(v1603, 0, 0x64uLL);
          v755 = 1;
          if ( !off_180024070()
            || !(unsigned int)off_180024088()
            || v1604 != 32
            || !v1605
            || v1603[0] <= 0
            || v1603[1] <= 0 )
          {
            v755 = 0;
          }
          v1406 = v755;
          if ( v755 || v618 == 1 )
          {
            off_180024170((CPenProcessInfo *)&v1597);
            off_180024170((CPenProcessInfo *)&v1598);
            if ( v618 == 1 )
              v1372 = (void *)off_180024048();
          }
          off_1800240A0(v1311);
          v756 = 2064;
          if ( v1588 )
            v756 = 133138;
          LODWORD(v1353) = v756;
          if ( v1406 )
          {
            v757 = v1590;
            v1291 = v1589;
            v1314 = v1593;
            v1615 = 0;
            memset_0(v1616, 0, 0x64uLL);
            v1618 = 0;
            memset_0(v1619, 0, 0x64uLL);
            v1323 = 0LL;
            v1299 = 0;
            v758 = 0;
            memset_0(v1657, 0, 0x2CuLL);
            v1630 = 0LL;
            if ( !v757 )
              goto LABEL_1293;
            if ( !off_180024070() )
              goto LABEL_1155;
            if ( (unsigned int)off_180024088() )
            {
              v758 = v1616[1];
              v1323 = v1617;
              v1299 = v1616[0];
            }
            v759 = (CPenProcessInfo *)off_180024030();
            if ( !v759 )
              goto LABEL_1155;
            v1552 = 0LL;
            v760 = 0;
            memset_0(v1657, 0, 0x2CuLL);
            v1657[1] = DWORD2(v1597) - v1597;
            v1657[2] = DWORD1(v1597) - HIDWORD(v1597);
            v1658 = 1;
            v1659 = 32;
            v1657[0] = 40;
            if ( !off_180024038() )
            {
              v761 = GetLastError();
              v760 = v761;
              if ( v761 > 0 )
                v760 = (unsigned __int16)v761 | 0x80070000;
              if ( v760 >= 0 )
                v760 = -2147467259;
              goto LABEL_1148;
            }
            v762 = off_180024088();
            v763 = 0LL;
            if ( v762 )
              v763 = v1620;
            DWORD2(v1630) = DWORD2(v1597) - v1597;
            v1317 = v763;
            HIDWORD(v1630) = HIDWORD(v1597) - DWORD1(v1597);
            off_180024098();
            off_1800240A0(v759);
            v1285 = off_180024098();
            off_180024090();
            off_180024108();
            off_1800240F8(v759);
            if ( v1289 == 1 )
            {
              if ( v1291 )
              {
                v764 = off_180024138();
                LOBYTE(v765) = v764;
                v1306 = v764;
LABEL_1130:
                v766 = v1597;
                v767 = 0;
                v768 = DWORD1(v1597);
                v769 = 0;
                if ( (int)v1597 < 0 )
                {
                  v766 = 0;
                  v767 = -(int)v1597;
                }
                if ( SDWORD1(v1597) < 0 )
                {
                  v768 = 0;
                  v769 = -DWORD1(v1597);
                }
                v770 = v1299 - v766;
                if ( DWORD2(v1630) - v767 < v1299 - v766 )
                  v770 = DWORD2(v1630) - v767;
                v771 = v758 - v768;
                if ( HIDWORD(v1630) - v769 < v771 )
                  v771 = HIDWORD(v1630) - v769;
                if ( v770 > 0 && v771 > 0 )
                {
                  v772 = (CPenProcessInfo *)((char *)v1317 + 4 * v767 + 4 * (__int64)(DWORD2(v1630) * v769));
                  v1317 = v772;
                  v773 = v1323 + 4 * (v766 + (__int64)(v1299 * v768));
                  v1314 = (void *)(4LL * SDWORD2(v1630));
                  v1267 = (unsigned int)v771;
                  do
                  {
                    v774 = v772;
                    v775 = (_BYTE *)(v773 + 2);
                    v776 = (unsigned int)v770;
                    v777 = (char *)v774 - v773;
                    v1323 = (unsigned int)v770;
                    do
                    {
                      if ( (unsigned __int8)(((unsigned __int8)v777[(_QWORD)v775]
                                            + (unsigned __int8)v777[(_QWORD)v775 - 2]
                                            + 2 * (unsigned __int8)v777[(_QWORD)v775 - 1]) >> 2) != 0xFF )
                      {
                        v778 = (unsigned __int8)~(((unsigned __int8)v777[(_QWORD)v775]
                                                 + (unsigned __int8)v777[(_QWORD)v775 - 2]
                                                 + 2 * (unsigned __int8)v777[(_QWORD)v775 - 1]) >> 2);
                        v779 = BYTE1(v1306);
                        *v775 -= ~(((unsigned __int8)v777[(_QWORD)v775]
                                  + (unsigned __int8)v777[(_QWORD)v775 - 2]
                                  + 2 * (unsigned __int8)v777[(_QWORD)v775 - 1]) >> 2)
                               * (v765 - *v775);
                        v780 = (unsigned __int8)*(v775 - 1);
                        v781 = (unsigned __int64)(2155905153LL * v778 * (v779 - v780)) >> 32;
                        v782 = BYTE2(v1306);
                        *(v775 - 1) = v780 + (v781 >> 7 < 0) + (v781 >> 7);
                        v783 = (unsigned __int8)*(v775 - 2);
                        v784 = (unsigned __int64)(2155905153LL * v778 * (v782 - v783)) >> 32;
                        *(v775 - 2) = v783 + (v784 >> 7 < 0) + (v784 >> 7);
                        v776 = v1323;
                        v775[1] += v778 * (255 - (unsigned __int8)v775[1]) / 255;
                      }
                      v775 += 4;
                      v1323 = --v776;
                    }
                    while ( v776 );
                    v785 = v1267;
                    v772 = (CPenProcessInfo *)((char *)v1317 + (_QWORD)v1314);
                    v773 += 4LL * v1299;
                    v1317 = (CPenProcessInfo *)((char *)v1317 + (_QWORD)v1314);
                    --v1267;
                  }
                  while ( v785 != 1 );
                }
                off_180024058();
                if ( v1285 )
                  off_180024098();
LABEL_1148:
                off_180024050();
                if ( v760 < 0 )
                  goto LABEL_1293;
                v786 = v1591;
                v1292 = v1589;
                v1314 = v1594;
                v1612 = 0;
                memset_0(v1613, 0, 0x64uLL);
                v1624 = 0;
                memset_0(v1625, 0, 0x64uLL);
                v1323 = 0LL;
                v1300 = 0;
                v787 = 0;
                memset_0(v1654, 0, 0x2CuLL);
                v1631 = 0LL;
                if ( !v786 )
                  goto LABEL_1293;
                if ( !off_180024070() )
                  goto LABEL_1155;
                if ( (unsigned int)off_180024088() )
                {
                  v787 = v1613[1];
                  v1323 = v1614;
                  v1300 = v1613[0];
                }
                v788 = (CPenProcessInfo *)off_180024030();
                if ( !v788 )
                {
LABEL_1155:
                  GetLastError();
                  goto LABEL_1293;
                }
                v1538 = 0LL;
                v789 = 0;
                memset_0(v1654, 0, 0x2CuLL);
                v1654[1] = DWORD2(v1598) - v1598;
                v1654[2] = DWORD1(v1598) - HIDWORD(v1598);
                v1655 = 1;
                v1656 = 32;
                v1654[0] = 40;
                if ( !off_180024038() )
                {
                  v790 = GetLastError();
                  v789 = v790;
                  if ( v790 > 0 )
                    v789 = (unsigned __int16)v790 | 0x80070000;
                  if ( v789 >= 0 )
                    v789 = -2147467259;
                  goto LABEL_1188;
                }
                v791 = off_180024088();
                v792 = 0LL;
                if ( v791 )
                  v792 = v1626;
                DWORD2(v1631) = DWORD2(v1598) - v1598;
                v1317 = v792;
                HIDWORD(v1631) = HIDWORD(v1598) - DWORD1(v1598);
                off_180024098();
                off_1800240A0(v788);
                v1286 = off_180024098();
                off_180024090();
                off_180024108();
                off_1800240F8(v788);
                if ( v1289 == 1 )
                {
                  if ( !v1292 )
                  {
                    v1306 = 0xFFFFFF;
LABEL_1169:
                    v794 = v1598;
                    v795 = 0;
                    v796 = DWORD1(v1598);
                    v797 = 0;
                    if ( (int)v1598 < 0 )
                    {
                      v794 = 0;
                      v795 = -(int)v1598;
                    }
                    if ( SDWORD1(v1598) < 0 )
                    {
                      v796 = 0;
                      v797 = -DWORD1(v1598);
                    }
                    v798 = v1300 - v794;
                    if ( DWORD2(v1631) - v795 < v1300 - v794 )
                      v798 = DWORD2(v1631) - v795;
                    v799 = v787 - v796;
                    if ( HIDWORD(v1631) - v797 < v799 )
                      v799 = HIDWORD(v1631) - v797;
                    if ( v798 > 0 && v799 > 0 )
                    {
                      v800 = (char *)v1317 + 4 * v795 + 4 * (__int64)(DWORD2(v1631) * v797);
                      v801 = v1323 + 4 * (v794 + (__int64)(v1300 * v796));
                      v802 = v1324;
                      v1317 = (CPenProcessInfo *)(4LL * v1300);
                      v1314 = (void *)(4LL * SDWORD2(v1631));
                      v1323 = (unsigned int)v799;
                      do
                      {
                        v803 = (unsigned int)v798;
                        v804 = &v800[-v801];
                        v805 = (_BYTE *)(v801 + 2);
                        do
                        {
                          if ( (unsigned __int8)(((unsigned __int8)v804[(_QWORD)v805]
                                                + (unsigned __int8)v804[(_QWORD)v805 - 2]
                                                + 2 * (unsigned __int8)v804[(_QWORD)v805 - 1]) >> 2) != 0xFF )
                          {
                            v806 = (unsigned __int8)~(((unsigned __int8)v804[(_QWORD)v805]
                                                     + (unsigned __int8)v804[(_QWORD)v805 - 2]
                                                     + 2 * (unsigned __int8)v804[(_QWORD)v805 - 1]) >> 2);
                            v807 = BYTE1(v1306);
                            *v805 -= ~(((unsigned __int8)v804[(_QWORD)v805]
                                      + (unsigned __int8)v804[(_QWORD)v805 - 2]
                                      + 2 * (unsigned __int8)v804[(_QWORD)v805 - 1]) >> 2)
                                   * (v802 - *v805);
                            v808 = (unsigned __int8)*(v805 - 1);
                            v809 = (unsigned __int64)(2155905153LL * v806 * (v807 - v808)) >> 32;
                            v810 = BYTE2(v1306);
                            *(v805 - 1) = v808 + (v809 >> 7 < 0) + (v809 >> 7);
                            v811 = (unsigned __int8)*(v805 - 2);
                            v812 = (unsigned __int64)(2155905153LL * v806 * (v810 - v811)) >> 32;
                            *(v805 - 2) = v811 + (v812 >> 7 < 0) + (v812 >> 7);
                            v805[1] += v806 * (255 - (unsigned __int8)v805[1]) / 255;
                          }
                          v805 += 4;
                          --v803;
                        }
                        while ( v803 );
                        v813 = v1323;
                        v800 = &v800[(_QWORD)v1314];
                        v801 += (__int64)v1317;
                        --v1323;
                      }
                      while ( v813 != 1 );
                      v789 = 0;
                    }
                    off_180024058();
                    if ( v1286 )
                      off_180024098();
LABEL_1188:
                    off_180024050();
                    if ( v789 >= 0 )
                    {
                      v814 = v1310;
                      v815 = v1311;
LABEL_1286:
                      off_1800240A0(v815);
                      goto LABEL_1289;
                    }
LABEL_1293:
                    if ( v1372 )
                      off_180024058();
                    goto LABEL_1295;
                  }
                  v793 = off_180024138();
                }
                else
                {
                  v793 = -5723992;
                }
                v1306 = v793;
                v1324 = v793;
                goto LABEL_1169;
              }
              v765 = 0xFFFFFF;
            }
            else
            {
              v765 = -5723992;
            }
            v1306 = v765;
            goto LABEL_1130;
          }
          if ( v1589 || (v816 = -64, v618 == 1) )
            v816 = -1;
          LOWORD(v1344) = 0;
          v817 = 0;
          BYTE2(v1344) = v816;
          BYTE3(v1344) = 1;
          v1420 = 0LL;
          v1310 = (LPVOID)off_180024030();
          if ( !v1310 )
            goto LABEL_1155;
          if ( v618 == 1 )
          {
            v818 = DWORD2(v1597) - v1597;
            v819 = DWORD2(v1597) - v1597;
            if ( DWORD2(v1598) - (int)v1598 > DWORD2(v1597) - (int)v1597 )
              v819 = DWORD2(v1598) - v1598;
            v1307 = HIDWORD(v1598) - DWORD1(v1597);
            if ( v1588 )
            {
              v820 = v819 + v1597 - DWORD2(v1597);
              LODWORD(v1420) = v820;
              v817 = v819 + v1598 - DWORD2(v1598);
            }
            else
            {
              v820 = v1420;
            }
            v1306 = v820 + v818;
            v1301 = DWORD1(v1598) - DWORD1(v1597);
            v821 = HIDWORD(v1597) - DWORD1(v1597);
            DWORD2(v1420) = v820 + v818;
            v1287 = HIDWORD(v1598) - DWORD1(v1597);
            v822 = v820 + v818;
            v823 = v819;
            HIDWORD(v1420) = HIDWORD(v1597) - DWORD1(v1597);
            v1320 = v817 + DWORD2(v1598) - v1598;
          }
          else
          {
            v823 = DWORD2(v1370);
            v1420 = v1597;
            v821 = HIDWORD(v1597);
            v822 = DWORD2(v1597);
            v820 = v1597;
            v1391 = v1598;
            v817 = v1598;
            v1307 = HIDWORD(v1370);
            v1287 = HIDWORD(v1598);
            v1320 = DWORD2(v1598);
            v1301 = DWORD1(v1598);
          }
          v1560 = 0LL;
          memset_0(&v1643, 0, 0x2CuLL);
          v1644[1] = -v1307;
          v1643 = 40;
          v1645 = 1;
          v1646 = 32;
          v1644[0] = v823;
          v1362 = (void *)off_180024038();
          if ( !v1362 )
          {
            GetLastError();
            v814 = v1310;
LABEL_1291:
            if ( v814 )
              off_180024050();
            goto LABEL_1293;
          }
          off_180024098();
          if ( v1289 == 1 && v1372 )
          {
            v1634 = 0;
            v1635 = 0;
            v1637 = v1307;
            v1636 = v823;
            off_180024108();
          }
          v824 = v1590;
          v1268 = v1589;
          v1364 = (SIZE_T)v1593;
          v1609 = 0;
          memset_0(v1610, 0, 0x64uLL);
          v1621 = 0;
          memset_0(v1622, 0, 0x64uLL);
          v1314 = 0LL;
          v1275 = 0;
          v1293 = 0;
          memset_0(v1651, 0, 0x2CuLL);
          v1632 = 0LL;
          if ( !v824 )
          {
LABEL_1288:
            v814 = v1310;
LABEL_1289:
            if ( v1362 )
              off_180024058();
            goto LABEL_1291;
          }
          v1323 = off_180024070();
          if ( !v1323 )
            goto LABEL_1287;
          if ( (unsigned int)off_180024088() )
          {
            v1314 = v1611;
            v1275 = v1610[0];
            v1293 = v1610[1];
          }
          v1317 = (CPenProcessInfo *)off_180024030();
          if ( !v1317 )
          {
LABEL_1287:
            GetLastError();
            goto LABEL_1288;
          }
          v1540 = 0LL;
          v1343 = 0;
          memset_0(v1651, 0, 0x2CuLL);
          v1306 = v822 - v820;
          v1651[1] = v822 - v820;
          v825 = DWORD1(v1420);
          v1651[0] = 40;
          v1651[2] = DWORD1(v1420) - v821;
          v1652 = 1;
          v1653 = 32;
          v1323 = off_180024038();
          if ( !v1323 )
          {
            v826 = GetLastError();
            v1343 = v826;
            v827 = v826 < 0;
            if ( v826 > 0 )
            {
              v1343 = (unsigned __int16)v826 | 0x80070000;
              v827 = 1;
            }
            if ( !v827 )
              v1343 = -2147467259;
            goto LABEL_1243;
          }
          v828 = off_180024088();
          v829 = 0LL;
          DWORD2(v1632) = v1306;
          if ( v828 )
            v829 = v1623;
          v1367 = v829;
          HIDWORD(v1632) = v821 - v825;
          v830 = v1317;
          off_180024098();
          off_1800240A0(v830);
          *(_QWORD *)&v1391 = off_180024098();
          off_180024090();
          off_180024108();
          off_1800240F8(v1317);
          if ( v1289 == 1 )
          {
            if ( v1268 )
            {
              v831 = off_180024138();
              LOBYTE(v832) = v831;
              v1306 = v831;
LABEL_1225:
              v833 = 0;
              v834 = 0;
              if ( v820 < 0 )
              {
                v835 = v820;
                v820 = 0;
                v833 = -v835;
              }
              if ( v825 < 0 )
              {
                v836 = v825;
                v825 = 0;
                v834 = -v836;
              }
              v837 = v1275 - v820;
              if ( DWORD2(v1632) - v833 < v1275 - v820 )
                v837 = DWORD2(v1632) - v833;
              v838 = v1293 - v825;
              if ( HIDWORD(v1632) - v834 < v1293 - v825 )
                v838 = HIDWORD(v1632) - v834;
              if ( v837 > 0 && v838 > 0 )
              {
                v839 = (char *)v1367 + 4 * v833 + 4 * (__int64)(DWORD2(v1632) * v834);
                v840 = (char *)v1314 + 4 * v820 + 4 * (__int64)(v1275 * v825);
                v1364 = 4LL * v1275;
                v1367 = (void *)(4LL * SDWORD2(v1632));
                v1269 = (unsigned int)v838;
                do
                {
                  v841 = (unsigned int)v837;
                  v842 = v839 - v840;
                  v1314 = (void *)(unsigned int)v837;
                  v843 = v840 + 2;
                  do
                  {
                    if ( (unsigned __int8)(((unsigned __int8)v843[v842]
                                          + (unsigned __int8)v843[v842 - 2]
                                          + 2 * (unsigned __int8)v843[v842 - 1]) >> 2) != 0xFF )
                    {
                      v844 = (unsigned __int8)~(((unsigned __int8)v843[v842]
                                               + (unsigned __int8)v843[v842 - 2]
                                               + 2 * (unsigned __int8)v843[v842 - 1]) >> 2);
                      v845 = BYTE1(v1306);
                      *v843 -= ~(((unsigned __int8)v843[v842]
                                + (unsigned __int8)v843[v842 - 2]
                                + 2 * (unsigned __int8)v843[v842 - 1]) >> 2)
                             * (v832 - *v843);
                      v846 = (unsigned __int8)*(v843 - 1);
                      v847 = (unsigned __int64)(2155905153LL * v844 * (v845 - v846)) >> 32;
                      v848 = BYTE2(v1306);
                      *(v843 - 1) = v846 + (v847 >> 7 < 0) + (v847 >> 7);
                      v849 = (unsigned __int8)*(v843 - 2);
                      v850 = (unsigned __int64)(2155905153LL * v844 * (v848 - v849)) >> 32;
                      *(v843 - 2) = v849 + (v850 >> 7 < 0) + (v850 >> 7);
                      v841 = (unsigned __int64)v1314;
                      v843[1] += v844 * (255 - (unsigned __int8)v843[1]) / 255;
                    }
                    v843 += 4;
                    v1314 = (void *)--v841;
                  }
                  while ( v841 );
                  v851 = v1269;
                  v839 = &v839[(_QWORD)v1367];
                  v840 += v1364;
                  --v1269;
                }
                while ( v851 != 1 );
              }
              off_180024058();
              if ( (_QWORD)v1391 )
                off_180024098();
LABEL_1243:
              off_180024050();
              if ( v1343 < 0 )
                goto LABEL_1288;
              v852 = v1591;
              v1270 = v1589;
              *(_QWORD *)&v1391 = v1594;
              v1606 = 0;
              memset_0(v1607, 0, 0x64uLL);
              v1627 = 0;
              memset_0(v1628, 0, 0x64uLL);
              v1314 = 0LL;
              v1294 = 0;
              v853 = 0;
              memset_0(v1660, 0, 0x2CuLL);
              v1633 = 0LL;
              if ( !v852 )
                goto LABEL_1288;
              v814 = v1310;
              if ( !off_180024070() )
                goto LABEL_1246;
              if ( (unsigned int)off_180024088() )
              {
                v853 = v1607[1];
                v1314 = v1608;
                v1294 = v1607[0];
              }
              v1276 = (CPenProcessInfo *)off_180024030();
              if ( !v1276 )
              {
LABEL_1246:
                GetLastError();
                goto LABEL_1289;
              }
              v1564 = 0LL;
              v854 = 0;
              memset_0(v1660, 0, 0x2CuLL);
              v1320 -= v817;
              v1660[1] = v1320;
              v1660[2] = v1301 - v1287;
              v1661 = 1;
              v1662 = 32;
              v1660[0] = 40;
              v1323 = off_180024038();
              if ( !v1323 )
              {
                v855 = GetLastError();
                v854 = v855;
                if ( v855 > 0 )
                  v854 = (unsigned __int16)v855 | 0x80070000;
                v856 = v1289;
                if ( v854 >= 0 )
                  v854 = -2147467259;
                goto LABEL_1282;
              }
              v857 = off_180024088();
              v858 = 0LL;
              DWORD2(v1633) = v1320;
              if ( v857 )
                v858 = v1629;
              v1367 = v858;
              HIDWORD(v1633) = v1287 - v1301;
              off_180024098();
              off_1800240A0(v1276);
              v1364 = off_180024098();
              off_180024090();
              off_180024108();
              off_1800240F8(v1276);
              v856 = v1289;
              if ( v1289 == 1 )
              {
                if ( !v1270 )
                {
                  LODWORD(v1353) = 0xFFFFFF;
LABEL_1263:
                  v860 = 0;
                  v861 = 0;
                  if ( v817 < 0 )
                  {
                    v862 = v817;
                    v817 = 0;
                    v860 = -v862;
                  }
                  v863 = v1301;
                  if ( v1301 < 0 )
                  {
                    v863 = 0;
                    v861 = -v1301;
                  }
                  v864 = v1294 - v817;
                  if ( DWORD2(v1633) - v860 < v1294 - v817 )
                    v864 = DWORD2(v1633) - v860;
                  v865 = v853 - v863;
                  if ( HIDWORD(v1633) - v861 < v865 )
                    v865 = HIDWORD(v1633) - v861;
                  if ( v864 > 0 && v865 > 0 )
                  {
                    v866 = (char *)v1367 + 4 * v860 + 4 * (__int64)(DWORD2(v1633) * v861);
                    v867 = (char *)v1314 + 4 * v817 + 4 * (__int64)(v863 * v1294);
                    v868 = v1324;
                    v869 = 4LL * SDWORD2(v1633);
                    *(_QWORD *)&v1391 = 4LL * v1294;
                    v1317 = (CPenProcessInfo *)(unsigned int)v865;
                    do
                    {
                      v870 = (unsigned int)v864;
                      v871 = v866 - v867;
                      v1314 = (void *)(unsigned int)v864;
                      v872 = v867 + 2;
                      do
                      {
                        if ( (unsigned __int8)(((unsigned __int8)v872[v871]
                                              + (unsigned __int8)v872[v871 - 2]
                                              + 2 * (unsigned __int8)v872[v871 - 1]) >> 2) != 0xFF )
                        {
                          v873 = (unsigned __int8)~(((unsigned __int8)v872[v871]
                                                   + (unsigned __int8)v872[v871 - 2]
                                                   + 2 * (unsigned __int8)v872[v871 - 1]) >> 2);
                          v874 = BYTE1(v1353);
                          *v872 -= ~(((unsigned __int8)v872[v871]
                                    + (unsigned __int8)v872[v871 - 2]
                                    + 2 * (unsigned __int8)v872[v871 - 1]) >> 2)
                                 * (v868 - *v872);
                          v875 = (unsigned __int8)*(v872 - 1);
                          v876 = (unsigned __int64)(2155905153LL * v873 * (v874 - v875)) >> 32;
                          v877 = BYTE2(v1353);
                          *(v872 - 1) = v875 + (v876 >> 7 < 0) + (v876 >> 7);
                          v878 = (unsigned __int8)*(v872 - 2);
                          v879 = (unsigned __int64)(2155905153LL * v873 * (v877 - v878)) >> 32;
                          *(v872 - 2) = v878 + (v879 >> 7 < 0) + (v879 >> 7);
                          v870 = (unsigned __int64)v1314;
                          v872[1] += v873 * (255 - (unsigned __int8)v872[1]) / 255;
                        }
                        v872 += 4;
                        v1314 = (void *)--v870;
                      }
                      while ( v870 );
                      v880 = v1317;
                      v866 += v869;
                      v867 += v1391;
                      v1317 = (CPenProcessInfo *)((char *)v1317 - 1);
                    }
                    while ( v880 != (CPenProcessInfo *)1 );
                    v856 = v1289;
                  }
                  off_180024058();
                  if ( v1364 )
                    off_180024098();
LABEL_1282:
                  off_180024050();
                  if ( v854 >= 0 )
                  {
                    v814 = v1310;
                    v815 = v1311;
                    if ( v856 == 1 )
                      off_180024020();
                    else
                      off_180024060(v1311);
                    goto LABEL_1286;
                  }
                  goto LABEL_1288;
                }
                v859 = off_180024138();
              }
              else
              {
                v859 = -5723992;
              }
              LODWORD(v1353) = v859;
              v1324 = v859;
              goto LABEL_1263;
            }
            v832 = 0xFFFFFF;
          }
          else
          {
            v832 = -5723992;
          }
          v1306 = v832;
          goto LABEL_1225;
        }
        v621 = 0LL;
        v1505 = 0LL;
        v622 = 0LL;
        v1421 = 0LL;
        v1502 = 0LL;
        v620 = 0;
        v1419 = 0LL;
        v1460 = 0LL;
        v1417 = 0LL;
        v1390 = 0;
        if ( (unsigned int)off_1800240C0() )
        {
          v624 = MemoryAlloc(2LL * v1390);
          SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1460, v624);
          v625 = v1460;
          if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1460)
            || !v625
            || (v626 = MemoryAlloc(4LL * (v1359 + 1)),
                SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1417, v626),
                v627 = v1417,
                (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1417))
            || !v627 )
          {
            v620 = -2147024882;
          }
          else if ( (unsigned int)off_1800240C0() )
          {
            v629 = v627;
            if ( v1359 )
            {
              for ( mm = 0; mm < v1359; ++mm )
              {
                *v629 = off_1800240D0();
                v631 = -1LL;
                do
                  v718 = *(_WORD *)(v625 + 2 * v631++ + 2) == 0;
                while ( !v718 );
                ++v629;
                v625 += 2 * v631 + 2;
              }
              v627 = v1417;
            }
            *v629 = 1033;
            v622 = v627;
            v1417 = 0LL;
            v1297 = v1359 + 1;
            v1505 = v627;
          }
          else
          {
            v628 = GetLastError();
            v620 = v628;
            if ( v628 > 0 )
              v620 = (unsigned __int16)v628 | 0x80070000;
            if ( v620 >= 0 )
              v620 = -2147467259;
          }
        }
        else
        {
          v623 = GetLastError();
          v620 = v623;
          if ( v623 > 0 )
            v620 = (unsigned __int16)v623 | 0x80070000;
          if ( v620 >= 0 )
            v620 = -2147467259;
        }
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1417);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1460);
        if ( v620 < 0 )
        {
          v1344 = (unsigned __int16 *)*((_QWORD *)&v1391 + 1);
          v644 = (unsigned __int16 *)v1391;
          goto LABEL_957;
        }
        v632 = 0;
        v1284 = 0;
        if ( v1297 )
        {
          IsNull = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v622);
          v635 = 0LL;
          while ( 2 )
          {
            v636 = 0;
            v637 = &unk_18001FB10;
            do
            {
              v638 = v622;
              if ( IsNull )
                v638 = 0LL;
              if ( v638[v635] == *v637 )
              {
                v632 = v636;
                v1284 = v636;
                goto LABEL_899;
              }
              ++v636;
              ++v637;
            }
            while ( v636 < 0x27 );
            ++v633;
            ++v635;
            if ( v633 < v1297 )
              continue;
            break;
          }
        }
LABEL_899:
        v639 = v632;
        v1282 = 0;
        if ( (unsigned int)off_1800240C8() && (int)off_1800240B0() > 0 )
          v1282 = (v1672 >> 27) & 1;
        v640 = L"Segoe UI Light";
        v641 = 19LL;
        v642 = v1682;
        do
        {
          *v642 = (unsigned __int16 *)v640;
          v643 = -1LL;
          do
            v718 = v640[++v643] == 0;
          while ( !v718 );
          ++v642;
          v640 += v643 + 1;
          --v641;
        }
        while ( v641 );
        v644 = v1682[byte_18001CF60[3 * v639]];
        v1274 = (CPenProcessInfo *)v644;
        v645 = byte_18001CF60[3 * v639 + 2];
        v1344 = v1682[byte_18001CF60[3 * v639 + 1]];
        v646 = (char *)v1682[v645];
        v1266 = v646;
        v620 = 0;
        v647 = (char *)MemoryAlloc(0x1D18uLL);
        v1314 = v647;
        if ( !v647 )
        {
          v620 = -2147024882;
LABEL_958:
          if ( !(unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v621) && v621 )
          {
            v714 = 0LL;
            v715 = 3LL;
            do
            {
              if ( v621[v714] )
              {
                v716 = -1LL;
                do
                  v718 = *(_WORD *)(v621[v714] + 2 * v716++ + 2) == 0;
                while ( !v718 );
                memset((void *)v621[v714], 0, 2 * v716 + 2);
                MemoryFree((void *)v621[v714]);
              }
              ++v714;
              --v715;
            }
            while ( v715 );
            v646 = v1266;
          }
          if ( !(unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1421) && v717 )
            memset(v717, 0, v1502);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1419);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1421);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1505);
          if ( v620 < 0 )
            goto LABEL_1102;
          v718 = (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1462) == 0;
          v720 = v719;
          v721 = 0;
          v620 = 0;
          if ( !v718 )
            v720 = 0LL;
          v1590 = *v720;
          v722 = v719;
          if ( !v718 )
          {
            v722 = 0LL;
            v719 = 0LL;
          }
          v1591 = v722[1];
          v1592 = v719[2];
          v1519 = 0LL;
          v1520 = 0;
          v1518 = 16;
          if ( (unsigned int)off_180024188() )
          {
            v721 = v1519 & 1;
          }
          else
          {
            v723 = GetLastError();
            v620 = v723;
            if ( v723 > 0 )
              v620 = (unsigned __int16)v723 | 0x80070000;
            if ( v620 >= 0 )
              v620 = -2147467259;
          }
          v1589 = v721;
          if ( v620 < 0 )
          {
LABEL_1102:
            v618 = v1289;
            goto LABEL_1085;
          }
          v1343 = 42;
          if ( v1289 == 1 )
          {
            v1307 = 42;
          }
          else
          {
            if ( v1289 != 2 )
            {
              if ( v1289 == 3 )
              {
                v1307 = 225;
                v1320 = 225;
              }
              goto LABEL_989;
            }
            v1307 = 15;
          }
          v1320 = 11;
LABEL_989:
          v620 = 0;
          v1306 = 96;
          v1673 = 0;
          memset_0(v1674, 0, sizeof(v1674));
          memset_0(v1675, 0, 0x9CuLL);
          v1676 = 220;
          if ( (unsigned int)off_180024100() )
          {
            v724 = v1677;
            *((_QWORD *)&v1449 + 1) = v1678;
            if ( v1677 < 0x60u )
              v724 = 96;
            v1306 = v724;
            *(_QWORD *)&v1449 = 0LL;
          }
          if ( v1289 == 1 )
            v646 = (char *)v644;
          memset_0(v1663, 0, 0x5CuLL);
          if ( off_180024118() )
          {
            v726 = off_1800240D8();
            v1663[4] = 400;
            v1663[0] = -v726;
            v1664 = 5;
            StringCchCopyW((char *)v1665, 32LL, v646);
            v727 = off_180024040();
            if ( v727 )
            {
              v1593 = (void *)v727;
            }
            else
            {
              v728 = GetLastError();
              v620 = v728;
              if ( v728 > 0 )
                v620 = (unsigned __int16)v728 | 0x80070000;
              if ( v620 >= 0 )
                v620 = -2147467259;
            }
            off_180024180();
          }
          else
          {
            v725 = GetLastError();
            v620 = v725;
            if ( v725 > 0 )
              v620 = (unsigned __int16)v725 | 0x80070000;
            if ( v620 < 0 )
              goto LABEL_1084;
            v620 = -2147467259;
          }
          if ( v620 < 0 )
            goto LABEL_1084;
          v729 = v1266;
          if ( v1289 == 1 )
            v729 = (char *)v644;
          memset_0(v1669, 0, 0x5CuLL);
          v620 = 0;
          if ( off_180024118() )
          {
            v731 = off_1800240D8();
            v1669[4] = 400;
            v1669[0] = -v731;
            v1670 = 5;
            StringCchCopyW((char *)v1671, 32LL, v729);
            v732 = off_180024040();
            if ( v732 )
            {
              v1594 = (void *)v732;
            }
            else
            {
              v733 = GetLastError();
              v620 = v733;
              if ( v733 > 0 )
                v620 = (unsigned __int16)v733 | 0x80070000;
              if ( v620 >= 0 )
                v620 = -2147467259;
            }
            off_180024180();
          }
          else
          {
            v730 = GetLastError();
            v620 = v730;
            if ( v730 > 0 )
              v620 = (unsigned __int16)v730 | 0x80070000;
            if ( v620 < 0 )
              goto LABEL_1084;
            v620 = -2147467259;
          }
          if ( v620 < 0 )
          {
LABEL_1084:
            v618 = v1289;
            goto LABEL_1085;
          }
          v734 = 0;
          v735 = 0;
          if ( v1289 != 1 )
          {
            if ( v1289 == 2 )
            {
              v735 = 0;
              v734 = SDWORD2(v1449) / 4;
LABEL_1027:
              *((_QWORD *)&v1370 + 1) = __PAIR64__(v735, v734);
              if ( v1289 == 1 )
              {
                v736 = 150;
                v1320 = 32;
              }
              else
              {
                if ( (unsigned int)(v1289 - 2) > 1 )
                {
                  v737 = v1352;
                  v736 = v1352;
                  v1320 = v1352;
                  v1343 = v1352;
                  goto LABEL_1034;
                }
                v736 = 0;
                v1343 = 0;
                v1320 = 0;
              }
              v737 = 0;
LABEL_1034:
              v738 = v734 - v736 - v737;
              DWORD2(v1598) = v738;
              DWORD2(v1597) = v738;
              v620 = 0;
              v1314 = (void *)off_180024098();
              if ( !(unsigned int)off_1800240F8(v1272) )
                v620 = -2147467259;
              if ( v1314 )
                off_180024098();
              if ( v620 >= 0 )
              {
                v620 = 0;
                v1314 = (void *)off_180024098();
                if ( !(unsigned int)off_1800240F8(v1272) )
                  v620 = -2147467259;
                if ( v1314 )
                  off_180024098();
                if ( v620 >= 0 )
                {
                  if ( (unsigned int)(v1289 - 2) <= 1 )
                  {
                    v738 = DWORD2(v1598);
                    if ( SDWORD2(v1597) > SDWORD2(v1598) )
                      v738 = DWORD2(v1597);
                  }
                  off_180024170((CPenProcessInfo *)&v1597);
                  off_180024170((CPenProcessInfo *)&v1598);
                  v618 = v1289;
                  if ( (unsigned int)(v1289 - 2) <= 1 )
                  {
                    *((_QWORD *)&v1370 + 1) = __PAIR64__(HIDWORD(v1598), v738);
                    v1596 = -5723992;
                    goto LABEL_1071;
                  }
                  if ( v1289 != 1 )
                    goto LABEL_1071;
                  v1596 = 0xFFFFFF;
                  memset_0(v1666, 0, 0x5CuLL);
                  v620 = 0;
                  if ( off_180024118() )
                  {
                    v740 = off_1800240D8();
                    v1666[4] = 400;
                    v1666[0] = -v740;
                    v1667 = 5;
                    StringCchCopyW((char *)v1668, 32LL, (char *)v1344);
                    v741 = off_180024040();
                    if ( v741 )
                    {
                      v1595 = v741;
                    }
                    else
                    {
                      v742 = GetLastError();
                      v620 = v742;
                      if ( v742 > 0 )
                        v620 = (unsigned __int16)v742 | 0x80070000;
                      if ( v620 >= 0 )
                        v620 = -2147467259;
                    }
                    off_180024180();
                  }
                  else
                  {
                    v739 = GetLastError();
                    v620 = v739;
                    if ( v739 > 0 )
                      v620 = (unsigned __int16)v739 | 0x80070000;
                    if ( v620 < 0 )
                      goto LABEL_1085;
                    v620 = -2147467259;
                  }
                  if ( v620 < 0 )
                  {
LABEL_1085:
                    off_180024180();
                    goto LABEL_1086;
                  }
                  v1600 = v738;
                  v620 = 0;
                  v743 = off_180024098();
                  if ( !(unsigned int)off_1800240F8(v1272) )
                    v620 = -2147467259;
                  if ( v743 )
                    off_180024098();
                  if ( v620 >= 0 )
                  {
                    v744 = v1600 + 24;
                    v1601 = 32;
                    if ( v1600 + 24 < 90 )
                      v744 = 90;
                    v1600 = v744;
                    v1599[0] = off_1800240D8();
                    v1599[1] = off_1800240D8();
                    v1600 = off_1800240D8();
                    v1601 = off_1800240D8();
                    off_180024170((CPenProcessInfo *)v1599);
                    v618 = v1289;
LABEL_1071:
                    v745 = v1588;
                    v746 = HIDWORD(v1370);
                    v747 = DWORD2(v1370);
                    switch ( v618 )
                    {
                      case 1:
                        *(_QWORD *)&v1370 = 0LL;
                        goto LABEL_1079;
                      case 2:
                        v1638 = 0;
                        memset_0(v1639, 0, 0x24uLL);
                        v751 = (CPenProcessInfo *)off_180024168(0LL);
                        v1638 = 40;
                        if ( !(unsigned int)off_180024128(v751) )
                          goto LABEL_1079;
                        off_180024160(0LL);
                        off_180024160(0LL);
                        if ( v745 )
                          v749 = v1640 + 5 * v1641 / 100;
                        else
                          v749 = 95 * (v1641 - v747) / 100;
                        v750 = 95 * (v1642 - v746);
                        break;
                      case 3:
                        v1647 = 0;
                        memset_0(v1648, 0, 0x24uLL);
                        v748 = (CPenProcessInfo *)off_180024168(0LL);
                        v1647 = 40;
                        if ( !(unsigned int)off_180024128(v748) )
                          goto LABEL_1079;
                        off_180024160(0LL);
                        off_180024160(0LL);
                        v749 = 50 * (v1649 - v747) / 100;
                        v750 = 50 * (v1650 - v746);
                        break;
                      default:
                        goto LABEL_1079;
                    }
                    LODWORD(v1370) = v749;
                    DWORD1(v1370) = v750 / 100;
LABEL_1079:
                    v620 = 0;
                    goto LABEL_1085;
                  }
                }
              }
              goto LABEL_1084;
            }
            if ( v1289 != 3 )
              goto LABEL_1027;
          }
          v734 = DWORD2(v1449);
          v735 = HIDWORD(v1449);
          goto LABEL_1027;
        }
        v648 = v647 + 7;
        v649 = -1;
        v650 = 0;
        v651 = 0;
        v1328 = 0;
        v652 = 0;
        v1331 = 0;
        v653 = (char *)&unk_18001DDF2;
        v654 = 931LL;
        do
        {
          v655 = (unsigned __int8)*(v653 - 1);
          v656 = (unsigned __int8)*(v653 - 2);
          v657 = (unsigned __int8)v653[2];
          v653 += 8;
          v658 = (unsigned __int8)*(v653 - 7) | (((unsigned __int8)*(v653 - 8) | ((v655 | (v656 << 8)) << 8)) << 8);
          v659 = v658 ^ v652;
          v660 = (unsigned __int8)*(v653 - 3) | (((unsigned __int8)*(v653 - 4) | (((unsigned __int8)*(v653 - 5) | (v657 << 8)) << 8)) << 8);
          v661 = v659 ^ v660 ^ v651 ^ 0xC7EB6542;
          v662 = (__ROL4__(v661, 10) + 45179 * __ROL4__(v661 + 1099573959, 5)) ^ v659;
          v663 = (48757 * __ROR4__(v662 + 2040443003, 9) - __ROL4__(v662, 2)) ^ v661;
          v664 = (54585 * (v663 - 45179) - (v663 >> 13)) ^ v662;
          v665 = (31134 * __ROL4__(v664 ^ 0xBE75, 6) - __ROL4__(v664, 2)) ^ v663;
          v666 = (2040443003 - (v665 ^ 0xBE75D539)) ^ v664;
          v667 = (48757 * (v666 ^ 0xB07B)) ^ __ROR4__(v666, 6) ^ v665;
          v668 = (__ROL4__(v667, 2) + 54585 * __ROR4__(v667 + 2040443003, 15)) ^ v666;
          v669 = (31134 * __ROR4__(v668 + 1099573959, 14) - __ROL4__(v668, 8)) ^ v667;
          v670 = __ROR4__(v669, 10) ^ (45179 * __ROR4__(v669 ^ 0xBE75D539, 12)) ^ v668;
          v671 = (v670 >> 10) ^ (48757 * (v670 ^ 0x799E)) ^ v669;
          v672 = ((v671 >> 8) + 45179 * __ROL4__(v671 ^ 0x799E, 6)) ^ (31134 * (__ROR4__(~v671, 5) + 54585)) ^ v670;
          v673 = (__ROL4__(v672, 4) + 48757 * __ROR4__(v672 - 2040443003, 4)) ^ v671;
          v674 = v672 ^ (v673 - 54585) ^ 0x799EB07B;
          v675 = __ROR4__(v674, 8) ^ (31134 * __ROL4__(v672 ^ (v673 - 54585) ^ 0xC7EB6542, 7)) ^ v673;
          v676 = (45179 * __ROL4__(v675 - 1099573959, 9) - __ROL4__(v675, 9)) ^ v674;
          v677 = (__ROL4__(v676, 6) + 48757 * __ROL4__(v676 ^ 0x799EB07B, 4)) ^ v675;
          v678 = __ROL4__(v677, 6) ^ (54585 * __ROR4__(v677 - 2040443003, 2)) ^ v676;
          v679 = ((v678 >> 6) + 31134 * (v678 ^ 0xB07B)) ^ v677;
          v680 = (45179 * (v679 - 31134) - (v679 >> 15)) ^ v678;
          v648 += 8;
          v681 = (__ROL4__(v680, 10) + 48757 * __ROL4__(v680 + 2040443003, 5)) ^ v679;
          v1328 = v649 ^ v681;
          v649 = v660;
          v682 = v650 ^ __ROL4__(v681, 8) ^ (54585 * __ROL4__(v681 ^ 0x799E, 1));
          v650 = v658;
          v1331 = v682 ^ v680;
          *(v648 - 12) = v682 ^ v680;
          v1331 = __ROR4__(v1331, 8);
          *(v648 - 8) = v1328;
          v1328 = __ROR4__(v1328, 8);
          *(v648 - 13) = v1331;
          v1331 = __ROR4__(v1331, 8);
          *(v648 - 9) = v1328;
          v1328 = __ROR4__(v1328, 8);
          *(v648 - 14) = v1331;
          v1331 = __ROR4__(v1331, 8);
          *(v648 - 10) = v1328;
          v1328 = __ROR4__(v1328, 8);
          *(v648 - 15) = v1331;
          *(v648 - 11) = v1328;
          v652 = __ROR4__(v1331, 8);
          v651 = __ROR4__(v1328, 8);
          v1331 = v652;
          v1328 = v651;
          --v654;
        }
        while ( v654 );
        v621 = v1419;
        v683 = 0LL;
        v684 = 0LL;
        v685 = 0LL;
        do
        {
          v683 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)((char *)v1314 + v684)), v683);
          v686 = _mm_loadu_si128((const __m128i *)((char *)v1314 + v684 + 16));
          v684 += 32LL;
          v687 = _mm_xor_si128(v686, v685);
          v685 = v687;
        }
        while ( v684 < 0x1D00 );
        v688 = _mm_xor_si128(v687, v683);
        v689 = _mm_xor_si128(v688, _mm_srli_si128(v688, 8));
        v690 = _mm_xor_si128(v689, _mm_srli_si128(v689, 4));
        v691 = _mm_xor_si128(v690, _mm_srli_si128(v690, 2));
        for ( nn = _mm_cvtsi128_si32(_mm_xor_si128(v691, _mm_srli_si128(v691, 1))); v684 < 0x1D18; ++v684 )
          nn ^= *((_BYTE *)v1314 + v684);
        if ( nn == 236LL )
        {
          v1421 = v1314;
          v1502 = 7448LL;
        }
        else
        {
          v620 = -1073425151;
          MemoryFree(v1314);
        }
        if ( v620 < 0 )
          goto LABEL_944;
        v693 = SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1421);
        v695 = v1681;
        v696 = 6LL;
        if ( v693 )
          v694 = 0LL;
        do
        {
          for ( i1 = 0; i1 < 0x27; ++i1 )
          {
            if ( v1284 == i1 )
              *v695 = v694;
            v698 = -1LL;
            do
              ++v698;
            while ( *((_BYTE *)v694 + v698) );
            v694 = (unsigned __int16 *)((char *)v694 + v698 + 1);
          }
          ++v695;
          --v696;
        }
        while ( v696 );
        v699 = MemoryAlloc(0x18uLL);
        SP<unsigned char,SP_MEM<unsigned char>>::Attach(&v1419, v699);
        v621 = v1419;
        if ( (unsigned __int8)SP<unsigned char,SP_HLOCAL<unsigned char>>::IsNull(v1419) || !v621 )
        {
          v644 = (unsigned __int16 *)v1274;
          v620 = -2147024882;
          goto LABEL_957;
        }
        v1298 = 0;
        *v621 = 0LL;
        v700 = &v1683;
        v701 = 0LL;
        v621[1] = 0LL;
        v621[2] = 0LL;
        v702 = 0;
        v1317 = 0LL;
        v1323 = (__int64)&v1683;
        while ( 2 )
        {
          v703 = *v700;
          v704 = &unk_18001FBB0;
          v705 = 0LL;
          while ( v703 != *v704 )
          {
            v705 = (unsigned int)(v705 + 1);
            ++v704;
            if ( (unsigned int)v705 >= 6 )
              goto LABEL_942;
          }
          v706 = v1681[v705];
          v707 = -1LL;
          do
            v718 = *((_BYTE *)v706 + ++v707) == 0;
          while ( !v718 );
          v708 = off_1800240E0();
          if ( v708 )
          {
            v709 = MemoryAlloc(2LL * v708);
            *(_QWORD *)((char *)v1317 + (_QWORD)v621) = v709;
            if ( !v709 )
            {
              v644 = (unsigned __int16 *)v1274;
              v620 = -2147024882;
              goto LABEL_957;
            }
            v710 = -1LL;
            do
              v718 = *((_BYTE *)v706 + ++v710) == 0;
            while ( !v718 );
            if ( (unsigned int)off_1800240E0() )
            {
              v701 = v1317;
              v702 = v1298;
LABEL_942:
              ++v702;
              v700 = (__int16 *)(v1323 + 2);
              v1298 = v702;
              v701 = (CPenProcessInfo *)((char *)v701 + 8);
              v1323 += 2LL;
              v1317 = v701;
              if ( v702 < 3 )
                continue;
              v711 = v621;
              v621 = 0LL;
              v1462 = v711;
              v1588 = v1282;
              v1419 = 0LL;
LABEL_944:
              v644 = (unsigned __int16 *)v1274;
LABEL_957:
              v646 = v1266;
              goto LABEL_958;
            }
            v712 = GetLastError();
            v620 = v712;
            if ( v712 > 0 )
              v620 = (unsigned __int16)v712 | 0x80070000;
            if ( v620 >= 0 )
              v620 = -2147467259;
          }
          else
          {
            v713 = GetLastError();
            v620 = v713;
            if ( v713 > 0 )
              v620 = (unsigned __int16)v713 | 0x80070000;
            if ( v620 >= 0 )
            {
              v644 = (unsigned __int16 *)v1274;
              v620 = -2147467259;
              goto LABEL_957;
            }
          }
          break;
        }
        v644 = (unsigned __int16 *)v1274;
        goto LABEL_957;
      }
      v556 = dword_1800248F8;
LABEL_860:
      dword_1800248F8 = v556 + 1;
      goto LABEL_861;
    }
    v494 = dword_1800248F8;
LABEL_813:
    dword_1800248F8 = v494 + 1;
    goto LABEL_814;
  }
LABEL_1778:
  v400 = v1379;
LABEL_457:
  while ( _InterlockedCompareExchange(&dword_180024C20, 1, 0) )
    ;
  v401 = dword_1800248F8;
  if ( dword_1800248F8 > 0 )
  {
    --dword_1800248F8;
    if ( v401 == 1 )
    {
      v402 = (HMODULE *)&unk_180024C30;
      do
      {
        if ( *v402 )
          FreeLibrary(*v402);
        v402 += 3;
        --v1;
      }
      while ( v1 );
      memset_0(&unk_180024C30, 0, 0x60uLL);
      memcpy_0(&off_180024020, off_18001CDE0, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_180024C20, 0);
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1414);
  if ( v79 < 0 )
  {
    switch ( v79 )
    {
      case -805306316:
        v404 = -1073418222;
        break;
      case -805306139:
      case -1073425151:
        v404 = -1073418201;
        break;
      case -805306306:
        v404 = -1073418200;
        break;
      default:
        v404 = v79;
        if ( v79 == -2147024774 )
          v404 = -1073418210;
        break;
    }
  }
  else if ( v400 == 4 )
  {
    Ptr = (int *)SP<unsigned char,SP_HLOCAL<unsigned char>>::GetPtrAs<unsigned long>(&v1480);
    v404 = v1352;
    v1397 = *Ptr;
  }
  else
  {
    v404 = -1073418210;
  }
  SP<unsigned char,SP_HLOCAL<unsigned char>>::Reset(&v1480);
  return v404 >= 0 && v1397;
}
