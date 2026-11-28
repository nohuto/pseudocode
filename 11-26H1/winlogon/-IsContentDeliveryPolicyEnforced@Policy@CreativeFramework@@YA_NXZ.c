/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400175E0
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400174CC (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000C744 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WlSecureDesktop_midl_user_allocate @ 0x1400228C0 (WlSecureDesktop_midl_user_allocate.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x14002A650 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRest.c)
 *     RtlUIntAdd @ 0x140031320 (RtlUIntAdd.c)
 *     RtlULongLongAdd @ 0x140032050 (RtlULongLongAdd.c)
 *     StringCchLengthW @ 0x140032C60 (StringCchLengthW.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x140052C30 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x1400540C8 (-Reset@-$SP@PEAGV-$SP_MEM@PEAG@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z @ 0x14009B968 (--4-$SP@KV-$SP_MEM@K@@@@QEAAAEAV0@V-$CTypeWrapper@PEAK@@@Z.c)
 *     wcscmp_0 @ 0x1400AA344 (wcscmp_0.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(CreativeFramework::Policy *this)
{
  int v1; // eax
  const WCHAR *v2; // rsi
  WCHAR *v3; // r14
  unsigned __int8 *v4; // rdi
  int v5; // r13d
  __int64 v6; // r15
  int v7; // ebx
  int v8; // r12d
  unsigned int v9; // r9d
  int v10; // eax
  int v11; // r11d
  int v12; // r10d
  int v13; // r11d
  int v14; // r10d
  int v15; // ebx
  int v16; // r9d
  int v17; // ebx
  unsigned int v18; // r8d
  int v19; // ebx
  int v20; // r9d
  int v21; // ebx
  int v22; // r8d
  int v23; // ebx
  unsigned int v24; // r9d
  int v25; // ebx
  int v26; // r8d
  int v27; // ebx
  unsigned int v28; // r9d
  int v29; // ebx
  int v30; // r8d
  int v31; // ebx
  int v32; // r9d
  int v33; // ebx
  int v34; // r9d
  int v35; // ebx
  int v36; // r9d
  unsigned int v37; // r8d
  int v38; // r9d
  LPCWSTR v39; // rsi
  unsigned __int64 v40; // rax
  char v41; // cl
  __int64 i; // rbx
  HMODULE v43; // rcx
  int v44; // ebx
  unsigned int v45; // r15d
  const WCHAR *v46; // rdi
  WCHAR *v47; // r14
  __int64 v48; // rbx
  HMODULE *v49; // r12
  const WCHAR *v50; // rdi
  __int64 v51; // rax
  char *v52; // rdx
  unsigned int v53; // ecx
  int v54; // eax
  unsigned int v55; // r13d
  __int64 v56; // r15
  __int64 (__fastcall *ProcAddress)(); // rdx
  HANDLE ProcessHeap; // rax
  const wchar_t *v59; // rsi
  const wchar_t *v60; // r14
  int v61; // r13d
  int v62; // r12d
  __int64 v63; // r15
  signed int LastError; // ebx
  bool v65; // sf
  __int64 v66; // r9
  void *j; // rdi
  __int64 (__fastcall *v68)(); // rbx
  DWORD CurrentThreadId; // eax
  __int64 v70; // r15
  __int64 v71; // r9
  size_t k; // rdi
  HANDLE CurrentProcess; // rax
  bool v74; // sf
  int v75; // edi
  int *v76; // rbx
  int v77; // r12d
  int *v78; // rsi
  int v79; // r14d
  HANDLE v80; // rax
  _OWORD *v81; // rax
  _OWORD *v82; // rsi
  int v83; // r13d
  HANDLE v84; // rax
  WCHAR *v85; // rcx
  void *v86; // r10
  int v87; // eax
  int v88; // ecx
  void *v89; // r10
  unsigned int v90; // r11d
  int v91; // eax
  unsigned int v92; // r11d
  int v93; // eax
  unsigned int v94; // r11d
  int v95; // eax
  unsigned int v96; // r11d
  HANDLE v97; // rax
  HANDLE v98; // rax
  HANDLE v99; // rax
  void *v100; // rsi
  HANDLE v101; // rax
  DWORD ModuleFileNameW; // eax
  int v103; // eax
  unsigned int v104; // r11d
  int v105; // eax
  unsigned int v106; // r11d
  int v107; // eax
  unsigned int v108; // edi
  HANDLE v109; // rax
  void *v110; // r10
  void *v111; // rax
  int v112; // edx
  _DWORD *v113; // r10
  _DWORD *v114; // rax
  unsigned int *v115; // r10
  unsigned int v116; // r11d
  unsigned int v117; // edi
  __int64 v118; // rdx
  __int64 v119; // r10
  _DWORD *v120; // r10
  _OWORD *v121; // rax
  unsigned int *v122; // r10
  unsigned int v123; // r11d
  unsigned int v124; // edi
  __int64 v125; // rdx
  __int64 v126; // r10
  _DWORD *v127; // r10
  _QWORD *v128; // rax
  unsigned int v129; // eax
  unsigned int *v130; // r11
  unsigned int v131; // edi
  void *v132; // r10
  __int64 v133; // rdx
  __int64 v134; // r11
  _DWORD *v135; // r11
  _QWORD *v136; // rax
  SIZE_T v137; // rcx
  void *v138; // r10
  unsigned int v139; // r11d
  _DWORD *v140; // rdi
  int v141; // eax
  unsigned int m; // eax
  __int64 v143; // rdx
  size_t v144; // r8
  void *v145; // rcx
  unsigned int *v146; // r10
  unsigned int n; // edi
  __int64 v148; // rdx
  __int64 v149; // r10
  _DWORD *v150; // r10
  int v151; // r11d
  _DWORD *v152; // rax
  unsigned int v153; // eax
  unsigned int *v154; // r10
  unsigned int v155; // r11d
  unsigned int v156; // r11d
  __int64 v157; // rdx
  __int64 v158; // r10
  unsigned int *v159; // r10
  _DWORD *v160; // rax
  __int64 v161; // rcx
  unsigned int v162; // r10d
  unsigned int v163; // r11d
  unsigned int v164; // r11d
  unsigned int v165; // r11d
  void *v166; // r11
  size_t v167; // rdi
  int v168; // r10d
  unsigned int v169; // r11d
  int v170; // r12d
  unsigned int v171; // eax
  unsigned int v172; // edi
  HANDLE v173; // rax
  __int64 v174; // rdx
  size_t v175; // rcx
  HANDLE v176; // rax
  const void **v177; // rsi
  unsigned __int64 v178; // r12
  size_t v179; // rax
  unsigned int v180; // r8d
  size_t v181; // rdx
  unsigned __int8 v182; // al
  unsigned __int64 v183; // rcx
  unsigned __int8 *v184; // r12
  int v185; // edx
  int v186; // r10d
  int v187; // r11d
  unsigned int v188; // r9d
  int v189; // r8d
  unsigned int v190; // r9d
  unsigned int v191; // r11d
  unsigned int v192; // ecx
  int v193; // r10d
  size_t v194; // r15
  char v195; // r14
  unsigned int v196; // r9d
  _BYTE *v197; // r13
  unsigned __int64 v198; // r15
  int v199; // esi
  int v200; // eax
  int v201; // ecx
  int v202; // edi
  int v203; // r11d
  int v204; // edi
  int v205; // r11d
  int v206; // edx
  int v207; // r9d
  int v208; // r10d
  int v209; // r9d
  int v210; // r10d
  int v211; // r8d
  int v212; // r9d
  int v213; // r10d
  unsigned int v214; // edx
  int v215; // r8d
  int v216; // ecx
  int v217; // edx
  int v218; // r8d
  int v219; // r9d
  int v220; // edx
  unsigned int v221; // r8d
  unsigned int v222; // r9d
  int v223; // edx
  int v224; // r8d
  int v225; // r9d
  unsigned int v226; // edx
  int v227; // r8d
  int v228; // r9d
  int v229; // edx
  int v230; // r8d
  unsigned int v231; // r9d
  int v232; // edx
  HANDLE v233; // rax
  _QWORD *v234; // r12
  int v235; // r12d
  HANDLE v236; // rax
  void *v237; // rax
  HANDLE v238; // rax
  _OWORD *v239; // rax
  HANDLE v240; // rax
  _QWORD *v241; // rax
  LPVOID v242; // rax
  HANDLE v243; // rax
  HANDLE v244; // rax
  HANDLE v245; // rax
  HANDLE v246; // rax
  HANDLE v247; // rax
  LPVOID v248; // rax
  HANDLE v249; // rax
  HANDLE v250; // rax
  HANDLE v251; // rax
  HANDLE v252; // rax
  __int64 v253; // rdx
  unsigned int v254; // r10d
  int v255; // r12d
  unsigned int v256; // r10d
  unsigned int v257; // edi
  HANDLE v258; // rax
  WCHAR *v259; // rdi
  __int64 v260; // rcx
  __int64 v261; // rcx
  int v262; // eax
  HANDLE v263; // rax
  int v264; // eax
  unsigned __int64 v265; // rax
  __int64 v266; // rcx
  void *v267; // r10
  _DWORD *v268; // rcx
  int v269; // eax
  unsigned int *v270; // rcx
  void *v271; // r11
  unsigned int v272; // eax
  unsigned int v273; // edi
  HANDLE v274; // rax
  void *v275; // rax
  unsigned int ii; // eax
  unsigned int *v277; // r11
  unsigned int *v278; // r11
  signed int v279; // eax
  FARPROC v280; // rax
  int v281; // eax
  unsigned int v282; // r11d
  unsigned int *v283; // r10
  __int64 v284; // rdx
  int v285; // r12d
  int v286; // r11d
  const WCHAR *v287; // rdi
  __int64 v288; // rdx
  int v289; // r11d
  size_t v290; // rdi
  __int64 v291; // rdx
  int v292; // r11d
  __int64 v293; // rdx
  int v294; // r11d
  unsigned int v295; // edi
  __int64 v296; // rdx
  int v297; // r11d
  int v298; // r11d
  int v299; // r12d
  HANDLE v300; // rax
  _QWORD *v301; // rax
  _QWORD *v302; // rdi
  HANDLE v303; // rax
  LPCWSTR v304; // r12
  void *v305; // rax
  const void *v306; // r12
  HANDLE v307; // rax
  void *v308; // rax
  const void *v309; // r12
  size_t v310; // rax
  HANDLE v311; // rax
  void *v312; // rax
  LPVOID v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  HANDLE v317; // rax
  _DWORD *v318; // rcx
  void *v319; // rdi
  unsigned __int64 v320; // r12
  _BYTE *v321; // r9
  unsigned __int8 v322; // al
  int v323; // r11d
  unsigned int v324; // r10d
  unsigned int v325; // edx
  int v326; // edi
  unsigned __int8 *v327; // r14
  int v328; // r8d
  unsigned int v329; // r11d
  unsigned int v330; // edi
  unsigned int v331; // ecx
  unsigned int v332; // r8d
  char *v333; // r15
  char v334; // r14
  unsigned __int8 *v335; // r14
  unsigned int v336; // r8d
  _BYTE *v337; // r13
  LPCWSTR v338; // r12
  int v339; // ebx
  int v340; // eax
  int v341; // ecx
  int v342; // esi
  int v343; // edi
  int v344; // esi
  int v345; // edi
  int v346; // r8d
  int v347; // r9d
  unsigned int v348; // edx
  int v349; // r8d
  int v350; // r9d
  unsigned int v351; // edx
  unsigned int v352; // r8d
  int v353; // r10d
  int v354; // r11d
  unsigned int v355; // r9d
  int v356; // edx
  int v357; // r8d
  unsigned int v358; // r9d
  int v359; // edx
  int v360; // r8d
  unsigned int v361; // r9d
  int v362; // edx
  unsigned int v363; // r8d
  int v364; // r9d
  int v365; // r10d
  int v366; // edx
  unsigned int v367; // r8d
  int v368; // r11d
  int v369; // r10d
  int v370; // r10d
  unsigned __int64 jj; // rcx
  HANDLE v372; // rax
  void *v373; // rdi
  HANDLE v374; // rax
  void *v375; // rdi
  HANDLE v376; // rax
  void *v377; // rdi
  HANDLE v378; // rax
  HANDLE v379; // rax
  void *v380; // rdi
  HANDLE v381; // rax
  void *v382; // rdi
  HANDLE v383; // rax
  _QWORD *v384; // rdi
  void *v385; // rsi
  HANDLE v386; // rax
  void *v387; // rsi
  HANDLE v388; // rax
  void *v389; // rsi
  HANDLE v390; // rax
  HANDLE v391; // rax
  void *v392; // rdi
  HANDLE v393; // rax
  int v394; // r12d
  __int64 v395; // rdx
  void *v396; // r10
  void *v397; // r11
  __int64 v398; // rdx
  __int64 v399; // rdx
  unsigned int v400; // edx
  int v401; // eax
  void *v402; // r11
  void *v403; // r10
  size_t v404; // r11
  void *v405; // r10
  unsigned int *v406; // r10
  size_t v407; // r11
  __int64 v408; // rdx
  __int64 v409; // r10
  int v410; // eax
  void *v411; // rcx
  size_t v412; // r8
  HANDLE v413; // rax
  _DWORD *v414; // rdi
  void *v415; // rcx
  int v416; // r10d
  int v417; // r11d
  int *v418; // r12
  int v419; // esi
  int v420; // r10d
  unsigned int v421; // r11d
  int v422; // r10d
  int v423; // r10d
  const WCHAR **v424; // rdx
  const WCHAR *v425; // rax
  LPVOID v426; // rcx
  unsigned int v427; // r10d
  unsigned int v428; // r11d
  int v429; // r10d
  int v430; // r10d
  int v431; // r11d
  int *v432; // rdx
  LPVOID v433; // rcx
  int v434; // esi
  int v435; // eax
  __int64 v436; // rdx
  unsigned int v437; // r11d
  unsigned int v438; // r10d
  LPVOID v439; // rcx
  unsigned int v440; // r10d
  unsigned int *v441; // rcx
  int v442; // r10d
  int v443; // r10d
  _DWORD *v444; // rdx
  unsigned int *v445; // rcx
  unsigned int v446; // r10d
  unsigned int v447; // edi
  size_t v448; // r11
  int v449; // r10d
  int v450; // r10d
  int *v451; // rdi
  __int64 v452; // rax
  unsigned int v453; // esi
  int v454; // eax
  const WCHAR *v455; // rax
  unsigned int v456; // r9d
  unsigned __int8 *v457; // r15
  WCHAR *v458; // r14
  int v459; // esi
  __int64 v460; // r13
  int v461; // ecx
  int v462; // r10d
  int v463; // eax
  int v464; // edi
  int v465; // r11d
  int v466; // edi
  int v467; // r11d
  int v468; // r10d
  int v469; // r9d
  int v470; // r10d
  unsigned int v471; // r8d
  int v472; // r10d
  int v473; // r9d
  int v474; // r10d
  unsigned int v475; // r8d
  int v476; // edx
  unsigned int v477; // r9d
  int v478; // r10d
  int v479; // r8d
  int v480; // r10d
  int v481; // r9d
  int v482; // r10d
  int v483; // r9d
  int v484; // r10d
  int v485; // r9d
  unsigned int v486; // r10d
  int v487; // edx
  int v488; // eax
  int v489; // r9d
  unsigned __int64 v490; // rax
  char v491; // cl
  const WCHAR *v492; // rdi
  __int64 i2; // rdi
  HMODULE v494; // rcx
  __int64 v495; // rax
  SIZE_T v496; // r8
  const WCHAR *v497; // rdi
  __int64 v498; // rax
  int v499; // ecx
  __int64 v500; // rax
  unsigned __int64 v501; // rcx
  __int64 v502; // rdx
  unsigned int v503; // edx
  unsigned int v504; // eax
  __int64 v505; // rax
  __int64 (__fastcall *v506)(); // rax
  int v507; // edi
  HANDLE v508; // rax
  int v509; // eax
  const WCHAR *v510; // rax
  unsigned int v511; // r9d
  unsigned __int8 *v512; // r14
  WCHAR *v513; // r15
  int v514; // esi
  __int64 v515; // r13
  int v516; // ecx
  int v517; // r10d
  int v518; // eax
  int v519; // edi
  int v520; // r11d
  int v521; // edi
  int v522; // r11d
  int v523; // r10d
  int v524; // r9d
  int v525; // r10d
  unsigned int v526; // r8d
  int v527; // r10d
  int v528; // r9d
  int v529; // r10d
  unsigned int v530; // r8d
  int v531; // edx
  unsigned int v532; // r9d
  int v533; // r10d
  int v534; // r8d
  int v535; // r10d
  int v536; // r9d
  int v537; // r10d
  int v538; // r9d
  int v539; // r10d
  int v540; // r9d
  unsigned int v541; // r10d
  int v542; // edx
  int v543; // eax
  int v544; // r9d
  unsigned __int64 v545; // rax
  char v546; // cl
  const WCHAR *v547; // rdi
  __int64 i3; // rdi
  HMODULE v549; // rcx
  __int64 v550; // rax
  SIZE_T v551; // r8
  const WCHAR *v552; // rdi
  __int64 v553; // rax
  int v554; // ecx
  __int64 v555; // rax
  unsigned __int64 v556; // rcx
  __int64 v557; // rdx
  unsigned int v558; // edx
  unsigned int v559; // eax
  __int64 v560; // rax
  __int64 (__fastcall *v561)(); // rax
  int v562; // edi
  HANDLE v563; // rax
  signed int v564; // eax
  signed int v565; // edi
  bool v566; // sf
  __int64 v567; // rax
  size_t v568; // rdi
  __int64 v569; // rax
  WCHAR *v570; // r14
  unsigned int v571; // r15d
  size_t v572; // rax
  int v573; // eax
  __int64 v574; // rcx
  _DWORD *v575; // rax
  unsigned int v576; // eax
  unsigned int v577; // r8d
  __int64 i10; // rdx
  LPCWSTR v579; // rdi
  __int64 v580; // rcx
  const wchar_t *v581; // rcx
  __int64 i11; // rdx
  __int64 v583; // rax
  const WCHAR *v584; // rax
  __int64 v585; // rcx
  unsigned __int8 *v586; // r14
  WCHAR *v587; // r15
  int v588; // esi
  int v589; // r11d
  int v590; // edi
  unsigned int v591; // r8d
  __int64 v592; // r13
  int v593; // eax
  int v594; // r10d
  int v595; // r9d
  int v596; // r10d
  int v597; // r9d
  int v598; // edi
  int v599; // r8d
  int v600; // edi
  unsigned int v601; // edx
  int v602; // edi
  int v603; // r8d
  int v604; // edi
  int v605; // edx
  int v606; // edi
  unsigned int v607; // r8d
  int v608; // edi
  int v609; // edx
  int v610; // edi
  unsigned int v611; // r8d
  int v612; // edi
  int v613; // edx
  int v614; // edi
  int v615; // r8d
  int v616; // edi
  int v617; // r8d
  int v618; // edi
  int v619; // r8d
  unsigned int v620; // edx
  int v621; // r8d
  unsigned __int64 v622; // rax
  __m128 v623; // xmm1
  LPCWSTR v624; // r11
  __m128 v625; // xmm0
  __m128 v626; // xmm0
  __m128 v627; // xmm1
  __m128 v628; // xmm1
  __m128 v629; // xmm1
  int v630; // r8d
  unsigned int v631; // edx
  unsigned int i12; // ecx
  __int64 v633; // rax
  __int64 v634; // rax
  _QWORD *v635; // rax
  unsigned int v636; // eax
  unsigned int v637; // ecx
  void *v638; // rax
  __int64 v639; // r9
  signed int v640; // eax
  __int64 v641; // rcx
  __int64 v642; // r9
  signed int v643; // eax
  _BYTE *v644; // rax
  bool v645; // sf
  __int64 i13; // r15
  _BYTE *v647; // rcx
  __int64 v648; // rdx
  __int64 i14; // rdx
  int v650; // ecx
  const WCHAR *v651; // rax
  bool v652; // sf
  int v653; // eax
  __int64 v654; // rax
  bool v655; // sf
  unsigned __int16 *v656; // rdi
  signed int v657; // eax
  int v658; // eax
  __int64 v659; // rax
  bool v660; // sf
  int v661; // r8d
  int v662; // edx
  unsigned int v663; // eax
  void *v664; // rdi
  void *v665; // rdi
  int v666; // edi
  unsigned int v667; // eax
  __int64 v668; // rdx
  int v669; // eax
  __int64 v670; // rax
  bool v671; // sf
  void *v672; // rdi
  unsigned int v673; // edi
  int v674; // eax
  int v675; // edi
  int v676; // edi
  __int64 v677; // rax
  __int64 v678; // kr00_8
  int v679; // edi
  __int64 v680; // rax
  int v681; // edx
  int v682; // eax
  __int64 i4; // r15
  HMODULE v684; // rcx
  unsigned int v685; // edi
  int v686; // esi
  __int64 v687; // rax
  LPVOID v688; // rdi
  int v689; // eax
  void *v690; // rdi
  LPVOID v691; // rdi
  __int64 v692; // rax
  size_t v693; // rdi
  __int64 v694; // rax
  signed int v695; // edi
  bool v696; // sf
  int v697; // eax
  SIZE_T v698; // rax
  __int64 (__fastcall *v699)(); // rdi
  __int64 v700; // rax
  int v701; // edi
  int v702; // r11d
  int v703; // r9d
  int v704; // r9d
  int v705; // r10d
  int v706; // eax
  int v707; // r11d
  int v708; // r14d
  unsigned __int8 v709; // r15
  char *v710; // r13
  char *v711; // rcx
  unsigned int v712; // esi
  unsigned int v713; // r10d
  unsigned __int8 *v714; // r8
  int v715; // r9d
  char v716; // r14
  _BYTE *v717; // rdi
  unsigned __int8 v718; // dl
  int v719; // r8d
  int v720; // r9d
  int v721; // edx
  int v722; // r8d
  int v723; // ecx
  bool v724; // zf
  void *v725; // rdi
  LPVOID v726; // rdi
  __int64 v727; // rax
  size_t v728; // rdi
  void *v729; // rax
  signed int v730; // eax
  void *v731; // rsi
  signed int v732; // edi
  int v733; // eax
  SIZE_T v734; // rax
  __int64 (__fastcall *v735)(); // rdi
  __int64 v736; // rax
  unsigned int v737; // r11d
  int v738; // r10d
  int v739; // edi
  int v740; // r9d
  int v741; // eax
  int v742; // esi
  int v743; // r11d
  char *v744; // r14
  char *v745; // rcx
  unsigned int v746; // r15d
  unsigned int v747; // r13d
  unsigned int v748; // r10d
  unsigned __int8 *v749; // r8
  int v750; // r9d
  unsigned __int8 v751; // si
  _BYTE *v752; // rdi
  unsigned __int8 v753; // dl
  int v754; // r8d
  int v755; // r9d
  int v756; // edx
  int v757; // r8d
  int v758; // ecx
  LPVOID v759; // rdi
  char v760; // al
  int v761; // ecx
  int v762; // eax
  int v763; // edi
  unsigned int v764; // eax
  void *v765; // rax
  __int64 v766; // rax
  int v767; // eax
  int v768; // edi
  const WCHAR *v769; // rax
  signed int v770; // edi
  bool v771; // sf
  int v772; // eax
  unsigned int v773; // eax
  size_t v774; // rdi
  void *v775; // rax
  __int64 (__fastcall *v776)(); // rdi
  __int64 v777; // rax
  __int64 v778; // rdx
  unsigned int v779; // edi
  int v780; // eax
  int v781; // edx
  int v782; // r10d
  int v783; // r9d
  int v784; // r8d
  int v785; // eax
  int v786; // r11d
  __int64 v787; // r8
  unsigned int v788; // r14d
  unsigned __int8 v789; // r15
  unsigned __int8 *v790; // r9
  char *v791; // rcx
  unsigned int v792; // r13d
  unsigned int v793; // r10d
  unsigned __int8 *v794; // r8
  _BYTE *v795; // rdi
  unsigned int v796; // r9d
  char v797; // r14
  unsigned __int8 v798; // dl
  int v799; // r8d
  int v800; // r9d
  int v801; // edx
  int v802; // r8d
  int v803; // ecx
  void *v804; // rdi
  __int64 v805; // rax
  int v806; // edi
  SIZE_T v807; // rax
  signed int v808; // edi
  bool v809; // sf
  int v810; // eax
  unsigned int v811; // eax
  size_t v812; // rdi
  void *v813; // rax
  __int64 (__fastcall *v814)(); // rdi
  __int64 v815; // rax
  __int64 v816; // rdx
  int v817; // edi
  int v818; // edx
  int v819; // r10d
  int v820; // r9d
  int v821; // r8d
  int v822; // eax
  int v823; // r11d
  unsigned int v824; // r14d
  const WCHAR *v825; // r9
  unsigned __int8 v826; // si
  char *v827; // rcx
  unsigned int v828; // r15d
  unsigned int v829; // r13d
  unsigned int v830; // r10d
  LPCWSTR v831; // r8
  _BYTE *v832; // rdi
  unsigned int v833; // r9d
  unsigned __int8 v834; // dl
  int v835; // r8d
  int v836; // r9d
  int v837; // edx
  int v838; // r8d
  int v839; // ecx
  _BYTE *v840; // rax
  __int64 v841; // rcx
  __int64 i5; // rcx
  _BYTE *v843; // rax
  __int64 v844; // rcx
  __int64 i6; // rcx
  _BYTE *v846; // rcx
  __int64 v847; // rax
  __int64 v848; // rax
  __int64 v849; // rcx
  int v850; // eax
  __int64 i7; // rdi
  HMODULE v852; // rcx
  int v853; // edi
  int v854; // eax
  int v855; // eax
  const WCHAR *v856; // rsi
  WCHAR *v857; // r15
  unsigned __int8 *v858; // rcx
  __int64 v859; // rsi
  int v860; // r14d
  int v861; // r13d
  int v862; // r10d
  unsigned int v863; // r9d
  int v864; // eax
  int v865; // edi
  int v866; // r11d
  int v867; // edi
  int v868; // r11d
  int v869; // r10d
  int v870; // r9d
  int v871; // r10d
  unsigned int v872; // r8d
  int v873; // r10d
  int v874; // r9d
  int v875; // r10d
  unsigned int v876; // r8d
  int v877; // edx
  unsigned int v878; // r9d
  unsigned int v879; // r10d
  int v880; // r8d
  int v881; // r10d
  int v882; // r9d
  int v883; // r10d
  int v884; // r9d
  int v885; // r10d
  int v886; // r9d
  unsigned int v887; // r10d
  int v888; // edx
  int v889; // eax
  int v890; // r9d
  unsigned __int64 v891; // rax
  char v892; // cl
  WCHAR *v893; // rsi
  __int64 i8; // rdi
  HMODULE v895; // rcx
  int v896; // edi
  __int64 v897; // rax
  __int64 v898; // rdi
  LPCWSTR v899; // r8
  WCHAR *v900; // rsi
  __int64 v901; // rax
  __int64 v902; // rax
  unsigned __int64 v903; // rcx
  __int64 v904; // rdx
  unsigned int v905; // ecx
  unsigned int v906; // eax
  __int64 v907; // rax
  __int64 (__fastcall *v908)(); // rax
  void *v909; // rsi
  HANDLE v910; // rax
  int v911; // eax
  __int64 i9; // rdi
  HMODULE v913; // rcx
  HANDLE v914; // rax
  _OWORD *v915; // rax
  void *v916; // rdi
  _OWORD *v917; // rsi
  void *v918; // r14
  HANDLE v919; // rax
  _QWORD *v920; // rax
  __int64 v921; // rcx
  void *v922; // r10
  __int64 v923; // rdx
  __int64 v924; // rcx
  unsigned int v925; // r11d
  unsigned int v926; // edi
  unsigned int v927; // edi
  HANDLE v928; // rax
  const WCHAR *v929; // rax
  int v930; // edx
  _DWORD *v931; // r11
  _DWORD *v932; // rax
  unsigned int v933; // eax
  WCHAR *v934; // rdi
  unsigned int v935; // r11d
  unsigned int v936; // r11d
  __int64 v937; // rdx
  _OWORD *v938; // rax
  WCHAR *v939; // rdi
  unsigned int v940; // eax
  unsigned int v941; // eax
  unsigned int v942; // r10d
  __int64 v943; // rdx
  _QWORD *v944; // r11
  int v945; // r10d
  _DWORD *v946; // r15
  void *v947; // rsi
  HANDLE v948; // rax
  HANDLE v949; // rax
  HANDLE v950; // rax
  HANDLE v951; // rax
  _QWORD *v952; // rax
  LPCWSTR v953; // r10
  int v954; // r10d
  __int64 v955; // rdx
  unsigned int v956; // ecx
  __int64 v957; // rdx
  __int64 v958; // r10
  _DWORD *v959; // r10
  _QWORD *v960; // rax
  LPVOID v961; // rcx
  __int64 v962; // rcx
  unsigned int v963; // r10d
  int v964; // edi
  int v965; // ecx
  void *v966; // r10
  unsigned int v967; // eax
  unsigned int v968; // edi
  HANDLE v969; // rax
  WCHAR *v970; // rax
  WCHAR *v971; // rdi
  __int64 v972; // rdx
  size_t v973; // rcx
  unsigned int v974; // edx
  HANDLE v975; // rax
  int v976; // ecx
  const void **v977; // rdi
  unsigned int *v978; // rsi
  unsigned __int8 v979; // al
  size_t v980; // r8
  _BYTE *v981; // r11
  unsigned __int8 *v982; // r10
  unsigned int v983; // edx
  unsigned int v984; // r9d
  unsigned int v985; // r15d
  int v986; // r8d
  int v987; // ecx
  unsigned int v988; // r8d
  unsigned int v989; // r9d
  unsigned int v990; // ecx
  unsigned int v991; // r15d
  unsigned int v992; // r14d
  char v993; // r13
  unsigned int v994; // r9d
  size_t v995; // rdx
  int v996; // ebx
  WCHAR *v997; // r15
  unsigned int v998; // r13d
  unsigned int v999; // esi
  size_t v1000; // rax
  int v1001; // edi
  int v1002; // r11d
  int v1003; // edx
  int v1004; // r9d
  int v1005; // r10d
  int v1006; // r9d
  int v1007; // r10d
  int v1008; // r8d
  int v1009; // r9d
  unsigned int v1010; // edx
  int v1011; // r8d
  int v1012; // ecx
  int v1013; // edx
  int v1014; // r8d
  int v1015; // r9d
  int v1016; // edx
  unsigned int v1017; // r8d
  unsigned int v1018; // r9d
  int v1019; // edx
  int v1020; // r8d
  int v1021; // r9d
  int v1022; // edx
  int v1023; // r8d
  int v1024; // r10d
  int v1025; // edx
  int v1026; // r9d
  unsigned int v1027; // r8d
  int v1028; // edx
  int v1029; // esi
  HANDLE v1030; // rax
  unsigned int *v1031; // r14
  HANDLE v1032; // rax
  void *v1033; // rax
  HANDLE v1034; // rax
  _OWORD *v1035; // rax
  HANDLE v1036; // rax
  _QWORD *v1037; // rax
  void *v1038; // rax
  HANDLE v1039; // rax
  HANDLE v1040; // rax
  HANDLE v1041; // rax
  HANDLE v1042; // rax
  const void **v1043; // rax
  void *v1044; // r14
  HANDLE v1045; // rax
  LPVOID v1046; // rax
  HANDLE v1047; // rax
  HANDLE v1048; // rax
  HANDLE v1049; // rax
  HANDLE v1050; // rax
  int v1051; // eax
  unsigned int v1052; // ecx
  unsigned int v1053; // edi
  HANDLE v1054; // rax
  WCHAR *v1055; // rax
  void *v1056; // r15
  void *v1057; // rcx
  void *v1058; // rcx
  int v1059; // eax
  HANDLE v1060; // rax
  int v1061; // eax
  unsigned __int64 v1062; // rax
  __int64 v1063; // rcx
  unsigned int v1064; // r10d
  void *v1065; // r11
  _DWORD *v1066; // rcx
  int v1067; // eax
  unsigned int v1068; // edi
  HANDLE v1069; // rax
  unsigned int *v1070; // rax
  __int64 v1071; // r11
  unsigned int mm; // eax
  unsigned int v1073; // r10d
  size_t v1074; // rcx
  unsigned int nn; // r10d
  unsigned int v1076; // r11d
  int v1077; // r10d
  unsigned int v1078; // r11d
  int v1079; // eax
  unsigned int v1080; // r11d
  unsigned int v1081; // r10d
  unsigned int v1082; // eax
  int v1083; // eax
  bool v1084; // sf
  FARPROC v1085; // rax
  unsigned int v1086; // r10d
  int v1087; // edx
  void *v1088; // rcx
  int v1089; // r10d
  const WCHAR *v1090; // rdi
  int v1091; // eax
  int v1092; // eax
  int v1093; // r10d
  int v1094; // eax
  int v1095; // eax
  int v1096; // r10d
  SIZE_T v1097; // r11
  int v1098; // eax
  unsigned int v1099; // r11d
  int v1100; // eax
  int v1101; // r10d
  int v1102; // eax
  int v1103; // eax
  int v1104; // r10d
  unsigned int v1105; // r11d
  int v1106; // eax
  int v1107; // r10d
  int v1108; // r11d
  HANDLE v1109; // rax
  unsigned int *v1110; // rax
  unsigned int *v1111; // rdi
  HANDLE v1112; // rax
  void *v1113; // rax
  HANDLE v1114; // rax
  void *v1115; // rax
  const WCHAR *v1116; // rax
  HANDLE v1117; // rax
  void *v1118; // rax
  void *v1119; // rax
  HANDLE v1120; // rax
  HANDLE v1121; // rax
  HANDLE v1122; // rax
  HANDLE v1123; // rax
  unsigned int *v1124; // rax
  unsigned __int64 v1125; // rdi
  void *v1126; // rax
  unsigned int v1127; // r9d
  const WCHAR *v1128; // rcx
  unsigned __int8 *v1129; // r8
  unsigned __int8 v1130; // al
  _BYTE *v1131; // r11
  int v1132; // r10d
  unsigned int v1133; // edx
  unsigned int v1134; // r15d
  int v1135; // r9d
  int v1136; // ecx
  unsigned int v1137; // r10d
  int v1138; // ecx
  unsigned int v1139; // r13d
  int v1140; // r15d
  char v1141; // al
  int v1142; // r13d
  int v1143; // r11d
  unsigned int v1144; // r14d
  unsigned __int64 v1145; // rbx
  WCHAR *v1146; // rax
  int v1147; // r12d
  int v1148; // esi
  int v1149; // edi
  unsigned int v1150; // r8d
  int v1151; // r9d
  unsigned int v1152; // edx
  int v1153; // r8d
  int v1154; // r9d
  unsigned int v1155; // edx
  int v1156; // r8d
  int v1157; // r10d
  int v1158; // r11d
  unsigned int v1159; // r9d
  int v1160; // edx
  int v1161; // r8d
  unsigned int v1162; // r9d
  int v1163; // edx
  int v1164; // r8d
  int v1165; // r10d
  int v1166; // edx
  unsigned int v1167; // r10d
  int v1168; // r8d
  int v1169; // r9d
  int v1170; // edx
  unsigned int v1171; // r8d
  int v1172; // ecx
  int v1173; // r9d
  _DWORD *v1174; // r15
  unsigned __int64 i1; // rcx
  int v1176; // r8d
  __int64 v1177; // rdx
  void *v1178; // r10
  void *v1179; // r11
  unsigned int v1180; // edx
  __int64 v1181; // rdx
  SIZE_T v1182; // rdx
  void *v1183; // rcx
  SIZE_T v1184; // rcx
  void *v1185; // r10
  void *v1186; // r11
  LPCWSTR v1187; // r11
  SIZE_T v1188; // r10
  unsigned int *v1189; // r10
  unsigned __int64 v1190; // r11
  __int64 v1191; // rdx
  __int64 v1192; // r10
  WCHAR *v1193; // rax
  HANDLE v1194; // rax
  size_t v1195; // r15
  int v1196; // eax
  HANDLE v1197; // rax
  void *v1198; // r14
  void *v1199; // r14
  HANDLE v1200; // rax
  void *v1201; // r14
  HANDLE v1202; // rax
  HANDLE v1203; // rax
  HANDLE v1204; // rax
  void *v1205; // rdi
  HANDLE v1206; // rax
  HANDLE v1207; // rax
  _QWORD *v1208; // rdi
  void *v1209; // rsi
  HANDLE v1210; // rax
  void *v1211; // rsi
  HANDLE v1212; // rax
  void *v1213; // rsi
  HANDLE v1214; // rax
  HANDLE v1215; // rax
  HANDLE v1216; // rax
  __int64 v1217; // rdx
  unsigned int v1218; // r10d
  LPCWSTR v1219; // rcx
  size_t v1220; // rcx
  int v1221; // r10d
  unsigned int v1222; // r11d
  int v1223; // r10d
  int v1224; // eax
  __int64 i15; // rdi
  HMODULE v1226; // rcx
  int v1227; // ebx
  int v1229; // [rsp+60h] [rbp-A0h]
  _DWORD dwBytes[3]; // [rsp+64h] [rbp-9Ch] BYREF
  LPVOID v1231; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v1232; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T v1233; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v1234; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int8 v1235; // [rsp+8Ch] [rbp-74h]
  LPCWSTR lpModuleName; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v1237; // [rsp+98h] [rbp-68h] BYREF
  int v1238; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v1239; // [rsp+A8h] [rbp-58h]
  LPVOID v1240; // [rsp+B0h] [rbp-50h]
  unsigned int v1241; // [rsp+B8h] [rbp-48h]
  LPVOID v1242; // [rsp+C0h] [rbp-40h] BYREF
  void *v1243; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v1244; // [rsp+D0h] [rbp-30h]
  size_t v1245; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID kk; // [rsp+E0h] [rbp-20h] BYREF
  void *v1247; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v1248; // [rsp+F0h] [rbp-10h]
  size_t pcchLength; // [rsp+F8h] [rbp-8h] BYREF
  size_t Size; // [rsp+100h] [rbp+0h] BYREF
  LPVOID lpMem; // [rsp+108h] [rbp+8h] BYREF
  int v1252; // [rsp+110h] [rbp+10h]
  LPVOID v1253; // [rsp+118h] [rbp+18h] BYREF
  SIZE_T v1254; // [rsp+120h] [rbp+20h]
  LPVOID v1255; // [rsp+128h] [rbp+28h]
  LPVOID v1256; // [rsp+130h] [rbp+30h]
  void *Src[2]; // [rsp+138h] [rbp+38h] BYREF
  LPVOID v1258; // [rsp+148h] [rbp+48h] BYREF
  void *v1259; // [rsp+150h] [rbp+50h] BYREF
  const void **v1260; // [rsp+158h] [rbp+58h]
  LPVOID v1261; // [rsp+160h] [rbp+60h]
  void *v1262; // [rsp+168h] [rbp+68h]
  unsigned int v1263; // [rsp+170h] [rbp+70h] BYREF
  size_t v1264[2]; // [rsp+178h] [rbp+78h] BYREF
  SIZE_T v1265; // [rsp+188h] [rbp+88h] BYREF
  LPCWSTR v1266; // [rsp+190h] [rbp+90h]
  _DWORD *v1267; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v1268; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned int v1269; // [rsp+1A4h] [rbp+A4h] BYREF
  unsigned int v1270; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v1271; // [rsp+1B0h] [rbp+B0h]
  unsigned int v1272; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v1273; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1274; // [rsp+1D0h] [rbp+D0h] BYREF
  unsigned int v1275; // [rsp+1D4h] [rbp+D4h] BYREF
  unsigned int v1276; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v1277; // [rsp+1DCh] [rbp+DCh] BYREF
  int Buffer; // [rsp+1E0h] [rbp+E0h] BYREF
  unsigned int v1279; // [rsp+1E4h] [rbp+E4h] BYREF
  unsigned int v1280; // [rsp+1E8h] [rbp+E8h] BYREF
  int v1281; // [rsp+1ECh] [rbp+ECh]
  LPCWSTR v1282[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  HMODULE phModule; // [rsp+200h] [rbp+100h] BYREF
  HMODULE hModule; // [rsp+208h] [rbp+108h] BYREF
  __int128 v1285; // [rsp+210h] [rbp+110h] BYREF
  __int128 v1286; // [rsp+220h] [rbp+120h]
  __int128 v1287; // [rsp+230h] [rbp+130h] BYREF
  __int128 v1288; // [rsp+240h] [rbp+140h]
  __int64 v1289; // [rsp+250h] [rbp+150h] BYREF
  __int64 v1290; // [rsp+258h] [rbp+158h] BYREF
  __int64 v1291; // [rsp+268h] [rbp+168h] BYREF
  __int64 v1292; // [rsp+278h] [rbp+178h] BYREF
  __int64 v1293; // [rsp+288h] [rbp+188h] BYREF
  __int128 v1294; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v1295[3]; // [rsp+2C8h] [rbp+1C8h] BYREF
  _QWORD v1296[20]; // [rsp+300h] [rbp+200h] BYREF
  int v1297; // [rsp+3A0h] [rbp+2A0h] BYREF
  int v1298; // [rsp+3A4h] [rbp+2A4h]
  void *v1299; // [rsp+3A8h] [rbp+2A8h]
  void *v1300; // [rsp+3B0h] [rbp+2B0h]
  void *v1301; // [rsp+3B8h] [rbp+2B8h]
  const WCHAR *v1302; // [rsp+3C0h] [rbp+2C0h]
  const WCHAR *v1303; // [rsp+3C8h] [rbp+2C8h]
  __int64 v1304; // [rsp+3D0h] [rbp+2D0h]
  int v1305; // [rsp+3D8h] [rbp+2D8h]
  int v1306; // [rsp+3DCh] [rbp+2DCh] BYREF
  int v1307; // [rsp+3E0h] [rbp+2E0h]
  int v1308; // [rsp+3E4h] [rbp+2E4h]
  int v1309; // [rsp+3E8h] [rbp+2E8h]
  int v1310; // [rsp+3ECh] [rbp+2ECh] BYREF
  int v1311; // [rsp+3F0h] [rbp+2F0h]
  int v1312; // [rsp+3F4h] [rbp+2F4h]
  unsigned int v1313; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v1314; // [rsp+3FCh] [rbp+2FCh] BYREF
  unsigned int v1315; // [rsp+400h] [rbp+300h]
  unsigned int v1316; // [rsp+404h] [rbp+304h]
  unsigned int v1317; // [rsp+408h] [rbp+308h]
  int v1318; // [rsp+410h] [rbp+310h] BYREF
  _DWORD v1319[3]; // [rsp+414h] [rbp+314h] BYREF
  __int16 v1320; // [rsp+422h] [rbp+322h]
  __int64 v1321; // [rsp+428h] [rbp+328h]
  int v1322; // [rsp+480h] [rbp+380h] BYREF
  _DWORD v1323[5]; // [rsp+484h] [rbp+384h] BYREF
  void *v1324; // [rsp+498h] [rbp+398h]
  int v1325; // [rsp+4F0h] [rbp+3F0h] BYREF
  _DWORD v1326[5]; // [rsp+4F4h] [rbp+3F4h] BYREF
  void *v1327; // [rsp+508h] [rbp+408h]
  int v1328; // [rsp+560h] [rbp+460h] BYREF
  _DWORD v1329[5]; // [rsp+564h] [rbp+464h] BYREF
  void *v1330; // [rsp+578h] [rbp+478h]
  int v1331; // [rsp+5D0h] [rbp+4D0h] BYREF
  _DWORD v1332[5]; // [rsp+5D4h] [rbp+4D4h] BYREF
  void *v1333; // [rsp+5E8h] [rbp+4E8h]
  int v1334; // [rsp+640h] [rbp+540h] BYREF
  char v1335[20]; // [rsp+644h] [rbp+544h] BYREF
  SIZE_T v1336; // [rsp+658h] [rbp+558h]
  int v1337; // [rsp+6B0h] [rbp+5B0h] BYREF
  char v1338[20]; // [rsp+6B4h] [rbp+5B4h] BYREF
  SIZE_T v1339; // [rsp+6C8h] [rbp+5C8h]
  int v1340; // [rsp+720h] [rbp+620h] BYREF
  char v1341[20]; // [rsp+724h] [rbp+624h] BYREF
  SIZE_T v1342; // [rsp+738h] [rbp+638h]
  int v1343; // [rsp+790h] [rbp+690h] BYREF
  char v1344[20]; // [rsp+794h] [rbp+694h] BYREF
  const WCHAR *v1345; // [rsp+7A8h] [rbp+6A8h]
  __int128 v1346; // [rsp+800h] [rbp+700h] BYREF
  __int128 v1347; // [rsp+810h] [rbp+710h] BYREF
  __int128 v1348; // [rsp+820h] [rbp+720h] BYREF
  __int128 v1349; // [rsp+830h] [rbp+730h] BYREF
  __int64 v1350; // [rsp+840h] [rbp+740h] BYREF
  int v1351; // [rsp+848h] [rbp+748h]
  unsigned int v1352; // [rsp+84Ch] [rbp+74Ch]
  _DWORD v1353[12]; // [rsp+850h] [rbp+750h] BYREF
  __int128 v1354; // [rsp+880h] [rbp+780h] BYREF
  __int128 v1355; // [rsp+890h] [rbp+790h] BYREF
  __int64 v1356; // [rsp+8A0h] [rbp+7A0h]
  __int128 v1357; // [rsp+8A8h] [rbp+7A8h] BYREF
  _OWORD v1358[2]; // [rsp+8B8h] [rbp+7B8h] BYREF
  __int128 v1359; // [rsp+8D8h] [rbp+7D8h] BYREF
  _OWORD v1360[2]; // [rsp+8E8h] [rbp+7E8h] BYREF
  __int128 v1361; // [rsp+908h] [rbp+808h] BYREF
  _OWORD v1362[2]; // [rsp+918h] [rbp+818h] BYREF
  __int128 v1363; // [rsp+938h] [rbp+838h] BYREF
  _OWORD v1364[2]; // [rsp+948h] [rbp+848h] BYREF
  __int128 v1365; // [rsp+968h] [rbp+868h] BYREF
  __int128 v1366; // [rsp+978h] [rbp+878h] BYREF
  __int64 v1367; // [rsp+988h] [rbp+888h]
  _OWORD v1368[2]; // [rsp+990h] [rbp+890h] BYREF
  _DWORD v1369[6]; // [rsp+9B0h] [rbp+8B0h] BYREF
  char v1370; // [rsp+9CAh] [rbp+8CAh]
  unsigned __int16 v1371[34]; // [rsp+9CCh] [rbp+8CCh] BYREF
  _DWORD v1372[6]; // [rsp+A10h] [rbp+910h] BYREF
  char v1373; // [rsp+A2Ah] [rbp+92Ah]
  unsigned __int16 v1374[34]; // [rsp+A2Ch] [rbp+92Ch] BYREF
  _DWORD v1375[6]; // [rsp+A70h] [rbp+970h] BYREF
  char v1376; // [rsp+A8Ah] [rbp+98Ah]
  unsigned __int16 v1377[34]; // [rsp+A8Ch] [rbp+98Ch] BYREF
  _BYTE v1378[68]; // [rsp+AD0h] [rbp+9D0h] BYREF
  __int16 v1379; // [rsp+B14h] [rbp+A14h]
  unsigned __int16 v1380; // [rsp+B76h] [rbp+A76h]
  unsigned int v1381; // [rsp+B7Ch] [rbp+A7Ch]
  int v1382; // [rsp+B80h] [rbp+A80h]
  int v1383; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1384; // [rsp+BB8h] [rbp+AB8h]
  __int128 v1385; // [rsp+BC8h] [rbp+AC8h]
  __int128 v1386; // [rsp+BD8h] [rbp+AD8h]
  __int64 v1387; // [rsp+BE8h] [rbp+AE8h]
  _BYTE v1388[176]; // [rsp+BF0h] [rbp+AF0h] BYREF
  WCHAR Filename[264]; // [rsp+CA0h] [rbp+BA0h] BYREF

  v1281 = 0;
  while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
    ;
  v1 = dword_1400E1458;
  v1263 = -1;
  if ( dword_1400E1458 )
    goto LABEL_41;
  v2 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(824LL);
  lpModuleName = v2;
  if ( !v2 )
    goto LABEL_11;
  v3 = (WCHAR *)v2;
  v4 = (unsigned __int8 *)&unk_1400B8F80;
  v5 = -1;
  v6 = 103LL;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  do
  {
    v10 = v4[1];
    v11 = *v4;
    v12 = v4[4];
    v4 += 8;
    v13 = *(v4 - 5) | ((*(v4 - 6) | ((v10 | (v11 << 8)) << 8)) << 8);
    v14 = *(v4 - 1) | ((*(v4 - 2) | ((*(v4 - 3) | (v12 << 8)) << 8)) << 8);
    v15 = v7 ^ v14 ^ v9 ^ v13;
    v16 = v9 ^ v13 ^ (__ROR4__(v15 ^ 0xAC987321, 22) + 4991 * __ROR4__((v15 ^ 0xAC987321) + 1419157410, 27));
    v17 = (43881 * __ROR4__(v16 + 133239679, 9) - __ROR4__(v16, 30)) ^ v15;
    v18 = v16 ^ (24670 * (v17 ^ 0xAC987321) - 123127970 - ((v17 ^ 0xAC987321) >> 13));
    v19 = (2033 * __ROR4__(v18 ^ 0xAB69, 26) - __ROR4__(v18, 30)) ^ v17;
    v20 = v18 ^ (133239679 - (v19 ^ 0x7F1137F));
    v21 = (43881 * (v20 ^ 0x137F)) ^ __ROR4__(v20, 6) ^ v19;
    v22 = v20 ^ (__ROR4__(v21 ^ 0xAC987321, 30) + 24670 * __ROR4__((v21 ^ 0xAC987321) + 133239679, 15));
    v23 = (2033 * __ROR4__(v22 + 1419157410, 14) - __ROR4__(v22, 24)) ^ v21;
    v24 = v22 ^ __ROR4__(v23 ^ 0xAC987321, 10) ^ (4991 * __ROR4__(v23 ^ 0x7F1137F, 12));
    v25 = (v24 >> 10) ^ (43881 * (v24 ^ 0x7F1)) ^ v23;
    v26 = v24 ^ (2033 * __ROR4__(~(v25 ^ 0xAC987321), 5) + 50154110);
    v27 = (v26 - 2033) ^ v25;
    v28 = v26 ^ (((v27 ^ 0x7F1137Fu) >> 2) + 4991 * __ROR4__(v27 ^ 0x7F1148E, 30));
    v29 = (__ROR4__(v28, 25) + 43881 * __ROR4__(v28 - 133239679, 6)) ^ v27;
    v30 = v28 ^ (24670 * (v29 ^ 0x7F10000) + __ROR4__(v29 ^ 0x7F1137F, 9));
    v31 = (__ROR4__(v30, 25) + 2033 * __ROR4__(v30 ^ 0xAB69, 27)) ^ v29;
    v32 = v30 ^ v31;
    v33 = (4991 * __ROR4__(v30 ^ v31 ^ 0xAB69605E, 3) - 219010071) ^ v31;
    v34 = (24670 * __ROR4__((v33 ^ 0x7F1137F) - 133239679, 1) - __ROR4__(v33 ^ 0x7F1137F, 6)) ^ v32;
    v35 = (__ROR4__(v34 ^ 0xAB69605E, 18) + 2033 * __ROR4__((v34 ^ 0xAB69605E) - 1419157410, 29)) ^ v33;
    v36 = (4991 * __ROR4__((v35 ^ 0x7F1137F) - 1419157410, 17) - __ROR4__(v35 ^ 0x7F1137F, 14)) ^ v34;
    v37 = ((v36 ^ 0xAB69605F) >> 3) ^ (43881 * (v36 ^ 0xAB690000)) ^ v35;
    v7 = v5 ^ v37 ^ 0x7F1137F;
    v5 = v14;
    v38 = v8 ^ __ROR4__(v37 ^ 0x7F1137F, 30) ^ (24670 * __ROR4__(v37, 28)) ^ v36;
    v8 = v13;
    v9 = v38 ^ 0xAB69605E;
    *((_BYTE *)v3 + 3) = v9;
    *((_BYTE *)v3 + 7) = v7;
    *((_BYTE *)v3 + 2) = __ROR4__(v9, 8);
    *((_BYTE *)v3 + 6) = __ROR4__(v7, 8);
    *((_BYTE *)v3 + 1) = __ROR4__(v9, 16);
    *((_BYTE *)v3 + 5) = __ROR4__(v7, 16);
    *(_BYTE *)v3 = __ROR4__(v9, 24);
    *((_BYTE *)v3 + 4) = __ROR4__(v7, 24);
    v3 += 4;
    --v6;
  }
  while ( v6 );
  v39 = lpModuleName;
  v40 = 0LL;
  v41 = 0;
  do
    v41 ^= *((_BYTE *)lpModuleName + v40++);
  while ( v40 < 0x338 );
  if ( v41 == 64 )
  {
    LODWORD(v1244) = 0;
    LODWORD(v1231) = 0;
    v44 = 0;
    *((_BYTE *)lpModuleName + 823) = 0;
    v45 = 0;
    v46 = v39;
    memset_0(&unk_1400E0D70, 0, 0x60uLL);
    while ( 1 )
    {
      v47 = (WCHAR *)v39;
      if ( !*(_BYTE *)v46 )
        break;
      v48 = -1LL;
      do
        ++v48;
      while ( v46[v48] );
      v49 = (HMODULE *)((char *)&unk_1400E0D70 + 24 * v45);
      if ( !GetModuleHandleExW(0, v46, v49) )
      {
        v44 = -1073741702;
        v47 = (WCHAR *)v39;
        break;
      }
      v50 = &v46[v48];
      if ( *(_WORD *)*v49 == 23117
        && (v51 = *((int *)*v49 + 15), (unsigned int)v51 < 0x10000000)
        && (v52 = (char *)*v49 + v51, v52 >= (char *)*v49)
        && *(_DWORD *)v52 == 17744 )
      {
        if ( ((*((_WORD *)v52 + 12) - 267) & 0xFEFF) != 0 )
        {
          v44 = -1073741811;
        }
        else
        {
          v44 = 0;
          *(_QWORD *)((char *)&unk_1400E0D70 + 24 * v45 + 12) = *((_QWORD *)v52 + 17);
          *((_DWORD *)&unk_1400E0D70 + 6 * v45 + 2) = *((_DWORD *)v52 + 20);
        }
      }
      else
      {
        v44 = -1073741701;
      }
      v53 = *(_DWORD *)(v50 + 1);
      v46 = v50 + 3;
      v54 = v1244;
      v55 = 0;
      LODWORD(v1243) = v53;
      while ( v55 < v53 )
      {
        v56 = -1LL;
        do
          ++v56;
        while ( *((_BYTE *)v46 + v56) );
        if ( v44 >= 0 )
        {
          ProcAddress = GetProcAddress(*v49, (LPCSTR)v46);
          v47 = (WCHAR *)v39;
          if ( !ProcAddress )
            goto LABEL_39;
          v54 = v1244;
          v53 = (unsigned int)v1243;
          off_1400DCBC0[(unsigned int)v1244] = ProcAddress;
        }
        ++v54;
        v46 = (const WCHAR *)((char *)v46 + v56 + 1);
        LODWORD(v1244) = v54;
        ++v55;
      }
      v45 = (_DWORD)v1231 + 1;
      LODWORD(v1231) = (_DWORD)v1231 + 1;
    }
LABEL_39:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v47);
    if ( v44 < 0 )
      goto LABEL_11;
    v1 = dword_1400E1458;
LABEL_41:
    dword_1400E1458 = v1 + 1;
    goto LABEL_42;
  }
  MemoryFree((void *)lpModuleName);
LABEL_11:
  for ( i = 0LL; i != 4; ++i )
  {
    v43 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i);
    if ( v43 )
      FreeLibrary(v43);
  }
  memset_0(&unk_1400E0D70, 0, 0x60uLL);
  memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
LABEL_42:
  _InterlockedExchange(&dword_1400E145C, 0);
  v59 = 0LL;
  kk = 0LL;
  v60 = 0LL;
  pcchLength = 0LL;
  v61 = 0;
  if ( !NtCurrentPeb()->SessionId )
  {
    LastError = 0;
    goto LABEL_91;
  }
  v62 = 0;
  v63 = off_1400DCCD0[0]();
  if ( !v63 )
  {
LABEL_44:
    LastError = GetLastError();
    v65 = LastError < 0;
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
      v65 = LastError < 0;
    }
    if ( !v65 )
      LastError = -2147467259;
    goto LABEL_92;
  }
  v1272 = 0;
  v66 = 0LL;
  v1245 = 0LL;
  for ( j = 0LL; ; v1245 = (size_t)j )
  {
    if ( ((unsigned int (__fastcall *)(__int64, __int64, void *, __int64, unsigned int *))off_1400DCCF0[0])(
           v63,
           2LL,
           j,
           v66,
           &v1272) )
    {
      kk = j;
      LastError = 0;
      v59 = (const wchar_t *)j;
      goto LABEL_61;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
      break;
    if ( j )
      goto LABEL_56;
    j = (void *)WlSecureDesktop_midl_user_allocate(v1272);
    if ( !j )
    {
      LastError = -2147024882;
LABEL_61:
      v1245 = 0LL;
      goto LABEL_62;
    }
    v66 = v1272;
  }
  if ( !LastError )
  {
LABEL_56:
    LastError = -2147467259;
    goto LABEL_62;
  }
  if ( LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_62:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1245);
  if ( LastError >= 0 )
  {
    v68 = off_1400DCCE8[0];
    CurrentThreadId = GetCurrentThreadId();
    v70 = ((__int64 (__fastcall *)(_QWORD))v68)(CurrentThreadId);
    if ( !v70 )
      goto LABEL_44;
    v1277 = 0;
    v71 = 0LL;
    v1245 = 0LL;
    for ( k = 0LL; ; v1245 = k )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, size_t, __int64, unsigned int *))off_1400DCCF0[0])(
             v70,
             2LL,
             k,
             v71,
             &v1277) )
      {
        pcchLength = k;
        LastError = 0;
        v60 = (const wchar_t *)k;
        goto LABEL_76;
      }
      LastError = GetLastError();
      if ( LastError != 122 )
        break;
      if ( k )
        goto LABEL_71;
      k = WlSecureDesktop_midl_user_allocate(v1277);
      if ( !k )
      {
        LastError = -2147024882;
LABEL_76:
        v1245 = 0LL;
        goto LABEL_77;
      }
      v71 = v1277;
    }
    if ( !LastError )
    {
LABEL_71:
      LastError = -2147467259;
      goto LABEL_77;
    }
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_77:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v1245);
    if ( LastError >= 0 )
    {
      if ( v59 && !wcscmp_0(v59, L"WinSta0") && v60 && !wcscmp_0(v60, L"Default") )
      {
        Buffer = 0;
        CurrentProcess = GetCurrentProcess();
        if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSystemCallFilterPolicy, &Buffer, 4uLL) )
        {
          LastError = GetLastError();
          v74 = LastError < 0;
          if ( LastError > 0 )
          {
            LastError = (unsigned __int16)LastError | 0x80070000;
            v74 = LastError < 0;
          }
          if ( !v74 )
            LastError = -2147467259;
          goto LABEL_92;
        }
        if ( (Buffer & 0xF) == 0 )
          v61 = 1;
      }
