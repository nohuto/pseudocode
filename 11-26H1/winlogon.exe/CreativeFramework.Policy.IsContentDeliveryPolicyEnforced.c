/*
 * XREFs of ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ
 * Callers:
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ??4?$SP@KV?$SP_MEM@K@@@@QEAAAEAV0@V?$CTypeWrapper@PEAK@@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 *     RtlUIntAdd
 *     RtlULongLongAdd
 *     StringCchLengthW
 *     wcscmp_0
 *     WlSecureDesktop_midl_user_allocate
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
  UINT v45; // r15d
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
  const wchar_t *j; // rdi
  __int64 (__fastcall *v68)(); // rbx
  DWORD CurrentThreadId; // eax
  __int64 v70; // r15
  __int64 v71; // r9
  const wchar_t *k; // rdi
  HANDLE CurrentProcess; // rax
  bool v74; // sf
  int v75; // edi
  int *v76; // rbx
  signed int v77; // r12d
  int *v78; // rsi
  int v79; // r14d
  HANDLE v80; // rax
  _OWORD *v81; // rax
  _OWORD *v82; // rsi
  int v83; // r13d
  HANDLE v84; // rax
  WCHAR *v85; // rcx
  void *v86; // r10
  NTSTATUS v87; // eax
  UINT v88; // ecx
  void *v89; // r10
  UINT v90; // r11d
  NTSTATUS v91; // eax
  UINT v92; // r11d
  NTSTATUS v93; // eax
  UINT v94; // r11d
  NTSTATUS v95; // eax
  UINT v96; // r11d
  HANDLE v97; // rax
  HANDLE v98; // rax
  HANDLE v99; // rax
  void *v100; // rsi
  HANDLE v101; // rax
  DWORD ModuleFileNameW; // eax
  NTSTATUS v103; // eax
  UINT v104; // r11d
  NTSTATUS v105; // eax
  UINT v106; // r11d
  NTSTATUS v107; // eax
  UINT v108; // edi
  HANDLE v109; // rax
  LPVOID v110; // r10
  void *v111; // rax
  int v112; // edx
  _DWORD *v113; // r10
  _DWORD *v114; // rax
  UINT *v115; // r10
  UINT v116; // r11d
  UINT v117; // edi
  UINT v118; // edx
  ULONGLONG v119; // r10
  _DWORD *v120; // r10
  _OWORD *v121; // rax
  UINT *v122; // r10
  UINT v123; // r11d
  UINT v124; // edi
  UINT v125; // edx
  ULONGLONG v126; // r10
  _DWORD *v127; // r10
  _QWORD *v128; // rax
  UINT v129; // eax
  UINT *v130; // r11
  UINT v131; // edi
  void *v132; // r10
  UINT v133; // edx
  ULONGLONG v134; // r11
  _DWORD *v135; // r11
  _QWORD *v136; // rax
  SIZE_T v137; // rcx
  void *v138; // r10
  UINT v139; // r11d
  UINT *v140; // rdi
  NTSTATUS v141; // eax
  UINT m; // eax
  UINT v143; // edx
  size_t v144; // r8
  void *v145; // rcx
  UINT *v146; // r10
  UINT n; // edi
  UINT v148; // edx
  ULONGLONG v149; // r10
  _DWORD *v150; // r10
  int v151; // r11d
  _DWORD *v152; // rax
  UINT v153; // eax
  UINT *v154; // r10
  UINT v155; // r11d
  UINT v156; // r11d
  UINT v157; // edx
  ULONGLONG v158; // r10
  UINT *v159; // r10
  _DWORD *v160; // rax
  UINT v161; // ecx
  UINT v162; // r10d
  UINT v163; // r11d
  UINT v164; // r11d
  UINT v165; // r11d
  ULONGLONG v166; // r11
  size_t v167; // rdi
  UINT v168; // r10d
  unsigned int v169; // r11d
  NTSTATUS v170; // r12d
  UINT v171; // eax
  UINT v172; // edi
  HANDLE v173; // rax
  ULONGLONG v174; // rdx
  size_t v175; // rcx
  HANDLE v176; // rax
  unsigned int *v177; // rsi
  unsigned __int64 v178; // r12
  LPVOID v179; // rax
  unsigned int v180; // r8d
  size_t v181; // rdx
  unsigned __int8 v182; // al
  unsigned __int64 v183; // rcx
  unsigned __int8 *v184; // r12
  unsigned int v185; // edx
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
  ULONGLONG v198; // r15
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
  UINT v219; // r9d
  int v220; // edx
  unsigned int v221; // r8d
  unsigned int v222; // r9d
  int v223; // edx
  int v224; // r8d
  int v225; // r9d
  UINT v226; // edx
  int v227; // r8d
  int v228; // r9d
  int v229; // edx
  int v230; // r8d
  unsigned int v231; // r9d
  int v232; // edx
  HANDLE v233; // rax
  ULONGLONG v234; // r12
  int v235; // r12d
  HANDLE v236; // rax
  void *v237; // rax
  HANDLE v238; // rax
  _OWORD *v239; // rax
  HANDLE v240; // rax
  _QWORD *v241; // rax
  ULONGLONG v242; // rax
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
  UINT v253; // edx
  UINT v254; // r10d
  NTSTATUS v255; // r12d
  UINT v256; // r10d
  unsigned int v257; // edi
  HANDLE v258; // rax
  WCHAR *v259; // rdi
  ULONGLONG v260; // rcx
  ULONGLONG v261; // rcx
  NTSTATUS v262; // eax
  HANDLE v263; // rax
  NTSTATUS v264; // eax
  unsigned __int64 v265; // rax
  void *v266; // r10
  _DWORD *v267; // rcx
  UINT v268; // eax
  unsigned int *v269; // rcx
  ULONGLONG v270; // r11
  UINT v271; // eax
  UINT v272; // edi
  HANDLE v273; // rax
  LPVOID v274; // rax
  UINT ii; // eax
  unsigned int *v276; // r11
  UINT *v277; // r11
  signed int v278; // eax
  FARPROC v279; // rax
  int v280; // eax
  unsigned int v281; // r11d
  unsigned int *v282; // r10
  UINT v283; // edx
  NTSTATUS v284; // r12d
  int v285; // r11d
  const WCHAR *v286; // rdi
  UINT v287; // edx
  int v288; // r11d
  size_t v289; // rdi
  UINT v290; // edx
  int v291; // r11d
  UINT v292; // edx
  int v293; // r11d
  UINT v294; // edi
  UINT v295; // edx
  int v296; // r11d
  int v297; // r11d
  int v298; // r12d
  HANDLE v299; // rax
  _QWORD *v300; // rax
  _QWORD *v301; // rdi
  HANDLE v302; // rax
  LPCWSTR v303; // r12
  void *v304; // rax
  const void *v305; // r12
  HANDLE v306; // rax
  void *v307; // rax
  const void *v308; // r12
  size_t v309; // rax
  HANDLE v310; // rax
  void *v311; // rax
  ULONGLONG v312; // rax
  HANDLE v313; // rax
  HANDLE v314; // rax
  HANDLE v315; // rax
  HANDLE v316; // rax
  _DWORD *v317; // rcx
  void *v318; // rdi
  unsigned __int64 v319; // r12
  _BYTE *v320; // r9
  unsigned __int8 v321; // al
  int v322; // r11d
  unsigned int v323; // r10d
  unsigned int v324; // edx
  int v325; // edi
  unsigned __int8 *v326; // r14
  int v327; // r8d
  unsigned int v328; // r11d
  unsigned int v329; // edi
  unsigned int v330; // ecx
  unsigned int v331; // r8d
  char *v332; // r15
  char v333; // r14
  unsigned __int8 *v334; // r14
  unsigned int v335; // r8d
  _BYTE *v336; // r13
  LPCWSTR v337; // r12
  int v338; // ebx
  int v339; // eax
  int v340; // ecx
  int v341; // esi
  int v342; // edi
  int v343; // esi
  int v344; // edi
  int v345; // r8d
  int v346; // r9d
  unsigned int v347; // edx
  UINT v348; // r8d
  int v349; // r9d
  unsigned int v350; // edx
  unsigned int v351; // r8d
  UINT v352; // r10d
  int v353; // r11d
  unsigned int v354; // r9d
  int v355; // edx
  UINT v356; // r8d
  unsigned int v357; // r9d
  int v358; // edx
  int v359; // r8d
  UINT v360; // r9d
  int v361; // edx
  UINT v362; // r8d
  int v363; // r9d
  UINT v364; // r10d
  int v365; // edx
  unsigned int v366; // r8d
  UINT v367; // r11d
  int v368; // r10d
  UINT v369; // r10d
  unsigned __int64 jj; // rcx
  HANDLE v371; // rax
  void *v372; // rdi
  HANDLE v373; // rax
  void *v374; // rdi
  HANDLE v375; // rax
  void *v376; // rdi
  HANDLE v377; // rax
  HANDLE v378; // rax
  void *v379; // rdi
  HANDLE v380; // rax
  void *v381; // rdi
  HANDLE v382; // rax
  _QWORD *v383; // rdi
  void *v384; // rsi
  HANDLE v385; // rax
  void *v386; // rsi
  HANDLE v387; // rax
  void *v388; // rsi
  HANDLE v389; // rax
  HANDLE v390; // rax
  void *v391; // rdi
  HANDLE v392; // rax
  NTSTATUS v393; // r12d
  UINT v394; // edx
  void *v395; // r10
  ULONGLONG v396; // r11
  ULONGLONG v397; // rdx
  UINT v398; // edx
  unsigned int v399; // edx
  NTSTATUS v400; // eax
  ULONGLONG v401; // r11
  void *v402; // r10
  size_t v403; // r11
  ULONGLONG v404; // r10
  UINT *v405; // r10
  size_t v406; // r11
  UINT v407; // edx
  ULONGLONG v408; // r10
  UINT v409; // eax
  void *v410; // rcx
  size_t v411; // r8
  HANDLE v412; // rax
  _DWORD *v413; // rdi
  ULONGLONG v414; // rcx
  int v415; // r10d
  int v416; // r11d
  signed int *v417; // r12
  UINT v418; // esi
  int v419; // r10d
  unsigned int v420; // r11d
  int v421; // r10d
  int v422; // r10d
  const WCHAR **v423; // rdx
  const WCHAR *v424; // rax
  ULONGLONG v425; // rcx
  unsigned int v426; // r10d
  unsigned int v427; // r11d
  int v428; // r10d
  int v429; // r10d
  int v430; // r11d
  int *v431; // rdx
  ULONGLONG v432; // rcx
  int v433; // esi
  NTSTATUS v434; // eax
  ULONGLONG v435; // rdx
  unsigned int v436; // r11d
  unsigned int v437; // r10d
  ULONGLONG v438; // rcx
  unsigned int v439; // r10d
  unsigned int *v440; // rcx
  int v441; // r10d
  int v442; // r10d
  UINT *v443; // rdx
  unsigned int *v444; // rcx
  unsigned int v445; // r10d
  unsigned int v446; // edi
  size_t v447; // r11
  int v448; // r10d
  int v449; // r10d
  int *v450; // rdi
  __int64 v451; // rax
  UINT v452; // esi
  int v453; // eax
  const WCHAR *v454; // rax
  unsigned int v455; // r9d
  unsigned __int8 *v456; // r15
  WCHAR *v457; // r14
  int v458; // esi
  __int64 v459; // r13
  int v460; // ecx
  int v461; // r10d
  int v462; // eax
  int v463; // edi
  int v464; // r11d
  int v465; // edi
  int v466; // r11d
  int v467; // r10d
  int v468; // r9d
  int v469; // r10d
  unsigned int v470; // r8d
  int v471; // r10d
  int v472; // r9d
  int v473; // r10d
  unsigned int v474; // r8d
  int v475; // edx
  unsigned int v476; // r9d
  int v477; // r10d
  int v478; // r8d
  int v479; // r10d
  int v480; // r9d
  int v481; // r10d
  int v482; // r9d
  int v483; // r10d
  int v484; // r9d
  unsigned int v485; // r10d
  int v486; // edx
  int v487; // eax
  int v488; // r9d
  unsigned __int64 v489; // rax
  char v490; // cl
  const WCHAR *v491; // rdi
  __int64 i2; // rdi
  HMODULE v493; // rcx
  __int64 v494; // rax
  SIZE_T v495; // r8
  const WCHAR *v496; // rdi
  __int64 v497; // rax
  int v498; // ecx
  __int64 v499; // rax
  unsigned __int64 v500; // rcx
  __int64 v501; // rdx
  UINT v502; // edx
  UINT v503; // eax
  __int64 v504; // rax
  __int64 (__fastcall *v505)(); // rax
  signed int v506; // edi
  HANDLE v507; // rax
  int v508; // eax
  const WCHAR *v509; // rax
  unsigned int v510; // r9d
  unsigned __int8 *v511; // r14
  WCHAR *v512; // r15
  int v513; // esi
  __int64 v514; // r13
  int v515; // ecx
  int v516; // r10d
  int v517; // eax
  int v518; // edi
  int v519; // r11d
  int v520; // edi
  int v521; // r11d
  int v522; // r10d
  int v523; // r9d
  int v524; // r10d
  unsigned int v525; // r8d
  int v526; // r10d
  int v527; // r9d
  int v528; // r10d
  unsigned int v529; // r8d
  int v530; // edx
  unsigned int v531; // r9d
  int v532; // r10d
  int v533; // r8d
  int v534; // r10d
  int v535; // r9d
  int v536; // r10d
  int v537; // r9d
  int v538; // r10d
  int v539; // r9d
  unsigned int v540; // r10d
  int v541; // edx
  int v542; // eax
  int v543; // r9d
  unsigned __int64 v544; // rax
  char v545; // cl
  const WCHAR *v546; // rdi
  __int64 i3; // rdi
  HMODULE v548; // rcx
  __int64 v549; // rax
  SIZE_T v550; // r8
  const WCHAR *v551; // rdi
  __int64 v552; // rax
  int v553; // ecx
  __int64 v554; // rax
  unsigned __int64 v555; // rcx
  __int64 v556; // rdx
  UINT v557; // edx
  UINT v558; // eax
  __int64 v559; // rax
  __int64 (__fastcall *v560)(); // rax
  signed int v561; // edi
  HANDLE v562; // rax
  signed int v563; // eax
  signed int v564; // edi
  bool v565; // sf
  void *v566; // rax
  size_t v567; // rdi
  void *v568; // rax
  WCHAR *v569; // r14
  unsigned int v570; // r15d
  size_t v571; // rax
  int v572; // eax
  __int64 v573; // rcx
  _DWORD *v574; // rax
  unsigned int v575; // eax
  unsigned int v576; // r8d
  __int64 i10; // rdx
  LPCWSTR v578; // rdi
  __int64 v579; // rcx
  const wchar_t *v580; // rcx
  __int64 i11; // rdx
  __int64 v582; // rax
  const WCHAR *v583; // rax
  __int64 v584; // rcx
  unsigned __int8 *v585; // r14
  WCHAR *v586; // r15
  int v587; // esi
  int v588; // r11d
  int v589; // edi
  unsigned int v590; // r8d
  __int64 v591; // r13
  int v592; // eax
  int v593; // r10d
  int v594; // r9d
  int v595; // r10d
  int v596; // r9d
  int v597; // edi
  int v598; // r8d
  int v599; // edi
  unsigned int v600; // edx
  int v601; // edi
  int v602; // r8d
  int v603; // edi
  int v604; // edx
  int v605; // edi
  unsigned int v606; // r8d
  int v607; // edi
  int v608; // edx
  int v609; // edi
  unsigned int v610; // r8d
  int v611; // edi
  int v612; // edx
  int v613; // edi
  int v614; // r8d
  int v615; // edi
  int v616; // r8d
  int v617; // edi
  int v618; // r8d
  unsigned int v619; // edx
  int v620; // r8d
  unsigned __int64 v621; // rax
  __m128 v622; // xmm1
  LPCWSTR v623; // r11
  __m128 v624; // xmm0
  __m128 v625; // xmm0
  __m128 v626; // xmm1
  __m128 v627; // xmm1
  __m128 v628; // xmm1
  int v629; // r8d
  unsigned int v630; // edx
  unsigned int i12; // ecx
  __int64 v632; // rax
  void *v633; // rax
  _QWORD *v634; // rax
  UINT v635; // eax
  unsigned int v636; // ecx
  void *v637; // rax
  __int64 v638; // r9
  signed int v639; // eax
  LPVOID v640; // rcx
  __int64 v641; // r9
  signed int v642; // eax
  _BYTE *v643; // rax
  bool v644; // sf
  __int64 i13; // r15
  _BYTE *v646; // rcx
  __int64 v647; // rdx
  __int64 i14; // rdx
  int v649; // ecx
  const WCHAR *v650; // rax
  bool v651; // sf
  int v652; // eax
  __int64 v653; // rax
  bool v654; // sf
  unsigned __int16 *v655; // rdi
  signed int v656; // eax
  int v657; // eax
  __int64 v658; // rax
  bool v659; // sf
  int v660; // r8d
  UINT v661; // edx
  UINT v662; // eax
  void *v663; // rdi
  void *v664; // rdi
  UINT v665; // edi
  UINT v666; // eax
  __int64 v667; // rdx
  int v668; // eax
  __int64 v669; // rax
  bool v670; // sf
  void *v671; // rdi
  UINT v672; // edi
  int v673; // eax
  UINT v674; // edi
  UINT v675; // edi
  __int64 v676; // rax
  __int64 v677; // kr00_8
  int v678; // edi
  __int64 v679; // rax
  int v680; // edx
  int v681; // eax
  __int64 i4; // r15
  HMODULE v683; // rcx
  unsigned int v684; // edi
  UINT v685; // esi
  __int64 v686; // rax
  ULONGLONG v687; // rdi
  int v688; // eax
  void *v689; // rdi
  ULONGLONG v690; // rdi
  __int64 v691; // rax
  size_t v692; // rdi
  ULONGLONG v693; // rax
  signed int v694; // edi
  bool v695; // sf
  int v696; // eax
  SIZE_T v697; // rax
  __int64 (__fastcall *v698)(); // rdi
  __int64 v699; // rax
  int v700; // edi
  int v701; // r11d
  UINT v702; // r9d
  int v703; // r9d
  int v704; // r10d
  int v705; // eax
  int v706; // r11d
  UINT v707; // r14d
  unsigned __int8 v708; // r15
  char *v709; // r13
  char *v710; // rcx
  unsigned int v711; // esi
  UINT v712; // r10d
  unsigned __int8 *v713; // r8
  UINT v714; // r9d
  char v715; // r14
  _BYTE *v716; // rdi
  unsigned __int8 v717; // dl
  int v718; // r8d
  int v719; // r9d
  int v720; // edx
  int v721; // r8d
  int v722; // ecx
  bool v723; // zf
  void *v724; // rdi
  ULONGLONG v725; // rdi
  __int64 v726; // rax
  size_t v727; // rdi
  void *v728; // rax
  signed int v729; // eax
  ULONGLONG v730; // rsi
  signed int v731; // edi
  int v732; // eax
  SIZE_T v733; // rax
  __int64 (__fastcall *v734)(); // rdi
  __int64 v735; // rax
  UINT v736; // r11d
  int v737; // r10d
  int v738; // edi
  int v739; // r9d
  int v740; // eax
  int v741; // esi
  int v742; // r11d
  char *v743; // r14
  char *v744; // rcx
  UINT v745; // r15d
  UINT v746; // r13d
  UINT v747; // r10d
  unsigned __int8 *v748; // r8
  UINT v749; // r9d
  unsigned __int8 v750; // si
  _BYTE *v751; // rdi
  unsigned __int8 v752; // dl
  int v753; // r8d
  int v754; // r9d
  int v755; // edx
  int v756; // r8d
  int v757; // ecx
  LPVOID v758; // rdi
  char v759; // al
  int v760; // ecx
  int v761; // eax
  int v762; // edi
  unsigned int v763; // eax
  ULONGLONG v764; // rax
  __int64 v765; // rax
  int v766; // eax
  int v767; // edi
  const WCHAR *v768; // rax
  signed int v769; // edi
  bool v770; // sf
  int v771; // eax
  unsigned int v772; // eax
  size_t v773; // rdi
  void *v774; // rax
  __int64 (__fastcall *v775)(); // rdi
  __int64 v776; // rax
  __int64 v777; // rdx
  unsigned int v778; // edi
  int v779; // eax
  int v780; // edx
  int v781; // r10d
  int v782; // r9d
  int v783; // r8d
  int v784; // eax
  int v785; // r11d
  __int64 v786; // r8
  UINT v787; // r14d
  unsigned __int8 v788; // r15
  unsigned __int8 *v789; // r9
  char *v790; // rcx
  unsigned int v791; // r13d
  UINT v792; // r10d
  unsigned __int8 *v793; // r8
  _BYTE *v794; // rdi
  UINT v795; // r9d
  char v796; // r14
  unsigned __int8 v797; // dl
  int v798; // r8d
  int v799; // r9d
  int v800; // edx
  int v801; // r8d
  int v802; // ecx
  void *v803; // rdi
  __int64 v804; // rax
  UINT v805; // edi
  SIZE_T v806; // rax
  signed int v807; // edi
  bool v808; // sf
  int v809; // eax
  unsigned int v810; // eax
  size_t v811; // rdi
  void *v812; // rax
  __int64 (__fastcall *v813)(); // rdi
  __int64 v814; // rax
  __int64 v815; // rdx
  int v816; // edi
  UINT v817; // edx
  int v818; // r10d
  UINT v819; // r9d
  int v820; // r8d
  int v821; // eax
  int v822; // r11d
  UINT v823; // r14d
  const WCHAR *v824; // r9
  unsigned __int8 v825; // si
  char *v826; // rcx
  UINT v827; // r15d
  UINT v828; // r13d
  UINT v829; // r10d
  LPCWSTR v830; // r8
  _BYTE *v831; // rdi
  UINT v832; // r9d
  unsigned __int8 v833; // dl
  int v834; // r8d
  int v835; // r9d
  int v836; // edx
  int v837; // r8d
  int v838; // ecx
  _BYTE *v839; // rax
  __int64 v840; // rcx
  __int64 i5; // rcx
  _BYTE *v842; // rax
  __int64 v843; // rcx
  __int64 i6; // rcx
  _BYTE *v845; // rcx
  __int64 v846; // rax
  __int64 v847; // rax
  __int64 v848; // rcx
  int v849; // eax
  __int64 i7; // rdi
  HMODULE v851; // rcx
  int v852; // edi
  int v853; // eax
  int v854; // eax
  const WCHAR *v855; // rsi
  WCHAR *v856; // r15
  unsigned __int8 *v857; // rcx
  __int64 v858; // rsi
  int v859; // r14d
  int v860; // r13d
  int v861; // r10d
  unsigned int v862; // r9d
  int v863; // eax
  int v864; // edi
  int v865; // r11d
  int v866; // edi
  int v867; // r11d
  int v868; // r10d
  int v869; // r9d
  int v870; // r10d
  unsigned int v871; // r8d
  int v872; // r10d
  int v873; // r9d
  int v874; // r10d
  unsigned int v875; // r8d
  int v876; // edx
  UINT v877; // r9d
  UINT v878; // r10d
  int v879; // r8d
  int v880; // r10d
  int v881; // r9d
  int v882; // r10d
  int v883; // r9d
  int v884; // r10d
  int v885; // r9d
  unsigned int v886; // r10d
  int v887; // edx
  int v888; // eax
  int v889; // r9d
  unsigned __int64 v890; // rax
  char v891; // cl
  WCHAR *v892; // rsi
  __int64 i8; // rdi
  HMODULE v894; // rcx
  int v895; // edi
  __int64 v896; // rax
  __int64 v897; // rdi
  LPCWSTR v898; // r8
  WCHAR *v899; // rsi
  __int64 v900; // rax
  __int64 v901; // rax
  unsigned __int64 v902; // rcx
  __int64 v903; // rdx
  UINT v904; // ecx
  UINT v905; // eax
  __int64 v906; // rax
  __int64 (__fastcall *v907)(); // rax
  void *v908; // rsi
  HANDLE v909; // rax
  int v910; // eax
  __int64 i9; // rdi
  HMODULE v912; // rcx
  HANDLE v913; // rax
  _OWORD *v914; // rax
  void *v915; // rdi
  _OWORD *v916; // rsi
  void *v917; // r14
  HANDLE v918; // rax
  _QWORD *v919; // rax
  UINT v920; // ecx
  void *v921; // r10
  UINT v922; // edx
  UINT v923; // ecx
  UINT v924; // r11d
  UINT v925; // edi
  UINT v926; // edi
  HANDLE v927; // rax
  const WCHAR *v928; // rax
  int v929; // edx
  _DWORD *v930; // r11
  _DWORD *v931; // rax
  UINT v932; // eax
  WCHAR *v933; // rdi
  UINT v934; // r11d
  UINT v935; // r11d
  UINT v936; // edx
  _OWORD *v937; // rax
  WCHAR *v938; // rdi
  UINT v939; // eax
  UINT v940; // eax
  UINT v941; // r10d
  UINT v942; // edx
  _QWORD *v943; // r11
  int v944; // r10d
  _DWORD *v945; // r15
  void *v946; // rsi
  HANDLE v947; // rax
  HANDLE v948; // rax
  HANDLE v949; // rax
  HANDLE v950; // rax
  _QWORD *v951; // rax
  LPCWSTR v952; // r10
  int v953; // r10d
  UINT v954; // edx
  UINT v955; // ecx
  UINT v956; // edx
  ULONGLONG v957; // r10
  _DWORD *v958; // r10
  _QWORD *v959; // rax
  LPVOID v960; // rcx
  UINT v961; // ecx
  UINT v962; // r10d
  UINT v963; // edi
  NTSTATUS v964; // ecx
  ULONGLONG v965; // r10
  UINT v966; // eax
  UINT v967; // edi
  HANDLE v968; // rax
  WCHAR *v969; // rax
  WCHAR *v970; // rdi
  ULONGLONG v971; // rdx
  size_t v972; // rcx
  unsigned int v973; // edx
  HANDLE v974; // rax
  int v975; // ecx
  unsigned int *v976; // rdi
  unsigned int *v977; // rsi
  unsigned __int8 v978; // al
  size_t v979; // r8
  _BYTE *v980; // r11
  unsigned __int8 *v981; // r10
  unsigned int v982; // edx
  unsigned int v983; // r9d
  UINT v984; // r15d
  int v985; // r8d
  int v986; // ecx
  unsigned int v987; // r8d
  unsigned int v988; // r9d
  unsigned int v989; // ecx
  unsigned int v990; // r15d
  unsigned int v991; // r14d
  char v992; // r13
  unsigned int v993; // r9d
  size_t v994; // rdx
  int v995; // ebx
  WCHAR *v996; // r15
  UINT v997; // r13d
  UINT v998; // esi
  size_t v999; // rax
  int v1000; // edi
  int v1001; // r11d
  int v1002; // edx
  int v1003; // r9d
  int v1004; // r10d
  int v1005; // r9d
  int v1006; // r10d
  int v1007; // r8d
  int v1008; // r9d
  unsigned int v1009; // edx
  int v1010; // r8d
  int v1011; // ecx
  int v1012; // edx
  int v1013; // r8d
  int v1014; // r9d
  int v1015; // edx
  unsigned int v1016; // r8d
  unsigned int v1017; // r9d
  int v1018; // edx
  int v1019; // r8d
  int v1020; // r9d
  int v1021; // edx
  int v1022; // r8d
  int v1023; // r10d
  int v1024; // edx
  int v1025; // r9d
  unsigned int v1026; // r8d
  int v1027; // edx
  int v1028; // esi
  HANDLE v1029; // rax
  unsigned int *v1030; // r14
  HANDLE v1031; // rax
  void *v1032; // rax
  HANDLE v1033; // rax
  _OWORD *v1034; // rax
  HANDLE v1035; // rax
  _QWORD *v1036; // rax
  void *v1037; // rax
  HANDLE v1038; // rax
  HANDLE v1039; // rax
  HANDLE v1040; // rax
  HANDLE v1041; // rax
  unsigned int *v1042; // rax
  void *v1043; // r14
  HANDLE v1044; // rax
  LPVOID v1045; // rax
  HANDLE v1046; // rax
  HANDLE v1047; // rax
  HANDLE v1048; // rax
  HANDLE v1049; // rax
  int v1050; // eax
  UINT v1051; // ecx
  UINT v1052; // edi
  HANDLE v1053; // rax
  WCHAR *v1054; // rax
  void *v1055; // r15
  ULONGLONG v1056; // rcx
  ULONGLONG v1057; // rcx
  signed int v1058; // eax
  HANDLE v1059; // rax
  NTSTATUS v1060; // eax
  unsigned __int64 v1061; // rax
  UINT v1062; // r10d
  void *v1063; // r11
  _DWORD *v1064; // rcx
  NTSTATUS v1065; // eax
  UINT v1066; // edi
  HANDLE v1067; // rax
  unsigned int *v1068; // rax
  ULONGLONG v1069; // r11
  UINT mm; // eax
  unsigned int v1071; // r10d
  size_t v1072; // rcx
  unsigned int nn; // r10d
  unsigned int v1074; // r11d
  int v1075; // r10d
  UINT v1076; // r11d
  NTSTATUS v1077; // eax
  UINT v1078; // r11d
  UINT v1079; // r10d
  UINT v1080; // eax
  int v1081; // eax
  bool v1082; // sf
  FARPROC v1083; // rax
  unsigned int v1084; // r10d
  NTSTATUS v1085; // edx
  void *v1086; // rcx
  int v1087; // r10d
  ULONGLONG v1088; // rdi
  NTSTATUS v1089; // eax
  NTSTATUS v1090; // eax
  int v1091; // r10d
  NTSTATUS v1092; // eax
  NTSTATUS v1093; // eax
  int v1094; // r10d
  SIZE_T v1095; // r11
  NTSTATUS v1096; // eax
  UINT v1097; // r11d
  NTSTATUS v1098; // eax
  int v1099; // r10d
  NTSTATUS v1100; // eax
  NTSTATUS v1101; // eax
  int v1102; // r10d
  UINT v1103; // r11d
  NTSTATUS v1104; // eax
  int v1105; // r10d
  int v1106; // r11d
  HANDLE v1107; // rax
  unsigned int *v1108; // rax
  unsigned int *v1109; // rdi
  HANDLE v1110; // rax
  void *v1111; // rax
  HANDLE v1112; // rax
  void *v1113; // rax
  const WCHAR *v1114; // rax
  HANDLE v1115; // rax
  void *v1116; // rax
  void *v1117; // rax
  HANDLE v1118; // rax
  HANDLE v1119; // rax
  HANDLE v1120; // rax
  HANDLE v1121; // rax
  unsigned int *v1122; // rax
  SIZE_T v1123; // rdi
  const WCHAR *v1124; // rax
  unsigned int v1125; // r9d
  const WCHAR *v1126; // rcx
  unsigned __int8 *v1127; // r8
  unsigned __int8 v1128; // al
  _BYTE *v1129; // r11
  UINT v1130; // r10d
  unsigned int v1131; // edx
  UINT v1132; // r15d
  int v1133; // r9d
  int v1134; // ecx
  unsigned int v1135; // r10d
  int v1136; // ecx
  unsigned int v1137; // r13d
  UINT v1138; // r15d
  char v1139; // al
  int v1140; // r13d
  int v1141; // r11d
  UINT v1142; // r14d
  SIZE_T v1143; // rbx
  WCHAR *v1144; // rax
  int v1145; // r12d
  int v1146; // esi
  UINT v1147; // edi
  int v1148; // r8d
  int v1149; // r9d
  unsigned int v1150; // edx
  UINT v1151; // r8d
  int v1152; // r9d
  unsigned int v1153; // edx
  int v1154; // r8d
  UINT v1155; // r10d
  int v1156; // r11d
  unsigned int v1157; // r9d
  int v1158; // edx
  UINT v1159; // r8d
  unsigned int v1160; // r9d
  int v1161; // edx
  int v1162; // r8d
  UINT v1163; // r10d
  int v1164; // edx
  unsigned int v1165; // r10d
  int v1166; // r8d
  UINT v1167; // r9d
  int v1168; // edx
  unsigned int v1169; // r8d
  UINT v1170; // ecx
  UINT v1171; // r9d
  _DWORD *v1172; // r15
  SIZE_T i1; // rcx
  NTSTATUS v1174; // r8d
  UINT v1175; // edx
  void *v1176; // r10
  void *v1177; // r11
  unsigned int v1178; // edx
  UINT v1179; // edx
  SIZE_T v1180; // rdx
  const void *v1181; // rcx
  SIZE_T v1182; // rcx
  void *v1183; // r10
  void *v1184; // r11
  LPCWSTR v1185; // r11
  SIZE_T v1186; // r10
  UINT *v1187; // r10
  unsigned __int64 v1188; // r11
  UINT v1189; // edx
  ULONGLONG v1190; // r10
  WCHAR *v1191; // rax
  HANDLE v1192; // rax
  size_t v1193; // r15
  UINT v1194; // eax
  HANDLE v1195; // rax
  void *v1196; // r14
  void *v1197; // r14
  HANDLE v1198; // rax
  void *v1199; // r14
  HANDLE v1200; // rax
  HANDLE v1201; // rax
  HANDLE v1202; // rax
  void *v1203; // rdi
  HANDLE v1204; // rax
  HANDLE v1205; // rax
  _QWORD *v1206; // rdi
  void *v1207; // rsi
  HANDLE v1208; // rax
  void *v1209; // rsi
  HANDLE v1210; // rax
  void *v1211; // rsi
  HANDLE v1212; // rax
  HANDLE v1213; // rax
  HANDLE v1214; // rax
  ULONGLONG v1215; // rdx
  unsigned int v1216; // r10d
  LPCWSTR v1217; // rcx
  size_t v1218; // rcx
  int v1219; // r10d
  unsigned int v1220; // r11d
  int v1221; // r10d
  int v1222; // eax
  __int64 i15; // rdi
  HMODULE v1224; // rcx
  int v1225; // ebx
  int v1227; // [rsp+60h] [rbp-A0h]
  UINT uAugend; // [rsp+64h] [rbp-9Ch] BYREF
  ULONGLONG v1229; // [rsp+68h] [rbp-98h] BYREF
  UINT puResult[2]; // [rsp+70h] [rbp-90h] BYREF
  UINT v1231; // [rsp+78h] [rbp-88h] BYREF
  SIZE_T dwBytes; // [rsp+80h] [rbp-80h] BYREF
  UINT v1233; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int8 v1234; // [rsp+8Ch] [rbp-74h]
  LPCWSTR lpModuleName; // [rsp+90h] [rbp-70h] BYREF
  ULONGLONG v1236; // [rsp+98h] [rbp-68h] BYREF
  UINT v1237; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v1238; // [rsp+A8h] [rbp-58h]
  LPVOID v1239; // [rsp+B0h] [rbp-50h]
  UINT v1240; // [rsp+B8h] [rbp-48h]
  ULONGLONG v1241; // [rsp+C0h] [rbp-40h] BYREF
  ULONGLONG v1242; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v1243; // [rsp+D0h] [rbp-30h]
  size_t ullAugend; // [rsp+D8h] [rbp-28h] BYREF
  ULONGLONG kk; // [rsp+E0h] [rbp-20h] BYREF
  ULONGLONG v1246; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID v1247; // [rsp+F0h] [rbp-10h]
  size_t pcchLength; // [rsp+F8h] [rbp-8h] BYREF
  size_t Size; // [rsp+100h] [rbp+0h] BYREF
  LPVOID lpMem; // [rsp+108h] [rbp+8h] BYREF
  int v1251; // [rsp+110h] [rbp+10h]
  LPVOID Src; // [rsp+118h] [rbp+18h] BYREF
  SIZE_T v1253; // [rsp+120h] [rbp+20h]
  LPVOID v1254; // [rsp+128h] [rbp+28h]
  LPVOID v1255; // [rsp+130h] [rbp+30h]
  UINT uAddend[4]; // [rsp+138h] [rbp+38h] BYREF
  LPVOID v1257; // [rsp+148h] [rbp+48h] BYREF
  ULONGLONG pullResult; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v1259; // [rsp+158h] [rbp+58h]
  LPVOID v1260; // [rsp+160h] [rbp+60h]
  void *v1261; // [rsp+168h] [rbp+68h]
  UINT v1262; // [rsp+170h] [rbp+70h] BYREF
  UINT v1263[4]; // [rsp+178h] [rbp+78h] BYREF
  SIZE_T v1264; // [rsp+188h] [rbp+88h] BYREF
  LPCWSTR v1265; // [rsp+190h] [rbp+90h]
  ULONGLONG v1266; // [rsp+198h] [rbp+98h] BYREF
  unsigned int v1267; // [rsp+1A0h] [rbp+A0h] BYREF
  UINT v1268; // [rsp+1A4h] [rbp+A4h] BYREF
  UINT v1269; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v1270; // [rsp+1B0h] [rbp+B0h]
  unsigned int v1271; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v1272; // [rsp+1C8h] [rbp+C8h]
  unsigned int v1273; // [rsp+1D0h] [rbp+D0h] BYREF
  UINT v1274; // [rsp+1D4h] [rbp+D4h] BYREF
  UINT v1275; // [rsp+1D8h] [rbp+D8h] BYREF
  unsigned int v1276; // [rsp+1DCh] [rbp+DCh] BYREF
  int Buffer; // [rsp+1E0h] [rbp+E0h] BYREF
  UINT v1278; // [rsp+1E4h] [rbp+E4h] BYREF
  UINT v1279; // [rsp+1E8h] [rbp+E8h] BYREF
  int v1280; // [rsp+1ECh] [rbp+ECh]
  LPCWSTR v1281; // [rsp+1F0h] [rbp+F0h] BYREF
  HMODULE phModule; // [rsp+200h] [rbp+100h] BYREF
  HMODULE hModule; // [rsp+208h] [rbp+108h] BYREF
  __int128 v1284; // [rsp+210h] [rbp+110h] BYREF
  __int128 v1285; // [rsp+220h] [rbp+120h]
  __int128 v1286; // [rsp+230h] [rbp+130h] BYREF
  __int128 v1287; // [rsp+240h] [rbp+140h]
  __int64 v1288; // [rsp+250h] [rbp+150h] BYREF
  __int64 v1289; // [rsp+258h] [rbp+158h] BYREF
  __int64 v1290; // [rsp+268h] [rbp+168h] BYREF
  __int64 v1291; // [rsp+278h] [rbp+178h] BYREF
  __int64 v1292; // [rsp+288h] [rbp+188h] BYREF
  __int128 v1293; // [rsp+290h] [rbp+190h] BYREF
  _OWORD v1294[3]; // [rsp+2C8h] [rbp+1C8h] BYREF
  _QWORD v1295[20]; // [rsp+300h] [rbp+200h] BYREF
  int v1296; // [rsp+3A0h] [rbp+2A0h] BYREF
  UINT v1297; // [rsp+3A4h] [rbp+2A4h]
  void *v1298; // [rsp+3A8h] [rbp+2A8h]
  void *v1299; // [rsp+3B0h] [rbp+2B0h]
  void *v1300; // [rsp+3B8h] [rbp+2B8h]
  const WCHAR *v1301; // [rsp+3C0h] [rbp+2C0h]
  const WCHAR *v1302; // [rsp+3C8h] [rbp+2C8h]
  __int64 v1303; // [rsp+3D0h] [rbp+2D0h]
  int v1304; // [rsp+3D8h] [rbp+2D8h]
  int v1305; // [rsp+3DCh] [rbp+2DCh] BYREF
  int v1306; // [rsp+3E0h] [rbp+2E0h]
  signed int v1307; // [rsp+3E4h] [rbp+2E4h]
  int v1308; // [rsp+3E8h] [rbp+2E8h]
  int v1309; // [rsp+3ECh] [rbp+2ECh] BYREF
  int v1310; // [rsp+3F0h] [rbp+2F0h]
  signed int v1311; // [rsp+3F4h] [rbp+2F4h]
  unsigned int v1312; // [rsp+3F8h] [rbp+2F8h]
  unsigned int v1313; // [rsp+3FCh] [rbp+2FCh] BYREF
  unsigned int v1314; // [rsp+400h] [rbp+300h]
  UINT v1315; // [rsp+404h] [rbp+304h]
  unsigned int v1316; // [rsp+408h] [rbp+308h]
  int v1317; // [rsp+410h] [rbp+310h] BYREF
  _DWORD v1318[3]; // [rsp+414h] [rbp+314h] BYREF
  __int16 v1319; // [rsp+422h] [rbp+322h]
  __int64 v1320; // [rsp+428h] [rbp+328h]
  int v1321; // [rsp+480h] [rbp+380h] BYREF
  _DWORD v1322[5]; // [rsp+484h] [rbp+384h] BYREF
  void *v1323; // [rsp+498h] [rbp+398h]
  int v1324; // [rsp+4F0h] [rbp+3F0h] BYREF
  _DWORD v1325[5]; // [rsp+4F4h] [rbp+3F4h] BYREF
  void *v1326; // [rsp+508h] [rbp+408h]
  int v1327; // [rsp+560h] [rbp+460h] BYREF
  _DWORD v1328[5]; // [rsp+564h] [rbp+464h] BYREF
  ULONGLONG v1329; // [rsp+578h] [rbp+478h]
  int v1330; // [rsp+5D0h] [rbp+4D0h] BYREF
  _DWORD v1331[5]; // [rsp+5D4h] [rbp+4D4h] BYREF
  ULONGLONG v1332; // [rsp+5E8h] [rbp+4E8h]
  int v1333; // [rsp+640h] [rbp+540h] BYREF
  char v1334[20]; // [rsp+644h] [rbp+544h] BYREF
  SIZE_T v1335; // [rsp+658h] [rbp+558h]
  int v1336; // [rsp+6B0h] [rbp+5B0h] BYREF
  char v1337[20]; // [rsp+6B4h] [rbp+5B4h] BYREF
  SIZE_T v1338; // [rsp+6C8h] [rbp+5C8h]
  int v1339; // [rsp+720h] [rbp+620h] BYREF
  char v1340[20]; // [rsp+724h] [rbp+624h] BYREF
  SIZE_T v1341; // [rsp+738h] [rbp+638h]
  int v1342; // [rsp+790h] [rbp+690h] BYREF
  char v1343[20]; // [rsp+794h] [rbp+694h] BYREF
  const WCHAR *v1344; // [rsp+7A8h] [rbp+6A8h]
  __int128 v1345; // [rsp+800h] [rbp+700h] BYREF
  __int128 v1346; // [rsp+810h] [rbp+710h] BYREF
  __int128 v1347; // [rsp+820h] [rbp+720h] BYREF
  __int128 v1348; // [rsp+830h] [rbp+730h] BYREF
  __int64 v1349; // [rsp+840h] [rbp+740h] BYREF
  int v1350; // [rsp+848h] [rbp+748h]
  UINT v1351; // [rsp+84Ch] [rbp+74Ch]
  _DWORD v1352[12]; // [rsp+850h] [rbp+750h] BYREF
  __int128 v1353; // [rsp+880h] [rbp+780h] BYREF
  __int128 v1354; // [rsp+890h] [rbp+790h] BYREF
  __int64 v1355; // [rsp+8A0h] [rbp+7A0h]
  __int128 v1356; // [rsp+8A8h] [rbp+7A8h] BYREF
  _OWORD v1357[2]; // [rsp+8B8h] [rbp+7B8h] BYREF
  __int128 v1358; // [rsp+8D8h] [rbp+7D8h] BYREF
  _OWORD v1359[2]; // [rsp+8E8h] [rbp+7E8h] BYREF
  __int128 v1360; // [rsp+908h] [rbp+808h] BYREF
  _OWORD v1361[2]; // [rsp+918h] [rbp+818h] BYREF
  __int128 v1362; // [rsp+938h] [rbp+838h] BYREF
  _OWORD v1363[2]; // [rsp+948h] [rbp+848h] BYREF
  __int128 v1364; // [rsp+968h] [rbp+868h] BYREF
  __int128 v1365; // [rsp+978h] [rbp+878h] BYREF
  __int64 v1366; // [rsp+988h] [rbp+888h]
  _OWORD v1367[2]; // [rsp+990h] [rbp+890h] BYREF
  _DWORD v1368[6]; // [rsp+9B0h] [rbp+8B0h] BYREF
  char v1369; // [rsp+9CAh] [rbp+8CAh]
  unsigned __int16 v1370[34]; // [rsp+9CCh] [rbp+8CCh] BYREF
  _DWORD v1371[6]; // [rsp+A10h] [rbp+910h] BYREF
  char v1372; // [rsp+A2Ah] [rbp+92Ah]
  unsigned __int16 v1373[34]; // [rsp+A2Ch] [rbp+92Ch] BYREF
  _DWORD v1374[6]; // [rsp+A70h] [rbp+970h] BYREF
  char v1375; // [rsp+A8Ah] [rbp+98Ah]
  unsigned __int16 v1376[34]; // [rsp+A8Ch] [rbp+98Ch] BYREF
  _BYTE v1377[68]; // [rsp+AD0h] [rbp+9D0h] BYREF
  __int16 v1378; // [rsp+B14h] [rbp+A14h]
  unsigned __int16 v1379; // [rsp+B76h] [rbp+A76h]
  UINT v1380; // [rsp+B7Ch] [rbp+A7Ch]
  UINT v1381; // [rsp+B80h] [rbp+A80h]
  int v1382; // [rsp+BB0h] [rbp+AB0h] BYREF
  __int128 v1383; // [rsp+BB8h] [rbp+AB8h]
  __int128 v1384; // [rsp+BC8h] [rbp+AC8h]
  __int128 v1385; // [rsp+BD8h] [rbp+AD8h]
  __int64 v1386; // [rsp+BE8h] [rbp+AE8h]
  _BYTE v1387[176]; // [rsp+BF0h] [rbp+AF0h] BYREF
  WCHAR Filename[264]; // [rsp+CA0h] [rbp+BA0h] BYREF

  v1280 = 0;
  while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
  {
    ;
  }
  v1 = dword_1400E1458;
  v1262 = -1;
  if ( dword_1400E1458 )
  {
    goto LABEL_41;
  }
  v2 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(0x338uLL);
  lpModuleName = v2;
  if ( !v2 )
  {
    goto LABEL_11;
  }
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
  {
    v41 ^= *((_BYTE *)lpModuleName + v40++);
  }
  while ( v40 < 0x338 );
  if ( v41 == 64 )
  {
    LODWORD(v1243) = 0;
    puResult[0] = 0;
    v44 = 0;
    *((_BYTE *)lpModuleName + 823) = 0;
    v45 = 0;
    v46 = v39;
    memset_0(&unk_1400E0D70, 0, 0x60uLL);
    while ( 1 )
    {
      v47 = (WCHAR *)v39;
      if ( !*(_BYTE *)v46 )
      {
        break;
      }
      v48 = -1LL;
      do
      {
        ++v48;
      }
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
      v54 = v1243;
      v55 = 0;
      LODWORD(v1242) = v53;
      while ( v55 < v53 )
      {
        v56 = -1LL;
        do
        {
          ++v56;
        }
        while ( *((_BYTE *)v46 + v56) );
        if ( v44 >= 0 )
        {
          ProcAddress = (__int64 (__fastcall *)())GetProcAddress(*v49, (LPCSTR)v46);
          v47 = (WCHAR *)v39;
          if ( !ProcAddress )
          {
            goto LABEL_39;
          }
          v54 = v1243;
          v53 = v1242;
          off_1400DCBC0[(unsigned int)v1243] = ProcAddress;
        }
        ++v54;
        v46 = (const WCHAR *)((char *)v46 + v56 + 1);
        LODWORD(v1243) = v54;
        ++v55;
      }
      v45 = ++puResult[0];
    }
LABEL_39:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v47);
    if ( v44 < 0 )
    {
      goto LABEL_11;
    }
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
    {
      FreeLibrary(v43);
    }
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
    {
      LastError = -2147467259;
    }
    goto LABEL_92;
  }
  v1271 = 0;
  v66 = 0LL;
  ullAugend = 0LL;
  for ( j = 0LL; ; ullAugend = (size_t)j )
  {
    if ( ((unsigned int (__fastcall *)(__int64, __int64, const wchar_t *, __int64, unsigned int *))off_1400DCCF0[0])(
           v63,
           2LL,
           j,
           v66,
           &v1271) )
    {
      kk = (ULONGLONG)j;
      LastError = 0;
      v59 = j;
      goto LABEL_61;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
    {
      break;
    }
    if ( j )
    {
      goto LABEL_56;
    }
    j = (const wchar_t *)WlSecureDesktop_midl_user_allocate(v1271);
    if ( !j )
    {
      LastError = -2147024882;
LABEL_61:
      ullAugend = 0LL;
      goto LABEL_62;
    }
    v66 = v1271;
  }
  if ( !LastError )
  {
LABEL_56:
    LastError = -2147467259;
    goto LABEL_62;
  }
  if ( LastError > 0 )
  {
    LastError = (unsigned __int16)LastError | 0x80070000;
  }
LABEL_62:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&ullAugend);
  if ( LastError >= 0 )
  {
    v68 = off_1400DCCE8[0];
    CurrentThreadId = GetCurrentThreadId();
    v70 = ((__int64 (__fastcall *)(_QWORD))v68)(CurrentThreadId);
    if ( !v70 )
    {
      goto LABEL_44;
    }
    v1276 = 0;
    v71 = 0LL;
    ullAugend = 0LL;
    for ( k = 0LL; ; ullAugend = (size_t)k )
    {
      if ( ((unsigned int (__fastcall *)(__int64, __int64, const wchar_t *, __int64, unsigned int *))off_1400DCCF0[0])(
             v70,
             2LL,
             k,
             v71,
             &v1276) )
      {
        pcchLength = (size_t)k;
        LastError = 0;
        v60 = k;
        goto LABEL_76;
      }
      LastError = GetLastError();
      if ( LastError != 122 )
      {
        break;
      }
      if ( k )
      {
        goto LABEL_71;
      }
      k = (const wchar_t *)WlSecureDesktop_midl_user_allocate(v1276);
      if ( !k )
      {
        LastError = -2147024882;
LABEL_76:
        ullAugend = 0LL;
        goto LABEL_77;
      }
      v71 = v1276;
    }
    if ( !LastError )
    {
LABEL_71:
      LastError = -2147467259;
      goto LABEL_77;
    }
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
LABEL_77:
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&ullAugend);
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
          {
            LastError = -2147467259;
          }
          goto LABEL_92;
        }
        if ( (Buffer & 0xF) == 0 )
        {
          v61 = 1;
        }
      }
LABEL_91:
      v62 = v61;
    }
  }
LABEL_92:
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&pcchLength);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&kk);
  v75 = 0;
  if ( LastError >= 0 )
  {
    v75 = v62;
  }
  v1237 = v75;
  v76 = (int *)LocalAlloc(0x40u, 4uLL);
  v1229 = (ULONGLONG)v76;
  if ( !v76 )
  {
    v77 = -2147024882;
    v76 = 0LL;
    v78 = 0LL;
    v79 = 0;
    goto LABEL_1605;
  }
  v1264 = (SIZE_T)v76;
  *(_OWORD *)uAddend = 0LL;
  v1239 = 0LL;
  lpMem = 0LL;
  v80 = GetProcessHeap();
  v81 = HeapAlloc(v80, 8u, 0xA0uLL);
  v1251 = -805306345;
  v1246 = (ULONGLONG)v81;
  v82 = v81;
  if ( !v81 )
  {
    v77 = -1073741801;
    LODWORD(dwBytes) = -1073741801;
    v83 = 0;
LABEL_111:
    v1227 = 0;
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
    LODWORD(dwBytes) = -1073741801;
    v83 = 0;
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    goto LABEL_112;
  }
  v83 = 0;
  v1227 = 0;
  *(_QWORD *)v85 = qword_1400DF9B0;
  v1239 = v85;
  v1253 = __rdtsc();
  uAugend = 0;
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(4u, 4u, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
LABEL_110:
    v1229 = (ULONGLONG)v76;
    v1239 = v86;
    goto LABEL_111;
  }
  v87 = RtlUIntAdd(0, puResult[0], &uAugend);
  v77 = v87 | 0x10000000;
  LODWORD(dwBytes) = v87 | 0x10000000;
  if ( v87 < 0 )
  {
    v1227 = 0;
LABEL_615:
    v1229 = (ULONGLONG)v76;
    v1239 = v89;
    goto LABEL_112;
  }
  puResult[0] = v88;
  LODWORD(dwBytes) = RtlUIntAdd(v90, 0xA0u, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_110;
  }
  v91 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v77 = v91 | 0x10000000;
  LODWORD(dwBytes) = v91 | 0x10000000;
  if ( v91 < 0 )
  {
    goto LABEL_110;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v92, v92 + 4, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_110;
  }
  v93 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v77 = v93 | 0x10000000;
  LODWORD(dwBytes) = v93 | 0x10000000;
  if ( v93 < 0 )
  {
    goto LABEL_110;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v94, v94 + 4, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_110;
  }
  v95 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v77 = v95 | 0x10000000;
  LODWORD(dwBytes) = v95 | 0x10000000;
  if ( v95 < 0 )
  {
    goto LABEL_110;
  }
  pcchLength = 0LL;
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &pcchLength) < 0 )
  {
    v77 = -1073741762;
    LODWORD(dwBytes) = -1073741762;
    goto LABEL_110;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v96, 2 * (pcchLength + 1), puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_110;
  }
  v103 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v77 = v103 | 0x10000000;
  LODWORD(dwBytes) = v103 | 0x10000000;
  if ( v103 < 0 )
  {
    goto LABEL_110;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v104, v104, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_110;
  }
  v105 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v77 = v105 | 0x10000000;
  LODWORD(dwBytes) = v105 | 0x10000000;
  if ( v105 < 0 )
  {
    goto LABEL_110;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v106, v106, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_110;
  }
  v107 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v77 = v107 | 0x10000000;
  LODWORD(dwBytes) = v107 | 0x10000000;
  if ( v107 < 0 )
  {
    goto LABEL_615;
  }
  uAddend[1] = uAugend;
  v108 = uAugend;
  v109 = GetProcessHeap();
  v110 = HeapAlloc(v109, 8u, v108);
  if ( !v110 )
  {
    v77 = -1073741801;
    v1227 = 0;
    v111 = (void *)lpModuleName;
    LODWORD(dwBytes) = -1073741801;
    v1229 = (ULONGLONG)v76;
LABEL_135:
    v75 = v1237;
    v1239 = v111;
    goto LABEL_112;
  }
  v1233 = 0;
  *(_QWORD *)&uAddend[2] = v110;
  LODWORD(pullResult) = 0;
  uAddend[0] = 0;
  v1257 = 0LL;
  v1229 = (ULONGLONG)v76;
  pcchLength = (size_t)v110;
  LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v110, 4uLL, &pullResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_609;
  }
  v1229 = (ULONGLONG)v76;
  v1227 = 0;
  if ( (unsigned __int64)(v113 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
  {
LABEL_138:
    v77 = -1073741789;
    LODWORD(dwBytes) = -1073741789;
LABEL_610:
    v75 = v1237;
    goto LABEL_611;
  }
  v114 = (_DWORD *)pullResult;
  *v113 = v112;
  *v114 = 0;
  v115 = *(UINT **)&uAddend[2];
  v116 = uAddend[0] + 1;
  LODWORD(pullResult) = 0;
  ++uAddend[0];
  v1257 = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v1227 = 0;
    v117 = 0;
    v1229 = (ULONGLONG)v76;
    pcchLength = *(_QWORD *)&uAddend[2];
    while ( v117 < v116 )
    {
      v118 = *v115;
      puResult[0] = 0;
      LODWORD(dwBytes) = RtlUIntAdd(4u, v118, puResult);
      v77 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        goto LABEL_607;
      }
      LODWORD(dwBytes) = RtlULongLongAdd(v119, puResult[0], &pcchLength);
      v77 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        goto LABEL_608;
      }
      v115 = (UINT *)pcchLength;
      ++v117;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v115, 4uLL, &pullResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
LABEL_607:
      v1229 = (ULONGLONG)v76;
      v1227 = 0;
      goto LABEL_608;
    }
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    if ( (unsigned __int64)(v120 + 41) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      v77 = -1073741789;
      LODWORD(dwBytes) = -1073741789;
      goto LABEL_608;
    }
    v121 = (_OWORD *)pullResult;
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
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, 0xA0u, puResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_608;
    }
    LODWORD(dwBytes) = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_608;
    }
  }
  v122 = *(UINT **)&uAddend[2];
  v123 = uAddend[0] + 1;
  LODWORD(pullResult) = 0;
  ++uAddend[0];
  v1257 = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v1227 = 0;
    v124 = 0;
    v1229 = (ULONGLONG)v76;
    pcchLength = *(_QWORD *)&uAddend[2];
    while ( v124 < v123 )
    {
      v125 = *v122;
      puResult[0] = 0;
      LODWORD(dwBytes) = RtlUIntAdd(4u, v125, puResult);
      v77 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        goto LABEL_609;
      }
      LODWORD(dwBytes) = RtlULongLongAdd(v126, puResult[0], &pcchLength);
      v77 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        goto LABEL_610;
      }
      v122 = (UINT *)pcchLength;
      ++v124;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v122, 4uLL, &pullResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_609;
    }
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    if ( (unsigned __int64)(v127 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      goto LABEL_138;
    }
    v128 = (_QWORD *)pullResult;
    *v127 = 8;
    *v128 = *(_QWORD *)v1239;
  }
  else
  {
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, 8u, puResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_610;
    }
    LODWORD(dwBytes) = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_610;
    }
  }
  v129 = 0;
  v130 = *(UINT **)&uAddend[2];
  v131 = uAddend[0] + 1;
  LODWORD(pullResult) = 0;
  ++uAddend[0];
  v1257 = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v1227 = 0;
    v1229 = (ULONGLONG)v76;
    pcchLength = *(_QWORD *)&uAddend[2];
    while ( 1 )
    {
      LODWORD(v1242) = v129;
      if ( v129 >= v131 )
      {
        break;
      }
      v133 = *v130;
      puResult[0] = 0;
      LODWORD(dwBytes) = RtlUIntAdd(4u, v133, puResult);
      v77 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        goto LABEL_605;
      }
      LODWORD(dwBytes) = RtlULongLongAdd(v134, puResult[0], &pcchLength);
      v77 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        goto LABEL_606;
      }
      v130 = (UINT *)pcchLength;
      v129 = v1242 + 1;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v130, 4uLL, &pullResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
LABEL_605:
      v1229 = (ULONGLONG)v76;
      v1227 = 0;
      goto LABEL_606;
    }
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    if ( (unsigned __int64)(v135 + 3) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      v77 = -1073741789;
      LODWORD(dwBytes) = -1073741789;
      goto LABEL_606;
    }
    v136 = (_QWORD *)pullResult;
    v137 = v1253;
    *v135 = 8;
    *v136 = v137;
  }
  else
  {
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, 8u, puResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL
      || (LODWORD(dwBytes) = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]),
          v77 = dwBytes,
          (dwBytes & 0x80000000) != 0LL) )
    {
LABEL_606:
      v1239 = v132;
LABEL_608:
      v75 = v1237;
      goto LABEL_611;
    }
  }
  ullAugend = 0LL;
  ++uAddend[0];
  if ( StringCchLengthW(L"ContentDeliveryManager-License-ContentDeliveryAllowed", 0x7FFFFFFFuLL, &ullAugend) < 0 )
  {
    v77 = -1073741762;
LABEL_603:
    LODWORD(dwBytes) = v77;
    goto LABEL_604;
  }
  LODWORD(dwBytes) = RtlULongLongAdd(ullAugend, 1uLL, &ullAugend);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_604;
  }
  LODWORD(pullResult) = 0;
  v1257 = 0LL;
  LODWORD(Size) = 2 * ullAugend;
  if ( !(2 * (_DWORD)ullAugend) )
  {
    v77 = -1073741811;
    goto LABEL_603;
  }
  v140 = *(UINT **)&uAddend[2];
  if ( !*(_QWORD *)&uAddend[2] )
  {
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, 2 * ullAugend, puResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      v141 = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
      v139 = uAddend[0];
      v77 = v141;
      LODWORD(dwBytes) = v141;
      if ( v141 >= 0 )
      {
LABEL_184:
        uAddend[0] = ++v139;
        goto LABEL_196;
      }
      goto LABEL_195;
    }
LABEL_604:
    v75 = v1237;
    v1239 = v138;
    goto LABEL_611;
  }
  pcchLength = *(_QWORD *)&uAddend[2];
  for ( m = 0; ; m = v1242 + 1 )
  {
    LODWORD(v1242) = m;
    if ( m >= v139 )
    {
      break;
    }
    v143 = *v140;
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, v143, puResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_190;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v140, puResult[0], &pcchLength);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_195;
    }
    v140 = (UINT *)pcchLength;
  }
  LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v140, 4uLL, &pullResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    v144 = (unsigned int)Size;
    if ( (unsigned __int64)v140 + (unsigned int)Size + 4 > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      v77 = -1073741789;
      goto LABEL_603;
    }
    v145 = (void *)pullResult;
    *v140 = Size;
    memcpy_0(v145, L"ContentDeliveryManager-License-ContentDeliveryAllowed", v144);
    v139 = uAddend[0];
    goto LABEL_184;
  }
LABEL_195:
  if ( v77 < 0 )
  {
LABEL_190:
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    goto LABEL_604;
  }
LABEL_196:
  v146 = *(UINT **)&uAddend[2];
  LODWORD(pullResult) = 0;
  v1257 = 0LL;
  v1227 = 0;
  v1229 = (ULONGLONG)v76;
  if ( !*(_QWORD *)&uAddend[2] )
  {
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, 4u, puResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) == 0LL )
    {
      LODWORD(dwBytes) = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]);
      v77 = dwBytes;
      v1229 = (ULONGLONG)v76;
      v1227 = 0;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        goto LABEL_610;
      }
      v75 = v1237;
      goto LABEL_208;
    }
LABEL_609:
    v1227 = 0;
    v1229 = (ULONGLONG)v76;
    goto LABEL_610;
  }
  pcchLength = *(_QWORD *)&uAddend[2];
  for ( n = 0; n < v139; ++n )
  {
    v148 = *v146;
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, v148, puResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_609;
    }
    LODWORD(dwBytes) = RtlULongLongAdd(v149, puResult[0], &pcchLength);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_610;
    }
    v146 = (UINT *)pcchLength;
  }
  LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v146, 4uLL, &pullResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_609;
  }
  v1229 = (ULONGLONG)v76;
  v1227 = 0;
  if ( (unsigned __int64)(v150 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
  {
    goto LABEL_138;
  }
  v152 = (_DWORD *)pullResult;
  v75 = v1237;
  *v150 = v151;
  *v152 = v75;
LABEL_208:
  v153 = 0;
  v154 = *(UINT **)&uAddend[2];
  v155 = uAddend[0] + 1;
  LODWORD(pullResult) = 0;
  ++uAddend[0];
  v1257 = 0LL;
  if ( *(_QWORD *)&uAddend[2] )
  {
    v1227 = 0;
    v1229 = (ULONGLONG)v76;
    pcchLength = *(_QWORD *)&uAddend[2];
    while ( 1 )
    {
      LODWORD(v1242) = v153;
      if ( v153 >= v155 )
      {
        break;
      }
      v157 = *v154;
      puResult[0] = 0;
      LODWORD(dwBytes) = RtlUIntAdd(4u, v157, puResult);
      v77 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        goto LABEL_601;
      }
      LODWORD(dwBytes) = RtlULongLongAdd(v158, puResult[0], &pcchLength);
      v77 = dwBytes;
      if ( (dwBytes & 0x80000000) != 0LL )
      {
        goto LABEL_611;
      }
      v154 = (UINT *)pcchLength;
      v153 = v1242 + 1;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v154, 4uLL, &pullResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
LABEL_601:
      v1229 = (ULONGLONG)v76;
      v1227 = 0;
      goto LABEL_611;
    }
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    if ( (unsigned __int64)(v159 + 2) > *(_QWORD *)&uAddend[2] + (unsigned __int64)uAddend[1] )
    {
      v77 = -1073741789;
      LODWORD(dwBytes) = -1073741789;
      goto LABEL_611;
    }
    v160 = (_DWORD *)pullResult;
    *v159 = v156;
    *v160 = v156;
  }
  else
  {
    puResult[0] = 0;
    LODWORD(dwBytes) = RtlUIntAdd(4u, 4u, puResult);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL
      || (LODWORD(dwBytes) = RtlUIntAdd(uAddend[1], puResult[0], &uAddend[1]),
          v77 = dwBytes,
          (dwBytes & 0x80000000) != 0LL) )
    {
LABEL_611:
      if ( v77 < 0 )
      {
        goto LABEL_112;
      }
      goto LABEL_612;
    }
  }
  ++uAddend[0];
  puResult[0] = 0;
  v77 = RtlUIntAdd(v156, v156, puResult);
  LODWORD(dwBytes) = v77;
  if ( v77 < 0 )
  {
    goto LABEL_611;
  }
  uAugend = puResult[0];
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v161, 8u, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_611;
  }
  v77 = RtlUIntAdd(v162, puResult[0], &uAugend);
  LODWORD(dwBytes) = v77;
  if ( v77 < 0 )
  {
    goto LABEL_611;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v163, v163, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_611;
  }
  v77 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  LODWORD(dwBytes) = v77;
  if ( v77 < 0 )
  {
    goto LABEL_611;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v164, v164, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_611;
  }
  v77 = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  LODWORD(dwBytes) = v77;
  if ( v77 < 0 )
  {
    goto LABEL_611;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(v165, v165, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_611;
  }
  LODWORD(dwBytes) = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_611;
  }
  puResult[0] = 0;
  LODWORD(dwBytes) = RtlUIntAdd(4u, 4u, puResult);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_611;
  }
  LODWORD(dwBytes) = RtlUIntAdd(uAugend, puResult[0], &uAugend);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_611;
  }
  v167 = (unsigned int)v166;
  v1227 = 0;
  v1229 = (ULONGLONG)v76;
  v1236 = v166;
  lpModuleName = (LPCWSTR)__rdtsc();
  LODWORD(v1243) = v166;
  v1268 = 8;
  v170 = RtlUIntAdd(v166 + 8, uAddend[1], &v1268);
  if ( v170 < 0 )
  {
    uAugend = v168;
    goto LABEL_243;
  }
  v171 = (v1268 + 7) & 0xFFFFFFF8;
  if ( v171 < v1268 )
  {
    v77 = -805306219;
    LODWORD(dwBytes) = -805306219;
LABEL_248:
    v111 = v1239;
    goto LABEL_135;
  }
  v1268 = (v1268 + 7) & 0xFFFFFFF8;
  v172 = v171;
  v173 = GetProcessHeap();
  Src = HeapAlloc(v173, 8u, v172);
  v167 = (size_t)Src;
  if ( !Src )
  {
    v77 = -805306345;
    v1229 = (ULONGLONG)v76;
    LODWORD(dwBytes) = -805306345;
    v1227 = 0;
    goto LABEL_248;
  }
  *(_DWORD *)Src = uAddend[0];
  ullAugend = v167;
  v170 = RtlULongLongAdd(v167, 4uLL, &ullAugend);
  if ( v170 < 0 )
  {
LABEL_241:
    v1227 = 0;
    v1229 = (ULONGLONG)v76;
    v176 = GetProcessHeap();
    HeapFree(v176, 0, (LPVOID)v167);
    v167 = v1236;
    v169 = v1236;
    goto LABEL_244;
  }
  v175 = ullAugend;
  *(_DWORD *)ullAugend = uAddend[1];
  v170 = RtlULongLongAdd(v175, v174, &ullAugend);
  if ( v170 < 0 )
  {
    v167 = (size_t)Src;
    goto LABEL_241;
  }
  *(_QWORD *)(v1268 + v167 - 8) = lpModuleName;
  memcpy_0((void *)ullAugend, *(const void **)&uAddend[2], uAddend[1]);
  v169 = v1268;
  LODWORD(v1243) = v1268;
  v1236 = v167;
LABEL_243:
  v1227 = 0;
  v1229 = (ULONGLONG)v76;
LABEL_244:
  v77 = v170 | 0x10000000;
  v1240 = 0;
  LODWORD(dwBytes) = v77;
  v177 = 0LL;
  v1259 = 0LL;
  v1238 = 0LL;
  v1241 = 0LL;
  v1247 = 0LL;
  v1254 = 0LL;
  if ( v77 < 0 )
  {
LABEL_444:
    v167 = v1236;
    goto LABEL_445;
  }
  if ( !v167 )
  {
    v77 = -805306355;
    LODWORD(dwBytes) = -805306355;
LABEL_247:
    v82 = (_OWORD *)v1246;
    goto LABEL_248;
  }
  if ( !v169
    || (v178 = v169,
        kk = v169,
        dwBytes = v169 + 8LL,
        v179 = WlSecureDesktop_midl_user_allocate(dwBytes),
        v180 = 0,
        pcchLength = (size_t)v179,
        (v181 = (size_t)v179) == 0) )
  {
    v77 = -805306367;
    goto LABEL_516;
  }
  v182 = 0;
  v1227 = 0;
  v183 = 0LL;
  v1234 = 0;
  v1229 = (ULONGLONG)v76;
  v1255 = 0LL;
  if ( (_DWORD)v1243 )
  {
    do
    {
      v182 ^= *(_BYTE *)(v183 + v167);
      ++v183;
    }
    while ( v183 < v178 );
    v1234 = v182;
  }
  ullAugend = v181;
  v184 = (unsigned __int8 *)v167;
  v1261 = (void *)0xC81ECB17B1B54A58LL;
  v185 = kk & 7;
  if ( (kk & 7) != 0 )
  {
    LODWORD(v1243) = 0;
    v186 = 0;
    LODWORD(v1260) = 0;
    v187 = 0;
    v188 = 0;
    do
    {
      v189 = *v184++;
      puResult[0] = 8 * v188;
      if ( v188 >= 4 )
      {
        v186 |= v189 << (56 - LOBYTE(puResult[0]));
      }
      else
      {
        v187 |= v189 << (24 - LOBYTE(puResult[0]));
      }
      ++v188;
    }
    while ( (int)v188 < (int)v185 );
    LODWORD(v1260) = v187;
    LODWORD(v1243) = v186;
    v180 = v187 ^ 0xB17A307A;
    v190 = v186 ^ 0x42F6B18D;
    v191 = 0;
    v192 = v180;
    v193 = v186 ^ 0x42F6B18D;
    if ( (kk & 7) != 0 )
    {
      v194 = ullAugend;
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
      while ( (int)v191 < (int)v185 );
      ullAugend = (size_t)lpModuleName;
    }
    if ( v185 <= 4 )
    {
      v196 = 0;
      if ( v185 < 4 )
      {
        v180 = v180 >> (32 - 8 * v185) << (32 - 8 * v185);
      }
    }
    else
    {
      v196 = v190 >> (64 - 8 * v185) << (64 - 8 * v185);
    }
  }
  else
  {
    v196 = -1;
    LODWORD(v1260) = 0;
    LODWORD(v1243) = 0;
  }
  if ( kk >> 3 )
  {
    v197 = (_BYTE *)ullAugend;
    v198 = kk >> 3;
    v199 = v1243;
    LODWORD(v1242) = 19032;
    puResult[0] = WORD1(v1261);
    LODWORD(Size) = HIWORD(v1261);
    v200 = (int)v1260;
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
      v209 = v180 ^ v204 ^ HIDWORD(v1261) ^ v207;
      v210 = v206 ^ (__ROR4__(v209, 7) + WORD1(v1261) * v208);
      v211 = v209 ^ (WORD2(v1261) * __ROR4__(v210 - 1313519016, 9) - __ROR4__(v210, 10));
      v212 = v210 ^ (__ROR4__(v211, 27) + HIWORD(v1261) * __ROR4__(WORD2(v1261) ^ v211, 28));
      v213 = HIDWORD(v1261);
      v214 = v211 ^ (HIDWORD(v1261) - (v212 ^ 0xB1B54A58));
      v215 = v212 ^ (WORD1(v1261) * (v214 - 19032) - (v214 >> 6));
      v216 = v214 ^ (19032 * (WORD2(v1261) ^ __ROR4__(v215, 15)));
      v217 = v215 ^ (WORD2(v1261) * (Size + __ROR4__(~v216, 3)));
      v218 = v216 ^ (v217 - HIDWORD(v1261) - 19032);
      v219 = v217 ^ (puResult[0] * (v218 ^ HIWORD(v1261))) ^ __ROR4__(v218, 10);
      v220 = v218 ^ __ROR4__(v219, 3) ^ (WORD2(v1261) * __ROR4__(v219 ^ 0x4A58, 26));
      v221 = v219 ^ (19032 * (__ROR4__(v220, 15) - HIWORD(v1261)));
      v222 = v220 ^ (19032 * (v221 ^ HIWORD(v1261))) ^ ((v221 ^ (v221 >> 14)) >> 1) ^ (19032
                                                                                     * __ROR4__(v221 - WORD2(v1261), 29));
      v223 = v221 ^ (WORD1(v1261) * (v222 - WORD2(v1261)) - (v222 >> 13));
      v224 = v222 ^ __ROR4__(v223, 11) ^ (WORD2(v1261) * __ROR4__(-1313519016 - v223, 9));
      v225 = v223 ^ (v224 + 1313519016 - HIWORD(v1261));
      v226 = v224 ^ (19032 * (puResult[0] ^ v225) - __ROR4__(v225, 7));
      v227 = v225 ^ (WORD1(v1261) * __ROR4__(v226 ^ HIWORD(v1261), 28) - __ROR4__(v226, 16));
      v228 = v226 ^ (__ROR4__(v227, 4) + WORD2(v1261) * __ROR4__(-1313519016 - v227, 10));
      v229 = v227 ^ __ROR4__(v228, 9) ^ (HIWORD(v1261) * __ROR4__(v228 + 1313519016, 4));
      v230 = v228 ^ (19032 * __ROR4__(v229 ^ HIDWORD(v1261), 24) - __ROR4__(v229, 30));
      v231 = v229 ^ (WORD1(v1261) * __ROR4__(HIDWORD(v1261) - v230, 11) - __ROR4__(v230, 12));
      v232 = v230 ^ (v231 >> 8) ^ (WORD2(v1261) * (WORD1(v1261) ^ v231));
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
    v76 = (int *)v1229;
    v182 = v1234;
    v83 = 0;
    v177 = v1259;
    v167 = v1236;
  }
  *(_QWORD *)(pcchLength + kk) = v182;
  v233 = GetProcessHeap();
  kk = (ULONGLONG)HeapAlloc(v233, 8u, 0x30uLL);
  v234 = kk;
  if ( kk )
  {
    *(_DWORD *)kk = dwBytes;
    v236 = GetProcessHeap();
    v237 = HeapAlloc(v236, 8u, (unsigned int)dwBytes);
    if ( !v237 )
    {
      goto LABEL_281;
    }
    *(_QWORD *)(v234 + 8) = v237;
    memcpy_0(v237, (const void *)pcchLength, (unsigned int)dwBytes);
    *(_DWORD *)(v234 + 16) = 160;
    v238 = GetProcessHeap();
    v239 = HeapAlloc(v238, 8u, 0xA0uLL);
    if ( !v239 )
    {
      goto LABEL_281;
    }
    *(_QWORD *)(v234 + 24) = v239;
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
    *(_DWORD *)(v234 + 32) = 8;
    v240 = GetProcessHeap();
    v241 = HeapAlloc(v240, 8u, 8uLL);
    if ( v241 )
    {
      *(_QWORD *)(v234 + 40) = v241;
      *v241 = qword_1400DFA60;
      v1255 = (LPVOID)v234;
      v235 = 0;
      v1236 = v167;
      v1229 = (ULONGLONG)v76;
      v1227 = 0;
      v177 = (unsigned int *)v1255;
      v1255 = 0LL;
    }
    else
    {
LABEL_281:
      v235 = -1073741801;
      v242 = kk;
      v1236 = v167;
      v1229 = (ULONGLONG)v76;
      v1227 = 0;
      lpModuleName = *(LPCWSTR *)(kk + 8);
      if ( lpModuleName )
      {
        v243 = GetProcessHeap();
        HeapFree(v243, 0, (LPVOID)lpModuleName);
        v242 = kk;
        *(_QWORD *)(kk + 8) = 0LL;
      }
      lpModuleName = *(LPCWSTR *)(v242 + 24);
      if ( lpModuleName )
      {
        v244 = GetProcessHeap();
        HeapFree(v244, 0, (LPVOID)lpModuleName);
        v242 = kk;
        *(_QWORD *)(kk + 24) = 0LL;
      }
      lpModuleName = *(LPCWSTR *)(v242 + 40);
      if ( lpModuleName )
      {
        v245 = GetProcessHeap();
        HeapFree(v245, 0, (LPVOID)lpModuleName);
        *(_QWORD *)(kk + 40) = 0LL;
      }
      v246 = GetProcessHeap();
      HeapFree(v246, 0, (LPVOID)kk);
    }
  }
  else
  {
    v235 = -1073741801;
    v1236 = v167;
  }
  v247 = GetProcessHeap();
  HeapFree(v247, 0, (LPVOID)pcchLength);
  v248 = v1255;
  if ( v1255 )
  {
    lpModuleName = (LPCWSTR)*((_QWORD *)v1255 + 1);
    if ( lpModuleName )
    {
      v249 = GetProcessHeap();
      HeapFree(v249, 0, (LPVOID)lpModuleName);
      v248 = v1255;
      *((_QWORD *)v1255 + 1) = 0LL;
    }
    lpModuleName = (LPCWSTR)*((_QWORD *)v248 + 3);
    if ( lpModuleName )
    {
      v250 = GetProcessHeap();
      HeapFree(v250, 0, (LPVOID)lpModuleName);
      v248 = v1255;
      *((_QWORD *)v1255 + 3) = 0LL;
    }
    lpModuleName = (LPCWSTR)*((_QWORD *)v248 + 5);
    if ( lpModuleName )
    {
      v251 = GetProcessHeap();
      HeapFree(v251, 0, (LPVOID)lpModuleName);
      *((_QWORD *)v1255 + 5) = 0LL;
    }
    v252 = GetProcessHeap();
    HeapFree(v252, 0, v1255);
  }
  v77 = v235 | 0x10000000;
  LODWORD(dwBytes) = v77;
  if ( v77 < 0 )
  {
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    goto LABEL_446;
  }
  v253 = *v177;
  LODWORD(v1242) = 0;
  LODWORD(dwBytes) = 4;
  v255 = RtlUIntAdd(4u, v253, (UINT *)&dwBytes);
  if ( v255 < 0
    || (v255 = RtlUIntAdd(dwBytes, v254, (UINT *)&dwBytes), v255 < 0)
    || (v255 = RtlUIntAdd(dwBytes, v177[4], (UINT *)&dwBytes), v255 < 0)
    || (v255 = RtlUIntAdd(dwBytes, v256, (UINT *)&dwBytes), v255 < 0)
    || (v255 = RtlUIntAdd(dwBytes, v177[8], (UINT *)&dwBytes), v255 < 0) )
  {
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    goto LABEL_315;
  }
  v257 = dwBytes;
  v258 = GetProcessHeap();
  lpModuleName = (LPCWSTR)HeapAlloc(v258, 8u, v257);
  v259 = (WCHAR *)lpModuleName;
  if ( !lpModuleName )
  {
    v77 = -805306345;
LABEL_516:
    LODWORD(dwBytes) = v77;
    goto LABEL_517;
  }
  *(_DWORD *)lpModuleName = *v177;
  v1229 = (ULONGLONG)v259;
  v255 = RtlULongLongAdd((ULONGLONG)v259, 4uLL, &v1229);
  if ( v255 < 0 )
  {
    goto LABEL_312;
  }
  memcpy_0((void *)v1229, *((const void **)v177 + 1), *v177);
  v255 = RtlULongLongAdd(v1229, *v177, &v1229);
  if ( v255 < 0 )
  {
    goto LABEL_312;
  }
  v260 = v1229;
  *(_DWORD *)v1229 = v177[4];
  v255 = RtlULongLongAdd(v260, 4uLL, &v1229);
  if ( v255 < 0
    || (memcpy_0((void *)v1229, *((const void **)v177 + 3), v177[4]),
        v255 = RtlULongLongAdd(v1229, v177[4], &v1229),
        v255 < 0)
    || (v261 = v1229, *(_DWORD *)v1229 = v177[8], v255 = RtlULongLongAdd(v261, 4uLL, &v1229), v255 < 0) )
  {
LABEL_312:
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    goto LABEL_313;
  }
  memcpy_0((void *)v1229, *((const void **)v177 + 5), v177[8]);
  v262 = RtlULongLongAdd(v1229, v177[8], &v1229);
  v1229 = (ULONGLONG)v76;
  v255 = v262;
  v1227 = 0;
  if ( v262 < 0 )
  {
LABEL_313:
    v167 = v1236;
    v263 = GetProcessHeap();
    HeapFree(v263, 0, (LPVOID)lpModuleName);
    goto LABEL_316;
  }
  v1238 = v259;
  v167 = v1236;
  LODWORD(v1242) = dwBytes;
LABEL_315:
  v1236 = v167;
LABEL_316:
  v77 = v255 | 0x10000000;
  LODWORD(dwBytes) = v77;
  if ( v77 < 0 )
  {
    goto LABEL_517;
  }
  v1275 = 8;
  v264 = RtlUIntAdd(8u, uAugend, &v1275);
  v77 = v264 | 0x10000000;
  LODWORD(dwBytes) = v264 | 0x10000000;
  if ( v264 < 0 )
  {
    goto LABEL_517;
  }
  v265 = ((unsigned __int64)v1275 + 7) >> 3;
  if ( 8 * (int)v265 < v1275 )
  {
    v77 = -1073741675;
    goto LABEL_516;
  }
  v1278 = 8 * v265;
  LODWORD(dwBytes) = RtlUIntAdd(8 * v265, 8u, &v1278);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_517;
  }
  if ( !*(_QWORD *)&uAddend[2] || uAddend[0] <= 1 )
  {
    goto LABEL_330;
  }
  v267 = *(_DWORD **)&uAddend[2];
  v268 = 0;
  kk = *(_QWORD *)&uAddend[2];
  while ( 1 )
  {
    puResult[0] = v268;
    if ( v268 )
    {
      break;
    }
    LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v267, 4uLL, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_331;
    }
    LODWORD(dwBytes) = RtlULongLongAdd(kk, *v269, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_331;
    }
    v267 = (_DWORD *)kk;
    v268 = puResult[0] + 1;
  }
  LODWORD(Size) = *v267;
  LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v267, 4uLL, &kk);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
LABEL_331:
    LODWORD(v1255) = 0;
    v271 = 0;
    if ( v77 >= 0 )
    {
      goto LABEL_332;
    }
LABEL_517:
    v167 = v1236;
    goto LABEL_446;
  }
  if ( !v270 || uAddend[0] <= 2 )
  {
LABEL_330:
    v77 = -1073741811;
    LODWORD(dwBytes) = -1073741811;
    goto LABEL_331;
  }
  kk = v270;
  for ( ii = 0; ; ii = puResult[0] + 1 )
  {
    puResult[0] = ii;
    if ( ii >= 2 )
    {
      break;
    }
    LODWORD(dwBytes) = RtlULongLongAdd(v270, 4uLL, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_331;
    }
    LODWORD(dwBytes) = RtlULongLongAdd(kk, *v276, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_331;
    }
    v270 = kk;
  }
  LODWORD(dwBytes) = RtlULongLongAdd(v270, 4uLL, &kk);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_331;
  }
  uAugend = 4;
  LODWORD(dwBytes) = RtlUIntAdd(4u, v1278, &uAugend);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
    goto LABEL_348;
  }
  LODWORD(dwBytes) = RtlUIntAdd(uAugend, 4u, &uAugend);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) != 0LL
    || (LODWORD(dwBytes) = RtlUIntAdd(uAugend, Size, &uAugend), v77 = dwBytes, (dwBytes & 0x80000000) != 0LL)
    || (LODWORD(dwBytes) = RtlUIntAdd(uAugend, 4u, &uAugend), v77 = dwBytes, (dwBytes & 0x80000000) != 0LL)
    || (LODWORD(dwBytes) = RtlUIntAdd(uAugend, *v277, &uAugend), v77 = dwBytes, (dwBytes & 0x80000000) != 0LL) )
  {
LABEL_348:
    LODWORD(v1255) = 0;
    v271 = 0;
    if ( v77 < 0 )
    {
LABEL_351:
      v1236 = v167;
      v1229 = (ULONGLONG)v76;
      v1238 = v266;
      v1227 = 0;
      goto LABEL_517;
    }
  }
  else
  {
    v271 = uAugend;
    LODWORD(v1255) = uAugend;
  }
  if ( v271 > 0x400000 )
  {
    v77 = -2147418113;
    LODWORD(dwBytes) = -2147418113;
    goto LABEL_351;
  }
LABEL_332:
  v1236 = v167;
  v272 = v271;
  v1227 = 0;
  v1238 = v266;
  v1229 = (ULONGLONG)v76;
  v273 = GetProcessHeap();
  v274 = HeapAlloc(v273, 8u, v272);
  v1241 = (ULONGLONG)v274;
  if ( !v274 )
  {
    v77 = -805306345;
    v167 = v1236;
    LODWORD(dwBytes) = -805306345;
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    v1241 = 0LL;
    goto LABEL_446;
  }
  phModule = 0LL;
  v1284 = 0LL;
  v1285 = 0LL;
  if ( !v1238 )
  {
    v77 = -2147024809;
LABEL_386:
    LODWORD(dwBytes) = v77;
LABEL_387:
    v167 = v1236;
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    goto LABEL_446;
  }
  *(_QWORD *)&v1284 = v1238;
  LODWORD(v1285) = v1242;
  *((_QWORD *)&v1284 + 1) = v274;
  *(_QWORD *)((char *)&v1285 + 4) = (unsigned int)v1255;
  if ( !GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
    || (v279 = GetProcAddress(phModule, "NtQuerySystemInformation")) == 0LL )
  {
    v278 = GetLastError();
    LODWORD(dwBytes) = v278;
    v77 = v278;
    if ( v278 > 0 )
    {
      v77 = (unsigned __int16)v278 | 0x80070000;
      LODWORD(dwBytes) = v77;
    }
    if ( v77 >= 0 )
    {
      v77 = -2147467259;
      goto LABEL_386;
    }
    goto LABEL_360;
  }
  v280 = v279(134LL, &v1284);
  v77 = v280 | 0x10000000;
  LODWORD(dwBytes) = v280 | 0x10000000;
  if ( v280 < 0 )
  {
LABEL_360:
    if ( v77 == -805306333 )
    {
      v77 = -2147024774;
      goto LABEL_516;
    }
    if ( v77 < 0 )
    {
      goto LABEL_387;
    }
    v281 = (unsigned int)v1255;
    goto LABEL_364;
  }
  v281 = DWORD1(v1285);
LABEL_364:
  v282 = (unsigned int *)v1241;
  uAugend = 0;
  v1229 = v1241;
  if ( v281 < 4 )
  {
    goto LABEL_383;
  }
  v284 = RtlULongLongAdd(v1241, 4uLL, &v1229);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  v284 = RtlUIntAdd(0, v283, &uAugend);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  v286 = (const WCHAR *)*v282;
  if ( v285 - uAugend < (unsigned int)v286 )
  {
    goto LABEL_383;
  }
  pcchLength = v1229;
  lpModuleName = v286;
  v284 = RtlULongLongAdd(v1229, (unsigned int)v286, &v1229);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  v284 = RtlUIntAdd(uAugend, v287, &uAugend);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  if ( v288 - uAugend < 4 )
  {
    goto LABEL_383;
  }
  v289 = *(unsigned int *)v1229;
  puResult[0] = *(_DWORD *)v1229;
  v284 = RtlULongLongAdd(v1229, 4uLL, &v1229);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  v284 = RtlUIntAdd(uAugend, v290, &uAugend);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  if ( v291 - uAugend < (unsigned int)v289 )
  {
    goto LABEL_383;
  }
  Src = (LPVOID)v1229;
  ullAugend = v289;
  v284 = RtlULongLongAdd(v1229, (unsigned int)v289, &v1229);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  v284 = RtlUIntAdd(uAugend, v292, &uAugend);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  if ( v293 - uAugend < 4 )
  {
    goto LABEL_383;
  }
  v294 = *(_DWORD *)v1229;
  LODWORD(Size) = *(_DWORD *)v1229;
  v284 = RtlULongLongAdd(v1229, 4uLL, &v1229);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  v284 = RtlUIntAdd(uAugend, v295, &uAugend);
  if ( v284 < 0 )
  {
    goto LABEL_408;
  }
  if ( v296 - uAugend < v294 )
  {
LABEL_383:
    v77 = -805306306;
    v167 = v1236;
    LODWORD(dwBytes) = -805306306;
    v1229 = (ULONGLONG)v76;
    v1227 = 0;
    v1241 = (ULONGLONG)v282;
LABEL_446:
    v371 = GetProcessHeap();
    HeapFree(v371, 0, (LPVOID)v167);
    goto LABEL_447;
  }
  v284 = RtlUIntAdd(uAugend, v294, &uAugend);
  if ( v284 >= 0 )
  {
    if ( v297 != uAugend )
    {
      goto LABEL_383;
    }
    v298 = *v282;
    if ( *v282 + v294 + puResult[0] + 12LL != v297 )
    {
      goto LABEL_383;
    }
    v299 = GetProcessHeap();
    v300 = HeapAlloc(v299, 8u, 0x30uLL);
    kk = (ULONGLONG)v300;
    v301 = v300;
    if ( !v300 )
    {
      v77 = -805306345;
      goto LABEL_386;
    }
    v1247 = 0LL;
    if ( pcchLength )
    {
      *(_DWORD *)v300 = v298;
      v302 = GetProcessHeap();
      v303 = lpModuleName;
      v304 = HeapAlloc(v302, 8u, (SIZE_T)lpModuleName);
      if ( !v304 )
      {
        goto LABEL_398;
      }
      v301[1] = v304;
      memcpy_0(v304, (const void *)pcchLength, (size_t)v303);
    }
    else
    {
      *(_DWORD *)v300 = 0;
      v300[1] = 0LL;
    }
    v305 = Src;
    if ( !Src )
    {
      *((_DWORD *)v301 + 4) = 0;
      v301[3] = 0LL;
LABEL_396:
      v308 = (const void *)v1229;
      if ( v1229 )
      {
        v309 = (unsigned int)Size;
        *((_DWORD *)v301 + 8) = Size;
        pcchLength = v309;
        v310 = GetProcessHeap();
        v311 = HeapAlloc(v310, 8u, pcchLength);
        if ( !v311 )
        {
          goto LABEL_398;
        }
        v301[5] = v311;
        memcpy_0(v311, v308, pcchLength);
      }
      else
      {
        *((_DWORD *)v301 + 8) = 0;
        v301[5] = 0LL;
      }
      v317 = v301;
      v167 = v1236;
      v284 = 0;
      v1247 = v317;
      goto LABEL_410;
    }
    *((_DWORD *)v301 + 4) = puResult[0];
    v306 = GetProcessHeap();
    v307 = HeapAlloc(v306, 8u, ullAugend);
    if ( v307 )
    {
      v301[3] = v307;
      memcpy_0(v307, v305, ullAugend);
      goto LABEL_396;
    }
LABEL_398:
    v284 = STATUS_NO_MEMORY;
    v167 = v1236;
    v312 = kk;
    v1259 = v177;
    v1229 = (ULONGLONG)v76;
    lpModuleName = *(LPCWSTR *)(kk + 8);
    if ( lpModuleName )
    {
      v313 = GetProcessHeap();
      HeapFree(v313, 0, (LPVOID)lpModuleName);
      v312 = kk;
      *(_QWORD *)(kk + 8) = 0LL;
    }
    lpModuleName = *(LPCWSTR *)(v312 + 24);
    if ( lpModuleName )
    {
      v314 = GetProcessHeap();
      HeapFree(v314, 0, (LPVOID)lpModuleName);
      v312 = kk;
      *(_QWORD *)(kk + 24) = 0LL;
    }
    lpModuleName = *(LPCWSTR *)(v312 + 40);
    if ( lpModuleName )
    {
      v315 = GetProcessHeap();
      HeapFree(v315, 0, (LPVOID)lpModuleName);
      *(_QWORD *)(kk + 40) = 0LL;
    }
    v316 = GetProcessHeap();
    HeapFree(v316, 0, (LPVOID)kk);
    v317 = 0LL;
    v282 = (unsigned int *)v1241;
    v1247 = 0LL;
    goto LABEL_409;
  }
LABEL_408:
  v167 = v1236;
  v317 = v1247;
LABEL_409:
  v1241 = (ULONGLONG)v282;
LABEL_410:
  v1259 = v177;
  v1236 = v167;
  v1229 = (ULONGLONG)v76;
  v1227 = 0;
  v77 = v284 | 0x10000000;
  LODWORD(dwBytes) = v77;
  if ( v77 < 0 )
  {
    goto LABEL_446;
  }
  if ( !v317 || (v318 = (void *)*((_QWORD *)v317 + 1), (Src = v318) == 0LL) || !*v317 )
  {
    v77 = -805306355;
LABEL_443:
    LODWORD(dwBytes) = v77;
    v1254 = 0LL;
    goto LABEL_444;
  }
  v319 = (unsigned int)*v317 - 8LL;
  ullAugend = v319;
  v1254 = WlSecureDesktop_midl_user_allocate(v319);
  v320 = v1254;
  if ( !v1254 )
  {
LABEL_442:
    v77 = -805306367;
    goto LABEL_443;
  }
  v1242 = 0x7F1137FAB69605ELL;
  pcchLength = (size_t)v318;
  v321 = 0;
  v1234 = 0;
  v322 = 0;
  kk = (ULONGLONG)v1254;
  v323 = 0;
  v324 = v319 & 7;
  if ( (v319 & 7) != 0 )
  {
    LODWORD(v1243) = 0;
    v325 = 0;
    LODWORD(v1260) = 0;
    v326 = (unsigned __int8 *)pcchLength;
    do
    {
      v327 = *v326++;
      puResult[0] = 8 * v323;
      if ( v323 >= 4 )
      {
        v322 |= v327 << (56 - LOBYTE(puResult[0]));
      }
      else
      {
        v325 |= v327 << (24 - LOBYTE(puResult[0]));
      }
      ++v323;
    }
    while ( (int)v323 < (int)v324 );
    pcchLength = (size_t)v326;
    LODWORD(v1260) = v325;
    LODWORD(v1243) = v322;
    v328 = v322 ^ 0x699A899C;
    v323 = v325 ^ 0x92F65A5;
    v329 = 0;
    v330 = v323;
    v331 = v328;
    if ( (v319 & 7) != 0 )
    {
      v332 = (char *)v1254;
      do
      {
        lpModuleName = (LPCWSTR)(v332 + 1);
        if ( v329 >= 4 )
        {
          v331 = __ROR4__(v331, 24);
          v333 = v331;
        }
        else
        {
          v330 = __ROR4__(v330, 24);
          v333 = v330;
        }
        *v332 = v333;
        ++v329;
        v332 = (char *)lpModuleName;
      }
      while ( (int)v329 < (int)v324 );
      kk = (ULONGLONG)lpModuleName;
    }
    if ( v324 <= 4 )
    {
      v322 = 0;
      if ( v324 < 4 )
      {
        v323 = v323 >> (32 - 8 * v324) << (32 - 8 * v324);
      }
    }
    else
    {
      v322 = v328 >> (64 - 8 * v324) << (64 - 8 * v324);
    }
  }
  else
  {
    LODWORD(v1260) = 0;
    LODWORD(v1243) = -1;
  }
  lpModuleName = (LPCWSTR)(v319 >> 3);
  if ( v319 >> 3 )
  {
    v334 = (unsigned __int8 *)pcchLength;
    v335 = HIDWORD(v1242) ^ 0xAB69605E;
    v336 = (_BYTE *)kk;
    v337 = lpModuleName;
    v338 = (int)v1260;
    uAugend = 24670;
    v339 = v1243;
    puResult[0] = HIDWORD(v1242) ^ 0xAB69605E;
    LODWORD(v1255) = WORD2(v1242);
    do
    {
      v340 = *v334;
      v341 = v334[1];
      v342 = v334[4];
      v334 += 8;
      v343 = *(v334 - 5) | ((*(v334 - 6) | (((v340 << 8) | v341) << 8)) << 8);
      v344 = *(v334 - 1) | ((*(v334 - 2) | ((*(v334 - 3) | (v342 << 8)) << 8)) << 8);
      v345 = v322 ^ v344 ^ v323 ^ v343 ^ v335;
      v346 = v323 ^ v343 ^ (__ROR4__(v345, 22) + (_DWORD)v1255 * __ROR4__(v345 + 1419157410, 27));
      v347 = v345 ^ (WORD1(v1242) * __ROR4__(HIDWORD(v1242) + v346, 9) - __ROR4__(v346, 30));
      v348 = v346 ^ (uAugend * (v347 - (_DWORD)v1255) - (v347 >> 13));
      v349 = v347 ^ (HIWORD(v1242) * __ROR4__(WORD1(v1242) ^ v348, 26) - __ROR4__(v348, 30));
      v350 = v348 ^ (HIDWORD(v1242) - (v349 ^ 0xAB69605E));
      v351 = v349 ^ (WORD1(v1242) * (v350 ^ (unsigned int)v1255)) ^ __ROR4__(v350, 6);
      v352 = v350 ^ (__ROR4__(v351, 30) + uAugend * __ROR4__(v351 + HIDWORD(v1242), 15));
      v353 = v351 ^ (HIWORD(v1242) * __ROR4__(v352 + 1419157410, 14) - __ROR4__(v352, 24));
      v354 = v352 ^ __ROR4__(v353, 10) ^ ((_DWORD)v1255 * __ROR4__(v353 ^ 0xAB69605E, 12));
      v355 = v353 ^ (v354 >> 10) ^ (WORD1(v1242) * (v354 ^ HIWORD(v1242)));
      v356 = v354 ^ (HIWORD(v1242) * (uAugend + __ROR4__(~v355, 5)));
      v357 = v355 ^ (v356 - HIWORD(v1242)) ^ 0xAB69605E;
      v358 = v356 ^ ((v357 >> 2) + (_DWORD)v1255 * __ROR4__(v357 ^ HIWORD(v1242), 30));
      v359 = v357 ^ (__ROR4__(v358, 25) + WORD1(v1242) * __ROR4__(v358 - HIDWORD(v1242), 6));
      v360 = v358 ^ (uAugend * (v359 ^ (unsigned int)v1255) + __ROR4__(v359, 9));
      v361 = v359 ^ (__ROR4__(v360, 25) + HIWORD(v1242) * __ROR4__(v360 ^ WORD1(v1242), 27));
      v362 = v360 ^ v361 ^ puResult[0];
      v363 = v361 ^ ((_DWORD)v1255 * (__ROR4__(v362, 3) - WORD1(v1242)));
      v364 = v362 ^ (uAugend * __ROR4__(v363 - HIDWORD(v1242), 1) - __ROR4__(v363, 6));
      v365 = v363 ^ (__ROR4__(v364, 18) + HIWORD(v1242) * __ROR4__(v364 - 1419157410, 29));
      v366 = v364 ^ ((_DWORD)v1255 * __ROR4__(v365 - 1419157410, 17) - __ROR4__(v365, 14));
      v367 = v365 ^ (v366 >> 3) ^ (WORD1(v1242) * (v366 ^ uAugend));
      v368 = v367 ^ HIDWORD(v1242);
      v322 = v339 ^ v367;
      v339 = v344;
      v369 = v366 ^ __ROR4__(v365 ^ (v366 >> 3) ^ (WORD1(v1242) * (v366 ^ uAugend)), 30) ^ (uAugend * __ROR4__(v368, 28));
      v335 = puResult[0];
      v323 = v338 ^ v369;
      v338 = v343;
      v336[3] = v323;
      v336[7] = v322;
      v336[2] = __ROR4__(v323, 8);
      v336[6] = __ROR4__(v322, 8);
      v336[1] = __ROR4__(v323, 16);
      v336[5] = __ROR4__(v322, 16);
      *v336 = __ROR4__(v323, 24);
      v336[4] = __ROR4__(v322, 24);
      v336 += 8;
      v337 = (LPCWSTR)((char *)v337 - 1);
    }
    while ( v337 );
    v76 = (int *)v1229;
    v321 = v1234;
    v83 = 0;
    v177 = v1259;
    v320 = v1254;
    v319 = ullAugend;
  }
  for ( jj = 0LL; jj < v319; ++jj )
  {
    v321 ^= v320[jj];
  }
  if ( v321 != *(_QWORD *)((char *)Src + v319) )
  {
    MemoryFree(v320);
    goto LABEL_442;
  }
  v167 = v1236;
  v1227 = 0;
  v1229 = (ULONGLONG)v76;
  uAugend = 0;
  kk = (ULONGLONG)v320;
  if ( (unsigned int)v319 < 4 )
  {
    goto LABEL_475;
  }
  v393 = RtlULongLongAdd((ULONGLONG)v320, 4uLL, &kk);
  if ( v393 < 0 || (v393 = RtlUIntAdd(0, v394, &uAugend), v393 < 0) )
  {
LABEL_511:
    v1227 = 0;
    v1238 = v395;
    v1229 = (ULONGLONG)v76;
    v1241 = v396;
    goto LABEL_512;
  }
  if ( (unsigned int)ullAugend - uAugend < (unsigned int)v397 )
  {
    goto LABEL_479;
  }
  LODWORD(dwBytes) = *(_DWORD *)kk;
  v393 = RtlULongLongAdd(kk, v397, &kk);
  if ( v393 < 0 )
  {
    goto LABEL_511;
  }
  v393 = RtlUIntAdd(uAugend, v398, &uAugend);
  if ( v393 < 0 )
  {
    goto LABEL_511;
  }
  if ( (unsigned int)ullAugend - uAugend < (unsigned int)dwBytes )
  {
    goto LABEL_479;
  }
  v393 = RtlUIntAdd(uAugend, dwBytes, &uAugend);
  if ( v393 < 0 )
  {
    goto LABEL_511;
  }
  if ( (unsigned __int64)v1254 + (unsigned int)ullAugend < kk + v399
    || (unsigned __int64)v1254 + (unsigned int)ullAugend - kk - v399 >= 8 )
  {
LABEL_479:
    v393 = STATUS_DATA_ERROR;
    goto LABEL_511;
  }
  LODWORD(v1242) = *(_DWORD *)v1254;
  pcchLength = 0LL;
  ullAugend = 0LL;
  v1236 = 0LL;
  LODWORD(v1243) = 0;
  if ( kk )
  {
    lpModuleName = (LPCWSTR)kk;
    v400 = RtlULongLongAdd(kk, (unsigned int)dwBytes, &pcchLength);
    v1241 = v401;
    v1229 = (ULONGLONG)v76;
    v393 = v400;
    v1238 = v402;
    v1227 = 0;
    if ( v400 >= 0 )
    {
      v403 = pcchLength;
      v404 = (ULONGLONG)lpModuleName;
      while ( v404 < v403 )
      {
        v393 = RtlULongLongAdd(v404, 4uLL, &ullAugend);
        if ( v393 < 0 )
        {
          goto LABEL_498;
        }
        if ( ullAugend > v406 )
        {
          goto LABEL_497;
        }
        v407 = *v405;
        puResult[0] = 0;
        v393 = RtlUIntAdd(4u, v407, puResult);
        if ( v393 < 0 )
        {
          goto LABEL_512;
        }
        v393 = RtlULongLongAdd(v408, puResult[0], &v1236);
        if ( v393 < 0 )
        {
          goto LABEL_498;
        }
        v404 = v1236;
        if ( v1236 > v403 )
        {
          goto LABEL_497;
        }
        LODWORD(v1243) = v1243 + 1;
      }
      if ( v404 == v403 )
      {
        goto LABEL_503;
      }
LABEL_497:
      v393 = STATUS_INVALID_PARAMETER;
      goto LABEL_512;
    }
LABEL_498:
    v409 = v1240;
  }
  else
  {
    v393 = 0;
    v1241 = v396;
    v1229 = (ULONGLONG)v76;
    v1238 = v395;
    v1227 = 0;
LABEL_503:
    v410 = 0LL;
    v411 = (unsigned int)dwBytes;
    pcchLength = 0LL;
    if ( (_DWORD)dwBytes )
    {
      v412 = GetProcessHeap();
      pcchLength = (size_t)HeapAlloc(v412, 8u, (unsigned int)dwBytes);
      v410 = (void *)pcchLength;
      if ( !pcchLength )
      {
        v393 = STATUS_NO_MEMORY;
        goto LABEL_512;
      }
      v393 = 0;
      v411 = (unsigned int)dwBytes;
    }
    if ( kk )
    {
      memcpy_0(v410, (const void *)kk, v411);
    }
    lpMem = (LPVOID)pcchLength;
    v409 = v1243;
    v1240 = v1243;
  }
  if ( v393 < 0 || (_DWORD)v1242 == v409 )
  {
    goto LABEL_512;
  }
LABEL_475:
  v393 = STATUS_DATA_ERROR;
LABEL_512:
  v77 = v393 | 0x10000000;
  LODWORD(dwBytes) = v77;
LABEL_445:
  if ( v167 )
  {
    goto LABEL_446;
  }
LABEL_447:
  if ( v177 )
  {
    v372 = (void *)*((_QWORD *)v177 + 1);
    if ( v372 )
    {
      v373 = GetProcessHeap();
      HeapFree(v373, 0, v372);
      *((_QWORD *)v177 + 1) = 0LL;
    }
    v374 = (void *)*((_QWORD *)v177 + 3);
    if ( v374 )
    {
      v375 = GetProcessHeap();
      HeapFree(v375, 0, v374);
      *((_QWORD *)v177 + 3) = 0LL;
    }
    v376 = (void *)*((_QWORD *)v177 + 5);
    if ( v376 )
    {
      v377 = GetProcessHeap();
      HeapFree(v377, 0, v376);
      *((_QWORD *)v177 + 5) = 0LL;
    }
    v378 = GetProcessHeap();
    HeapFree(v378, 0, v177);
  }
  v379 = v1238;
  if ( v1238 )
  {
    v380 = GetProcessHeap();
    HeapFree(v380, 0, v379);
  }
  v381 = (void *)v1241;
  if ( v1241 )
  {
    v382 = GetProcessHeap();
    HeapFree(v382, 0, v381);
  }
  v383 = v1247;
  if ( v1247 )
  {
    v384 = (void *)*((_QWORD *)v1247 + 1);
    if ( v384 )
    {
      v385 = GetProcessHeap();
      HeapFree(v385, 0, v384);
      v383[1] = 0LL;
    }
    v386 = (void *)v383[3];
    if ( v386 )
    {
      v387 = GetProcessHeap();
      HeapFree(v387, 0, v386);
      v383[3] = 0LL;
    }
    v388 = (void *)v383[5];
    if ( v388 )
    {
      v389 = GetProcessHeap();
      HeapFree(v389, 0, v388);
      v383[5] = 0LL;
    }
    v390 = GetProcessHeap();
    HeapFree(v390, 0, v383);
  }
  v391 = v1254;
  if ( v1254 )
  {
    v392 = GetProcessHeap();
    HeapFree(v392, 0, v391);
  }
  if ( v77 < 0 )
  {
    goto LABEL_247;
  }
  if ( !v1240 )
  {
    v77 = -1073425151;
    LODWORD(dwBytes) = -1073425151;
LABEL_472:
    v75 = v1237;
LABEL_473:
    v82 = (_OWORD *)v1246;
    goto LABEL_112;
  }
  v413 = lpMem;
  if ( !lpMem )
  {
    goto LABEL_545;
  }
  pcchLength = (size_t)lpMem;
  LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)lpMem, 4uLL, &pcchLength);
  v1229 = (ULONGLONG)v76;
  v77 = dwBytes;
  lpMem = v413;
  v1227 = 0;
  if ( (dwBytes & 0x80000000) != 0LL )
  {
LABEL_561:
    v82 = (_OWORD *)v1246;
    goto LABEL_610;
  }
  v417 = (signed int *)pcchLength;
  if ( !*v413 )
  {
    v417 = 0LL;
  }
  if ( *v413 != v416 )
  {
    goto LABEL_559;
  }
  v77 = *v417;
  LODWORD(dwBytes) = v77;
  if ( v77 == -805306333 )
  {
    v418 = -2147024774;
    v1233 = -2147024774;
  }
  else
  {
    v1233 = v77;
    v418 = v77;
    if ( v77 != -2147024774 && v77 < 0 )
    {
      goto LABEL_472;
    }
  }
  v1229 = (ULONGLONG)v76;
  v1227 = 0;
  if ( v415 != 6 )
  {
    goto LABEL_526;
  }
  kk = v414;
  v419 = 0;
  lpMem = v413;
  while ( !v419 )
  {
    LODWORD(dwBytes) = RtlULongLongAdd(v414, 4uLL, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_541;
    }
    LODWORD(dwBytes) = RtlULongLongAdd(kk, v420, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_541;
    }
    v414 = kk;
    v419 = v421 + 1;
  }
  LODWORD(dwBytes) = RtlULongLongAdd(v414, 4uLL, &kk);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    v423 = (const WCHAR **)kk;
    if ( !v422 )
    {
      v423 = 0LL;
    }
    goto LABEL_543;
  }
LABEL_541:
  if ( v77 < 0 )
  {
    goto LABEL_561;
  }
  v423 = 0LL;
  v422 = 0;
LABEL_543:
  if ( v422 != 8 )
  {
    goto LABEL_559;
  }
  v1233 = v418;
  v1229 = (ULONGLONG)v76;
  lpMem = v413;
  v1227 = 0;
  if ( !v413 )
  {
LABEL_545:
    v77 = -1073741811;
LABEL_560:
    LODWORD(dwBytes) = v77;
    goto LABEL_561;
  }
  v424 = *v423;
  v425 = (ULONGLONG)v413;
  kk = (ULONGLONG)v413;
  v426 = 0;
  lpModuleName = v424;
  while ( v426 < 2 )
  {
    LODWORD(dwBytes) = RtlULongLongAdd(v425, 4uLL, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL
      || (LODWORD(dwBytes) = RtlULongLongAdd(kk, v427, &kk), v77 = dwBytes, (dwBytes & 0x80000000) != 0LL) )
    {
      v430 = 4;
      goto LABEL_556;
    }
    v425 = kk;
    v426 = v428 + 1;
  }
  LODWORD(dwBytes) = RtlULongLongAdd(v425, 4uLL, &kk);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    v431 = (int *)kk;
    if ( !v429 )
    {
      v431 = 0LL;
    }
    goto LABEL_558;
  }
LABEL_556:
  if ( v77 < 0 )
  {
    goto LABEL_561;
  }
  v431 = 0LL;
  v429 = 0;
LABEL_558:
  if ( v429 != v430 )
  {
LABEL_559:
    v77 = -1073741789;
    goto LABEL_560;
  }
  v1229 = (ULONGLONG)v76;
  lpMem = v413;
  v1227 = 0;
  v432 = (ULONGLONG)v413;
  v433 = *v431;
  for ( kk = (ULONGLONG)v413; ; v432 = kk )
  {
    v434 = RtlULongLongAdd(v432, 4uLL, &kk);
    LODWORD(dwBytes) = v434;
    v77 = v434;
    if ( v437 >= 3 )
    {
      break;
    }
    if ( v434 < 0 )
    {
      goto LABEL_561;
    }
    LODWORD(dwBytes) = RtlULongLongAdd(kk, v436, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_561;
    }
  }
  if ( v434 < 0 )
  {
    goto LABEL_561;
  }
  if ( v436 )
  {
    pcchLength = kk;
  }
  else
  {
    pcchLength = 0LL;
  }
  v438 = (ULONGLONG)v413;
  v439 = 0;
  kk = (ULONGLONG)v413;
  while ( v439 < (unsigned int)v435 )
  {
    LODWORD(dwBytes) = RtlULongLongAdd(v438, v435, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_580;
    }
    LODWORD(dwBytes) = RtlULongLongAdd(kk, *v440, &kk);
    v77 = dwBytes;
    if ( (dwBytes & 0x80000000) != 0LL )
    {
      goto LABEL_580;
    }
    v438 = kk;
    v435 = 4LL;
    v439 = v441 + 1;
  }
  LODWORD(dwBytes) = RtlULongLongAdd(v438, v435, &kk);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    v443 = (UINT *)kk;
    if ( !v442 )
    {
      v443 = 0LL;
    }
    goto LABEL_582;
  }
LABEL_580:
  if ( v77 < 0 )
  {
    goto LABEL_528;
  }
  v443 = 0LL;
  v442 = 0;
LABEL_582:
  if ( v442 != 4 )
  {
    goto LABEL_595;
  }
  v1229 = (ULONGLONG)v76;
  lpMem = v413;
  v1227 = 0;
  v444 = v413;
  puResult[0] = *v443;
  v445 = 0;
  kk = (ULONGLONG)v413;
  while ( v445 < 5 )
  {
    v446 = *v444;
    v77 = RtlULongLongAdd((ULONGLONG)v444, 4uLL, &kk);
    if ( v77 < 0 )
    {
      goto LABEL_592;
    }
    v77 = RtlULongLongAdd(kk, v446, &kk);
    if ( v77 < 0 )
    {
      goto LABEL_592;
    }
    v444 = (unsigned int *)kk;
    v445 = v448 + 1;
  }
  LODWORD(dwBytes) = RtlULongLongAdd((ULONGLONG)v444, 4uLL, &kk);
  v77 = dwBytes;
  if ( (dwBytes & 0x80000000) == 0LL )
  {
    v450 = (int *)kk;
    if ( !v449 )
    {
      v450 = 0LL;
    }
    goto LABEL_594;
  }
LABEL_592:
  if ( v77 < 0 )
  {
    goto LABEL_527;
  }
  LODWORD(dwBytes) = v77;
  v450 = 0LL;
  v449 = 0;
LABEL_594:
  if ( v449 != 4 )
  {
LABEL_595:
    v77 = -1073741789;
LABEL_527:
    LODWORD(dwBytes) = v77;
LABEL_528:
    v75 = v1237;
    goto LABEL_473;
  }
  if ( (LPCWSTR)v1253 != lpModuleName )
  {
LABEL_526:
    v77 = -1073425151;
    goto LABEL_527;
  }
  v75 = *v450;
  if ( puResult[0] > 4 || (unsigned int)v447 > 4 )
  {
    v77 = -2147024774;
    v1227 = v433;
    LODWORD(dwBytes) = -2147024774;
    v83 = v433;
    goto LABEL_473;
  }
  memcpy_0((void *)v1264, (const void *)pcchLength, v447);
  v83 = v433;
  v1227 = v433;
  v82 = (_OWORD *)v1246;
LABEL_612:
  if ( v1233 )
  {
    v77 = v1233;
    LODWORD(dwBytes) = v1233;
  }
LABEL_112:
  *(_QWORD *)uAddend = 0LL;
  lpModuleName = *(LPCWSTR *)&uAddend[2];
  if ( *(_QWORD *)&uAddend[2] )
  {
    v97 = GetProcessHeap();
    HeapFree(v97, 0, (LPVOID)lpModuleName);
    *(_QWORD *)&uAddend[2] = 0LL;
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
  v100 = v1239;
  if ( v1239 )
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
    v1257 = 0LL;
    ModuleFileNameW = GetModuleFileNameW((HMODULE)&_ImageBase, Filename, 0x104u);
    if ( !ModuleFileNameW || ModuleFileNameW == 260 && GetLastError() == 122 )
    {
      goto LABEL_1231;
    }
    kk = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(0LL, 0LL, 1027LL);
    if ( !kk )
    {
      GetLastError();
LABEL_1231:
      SH<void *,SH_HANDLE>::Reset(&v1257);
      v1229 = 0LL;
      *(_OWORD *)v1263 = 0LL;
      Size = 0LL;
      v913 = GetProcessHeap();
      v914 = HeapAlloc(v913, 8u, 0xA0uLL);
      v915 = 0LL;
      kk = (ULONGLONG)v914;
      v916 = v914;
      if ( !v914 )
      {
LABEL_1232:
        v917 = (void *)v1229;
LABEL_1274:
        v945 = (_DWORD *)Size;
LABEL_1275:
        *(_QWORD *)v1263 = 0LL;
        v946 = *(void **)&v1263[2];
        if ( *(_QWORD *)&v1263[2] )
        {
          v947 = GetProcessHeap();
          HeapFree(v947, 0, v946);
          *(_QWORD *)&v1263[2] = 0LL;
        }
        if ( v945 )
        {
          v948 = GetProcessHeap();
          HeapFree(v948, 0, v945);
        }
        if ( v915 )
        {
          v949 = GetProcessHeap();
          HeapFree(v949, 0, v915);
        }
        if ( v917 )
        {
          v950 = GetProcessHeap();
          HeapFree(v950, 0, v917);
        }
        goto LABEL_1603;
      }
      *v914 = xmmword_1400DFA70;
      v914[1] = xmmword_1400DFA80;
      v914[2] = xmmword_1400DFA90;
      v914[3] = xmmword_1400DFAA0;
      v914[4] = xmmword_1400DFAB0;
      v914[5] = xmmword_1400DFAC0;
      v914[6] = xmmword_1400DFAD0;
      v914[7] = xmmword_1400DFAE0;
      v914[8] = xmmword_1400DFAF0;
      v914[9] = xmmword_1400DFB00;
      v918 = GetProcessHeap();
      v919 = HeapAlloc(v918, 8u, 8uLL);
      lpMem = v919;
      if ( !v919 )
      {
        v915 = v916;
        goto LABEL_1232;
      }
      *v919 = qword_1400DF9B0;
      v1257 = (LPVOID)__rdtsc();
      v1231 = 0;
      if ( RtlUIntAdd(4u, 4u, &v1231) >= 0 )
      {
        puResult[0] = 0;
        if ( RtlUIntAdd(v920, 0xA0u, puResult) >= 0 && v1231 + puResult[0] >= v1231 )
        {
          v1231 = 0;
          if ( RtlUIntAdd(4u, 8u, &v1231) >= 0 )
          {
            v925 = v924 + v1231;
            if ( v924 + v1231 >= v924 )
            {
              v1231 = 0;
              if ( RtlUIntAdd(v923, v922, &v1231) >= 0 && v925 + v1231 >= v925 )
              {
                v1263[1] = v925 + v1231;
                v926 = v925 + v1231;
                v927 = GetProcessHeap();
                v928 = (const WCHAR *)HeapAlloc(v927, 8u, v926);
                if ( !v928 )
                {
LABEL_1243:
                  v917 = lpMem;
LABEL_1244:
                  v915 = v916;
                  goto LABEL_1274;
                }
                *(_QWORD *)&v1263[2] = v928;
                LODWORD(v1266) = 0;
                v1265 = 0LL;
                v1263[0] = 0;
                lpModuleName = v928;
                puResult[0] = 0;
                if ( RtlULongLongAdd((ULONGLONG)v928, 4uLL, &v1266) >= 0 )
                {
                  if ( (unsigned __int64)(v930 + 2) > *(_QWORD *)&v1263[2] + (unsigned __int64)v1263[1] )
                  {
                    goto LABEL_1247;
                  }
                  v931 = (_DWORD *)v1266;
                  *v930 = v929;
                  *v931 = v929;
                  v932 = 0;
                  v933 = *(WCHAR **)&v1263[2];
                  v934 = v1263[0] + 1;
                  LODWORD(v1266) = 0;
                  ++v1263[0];
                  v1265 = 0LL;
                  Src = *(LPVOID *)&v1263[2];
                  if ( !*(_QWORD *)&v1263[2] )
                  {
                    v1231 = 0;
                    if ( RtlUIntAdd(4u, 0xA0u, &v1231) < 0 || RtlUIntAdd(v1263[1], v1231, &v1263[1]) < 0 )
                    {
LABEL_1247:
                      v915 = v916;
LABEL_1248:
                      v917 = v921;
                      goto LABEL_1274;
                    }
LABEL_1261:
                    v938 = *(WCHAR **)&v1263[2];
                    v939 = v1263[0] + 1;
                    LODWORD(v1266) = 0;
                    ++v1263[0];
                    v1265 = 0LL;
                    Src = *(LPVOID *)&v1263[2];
                    if ( *(_QWORD *)&v1263[2] )
                    {
                      v941 = 0;
                      lpModuleName = *(LPCWSTR *)&v1263[2];
                      while ( v941 < v939 )
                      {
                        v942 = *(_DWORD *)v938;
                        v1231 = 0;
                        v915 = v916;
                        if ( RtlUIntAdd(4u, v942, &v1231) < 0
                          || RtlULongLongAdd((ULONGLONG)Src, v1231, (ULONGLONG *)&lpModuleName) < 0 )
                        {
                          goto LABEL_1273;
                        }
                        v938 = (WCHAR *)lpModuleName;
                        v941 = v944 + 1;
                        v939 = v1263[0];
                        Src = (LPVOID)lpModuleName;
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v938, 4uLL, &v1266) < 0
                        || (unsigned __int64)(v938 + 6) > *(_QWORD *)&v1263[2] + (unsigned __int64)v1263[1] )
                      {
                        goto LABEL_1272;
                      }
                      v951 = (_QWORD *)v1266;
                      *(_DWORD *)v938 = 8;
                      *v951 = *v943;
                      v940 = v1263[0] + 1;
                      LODWORD(v938) = 0;
                    }
                    else
                    {
                      v1231 = 0;
                      if ( RtlUIntAdd(v935, 8u, &v1231) < 0 || RtlUIntAdd(v1263[1], v1231, &v1263[1]) < 0 )
                      {
                        goto LABEL_1247;
                      }
                      v940 = v1263[0] + 1;
                    }
                    v952 = *(LPCWSTR *)&v1263[2];
                    LODWORD(v1266) = 0;
                    v1265 = 0LL;
                    v1263[0] = v940;
                    if ( *(_QWORD *)&v1263[2] )
                    {
                      lpModuleName = *(LPCWSTR *)&v1263[2];
                      v955 = (unsigned int)v938;
                      while ( 1 )
                      {
                        puResult[0] = v955;
                        if ( v955 >= v940 )
                        {
                          break;
                        }
                        v956 = *(_DWORD *)v952;
                        v1231 = (unsigned int)v938;
                        v915 = v916;
                        if ( RtlUIntAdd(4u, v956, &v1231) < 0
                          || RtlULongLongAdd(v957, v1231, (ULONGLONG *)&lpModuleName) < 0 )
                        {
                          goto LABEL_1273;
                        }
                        v952 = lpModuleName;
                        v955 = puResult[0] + 1;
                        v940 = v1263[0];
                        LODWORD(v938) = 0;
                      }
                      if ( RtlULongLongAdd((ULONGLONG)v952, 4uLL, &v1266) < 0
                        || (unsigned __int64)(v958 + 3) > *(_QWORD *)&v1263[2] + (unsigned __int64)v1263[1] )
                      {
                        goto LABEL_1272;
                      }
                      v959 = (_QWORD *)v1266;
                      v960 = v1257;
                      *v958 = 8;
                      *v959 = v960;
                    }
                    else
                    {
                      v1231 = (unsigned int)v938;
                      if ( RtlUIntAdd(4u, 8u, &v1231) < 0 || RtlUIntAdd(v1263[1], v1231, &v1263[1]) < 0 )
                      {
                        goto LABEL_1272;
                      }
                      v954 = v953 + 4;
                    }
                    ++v1263[0];
                    v1231 = (unsigned int)v938;
                    if ( RtlUIntAdd(4u, v954, &v1231) >= 0 )
                    {
                      puResult[0] = v1231;
                      v1231 = (unsigned int)v938;
                      if ( RtlUIntAdd(v961, v961 + 4, &v1231) >= 0 && RtlUIntAdd(v962, v1231, puResult) >= 0 )
                      {
                        v963 = puResult[0];
                        v1246 = 0LL;
                        uAugend = puResult[0];
                        v1257 = (LPVOID)__rdtsc();
                        LODWORD(v1243) = 0;
                        v1269 = 8;
                        v964 = RtlUIntAdd(8u, v1263[1], &v1269);
                        if ( v964 < 0 )
                        {
                          uAugend = v963;
                          v973 = 0;
                          goto LABEL_1308;
                        }
                        v966 = (v1269 + 7) & 0xFFFFFFF8;
                        if ( v966 >= v1269 )
                        {
                          v1269 = (v1269 + 7) & 0xFFFFFFF8;
                          v967 = v966;
                          v968 = GetProcessHeap();
                          v969 = (WCHAR *)HeapAlloc(v968, 8u, v967);
                          v1265 = v969;
                          v970 = v969;
                          if ( !v969 )
                          {
                            goto LABEL_1243;
                          }
                          ullAugend = (size_t)v969;
                          *(_DWORD *)v969 = v1263[0];
                          puResult[0] = RtlULongLongAdd((ULONGLONG)v969, 4uLL, &ullAugend);
                          if ( (puResult[0] & 0x80000000) == 0 )
                          {
                            v972 = ullAugend;
                            *(_DWORD *)ullAugend = v1263[1];
                            puResult[0] = RtlULongLongAdd(v972, v971, &ullAugend);
                            if ( (puResult[0] & 0x80000000) == 0 )
                            {
                              *(_QWORD *)((char *)v970 + v1269 - 8) = v1257;
                              memcpy_0((void *)ullAugend, *(const void **)&v1263[2], v1263[1]);
                              v973 = v1269;
                              v965 = (ULONGLONG)v970;
                              v964 = puResult[0];
                              LODWORD(v1243) = v1269;
                              v1246 = (ULONGLONG)v970;
LABEL_1308:
                              v1229 = (ULONGLONG)v76;
LABEL_1309:
                              v975 = v964 | 0x10000000;
                              LODWORD(v1255) = 0;
                              v976 = 0LL;
                              v1247 = 0LL;
                              v977 = 0LL;
                              v1242 = 0LL;
                              v1239 = 0LL;
                              v1241 = 0LL;
                              if ( v975 < 0 )
                              {
                                v1043 = (void *)v1246;
                                goto LABEL_1560;
                              }
                              if ( !v965 )
                              {
                                v917 = lpMem;
                                v915 = (void *)kk;
                                goto LABEL_1274;
                              }
                              if ( !v973
                                || (ullAugend = v973,
                                    pcchLength = v973 + 8LL,
                                    (v1261 = WlSecureDesktop_midl_user_allocate(pcchLength)) == 0LL) )
                              {
                                v1043 = (void *)v1246;
                                v1055 = (void *)v1241;
                                v1251 = -805306367;
                                goto LABEL_1563;
                              }
                              v978 = 0;
                              v979 = 0LL;
                              v1260 = 0LL;
                              v1234 = 0;
                              if ( (_DWORD)v1243 )
                              {
                                do
                                {
                                  v978 ^= *(_BYTE *)(v979 + v1246);
                                  ++v979;
                                }
                                while ( v979 < ullAugend );
                                v1234 = v978;
                              }
                              v980 = v1261;
                              lpModuleName = (LPCWSTR)v1261;
                              v1243 = 0xC81ECB17B1B54A58uLL;
                              v981 = (unsigned __int8 *)v1246;
                              v982 = ullAugend & 7;
                              if ( (ullAugend & 7) != 0 )
                              {
                                v983 = 0;
                                v1233 = 0;
                                v1240 = 0;
                                v984 = 0;
                                do
                                {
                                  v985 = *v981++;
                                  v1231 = 8 * v983;
                                  if ( v983 >= 4 )
                                  {
                                    v986 = (v985 << (56 - v1231)) | v1240;
                                    v1240 = v986;
                                  }
                                  else
                                  {
                                    v986 = v1240;
                                    v984 |= v985 << (24 - v1231);
                                  }
                                  ++v983;
                                }
                                while ( (int)v983 < (int)v982 );
                                v83 = v1227;
                                v1233 = v984;
                                v987 = v984 ^ 0xB17A307A;
                                LODWORD(v1236) = 0;
                                v988 = v986 ^ 0x42F6B18D;
                                v989 = v984 ^ 0xB17A307A;
                                if ( (ullAugend & 7) != 0 )
                                {
                                  v990 = v1236;
                                  v991 = v988;
                                  do
                                  {
                                    v1257 = v980 + 1;
                                    if ( v990 >= 4 )
                                    {
                                      v991 = __ROR4__(v991, 24);
                                      v992 = v991;
                                    }
                                    else
                                    {
                                      v989 = __ROR4__(v989, 24);
                                      v992 = v989;
                                    }
                                    *v980 = v992;
                                    ++v990;
                                    v980 = v1257;
                                  }
                                  while ( (int)v990 < (int)v982 );
                                  lpModuleName = (LPCWSTR)v1257;
                                  v83 = v1227;
                                  v976 = 0LL;
                                }
                                if ( v982 <= 4 )
                                {
                                  v993 = 0;
                                  if ( v982 < 4 )
                                  {
                                    v987 = v987 >> (32 - 8 * v982) << (32 - 8 * v982);
                                  }
                                }
                                else
                                {
                                  v993 = v988 >> (64 - 8 * v982) << (64 - 8 * v982);
                                }
                              }
                              else
                              {
                                v987 = 0;
                                v1233 = 0;
                                v993 = -1;
                                v1240 = 0;
                              }
                              v994 = ullAugend;
                              if ( ullAugend >> 3 )
                              {
                                v995 = WORD2(v1243);
                                v996 = (WCHAR *)lpModuleName;
                                v997 = v1240;
                                v998 = v1233;
                                LODWORD(v1236) = WORD1(v1243);
                                v999 = ullAugend >> 3;
                                do
                                {
                                  v1000 = v981[3] | ((v981[2] | (((*v981 << 8) | v981[1]) << 8)) << 8);
                                  v1001 = v981[7] | ((v981[6] | ((v981[5] | (v981[4] << 8)) << 8)) << 8);
                                  v1257 = v981 + 8;
                                  v1002 = v993 ^ v1001;
                                  v1003 = (v993 ^ v1001) - 19032;
                                  v1004 = __ROR4__(v987 ^ v1000 ^ v1003, 15);
                                  v1005 = v987 ^ v1000 ^ HIDWORD(v1243) ^ v1003;
                                  v1006 = v1002 ^ (__ROR4__(v1005, 7) + WORD1(v1243) * v1004);
                                  v1007 = v1005 ^ (v995 * __ROR4__(v1006 - 1313519016, 9) - __ROR4__(v1006, 10));
                                  v1008 = v1006 ^ (__ROR4__(v1007, 27) + HIWORD(v1243) * __ROR4__(v1007 ^ v995, 28));
                                  v1009 = v1007 ^ (HIDWORD(v1243) - (v1008 ^ 0xB1B54A58));
                                  v1010 = v1008 ^ (WORD1(v1243) * (v1009 - 19032) - (v1009 >> 6));
                                  v1011 = v1009 ^ (19032 * (v995 ^ __ROR4__(v1010, 15)));
                                  v1012 = v1010 ^ (v995 * (HIWORD(v1243) + __ROR4__(~v1011, 3)));
                                  v1013 = v1011 ^ (v1012 - HIDWORD(v1243) - 19032);
                                  v1014 = v1012 ^ (v1236 * (HIWORD(v1243) ^ v1013)) ^ __ROR4__(v1013, 10);
                                  v1015 = v1013 ^ __ROR4__(v1014, 3) ^ (v995 * __ROR4__(v1014 ^ 0x4A58, 26));
                                  v1016 = v1014 ^ (19032 * (__ROR4__(v1015, 15) - HIWORD(v1243)));
                                  v1017 = v1015 ^ (19032 * (HIWORD(v1243) ^ v1016)) ^ ((v1016 ^ (v1016 >> 14)) >> 1) ^ (19032 * __ROR4__(v1016 - v995, 29));
                                  v1018 = v1016 ^ (WORD1(v1243) * (v1017 - v995) - (v1017 >> 13));
                                  v1019 = v1017 ^ __ROR4__(v1018, 11) ^ (v995 * __ROR4__(-1313519016 - v1018, 9));
                                  v1020 = v1018 ^ (v1019 + 1313519016 - HIWORD(v1243));
                                  v1021 = v1019 ^ (19032 * (v1020 ^ WORD1(v1243)) - __ROR4__(v1020, 7));
                                  v1022 = v1020 ^ (WORD1(v1243) * __ROR4__(v1021 ^ HIWORD(v1243), 28)
                                                 - __ROR4__(v1021, 16));
                                  v1023 = v1021 ^ (__ROR4__(v1022, 4) + v995 * __ROR4__(-1313519016 - v1022, 10));
                                  v1024 = v1022 ^ __ROR4__(v1023, 9) ^ (HIWORD(v1243) * __ROR4__(v1023 + 1313519016, 4));
                                  v1025 = v1023 ^ (19032 * __ROR4__(v1024 ^ HIDWORD(v1243), 24) - __ROR4__(v1024, 30));
                                  v1026 = v1024 ^ (WORD1(v1243) * __ROR4__(HIDWORD(v1243) - v1025, 11)
                                                 - __ROR4__(v1025, 12));
                                  v981 = (unsigned __int8 *)v1257;
                                  v1027 = v1025 ^ (v1026 >> 8) ^ (v995 * (v1026 ^ WORD1(v1243)));
                                  v1028 = v1027 ^ v998;
                                  v993 = v1027 ^ v1026 ^ HIDWORD(v1243) ^ v997 ^ 0xB1B54A58;
                                  LODWORD(v1238) = v1028;
                                  v987 = v1028;
                                  v997 = v1001;
                                  *((_BYTE *)v996 + 3) = v1028;
                                  *((_BYTE *)v996 + 7) = v993;
                                  *((_BYTE *)v996 + 2) = __ROR4__(v1028, 8);
                                  *((_BYTE *)v996 + 6) = __ROR4__(v993, 8);
                                  *((_BYTE *)v996 + 1) = __ROR4__(v1028, 16);
                                  *((_BYTE *)v996 + 5) = __ROR4__(v993, 16);
                                  LOBYTE(v1011) = __ROR4__(v1028, 24);
                                  v998 = v1000;
                                  *(_BYTE *)v996 = v1011;
                                  *((_BYTE *)v996 + 4) = __ROR4__(v993, 24);
                                  v996 += 4;
                                  --v999;
                                }
                                while ( v999 );
                                v977 = (unsigned int *)v1242;
                                v76 = (int *)v1229;
                                v976 = (unsigned int *)v1242;
                                v978 = v1234;
                                v77 = dwBytes;
                                v83 = v1227;
                                v994 = ullAugend;
                              }
                              *(_QWORD *)((char *)v1261 + v994) = v978;
                              v1029 = GetProcessHeap();
                              v1030 = (unsigned int *)HeapAlloc(v1029, 8u, 0x30uLL);
                              if ( !v1030 )
                              {
                                v1233 = -1073741801;
                                goto LABEL_1354;
                              }
                              *v1030 = pcchLength;
                              v1031 = GetProcessHeap();
                              v1032 = HeapAlloc(v1031, 8u, (unsigned int)pcchLength);
                              if ( !v1032 )
                              {
                                goto LABEL_1344;
                              }
                              *((_QWORD *)v1030 + 1) = v1032;
                              memcpy_0(v1032, v1261, (unsigned int)pcchLength);
                              v1030[4] = 160;
                              v1033 = GetProcessHeap();
                              v1034 = HeapAlloc(v1033, 8u, 0xA0uLL);
                              if ( !v1034 )
                              {
                                goto LABEL_1344;
                              }
                              *((_QWORD *)v1030 + 3) = v1034;
                              *v1034 = xmmword_1400DF9C0;
                              v1034[1] = xmmword_1400DF9D0;
                              v1034[2] = xmmword_1400DF9E0;
                              v1034[3] = xmmword_1400DF9F0;
                              v1034[4] = xmmword_1400DFA00;
                              v1034[5] = xmmword_1400DFA10;
                              v1034[6] = xmmword_1400DFA20;
                              v1034[7] = xmmword_1400DFA30;
                              v1034[8] = xmmword_1400DFA40;
                              v1034[9] = xmmword_1400DFA50;
                              v1030[8] = 8;
                              v1035 = GetProcessHeap();
                              v1036 = HeapAlloc(v1035, 8u, 8uLL);
                              if ( v1036 )
                              {
                                *((_QWORD *)v1030 + 5) = v1036;
                                *v1036 = qword_1400DFA60;
                                v1233 = 0;
                                v1042 = v1030;
                              }
                              else
                              {
LABEL_1344:
                                v1037 = (void *)*((_QWORD *)v1030 + 1);
                                v1233 = -1073741801;
                                v1257 = v1037;
                                if ( v1037 )
                                {
                                  v1038 = GetProcessHeap();
                                  HeapFree(v1038, 0, v1257);
                                  *((_QWORD *)v1030 + 1) = 0LL;
                                }
                                v1257 = (LPVOID)*((_QWORD *)v1030 + 3);
                                if ( v1257 )
                                {
                                  v1039 = GetProcessHeap();
                                  HeapFree(v1039, 0, v1257);
                                  *((_QWORD *)v1030 + 3) = 0LL;
                                }
                                v1257 = (LPVOID)*((_QWORD *)v1030 + 5);
                                if ( v1257 )
                                {
                                  v1040 = GetProcessHeap();
                                  HeapFree(v1040, 0, v1257);
                                  *((_QWORD *)v1030 + 5) = 0LL;
                                }
                                v1041 = GetProcessHeap();
                                HeapFree(v1041, 0, v1030);
                                if ( (v1233 & 0x80000000) != 0 )
                                {
LABEL_1354:
                                  v1043 = (void *)v1246;
                                  *(_QWORD *)puResult = v976;
                                  v1044 = GetProcessHeap();
                                  HeapFree(v1044, 0, v1261);
                                  v1045 = v1260;
                                  if ( v1260 )
                                  {
                                    v1257 = (LPVOID)*((_QWORD *)v1260 + 1);
                                    if ( v1257 )
                                    {
                                      v1046 = GetProcessHeap();
                                      HeapFree(v1046, 0, v1257);
                                      v1045 = v1260;
                                      *((_QWORD *)v1260 + 1) = 0LL;
                                    }
                                    v1257 = (LPVOID)*((_QWORD *)v1045 + 3);
                                    if ( v1257 )
                                    {
                                      v1047 = GetProcessHeap();
                                      HeapFree(v1047, 0, v1257);
                                      v1045 = v1260;
                                      *((_QWORD *)v1260 + 3) = 0LL;
                                    }
                                    v1257 = (LPVOID)*((_QWORD *)v1045 + 5);
                                    if ( v1257 )
                                    {
                                      v1048 = GetProcessHeap();
                                      HeapFree(v1048, 0, v1257);
                                      *((_QWORD *)v1260 + 5) = 0LL;
                                    }
                                    v1049 = GetProcessHeap();
                                    HeapFree(v1049, 0, v1260);
                                  }
                                  else
                                  {
                                    *(_QWORD *)puResult = v976;
                                  }
                                  v1050 = v1233 | 0x10000000;
                                  if ( (v1233 & 0x80000000) != 0 )
                                  {
                                    goto LABEL_1557;
                                  }
                                  v1240 = 0;
                                  v1233 = 4;
                                  v1237 = RtlUIntAdd(4u, *v976, &v1233);
                                  if ( (v1237 & 0x80000000) == 0 )
                                  {
                                    v1237 = RtlUIntAdd(v1233, v1051, &v1233);
                                    if ( (v1237 & 0x80000000) == 0 )
                                    {
                                      v1237 = RtlUIntAdd(v1233, v976[4], &v1233);
                                      if ( (v1237 & 0x80000000) == 0 )
                                      {
                                        v1237 = RtlUIntAdd(v1233, 4u, &v1233);
                                        if ( (v1237 & 0x80000000) == 0 )
                                        {
                                          v1237 = RtlUIntAdd(v1233, v976[8], &v1233);
                                          if ( (v1237 & 0x80000000) == 0 )
                                          {
                                            v1052 = v1233;
                                            v1053 = GetProcessHeap();
                                            v1054 = (WCHAR *)HeapAlloc(v1053, 8u, v1052);
                                            v976 = *(unsigned int **)puResult;
                                            lpModuleName = v1054;
                                            if ( !v1054 )
                                            {
                                              v1055 = 0LL;
                                              goto LABEL_1562;
                                            }
                                            *(_DWORD *)v1054 = **(_DWORD **)puResult;
                                            v1246 = (ULONGLONG)v1054;
                                            v1237 = RtlULongLongAdd((ULONGLONG)v1054, 4uLL, &v1246);
                                            if ( (v1237 & 0x80000000) == 0 )
                                            {
                                              memcpy_0((void *)v1246, *((const void **)v976 + 1), *v976);
                                              v1237 = RtlULongLongAdd(v1246, *v976, &v1246);
                                              if ( (v1237 & 0x80000000) == 0 )
                                              {
                                                v1056 = v1246;
                                                *(_DWORD *)v1246 = v976[4];
                                                v1237 = RtlULongLongAdd(v1056, 4uLL, &v1246);
                                                if ( (v1237 & 0x80000000) == 0 )
                                                {
                                                  memcpy_0((void *)v1246, *((const void **)v976 + 3), v976[4]);
                                                  v1237 = RtlULongLongAdd(v1246, v976[4], &v1246);
                                                  if ( (v1237 & 0x80000000) == 0 )
                                                  {
                                                    v1057 = v1246;
                                                    *(_DWORD *)v1246 = v976[8];
                                                    v1237 = RtlULongLongAdd(v1057, 4uLL, &v1246);
                                                    if ( (v1237 & 0x80000000) == 0 )
                                                    {
                                                      memcpy_0((void *)v1246, *((const void **)v976 + 5), v976[8]);
                                                      v1058 = RtlULongLongAdd(v1246, v976[8], &v1246);
                                                      v1237 = v1058;
                                                      if ( v1058 >= 0 )
                                                      {
                                                        v1247 = (LPVOID)lpModuleName;
                                                        v1240 = v1233;
                                                        goto LABEL_1380;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            v1059 = GetProcessHeap();
                                            HeapFree(v1059, 0, (LPVOID)lpModuleName);
                                          }
                                        }
                                      }
                                    }
                                  }
                                  v1058 = v1237;
LABEL_1380:
                                  v1050 = v1058 | 0x10000000;
                                  if ( v1050 >= 0 )
                                  {
                                    v1274 = 8;
                                    v1060 = RtlUIntAdd(8u, uAugend, &v1274) | 0x10000000;
                                    if ( v1060 < 0 )
                                    {
LABEL_1384:
                                      v975 = v1060;
LABEL_1560:
                                      v1251 = v975;
                                      goto LABEL_1561;
                                    }
                                    v1061 = ((unsigned __int64)v1274 + 7) >> 3;
                                    if ( 8 * (int)v1061 < v1274 )
                                    {
                                      v1060 = STATUS_INTEGER_OVERFLOW;
                                      goto LABEL_1384;
                                    }
                                    v1279 = 8 * v1061;
                                    v1060 = RtlUIntAdd(8 * v1061, 8u, &v1279);
                                    if ( v1060 < 0 )
                                    {
                                      goto LABEL_1384;
                                    }
                                    v1064 = *(_DWORD **)&v1263[2];
                                    v1247 = v1063;
                                    v1229 = (ULONGLONG)v76;
                                    v1246 = (ULONGLONG)v1043;
                                    *(_QWORD *)puResult = v976;
                                    if ( !*(_QWORD *)&v1263[2] )
                                    {
                                      goto LABEL_1387;
                                    }
                                    *(_QWORD *)puResult = v976;
                                    v1246 = (ULONGLONG)v1043;
                                    v1229 = (ULONGLONG)v76;
                                    v1247 = v1063;
                                    v1240 = v1062;
                                    if ( v1263[0] <= 1 )
                                    {
                                      goto LABEL_1387;
                                    }
                                    ullAugend = *(_QWORD *)&v1263[2];
                                    v1069 = 4LL;
                                    for ( mm = 0; ; mm = v1231 + 1 )
                                    {
                                      v1231 = mm;
                                      if ( mm )
                                      {
                                        break;
                                      }
                                      v1065 = RtlULongLongAdd((ULONGLONG)v1064, v1069, &ullAugend);
                                      if ( v1065 < 0 )
                                      {
                                        goto LABEL_1388;
                                      }
                                      v1065 = RtlULongLongAdd(ullAugend, v1071, &ullAugend);
                                      if ( v1065 < 0 )
                                      {
                                        goto LABEL_1388;
                                      }
                                      v1064 = (_DWORD *)ullAugend;
                                    }
                                    LODWORD(v1236) = *v1064;
                                    v1065 = RtlULongLongAdd((ULONGLONG)v1064, 4uLL, &ullAugend);
                                    if ( v1065 < 0 )
                                    {
                                      goto LABEL_1388;
                                    }
                                    v1072 = *(_QWORD *)&v1263[2];
                                    if ( *(_QWORD *)&v1263[2] && v1263[0] > 2 )
                                    {
                                      ullAugend = *(_QWORD *)&v1263[2];
                                      for ( nn = 0; nn < 2; nn = v1075 + 1 )
                                      {
                                        v1065 = RtlULongLongAdd(v1072, 4uLL, &ullAugend);
                                        if ( v1065 < 0 )
                                        {
                                          goto LABEL_1388;
                                        }
                                        v1065 = RtlULongLongAdd(ullAugend, v1074, &ullAugend);
                                        if ( v1065 < 0 )
                                        {
                                          goto LABEL_1388;
                                        }
                                        v1072 = ullAugend;
                                      }
                                      v1065 = RtlULongLongAdd(v1072, 4uLL, &ullAugend);
                                      if ( v1065 >= 0 )
                                      {
                                        v1233 = v1076;
                                        v1077 = RtlUIntAdd(v1076, v1279, &v1233);
                                        v1078 = 0;
                                        v975 = v1077;
                                        if ( v1077 < 0
                                          || (v975 = RtlUIntAdd(v1233, 4u, &v1233), v975 < 0)
                                          || (v975 = RtlUIntAdd(v1233, v1236, &v1233), v975 < 0)
                                          || (v975 = RtlUIntAdd(v1233, v1078 + 4, &v1233), v975 < 0)
                                          || (v975 = RtlUIntAdd(v1233, v1079, &v1233), v975 < 0) )
                                        {
                                          v1080 = v1078;
                                          LODWORD(v1243) = v1078;
                                          if ( v975 < 0 )
                                          {
                                            goto LABEL_1560;
                                          }
                                        }
                                        else
                                        {
                                          v1080 = v1233;
                                          LODWORD(v1243) = v1233;
                                        }
                                        if ( v1080 > 0x400000 )
                                        {
                                          v975 = -2147418113;
                                          goto LABEL_1560;
                                        }
                                        v1066 = v1080;
                                        v1067 = GetProcessHeap();
                                        v1068 = (unsigned int *)HeapAlloc(v1067, 8u, v1066);
                                        v977 = v1068;
                                        if ( !v1068 )
                                        {
                                          v977 = 0LL;
                                          v1251 = -805306345;
                                          v976 = *(unsigned int **)puResult;
                                          v1055 = 0LL;
                                          goto LABEL_1562;
                                        }
                                        hModule = 0LL;
                                        v1286 = 0LL;
                                        v1287 = 0LL;
                                        if ( !v1247 )
                                        {
                                          v1251 = -2147024809;
LABEL_1426:
                                          v976 = *(unsigned int **)puResult;
LABEL_1561:
                                          v1055 = (void *)v1241;
LABEL_1562:
                                          if ( !v1043 )
                                          {
LABEL_1564:
                                            v1196 = 0LL;
                                            if ( v976 )
                                            {
                                              v1197 = (void *)*((_QWORD *)v976 + 1);
                                              if ( v1197 )
                                              {
                                                v1198 = GetProcessHeap();
                                                HeapFree(v1198, 0, v1197);
                                                *((_QWORD *)v976 + 1) = 0LL;
                                              }
                                              v1199 = (void *)*((_QWORD *)v976 + 3);
                                              if ( v1199 )
                                              {
                                                v1200 = GetProcessHeap();
                                                HeapFree(v1200, 0, v1199);
                                                *((_QWORD *)v976 + 3) = 0LL;
                                              }
                                              v1196 = (void *)*((_QWORD *)v976 + 5);
                                              if ( v1196 )
                                              {
                                                v1201 = GetProcessHeap();
                                                HeapFree(v1201, 0, v1196);
                                                v1196 = 0LL;
                                                *((_QWORD *)v976 + 5) = 0LL;
                                              }
                                              v1202 = GetProcessHeap();
                                              HeapFree(v1202, 0, v976);
                                            }
                                            v1203 = v1247;
                                            if ( v1247 )
                                            {
                                              v1204 = GetProcessHeap();
                                              HeapFree(v1204, 0, v1203);
                                            }
                                            if ( v977 )
                                            {
                                              v1205 = GetProcessHeap();
                                              HeapFree(v1205, 0, v977);
                                            }
                                            v1206 = v1239;
                                            if ( v1239 )
                                            {
                                              v1207 = (void *)*((_QWORD *)v1239 + 1);
                                              if ( v1207 )
                                              {
                                                v1208 = GetProcessHeap();
                                                HeapFree(v1208, 0, v1207);
                                                v1206[1] = v1196;
                                              }
                                              v1209 = (void *)v1206[3];
                                              if ( v1209 )
                                              {
                                                v1210 = GetProcessHeap();
                                                HeapFree(v1210, 0, v1209);
                                                v1206[3] = v1196;
                                              }
                                              v1211 = (void *)v1206[5];
                                              if ( v1211 )
                                              {
                                                v1212 = GetProcessHeap();
                                                HeapFree(v1212, 0, v1211);
                                                v1206[5] = v1196;
                                              }
                                              v1213 = GetProcessHeap();
                                              HeapFree(v1213, 0, v1206);
                                            }
                                            if ( v1055 )
                                            {
                                              v1214 = GetProcessHeap();
                                              HeapFree(v1214, 0, v1055);
                                            }
                                            v945 = (_DWORD *)Size;
                                            if ( v1251 >= (int)v1196 )
                                            {
                                              if ( (_DWORD)v1255 )
                                              {
                                                if ( Size )
                                                {
                                                  lpModuleName = (LPCWSTR)Size;
                                                  if ( RtlULongLongAdd(Size, 4uLL, (ULONGLONG *)&lpModuleName) >= 0 )
                                                  {
                                                    v1217 = lpModuleName;
                                                    if ( *v945 == (_DWORD)v1196 )
                                                    {
                                                      v1217 = (LPCWSTR)v1196;
                                                    }
                                                    if ( *v945 == (_DWORD)v1215
                                                      && *(_DWORD *)v1217 >= (int)v1196
                                                      && v1216 > 1 )
                                                    {
                                                      v1218 = (size_t)v945;
                                                      v1219 = (int)v1196;
                                                      ullAugend = (size_t)v945;
                                                      while ( !v1219 )
                                                      {
                                                        if ( RtlULongLongAdd(v1218, v1215, &ullAugend) < 0
                                                          || RtlULongLongAdd(ullAugend, v1220, &ullAugend) < 0 )
                                                        {
                                                          goto LABEL_1593;
                                                        }
                                                        v1218 = ullAugend;
                                                        v1219 = v1221 + 1;
                                                        v1215 = 4LL;
                                                      }
                                                      RtlULongLongAdd(v1218, v1215, &ullAugend);
                                                    }
                                                  }
                                                }
                                              }
                                            }
LABEL_1593:
                                            v917 = lpMem;
                                            v915 = (void *)kk;
                                            goto LABEL_1275;
                                          }
LABEL_1563:
                                          v1195 = GetProcessHeap();
                                          HeapFree(v1195, 0, v1043);
                                          goto LABEL_1564;
                                        }
                                        LODWORD(v1287) = v1240;
                                        *(_QWORD *)((char *)&v1287 + 4) = (unsigned int)v1243;
                                        *(_QWORD *)&v1286 = v1247;
                                        *((_QWORD *)&v1286 + 1) = v1068;
                                        if ( GetModuleHandleExW(1u, L"ntdll.dll", &hModule)
                                          && (v1083 = GetProcAddress(hModule, "NtQuerySystemInformation")) != 0LL )
                                        {
                                          v1081 = v1083(134LL, &v1286) | 0x10000000;
                                          if ( v1081 >= 0 )
                                          {
                                            v1084 = DWORD1(v1287);
                                            goto LABEL_1429;
                                          }
                                        }
                                        else
                                        {
                                          v1081 = GetLastError();
                                          v1082 = v1081 < 0;
                                          if ( v1081 > 0 )
                                          {
                                            v1081 = (unsigned __int16)v1081 | 0x80070000;
                                            v1082 = v1081 < 0;
                                          }
                                          if ( !v1082 )
                                          {
                                            v1251 = -2147467259;
                                            goto LABEL_1426;
                                          }
                                        }
                                        if ( v1081 == -805306333 )
                                        {
                                          v1251 = -2147024774;
                                          goto LABEL_1426;
                                        }
                                        if ( v1081 < 0 )
                                        {
                                          v1251 = v1081;
                                          goto LABEL_1426;
                                        }
                                        v1084 = v1243;
LABEL_1429:
                                        v1237 = 0;
                                        v1242 = (ULONGLONG)v977;
                                        if ( v1084 < 4 )
                                        {
LABEL_1430:
                                          v1251 = -805306306;
                                          goto LABEL_1426;
                                        }
                                        v1085 = RtlULongLongAdd((ULONGLONG)v977, 4uLL, &v1242);
                                        if ( v1085 < 0 )
                                        {
                                          v976 = *(unsigned int **)puResult;
                                          v1122 = (unsigned int *)v1239;
                                          goto LABEL_1477;
                                        }
                                        v1085 = RtlUIntAdd(0, 4u, &v1237);
                                        if ( v1085 < 0 )
                                        {
                                          goto LABEL_1475;
                                        }
                                        v1088 = *v977;
                                        LODWORD(v1236) = v1088;
                                        if ( v1087 - v1237 < (unsigned int)v1088 )
                                        {
LABEL_1434:
                                          v1251 = -805306306;
LABEL_1435:
                                          v976 = *(unsigned int **)puResult;
                                          v1055 = v1086;
                                          goto LABEL_1562;
                                        }
                                        Src = (LPVOID)v1242;
                                        lpModuleName = (LPCWSTR)v1088;
                                        v1089 = RtlULongLongAdd(v1242, v1088, &v1242);
                                        v1086 = 0LL;
                                        v1085 = v1089;
                                        if ( v1089 < 0 )
                                        {
                                          goto LABEL_1475;
                                        }
                                        v1090 = RtlUIntAdd(v1237, v1088, &v1237);
                                        v1086 = 0LL;
                                        v1085 = v1090;
                                        if ( v1090 < 0 )
                                        {
                                          goto LABEL_1475;
                                        }
                                        if ( v1091 - v1237 < 4 )
                                        {
                                          goto LABEL_1434;
                                        }
                                        v1231 = *(_DWORD *)v1242;
                                        v1092 = RtlULongLongAdd(v1242, 4uLL, &v1242);
                                        v1086 = 0LL;
                                        v1085 = v1092;
                                        if ( v1092 < 0 )
                                        {
                                          goto LABEL_1475;
                                        }
                                        v1093 = RtlUIntAdd(v1237, 4u, &v1237);
                                        v1086 = 0LL;
                                        v1085 = v1093;
                                        if ( v1093 < 0 )
                                        {
                                          goto LABEL_1475;
                                        }
                                        if ( v1094 - v1237 < (unsigned int)v1095 )
                                        {
                                          goto LABEL_1434;
                                        }
                                        v1253 = v1242;
                                        v1264 = v1095;
                                        v1096 = RtlULongLongAdd(v1242, (unsigned int)v1095, &v1242);
                                        v1086 = 0LL;
                                        v1085 = v1096;
                                        if ( v1096 < 0 )
                                        {
                                          goto LABEL_1475;
                                        }
                                        v1098 = RtlUIntAdd(v1237, v1097, &v1237);
                                        v1086 = 0LL;
                                        v1085 = v1098;
                                        if ( v1098 < 0 )
                                        {
                                          goto LABEL_1475;
                                        }
                                        if ( v1099 - v1237 < 4 )
                                        {
                                          goto LABEL_1434;
                                        }
                                        LODWORD(v1238) = *(_DWORD *)v1242;
                                        v1100 = RtlULongLongAdd(v1242, 4uLL, &v1242);
                                        v1086 = 0LL;
                                        v1085 = v1100;
                                        if ( v1100 < 0 )
                                        {
                                          goto LABEL_1475;
                                        }
                                        v1101 = RtlUIntAdd(v1237, 4u, &v1237);
                                        v1086 = 0LL;
                                        v1085 = v1101;
                                        if ( v1101 < 0 )
                                        {
                                          goto LABEL_1475;
                                        }
                                        if ( v1102 - v1237 < v1103 )
                                        {
                                          goto LABEL_1430;
                                        }
                                        v1104 = RtlUIntAdd(v1237, v1103, &v1237);
                                        v1086 = 0LL;
                                        v1085 = v1104;
                                        if ( v1104 < 0 )
                                        {
LABEL_1475:
                                          v976 = *(unsigned int **)puResult;
                                          v1122 = (unsigned int *)v1239;
LABEL_1478:
                                          v1242 = (ULONGLONG)v977;
LABEL_1479:
                                          v1251 = v1085 | 0x10000000;
                                          if ( v1085 < 0 )
                                          {
                                            goto LABEL_1561;
                                          }
                                          if ( !v1122 )
                                          {
                                            goto LABEL_1481;
                                          }
                                          Src = (LPVOID)*((_QWORD *)v1122 + 1);
                                          if ( !Src )
                                          {
                                            v1251 = -805306355;
LABEL_1513:
                                            v1086 = 0LL;
                                            goto LABEL_1514;
                                          }
                                          v1086 = 0LL;
                                          if ( !*v1122 )
                                          {
LABEL_1481:
                                            v1251 = -805306355;
LABEL_1514:
                                            v976 = *(unsigned int **)puResult;
                                            v1055 = v1086;
                                            goto LABEL_1562;
                                          }
                                          v1243 = *v1122 - 8LL;
                                          v1123 = v1243;
                                          v1124 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(v1243);
                                          v1125 = 0;
                                          v1241 = (ULONGLONG)v1124;
                                          v1126 = v1124;
                                          if ( !v1124 )
                                          {
LABEL_1512:
                                            v1251 = -805306367;
                                            goto LABEL_1513;
                                          }
                                          v1127 = (unsigned __int8 *)Src;
                                          v1238 = (LPVOID)0x7F1137FAB69605ELL;
                                          v1128 = 0;
                                          v1234 = 0;
                                          v1129 = v1126;
                                          lpModuleName = v1126;
                                          v1130 = 0;
                                          v1131 = v1123 & 7;
                                          if ( (v1123 & 7) != 0 )
                                          {
                                            v1262 = 0;
                                            v1240 = 0;
                                            v1132 = 0;
                                            do
                                            {
                                              v1133 = *v1127++;
                                              v1231 = 8 * v1130;
                                              if ( v1130 >= 4 )
                                              {
                                                v1134 = v1240;
                                                v1132 |= v1133 << (56 - v1231);
                                              }
                                              else
                                              {
                                                v1134 = (v1133 << (24 - v1231)) | v1240;
                                                v1240 = v1134;
                                              }
                                              ++v1130;
                                            }
                                            while ( (int)v1130 < (int)v1131 );
                                            v83 = v1227;
                                            v1262 = v1132;
                                            LODWORD(v1236) = 0;
                                            v1125 = v1134 ^ 0x92F65A5;
                                            v1135 = v1132 ^ 0x699A899C;
                                            v1136 = v1134 ^ 0x92F65A5;
                                            if ( (v1123 & 7) != 0 )
                                            {
                                              v1137 = v1236;
                                              v1138 = v1262 ^ 0x699A899C;
                                              do
                                              {
                                                v1257 = v1129 + 1;
                                                if ( v1137 >= 4 )
                                                {
                                                  v1138 = __ROR4__(v1138, 24);
                                                  v1139 = v1138;
                                                }
                                                else
                                                {
                                                  v1136 = __ROR4__(v1136, 24);
                                                  v1139 = v1136;
                                                }
                                                *v1129 = v1139;
                                                ++v1137;
                                                v1129 = v1257;
                                              }
                                              while ( (int)v1137 < (int)v1131 );
                                              v83 = v1227;
                                              v977 = (unsigned int *)v1242;
                                              v1123 = v1243;
                                              lpModuleName = (LPCWSTR)v1257;
                                              v1128 = v1234;
                                            }
                                            if ( v1131 <= 4 )
                                            {
                                              v1130 = 0;
                                              if ( v1131 < 4 )
                                              {
                                                v1125 = v1125 >> (32 - 8 * v1131) << (32 - 8 * v1131);
                                              }
                                            }
                                            else
                                            {
                                              v1130 = v1135 >> (64 - 8 * v1131) << (64 - 8 * v1131);
                                            }
                                          }
                                          else
                                          {
                                            v1240 = 0;
                                          }
                                          if ( v1123 >> 3 )
                                          {
                                            v1140 = HIDWORD(v1238);
                                            v1141 = WORD1(v1238);
                                            v1142 = v1240;
                                            v1143 = v1123 >> 3;
                                            LODWORD(v1236) = HIDWORD(v1238) ^ 0xAB69605E;
                                            v1233 = 24670;
                                            v1144 = (WCHAR *)lpModuleName;
                                            v1145 = WORD2(v1238);
                                            do
                                            {
                                              v1146 = v1127[3] | ((v1127[2] | (((*v1127 << 8) | v1127[1]) << 8)) << 8);
                                              v1147 = v1127[7] | ((v1127[6] | ((v1127[5] | (v1127[4] << 8)) << 8)) << 8);
                                              v1257 = v1127 + 8;
                                              v1148 = v1125 ^ v1146 ^ v1130 ^ v1147 ^ v1236;
                                              v1149 = v1125 ^ v1146 ^ (__ROR4__(v1148, 22)
                                                                     + v1145 * __ROR4__(v1148 + 1419157410, 27));
                                              v1150 = v1148 ^ (v1141 * __ROR4__(v1149 + v1140, 9) - __ROR4__(v1149, 30));
                                              v1151 = v1149 ^ (v1233 * (v1150 - v1145) - (v1150 >> 13));
                                              v1152 = v1150 ^ (HIWORD(v1238) * __ROR4__(v1141 ^ v1151, 26)
                                                             - __ROR4__(v1151, 30));
                                              v1153 = v1151 ^ (v1140 - (v1152 ^ 0xAB69605E));
                                              v1154 = v1152 ^ (v1141 * (v1153 ^ v1145)) ^ __ROR4__(v1153, 6);
                                              v1155 = v1153 ^ (__ROR4__(v1154, 30) + v1233 * __ROR4__(v1154 + v1140, 15));
                                              v1156 = v1154 ^ (HIWORD(v1238) * __ROR4__(v1155 + 1419157410, 14)
                                                             - __ROR4__(v1155, 24));
                                              v1157 = v1155 ^ __ROR4__(v1156, 10) ^ (v1145
                                                                                   * __ROR4__(v1156 ^ 0xAB69605E, 12));
                                              v1158 = v1156 ^ (v1157 >> 10) ^ (WORD1(v1238) * (v1157 ^ HIWORD(v1238)));
                                              v1141 = WORD1(v1238);
                                              v1159 = v1157 ^ (HIWORD(v1238) * (v1233 + __ROR4__(~v1158, 5)));
                                              v1160 = v1158 ^ (v1159 - HIWORD(v1238)) ^ 0xAB69605E;
                                              v1161 = v1159 ^ ((v1160 >> 2) + v1145
                                                                            * __ROR4__(v1160 ^ HIWORD(v1238), 30));
                                              v1162 = v1160 ^ (__ROR4__(v1161, 25)
                                                             + WORD1(v1238) * __ROR4__(v1161 - v1140, 6));
                                              v1163 = v1161 ^ (v1233 * (v1145 ^ v1162) + __ROR4__(v1162, 9));
                                              v1164 = v1162 ^ (__ROR4__(v1163, 25)
                                                             + HIWORD(v1238) * __ROR4__(WORD1(v1238) ^ v1163, 27));
                                              v1165 = v1140 ^ v1164 ^ v1163 ^ 0xAB69605E;
                                              v1166 = v1164 ^ (v1145 * (__ROR4__(v1165, 3) - WORD1(v1238)));
                                              v1167 = v1165 ^ (v1233 * __ROR4__(v1166 - v1140, 1) - __ROR4__(v1166, 6));
                                              v1168 = v1166 ^ (__ROR4__(v1167, 18)
                                                             + HIWORD(v1238) * __ROR4__(v1167 - 1419157410, 29));
                                              v1169 = v1167 ^ (v1145 * __ROR4__(v1168 - 1419157410, 17)
                                                             - __ROR4__(v1168, 14));
                                              v1170 = v1168 ^ (v1169 >> 3) ^ (WORD1(v1238) * (v1169 ^ v1233));
                                              v1130 = v1262 ^ v1170;
                                              v1262 = v1147;
                                              v1171 = v1169 ^ __ROR4__(v1170, 30) ^ (v1233 * __ROR4__(v1140 ^ v1170, 28));
                                              v1127 = (unsigned __int8 *)v1257;
                                              v1125 = v1142 ^ v1171;
                                              v1142 = v1146;
                                              *((_BYTE *)v1144 + 3) = v1125;
                                              *((_BYTE *)v1144 + 7) = v1130;
                                              *((_BYTE *)v1144 + 2) = __ROR4__(v1125, 8);
                                              *((_BYTE *)v1144 + 6) = __ROR4__(v1130, 8);
                                              *((_BYTE *)v1144 + 1) = __ROR4__(v1125, 16);
                                              *((_BYTE *)v1144 + 5) = __ROR4__(v1130, 16);
                                              *(_BYTE *)v1144 = __ROR4__(v1125, 24);
                                              *((_BYTE *)v1144 + 4) = __ROR4__(v1130, 24);
                                              v1144 += 4;
                                              --v1143;
                                            }
                                            while ( v1143 );
                                            v76 = (int *)v1229;
                                            v1128 = v1234;
                                            v77 = dwBytes;
                                            v83 = v1227;
                                            v977 = (unsigned int *)v1242;
                                            v1043 = (void *)v1246;
                                            v1123 = v1243;
                                          }
                                          v1172 = (_DWORD *)v1241;
                                          for ( i1 = 0LL; i1 < v1123; ++i1 )
                                          {
                                            v1128 ^= *(_BYTE *)(i1 + v1241);
                                          }
                                          if ( v1128 != *(_QWORD *)((char *)Src + v1123) )
                                          {
                                            MemoryFree((void *)v1241);
                                            goto LABEL_1512;
                                          }
                                          v976 = *(unsigned int **)puResult;
                                          v1262 = 0;
                                          v1246 = v1241;
                                          if ( (unsigned int)v1243 < 4 )
                                          {
LABEL_1516:
                                            v1174 = STATUS_DATA_ERROR;
LABEL_1554:
                                            v1251 = v1174 | 0x10000000;
                                            goto LABEL_1561;
                                          }
                                          v1174 = RtlULongLongAdd(v1241, 4uLL, &v1246);
                                          if ( v1174 >= 0 )
                                          {
                                            v1174 = RtlUIntAdd(0, v1175, &v1262);
                                            if ( v1174 >= 0 )
                                            {
                                              if ( (unsigned int)v1243 - v1262 < v1178 )
                                              {
                                                goto LABEL_1552;
                                              }
                                              LODWORD(v1242) = *(_DWORD *)v1246;
                                              v1174 = RtlULongLongAdd(v1246, 4uLL, &v1246);
                                              if ( v1174 < 0 )
                                              {
                                                goto LABEL_1553;
                                              }
                                              v1174 = RtlUIntAdd(v1262, v1179, &v1262);
                                              if ( v1174 < 0 )
                                              {
                                                goto LABEL_1553;
                                              }
                                              if ( (unsigned int)v1243 - v1262 < (unsigned int)v1242 )
                                              {
                                                goto LABEL_1552;
                                              }
                                              v1174 = RtlUIntAdd(v1262, v1242, &v1262);
                                              if ( v1174 >= 0 )
                                              {
                                                v1253 = v1180;
                                                if ( (unsigned __int64)v1172 + (unsigned int)v1243 >= (unsigned int)v1180 + v1246 )
                                                {
                                                  v1181 = (const void *)v1246;
                                                  if ( (unsigned __int64)v1172
                                                     + (unsigned int)v1243
                                                     - (unsigned __int64)(unsigned int)v1180
                                                     - v1246 < 8 )
                                                  {
                                                    v1174 = 0;
                                                    LODWORD(v1236) = *v1172;
                                                    lpModuleName = 0LL;
                                                    Src = 0LL;
                                                    v1264 = 0LL;
                                                    puResult[0] = 0;
                                                    if ( v1246 )
                                                    {
                                                      v1251 = RtlULongLongAdd(
                                                                v1246,
                                                                (unsigned int)v1180,
                                                                (ULONGLONG *)&lpModuleName);
                                                      v1174 = v1251;
                                                      v1241 = (ULONGLONG)v1172;
                                                      v1239 = v1183;
                                                      v1247 = v1184;
                                                      if ( v1251 < 0 )
                                                      {
LABEL_1548:
                                                        v1194 = (unsigned int)v1255;
LABEL_1549:
                                                        if ( v1174 < 0 || (_DWORD)v1236 == v1194 )
                                                        {
                                                          goto LABEL_1554;
                                                        }
                                                        goto LABEL_1516;
                                                      }
                                                      v1185 = lpModuleName;
                                                      v1186 = v1182;
                                                      while ( v1186 < (unsigned __int64)v1185 )
                                                      {
                                                        v1174 = RtlULongLongAdd(v1186, 4uLL, (ULONGLONG *)&Src);
                                                        if ( v1174 < 0 )
                                                        {
                                                          goto LABEL_1548;
                                                        }
                                                        if ( (unsigned __int64)Src > v1188 )
                                                        {
                                                          goto LABEL_1536;
                                                        }
                                                        v1189 = *v1187;
                                                        v1231 = 0;
                                                        v1174 = RtlUIntAdd(4u, v1189, &v1231);
                                                        if ( v1174 < 0 )
                                                        {
                                                          goto LABEL_1554;
                                                        }
                                                        v1251 = RtlULongLongAdd(v1190, v1231, &v1264);
                                                        v1174 = v1251;
                                                        if ( v1251 < 0 )
                                                        {
                                                          goto LABEL_1548;
                                                        }
                                                        v1186 = v1264;
                                                        if ( v1264 > (unsigned __int64)v1185 )
                                                        {
                                                          goto LABEL_1536;
                                                        }
                                                        ++puResult[0];
                                                      }
                                                      if ( (LPCWSTR)v1186 != v1185 )
                                                      {
LABEL_1536:
                                                        v1174 = STATUS_INVALID_PARAMETER;
                                                        goto LABEL_1554;
                                                      }
                                                      v1181 = (const void *)v1246;
                                                    }
                                                    else
                                                    {
                                                      v1251 = 0;
                                                      v1241 = (ULONGLONG)v1172;
                                                      v1239 = v1176;
                                                      v1247 = v1177;
                                                    }
                                                    v1191 = 0LL;
                                                    lpModuleName = 0LL;
                                                    if ( (_DWORD)v1242 )
                                                    {
                                                      v1192 = GetProcessHeap();
                                                      v1193 = v1253;
                                                      v1191 = (WCHAR *)HeapAlloc(v1192, 8u, v1253);
                                                      lpModuleName = v1191;
                                                      if ( !v1191 )
                                                      {
                                                        v1174 = STATUS_NO_MEMORY;
                                                        goto LABEL_1554;
                                                      }
                                                      v1174 = 0;
                                                      v1251 = 0;
                                                      v1181 = (const void *)v1246;
                                                    }
                                                    else
                                                    {
                                                      v1193 = v1253;
                                                    }
                                                    if ( v1181 )
                                                    {
                                                      memcpy_0(v1191, v1181, v1193);
                                                      v1174 = v1251;
                                                    }
                                                    Size = (size_t)lpModuleName;
                                                    v1194 = puResult[0];
                                                    LODWORD(v1255) = puResult[0];
                                                    goto LABEL_1549;
                                                  }
                                                }
LABEL_1552:
                                                v1174 = STATUS_DATA_ERROR;
                                              }
                                            }
                                          }
LABEL_1553:
                                          v1241 = (ULONGLONG)v1172;
                                          v1247 = v1177;
                                          v1239 = v1176;
                                          goto LABEL_1554;
                                        }
                                        if ( v1105 != v1237 )
                                        {
                                          goto LABEL_1434;
                                        }
                                        if ( v1106 + (unsigned int)v1088 + v1231 + 12LL != v1105 )
                                        {
                                          goto LABEL_1430;
                                        }
                                        v1107 = GetProcessHeap();
                                        v1108 = (unsigned int *)HeapAlloc(v1107, 8u, 0x30uLL);
                                        v1086 = 0LL;
                                        v1109 = v1108;
                                        if ( !v1108 )
                                        {
                                          v1251 = -805306345;
                                          goto LABEL_1435;
                                        }
                                        v1239 = 0LL;
                                        if ( Src )
                                        {
                                          *v1108 = v1236;
                                          v1110 = GetProcessHeap();
                                          v1111 = HeapAlloc(v1110, 8u, (SIZE_T)lpModuleName);
                                          if ( !v1111 )
                                          {
                                            goto LABEL_1463;
                                          }
                                          *((_QWORD *)v1109 + 1) = v1111;
                                          memcpy_0(v1111, Src, (size_t)lpModuleName);
                                          v1086 = 0LL;
                                        }
                                        else
                                        {
                                          *v1108 = 0;
                                          *((_QWORD *)v1108 + 1) = 0LL;
                                        }
                                        if ( v1253 )
                                        {
                                          v1109[4] = v1231;
                                          v1112 = GetProcessHeap();
                                          v1113 = HeapAlloc(v1112, 8u, v1264);
                                          if ( !v1113 )
                                          {
                                            goto LABEL_1463;
                                          }
                                          *((_QWORD *)v1109 + 3) = v1113;
                                          memcpy_0(v1113, (const void *)v1253, v1264);
                                          v1086 = 0LL;
                                        }
                                        else
                                        {
                                          v1109[4] = 0;
                                          *((_QWORD *)v1109 + 3) = 0LL;
                                        }
                                        if ( v1242 )
                                        {
                                          v1114 = (const WCHAR *)(unsigned int)v1238;
                                          v1109[8] = (unsigned int)v1238;
                                          lpModuleName = v1114;
                                          v1115 = GetProcessHeap();
                                          v1116 = HeapAlloc(v1115, 8u, (SIZE_T)lpModuleName);
                                          if ( !v1116 )
                                          {
LABEL_1463:
                                            v1117 = (void *)*((_QWORD *)v1109 + 1);
                                            LODWORD(v1243) = -1073741801;
                                            v1242 = (ULONGLONG)v977;
                                            v1257 = v1117;
                                            if ( v1117 )
                                            {
                                              v1118 = GetProcessHeap();
                                              HeapFree(v1118, 0, v1257);
                                              *((_QWORD *)v1109 + 1) = 0LL;
                                            }
                                            v1257 = (LPVOID)*((_QWORD *)v1109 + 3);
                                            if ( v1257 )
                                            {
                                              v1119 = GetProcessHeap();
                                              HeapFree(v1119, 0, v1257);
                                              *((_QWORD *)v1109 + 3) = 0LL;
                                            }
                                            v1257 = (LPVOID)*((_QWORD *)v1109 + 5);
                                            if ( v1257 )
                                            {
                                              v1120 = GetProcessHeap();
                                              HeapFree(v1120, 0, v1257);
                                              *((_QWORD *)v1109 + 5) = 0LL;
                                            }
                                            v1121 = GetProcessHeap();
                                            HeapFree(v1121, 0, v1109);
                                            v1085 = v1243;
                                            v1086 = 0LL;
                                            v1122 = 0LL;
                                            if ( (int)v1243 < 0 )
                                            {
                                              v976 = *(unsigned int **)puResult;
                                              v1239 = 0LL;
                                              v1246 = (ULONGLONG)v1043;
                                              v1229 = (ULONGLONG)v76;
LABEL_1477:
                                              v1086 = 0LL;
                                              goto LABEL_1478;
                                            }
LABEL_1474:
                                            v976 = *(unsigned int **)puResult;
                                            goto LABEL_1479;
                                          }
                                          *((_QWORD *)v1109 + 5) = v1116;
                                          memcpy_0(v1116, (const void *)v1242, (size_t)lpModuleName);
                                          v1086 = 0LL;
                                        }
                                        else
                                        {
                                          v1109[8] = 0;
                                          *((_QWORD *)v1109 + 5) = 0LL;
                                        }
                                        v1122 = v1109;
                                        v1242 = (ULONGLONG)v977;
                                        v1239 = v1109;
                                        v1085 = 0;
                                        goto LABEL_1474;
                                      }
                                    }
                                    else
                                    {
LABEL_1387:
                                      v1065 = STATUS_INVALID_PARAMETER;
                                    }
LABEL_1388:
                                    v975 = v1065;
                                    LODWORD(v1243) = 0;
                                    goto LABEL_1560;
                                  }
LABEL_1557:
                                  v1251 = v1050;
                                  goto LABEL_1561;
                                }
                                v1042 = (unsigned int *)v1260;
                              }
                              v976 = v1042;
                              v1260 = 0LL;
                              goto LABEL_1354;
                            }
                            v970 = (WCHAR *)v1265;
                          }
                          v1229 = (ULONGLONG)v76;
                          v974 = GetProcessHeap();
                          HeapFree(v974, 0, v970);
                          v965 = v1246;
                          v964 = puResult[0];
                          v973 = v1246;
                          goto LABEL_1309;
                        }
                      }
                    }
LABEL_1272:
                    v915 = v916;
LABEL_1273:
                    v917 = v943;
                    goto LABEL_1274;
                  }
                  for ( lpModuleName = *(LPCWSTR *)&v1263[2]; ; Src = (LPVOID)lpModuleName )
                  {
                    puResult[0] = v932;
                    if ( v932 >= v934 )
                    {
                      break;
                    }
                    v936 = *(_DWORD *)v933;
                    v1231 = 0;
                    v915 = v916;
                    if ( RtlUIntAdd(4u, v936, &v1231) < 0
                      || RtlULongLongAdd((ULONGLONG)Src, v1231, (ULONGLONG *)&lpModuleName) < 0 )
                    {
                      goto LABEL_1248;
                    }
                    v933 = (WCHAR *)lpModuleName;
                    v932 = puResult[0] + 1;
                  }
                  if ( RtlULongLongAdd((ULONGLONG)v933, 4uLL, &v1266) >= 0 )
                  {
                    if ( (unsigned __int64)(v933 + 82) > *(_QWORD *)&v1263[2] + (unsigned __int64)v1263[1] )
                    {
                      goto LABEL_1247;
                    }
                    v937 = (_OWORD *)v1266;
                    *(_DWORD *)v933 = 160;
                    *v937 = *v916;
                    v937[1] = v916[1];
                    v937[2] = v916[2];
                    v937[3] = v916[3];
                    v937[4] = v916[4];
                    v937[5] = v916[5];
                    v937[6] = v916[6];
                    v937[7] = v916[7];
                    v937[8] = v916[8];
                    v937[9] = v916[9];
                    goto LABEL_1261;
                  }
                }
              }
            }
          }
        }
      }
      v917 = v921;
      goto LABEL_1244;
    }
    v451 = off_1400DCC58[0]();
    v452 = dword_1400E0D60;
    qword_1400E1450 = v451;
    uAugend = dword_1400E0D60;
    memset_0(&v1296, 0, 0x70uLL);
    memset(v1352, 0, 44);
    v1270 = 0LL;
    while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
    {
      ;
    }
    v453 = dword_1400E1458;
    if ( !dword_1400E1458 )
    {
      v454 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(0x338uLL);
      v455 = 0;
      lpModuleName = v454;
      if ( !v454 )
      {
        goto LABEL_626;
      }
      v456 = (unsigned __int8 *)&unk_1400B8F80;
      v457 = (WCHAR *)v454;
      v458 = 0;
      v459 = 103LL;
      v460 = -1;
      v461 = 0;
      do
      {
        v462 = v456[1];
        v463 = *v456;
        v464 = v456[4];
        v456 += 8;
        v465 = *(v456 - 5) | ((*(v456 - 6) | ((v462 | (v463 << 8)) << 8)) << 8);
        v466 = *(v456 - 1) | ((*(v456 - 2) | ((*(v456 - 3) | (v464 << 8)) << 8)) << 8);
        v467 = v455 ^ v465 ^ v466 ^ v461;
        v468 = v455 ^ v465 ^ (__ROR4__(v467 ^ 0xAC987321, 22) + 4991 * __ROR4__((v467 ^ 0xAC987321) + 1419157410, 27));
        v469 = (43881 * __ROR4__(v468 + 133239679, 9) - __ROR4__(v468, 30)) ^ v467;
        v470 = v468 ^ (24670 * (v469 ^ 0xAC987321) - 123127970 - ((v469 ^ 0xAC987321) >> 13));
        v471 = (2033 * __ROR4__(v470 ^ 0xAB69, 26) - __ROR4__(v470, 30)) ^ v469;
        v472 = v470 ^ (133239679 - (v471 ^ 0x7F1137F));
        LODWORD(v1243) = (43881 * (v472 ^ 0x137F)) ^ __ROR4__(v472, 6) ^ v471;
        v473 = v472 ^ (__ROR4__(v1243 ^ 0xAC987321, 30) + 24670 * __ROR4__((v1243 ^ 0xAC987321) + 133239679, 15));
        LODWORD(v1243) = (2033 * __ROR4__(v473 + 1419157410, 14) - __ROR4__(v473, 24)) ^ v1243;
        v474 = v473 ^ __ROR4__(v1243 ^ 0xAC987321, 10) ^ (4991 * __ROR4__(v1243 ^ 0x7F1137F, 12));
        v475 = v474 ^ (2033 * __ROR4__(~((v474 >> 10) ^ (43881 * (v474 ^ 0x7F1)) ^ v1243 ^ 0xAC987321), 5) + 50154110);
        v476 = v475 ^ ((((v475 - 2033) ^ (v474 >> 10) ^ (43881 * (v474 ^ 0x7F1)) ^ (unsigned int)v1243 ^ 0x7F1137E) >> 2)
                     + 4991 * __ROR4__((v475 - 2033) ^ (v474 >> 10) ^ (43881 * (v474 ^ 0x7F1)) ^ v1243 ^ 0x7F1148E, 30));
        v477 = (__ROR4__(v476, 25) + 43881 * __ROR4__(v476 - 133239679, 6)) ^ (v475 - 2033) ^ (v474 >> 10) ^ (43881 * (v474 ^ 0x7F1)) ^ v1243;
        v478 = v476 ^ (24670 * (v477 ^ 0x7F10000) + __ROR4__(v477 ^ 0x7F1137F, 9));
        v479 = (__ROR4__(v478, 25) + 2033 * __ROR4__(v478 ^ 0xAB69, 27)) ^ v477;
        v480 = v478 ^ v479;
        v481 = (4991 * __ROR4__(v478 ^ v479 ^ 0xAB69605E, 3) - 219010071) ^ v479;
        v482 = (24670 * __ROR4__((v481 ^ 0x7F1137F) - 133239679, 1) - __ROR4__(v481 ^ 0x7F1137F, 6)) ^ v480;
        v483 = (__ROR4__(v482 ^ 0xAB69605E, 18) + 2033 * __ROR4__((v482 ^ 0xAB69605E) - 1419157410, 29)) ^ v481;
        v484 = (4991 * __ROR4__((v483 ^ 0x7F1137F) - 1419157410, 17) - __ROR4__(v483 ^ 0x7F1137F, 14)) ^ v482;
        v485 = ((v484 ^ 0xAB69605E) >> 3) ^ (43881 * (v484 ^ 0xAB690000)) ^ v483;
        v486 = 24670 * __ROR4__(v485, 28);
        v487 = __ROR4__(v485 ^ 0x7F1137F, 30);
        v461 = v460 ^ v485 ^ 0x7F1137F;
        v460 = v466;
        v488 = v458 ^ v487 ^ v486 ^ v484;
        v458 = v465;
        v455 = v488 ^ 0xAB69605E;
        *((_BYTE *)v457 + 3) = v455;
        *((_BYTE *)v457 + 7) = v461;
        *((_BYTE *)v457 + 2) = __ROR4__(v455, 8);
        *((_BYTE *)v457 + 6) = __ROR4__(v461, 8);
        *((_BYTE *)v457 + 1) = __ROR4__(v455, 16);
        *((_BYTE *)v457 + 5) = __ROR4__(v461, 16);
        *(_BYTE *)v457 = __ROR4__(v455, 24);
        *((_BYTE *)v457 + 4) = __ROR4__(v461, 24);
        v457 += 4;
        --v459;
      }
      while ( v459 );
      v76 = (int *)v1229;
      v452 = uAugend;
      v489 = 0LL;
      v77 = dwBytes;
      v490 = 0;
      v83 = v1227;
      v491 = lpModuleName;
      do
      {
        v490 ^= *((_BYTE *)lpModuleName + v489++);
      }
      while ( v489 < 0x338 );
      if ( v490 != 64 )
      {
        MemoryFree((void *)lpModuleName);
LABEL_626:
        for ( i2 = 0LL; i2 != 4; ++i2 )
        {
          v493 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i2);
          if ( v493 )
          {
            FreeLibrary(v493);
          }
        }
        memset_0(&unk_1400E0D70, 0, 0x60uLL);
        memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
LABEL_660:
        _InterlockedExchange(&dword_1400E145C, 0);
        LODWORD(v1238) = 0;
        v1239 = 0LL;
        v1241 = 0LL;
        WORD2(v1238) = 0;
        while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
        {
          ;
        }
        v508 = dword_1400E1458;
        if ( !dword_1400E1458 )
        {
          v509 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(0x338uLL);
          v510 = 0;
          lpModuleName = v509;
          if ( !v509 )
          {
            goto LABEL_670;
          }
          v511 = (unsigned __int8 *)&unk_1400B8F80;
          v512 = (WCHAR *)v509;
          v513 = 0;
          v514 = 103LL;
          v515 = -1;
          v516 = 0;
          do
          {
            v517 = v511[1];
            v518 = *v511;
            v519 = v511[4];
            v511 += 8;
            v520 = *(v511 - 5) | ((*(v511 - 6) | ((v517 | (v518 << 8)) << 8)) << 8);
            v521 = *(v511 - 1) | ((*(v511 - 2) | ((*(v511 - 3) | (v519 << 8)) << 8)) << 8);
            v522 = v510 ^ v520 ^ v521 ^ v516;
            v523 = v510 ^ v520 ^ (__ROR4__(v522 ^ 0xAC987321, 22) + 4991
                                                                  * __ROR4__((v522 ^ 0xAC987321) + 1419157410, 27));
            v524 = (43881 * __ROR4__(v523 + 133239679, 9) - __ROR4__(v523, 30)) ^ v522;
            v525 = v523 ^ (24670 * (v524 ^ 0xAC987321) - 123127970 - ((v524 ^ 0xAC987321) >> 13));
            v526 = (2033 * __ROR4__(v525 ^ 0xAB69, 26) - __ROR4__(v525, 30)) ^ v524;
            v527 = v525 ^ (133239679 - (v526 ^ 0x7F1137F));
            LODWORD(v1243) = (43881 * (v527 ^ 0x137F)) ^ __ROR4__(v527, 6) ^ v526;
            v528 = v527 ^ (__ROR4__(v1243 ^ 0xAC987321, 30) + 24670 * __ROR4__((v1243 ^ 0xAC987321) + 133239679, 15));
            LODWORD(v1243) = (2033 * __ROR4__(v528 + 1419157410, 14) - __ROR4__(v528, 24)) ^ v1243;
            v529 = v528 ^ __ROR4__(v1243 ^ 0xAC987321, 10) ^ (4991 * __ROR4__(v1243 ^ 0x7F1137F, 12));
            v530 = v529 ^ (2033 * __ROR4__(~((v529 >> 10) ^ (43881 * (v529 ^ 0x7F1)) ^ v1243 ^ 0xAC987321), 5) + 50154110);
            v531 = v530 ^ ((((v530 - 2033) ^ (v529 >> 10) ^ (43881 * (v529 ^ 0x7F1)) ^ (unsigned int)v1243 ^ 0x7F1137E) >> 2)
                         + 4991
                         * __ROR4__((v530 - 2033) ^ (v529 >> 10) ^ (43881 * (v529 ^ 0x7F1)) ^ v1243 ^ 0x7F1148E, 30));
            v532 = (__ROR4__(v531, 25) + 43881 * __ROR4__(v531 - 133239679, 6)) ^ (v530 - 2033) ^ (v529 >> 10) ^ (43881 * (v529 ^ 0x7F1)) ^ v1243;
            v533 = v531 ^ (24670 * (v532 ^ 0x7F10000) + __ROR4__(v532 ^ 0x7F1137F, 9));
            v534 = (__ROR4__(v533, 25) + 2033 * __ROR4__(v533 ^ 0xAB69, 27)) ^ v532;
            v535 = v533 ^ v534;
            v536 = (4991 * __ROR4__(v533 ^ v534 ^ 0xAB69605E, 3) - 219010071) ^ v534;
            v537 = (24670 * __ROR4__((v536 ^ 0x7F1137F) - 133239679, 1) - __ROR4__(v536 ^ 0x7F1137F, 6)) ^ v535;
            v538 = (__ROR4__(v537 ^ 0xAB69605E, 18) + 2033 * __ROR4__((v537 ^ 0xAB69605E) - 1419157410, 29)) ^ v536;
            v539 = (4991 * __ROR4__((v538 ^ 0x7F1137F) - 1419157410, 17) - __ROR4__(v538 ^ 0x7F1137F, 14)) ^ v537;
            v540 = ((v539 ^ 0xAB69605E) >> 3) ^ (43881 * (v539 ^ 0xAB690000)) ^ v538;
            v541 = 24670 * __ROR4__(v540, 28);
            v542 = __ROR4__(v540 ^ 0x7F1137F, 30);
            v516 = v515 ^ v540 ^ 0x7F1137F;
            v515 = v521;
            v543 = v513 ^ v542 ^ v541 ^ v539;
            v513 = v520;
            v510 = v543 ^ 0xAB69605E;
            *((_BYTE *)v512 + 3) = v510;
            *((_BYTE *)v512 + 7) = v516;
            *((_BYTE *)v512 + 2) = __ROR4__(v510, 8);
            *((_BYTE *)v512 + 6) = __ROR4__(v516, 8);
            *((_BYTE *)v512 + 1) = __ROR4__(v510, 16);
            *((_BYTE *)v512 + 5) = __ROR4__(v516, 16);
            *(_BYTE *)v512 = __ROR4__(v510, 24);
            *((_BYTE *)v512 + 4) = __ROR4__(v516, 24);
            v512 += 4;
            --v514;
          }
          while ( v514 );
          v76 = (int *)v1229;
          v452 = uAugend;
          v544 = 0LL;
          v77 = dwBytes;
          v545 = 0;
          v83 = v1227;
          v546 = lpModuleName;
          do
          {
            v545 ^= *((_BYTE *)lpModuleName + v544++);
          }
          while ( v544 < 0x338 );
          if ( v545 != 64 )
          {
            MemoryFree((void *)lpModuleName);
LABEL_670:
            for ( i3 = 0LL; i3 != 4; ++i3 )
            {
              v548 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i3);
              if ( v548 )
              {
                FreeLibrary(v548);
              }
            }
            memset_0(&unk_1400E0D70, 0, 0x60uLL);
            memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
            goto LABEL_704;
          }
          LODWORD(v1243) = 0;
          v1233 = 0;
          LODWORD(v1260) = 0;
          *((_BYTE *)lpModuleName + 823) = 0;
          memset_0(&unk_1400E0D70, 0, 0x60uLL);
          pcchLength = (size_t)v546;
          v1229 = (ULONGLONG)v76;
          while ( *(_BYTE *)v546 )
          {
            v549 = -1LL;
            do
            {
              ++v549;
            }
            while ( v546[v549] );
            lpModuleName = (LPCWSTR)v549;
            v1253 = 3LL * (unsigned int)v1260;
            if ( !GetModuleHandleExW(0, v546, (HMODULE *)&unk_1400E0D70 + 3 * (unsigned int)v1260) )
            {
              v561 = -1073741702;
              goto LABEL_699;
            }
            v550 = v1253;
            v551 = &v546[(_QWORD)lpModuleName];
            v552 = *((_QWORD *)&unk_1400E0D70 + v1253);
            if ( *(_WORD *)v552 == 23117
              && (v554 = *(int *)(v552 + 60), (unsigned int)v554 < 0x10000000)
              && (v555 = *((_QWORD *)&unk_1400E0D70 + v1253), v556 = v555 + v554, v555 + v554 >= v555)
              && *(_DWORD *)v556 == 17744 )
            {
              if ( ((*(_WORD *)(v556 + 24) - 267) & 0xFEFF) != 0 )
              {
                v553 = -1073741811;
              }
              else
              {
                v553 = 0;
                *(_QWORD *)((char *)&unk_1400E0D70 + 8 * v1253 + 12) = *(_QWORD *)(v556 + 136);
                *((_DWORD *)&unk_1400E0D70 + 2 * v550 + 2) = *(_DWORD *)(v556 + 80);
              }
            }
            else
            {
              v553 = -1073741701;
            }
            v1233 = v553;
            v557 = *(_DWORD *)(v551 + 1);
            v558 = 0;
            v1231 = v557;
            v546 = v551 + 3;
            while ( 1 )
            {
              puResult[0] = v558;
              if ( v558 >= v557 )
              {
                break;
              }
              v559 = -1LL;
              do
              {
                ++v559;
              }
              while ( *((_BYTE *)v546 + v559) );
              lpModuleName = (LPCWSTR)v559;
              if ( v553 >= 0 )
              {
                v560 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_1400E0D70 + v550), (LPCSTR)v546);
                if ( !v560 )
                {
                  goto LABEL_698;
                }
                v550 = v1253;
                off_1400DCBC0[(unsigned int)v1243] = v560;
                v553 = v1233;
                v559 = (__int64)lpModuleName;
                v557 = v1231;
              }
              LODWORD(v1243) = v1243 + 1;
              v546 = (const WCHAR *)((char *)v546 + v559 + 1);
              v558 = puResult[0] + 1;
            }
            LODWORD(v1260) = (_DWORD)v1260 + 1;
          }
LABEL_698:
          v561 = v1233;
LABEL_699:
          if ( pcchLength )
          {
            v562 = GetProcessHeap();
            HeapFree(v562, 0, (LPVOID)pcchLength);
          }
          if ( v561 < 0 )
          {
            goto LABEL_670;
          }
          v508 = dword_1400E1458;
        }
        dword_1400E1458 = v508 + 1;
LABEL_704:
        _InterlockedExchange(&dword_1400E145C, 0);
        memset_0(&v1296, 0, 0x70uLL);
        LOWORD(v1238) = (v452 >> 4) & 0xF;
        WORD1(v1238) = (v452 >> 8) & 0xF;
        WORD2(v1238) = (v452 >> 12) & 0xF;
        v1270 = 0LL;
        v1246 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(0LL, 0LL, 1027LL);
        v1237 = 0xFFFFFF;
        if ( !v1246 )
        {
          v563 = GetLastError();
          v564 = v563;
          if ( v563 > 0 )
          {
            v564 = (unsigned __int16)v563 | 0x80070000;
          }
          if ( v564 >= 0 )
          {
            v564 = -2147467259;
          }
LABEL_908:
          while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
          {
            ;
          }
          v681 = dword_1400E1458;
          if ( dword_1400E1458 > 0 )
          {
            --dword_1400E1458;
            if ( v681 == 1 )
            {
              for ( i4 = 0LL; i4 != 4; ++i4 )
              {
                v683 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i4);
                if ( v683 )
                {
                  FreeLibrary(v683);
                }
              }
              memset_0(&unk_1400E0D70, 0, 0x60uLL);
              memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
              v83 = v1227;
            }
          }
          _InterlockedExchange(&dword_1400E145C, 0);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1241);
          if ( v564 < 0 )
          {
LABEL_1144:
            v839 = v1298;
            if ( v1298 )
            {
              v840 = -1LL;
              do
              {
                ++v840;
              }
              while ( *((_WORD *)v1298 + v840) );
              for ( i5 = 2 * v840 + 2; i5; --i5 )
              {
                *v839++ = 0;
              }
              MemoryFree(v1298);
              v1298 = 0LL;
            }
            v842 = v1299;
            if ( v1299 )
            {
              v843 = -1LL;
              do
              {
                ++v843;
              }
              while ( *((_WORD *)v1299 + v843) );
              for ( i6 = 2 * v843 + 2; i6; --i6 )
              {
                *v842++ = 0;
              }
              MemoryFree(v1299);
              v1299 = 0LL;
            }
            v845 = v1300;
            if ( v1300 )
            {
              v846 = -1LL;
              do
              {
                ++v846;
              }
              while ( *((_WORD *)v1300 + v846) );
              v847 = 2 * v846 + 2;
              if ( v847 )
              {
                do
                {
                  *v845++ = 0;
                  --v847;
                }
                while ( v847 );
                v845 = v1300;
              }
              MemoryFree(v845);
              v1300 = 0LL;
            }
            if ( v1301 )
            {
              off_1400DCBF8();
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
            v848 = 1LL;
            while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
            {
              ;
            }
            v849 = dword_1400E1458;
            if ( dword_1400E1458 > 0 )
            {
              --dword_1400E1458;
              if ( v849 == 1 )
              {
                for ( i7 = 0LL; i7 != 4; ++i7 )
                {
                  v851 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i7);
                  if ( v851 )
                  {
                    FreeLibrary(v851);
                  }
                }
                memset_0(&unk_1400E0D70, 0, 0x60uLL);
                memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_1400E145C, 0);
            v852 = qword_1400E1450;
            LODWORD(v1238) = dword_1400E0D60;
            v853 = ((__int64 (__fastcall *)(__int64))off_1400DCC58[0])(v848);
            v1382 = 0;
            v1264 = (unsigned int)(v853 - v852);
            v1383 = 0LL;
            v1386 = 0LL;
            v1384 = 0LL;
            v1385 = 0LL;
            while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
            {
              ;
            }
            v854 = dword_1400E1458;
            if ( !dword_1400E1458 )
            {
              v855 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(0x338uLL);
              v1265 = v855;
              if ( !v855 )
              {
                goto LABEL_1188;
              }
              v856 = (WCHAR *)v855;
              v857 = (unsigned __int8 *)&unk_1400B8F80;
              v858 = 103LL;
              v859 = 0;
              v860 = -1;
              v861 = 0;
              v862 = 0;
              do
              {
                v863 = *v857;
                v864 = v857[1];
                v865 = v857[4];
                v857 += 8;
                v866 = *(v857 - 5) | ((*(v857 - 6) | (((v863 << 8) | v864) << 8)) << 8);
                v867 = *(v857 - 1) | ((*(v857 - 2) | ((*(v857 - 3) | (v865 << 8)) << 8)) << 8);
                v868 = v862 ^ v866 ^ v867 ^ v861;
                v869 = v862 ^ v866 ^ (__ROR4__(v868 ^ 0xAC987321, 22)
                                    + 4991 * __ROR4__((v868 ^ 0xAC987321) + 1419157410, 27));
                v870 = (43881 * __ROR4__(v869 + 133239679, 9) - __ROR4__(v869, 30)) ^ v868;
                v871 = v869 ^ (24670 * (v870 ^ 0xAC987321) - 123127970 - ((v870 ^ 0xAC987321) >> 13));
                v872 = (2033 * __ROR4__(v871 ^ 0xAB69, 26) - __ROR4__(v871, 30)) ^ v870;
                v873 = v871 ^ (133239679 - (v872 ^ 0x7F1137F));
                puResult[0] = (43881 * (v873 ^ 0x137F)) ^ __ROR4__(v873, 6) ^ v872;
                v874 = v873 ^ (__ROR4__(puResult[0] ^ 0xAC987321, 30)
                             + 24670 * __ROR4__((puResult[0] ^ 0xAC987321) + 133239679, 15));
                puResult[0] ^= 2033 * __ROR4__(v874 + 1419157410, 14) - __ROR4__(v874, 24);
                v875 = v874 ^ __ROR4__(puResult[0] ^ 0xAC987321, 10) ^ (4991 * __ROR4__(puResult[0] ^ 0x7F1137F, 12));
                v876 = v875 ^ (2033 * __ROR4__(~((v875 >> 10) ^ (43881 * (v875 ^ 0x7F1)) ^ puResult[0] ^ 0xAC987321), 5)
                             + 50154110);
                v877 = v876 ^ ((((v876 - 2033) ^ (v875 >> 10) ^ (43881 * (v875 ^ 0x7F1)) ^ puResult[0] ^ 0x7F1137E) >> 2)
                             + 4991
                             * __ROR4__(
                                 (v876 - 2033) ^ (v875 >> 10) ^ (43881 * (v875 ^ 0x7F1)) ^ puResult[0] ^ 0x7F1148E,
                                 30));
                v878 = (__ROR4__(v877, 25) + 43881 * __ROR4__(v877 - 133239679, 6)) ^ (v876 - 2033) ^ (v875 >> 10) ^ (43881 * (v875 ^ 0x7F1)) ^ puResult[0];
                v879 = v877 ^ (24670 * (v878 ^ 0x7F10000) + __ROR4__(v878 ^ 0x7F1137F, 9));
                v880 = (__ROR4__(v879, 25) + 2033 * __ROR4__(v879 ^ 0xAB69, 27)) ^ v878;
                v881 = v879 ^ v880;
                v882 = (4991 * __ROR4__(v879 ^ v880 ^ 0xAB69605E, 3) - 219010071) ^ v880;
                v883 = (24670 * __ROR4__((v882 ^ 0x7F1137F) - 133239679, 1) - __ROR4__(v882 ^ 0x7F1137F, 6)) ^ v881;
                v884 = (__ROR4__(v883 ^ 0xAB69605E, 18) + 2033 * __ROR4__((v883 ^ 0xAB69605E) - 1419157410, 29)) ^ v882;
                v885 = (4991 * __ROR4__((v884 ^ 0x7F1137F) - 1419157410, 17) - __ROR4__(v884 ^ 0x7F1137F, 14)) ^ v883;
                v886 = ((v885 ^ 0xAB69605E) >> 3) ^ (43881 * (v885 ^ 0xAB690000)) ^ v884;
                v887 = 24670 * __ROR4__(v886, 28);
                v888 = __ROR4__(v886 ^ 0x7F1137F, 30);
                v861 = v860 ^ v886 ^ 0x7F1137F;
                v860 = v867;
                v889 = v859 ^ v888 ^ v887 ^ v885;
                v859 = v866;
                v862 = v889 ^ 0xAB69605E;
                *((_BYTE *)v856 + 3) = v862;
                *((_BYTE *)v856 + 7) = v861;
                *((_BYTE *)v856 + 2) = __ROR4__(v862, 8);
                *((_BYTE *)v856 + 6) = __ROR4__(v861, 8);
                *((_BYTE *)v856 + 1) = __ROR4__(v862, 16);
                *((_BYTE *)v856 + 5) = __ROR4__(v861, 16);
                *(_BYTE *)v856 = __ROR4__(v862, 24);
                *((_BYTE *)v856 + 4) = __ROR4__(v861, 24);
                v856 += 4;
                --v858;
              }
              while ( v858 );
              v76 = (int *)v1229;
              v77 = dwBytes;
              v890 = 0LL;
              v83 = v1227;
              v891 = 0;
              v892 = (WCHAR *)v1265;
              do
              {
                v891 ^= *((_BYTE *)v1265 + v890++);
              }
              while ( v890 < 0x338 );
              if ( v891 != 64 )
              {
                MemoryFree((void *)v1265);
LABEL_1188:
                for ( i8 = 0LL; i8 != 4; ++i8 )
                {
                  v894 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i8);
                  if ( v894 )
                  {
                    FreeLibrary(v894);
                  }
                }
                memset_0(&unk_1400E0D70, 0, 0x60uLL);
                memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
                goto LABEL_1221;
              }
              puResult[0] = 0;
              LODWORD(v1242) = 0;
              v895 = 0;
              *((_BYTE *)v1265 + 823) = 0;
              memset_0(&unk_1400E0D70, 0, 0x60uLL);
              v896 = 0LL;
              Src = v892;
              while ( *(_BYTE *)v892 )
              {
                v897 = -1LL;
                do
                {
                  ++v897;
                }
                while ( v892[v897] );
                lpModuleName = (LPCWSTR)(3 * v896);
                if ( !GetModuleHandleExW(0, v892, (HMODULE *)&unk_1400E0D70 + 3 * v896) )
                {
                  v895 = -1073741702;
                  break;
                }
                v898 = lpModuleName;
                v899 = &v892[v897];
                v900 = *((_QWORD *)&unk_1400E0D70 + (_QWORD)lpModuleName);
                if ( *(_WORD *)v900 == 23117
                  && (v901 = *(int *)(v900 + 60), (unsigned int)v901 < 0x10000000)
                  && (v902 = *((_QWORD *)&unk_1400E0D70 + (_QWORD)lpModuleName), v903 = v902 + v901, v902 + v901 >= v902)
                  && *(_DWORD *)v903 == 17744 )
                {
                  if ( ((*(_WORD *)(v903 + 24) - 267) & 0xFEFF) != 0 )
                  {
                    v895 = -1073741811;
                  }
                  else
                  {
                    v895 = 0;
                    *(_QWORD *)((char *)&unk_1400E0D70 + 8 * (_QWORD)lpModuleName + 12) = *(_QWORD *)(v903 + 136);
                    *((_DWORD *)&unk_1400E0D70 + 2 * (_QWORD)v898 + 2) = *(_DWORD *)(v903 + 80);
                  }
                }
                else
                {
                  v895 = -1073741701;
                }
                v904 = *(_DWORD *)(v899 + 1);
                v905 = 0;
                LODWORD(v1236) = v904;
                v892 = v899 + 3;
                while ( 1 )
                {
                  v1231 = v905;
                  if ( v905 >= v904 )
                  {
                    break;
                  }
                  v906 = -1LL;
                  do
                  {
                    ++v906;
                  }
                  while ( *((_BYTE *)v892 + v906) );
                  v1265 = (LPCWSTR)v906;
                  if ( v895 >= 0 )
                  {
                    v907 = (__int64 (__fastcall *)())GetProcAddress(
                                                       *((HMODULE *)&unk_1400E0D70 + (_QWORD)v898),
                                                       (LPCSTR)v892);
                    if ( !v907 )
                    {
                      goto LABEL_1216;
                    }
                    v898 = lpModuleName;
                    off_1400DCBC0[puResult[0]] = v907;
                    v906 = (__int64)v1265;
                    v904 = v1236;
                  }
                  ++puResult[0];
                  v892 = (WCHAR *)((char *)v892 + v906 + 1);
                  v905 = v1231 + 1;
                }
                v896 = (unsigned int)(v1242 + 1);
                LODWORD(v1242) = v1242 + 1;
              }
LABEL_1216:
              v908 = Src;
              if ( Src )
              {
                v909 = GetProcessHeap();
                HeapFree(v909, 0, v908);
              }
              if ( v895 < 0 )
              {
                goto LABEL_1188;
              }
              v854 = dword_1400E1458;
            }
            dword_1400E1458 = v854 + 1;
LABEL_1221:
            _InterlockedExchange(&dword_1400E145C, 0);
            LODWORD(v1383) = v1264;
            LODWORD(v1386) = (_DWORD)v1238;
            v1382 = 1;
            LODWORD(v1384) = -1721306479;
            DWORD2(v1383) = 1;
            LODWORD(v1385) = 1;
            DWORD2(v1384) = 1;
            DWORD2(v1385) = 1;
            ((void (__fastcall *)(_QWORD, __int64, __int64, int *))qword_1400DCC90)(0LL, 8225LL, 4LL, &v1382);
            while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
            {
              ;
            }
            v910 = dword_1400E1458;
            if ( dword_1400E1458 > 0 )
            {
              --dword_1400E1458;
              if ( v910 == 1 )
              {
                for ( i9 = 0LL; i9 != 4; ++i9 )
                {
                  v912 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i9);
                  if ( v912 )
                  {
                    FreeLibrary(v912);
                  }
                }
                memset_0(&unk_1400E0D70, 0, 0x60uLL);
                memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
              }
            }
            _InterlockedExchange(&dword_1400E145C, 0);
            ((void (__fastcall *)(_QWORD, ULONGLONG))off_1400DCD20[0])(0LL, kk);
            goto LABEL_1231;
          }
          v684 = v1270;
          v685 = v452 & 0xF;
          v1253 = v1270;
          uAugend = v685;
          pcchLength = 0LL;
          v1317 = 0;
          memset_0(v1318, 0, 0x64uLL);
          v686 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1400DCC10[0])(kk, 7LL);
          if ( v686
            && ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v686, 104LL, &v1317)
            && v1319 == 32
            && v1320
            && v1318[0] > 0
            && (LODWORD(v1243) = 1, v1318[1] > 0)
            || (LODWORD(v1243) = 0, v685 == 1) )
          {
            ((void (__fastcall *)(int *, _QWORD, _QWORD))off_1400DCD10)(&v1305, v684, HIDWORD(v1253));
            ((void (__fastcall *)(int *, _QWORD, _QWORD))off_1400DCD10)(&v1309, v684, HIDWORD(v1253));
            if ( v685 == 1 )
            {
              pcchLength = ((__int64 (__fastcall *)(_QWORD))off_1400DCBE8[0])(v1297 == 0 ? 0xB26720 : 0);
            }
          }
          v687 = kk;
          LODWORD(v1236) = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1400DCC40)(kk, 1LL);
          v688 = 2064;
          if ( v1296 )
          {
            v688 = 133138;
          }
          LODWORD(v1255) = v688;
          if ( (_DWORD)v1243 )
          {
            v689 = v1298;
            Src = v1298;
            v1330 = 0;
            memset_0(v1331, 0, 0x64uLL);
            v1336 = 0;
            memset_0(v1337, 0, 0x64uLL);
            memset(v1359, 0, 28);
            v1358 = 0LL;
            v1348 = 0LL;
            if ( !v689 )
            {
              goto LABEL_932;
            }
            v690 = kk;
            v1231 = v1297;
            lpModuleName = v1301;
            v691 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1400DCC10[0])(kk, 7LL);
            if ( v691 )
            {
              if ( ((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v691, 104LL, &v1330) )
              {
                v1246 = v1332;
                LODWORD(v1243) = v1331[0];
                puResult[0] = v1331[1];
              }
              else
              {
                v1246 = 0LL;
                puResult[0] = 0;
                LODWORD(v1243) = 0;
              }
              ullAugend = ((__int64 (__fastcall *)(ULONGLONG))off_1400DCBD0[0])(v690);
              v692 = ullAugend;
              if ( ullAugend )
              {
                DWORD1(v1358) = v1307 - v1305;
                DWORD2(v1358) = v1306 - v1308;
                v1292 = 0LL;
                memset(v1359, 0, 28);
                LODWORD(v1358) = 40;
                HIDWORD(v1358) = 2097153;
                v693 = ((__int64 (__fastcall *)(size_t, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                         ullAugend,
                         &v1358,
                         0LL,
                         &v1292,
                         0LL,
                         0);
                v1229 = v693;
                if ( v693 )
                {
                  v696 = ((__int64 (__fastcall *)(ULONGLONG, __int64, int *))off_1400DCC28[0])(v693, 104LL, &v1336);
                  v1240 = 0;
                  if ( v696 )
                  {
                    v1253 = v1338;
                  }
                  else
                  {
                    v1253 = 0LL;
                  }
                  DWORD2(v1348) = v1307 - v1305;
                  HIDWORD(v1348) = v1308 - v1306;
                  ((void (__fastcall *)(size_t, ULONGLONG))off_1400DCC38)(v692, v1229);
                  ((void (__fastcall *)(size_t, __int64))off_1400DCC40)(v692, 1LL);
                  v697 = ((__int64 (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(v692, lpModuleName);
                  v698 = off_1400DCCA8[0];
                  v1264 = v697;
                  v699 = ((__int64 (__fastcall *)(_QWORD))off_1400DCC30[0])(0LL);
                  ((void (__fastcall *)(size_t, __int128 *, __int64))v698)(ullAugend, &v1348, v699);
                  v700 = 0;
                  ((void (__fastcall *)(size_t, LPVOID, __int64, __int128 *, _DWORD, _QWORD))off_1400DCC98)(
                    ullAugend,
                    Src,
                    0xFFFFFFFFLL,
                    &v1348,
                    (_DWORD)v1255,
                    0LL);
                  if ( v685 == 1 )
                  {
                    if ( v1231 )
                    {
                      LODWORD(v1254) = ((__int64 (__fastcall *)(__int64))off_1400DCCD8[0])(8LL);
                    }
                    else
                    {
                      LODWORD(v1254) = 0xFFFFFF;
                    }
                  }
                  else
                  {
                    LODWORD(v1254) = -5723992;
                  }
                  v701 = 0;
                  v702 = -v1305;
                  if ( v1305 >= 0 )
                  {
                    v701 = v1305;
                    v702 = 0;
                  }
                  v1231 = v702;
                  v703 = -v1306;
                  LODWORD(v1239) = v701;
                  if ( v1306 >= 0 )
                  {
                    v703 = 0;
                    v700 = v1306;
                  }
                  v704 = v1243 - v701;
                  v705 = v1305 + DWORD2(v1348);
                  v706 = HIDWORD(v1348) + v1306;
                  if ( v1305 >= 0 )
                  {
                    v705 = DWORD2(v1348);
                  }
                  if ( v705 < v704 )
                  {
                    v704 = v705;
                  }
                  LODWORD(Size) = v704;
                  if ( v1306 >= 0 )
                  {
                    v706 = HIDWORD(v1348);
                  }
                  if ( v706 >= (signed int)(puResult[0] - v700) )
                  {
                    v706 = puResult[0] - v700;
                  }
                  LODWORD(v1242) = v706;
                  if ( v704 <= 0 || v706 <= 0 )
                  {
                    v694 = v1240;
                  }
                  else
                  {
                    v707 = v704;
                    v708 = (unsigned __int8)v1254;
                    v709 = (char *)(v1253 + 4 * ((int)v1231 + (__int64)(DWORD2(v1348) * v703)));
                    lpMem = v709;
                    v710 = (char *)(v1246 + 4 * ((int)v1239 + (__int64)((int)v1243 * v700)));
                    v1246 = (ULONGLONG)v710;
                    v1231 = (unsigned int)v1254 >> 16;
                    v711 = (unsigned int)v1254 >> 16;
                    lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1348));
                    Src = (LPVOID)(4LL * (int)v1243);
                    LODWORD(v1239) = (unsigned int)v1254 >> 8;
                    do
                    {
                      v712 = v1240;
                      v713 = (unsigned __int8 *)v709;
                      v1253 = (SIZE_T)v709;
                      v714 = v707;
                      puResult[0] = v707;
                      v715 = (char)v1239;
                      v716 = v710;
                      do
                      {
                        v717 = ~(unsigned __int8)((*v713 + v713[2] + 2 * (unsigned int)v713[1]) >> 2);
                        if ( (unsigned __int8)((*v713 + v713[2] + 2 * (unsigned int)v713[1]) >> 2) != 0xFF )
                        {
                          v718 = (unsigned __int8)v716[2];
                          v719 = v717;
                          v720 = (int)((unsigned __int64)(2155905153LL * v717 * (v708 - v718)) >> 32) >> 7;
                          v716[2] = v718 + (v720 < 0) + v720;
                          v716[1] -= v719 * (v715 - v716[1]);
                          *v716 -= v719 * (v711 - *v716);
                          v721 = (unsigned __int8)v716[3];
                          v722 = v719 * (255 - v721);
                          v714 = puResult[0];
                          LOBYTE(v720) = v721 + v722 / 255;
                          v713 = (unsigned __int8 *)v1253;
                          v716[3] = v720;
                        }
                        v713 += 4;
                        v716 += 4;
                        --v714;
                        v1253 = (SIZE_T)v713;
                        puResult[0] = v714;
                      }
                      while ( v714 );
                      v709 = (char *)lpMem + (_QWORD)lpModuleName;
                      v710 = (char *)Src + v1246;
                      v723 = (_DWORD)v1242 == 1;
                      LODWORD(v1242) = v1242 - 1;
                      v707 = Size;
                      lpMem = (char *)lpMem + (_QWORD)lpModuleName;
                      v1246 += (ULONGLONG)Src;
                      v1240 = v712;
                    }
                    while ( !v723 );
                    v685 = uAugend;
                    v694 = v712;
                    v77 = dwBytes;
                    v83 = v1227;
                  }
                  ((void (__fastcall *)(ULONGLONG))off_1400DCBF8)(v1229);
                  if ( v1264 )
                  {
                    ((void (__fastcall *)(size_t, SIZE_T))off_1400DCC38)(ullAugend, v1264);
                  }
                }
                else
                {
                  v694 = GetLastError();
                  v695 = v694 < 0;
                  if ( v694 > 0 )
                  {
                    v694 = (unsigned __int16)v694 | 0x80070000;
                    v695 = v694 < 0;
                  }
                  if ( !v695 )
                  {
                    v694 = -2147467259;
                  }
                }
                ((void (__fastcall *)(size_t))off_1400DCBF0[0])(ullAugend);
                if ( v694 < 0 )
                {
                  goto LABEL_978;
                }
                v724 = v1299;
                Src = v1299;
                v1327 = 0;
                memset_0(v1328, 0, 0x64uLL);
                v1339 = 0;
                memset_0(v1340, 0, 0x64uLL);
                memset(v1361, 0, 28);
                v1360 = 0LL;
                v1347 = 0LL;
                if ( !v724 )
                {
                  goto LABEL_978;
                }
                v725 = kk;
                v1231 = v1297;
                lpModuleName = v1302;
                v726 = ((__int64 (__fastcall *)(ULONGLONG, __int64))off_1400DCC10[0])(kk, 7LL);
                if ( !v726
                  || (!((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v726, 104LL, &v1327)
                    ? (v1246 = 0LL, puResult[0] = 0, LODWORD(v1243) = 0)
                    : (v1246 = v1329, LODWORD(v1243) = v1328[0], puResult[0] = v1328[1]),
                      ullAugend = ((__int64 (__fastcall *)(ULONGLONG))off_1400DCBD0[0])(v725),
                      (v727 = ullAugend) == 0) )
                {
                  GetLastError();
LABEL_978:
                  v1229 = (ULONGLONG)v76;
                  goto LABEL_932;
                }
                DWORD1(v1360) = v1311 - v1309;
                DWORD2(v1360) = v1310 - v1312;
                v1291 = 0LL;
                memset(v1361, 0, 28);
                LODWORD(v1360) = 40;
                HIDWORD(v1360) = 2097153;
                v728 = (void *)((__int64 (__fastcall *)(size_t, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                                 ullAugend,
                                 &v1360,
                                 0LL,
                                 &v1291,
                                 0LL,
                                 0);
                v1238 = v728;
                if ( v728 )
                {
                  v1229 = (ULONGLONG)v76;
                  v732 = ((__int64 (__fastcall *)(void *, __int64, int *))off_1400DCC28[0])(v728, 104LL, &v1339);
                  v1240 = 0;
                  if ( v732 )
                  {
                    v1253 = v1341;
                  }
                  else
                  {
                    v1253 = 0LL;
                    v1229 = (ULONGLONG)v76;
                  }
                  DWORD2(v1347) = v1311 - v1309;
                  HIDWORD(v1347) = v1312 - v1310;
                  ((void (__fastcall *)(size_t, LPVOID))off_1400DCC38)(v727, v1238);
                  ((void (__fastcall *)(size_t, __int64))off_1400DCC40)(v727, 1LL);
                  v733 = ((__int64 (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(v727, lpModuleName);
                  v734 = off_1400DCCA8[0];
                  v1264 = v733;
                  v735 = ((__int64 (__fastcall *)(_QWORD))off_1400DCC30[0])(0LL);
                  ((void (__fastcall *)(size_t, __int128 *, __int64))v734)(ullAugend, &v1347, v735);
                  ((void (__fastcall *)(size_t, LPVOID, __int64, __int128 *, _DWORD, _QWORD))off_1400DCC98)(
                    ullAugend,
                    Src,
                    0xFFFFFFFFLL,
                    &v1347,
                    (_DWORD)v1255,
                    0LL);
                  if ( v685 == 1 )
                  {
                    if ( v1231 )
                    {
                      v1237 = ((__int64 (__fastcall *)(__int64))off_1400DCCD8[0])(8LL);
                    }
                  }
                  else
                  {
                    v1237 = -5723992;
                  }
                  v736 = 0;
                  v737 = 0;
                  v738 = -v1309;
                  if ( v1309 >= 0 )
                  {
                    v736 = v1309;
                    v738 = 0;
                  }
                  v739 = -v1310;
                  v1231 = v736;
                  if ( v1310 >= 0 )
                  {
                    v739 = 0;
                    v737 = v1310;
                  }
                  v740 = v1309 + DWORD2(v1347);
                  v741 = v1243 - v736;
                  v742 = HIDWORD(v1347) + v1310;
                  if ( v1309 >= 0 )
                  {
                    v740 = DWORD2(v1347);
                  }
                  if ( v740 < v741 )
                  {
                    v741 = v740;
                  }
                  LODWORD(Size) = v741;
                  if ( v1310 >= 0 )
                  {
                    v742 = HIDWORD(v1347);
                  }
                  if ( v742 >= (signed int)(puResult[0] - v737) )
                  {
                    v742 = puResult[0] - v737;
                  }
                  LODWORD(v1242) = v742;
                  if ( v741 <= 0 || v742 <= 0 )
                  {
                    v731 = v1240;
                  }
                  else
                  {
                    v743 = (char *)(v1253 + 4 * (v738 + (__int64)(DWORD2(v1347) * v739)));
                    lpMem = v743;
                    v744 = (char *)(v1246 + 4 * ((int)v1231 + (__int64)((int)v1243 * v737)));
                    v1231 = v1237 >> 8;
                    v745 = v1237 >> 8;
                    puResult[0] = HIWORD(v1237);
                    v746 = HIWORD(v1237);
                    lpModuleName = (LPCWSTR)(4LL * SDWORD2(v1347));
                    Src = (LPVOID)(4LL * (int)v1243);
                    v1246 = (ULONGLONG)v744;
                    do
                    {
                      v747 = v1240;
                      v748 = (unsigned __int8 *)v743;
                      v1253 = (SIZE_T)v743;
                      v749 = v741;
                      puResult[0] = v741;
                      v750 = v1237;
                      v751 = v744;
                      do
                      {
                        v752 = ~(unsigned __int8)((*v748 + v748[2] + 2 * (unsigned int)v748[1]) >> 2);
                        if ( (unsigned __int8)((*v748 + v748[2] + 2 * (unsigned int)v748[1]) >> 2) != 0xFF )
                        {
                          v753 = (unsigned __int8)v751[2];
                          v754 = v752;
                          v755 = (int)((unsigned __int64)(2155905153LL * v752 * (v750 - v753)) >> 32) >> 7;
                          v751[2] = v753 + (v755 < 0) + v755;
                          v751[1] -= v754 * (v745 - v751[1]);
                          *v751 -= v754 * (v746 - *v751);
                          v756 = (unsigned __int8)v751[3];
                          v757 = v754 * (255 - v756);
                          v749 = puResult[0];
                          LOBYTE(v755) = v756 + v757 / 255;
                          v748 = (unsigned __int8 *)v1253;
                          v751[3] = v755;
                        }
                        v748 += 4;
                        v751 += 4;
                        --v749;
                        v1253 = (SIZE_T)v748;
                        puResult[0] = v749;
                      }
                      while ( v749 );
                      v743 = (char *)lpMem + (_QWORD)lpModuleName;
                      v744 = (char *)Src + v1246;
                      v723 = (_DWORD)v1242 == 1;
                      LODWORD(v1242) = v1242 - 1;
                      v741 = Size;
                      lpMem = (char *)lpMem + (_QWORD)lpModuleName;
                      v1246 += (ULONGLONG)Src;
                      v1240 = v747;
                    }
                    while ( !v723 );
                    v77 = dwBytes;
                    v731 = v747;
                    v83 = v1227;
                    v1229 = (ULONGLONG)v76;
                  }
                  ((void (__fastcall *)(LPVOID))off_1400DCBF8)(v1238);
                  v730 = 0LL;
                  if ( v1264 )
                  {
                    ((void (__fastcall *)(size_t, SIZE_T))off_1400DCC38)(ullAugend, v1264);
                  }
                  else
                  {
                    v1229 = (ULONGLONG)v76;
                  }
                }
                else
                {
                  v729 = GetLastError();
                  v730 = 0LL;
                  v731 = v729;
                  if ( v729 > 0 )
                  {
                    v731 = (unsigned __int16)v729 | 0x80070000;
                  }
                  v1229 = (ULONGLONG)v76;
                  if ( v731 >= 0 )
                  {
                    v731 = -2147467259;
                  }
                }
                ((void (__fastcall *)(size_t))off_1400DCBF0[0])(ullAugend);
                if ( v731 < 0 )
                {
                  v1229 = (ULONGLONG)v76;
                  goto LABEL_932;
                }
                v758 = 0LL;
LABEL_1142:
                ((void (__fastcall *)(ULONGLONG, _QWORD))off_1400DCC40)(kk, (unsigned int)v1236);
                if ( !v730 )
                {
LABEL_1049:
                  if ( !v758 )
                  {
                    goto LABEL_932;
                  }
                  goto LABEL_1050;
                }
LABEL_1048:
                ((void (__fastcall *)(ULONGLONG))off_1400DCBF8)(v730);
                goto LABEL_1049;
              }
            }
LABEL_931:
            GetLastError();
            goto LABEL_932;
          }
          if ( v1297 || (v759 = -64, v685 == 1) )
          {
            v759 = -1;
          }
          BYTE2(v1260) = v759;
          LOWORD(v1260) = 0;
          BYTE3(v1260) = 1;
          lpMem = (LPVOID)((__int64 (__fastcall *)(ULONGLONG))off_1400DCBD0[0])(v687);
          if ( !lpMem )
          {
            goto LABEL_931;
          }
          if ( v685 == 1 )
          {
            v760 = v1311 - v1309;
            LODWORD(v1239) = 0;
            if ( v1311 - v1309 <= v1307 - v1305 )
            {
              v760 = v1307 - v1305;
            }
            v1233 = v1312 - v1306;
            v761 = 0;
            LODWORD(v1243) = v760;
            if ( v1296 )
            {
              v762 = v760 + v1305 - v1307;
              v761 = v760 + v1309 - v1311;
            }
            else
            {
              v762 = 0;
            }
            LODWORD(v1261) = v761;
            LODWORD(v1259) = v1311 + v761 - v1309;
            puResult[0] = v1310 - v1306;
            v763 = v1312 - v1306;
            LODWORD(v1254) = v1307 + v762 - v1305;
            LODWORD(v1247) = v1308 - v1306;
          }
          else
          {
            v760 = DWORD2(v1270);
            v762 = v1305;
            v1233 = HIDWORD(v1270);
            LODWORD(v1239) = v1306;
            LODWORD(v1247) = v1308;
            LODWORD(v1261) = v1309;
            LODWORD(v1254) = v1307;
            puResult[0] = v1310;
            v763 = v1312;
            LODWORD(v1243) = DWORD2(v1270);
            LODWORD(v1259) = v1311;
          }
          LODWORD(v1242) = v763;
          v1352[2] = -v1233;
          v1288 = 0LL;
          v1352[1] = v760;
          LODWORD(v1241) = v762;
          memset(&v1352[4], 0, 28);
          v1352[0] = 40;
          v1352[3] = 2097153;
          v764 = ((__int64 (__fastcall *)(LPVOID, _DWORD *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                   lpMem,
                   v1352,
                   0LL,
                   &v1288,
                   0LL,
                   0);
          v1246 = v764;
          if ( !v764 )
          {
            GetLastError();
            v758 = lpMem;
LABEL_1050:
            ((void (__fastcall *)(LPVOID))off_1400DCBF0[0])(v758);
LABEL_932:
            if ( pcchLength )
            {
              ((void (__fastcall *)(size_t))off_1400DCBF8)(pcchLength);
            }
            goto LABEL_1144;
          }
          ((void (__fastcall *)(LPVOID, ULONGLONG))off_1400DCC38)(lpMem, v764);
          if ( v685 == 1 && pcchLength )
          {
            v1349 = 0LL;
            v1350 = v1243;
            v1351 = v1233;
            ((void (__fastcall *)(LPVOID, __int64 *))off_1400DCCA8[0])(lpMem, &v1349);
          }
          v1253 = (SIZE_T)v1298;
          v1324 = 0;
          memset_0(v1325, 0, 0x64uLL);
          v1333 = 0;
          memset_0(v1334, 0, 0x64uLL);
          memset(v1363, 0, 28);
          v1362 = 0LL;
          v1346 = 0LL;
          if ( !v1253 )
          {
            goto LABEL_1045;
          }
          LODWORD(v1238) = v1297;
          v1265 = v1301;
          v765 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DCC10[0])(lpMem, 7LL);
          if ( !v765
            || (!((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v765, 104LL, &v1324)
              ? (Src = 0LL, v1231 = 0, LODWORD(Size) = 0)
              : (Src = v1326, LODWORD(Size) = v1325[0], v1231 = v1325[1]),
                (ullAugend = ((__int64 (__fastcall *)(LPVOID))off_1400DCBD0[0])(lpMem)) == 0) )
          {
            GetLastError();
            goto LABEL_1045;
          }
          v766 = (_DWORD)v1254 - v762;
          v767 = (int)v1239;
          LODWORD(v1254) = v766;
          DWORD1(v1362) = v766;
          DWORD2(v1362) = (_DWORD)v1239 - (_DWORD)v1247;
          v1289 = 0LL;
          memset(v1363, 0, 28);
          LODWORD(v1362) = 40;
          HIDWORD(v1362) = 2097153;
          v768 = (const WCHAR *)((__int64 (__fastcall *)(size_t, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                                  ullAugend,
                                  &v1362,
                                  0LL,
                                  &v1289,
                                  0LL,
                                  0);
          lpModuleName = v768;
          if ( !v768 )
          {
            v769 = GetLastError();
            v770 = v769 < 0;
            if ( v769 > 0 )
            {
              v769 = (unsigned __int16)v769 | 0x80070000;
              v770 = v769 < 0;
            }
            v1229 = (ULONGLONG)v76;
            if ( !v770 )
            {
              v769 = -2147467259;
            }
            goto LABEL_1093;
          }
          v1229 = (ULONGLONG)v76;
          v771 = ((__int64 (__fastcall *)(const WCHAR *, __int64, int *))off_1400DCC28[0])(v768, 104LL, &v1333);
          v1240 = 0;
          if ( v771 )
          {
            v1264 = v1335;
          }
          else
          {
            v1264 = 0LL;
            v1229 = (ULONGLONG)v76;
          }
          v772 = (_DWORD)v1247 - v767;
          v773 = ullAugend;
          *((_QWORD *)&v1346 + 1) = __PAIR64__(v772, (unsigned int)v1254);
          ((void (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(ullAugend, lpModuleName);
          ((void (__fastcall *)(size_t, __int64))off_1400DCC40)(v773, 1LL);
          v774 = (void *)((__int64 (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(v773, v1265);
          v775 = off_1400DCCA8[0];
          v1254 = v774;
          v776 = ((__int64 (__fastcall *)(_QWORD))off_1400DCC30[0])(0LL);
          ((void (__fastcall *)(size_t, __int128 *, __int64))v775)(ullAugend, &v1346, v776);
          ((void (__fastcall *)(size_t, SIZE_T, __int64, __int128 *, _DWORD, _QWORD))off_1400DCC98)(
            ullAugend,
            v1253,
            0xFFFFFFFFLL,
            &v1346,
            (_DWORD)v1255,
            0LL);
          if ( v685 == 1 )
          {
            if ( (_DWORD)v1238 )
            {
              v778 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))off_1400DCCD8[0])(8LL, v777, 0LL);
              LODWORD(v1247) = v778;
LABEL_1069:
              v779 = 0;
              v780 = (int)v1239;
              v781 = -(int)v1241;
              if ( (v1241 & 0x80000000) == 0LL )
              {
                v779 = v1241;
                v781 = 0;
              }
              LODWORD(v1238) = v779;
              if ( (int)v1239 >= 0 )
              {
                v782 = 0;
              }
              else
              {
                v782 = -(int)v1239;
                v780 = 0;
              }
              v783 = Size - v779;
              v784 = v1241 + DWORD2(v1346);
              if ( (v1241 & 0x80000000) == 0LL )
              {
                v784 = DWORD2(v1346);
              }
              if ( v784 < v783 )
              {
                v783 = v784;
              }
              LODWORD(v1241) = v783;
              v785 = HIDWORD(v1346) - v782;
              if ( HIDWORD(v1346) - v782 >= (int)(v1231 - v780) )
              {
                v785 = v1231 - v780;
              }
              LODWORD(v1239) = v785;
              if ( v783 <= 0 || v785 <= 0 )
              {
                v769 = v1240;
              }
              else
              {
                v786 = (int)Size;
                v787 = v1241;
                v788 = (unsigned __int8)v1247;
                v789 = (unsigned __int8 *)(v1264 + 4 * (v781 + (__int64)(DWORD2(v1346) * v782)));
                v1264 = (SIZE_T)v789;
                v790 = (char *)Src + 4 * (int)v1238 + 4 * (__int64)((int)Size * v780);
                LODWORD(v1238) = v778 >> 8;
                v791 = v778 >> 8;
                LODWORD(Size) = HIWORD(v778);
                v1265 = (LPCWSTR)(4LL * SDWORD2(v1346));
                v1229 = 4 * v786;
                v1253 = (SIZE_T)v790;
                do
                {
                  v792 = v1240;
                  v793 = v789;
                  Src = v789;
                  v794 = v790;
                  v795 = v787;
                  v1231 = v787;
                  v796 = Size;
                  do
                  {
                    v797 = ~(unsigned __int8)((*v793 + v793[2] + 2 * (unsigned int)v793[1]) >> 2);
                    if ( (unsigned __int8)((*v793 + v793[2] + 2 * (unsigned int)v793[1]) >> 2) != 0xFF )
                    {
                      v798 = (unsigned __int8)v794[2];
                      v799 = v797;
                      v800 = (int)((unsigned __int64)(2155905153LL * v797 * (v788 - v798)) >> 32) >> 7;
                      v794[2] = v798 + (v800 < 0) + v800;
                      v794[1] -= v799 * (v791 - v794[1]);
                      *v794 -= v799 * (v796 - *v794);
                      v801 = (unsigned __int8)v794[3];
                      v802 = v799 * (255 - v801);
                      v795 = v1231;
                      LOBYTE(v800) = v801 + v802 / 255;
                      v793 = (unsigned __int8 *)Src;
                      v794[3] = v800;
                    }
                    v793 += 4;
                    v794 += 4;
                    --v795;
                    Src = v793;
                    v1231 = v795;
                  }
                  while ( v795 );
                  v789 = (unsigned __int8 *)v1265 + v1264;
                  v790 = (char *)(v1229 + v1253);
                  v723 = (_DWORD)v1239 == 1;
                  LODWORD(v1239) = (_DWORD)v1239 - 1;
                  v787 = v1241;
                  v1264 += (SIZE_T)v1265;
                  v1253 += v1229;
                  v1240 = v792;
                }
                while ( !v723 );
                v685 = uAugend;
                v769 = v792;
                v77 = dwBytes;
                v83 = v1227;
                v1229 = (ULONGLONG)v76;
              }
              ((void (__fastcall *)(LPCWSTR))off_1400DCBF8)(lpModuleName);
              if ( v1254 )
              {
                ((void (__fastcall *)(size_t, LPVOID))off_1400DCC38)(ullAugend, v1254);
              }
              else
              {
                v1229 = (ULONGLONG)v76;
              }
LABEL_1093:
              ((void (__fastcall *)(size_t))off_1400DCBF0[0])(ullAugend);
              if ( v769 >= 0 )
              {
                v803 = v1299;
                v1264 = (SIZE_T)v1299;
                v1321 = 0;
                memset_0(v1322, 0, 0x64uLL);
                v1342 = 0;
                memset_0(v1343, 0, 0x64uLL);
                v723 = v803 == 0LL;
                v758 = lpMem;
                memset(v1357, 0, 28);
                v1356 = 0LL;
                v1345 = 0LL;
                if ( v723 )
                {
                  goto LABEL_1047;
                }
                LODWORD(v1238) = v1297;
                v1265 = v1302;
                v804 = ((__int64 (__fastcall *)(LPVOID, __int64))off_1400DCC10[0])(lpMem, 7LL);
                if ( !v804
                  || (!((unsigned int (__fastcall *)(__int64, __int64, int *))off_1400DCC28[0])(v804, 104LL, &v1321)
                    ? (Src = 0LL, v1231 = 0, LODWORD(Size) = 0)
                    : (Src = v1323, LODWORD(Size) = v1322[0], v1231 = v1322[1]),
                      (ullAugend = ((__int64 (__fastcall *)(LPVOID))off_1400DCBD0[0])(v758)) == 0) )
                {
                  GetLastError();
                  goto LABEL_1046;
                }
                v805 = puResult[0];
                LODWORD(v1259) = (_DWORD)v1259 - (_DWORD)v1261;
                DWORD1(v1356) = (_DWORD)v1259;
                DWORD2(v1356) = puResult[0] - v1242;
                v1290 = 0LL;
                memset(v1357, 0, 28);
                LODWORD(v1356) = 40;
                HIDWORD(v1356) = 2097153;
                v806 = ((__int64 (__fastcall *)(size_t, __int128 *, _QWORD, __int64 *, _QWORD, _DWORD))off_1400DCBD8[0])(
                         ullAugend,
                         &v1356,
                         0LL,
                         &v1290,
                         0LL,
                         0);
                v1253 = v806;
                if ( v806 )
                {
                  v1229 = (ULONGLONG)v76;
                  v809 = ((__int64 (__fastcall *)(SIZE_T, __int64, int *))off_1400DCC28[0])(v806, 104LL, &v1342);
                  v1240 = 0;
                  if ( v809 )
                  {
                    lpModuleName = v1344;
                  }
                  else
                  {
                    lpModuleName = 0LL;
                    v1229 = (ULONGLONG)v76;
                  }
                  v810 = v1242 - v805;
                  v811 = ullAugend;
                  *((_QWORD *)&v1345 + 1) = __PAIR64__(v810, (unsigned int)v1259);
                  ((void (__fastcall *)(size_t, SIZE_T))off_1400DCC38)(ullAugend, v1253);
                  ((void (__fastcall *)(size_t, __int64))off_1400DCC40)(v811, 1LL);
                  v812 = (void *)((__int64 (__fastcall *)(size_t, LPCWSTR))off_1400DCC38)(v811, v1265);
                  v813 = off_1400DCCA8[0];
                  v1239 = v812;
                  v814 = ((__int64 (__fastcall *)(_QWORD))off_1400DCC30[0])(0LL);
                  ((void (__fastcall *)(size_t, __int128 *, __int64))v813)(ullAugend, &v1345, v814);
                  ((void (__fastcall *)(size_t, SIZE_T, __int64, __int128 *, _DWORD, _QWORD))off_1400DCC98)(
                    ullAugend,
                    v1264,
                    0xFFFFFFFFLL,
                    &v1345,
                    (_DWORD)v1255,
                    0LL);
                  if ( v685 == 1 )
                  {
                    if ( (_DWORD)v1238 )
                    {
                      v1237 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))off_1400DCCD8[0])(8LL, v815, 0LL);
                    }
                  }
                  else
                  {
                    v1237 = -5723992;
                  }
                  v816 = 0;
                  v817 = puResult[0];
                  v818 = -(int)v1261;
                  if ( (int)v1261 >= 0 )
                  {
                    v818 = 0;
                    v816 = (int)v1261;
                  }
                  if ( (puResult[0] & 0x80000000) == 0 )
                  {
                    v819 = 0;
                  }
                  else
                  {
                    v819 = -puResult[0];
                    v817 = 0;
                  }
                  v820 = Size - v816;
                  v821 = (_DWORD)v1261 + DWORD2(v1345);
                  if ( (int)v1261 >= 0 )
                  {
                    v821 = DWORD2(v1345);
                  }
                  if ( v821 < v820 )
                  {
                    v820 = v821;
                  }
                  LODWORD(v1242) = v820;
                  v822 = HIDWORD(v1345) - v819;
                  if ( (int)(HIDWORD(v1345) - v819) >= (int)(v1231 - v817) )
                  {
                    v822 = v1231 - v817;
                  }
                  puResult[0] = v822;
                  if ( v820 <= 0 || v822 <= 0 )
                  {
                    v807 = v1240;
                  }
                  else
                  {
                    v823 = v1242;
                    v824 = &lpModuleName[2 * v818 + 2 * (__int64)(int)(DWORD2(v1345) * v819)];
                    v825 = v1237;
                    v1264 = (SIZE_T)v824;
                    v826 = (char *)Src + 4 * v816 + 4 * (__int64)(int)(Size * v817);
                    LODWORD(v1238) = v1237 >> 8;
                    v827 = v1237 >> 8;
                    v1231 = HIWORD(v1237);
                    v828 = HIWORD(v1237);
                    v1265 = (LPCWSTR)(4LL * SDWORD2(v1345));
                    v1229 = 4LL * (int)Size;
                    Src = v826;
                    do
                    {
                      v829 = v1240;
                      v830 = v824;
                      lpModuleName = v824;
                      v831 = v826;
                      v832 = v823;
                      v1231 = v823;
                      do
                      {
                        v833 = ~(unsigned __int8)((*(unsigned __int8 *)v830
                                                 + *((unsigned __int8 *)v830 + 2)
                                                 + 2 * (unsigned int)*((unsigned __int8 *)v830 + 1)) >> 2);
                        if ( (unsigned __int8)((*(unsigned __int8 *)v830
                                              + *((unsigned __int8 *)v830 + 2)
                                              + 2 * (unsigned int)*((unsigned __int8 *)v830 + 1)) >> 2) != 0xFF )
                        {
                          v834 = (unsigned __int8)v831[2];
                          v835 = v833;
                          v836 = (int)((unsigned __int64)(2155905153LL * v833 * (v825 - v834)) >> 32) >> 7;
                          v831[2] = v834 + (v836 < 0) + v836;
                          v831[1] -= v835 * (v827 - v831[1]);
                          *v831 -= v835 * (v828 - *v831);
                          v837 = (unsigned __int8)v831[3];
                          v838 = v835 * (255 - v837);
                          v832 = v1231;
                          LOBYTE(v836) = v837 + v838 / 255;
                          v830 = lpModuleName;
                          v831[3] = v836;
                        }
                        v830 += 2;
                        v831 += 4;
                        --v832;
                        lpModuleName = v830;
                        v1231 = v832;
                      }
                      while ( v832 );
                      v824 = (LPCWSTR)((char *)v1265 + v1264);
                      v826 = (char *)Src + v1229;
                      v723 = puResult[0]-- == 1;
                      v823 = v1242;
                      v1264 += (SIZE_T)v1265;
                      Src = (char *)Src + v1229;
                      v1240 = v829;
                    }
                    while ( !v723 );
                    v685 = uAugend;
                    v807 = v829;
                    v77 = dwBytes;
                    v83 = v1227;
                    v1229 = (ULONGLONG)v76;
                  }
                  ((void (__fastcall *)(SIZE_T))off_1400DCBF8)(v1253);
                  if ( v1239 )
                  {
                    ((void (__fastcall *)(size_t, LPVOID))off_1400DCC38)(ullAugend, v1239);
                  }
                  else
                  {
                    v1229 = (ULONGLONG)v76;
                  }
                }
                else
                {
                  v807 = GetLastError();
                  v808 = v807 < 0;
                  if ( v807 > 0 )
                  {
                    v807 = (unsigned __int16)v807 | 0x80070000;
                    v808 = v807 < 0;
                  }
                  v1229 = (ULONGLONG)v76;
                  if ( !v808 )
                  {
                    v807 = -2147467259;
                  }
                }
                ((void (__fastcall *)(size_t))off_1400DCBF0[0])(ullAugend);
                if ( v807 >= 0 )
                {
                  v758 = lpMem;
                  if ( v685 == 1 )
                  {
                    ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, UINT, LPVOID, _DWORD, _DWORD, int))off_1400DCBC0[0])(
                      kk,
                      (unsigned int)v1305,
                      (unsigned int)v1306,
                      (unsigned int)v1243,
                      v1233,
                      lpMem,
                      0,
                      0,
                      13369376);
                  }
                  else
                  {
                    ((void (__fastcall *)(ULONGLONG, _QWORD, _QWORD, _QWORD, UINT, LPVOID, _DWORD, _DWORD, _DWORD, UINT, _DWORD))off_1400DCC00[0])(
                      kk,
                      (unsigned int)v1270,
                      DWORD1(v1270),
                      (unsigned int)v1243,
                      v1233,
                      lpMem,
                      0,
                      0,
                      v1243,
                      v1233,
                      (_DWORD)v1260);
                    v1229 = (ULONGLONG)v76;
                  }
                  v730 = v1246;
                  goto LABEL_1142;
                }
              }
LABEL_1045:
              v758 = lpMem;
LABEL_1046:
              v1229 = (ULONGLONG)v76;
LABEL_1047:
              v730 = v1246;
              goto LABEL_1048;
            }
            v778 = 0xFFFFFF;
          }
          else
          {
            v778 = -5723992;
          }
          LODWORD(v1247) = v778;
          goto LABEL_1069;
        }
        LODWORD(v1243) = 0;
        v1281 = 0LL;
        pcchLength = 0LL;
        Size = 0LL;
        lpMem = 0LL;
        ullAugend = 0LL;
        memset(v1294, 0, sizeof(v1294));
        v1267 = 0;
        v1236 = 0LL;
        v1273 = 0;
        if ( !((unsigned int (__fastcall *)(__int64, unsigned int *, _QWORD, unsigned int *))off_1400DCC60[0])(
                8LL,
                &v1267,
                0LL,
                &v1273) )
        {
          goto LABEL_711;
        }
        v566 = WlSecureDesktop_midl_user_allocate(2LL * v1273);
        SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&ullAugend, v566);
        v567 = ullAugend;
        v1253 = ullAugend;
        if ( !ullAugend
          || (v568 = WlSecureDesktop_midl_user_allocate(4LL * (v1267 + 1)),
              SP<unsigned long,SP_MEM<unsigned long>>::operator=((void **)&v1236, v568),
              !v1236) )
        {
          v564 = -2147024882;
          goto LABEL_728;
        }
        if ( ((unsigned int (__fastcall *)(__int64, unsigned int *, size_t, unsigned int *))off_1400DCC60[0])(
               8LL,
               &v1267,
               v567,
               &v1273) )
        {
          v564 = 0;
          if ( v1267 )
          {
            v569 = (WCHAR *)v1236;
            v570 = 0;
            v571 = ullAugend;
            do
            {
              v572 = ((__int64 (__fastcall *)(size_t, _QWORD))off_1400DCC70[0])(v571, 0LL);
              v573 = -1LL;
              *(_DWORD *)v569 = v572;
              do
              {
                ++v573;
              }
              while ( *(_WORD *)(v1253 + 2 * v573) );
              v569 += 2;
              v571 = v1253 + 2 * v573 + 2;
              ++v570;
              v1253 = v571;
            }
            while ( v570 < v1267 );
            LOBYTE(v452) = uAugend;
            v83 = v1227;
            lpModuleName = v569;
            v574 = v569;
          }
          else
          {
            v574 = (_DWORD *)v1236;
          }
          *v574 = 1033;
          pcchLength = v1236;
          LODWORD(v1243) = v1267 + 1;
          v1236 = 0LL;
          Size = pcchLength;
        }
        else
        {
LABEL_711:
          v564 = GetLastError();
          v565 = v564 < 0;
          if ( v564 > 0 )
          {
            v564 = (unsigned __int16)v564 | 0x80070000;
            v565 = v564 < 0;
          }
          if ( !v565 )
          {
            v564 = -2147467259;
          }
        }
LABEL_728:
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1236);
        SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&ullAugend);
        if ( v564 < 0 )
        {
          ullAugend = 0LL;
          v1253 = 0LL;
          pcchLength = 0LL;
          goto LABEL_745;
        }
        v575 = 0;
        v576 = 0;
        LODWORD(v1260) = 0;
        if ( (_DWORD)v1243 )
        {
          while ( 2 )
          {
            for ( i10 = 0LL; (unsigned int)i10 < 0x26; i10 = (unsigned int)(i10 + 1) )
            {
              if ( *(_DWORD *)(pcchLength + 4LL * v576) == dword_1400C3E40[i10] )
              {
                v575 = i10;
                LODWORD(v1260) = i10;
                goto LABEL_736;
              }
            }
            if ( ++v576 < (unsigned int)v1243 )
            {
              continue;
            }
            break;
          }
          v575 = (unsigned int)v1260;
        }
LABEL_736:
        v578 = (LPCWSTR)v575;
        lpModuleName = (LPCWSTR)v575;
        memset(v1367, 0, sizeof(v1367));
        v579 = (unsigned int)dword_1400C3E40[v575];
        LODWORD(v1242) = 0;
        if ( ((unsigned int (__fastcall *)(__int64, _BYTE *, __int64))off_1400DCC68[0])(v579, v1387, 85LL)
          && ((int (__fastcall *)(_BYTE *, __int64, _OWORD *))off_1400DCC50[0])(v1387, 88LL, v1367) > 0 )
        {
          LODWORD(v1242) = (HIDWORD(v1367[0]) >> 27) & 1;
          v578 = lpModuleName;
        }
        memset_0(v1295, 0, 0x98uLL);
        v580 = L"Segoe UI Light";
        for ( i11 = 0LL; i11 != 19; ++i11 )
        {
          v1295[i11] = v580;
          v582 = -1LL;
          do
          {
            ++v582;
          }
          while ( v580[v582] );
          v580 += v582 + 1;
        }
        ullAugend = v1295[byte_1400C3EE0[3 * (_QWORD)v578]];
        v1253 = v1295[byte_1400C3EE0[3 * (_QWORD)v578 + 1]];
        pcchLength = v1295[byte_1400C3EE0[3 * (_QWORD)v578 + 2]];
        v583 = (const WCHAR *)WlSecureDesktop_midl_user_allocate(0x1C90uLL);
        lpModuleName = v583;
        if ( !v583 )
        {
          v564 = -2147024882;
LABEL_745:
          v584 = 0LL;
LABEL_783:
          v643 = v1281;
          if ( v1281 && v584 )
          {
            do
            {
              *v643++ = 0;
              --v584;
            }
            while ( v584 );
          }
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(&lpMem);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&v1281);
          SP<unsigned short *,SP_MEM<unsigned short *>>::Reset((void **)&Size);
          if ( v564 < 0 )
          {
            goto LABEL_907;
          }
          v1298 = *(void **)v1239;
          v1299 = (void *)*((_QWORD *)v1239 + 1);
          v1300 = (void *)*((_QWORD *)v1239 + 2);
          v1293 = 0LL;
          LODWORD(v1293) = 16;
          if ( !(unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))off_1400DCD28)(
                                66LL,
                                0LL,
                                &v1293,
                                0LL) )
          {
            v564 = GetLastError();
            v644 = v564 < 0;
            if ( v564 > 0 )
            {
              v564 = (unsigned __int16)v564 | 0x80070000;
              v644 = v564 < 0;
            }
            v1297 = 0;
            if ( !v644 )
            {
              v564 = -2147467259;
            }
            goto LABEL_907;
          }
          v1229 = (ULONGLONG)v76;
          v1297 = BYTE4(v1293) & 1;
          uAugend = v452 & 0xF;
          if ( uAugend == 1 )
          {
            LODWORD(v1255) = 42;
          }
          else
          {
            if ( (v452 & 0xF) != 2 )
            {
              if ( (v452 & 0xF) == 3 )
              {
                LODWORD(v1255) = 225;
                LODWORD(v1259) = 225;
              }
              else
              {
                LODWORD(v1255) = 0;
                LODWORD(v1259) = 0;
              }
LABEL_812:
              memset_0(v1377, 0, 0xDCuLL);
              v1378 = 220;
              if ( ((unsigned int (__fastcall *)(_QWORD, __int64, _BYTE *))off_1400DCCA0[0])(0LL, 0xFFFFFFFFLL, v1377) )
              {
                v649 = v1379;
                v1233 = v1380;
                puResult[0] = v1381;
                if ( v1379 < 0x60u )
                {
                  v649 = 96;
                }
                v1240 = v649;
              }
              else
              {
                v1233 = 0;
                puResult[0] = 0;
                v1240 = 96;
              }
              v650 = (const WCHAR *)pcchLength;
              if ( (v452 & 0xF) == 1 )
              {
                v650 = (const WCHAR *)ullAugend;
              }
              lpModuleName = v650;
              memset_0(v1368, 0, 0x5CuLL);
              v564 = 0;
              Src = (LPVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(0LL, 0LL, 1027LL);
              if ( !Src )
              {
                goto LABEL_820;
              }
              v652 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(
                       (unsigned int)v1255,
                       v1240,
                       72LL);
              v1368[4] = 400;
              v1368[0] = -v652;
              v1369 = 5;
              StringCchCopyW(v1370, 0x20uLL, (unsigned __int16 *)lpModuleName);
              v653 = ((__int64 (__fastcall *)(_DWORD *))off_1400DCBE0[0])(v1368);
              if ( v653 )
              {
                v1301 = (const WCHAR *)v653;
              }
              else
              {
                v564 = GetLastError();
                v654 = v564 < 0;
                if ( v564 > 0 )
                {
                  v564 = (unsigned __int16)v564 | 0x80070000;
                  v654 = v564 < 0;
                }
                if ( !v654 )
                {
                  v564 = -2147467259;
                }
              }
              ((void (__fastcall *)(_QWORD, LPVOID))off_1400DCD20[0])(0LL, Src);
              if ( v564 < 0 )
              {
                goto LABEL_906;
              }
              v655 = (unsigned __int16 *)pcchLength;
              if ( uAugend == 1 )
              {
                v655 = (unsigned __int16 *)ullAugend;
              }
              memset_0(v1371, 0, 0x5CuLL);
              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(
                                        0LL,
                                        0LL,
                                        1027LL);
              if ( !lpModuleName )
              {
                v656 = GetLastError();
                v564 = v656;
                if ( v656 <= 0 )
                {
                  goto LABEL_823;
                }
                v564 = (unsigned __int16)v656;
LABEL_822:
                v564 |= 0x80070000;
LABEL_823:
                v651 = v564 < 0;
LABEL_824:
                if ( !v651 )
                {
                  v564 = -2147467259;
                }
                goto LABEL_906;
              }
              v657 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(
                       (unsigned int)v1259,
                       v1240,
                       72LL);
              v1371[4] = 400;
              v1371[0] = -v657;
              v1372 = 5;
              StringCchCopyW(v1373, 0x20uLL, v655);
              v658 = ((__int64 (__fastcall *)(_DWORD *))off_1400DCBE0[0])(v1371);
              if ( v658 )
              {
                v564 = 0;
                v1302 = (const WCHAR *)v658;
              }
              else
              {
                v564 = GetLastError();
                v659 = v564 < 0;
                if ( v564 > 0 )
                {
                  v564 = (unsigned __int16)v564 | 0x80070000;
                  v659 = v564 < 0;
                }
                if ( !v659 )
                {
                  v564 = -2147467259;
                }
              }
              ((void (__fastcall *)(_QWORD, LPCWSTR))off_1400DCD20[0])(0LL, lpModuleName);
              if ( v564 < 0 )
              {
                goto LABEL_906;
              }
              v660 = 0;
              LODWORD(v1254) = 0;
              LODWORD(v1259) = 0;
              LODWORD(v1255) = 0;
              if ( uAugend != 1 )
              {
                if ( uAugend == 2 )
                {
                  v661 = (int)v1233 / 4;
                  goto LABEL_853;
                }
                if ( uAugend != 3 )
                {
                  v661 = 0;
LABEL_853:
                  v662 = 0;
                  goto LABEL_855;
                }
              }
              v661 = v1233;
              v662 = puResult[0];
LABEL_855:
              *((_QWORD *)&v1270 + 1) = __PAIR64__(v662, v661);
              if ( uAugend == 1 )
              {
                v660 = 150;
                LODWORD(v1259) = 42;
                LODWORD(v1255) = 32;
              }
              else
              {
                if ( uAugend - 2 > 1 )
                {
                  goto LABEL_860;
                }
                LODWORD(v1259) = 0;
                LODWORD(v1255) = 0;
              }
              LODWORD(v1254) = v660;
LABEL_860:
              v663 = v1298;
              v1233 = v661 - v660;
              v1311 = v661 - v660;
              v1307 = v661 - v660;
              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1400DCC38)(v1246, v1301);
              v1231 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, int *, int, _QWORD))off_1400DCC98)(
                        v1246,
                        v663,
                        0xFFFFFFFFLL,
                        &v1305,
                        3152,
                        0LL);
              v564 = v1231 == 0 ? 0x80004005 : 0;
              if ( lpModuleName )
              {
                ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1400DCC38)(v1246, lpModuleName);
              }
              if ( !v1231 )
              {
                goto LABEL_906;
              }
              v664 = v1299;
              lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, const WCHAR *))off_1400DCC38)(v1246, v1302);
              v1231 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, int *, int, _QWORD))off_1400DCC98)(
                        v1246,
                        v664,
                        0xFFFFFFFFLL,
                        &v1309,
                        3152,
                        0LL);
              v564 = v1231 == 0 ? 0x80004005 : 0;
              if ( lpModuleName )
              {
                ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1400DCC38)(v1246, lpModuleName);
              }
              if ( !v1231 )
              {
                goto LABEL_906;
              }
              v665 = uAugend;
              if ( uAugend == 2 || uAugend == 3 )
              {
                v666 = v1311;
                if ( v1307 > v1311 )
                {
                  v666 = v1307;
                }
                v1233 = v666;
              }
              else
              {
                v666 = v1233;
              }
              if ( v1296 )
              {
                ((void (__fastcall *)(int *, _QWORD, _QWORD))off_1400DCD10)(&v1305, v666 - v1307, (unsigned int)v1259);
                v667 = v1233 - v1311;
              }
              else
              {
                ((void (__fastcall *)(int *, _QWORD, _QWORD))off_1400DCD10)(
                  &v1305,
                  (unsigned int)v1254,
                  (unsigned int)v1259);
                v667 = (unsigned int)v1254;
              }
              ((void (__fastcall *)(int *, __int64, _QWORD))off_1400DCD10)(
                &v1309,
                v667,
                (unsigned int)((_DWORD)v1255 + v1308));
              if ( v665 - 2 <= 1 )
              {
                *((_QWORD *)&v1270 + 1) = __PAIR64__(v1312, v1233);
                v1304 = -5723992;
              }
              else if ( v665 == 1 )
              {
                v1304 = 0xFFFFFF;
                memset_0(v1374, 0, 0x5CuLL);
                v564 = 0;
                lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCCB8[0])(
                                          0LL,
                                          0LL,
                                          1027LL);
                if ( !lpModuleName )
                {
LABEL_820:
                  v564 = GetLastError();
                  v651 = v564 < 0;
                  if ( v564 <= 0 )
                  {
                    goto LABEL_824;
                  }
                  v564 = (unsigned __int16)v564;
                  goto LABEL_822;
                }
                v668 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))off_1400DCC78[0])(11LL, v1240, 72LL);
                v1374[4] = 400;
                v1374[0] = -v668;
                v1375 = 5;
                StringCchCopyW(v1376, 0x20uLL, (unsigned __int16 *)v1253);
                v669 = ((__int64 (__fastcall *)(_DWORD *))off_1400DCBE0[0])(v1374);
                if ( v669 )
                {
                  v1303 = v669;
                }
                else
                {
                  v564 = GetLastError();
                  v670 = v564 < 0;
                  if ( v564 > 0 )
                  {
                    v564 = (unsigned __int16)v564 | 0x80070000;
                    v670 = v564 < 0;
                  }
                  if ( !v670 )
                  {
                    v564 = -2147467259;
                  }
                }
                ((void (__fastcall *)(_QWORD, LPCWSTR))off_1400DCD20[0])(0LL, lpModuleName);
                if ( v564 < 0 )
                {
                  goto LABEL_906;
                }
                v671 = v1300;
                v1315 = v1233;
                lpModuleName = (LPCWSTR)((__int64 (__fastcall *)(ULONGLONG, __int64))off_1400DCC38)(v1246, v1303);
                v1231 = ((__int64 (__fastcall *)(ULONGLONG, void *, __int64, unsigned int *, int, _QWORD))off_1400DCC98)(
                          v1246,
                          v671,
                          0xFFFFFFFFLL,
                          &v1313,
                          1120,
                          0LL);
                v564 = v1231 == 0 ? 0x80004005 : 0;
                if ( lpModuleName )
                {
                  ((void (__fastcall *)(ULONGLONG, LPCWSTR))off_1400DCC38)(v1246, lpModuleName);
                }
                if ( !v1231 )
                {
                  goto LABEL_907;
                }
                v672 = v1240;
                v673 = v1315 + 24;
                v1316 = 32;
                if ( (int)(v1315 + 24) < 90 )
                {
                  v673 = 90;
                }
                v1315 = v673;
                v1313 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(v1313, v1240, 96LL);
                v1314 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(v1314, v672, 96LL);
                v1315 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(v1315, v672, 96LL);
                v1316 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))off_1400DCC78[0])(v1316, v672, 96LL);
                off_1400DCD10((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *)&v1313);
                v665 = uAugend;
              }
              LODWORD(v1242) = HIDWORD(v1270);
              puResult[0] = DWORD2(v1270);
              v674 = v665 - 1;
              if ( !v674 )
              {
                *(_QWORD *)&v1270 = 0LL;
                goto LABEL_905;
              }
              v675 = v674 - 1;
              if ( v675 )
              {
                if ( v675 != 1 )
                {
                  goto LABEL_905;
                }
                v1366 = 0LL;
                v1364 = 0LL;
                v1365 = 0LL;
                v676 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400DCD08[0])(0LL, 1LL);
                LODWORD(v1364) = 40;
                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400DCCC8)(v676, &v1364) )
                {
                  goto LABEL_905;
                }
                ((void (__fastcall *)(_QWORD, char *))off_1400DCD00[0])(0LL, (char *)&v1365 + 4);
                ((void (__fastcall *)(_QWORD, char *))off_1400DCD00[0])(0LL, (char *)&v1365 + 12);
                LODWORD(v1270) = (signed int)(50 * (HIDWORD(v1365) - puResult[0])) / 100;
                v677 = 68719476750LL * ((int)v1366 - (int)v1242);
              }
              else
              {
                v678 = v1296;
                v1355 = 0LL;
                v1353 = 0LL;
                v1354 = 0LL;
                v679 = ((__int64 (__fastcall *)(_QWORD, __int64))off_1400DCD08[0])(0LL, 1LL);
                LODWORD(v1353) = 40;
                if ( !(unsigned int)((__int64 (__fastcall *)(__int64, __int128 *))off_1400DCCC8)(v679, &v1353) )
                {
LABEL_905:
                  v564 = 0;
LABEL_906:
                  v1229 = (ULONGLONG)v76;
LABEL_907:
                  ((void (__fastcall *)(_QWORD, ULONGLONG))off_1400DCD20[0])(0LL, v1246);
                  goto LABEL_908;
                }
                ((void (__fastcall *)(_QWORD, char *))off_1400DCD00[0])(0LL, (char *)&v1354 + 4);
                ((void (__fastcall *)(_QWORD, char *))off_1400DCD00[0])(0LL, (char *)&v1354 + 12);
                if ( v678 )
                {
                  v680 = DWORD1(v1354) + 5 * HIDWORD(v1354) / 100;
                }
                else
                {
                  v680 = (signed int)(95 * (HIDWORD(v1354) - puResult[0])) / 100;
                }
                LODWORD(v1270) = v680;
                v677 = 130567005825LL * ((int)v1355 - (int)v1242);
              }
              DWORD1(v1270) = (HIDWORD(v677) >> 31) + (SHIDWORD(v677) >> 5);
              goto LABEL_905;
            }
            LODWORD(v1255) = 15;
          }
          LODWORD(v1259) = 11;
          goto LABEL_812;
        }
        v585 = (unsigned __int8 *)&unk_1400B72C0;
        v586 = (WCHAR *)v583;
        v587 = 0;
        v588 = -1;
        v589 = 0;
        v590 = 0;
        v591 = 914LL;
        do
        {
          v592 = v585[1];
          v593 = *v585;
          v594 = v585[4];
          v585 += 8;
          v595 = *(v585 - 5) | ((*(v585 - 6) | ((v592 | (v593 << 8)) << 8)) << 8);
          v596 = *(v585 - 1) | ((*(v585 - 2) | ((*(v585 - 3) | (v594 << 8)) << 8)) << 8);
          v597 = v590 ^ v595 ^ v596 ^ v589;
          v598 = v590 ^ v595 ^ (__ROR4__(v597 ^ 0xAC987321, 22) + 4991 * __ROR4__((v597 ^ 0xAC987321) + 1419157410, 27));
          v599 = (43881 * __ROR4__(v598 + 133239679, 9) - __ROR4__(v598, 30)) ^ v597;
          v600 = v598 ^ (24670 * (v599 ^ 0xAC987321) - 123127970 - ((v599 ^ 0xAC987321) >> 13));
          v601 = (2033 * __ROR4__(v600 ^ 0xAB69, 26) - __ROR4__(v600, 30)) ^ v599;
          v602 = v600 ^ (133239679 - (v601 ^ 0x7F1137F));
          v603 = (43881 * (v602 ^ 0x137F)) ^ __ROR4__(v602, 6) ^ v601;
          v604 = v602 ^ (__ROR4__(v603 ^ 0xAC987321, 30) + 24670 * __ROR4__((v603 ^ 0xAC987321) + 133239679, 15));
          v605 = (2033 * __ROR4__(v604 + 1419157410, 14) - __ROR4__(v604, 24)) ^ v603;
          v606 = v604 ^ __ROR4__(v605 ^ 0xAC987321, 10) ^ (4991 * __ROR4__(v605 ^ 0x7F1137F, 12));
          v607 = (v606 >> 10) ^ (43881 * (v606 ^ 0x7F1)) ^ v605;
          v608 = v606 ^ (2033 * __ROR4__(~(v607 ^ 0xAC987321), 5) + 50154110);
          v609 = (v608 - 2033) ^ v607;
          v610 = v608 ^ (((v609 ^ 0x7F1137Fu) >> 2) + 4991 * __ROR4__(v609 ^ 0x7F1148E, 30));
          v611 = (__ROR4__(v610, 25) + 43881 * __ROR4__(v610 - 133239679, 6)) ^ v609;
          v612 = v610 ^ (24670 * (v611 ^ 0x7F10000) + __ROR4__(v611 ^ 0x7F1137F, 9));
          v613 = (__ROR4__(v612, 25) + 2033 * __ROR4__(v612 ^ 0xAB69, 27)) ^ v611;
          v614 = v612 ^ v613;
          v615 = (4991 * __ROR4__(v612 ^ v613 ^ 0xAB69605E, 3) - 219010071) ^ v613;
          v616 = (24670 * __ROR4__((v615 ^ 0x7F1137F) - 133239679, 1) - __ROR4__(v615 ^ 0x7F1137F, 6)) ^ v614;
          v617 = (__ROR4__(v616 ^ 0xAB69605E, 18) + 2033 * __ROR4__((v616 ^ 0xAB69605E) - 1419157410, 29)) ^ v615;
          v618 = (4991 * __ROR4__((v617 ^ 0x7F1137F) - 1419157410, 17) - __ROR4__(v617 ^ 0x7F1137F, 14)) ^ v616;
          v619 = ((v618 ^ 0xAB69605F) >> 3) ^ (43881 * (v618 ^ 0xAB690000)) ^ v617;
          v589 = v588 ^ v619 ^ 0x7F1137F;
          v588 = v596;
          v620 = v587 ^ __ROR4__(v619 ^ 0x7F1137F, 30) ^ (24670 * __ROR4__(v619, 28)) ^ v618;
          v587 = v595;
          v590 = v620 ^ 0xAB69605E;
          *((_BYTE *)v586 + 3) = v590;
          *((_BYTE *)v586 + 7) = v589;
          *((_BYTE *)v586 + 2) = __ROR4__(v590, 8);
          *((_BYTE *)v586 + 6) = __ROR4__(v589, 8);
          *((_BYTE *)v586 + 1) = __ROR4__(v590, 16);
          *((_BYTE *)v586 + 5) = __ROR4__(v589, 16);
          *(_BYTE *)v586 = __ROR4__(v590, 24);
          *((_BYTE *)v586 + 4) = __ROR4__(v589, 24);
          v586 += 4;
          --v591;
        }
        while ( v591 );
        v76 = (int *)v1229;
        LOBYTE(v452) = uAugend;
        v621 = 0LL;
        v77 = dwBytes;
        v622 = 0LL;
        v83 = v1227;
        v623 = lpModuleName;
        do
        {
          v624 = (__m128)_mm_loadu_si128((const __m128i *)&lpModuleName[v621]);
          v621 += 8LL;
          v625 = _mm_xor_ps(v624, v622);
          v622 = v625;
        }
        while ( v621 < 3656 );
        v626 = _mm_xor_ps(v625, (__m128)_mm_srli_si128((__m128i)v625, 8));
        v627 = _mm_xor_ps(v626, (__m128)_mm_srli_si128((__m128i)v626, 4));
        v628 = _mm_xor_ps(v627, (__m128)_mm_srli_si128((__m128i)v627, 2));
        if ( (unsigned __int8)_mm_cvtsi128_si32((__m128i)_mm_xor_ps(v628, (__m128)_mm_srli_si128((__m128i)v628, 1))) != 127 )
        {
          MemoryFree((void *)lpModuleName);
          v564 = -1073425151;
          v584 = 0LL;
          goto LABEL_783;
        }
        v629 = (int)v1260;
        v564 = 0;
        v1281 = lpModuleName;
        v630 = 0;
        v1272 = 7312LL;
        do
        {
          for ( i12 = 0; i12 < 0x26; ++i12 )
          {
            if ( v629 == i12 )
            {
              *((_QWORD *)v1294 + v630) = v623;
            }
            v632 = -1LL;
            do
            {
              ++v632;
            }
            while ( *((_BYTE *)v623 + v632) );
            v623 = (LPCWSTR)((char *)v623 + v632 + 1);
          }
          ++v630;
        }
        while ( v630 < 6 );
        v633 = WlSecureDesktop_midl_user_allocate(0x18uLL);
        SP<unsigned long,SP_MEM<unsigned long>>::operator=(&lpMem, v633);
        v634 = lpMem;
        if ( lpMem )
        {
          *(_OWORD *)lpMem = 0LL;
          v634[2] = 0LL;
          v635 = 0;
          while ( 2 )
          {
            puResult[0] = v635;
            if ( v635 >= 3 )
            {
              v1239 = lpMem;
              v1241 = (ULONGLONG)lpMem;
              v1296 = v1242;
              lpMem = 0LL;
LABEL_782:
              v584 = v1272;
              goto LABEL_783;
            }
            v636 = 0;
            lpModuleName = (LPCWSTR)v635;
            while ( 1 )
            {
              if ( v636 >= 6 )
              {
                goto LABEL_775;
              }
              if ( *((_WORD *)&v1238 + v635) == word_1400C3F58[v636] )
              {
                break;
              }
              ++v636;
            }
            v637 = (void *)*((_QWORD *)v1294 + v636);
            v638 = -1LL;
            Src = v637;
            do
            {
              ++v638;
            }
            while ( *((_BYTE *)v637 + v638) );
            v639 = ((__int64 (__fastcall *)(__int64, _QWORD, void *, _QWORD, _QWORD, _DWORD))off_1400DCC80[0])(
                     65001LL,
                     0LL,
                     v637,
                     (unsigned int)(v638 + 1),
                     0LL,
                     0);
            v1231 = v639;
            if ( v639 )
            {
              v640 = WlSecureDesktop_midl_user_allocate(2LL * v639);
              v634 = lpMem;
              *((_QWORD *)lpMem + (_QWORD)lpModuleName) = v640;
              if ( !v640 )
              {
                goto LABEL_792;
              }
              v641 = -1LL;
              do
              {
                ++v641;
              }
              while ( *((_BYTE *)Src + v641) );
              if ( ((unsigned int (__fastcall *)(__int64, _QWORD, LPVOID, _QWORD, LPVOID, UINT))off_1400DCC80[0])(
                     65001LL,
                     0LL,
                     Src,
                     (unsigned int)(v641 + 1),
                     v640,
                     v1231) )
              {
LABEL_775:
                v635 = puResult[0] + 1;
                continue;
              }
            }
            break;
          }
          v642 = GetLastError();
          v564 = v642;
          if ( v642 > 0 )
          {
            v564 = (unsigned __int16)v642 | 0x80070000;
          }
          if ( v564 >= 0 )
          {
            v564 = -2147467259;
          }
          v634 = lpMem;
        }
        else
        {
LABEL_792:
          v564 = -2147024882;
        }
        if ( v634 )
        {
          for ( i13 = 0LL; i13 != 3; ++i13 )
          {
            v646 = (_BYTE *)v634[i13];
            if ( v646 )
            {
              v647 = -1LL;
              do
              {
                ++v647;
              }
              while ( *(_WORD *)&v646[2 * v647] );
              for ( i14 = 2 * v647 + 2; i14; --i14 )
              {
                *v646++ = 0;
              }
              MemoryFree((void *)v634[i13]);
              v634 = lpMem;
            }
          }
        }
        goto LABEL_782;
      }
      LODWORD(v1243) = 0;
      v1233 = 0;
      LODWORD(v1260) = 0;
      *((_BYTE *)lpModuleName + 823) = 0;
      memset_0(&unk_1400E0D70, 0, 0x60uLL);
      pcchLength = (size_t)v491;
      v1229 = (ULONGLONG)v76;
      while ( *(_BYTE *)v491 )
      {
        v494 = -1LL;
        do
        {
          ++v494;
        }
        while ( v491[v494] );
        lpModuleName = (LPCWSTR)v494;
        v1253 = 3LL * (unsigned int)v1260;
        if ( !GetModuleHandleExW(0, v491, (HMODULE *)&unk_1400E0D70 + 3 * (unsigned int)v1260) )
        {
          v506 = -1073741702;
          goto LABEL_655;
        }
        v495 = v1253;
        v496 = &v491[(_QWORD)lpModuleName];
        v497 = *((_QWORD *)&unk_1400E0D70 + v1253);
        if ( *(_WORD *)v497 == 23117
          && (v499 = *(int *)(v497 + 60), (unsigned int)v499 < 0x10000000)
          && (v500 = *((_QWORD *)&unk_1400E0D70 + v1253), v501 = v500 + v499, v500 + v499 >= v500)
          && *(_DWORD *)v501 == 17744 )
        {
          if ( ((*(_WORD *)(v501 + 24) - 267) & 0xFEFF) != 0 )
          {
            v498 = -1073741811;
          }
          else
          {
            v498 = 0;
            *(_QWORD *)((char *)&unk_1400E0D70 + 8 * v1253 + 12) = *(_QWORD *)(v501 + 136);
            *((_DWORD *)&unk_1400E0D70 + 2 * v495 + 2) = *(_DWORD *)(v501 + 80);
          }
        }
        else
        {
          v498 = -1073741701;
        }
        v1233 = v498;
        v502 = *(_DWORD *)(v496 + 1);
        v503 = 0;
        v1231 = v502;
        v491 = v496 + 3;
        while ( 1 )
        {
          puResult[0] = v503;
          if ( v503 >= v502 )
          {
            break;
          }
          v504 = -1LL;
          do
          {
            ++v504;
          }
          while ( *((_BYTE *)v491 + v504) );
          lpModuleName = (LPCWSTR)v504;
          if ( v498 >= 0 )
          {
            v505 = (__int64 (__fastcall *)())GetProcAddress(*((HMODULE *)&unk_1400E0D70 + v495), (LPCSTR)v491);
            if ( !v505 )
            {
              goto LABEL_654;
            }
            v495 = v1253;
            off_1400DCBC0[(unsigned int)v1243] = v505;
            v498 = v1233;
            v504 = (__int64)lpModuleName;
            v502 = v1231;
          }
          LODWORD(v1243) = v1243 + 1;
          v491 = (const WCHAR *)((char *)v491 + v504 + 1);
          v503 = puResult[0] + 1;
        }
        LODWORD(v1260) = (_DWORD)v1260 + 1;
      }
LABEL_654:
      v506 = v1233;
LABEL_655:
      if ( pcchLength )
      {
        v507 = GetProcessHeap();
        HeapFree(v507, 0, (LPVOID)pcchLength);
      }
      if ( v506 < 0 )
      {
        goto LABEL_626;
      }
      v453 = dword_1400E1458;
    }
    dword_1400E1458 = v453 + 1;
    goto LABEL_660;
  }
  v79 = 0;
LABEL_1605:
  while ( _InterlockedCompareExchange(&dword_1400E145C, 1, 0) )
  {
    ;
  }
  v1222 = dword_1400E1458;
  if ( dword_1400E1458 > 0 )
  {
    --dword_1400E1458;
    if ( v1222 == 1 )
    {
      for ( i15 = 0LL; i15 != 4; ++i15 )
      {
        v1224 = (HMODULE)*((_QWORD *)&unk_1400E0D70 + 3 * i15);
        if ( v1224 )
        {
          FreeLibrary(v1224);
        }
      }
      memset_0(&unk_1400E0D70, 0, 0x60uLL);
      memcpy_0(off_1400DCBC0, off_1400B0840, 0x170uLL);
    }
  }
  _InterlockedExchange(&dword_1400E145C, 0);
  if ( v76 )
  {
    LocalFree(v76);
  }
  if ( v77 >= 0 && v79 == 4 )
  {
    v1225 = *v78;
  }
  else
  {
    v1225 = v1280;
  }
  if ( v78 )
  {
    LocalFree(v78);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::__private_IsEnabledPreCheck(`wil::Feature<__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions>::GetImpl'::`2'::impl);
  return (unsigned int)(v1225 - 3) > 2;
}