LABEL_91:
      v62 = v61;
    }
  }
LABEL_92:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&pcchLength);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&kk);
  v75 = 0;
  if ( LastError >= 0 )
    v75 = v62;
  v1238 = v75;
  v76 = (int *)LocalAlloc(0x40u, 4uLL);
  *(_QWORD *)&dwBytes[1] = v76;
  if ( !v76 )
  {
    v77 = -2147024882;
    v76 = 0LL;
    v78 = 0LL;
    v79 = 0;
    goto LABEL_1605;
  }
  v1265 = (SIZE_T)v76;
  *(_OWORD *)Src = 0LL;
  v1240 = 0LL;
  lpMem = 0LL;
  v80 = GetProcessHeap();
  v81 = HeapAlloc(v80, 8u, 0xA0uLL);
  v1252 = -805306345;
  v1247 = v81;
  v82 = v81;
  if ( !v81 )
  {
    v77 = -1073741801;
    LODWORD(v1233) = -1073741801;
    v83 = 0;
LABEL_111:
    v1229 = 0;
    goto LABEL_112;
  }
  *v81 = xmmword_1400DFA70;
  v81[1] = xmmword_1400DFA80;
  v81[2] = xmmword_1400DFA90;
  v81[3] = xmmword_1400DFAA0;
  v81[4] = xmmword_1400DFAB0;
  v81[5] = xmmword_1400DFAC0;
  v81[6] = xmmword_1400DFAD0;
  v81[7] = xmmword_1400DFAE0;
  v81[8] = xmmword_1400DFAF0;
  v81[9] = xmmword_1400DFB00;
  v84 = GetProcessHeap();
  v85 = (WCHAR *)HeapAlloc(v84, 8u, 8uLL);
  lpModuleName = v85;
  if ( !v85 )
  {
    v77 = -1073741801;
    LODWORD(v1233) = -1073741801;
    v83 = 0;
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    goto LABEL_112;
  }
  v83 = 0;
  v1229 = 0;
  *(_QWORD *)v85 = qword_1400DF9B0;
  v1240 = v85;
  v1254 = __rdtsc();
  dwBytes[0] = 0;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(4LL, 4LL, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
  {
LABEL_110:
    *(_QWORD *)&dwBytes[1] = v76;
    v1240 = v86;
    goto LABEL_111;
  }
  v87 = RtlUIntAdd(0LL, (unsigned int)v1231, dwBytes);
  v77 = v87 | 0x10000000;
  LODWORD(v1233) = v87 | 0x10000000;
  if ( v87 < 0 )
  {
    v1229 = 0;
LABEL_615:
    *(_QWORD *)&dwBytes[1] = v76;
    v1240 = v89;
    goto LABEL_112;
  }
  LODWORD(v1231) = v88;
  LODWORD(v1233) = RtlUIntAdd(v90, 160LL, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_110;
  v91 = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  v77 = v91 | 0x10000000;
  LODWORD(v1233) = v91 | 0x10000000;
  if ( v91 < 0 )
    goto LABEL_110;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(v92, v92 + 4, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_110;
  v93 = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  v77 = v93 | 0x10000000;
  LODWORD(v1233) = v93 | 0x10000000;
  if ( v93 < 0 )
    goto LABEL_110;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(v94, v94 + 4, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_110;
  v95 = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  v77 = v95 | 0x10000000;
  LODWORD(v1233) = v95 | 0x10000000;
  if ( v95 < 0 )
    goto LABEL_110;
  pcchLength = 0LL;
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
  {
    v77 = -1073741762;
    LODWORD(v1233) = -1073741762;
    goto LABEL_110;
  }
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(v96, (unsigned int)(2 * (pcchLength + 1)), &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_110;
  v103 = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  v77 = v103 | 0x10000000;
  LODWORD(v1233) = v103 | 0x10000000;
  if ( v103 < 0 )
    goto LABEL_110;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(v104, v104, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_110;
  v105 = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  v77 = v105 | 0x10000000;
  LODWORD(v1233) = v105 | 0x10000000;
  if ( v105 < 0 )
    goto LABEL_110;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(v106, v106, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_110;
  v107 = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  v77 = v107 | 0x10000000;
  LODWORD(v1233) = v107 | 0x10000000;
  if ( v107 < 0 )
    goto LABEL_615;
  HIDWORD(Src[0]) = dwBytes[0];
  v108 = dwBytes[0];
  v109 = GetProcessHeap();
  v110 = HeapAlloc(v109, 8u, v108);
  if ( !v110 )
  {
    v77 = -1073741801;
    v1229 = 0;
    v111 = (void *)lpModuleName;
    LODWORD(v1233) = -1073741801;
    *(_QWORD *)&dwBytes[1] = v76;
LABEL_135:
    v75 = v1238;
    v1240 = v111;
    goto LABEL_112;
  }
  v1234 = 0;
  Src[1] = v110;
  LODWORD(v1259) = 0;
  LODWORD(Src[0]) = 0;
  v1258 = 0LL;
  *(_QWORD *)&dwBytes[1] = v76;
  pcchLength = (size_t)v110;
  LODWORD(v1233) = RtlULongLongAdd(v110, 4LL, &v1259);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_609;
  *(_QWORD *)&dwBytes[1] = v76;
  v1229 = 0;
  if ( v113 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
  {
LABEL_138:
    v77 = -1073741789;
    LODWORD(v1233) = -1073741789;
LABEL_610:
    v75 = v1238;
    goto LABEL_611;
  }
  v114 = v1259;
  *v113 = v112;
  *v114 = 0;
  v115 = (unsigned int *)Src[1];
  v116 = LODWORD(Src[0]) + 1;
  LODWORD(v1259) = 0;
  ++LODWORD(Src[0]);
  v1258 = 0LL;
  if ( Src[1] )
  {
    v1229 = 0;
    v117 = 0;
    *(_QWORD *)&dwBytes[1] = v76;
    pcchLength = (size_t)Src[1];
    while ( v117 < v116 )
    {
      v118 = *v115;
      LODWORD(v1231) = 0;
      LODWORD(v1233) = RtlUIntAdd(4LL, v118, &v1231);
      v77 = v1233;
      if ( (v1233 & 0x80000000) != 0LL )
        goto LABEL_607;
      LODWORD(v1233) = RtlULongLongAdd(v119, (unsigned int)v1231, &pcchLength);
      v77 = v1233;
      if ( (v1233 & 0x80000000) != 0LL )
        goto LABEL_608;
      v115 = (unsigned int *)pcchLength;
      ++v117;
    }
    LODWORD(v1233) = RtlULongLongAdd(v115, 4LL, &v1259);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
    {
LABEL_607:
      *(_QWORD *)&dwBytes[1] = v76;
      v1229 = 0;
      goto LABEL_608;
    }
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    if ( v120 + 41 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v77 = -1073741789;
      LODWORD(v1233) = -1073741789;
      goto LABEL_608;
    }
    v121 = v1259;
    *v120 = 160;
    *v121 = *v82;
    v121[1] = v82[1];
    v121[2] = v82[2];
    v121[3] = v82[3];
    v121[4] = v82[4];
    v121[5] = v82[5];
    v121[6] = v82[6];
    v121[7] = v82[7];
    v121[8] = v82[8];
    v121[9] = v82[9];
  }
  else
  {
    LODWORD(v1231) = 0;
    LODWORD(v1233) = RtlUIntAdd(4LL, 160LL, &v1231);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_608;
    LODWORD(v1233) = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1231, (char *)Src + 4);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_608;
  }
  v122 = (unsigned int *)Src[1];
  v123 = LODWORD(Src[0]) + 1;
  LODWORD(v1259) = 0;
  ++LODWORD(Src[0]);
  v1258 = 0LL;
  if ( Src[1] )
  {
    v1229 = 0;
    v124 = 0;
    *(_QWORD *)&dwBytes[1] = v76;
    pcchLength = (size_t)Src[1];
    while ( v124 < v123 )
    {
      v125 = *v122;
      LODWORD(v1231) = 0;
      LODWORD(v1233) = RtlUIntAdd(4LL, v125, &v1231);
      v77 = v1233;
      if ( (v1233 & 0x80000000) != 0LL )
        goto LABEL_609;
      LODWORD(v1233) = RtlULongLongAdd(v126, (unsigned int)v1231, &pcchLength);
      v77 = v1233;
      if ( (v1233 & 0x80000000) != 0LL )
        goto LABEL_610;
      v122 = (unsigned int *)pcchLength;
      ++v124;
    }
    LODWORD(v1233) = RtlULongLongAdd(v122, 4LL, &v1259);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_609;
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    if ( v127 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
      goto LABEL_138;
    v128 = v1259;
    *v127 = 8;
    *v128 = *(_QWORD *)v1240;
  }
  else
  {
    LODWORD(v1231) = 0;
    LODWORD(v1233) = RtlUIntAdd(4LL, 8LL, &v1231);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_610;
    LODWORD(v1233) = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1231, (char *)Src + 4);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_610;
  }
  v129 = 0;
  v130 = (unsigned int *)Src[1];
  v131 = LODWORD(Src[0]) + 1;
  LODWORD(v1259) = 0;
  ++LODWORD(Src[0]);
  v1258 = 0LL;
  if ( Src[1] )
  {
    v1229 = 0;
    *(_QWORD *)&dwBytes[1] = v76;
    pcchLength = (size_t)Src[1];
    while ( 1 )
    {
      LODWORD(v1243) = v129;
      if ( v129 >= v131 )
        break;
      v133 = *v130;
      LODWORD(v1231) = 0;
      LODWORD(v1233) = RtlUIntAdd(4LL, v133, &v1231);
      v77 = v1233;
      if ( (v1233 & 0x80000000) != 0LL )
        goto LABEL_605;
      LODWORD(v1233) = RtlULongLongAdd(v134, (unsigned int)v1231, &pcchLength);
      v77 = v1233;
      if ( (v1233 & 0x80000000) != 0LL )
        goto LABEL_606;
      v130 = (unsigned int *)pcchLength;
      v129 = (_DWORD)v1243 + 1;
    }
    LODWORD(v1233) = RtlULongLongAdd(v130, 4LL, &v1259);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
    {
LABEL_605:
      *(_QWORD *)&dwBytes[1] = v76;
      v1229 = 0;
      goto LABEL_606;
    }
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    if ( v135 + 3 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v77 = -1073741789;
      LODWORD(v1233) = -1073741789;
      goto LABEL_606;
    }
    v136 = v1259;
    v137 = v1254;
    *v135 = 8;
    *v136 = v137;
  }
  else
  {
    LODWORD(v1231) = 0;
    LODWORD(v1233) = RtlUIntAdd(4LL, 8LL, &v1231);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL
      || (LODWORD(v1233) = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1231, (char *)Src + 4),
          v77 = v1233,
          (v1233 & 0x80000000) != 0LL) )
    {
LABEL_606:
      v1240 = v132;
LABEL_608:
      v75 = v1238;
      goto LABEL_611;
    }
  }
  v1245 = 0LL;
  ++LODWORD(Src[0]);
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &v1245) < 0 )
  {
    v77 = -1073741762;
LABEL_603:
    LODWORD(v1233) = v77;
    goto LABEL_604;
  }
  LODWORD(v1233) = RtlULongLongAdd(v1245, 1LL, &v1245);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_604;
  LODWORD(v1259) = 0;
  v1258 = 0LL;
  LODWORD(Size) = 2 * v1245;
  if ( !(2 * (_DWORD)v1245) )
  {
    v77 = -1073741811;
    goto LABEL_603;
  }
  v140 = Src[1];
  if ( !Src[1] )
  {
    LODWORD(v1231) = 0;
    LODWORD(v1233) = RtlUIntAdd(4LL, (unsigned int)(2 * v1245), &v1231);
    v77 = v1233;
    if ( (v1233 & 0x80000000) == 0LL )
    {
      v141 = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1231, (char *)Src + 4);
      v139 = (unsigned int)Src[0];
      v77 = v141;
      LODWORD(v1233) = v141;
      if ( v141 >= 0 )
      {
LABEL_184:
        LODWORD(Src[0]) = ++v139;
        goto LABEL_196;
      }
      goto LABEL_195;
    }
LABEL_604:
    v75 = v1238;
    v1240 = v138;
    goto LABEL_611;
  }
  pcchLength = (size_t)Src[1];
  for ( m = 0; ; m = (_DWORD)v1243 + 1 )
  {
    LODWORD(v1243) = m;
    if ( m >= v139 )
      break;
    v143 = (unsigned int)*v140;
    LODWORD(v1231) = 0;
    LODWORD(v1233) = RtlUIntAdd(4LL, v143, &v1231);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_190;
    LODWORD(v1233) = RtlULongLongAdd(v140, (unsigned int)v1231, &pcchLength);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_195;
    v140 = (_DWORD *)pcchLength;
  }
  LODWORD(v1233) = RtlULongLongAdd(v140, 4LL, &v1259);
  v77 = v1233;
  if ( (v1233 & 0x80000000) == 0LL )
  {
    v144 = (unsigned int)Size;
    if ( (char *)v140 + (unsigned int)Size + 4 > (char *)Src[1] + HIDWORD(Src[0]) )
    {
      v77 = -1073741789;
      goto LABEL_603;
    }
    v145 = v1259;
    *v140 = Size;
    memcpy_0(v145, L"ContentDeliveryManager-License-ContentDeliveryAllowed", v144);
    v139 = (unsigned int)Src[0];
    goto LABEL_184;
  }
LABEL_195:
  if ( v77 < 0 )
  {
LABEL_190:
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    goto LABEL_604;
  }
LABEL_196:
  v146 = (unsigned int *)Src[1];
  LODWORD(v1259) = 0;
  v1258 = 0LL;
  v1229 = 0;
  *(_QWORD *)&dwBytes[1] = v76;
  if ( !Src[1] )
  {
    LODWORD(v1231) = 0;
    LODWORD(v1233) = RtlUIntAdd(4LL, 4LL, &v1231);
    v77 = v1233;
    if ( (v1233 & 0x80000000) == 0LL )
    {
      LODWORD(v1233) = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1231, (char *)Src + 4);
      v77 = v1233;
      *(_QWORD *)&dwBytes[1] = v76;
      v1229 = 0;
      if ( (v1233 & 0x80000000) != 0LL )
        goto LABEL_610;
      v75 = v1238;
      goto LABEL_208;
    }
LABEL_609:
    v1229 = 0;
    *(_QWORD *)&dwBytes[1] = v76;
    goto LABEL_610;
  }
  pcchLength = (size_t)Src[1];
  for ( n = 0; n < v139; ++n )
  {
    v148 = *v146;
    LODWORD(v1231) = 0;
    LODWORD(v1233) = RtlUIntAdd(4LL, v148, &v1231);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_609;
    LODWORD(v1233) = RtlULongLongAdd(v149, (unsigned int)v1231, &pcchLength);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_610;
    v146 = (unsigned int *)pcchLength;
  }
  LODWORD(v1233) = RtlULongLongAdd(v146, 4LL, &v1259);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_609;
  *(_QWORD *)&dwBytes[1] = v76;
  v1229 = 0;
  if ( v150 + 2 > (_DWORD *)((char *)Src[1] + HIDWORD(Src[0])) )
    goto LABEL_138;
  v152 = v1259;
  v75 = v1238;
  *v150 = v151;
  *v152 = v75;
LABEL_208:
  v153 = 0;
  v154 = (unsigned int *)Src[1];
  v155 = LODWORD(Src[0]) + 1;
  LODWORD(v1259) = 0;
  ++LODWORD(Src[0]);
  v1258 = 0LL;
  if ( Src[1] )
  {
    v1229 = 0;
    *(_QWORD *)&dwBytes[1] = v76;
    pcchLength = (size_t)Src[1];
    while ( 1 )
    {
      LODWORD(v1243) = v153;
      if ( v153 >= v155 )
        break;
      v157 = *v154;
      LODWORD(v1231) = 0;
      LODWORD(v1233) = RtlUIntAdd(4LL, v157, &v1231);
      v77 = v1233;
      if ( (v1233 & 0x80000000) != 0LL )
        goto LABEL_601;
      LODWORD(v1233) = RtlULongLongAdd(v158, (unsigned int)v1231, &pcchLength);
      v77 = v1233;
      if ( (v1233 & 0x80000000) != 0LL )
        goto LABEL_611;
      v154 = (unsigned int *)pcchLength;
      v153 = (_DWORD)v1243 + 1;
    }
    LODWORD(v1233) = RtlULongLongAdd(v154, 4LL, &v1259);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
    {
LABEL_601:
      *(_QWORD *)&dwBytes[1] = v76;
      v1229 = 0;
      goto LABEL_611;
    }
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    if ( v159 + 2 > (unsigned int *)((char *)Src[1] + HIDWORD(Src[0])) )
    {
      v77 = -1073741789;
      LODWORD(v1233) = -1073741789;
      goto LABEL_611;
    }
    v160 = v1259;
    *v159 = v156;
    *v160 = v156;
  }
  else
  {
    LODWORD(v1231) = 0;
    LODWORD(v1233) = RtlUIntAdd(4LL, 4LL, &v1231);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL
      || (LODWORD(v1233) = RtlUIntAdd(HIDWORD(Src[0]), (unsigned int)v1231, (char *)Src + 4),
          v77 = v1233,
          (v1233 & 0x80000000) != 0LL) )
    {
LABEL_611:
      if ( v77 < 0 )
        goto LABEL_112;
      goto LABEL_612;
    }
  }
  ++LODWORD(Src[0]);
  LODWORD(v1231) = 0;
  v77 = RtlUIntAdd(v156, v156, &v1231);
  LODWORD(v1233) = v77;
  if ( v77 < 0 )
    goto LABEL_611;
  dwBytes[0] = (_DWORD)v1231;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(v161, 8LL, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_611;
  v77 = RtlUIntAdd(v162, (unsigned int)v1231, dwBytes);
  LODWORD(v1233) = v77;
  if ( v77 < 0 )
    goto LABEL_611;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(v163, v163, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_611;
  v77 = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  LODWORD(v1233) = v77;
  if ( v77 < 0 )
    goto LABEL_611;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(v164, v164, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_611;
  v77 = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  LODWORD(v1233) = v77;
  if ( v77 < 0 )
    goto LABEL_611;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(v165, v165, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_611;
  LODWORD(v1233) = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_611;
  LODWORD(v1231) = 0;
  LODWORD(v1233) = RtlUIntAdd(4LL, 4LL, &v1231);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_611;
  LODWORD(v1233) = RtlUIntAdd(dwBytes[0], (unsigned int)v1231, dwBytes);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_611;
  v167 = (unsigned int)v166;
  v1229 = 0;
  *(_QWORD *)&dwBytes[1] = v76;
  v1237 = v166;
  lpModuleName = (LPCWSTR)__rdtsc();
  LODWORD(v1244) = (_DWORD)v166;
  v1269 = 8;
  v170 = RtlUIntAdd((unsigned int)((_DWORD)v166 + 8), HIDWORD(Src[0]), &v1269);
  if ( v170 < 0 )
  {
    dwBytes[0] = v168;
    goto LABEL_243;
  }
  v171 = (v1269 + 7) & 0xFFFFFFF8;
  if ( v171 < v1269 )
  {
    v77 = -805306219;
    LODWORD(v1233) = -805306219;
LABEL_248:
    v111 = v1240;
    goto LABEL_135;
  }
  v1269 = (v1269 + 7) & 0xFFFFFFF8;
  v172 = v171;
  v173 = GetProcessHeap();
  v1253 = HeapAlloc(v173, 8u, v172);
  v167 = (size_t)v1253;
  if ( !v1253 )
  {
    v77 = -805306345;
    *(_QWORD *)&dwBytes[1] = v76;
    LODWORD(v1233) = -805306345;
    v1229 = 0;
    goto LABEL_248;
  }
  *(_DWORD *)v1253 = Src[0];
  v1245 = v167;
  v170 = RtlULongLongAdd(v167, 4LL, &v1245);
  if ( v170 < 0 )
  {
LABEL_241:
    v1229 = 0;
    *(_QWORD *)&dwBytes[1] = v76;
    v176 = GetProcessHeap();
    HeapFree(v176, 0, (LPVOID)v167);
    v167 = (size_t)v1237;
    v169 = (unsigned int)v1237;
    goto LABEL_244;
  }
  v175 = v1245;
  *(_DWORD *)v1245 = HIDWORD(Src[0]);
  v170 = RtlULongLongAdd(v175, v174, &v1245);
  if ( v170 < 0 )
  {
    v167 = (size_t)v1253;
    goto LABEL_241;
  }
  *(_QWORD *)(v1269 + v167 - 8) = lpModuleName;
  memcpy_0((void *)v1245, Src[1], HIDWORD(Src[0]));
  v169 = v1269;
  LODWORD(v1244) = v1269;
  v1237 = (LPVOID)v167;
LABEL_243:
  v1229 = 0;
  *(_QWORD *)&dwBytes[1] = v76;
LABEL_244:
  v77 = v170 | 0x10000000;
  v1241 = 0;
  LODWORD(v1233) = v77;
  v177 = 0LL;
  v1260 = 0LL;
  v1239 = 0LL;
  v1242 = 0LL;
  v1248 = 0LL;
  v1255 = 0LL;
  if ( v77 < 0 )
  {
LABEL_444:
    v167 = (size_t)v1237;
    goto LABEL_445;
  }
  if ( !v167 )
  {
    v77 = -805306355;
    LODWORD(v1233) = -805306355;
LABEL_247:
    v82 = v1247;
    goto LABEL_248;
  }
  if ( !v169
    || (v178 = v169,
        kk = (LPVOID)v169,
        v1233 = v169 + 8LL,
        v179 = WlSecureDesktop_midl_user_allocate(v1233),
        v180 = 0,
        pcchLength = v179,
        (v181 = v179) == 0) )
  {
    v77 = -805306367;
    goto LABEL_516;
  }
  v182 = 0;
  v1229 = 0;
  v183 = 0LL;
  v1235 = 0;
  *(_QWORD *)&dwBytes[1] = v76;
  v1256 = 0LL;
  if ( (_DWORD)v1244 )
  {
    do
    {
      v182 ^= *(_BYTE *)(v183 + v167);
      ++v183;
    }
    while ( v183 < v178 );
    v1235 = v182;
  }
  v1245 = v181;
  v184 = (unsigned __int8 *)v167;
  v1262 = (void *)0xC81ECB17B1B54A58LL;
  v185 = (unsigned __int8)kk & 7;
  if ( ((unsigned __int8)kk & 7) != 0 )
  {
    LODWORD(v1244) = 0;
    v186 = 0;
    LODWORD(v1261) = 0;
    v187 = 0;
    v188 = 0;
    do
    {
      v189 = *v184++;
      LODWORD(v1231) = 8 * v188;
      if ( v188 >= 4 )
        v186 |= v189 << (56 - (_BYTE)v1231);
      else
        v187 |= v189 << (24 - (_BYTE)v1231);
      ++v188;
    }
    while ( (int)v188 < v185 );
    LODWORD(v1261) = v187;
    LODWORD(v1244) = v186;
    v180 = v187 ^ 0xB17A307A;
    v190 = v186 ^ 0x42F6B18D;
    v191 = 0;
    v192 = v180;
    v193 = v186 ^ 0x42F6B18D;
    if ( ((unsigned __int8)kk & 7) != 0 )
    {
      v194 = v1245;
      do
      {
        lpModuleName = (LPCWSTR)(v194 + 1);
        if ( v191 >= 4 )
        {
          v193 = __ROR4__(v193, 24);
          v195 = v193;
        }
        else
        {
          v192 = __ROR4__(v192, 24);
          v195 = v192;
        }
        *(_BYTE *)v194 = v195;
        ++v191;
        v194 = (size_t)lpModuleName;
      }
      while ( (int)v191 < v185 );
      v1245 = (size_t)lpModuleName;
    }
    if ( (unsigned int)v185 <= 4 )
    {
      v196 = 0;
      if ( (unsigned int)v185 < 4 )
        v180 = v180 >> (32 - 8 * v185) << (32 - 8 * v185);
    }
    else
    {
      v196 = v190 >> (64 - 8 * v185) << (64 - 8 * v185);
    }
  }
  else
  {
    v196 = -1;
    LODWORD(v1261) = 0;
    LODWORD(v1244) = 0;
  }
  if ( (unsigned __int64)kk >> 3 )
  {
    v197 = (_BYTE *)v1245;
    v198 = (unsigned __int64)kk >> 3;
    v199 = v1244;
    LODWORD(v1243) = 19032;
    LODWORD(v1231) = WORD1(v1262);
    LODWORD(Size) = HIWORD(v1262);
    v200 = (int)v1261;
    do
    {
      v201 = v184[1];
      v202 = *v184;
      v203 = v184[4];
      v184 += 8;
      v204 = *(v184 - 5) | ((*(v184 - 6) | ((v201 | (v202 << 8)) << 8)) << 8);
      v205 = *(v184 - 1) | ((*(v184 - 2) | ((*(v184 - 3) | (v203 << 8)) << 8)) << 8);
      v206 = v196 ^ v205;
      v207 = (v196 ^ v205) - 19032;
      v208 = __ROR4__(v180 ^ v204 ^ v207, 15);
      v209 = v180 ^ v204 ^ HIDWORD(v1262) ^ v207;
      v210 = v206 ^ (__ROR4__(v209, 7) + WORD1(v1262) * v208);
      v211 = v209 ^ (WORD2(v1262) * __ROR4__(v210 - 1313519016, 9) - __ROR4__(v210, 10));
      v212 = v210 ^ (__ROR4__(v211, 27) + HIWORD(v1262) * __ROR4__(WORD2(v1262) ^ v211, 28));
      v213 = HIDWORD(v1262);
      v214 = v211 ^ (HIDWORD(v1262) - (v212 ^ 0xB1B54A58));
      v215 = v212 ^ (WORD1(v1262) * (v214 - 19032) - (v214 >> 6));
      v216 = v214 ^ (19032 * (WORD2(v1262) ^ __ROR4__(v215, 15)));
      v217 = v215 ^ (WORD2(v1262) * (Size + __ROR4__(~v216, 3)));
      v218 = v216 ^ (v217 - HIDWORD(v1262) - 19032);
      v219 = v217 ^ ((_DWORD)v1231 * (v218 ^ HIWORD(v1262))) ^ __ROR4__(v218, 10);
      v220 = v218 ^ __ROR4__(v219, 3) ^ (WORD2(v1262) * __ROR4__(v219 ^ 0x4A58, 26));
      v221 = v219 ^ (19032 * (__ROR4__(v220, 15) - HIWORD(v1262)));
      v222 = v220 ^ (19032 * (v221 ^ HIWORD(v1262))) ^ ((v221 ^ (v221 >> 14)) >> 1) ^ (19032
                                                                                     * __ROR4__(v221 - WORD2(v1262), 29));
      v223 = v221 ^ (WORD1(v1262) * (v222 - WORD2(v1262)) - (v222 >> 13));
      v224 = v222 ^ __ROR4__(v223, 11) ^ (WORD2(v1262) * __ROR4__(-1313519016 - v223, 9));
      v225 = v223 ^ (v224 + 1313519016 - HIWORD(v1262));
      v226 = v224 ^ (19032 * ((unsigned int)v1231 ^ v225) - __ROR4__(v225, 7));
      v227 = v225 ^ (WORD1(v1262) * __ROR4__(v226 ^ HIWORD(v1262), 28) - __ROR4__(v226, 16));
      v228 = v226 ^ (__ROR4__(v227, 4) + WORD2(v1262) * __ROR4__(-1313519016 - v227, 10));
      v229 = v227 ^ __ROR4__(v228, 9) ^ (HIWORD(v1262) * __ROR4__(v228 + 1313519016, 4));
      v230 = v228 ^ (19032 * __ROR4__(v229 ^ HIDWORD(v1262), 24) - __ROR4__(v229, 30));
      v231 = v229 ^ (WORD1(v1262) * __ROR4__(HIDWORD(v1262) - v230, 11) - __ROR4__(v230, 12));
      v232 = v230 ^ (v231 >> 8) ^ (WORD2(v1262) * (WORD1(v1262) ^ v231));
      v180 = v200 ^ v232;
      v197[3] = v200 ^ v232;
      v196 = v213 ^ v199 ^ v232 ^ v231 ^ 0xB1B54A58;
      LOBYTE(v216) = __ROR4__(v200 ^ v232, 8);
      v200 = v204;
      v197[7] = v196;
      v199 = v205;
      v197[2] = v216;
      v197[6] = __ROR4__(v196, 8);
      v197[1] = __ROR4__(v180, 16);
      v197[5] = __ROR4__(v196, 16);
      *v197 = __ROR4__(v180, 24);
      v197[4] = __ROR4__(v196, 24);
      v197 += 8;
      --v198;
    }
    while ( v198 );
    v76 = *(int **)&dwBytes[1];
    v182 = v1235;
    v83 = 0;
    v177 = v1260;
    v167 = (size_t)v1237;
  }
  *(_QWORD *)((char *)kk + pcchLength) = v182;
  v233 = GetProcessHeap();
  kk = HeapAlloc(v233, 8u, 0x30uLL);
  v234 = kk;
  if ( kk )
  {
    *(_DWORD *)kk = v1233;
    v236 = GetProcessHeap();
    v237 = HeapAlloc(v236, 8u, (unsigned int)v1233);
    if ( !v237 )
      goto LABEL_281;
    v234[1] = v237;
    memcpy_0(v237, (const void *)pcchLength, (unsigned int)v1233);
    *((_DWORD *)v234 + 4) = 160;
    v238 = GetProcessHeap();
    v239 = HeapAlloc(v238, 8u, 0xA0uLL);
    if ( !v239 )
      goto LABEL_281;
    v234[3] = v239;
    *v239 = xmmword_1400DF9C0;
    v239[1] = xmmword_1400DF9D0;
    v239[2] = xmmword_1400DF9E0;
    v239[3] = xmmword_1400DF9F0;
    v239[4] = xmmword_1400DFA00;
    v239[5] = xmmword_1400DFA10;
    v239[6] = xmmword_1400DFA20;
    v239[7] = xmmword_1400DFA30;
    v239[8] = xmmword_1400DFA40;
    v239[9] = xmmword_1400DFA50;
    *((_DWORD *)v234 + 8) = 8;
    v240 = GetProcessHeap();
    v241 = HeapAlloc(v240, 8u, 8uLL);
    if ( v241 )
    {
      v234[5] = v241;
      *v241 = qword_1400DFA60;
      v1256 = v234;
      v235 = 0;
      v1237 = (LPVOID)v167;
      *(_QWORD *)&dwBytes[1] = v76;
      v1229 = 0;
      v177 = (const void **)v1256;
      v1256 = 0LL;
    }
    else
    {
LABEL_281:
      v235 = -1073741801;
      v242 = kk;
      v1237 = (LPVOID)v167;
      *(_QWORD *)&dwBytes[1] = v76;
      v1229 = 0;
      lpModuleName = (LPCWSTR)*((_QWORD *)kk + 1);
      if ( lpModuleName )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, (LPVOID)lpModuleName);
        v242 = kk;
        *((_QWORD *)kk + 1) = 0LL;
      }
      lpModuleName = (LPCWSTR)*((_QWORD *)v242 + 3);
      if ( lpModuleName )
      {
        v244 = GetProcessHeap();
        HeapFree(v244, 0, (LPVOID)lpModuleName);
        v242 = kk;
        *((_QWORD *)kk + 3) = 0LL;
      }
      lpModuleName = (LPCWSTR)*((_QWORD *)v242 + 5);
      if ( lpModuleName )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, (LPVOID)lpModuleName);
        *((_QWORD *)kk + 5) = 0LL;
      }
      v246 = GetProcessHeap();
      HeapFree(v246, 0, kk);
    }
  }
  else
  {
    v235 = -1073741801;
    v1237 = (LPVOID)v167;
  }
  v247 = GetProcessHeap();
  HeapFree(v247, 0, (LPVOID)pcchLength);
  v248 = v1256;
  if ( v1256 )
  {
    lpModuleName = (LPCWSTR)*((_QWORD *)v1256 + 1);
    if ( lpModuleName )
    {
      v249 = GetProcessHeap();
      HeapFree(v249, 0, (LPVOID)lpModuleName);
      v248 = v1256;
      *((_QWORD *)v1256 + 1) = 0LL;
    }
    lpModuleName = (LPCWSTR)*((_QWORD *)v248 + 3);
    if ( lpModuleName )
    {
      v250 = GetProcessHeap();
      HeapFree(v250, 0, (LPVOID)lpModuleName);
      v248 = v1256;
      *((_QWORD *)v1256 + 3) = 0LL;
    }
    lpModuleName = (LPCWSTR)*((_QWORD *)v248 + 5);
    if ( lpModuleName )
    {
      v251 = GetProcessHeap();
      HeapFree(v251, 0, (LPVOID)lpModuleName);
      *((_QWORD *)v1256 + 5) = 0LL;
    }
    v252 = GetProcessHeap();
    HeapFree(v252, 0, v1256);
  }
  v77 = v235 | 0x10000000;
  LODWORD(v1233) = v77;
  if ( v77 < 0 )
  {
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    goto LABEL_446;
  }
  v253 = *(unsigned int *)v177;
  LODWORD(v1243) = 0;
  LODWORD(v1233) = 4;
  v255 = RtlUIntAdd(4LL, v253, &v1233);
  if ( v255 < 0
    || (v255 = RtlUIntAdd((unsigned int)v1233, v254, &v1233), v255 < 0)
    || (v255 = RtlUIntAdd((unsigned int)v1233, *((unsigned int *)v177 + 4), &v1233), v255 < 0)
    || (v255 = RtlUIntAdd((unsigned int)v1233, v256, &v1233), v255 < 0)
    || (v255 = RtlUIntAdd((unsigned int)v1233, *((unsigned int *)v177 + 8), &v1233), v255 < 0) )
  {
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    goto LABEL_315;
  }
  v257 = v1233;
  v258 = GetProcessHeap();
  lpModuleName = (LPCWSTR)HeapAlloc(v258, 8u, v257);
  v259 = (WCHAR *)lpModuleName;
  if ( !lpModuleName )
  {
    v77 = -805306345;
LABEL_516:
    LODWORD(v1233) = v77;
    goto LABEL_517;
  }
  *(_DWORD *)lpModuleName = *(_DWORD *)v177;
  *(_QWORD *)&dwBytes[1] = v259;
  v255 = RtlULongLongAdd(v259, 4LL, &dwBytes[1]);
  if ( v255 < 0 )
    goto LABEL_312;
  memcpy_0(*(void **)&dwBytes[1], v177[1], *(unsigned int *)v177);
  v255 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], *(unsigned int *)v177, &dwBytes[1]);
  if ( v255 < 0 )
    goto LABEL_312;
  v260 = *(_QWORD *)&dwBytes[1];
  **(_DWORD **)&dwBytes[1] = *((_DWORD *)v177 + 4);
  v255 = RtlULongLongAdd(v260, 4LL, &dwBytes[1]);
  if ( v255 < 0
    || (memcpy_0(*(void **)&dwBytes[1], v177[3], *((unsigned int *)v177 + 4)),
        v255 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], *((unsigned int *)v177 + 4), &dwBytes[1]),
        v255 < 0)
    || (v261 = *(_QWORD *)&dwBytes[1],
        **(_DWORD **)&dwBytes[1] = *((_DWORD *)v177 + 8),
        v255 = RtlULongLongAdd(v261, 4LL, &dwBytes[1]),
        v255 < 0) )
  {
LABEL_312:
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    goto LABEL_313;
  }
  memcpy_0(*(void **)&dwBytes[1], v177[5], *((unsigned int *)v177 + 8));
  v262 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], *((unsigned int *)v177 + 8), &dwBytes[1]);
  *(_QWORD *)&dwBytes[1] = v76;
  v255 = v262;
  v1229 = 0;
  if ( v262 < 0 )
  {
LABEL_313:
    v167 = (size_t)v1237;
    v263 = GetProcessHeap();
    HeapFree(v263, 0, (LPVOID)lpModuleName);
    goto LABEL_316;
  }
  v1239 = v259;
  v167 = (size_t)v1237;
  LODWORD(v1243) = v1233;
LABEL_315:
  v1237 = (LPVOID)v167;
LABEL_316:
  v77 = v255 | 0x10000000;
  LODWORD(v1233) = v77;
  if ( v77 < 0 )
    goto LABEL_517;
  v1276 = 8;
  v264 = RtlUIntAdd(8LL, dwBytes[0], &v1276);
  v77 = v264 | 0x10000000;
  LODWORD(v1233) = v264 | 0x10000000;
  if ( v264 < 0 )
    goto LABEL_517;
  v265 = ((unsigned __int64)v1276 + 7) >> 3;
  v266 = (unsigned int)(8 * v265);
  if ( (unsigned int)v266 < v1276 )
  {
    v77 = -1073741675;
    goto LABEL_516;
  }
  v1279 = 8 * v265;
  LODWORD(v1233) = RtlUIntAdd(v266, 8LL, &v1279);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_517;
  if ( !Src[1] || LODWORD(Src[0]) <= 1 )
    goto LABEL_330;
  v268 = Src[1];
  v269 = 0;
  kk = Src[1];
  while ( 1 )
  {
    LODWORD(v1231) = v269;
    if ( v269 )
      break;
    LODWORD(v1233) = RtlULongLongAdd(v268, 4LL, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_331;
    LODWORD(v1233) = RtlULongLongAdd(kk, *v270, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_331;
    v268 = kk;
    v269 = (_DWORD)v1231 + 1;
  }
  LODWORD(Size) = *v268;
  LODWORD(v1233) = RtlULongLongAdd(v268, 4LL, &kk);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
  {
LABEL_331:
    LODWORD(v1256) = 0;
    v272 = 0;
    if ( v77 >= 0 )
      goto LABEL_332;
LABEL_517:
    v167 = (size_t)v1237;
    goto LABEL_446;
  }
  if ( !v271 || LODWORD(Src[0]) <= 2 )
  {
LABEL_330:
    v77 = -1073741811;
    LODWORD(v1233) = -1073741811;
    goto LABEL_331;
  }
  kk = v271;
  for ( ii = 0; ; ii = (_DWORD)v1231 + 1 )
  {
    LODWORD(v1231) = ii;
    if ( ii >= 2 )
      break;
    LODWORD(v1233) = RtlULongLongAdd(v271, 4LL, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_331;
    LODWORD(v1233) = RtlULongLongAdd(kk, *v277, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_331;
    v271 = kk;
  }
  LODWORD(v1233) = RtlULongLongAdd(v271, 4LL, &kk);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_331;
  dwBytes[0] = 4;
  LODWORD(v1233) = RtlUIntAdd(4LL, v1279, dwBytes);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL )
    goto LABEL_348;
  LODWORD(v1233) = RtlUIntAdd(dwBytes[0], 4LL, dwBytes);
  v77 = v1233;
  if ( (v1233 & 0x80000000) != 0LL
    || (LODWORD(v1233) = RtlUIntAdd(dwBytes[0], (unsigned int)Size, dwBytes), v77 = v1233, (v1233 & 0x80000000) != 0LL)
    || (LODWORD(v1233) = RtlUIntAdd(dwBytes[0], 4LL, dwBytes), v77 = v1233, (v1233 & 0x80000000) != 0LL)
    || (LODWORD(v1233) = RtlUIntAdd(dwBytes[0], *v278, dwBytes), v77 = v1233, (v1233 & 0x80000000) != 0LL) )
  {
LABEL_348:
    LODWORD(v1256) = 0;
    v272 = 0;
    if ( v77 < 0 )
    {
LABEL_351:
      v1237 = (LPVOID)v167;
      *(_QWORD *)&dwBytes[1] = v76;
      v1239 = v267;
      v1229 = 0;
      goto LABEL_517;
    }
  }
  else
  {
    v272 = dwBytes[0];
    LODWORD(v1256) = dwBytes[0];
  }
  if ( v272 > 0x400000 )
  {
    v77 = -2147418113;
    LODWORD(v1233) = -2147418113;
    goto LABEL_351;
  }
LABEL_332:
  v1237 = (LPVOID)v167;
  v273 = v272;
  v1229 = 0;
  v1239 = v267;
  *(_QWORD *)&dwBytes[1] = v76;
  v274 = GetProcessHeap();
  v275 = HeapAlloc(v274, 8u, v273);
  v1242 = v275;
  if ( !v275 )
  {
    v77 = -805306345;
    v167 = (size_t)v1237;
    LODWORD(v1233) = -805306345;
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    v1242 = 0LL;
    goto LABEL_446;
  }
  phModule = 0LL;
  v1285 = 0LL;
  v1286 = 0LL;
  if ( !v1239 )
  {
    v77 = -2147024809;
LABEL_386:
    LODWORD(v1233) = v77;
LABEL_387:
    v167 = (size_t)v1237;
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    goto LABEL_446;
  }
  *(_QWORD *)&v1285 = v1239;
  LODWORD(v1286) = (_DWORD)v1243;
  *((_QWORD *)&v1285 + 1) = v275;
  *(_QWORD *)((char *)&v1286 + 4) = (unsigned int)v1256;
  if ( !GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    || (v280 = GetProcAddress(phModule, "NtQuerySystemInformation")) == 0LL )
  {
    v279 = GetLastError();
    LODWORD(v1233) = v279;
    v77 = v279;
    if ( v279 > 0 )
    {
      v77 = (unsigned __int16)v279 | 0x80070000;
      LODWORD(v1233) = v77;
    }
    if ( v77 >= 0 )
    {
      v77 = -2147467259;
      goto LABEL_386;
    }
    goto LABEL_360;
  }
  v281 = ((__int64 (__fastcall *)(__int64, __int128 *))v280)(134LL, &v1285);
  v77 = v281 | 0x10000000;
  LODWORD(v1233) = v281 | 0x10000000;
  if ( v281 < 0 )
  {
LABEL_360:
    if ( v77 == -805306333 )
    {
      v77 = -2147024774;
      goto LABEL_516;
    }
    if ( v77 < 0 )
      goto LABEL_387;
    v282 = (unsigned int)v1256;
    goto LABEL_364;
  }
  v282 = DWORD1(v1286);
LABEL_364:
  v283 = (unsigned int *)v1242;
  dwBytes[0] = 0;
  *(_QWORD *)&dwBytes[1] = v1242;
  if ( v282 < 4 )
    goto LABEL_383;
  v285 = RtlULongLongAdd(v1242, 4LL, &dwBytes[1]);
  if ( v285 < 0 )
    goto LABEL_408;
  v285 = RtlUIntAdd(0LL, v284, dwBytes);
  if ( v285 < 0 )
    goto LABEL_408;
  v287 = (const WCHAR *)*v283;
  if ( v286 - dwBytes[0] < (unsigned int)v287 )
    goto LABEL_383;
  pcchLength = *(_QWORD *)&dwBytes[1];
  lpModuleName = v287;
  v285 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], (unsigned int)v287, &dwBytes[1]);
  if ( v285 < 0 )
    goto LABEL_408;
  v285 = RtlUIntAdd(dwBytes[0], v288, dwBytes);
  if ( v285 < 0 )
    goto LABEL_408;
  if ( (unsigned int)(v289 - dwBytes[0]) < 4 )
    goto LABEL_383;
  v290 = (unsigned int)**(_DWORD **)&dwBytes[1];
  LODWORD(v1231) = **(_DWORD **)&dwBytes[1];
  v285 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
  if ( v285 < 0 )
    goto LABEL_408;
  v285 = RtlUIntAdd(dwBytes[0], v291, dwBytes);
  if ( v285 < 0 )
    goto LABEL_408;
  if ( v292 - dwBytes[0] < (unsigned int)v290 )
    goto LABEL_383;
  v1253 = *(LPVOID *)&dwBytes[1];
  v1245 = v290;
  v285 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], (unsigned int)v290, &dwBytes[1]);
  if ( v285 < 0 )
    goto LABEL_408;
  v285 = RtlUIntAdd(dwBytes[0], v293, dwBytes);
  if ( v285 < 0 )
    goto LABEL_408;
  if ( (unsigned int)(v294 - dwBytes[0]) < 4 )
    goto LABEL_383;
  v295 = **(_DWORD **)&dwBytes[1];
  LODWORD(Size) = **(_DWORD **)&dwBytes[1];
  v285 = RtlULongLongAdd(*(_QWORD *)&dwBytes[1], 4LL, &dwBytes[1]);
  if ( v285 < 0 )
    goto LABEL_408;
  v285 = RtlUIntAdd(dwBytes[0], v296, dwBytes);
  if ( v285 < 0 )
    goto LABEL_408;
  if ( v297 - dwBytes[0] < v295 )
  {
LABEL_383:
    v77 = -805306306;
    v167 = (size_t)v1237;
    LODWORD(v1233) = -805306306;
    *(_QWORD *)&dwBytes[1] = v76;
    v1229 = 0;
    v1242 = v283;
LABEL_446:
    v372 = GetProcessHeap();
    HeapFree(v372, 0, (LPVOID)v167);
    goto LABEL_447;
  }
  v285 = RtlUIntAdd(dwBytes[0], v295, dwBytes);
  if ( v285 >= 0 )
  {
    if ( v298 != dwBytes[0] )
      goto LABEL_383;
    v299 = *v283;
    if ( *v283 + v295 + (_DWORD)v1231 + 12LL != v298 )
      goto LABEL_383;
    v300 = GetProcessHeap();
    v301 = HeapAlloc(v300, 8u, 0x30uLL);
    kk = v301;
    v302 = v301;
    if ( !v301 )
    {
      v77 = -805306345;
      goto LABEL_386;
    }
    v1248 = 0LL;
    if ( pcchLength )
    {
      *(_DWORD *)v301 = v299;
      v303 = GetProcessHeap();
      v304 = lpModuleName;
      v305 = HeapAlloc(v303, 8u, (SIZE_T)lpModuleName);
      if ( !v305 )
        goto LABEL_398;
      v302[1] = v305;
      memcpy_0(v305, (const void *)pcchLength, (size_t)v304);
    }
    else
    {
      *(_DWORD *)v301 = 0;
      v301[1] = 0LL;
    }
    v306 = v1253;
    if ( !v1253 )
    {
      *((_DWORD *)v302 + 4) = 0;
      v302[3] = 0LL;
LABEL_396:
      v309 = *(const void **)&dwBytes[1];
      if ( *(_QWORD *)&dwBytes[1] )
      {
        v310 = (unsigned int)Size;
        *((_DWORD *)v302 + 8) = Size;
        pcchLength = v310;
        v311 = GetProcessHeap();
        v312 = HeapAlloc(v311, 8u, pcchLength);
        if ( !v312 )
          goto LABEL_398;
        v302[5] = v312;
        memcpy_0(v312, v309, pcchLength);
      }
      else
      {
        *((_DWORD *)v302 + 8) = 0;
        v302[5] = 0LL;
      }
      v318 = v302;
      v167 = (size_t)v1237;
      v285 = 0;
      v1248 = v318;
      goto LABEL_410;
    }
    *((_DWORD *)v302 + 4) = (_DWORD)v1231;
    v307 = GetProcessHeap();
    v308 = HeapAlloc(v307, 8u, v1245);
    if ( v308 )
    {
      v302[3] = v308;
      memcpy_0(v308, v306, v1245);
      goto LABEL_396;
    }
LABEL_398:
    v285 = -1073741801;
    v167 = (size_t)v1237;
    v313 = kk;
    v1260 = v177;
    *(_QWORD *)&dwBytes[1] = v76;
    lpModuleName = (LPCWSTR)*((_QWORD *)kk + 1);
    if ( lpModuleName )
    {
      v314 = GetProcessHeap();
      HeapFree(v314, 0, (LPVOID)lpModuleName);
      v313 = kk;
      *((_QWORD *)kk + 1) = 0LL;
    }
    lpModuleName = (LPCWSTR)*((_QWORD *)v313 + 3);
    if ( lpModuleName )
    {
      v315 = GetProcessHeap();
      HeapFree(v315, 0, (LPVOID)lpModuleName);
      v313 = kk;
      *((_QWORD *)kk + 3) = 0LL;
    }
    lpModuleName = (LPCWSTR)*((_QWORD *)v313 + 5);
    if ( lpModuleName )
    {
      v316 = GetProcessHeap();
      HeapFree(v316, 0, (LPVOID)lpModuleName);
      *((_QWORD *)kk + 5) = 0LL;
    }
    v317 = GetProcessHeap();
    HeapFree(v317, 0, kk);
    v318 = 0LL;
    v283 = (unsigned int *)v1242;
    v1248 = 0LL;
    goto LABEL_409;
  }
LABEL_408:
  v167 = (size_t)v1237;
  v318 = v1248;
LABEL_409:
  v1242 = v283;
LABEL_410:
  v1260 = v177;
  v1237 = (LPVOID)v167;
  *(_QWORD *)&dwBytes[1] = v76;
  v1229 = 0;
  v77 = v285 | 0x10000000;
  LODWORD(v1233) = v77;
  if ( v77 < 0 )
    goto LABEL_446;
  if ( !v318 || (v319 = (void *)*((_QWORD *)v318 + 1), (v1253 = v319) == 0LL) || !*v318 )
  {
    v77 = -805306355;
LABEL_443:
    LODWORD(v1233) = v77;
    v1255 = 0LL;
    goto LABEL_444;
  }
  v320 = (unsigned int)*v318 - 8LL;
  v1245 = v320;
  v1255 = (LPVOID)WlSecureDesktop_midl_user_allocate(v320);
  v321 = v1255;
  if ( !v1255 )
  {
LABEL_442:
    v77 = -805306367;
    goto LABEL_443;
  }
  v1243 = (void *)0x7F1137FAB69605ELL;
  pcchLength = (size_t)v319;
  v322 = 0;
  v1235 = 0;
  v323 = 0;
  kk = v1255;
  v324 = 0;
  v325 = v320 & 7;
  if ( (v320 & 7) != 0 )
  {
    LODWORD(v1244) = 0;
    v326 = 0;
    LODWORD(v1261) = 0;
    v327 = (unsigned __int8 *)pcchLength;
    do
    {
      v328 = *v327++;
      LODWORD(v1231) = 8 * v324;
      if ( v324 >= 4 )
        v323 |= v328 << (56 - (_BYTE)v1231);
      else
        v326 |= v328 << (24 - (_BYTE)v1231);
      ++v324;
    }
    while ( (int)v324 < (int)v325 );
    pcchLength = (size_t)v327;
    LODWORD(v1261) = v326;
    LODWORD(v1244) = v323;
    v329 = v323 ^ 0x699A899C;
    v324 = v326 ^ 0x92F65A5;
    v330 = 0;
    v331 = v324;
    v332 = v329;
    if ( (v320 & 7) != 0 )
    {
      v333 = (char *)v1255;
      do
      {
        lpModuleName = (LPCWSTR)(v333 + 1);
        if ( v330 >= 4 )
        {
          v332 = __ROR4__(v332, 24);
          v334 = v332;
        }
        else
        {
          v331 = __ROR4__(v331, 24);
          v334 = v331;
        }
        *v333 = v334;
        ++v330;
        v333 = (char *)lpModuleName;
      }
      while ( (int)v330 < (int)v325 );
      kk = (LPVOID)lpModuleName;
    }
    if ( v325 <= 4 )
    {
      v323 = 0;
      if ( v325 < 4 )
        v324 = v324 >> (32 - 8 * v325) << (32 - 8 * v325);
    }
    else
    {
      v323 = v329 >> (64 - 8 * v325) << (64 - 8 * v325);
    }
  }
  else
  {
    LODWORD(v1261) = 0;
    LODWORD(v1244) = -1;
  }
  lpModuleName = (LPCWSTR)(v320 >> 3);
  if ( v320 >> 3 )
  {
    v335 = (unsigned __int8 *)pcchLength;
    v336 = HIDWORD(v1243) ^ 0xAB69605E;
    v337 = kk;
    v338 = lpModuleName;
    v339 = (int)v1261;
    dwBytes[0] = 24670;
    v340 = v1244;
    LODWORD(v1231) = HIDWORD(v1243) ^ 0xAB69605E;
    LODWORD(v1256) = WORD2(v1243);
    do
    {
      v341 = *v335;
      v342 = v335[1];
      v343 = v335[4];
      v335 += 8;
      v344 = *(v335 - 5) | ((*(v335 - 6) | (((v341 << 8) | v342) << 8)) << 8);
      v345 = *(v335 - 1) | ((*(v335 - 2) | ((*(v335 - 3) | (v343 << 8)) << 8)) << 8);
      v346 = v323 ^ v345 ^ v324 ^ v344 ^ v336;
      v347 = v324 ^ v344 ^ (__ROR4__(v346, 22) + (_DWORD)v1256 * __ROR4__(v346 + 1419157410, 27));
      v348 = v346 ^ (WORD1(v1243) * __ROR4__(HIDWORD(v1243) + v347, 9) - __ROR4__(v347, 30));
      v349 = v347 ^ (dwBytes[0] * (v348 - (_DWORD)v1256) - (v348 >> 13));
      v350 = v348 ^ (HIWORD(v1243) * __ROR4__(WORD1(v1243) ^ v349, 26) - __ROR4__(v349, 30));
      v351 = v349 ^ (HIDWORD(v1243) - (v350 ^ 0xAB69605E));
      v352 = v350 ^ (WORD1(v1243) * (v351 ^ (unsigned int)v1256)) ^ __ROR4__(v351, 6);
      v353 = v351 ^ (__ROR4__(v352, 30) + dwBytes[0] * __ROR4__(v352 + HIDWORD(v1243), 15));
      v354 = v352 ^ (HIWORD(v1243) * __ROR4__(v353 + 1419157410, 14) - __ROR4__(v353, 24));
      v355 = v353 ^ __ROR4__(v354, 10) ^ ((_DWORD)v1256 * __ROR4__(v354 ^ 0xAB69605E, 12));
      v356 = v354 ^ (v355 >> 10) ^ (WORD1(v1243) * (v355 ^ HIWORD(v1243)));
      v357 = v355 ^ (HIWORD(v1243) * (dwBytes[0] + __ROR4__(~v356, 5)));
      v358 = v356 ^ (v357 - HIWORD(v1243)) ^ 0xAB69605E;
      v359 = v357 ^ ((v358 >> 2) + (_DWORD)v1256 * __ROR4__(v358 ^ HIWORD(v1243), 30));
      v360 = v358 ^ (__ROR4__(v359, 25) + WORD1(v1243) * __ROR4__(v359 - HIDWORD(v1243), 6));
      v361 = v359 ^ (dwBytes[0] * (v360 ^ (unsigned int)v1256) + __ROR4__(v360, 9));
      v362 = v360 ^ (__ROR4__(v361, 25) + HIWORD(v1243) * __ROR4__(v361 ^ WORD1(v1243), 27));
      v363 = v361 ^ v362 ^ (unsigned int)v1231;
      v364 = v362 ^ ((_DWORD)v1256 * (__ROR4__(v363, 3) - WORD1(v1243)));
      v365 = v363 ^ (dwBytes[0] * __ROR4__(v364 - HIDWORD(v1243), 1) - __ROR4__(v364, 6));
      v366 = v364 ^ (__ROR4__(v365, 18) + HIWORD(v1243) * __ROR4__(v365 - 1419157410, 29));
      v367 = v365 ^ ((_DWORD)v1256 * __ROR4__(v366 - 1419157410, 17) - __ROR4__(v366, 14));
      v368 = v366 ^ (v367 >> 3) ^ (WORD1(v1243) * (v367 ^ dwBytes[0]));
      v369 = v368 ^ HIDWORD(v1243);
      v323 = v340 ^ v368;
      v340 = v345;
      v370 = v367 ^ __ROR4__(v366 ^ (v367 >> 3) ^ (WORD1(v1243) * (v367 ^ dwBytes[0])), 30) ^ (dwBytes[0]
                                                                                             * __ROR4__(v369, 28));
      v336 = (unsigned int)v1231;
      v324 = v339 ^ v370;
      v339 = v344;
      v337[3] = v324;
      v337[7] = v323;
      v337[2] = __ROR4__(v324, 8);
      v337[6] = __ROR4__(v323, 8);
      v337[1] = __ROR4__(v324, 16);
      v337[5] = __ROR4__(v323, 16);
      *v337 = __ROR4__(v324, 24);
      v337[4] = __ROR4__(v323, 24);
      v337 += 8;
      v338 = (LPCWSTR)((char *)v338 - 1);
    }
    while ( v338 );
    v76 = *(int **)&dwBytes[1];
    v322 = v1235;
    v83 = 0;
    v177 = v1260;
    v321 = v1255;
    v320 = v1245;
  }
  for ( jj = 0LL; jj < v320; ++jj )
    v322 ^= v321[jj];
  if ( v322 != *(_QWORD *)((char *)v1253 + v320) )
  {
    MemoryFree(v321);
    goto LABEL_442;
  }
  v167 = (size_t)v1237;
  v1229 = 0;
  *(_QWORD *)&dwBytes[1] = v76;
  dwBytes[0] = 0;
  kk = v321;
  if ( (unsigned int)v320 < 4 )
    goto LABEL_475;
  v394 = RtlULongLongAdd(v321, 4LL, &kk);
  if ( v394 < 0 || (v394 = RtlUIntAdd(0LL, v395, dwBytes), v394 < 0) )
  {
LABEL_511:
    v1229 = 0;
    v1239 = v396;
    *(_QWORD *)&dwBytes[1] = v76;
    v1242 = v397;
    goto LABEL_512;
  }
  if ( (int)v1245 - dwBytes[0] < (unsigned int)v398 )
    goto LABEL_479;
  LODWORD(v1233) = *(_DWORD *)kk;
  v394 = RtlULongLongAdd(kk, v398, &kk);
  if ( v394 < 0 )
    goto LABEL_511;
  v394 = RtlUIntAdd(dwBytes[0], v399, dwBytes);
  if ( v394 < 0 )
    goto LABEL_511;
  if ( (int)v1245 - dwBytes[0] < (unsigned int)v1233 )
    goto LABEL_479;
  v394 = RtlUIntAdd(dwBytes[0], (unsigned int)v1233, dwBytes);
  if ( v394 < 0 )
    goto LABEL_511;
  if ( (char *)v1255 + (unsigned int)v1245 < (char *)kk + v400
    || (unsigned __int64)v1255 + (unsigned int)v1245 - (_QWORD)kk - v400 >= 8 )
  {
LABEL_479:
    v394 = -1073741762;
    goto LABEL_511;
  }
  LODWORD(v1243) = *(_DWORD *)v1255;
  pcchLength = 0LL;
  v1245 = 0LL;
  v1237 = 0LL;
  LODWORD(v1244) = 0;
  if ( kk )
  {
    lpModuleName = (LPCWSTR)kk;
    v401 = RtlULongLongAdd(kk, (unsigned int)v1233, &pcchLength);
    v1242 = v402;
    *(_QWORD *)&dwBytes[1] = v76;
    v394 = v401;
    v1239 = v403;
    v1229 = 0;
    if ( v401 >= 0 )
    {
      v404 = pcchLength;
      v405 = (void *)lpModuleName;
      while ( (unsigned __int64)v405 < v404 )
      {
        v394 = RtlULongLongAdd(v405, 4LL, &v1245);
        if ( v394 < 0 )
          goto LABEL_498;
        if ( v1245 > v407 )
          goto LABEL_497;
        v408 = *v406;
        LODWORD(v1231) = 0;
        v394 = RtlUIntAdd(4LL, v408, &v1231);
        if ( v394 < 0 )
          goto LABEL_512;
        v394 = RtlULongLongAdd(v409, (unsigned int)v1231, &v1237);
        if ( v394 < 0 )
          goto LABEL_498;
        v405 = v1237;
        if ( (unsigned __int64)v1237 > v404 )
          goto LABEL_497;
        LODWORD(v1244) = v1244 + 1;
      }
      if ( v405 == (void *)v404 )
        goto LABEL_503;
LABEL_497:
      v394 = -1073741811;
      goto LABEL_512;
    }
LABEL_498:
    v410 = v1241;
  }
  else
  {
    v394 = 0;
    v1242 = v397;
    *(_QWORD *)&dwBytes[1] = v76;
    v1239 = v396;
    v1229 = 0;
LABEL_503:
    v411 = 0LL;
    v412 = (unsigned int)v1233;
    pcchLength = 0LL;
    if ( (_DWORD)v1233 )
    {
      v413 = GetProcessHeap();
      pcchLength = (size_t)HeapAlloc(v413, 8u, (unsigned int)v1233);
      v411 = (void *)pcchLength;
      if ( !pcchLength )
      {
        v394 = -1073741801;
        goto LABEL_512;
      }
      v394 = 0;
      v412 = (unsigned int)v1233;
    }
    if ( kk )
      memcpy_0(v411, kk, v412);
    lpMem = (LPVOID)pcchLength;
    v410 = v1244;
    v1241 = v1244;
  }
  if ( v394 < 0 || (_DWORD)v1243 == v410 )
    goto LABEL_512;
LABEL_475:
  v394 = -1073741762;
LABEL_512:
  v77 = v394 | 0x10000000;
  LODWORD(v1233) = v77;
LABEL_445:
  if ( v167 )
    goto LABEL_446;
LABEL_447:
  if ( v177 )
  {
    v373 = (void *)v177[1];
    if ( v373 )
    {
      v374 = GetProcessHeap();
      HeapFree(v374, 0, v373);
      v177[1] = 0LL;
    }
    v375 = (void *)v177[3];
    if ( v375 )
    {
      v376 = GetProcessHeap();
      HeapFree(v376, 0, v375);
      v177[3] = 0LL;
    }
    v377 = (void *)v177[5];
    if ( v377 )
    {
      v378 = GetProcessHeap();
      HeapFree(v378, 0, v377);
      v177[5] = 0LL;
    }
    v379 = GetProcessHeap();
    HeapFree(v379, 0, v177);
  }
  v380 = v1239;
  if ( v1239 )
  {
    v381 = GetProcessHeap();
    HeapFree(v381, 0, v380);
  }
  v382 = v1242;
  if ( v1242 )
  {
    v383 = GetProcessHeap();
    HeapFree(v383, 0, v382);
  }
  v384 = v1248;
  if ( v1248 )
  {
    v385 = (void *)*((_QWORD *)v1248 + 1);
    if ( v385 )
    {
      v386 = GetProcessHeap();
      HeapFree(v386, 0, v385);
      v384[1] = 0LL;
    }
    v387 = (void *)v384[3];
    if ( v387 )
    {
      v388 = GetProcessHeap();
      HeapFree(v388, 0, v387);
      v384[3] = 0LL;
    }
    v389 = (void *)v384[5];
    if ( v389 )
    {
      v390 = GetProcessHeap();
      HeapFree(v390, 0, v389);
      v384[5] = 0LL;
    }
    v391 = GetProcessHeap();
    HeapFree(v391, 0, v384);
  }
  v392 = v1255;
  if ( v1255 )
  {
    v393 = GetProcessHeap();
    HeapFree(v393, 0, v392);
  }
  if ( v77 < 0 )
    goto LABEL_247;
  if ( !v1241 )
  {
    v77 = -1073425151;
    LODWORD(v1233) = -1073425151;
LABEL_472:
    v75 = v1238;
LABEL_473:
    v82 = v1247;
    goto LABEL_112;
  }
  v414 = lpMem;
  if ( !lpMem )
    goto LABEL_545;
  pcchLength = (size_t)lpMem;
  LODWORD(v1233) = RtlULongLongAdd(lpMem, 4LL, &pcchLength);
  *(_QWORD *)&dwBytes[1] = v76;
  v77 = v1233;
  lpMem = v414;
  v1229 = 0;
  if ( (v1233 & 0x80000000) != 0LL )
  {
LABEL_561:
    v82 = v1247;
    goto LABEL_610;
  }
  v418 = (int *)pcchLength;
  if ( !*v414 )
    v418 = 0LL;
  if ( *v414 != v417 )
    goto LABEL_559;
  v77 = *v418;
  LODWORD(v1233) = v77;
  if ( v77 == -805306333 )
  {
    v419 = -2147024774;
    v1234 = -2147024774;
  }
  else
  {
    v1234 = v77;
    v419 = v77;
    if ( v77 != -2147024774 && v77 < 0 )
      goto LABEL_472;
  }
  *(_QWORD *)&dwBytes[1] = v76;
  v1229 = 0;
  if ( v416 != 6 )
    goto LABEL_526;
  kk = v415;
  v420 = 0;
  lpMem = v414;
  while ( !v420 )
  {
    LODWORD(v1233) = RtlULongLongAdd(v415, 4LL, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_541;
    LODWORD(v1233) = RtlULongLongAdd(kk, v421, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_541;
    v415 = kk;
    v420 = v422 + 1;
  }
  LODWORD(v1233) = RtlULongLongAdd(v415, 4LL, &kk);
  v77 = v1233;
  if ( (v1233 & 0x80000000) == 0LL )
  {
    v424 = (const WCHAR **)kk;
    if ( !v423 )
      v424 = 0LL;
    goto LABEL_543;
  }
LABEL_541:
  if ( v77 < 0 )
    goto LABEL_561;
  v424 = 0LL;
  v423 = 0;
LABEL_543:
  if ( v423 != 8 )
    goto LABEL_559;
  v1234 = v419;
  *(_QWORD *)&dwBytes[1] = v76;
  lpMem = v414;
  v1229 = 0;
  if ( !v414 )
  {
LABEL_545:
    v77 = -1073741811;
LABEL_560:
    LODWORD(v1233) = v77;
    goto LABEL_561;
  }
  v425 = *v424;
  v426 = v414;
  kk = v414;
  v427 = 0;
  lpModuleName = v425;
  while ( v427 < 2 )
  {
    LODWORD(v1233) = RtlULongLongAdd(v426, 4LL, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL
      || (LODWORD(v1233) = RtlULongLongAdd(kk, v428, &kk), v77 = v1233, (v1233 & 0x80000000) != 0LL) )
    {
      v431 = 4;
      goto LABEL_556;
    }
    v426 = kk;
    v427 = v429 + 1;
  }
  LODWORD(v1233) = RtlULongLongAdd(v426, 4LL, &kk);
  v77 = v1233;
  if ( (v1233 & 0x80000000) == 0LL )
  {
    v432 = (int *)kk;
    if ( !v430 )
      v432 = 0LL;
    goto LABEL_558;
  }
LABEL_556:
  if ( v77 < 0 )
    goto LABEL_561;
  v432 = 0LL;
  v430 = 0;
LABEL_558:
  if ( v430 != v431 )
  {
LABEL_559:
    v77 = -1073741789;
    goto LABEL_560;
  }
  *(_QWORD *)&dwBytes[1] = v76;
  lpMem = v414;
  v1229 = 0;
  v433 = v414;
  v434 = *v432;
  for ( kk = v414; ; v433 = kk )
  {
    v435 = RtlULongLongAdd(v433, 4LL, &kk);
    LODWORD(v1233) = v435;
    v77 = v435;
    if ( v438 >= 3 )
      break;
    if ( v435 < 0 )
      goto LABEL_561;
    LODWORD(v1233) = RtlULongLongAdd(kk, v437, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_561;
  }
  if ( v435 < 0 )
    goto LABEL_561;
  if ( v437 )
    pcchLength = (size_t)kk;
  else
    pcchLength = 0LL;
  v439 = v414;
  v440 = 0;
  kk = v414;
  while ( v440 < (unsigned int)v436 )
  {
    LODWORD(v1233) = RtlULongLongAdd(v439, v436, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_580;
    LODWORD(v1233) = RtlULongLongAdd(kk, *v441, &kk);
    v77 = v1233;
    if ( (v1233 & 0x80000000) != 0LL )
      goto LABEL_580;
    v439 = kk;
    v436 = 4LL;
    v440 = v442 + 1;
  }
  LODWORD(v1233) = RtlULongLongAdd(v439, v436, &kk);
  v77 = v1233;
  if ( (v1233 & 0x80000000) == 0LL )
  {
    v444 = kk;
    if ( !v443 )
      v444 = 0LL;
    goto LABEL_582;
  }
LABEL_580:
  if ( v77 < 0 )
    goto LABEL_528;
  v444 = 0LL;
  v443 = 0;
LABEL_582:
  if ( v443 != 4 )
    goto LABEL_595;
  *(_QWORD *)&dwBytes[1] = v76;
  lpMem = v414;
  v1229 = 0;
  v445 = v414;
  LODWORD(v1231) = *v444;
  v446 = 0;
  kk = v414;
  while ( v446 < 5 )
  {
    v447 = *v445;
    v77 = RtlULongLongAdd(v445, 4LL, &kk);
    if ( v77 < 0 )
      goto LABEL_592;
    v77 = RtlULongLongAdd(kk, v447, &kk);
    if ( v77 < 0 )
      goto LABEL_592;
    v445 = (unsigned int *)kk;
    v446 = v449 + 1;
  }
  LODWORD(v1233) = RtlULongLongAdd(v445, 4LL, &kk);
  v77 = v1233;
  if ( (v1233 & 0x80000000) == 0LL )
  {
    v451 = (int *)kk;
    if ( !v450 )
      v451 = 0LL;
    goto LABEL_594;
  }
LABEL_592:
  if ( v77 < 0 )
    goto LABEL_527;
  LODWORD(v1233) = v77;
  v451 = 0LL;
  v450 = 0;
LABEL_594:
  if ( v450 != 4 )
  {
LABEL_595:
    v77 = -1073741789;
LABEL_527:
    LODWORD(v1233) = v77;
LABEL_528:
    v75 = v1238;
    goto LABEL_473;
  }
  if ( (LPCWSTR)v1254 != lpModuleName )
  {
LABEL_526:
    v77 = -1073425151;
    goto LABEL_527;
  }
  v75 = *v451;
  if ( (unsigned int)v1231 > 4 || (unsigned int)v448 > 4 )
  {
    v77 = -2147024774;
    v1229 = v434;
    LODWORD(v1233) = -2147024774;
    v83 = v434;
    goto LABEL_473;
  }
  memcpy_0((void *)v1265, (const void *)pcchLength, v448);
  v83 = v434;
  v1229 = v434;
  v82 = v1247;
LABEL_612:
  if ( v1234 )
  {
    v77 = v1234;
    LODWORD(v1233) = v1234;
  }
LABEL_112:
  Src[0] = 0LL;
  lpModuleName = (LPCWSTR)Src[1];
  if ( Src[1] )
  {
    v97 = GetProcessHeap();
    HeapFree(v97, 0, (LPVOID)lpModuleName);
    Src[1] = 0LL;
  }
  if ( lpMem )
  {
    v98 = GetProcessHeap();
    HeapFree(v98, 0, lpMem);
  }
  if ( v82 )
  {
    v99 = GetProcessHeap();
    HeapFree(v99, 0, v82);
  }
  v100 = v1240;
  if ( v1240 )
  {
    v101 = GetProcessHeap();
    HeapFree(v101, 0, v100);
  }
  v78 = 0LL;
  if ( v77 >= 0 )
  {
    if ( !v75 )
    {
LABEL_1603:
      v78 = v76;
      v79 = v83;
      v76 = 0LL;
      goto LABEL_1605;
    }
    dword_1400E0D60 = v75;
    v1258 = 0LL;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
      goto LABEL_1231;
    kk = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(0LL, 0LL, 1027LL);
    if ( !kk )
    {
      GetLastError();
LABEL_1231:
      SH<void *,SH_HANDLE>::Reset(&v1258);
      *(_QWORD *)&dwBytes[1] = 0LL;
      *(_OWORD *)v1264 = 0LL;
      Size = 0LL;
      v914 = GetProcessHeap();
      v915 = HeapAlloc(v914, 8u, 0xA0uLL);
      v916 = 0LL;
      kk = v915;
      v917 = v915;
      if ( !v915 )
      {
LABEL_1232:
        v918 = *(void **)&dwBytes[1];
LABEL_1274:
        v946 = (_DWORD *)Size;
LABEL_1275:
        v1264[0] = 0LL;
        v947 = (void *)v1264[1];
        if ( v1264[1] )
        {
          v948 = GetProcessHeap();
          HeapFree(v948, 0, v947);
          v1264[1] = 0LL;
        }
        if ( v946 )
        {
          v949 = GetProcessHeap();
          HeapFree(v949, 0, v946);
        }
        if ( v916 )
        {
          v950 = GetProcessHeap();
          HeapFree(v950, 0, v916);
        }
        if ( v918 )
        {
          v951 = GetProcessHeap();
          HeapFree(v951, 0, v918);
        }
        goto LABEL_1603;
      }
      *v915 = xmmword_1400DFA70;
      v915[1] = xmmword_1400DFA80;
      v915[2] = xmmword_1400DFA90;
      v915[3] = xmmword_1400DFAA0;
      v915[4] = xmmword_1400DFAB0;
      v915[5] = xmmword_1400DFAC0;
      v915[6] = xmmword_1400DFAD0;
      v915[7] = xmmword_1400DFAE0;
      v915[8] = xmmword_1400DFAF0;
      v915[9] = xmmword_1400DFB00;
      v919 = GetProcessHeap();
      v920 = HeapAlloc(v919, 8u, 8uLL);
      lpMem = v920;
      if ( !v920 )
      {
        v916 = v917;
        goto LABEL_1232;
      }
      *v920 = qword_1400DF9B0;
      v1258 = (LPVOID)__rdtsc();
      v1232 = 0;
      if ( (int)RtlUIntAdd(4LL, 4LL, &v1232) >= 0 )
      {
        LODWORD(v1231) = 0;
        if ( (int)RtlUIntAdd(v921, 160LL, &v1231) >= 0 && v1232 + (unsigned int)v1231 >= v1232 )
        {
          v1232 = 0;
          if ( (int)RtlUIntAdd(4LL, 8LL, &v1232) >= 0 )
          {
            v926 = v925 + v1232;
            if ( v925 + v1232 >= v925 )
            {
              v1232 = 0;
              if ( (int)RtlUIntAdd(v924, v923, &v1232) >= 0 && v926 + v1232 >= v926 )
              {
                HIDWORD(v1264[0]) = v926 + v1232;
                v927 = v926 + v1232;
                v928 = GetProcessHeap();
                v929 = (const WCHAR *)HeapAlloc(v928, 8u, v927);
                if ( !v929 )
                {
LABEL_1243:
                  v918 = lpMem;
LABEL_1244:
                  v916 = v917;
                  goto LABEL_1274;
                }
                v1264[1] = (size_t)v929;
                LODWORD(v1267) = 0;
                v1266 = 0LL;
                LODWORD(v1264[0]) = 0;
                lpModuleName = v929;
                LODWORD(v1231) = 0;
                if ( (int)RtlULongLongAdd(v929, 4LL, &v1267) >= 0 )
                {
                  if ( (unsigned __int64)(v931 + 2) > v1264[1] + HIDWORD(v1264[0]) )
                    goto LABEL_1247;
                  v932 = v1267;
                  *v931 = v930;
                  *v932 = v930;
                  v933 = 0;
                  v934 = (WCHAR *)v1264[1];
                  v935 = LODWORD(v1264[0]) + 1;
                  LODWORD(v1267) = 0;
                  ++LODWORD(v1264[0]);
                  v1266 = 0LL;
                  v1253 = (LPVOID)v1264[1];
                  if ( !v1264[1] )
                  {
                    v1232 = 0;
                    if ( (int)RtlUIntAdd(4LL, 160LL, &v1232) < 0
                      || (int)RtlUIntAdd(HIDWORD(v1264[0]), v1232, (char *)v1264 + 4) < 0 )
                    {
LABEL_1247:
                      v916 = v917;
LABEL_1248:
                      v918 = v922;
                      goto LABEL_1274;
                    }
LABEL_1261:
                    v939 = (WCHAR *)v1264[1];
                    v940 = LODWORD(v1264[0]) + 1;
                    LODWORD(v1267) = 0;
                    ++LODWORD(v1264[0]);
                    v1266 = 0LL;
                    v1253 = (LPVOID)v1264[1];
                    if ( v1264[1] )
                    {
                      v942 = 0;
                      lpModuleName = (LPCWSTR)v1264[1];
                      while ( v942 < v940 )
                      {
                        v943 = *(unsigned int *)v939;
                        v1232 = 0;
                        v916 = v917;
                        if ( (int)RtlUIntAdd(4LL, v943, &v1232) < 0
                          || (int)RtlULongLongAdd(v1253, v1232, &lpModuleName) < 0 )
                        {
                          goto LABEL_1273;
                        }
                        v939 = (WCHAR *)lpModuleName;
                        v942 = v945 + 1;
                        v940 = v1264[0];
                        v1253 = (LPVOID)lpModuleName;
                      }
                      if ( (int)RtlULongLongAdd(v939, 4LL, &v1267) < 0
                        || (unsigned __int64)(v939 + 6) > v1264[1] + HIDWORD(v1264[0]) )
                      {
                        goto LABEL_1272;
                      }
                      v952 = v1267;
                      *(_DWORD *)v939 = 8;
                      *v952 = *v944;
                      v941 = LODWORD(v1264[0]) + 1;
                    }
                    else
                    {
                      v1232 = 0;
                      if ( (int)RtlUIntAdd(v936, 8LL, &v1232) < 0
                        || (int)RtlUIntAdd(HIDWORD(v1264[0]), v1232, (char *)v1264 + 4) < 0 )
                      {
                        goto LABEL_1247;
                      }
                      v941 = LODWORD(v1264[0]) + 1;
                    }
                    v953 = (LPCWSTR)v1264[1];
                    LODWORD(v1267) = 0;
                    v1266 = 0LL;
                    LODWORD(v1264[0]) = v941;
                    if ( v1264[1] )
                    {
                      lpModuleName = (LPCWSTR)v1264[1];
                      v956 = 0;
                      while ( 1 )
                      {
                        LODWORD(v1231) = v956;
                        if ( v956 >= v941 )
                          break;
                        v957 = *(unsigned int *)v953;
                        v1232 = 0;
                        v916 = v917;
                        if ( (int)RtlUIntAdd(4LL, v957, &v1232) < 0
                          || (int)RtlULongLongAdd(v958, v1232, &lpModuleName) < 0 )
                        {
                          goto LABEL_1273;
                        }
                        v953 = lpModuleName;
                        v956 = (_DWORD)v1231 + 1;
                        v941 = v1264[0];
                      }
                      if ( (int)RtlULongLongAdd(v953, 4LL, &v1267) < 0
                        || (unsigned __int64)(v959 + 3) > v1264[1] + HIDWORD(v1264[0]) )
                      {
                        goto LABEL_1272;
                      }
                      v960 = v1267;
                      v961 = v1258;
                      *v959 = 8;
                      *v960 = v961;
                    }
                    else
                    {
                      v1232 = 0;
                      if ( (int)RtlUIntAdd(4LL, 8LL, &v1232) < 0
                        || (int)RtlUIntAdd(HIDWORD(v1264[0]), v1232, (char *)v1264 + 4) < 0 )
                      {
                        goto LABEL_1272;
                      }
                      v955 = (unsigned int)(v954 + 4);
                    }
                    ++LODWORD(v1264[0]);
                    v1232 = 0;
                    if ( (int)RtlUIntAdd(4LL, v955, &v1232) >= 0 )
                    {
                      LODWORD(v1231) = v1232;
                      v1232 = 0;
                      if ( (int)RtlUIntAdd(v962, (unsigned int)(v962 + 4), &v1232) >= 0
                        && (int)RtlUIntAdd(v963, v1232, &v1231) >= 0 )
                      {
                        v964 = (int)v1231;
                        v1247 = 0LL;
                        dwBytes[0] = (_DWORD)v1231;
                        v1258 = (LPVOID)__rdtsc();
                        LODWORD(v1244) = 0;
                        v1270 = 8;
                        v965 = RtlUIntAdd(8LL, HIDWORD(v1264[0]), &v1270);
                        if ( v965 < 0 )
                        {
                          dwBytes[0] = v964;
                          v974 = 0;
                          goto LABEL_1308;
                        }
                        v967 = (v1270 + 7) & 0xFFFFFFF8;
                        if ( v967 >= v1270 )
                        {
                          v1270 = (v1270 + 7) & 0xFFFFFFF8;
                          v968 = v967;
                          v969 = GetProcessHeap();
                          v970 = (WCHAR *)HeapAlloc(v969, 8u, v968);
                          v1266 = v970;
                          v971 = v970;
                          if ( !v970 )
                            goto LABEL_1243;
                          v1245 = (size_t)v970;
                          *(_DWORD *)v970 = v1264[0];
                          LODWORD(v1231) = RtlULongLongAdd(v970, 4LL, &v1245);
                          if ( (int)v1231 >= 0 )
                          {
                            v973 = v1245;
                            *(_DWORD *)v1245 = HIDWORD(v1264[0]);
                            LODWORD(v1231) = RtlULongLongAdd(v973, v972, &v1245);
                            if ( (int)v1231 >= 0 )
                            {
                              *(_QWORD *)((char *)v971 + v1270 - 8) = v1258;
                              memcpy_0((void *)v1245, (const void *)v1264[1], HIDWORD(v1264[0]));
                              v974 = v1270;
                              v966 = v971;
                              v965 = (int)v1231;
                              LODWORD(v1244) = v1270;
                              v1247 = v971;
LABEL_1308:
                              *(_QWORD *)&dwBytes[1] = v76;
LABEL_1309:
                              v976 = v965 | 0x10000000;
                              LODWORD(v1256) = 0;
                              v977 = 0LL;
                              v1248 = 0LL;
                              v978 = 0LL;
                              v1243 = 0LL;
                              v1240 = 0LL;
                              v1242 = 0LL;
                              if ( v976 < 0 )
                              {
                                v1044 = v1247;
                                goto LABEL_1560;
                              }
                              if ( !v966 )
                              {
                                v918 = lpMem;
                                v916 = kk;
                                goto LABEL_1274;
                              }
                              if ( !v974
                                || (v1245 = v974,
                                    pcchLength = v974 + 8LL,
                                    (v1262 = (void *)WlSecureDesktop_midl_user_allocate(pcchLength)) == 0LL) )
                              {
                                v1044 = v1247;
                                v1056 = v1242;
                                v1252 = -805306367;
                                goto LABEL_1563;
                              }
                              v979 = 0;
                              v980 = 0LL;
                              v1261 = 0LL;
                              v1235 = 0;
                              if ( (_DWORD)v1244 )
                              {
                                do
                                  v979 ^= *((_BYTE *)v1247 + v980++);
                                while ( v980 < v1245 );
                                v1235 = v979;
                              }
                              v981 = v1262;
                              lpModuleName = (LPCWSTR)v1262;
                              v1244 = 0xC81ECB17B1B54A58uLL;
                              v982 = (unsigned __int8 *)v1247;
                              v983 = v1245 & 7;
                              if ( (v1245 & 7) != 0 )
                              {
                                v984 = 0;
                                v1234 = 0;
                                v1241 = 0;
                                v985 = 0;
                                do
                                {
                                  v986 = *v982++;
                                  v1232 = 8 * v984;
                                  if ( v984 >= 4 )
                                  {
                                    v987 = (v986 << (56 - v1232)) | v1241;
                                    v1241 = v987;
                                  }
                                  else
                                  {
                                    v987 = v1241;
                                    v985 |= v986 << (24 - v1232);
                                  }
                                  ++v984;
                                }
                                while ( (int)v984 < (int)v983 );
                                v83 = v1229;
                                v1234 = v985;
                                v988 = v985 ^ 0xB17A307A;
                                LODWORD(v1237) = 0;
                                v989 = v987 ^ 0x42F6B18D;
                                v990 = v985 ^ 0xB17A307A;
                                if ( (v1245 & 7) != 0 )
                                {
                                  v991 = (unsigned int)v1237;
                                  v992 = v989;
                                  do
                                  {
                                    v1258 = v981 + 1;
                                    if ( v991 >= 4 )
                                    {
                                      v992 = __ROR4__(v992, 24);
                                      v993 = v992;
                                    }
                                    else
                                    {
                                      v990 = __ROR4__(v990, 24);
                                      v993 = v990;
                                    }
                                    *v981 = v993;
                                    ++v991;
                                    v981 = v1258;
                                  }
                                  while ( (int)v991 < (int)v983 );
                                  lpModuleName = (LPCWSTR)v1258;
                                  v83 = v1229;
                                  v977 = 0LL;
                                }
                                if ( v983 <= 4 )
                                {
                                  v994 = 0;
                                  if ( v983 < 4 )
                                    v988 = v988 >> (32 - 8 * v983) << (32 - 8 * v983);
                                }
                                else
                                {
                                  v994 = v989 >> (64 - 8 * v983) << (64 - 8 * v983);
                                }
                              }
                              else
                              {
                                v988 = 0;
                                v1234 = 0;
                                v994 = -1;
                                v1241 = 0;
                              }
                              v995 = v1245;
                              if ( v1245 >> 3 )
                              {
                                v996 = WORD2(v1244);
                                v997 = (WCHAR *)lpModuleName;
                                v998 = v1241;
                                v999 = v1234;
                                LODWORD(v1237) = WORD1(v1244);
                                v1000 = v1245 >> 3;
                                do
                                {
                                  v1001 = v982[3] | ((v982[2] | (((*v982 << 8) | v982[1]) << 8)) << 8);
                                  v1002 = v982[7] | ((v982[6] | ((v982[5] | (v982[4] << 8)) << 8)) << 8);
                                  v1258 = v982 + 8;
                                  v1003 = v994 ^ v1002;
                                  v1004 = (v994 ^ v1002) - 19032;
                                  v1005 = __ROR4__(v988 ^ v1001 ^ v1004, 15);
                                  v1006 = v988 ^ v1001 ^ HIDWORD(v1244) ^ v1004;
                                  v1007 = v1003 ^ (__ROR4__(v1006, 7) + WORD1(v1244) * v1005);
                                  v1008 = v1006 ^ (v996 * __ROR4__(v1007 - 1313519016, 9) - __ROR4__(v1007, 10));
                                  v1009 = v1007 ^ (__ROR4__(v1008, 27) + HIWORD(v1244) * __ROR4__(v1008 ^ v996, 28));
                                  v1010 = v1008 ^ (HIDWORD(v1244) - (v1009 ^ 0xB1B54A58));
                                  v1011 = v1009 ^ (WORD1(v1244) * (v1010 - 19032) - (v1010 >> 6));
                                  v1012 = v1010 ^ (19032 * (v996 ^ __ROR4__(v1011, 15)));
                                  v1013 = v1011 ^ (v996 * (HIWORD(v1244) + __ROR4__(~v1012, 3)));
                                  v1014 = v1012 ^ (v1013 - HIDWORD(v1244) - 19032);
                                  v1015 = v1013 ^ ((_DWORD)v1237 * (HIWORD(v1244) ^ v1014)) ^ __ROR4__(v1014, 10);
                                  v1016 = v1014 ^ __ROR4__(v1015, 3) ^ (v996 * __ROR4__(v1015 ^ 0x4A58, 26));
                                  v1017 = v1015 ^ (19032 * (__ROR4__(v1016, 15) - HIWORD(v1244)));
                                  v1018 = v1016 ^ (19032 * (HIWORD(v1244) ^ v1017)) ^ ((v1017 ^ (v1017 >> 14)) >> 1) ^ (19032 * __ROR4__(v1017 - v996, 29));
                                  v1019 = v1017 ^ (WORD1(v1244) * (v1018 - v996) - (v1018 >> 13));
                                  v1020 = v1018 ^ __ROR4__(v1019, 11) ^ (v996 * __ROR4__(-1313519016 - v1019, 9));
                                  v1021 = v1019 ^ (v1020 + 1313519016 - HIWORD(v1244));
                                  v1022 = v1020 ^ (19032 * (v1021 ^ WORD1(v1244)) - __ROR4__(v1021, 7));
                                  v1023 = v1021 ^ (WORD1(v1244) * __ROR4__(v1022 ^ HIWORD(v1244), 28)
                                                 - __ROR4__(v1022, 16));
                                  v1024 = v1022 ^ (__ROR4__(v1023, 4) + v996 * __ROR4__(-1313519016 - v1023, 10));
                                  v1025 = v1023 ^ __ROR4__(v1024, 9) ^ (HIWORD(v1244) * __ROR4__(v1024 + 1313519016, 4));
                                  v1026 = v1024 ^ (19032 * __ROR4__(v1025 ^ HIDWORD(v1244), 24) - __ROR4__(v1025, 30));
                                  v1027 = v1025 ^ (WORD1(v1244) * __ROR4__(HIDWORD(v1244) - v1026, 11)
                                                 - __ROR4__(v1026, 12));
                                  v982 = (unsigned __int8 *)v1258;
                                  v1028 = v1026 ^ (v1027 >> 8) ^ (v996 * (v1027 ^ WORD1(v1244)));
                                  v1029 = v1028 ^ v999;
                                  v994 = v1028 ^ v1027 ^ HIDWORD(v1244) ^ v998 ^ 0xB1B54A58;
                                  LODWORD(v1239) = v1029;
                                  v988 = v1029;
                                  v998 = v1002;
                                  *((_BYTE *)v997 + 3) = v1029;
                                  *((_BYTE *)v997 + 7) = v994;
                                  *((_BYTE *)v997 + 2) = __ROR4__(v1029, 8);
                                  *((_BYTE *)v997 + 6) = __ROR4__(v994, 8);
                                  *((_BYTE *)v997 + 1) = __ROR4__(v1029, 16);
                                  *((_BYTE *)v997 + 5) = __ROR4__(v994, 16);
                                  LOBYTE(v1012) = __ROR4__(v1029, 24);
                                  v999 = v1001;
                                  *(_BYTE *)v997 = v1012;
                                  *((_BYTE *)v997 + 4) = __ROR4__(v994, 24);
                                  v997 += 4;
                                  --v1000;
                                }
                                while ( v1000 );
                                v978 = (unsigned int *)v1243;
                                v76 = *(int **)&dwBytes[1];
                                v977 = (const void **)v1243;
                                v979 = v1235;
                                v77 = v1233;
                                v83 = v1229;
                                v995 = v1245;
                              }
                              *(_QWORD *)((char *)v1262 + v995) = v979;
                              v1030 = GetProcessHeap();
                              v1031 = (unsigned int *)HeapAlloc(v1030, 8u, 0x30uLL);
                              if ( !v1031 )
                              {
                                v1234 = -1073741801;
                                goto LABEL_1354;
                              }
                              *v1031 = pcchLength;
                              v1032 = GetProcessHeap();
                              v1033 = HeapAlloc(v1032, 8u, (unsigned int)pcchLength);
                              if ( !v1033 )
                                goto LABEL_1344;
                              *((_QWORD *)v1031 + 1) = v1033;
                              memcpy_0(v1033, v1262, (unsigned int)pcchLength);
                              v1031[4] = 160;
                              v1034 = GetProcessHeap();
                              v1035 = HeapAlloc(v1034, 8u, 0xA0uLL);
                              if ( !v1035 )
                                goto LABEL_1344;
                              *((_QWORD *)v1031 + 3) = v1035;
                              *v1035 = xmmword_1400DF9C0;
                              v1035[1] = xmmword_1400DF9D0;
                              v1035[2] = xmmword_1400DF9E0;
                              v1035[3] = xmmword_1400DF9F0;
                              v1035[4] = xmmword_1400DFA00;
                              v1035[5] = xmmword_1400DFA10;
                              v1035[6] = xmmword_1400DFA20;
                              v1035[7] = xmmword_1400DFA30;
                              v1035[8] = xmmword_1400DFA40;
                              v1035[9] = xmmword_1400DFA50;
                              v1031[8] = 8;
                              v1036 = GetProcessHeap();
                              v1037 = HeapAlloc(v1036, 8u, 8uLL);
                              if ( v1037 )
                              {
                                *((_QWORD *)v1031 + 5) = v1037;
                                *v1037 = qword_1400DFA60;
                                v1234 = 0;
                                v1043 = (const void **)v1031;
                              }
                              else
                              {
LABEL_1344:
                                v1038 = (void *)*((_QWORD *)v1031 + 1);
                                v1234 = -1073741801;
                                v1258 = v1038;
                                if ( v1038 )
                                {
                                  v1039 = GetProcessHeap();
                                  HeapFree(v1039, 0, v1258);
                                  *((_QWORD *)v1031 + 1) = 0LL;
                                }
                                v1258 = (LPVOID)*((_QWORD *)v1031 + 3);
                                if ( v1258 )
                                {
                                  v1040 = GetProcessHeap();
                                  HeapFree(v1040, 0, v1258);
                                  *((_QWORD *)v1031 + 3) = 0LL;
                                }
                                v1258 = (LPVOID)*((_QWORD *)v1031 + 5);
                                if ( v1258 )
                                {
                                  v1041 = GetProcessHeap();
                                  HeapFree(v1041, 0, v1258);
                                  *((_QWORD *)v1031 + 5) = 0LL;
                                }
                                v1042 = GetProcessHeap();
                                HeapFree(v1042, 0, v1031);
                                if ( (v1234 & 0x80000000) != 0 )
                                {
LABEL_1354:
                                  v1044 = v1247;
                                  v1231 = v977;
                                  v1045 = GetProcessHeap();
                                  HeapFree(v1045, 0, v1262);
                                  v1046 = v1261;
                                  if ( v1261 )
                                  {
                                    v1258 = (LPVOID)*((_QWORD *)v1261 + 1);
                                    if ( v1258 )
                                    {
                                      v1047 = GetProcessHeap();
                                      HeapFree(v1047, 0, v1258);
                                      v1046 = v1261;
                                      *((_QWORD *)v1261 + 1) = 0LL;
                                    }
                                    v1258 = (LPVOID)*((_QWORD *)v1046 + 3);
                                    if ( v1258 )
                                    {
                                      v1048 = GetProcessHeap();
                                      HeapFree(v1048, 0, v1258);
                                      v1046 = v1261;
                                      *((_QWORD *)v1261 + 3) = 0LL;
                                    }
                                    v1258 = (LPVOID)*((_QWORD *)v1046 + 5);
                                    if ( v1258 )
                                    {
                                      v1049 = GetProcessHeap();
                                      HeapFree(v1049, 0, v1258);
                                      *((_QWORD *)v1261 + 5) = 0LL;
                                    }
                                    v1050 = GetProcessHeap();
                                    HeapFree(v1050, 0, v1261);
                                  }
                                  else
                                  {
                                    v1231 = v977;
                                  }
                                  v1051 = v1234 | 0x10000000;
                                  if ( (v1234 & 0x80000000) != 0 )
                                    goto LABEL_1557;
                                  v1241 = 0;
                                  v1234 = 4;
                                  v1238 = RtlUIntAdd(4LL, *(unsigned int *)v977, &v1234);
                                  if ( v1238 >= 0 )
                                  {
                                    v1238 = RtlUIntAdd(v1234, v1052, &v1234);
                                    if ( v1238 >= 0 )
                                    {
                                      v1238 = RtlUIntAdd(v1234, *((unsigned int *)v977 + 4), &v1234);
                                      if ( v1238 >= 0 )
                                      {
                                        v1238 = RtlUIntAdd(v1234, 4LL, &v1234);
                                        if ( v1238 >= 0 )
                                        {
                                          v1238 = RtlUIntAdd(v1234, *((unsigned int *)v977 + 8), &v1234);
                                          if ( v1238 >= 0 )
                                          {
                                            v1053 = v1234;
                                            v1054 = GetProcessHeap();
                                            v1055 = (WCHAR *)HeapAlloc(v1054, 8u, v1053);
                                            v977 = (const void **)v1231;
                                            lpModuleName = v1055;
                                            if ( !v1055 )
                                            {
                                              v1056 = 0LL;
                                              goto LABEL_1562;
                                            }
                                            *(_DWORD *)v1055 = *(_DWORD *)v1231;
                                            v1247 = v1055;
                                            v1238 = RtlULongLongAdd(v1055, 4LL, &v1247);
                                            if ( v1238 >= 0 )
                                            {
                                              memcpy_0(v1247, v977[1], *(unsigned int *)v977);
                                              v1238 = RtlULongLongAdd(v1247, *(unsigned int *)v977, &v1247);
                                              if ( v1238 >= 0 )
                                              {
                                                v1057 = v1247;
                                                *(_DWORD *)v1247 = *((_DWORD *)v977 + 4);
                                                v1238 = RtlULongLongAdd(v1057, 4LL, &v1247);
                                                if ( v1238 >= 0 )
                                                {
                                                  memcpy_0(v1247, v977[3], *((unsigned int *)v977 + 4));
                                                  v1238 = RtlULongLongAdd(v1247, *((unsigned int *)v977 + 4), &v1247);
                                                  if ( v1238 >= 0 )
                                                  {
                                                    v1058 = v1247;
                                                    *(_DWORD *)v1247 = *((_DWORD *)v977 + 8);
                                                    v1238 = RtlULongLongAdd(v1058, 4LL, &v1247);
                                                    if ( v1238 >= 0 )
                                                    {
                                                      memcpy_0(v1247, v977[5], *((unsigned int *)v977 + 8));
                                                      v1059 = RtlULongLongAdd(
                                                                v1247,
                                                                *((unsigned int *)v977 + 8),
                                                                &v1247);
                                                      v1238 = v1059;
                                                      if ( v1059 >= 0 )
                                                      {
                                                        v1248 = (LPVOID)lpModuleName;
                                                        v1241 = v1234;
                                                        goto LABEL_1380;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v1060 = GetProcessHeap();
                                            HeapFree(v1060, 0, (LPVOID)lpModuleName);
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v1059 = v1238;
LABEL_1380:
                                  v1051 = v1059 | 0x10000000;
                                  if ( v1051 >= 0 )
                                  {
                                    v1275 = 8;
                                    v1061 = RtlUIntAdd(8LL, dwBytes[0], &v1275) | 0x10000000;
                                    if ( v1061 < 0 )
                                    {
LABEL_1384:
                                      v976 = v1061;
LABEL_1560:
                                      v1252 = v976;
                                      goto LABEL_1561;
                                    }
                                    v1062 = ((unsigned __int64)v1275 + 7) >> 3;
                                    v1063 = (unsigned int)(8 * v1062);
                                    if ( (unsigned int)v1063 < v1275 )
                                    {
                                      v1061 = -1073741675;
                                      goto LABEL_1384;
                                    }
                                    v1280 = 8 * v1062;
                                    v1061 = RtlUIntAdd(v1063, 8LL, &v1280);
                                    if ( v1061 < 0 )
                                      goto LABEL_1384;
                                    v1066 = (_DWORD *)v1264[1];
                                    v1248 = v1065;
                                    *(_QWORD *)&dwBytes[1] = v76;
                                    v1247 = v1044;
                                    v1231 = v977;
                                    if ( !v1264[1] )
                                      goto LABEL_1387;
                                    v1231 = v977;
                                    v1247 = v1044;
                                    *(_QWORD *)&dwBytes[1] = v76;
                                    v1248 = v1065;
                                    v1241 = v1064;
                                    if ( LODWORD(v1264[0]) <= 1 )
                                      goto LABEL_1387;
                                    v1245 = v1264[1];
                                    v1071 = 4LL;
                                    for ( mm = 0; ; mm = v1232 + 1 )
                                    {
                                      v1232 = mm;
                                      if ( mm )
                                        break;
                                      v1067 = RtlULongLongAdd(v1066, v1071, &v1245);
                                      if ( v1067 < 0 )
                                        goto LABEL_1388;
                                      v1067 = RtlULongLongAdd(v1245, v1073, &v1245);
                                      if ( v1067 < 0 )
                                        goto LABEL_1388;
                                      v1066 = (_DWORD *)v1245;
                                    }
                                    LODWORD(v1237) = *v1066;
                                    v1067 = RtlULongLongAdd(v1066, 4LL, &v1245);
                                    if ( v1067 < 0 )
                                      goto LABEL_1388;
                                    v1074 = v1264[1];
                                    if ( v1264[1] && LODWORD(v1264[0]) > 2 )
                                    {
                                      v1245 = v1264[1];
                                      for ( nn = 0; nn < 2; nn = v1077 + 1 )
                                      {
                                        v1067 = RtlULongLongAdd(v1074, 4LL, &v1245);
                                        if ( v1067 < 0 )
                                          goto LABEL_1388;
                                        v1067 = RtlULongLongAdd(v1245, v1076, &v1245);
                                        if ( v1067 < 0 )
                                          goto LABEL_1388;
                                        v1074 = v1245;
                                      }
                                      v1067 = RtlULongLongAdd(v1074, 4LL, &v1245);
                                      if ( v1067 >= 0 )
                                      {
                                        v1234 = v1078;
                                        v1079 = RtlUIntAdd(v1078, v1280, &v1234);
                                        v1080 = 0;
                                        v976 = v1079;
                                        if ( v1079 < 0
                                          || (v976 = RtlUIntAdd(v1234, 4LL, &v1234), v976 < 0)
                                          || (v976 = RtlUIntAdd(v1234, (unsigned int)v1237, &v1234), v976 < 0)
                                          || (v976 = RtlUIntAdd(v1234, v1080 + 4, &v1234), v976 < 0)
                                          || (v976 = RtlUIntAdd(v1234, v1081, &v1234), v976 < 0) )
                                        {
                                          v1082 = v1080;
                                          LODWORD(v1244) = v1080;
                                          if ( v976 < 0 )
                                            goto LABEL_1560;
                                        }
                                        else
                                        {
                                          v1082 = v1234;
                                          LODWORD(v1244) = v1234;
                                        }
                                        if ( v1082 > 0x400000 )
                                        {
                                          v976 = -2147418113;
                                          goto LABEL_1560;
                                        }
                                        v1068 = v1082;
                                        v1069 = GetProcessHeap();
                                        v1070 = (unsigned int *)HeapAlloc(v1069, 8u, v1068);
                                        v978 = v1070;
                                        if ( !v1070 )
                                        {
                                          v978 = 0LL;
                                          v1252 = -805306345;
                                          v977 = (const void **)v1231;
                                          v1056 = 0LL;
                                          goto LABEL_1562;
                                        }
                                        hModule = 0LL;
                                        v1287 = 0LL;
                                        v1288 = 0LL;
                                        if ( !v1248 )
                                        {
                                          v1252 = -2147024809;
LABEL_1426:
                                          v977 = (const void **)v1231;
LABEL_1561:
                                          v1056 = v1242;
LABEL_1562:
                                          if ( !v1044 )
                                          {
LABEL_1564:
                                            v1198 = 0LL;
                                            if ( v977 )
                                            {
                                              v1199 = (void *)v977[1];
                                              if ( v1199 )
                                              {
                                                v1200 = GetProcessHeap();
                                                HeapFree(v1200, 0, v1199);
                                                v977[1] = 0LL;
                                              }
                                              v1201 = (void *)v977[3];
                                              if ( v1201 )
                                              {
                                                v1202 = GetProcessHeap();
                                                HeapFree(v1202, 0, v1201);
                                                v977[3] = 0LL;
                                              }
                                              v1198 = (void *)v977[5];
                                              if ( v1198 )
                                              {
                                                v1203 = GetProcessHeap();
                                                HeapFree(v1203, 0, v1198);
                                                v1198 = 0LL;
                                                v977[5] = 0LL;
                                              }
                                              v1204 = GetProcessHeap();
                                              HeapFree(v1204, 0, v977);
                                            }
                                            v1205 = v1248;
                                            if ( v1248 )
                                            {
                                              v1206 = GetProcessHeap();
                                              HeapFree(v1206, 0, v1205);
                                            }
                                            if ( v978 )
                                            {
                                              v1207 = GetProcessHeap();
                                              HeapFree(v1207, 0, v978);
                                            }
                                            v1208 = v1240;
                                            if ( v1240 )
                                            {
                                              v1209 = (void *)*((_QWORD *)v1240 + 1);
                                              if ( v1209 )
                                              {
                                                v1210 = GetProcessHeap();
                                                HeapFree(v1210, 0, v1209);
                                                v1208[1] = v1198;
                                              }
                                              v1211 = (void *)v1208[3];
                                              if ( v1211 )
                                              {
                                                v1212 = GetProcessHeap();
                                                HeapFree(v1212, 0, v1211);
                                                v1208[3] = v1198;
                                              }
                                              v1213 = (void *)v1208[5];
                                              if ( v1213 )
                                              {
                                                v1214 = GetProcessHeap();
                                                HeapFree(v1214, 0, v1213);
                                                v1208[5] = v1198;
                                              }
                                              v1215 = GetProcessHeap();
                                              HeapFree(v1215, 0, v1208);
                                            }
                                            if ( v1056 )
                                            {
                                              v1216 = GetProcessHeap();
                                              HeapFree(v1216, 0, v1056);
                                            }
                                            v946 = (_DWORD *)Size;
                                            if ( v1252 >= (int)v1198 )
                                            {
                                              if ( (_DWORD)v1256 )
                                              {
                                                if ( Size )
                                                {
                                                  lpModuleName = (LPCWSTR)Size;
                                                  if ( (int)RtlULongLongAdd(Size, 4LL, &lpModuleName) >= 0 )
                                                  {
                                                    v1219 = lpModuleName;
                                                    if ( *v946 == (_DWORD)v1198 )
                                                      v1219 = (LPCWSTR)v1198;
                                                    if ( *v946 == (_DWORD)v1217
                                                      && *(_DWORD *)v1219 >= (int)v1198
                                                      && v1218 > 1 )
                                                    {
                                                      v1220 = (size_t)v946;
                                                      v1221 = (int)v1198;
                                                      v1245 = (size_t)v946;
                                                      while ( !v1221 )
                                                      {
                                                        if ( (int)RtlULongLongAdd(v1220, v1217, &v1245) < 0
                                                          || (int)RtlULongLongAdd(v1245, v1222, &v1245) < 0 )
                                                        {
                                                          goto LABEL_1593;
                                                        }
                                                        v1220 = v1245;
                                                        v1221 = v1223 + 1;
                                                        v1217 = 4LL;
                                                      }
                                                      RtlULongLongAdd(v1220, v1217, &v1245);
                                                    }
                                                  }
                                                }
                                              }
                                            }
LABEL_1593:
                                            v918 = lpMem;
                                            v916 = kk;
                                            goto LABEL_1275;
                                          }
LABEL_1563:
                                          v1197 = GetProcessHeap();
                                          HeapFree(v1197, 0, v1044);
                                          goto LABEL_1564;
                                        }
                                        LODWORD(v1288) = v1241;
                                        *(_QWORD *)((char *)&v1288 + 4) = (unsigned int)v1244;
                                        *(_QWORD *)&v1287 = v1248;
                                        *((_QWORD *)&v1287 + 1) = v1070;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                          && (v1085 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v1083 = ((__int64 (__fastcall *)(__int64, __int128 *))v1085)(134LL, &v1287) | 0x10000000;
                                          if ( v1083 >= 0 )
                                          {
                                            v1086 = DWORD1(v1288);
                                            goto LABEL_1429;
                                          }
                                        }
                                        else
                                        {
                                          v1083 = GetLastError();
                                          v1084 = v1083 < 0;
                                          if ( v1083 > 0 )
                                          {
                                            v1083 = (unsigned __int16)v1083 | 0x80070000;
                                            v1084 = v1083 < 0;
                                          }
                                          if ( !v1084 )
                                          {
                                            v1252 = -2147467259;
                                            goto LABEL_1426;
                                          }
                                        }
                                        if ( v1083 == -805306333 )
                                        {
                                          v1252 = -2147024774;
                                          goto LABEL_1426;
                                        }
                                        if ( v1083 < 0 )
                                        {
                                          v1252 = v1083;
                                          goto LABEL_1426;
                                        }
                                        v1086 = v1244;
LABEL_1429:
                                        v1238 = 0;
                                        v1243 = v978;
                                        if ( v1086 < 4 )
                                        {
LABEL_1430:
                                          v1252 = -805306306;
                                          goto LABEL_1426;
                                        }
                                        v1087 = RtlULongLongAdd(v978, 4LL, &v1243);
                                        if ( v1087 < 0 )
                                        {
                                          v977 = (const void **)v1231;
                                          v1124 = (unsigned int *)v1240;
                                          goto LABEL_1477;
                                        }
                                        v1087 = RtlUIntAdd(0LL, 4LL, &v1238);
                                        if ( v1087 < 0 )
                                          goto LABEL_1475;
                                        v1090 = (const WCHAR *)*v978;
                                        LODWORD(v1237) = (_DWORD)v1090;
                                        if ( v1089 - v1238 < (unsigned int)v1090 )
                                        {
LABEL_1434:
                                          v1252 = -805306306;
LABEL_1435:
                                          v977 = (const void **)v1231;
                                          v1056 = v1088;
                                          goto LABEL_1562;
                                        }
                                        v1253 = v1243;
                                        lpModuleName = v1090;
                                        v1091 = RtlULongLongAdd(v1243, v1090, &v1243);
                                        v1088 = 0LL;
                                        v1087 = v1091;
                                        if ( v1091 < 0 )
                                          goto LABEL_1475;
                                        v1092 = RtlUIntAdd((unsigned int)v1238, (unsigned int)v1090, &v1238);
                                        v1088 = 0LL;
                                        v1087 = v1092;
                                        if ( v1092 < 0 )
                                          goto LABEL_1475;
                                        if ( (unsigned int)(v1093 - v1238) < 4 )
                                          goto LABEL_1434;
                                        v1232 = *(_DWORD *)v1243;
                                        v1094 = RtlULongLongAdd(v1243, 4LL, &v1243);
                                        v1088 = 0LL;
                                        v1087 = v1094;
                                        if ( v1094 < 0 )
                                          goto LABEL_1475;
                                        v1095 = RtlUIntAdd((unsigned int)v1238, 4LL, &v1238);
                                        v1088 = 0LL;
                                        v1087 = v1095;
                                        if ( v1095 < 0 )
                                          goto LABEL_1475;
                                        if ( v1096 - v1238 < (unsigned int)v1097 )
                                          goto LABEL_1434;
                                        v1254 = (SIZE_T)v1243;
                                        v1265 = v1097;
                                        v1098 = RtlULongLongAdd(v1243, (unsigned int)v1097, &v1243);
                                        v1088 = 0LL;
                                        v1087 = v1098;
                                        if ( v1098 < 0 )
                                          goto LABEL_1475;
                                        v1100 = RtlUIntAdd((unsigned int)v1238, v1099, &v1238);
                                        v1088 = 0LL;
                                        v1087 = v1100;
                                        if ( v1100 < 0 )
                                          goto LABEL_1475;
                                        if ( (unsigned int)(v1101 - v1238) < 4 )
                                          goto LABEL_1434;
                                        LODWORD(v1239) = *(_DWORD *)v1243;
                                        v1102 = RtlULongLongAdd(v1243, 4LL, &v1243);
                                        v1088 = 0LL;
                                        v1087 = v1102;
                                        if ( v1102 < 0 )
                                          goto LABEL_1475;
                                        v1103 = RtlUIntAdd((unsigned int)v1238, 4LL, &v1238);
                                        v1088 = 0LL;
                                        v1087 = v1103;
                                        if ( v1103 < 0 )
                                          goto LABEL_1475;
                                        if ( v1104 - v1238 < v1105 )
                                          goto LABEL_1430;
                                        v1106 = RtlUIntAdd((unsigned int)v1238, v1105, &v1238);
                                        v1088 = 0LL;
                                        v1087 = v1106;
                                        if ( v1106 < 0 )
                                        {
LABEL_1475:
                                          v977 = (const void **)v1231;
                                          v1124 = (unsigned int *)v1240;
LABEL_1478:
                                          v1243 = v978;
LABEL_1479:
                                          v1252 = v1087 | 0x10000000;
                                          if ( v1087 < 0 )
                                            goto LABEL_1561;
                                          if ( !v1124 )
                                            goto LABEL_1481;
                                          v1253 = (LPVOID)*((_QWORD *)v1124 + 1);
                                          if ( !v1253 )
                                          {
                                            v1252 = -805306355;
LABEL_1513:
                                            v1088 = 0LL;
                                            goto LABEL_1514;
                                          }
                                          v1088 = 0LL;
                                          if ( !*v1124 )
                                          {
LABEL_1481:
                                            v1252 = -805306355;
LABEL_1514:
                                            v977 = (const void **)v1231;
                                            v1056 = v1088;
                                            goto LABEL_1562;
                                          }
                                          v1244 = *v1124 - 8LL;
                                          v1125 = v1244;
                                          v1126 = (void *)WlSecureDesktop_midl_user_allocate(v1244);
                                          v1127 = 0;
                                          v1242 = v1126;
                                          v1128 = (const WCHAR *)v1126;
                                          if ( !v1126 )
                                          {
LABEL_1512:
                                            v1252 = -805306367;
                                            goto LABEL_1513;
                                          }
                                          v1129 = (unsigned __int8 *)v1253;
                                          v1239 = (LPVOID)0x7F1137FAB69605ELL;
                                          v1130 = 0;
                                          v1235 = 0;
                                          v1131 = v1128;
                                          lpModuleName = v1128;
                                          v1132 = 0;
                                          v1133 = v1125 & 7;
                                          if ( (v1125 & 7) != 0 )
                                          {
                                            v1263 = 0;
                                            v1241 = 0;
                                            v1134 = 0;
                                            do
                                            {
                                              v1135 = *v1129++;
                                              v1232 = 8 * v1132;
                                              if ( (unsigned int)v1132 >= 4 )
                                              {
                                                v1136 = v1241;
                                                v1134 |= v1135 << (56 - v1232);
                                              }
                                              else
                                              {
                                                v1136 = (v1135 << (24 - v1232)) | v1241;
                                                v1241 = v1136;
                                              }
                                              ++v1132;
                                            }
                                            while ( v1132 < (int)v1133 );
                                            v83 = v1229;
                                            v1263 = v1134;
                                            LODWORD(v1237) = 0;
                                            v1127 = v1136 ^ 0x92F65A5;
                                            v1137 = v1134 ^ 0x699A899C;
                                            v1138 = v1136 ^ 0x92F65A5;
                                            if ( (v1125 & 7) != 0 )
                                            {
                                              v1139 = (unsigned int)v1237;
                                              v1140 = v1263 ^ 0x699A899C;
                                              do
                                              {
                                                v1258 = v1131 + 1;
                                                if ( v1139 >= 4 )
                                                {
                                                  v1140 = __ROR4__(v1140, 24);
                                                  v1141 = v1140;
                                                }
                                                else
                                                {
                                                  v1138 = __ROR4__(v1138, 24);
                                                  v1141 = v1138;
                                                }
                                                *v1131 = v1141;
                                                ++v1139;
                                                v1131 = v1258;
                                              }
                                              while ( (int)v1139 < (int)v1133 );
                                              v83 = v1229;
                                              v978 = (unsigned int *)v1243;
                                              v1125 = v1244;
                                              lpModuleName = (LPCWSTR)v1258;
                                              v1130 = v1235;
                                            }
                                            if ( v1133 <= 4 )
                                            {
                                              v1132 = 0;
                                              if ( v1133 < 4 )
                                                v1127 = v1127 >> (32 - 8 * v1133) << (32 - 8 * v1133);
                                            }
                                            else
                                            {
                                              v1132 = v1137 >> (64 - 8 * v1133) << (64 - 8 * v1133);
                                            }
                                          }
                                          else
                                          {
                                            v1241 = 0;
                                          }
                                          if ( v1125 >> 3 )
                                          {
                                            v1142 = HIDWORD(v1239);
                                            v1143 = WORD1(v1239);
                                            v1144 = v1241;
                                            v1145 = v1125 >> 3;
                                            LODWORD(v1237) = HIDWORD(v1239) ^ 0xAB69605E;
                                            v1234 = 24670;
                                            v1146 = (WCHAR *)lpModuleName;
                                            v1147 = WORD2(v1239);
                                            do
                                            {
                                              v1148 = v1129[3] | ((v1129[2] | (((*v1129 << 8) | v1129[1]) << 8)) << 8);
                                              v1149 = v1129[7] | ((v1129[6] | ((v1129[5] | (v1129[4] << 8)) << 8)) << 8);
                                              v1258 = v1129 + 8;
                                              v1150 = v1127 ^ v1148 ^ v1132 ^ v1149 ^ (unsigned int)v1237;
                                              v1151 = v1127 ^ v1148 ^ (__ROR4__(v1150, 22)
                                                                     + v1147 * __ROR4__(v1150 + 1419157410, 27));
                                              v1152 = v1150 ^ (v1143 * __ROR4__(v1151 + v1142, 9) - __ROR4__(v1151, 30));
                                              v1153 = v1151 ^ (v1234 * (v1152 - v1147) - (v1152 >> 13));
                                              v1154 = v1152 ^ (HIWORD(v1239) * __ROR4__(v1143 ^ v1153, 26)
                                                             - __ROR4__(v1153, 30));
                                              v1155 = v1153 ^ (v1142 - (v1154 ^ 0xAB69605E));
                                              v1156 = v1154 ^ (v1143 * (v1155 ^ v1147)) ^ __ROR4__(v1155, 6);
                                              v1157 = v1155 ^ (__ROR4__(v1156, 30) + v1234 * __ROR4__(v1156 + v1142, 15));
                                              v1158 = v1156 ^ (HIWORD(v1239) * __ROR4__(v1157 + 1419157410, 14)
                                                             - __ROR4__(v1157, 24));
                                              v1159 = v1157 ^ __ROR4__(v1158, 10) ^ (v1147
                                                                                   * __ROR4__(v1158 ^ 0xAB69605E, 12));
                                              v1160 = v1158 ^ (v1159 >> 10) ^ (WORD1(v1239) * (v1159 ^ HIWORD(v1239)));
                                              v1143 = WORD1(v1239);
                                              v1161 = v1159 ^ (HIWORD(v1239) * (v1234 + __ROR4__(~v1160, 5)));
                                              v1162 = v1160 ^ (v1161 - HIWORD(v1239)) ^ 0xAB69605E;
                                              v1163 = v1161 ^ ((v1162 >> 2) + v1147
                                                                            * __ROR4__(v1162 ^ HIWORD(v1239), 30));
                                              v1164 = v1162 ^ (__ROR4__(v1163, 25)
                                                             + WORD1(v1239) * __ROR4__(v1163 - v1142, 6));
                                              v1165 = v1163 ^ (v1234 * (v1147 ^ v1164) + __ROR4__(v1164, 9));
                                              v1166 = v1164 ^ (__ROR4__(v1165, 25)
                                                             + HIWORD(v1239) * __ROR4__(WORD1(v1239) ^ v1165, 27));
                                              v1167 = v1142 ^ v1166 ^ v1165 ^ 0xAB69605E;
                                              v1168 = v1166 ^ (v1147 * (__ROR4__(v1167, 3) - WORD1(v1239)));
                                              v1169 = v1167 ^ (v1234 * __ROR4__(v1168 - v1142, 1) - __ROR4__(v1168, 6));
                                              v1170 = v1168 ^ (__ROR4__(v1169, 18)
                                                             + HIWORD(v1239) * __ROR4__(v1169 - 1419157410, 29));
                                              v1171 = v1169 ^ (v1147 * __ROR4__(v1170 - 1419157410, 17)
                                                             - __ROR4__(v1170, 14));
                                              v1172 = v1170 ^ (v1171 >> 3) ^ (WORD1(v1239) * (v1171 ^ v1234));
                                              v1132 = v1263 ^ v1172;
                                              v1263 = v1149;
                                              v1173 = v1171 ^ __ROR4__(v1172, 30) ^ (v1234 * __ROR4__(v1142 ^ v1172, 28));
                                              v1129 = (unsigned __int8 *)v1258;
                                              v1127 = v1144 ^ v1173;
                                              v1144 = v1148;
                                              *((_BYTE *)v1146 + 3) = v1127;
                                              *((_BYTE *)v1146 + 7) = v1132;
                                              *((_BYTE *)v1146 + 2) = __ROR4__(v1127, 8);
                                              *((_BYTE *)v1146 + 6) = __ROR4__(v1132, 8);
                                              *((_BYTE *)v1146 + 1) = __ROR4__(v1127, 16);
                                              *((_BYTE *)v1146 + 5) = __ROR4__(v1132, 16);
                                              *(_BYTE *)v1146 = __ROR4__(v1127, 24);
                                              *((_BYTE *)v1146 + 4) = __ROR4__(v1132, 24);
                                              v1146 += 4;
                                              --v1145;
                                            }
                                            while ( v1145 );
                                            v76 = *(int **)&dwBytes[1];
                                            v1130 = v1235;
                                            v77 = v1233;
                                            v83 = v1229;
                                            v978 = (unsigned int *)v1243;
                                            v1044 = v1247;
                                            v1125 = v1244;
                                          }
                                          v1174 = v1242;
                                          for ( i1 = 0LL; i1 < v1125; ++i1 )
                                            v1130 ^= *((_BYTE *)v1242 + i1);
                                          if ( v1130 != *(_QWORD *)((char *)v1253 + v1125) )
                                          {
                                            MemoryFree(v1242);
                                            goto LABEL_1512;
                                          }
                                          v977 = (const void **)v1231;
                                          v1263 = 0;
                                          v1247 = v1242;
                                          if ( (unsigned int)v1244 < 4 )
                                          {
LABEL_1516:
                                            v1176 = -1073741762;
LABEL_1554:
                                            v1252 = v1176 | 0x10000000;
                                            goto LABEL_1561;
                                          }
                                          v1176 = RtlULongLongAdd(v1242, 4LL, &v1247);
                                          if ( v1176 >= 0 )
                                          {
                                            v1176 = RtlUIntAdd(0LL, v1177, &v1263);
                                            if ( v1176 >= 0 )
                                            {
                                              if ( (unsigned int)v1244 - v1263 < v1180 )
                                                goto LABEL_1552;
                                              LODWORD(v1243) = *(_DWORD *)v1247;
                                              v1176 = RtlULongLongAdd(v1247, 4LL, &v1247);
                                              if ( v1176 < 0 )
                                                goto LABEL_1553;
                                              v1176 = RtlUIntAdd(v1263, v1181, &v1263);
                                              if ( v1176 < 0 )
                                                goto LABEL_1553;
                                              if ( (unsigned int)v1244 - v1263 < (unsigned int)v1243 )
                                                goto LABEL_1552;
                                              v1176 = RtlUIntAdd(v1263, (unsigned int)v1243, &v1263);
                                              if ( v1176 >= 0 )
                                              {
                                                v1254 = v1182;
                                                if ( (char *)v1174 + (unsigned int)v1244 >= (char *)v1247
                                                                                          + (unsigned int)v1182 )
                                                {
                                                  v1183 = v1247;
                                                  if ( (unsigned __int64)v1174
                                                     + (unsigned int)v1244
                                                     - (unsigned __int64)(unsigned int)v1182
                                                     - (_QWORD)v1247 < 8 )
                                                  {
                                                    v1176 = 0;
                                                    LODWORD(v1237) = *v1174;
                                                    lpModuleName = 0LL;
                                                    v1253 = 0LL;
                                                    v1265 = 0LL;
                                                    LODWORD(v1231) = 0;
                                                    if ( v1247 )
                                                    {
                                                      v1252 = RtlULongLongAdd(v1247, (unsigned int)v1182, &lpModuleName);
                                                      v1176 = v1252;
                                                      v1242 = v1174;
                                                      v1240 = v1185;
                                                      v1248 = v1186;
                                                      if ( v1252 < 0 )
                                                      {
LABEL_1548:
                                                        v1196 = (int)v1256;
LABEL_1549:
                                                        if ( v1176 < 0 || (_DWORD)v1237 == v1196 )
                                                          goto LABEL_1554;
                                                        goto LABEL_1516;
                                                      }
                                                      v1187 = lpModuleName;
                                                      v1188 = v1184;
                                                      while ( v1188 < (unsigned __int64)v1187 )
                                                      {
                                                        v1176 = RtlULongLongAdd(v1188, 4LL, &v1253);
                                                        if ( v1176 < 0 )
                                                          goto LABEL_1548;
                                                        if ( (unsigned __int64)v1253 > v1190 )
                                                          goto LABEL_1536;
                                                        v1191 = *v1189;
                                                        v1232 = 0;
                                                        v1176 = RtlUIntAdd(4LL, v1191, &v1232);
                                                        if ( v1176 < 0 )
                                                          goto LABEL_1554;
                                                        v1252 = RtlULongLongAdd(v1192, v1232, &v1265);
                                                        v1176 = v1252;
                                                        if ( v1252 < 0 )
                                                          goto LABEL_1548;
                                                        v1188 = v1265;
                                                        if ( v1265 > (unsigned __int64)v1187 )
                                                          goto LABEL_1536;
                                                        LODWORD(v1231) = (_DWORD)v1231 + 1;
                                                      }
                                                      if ( (LPCWSTR)v1188 != v1187 )
                                                      {
LABEL_1536:
                                                        v1176 = -1073741811;
                                                        goto LABEL_1554;
                                                      }
                                                      v1183 = v1247;
                                                    }
                                                    else
                                                    {
                                                      v1252 = 0;
                                                      v1242 = v1174;
                                                      v1240 = v1178;
                                                      v1248 = v1179;
                                                    }
                                                    v1193 = 0LL;
                                                    lpModuleName = 0LL;
                                                    if ( (_DWORD)v1243 )
                                                    {
                                                      v1194 = GetProcessHeap();
                                                      v1195 = v1254;
                                                      v1193 = (WCHAR *)HeapAlloc(v1194, 8u, v1254);
                                                      lpModuleName = v1193;
                                                      if ( !v1193 )
                                                      {
                                                        v1176 = -1073741801;
                                                        goto LABEL_1554;
                                                      }
                                                      v1176 = 0;
                                                      v1252 = 0;
                                                      v1183 = v1247;
                                                    }
                                                    else
                                                    {
                                                      v1195 = v1254;
                                                    }
                                                    if ( v1183 )
                                                    {
                                                      memcpy_0(v1193, v1183, v1195);
                                                      v1176 = v1252;
                                                    }
                                                    Size = (size_t)lpModuleName;
                                                    v1196 = (int)v1231;
                                                    LODWORD(v1256) = (_DWORD)v1231;
                                                    goto LABEL_1549;
                                                  }
                                                }
LABEL_1552:
                                                v1176 = -1073741762;
                                              }
                                            }
                                          }
LABEL_1553:
                                          v1242 = v1174;
                                          v1248 = v1179;
                                          v1240 = v1178;
                                          goto LABEL_1554;
                                        }
                                        if ( v1107 != v1238 )
                                          goto LABEL_1434;
                                        if ( v1108 + (unsigned int)v1090 + v1232 + 12LL != v1107 )
                                          goto LABEL_1430;
                                        v1109 = GetProcessHeap();
                                        v1110 = (unsigned int *)HeapAlloc(v1109, 8u, 0x30uLL);
                                        v1088 = 0LL;
                                        v1111 = v1110;
                                        if ( !v1110 )
                                        {
                                          v1252 = -805306345;
                                          goto LABEL_1435;
                                        }
                                        v1240 = 0LL;
                                        if ( v1253 )
                                        {
                                          *v1110 = (unsigned int)v1237;
                                          v1112 = GetProcessHeap();
                                          v1113 = HeapAlloc(v1112, 8u, (SIZE_T)lpModuleName);
                                          if ( !v1113 )
                                            goto LABEL_1463;
                                          *((_QWORD *)v1111 + 1) = v1113;
                                          memcpy_0(v1113, v1253, (size_t)lpModuleName);
                                          v1088 = 0LL;
                                        }
                                        else
                                        {
                                          *v1110 = 0;
                                          *((_QWORD *)v1110 + 1) = 0LL;
                                        }
                                        if ( v1254 )
                                        {
                                          v1111[4] = v1232;
                                          v1114 = GetProcessHeap();
                                          v1115 = HeapAlloc(v1114, 8u, v1265);
                                          if ( !v1115 )
                                            goto LABEL_1463;
                                          *((_QWORD *)v1111 + 3) = v1115;
                                          memcpy_0(v1115, (const void *)v1254, v1265);
                                          v1088 = 0LL;
                                        }
                                        else
                                        {
                                          v1111[4] = 0;
                                          *((_QWORD *)v1111 + 3) = 0LL;
                                        }
                                        if ( v1243 )
                                        {
                                          v1116 = (const WCHAR *)(unsigned int)v1239;
                                          v1111[8] = (unsigned int)v1239;
                                          lpModuleName = v1116;
                                          v1117 = GetProcessHeap();
                                          v1118 = HeapAlloc(v1117, 8u, (SIZE_T)lpModuleName);
                                          if ( !v1118 )
                                          {
LABEL_1463:
                                            v1119 = (void *)*((_QWORD *)v1111 + 1);
                                            LODWORD(v1244) = -1073741801;
                                            v1243 = v978;
                                            v1258 = v1119;
                                            if ( v1119 )
                                            {
                                              v1120 = GetProcessHeap();
                                              HeapFree(v1120, 0, v1258);
                                              *((_QWORD *)v1111 + 1) = 0LL;
                                            }
                                            v1258 = (LPVOID)*((_QWORD *)v1111 + 3);
                                            if ( v1258 )
                                            {
                                              v1121 = GetProcessHeap();
                                              HeapFree(v1121, 0, v1258);
                                              *((_QWORD *)v1111 + 3) = 0LL;
                                            }
                                            v1258 = (LPVOID)*((_QWORD *)v1111 + 5);
                                            if ( v1258 )
                                            {
                                              v1122 = GetProcessHeap();
                                              HeapFree(v1122, 0, v1258);
                                              *((_QWORD *)v1111 + 5) = 0LL;
                                            }
                                            v1123 = GetProcessHeap();
                                            HeapFree(v1123, 0, v1111);
                                            v1087 = v1244;
                                            v1088 = 0LL;
                                            v1124 = 0LL;
                                            if ( (int)v1244 < 0 )
                                            {
                                              v977 = (const void **)v1231;
                                              v1240 = 0LL;
                                              v1247 = v1044;
                                              *(_QWORD *)&dwBytes[1] = v76;
LABEL_1477:
                                              v1088 = 0LL;
                                              goto LABEL_1478;
                                            }
LABEL_1474:
                                            v977 = (const void **)v1231;
                                            goto LABEL_1479;
                                          }
                                          *((_QWORD *)v1111 + 5) = v1118;
                                          memcpy_0(v1118, v1243, (size_t)lpModuleName);
                                          v1088 = 0LL;
                                        }
                                        else
                                        {
                                          v1111[8] = 0;
                                          *((_QWORD *)v1111 + 5) = 0LL;
                                        }
                                        v1124 = v1111;
                                        v1243 = v978;
                                        v1240 = v1111;
                                        v1087 = 0;
                                        goto LABEL_1474;
                                      }
                                    }
                                    else
                                    {
LABEL_1387:
                                      v1067 = -1073741811;
                                    }
LABEL_1388:
                                    v976 = v1067;
                                    LODWORD(v1244) = 0;
                                    goto LABEL_1560;
                                  }
LABEL_1557:
                                  v1252 = v1051;
                                  goto LABEL_1561;
                                }
                                v1043 = (const void **)v1261;
                              }
                              v977 = v1043;
                              v1261 = 0LL;
                              goto LABEL_1354;
                            }
                            v971 = (WCHAR *)v1266;
                          }
                          *(_QWORD *)&dwBytes[1] = v76;
                          v975 = GetProcessHeap();
                          HeapFree(v975, 0, v971);
                          v966 = v1247;
                          v965 = (int)v1231;
                          v974 = (unsigned int)v1247;
                          goto LABEL_1309;
                        }
                      }
                    }
LABEL_1272:
                    v916 = v917;
LABEL_1273:
                    v918 = v944;
                    goto LABEL_1274;
                  }
                  for ( lpModuleName = (LPCWSTR)v1264[1]; ; v1253 = (LPVOID)lpModuleName )
                  {
                    LODWORD(v1231) = v933;
                    if ( v933 >= v935 )
                      break;
                    v937 = *(unsigned int *)v934;
                    v1232 = 0;
                    v916 = v917;
                    if ( (int)RtlUIntAdd(4LL, v937, &v1232) < 0 || (int)RtlULongLongAdd(v1253, v1232, &lpModuleName) < 0 )
                      goto LABEL_1248;
                    v934 = (WCHAR *)lpModuleName;
                    v933 = (_DWORD)v1231 + 1;
                  }
                  if ( (int)RtlULongLongAdd(v934, 4LL, &v1267) >= 0 )
                  {
                    if ( (unsigned __int64)(v934 + 82) > v1264[1] + HIDWORD(v1264[0]) )
                      goto LABEL_1247;
                    v938 = v1267;
                    *(_DWORD *)v934 = 160;
                    *v938 = *v917;
                    v938[1] = v917[1];
                    v938[2] = v917[2];
                    v938[3] = v917[3];
                    v938[4] = v917[4];
                    v938[5] = v917[5];
                    v938[6] = v917[6];
                    v938[7] = v917[7];
                    v938[8] = v917[8];
                    v938[9] = v917[9];
                    goto LABEL_1261;
                  }
                }
              }
            }
          }
        }
      }
      v918 = v922;
      goto LABEL_1244;
    }
    v452 = off_1400DCC58[0]();
    v453 = dword_1400E0D60;
    qword_1400E1450 = v452;
    dwBytes[0] = dword_1400E0D60;
    memset_0(&v1297, 0, 0x70uLL);
    memset(v1353, 0, 44);
    v1271 = 0LL;
    while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
      ;
    v454 = dword_1400E1458;
    if ( !dword_1400E1458 )
    {
      v455 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(824LL);
      v456 = 0;
      lpModuleName = v455;
      if ( !v455 )
        goto LABEL_626;
      v457 = (unsigned __int8 *)&unk_1400B8F80;
      v458 = (WCHAR *)v455;
      v459 = 0;
      v460 = 103LL;
      v461 = -1;
      v462 = 0;
      do
      {
        v463 = v457[1];
        v464 = *v457;
        v465 = v457[4];
        v457 += 8;
        v466 = *(v457 - 5) | ((*(v457 - 6) | ((v463 | (v464 << 8)) << 8)) << 8);
        v467 = *(v457 - 1) | ((*(v457 - 2) | ((*(v457 - 3) | (v465 << 8)) << 8)) << 8);
        v468 = v456 ^ v466 ^ v467 ^ v462;
        v469 = v456 ^ v466 ^ (__ROR4__(v468 ^ 0xAC987321, 22) + 4991 * __ROR4__((v468 ^ 0xAC987321) + 1419157410, 27));
        v470 = (43881 * __ROR4__(v469 + 133239679, 9) - __ROR4__(v469, 30)) ^ v468;
        v471 = v469 ^ (24670 * (v470 ^ 0xAC987321) - 123127970 - ((v470 ^ 0xAC987321) >> 13));
        v472 = (2033 * __ROR4__(v471 ^ 0xAB69, 26) - __ROR4__(v471, 30)) ^ v470;
        v473 = v471 ^ (133239679 - (v472 ^ 0x7F1137F));
        LODWORD(v1244) = (43881 * (v473 ^ 0x137F)) ^ __ROR4__(v473, 6) ^ v472;
        v474 = v473 ^ (__ROR4__(v1244 ^ 0xAC987321, 30) + 24670 * __ROR4__((v1244 ^ 0xAC987321) + 133239679, 15));
        LODWORD(v1244) = (2033 * __ROR4__(v474 + 1419157410, 14) - __ROR4__(v474, 24)) ^ v1244;
        v475 = v474 ^ __ROR4__(v1244 ^ 0xAC987321, 10) ^ (4991 * __ROR4__(v1244 ^ 0x7F1137F, 12));
        v476 = v475 ^ (2033 * __ROR4__(~((v475 >> 10) ^ (43881 * (v475 ^ 0x7F1)) ^ v1244 ^ 0xAC987321), 5) + 50154110);
        v477 = v476 ^ ((((v476 - 2033) ^ (v475 >> 10) ^ (43881 * (v475 ^ 0x7F1)) ^ (unsigned int)v1244 ^ 0x7F1137E) >> 2)
                     + 4991 * __ROR4__((v476 - 2033) ^ (v475 >> 10) ^ (43881 * (v475 ^ 0x7F1)) ^ v1244 ^ 0x7F1148E, 30));
        v478 = (__ROR4__(v477, 25) + 43881 * __ROR4__(v477 - 133239679, 6)) ^ (v476 - 2033) ^ (v475 >> 10) ^ (43881 * (v475 ^ 0x7F1)) ^ v1244;
        v479 = v477 ^ (24670 * (v478 ^ 0x7F10000) + __ROR4__(v478 ^ 0x7F1137F, 9));
        v480 = (__ROR4__(v479, 25) + 2033 * __ROR4__(v479 ^ 0xAB69, 27)) ^ v478;
        v481 = v479 ^ v480;
        v482 = (4991 * __ROR4__(v479 ^ v480 ^ 0xAB69605E, 3) - 219010071) ^ v480;
        v483 = (24670 * __ROR4__((v482 ^ 0x7F1137F) - 133239679, 1) - __ROR4__(v482 ^ 0x7F1137F, 6)) ^ v481;
        v484 = (__ROR4__(v483 ^ 0xAB69605E, 18) + 2033 * __ROR4__((v483 ^ 0xAB69605E) - 1419157410, 29)) ^ v482;
        v485 = (4991 * __ROR4__((v484 ^ 0x7F1137F) - 1419157410, 17) - __ROR4__(v484 ^ 0x7F1137F, 14)) ^ v483;
        v486 = ((v485 ^ 0xAB69605E) >> 3) ^ (43881 * (v485 ^ 0xAB690000)) ^ v484;
        v487 = 24670 * __ROR4__(v486, 28);
        v488 = __ROR4__(v486 ^ 0x7F1137F, 30);
        v462 = v461 ^ v486 ^ 0x7F1137F;
        v461 = v467;
        v489 = v459 ^ v488 ^ v487 ^ v485;
        v459 = v466;
        v456 = v489 ^ 0xAB69605E;
        *((_BYTE *)v458 + 3) = v456;
        *((_BYTE *)v458 + 7) = v462;
        *((_BYTE *)v458 + 2) = __ROR4__(v456, 8);
        *((_BYTE *)v458 + 6) = __ROR4__(v462, 8);
        *((_BYTE *)v458 + 1) = __ROR4__(v456, 16);
        *((_BYTE *)v458 + 5) = __ROR4__(v462, 16);
        *(_BYTE *)v458 = __ROR4__(v456, 24);
        *((_BYTE *)v458 + 4) = __ROR4__(v462, 24);
        v458 += 4;
        --v460;
      }
      while ( v460 );
      v76 = *(int **)&dwBytes[1];
      v453 = dwBytes[0];
      v490 = 0LL;
      v77 = v1233;
      v491 = 0;
      v83 = v1229;
      v492 = lpModuleName;
      do
        v491 ^= *((_BYTE *)lpModuleName + v490++);
      while ( v490 < 0x338 );
      if ( v491 != 64 )
      {
        MemoryFree((void *)lpModuleName);
LABEL_626:
        for ( i2 = 0LL; i2 != 4; ++i2 )
        {
          v494 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i2);
          if ( v494 )
            FreeLibrary(v494);
        }
        memset_0(&unk_1400E0D70, 0, 0x60uLL);
        memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
LABEL_660:
        _InterlockedExchange(&dword_1400E145C, 0);
        LODWORD(v1239) = 0;
        v1240 = 0LL;
        v1242 = 0LL;
        WORD2(v1239) = 0;
        while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
          ;
        v509 = dword_1400E1458;
        if ( !dword_1400E1458 )
        {
          v510 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(824LL);
          v511 = 0;
          lpModuleName = v510;
          if ( !v510 )
            goto LABEL_670;
          v512 = (unsigned __int8 *)&unk_1400B8F80;
          v513 = (WCHAR *)v510;
          v514 = 0;
          v515 = 103LL;
          v516 = -1;
          v517 = 0;
          do
          {
            v518 = v512[1];
            v519 = *v512;
            v520 = v512[4];
            v512 += 8;
            v521 = *(v512 - 5) | ((*(v512 - 6) | ((v518 | (v519 << 8)) << 8)) << 8);
            v522 = *(v512 - 1) | ((*(v512 - 2) | ((*(v512 - 3) | (v520 << 8)) << 8)) << 8);
            v523 = v511 ^ v521 ^ v522 ^ v517;
            v524 = v511 ^ v521 ^ (__ROR4__(v523 ^ 0xAC987321, 22) + 4991
                                                                  * __ROR4__((v523 ^ 0xAC987321) + 1419157410, 27));
            v525 = (43881 * __ROR4__(v524 + 133239679, 9) - __ROR4__(v524, 30)) ^ v523;
            v526 = v524 ^ (24670 * (v525 ^ 0xAC987321) - 123127970 - ((v525 ^ 0xAC987321) >> 13));
            v527 = (2033 * __ROR4__(v526 ^ 0xAB69, 26) - __ROR4__(v526, 30)) ^ v525;
            v528 = v526 ^ (133239679 - (v527 ^ 0x7F1137F));
            LODWORD(v1244) = (43881 * (v528 ^ 0x137F)) ^ __ROR4__(v528, 6) ^ v527;
            v529 = v528 ^ (__ROR4__(v1244 ^ 0xAC987321, 30) + 24670 * __ROR4__((v1244 ^ 0xAC987321) + 133239679, 15));
            LODWORD(v1244) = (2033 * __ROR4__(v529 + 1419157410, 14) - __ROR4__(v529, 24)) ^ v1244;
            v530 = v529 ^ __ROR4__(v1244 ^ 0xAC987321, 10) ^ (4991 * __ROR4__(v1244 ^ 0x7F1137F, 12));
            v531 = v530 ^ (2033 * __ROR4__(~((v530 >> 10) ^ (43881 * (v530 ^ 0x7F1)) ^ v1244 ^ 0xAC987321), 5) + 50154110);
            v532 = v531 ^ ((((v531 - 2033) ^ (v530 >> 10) ^ (43881 * (v530 ^ 0x7F1)) ^ (unsigned int)v1244 ^ 0x7F1137E) >> 2)
                         + 4991
                         * __ROR4__((v531 - 2033) ^ (v530 >> 10) ^ (43881 * (v530 ^ 0x7F1)) ^ v1244 ^ 0x7F1148E, 30));
            v533 = (__ROR4__(v532, 25) + 43881 * __ROR4__(v532 - 133239679, 6)) ^ (v531 - 2033) ^ (v530 >> 10) ^ (43881 * (v530 ^ 0x7F1)) ^ v1244;
            v534 = v532 ^ (24670 * (v533 ^ 0x7F10000) + __ROR4__(v533 ^ 0x7F1137F, 9));
            v535 = (__ROR4__(v534, 25) + 2033 * __ROR4__(v534 ^ 0xAB69, 27)) ^ v533;
            v536 = v534 ^ v535;
            v537 = (4991 * __ROR4__(v534 ^ v535 ^ 0xAB69605E, 3) - 219010071) ^ v535;
            v538 = (24670 * __ROR4__((v537 ^ 0x7F1137F) - 133239679, 1) - __ROR4__(v537 ^ 0x7F1137F, 6)) ^ v536;
            v539 = (__ROR4__(v538 ^ 0xAB69605E, 18) + 2033 * __ROR4__((v538 ^ 0xAB69605E) - 1419157410, 29)) ^ v537;
            v540 = (4991 * __ROR4__((v539 ^ 0x7F1137F) - 1419157410, 17) - __ROR4__(v539 ^ 0x7F1137F, 14)) ^ v538;
            v541 = ((v540 ^ 0xAB69605E) >> 3) ^ (43881 * (v540 ^ 0xAB690000)) ^ v539;
            v542 = 24670 * __ROR4__(v541, 28);
            v543 = __ROR4__(v541 ^ 0x7F1137F, 30);
            v517 = v516 ^ v541 ^ 0x7F1137F;
            v516 = v522;
            v544 = v514 ^ v543 ^ v542 ^ v540;
            v514 = v521;
            v511 = v544 ^ 0xAB69605E;
            *((_BYTE *)v513 + 3) = v511;
            *((_BYTE *)v513 + 7) = v517;
            *((_BYTE *)v513 + 2) = __ROR4__(v511, 8);
            *((_BYTE *)v513 + 6) = __ROR4__(v517, 8);
            *((_BYTE *)v513 + 1) = __ROR4__(v511, 16);
            *((_BYTE *)v513 + 5) = __ROR4__(v517, 16);
            *(_BYTE *)v513 = __ROR4__(v511, 24);
            *((_BYTE *)v513 + 4) = __ROR4__(v517, 24);
            v513 += 4;
            --v515;
          }
          while ( v515 );
          v76 = *(int **)&dwBytes[1];
          v453 = dwBytes[0];
          v545 = 0LL;
          v77 = v1233;
          v546 = 0;
          v83 = v1229;
          v547 = lpModuleName;
          do
            v546 ^= *((_BYTE *)lpModuleName + v545++);
          while ( v545 < 0x338 );
          if ( v546 != 64 )
          {
            MemoryFree((void *)lpModuleName);
LABEL_670:
            for ( i3 = 0LL; i3 != 4; ++i3 )
            {
              v549 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i3);
              if ( v549 )
                FreeLibrary(v549);
            }
            memset_0(&unk_1400E0D70, 0, 0x60uLL);
            memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
            goto LABEL_704;
          }
          LODWORD(v1244) = 0;
          v1234 = 0;
          LODWORD(v1261) = 0;
          *((_BYTE *)lpModuleName + 823) = 0;
          memset_0(&unk_1400E0D70, 0, 0x60uLL);
          pcchLength = (size_t)v547;
          *(_QWORD *)&dwBytes[1] = v76;
          while ( *(_BYTE *)v547 )
          {
            v550 = -1LL;
            do
              ++v550;
            while ( v547[v550] );
            lpModuleName = (LPCWSTR)v550;
            v1254 = 3LL * (unsigned int)v1261;
            if ( !GetModuleHandleExW(0, v547, (HMODULE *)&unk_1400E0D70 + 3 * (unsigned int)v1261) )
            {
              v562 = -1073741702;
              goto LABEL_699;
            }
            v551 = v1254;
            v552 = &v547[(_QWORD)lpModuleName];
            v553 = *((_QWORD *)&unk_1400E0D70 + v1254);
            if ( *(_WORD *)v553 == 23117
              && (v555 = *(int *)(v553 + 60), (unsigned int)v555 < 0x10000000)
              && (v556 = *((_QWORD *)&unk_1400E0D70 + v1254), v557 = v556 + v555, v556 + v555 >= v556)
              && *(_DWORD *)v557 == 17744 )
            {
              if ( ((*(_WORD *)(v557 + 24) - 267) & 0xFEFF) != 0 )
              {
                v554 = -1073741811;
              }
              else
              {
                v554 = 0;
                *(_QWORD *)((char *)&unk_1400E0D70 + 8 * v1254 + 12) = *(_QWORD *)(v557 + 136);
                *((_DWORD *)&unk_1400E0D70 + 2 * v551 + 2) = *(_DWORD *)(v557 + 80);
              }
            }
            else
            {
              v554 = -1073741701;
            }
            v1234 = v554;
            v558 = *(_DWORD *)(v552 + 1);
            v559 = 0;
            v1232 = v558;
            v547 = v552 + 3;
            while ( 1 )
            {
              LODWORD(v1231) = v559;
              if ( v559 >= v558 )
                break;
              v560 = -1LL;
              do
                ++v560;
              while ( *((_BYTE *)v547 + v560) );
              lpModuleName = (LPCWSTR)v560;
              if ( v554 >= 0 )
              {
                v561 = GetProcAddress(*((HMODULE *)&unk_1400E0D70 + v551), (LPCSTR)v547);
                if ( !v561 )
                  goto LABEL_698;
                v551 = v1254;
                off_1400DCBC0[(unsigned int)v1244] = v561;
                v554 = v1234;
                v560 = (__int64)lpModuleName;
                v558 = v1232;
              }
              LODWORD(v1244) = v1244 + 1;
              v547 = (const WCHAR *)((char *)v547 + v560 + 1);
              v559 = (_DWORD)v1231 + 1;
            }
            LODWORD(v1261) = (_DWORD)v1261 + 1;
          }
LABEL_698:
          v562 = v1234;
LABEL_699:
          if ( pcchLength )
          {
            v563 = GetProcessHeap();
            HeapFree(v563, 0, (LPVOID)pcchLength);
          }
          if ( v562 < 0 )
            goto LABEL_670;
          v509 = dword_1400E1458;
        }
        dword_1400E1458 = v509 + 1;
LABEL_704:
        _InterlockedExchange(&dword_1400E145C, 0);
        memset_0(&v1297, 0, 0x70uLL);
        LOWORD(v1239) = (v453 >> 4) & 0xF;
        WORD1(v1239) = (v453 >> 8) & 0xF;
        WORD2(v1239) = (v453 >> 12) & 0xF;
        v1271 = 0LL;
        v1247 = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(0LL, 0LL, 1027LL);
        v1238 = 0xFFFFFF;
        if ( !v1247 )
        {
          v564 = GetLastError();
          v565 = v564;
          if ( v564 > 0 )
            v565 = (unsigned __int16)v564 | 0x80070000;
          if ( v565 >= 0 )
            v565 = -2147467259;
LABEL_908:
          while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
            ;
          v682 = dword_1400E1458;
          if ( dword_1400E1458 > 0 )
          {
            --dword_1400E1458;
            if ( v682 == 1 )
            {
              for ( i4 = 0LL; i4 != 4; ++i4 )
              {
                v684 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i4);
                if ( v684 )
                  FreeLibrary(v684);
              }
              memset_0(&unk_1400E0D70, 0, 0x60uLL);
              memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
              v83 = v1229;
            }
          }
          _InterlockedExchange(&dword_1400E145C, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1242);
          if ( v565 < 0 )
          {
LABEL_1144:
            v840 = v1299;
            if ( v1299 )
            {
              v841 = -1LL;
              do
                ++v841;
              while ( *((_WORD *)v1299 + v841) );
              for ( i5 = 2 * v841 + 2; i5; --i5 )
                *v840++ = 0;
              MemoryFree(v1299);
              v1299 = 0LL;
            }
            v843 = v1300;
            if ( v1300 )
            {
              v844 = -1LL;
              do
                ++v844;
              while ( *((_WORD *)v1300 + v844) );
              for ( i6 = 2 * v844 + 2; i6; --i6 )
                *v843++ = 0;
              MemoryFree(v1300);
              v1300 = 0LL;
            }
            v846 = v1301;
            if ( v1301 )
            {
              v847 = -1LL;
              do
                ++v847;
              while ( *((_WORD *)v1301 + v847) );
              v848 = 2 * v847 + 2;
              if ( v848 )
              {
                do
                {
                  *v846++ = 0;
                  --v848;
                }
                while ( v848 );
                v846 = v1301;
              }
              MemoryFree(v846);
              v1301 = 0LL;
            }
            if ( v1302 )
            {
              off_1400DCBF8();
              v1302 = 0LL;
            }
            if ( v1303 )
            {
              off_1400DCBF8();
              v1303 = 0LL;
            }
            if ( v1304 )
            {
              off_1400DCBF8();
              v1304 = 0LL;
            }
            v849 = 1LL;
            while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
              ;
            v850 = dword_1400E1458;
            if ( dword_1400E1458 > 0 )
            {
              --dword_1400E1458;
              if ( v850 == 1 )
              {
                for ( i7 = 0LL; i7 != 4; ++i7 )
                {
                  v852 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i7);
                  if ( v852 )
                    FreeLibrary(v852);
                }
                memset_0(&unk_1400E0D70, 0, 0x60uLL);
                memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_1400E145C, 0);
            v853 = qword_1400E1450;
            LODWORD(v1239) = dword_1400E0D60;
            v854 = ((__int64 (__fastcall *)(__int64))off_1400DCC58[0])(v849);
            v1383 = 0;
            v1265 = (unsigned int)(v854 - v853);
            v1384 = 0LL;
            v1387 = 0LL;
            v1385 = 0LL;
            v1386 = 0LL;
            while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
              ;
            v855 = dword_1400E1458;
            if ( !dword_1400E1458 )
            {
              v856 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(824LL);
              v1266 = v856;
              if ( !v856 )
                goto LABEL_1188;
              v857 = (WCHAR *)v856;
              v858 = (unsigned __int8 *)&unk_1400B8F80;
              v859 = 103LL;
              v860 = 0;
              v861 = -1;
              v862 = 0;
              v863 = 0;
              do
              {
                v864 = *v858;
                v865 = v858[1];
                v866 = v858[4];
                v858 += 8;
                v867 = *(v858 - 5) | ((*(v858 - 6) | (((v864 << 8) | v865) << 8)) << 8);
                v868 = *(v858 - 1) | ((*(v858 - 2) | ((*(v858 - 3) | (v866 << 8)) << 8)) << 8);
                v869 = v863 ^ v867 ^ v868 ^ v862;
                v870 = v863 ^ v867 ^ (__ROR4__(v869 ^ 0xAC987321, 22)
                                    + 4991 * __ROR4__((v869 ^ 0xAC987321) + 1419157410, 27));
                v871 = (43881 * __ROR4__(v870 + 133239679, 9) - __ROR4__(v870, 30)) ^ v869;
                v872 = v870 ^ (24670 * (v871 ^ 0xAC987321) - 123127970 - ((v871 ^ 0xAC987321) >> 13));
                v873 = (2033 * __ROR4__(v872 ^ 0xAB69, 26) - __ROR4__(v872, 30)) ^ v871;
                v874 = v872 ^ (133239679 - (v873 ^ 0x7F1137F));
                LODWORD(v1231) = (43881 * (v874 ^ 0x137F)) ^ __ROR4__(v874, 6) ^ v873;
                v875 = v874 ^ (__ROR4__((unsigned int)v1231 ^ 0xAC987321, 30)
                             + 24670 * __ROR4__(((unsigned int)v1231 ^ 0xAC987321) + 133239679, 15));
                LODWORD(v1231) = (2033 * __ROR4__(v875 + 1419157410, 14) - __ROR4__(v875, 24)) ^ (unsigned int)v1231;
                v876 = v875 ^ __ROR4__((unsigned int)v1231 ^ 0xAC987321, 10) ^ (4991
                                                                              * __ROR4__(
                                                                                  (unsigned int)v1231 ^ 0x7F1137F,
                                                                                  12));
                v877 = v876 ^ (2033
                             * __ROR4__(
                                 ~((v876 >> 10) ^ (43881 * (v876 ^ 0x7F1)) ^ (unsigned int)v1231 ^ 0xAC987321),
                                 5)
                             + 50154110);
                v878 = v877 ^ ((((v877 - 2033) ^ (v876 >> 10) ^ (43881 * (v876 ^ 0x7F1)) ^ (unsigned int)v1231 ^ 0x7F1137E) >> 2)
                             + 4991
                             * __ROR4__(
                                 (v877 - 2033) ^ (v876 >> 10) ^ (43881 * (v876 ^ 0x7F1)) ^ (unsigned int)v1231 ^ 0x7F1148E,
                                 30));
                v879 = (__ROR4__(v878, 25) + 43881 * __ROR4__(v878 - 133239679, 6)) ^ (v877 - 2033) ^ (v876 >> 10) ^ (43881 * (v876 ^ 0x7F1)) ^ (unsigned int)v1231;
                v880 = v878 ^ (24670 * (v879 ^ 0x7F10000) + __ROR4__(v879 ^ 0x7F1137F, 9));
                v881 = (__ROR4__(v880, 25) + 2033 * __ROR4__(v880 ^ 0xAB69, 27)) ^ v879;
                v882 = v880 ^ v881;
                v883 = (4991 * __ROR4__(v880 ^ v881 ^ 0xAB69605E, 3) - 219010071) ^ v881;
                v884 = (24670 * __ROR4__((v883 ^ 0x7F1137F) - 133239679, 1) - __ROR4__(v883 ^ 0x7F1137F, 6)) ^ v882;
                v885 = (__ROR4__(v884 ^ 0xAB69605E, 18) + 2033 * __ROR4__((v884 ^ 0xAB69605E) - 1419157410, 29)) ^ v883;
                v886 = (4991 * __ROR4__((v885 ^ 0x7F1137F) - 1419157410, 17) - __ROR4__(v885 ^ 0x7F1137F, 14)) ^ v884;
                v887 = ((v886 ^ 0xAB69605E) >> 3) ^ (43881 * (v886 ^ 0xAB690000)) ^ v885;
                v888 = 24670 * __ROR4__(v887, 28);
                v889 = __ROR4__(v887 ^ 0x7F1137F, 30);
                v862 = v861 ^ v887 ^ 0x7F1137F;
                v861 = v868;
                v890 = v860 ^ v889 ^ v888 ^ v886;
                v860 = v867;
                v863 = v890 ^ 0xAB69605E;
                *((_BYTE *)v857 + 3) = v863;
                *((_BYTE *)v857 + 7) = v862;
                *((_BYTE *)v857 + 2) = __ROR4__(v863, 8);
                *((_BYTE *)v857 + 6) = __ROR4__(v862, 8);
                *((_BYTE *)v857 + 1) = __ROR4__(v863, 16);
                *((_BYTE *)v857 + 5) = __ROR4__(v862, 16);
                *(_BYTE *)v857 = __ROR4__(v863, 24);
                *((_BYTE *)v857 + 4) = __ROR4__(v862, 24);
                v857 += 4;
                --v859;
              }
              while ( v859 );
              v76 = *(int **)&dwBytes[1];
              v77 = v1233;
              v891 = 0LL;
              v83 = v1229;
              v892 = 0;
              v893 = (WCHAR *)v1266;
              do
                v892 ^= *((_BYTE *)v1266 + v891++);
              while ( v891 < 0x338 );
              if ( v892 != 64 )
              {
                MemoryFree((void *)v1266);
LABEL_1188:
                for ( i8 = 0LL; i8 != 4; ++i8 )
                {
                  v895 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i8);
                  if ( v895 )
                    FreeLibrary(v895);
                }
                memset_0(&unk_1400E0D70, 0, 0x60uLL);
                memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
                goto LABEL_1221;
              }
              LODWORD(v1231) = 0;
              LODWORD(v1243) = 0;
              v896 = 0;
              *((_BYTE *)v1266 + 823) = 0;
              memset_0(&unk_1400E0D70, 0, 0x60uLL);
              v897 = 0LL;
              v1253 = v893;
              while ( *(_BYTE *)v893 )
              {
                v898 = -1LL;
                do
                  ++v898;
                while ( v893[v898] );
                lpModuleName = (LPCWSTR)(3 * v897);
                if ( !GetModuleHandleExW(0, v893, (HMODULE *)&unk_1400E0D70 + 3 * v897) )
                {
                  v896 = -1073741702;
                  break;
                }
                v899 = lpModuleName;
                v900 = &v893[v898];
                v901 = *((_QWORD *)&unk_1400E0D70 + (_QWORD)lpModuleName);
                if ( *(_WORD *)v901 == 23117
                  && (v902 = *(int *)(v901 + 60), (unsigned int)v902 < 0x10000000)
                  && (v903 = *((_QWORD *)&unk_1400E0D70 + (_QWORD)lpModuleName), v904 = v903 + v902, v903 + v902 >= v903)
                  && *(_DWORD *)v904 == 17744 )
                {
                  if ( ((*(_WORD *)(v904 + 24) - 267) & 0xFEFF) != 0 )
                  {
                    v896 = -1073741811;
                  }
                  else
                  {
                    v896 = 0;
                    *(_QWORD *)((char *)&unk_1400E0D70 + 8 * (_QWORD)lpModuleName + 12) = *(_QWORD *)(v904 + 136);
                    *((_DWORD *)&unk_1400E0D70 + 2 * (_QWORD)v899 + 2) = *(_DWORD *)(v904 + 80);
                  }
                }
                else
                {
                  v896 = -1073741701;
                }
                v905 = *(_DWORD *)(v900 + 1);
                v906 = 0;
                LODWORD(v1237) = v905;
                v893 = v900 + 3;
                while ( 1 )
                {
                  v1232 = v906;
                  if ( v906 >= v905 )
                    break;
                  v907 = -1LL;
                  do
                    ++v907;
                  while ( *((_BYTE *)v893 + v907) );
                  v1266 = (LPCWSTR)v907;
                  if ( v896 >= 0 )
                  {
                    v908 = GetProcAddress(*((HMODULE *)&unk_1400E0D70 + (_QWORD)v899), (LPCSTR)v893);
                    if ( !v908 )
                      goto LABEL_1216;
                    v899 = lpModuleName;
                    off_1400DCBC0[(unsigned int)v1231] = v908;
                    v907 = (__int64)v1266;
                    v905 = (unsigned int)v1237;
                  }
                  LODWORD(v1231) = (_DWORD)v1231 + 1;
                  v893 = (WCHAR *)((char *)v893 + v907 + 1);
                  v906 = v1232 + 1;
                }
                v897 = (unsigned int)((_DWORD)v1243 + 1);
                LODWORD(v1243) = (_DWORD)v1243 + 1;
              }
LABEL_1216:
              v909 = v1253;
              if ( v1253 )
              {
                v910 = GetProcessHeap();
                HeapFree(v910, 0, v909);
              }
              if ( v896 < 0 )
                goto LABEL_1188;
              v855 = dword_1400E1458;
            }
            dword_1400E1458 = v855 + 1;
LABEL_1221:
            _InterlockedExchange(&dword_1400E145C, 0);
            LODWORD(v1384) = v1265;
            LODWORD(v1387) = (_DWORD)v1239;
            v1383 = 1;
            LODWORD(v1385) = -1721306479;
            DWORD2(v1384) = 1;
            LODWORD(v1386) = 1;
            DWORD2(v1385) = 1;
            DWORD2(v1386) = 1;
            ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400DCC90)(0LL, 8225LL, 4LL, &v1383);
            while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
              ;
            v911 = dword_1400E1458;
            if ( dword_1400E1458 > 0 )
            {
              --dword_1400E1458;
              if ( v911 == 1 )
              {
                for ( i9 = 0LL; i9 != 4; ++i9 )
                {
                  v913 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i9);
                  if ( v913 )
                    FreeLibrary(v913);
                }
                memset_0(&unk_1400E0D70, 0, 0x60uLL);
                memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_1400E145C, 0);
            ((void (__fastcall *)(_QWORD, LPVOID))off_1400DCD20[0])(0LL, kk);
            goto LABEL_1231;
          }
          v685 = v1271;
          v686 = v453 & 0xF;
          v1254 = v1271;
          dwBytes[0] = v686;
          pcchLength = 0LL;
          v1318 = 0;
          memset_0(v1319, 0, 0x64uLL);
          v687 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DCC10[0])(kk, 7LL);
          if ( v687
            && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v687, 104LL, &v1318)
            && v1320 == 32
            && v1321
            && v1319[0] > 0
            && (LODWORD(v1244) = 1, v1319[1] > 0)
            || (LODWORD(v1244) = 0, v686 == 1) )
          {
            ((void (__fastcall *)(int *, _QWORD, _QWORD))off_1400DCD10)(&v1306, v685, HIDWORD(v1254));
            ((void (__fastcall *)(int *, _QWORD, _QWORD))off_1400DCD10)(&v1310, v685, HIDWORD(v1254));
            if ( v686 == 1 )
              pcchLength = ((__int64 (__fastcall *)(_QWORD))off_1400DCBE8[0])(v1298 == 0 ? 0xB26720 : 0);
          }
          v688 = kk;
          LODWORD(v1237) = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DCC40)(kk, 1LL);
          v689 = 2064;
          if ( v1297 )
            v689 = 133138;
          LODWORD(v1256) = v689;
          if ( (_DWORD)v1244 )
          {
            v690 = v1299;
            v1253 = v1299;
            v1331 = 0;
            memset_0(v1332, 0, 0x64uLL);
            v1337 = 0;
            memset_0(v1338, 0, 0x64uLL);
            memset(v1360, 0, 28);
            v1359 = 0LL;
            v1349 = 0LL;
            if ( !v690 )
              goto LABEL_932;
            v691 = kk;
            v1232 = v1298;
            lpModuleName = v1302;
            v692 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DCC10[0])(kk, 7LL);
            if ( v692 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v692, 104LL, &v1331) )
              {
                v1247 = v1333;
                LODWORD(v1244) = v1332[0];
                LODWORD(v1231) = v1332[1];
              }
              else
              {
                v1247 = 0LL;
                LODWORD(v1231) = 0;
                LODWORD(v1244) = 0;
              }
              v1245 = ((__int64 (__fastcall *)(LPVOID))off_1400DCBD0[0])(v691);
              v693 = v1245;
              if ( v1245 )
              {
                DWORD1(v1359) = v1308 - v1306;
                DWORD2(v1359) = v1307 - v1309;
                v1293 = 0LL;
                memset(v1360, 0, 28);
                LODWORD(v1359) = 40;
                HIDWORD(v1359) = 2097153;
                v694 = ((__int64 (__fastcall *)(size_t, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                         v1245,
                         &v1359,
                         0LL,
                         &v1293,
                         0LL,
                         0);
                *(_QWORD *)&dwBytes[1] = v694;
                if ( v694 )
                {
                  v697 = ((__int64 (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v694, 104LL, &v1337);
                  v1241 = 0;
                  if ( v697 )
                    v1254 = v1339;
                  else
                    v1254 = 0LL;
                  DWORD2(v1349) = v1308 - v1306;
                  HIDWORD(v1349) = v1309 - v1307;
                  ((void (__fastcall *)(size_t, _QWORD))off_1400DCC38)(v693, *(_QWORD *)&dwBytes[1]);
                  ((void (__fastcall *)(size_t, __int64))off_1400DCC40)(v693, 1LL);
                  v698 = ((__int64 (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(v693, lpModuleName);
                  v699 = off_1400DCCA8[0];
                  v1265 = v698;
                  v700 = ((__int64 (__fastcall *)(_QWORD))off_1400DCC30[0])(0LL);
                  ((void (__fastcall *)(size_t, __int128 *, __int64))v699)(v1245, &v1349, v700);
                  v701 = 0;
                  ((void (__fastcall *)(size_t, LPVOID, __int64, __int128 *, _DWORD, _QWORD))off_1400DCC98)(
                    v1245,
                    v1253,
                    0xFFFFFFFFLL,
                    &v1349,
                    (_DWORD)v1256,
                    0LL);
                  if ( v686 == 1 )
                  {
                    if ( v1232 )
                      LODWORD(v1255) = ((__int64 (__fastcall *)(__int64))off_1400DCCD8[0])(8LL);
                    else
                      LODWORD(v1255) = 0xFFFFFF;
                  }
                  else
                  {
                    LODWORD(v1255) = -5723992;
                  }
                  v702 = 0;
                  v703 = -v1306;
                  if ( v1306 >= 0 )
                  {
                    v702 = v1306;
                    v703 = 0;
                  }
                  v1232 = v703;
                  v704 = -v1307;
                  LODWORD(v1240) = v702;
                  if ( v1307 >= 0 )
                  {
                    v704 = 0;
                    v701 = v1307;
                  }
                  v705 = v1244 - v702;
                  v706 = v1306 + DWORD2(v1349);
                  v707 = HIDWORD(v1349) + v1307;
                  if ( v1306 >= 0 )
                    v706 = DWORD2(v1349);
                  if ( v706 < v705 )
                    v705 = v706;
                  LODWORD(Size) = v705;
                  if ( v1307 >= 0 )
                    v707 = HIDWORD(v1349);
                  if ( v707 >= (int)v1231 - v701 )
                    v707 = (_DWORD)v1231 - v701;
                  LODWORD(v1243) = v707;
                  if ( v705 <= 0 || v707 <= 0 )
                  {
                    v695 = v1241;
                  }
                  else
                  {
                    v708 = v705;
                    v709 = (unsigned __int8)v1255;
                    v710 = (char *)(v1254 + 4 * ((int)v1232 + (__int64)(DWORD2(v1349) * v704)));
                    lpMem = v710;
                    v711 = (char *)v1247 + 4 * (int)v1240 + 4 * (__int64)((int)v1244 * v701);
                    v1247 = v711;
                    v1232 = (unsigned int)v1255 >> 16;
                    v712 = (unsigned int)v1255 >> 16;
                    lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1349));
                    v1253 = (LPVOID)(4LL * (int)v1244);
                    LODWORD(v1240) = (unsigned int)v1255 >> 8;
                    do
                    {
                      v713 = v1241;
                      v714 = (unsigned __int8 *)v710;
                      v1254 = (SIZE_T)v710;
                      v715 = v708;
                      LODWORD(v1231) = v708;
                      v716 = (char)v1240;
                      v717 = v711;
                      do
                      {
                        v718 = ~(unsigned __int8)((*v714 + v714[2] + 2 * (unsigned int)v714[1]) >> 2);
                        if ( (unsigned __int8)((*v714 + v714[2] + 2 * (unsigned int)v714[1]) >> 2) != 0xFF )
                        {
                          v719 = (unsigned __int8)v717[2];
                          v720 = v718;
                          v721 = (int)((unsigned __int64)(2155905153LL * v718 * (v709 - v719)) >> 32) >> 7;
                          v717[2] = v719 + (v721 < 0) + v721;
                          v717[1] -= v720 * (v716 - v717[1]);
                          *v717 -= v720 * (v712 - *v717);
                          v722 = (unsigned __int8)v717[3];
                          v723 = v720 * (255 - v722);
                          v715 = (int)v1231;
                          LOBYTE(v721) = v722 + v723 / 255;
                          v714 = (unsigned __int8 *)v1254;
                          v717[3] = v721;
                        }
                        v714 += 4;
                        v717 += 4;
                        --v715;
                        v1254 = (SIZE_T)v714;
                        LODWORD(v1231) = v715;
                      }
                      while ( v715 );
                      v710 = (char *)lpMem + (_QWORD)lpModuleName;
                      v711 = (char *)v1247 + (_QWORD)v1253;
                      v724 = (_DWORD)v1243 == 1;
                      LODWORD(v1243) = (_DWORD)v1243 - 1;
                      v708 = Size;
                      lpMem = (char *)lpMem + (_QWORD)lpModuleName;
                      v1247 = (char *)v1247 + (_QWORD)v1253;
                      v1241 = v713;
                    }
                    while ( !v724 );
                    v686 = dwBytes[0];
                    v695 = v713;
                    v77 = v1233;
                    v83 = v1229;
                  }
                  ((void (__fastcall *)(_QWORD))off_1400DCBF8)(*(_QWORD *)&dwBytes[1]);
                  if ( v1265 )
                    ((void (__fastcall *)(size_t, SIZE_T))off_1400DCC38)(v1245, v1265);
                }
                else
                {
                  v695 = GetLastError();
                  v696 = v695 < 0;
                  if ( v695 > 0 )
                  {
                    v695 = (unsigned __int16)v695 | 0x80070000;
                    v696 = v695 < 0;
                  }
                  if ( !v696 )
                    v695 = -2147467259;
                }
                ((void (__fastcall *)(size_t))off_1400DCBF0[0])(v1245);
                if ( v695 < 0 )
                  goto LABEL_978;
                v725 = v1300;
                v1253 = v1300;
                v1328 = 0;
                memset_0(v1329, 0, 0x64uLL);
                v1340 = 0;
                memset_0(v1341, 0, 0x64uLL);
                memset(v1362, 0, 28);
                v1361 = 0LL;
                v1348 = 0LL;
                if ( !v725 )
                  goto LABEL_978;
                v726 = kk;
                v1232 = v1298;
                lpModuleName = v1303;
                v727 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DCC10[0])(kk, 7LL);
                if ( !v727
                  || (!((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v727, 104LL, &v1328)
                    ? (v1247 = 0LL, LODWORD(v1231) = 0, LODWORD(v1244) = 0)
                    : (v1247 = v1330, LODWORD(v1244) = v1329[0], LODWORD(v1231) = v1329[1]),
                      v1245 = ((__int64 (__fastcall *)(LPVOID))off_1400DCBD0[0])(v726),
                      (v728 = v1245) == 0) )
                {
                  GetLastError();
LABEL_978:
                  *(_QWORD *)&dwBytes[1] = v76;
                  goto LABEL_932;
                }
                DWORD1(v1361) = v1312 - v1310;
                DWORD2(v1361) = v1311 - v1313;
                v1292 = 0LL;
                memset(v1362, 0, 28);
                LODWORD(v1361) = 40;
                HIDWORD(v1361) = 2097153;
                v729 = (void *)((__int64 (__fastcall *)(size_t, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                                 v1245,
                                 &v1361,
                                 0LL,
                                 &v1292,
                                 0LL,
                                 0);
                v1239 = v729;
                if ( v729 )
                {
                  *(_QWORD *)&dwBytes[1] = v76;
                  v733 = ((__int64 (__fastcall *)(void *, __int64, int *))off_1400DCC28[0])(v729, 104LL, &v1340);
                  v1241 = 0;
                  if ( v733 )
                  {
                    v1254 = v1342;
                  }
                  else
                  {
                    v1254 = 0LL;
                    *(_QWORD *)&dwBytes[1] = v76;
                  }
                  DWORD2(v1348) = v1312 - v1310;
                  HIDWORD(v1348) = v1313 - v1311;
                  ((void (__fastcall *)(size_t, LPVOID))off_1400DCC38)(v728, v1239);
                  ((void (__fastcall *)(size_t, __int64))off_1400DCC40)(v728, 1LL);
                  v734 = ((__int64 (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(v728, lpModuleName);
                  v735 = off_1400DCCA8[0];
                  v1265 = v734;
                  v736 = ((__int64 (__fastcall *)(_QWORD))off_1400DCC30[0])(0LL);
                  ((void (__fastcall *)(size_t, __int128 *, __int64))v735)(v1245, &v1348, v736);
                  ((void (__fastcall *)(size_t, LPVOID, __int64, __int128 *, _DWORD, _QWORD))off_1400DCC98)(
                    v1245,
                    v1253,
                    0xFFFFFFFFLL,
                    &v1348,
                    (_DWORD)v1256,
                    0LL);
                  if ( v686 == 1 )
                  {
                    if ( v1232 )
                      v1238 = ((__int64 (__fastcall *)(__int64))off_1400DCCD8[0])(8LL);
                  }
                  else
                  {
                    v1238 = -5723992;
                  }
                  v737 = 0;
                  v738 = 0;
                  v739 = -v1310;
                  if ( v1310 >= 0 )
                  {
                    v737 = v1310;
                    v739 = 0;
                  }
                  v740 = -v1311;
                  v1232 = v737;
                  if ( v1311 >= 0 )
                  {
                    v740 = 0;
                    v738 = v1311;
                  }
                  v741 = v1310 + DWORD2(v1348);
                  v742 = v1244 - v737;
                  v743 = HIDWORD(v1348) + v1311;
                  if ( v1310 >= 0 )
                    v741 = DWORD2(v1348);
                  if ( v741 < v742 )
                    v742 = v741;
                  LODWORD(Size) = v742;
                  if ( v1311 >= 0 )
                    v743 = HIDWORD(v1348);
                  if ( v743 >= (int)v1231 - v738 )
                    v743 = (_DWORD)v1231 - v738;
                  LODWORD(v1243) = v743;
                  if ( v742 <= 0 || v743 <= 0 )
                  {
                    v732 = v1241;
                  }
                  else
                  {
                    v744 = (char *)(v1254 + 4 * (v739 + (__int64)(DWORD2(v1348) * v740)));
                    lpMem = v744;
                    v745 = (char *)v1247 + 4 * (int)v1232 + 4 * (__int64)((int)v1244 * v738);
                    v1232 = (unsigned int)v1238 >> 8;
                    v746 = (unsigned int)v1238 >> 8;
                    LODWORD(v1231) = HIWORD(v1238);
                    v747 = HIWORD(v1238);
                    lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1348));
                    v1253 = (LPVOID)(4LL * (int)v1244);
                    v1247 = v745;
                    do
                    {
                      v748 = v1241;
                      v749 = (unsigned __int8 *)v744;
                      v1254 = (SIZE_T)v744;
                      v750 = v742;
                      LODWORD(v1231) = v742;
                      v751 = v1238;
                      v752 = v745;
                      do
                      {
                        v753 = ~(unsigned __int8)((*v749 + v749[2] + 2 * (unsigned int)v749[1]) >> 2);
                        if ( (unsigned __int8)((*v749 + v749[2] + 2 * (unsigned int)v749[1]) >> 2) != 0xFF )
                        {
                          v754 = (unsigned __int8)v752[2];
                          v755 = v753;
                          v756 = (int)((unsigned __int64)(2155905153LL * v753 * (v751 - v754)) >> 32) >> 7;
                          v752[2] = v754 + (v756 < 0) + v756;
                          v752[1] -= v755 * (v746 - v752[1]);
                          *v752 -= v755 * (v747 - *v752);
                          v757 = (unsigned __int8)v752[3];
                          v758 = v755 * (255 - v757);
                          v750 = (int)v1231;
                          LOBYTE(v756) = v757 + v758 / 255;
                          v749 = (unsigned __int8 *)v1254;
                          v752[3] = v756;
                        }
                        v749 += 4;
                        v752 += 4;
                        --v750;
                        v1254 = (SIZE_T)v749;
                        LODWORD(v1231) = v750;
                      }
                      while ( v750 );
                      v744 = (char *)lpMem + (_QWORD)lpModuleName;
                      v745 = (char *)v1247 + (_QWORD)v1253;
                      v724 = (_DWORD)v1243 == 1;
                      LODWORD(v1243) = (_DWORD)v1243 - 1;
                      v742 = Size;
                      lpMem = (char *)lpMem + (_QWORD)lpModuleName;
                      v1247 = (char *)v1247 + (_QWORD)v1253;
                      v1241 = v748;
                    }
                    while ( !v724 );
                    v77 = v1233;
                    v732 = v748;
                    v83 = v1229;
                    *(_QWORD *)&dwBytes[1] = v76;
                  }
                  ((void (__fastcall *)(LPVOID))off_1400DCBF8)(v1239);
                  v731 = 0LL;
                  if ( v1265 )
                    ((void (__fastcall *)(size_t, SIZE_T))off_1400DCC38)(v1245, v1265);
                  else
                    *(_QWORD *)&dwBytes[1] = v76;
                }
                else
                {
                  v730 = GetLastError();
                  v731 = 0LL;
                  v732 = v730;
                  if ( v730 > 0 )
                    v732 = (unsigned __int16)v730 | 0x80070000;
                  *(_QWORD *)&dwBytes[1] = v76;
                  if ( v732 >= 0 )
                    v732 = -2147467259;
                }
                ((void (__fastcall *)(size_t))off_1400DCBF0[0])(v1245);
                if ( v732 < 0 )
                {
                  *(_QWORD *)&dwBytes[1] = v76;
                  goto LABEL_932;
                }
                v759 = 0LL;
LABEL_1142:
                ((void (__fastcall *)(LPVOID, _QWORD))off_1400DCC40)(kk, (unsigned int)v1237);
                if ( !v731 )
                {
LABEL_1049:
                  if ( !v759 )
                    goto LABEL_932;
                  goto LABEL_1050;
                }
LABEL_1048:
                ((void (__fastcall *)(void *))off_1400DCBF8)(v731);
                goto LABEL_1049;
              }
            }
LABEL_931:
            GetLastError();
            goto LABEL_932;
          }
          if ( v1298 || (v760 = -64, v686 == 1) )
            v760 = -1;
          BYTE2(v1261) = v760;
          LOWORD(v1261) = 0;
          BYTE3(v1261) = 1;
          lpMem = (LPVOID)((__int64 (__fastcall *)(LPVOID))off_1400DCBD0[0])(v688);
          if ( !lpMem )
            goto LABEL_931;
          if ( v686 == 1 )
          {
            v761 = v1312 - v1310;
            LODWORD(v1240) = 0;
            if ( v1312 - v1310 <= v1308 - v1306 )
              v761 = v1308 - v1306;
            v1234 = v1313 - v1307;
            v762 = 0;
            LODWORD(v1244) = v761;
            if ( v1297 )
            {
              v763 = v761 + v1306 - v1308;
              v762 = v761 + v1310 - v1312;
            }
            else
            {
              v763 = 0;
            }
            LODWORD(v1262) = v762;
            LODWORD(v1260) = v1312 + v762 - v1310;
            LODWORD(v1231) = v1311 - v1307;
            v764 = v1313 - v1307;
            LODWORD(v1255) = v1308 + v763 - v1306;
            LODWORD(v1248) = v1309 - v1307;
          }
          else
          {
            v761 = DWORD2(v1271);
            v763 = v1306;
            v1234 = HIDWORD(v1271);
            LODWORD(v1240) = v1307;
            LODWORD(v1248) = v1309;
            LODWORD(v1262) = v1310;
            LODWORD(v1255) = v1308;
            LODWORD(v1231) = v1311;
            v764 = v1313;
            LODWORD(v1244) = DWORD2(v1271);
            LODWORD(v1260) = v1312;
          }
          LODWORD(v1243) = v764;
          v1353[2] = -v1234;
          v1289 = 0LL;
          v1353[1] = v761;
          LODWORD(v1242) = v763;
          memset(&v1353[4], 0, 28);
          v1353[0] = 40;
          v1353[3] = 2097153;
          v765 = (void *)((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                           lpMem,
                           v1353,
                           0LL,
                           &v1289,
                           0LL,
                           0);
          v1247 = v765;
          if ( !v765 )
          {
            GetLastError();
            v759 = lpMem;
LABEL_1050:
            ((void (__fastcall *)(LPVOID))off_1400DCBF0[0])(v759);
LABEL_932:
            if ( pcchLength )
              ((void (__fastcall *)(size_t))off_1400DCBF8)(pcchLength);
            goto LABEL_1144;
          }
          ((void (__fastcall *)(LPVOID, void *))off_1400DCC38)(lpMem, v765);
          if ( v686 == 1 && pcchLength )
          {
            v1350 = 0LL;
            v1351 = v1244;
            v1352 = v1234;
            ((void (__fastcall *)(LPVOID, __int64 *))off_1400DCCA8[0])(lpMem, &v1350);
          }
          v1254 = (SIZE_T)v1299;
          v1325 = 0;
          memset_0(v1326, 0, 0x64uLL);
          v1334 = 0;
          memset_0(v1335, 0, 0x64uLL);
          memset(v1364, 0, 28);
          v1363 = 0LL;
          v1347 = 0LL;
          if ( !v1254 )
            goto LABEL_1045;
          LODWORD(v1239) = v1298;
          v1266 = v1302;
          v766 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DCC10[0])(lpMem, 7LL);
          if ( !v766
            || (!((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v766, 104LL, &v1325)
              ? (v1253 = 0LL, v1232 = 0, LODWORD(Size) = 0)
              : (v1253 = v1327, LODWORD(Size) = v1326[0], v1232 = v1326[1]),
                (v1245 = ((__int64 (__fastcall *)(LPVOID))off_1400DCBD0[0])(lpMem)) == 0) )
          {
            GetLastError();
            goto LABEL_1045;
          }
          v767 = (_DWORD)v1255 - v763;
          v768 = (int)v1240;
          LODWORD(v1255) = v767;
          DWORD1(v1363) = v767;
          DWORD2(v1363) = (_DWORD)v1240 - (_DWORD)v1248;
          v1290 = 0LL;
          memset(v1364, 0, 28);
          LODWORD(v1363) = 40;
          HIDWORD(v1363) = 2097153;
          v769 = (const WCHAR *)((__int64 (__fastcall *)(size_t, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                                  v1245,
                                  &v1363,
                                  0LL,
                                  &v1290,
                                  0LL,
                                  0);
          lpModuleName = v769;
          if ( !v769 )
          {
            v770 = GetLastError();
            v771 = v770 < 0;
            if ( v770 > 0 )
            {
              v770 = (unsigned __int16)v770 | 0x80070000;
              v771 = v770 < 0;
            }
            *(_QWORD *)&dwBytes[1] = v76;
            if ( !v771 )
              v770 = -2147467259;
            goto LABEL_1093;
          }
          *(_QWORD *)&dwBytes[1] = v76;
          v772 = ((__int64 (__fastcall *)(const WCHAR *, __int64, int *))off_1400DCC28[0])(v769, 104LL, &v1334);
          v1241 = 0;
          if ( v772 )
          {
            v1265 = v1336;
          }
          else
          {
            v1265 = 0LL;
            *(_QWORD *)&dwBytes[1] = v76;
          }
          v773 = (_DWORD)v1248 - v768;
          v774 = v1245;
          *((_QWORD *)&v1347 + 1) = __PAIR64__(v773, (unsigned int)v1255);
          ((void (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(v1245, lpModuleName);
          ((void (__fastcall *)(size_t, __int64))off_1400DCC40)(v774, 1LL);
          v775 = (void *)((__int64 (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(v774, v1266);
          v776 = off_1400DCCA8[0];
          v1255 = v775;
          v777 = ((__int64 (__fastcall *)(_QWORD))off_1400DCC30[0])(0LL);
          ((void (__fastcall *)(size_t, __int128 *, __int64))v776)(v1245, &v1347, v777);
          ((void (__fastcall *)(size_t, SIZE_T, __int64, __int128 *, _DWORD, _QWORD))off_1400DCC98)(
            v1245,
            v1254,
            0xFFFFFFFFLL,
            &v1347,
            (_DWORD)v1256,
            0LL);
          if ( v686 == 1 )
          {
            if ( (_DWORD)v1239 )
            {
              v779 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))off_1400DCCD8[0])(8LL, v778, 0LL);
              LODWORD(v1248) = v779;
LABEL_1069:
              v780 = 0;
              v781 = (int)v1240;
              v782 = -(int)v1242;
              if ( (int)v1242 >= 0 )
              {
                v780 = (int)v1242;
                v782 = 0;
              }
              LODWORD(v1239) = v780;
              if ( (int)v1240 >= 0 )
              {
                v783 = 0;
              }
              else
              {
                v783 = -(int)v1240;
                v781 = 0;
              }
              v784 = Size - v780;
              v785 = (_DWORD)v1242 + DWORD2(v1347);
              if ( (int)v1242 >= 0 )
                v785 = DWORD2(v1347);
              if ( v785 < v784 )
                v784 = v785;
              LODWORD(v1242) = v784;
              v786 = HIDWORD(v1347) - v783;
              if ( HIDWORD(v1347) - v783 >= (int)(v1232 - v781) )
                v786 = v1232 - v781;
              LODWORD(v1240) = v786;
              if ( v784 <= 0 || v786 <= 0 )
              {
                v770 = v1241;
              }
              else
              {
                v787 = (int)Size;
                v788 = (unsigned int)v1242;
                v789 = (unsigned __int8)v1248;
                v790 = (unsigned __int8 *)(v1265 + 4 * (v782 + (__int64)(DWORD2(v1347) * v783)));
                v1265 = (SIZE_T)v790;
                v791 = (char *)v1253 + 4 * (int)v1239 + 4 * (__int64)((int)Size * v781);
                LODWORD(v1239) = v779 >> 8;
                v792 = v779 >> 8;
                LODWORD(Size) = HIWORD(v779);
                v1266 = (LPCWSTR)(4LL * SDWORD2(v1347));
                *(_QWORD *)&dwBytes[1] = 4 * v787;
                v1254 = (SIZE_T)v791;
                do
                {
                  v793 = v1241;
                  v794 = v790;
                  v1253 = v790;
                  v795 = v791;
                  v796 = v788;
                  v1232 = v788;
                  v797 = Size;
                  do
                  {
                    v798 = ~(unsigned __int8)((*v794 + v794[2] + 2 * (unsigned int)v794[1]) >> 2);
                    if ( (unsigned __int8)((*v794 + v794[2] + 2 * (unsigned int)v794[1]) >> 2) != 0xFF )
                    {
                      v799 = (unsigned __int8)v795[2];
                      v800 = v798;
                      v801 = (int)((unsigned __int64)(2155905153LL * v798 * (v789 - v799)) >> 32) >> 7;
                      v795[2] = v799 + (v801 < 0) + v801;
                      v795[1] -= v800 * (v792 - v795[1]);
                      *v795 -= v800 * (v797 - *v795);
                      v802 = (unsigned __int8)v795[3];
                      v803 = v800 * (255 - v802);
                      v796 = v1232;
                      LOBYTE(v801) = v802 + v803 / 255;
                      v794 = (unsigned __int8 *)v1253;
                      v795[3] = v801;
                    }
                    v794 += 4;
                    v795 += 4;
                    --v796;
                    v1253 = v794;
                    v1232 = v796;
                  }
                  while ( v796 );
                  v790 = (unsigned __int8 *)v1266 + v1265;
                  v791 = (char *)(*(_QWORD *)&dwBytes[1] + v1254);
                  v724 = (_DWORD)v1240 == 1;
                  LODWORD(v1240) = (_DWORD)v1240 - 1;
                  v788 = (unsigned int)v1242;
                  v1265 += (SIZE_T)v1266;
                  v1254 += *(_QWORD *)&dwBytes[1];
                  v1241 = v793;
                }
                while ( !v724 );
                v686 = dwBytes[0];
                v770 = v793;
                v77 = v1233;
                v83 = v1229;
                *(_QWORD *)&dwBytes[1] = v76;
              }
              ((void (__fastcall *)(LPCWSTR))off_1400DCBF8)(lpModuleName);
              if ( v1255 )
                ((void (__fastcall *)(size_t, LPVOID))off_1400DCC38)(v1245, v1255);
              else
                *(_QWORD *)&dwBytes[1] = v76;
LABEL_1093:
              ((void (__fastcall *)(size_t))off_1400DCBF0[0])(v1245);
              if ( v770 >= 0 )
              {
                v804 = v1300;
                v1265 = (SIZE_T)v1300;
                v1322 = 0;
                memset_0(v1323, 0, 0x64uLL);
                v1343 = 0;
                memset_0(v1344, 0, 0x64uLL);
                v724 = v804 == 0LL;
                v759 = lpMem;
                memset(v1358, 0, 28);
                v1357 = 0LL;
                v1346 = 0LL;
                if ( v724 )
                  goto LABEL_1047;
                LODWORD(v1239) = v1298;
                v1266 = v1303;
                v805 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DCC10[0])(lpMem, 7LL);
                if ( !v805
                  || (!((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v805, 104LL, &v1322)
                    ? (v1253 = 0LL, v1232 = 0, LODWORD(Size) = 0)
                    : (v1253 = v1324, LODWORD(Size) = v1323[0], v1232 = v1323[1]),
                      (v1245 = ((__int64 (__fastcall *)(LPVOID))off_1400DCBD0[0])(v759)) == 0) )
                {
                  GetLastError();
                  goto LABEL_1046;
                }
                v806 = (int)v1231;
                LODWORD(v1260) = (_DWORD)v1260 - (_DWORD)v1262;
                DWORD1(v1357) = (_DWORD)v1260;
                DWORD2(v1357) = (_DWORD)v1231 - (_DWORD)v1243;
                v1291 = 0LL;
                memset(v1358, 0, 28);
                LODWORD(v1357) = 40;
                HIDWORD(v1357) = 2097153;
                v807 = ((__int64 (__fastcall *)(size_t, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                         v1245,
                         &v1357,
                         0LL,
                         &v1291,
                         0LL,
                         0);
                v1254 = v807;
                if ( v807 )
                {
                  *(_QWORD *)&dwBytes[1] = v76;
                  v810 = ((__int64 (__fastcall *)(SIZE_T, __int64, int *))off_1400DCC28[0])(v807, 104LL, &v1343);
                  v1241 = 0;
                  if ( v810 )
                  {
                    lpModuleName = v1345;
                  }
                  else
                  {
                    lpModuleName = 0LL;
                    *(_QWORD *)&dwBytes[1] = v76;
                  }
                  v811 = (_DWORD)v1243 - v806;
                  v812 = v1245;
                  *((_QWORD *)&v1346 + 1) = __PAIR64__(v811, (unsigned int)v1260);
                  ((void (__fastcall *)(size_t, SIZE_T))off_1400DCC38)(v1245, v1254);
                  ((void (__fastcall *)(size_t, __int64))off_1400DCC40)(v812, 1LL);
                  v813 = (void *)((__int64 (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(v812, v1266);
                  v814 = off_1400DCCA8[0];
                  v1240 = v813;
                  v815 = ((__int64 (__fastcall *)(_QWORD))off_1400DCC30[0])(0LL);
                  ((void (__fastcall *)(size_t, __int128 *, __int64))v814)(v1245, &v1346, v815);
                  ((void (__fastcall *)(size_t, SIZE_T, __int64, __int128 *, _DWORD, _QWORD))off_1400DCC98)(
                    v1245,
                    v1265,
                    0xFFFFFFFFLL,
                    &v1346,
                    (_DWORD)v1256,
                    0LL);
                  if ( v686 == 1 )
                  {
                    if ( (_DWORD)v1239 )
                      v1238 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))off_1400DCCD8[0])(8LL, v816, 0LL);
                  }
                  else
                  {
                    v1238 = -5723992;
                  }
                  v817 = 0;
                  v818 = (int)v1231;
                  v819 = -(int)v1262;
                  if ( (int)v1262 >= 0 )
                  {
                    v819 = 0;
                    v817 = (int)v1262;
                  }
                  if ( (int)v1231 >= 0 )
                  {
                    v820 = 0;
                  }
                  else
                  {
                    v820 = -(int)v1231;
                    v818 = 0;
                  }
                  v821 = Size - v817;
                  v822 = (_DWORD)v1262 + DWORD2(v1346);
                  if ( (int)v1262 >= 0 )
                    v822 = DWORD2(v1346);
                  if ( v822 < v821 )
                    v821 = v822;
                  LODWORD(v1243) = v821;
                  v823 = HIDWORD(v1346) - v820;
                  if ( HIDWORD(v1346) - v820 >= (int)(v1232 - v818) )
                    v823 = v1232 - v818;
                  LODWORD(v1231) = v823;
                  if ( v821 <= 0 || v823 <= 0 )
                  {
                    v808 = v1241;
                  }
                  else
                  {
                    v824 = (unsigned int)v1243;
                    v825 = &lpModuleName[2 * v819 + 2 * (__int64)(DWORD2(v1346) * v820)];
                    v826 = v1238;
                    v1265 = (SIZE_T)v825;
                    v827 = (char *)v1253 + 4 * v817 + 4 * (__int64)((int)Size * v818);
                    LODWORD(v1239) = (unsigned int)v1238 >> 8;
                    v828 = (unsigned int)v1238 >> 8;
                    v1232 = HIWORD(v1238);
                    v829 = HIWORD(v1238);
                    v1266 = (LPCWSTR)(4LL * SDWORD2(v1346));
                    *(_QWORD *)&dwBytes[1] = 4LL * (int)Size;
                    v1253 = v827;
                    do
                    {
                      v830 = v1241;
                      v831 = v825;
                      lpModuleName = v825;
                      v832 = v827;
                      v833 = v824;
                      v1232 = v824;
                      do
                      {
                        v834 = ~(unsigned __int8)((*(unsigned __int8 *)v831
                                                 + *((unsigned __int8 *)v831 + 2)
                                                 + 2 * (unsigned int)*((unsigned __int8 *)v831 + 1)) >> 2);
                        if ( (unsigned __int8)((*(unsigned __int8 *)v831
                                              + *((unsigned __int8 *)v831 + 2)
                                              + 2 * (unsigned int)*((unsigned __int8 *)v831 + 1)) >> 2) != 0xFF )
                        {
                          v835 = (unsigned __int8)v832[2];
                          v836 = v834;
                          v837 = (int)((unsigned __int64)(2155905153LL * v834 * (v826 - v835)) >> 32) >> 7;
                          v832[2] = v835 + (v837 < 0) + v837;
                          v832[1] -= v836 * (v828 - v832[1]);
                          *v832 -= v836 * (v829 - *v832);
                          v838 = (unsigned __int8)v832[3];
                          v839 = v836 * (255 - v838);
                          v833 = v1232;
                          LOBYTE(v837) = v838 + v839 / 255;
                          v831 = lpModuleName;
                          v832[3] = v837;
                        }
                        v831 += 2;
                        v832 += 4;
                        --v833;
                        lpModuleName = v831;
                        v1232 = v833;
                      }
                      while ( v833 );
                      v825 = (LPCWSTR)((char *)v1266 + v1265);
                      v827 = (char *)v1253 + *(_QWORD *)&dwBytes[1];
                      v724 = (_DWORD)v1231 == 1;
                      LODWORD(v1231) = (_DWORD)v1231 - 1;
                      v824 = (unsigned int)v1243;
                      v1265 += (SIZE_T)v1266;
                      v1253 = (char *)v1253 + *(_QWORD *)&dwBytes[1];
                      v1241 = v830;
                    }
                    while ( !v724 );
                    v686 = dwBytes[0];
                    v808 = v830;
                    v77 = v1233;
                    v83 = v1229;
                    *(_QWORD *)&dwBytes[1] = v76;
                  }
                  ((void (__fastcall *)(SIZE_T))off_1400DCBF8)(v1254);
                  if ( v1240 )
                    ((void (__fastcall *)(size_t, LPVOID))off_1400DCC38)(v1245, v1240);
                  else
                    *(_QWORD *)&dwBytes[1] = v76;
                }
                else
                {
                  v808 = GetLastError();
                  v809 = v808 < 0;
                  if ( v808 > 0 )
                  {
                    v808 = (unsigned __int16)v808 | 0x80070000;
                    v809 = v808 < 0;
                  }
                  *(_QWORD *)&dwBytes[1] = v76;
                  if ( !v809 )
                    v808 = -2147467259;
                }
                ((void (__fastcall *)(size_t))off_1400DCBF0[0])(v1245);
                if ( v808 >= 0 )
                {
                  v759 = lpMem;
                  if ( v686 == 1 )
                  {
                    ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, unsigned int, LPVOID, _DWORD, _DWORD, int))off_1400DCBC0[0])(
                      kk,
                      (unsigned int)v1306,
                      (unsigned int)v1307,
                      (unsigned int)v1244,
                      v1234,
                      lpMem,
                      0,
                      0,
                      13369376);
                  }
                  else
                  {
                    ((void (__fastcall *)(LPVOID, _QWORD, _QWORD, _QWORD, unsigned int, LPVOID, _DWORD, _DWORD, _DWORD, unsigned int, _DWORD))off_1400DCC00[0])(
                      kk,
                      (unsigned int)v1271,
                      DWORD1(v1271),
                      (unsigned int)v1244,
                      v1234,
                      lpMem,
                      0,
                      0,
                      v1244,
                      v1234,
                      (_DWORD)v1261);
                    *(_QWORD *)&dwBytes[1] = v76;
                  }
                  v731 = v1247;
                  goto LABEL_1142;
                }
              }
LABEL_1045:
              v759 = lpMem;
LABEL_1046:
              *(_QWORD *)&dwBytes[1] = v76;
LABEL_1047:
              v731 = v1247;
              goto LABEL_1048;
            }
            v779 = 0xFFFFFF;
          }
          else
          {
            v779 = -5723992;
          }
          LODWORD(v1248) = v779;
          goto LABEL_1069;
        }
        LODWORD(v1244) = 0;
        v1282[0] = 0LL;
        pcchLength = 0LL;
        Size = 0LL;
        lpMem = 0LL;
        v1245 = 0LL;
        memset(v1295, 0, sizeof(v1295));
        v1268 = 0;
        v1237 = 0LL;
        v1274 = 0;
        if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400DCC60[0])(
                8LL,
                &v1268,
                0LL,
                &v1274) )
          goto LABEL_711;
        v567 = WlSecureDesktop_midl_user_allocate(2LL * v1274);
        SP<unsigned long,SP_MEM<unsigned long>>::operator=(&v1245, v567);
        v568 = v1245;
        v1254 = v1245;
        if ( !v1245
          || (v569 = WlSecureDesktop_midl_user_allocate(4LL * (v1268 + 1)),
              SP<unsigned long,SP_MEM<unsigned long>>::operator=(&v1237, v569),
              !v1237) )
        {
          v565 = -2147024882;
          goto LABEL_728;
        }
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, size_t, unsigned int *))off_1400DCC60[0])(
               8LL,
               &v1268,
               v568,
               &v1274) )
        {
          v565 = 0;
          if ( v1268 )
          {
            v570 = (WCHAR *)v1237;
            v571 = 0;
            v572 = v1245;
            do
            {
              v573 = ((__int64 (__fastcall *)(size_t, _QWORD))off_1400DCC70[0])(v572, 0LL);
              v574 = -1LL;
              *(_DWORD *)v570 = v573;
              do
                ++v574;
              while ( *(_WORD *)(v1254 + 2 * v574) );
              v570 += 2;
              v572 = v1254 + 2 * v574 + 2;
              ++v571;
              v1254 = v572;
            }
            while ( v571 < v1268 );
            LOBYTE(v453) = dwBytes[0];
            v83 = v1229;
            lpModuleName = v570;
            v575 = v570;
          }
          else
          {
            v575 = v1237;
          }
          *v575 = 1033;
          pcchLength = (size_t)v1237;
          LODWORD(v1244) = v1268 + 1;
          v1237 = 0LL;
          Size = pcchLength;
        }
        else
        {
LABEL_711:
          v565 = GetLastError();
          v566 = v565 < 0;
          if ( v565 > 0 )
          {
            v565 = (unsigned __int16)v565 | 0x80070000;
            v566 = v565 < 0;
          }
          if ( !v566 )
            v565 = -2147467259;
        }
LABEL_728:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1237);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&v1245);
        if ( v565 < 0 )
        {
          v1245 = 0LL;
          v1254 = 0LL;
          pcchLength = 0LL;
          goto LABEL_745;
        }
        v576 = 0;
        v577 = 0;
        LODWORD(v1261) = 0;
        if ( (_DWORD)v1244 )
        {
          while ( 2 )
          {
            for ( i10 = 0LL; (unsigned int)i10 < 0x26; i10 = (unsigned int)(i10 + 1) )
            {
              if ( *(_DWORD *)(pcchLength + 4LL * v577) == dword_1400C3E40[i10] )
              {
                v576 = i10;
                LODWORD(v1261) = i10;
                goto LABEL_736;
              }
            }
            if ( ++v577 < (unsigned int)v1244 )
              continue;
            break;
          }
          v576 = (unsigned int)v1261;
        }
LABEL_736:
        v579 = (LPCWSTR)v576;
        lpModuleName = (LPCWSTR)v576;
        memset(v1368, 0, sizeof(v1368));
        v580 = (unsigned int)dword_1400C3E40[v576];
        LODWORD(v1243) = 0;
        if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_1400DCC68[0])(v580, v1388, 85LL)
          && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_1400DCC50[0])(v1388, 88LL, v1368) > 0 )
        {
          LODWORD(v1243) = (HIDWORD(v1368[0]) >> 27) & 1;
          v579 = lpModuleName;
        }
        memset_0(v1296, 0, 0x98uLL);
        v581 = L"Segoe UI Light";
        for ( i11 = 0LL; i11 != 19; ++i11 )
        {
          v1296[i11] = v581;
          v583 = -1LL;
          do
            ++v583;
          while ( v581[v583] );
          v581 += v583 + 1;
        }
        v1245 = v1296[byte_1400C3EE0[3 * (_QWORD)v579]];
        v1254 = v1296[byte_1400C3EE0[3 * (_QWORD)v579 + 1]];
        pcchLength = v1296[byte_1400C3EE0[3 * (_QWORD)v579 + 2]];
        v584 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(7312LL);
        lpModuleName = v584;
        if ( !v584 )
        {
          v565 = -2147024882;
LABEL_745:
          v585 = 0LL;
LABEL_783:
          v644 = v1282[0];
          if ( v1282[0] && v585 )
          {
            do
            {
              *v644++ = 0;
              --v585;
            }
            while ( v585 );
          }
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&lpMem);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(v1282);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&Size);
          if ( v565 < 0 )
            goto LABEL_907;
          v1299 = *(void **)v1240;
          v1300 = (void *)*((_QWORD *)v1240 + 1);
          v1301 = (void *)*((_QWORD *)v1240 + 2);
          v1294 = 0LL;
          LODWORD(v1294) = 16;
          if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1400DCD28)(
                                66LL,
                                0LL,
                                &v1294,
                                0LL) )
          {
            v565 = GetLastError();
            v645 = v565 < 0;
            if ( v565 > 0 )
            {
              v565 = (unsigned __int16)v565 | 0x80070000;
              v645 = v565 < 0;
            }
            v1298 = 0;
            if ( !v645 )
              v565 = -2147467259;
            goto LABEL_907;
          }
          *(_QWORD *)&dwBytes[1] = v76;
          v1298 = BYTE4(v1294) & 1;
          dwBytes[0] = v453 & 0xF;
          if ( dwBytes[0] == 1 )
          {
            LODWORD(v1256) = 42;
          }
          else
          {
            if ( (v453 & 0xF) != 2 )
            {
              if ( (v453 & 0xF) == 3 )
              {
                LODWORD(v1256) = 225;
                LODWORD(v1260) = 225;
              }
              else
              {
                LODWORD(v1256) = 0;
                LODWORD(v1260) = 0;
              }
LABEL_812:
              memset_0(v1378, 0, 0xDCuLL);
              v1379 = 220;
              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400DCCA0[0])(0LL, 0xFFFFFFFFLL, v1378) )
              {
                v650 = v1380;
                v1234 = v1381;
                LODWORD(v1231) = v1382;
                if ( v1380 < 0x60u )
                  v650 = 96;
                v1241 = v650;
              }
              else
              {
                v1234 = 0;
                LODWORD(v1231) = 0;
                v1241 = 96;
              }
              v651 = (const WCHAR *)pcchLength;
              if ( (v453 & 0xF) == 1 )
                v651 = (const WCHAR *)v1245;
              lpModuleName = v651;
              memset_0(v1369, 0, 0x5CuLL);
              v565 = 0;
              v1253 = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(0LL, 0LL, 1027LL);
              if ( !v1253 )
                goto LABEL_820;
              v653 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(
                       (unsigned int)v1256,
                       v1241,
                       72LL);
              v1369[4] = 400;
              v1369[0] = -v653;
              v1370 = 5;
              StringCchCopyW(v1371, 0x20uLL, (unsigned __int16 *)lpModuleName);
              v654 = ((__int64 (__fastcall *)(_DWORD *))off_1400DCBE0[0])(v1369);
              if ( v654 )
              {
                v1302 = (const WCHAR *)v654;
              }
              else
              {
                v565 = GetLastError();
                v655 = v565 < 0;
                if ( v565 > 0 )
                {
                  v565 = (unsigned __int16)v565 | 0x80070000;
                  v655 = v565 < 0;
                }
                if ( !v655 )
                  v565 = -2147467259;
              }
              ((void (__fastcall *)(_QWORD, LPVOID))off_1400DCD20[0])(0LL, v1253);
              if ( v565 < 0 )
                goto LABEL_906;
              v656 = (unsigned __int16 *)pcchLength;
              if ( dwBytes[0] == 1 )
                v656 = (unsigned __int16 *)v1245;
              memset_0(v1372, 0, 0x5CuLL);
              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(
                                        0LL,
                                        0LL,
                                        1027LL);
              if ( !lpModuleName )
              {
                v657 = GetLastError();
                v565 = v657;
                if ( v657 <= 0 )
                  goto LABEL_823;
                v565 = (unsigned __int16)v657;
LABEL_822:
                v565 |= 0x80070000;
LABEL_823:
                v652 = v565 < 0;
LABEL_824:
                if ( !v652 )
                  v565 = -2147467259;
                goto LABEL_906;
              }
              v658 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(
                       (unsigned int)v1260,
                       v1241,
                       72LL);
              v1372[4] = 400;
              v1372[0] = -v658;
              v1373 = 5;
              StringCchCopyW(v1374, 0x20uLL, v656);
              v659 = ((__int64 (__fastcall *)(_DWORD *))off_1400DCBE0[0])(v1372);
              if ( v659 )
              {
                v565 = 0;
                v1303 = (const WCHAR *)v659;
              }
              else
              {
                v565 = GetLastError();
                v660 = v565 < 0;
                if ( v565 > 0 )
                {
                  v565 = (unsigned __int16)v565 | 0x80070000;
                  v660 = v565 < 0;
                }
                if ( !v660 )
                  v565 = -2147467259;
              }
              ((void (__fastcall *)(_QWORD, LPCWSTR))off_1400DCD20[0])(0LL, lpModuleName);
              if ( v565 < 0 )
                goto LABEL_906;
              v661 = 0;
              LODWORD(v1255) = 0;
              LODWORD(v1260) = 0;
              LODWORD(v1256) = 0;
              if ( dwBytes[0] != 1 )
              {
                if ( dwBytes[0] == 2 )
                {
                  v662 = (int)v1234 / 4;
                  goto LABEL_853;
                }
                if ( dwBytes[0] != 3 )
                {
                  v662 = 0;
LABEL_853:
                  v663 = 0;
                  goto LABEL_855;
                }
              }
              v662 = v1234;
              v663 = (unsigned int)v1231;
LABEL_855:
              *((_QWORD *)&v1271 + 1) = __PAIR64__(v663, v662);
              if ( dwBytes[0] == 1 )
              {
                v661 = 150;
                LODWORD(v1260) = 42;
                LODWORD(v1256) = 32;
              }
              else
              {
                if ( (unsigned int)(dwBytes[0] - 2) > 1 )
                  goto LABEL_860;
                LODWORD(v1260) = 0;
                LODWORD(v1256) = 0;
              }
              LODWORD(v1255) = v661;
LABEL_860:
              v664 = v1299;
              v1234 = v662 - v661;
              v1312 = v662 - v661;
              v1308 = v662 - v661;
              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(void *, const WCHAR *))off_1400DCC38)(v1247, v1302);
              v1232 = ((__int64 (__fastcall *)(void *, void *, __int64, int *, int, _QWORD))off_1400DCC98)(
                        v1247,
                        v664,
                        0xFFFFFFFFLL,
                        &v1306,
                        3152,
                        0LL);
              v565 = v1232 == 0 ? 0x80004005 : 0;
              if ( lpModuleName )
                ((void (__fastcall *)(void *, LPCWSTR))off_1400DCC38)(v1247, lpModuleName);
              if ( !v1232 )
                goto LABEL_906;
              v665 = v1300;
              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(void *, const WCHAR *))off_1400DCC38)(v1247, v1303);
              v1232 = ((__int64 (__fastcall *)(void *, void *, __int64, int *, int, _QWORD))off_1400DCC98)(
                        v1247,
                        v665,
                        0xFFFFFFFFLL,
                        &v1310,
                        3152,
                        0LL);
              v565 = v1232 == 0 ? 0x80004005 : 0;
              if ( lpModuleName )
                ((void (__fastcall *)(void *, LPCWSTR))off_1400DCC38)(v1247, lpModuleName);
              if ( !v1232 )
                goto LABEL_906;
              v666 = dwBytes[0];
              if ( dwBytes[0] == 2 || dwBytes[0] == 3 )
              {
                v667 = v1312;
                if ( v1308 > v1312 )
                  v667 = v1308;
                v1234 = v667;
              }
              else
              {
                v667 = v1234;
              }
              if ( v1297 )
              {
                ((void (__fastcall *)(int *, _QWORD, _QWORD))off_1400DCD10)(&v1306, v667 - v1308, (unsigned int)v1260);
                v668 = v1234 - v1312;
              }
              else
              {
                ((void (__fastcall *)(int *, _QWORD, _QWORD))off_1400DCD10)(
                  &v1306,
                  (unsigned int)v1255,
                  (unsigned int)v1260);
                v668 = (unsigned int)v1255;
              }
              ((void (__fastcall *)(int *, __int64, _QWORD))off_1400DCD10)(
                &v1310,
                v668,
                (unsigned int)((_DWORD)v1256 + v1309));
              if ( (unsigned int)(v666 - 2) <= 1 )
              {
                *((_QWORD *)&v1271 + 1) = __PAIR64__(v1313, v1234);
                v1305 = -5723992;
              }
              else if ( v666 == 1 )
              {
                v1305 = 0xFFFFFF;
                memset_0(v1375, 0, 0x5CuLL);
                v565 = 0;
                lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(
                                          0LL,
                                          0LL,
                                          1027LL);
                if ( !lpModuleName )
                {
LABEL_820:
                  v565 = GetLastError();
                  v652 = v565 < 0;
                  if ( v565 <= 0 )
                    goto LABEL_824;
                  v565 = (unsigned __int16)v565;
                  goto LABEL_822;
                }
                v669 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))off_1400DCC78[0])(11LL, v1241, 72LL);
                v1375[4] = 400;
                v1375[0] = -v669;
                v1376 = 5;
                StringCchCopyW(v1377, 0x20uLL, (unsigned __int16 *)v1254);
                v670 = ((__int64 (__fastcall *)(_DWORD *))off_1400DCBE0[0])(v1375);
                if ( v670 )
                {
                  v1304 = v670;
                }
                else
                {
                  v565 = GetLastError();
                  v671 = v565 < 0;
                  if ( v565 > 0 )
                  {
                    v565 = (unsigned __int16)v565 | 0x80070000;
                    v671 = v565 < 0;
                  }
                  if ( !v671 )
                    v565 = -2147467259;
                }
                ((void (__fastcall *)(_QWORD, LPCWSTR))off_1400DCD20[0])(0LL, lpModuleName);
                if ( v565 < 0 )
                  goto LABEL_906;
                v672 = v1301;
                v1316 = v1234;
                lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(void *, __int64))off_1400DCC38)(v1247, v1304);
                v1232 = ((__int64 (__fastcall *)(void *, void *, __int64, unsigned int *, int, _QWORD))off_1400DCC98)(
                          v1247,
                          v672,
                          0xFFFFFFFFLL,
                          &v1314,
                          1120,
                          0LL);
                v565 = v1232 == 0 ? 0x80004005 : 0;
                if ( lpModuleName )
                  ((void (__fastcall *)(void *, LPCWSTR))off_1400DCC38)(v1247, lpModuleName);
                if ( !v1232 )
                  goto LABEL_907;
                v673 = v1241;
                v674 = v1316 + 24;
                v1317 = 32;
                if ( (int)(v1316 + 24) < 90 )
                  v674 = 90;
                v1316 = v674;
                v1314 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(v1314, v1241, 96LL);
                v1315 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(v1315, v673, 96LL);
                v1316 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(v1316, v673, 96LL);
                v1317 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(v1317, v673, 96LL);
                off_1400DCD10((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)&v1314);
                v666 = dwBytes[0];
              }
              LODWORD(v1243) = HIDWORD(v1271);
              LODWORD(v1231) = DWORD2(v1271);
              v675 = v666 - 1;
              if ( !v675 )
              {
                *(_QWORD *)&v1271 = 0LL;
                goto LABEL_905;
              }
              v676 = v675 - 1;
              if ( v676 )
              {
                if ( v676 != 1 )
                  goto LABEL_905;
                v1367 = 0LL;
                v1365 = 0LL;
                v1366 = 0LL;
                v677 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400DCD08[0])(0LL, 1LL);
                LODWORD(v1365) = 40;
                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400DCCC8)(v677, &v1365) )
                  goto LABEL_905;
                ((void (__fastcall *)(_QWORD, char *))off_1400DCD00[0])(0LL, (char *)&v1366 + 4);
                ((void (__fastcall *)(_QWORD, char *))off_1400DCD00[0])(0LL, (char *)&v1366 + 12);
                LODWORD(v1271) = 50 * (HIDWORD(v1366) - (int)v1231) / 100;
                v678 = 68719476750LL * ((int)v1367 - (int)v1243);
              }
              else
              {
                v679 = v1297;
                v1356 = 0LL;
                v1354 = 0LL;
                v1355 = 0LL;
                v680 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400DCD08[0])(0LL, 1LL);
                LODWORD(v1354) = 40;
                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400DCCC8)(v680, &v1354) )
                {
LABEL_905:
                  v565 = 0;
LABEL_906:
                  *(_QWORD *)&dwBytes[1] = v76;
LABEL_907:
                  ((void (__fastcall *)(_QWORD, void *))off_1400DCD20[0])(0LL, v1247);
                  goto LABEL_908;
                }
                ((void (__fastcall *)(_QWORD, char *))off_1400DCD00[0])(0LL, (char *)&v1355 + 4);
                ((void (__fastcall *)(_QWORD, char *))off_1400DCD00[0])(0LL, (char *)&v1355 + 12);
                if ( v679 )
                  v681 = DWORD1(v1355) + 5 * HIDWORD(v1355) / 100;
                else
                  v681 = 95 * (HIDWORD(v1355) - (int)v1231) / 100;
                LODWORD(v1271) = v681;
                v678 = 130567005825LL * ((int)v1356 - (int)v1243);
              }
              DWORD1(v1271) = (HIDWORD(v678) >> 31) + (SHIDWORD(v678) >> 5);
              goto LABEL_905;
            }
            LODWORD(v1256) = 15;
          }
          LODWORD(v1260) = 11;
          goto LABEL_812;
        }
        v586 = (unsigned __int8 *)&unk_1400B72C0;
        v587 = (WCHAR *)v584;
        v588 = 0;
        v589 = -1;
        v590 = 0;
        v591 = 0;
        v592 = 914LL;
        do
        {
          v593 = v586[1];
          v594 = *v586;
          v595 = v586[4];
          v586 += 8;
          v596 = *(v586 - 5) | ((*(v586 - 6) | ((v593 | (v594 << 8)) << 8)) << 8);
          v597 = *(v586 - 1) | ((*(v586 - 2) | ((*(v586 - 3) | (v595 << 8)) << 8)) << 8);
          v598 = v591 ^ v596 ^ v597 ^ v590;
          v599 = v591 ^ v596 ^ (__ROR4__(v598 ^ 0xAC987321, 22) + 4991 * __ROR4__((v598 ^ 0xAC987321) + 1419157410, 27));
          v600 = (43881 * __ROR4__(v599 + 133239679, 9) - __ROR4__(v599, 30)) ^ v598;
          v601 = v599 ^ (24670 * (v600 ^ 0xAC987321) - 123127970 - ((v600 ^ 0xAC987321) >> 13));
          v602 = (2033 * __ROR4__(v601 ^ 0xAB69, 26) - __ROR4__(v601, 30)) ^ v600;
          v603 = v601 ^ (133239679 - (v602 ^ 0x7F1137F));
          v604 = (43881 * (v603 ^ 0x137F)) ^ __ROR4__(v603, 6) ^ v602;
          v605 = v603 ^ (__ROR4__(v604 ^ 0xAC987321, 30) + 24670 * __ROR4__((v604 ^ 0xAC987321) + 133239679, 15));
          v606 = (2033 * __ROR4__(v605 + 1419157410, 14) - __ROR4__(v605, 24)) ^ v604;
          v607 = v605 ^ __ROR4__(v606 ^ 0xAC987321, 10) ^ (4991 * __ROR4__(v606 ^ 0x7F1137F, 12));
          v608 = (v607 >> 10) ^ (43881 * (v607 ^ 0x7F1)) ^ v606;
          v609 = v607 ^ (2033 * __ROR4__(~(v608 ^ 0xAC987321), 5) + 50154110);
          v610 = (v609 - 2033) ^ v608;
          v611 = v609 ^ (((v610 ^ 0x7F1137Fu) >> 2) + 4991 * __ROR4__(v610 ^ 0x7F1148E, 30));
          v612 = (__ROR4__(v611, 25) + 43881 * __ROR4__(v611 - 133239679, 6)) ^ v610;
          v613 = v611 ^ (24670 * (v612 ^ 0x7F10000) + __ROR4__(v612 ^ 0x7F1137F, 9));
          v614 = (__ROR4__(v613, 25) + 2033 * __ROR4__(v613 ^ 0xAB69, 27)) ^ v612;
          v615 = v613 ^ v614;
          v616 = (4991 * __ROR4__(v613 ^ v614 ^ 0xAB69605E, 3) - 219010071) ^ v614;
          v617 = (24670 * __ROR4__((v616 ^ 0x7F1137F) - 133239679, 1) - __ROR4__(v616 ^ 0x7F1137F, 6)) ^ v615;
          v618 = (__ROR4__(v617 ^ 0xAB69605E, 18) + 2033 * __ROR4__((v617 ^ 0xAB69605E) - 1419157410, 29)) ^ v616;
          v619 = (4991 * __ROR4__((v618 ^ 0x7F1137F) - 1419157410, 17) - __ROR4__(v618 ^ 0x7F1137F, 14)) ^ v617;
          v620 = ((v619 ^ 0xAB69605F) >> 3) ^ (43881 * (v619 ^ 0xAB690000)) ^ v618;
          v590 = v589 ^ v620 ^ 0x7F1137F;
          v589 = v597;
          v621 = v588 ^ __ROR4__(v620 ^ 0x7F1137F, 30) ^ (24670 * __ROR4__(v620, 28)) ^ v619;
          v588 = v596;
          v591 = v621 ^ 0xAB69605E;
          *((_BYTE *)v587 + 3) = v591;
          *((_BYTE *)v587 + 7) = v590;
          *((_BYTE *)v587 + 2) = __ROR4__(v591, 8);
          *((_BYTE *)v587 + 6) = __ROR4__(v590, 8);
          *((_BYTE *)v587 + 1) = __ROR4__(v591, 16);
          *((_BYTE *)v587 + 5) = __ROR4__(v590, 16);
          *(_BYTE *)v587 = __ROR4__(v591, 24);
          *((_BYTE *)v587 + 4) = __ROR4__(v590, 24);
          v587 += 4;
          --v592;
        }
        while ( v592 );
        v76 = *(int **)&dwBytes[1];
        LOBYTE(v453) = dwBytes[0];
        v622 = 0LL;
        v77 = v1233;
        v623 = 0LL;
        v83 = v1229;
        v624 = lpModuleName;
        do
        {
          v625 = (__m128)_mm_loadu_si128((const __m128i *)&lpModuleName[v622]);
          v622 += 8LL;
          v626 = _mm_xor_ps(v625, v623);
          v623 = v626;
        }
        while ( v622 < 3656 );
        v627 = _mm_xor_ps(v626, (__m128)_mm_srli_si128((__m128i)v626, 8));
        v628 = _mm_xor_ps(v627, (__m128)_mm_srli_si128((__m128i)v627, 4));
        v629 = _mm_xor_ps(v628, (__m128)_mm_srli_si128((__m128i)v628, 2));
        if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v629, (__m128)_mm_srli_si128((__m128i)v629, 1))) != 127 )
        {
          MemoryFree((void *)lpModuleName);
          v565 = -1073425151;
          v585 = 0LL;
          goto LABEL_783;
        }
        v630 = (int)v1261;
        v565 = 0;
        v1282[0] = lpModuleName;
        v631 = 0;
        v1273 = 7312LL;
        do
        {
          for ( i12 = 0; i12 < 0x26; ++i12 )
          {
            if ( v630 == i12 )
              *((_QWORD *)v1295 + v631) = v624;
            v633 = -1LL;
            do
              ++v633;
            while ( *((_BYTE *)v624 + v633) );
            v624 = (LPCWSTR)((char *)v624 + v633 + 1);
          }
          ++v631;
        }
        while ( v631 < 6 );
        v634 = WlSecureDesktop_midl_user_allocate(24LL);
        SP<unsigned long,SP_MEM<unsigned long>>::operator=(&lpMem, v634);
        v635 = lpMem;
        if ( lpMem )
        {
          *(_OWORD *)lpMem = 0LL;
          v635[2] = 0LL;
          v636 = 0;
          while ( 2 )
          {
            LODWORD(v1231) = v636;
            if ( v636 >= 3 )
            {
              v1240 = lpMem;
              v1242 = lpMem;
              v1297 = (int)v1243;
              lpMem = 0LL;
LABEL_782:
              v585 = v1273;
              goto LABEL_783;
            }
            v637 = 0;
            lpModuleName = (LPCWSTR)v636;
            while ( 1 )
            {
              if ( v637 >= 6 )
                goto LABEL_775;
              if ( *((_WORD *)&v1239 + v636) == word_1400C3F58[v637] )
                break;
              ++v637;
            }
            v638 = (void *)*((_QWORD *)v1295 + v637);
            v639 = -1LL;
            v1253 = v638;
            do
              ++v639;
            while ( *((_BYTE *)v638 + v639) );
            v640 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _QWORD, _QWORD, _DWORD))off_1400DCC80[0])(
                     65001LL,
                     0LL,
                     v638,
                     (unsigned int)(v639 + 1),
                     0LL,
                     0);
            v1232 = v640;
            if ( v640 )
            {
              v641 = WlSecureDesktop_midl_user_allocate(2LL * v640);
              v635 = lpMem;
              *((_QWORD *)lpMem + (_QWORD)lpModuleName) = v641;
              if ( !v641 )
                goto LABEL_792;
              v642 = -1LL;
              do
                ++v642;
              while ( *((_BYTE *)v1253 + v642) );
              if ( ((unsigned int (__fastcall *)(__int64, _QWORD, LPVOID, _QWORD, __int64, unsigned int))off_1400DCC80[0])(
                     65001LL,
                     0LL,
                     v1253,
                     (unsigned int)(v642 + 1),
                     v641,
                     v1232) )
              {
LABEL_775:
                v636 = (_DWORD)v1231 + 1;
                continue;
              }
            }
            break;
          }
          v643 = GetLastError();
          v565 = v643;
          if ( v643 > 0 )
            v565 = (unsigned __int16)v643 | 0x80070000;
          if ( v565 >= 0 )
            v565 = -2147467259;
          v635 = lpMem;
        }
        else
        {
LABEL_792:
          v565 = -2147024882;
        }
        if ( v635 )
        {
          for ( i13 = 0LL; i13 != 3; ++i13 )
          {
            v647 = (_BYTE *)v635[i13];
            if ( v647 )
            {
              v648 = -1LL;
              do
                ++v648;
              while ( *(_WORD *)&v647[2 * v648] );
              for ( i14 = 2 * v648 + 2; i14; --i14 )
                *v647++ = 0;
              MemoryFree((void *)v635[i13]);
              v635 = lpMem;
            }
          }
        }
        goto LABEL_782;
      }
      LODWORD(v1244) = 0;
      v1234 = 0;
      LODWORD(v1261) = 0;
      *((_BYTE *)lpModuleName + 823) = 0;
      memset_0(&unk_1400E0D70, 0, 0x60uLL);
      pcchLength = (size_t)v492;
      *(_QWORD *)&dwBytes[1] = v76;
      while ( *(_BYTE *)v492 )
      {
        v495 = -1LL;
        do
          ++v495;
        while ( v492[v495] );
        lpModuleName = (LPCWSTR)v495;
        v1254 = 3LL * (unsigned int)v1261;
        if ( !GetModuleHandleExW(0, v492, (HMODULE *)&unk_1400E0D70 + 3 * (unsigned int)v1261) )
        {
          v507 = -1073741702;
          goto LABEL_655;
        }
        v496 = v1254;
        v497 = &v492[(_QWORD)lpModuleName];
        v498 = *((_QWORD *)&unk_1400E0D70 + v1254);
        if ( *(_WORD *)v498 == 23117
          && (v500 = *(int *)(v498 + 60), (unsigned int)v500 < 0x10000000)
          && (v501 = *((_QWORD *)&unk_1400E0D70 + v1254), v502 = v501 + v500, v501 + v500 >= v501)
          && *(_DWORD *)v502 == 17744 )
        {
          if ( ((*(_WORD *)(v502 + 24) - 267) & 0xFEFF) != 0 )
          {
            v499 = -1073741811;
          }
          else
          {
            v499 = 0;
            *(_QWORD *)((char *)&unk_1400E0D70 + 8 * v1254 + 12) = *(_QWORD *)(v502 + 136);
            *((_DWORD *)&unk_1400E0D70 + 2 * v496 + 2) = *(_DWORD *)(v502 + 80);
          }
        }
        else
        {
          v499 = -1073741701;
        }
        v1234 = v499;
        v503 = *(_DWORD *)(v497 + 1);
        v504 = 0;
        v1232 = v503;
        v492 = v497 + 3;
        while ( 1 )
        {
          LODWORD(v1231) = v504;
          if ( v504 >= v503 )
            break;
          v505 = -1LL;
          do
            ++v505;
          while ( *((_BYTE *)v492 + v505) );
          lpModuleName = (LPCWSTR)v505;
          if ( v499 >= 0 )
          {
            v506 = GetProcAddress(*((HMODULE *)&unk_1400E0D70 + v496), (LPCSTR)v492);
            if ( !v506 )
              goto LABEL_654;
            v496 = v1254;
            off_1400DCBC0[(unsigned int)v1244] = v506;
            v499 = v1234;
            v505 = (__int64)lpModuleName;
            v503 = v1232;
          }
          LODWORD(v1244) = v1244 + 1;
          v492 = (const WCHAR *)((char *)v492 + v505 + 1);
          v504 = (_DWORD)v1231 + 1;
        }
        LODWORD(v1261) = (_DWORD)v1261 + 1;
      }
LABEL_654:
      v507 = v1234;
LABEL_655:
      if ( pcchLength )
      {
        v508 = GetProcessHeap();
        HeapFree(v508, 0, (LPVOID)pcchLength);
      }
      if ( v507 < 0 )
        goto LABEL_626;
      v454 = dword_1400E1458;
    }
    dword_1400E1458 = v454 + 1;
    goto LABEL_660;
  }
  v79 = 0;
LABEL_1605:
  while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
    ;
  v1224 = dword_1400E1458;
  if ( dword_1400E1458 > 0 )
  {
    --dword_1400E1458;
    if ( v1224 == 1 )
    {
      for ( i15 = 0LL; i15 != 4; ++i15 )
      {
        v1226 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i15);
        if ( v1226 )
          FreeLibrary(v1226);
      }
      memset_0(&unk_1400E0D70, 0, 0x60uLL);
      memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1400E145C, 0);
  if ( v76 )
    LocalFree(v76);
  if ( v77 >= 0 && v79 == 4 )
    v1227 = *v78;
  else
    v1227 = v1281;
  if ( v78 )
    LocalFree(v78);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(&`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl);
  return (unsigned int)(v1227 - 3) > 2;
}
